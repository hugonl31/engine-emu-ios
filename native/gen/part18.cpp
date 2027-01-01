#include "game.hpp"
// on14 9180
Value f25(double u_8697, double t_8698, Value f3_8693) { 
Value b_8699 = ({ Value t388 = get(f3_8693, NM(60), SITE(204)); add(t388, Value((u_8697 * num(get(f3_8693, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8693, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8699)) * num(get(f3_8693, NM(61), SITE(207)))) * t_8698))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8693, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8699)) * num(get(f3_8693, NM(61), SITE(209)))) * t_8698))); }); (num(t391) - ((num(get(f3_8693, NM(61), SITE(210))) * 0.2) * std::fabs(u_8697))); }))});
}
// function 13546
Value w123(const Call& c) { (void)c;     Value v_9413 = c[0]; 
return add(v_9413, Value(((255.0 - num(v_9413)) * 0.28)));
}
// function 14276
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9478 = c.fn->held_()[0]; const double w_9481 = num(c.fn->held_()[1]); const double y02_9479 = num(c.fn->held_()[2]); const double y12_9480 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9478; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9481)), Value(y02_9479), Value(w_9481), Value(y12_9480)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9482 = 0.0;
for (; (x_9482 < (w_9481 + 30.0)); (void)(x_9482 = (x_9482 + 28.0))) {
(void)({ const Value t1656 = P15_9478; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9482), Value(y02_9479)}), listed({Value((x_9482 + 14.0)), Value(y02_9479)}), listed({Value((x_9482 + 28.0)), Value(y12_9480)}), listed({Value((x_9482 + 14.0)), Value(y12_9480)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// PARTS 16220
Value f148(Value k_9566, Value rear2_9567, Value land2_9568) { Globals& G = *now_; 
if (equal(k_9566, TX(175))) {
return listed({add(TX(175), ({ const Value t2006 = rear2_9567; truthy(t2006) ? t2006 : TX(2); })), null});
}
if (equal(k_9566, TX(176))) {
return listed({TX(177), (truthy(element(G.KINDS_471, rear2_9567)) ? rear2_9567 : TX(178))});
}
if (equal(k_9566, TX(179))) {
return listed({TX(180), TX(181)});
}
if (equal(k_9566, TX(182))) {
return listed({TX(183), TX(184)});
}
if (equal(k_9566, TX(185))) {
return listed({(truthy(({ const Value t2008 = Value(toStr(({ const Value t2007 = rear2_9567; truthy(t2007) ? t2007 : TX(2); }))); ({ const Value t2009[] = {TX(186)}; invoke(t2008, NM(201), SITE(898), t2009, uint32_t(1)); }); })) ? TX(186) : TX(187)), (truthy(({ const Value t2011 = Value(toStr(({ const Value t2010 = rear2_9567; truthy(t2010) ? t2010 : TX(2); }))); ({ const Value t2012[] = {TX(189)}; invoke(t2011, NM(202), SITE(899), t2012, uint32_t(1)); }); })) ? TX(188) : TX(185))});
}
if ((equal(k_9566, TX(190)) && equal(land2_9568, TX(191)))) {
return listed({TX(192), null});
}
return listed({k_9566, ({ const Value t2013 = element(G.TOWS_571, k_9566); truthy(t2013) ? t2013 : null; })});
}
// function 19704
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_9964 = c.fn->held_()[0]; const Value s2_9959 = c.fn->held_()[1]; const Value B14_9960 = c.fn->held_()[2]; const Value out10_9967 = c.fn->held_()[3];  Value k_9974 = c[0]; Value n3_9975 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_9964, listed({({ const Value t2694 = get(s2_9959, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_9960, NM(259), SITE(1216))) * num(k_9974)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_9959, NM(260), SITE(1221))) ? element(get(s2_9959, NM(260), SITE(1217)), n3_9975) : listed({element(get(s2_9959, NM(183), SITE(1218)), 0.0), element(get(s2_9959, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_9959, NM(183), SITE(1220)), 2.0)) * num(k_9974)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_9974) * num(out10_9967)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// f3 23432
Value f240(double u_10351, double v_10352, Value x_10340, double c2_10347, double d_10348, Value y_10341) { 
return listed({Value((num(add(x_10340, Value((u_10351 * c2_10347)))) - (v_10352 * d_10348))), add(add(y_10341, Value((u_10351 * d_10348))), Value((v_10352 * c2_10347)))});
}
// function 48947
Value w724(const Call& c) { (void)c;     Value a2_13785 = c[0]; Value b_13786 = c[1]; 
return Value((num(a2_13785) - num(b_13786)));
}
// dipped 55802
double f916(double a2_15018, double b_15019, double v_15020, Value gap3_15021) { Globals& G = *now_; if (missing(gap3_15021)) gap3_15021 = Value(0.55); 
if ((a2_15018 < 0.1)) {
return 0.0;
}
double c2_15022 = (b_15019 - (0.05 * a2_15018)); Value w_15023 = add(add(gap3_15021, Value(0.55)), Value((((c2_15022 > 0.0) ? 0.2 : 0.15) * a2_15018))); Value k_15024 = add(add(gap3_15021, Value(1.3)), Value((0.42 * a2_15018))); double e_15025 = ({ double t13018 = (0.76 * std::exp((((-c2_15022) * c2_15022) / (num(w_15023) * num(w_15023))))); (t13018 + (0.24 * std::exp((((-b_15019) * b_15019) / (num(k_15024) * num(k_15024)))))); }); double u_15026 = ((v_15020 + (0.01 * a2_15018)) - (0.1 * num(({ const Value t13019[] = {Value((b_15019 - (0.02 * a2_15018))), Value(0.0), Value((0.1 * a2_15018))}; call(G.clamp4_264, undefined, t13019, uint32_t(3)); }))));
return ({ double t13026 = ({ double t13024 = (e_15025 * ({ double t13022 = (0.64 * num(({ const Value t13020[] = {Value(a2_15018), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13020, uint32_t(3)); }))); (t13022 + (0.36 * num(({ const Value t13021[] = {Value(a2_15018), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13021, uint32_t(3)); })))); })); (t13024 * std::exp(((-Jmax(0.0, (a2_15018 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13023[] = {Value((b_15019 / a2_15018)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13023, uint32_t(3)); }))))))); }); (t13026 * (1.0 - num(({ const Value t13025[] = {Value(u_15026), Value((-0.03)), Value((0.12 + (0.012 * a2_15018)))}; call(G.ease_267, undefined, t13025, uint32_t(3)); })))); });
}
// ball 57482
Value w1010(const Call& c) { (void)c;   const Value disc2_15334 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4];   
return ({ const Value t14062[] = {add(x_15338, Value(0.06)), add(y_15339, Value(0.02)), Value(0.11), ({ const Value t14063[] = {({ const Value t14064 = get(o_15336, NM(512), SITE(9125)); truthy(t14064) ? t14064 : TX(841); })}; call(tint4_15330, undefined, t14063, uint32_t(1)); })}; call(disc2_15334, undefined, t14062, uint32_t(4)); });
}
// pan 57615
Value w1044(const Call& c) { (void)c;   const Value tint4_15330 = c.fn->held_()[0]; const Value area6_15333 = c.fn->held_()[1]; const Value line10_15331 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value w_15328 = c.fn->held_()[4];   
(void)({ Value t14228 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14228, 0.025, ({ const Value t14227[] = {TX(520)}; call(tint4_15330, undefined, t14227, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14230 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14230, 0.025, ({ const Value t14229[] = {TX(520)}; call(tint4_15330, undefined, t14229, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14231[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14232[] = {TX(880)}; call(tint4_15330, undefined, t14232, uint32_t(1)); })}; call(area6_15333, undefined, t14231, uint32_t(2)); });
return undefined;
}
// function 59117
Value w1102(const Call& c) { (void)c;   const Value o_15784 = c.fn->held_()[0];  Value v_15869 = c[0]; 
return (truthy(get(o_15784, NM(168), SITE(10441))) ? ({ const Value t16298 = o_15784; ({ const Value t16299[] = {v_15869}; invoke(t16298, NM(168), SITE(10440), t16299, uint32_t(1)); }); }) : v_15869);
}
// function 62505
Value w1232(const Call& c) { (void)c;   const Value c2_16851 = c.fn->held_()[0]; const Value PX_16854 = c.fn->held_()[1]; const Value X_16863 = c.fn->held_()[2]; const Value z_16861 = c.fn->held_()[3]; const Value PY_16855 = c.fn->held_()[4]; const Value world_16852 = c.fn->held_()[5];  const Value t19126 = listOf(c[0]); Value a2_16867 = element(t19126, 0.0); Value b_16868 = element(t19126, 1.0); Value q2_16869 = c[1]; 
return ({ const Value t19127 = c2_16851; const Value t19128 = element(t19127, (truthy(q2_16869) ? TX(257) : TX(258))); ({ Arr* t19129 = array(1); spread(t19129, f1231(a2_16867, b_16868, PX_16854, X_16863, z_16861, PY_16855, world_16852)); const Value t19129r = call(t19128, t19127, t19129->a, uint32_t(t19129->n)); keep(t19129); t19129r; }); });
}
// lines 62548
Value w1242(const Call& c) { (void)c; Value self = c.self;  const Value c2_16874 = c.fn->held_()[0]; const Value css12_16876 = c.fn->held_()[1]; const Value mixc18_16877 = c.fn->held_()[2]; const Value line10_16882 = c.fn->held_()[3];  Value p_16906 = c[0]; Value t19177 = c[1]; if (t19177.undef()) t19177 = Value(0.8); Value w_16907 = t19177; Value t19178 = c[2]; if (t19178.undef()) t19178 = Value(0.7); Value al_16908 = t19178; Value col_16909 = c[3]; 
(void)({ const Value t19179 = c2_16874; invoke(t19179, NM(119), SITE(12170), nullptr, uint32_t(0)); });
for (Walk t19180(p_16906); t19180.next();) { Value l_16910 = t19180.now();
(void)({ const Value t19181 = l_16910; ({ const Value t19182[] = {Value(function(w1243, "", 2, {c2_16874, self}, 2))}; invoke(t19181, NM(21), SITE(12171), t19182, uint32_t(1)); }); });
}
(void)({ const Value t19186 = ({ const Value t19183[] = {({ const Value t19185 = col_16909; truthy(t19185) ? t19185 : ({ const Value t19184[] = {line10_16882, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16877, undefined, t19184, uint32_t(3)); }); }), al_16908}; call(css12_16876, undefined, t19183, uint32_t(2)); }); set(c2_16874, NM(289), t19186, SITE(12172)); t19186; });
(void)({ const Value t19187 = w_16907; set(c2_16874, NM(290), t19187, SITE(12173)); t19187; });
(void)({ const Value t19188 = c2_16874; invoke(t19188, NM(291), SITE(12174), nullptr, uint32_t(0)); });
return undefined;
}
// function 63339
Value w1288(const Call& c) { (void)c;   const Value look7_17110 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value x_17140 = c.fn->held_()[2]; const Value r4_17112 = c.fn->held_()[3]; const Value q2_17141 = c.fn->held_()[4]; const Value i_17099 = c.fn->held_()[5];  Value K3_17144 = c[0]; Value B14_17145 = c[1]; 
return f1314(B14_17145, look7_17110, P15_17111, x_17140, f1277(add(Value(20.0), q2_17141), i_17099));
}
// function 63973
Value w1346(const Call& c) { (void)c;   const Value S44_17380 = c.fn->held_()[0];  Value a2_17387 = c[0]; 
Value p_17388 = ({ const Value t20689 = S44_17380; ({ const Value t20690[] = {TX(1210), TX(1179), TX(1396), TX(1121), TX(497), TX(1209)}; invoke(t20689, NM(1128), SITE(13060), t20690, uint32_t(6)); }); });
return ({ const Value t20691 = a2_17387; ({ const Value t20692[] = {p_17388, ({ const Value t20693 = S44_17380; ({ const Value t20694[] = {Value(3.0), Value(7.0)}; invoke(t20693, NM(126), SITE(13061), t20694, uint32_t(2)); }); }), made(SHAPE(181), {(equal(p_17388, TX(1210)) ? TX(1211) : (equal(p_17388, TX(1121)) ? TX(1074) : ({ 0.0; undefined; })))})}; invoke(t20691, NM(1131), SITE(13062), t20692, uint32_t(3)); }); });
}
// function 64066
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17431 = c[0]; 
Value a2_17432 = ({ const Value t20889 = S44_17431; ({ const Value t20890[] = {({ Obj* t20891 = object(7); copyInto(t20891, ({ const Value t20892 = S44_17431; ({ const Value t20893[] = {TX(53)}; invoke(t20892, NM(425), SITE(13186), t20893, uint32_t(1)); }); })); t20891->put(NM(297), Value(2.0)); t20891->put(NM(469), TX(1418)); t20891->put(NM(890), TX(776)); t20891->put(NM(462), Value(1.0)); t20891->put(NM(506), Value(2.0)); t20891->put(NM(84), ({ 0.0; undefined; })); Value{t20891}; }), TX(13)}; invoke(t20889, NM(1129), SITE(13187), t20890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20894 = a2_17432; ({ const Value t20895[] = {Value((num(get(S44_17431, NM(7), SITE(13188))) - 1.5)), get(S44_17431, NM(493), SITE(13189))}; invoke(t20894, NM(1127), SITE(13190), t20895, uint32_t(2)); }); })});
(void)({ const double t20896 = 1.0; set(a2_17432, NM(370), Value(t20896), SITE(13191)); t20896; });
(void)({ const Value t20898 = ({ const Value t20897 = TX(1208); set(a2_17432, NM(361), t20897, SITE(13192)); t20897; }); set(a2_17432, NM(723), t20898, SITE(13193)); t20898; });
Value h4_17433 = ({ const Value t20899 = S44_17431; ({ const Value t20900[] = {TX(774), Value((num(get(S44_17431, NM(7), SITE(13194))) - 0.9)), get(S44_17431, NM(493), SITE(13195))}; invoke(t20899, NM(411), SITE(13196), t20900, uint32_t(3)); }); });
{ double i_17434 = 0.0;
for (; (i_17434 < 3.0); (i_17434 = (i_17434 + 1.0))) {
{
(void)({ const Value t20902 = S44_17431; ({ const Value t20903[] = {TX(1181), Value((-10.0)), a2_17432}; invoke(t20902, NM(1113), SITE(13197), t20903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20904 = S44_17431; ({ const Value t20905[] = {({ const Value t20906 = S44_17431; ({ const Value t20907[] = {Value(9.0), Value(13.0)}; invoke(t20906, NM(126), SITE(13198), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(1069), SITE(13199), t20905, uint32_t(1)); }); })});
}
} }
(void)({ const bool t20908 = true; set(h4_17433, NM(1135), Value(t20908), SITE(13200)); t20908; });
(void)({ const double t20909 = 0.0; set(a2_17432, NM(723), Value(t20909), SITE(13201)); t20909; });
(void)({ const Value t20910 = S44_17431; ({ const Value t20911[] = {TX(1419), Value((-18.0)), a2_17432}; invoke(t20910, NM(1113), SITE(13202), t20911, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20912 = a2_17432; ({ const Value t20913[] = {TX(1364), Value(2.4)}; invoke(t20912, NM(1131), SITE(13203), t20913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20914 = a2_17432; ({ const Value t20915[] = {Value((-1.0))}; invoke(t20914, NM(143), SITE(13204), t20915, uint32_t(1)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64514
static Sleeper g1443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17580 = c[0]; 
Value l_17581 = ({ const Value t21814[] = {S44_17580, listed({TX(1165), TX(1342), TX(1119)}), Value(3.0)}; call(G.group2_2133, undefined, t21814, uint32_t(3)); });
(void)(co_await Each{({ const Value t21815 = S44_17580; ({ Arr* t21816 = array(1); spread(t21816, ({ const Value t21817 = l_17581; ({ const Value t21818[] = {Value(function(w1444, "", 2, {S44_17580}, 2))}; invoke(t21817, NM(16), SITE(13843), t21818, uint32_t(1)); }); })); const Value t21816r = invoke(t21815, NM(292), SITE(13844), t21816->a, uint32_t(t21816->n)); keep(t21816); t21816r; }); })});
(void)({ const double t21819 = (-1.0); set(element(l_17581, 0.0), NM(370), Value(t21819), SITE(13845)); t21819; });
(void)({ const double t21820 = 1.0; set(element(l_17581, 1.0), NM(370), Value(t21820), SITE(13846)); t21820; });
{ double r4_17584 = 0.0;
for (; (r4_17584 < 4.0); (r4_17584 = (r4_17584 + 1.0))) {
{
Value s2_17585 = element(l_17581, Jmod(r4_17584, 3.0));
(void)(co_await Each{({ const Value t21822 = S44_17580; ({ Arr* t21823 = array(1); spread(t21823, ({ const Value t21824 = l_17581; ({ const Value t21825[] = {Value(function(w1445, "", 1, {s2_17585, S44_17580}, 2))}; invoke(t21824, NM(16), SITE(13847), t21825, uint32_t(1)); }); })); const Value t21823r = invoke(t21822, NM(292), SITE(13848), t21823->a, uint32_t(t21823->n)); keep(t21823); t21823r; }); })});
if (truthy(({ const Value t21826 = S44_17580; ({ const Value t21827[] = {Value(0.6)}; invoke(t21826, NM(124), SITE(13849), t21827, uint32_t(1)); }); }))) {
(void)({ const Value t21828 = S44_17580; ({ const Value t21829[] = {({ const Value t21830 = S44_17580; ({ const Value t21831[] = {TX(1388), TX(1488)}; invoke(t21830, NM(1128), SITE(13850), t21831, uint32_t(2)); }); }), Value((-18.0)), element(l_17581, Jmod((r4_17584 + 1.0), 3.0))}; invoke(t21828, NM(1113), SITE(13851), t21829, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21832 = S44_17580; ({ const Value t21833[] = {TX(1419), Value((-16.0)), element(l_17581, 1.0)}; invoke(t21832, NM(1113), SITE(13852), t21833, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21834 = S44_17580; ({ Arr* t21835 = array(1); spread(t21835, ({ const Value t21836 = l_17581; ({ const Value t21837[] = {Value(function(w1446, "", 1, {}, 2))}; invoke(t21836, NM(16), SITE(13853), t21837, uint32_t(1)); }); })); const Value t21835r = invoke(t21834, NM(292), SITE(13854), t21835->a, uint32_t(t21835->n)); keep(t21835); t21835r; }); })});
(void)(co_await Each{({ const Value t21838 = S44_17580; ({ Arr* t21839 = array(1); spread(t21839, ({ const Value t21840 = l_17581; ({ const Value t21841[] = {Value(function(w1447, "", 1, {}, 2))}; invoke(t21840, NM(16), SITE(13855), t21841, uint32_t(1)); }); })); const Value t21839r = invoke(t21838, NM(292), SITE(13856), t21839->a, uint32_t(t21839->n)); keep(t21839); t21839r; }); })});
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64530
Value w1449(const Call& c) { (void)c;     Value a2_17591 = c[0]; 
return ({ const Value t21872 = ({ 0.0; undefined; }); set(a2_17591, NM(84), t21872, SITE(13873)); t21872; });
}
// function 65598
static Sleeper g1603(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17923 = c.fn->held_()[0]; const Value c2_17927 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24212 = a2_17923; ({ const Value t24213[] = {Value((num(get(c2_17927, NM(7), SITE(15449))) - 0.6)), get(c2_17927, NM(271), SITE(15450))}; invoke(t24212, NM(1127), SITE(15451), t24213, uint32_t(2)); }); })});
(void)({ const bool t24214 = true; set(a2_17923, NM(1135), Value(t24214), SITE(15452)); t24214; });
co_return undefined;
}
Value w1603(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1603(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66129
static Sleeper g1655(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18043 = c[0]; 
Value b_18044 = ({ const Value t25307 = S44_18043; ({ const Value t25308[] = {TX(1559), null, made(SHAPE(330), {Value((num(element(get(S44_18043, NM(603), SITE(16233)), 0.0)) - 3.0)), get(S44_18043, NM(493), SITE(16234)), Value(3.0)})}; invoke(t25307, NM(1130), SITE(16235), t25308, uint32_t(3)); }); }); Value k_18045 = ({ const Value t25309 = S44_18043; ({ const Value t25310[] = {TX(1399), TX(13)}; invoke(t25309, NM(1129), SITE(16236), t25310, uint32_t(2)); }); });
(void)({ const Value t25311 = k_18045; const Value t25313 = get(t25311, NM(7), SITE(16237)); const double t25314 = (num(t25313) - 5.0); set(t25311, NM(7), Value(t25314), SITE(16238)); t25314; });
(void)({ const Value t25315 = TX(1389); set(k_18045, NM(84), t25315, SITE(16239)); t25315; });
(void)({ const Value t25316 = S44_18043; ({ const Value t25317[] = {TX(906), Value((-12.0)), b_18044}; invoke(t25316, NM(1113), SITE(16240), t25317, uint32_t(3)); }); });
(void)({ const Value t25318 = S44_18043; ({ const Value t25319[] = {({ const Value t25320 = k_18045; ({ const Value t25321[] = {Value((num(get(S44_18043, NM(7), SITE(16241))) - 3.0)), get(S44_18043, NM(493), SITE(16242)), made(SHAPE(281), {Value(true)})}; invoke(t25320, NM(1127), SITE(16243), t25321, uint32_t(3)); }); })}; invoke(t25318, NM(453), SITE(16244), t25319, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25322 = b_18044; ({ const Value t25323[] = {get(S44_18043, NM(7), SITE(16245)), get(S44_18043, NM(493), SITE(16246)), made(SHAPE(270), {Value(1.6)})}; invoke(t25322, NM(1127), SITE(16247), t25323, uint32_t(3)); }); })});
(void)({ const double t25324 = 1.0; set(b_18044, NM(990), Value(t25324), SITE(16248)); t25324; });
Value a2_18046 = ({ const Value t25325 = S44_18043; ({ const Value t25326[] = {TX(1363), TX(9)}; invoke(t25325, NM(1129), SITE(16249), t25326, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25327 = a2_18046; ({ const Value t25328[] = {add(get(S44_18043, NM(7), SITE(16250)), Value(3.0)), get(S44_18043, NM(493), SITE(16251))}; invoke(t25327, NM(1127), SITE(16252), t25328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25329 = a2_18046; ({ const Value t25330[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25329, NM(1131), SITE(16253), t25330, uint32_t(3)); }); })});
(void)({ const double t25331 = 0.0; set(b_18044, NM(990), Value(t25331), SITE(16254)); t25331; });
Value p_18047 = ({ const Value t25332 = S44_18043; ({ const Value t25333[] = {TX(42), Value((num(get(b_18044, NM(7), SITE(16255))) - 1.2)), get(S44_18043, NM(493), SITE(16256)), Value(200.0), made(SHAPE(286), {Value(2.6)})}; invoke(t25332, NM(1140), SITE(16257), t25333, uint32_t(5)); }); });
(void)({ p_18047; undefined; });
(void)({ const Value t25334 = S44_18043; ({ const Value t25335[] = {TX(1412), Value((-14.0)), k_18045}; invoke(t25334, NM(1113), SITE(16258), t25335, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25336 = S44_18043; ({ const Value t25337[] = {({ const Value t25338 = a2_18046; ({ const Value t25339[] = {TX(1379), Value(3.0)}; invoke(t25338, NM(1131), SITE(16259), t25339, uint32_t(2)); }); }), ({ const Value t25340 = k_18045; ({ const Value t25341[] = {TX(1237), Value(3.0)}; invoke(t25340, NM(1131), SITE(16260), t25341, uint32_t(2)); }); })}; invoke(t25336, NM(292), SITE(16261), t25337, uint32_t(2)); }); })});
(void)({ const Value t25342 = S44_18043; ({ const Value t25343[] = {({ const Value t25344 = a2_18046; ({ const Value t25345[] = {Value(1.0)}; invoke(t25344, NM(143), SITE(16262), t25345, uint32_t(1)); }); })}; invoke(t25342, NM(453), SITE(16263), t25343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25346 = S44_18043; ({ const Value t25347[] = {({ const Value t25348 = Value(function(w1656, "", 0, {b_18044, S44_18043}, 0)); call(t25348, undefined, nullptr, uint32_t(0)); }), ({ const Value t25349 = Value(function(w1657, "", 0, {S44_18043, k_18045}, 0)); call(t25349, undefined, nullptr, uint32_t(0)); })}; invoke(t25346, NM(292), SITE(16264), t25347, uint32_t(2)); }); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68866
static Sleeper g1838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18629 = c.fn->held_()[0]; Box* t_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18628 = c.fn->held_()[2];  
while (!truthy(get(r4_18629, NM(735), SITE(18520)))) {
{
(void)(t_18630->v = ({ Value t28894 = t_18630->v; add(t28894, (co_await Rest{undefined})); }));
(void)({ const Value t28896 = ({ Value t28895 = get(S44_18628, NM(7), SITE(18521)); add(t28895, Value((0.05 * std::sin((num(t_18630->v) * 7.0))))); }); set(r4_18629, NM(7), t28896, SITE(18522)); t28896; });
}
}
co_return undefined;
}
Value w1838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69070
Value w1871(const Call& c) { (void)c;     Value a2_18701 = c[0]; Value i_18702 = c[1]; 
return ({ const Value t29357 = a2_18701; ({ const Value t29358[] = {(truthy(double(i32(num(i_18702)) & i32(1.0))) ? TX(1071) : TX(499)), Value(7.0), made(SHAPE(181), {(truthy(double(i32(num(i_18702)) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t29357, NM(1131), SITE(18837), t29358, uint32_t(3)); }); });
}
// function 69104
Value w1878(const Call& c) { (void)c;   const Value S44_18716 = c.fn->held_()[0];  Value a2_18723 = c[0]; 
return ({ const Value t29449 = a2_18723; ({ const Value t29450[] = {({ const Value t29451 = S44_18716; ({ const Value t29452[] = {TX(1568), TX(1235), TX(1778)}; invoke(t29451, NM(1128), SITE(18896), t29452, uint32_t(3)); }); }), Value(7.0)}; invoke(t29449, NM(1131), SITE(18897), t29450, uint32_t(2)); }); });
}
// round8 69232
Value f1896(Value x02_18768, Value z0_18769, Value pts3_18770) { Globals& G = *now_; 
{
Value last4_18775 = ({ Value t29583 = pts3_18770; element(t29583, (num(lengthOf(pts3_18770, SITE(18991))) - 1.0)); }); Value t0_18777 = f1897(x02_18768, z0_18769); Value t1_18778 = ({ Value t29584 = element(last4_18775, 0.0); f1897(t29584, element(last4_18775, 1.0)); });
if (((!equal(t0_18777, ({ 0.0; undefined; })) || !equal(t1_18778, ({ 0.0; undefined; }))) && !(equal(t0_18777, t1_18778) && less(({ const Value t29585[] = {Value((num(element(last4_18775, 0.0)) - num(x02_18768))), Value((num(element(last4_18775, 1.0)) - num(z0_18769)))}; call(G.hypot4_2173, undefined, t29585, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18770 = ({ const Value t29586 = pts3_18770; invoke(t29586, NM(74), SITE(18992), nullptr, uint32_t(0)); }));
if (!equal(t1_18778, ({ 0.0; undefined; }))) {
(void)({ const Value t29587 = pts3_18770; ({ Arr* t29588 = array(3); t29588->push(Value((-1.0))); t29588->push(Value(0.0)); spread(t29588, ({ Value t29589 = element(last4_18775, 0.0); f1899(t1_18778, t29589, element(last4_18775, 1.0)); })); const Value t29588r = invoke(t29587, NM(526), SITE(18993), t29588->a, uint32_t(t29588->n)); keep(t29588); t29588r; }); });
}
if (!equal(t0_18777, ({ 0.0; undefined; }))) {
(void)({ const Value t29590 = pts3_18770; ({ Arr* t29591 = array(1); spread(t29591, ({ const Value t29592 = f1899(t0_18777, x02_18768, z0_18769); invoke(t29592, NM(59), SITE(18994), nullptr, uint32_t(0)); })); const Value t29591r = invoke(t29590, NM(1181), SITE(18995), t29591->a, uint32_t(t29591->n)); keep(t29591); t29591r; }); });
}
}
}
}
{
Value l_18786 = Value(array());
Box* x2_18787 = box(x02_18768); Value z2_18788 = z0_18769;
for (Walk t29593(pts3_18770); t29593.next();) { const Value t29594 = listOf(t29593.now()); Value X_18789 = element(t29594, 0.0); Value Z7_18790 = element(t29594, 1.0); Value o_18791 = tail(t29594, 2);
{
if (((((less(({ const Value t29595[] = {z2_18788, Z7_18790}; call(G.min8_2171, undefined, t29595, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29596[] = {z2_18788, Z7_18790}; call(G.max8_2172, undefined, t29596, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29597[] = {Value((num(X_18789) - num(x2_18787->v)))}; call(G.abs7_2170, undefined, t29597, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29598[] = {x2_18787->v, X_18789}; call(G.min8_2171, undefined, t29598, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29599[] = {x2_18787->v, X_18789}; call(G.max8_2172, undefined, t29599, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18792 = ({ const Value t29600 = G.GAPS_2179; ({ const Value t29601[] = {Value(function(w1900, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18787), 0), X_18789}, 2))}; invoke(t29600, NM(132), SITE(18996), t29601, uint32_t(1)); }); });
(void)({ const Value t29602 = l_18786; ({ const Value t29603[] = {listed({g_18792, z2_18788}), listed({g_18792, Z7_18790})}; invoke(t29602, NM(2), SITE(18997), t29603, uint32_t(2)); }); });
}
}
(void)({ const Value t29604 = l_18786; ({ const Value t29605[] = {({ Arr* t29606 = array(3); t29606->push(X_18789); t29606->push(Z7_18790); spread(t29606, o_18791); Value{t29606}; })}; invoke(t29604, NM(2), SITE(18998), t29605, uint32_t(1)); }); });
(void)(x2_18787->v = X_18789);
(void)(z2_18788 = Z7_18790);
}
}
(void)(pts3_18770 = l_18786);
}
Value out10_18771 = Value(array());
Box* x_18773 = box(x02_18768); Box* z_18774 = box(z0_18769);
for (Walk t29607(pts3_18770); t29607.next();) { Value p_18796 = t29607.now();
{
const Value t29608 = listOf(p_18796); Value X_18797 = element(t29608, 0.0); Value Z7_18798 = element(t29608, 1.0); Value lo_18799 = ({ const Value t29609[] = {x_18773->v, X_18797}; call(G.min8_2171, undefined, t29609, uint32_t(2)); }); Value hi_18800 = ({ const Value t29610[] = {x_18773->v, X_18797}; call(G.max8_2172, undefined, t29610, uint32_t(2)); });
if ((((less(z_18774->v, Value(24.75), 1) || less(Z7_18798, Value(24.75), 1)) && less(hi_18800, add(get(G.H_2180, NM(60), SITE(18999)), Value(0.1)), 1)) && less(lo_18799, Value((num(get(G.H_2180, NM(129), SITE(19000))) - 0.1)), 0))) {
{

if (less(({ const Value t29611[] = {f1902(get(G.H_2180, NM(60), SITE(19001)), X_18797, x_18773, z_18774, Z7_18798), f1902(get(G.H_2180, NM(129), SITE(19002)), X_18797, x_18773, z_18774, Z7_18798), ((({ Value t29612 = x_18773->v; less(t29612, get(G.H_2180, NM(60), SITE(19003)), 1); }) && ({ Value t29613 = x_18773->v; less(t29613, get(G.H_2180, NM(129), SITE(19004)), 0); })) ? z_18774->v : Value(0.0)), ((less(X_18797, get(G.H_2180, NM(60), SITE(19005)), 1) && less(X_18797, get(G.H_2180, NM(129), SITE(19006)), 0)) ? Z7_18798 : Value(0.0))}; call(G.max8_2172, undefined, t29611, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18803 = f1901(x_18773->v); Value q2_18804 = f1901(X_18797);
if ((less(z_18774->v, Value(24.75), 1) && (!equal(p2_18803, q2_18804) || (({ Value t29614 = x_18773->v; less(t29614, get(G.H_2180, NM(60), SITE(19007)), 1); }) && ({ Value t29615 = x_18773->v; less(t29615, get(G.H_2180, NM(129), SITE(19008)), 0); }))))) {
(void)({ const Value t29616 = out10_18771; ({ const Value t29617[] = {listed({p2_18803, get(G.H_2180, NM(493), SITE(19009))})}; invoke(t29616, NM(2), SITE(19010), t29617, uint32_t(1)); }); });
}
if ((less(Z7_18798, Value(24.75), 1) && (!equal(p2_18803, q2_18804) || (less(z_18774->v, Value(24.75), 2) && (({ Value t29618 = x_18773->v; less(t29618, get(G.H_2180, NM(60), SITE(19011)), 1); }) && ({ Value t29619 = x_18773->v; less(t29619, get(G.H_2180, NM(129), SITE(19012)), 0); })))))) {
(void)({ const Value t29620 = out10_18771; ({ const Value t29621[] = {listed({q2_18804, get(G.H_2180, NM(493), SITE(19013))})}; invoke(t29620, NM(2), SITE(19014), t29621, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29622 = out10_18771; ({ const Value t29623[] = {p_18796}; invoke(t29622, NM(2), SITE(19015), t29623, uint32_t(1)); }); });
(void)(x_18773->v = X_18797);
(void)(z_18774->v = Z7_18798);
}
}
return out10_18771;
}
// shadow 70482
Value f1914(Value K2_18904, Value x_18905, Value y_18906, double w_18907) { Globals& G = *now_; 
if ((less(get(get(K2_18904, NM(207), SITE(19167)), NM(575), SITE(19168)), Value(0.05), 1) && !truthy(get(K2_18904, NM(1082), SITE(19169))))) {
(void)({ Value t29832 = get(K2_18904, NM(186), SITE(19170)); Value t29833 = ({ const Value t29831[] = {Value(1.1), Value((w_18907 * 0.09))}; call(G.max9_2189, undefined, t29831, uint32_t(2)); }); Value t29834 = Value(function(w1915, "", 1, {K2_18904}, 2)); f430(t29832, x_18905, y_18906, w_18907, t29833, t29834, (0.28 * num(get(get(K2_18904, NM(207), SITE(19171)), NM(575), SITE(19172))))); });
}
return undefined;
}
// function 78953
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   const double v_20588 = num(c.fn->held_()[0]); const Value sd_20563 = c.fn->held_()[1]; const Value m3_20553 = c.fn->held_()[2];  Value p_20589 = c[0]; 
return Value(({ Value t33504 = element(p_20589, 1.0); (num(t33504) - ((v_20588 + (0.5 * num(({ const Value t33503[] = {sd_20563, Value(1010.0), Value((num(element(p_20589, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33503, uint32_t(3)); })))) * num(m3_20553))); }));
}
// blob3 79081
Value f2088(Value s2_20704, double dx_20705, double dy_20706, double k_20707, Value m3_20553, Value c2_20542, Value PX_20546, Value z_20552, Value PY_20547, Value world_20548) { Globals& G = *now_; 
const Value t33586 = listOf(s2_20704); Value X_20708 = element(t33586, 0.0); Value v_20709 = element(t33586, 1.0); Value r4_20710 = element(t33586, 2.0); Value i_20711 = element(t33586, 3.0); const Value t33587 = listOf(f2083(X_20708, v_20709, PX_20546, z_20552, m3_20553, PY_20547, world_20548)); Value x_20712 = element(t33587, 0.0); Value y_20713 = element(t33587, 1.0); double n3_20714 = 6.0; double R6_20715 = ((num(r4_20710) * num(m3_20553)) * k_20707);
{ double e_20716 = 0.0;
for (; (e_20716 <= n3_20714); (e_20716 = (e_20716 + 1.0))) {
{
Value w_20717 = ({ double t33591 = ({ double t33589 = (e_20716 / n3_20714); (t33589 * G.TAU32_2515); }); add(Value(t33591), ({ const Value t33590[] = {i_20711, Value(5.0)}; call(G.hash_268, undefined, t33590, uint32_t(2)); })); }); double l_20718 = (R6_20715 * (0.82 + (0.3 * num(({ const Value t33592[] = {i_20711, Value(Jmod(e_20716, n3_20714))}; call(G.hash_268, undefined, t33592, uint32_t(2)); }))))); Value px3_20719 = add(add(x_20712, Value((dx_20705 * num(m3_20553)))), Value(((std::cos(num(w_20717)) * l_20718) * 1.25))); Value py2_20720 = add(add(y_20713, Value((dy_20706 * num(m3_20553)))), Value(((std::sin(num(w_20717)) * l_20718) * 0.82)));
if (truthy(e_20716)) { (void)({ const Value t33593 = c2_20542; ({ const Value t33594[] = {px3_20719, py2_20720}; invoke(t33593, NM(276), SITE(21566), t33594, uint32_t(2)); }); });
 } else { (void)({ const Value t33595 = c2_20542; ({ const Value t33596[] = {px3_20719, py2_20720}; invoke(t33595, NM(326), SITE(21567), t33596, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// tuft4 79281
Value f2107(Value p_20894, Value x_20895, Value y_20896, Value k_20897, bool light5_20898, Value o_20772, Value c2_20773) { Globals& G = *now_; 
double N8_20899 = (2.0 + double(i32((num(get(p_20894, NM(632), SITE(21704))) * 4.0)) | i32(0.0)));
{ double g_20900 = 0.0;
for (; (g_20900 < N8_20899); (g_20900 = (g_20900 + 1.0))) {
{
if (!(less(({ const Value t33807[] = {get(p_20894, NM(495), SITE(21705)), Value((60.0 + g_20900))}; call(G.hash_268, undefined, t33807, uint32_t(2)); }), Value(0.45), 0) == light5_20898)) {
continue;
}
Value X_20901 = add(x_20895, Value((((num(({ const Value t33808[] = {get(p_20894, NM(495), SITE(21706)), Value((64.0 + g_20900))}; call(G.hash_268, undefined, t33808, uint32_t(2)); })) - 0.5) * 5.0) * num(k_20897)))); Value Y_20902 = add(y_20896, Value((((num(({ const Value t33809[] = {get(p_20894, NM(495), SITE(21707)), Value((68.0 + g_20900))}; call(G.hash_268, undefined, t33809, uint32_t(2)); })) - 0.5) * 0.9) * num(k_20897)))); double h4_20903 = (({ Value t33811 = get(o_20772, NM(226), SITE(21708)); (num(t33811) * (0.6 + (0.7 * num(({ const Value t33810[] = {get(p_20894, NM(495), SITE(21709)), Value((72.0 + g_20900))}; call(G.hash_268, undefined, t33810, uint32_t(2)); }))))); }) * num(k_20897));
if ((h4_20903 < 1.4)) {
continue;
}
{ double e_20904 = (-1.0);
for (; (e_20904 <= 1.0); (e_20904 = (e_20904 + 1.0))) {
{
double w_20905 = (h4_20903 * 0.17);
(void)({ const Value t33813 = c2_20773; ({ const Value t33814[] = {Value((num(add(X_20901, Value(((e_20904 * w_20905) * 1.2)))) - w_20905)), Y_20902}; invoke(t33813, NM(326), SITE(21710), t33814, uint32_t(2)); }); });
(void)({ const Value t33815 = c2_20773; ({ const Value t33816[] = {({ Value t33817 = add(X_20901, Value(((e_20904 * h4_20903) * 0.5))); add(t33817, Value((num(get(o_20772, NM(245), SITE(21711))) * h4_20903))); }), Value((num(Y_20902) - (h4_20903 * (1.0 - ({ double t33818 = (0.25 * e_20904); (t33818 * e_20904); })))))}; invoke(t33815, NM(276), SITE(21712), t33816, uint32_t(2)); }); });
(void)({ const Value t33819 = c2_20773; ({ const Value t33820[] = {add(add(X_20901, Value(((e_20904 * w_20905) * 1.2))), Value(w_20905)), Y_20902}; invoke(t33819, NM(276), SITE(21713), t33820, uint32_t(2)); }); });
(void)({ const Value t33821 = c2_20773; invoke(t33821, NM(277), SITE(21714), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 79999
Value w2170(const Call& c) { (void)c;   Box* l_21265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21266 = c[0]; 
return Value(({ Value t34454 = get(q2_21266, NM(126), SITE(22194)); less(t34454, add(l_21265->v, Value(0.55)), 1); }));
}
// zw 80074
double f2204(Value q2_21338) { 
return (({ double t34524 = f2191(q2_21338); (t34524 + f2192(q2_21338)); }) / 2.0);
}
Value w2204(const Call& c) { (void)c;  return Value(f2204(c[0])); }
// pave2 83674
Value f2365(Value t_23133, Box* X0_22158, double dX_22157, double M7_22160, Value P15_22161, Box* X1_22159, Box* along4_22254, Value world_22024, Box* frost_22113, Box* L5_22080, Box* FARS2_22153, Box* c2_22022, Box* PX_22058, Box* PY_22059, Box* smear_22124, Box* line10_22119, Box* snowy7_22112, Box* white2_22074, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double a2_23135 = ({ double t38943 = (num(X0_22158->v) - 12.0); Jmax(t38943, num(add(get(t_23133, NM(103), SITE(24758)), Value(60.0)))); }); double b_23136 = ({ Value t38944 = add(X1_22159->v, Value(12.0)); Jmin(num(t38944), (num(get(t_23133, NM(101), SITE(24759))) - 80.0)); });
if ((b_23136 <= a2_23135)) {
return undefined;
}
Value XS_23137 = f2458(Value(a2_23135), Value(b_23136), Value(5.0)); double n3_23138 = (num(lengthOf(XS_23137, SITE(24760))) - 1.0); double z0_23139 = 60.5; Value yd_23140 = ({ const Value t38948 = get(get(({ const Value t38945 = world_22024; ({ const Value t38946[] = {Value((num(({ Value t38947 = get(t_23133, NM(103), SITE(24761)); add(t38947, get(t_23133, NM(101), SITE(24762))); })) / 2.0))}; invoke(t38945, NM(480), SITE(24763), t38946, uint32_t(1)); }); }), NM(329), SITE(24764)), NM(1525), SITE(24765)); !t38948.none() ? t38948 : get(get(world_22024, NM(104), SITE(24766)), NM(1525), SITE(24767)); }); Value q2_23141 = f2588(({ const Value t38949 = L5_22080->v; ({ const Value t38950[] = {({ const Value t38951 = yd_23140; truthy(t38951) ? t38951 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t38949, NM(193), SITE(24768), t38950, uint32_t(1)); }); }), Value(0.7), snowy7_22112, white2_22074); Value z1_23142 = add(FARS2_22153->v, Value(0.4));
(void)({ const Value t38952 = c2_22022->v; invoke(t38952, NM(119), SITE(24769), nullptr, uint32_t(0)); });
{ double i_23146 = 0.0;
for (; (i_23146 <= n3_23138); (i_23146 = (i_23146 + 1.0))) {
{
Value X_23147 = element(XS_23137, i_23146);
(void)({ const Value t38954 = c2_22022->v; ({ const Value t38955[] = {f2571(X_23147, Value(z0_23139), carX_22053, s2_22045, f3_22043, dz_22035), Value((f2572(f2366(X_23147, X0_22158, dX_22157, M7_22160, P15_22161), Value(z0_23139), yh_22055, H0_22052, f3_22043, dz_22035) + 1.5))}; invoke(t38954, NM(276), SITE(24770), t38955, uint32_t(2)); }); });
}
} }
{ double i_23148 = n3_23138;
for (; (i_23148 >= 0.0); (i_23148 = (i_23148 - 1.0))) {
{
Value X_23149 = element(XS_23137, i_23148);
(void)({ const Value t38957 = c2_22022->v; ({ const Value t38958[] = {f2571(X_23149, z1_23142, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(f2366(X_23149, X0_22158, dX_22157, M7_22160, P15_22161), z1_23142, yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t38957, NM(276), SITE(24771), t38958, uint32_t(2)); }); });
}
} }
(void)({ const Value t38959 = c2_22022->v; invoke(t38959, NM(277), SITE(24772), nullptr, uint32_t(0)); });
(void)({ Value t38963 = c2_22022->v; ({ const Value t38962 = ({ const Value t38960[] = {({ const Value t38961[] = {q2_23141, get(L5_22080->v, NM(104), SITE(24773)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(24774))))))}; call(G.mixc3_2555, undefined, t38961, uint32_t(3)); })}; call(G.css2_2554, undefined, t38960, uint32_t(1)); }); set(t38963, NM(27), t38962, SITE(24775)); t38962; }); });
(void)({ const Value t38964[] = {Value(function(w2367, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t38964, uint32_t(1)); });
if (truthy(yd_23140)) {
return undefined;
}
(void)({ const Value t38965 = c2_22022->v; invoke(t38965, NM(119), SITE(24776), nullptr, uint32_t(0)); });
{ double X_23150 = (std::ceil((a2_23135 / 3.0)) * 3.0);
for (; (X_23150 < b_23136); (void)(X_23150 = (X_23150 + 3.0))) {
{
(void)({ const Value t38967 = c2_22022->v; ({ const Value t38968[] = {f2571(Value(X_23150), Value(z0_23139), carX_22053, s2_22045, f3_22043, dz_22035), Value((f2572(f2366(Value(X_23150), X0_22158, dX_22157, M7_22160, P15_22161), Value(z0_23139), yh_22055, H0_22052, f3_22043, dz_22035) + 1.5))}; invoke(t38967, NM(326), SITE(24777), t38968, uint32_t(2)); }); });
(void)({ const Value t38969 = c2_22022->v; ({ const Value t38970[] = {f2571(Value(X_23150), z1_23142, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(f2366(Value(X_23150), X0_22158, dX_22157, M7_22160, P15_22161), z1_23142, yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t38969, NM(276), SITE(24778), t38970, uint32_t(2)); }); });
}
} }
for (Walk t38971(listed({Value(52.0), Value(45.0), Value(40.0)})); t38971.next();) { Value z_23151 = t38971.now();
{ double i_23152 = 0.0;
for (; (i_23152 <= n3_23138); (i_23152 = (i_23152 + 1.0))) {
{
Value X_23153 = element(XS_23137, i_23152);
(void)({ const Value t38973 = c2_22022->v; const Value t38974 = element(t38973, (truthy(i_23152) ? TX(257) : TX(258))); ({ const Value t38975[] = {f2571(X_23153, z_23151, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(f2366(X_23153, X0_22158, dX_22157, M7_22160, P15_22161), z_23151, yh_22055, H0_22052, f3_22043, dz_22035))}; call(t38974, t38973, t38975, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38979 = c2_22022->v; ({ const Value t38978 = ({ const Value t38976[] = {G.BLACK8_2634, Value((0.13 * (1.0 - num(({ const Value t38977[] = {Value(((num(smear_22124->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t38977, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t38976, uint32_t(2)); }); set(t38979, NM(289), t38978, SITE(24779)); t38978; }); });
(void)({ const double t38980 = 0.7; set(c2_22022->v, NM(290), Value(t38980), SITE(24780)); t38980; });
(void)({ const Value t38981 = c2_22022->v; invoke(t38981, NM(291), SITE(24781), nullptr, uint32_t(0)); });
(void)({ const Value t38982 = c2_22022->v; invoke(t38982, NM(119), SITE(24782), nullptr, uint32_t(0)); });
{ double i_23154 = 0.0;
for (; (i_23154 <= n3_23138); (i_23154 = (i_23154 + 1.0))) {
{
Value X_23155 = element(XS_23137, i_23154);
(void)({ const Value t38984 = c2_22022->v; const Value t38985 = element(t38984, (truthy(i_23154) ? TX(257) : TX(258))); ({ const Value t38986[] = {f2571(X_23155, z1_23142, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(add(f2366(X_23155, X0_22158, dX_22157, M7_22160, P15_22161), Value(0.12)), z1_23142, yh_22055, H0_22052, f3_22043, dz_22035))}; call(t38985, t38984, t38986, uint32_t(2)); }); });
}
} }
(void)({ Value t38990 = c2_22022->v; ({ const Value t38989 = ({ const Value t38987[] = {({ const Value t38988[] = {line10_22119->v, get(L5_22080->v, NM(104), SITE(24783)), Value(0.3)}; call(G.mixc3_2555, undefined, t38988, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t38987, uint32_t(2)); }); set(t38990, NM(289), t38989, SITE(24784)); t38989; }); });
(void)({ const double t38991 = 1.2; set(c2_22022->v, NM(290), Value(t38991), SITE(24785)); t38991; });
(void)({ const Value t38992 = c2_22022->v; invoke(t38992, NM(291), SITE(24786), nullptr, uint32_t(0)); });
return undefined;
}
// fronts14 83715
Value f2368(Box* f3_22043, Box* dz_22035, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* right2_22057, Box* smear_22124, Value world_22024, Box* near15_22174, Box* clearOf_22181, Box* PX_22058, Box* PY_22059, Box* line10_22119, Box* c2_22022, Box* L5_22080, Box* hour_22098, Box* win3_22102, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* land2_22040, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* kit__22130) { Globals& G = *now_; 
double z_23156 = 60.0; double m3_23157 = (num(f3_22043->v) / num(add(Value(z_23156), dz_22035->v))); double G22_23158 = 17.0; double a2_23159 = std::floor((((num(s2_22045->v) - ((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(24788)))) / m3_23157)) - 30.0) / G22_23158)); double b_23160 = std::ceil((num(add(add(s2_22045->v, Value(((num(right2_22057->v) - num(carX_22053->v)) / m3_23157))), Value(12.0))) / G22_23158)); double blur3_23161 = (num(smear_22124->v) * m3_23157);
{ Box* i_23162 = box(Value(a2_23159));
for (bool t38998 = false;; t38998 = true) { if (t38998) { i_23162 = box(i_23162->v); (i_23162->v = Value((num(i_23162->v) + 1.0)));
 } if (!less(i_23162->v, Value(b_23160), 2)) break;
{
double X_23163 = (num(i_23162->v) * G22_23158); Value t_23165 = ({ const Value t38999[] = {made(SHAPE(467), {world_22024, near15_22174->v}), Value(X_23163)}; call(G.homeAt_1029, undefined, t38999, uint32_t(2)); });
if (((!truthy(t_23165) || less(f2369(0.0, world_22024, i_23162), Value(0.66), 1)) || !f2629(Value((X_23163 + 8.0)), Value(24.0), near15_22174))) {
continue;
}
double W9_23166 = ((10.0 + (6.0 * num(f2369(1.0, world_22024, i_23162)))) * m3_23157); double fl_23167 = (1.0 + double(i32((num(f2369(2.0, world_22024, i_23162)) * 3.0)) | i32(0.0))); double H7_23168 = (((fl_23167 * 2.9) + 0.8) * m3_23157); Value x_23169 = f2571(Value(X_23163), Value(z_23156), carX_22053, s2_22045, f3_22043, dz_22035); double y_23170 = (f2572(({ const Value t39000 = world_22024; ({ const Value t39001[] = {Value((X_23163 + 7.0))}; invoke(t39000, NM(42), SITE(24789), t39001, uint32_t(1)); }); }), Value(z_23156), yh_22055, H0_22052, f3_22043, dz_22035) + 2.0); Value gable_23171 = f2369(3.0, world_22024, i_23162); double roof6_23172 = (less(gable_23171, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2369(4.0, world_22024, i_23162)))) * m3_23157) : (0.5 * m3_23157)); Value wall6_23173 = ({ Value t39002 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39002, double(i32((num(f2369(5.0, world_22024, i_23162)) * 5.0)) | i32(0.0))); }); Value ink2_23174 = ({ const Value t39003[] = {line10_22119->v, Value(0.55)}; call(G.css2_2554, undefined, t39003, uint32_t(2)); });
(void)({ const Value t39004 = ink2_23174; set(c2_22022->v, NM(289), t39004, SITE(24790)); t39004; });
(void)({ const double t39005 = 1.0; set(c2_22022->v, NM(290), Value(t39005), SITE(24791)); t39005; });
if (truthy(({ const Value t39006 = get(get(world_22024, NM(104), SITE(24792)), NM(658), SITE(24793)); !truthy(t39006) ? t39006 : Value(less(f2369(9.0, world_22024, i_23162), Value(0.42), 0)); }))) {
{
(void)({ const Value t39007 = get(world_22024, NM(104), SITE(24794)); ({ const Value t39008[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), x_23169, Value(y_23170), Value(m3_23157), made(SHAPE(468), {Value((7.4 + (2.0 * num(f2369(1.0, world_22024, i_23162))))), Value(2.0), ({ Value t39009 = get(world_22024, NM(492), SITE(24795)); add(t39009, Value((num(i_23162->v) * 7.0))); })})}; invoke(t39007, NM(658), SITE(24796), t39008, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39010 = c2_22022->v; invoke(t39010, NM(119), SITE(24797), nullptr, uint32_t(0)); });
(void)({ const Value t39011 = c2_22022->v; ({ const Value t39012[] = {x_23169, Value((y_23170 - H7_23168)), Value(W9_23166), Value(H7_23168)}; invoke(t39011, NM(120), SITE(24798), t39012, uint32_t(4)); }); });
(void)({ Value t39018 = c2_22022->v; ({ const Value t39017 = ({ const Value t39013[] = {({ const Value t39014[] = {({ const Value t39015 = L5_22080->v; ({ const Value t39016[] = {wall6_23173}; invoke(t39015, NM(193), SITE(24799), t39016, uint32_t(1)); }); }), get(L5_22080->v, NM(104), SITE(24800)), Value(0.2)}; call(G.mixc3_2555, undefined, t39014, uint32_t(3)); })}; call(G.css2_2554, undefined, t39013, uint32_t(1)); }); set(t39018, NM(27), t39017, SITE(24801)); t39017; }); });
(void)({ const Value t39019 = c2_22022->v; invoke(t39019, NM(204), SITE(24802), nullptr, uint32_t(0)); });
(void)({ const Value t39020 = c2_22022->v; invoke(t39020, NM(291), SITE(24803), nullptr, uint32_t(0)); });
(void)({ const Value t39021 = c2_22022->v; invoke(t39021, NM(119), SITE(24804), nullptr, uint32_t(0)); });
if (less(gable_23171, Value(0.3), 0)) {
{
(void)({ const Value t39022 = c2_22022->v; ({ const Value t39023[] = {Value((num(x_23169) - (0.4 * m3_23157))), Value((y_23170 - H7_23168))}; invoke(t39022, NM(326), SITE(24805), t39023, uint32_t(2)); }); });
(void)({ const Value t39024 = c2_22022->v; ({ const Value t39025[] = {add(x_23169, Value((W9_23166 / 2.0))), Value(((y_23170 - H7_23168) - (roof6_23172 * 1.3)))}; invoke(t39024, NM(276), SITE(24806), t39025, uint32_t(2)); }); });
(void)({ const Value t39026 = c2_22022->v; ({ const Value t39027[] = {add(add(x_23169, Value(W9_23166)), Value((0.4 * m3_23157))), Value((y_23170 - H7_23168))}; invoke(t39026, NM(276), SITE(24807), t39027, uint32_t(2)); }); });
}
} else {
if (less(gable_23171, Value(0.75), 0)) {
{
(void)({ const Value t39028 = c2_22022->v; ({ const Value t39029[] = {Value((num(x_23169) - (0.4 * m3_23157))), Value((y_23170 - H7_23168))}; invoke(t39028, NM(326), SITE(24808), t39029, uint32_t(2)); }); });
(void)({ const Value t39030 = c2_22022->v; ({ const Value t39031[] = {add(x_23169, Value((0.9 * m3_23157))), Value(((y_23170 - H7_23168) - roof6_23172))}; invoke(t39030, NM(276), SITE(24809), t39031, uint32_t(2)); }); });
(void)({ const Value t39032 = c2_22022->v; ({ const Value t39033[] = {Value((num(add(x_23169, Value(W9_23166))) - (0.9 * m3_23157))), Value(((y_23170 - H7_23168) - roof6_23172))}; invoke(t39032, NM(276), SITE(24810), t39033, uint32_t(2)); }); });
(void)({ const Value t39034 = c2_22022->v; ({ const Value t39035[] = {add(add(x_23169, Value(W9_23166)), Value((0.4 * m3_23157))), Value((y_23170 - H7_23168))}; invoke(t39034, NM(276), SITE(24811), t39035, uint32_t(2)); }); });
Value q2_23179 = add(x_23169, Value((W9_23166 * 0.72)));
(void)({ const Value t39036 = c2_22022->v; ({ const Value t39037[] = {q2_23179, Value(((y_23170 - H7_23168) - (roof6_23172 * 0.8)))}; invoke(t39036, NM(326), SITE(24812), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22022->v; ({ const Value t39039[] = {q2_23179, Value((((y_23170 - H7_23168) - roof6_23172) - (1.0 * m3_23157)))}; invoke(t39038, NM(276), SITE(24813), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_22022->v; ({ const Value t39041[] = {add(q2_23179, Value((0.8 * m3_23157))), Value((((y_23170 - H7_23168) - roof6_23172) - (1.0 * m3_23157)))}; invoke(t39040, NM(276), SITE(24814), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_22022->v; ({ const Value t39043[] = {add(q2_23179, Value((0.8 * m3_23157))), Value(((y_23170 - H7_23168) - (roof6_23172 * 0.8)))}; invoke(t39042, NM(276), SITE(24815), t39043, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39044 = c2_22022->v; ({ const Value t39045[] = {Value((num(x_23169) - (0.2 * m3_23157))), Value(((y_23170 - H7_23168) - roof6_23172)), Value((W9_23166 + (0.4 * m3_23157))), Value(roof6_23172)}; invoke(t39044, NM(120), SITE(24816), t39045, uint32_t(4)); }); });
}
}
(void)({ const Value t39046 = c2_22022->v; invoke(t39046, NM(277), SITE(24817), nullptr, uint32_t(0)); });
(void)({ Value t39052 = c2_22022->v; ({ const Value t39051 = ({ const Value t39047[] = {({ const Value t39048[] = {({ const Value t39049 = L5_22080->v; ({ const Value t39050[] = {(less(gable_23171, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39049, NM(651), SITE(24818), t39050, uint32_t(1)); }); }), get(L5_22080->v, NM(104), SITE(24819)), Value(0.2)}; call(G.mixc3_2555, undefined, t39048, uint32_t(3)); })}; call(G.css2_2554, undefined, t39047, uint32_t(1)); }); set(t39052, NM(27), t39051, SITE(24820)); t39051; }); });
(void)({ const Value t39053 = c2_22022->v; invoke(t39053, NM(204), SITE(24821), nullptr, uint32_t(0)); });
(void)({ const Value t39054 = c2_22022->v; invoke(t39054, NM(291), SITE(24822), nullptr, uint32_t(0)); });
double nw_23175 = Jmax(2.0, Jround(((W9_23166 / m3_23157) / 3.0))); bool shopF_23176 = less(f2369(6.0, world_22024, i_23162), Value(0.4), 0); double open__23177 = ({ double t39058 = ({ Value t39057 = ({ const Value t39055[] = {get(L5_22080->v, NM(630), SITE(24823)), f2369(8.0, world_22024, i_23162), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2590, undefined, t39055, uint32_t(5)); }); (num(t39057) * (1.0 - (0.8 * num(({ const Value t39056[] = {hour_22098->v, add(Value(22.0), f2369(9.0, world_22024, i_23162)), add(Value(22.1), f2369(9.0, world_22024, i_23162))}; call(G.ease_267, undefined, t39056, uint32_t(3)); }))))); }); (t39058 * (less(hour_22098->v, add(Value(5.0), f2369(9.0, world_22024, i_23162)), 0) ? 0.2 : 1.0)); });
{ double u_23180 = 0.0;
for (; (u_23180 < fl_23167); (u_23180 = (u_23180 + 1.0))) {
{ double j_23181 = 0.0;
for (; (j_23181 < nw_23175); (j_23181 = (j_23181 + 1.0))) {
{
double wx_23182 = (num(add(x_23169, Value(((W9_23166 * (j_23181 + 0.5)) / nw_23175)))) - (0.55 * m3_23157)); double wy_23183 = (y_23170 - (((u_23180 * 2.9) + 2.3) * m3_23157)); Value on14_23184 = ({ const Value t39061[] = {({ const Value t39062[] = {i_23162->v, Value(j_23181), Value((u_23180 + 7.0))}; call(G.hash_268, undefined, t39062, uint32_t(3)); }), ({ const Value t39063[] = {i_23162->v, Value(j_23181), Value((u_23180 + 8.0))}; call(G.hash_268, undefined, t39063, uint32_t(3)); })}; call(win3_22102->v, undefined, t39061, uint32_t(2)); });
if ((!truthy(u_23180) && shopF_23176)) {
continue;
}
(void)({ Value t39070 = c2_22022->v; ({ const Value t39069 = ({ const Value t39064[] = {({ const Value t39065[] = {({ const Value t39066[] = {({ const Value t39067 = L5_22080->v; ({ const Value t39068[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39067, NM(193), SITE(24824), t39068, uint32_t(1)); }); }), get(L5_22080->v, NM(104), SITE(24825)), Value(0.3)}; call(G.mixc3_2555, undefined, t39066, uint32_t(3)); }), G.WARM11_2630, Value((0.85 * num(on14_23184)))}; call(G.mixc3_2555, undefined, t39065, uint32_t(3)); })}; call(G.css2_2554, undefined, t39064, uint32_t(1)); }); set(t39070, NM(27), t39069, SITE(24826)); t39069; }); });
(void)({ const Value t39071 = c2_22022->v; ({ const Value t39072[] = {Value(wx_23182), Value(wy_23183), Value((1.1 * m3_23157)), Value((1.35 * m3_23157))}; invoke(t39071, NM(46), SITE(24827), t39072, uint32_t(4)); }); });
if (truthy(({ const bool t39073 = (blur3_23161 < 9.0); !t39073 ? Value(t39073) : Value(u_23180); }))) {
(void)({ const Value t39074 = c2_22022->v; ({ const Value t39075[] = {Value(wx_23182), Value(wy_23183), Value((1.1 * m3_23157)), Value((1.35 * m3_23157))}; invoke(t39074, NM(637), SITE(24828), t39075, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23176) {
{
(void)({ Value t39081 = c2_22022->v; ({ const Value t39080 = ({ const Value t39076[] = {({ const Value t39077[] = {({ const Value t39078 = L5_22080->v; ({ const Value t39079[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39078, NM(193), SITE(24829), t39079, uint32_t(1)); }); }), G.WARM11_2630, Value((0.55 * open__23177))}; call(G.mixc3_2555, undefined, t39077, uint32_t(3)); })}; call(G.css2_2554, undefined, t39076, uint32_t(1)); }); set(t39081, NM(27), t39080, SITE(24830)); t39080; }); });
(void)({ const Value t39082 = c2_22022->v; ({ const Value t39083[] = {add(x_23169, Value((0.6 * m3_23157))), Value((y_23170 - (2.4 * m3_23157))), Value((W9_23166 - (1.2 * m3_23157))), Value((2.0 * m3_23157))}; invoke(t39082, NM(46), SITE(24831), t39083, uint32_t(4)); }); });
(void)({ Value t39089 = c2_22022->v; ({ const Value t39088 = ({ const Value t39084[] = {({ const Value t39085 = L5_22080->v; ({ const Value t39086[] = {({ Value t39087 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39087, double(i32((num(f2369(7.0, world_22024, i_23162)) * 3.0)) | i32(0.0))); })}; invoke(t39085, NM(193), SITE(24832), t39086, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t39084, uint32_t(1)); }); set(t39089, NM(27), t39088, SITE(24833)); t39088; }); });
(void)({ const Value t39090 = c2_22022->v; invoke(t39090, NM(119), SITE(24834), nullptr, uint32_t(0)); });
(void)({ const Value t39091 = c2_22022->v; ({ const Value t39092[] = {add(x_23169, Value((0.4 * m3_23157))), Value((y_23170 - (2.9 * m3_23157)))}; invoke(t39091, NM(326), SITE(24835), t39092, uint32_t(2)); }); });
(void)({ const Value t39093 = c2_22022->v; ({ const Value t39094[] = {Value((num(add(x_23169, Value(W9_23166))) - (0.4 * m3_23157))), Value((y_23170 - (2.9 * m3_23157)))}; invoke(t39093, NM(276), SITE(24836), t39094, uint32_t(2)); }); });
(void)({ const Value t39095 = c2_22022->v; ({ const Value t39096[] = {add(x_23169, Value(W9_23166)), Value((y_23170 - (2.3 * m3_23157)))}; invoke(t39095, NM(276), SITE(24837), t39096, uint32_t(2)); }); });
(void)({ const Value t39097 = c2_22022->v; ({ const Value t39098[] = {x_23169, Value((y_23170 - (2.3 * m3_23157)))}; invoke(t39097, NM(276), SITE(24838), t39098, uint32_t(2)); }); });
(void)({ const Value t39099 = c2_22022->v; invoke(t39099, NM(204), SITE(24839), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2368(const Call& c) { (void)c; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22023 = c.fn->held_()[4]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22024 = c.fn->held_()[7]; Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22025 = c.fn->held_()[19]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2368(f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, smear_22124, world_22024, near15_22174, clearOf_22181, PX_22058, PY_22059, line10_22119, c2_22022, L5_22080, hour_22098, win3_22102, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, land2_22040, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, kit__22130)); }
// animal 84957
Value f2450(Value k2_23816, Value X_23817, Value z_23818, Value o_23819, Box* note2_22128, Box* c2_22022, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* f3_22043, Box* dz_22035, Box* PY_22059, Value world_22024, Box* land2_22040, Box* tone3_22123, Box* L5_22080, Box* airy2_22121, Box* time_22037, Box* line10_22119, Box* WX_22081, Box* here3_22050, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* v_22032, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* white2_22074, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
if (truthy(note2_22128->v)) {
return ({ ({ const Value t40949 = note2_22128->v; ({ const Value t40950[] = {listed({k2_23816, X_23817, z_23818, o_23819, get(c2_22022->v, NM(30), SITE(25955))})}; invoke(t40949, NM(2), SITE(25956), t40950, uint32_t(1)); }); }); undefined; });
}
Value x_23820 = f2571(X_23817, z_23818, carX_22053, s2_22045, f3_22043, dz_22035);
if ((less(x_23820, Value((num(get(box11_22023, NM(7), SITE(25957))) - 40.0)), 0) || less(x_23820, add(right2_22057->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23821 = ({ double t40951 = (num(f3_22043->v) / num(add(z_23818, dz_22035->v))); (t40951 * num(get(G.FINE_1859, NM(302), SITE(25958)))); }); Value y_23822 = ({ const Value t40957 = get(o_23819, NM(8), SITE(25959)); !t40957.none() ? t40957 : Value(({ double t40956 = f2572((less(z_23818, Value(52.0), 0) ? ({ const Value t40952 = world_22024; ({ const Value t40953[] = {X_23817}; invoke(t40952, NM(42), SITE(25960), t40953, uint32_t(1)); }); }) : ({ const Value t40954 = land2_22040->v; ({ const Value t40955[] = {X_23817, z_23818}; invoke(t40954, NM(81), SITE(25961), t40955, uint32_t(2)); }); })), z_23818, yh_22055, H0_22052, f3_22043, dz_22035); (t40956 + (less(z_23818, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23823 = Value(function(w2451, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22123), 0), z_23818, Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)); double far8_23824 = f2590(z_23818, st6_22025, here3_22050); Value B15_23825 = ({ const Value t40961 = ({ Value t40959; t40959 = ({ const Value t40960 = get(get(world_22024, NM(104), SITE(25962)), NM(1219), SITE(25963)); if (t40960.none()) goto L40958; element(t40960, k2_23816); }); L40958: t40959; }); truthy(t40961) ? t40961 : element(G.BEASTS_1948, k2_23816); });
if (less(get(L5_22080->v, NM(575), SITE(25964)), Value(0.05), 1)) {
{
(void)({ Value t40964 = c2_22022->v; ({ const Value t40963 = ({ const Value t40962[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22080->v, NM(575), SITE(25965)))))}; call(G.css2_2554, undefined, t40962, uint32_t(2)); }); set(t40964, NM(27), t40963, SITE(25966)); t40963; }); });
(void)({ const Value t40965 = c2_22022->v; invoke(t40965, NM(119), SITE(25967), nullptr, uint32_t(0)); });
(void)({ const Value t40966 = c2_22022->v; ({ const Value t40967[] = {x_23820, y_23822, Value((({ Value t40970 = ({ const Value t40968 = get(B15_23825, NM(62), SITE(25968)); truthy(t40968) ? t40968 : Value((less(get(B15_23825, NM(227), SITE(25969)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t40970) * num(({ const Value t40969 = get(o_23819, NM(152), SITE(25970)); truthy(t40969) ? t40969 : Value(1.0); }))); }) * m3_23821)), Value(Jmax(0.9, (0.09 * m3_23821))), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40966, NM(324), SITE(25971), t40967, uint32_t(7)); }); });
(void)({ const Value t40971 = c2_22022->v; invoke(t40971, NM(204), SITE(25972), nullptr, uint32_t(0)); });
}
}
Value g_23826 = (less(z_23818, Value(52.0), 0) ? Value(0.0) : ({ const Value t40972[] = {Value((({ Value t40977 = ({ const Value t40973 = land2_22040->v; ({ const Value t40974[] = {add(X_23817, Value(1.5)), z_23818}; invoke(t40973, NM(81), SITE(25973), t40974, uint32_t(2)); }); }); (num(t40977) - num(({ const Value t40975 = land2_22040->v; ({ const Value t40976[] = {Value((num(X_23817) - 1.5)), z_23818}; invoke(t40975, NM(81), SITE(25974), t40976, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t40972, uint32_t(3)); }));
if (truthy(get(B15_23825, NM(451), SITE(25975)))) {
return ({ const Value t40978 = B15_23825; ({ const Value t40979[] = {c2_22022->v, x_23820, y_23822, Value(m3_23821), ({ Obj* t40980 = object(6); copyInto(t40980, o_23819); t40980->put(NM(502), time_22037->v); t40980->put(NM(380), Value((std::atan(num(g_23826)) * 0.5))); t40980->put(NM(372), Value(function(w2452, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22123), 0), z_23818, Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2))); t40980->put(NM(49), ({ const Value t40981[] = {line10_22119->v, Value(((0.6 - (0.1 * num(get(L5_22080->v, NM(576), SITE(25976))))) * (1.0 - far8_23824)))}; call(G.css2_2554, undefined, t40981, uint32_t(2)); })); t40980->put(NM(4), Value(0.75)); Value{t40980}; })}; invoke(t40978, NM(451), SITE(25977), t40979, uint32_t(5)); }); });
}
(void)({ Value t40990 = c2_22022->v; f1145(t40990, k2_23816, x_23820, y_23822, Value(m3_23821), ({ Obj* t40982 = object(13); copyInto(t40982, o_23819); t40982->put(NM(502), time_22037->v); t40982->put(NM(168), (({ Value t40983 = get(o_23819, NM(80), SITE(25978)); !equal(t40983, ({ 0.0; undefined; })); }) ? dim15_23823 : ({ 0.0; undefined; }))); t40982->put(NM(193), dim15_23823); t40982->put(NM(380), Value((std::atan(num(g_23826)) * 0.8))); t40982->put(NM(204), f2451(get(o_23819, NM(178), SITE(25979)), undefined, tone3_22123, z_23818, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40982->put(NM(239), f2451(get(o_23819, NM(178), SITE(25980)), Value(0.35), tone3_22123, z_23818, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40982->put(NM(986), ({ const Value t40984 = get(o_23819, NM(986), SITE(25981)); !truthy(t40984) ? t40984 : f2451(get(o_23819, NM(986), SITE(25982)), undefined, tone3_22123, z_23818, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); })); t40982->put(NM(255), ({ const Value t40985 = get(o_23819, NM(255), SITE(25983)); !truthy(t40985) ? t40985 : f2451(get(o_23819, NM(255), SITE(25984)), undefined, tone3_22123, z_23818, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); })); t40982->put(NM(1010), ({ const Value t40986 = get(o_23819, NM(1010), SITE(25985)); !truthy(t40986) ? t40986 : f2451(TX(1787), undefined, tone3_22123, z_23818, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050); })); t40982->put(NM(1012), f2451(({ const Value t40987 = get(o_23819, NM(1012), SITE(25986)); truthy(t40987) ? t40987 : TX(928); }), undefined, tone3_22123, z_23818, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40982->put(NM(49), ({ const Value t40988[] = {({ const Value t40989[] = {line10_22119->v, f2453(get(o_23819, NM(178), SITE(25987)), L5_22080), Value(0.35)}; call(G.mixc3_2555, undefined, t40989, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22080->v, NM(576), SITE(25988))))) * (1.0 - far8_23824)))}; call(G.css2_2554, undefined, t40988, uint32_t(2)); })); t40982->put(NM(4), Value(0.75)); Value{t40982}; })); });
if (truthy(({ const Value t40991 = WX_22081->v; !truthy(t40991) ? t40991 : Value(less(get(here3_22050->v, NM(490), SITE(25989)), Value(3.0), 0)); }))) {
(void)({ const Value t40992 = WX_22081->v; ({ const Value t40993[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), x_23820, y_23822, Value(m3_23821), ({ const Value t40994 = get(o_23819, NM(370), SITE(25990)); truthy(t40994) ? t40994 : Value(1.0); }), X_23817, B15_23825}; invoke(t40992, NM(1018), SITE(25991), t40993, uint32_t(7)); }); });
}
return undefined;
}
Value w2450(const Call& c) { (void)c; Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22023 = c.fn->held_()[3]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22024 = c.fn->held_()[8]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22025 = c.fn->held_()[21]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2450(c[0], c[1], c[2], c[3], note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, airy2_22121, time_22037, line10_22119, WX_22081, here3_22050, carX_22053, s2_22045, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); }
// rail4 85450
Value f2488(Value a2_24032, Value b_24033, Value z__24034, Value up__24035, Value alpha_24036, Value tip2_24037, Box* X0_22158, Box* X1_22159, Box* f3_22043, Box* dz_22035, Box* c2_22022, Box* along4_22254, Box* PX_22058, Box* PY_22059, Value world_22024, Box* L5_22080, Box* pale2_22118, Box* smear_22124, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
(void)(a2_24032 = Value(Jmax(num(a2_24032), num(X0_22158->v))));
(void)(b_24033 = Value(Jmin(num(b_24033), num(X1_22159->v))));
if (({ Value t41489 = b_24033; less(t41489, a2_24032, 2); })) {
return undefined;
}
Value zf_24038 = (equal(Value(kindOf(z__24034)), TX(543)) ? z__24034 : Value(function(w2489, "", 0, {z__24034}, 2))); Value z_24039 = ({ const Value t41490[] = {Value((num(({ Value t41491 = a2_24032; add(t41491, b_24033); })) / 2.0))}; call(zf_24038, undefined, t41490, uint32_t(1)); }); Value up6_24040 = up__24035; double m3_24042 = (num(f3_22043->v) / num(add(z_24039, dz_22035->v)));
(void)({ const Value t41492 = c2_22022->v; invoke(t41492, NM(119), SITE(26262), nullptr, uint32_t(0)); });
Value XS_24043 = ({ Value t41493 = a2_24032; f2458(t41493, b_24033, Value(3.0)); }); double n3_24044 = (num(lengthOf(XS_24043, SITE(26263))) - 1.0);
{ double i_24048 = 0.0;
for (; (i_24048 <= n3_24044); (i_24048 = (i_24048 + 1.0))) {
{
Value X_24049 = element(XS_24043, i_24048);
(void)({ const Value t41495 = c2_22022->v; const Value t41496 = element(t41495, (truthy(i_24048) ? TX(257) : TX(258))); ({ const Value t41497[] = {f2571(X_24049, ({ const Value t41498[] = {X_24049}; call(zf_24038, undefined, t41498, uint32_t(1)); }), carX_22053, s2_22045, f3_22043, dz_22035), Value(({ double t41503 = (num(({ Value t41501 = ({ const Value t41499 = world_22024; ({ const Value t41500[] = {X_24049}; invoke(t41499, NM(42), SITE(26264), t41500, uint32_t(1)); }); }); add(t41501, Value(f2490(X_24049, up__24035, tip2_24037))); })) - 0.16); f2572(Value(t41503), ({ const Value t41502[] = {X_24049}; call(zf_24038, undefined, t41502, uint32_t(1)); }), yh_22055, H0_22052, f3_22043, dz_22035); }))}; call(t41496, t41495, t41497, uint32_t(2)); }); });
}
} }
Value steel_24045 = ({ const Value t41504[] = {({ const Value t41505 = L5_22080->v; ({ const Value t41506[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41505, NM(193), SITE(26265), t41506, uint32_t(1)); }); }), pale2_22118->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41504, uint32_t(3)); });
(void)({ Value t41510 = c2_22022->v; ({ const Value t41509 = ({ const Value t41507[] = {({ const Value t41508[] = {steel_24045, G.BLACK8_2634, Value(0.22)}; call(G.mixc3_2555, undefined, t41508, uint32_t(3)); }), alpha_24036}; call(G.css2_2554, undefined, t41507, uint32_t(2)); }); set(t41510, NM(289), t41509, SITE(26266)); t41509; }); });
(void)({ const double t41511 = Jmax(1.2, (0.31 * m3_24042)); set(c2_22022->v, NM(290), Value(t41511), SITE(26267)); t41511; });
(void)({ const Value t41512 = c2_22022->v; invoke(t41512, NM(291), SITE(26268), nullptr, uint32_t(0)); });
if ((m3_24042 > 5.0)) {
{
(void)({ Value t41515 = c2_22022->v; ({ const Value t41514 = ({ const Value t41513[] = {steel_24045, alpha_24036}; call(G.css2_2554, undefined, t41513, uint32_t(2)); }); set(t41515, NM(289), t41514, SITE(26269)); t41514; }); });
(void)({ const Value t41516 = c2_22022->v; invoke(t41516, NM(35), SITE(26270), nullptr, uint32_t(0)); });
for (Walk t41517(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41517.next();) { const Value t41518 = listOf(t41517.now()); Value e_24050 = element(t41518, 0.0); Value w2_24051 = element(t41518, 1.0);
{
(void)({ const Value t41519 = c2_22022->v; ({ const Value t41520[] = {Value(0.0), Value((num(e_24050) * m3_24042))}; invoke(t41519, NM(187), SITE(26271), t41520, uint32_t(2)); }); });
(void)({ Value t41522 = c2_22022->v; ({ const double t41521 = (num(w2_24051) * m3_24042); set(t41522, NM(290), Value(t41521), SITE(26272)); t41521; }); });
(void)({ const Value t41523 = c2_22022->v; invoke(t41523, NM(291), SITE(26273), nullptr, uint32_t(0)); });
(void)({ const Value t41524 = c2_22022->v; ({ const Value t41525[] = {Value(0.0), Value(((-num(e_24050)) * m3_24042))}; invoke(t41524, NM(187), SITE(26274), t41525, uint32_t(2)); }); });
}
}
(void)({ const Value t41526 = c2_22022->v; invoke(t41526, NM(40), SITE(26275), nullptr, uint32_t(0)); });
}
}
double fade2_24046 = (1.0 - num(({ const Value t41527[] = {Value((num(smear_22124->v) / 2.2))}; call(G.clamp4_264, undefined, t41527, uint32_t(1)); })));
if ((fade2_24046 > 0.03)) {
{
(void)({ const Value t41528 = c2_22022->v; invoke(t41528, NM(119), SITE(26276), nullptr, uint32_t(0)); });
{ double X_24052 = (std::ceil((num(a2_24032) / 4.0)) * 4.0);
for (; ({ double t41530 = X_24052; less(Value(t41530), b_24033, 0); }); (void)(X_24052 = (X_24052 + 4.0))) {
{
Value H7_24053 = ({ const Value t41531 = world_22024; ({ const Value t41532[] = {Value(X_24052)}; invoke(t41531, NM(42), SITE(26277), t41532, uint32_t(1)); }); }); Value x_24054 = ({ double t41534 = X_24052; f2571(Value(t41534), ({ const Value t41533[] = {Value(X_24052)}; call(zf_24038, undefined, t41533, uint32_t(1)); }), carX_22053, s2_22045, f3_22043, dz_22035); });
(void)({ const Value t41535 = c2_22022->v; ({ const Value t41536[] = {x_24054, Value(f2572(H7_24053, ({ const Value t41537[] = {Value(X_24052)}; call(zf_24038, undefined, t41537, uint32_t(1)); }), yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t41535, NM(326), SITE(26278), t41536, uint32_t(2)); }); });
(void)({ const Value t41538 = c2_22022->v; ({ const Value t41539[] = {x_24054, Value(({ Value t41541 = add(H7_24053, Value(Jmax(0.0, f2490(Value(X_24052), up__24035, tip2_24037)))); f2572(t41541, ({ const Value t41540[] = {Value(X_24052)}; call(zf_24038, undefined, t41540, uint32_t(1)); }), yh_22055, H0_22052, f3_22043, dz_22035); }))}; invoke(t41538, NM(276), SITE(26279), t41539, uint32_t(2)); }); });
}
} }
(void)({ Value t41547 = c2_22022->v; ({ const Value t41546 = ({ const Value t41542[] = {({ const Value t41543[] = {({ const Value t41544 = L5_22080->v; ({ const Value t41545[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41544, NM(193), SITE(26280), t41545, uint32_t(1)); }); }), pale2_22118->v, Value(0.25)}; call(G.mixc3_2555, undefined, t41543, uint32_t(3)); }), Value((num(alpha_24036) * fade2_24046))}; call(G.css2_2554, undefined, t41542, uint32_t(2)); }); set(t41547, NM(289), t41546, SITE(26281)); t41546; }); });
(void)({ const double t41548 = Jmax(0.8, (0.1 * m3_24042)); set(c2_22022->v, NM(290), Value(t41548), SITE(26282)); t41548; });
(void)({ const Value t41549 = c2_22022->v; invoke(t41549, NM(291), SITE(26283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2488(const Call& c) { (void)c; Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22024 = c.fn->held_()[8]; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2488(c[0], c[1], c[2], c[3], c[4], c[5], X0_22158, X1_22159, f3_22043, dz_22035, c2_22022, along4_22254, PX_22058, PY_22059, world_22024, L5_22080, pale2_22118, smear_22124, carX_22053, s2_22045, yh_22055, H0_22052)); }
// skip 86196
bool f2551(double X_24470, double z2_24471, Value world_22024, Value V5_22162, Box* X0_22158, double dX_22157, double M7_22160, Value bridges_22175, Box* tunnels_22176, bool town2_24447, Box* near15_22174, Value side__24450, Box* stop2_22178) { Globals& G = *now_; if (missing(z2_24471)) z2_24471 = 0.0; 
if (truthy(({ const Value t42990 = ({ const Value t42987 = ({ const Value t42981 = f2554(X_24470, z2_24471, town2_24447, side__24450); truthy(t42981) ? t42981 : Value((z2_24471 > (num(f2627(X_24470, stop2_22178)) - 0.5))); }); truthy(t42987) ? t42987 : ({ Value t42983; t42983 = ({ const Value t42984 = get(world_22024, NM(104), SITE(27166)); const Value t42985 = get(t42984, NM(634), SITE(27167)); if (t42985.none()) goto L42982; ({ const Value t42986[] = {world_22024, Value(X_24470)}; call(t42985, t42984, t42986, uint32_t(2)); }); }); L42982: t42983; }); }); truthy(t42990) ? t42990 : ({ const Value t42989 = get(get(world_22024, NM(104), SITE(27168)), NM(64), SITE(27169)); !truthy(t42989) ? t42989 : Value(less(element(V5_22162, ({ const Value t42988[] = {Value(Jround(((X_24470 - num(X0_22158->v)) / dX_22157))), Value(0.0), Value(M7_22160)}; call(G.clamp4_264, undefined, t42988, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t42991(bridges_22175); t42991.next();) { Value b2_24472 = t42991.now();
if (((X_24470 > (num(get(b2_24472, NM(103), SITE(27170))) - 1.0)) && less(Value(X_24470), add(get(b2_24472, NM(101), SITE(27171)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t42992(tunnels_22176->v); t42992.next();) { Value t_24473 = t42992.now();
if (((X_24470 > (num(get(t_24473, NM(103), SITE(27172))) - 8.0)) && less(Value(X_24470), add(get(t_24473, NM(101), SITE(27173)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24447) {
{
for (Walk t42993(near15_22174->v); t42993.next();) { Value i_24474 = t42993.now();
if ((equal(get(i_24474, NM(83), SITE(27174)), TX(644)) && (std::fabs((X_24470 - num(get(i_24474, NM(103), SITE(27175))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// dry6 81937
Value f2589(Value q2_24676, Value world_22024, Box* bare6_22071, Box* doy_22069, Box* here3_22050) { Globals& G = *now_; 
return (truthy(get(get(world_22024, NM(104), SITE(27222)), NM(1064), SITE(27223))) ? q2_24676 : ({ const Value t43100[] = {get(get(world_22024, NM(104), SITE(27219)), NM(80), SITE(27220)), ({ const Value t43101[] = {q2_24676, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_22071->v) * 0.3))}; call(G.mixc3_2555, undefined, t43101, uint32_t(3)); }), doy_22069->v, get(here3_22050->v, NM(42), SITE(27221))}; call(G.straw2_1510, undefined, t43100, uint32_t(4)); }));
}
Value w2589(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2589(c[0], world_22024, bare6_22071, doy_22069, here3_22050)); }
// signAt 82421
Value f2617(Value X_24805, Value world_22024, Box* land2_22040) { Globals& G = *now_; 
Value q2_24806 = ({ const Value t43325 = world_22024; ({ const Value t43326[] = {X_24805}; invoke(t43325, NM(497), SITE(27345), t43326, uint32_t(1)); }); });
return ({ Value t43331 = ({ const Value t43327[] = {q2_24806}; call(G.farOf_299, undefined, t43327, uint32_t(1)); }); add(t43331, ({ const Value t43328[] = {q2_24806, Value((-1.0)), ({ const Value t43329 = get(land2_22040->v, NM(271), SITE(27346)); ({ const Value t43330[] = {X_24805, Value((-1.0))}; invoke(t43329, NM(763), SITE(27347), t43330, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t43328, uint32_t(3)); })); });
}
// asphaltOf 82591
Value w2646(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22112 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43431[] = {f2588(({ const Value t43432 = L5_22080->v; ({ const Value t43433[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43432, NM(193), SITE(27431), t43433, uint32_t(1)); }); }), Value(0.3), snowy7_22112, white2_22074), get(L5_22080->v, NM(49), SITE(27432)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22080->v, NM(607), SITE(27433)))))))}; call(G.mixc3_2555, undefined, t43431, uint32_t(3)); });
}
// function 85682
Value w2678(const Call& c) { (void)c;   const Value X_25081 = c.fn->held_()[0];  Value i_25082 = c[0]; 
return Value(((equal(get(i_25082, NM(83), SITE(27483)), TX(492)) && less(X_25081, get(i_25082, NM(103), SITE(27484)), 1)) && less(X_25081, get(i_25082, NM(101), SITE(27485)), 0)));
}
// y 91642
Value f2834(Value X_26036, Value zz_26037, Value K2_26011, Value land2_26019) { 
return ({ const Value t45565 = K2_26011; ({ const Value t45566[] = {(less(zz_26037, Value(60.0), 0) ? ({ const Value t45567 = get(K2_26011, NM(500), SITE(28873)); ({ const Value t45568[] = {X_26036}; invoke(t45567, NM(42), SITE(28874), t45568, uint32_t(1)); }); }) : ({ const Value t45569 = land2_26019; ({ const Value t45570[] = {X_26036, zz_26037}; invoke(t45569, NM(81), SITE(28875), t45570, uint32_t(2)); }); })), zz_26037}; invoke(t45565, NM(593), SITE(28876), t45566, uint32_t(2)); }); });
}
// mirror6 91661
Value f2835(Value K2_26049, Value i0_26050, Value N8_26051, Value x02_26052, Value dx_26053, Value SP_26054, Value Y_26055, Value z_26056) { Globals& G = *now_; 
const Value t45571 = K2_26049; needObject(t45571); Value c2_26057 = get(t45571, NM(186), SITE(28877)); Value css12_26058 = get(t45571, NM(555), SITE(28878)); Value L5_26059 = get(t45571, NM(207), SITE(28879)); double wet__26060 = ({ Value t45575 = ({ const Value t45572[] = {({ const Value t45574 = ({ const Value t45573 = get(get(K2_26049, NM(501), SITE(28880)), NM(767), SITE(28881)); !t45573.none() ? t45573 : get(get(K2_26049, NM(501), SITE(28882)), NM(754), SITE(28883)); }); !t45574.none() ? t45574 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45572, uint32_t(3)); }); (num(t45575) * (1.0 - num(get(K2_26049, NM(613), SITE(28884))))); });
if ((wet__26060 < 0.02)) {
return undefined;
}
Value on14_26061 = ({ const Value t45576[] = {K2_26049, TX(2097)}; call(G.share3_2893, undefined, t45576, uint32_t(2)); });
(void)({ const Value t45577[] = {N8_26051, Value(function(w2836, "", 1, {on14_26061, i0_26050, dx_26053}, 2)), Value(function(w2837, "", 2, {c2_26057, x02_26052, SP_26054, Y_26055, K2_26049, css12_26058, L5_26059, z_26056, Value(wet__26060)}, 2))}; call(G.runs_2908, undefined, t45577, uint32_t(3)); });
return undefined;
}
// function 92302
Value w2905(const Call& c) { (void)c;   const double X_26495 = num(c.fn->held_()[0]); const double G22_26489 = num(c.fn->held_()[1]);  Value q2_26499 = c[0]; 
return Value((((equal(get(q2_26499, NM(83), SITE(29431)), TX(616)) && less(get(q2_26499, NM(493), SITE(29432)), Value(210.0), 0)) && ((X_26495 + G22_26489) > (num(get(q2_26499, NM(103), SITE(29433))) - 46.0))) && less(Value(X_26495), add(get(q2_26499, NM(103), SITE(29434)), Value(60.0)), 0)));
}
// haul2 94841
Value f2926(Value P15_26719, Value x_26720, double y_26721, double d_26722, bool full_26723) { 
Value q2_26724 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26723) {
(void)({ const Value t46931 = P15_26719; ({ const Value t46932[] = {f2927(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26720, d_26722, y_26721), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t46931, NM(562), SITE(29655), t46932, uint32_t(2)); }); });
}
(void)({ const Value t46933 = P15_26719; ({ const Value t46934[] = {f2927(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26720, d_26722, y_26721), q2_26724}; invoke(t46933, NM(562), SITE(29656), t46934, uint32_t(2)); }); });
(void)({ const Value t46935 = P15_26719; ({ const Value t46936[] = {f2927(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26720, d_26722, y_26721), q2_26724}; invoke(t46935, NM(562), SITE(29657), t46936, uint32_t(2)); }); });
(void)({ const Value t46937 = P15_26719; ({ const Value t46938[] = {f2927(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26720, d_26722, y_26721), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t46937, NM(562), SITE(29658), t46938, uint32_t(2)); }); });
(void)({ const Value t46939 = P15_26719; ({ const Value t46940[] = {f2927(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26720, d_26722, y_26721), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t46939, NM(562), SITE(29659), t46940, uint32_t(3)); }); });
for (Walk t46941(listed({Value((-3.6)), Value(3.8)})); t46941.next();) { Value a2_26729 = t46941.now();
{
(void)({ const Value t46942 = P15_26719; ({ const Value t46943[] = {add(x_26720, Value((num(a2_26729) * d_26722))), Value((y_26721 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t46942, NM(349), SITE(29660), t46943, uint32_t(4)); }); });
(void)({ const Value t46944 = P15_26719; ({ const Value t46945[] = {add(x_26720, Value((num(a2_26729) * d_26722))), Value((y_26721 + 1.75)), Value(0.8), q2_26724}; invoke(t46944, NM(349), SITE(29661), t46945, uint32_t(4)); }); });
}
}
(void)({ const Value t46946 = P15_26719; ({ const Value t46947[] = {add(x_26720, Value((6.4 * d_26722))), Value((y_26721 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t46946, NM(133), SITE(29662), t46947, uint32_t(4)); }); });
(void)({ const Value t46948 = P15_26719; ({ const Value t46949[] = {add(x_26720, Value((7.4 * d_26722))), Value((y_26721 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t46948, NM(572), SITE(29663), t46949, uint32_t(5)); }); });
return undefined;
}
// corner2 96769
Value f2930(Value K2_26741, Value P15_26742, double a2_26743, double w_26744, double h4_26745, Value C7_26746, Value D11_26747, Value name_26748, Value s2_26749) { Globals& G = *now_; 
Value L5_26750 = get(K2_26741, NM(207), SITE(29679));
(void)({ const Value t46971 = P15_26742; ({ const Value t46972[] = {Value(a2_26743), Value(0.0), Value(w_26744), Value(h4_26745), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t46971, NM(476), SITE(29680), t46972, uint32_t(5)); }); });
(void)({ const Value t46973 = P15_26742; ({ const Value t46974[] = {listed({listed({Value(a2_26743), Value(0.2)}), listed({Value(a2_26743), Value(3.8)}), listed({Value((a2_26743 + w_26744)), Value(3.8)}), listed({Value((a2_26743 + w_26744)), Value(0.2)})}), ({ const Value t46975 = K2_26741; ({ const Value t46976[] = {({ const Value t46977 = K2_26741; ({ const Value t46978[] = {({ const Value t46979 = L5_26750; ({ const Value t46980[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t46979, NM(193), SITE(29681), t46980, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t46981 = L5_26750; ({ const Value t46982[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46981, NM(220), SITE(29682), t46982, uint32_t(4)); }); }))))}; invoke(t46977, NM(556), SITE(29683), t46978, uint32_t(3)); }); })}; invoke(t46975, NM(555), SITE(29684), t46976, uint32_t(1)); }); }), Value(false)}; invoke(t46973, NM(562), SITE(29685), t46974, uint32_t(3)); }); });
if (less(get(P15_26742, NM(302), SITE(29686)), Value(4.0), 1)) {
(void)({ const Value t46983[] = {K2_26741, P15_26742, Value(function(w2931, "", 2, {s2_26749, Value(w_26744), Value(a2_26743)}, 2))}; call(G.alive_2608, undefined, t46983, uint32_t(3)); });
}
{ double e_26760 = 0.0;
for (; (e_26760 < 4.0); (e_26760 = (e_26760 + 1.0))) {
{
double y_26761 = (4.4 + ((e_26760 * (h4_26745 - 5.4)) / 4.0));
(void)({ const Value t46985 = P15_26742; ({ const Value t46986[] = {Value((a2_26743 - 0.3)), Value(y_26761), Value((w_26744 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t46985, NM(476), SITE(29687), t46986, uint32_t(6)); }); });
(void)({ const Value t46987[] = {K2_26741, P15_26742, Value(a2_26743), Value((y_26761 + 0.25)), Value((a2_26743 + w_26744)), Value((y_26761 + 0.25)), Value(Jround((w_26744 * 1.2))), (truthy(double(i32(e_26760) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26742, NM(302), SITE(29688)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26760 * 0.3)))}; call(G.bulbs_3026, undefined, t46987, uint32_t(10)); });
}
} }
Value l_26751 = ({ const Value t46988[] = {Value(18.0), Value(function(w2932, "", 1, {Value(a2_26743), Value(w_26744), Value(h4_26745)}, 2))}; call(G.ring2_3029, undefined, t46988, uint32_t(2)); });
(void)({ const Value t46989[] = {K2_26741, P15_26742, listed({l_26751}), D11_26747, Value(1.8)}; call(G.tube5_2827, undefined, t46989, uint32_t(5)); });
{
double g_26763 = Jmin(2.6, ((w_26744 / num(lengthOf(name_26748, SITE(29689)))) * 1.5)); double b_26764 = (((num(lengthOf(name_26748, SITE(29690))) * g_26763) * 0.44) + 1.6);
(void)({ const Value t46990 = P15_26742; ({ const Value t46991[] = {Value(((a2_26743 + (w_26744 / 2.0)) - (b_26764 / 2.0))), Value(((h4_26745 * 0.62) - (g_26763 * 0.3))), Value(b_26764), Value((g_26763 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t46990, NM(476), SITE(29691), t46991, uint32_t(5)); }); });
(void)({ const Value t46992[] = {K2_26741, P15_26742, name_26748, Value((a2_26743 + (w_26744 / 2.0))), Value((h4_26745 * 0.62)), Value(g_26763), C7_26746, ({ const Value t46993[] = {K2_26741, s2_26749}; call(G.flick2_2829, undefined, t46993, uint32_t(2)); })}; call(G.word2_3027, undefined, t46992, uint32_t(8)); });
}
(void)({ const Value t46994[] = {K2_26741, P15_26742, Value(function(w2933, "", 2, {Value(a2_26743), Value(h4_26745), Value(w_26744), C7_26746}, 2))}; call(G.alive_2608, undefined, t46994, uint32_t(3)); });
return undefined;
}
// function 96967
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   Box* g_26867 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_26872 = num(c.fn->held_()[1]); const double W9_26870 = num(c.fn->held_()[2]);  Value K4_26889 = c[0]; Value P16_26890 = c[1]; 
return f2951(K4_26889, P16_26890, ({ const Value t47364[] = {K4_26889, Value(double(i32(num(g_26867->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47364, uint32_t(3)); }), H7_26872, W9_26870);
}
// weaver 98521
Value f2990(Value K2_27140, Value P15_27141, Value mat5_27142, double x_27143, double y_27144, double w_27145, double h4_27146, Value s2_27147) { Globals& G = *now_; 
Value l_27148 = Value(array());
{ double i_27149 = 0.0;
for (; (i_27149 <= 14.0); (i_27149 = (i_27149 + 1.0))) {
{
double a2_27150 = (M_PI * (1.0 - (i_27149 / 14.0)));
(void)({ const Value t47888 = l_27148; ({ const Value t47889[] = {listed({Value((x_27143 + ((std::cos(a2_27150) * w_27145) * (0.9 + (0.16 * num(({ const Value t47890[] = {s2_27147, Value(i_27149)}; call(G.hash_268, undefined, t47890, uint32_t(2)); }))))))), Value((y_27144 + ((std::sin(a2_27150) * h4_27146) * (0.88 + (0.2 * num(({ const Value t47891[] = {s2_27147, Value(i_27149), Value(2.0)}; call(G.hash_268, undefined, t47891, uint32_t(3)); })))))))})}; invoke(t47888, NM(2), SITE(30249), t47889, uint32_t(1)); }); });
}
} }
{ double i_27151 = 7.0;
for (; (i_27151 >= 0.0); (i_27151 = (i_27151 - 1.0))) {
(void)({ const Value t47893 = l_27148; ({ const Value t47894[] = {listed({Value(((x_27143 - (w_27145 * 0.9)) + (((1.8 * w_27145) * i_27151) / 7.0))), Value((y_27144 - ((truthy(double(i32(i_27151) & i32(1.0))) ? 0.3 : 0.06) * h4_27146)))})}; invoke(t47893, NM(2), SITE(30250), t47894, uint32_t(1)); }); });
} }
(void)({ const Value t47895 = P15_27141; ({ const Value t47896[] = {l_27148, ({ const Value t47897[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27142, undefined, t47897, uint32_t(1)); })}; invoke(t47895, NM(562), SITE(30251), t47896, uint32_t(2)); }); });
if (less(get(P15_27141, NM(302), SITE(30252)), Value(4.0), 1)) {
{
(void)({ const Value t47898 = P15_27141; ({ const Value t47899[] = {({ const Value t47900 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t47901[] = {Value(function(w2991, "", 1, {Value(x_27143), Value(w_27145), Value(y_27144), Value(h4_27146)}, 2))}; invoke(t47900, NM(16), SITE(30253), t47901, uint32_t(1)); }); }), ({ const Value t47902 = K2_27140; ({ const Value t47903[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47902, NM(555), SITE(30254), t47903, uint32_t(2)); }); }), Value(0.8)}; invoke(t47898, NM(210), SITE(30255), t47899, uint32_t(3)); }); });
{ double e_27153 = 0.0;
for (; (e_27153 < 5.0); (e_27153 = (e_27153 + 1.0))) {
(void)({ const Value t47905 = P15_27141; ({ const Value t47906[] = {Value(((x_27143 - (w_27145 * 0.66)) + ((e_27153 * w_27145) * 0.33))), Value((y_27144 - (0.06 * h4_27146))), Value(0.07), ({ const Value t47907 = K2_27140; ({ const Value t47908[] = {G.BLACK10_3087, Value(0.6)}; invoke(t47907, NM(555), SITE(30256), t47908, uint32_t(2)); }); })}; invoke(t47905, NM(349), SITE(30257), t47906, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27140, NM(207), SITE(30258)), NM(576), SITE(30259)), Value(0.3), 1)) {
{ double j_27154 = 0.0;
for (; (j_27154 < 5.0); (j_27154 = (j_27154 + 1.0))) {
{
double t_27155 = ({ double t47912 = ({ Value t47911 = get(K2_27140, NM(502), SITE(30260)); (num(t47911) * (0.5 + (0.2 * num(({ const Value t47910[] = {s2_27147, Value(j_27154), Value(7.0)}; call(G.hash_268, undefined, t47910, uint32_t(3)); }))))); }); (t47912 + (j_27154 * 3.0)); });
(void)({ Value t47916 = get(K2_27140, NM(186), SITE(30262)); ({ const Value t47915 = ({ const Value t47913 = K2_27140; ({ const Value t47914[] = {G.BLACK10_3087, Value(0.7)}; invoke(t47913, NM(555), SITE(30261), t47914, uint32_t(2)); }); }); set(t47916, NM(27), t47915, SITE(30263)); t47915; }); });
(void)({ const Value t47917 = get(K2_27140, NM(186), SITE(30264)); invoke(t47917, NM(119), SITE(30265), nullptr, uint32_t(0)); });
(void)({ const Value t47918 = get(K2_27140, NM(186), SITE(30266)); ({ const Value t47919[] = {({ const Value t47920 = P15_27141; ({ const Value t47921[] = {Value((x_27143 + (std::cos(t_27155) * ((w_27145 + 0.8) + (j_27154 * 0.3)))))}; invoke(t47920, NM(477), SITE(30267), t47921, uint32_t(1)); }); }), ({ const Value t47922 = P15_27141; ({ const Value t47923[] = {Value(((y_27144 + (0.4 * h4_27146)) + ((std::sin((t_27155 * 1.7)) * h4_27146) * 0.8)))}; invoke(t47922, NM(560), SITE(30268), t47923, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27141, NM(302), SITE(30269)))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t47918, NM(275), SITE(30270), t47919, uint32_t(5)); }); });
(void)({ const Value t47924 = get(K2_27140, NM(186), SITE(30271)); invoke(t47924, NM(204), SITE(30272), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// water2 99408
Value f3013(Value K2_27247) { Globals& G = *now_; 
const Value t48176 = K2_27247; needObject(t48176); Value c2_27248 = get(t48176, NM(186), SITE(30415)); Value css12_27249 = get(t48176, NM(555), SITE(30416)); Value mixc18_27250 = get(t48176, NM(556), SITE(30417)); Value L5_27251 = get(t48176, NM(207), SITE(30418)); Value PX_27252 = get(t48176, NM(592), SITE(30419)); Value PY_27253 = get(t48176, NM(593), SITE(30420)); Value f3_27254 = get(t48176, NM(116), SITE(30421)); Value dz_27255 = get(t48176, NM(587), SITE(30422)); Value box11_27256 = get(t48176, NM(476), SITE(30423)); Value right2_27257 = get(t48176, NM(595), SITE(30424)); Value world_27258 = get(t48176, NM(500), SITE(30425)); Value tone3_27259 = get(t48176, NM(372), SITE(30426)); Value sd_27260 = get(world_27258, NM(492), SITE(30427)); Value top3_27262 = Value(array()); double step5_27263 = 12.0;
bool any2_27264 = false;
{ double x_27277 = (num(get(box11_27256, NM(7), SITE(30428))) - 6.0);
for (; ({ double t48178 = x_27277; less(Value(t48178), add(add(right2_27257, Value(6.0)), Value(step5_27263)), 2); }); (void)(x_27277 = (x_27277 + step5_27263))) {
{
Value zf_27278 = Value(330.0); Value X_27279 = Value(0.0);
{ double e_27280 = 0.0;
for (; (e_27280 < 3.0); (e_27280 = (e_27280 + 1.0))) {
{
(void)(X_27279 = ({ Value t48183 = get(K2_27247, NM(103), SITE(30429)); add(t48183, Value((({ double t48182 = ({ double t48181 = x_27277; (t48181 - num(({ const Value t48180[] = {get(K2_27247, NM(103), SITE(30430)), Value(30.0)}; call(PX_27252, undefined, t48180, uint32_t(2)); }))); }); (t48182 * num(add(zf_27278, dz_27255))); }) / num(f3_27254)))); }));
(void)(zf_27278 = element(f3014(X_27279, sd_27260, world_27258), 1.0));
}
} }
if (less(zf_27278, Value(100.0), 1)) {
(void)(any2_27264 = true);
}
(void)({ const Value t48184 = top3_27262; ({ const Value t48185[] = {listed({Value(x_27277), ({ const Value t48186[] = {Value(G.RIVER2_3126), zf_27278}; call(PY_27253, undefined, t48186, uint32_t(2)); }), X_27279, zf_27278})}; invoke(t48184, NM(2), SITE(30431), t48185, uint32_t(1)); }); });
}
} }
if (!any2_27264) {
return undefined;
}
Value y12_27265 = ({ const Value t48187[] = {Value(G.RIVER2_3126), Value(74.0)}; call(PY_27253, undefined, t48187, uint32_t(2)); }); double y02_27266 = num(({ const Value t48188 = global(NM(14), SITE(30432)); ({ Arr* t48189 = array(1); spread(t48189, ({ const Value t48190 = top3_27262; ({ const Value t48191[] = {Value(function(w3016, "", 1, {}, 2))}; invoke(t48190, NM(16), SITE(30433), t48191, uint32_t(1)); }); })); const Value t48189r = invoke(t48188, NM(134), SITE(30434), t48189->a, uint32_t(t48189->n)); keep(t48189); t48189r; }); })); Value g_27267 = ({ const Value t48192 = c2_27248; ({ const Value t48193[] = {Value(0.0), Value(y02_27266), Value(0.0), Value(Jmax(num(y12_27265), (y02_27266 + 4.0)))}; invoke(t48192, NM(301), SITE(30435), t48193, uint32_t(4)); }); }); Value trees4_27268 = ({ const Value t48194[] = {({ const Value t48195[] = {Value(480.0), ({ const Value t48196 = L5_27251; ({ const Value t48197[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48196, NM(193), SITE(30436), t48197, uint32_t(1)); }); })}; call(tone3_27259, undefined, t48195, uint32_t(2)); }), get(L5_27251, NM(104), SITE(30437)), Value(0.3)}; call(mixc18_27250, undefined, t48194, uint32_t(3)); }); Value sky3_27269 = ({ const Value t48198[] = {get(L5_27251, NM(13), SITE(30438)), get(L5_27251, NM(579), SITE(30439)), Value(0.6)}; call(mixc18_27250, undefined, t48198, uint32_t(3)); }); Value mud_27270 = ({ const Value t48199[] = {sky3_27269, ({ const Value t48200 = L5_27251; ({ const Value t48201[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48200, NM(193), SITE(30440), t48201, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27250, undefined, t48199, uint32_t(3)); });
(void)({ const Value t48202 = g_27267; ({ const Value t48203[] = {Value(0.0), ({ const Value t48204[] = {({ const Value t48205[] = {trees4_27268, mud_27270, Value(0.2)}; call(mixc18_27250, undefined, t48205, uint32_t(3)); })}; call(css12_27249, undefined, t48204, uint32_t(1)); })}; invoke(t48202, NM(45), SITE(30441), t48203, uint32_t(2)); }); });
(void)({ const Value t48206 = g_27267; ({ const Value t48207[] = {Value(0.22), ({ const Value t48208[] = {({ const Value t48209[] = {trees4_27268, mud_27270, Value(0.75)}; call(mixc18_27250, undefined, t48209, uint32_t(3)); })}; call(css12_27249, undefined, t48208, uint32_t(1)); })}; invoke(t48206, NM(45), SITE(30442), t48207, uint32_t(2)); }); });
(void)({ const Value t48210 = g_27267; ({ const Value t48211[] = {Value(0.7), ({ const Value t48212[] = {mud_27270}; call(css12_27249, undefined, t48212, uint32_t(1)); })}; invoke(t48210, NM(45), SITE(30443), t48211, uint32_t(2)); }); });
(void)({ const Value t48213 = g_27267; ({ const Value t48214[] = {Value(1.0), ({ const Value t48215[] = {({ const Value t48216[] = {mud_27270, get(L5_27251, NM(104), SITE(30444)), Value(0.3)}; call(mixc18_27250, undefined, t48216, uint32_t(3)); })}; call(css12_27249, undefined, t48215, uint32_t(1)); })}; invoke(t48213, NM(45), SITE(30445), t48214, uint32_t(2)); }); });

(void)f3017(c2_27248, top3_27262, y12_27265);
(void)({ const Value t48217 = g_27267; set(c2_27248, NM(27), t48217, SITE(30446)); t48217; });
(void)({ const Value t48218 = c2_27248; invoke(t48218, NM(204), SITE(30447), nullptr, uint32_t(0)); });
(void)f524(K2_27247, 0.7);
(void)({ const Value t48219 = c2_27248; invoke(t48219, NM(35), SITE(30448), nullptr, uint32_t(0)); });
(void)f3017(c2_27248, top3_27262, y12_27265);
(void)({ const Value t48220 = c2_27248; invoke(t48220, NM(121), SITE(30449), nullptr, uint32_t(0)); });
(void)({ const Value t48221 = c2_27248; invoke(t48221, NM(119), SITE(30450), nullptr, uint32_t(0)); });
(void)({ const Value t48222 = top3_27262; ({ const Value t48223[] = {Value(function(w3018, "", 2, {c2_27248}, 2))}; invoke(t48222, NM(21), SITE(30451), t48223, uint32_t(1)); }); });
(void)({ const Value t48228 = ({ const Value t48224[] = {({ const Value t48225[] = {Value(330.0), ({ const Value t48226 = L5_27251; ({ const Value t48227[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48226, NM(193), SITE(30452), t48227, uint32_t(1)); }); })}; call(tone3_27259, undefined, t48225, uint32_t(2)); }), Value(0.8)}; call(css12_27249, undefined, t48224, uint32_t(2)); }); set(c2_27248, NM(289), t48228, SITE(30453)); t48228; });
(void)({ const double t48229 = 2.4; set(c2_27248, NM(290), Value(t48229), SITE(30454)); t48229; });
(void)({ const Value t48230 = c2_27248; invoke(t48230, NM(291), SITE(30455), nullptr, uint32_t(0)); });
{ double j_27287 = std::floor(((num(get(K2_27247, NM(103), SITE(30456))) - 300.0) / 420.0));
for (; ({ double t48232 = j_27287; (t48232 <= (num(add(get(K2_27247, NM(103), SITE(30457)), Value(500.0))) / 420.0)); }); (j_27287 = (j_27287 + 1.0))) {
{
if (less(({ const Value t48233[] = {sd_27260, Value(1840.0), Value(j_27287)}; call(G.hash_268, undefined, t48233, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27288 = (num(({ double t48235 = j_27287; add(Value(t48235), ({ const Value t48234[] = {sd_27260, Value(1841.0), Value(j_27287)}; call(G.hash_268, undefined, t48234, uint32_t(3)); })); })) * 420.0); const Value t48236 = listOf(f3014(Value(X_27288), sd_27260, world_27258)); Value a2_27289 = element(t48236, 0.0); Value b_27290 = element(t48236, 1.0);
if (less(b_27290, Value(200.0), 0)) {
continue;
}
Value z_27291 = ({ const Value t48237[] = {a2_27289, b_27290, Value((0.35 + (0.4 * num(({ const Value t48238[] = {sd_27260, Value(1842.0), Value(j_27287)}; call(G.hash_268, undefined, t48238, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48237, uint32_t(3)); }); double m3_27292 = (num(f3_27254) / num(add(z_27291, dz_27255))); double w_27293 = ((18.0 + (26.0 * num(({ const Value t48239[] = {sd_27260, Value(1843.0), Value(j_27287)}; call(G.hash_268, undefined, t48239, uint32_t(3)); })))) * m3_27292); Value x_27294 = ({ const Value t48240[] = {Value(X_27288), z_27291}; call(PX_27252, undefined, t48240, uint32_t(2)); }); Value y_27295 = ({ const Value t48241[] = {Value(G.RIVER2_3126), z_27291}; call(PY_27253, undefined, t48241, uint32_t(2)); });
(void)({ const Value t48242 = c2_27248; invoke(t48242, NM(119), SITE(30458), nullptr, uint32_t(0)); });
(void)({ const Value t48243 = c2_27248; ({ const Value t48244[] = {x_27294, y_27295, Value(w_27293), Value(Jmax(1.3, (0.9 * m3_27292))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48243, NM(324), SITE(30459), t48244, uint32_t(7)); }); });
(void)({ const Value t48249 = ({ const Value t48245[] = {({ const Value t48246[] = {z_27291, ({ const Value t48247 = L5_27251; ({ const Value t48248[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48247, NM(193), SITE(30460), t48248, uint32_t(1)); }); })}; call(tone3_27259, undefined, t48246, uint32_t(2)); }), Value(0.95)}; call(css12_27249, undefined, t48245, uint32_t(2)); }); set(c2_27248, NM(27), t48249, SITE(30461)); t48249; });
(void)({ const Value t48250 = c2_27248; invoke(t48250, NM(204), SITE(30462), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48251[] = {K2_27247, made(SHAPE(524), {Value(G.RIVER2_3126), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7345, undefined, t48251, uint32_t(2)); });
(void)({ const Value t48252 = c2_27248; invoke(t48252, NM(40), SITE(30463), nullptr, uint32_t(0)); });
return undefined;
}
// function 99561
Value w3028(const Call& c) { (void)c;   const Value c2_27371 = c.fn->held_()[0]; const Value x_27390 = c.fn->held_()[1]; const double m3_27391 = num(c.fn->held_()[2]); const Value PY_27383 = c.fn->held_()[3]; const Value base11_27392 = c.fn->held_()[4]; const double z_27386 = num(c.fn->held_()[5]);  const Value t48541 = listOf(c[0]); Value a2_27401 = element(t48541, 0.0); Value h4_27402 = element(t48541, 1.0); Value i_27403 = c[1]; 
return ({ const Value t48542 = c2_27371; const Value t48543 = element(t48542, (truthy(i_27403) ? TX(257) : TX(258))); ({ const Value t48544[] = {add(x_27390, Value(((num(a2_27401) * 1000.0) * m3_27391))), ({ const Value t48545[] = {add(base11_27392, Value(((num(h4_27402) - 1000.0) * 1.12))), Value(z_27386)}; call(PY_27383, undefined, t48545, uint32_t(2)); })}; call(t48543, t48542, t48544, uint32_t(2)); }); });
}
// paddies 100932
Value f3074(Value K2_27723, Value n3_27724, Value z_27725, Value i0_27726, Value N8_27727, Value x02_27728, Value dx_27729, Value SP_27730, Value Y_27731) { Globals& G = *now_; 
const Value t49106 = K2_27723; needObject(t49106); Value c2_27732 = get(t49106, NM(186), SITE(31006)); Value L5_27733 = get(t49106, NM(207), SITE(31007)); Value css12_27734 = get(t49106, NM(555), SITE(31008)); Value mixc18_27735 = get(t49106, NM(556), SITE(31009)); Value world_27736 = get(t49106, NM(500), SITE(31010)); Value land2_27737 = get(t49106, NM(104), SITE(31011)); Value PX_27738 = get(t49106, NM(592), SITE(31012)); Value PY_27739 = get(t49106, NM(593), SITE(31013)); Value tone3_27740 = get(t49106, NM(372), SITE(31014)); Value W9_27741 = element(G.PLOT_3209, z_27725); Value z2_27742 = ({ const Value t49109 = ({ Value t49107 = G.ROWS4_3168; element(t49107, add(n3_27724, Value(1.0))); }); !t49109.none() ? t49109 : add(({ const Value t49108[] = {get(K2_27723, NM(500), SITE(31015)), get(K2_27723, NM(103), SITE(31016)), Value((-1.0))}; call(G.tarAt_1498, undefined, t49108, uint32_t(3)); }), Value(4.5)); }); Value sd_27743 = get(world_27736, NM(492), SITE(31017)); Value d0_27744 = ({ const Value t49110[] = {K2_27723}; call(G.dayOf_3172, undefined, t49110, uint32_t(1)); }); double dx2_27745 = ({ double t49111 = (num(get(K2_27723, NM(1589), SITE(31018))) * num(z2_27742)); (t49111 / num(get(K2_27723, NM(116), SITE(31019)))); }); Value bunds_27748 = Value(array()); Value row9_27749 = Value(object()); double m3_27750 = ({ Value t49112 = get(K2_27723, NM(116), SITE(31020)); (num(t49112) / num(add(z2_27742, get(K2_27723, NM(587), SITE(31021))))); });
{ Box* i_27756 = box(Value((std::floor(((num(i0_27726) * num(dx_27729)) / num(W9_27741))) - 1.0))); double b_27757 = (std::ceil(((num(add(i0_27726, N8_27727)) * num(dx_27729)) / num(W9_27741))) + 1.0);
for (bool t49113 = false;; t49113 = true) { if (t49113) { i_27756 = box(i_27756->v); (i_27756->v = Value((num(i_27756->v) + 1.0)));
 } if (!less(i_27756->v, Value(b_27757), 2)) break;
{
double X_27759 = (num(({ Value t49114 = i_27756->v; add(t49114, Value((0.22 * num(f3077(9.0, sd_27743, i_27756, n3_27724))))); })) * num(W9_27741)); double xb_27760 = (num(({ Value t49116 = add(i_27756->v, Value(1.0)); add(t49116, Value((0.22 * num(({ const Value t49115[] = {sd_27743, Value(1409.0), add(i_27756->v, Value(1.0)), n3_27724}; call(G.hash_268, undefined, t49115, uint32_t(4)); }))))); })) * num(W9_27741));
if (((less(({ const Value t49117 = world_27736; ({ const Value t49118[] = {Value(((X_27759 + xb_27760) / 2.0)), Value(function(w3078, "", 1, {}, 2))}; invoke(t49117, NM(267), SITE(31022), t49118, uint32_t(2)); }); }), Value(0.75), 0) || less(f3077(0.0, sd_27743, i_27756, n3_27724), Value(0.93), 1)) || less(({ const Value t49119 = land2_27737; ({ const Value t49120[] = {Value(X_27759), z_27725}; invoke(t49119, NM(599), SITE(31023), t49120, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27761 = ({ const Value t49121[] = {Value(X_27759), z_27725}; call(PX_27738, undefined, t49121, uint32_t(2)); }); Value r12_27762 = ({ const Value t49122[] = {Value(xb_27760), z_27725}; call(PX_27738, undefined, t49122, uint32_t(2)); }); Value l2_27763 = ({ const Value t49123[] = {Value(X_27759), z2_27742}; call(PX_27738, undefined, t49123, uint32_t(2)); }); Value r22_27764 = ({ const Value t49124[] = {Value(xb_27760), z2_27742}; call(PX_27738, undefined, t49124, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27762), num(r22_27764))), get(get(K2_27723, NM(476), SITE(31024)), NM(7), SITE(31025)), 0) || less(Value(Jmin(num(l1_27761), num(l2_27763))), get(K2_27723, NM(595), SITE(31026)), 1))) {
continue;
}
Value ya_27765 = f3075(X_27759, dx_27729, i0_27726, N8_27727, Y_27731); Value yb_27766 = f3075(xb_27760, dx_27729, i0_27726, N8_27727, Y_27731); Value yc_27767 = f3076(X_27759, PY_27739, n3_27724, land2_27737, K2_27723, dx2_27745, z2_27742); Value yd_27768 = f3076(xb_27760, PY_27739, n3_27724, land2_27737, K2_27723, dx2_27745, z2_27742);
if ((less(yc_27767, add(ya_27765, Value(0.8)), 0) && less(yd_27768, add(yb_27766, Value(0.8)), 0))) {
continue;
}
const Value t49125 = listOf(f3073(add(d0_27744, Value(((num(f3077(1.0, sd_27743, i_27756, n3_27724)) - 0.5) * 34.0))), undefined)); Value k_27769 = element(t49125, 0.0); Value u_27770 = element(t49125, 1.0);
bool wet7_27773 = ((equal(k_27769, TX(496)) || equal(k_27769, TX(50))) || ((equal(k_27769, TX(2181)) && less(get(get(K2_27723, NM(501), SITE(31027)), NM(754), SITE(31028)), Value(0.4), 1)) && less(f3077(2.0, sd_27743, i_27756, n3_27724), Value(0.6), 0)));
(void)f3080(0.0, 1.0, 0.0, 1.0, c2_27732, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768);
if (wet7_27773) {
{
(void)({ const Value t49127 = ({ const Value t49126[] = {K2_27723}; call(G.sheen_3208, undefined, t49126, uint32_t(1)); }); set(c2_27732, NM(27), t49127, SITE(31029)); t49127; });
(void)({ const Value t49128[] = {Value(function(w3081, "", 0, {c2_27732}, 2))}; call(G.plain2_1087, undefined, t49128, uint32_t(1)); });
if (equal(k_27769, TX(50))) {
{
(void)({ const Value t49133 = ({ const Value t49129[] = {({ const Value t49130[] = {z_27725, ({ const Value t49131 = L5_27733; ({ const Value t49132[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49131, NM(193), SITE(31030), t49132, uint32_t(1)); }); })}; call(tone3_27740, undefined, t49130, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27770))))}; call(css12_27734, undefined, t49129, uint32_t(2)); }); set(c2_27732, NM(27), t49133, SITE(31031)); t49133; });
(void)({ const Value t49134[] = {Value(function(w3082, "", 0, {c2_27732}, 2))}; call(G.plain2_1087, undefined, t49134, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27782 = (equal(k_27769, TX(57)) ? ({ const Value t49135[] = {({ const Value t49136[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27770}; call(mixc18_27735, undefined, t49136, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3077(3.0, sd_27743, i_27756, n3_27724)) * 0.5))}; call(mixc18_27735, undefined, t49135, uint32_t(3)); }) : (equal(k_27769, TX(2180)) ? ({ const Value t49137[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49138[] = {add(u_27770, Value((0.3 * (num(f3077(3.0, sd_27743, i_27756, n3_27724)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49138, uint32_t(3)); })}; call(mixc18_27735, undefined, t49137, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49145 = ({ const Value t49139[] = {({ const Value t49140[] = {z_27725, ({ const Value t49141 = L5_27733; ({ const Value t49142[] = {({ const Value t49143 = K2_27723; ({ const Value t49144[] = {q2_27782}; invoke(t49143, NM(628), SITE(31032), t49144, uint32_t(1)); }); })}; invoke(t49141, NM(193), SITE(31033), t49142, uint32_t(1)); }); })}; call(tone3_27740, undefined, t49140, uint32_t(2)); })}; call(css12_27734, undefined, t49139, uint32_t(1)); }); set(c2_27732, NM(27), t49145, SITE(31034)); t49145; });
(void)({ const Value t49146[] = {Value(function(w3083, "", 0, {c2_27732}, 2))}; call(G.plain2_1087, undefined, t49146, uint32_t(1)); });
}
}
if ((less(z_27725, Value(260.0), 2) && less(get(L5_27733, NM(576), SITE(31035)), Value(0.05), 1))) {
{
Value e1_27783 = ({ const Value t49147[] = {Value(Jround(({ double t49148 = (num(r22_27764) - num(l2_27763)); (t49148 / (equal(k_27769, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49147, uint32_t(3)); }); Value col_27784 = (equal(k_27769, TX(50)) ? ({ const Value t49149 = L5_27733; ({ const Value t49150[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49149, NM(193), SITE(31036), t49150, uint32_t(1)); }); }) : (equal(k_27769, TX(496)) ? ({ const Value t49151 = L5_27733; ({ const Value t49152[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49151, NM(193), SITE(31037), t49152, uint32_t(1)); }); }) : (equal(k_27769, TX(2181)) ? ({ const Value t49153 = L5_27733; ({ const Value t49154[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49153, NM(193), SITE(31038), t49154, uint32_t(1)); }); }) : (equal(k_27769, TX(2180)) ? ({ const Value t49155 = L5_27733; ({ const Value t49156[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49155, NM(193), SITE(31039), t49156, uint32_t(1)); }); }) : ({ const Value t49157 = L5_27733; ({ const Value t49158[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49157, NM(193), SITE(31040), t49158, uint32_t(1)); }); }))))); Value key7_27785 = k_27769;
Value G22_27786 = ({ const Value t49160 = row9_27749; const Value t49161 = key7_27785; Value t49159 = element(t49160, t49161); if (!truthy(t49159)) { t49159 = made(SHAPE(528), {col_27784, Value(array())}); put(t49160, t49161, t49159); } t49159; });
{ double e_27787 = 1.0;
for (; less(Value(e_27787), e1_27783, 0); (e_27787 = (e_27787 + 1.0))) {
if ((!equal(k_27769, TX(496)) || (Jmod(e_27787, 4.0) == 0.0))) {
(void)({ const Value t49163 = get(G22_27786, NM(117), SITE(31041)); ({ const Value t49164[] = {listed({f3079((e_27787 / num(e1_27783)), 0.04, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768), f3079(({ double t49165 = (e_27787 / num(e1_27783)); (t49165 + (0.012 * (num(f3077(4.0, sd_27743, i_27756, n3_27724)) - 0.5))); }), 0.97, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)})}; invoke(t49163, NM(2), SITE(31042), t49164, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49166 = bunds_27748; ({ const Value t49167[] = {listed({f3079(0.0, 0.0, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768), f3079(0.0, 1.0, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)}), listed({f3079(0.0, 1.0, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768), f3079(1.0, 1.0, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)})}; invoke(t49166, NM(2), SITE(31043), t49167, uint32_t(2)); }); });
if ((less(f3077(5.0, sd_27743, i_27756, n3_27724), Value(0.5), 0) && less(z_27725, Value(400.0), 0))) {
(void)({ const Value t49168 = bunds_27748; ({ const Value t49169[] = {listed({f3079(0.0, 0.5, l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768), f3079(1.0, (0.46 + (0.1 * num(f3077(6.0, sd_27743, i_27756, n3_27724)))), l1_27761, r12_27762, l2_27763, r22_27764, ya_27765, yb_27766, yc_27767, yd_27768)})}; invoke(t49168, NM(2), SITE(31044), t49169, uint32_t(1)); }); });
}
}
} }
for (Keys t49170(row9_27749); t49170.next();) { Value k_27788 = t49170.now();
{
Value q2_27789 = element(row9_27749, k_27788);
(void)({ const Value t49171 = c2_27732; invoke(t49171, NM(119), SITE(31045), nullptr, uint32_t(0)); });
for (Walk t49172(get(q2_27789, NM(117), SITE(31046))); t49172.next();) { const Value t49173 = listOf(t49172.now()); Value a2_27790 = element(t49173, 0.0); Value b_27791 = element(t49173, 1.0);
{
(void)({ const Value t49174 = c2_27732; ({ const Value t49175[] = {element(a2_27790, 0.0), element(a2_27790, 1.0)}; invoke(t49174, NM(326), SITE(31047), t49175, uint32_t(2)); }); });
(void)({ const Value t49176 = c2_27732; ({ const Value t49177[] = {element(b_27791, 0.0), element(b_27791, 1.0)}; invoke(t49176, NM(276), SITE(31048), t49177, uint32_t(2)); }); });
}
}
if (equal(k_27788, TX(50))) {
(void)({ const Value t49178 = c2_27732; ({ const Value t49179[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49178, NM(445), SITE(31049), t49179, uint32_t(1)); }); });
}
(void)({ const Value t49181 = ({ const Value t49180[] = {get(q2_27789, NM(178), SITE(31050)), Value((equal(k_27788, TX(50)) ? 0.8 : 0.3))}; call(css12_27734, undefined, t49180, uint32_t(2)); }); set(c2_27732, NM(289), t49181, SITE(31051)); t49181; });
(void)({ const double t49182 = (equal(k_27788, TX(50)) ? 1.1 : 0.7); set(c2_27732, NM(290), Value(t49182), SITE(31052)); t49182; });
(void)({ const Value t49183 = c2_27732; invoke(t49183, NM(291), SITE(31053), nullptr, uint32_t(0)); });
(void)({ const Value t49184 = c2_27732; ({ const Value t49185[] = {Value(array())}; invoke(t49184, NM(445), SITE(31054), t49185, uint32_t(1)); }); });
}
}
(void)({ const Value t49186 = c2_27732; invoke(t49186, NM(119), SITE(31055), nullptr, uint32_t(0)); });
for (Walk t49187(bunds_27748); t49187.next();) { const Value t49188 = listOf(t49187.now()); Value a2_27792 = element(t49188, 0.0); Value b_27793 = element(t49188, 1.0);
{
(void)({ const Value t49189 = c2_27732; ({ const Value t49190[] = {element(a2_27792, 0.0), element(a2_27792, 1.0)}; invoke(t49189, NM(326), SITE(31056), t49190, uint32_t(2)); }); });
(void)({ const Value t49191 = c2_27732; ({ const Value t49192[] = {element(b_27793, 0.0), element(b_27793, 1.0)}; invoke(t49191, NM(276), SITE(31057), t49192, uint32_t(2)); }); });
}
}
Value w_27751 = ({ const Value t49193[] = {Value((0.34 * m3_27750)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49193, uint32_t(3)); });
(void)({ const Value t49199 = ({ const Value t49194[] = {({ const Value t49195[] = {({ const Value t49196[] = {z_27725, ({ const Value t49197 = L5_27733; ({ const Value t49198[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49197, NM(193), SITE(31058), t49198, uint32_t(1)); }); })}; call(tone3_27740, undefined, t49196, uint32_t(2)); }), get(L5_27733, NM(104), SITE(31059)), Value(0.25)}; call(mixc18_27735, undefined, t49195, uint32_t(3)); }), Value(0.95)}; call(css12_27734, undefined, t49194, uint32_t(2)); }); set(c2_27732, NM(289), t49199, SITE(31060)); t49199; });
(void)({ const Value t49200 = w_27751; set(c2_27732, NM(290), t49200, SITE(31061)); t49200; });
(void)({ const Value t49201 = c2_27732; invoke(t49201, NM(291), SITE(31062), nullptr, uint32_t(0)); });
if (less(z_27725, Value(200.0), 0)) {
{
(void)({ const Value t49203 = ({ const Value t49202[] = {get(K2_27723, NM(49), SITE(31063)), Value(0.22)}; call(css12_27734, undefined, t49202, uint32_t(2)); }); set(c2_27732, NM(289), t49203, SITE(31064)); t49203; });
(void)({ const double t49204 = 0.7; set(c2_27732, NM(290), Value(t49204), SITE(31065)); t49204; });
(void)({ const Value t49205 = c2_27732; invoke(t49205, NM(291), SITE(31066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101335
Value w3111(const Call& c) { (void)c;   const Value tall2_28053 = c.fn->held_()[0];  Value q2_28075 = c[0]; 
return Value(({ Value t49912 = element(q2_28075, 2.0); less(t49912, Value((num(element(tall2_28053, 0.0)) * 0.5)), 1); }));
}
// bad 101512
Value f3134(Value X_28237, Value world_28220) { 
return ({ const Value t50183 = world_28220; ({ const Value t50184[] = {X_28237, Value(function(w3135, "", 1, {}, 2))}; invoke(t50183, NM(267), SITE(31650), t50184, uint32_t(2)); }); });
}
// mat5 105329
Value f3229(Value q2_29171, Value K2_29158, Value z_29166) { 
return ({ const Value t52155 = K2_29158; ({ const Value t52156[] = {({ const Value t52157 = K2_29158; ({ const Value t52158[] = {({ const Value t52159 = K2_29158; ({ const Value t52160[] = {z_29166, ({ const Value t52161 = get(K2_29158, NM(207), SITE(32714)); ({ const Value t52162[] = {q2_29171}; invoke(t52161, NM(193), SITE(32715), t52162, uint32_t(1)); }); })}; invoke(t52159, NM(372), SITE(32716), t52160, uint32_t(2)); }); }), get(get(K2_29158, NM(207), SITE(32717)), NM(104), SITE(32718)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29158, NM(207), SITE(32719)), NM(576), SITE(32720)))))))}; invoke(t52157, NM(556), SITE(32721), t52158, uint32_t(3)); }); })}; invoke(t52155, NM(555), SITE(32722), t52156, uint32_t(1)); }); });
}
Value w3229(const Call& c) { (void)c; const Value K2_29158 = c.fn->held_()[0]; const Value z_29166 = c.fn->held_()[1]; return Value(f3229(c[0], K2_29158, z_29166)); }
// falls 116980
Value f3437(Value K2_31008, Value Q6_31009, Value X_31010, double z_31011, double w_31012, double H7_31013, Value seed2_31014) { Globals& G = *now_; 
if (truthy(get(K2_31008, NM(1720), SITE(35142)))) {
{
(void)({ const Value t56309 = K2_31008; ({ const Value t56310[] = {TX(2303), made(SHAPE(555), {X_31010, Value(z_31011), Value(w_31012), Value(H7_31013), seed2_31014})}; invoke(t56309, NM(1720), SITE(35143), t56310, uint32_t(2)); }); });
return undefined;
}
}
const Value t56311 = K2_31008; needObject(t56311); Value c2_31015 = get(t56311, NM(186), SITE(35144)); Value time_31016 = get(t56311, NM(502), SITE(35145)); Value f3_31017 = get(t56311, NM(116), SITE(35146)); Value dz_31018 = get(t56311, NM(587), SITE(35147)); double m3_31019 = (num(f3_31017) / num(add(Value(z_31011), dz_31018))); Value x_31020 = ({ const Value t56312 = K2_31008; ({ const Value t56313[] = {X_31010, Value(z_31011)}; invoke(t56312, NM(592), SITE(35148), t56313, uint32_t(2)); }); }); Value y02_31021 = ({ const Value t56314 = K2_31008; ({ const Value t56315[] = {add(({ const Value t56316 = Q6_31009; ({ const Value t56317[] = {X_31010}; invoke(t56316, NM(640), SITE(35149), t56317, uint32_t(1)); }); }), Value(H7_31013)), Value(z_31011)}; invoke(t56314, NM(593), SITE(35150), t56315, uint32_t(2)); }); }); Value y12_31022 = ({ const Value t56318 = K2_31008; ({ const Value t56319[] = {({ const Value t56320 = Q6_31009; ({ const Value t56321[] = {X_31010}; invoke(t56320, NM(640), SITE(35151), t56321, uint32_t(1)); }); }), Value(z_31011)}; invoke(t56318, NM(593), SITE(35152), t56319, uint32_t(2)); }); }); double W9_31023 = (w_31012 * m3_31019);
if ((less(x_31020, Value((num(get(get(K2_31008, NM(476), SITE(35153)), NM(7), SITE(35154))) - (W9_31023 * 3.0))), 0) || less(x_31020, add(get(K2_31008, NM(595), SITE(35155)), Value((W9_31023 * 3.0))), 1))) {
return undefined;
}
Value col_31024 = ({ const Value t56322 = K2_31008; ({ const Value t56323[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31008, NM(207), SITE(35156)), NM(576), SITE(35157))))))}; invoke(t56322, NM(556), SITE(35158), t56323, uint32_t(3)); }); }); Value g_31025 = ({ const Value t56324 = c2_31015; ({ const Value t56325[] = {Value(0.0), y02_31021, Value(0.0), y12_31022}; invoke(t56324, NM(301), SITE(35159), t56325, uint32_t(4)); }); });
(void)({ const Value t56326 = g_31025; ({ const Value t56327[] = {Value(0.0), ({ const Value t56328 = K2_31008; ({ const Value t56329[] = {col_31024, Value(0.85)}; invoke(t56328, NM(555), SITE(35160), t56329, uint32_t(2)); }); })}; invoke(t56326, NM(45), SITE(35161), t56327, uint32_t(2)); }); });
(void)({ const Value t56330 = g_31025; ({ const Value t56331[] = {Value(0.7), ({ const Value t56332 = K2_31008; ({ const Value t56333[] = {col_31024, Value(0.55)}; invoke(t56332, NM(555), SITE(35162), t56333, uint32_t(2)); }); })}; invoke(t56330, NM(45), SITE(35163), t56331, uint32_t(2)); }); });
(void)({ const Value t56334 = g_31025; ({ const Value t56335[] = {Value(1.0), ({ const Value t56336 = K2_31008; ({ const Value t56337[] = {col_31024, Value(0.25)}; invoke(t56336, NM(555), SITE(35164), t56337, uint32_t(2)); }); })}; invoke(t56334, NM(45), SITE(35165), t56335, uint32_t(2)); }); });
(void)({ const Value t56338 = g_31025; set(c2_31015, NM(27), t56338, SITE(35166)); t56338; });
(void)({ const Value t56339 = c2_31015; invoke(t56339, NM(119), SITE(35167), nullptr, uint32_t(0)); });
(void)({ const Value t56340 = c2_31015; ({ const Value t56341[] = {Value((num(x_31020) - (W9_31023 * 0.4))), y02_31021}; invoke(t56340, NM(326), SITE(35168), t56341, uint32_t(2)); }); });
(void)({ const Value t56342 = c2_31015; ({ const Value t56343[] = {add(x_31020, Value((W9_31023 * 0.4))), y02_31021}; invoke(t56342, NM(276), SITE(35169), t56343, uint32_t(2)); }); });
(void)({ const Value t56344 = c2_31015; ({ const Value t56345[] = {add(x_31020, Value((W9_31023 * 0.62))), y12_31022}; invoke(t56344, NM(276), SITE(35170), t56345, uint32_t(2)); }); });
(void)({ const Value t56346 = c2_31015; ({ const Value t56347[] = {Value((num(x_31020) - (W9_31023 * 0.62))), y12_31022}; invoke(t56346, NM(276), SITE(35171), t56347, uint32_t(2)); }); });
(void)({ const Value t56348 = c2_31015; invoke(t56348, NM(204), SITE(35172), nullptr, uint32_t(0)); });
(void)({ const Value t56349 = c2_31015; invoke(t56349, NM(119), SITE(35173), nullptr, uint32_t(0)); });
{ double i_31026 = 0.0;
for (; (i_31026 < 12.0); (i_31026 = (i_31026 + 1.0))) {
{
const Value t56351 = listOf(f418(time_31016, Value(0.16), Value(i_31026), seed2_31014)); Value u_31027 = element(t56351, 0.0); Value r4_31028 = element(t56351, 1.0); Value q2_31029 = add(x_31020, Value(({ double t56353 = ((num(({ const Value t56352[] = {Value(1.0)}; call(r4_31028, undefined, t56352, uint32_t(1)); })) - 0.5) * W9_31023); (t56353 * (0.8 + (0.4 * num(u_31027)))); }))); Value Y_31030 = ({ const Value t56354[] = {y02_31021, y12_31022, Value(({ double t56355 = ((num(u_31027) * num(u_31027)) * 0.4); (t56355 + (num(u_31027) * 0.6)); }))}; call(G.mix3_265, undefined, t56354, uint32_t(3)); });
(void)({ const Value t56356 = c2_31015; ({ const Value t56357[] = {q2_31029, Y_31030}; invoke(t56356, NM(326), SITE(35174), t56357, uint32_t(2)); }); });
(void)({ const Value t56358 = c2_31015; ({ const Value t56359[] = {q2_31029, Value(Jmin(num(y12_31022), num(add(Y_31030, Value(((num(y12_31022) - num(y02_31021)) * 0.09))))))}; invoke(t56358, NM(276), SITE(35175), t56359, uint32_t(2)); }); });
}
} }
(void)({ const Value t56362 = ({ const Value t56360 = K2_31008; ({ const Value t56361[] = {G.WHITE20_3678, Value(0.5)}; invoke(t56360, NM(555), SITE(35176), t56361, uint32_t(2)); }); }); set(c2_31015, NM(289), t56362, SITE(35177)); t56362; });
(void)({ const double t56363 = 0.9; set(c2_31015, NM(290), Value(t56363), SITE(35178)); t56363; });
(void)({ const Value t56364 = c2_31015; invoke(t56364, NM(291), SITE(35179), nullptr, uint32_t(0)); });
{ double i_31031 = 0.0;
for (; (i_31031 < 4.0); (i_31031 = (i_31031 + 1.0))) {
(void)({ const Value t56366[] = {K2_31008, ({ Value t56368 = add(x_31020, Value((((i_31031 - 1.5) * W9_31023) * 0.5))); add(t56368, Value((std::sin(({ double t56367 = (num(time_31016) * 0.4); (t56367 + i_31031); })) * 3.0))); }), Value((num(y12_31022) - (((2.0 + (Jmod(i_31031, 2.0) * 3.0)) * m3_31019) * 2.0))), Value(((W9_31023 * 0.9) + 5.0)), col_31024, Value(0.2)}; call(G.glow3_3175, undefined, t56366, uint32_t(6)); });
} }
return undefined;
}
// t 117043
Value f3443(Value q2_31060, Value K2_31050, Value n3_31058) { Globals& G = *now_; 
Value v_31061 = ({ const Value t56425[] = {q2_31060}; call(G.hx5_3680, undefined, t56425, uint32_t(1)); });
return ({ const Value t56426 = K2_31050; ({ const Value t56427[] = {({ const Value t56428 = K2_31050; ({ const Value t56429[] = {({ const Value t56430 = K2_31050; ({ const Value t56431[] = {({ const Value t56432 = get(K2_31050, NM(207), SITE(35237)); ({ const Value t56433[] = {v_31061}; invoke(t56432, NM(193), SITE(35238), t56433, uint32_t(1)); }); }), listed({Value(((num(element(v_31061, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31061, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31061, 2.0)) * 0.68) + 3.0))}), n3_31058}; invoke(t56430, NM(556), SITE(35239), t56431, uint32_t(3)); }); }), get(get(K2_31050, NM(207), SITE(35240)), NM(104), SITE(35241)), Value(0.06)}; invoke(t56428, NM(556), SITE(35242), t56429, uint32_t(3)); }); })}; invoke(t56426, NM(555), SITE(35243), t56427, uint32_t(1)); }); });
}
Value w3443(const Call& c) { (void)c; const Value K2_31050 = c.fn->held_()[0]; const Value n3_31058 = c.fn->held_()[1]; return Value(f3443(c[0], K2_31050, n3_31058)); }
// function 117115
Value w3453(const Call& c) { (void)c;     Value v_31130 = c[0]; 
return Value(((num(v_31130) * 0.5) + 127.0));
}
// function 121361
Value w3738(const Call& c) { (void)c;   const double i_33073 = num(c.fn->held_()[0]); const Value K2_33069 = c.fn->held_()[1];  Value e_33087 = c[0]; 
return Value(Jmod(num(add(Value(f3737(i_33073, K2_33069)), e_33087)), 5.0));
}
// at19 122320
Value f3759(double a2_33236, double v_33237, Value l1_33221, Value r12_33222, Value l2_33223, Value r22_33224, Value ya_33225, Value yb_33226, Value yc_33227, Value yd_33228) { Globals& G = *now_; 
return listed({({ const Value t61356[] = {({ const Value t61357[] = {l1_33221, r12_33222, Value(a2_33236)}; call(G.mix3_265, undefined, t61357, uint32_t(3)); }), ({ const Value t61358[] = {l2_33223, r22_33224, Value(a2_33236)}; call(G.mix3_265, undefined, t61358, uint32_t(3)); }), Value(v_33237)}; call(G.mix3_265, undefined, t61356, uint32_t(3)); }), ({ const Value t61359[] = {({ const Value t61360[] = {ya_33225, yb_33226, Value(a2_33236)}; call(G.mix3_265, undefined, t61360, uint32_t(3)); }), ({ const Value t61361[] = {yc_33227, yd_33228, Value(a2_33236)}; call(G.mix3_265, undefined, t61361, uint32_t(3)); }), Value(v_33237)}; call(G.mix3_265, undefined, t61359, uint32_t(3)); })});
}
// function 123218
Value w3845(const Call& c) { (void)c;   const Value a2_33896 = c.fn->held_()[0]; const Value w_33897 = c.fn->held_()[1]; const double g_33906 = num(c.fn->held_()[2]);  Value __33914 = c[0]; Value e_33915 = c[1]; 
return listed({listed({({ Value t62873 = add(a2_33896, Value(1.0)); add(t62873, Value(({ double t62872 = (num(e_33915) * (num(w_33897) - 2.0)); (t62872 / Jround((num(w_33897) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t62875 = add(a2_33896, Value(1.0)); add(t62875, Value(({ double t62874 = (num(e_33915) * (num(w_33897) - 2.0)); (t62874 / Jround((num(w_33897) / 3.0))); }))); }), Value((g_33906 - 1.0))})});
}
// function 123458
Value w3876(const Call& c) { (void)c;   const double H7_34021 = num(c.fn->held_()[0]); const Value a0_34044 = c.fn->held_()[1]; const Value b0_34045 = c.fn->held_()[2];  Value X_34079 = c[0]; 
return Value((f3866(X_34079, H7_34021, a0_34044, b0_34045) < 4.4));
}
// function 123561
Value w3884(const Call& c) { (void)c;     Value q2_34149 = c[0]; 
return Value(equal(({ Value t63559; t63559 = ({ const Value t63560 = q2_34149; if (t63560.none()) goto L63558; get(t63560, NM(256), SITE(39315)); }); L63558: t63559; }), TX(2392)));
}
// gamehall 124528
Value f3964(Value K2_34745, Value i_34746, Value T6_34747) { Globals& G = *now_; 
Value P15_34748 = ({ const Value t65135[] = {K2_34745, T6_34747}; call(G.at10_4012, undefined, t65135, uint32_t(2)); }); const Value t65136 = K2_34745; needObject(t65136); Value L5_34749 = get(t65136, NM(207), SITE(40067)); Value f3_34750 = ({ const Value t65137[] = {K2_34745}; call(G.near6_3171, undefined, t65137, uint32_t(1)); }); Value s2_34751 = get(i_34746, NM(492), SITE(40068)); Value q2_34752 = ({ Value t65139 = G.BAND_3891; element(t65139, ({ const Value t65138[] = {s2_34751, Value(7.0)}; call(G.mod2_3958, undefined, t65138, uint32_t(2)); })); }); Value q22_34753 = ({ Value t65141 = G.BAND_3891; element(t65141, ({ const Value t65140[] = {add(s2_34751, Value(3.0)), Value(7.0)}; call(G.mod2_3958, undefined, t65140, uint32_t(2)); })); });
(void)({ const Value t65142 = P15_34748; ({ const Value t65143[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65144[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34750, undefined, t65144, uint32_t(1)); })}; invoke(t65142, NM(476), SITE(40069), t65143, uint32_t(5)); }); });
(void)({ const Value t65145 = P15_34748; ({ const Value t65146[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65147[] = {K2_34745, q2_34752, Value(0.9)}; call(G.lit6_3906, undefined, t65147, uint32_t(3)); })}; invoke(t65145, NM(476), SITE(40070), t65146, uint32_t(5)); }); });
(void)({ const Value t65148 = P15_34748; ({ const Value t65149[] = {TX(2523), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65150 = K2_34745; ({ const Value t65151[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65150, NM(555), SITE(40071), t65151, uint32_t(2)); }); })}; invoke(t65148, NM(39), SITE(40072), t65149, uint32_t(5)); }); });
(void)({ const Value t65152 = P15_34748; ({ const Value t65153[] = {({ Value t65155 = listed({TX(2482), TX(2524), TX(2525)}); element(t65155, ({ const Value t65154[] = {s2_34751, Value(3.0)}; call(G.mod2_3958, undefined, t65154, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65156 = K2_34745; ({ const Value t65157[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65156, NM(555), SITE(40073), t65157, uint32_t(2)); }); })}; invoke(t65152, NM(39), SITE(40074), t65153, uint32_t(5)); }); });
(void)({ const Value t65158 = P15_34748; ({ const Value t65159[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65160 = K2_34745; ({ const Value t65161[] = {({ const Value t65162 = K2_34745; ({ const Value t65163[] = {({ const Value t65164 = L5_34749; ({ const Value t65165[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65164, NM(193), SITE(40075), t65165, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65166[] = {K2_34745}; call(G.eve3_3904, undefined, t65166, uint32_t(1)); })))))}; invoke(t65162, NM(556), SITE(40076), t65163, uint32_t(3)); }); })}; invoke(t65160, NM(555), SITE(40077), t65161, uint32_t(1)); }); })}; invoke(t65158, NM(476), SITE(40078), t65159, uint32_t(5)); }); });
(void)({ const Value t65167 = P15_34748; ({ const Value t65168[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65169[] = {K2_34745, q22_34753, Value(0.7)}; call(G.lit6_3906, undefined, t65169, uint32_t(3)); })}; invoke(t65167, NM(476), SITE(40079), t65168, uint32_t(5)); }); });
Value l_34754 = Value(array());
{ double e_34756 = 0.0;
for (; (e_34756 <= 26.0); (e_34756 = (e_34756 + 1.0))) {
(void)({ const Value t65171 = l_34754; ({ const Value t65172[] = {listed({Value(((-19.0) + ((e_34756 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65171, NM(2), SITE(40080), t65172, uint32_t(1)); }); });
} }
(void)({ const Value t65173[] = {K2_34745, P15_34748, l_34754, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65174[] = {K2_34745}; call(G.eve3_3904, undefined, t65174, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65173, uint32_t(6)); });
Value l2_34755 = Value(array());
{ double e_34757 = 0.0;
for (; (e_34757 <= 14.0); (e_34757 = (e_34757 + 1.0))) {
(void)({ const Value t65176 = l2_34755; ({ const Value t65177[] = {listed({Value(((-8.0) + ((e_34757 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65176, NM(2), SITE(40081), t65177, uint32_t(1)); }); });
} }
(void)({ const Value t65178[] = {K2_34745, P15_34748, l2_34755, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65179[] = {K2_34745}; call(G.eve3_3904, undefined, t65179, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65178, uint32_t(6)); });
(void)({ const Value t65180[] = {K2_34745, P15_34748, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34752}; call(G.pole2_4018, undefined, t65180, uint32_t(8)); });
(void)({ const Value t65181[] = {K2_34745, P15_34748, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(646), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3910, undefined, t65181, uint32_t(9)); });
(void)({ const Value t65182[] = {K2_34745, P15_34748, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2526), q22_34753}; call(G.plate5_3910, undefined, t65182, uint32_t(8)); });
{ double e_34758 = 0.0;
for (; (e_34758 < 5.0); (e_34758 = (e_34758 + 1.0))) {
if (less(({ const Value t65184 = T6_34747; ({ const Value t65185[] = {Value((10.0 + e_34758))}; invoke(t65184, NM(61), SITE(40082), t65185, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65186[] = {K2_34745, Value(({ double t65187 = (num(get(i_34746, NM(103), SITE(40083))) - 15.0); (t65187 + (e_34758 * 6.4)); })), Value((num(get(i_34746, NM(493), SITE(40084))) - 4.0)), ({ Value t65189 = listed({TX(2437), TX(2438), TX(139), TX(2440), TX(137)}); element(t65189, ({ const Value t65188[] = {add(s2_34751, Value((e_34758 * 3.0))), Value(5.0)}; call(G.mod2_3958, undefined, t65188, uint32_t(2)); })); }), Value((truthy(double(i32(e_34758) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34751, Value(e_34758))}; call(G.park3_4015, undefined, t65186, uint32_t(6)); });
}
} }
return undefined;
}
Value w3964(const Call& c) { (void)c;  return Value(f3964(c[0], c[1], c[2])); }
// function 125858
Value w3998(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35041 = c.fn->held_()[0];  Value X_35055 = c[0]; 
return ({ const Value t66096[] = {K2_35041, X_35055, Value((-1.0))}; call(G.deckAt2_4043, undefined, t66096, uint32_t(3)); });
}
// bounds 128941
Value f4021(Value c2_35276, double W9_35277, double H7_35278, double least_35279) { if (missing(least_35279)) least_35279 = 24.0; 
Value d_35280 = ({ const Value t66587[] = {get(get(({ const Value t66588 = c2_35276; ({ const Value t66589[] = {Value(0.0), Value(0.0), Value(W9_35277), Value(H7_35278)}; invoke(t66588, NM(242), SITE(40876), t66589, uint32_t(4)); }); }), NM(235), SITE(40877)), NM(1781), SITE(40878))}; construct(global(NM(1782), SITE(40879)), t66587, uint32_t(1)); });
double x02_35281 = W9_35277; double x12_35282 = (-1.0); double y02_35283 = H7_35278; double y12_35284 = (-1.0);
{ double y_35285 = 0.0;
for (; (y_35285 < H7_35278); (y_35285 = (y_35285 + 1.0))) {
{ double x_35286 = 0.0; double i_35287 = (y_35285 * W9_35277);
for (; (x_35286 < W9_35277); (x_35286 = (x_35286 + 1.0)), (i_35287 = (i_35287 + 1.0))) {
if ((double(u32(num(element(d_35280, i_35287))) >> (u32(24.0) & 31)) > least_35279)) {
{
if (({ double t66592 = x_35286; (t66592 < x02_35281); })) {
(void)(x02_35281 = x_35286);
}
if (({ double t66593 = x_35286; (t66593 > x12_35282); })) {
(void)(x12_35282 = x_35286);
}
if (({ double t66594 = y_35285; (t66594 < y02_35283); })) {
(void)(y02_35283 = y_35285);
}
if (({ double t66595 = y_35285; (t66595 > y12_35284); })) {
(void)(y12_35284 = y_35285);
}
}
}
} }
} }
return ((x12_35282 < 0.0) ? null : listed({Value(x02_35281), Value(y02_35283), Value(x12_35282), Value(y12_35284)}));
}
// pt 129504
Value f4102(Value X_35910, Value o_35911, Value y_35912, Value C7_35907, Value sc_35898, Value out10_35900) { Globals& G = *now_; 
Value p_35913 = ({ const Value t67443 = C7_35907; ({ const Value t67444[] = {X_35910}; invoke(t67443, NM(75), SITE(41351), t67444, uint32_t(1)); }); });
if (!truthy(p_35913)) {
(void)({ const Value t67445 = C7_35907; ({ const Value t67446[] = {X_35910, (p_35913 = ({ const Value t67447 = sc_35898; ({ const Value t67448[] = {X_35910, out10_35900}; invoke(t67447, NM(178), SITE(41352), t67448, uint32_t(2)); }); }))}; invoke(t67445, NM(76), SITE(41353), t67446, uint32_t(2)); }); });
}
Value v_35914 = ({ const Value t67449[] = {p_35913, o_35911}; call(G.lay3_4147, undefined, t67449, uint32_t(2)); });
return listed({({ Value t67450 = get(p_35913, NM(7), SITE(41354)); add(t67450, element(v_35914, 0.0)); }), Value((num(y_35912) - num(get(out10_35900, NM(8), SITE(41355))))), ({ Value t67451 = get(p_35913, NM(493), SITE(41356)); add(t67451, element(v_35914, 1.0)); })});
}
// function 129750
Value w4134(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0]; const Value tiled2_36132 = c.fn->held_()[1]; const double j_36117 = num(c.fn->held_()[2]); const Value c2_36130 = c.fn->held_()[3];  Value e_36135 = c[0]; 
return ({ const Value t67994[] = {({ const Value t67995 = sc_36111; ({ const Value t67996[] = {f4133(e_36135, tiled2_36132, j_36117, c2_36130), Value(0.6)}; invoke(t67995, NM(584), SITE(41816), t67996, uint32_t(2)); }); }), get(get(e_36135, NM(1195), SITE(41817)), NM(259), SITE(41818))}; call(G.dim5_4191, undefined, t67994, uint32_t(2)); });
}
// function 129816
Value w4154(const Call& c) { (void)c;   Box* I2_36151 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36154 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36111 = c.fn->held_()[2];  Value e_36180 = c[0]; 
return f4147(e_36180, (({ Value t68049 = get(get(e_36180, NM(1195), SITE(41893)), NM(116), SITE(41894)); equal(t68049, I2_36151->v); }) ? far8_36154->v : get(e_36180, NM(1195), SITE(41892))), sc_36111);
}
// m3 130390
Value f4265(double al_36980, double y_36981, Box* a2_36947, Value b_36952, double u_36977) { Globals& G = *now_; 
Value A3_36982 = ({ const Value t69328 = a2_36947->v; ({ const Value t69329[] = {Value(al_36980), Value(y_36981)}; invoke(t69328, NM(81), SITE(42802), t69329, uint32_t(2)); }); }); Value B14_36983 = ({ const Value t69330 = b_36952; ({ const Value t69331[] = {Value(al_36980), Value(y_36981)}; invoke(t69330, NM(81), SITE(42803), t69331, uint32_t(2)); }); });
return listed({({ const Value t69332[] = {element(A3_36982, 0.0), element(B14_36983, 0.0), Value(u_36977)}; call(G.mix3_265, undefined, t69332, uint32_t(3)); }), ({ const Value t69333[] = {element(A3_36982, 1.0), element(B14_36983, 1.0), Value(u_36977)}; call(G.mix3_265, undefined, t69333, uint32_t(3)); }), ({ const Value t69334[] = {element(A3_36982, 2.0), element(B14_36983, 2.0), Value(u_36977)}; call(G.mix3_265, undefined, t69334, uint32_t(3)); })});
}
// at19 130960
Value f4321(Value p_37384, Value d_37385, Value a2_37376, Value m3_37378, Value S44_37375) { if (missing(d_37385)) d_37385 = Value(0.0); 
return ({ const Value t70000[] = {add(m3_37378, element(p_37384, 0.0)), element(p_37384, 1.0), add(({ const Value t70001 = S44_37375; ({ const Value t70002[] = {element(p_37384, 1.0)}; invoke(t70001, NM(140), SITE(43289), t70002, uint32_t(1)); }); }), d_37385)}; call(a2_37376, undefined, t70000, uint32_t(3)); });
}
// function 131404
Value w4361(const Call& c) { (void)c;   const Value lo_37663 = c.fn->held_()[0];  Value p2_37692 = c[0]; 
return Value((f4352(p2_37692) + 0.45));
}
// slab4 131956
Value f4379(double x02_37857, Value x12_37858, double y_37859, double h4_37860, Value col_37861, double e0_37862, double e1_37863, Value at19_37767, Value sc_37754, Value L5_37755) { Globals& G = *now_; if (missing(e0_37862)) e0_37862 = (-0.75); if (missing(e1_37863)) e1_37863 = 0.35; 
(void)({ Value t70742 = ({ const Value t70738[] = {Value(x02_37857), Value(y_37859), Value(e0_37862)}; call(at19_37767, undefined, t70738, uint32_t(3)); }); Value t70743 = ({ const Value t70739[] = {x12_37858, Value(y_37859), Value(e0_37862)}; call(at19_37767, undefined, t70739, uint32_t(3)); }); Value t70744 = ({ const Value t70740[] = {x12_37858, Value((y_37859 + h4_37860)), Value(e0_37862)}; call(at19_37767, undefined, t70740, uint32_t(3)); }); f4373(t70742, t70743, t70744, ({ const Value t70741[] = {Value(x02_37857), Value((y_37859 + h4_37860)), Value(e0_37862)}; call(at19_37767, undefined, t70741, uint32_t(3)); }), col_37861, L5_37755); });
(void)({ Value t70752 = ({ const Value t70745[] = {Value(x02_37857), Value((y_37859 + h4_37860)), Value(e0_37862)}; call(at19_37767, undefined, t70745, uint32_t(3)); }); Value t70753 = ({ const Value t70746[] = {x12_37858, Value((y_37859 + h4_37860)), Value(e0_37862)}; call(at19_37767, undefined, t70746, uint32_t(3)); }); Value t70754 = ({ const Value t70747[] = {x12_37858, Value((y_37859 + h4_37860)), Value(e1_37863)}; call(at19_37767, undefined, t70747, uint32_t(3)); }); Value t70755 = ({ const Value t70748[] = {Value(x02_37857), Value((y_37859 + h4_37860)), Value(e1_37863)}; call(at19_37767, undefined, t70748, uint32_t(3)); }); f4373(t70752, t70753, t70754, t70755, ({ const Value t70749 = sc_37754; ({ const Value t70750[] = {({ const Value t70751[] = {col_37861, Value(1.06)}; call(G.dim8_4340, undefined, t70751, uint32_t(2)); })}; invoke(t70749, NM(584), SITE(43655), t70750, uint32_t(1)); }); }), L5_37755); });
(void)({ Value t70761 = ({ const Value t70756[] = {Value(x02_37857), Value(y_37859), Value(e0_37862)}; call(at19_37767, undefined, t70756, uint32_t(3)); }); Value t70762 = ({ const Value t70757[] = {x12_37858, Value(y_37859), Value(e0_37862)}; call(at19_37767, undefined, t70757, uint32_t(3)); }); Value t70763 = ({ const Value t70758[] = {x12_37858, Value(y_37859), Value(e1_37863)}; call(at19_37767, undefined, t70758, uint32_t(3)); }); Value t70764 = ({ const Value t70759[] = {Value(x02_37857), Value(y_37859), Value(e1_37863)}; call(at19_37767, undefined, t70759, uint32_t(3)); }); f4373(t70761, t70762, t70763, t70764, ({ const Value t70760[] = {col_37861, Value(0.55)}; call(G.dim8_4340, undefined, t70760, uint32_t(2)); }), L5_37755); });
(void)({ Value t70770 = ({ const Value t70765[] = {Value(x02_37857), Value(y_37859), Value(e1_37863)}; call(at19_37767, undefined, t70765, uint32_t(3)); }); Value t70771 = ({ const Value t70766[] = {Value(x02_37857), Value(y_37859), Value(e0_37862)}; call(at19_37767, undefined, t70766, uint32_t(3)); }); Value t70772 = ({ const Value t70767[] = {Value(x02_37857), Value((y_37859 + h4_37860)), Value(e0_37862)}; call(at19_37767, undefined, t70767, uint32_t(3)); }); Value t70773 = ({ const Value t70768[] = {Value(x02_37857), Value((y_37859 + h4_37860)), Value(e1_37863)}; call(at19_37767, undefined, t70768, uint32_t(3)); }); f4373(t70770, t70771, t70772, t70773, ({ const Value t70769[] = {col_37861, Value(0.82)}; call(G.dim8_4340, undefined, t70769, uint32_t(2)); }), L5_37755); });
(void)({ Value t70779 = ({ const Value t70774[] = {x12_37858, Value(y_37859), Value(e0_37862)}; call(at19_37767, undefined, t70774, uint32_t(3)); }); Value t70780 = ({ const Value t70775[] = {x12_37858, Value(y_37859), Value(e1_37863)}; call(at19_37767, undefined, t70775, uint32_t(3)); }); Value t70781 = ({ const Value t70776[] = {x12_37858, Value((y_37859 + h4_37860)), Value(e1_37863)}; call(at19_37767, undefined, t70776, uint32_t(3)); }); Value t70782 = ({ const Value t70777[] = {x12_37858, Value((y_37859 + h4_37860)), Value(e0_37862)}; call(at19_37767, undefined, t70777, uint32_t(3)); }); f4373(t70779, t70780, t70781, t70782, ({ const Value t70778[] = {col_37861, Value(0.74)}; call(G.dim8_4340, undefined, t70778, uint32_t(2)); }), L5_37755); });
return undefined;
}
// pt 131976
Value f4381(Value q2_37877, Value y_37878, double k_37879, Value side8_37867, Value out10_37756) { Globals& G = *now_; if (missing(k_37879)) k_37879 = 0.0; 
Value v_37880 = ({ const Value t70788[] = {get(q2_37877, NM(124), SITE(43661)), ({ Value t70789 = get(q2_37877, NM(171), SITE(43662)); add(t70789, Value((num(side8_37867) * k_37879))); })}; call(G.aside_4148, undefined, t70788, uint32_t(2)); });
return listed({({ Value t70790 = get(get(q2_37877, NM(124), SITE(43663)), NM(7), SITE(43664)); add(t70790, element(v_37880, 0.0)); }), add(Value(({ Value t70791 = get(get(q2_37877, NM(124), SITE(43665)), NM(542), SITE(43666)); (num(t70791) - num(get(out10_37756, NM(8), SITE(43667)))); })), y_37878), ({ Value t70792 = get(get(q2_37877, NM(124), SITE(43668)), NM(493), SITE(43669)); add(t70792, element(v_37880, 1.0)); })});
}
// find 134804
Value f4489(Value w_38728, Value from4_38729, Value site_38730) { 

Value s2_38732 = from4_38729;
for (Walk t72044(({ const Value t72045 = get(site_38730, NM(650), SITE(44181)); truthy(t72045) ? t72045 : Value(array()); })); t72044.next();) { Value r4_38736 = t72044.now();
{
if (!truthy(({ Value t72047; t72047 = ({ const Value t72048 = get(get(w_38728, NM(104), SITE(44182)), NM(675), SITE(44183)); if (t72048.none()) goto L72046; element(t72048, r4_38736); }); L72046: t72047; }))) {
continue;
}
bool now4_38737 = (equal(get(({ const Value t72049 = w_38728; ({ const Value t72050[] = {from4_38729, Value(12.0)}; invoke(t72049, NM(81), SITE(44184), t72050, uint32_t(2)); }); }), NM(650), SITE(44185)), r4_38736) && equal(get(({ const Value t72051 = w_38728; ({ const Value t72052[] = {add(from4_38729, Value(1500.0)), Value(12.0)}; invoke(t72051, NM(81), SITE(44186), t72052, uint32_t(2)); }); }), NM(650), SITE(44187)), r4_38736)); Value q2_38738 = (now4_38737 ? from4_38729 : ({ Value t72054; t72054 = ({ const Value t72055 = w_38728; const Value t72056 = get(t72055, NM(686), SITE(44188)); if (t72056.none()) goto L72053; ({ const Value t72057[] = {r4_38736, from4_38729}; call(t72056, t72055, t72057, uint32_t(2)); }); }); L72053: t72054; }));
if (((equal(q2_38738, null) || equal(q2_38738, ({ 0.0; undefined; }))) || ((num(q2_38738) - num(from4_38729)) > 2500000.0))) {
continue;
}
(void)(s2_38732 = (now4_38737 ? from4_38729 : add(q2_38738, Value(2700.0))));
break;
}
}
{ double i_38739 = 0.0;
for (; ((i_38739 < 60.0) && !f4490(s2_38732, w_38728)); (i_38739 = (i_38739 + 1.0))) {
(void)(s2_38732 = add(s2_38732, Value(250.0)));
} }
return s2_38732;
}
// function 137606
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39630 = c.fn->held_()[0];  Value q2_39642 = c[0]; 
return Value(less(({ const Value t73815[] = {Value((num(get(q2_39642, NM(140), SITE(45574))) - num(h4_39630)))}; call(G.abs10_4496, undefined, t73815, uint32_t(1)); }), Value(0.5), 0));
}
// top3 137935
Value f4688(Value s2_40063) { 
return (truthy(get(s2_40063, NM(565), SITE(46042))) ? get(get(s2_40063, NM(565), SITE(46035)), NM(369), SITE(46036)) : (truthy(get(s2_40063, NM(1266), SITE(46041))) ? Value(({ Value t74430 = get(s2_40063, NM(369), SITE(46037)); Jmax(num(t74430), num(get(get(s2_40063, NM(1266), SITE(46038)), NM(369), SITE(46039)))); })) : get(s2_40063, NM(369), SITE(46040))));
}
// at 138279
Value w4735(const Call& c) { (void)c;   const double y02_40337 = num(c.fn->held_()[0]); const Value X_40289 = c.fn->held_()[1]; const Value ex_40295 = c.fn->held_()[2]; const Value eb_40296 = c.fn->held_()[3]; const Value Z7_40290 = c.fn->held_()[4];  Value x_40338 = c[0]; Value y_40339 = c[1]; Value b_40340 = c[2]; 
Value q3_40341 = f4732(x_40338, b_40340, X_40289, ex_40295, eb_40296, Z7_40290);
return listed({element(q3_40341, 0.0), add(Value(y02_40337), y_40339), element(q3_40341, 1.0)});
}
// Y 139238
double f4806(Value y_40796, Value d_40797, Value V5_40776) { 
return ({ double t75669 = ({ Value t75667 = get(V5_40776, NM(8), SITE(47081)); (num(t75667) - ({ Value t75666 = get(V5_40776, NM(882), SITE(47082)); (num(t75666) * (1.0 - f4805(d_40797))); })); }); (t75669 - ({ double t75668 = (num(y_40796) * num(get(V5_40776, NM(302), SITE(47083)))); (t75668 * f4805(d_40797)); })); });
}
// Y 140615
Value f4967(double i2_41873, double j_41874, Value l_41829, Value N8_41863) { 
return ({ Value t77471 = get(element(l_41829, i2_41873), NM(191), SITE(48176)); add(t77471, Value(({ double t77470 = (({ Value t77469 = get(element(l_41829, i2_41873), NM(140), SITE(48177)); (num(t77469) - num(get(element(l_41829, i2_41873), NM(191), SITE(48178)))); }) * j_41874); (t77470 / (num(N8_41863) - 1.0)); }))); });
}
// leaf4 140616
Value f4969(double i2_41877, Value sc_41810, Value l_41829, double z_41825, Value side8_41823, Value sd_41816) { 
return ({ const Value t77476 = ({ const Value t77472 = sc_41810; ({ const Value t77473[] = {({ const Value t77474 = sc_41810; ({ const Value t77475[] = {get(element(l_41829, i2_41877), NM(103), SITE(48179)), Value(z_41825), side8_41823}; invoke(t77474, NM(1534), SITE(48180), t77475, uint32_t(3)); }); }), Value(0.5)}; invoke(t77472, NM(584), SITE(48181), t77473, uint32_t(2)); }); }); ({ const Value t77477[] = {Value(function(w4970, "", 1, {sd_41816, l_41829, Value(i2_41877), Value(z_41825)}, 2))}; invoke(t77476, NM(16), SITE(48182), t77477, uint32_t(1)); }); });
}
// draw 144067
Value w5055(const Call& c) { (void)c;   const double tail4_42370 = num(c.fn->held_()[0]); const Value all6_42371 = c.fn->held_()[1];  Value c2_42373 = c[0]; Value k_42374 = c[1]; 
(void)({ const Value t78089 = c2_42373; invoke(t78089, NM(35), SITE(48538), nullptr, uint32_t(0)); });
(void)({ const Value t78090 = c2_42373; ({ const Value t78091[] = {Value((((-tail4_42370) * 100.0) * num(k_42374))), Value(0.0)}; invoke(t78090, NM(187), SITE(48539), t78091, uint32_t(2)); }); });
(void)({ const Value t78092 = all6_42371; ({ const Value t78093[] = {c2_42373, k_42374}; invoke(t78092, NM(451), SITE(48540), t78093, uint32_t(2)); }); });
(void)({ const Value t78094 = c2_42373; invoke(t78094, NM(40), SITE(48541), nullptr, uint32_t(0)); });
return undefined;
}
// wideH 144310
double f5097(Value y_42573, double zH_42498, Value E2_42460, Value w_42473, Value len3_42475, Value Ol_42483) { Globals& G = *now_; 
Value z_42574 = add(Value(zH_42498), y_42573); Value t_42575 = f5096(z_42574, Ol_42483, len3_42475); Value s2_42576 = get(E2_42460, NM(141), SITE(49188));
Value q2_42577 = Value(0.0);
{ double i_42578 = 1.0;
for (; ({ double t79211 = i_42578; less(Value(t79211), lengthOf(s2_42576, SITE(49189)), 0); }); (i_42578 = (i_42578 + 1.0))) {
if (({ double t79212 = (num(t_42575) - 3.0); less(Value(t79212), element(element(s2_42576, i_42578), 1.0), 2); })) {
{
(void)(q2_42577 = ({ const Value t79213[] = {element(element(s2_42576, (i_42578 - 1.0)), 0.0), element(element(s2_42576, i_42578), 0.0), ({ const Value t79214[] = {Value(({ double t79217 = ({ double t79215 = (num(t_42575) - 3.0); (t79215 - num(element(element(s2_42576, (i_42578 - 1.0)), 1.0))); }); (t79217 / Jmax(0.01, ({ Value t79216 = element(element(s2_42576, i_42578), 1.0); (num(t79216) - num(element(element(s2_42576, (i_42578 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79214, uint32_t(1)); })}; call(G.mix3_265, undefined, t79213, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79220 = ({ const Value t79218 = q2_42577; truthy(t79218) ? t79218 : Value((num(w_42473) / 2.0)); }); (num(t79220) * num(({ const Value t79219[] = {get(E2_42460, NM(142), SITE(49190)), Value((num(z_42574) / num(len3_42475)))}; call(G.line6_4752, undefined, t79219, uint32_t(2)); }))); });
}
Value w5097(const Call& c) { (void)c; const double zH_42498 = num(c.fn->held_()[0]); const Value E2_42460 = c.fn->held_()[1]; const Value w_42473 = c.fn->held_()[2]; const Value len3_42475 = c.fn->held_()[3]; const Value Ol_42483 = c.fn->held_()[4]; return Value(f5097(c[0], zH_42498, E2_42460, w_42473, len3_42475, Ol_42483)); }
// function 144761
Value w5200(const Call& c) { (void)c;   const double tw_42479 = num(c.fn->held_()[0]); const double kE_42481 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double sideY_42478 = num(c.fn->held_()[3]); const double th2_42480 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]);  Value v_43119 = c[0]; 
return ({ double t79703 = (-num(element(v_43119, 0.0))); f5111(Value(t79703), element(v_43119, 1.0), Value(1.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// function 145295
Value w5272(const Call& c) { (void)c;   const double top3_43568 = num(c.fn->held_()[0]);  Value v_43569 = c[0]; 
return Value(Jround(num(add(v_43569, Value((Jmax(0.0, top3_43568) * 9.0))))));
}
// function 146219
Value w5296(const Call& c) { (void)c;     Value h4_43674 = c[0]; 
return Value(equal(get(h4_43674, NM(83), SITE(49638)), TX(601)));
}
// rubber 147434
Value f5304(Value A3_43714, Value st6_43715, double from4_43716, Value wet7_43717) { Globals& G = *now_; 
Value R6_43718 = get(st6_43715, NM(1971), SITE(49655)); Value m3_43719 = ({ Value t80152; t80152 = ({ const Value t80153 = R6_43718; if (t80153.none()) goto L80151; get(t80153, NM(302), SITE(49656)); }); L80151: t80152; });
if (((!truthy(m3_43719) || !truthy(get(m3_43719, NM(1972), SITE(49657)))) || less(({ Value t80154 = get(m3_43719, NM(1286), SITE(49658)); add(t80154, get(R6_43718, NM(103), SITE(49659))); }), Value(from4_43716), 0))) {
return undefined;
}
Value P15_43720 = get(m3_43719, NM(876), SITE(49660)); Value T6_43721 = get(A3_43714, NM(1556), SITE(49661)); Value E2_43722 = get(A3_43714, NM(287), SITE(49662)); Value gl_43723 = get(A3_43714, NM(522), SITE(49663));
Value S44_43724 = get(A3_43714, NM(184), SITE(49664));
if (((!truthy(S44_43724) || !equal(get(S44_43724, NM(302), SITE(49665)), m3_43719)) || ({ Value t80155 = get(S44_43724, NM(1973), SITE(49666)); !equal(t80155, get(get(A3_43714, NM(173), SITE(49667)), NM(1973), SITE(49668))); }))) {
(void)(S44_43724 = ({ const Value t80164 = made(SHAPE(785), {m3_43719, get(get(A3_43714, NM(173), SITE(49669)), NM(1973), SITE(49670)), ({ const Value t80156[] = {Value(({ double t80157 = G.NR2_4853; (t80157 * G.C4_4862); }))}; construct(global(NM(213), SITE(49671)), t80156, uint32_t(1)); }), ({ const Value t80158[] = {Value(G.NR2_4853)}; construct(global(NM(1403), SITE(49672)), t80158, uint32_t(1)); }), ({ const Value t80163 = ({ Value t80160; t80160 = ({ const Value t80161 = S44_43724; if (t80161.none()) goto L80159; get(t80161, NM(365), SITE(49673)); }); L80159: t80160; }); truthy(t80163) ? t80163 : ({ const Value t80162[] = {Value((G.MOST15_4863 * 84.0))}; construct(global(NM(205), SITE(49674)), t80162, uint32_t(1)); }); })}); set(A3_43714, NM(184), t80164, SITE(49675)); t80164; }));
}
Value W9_43725 = get(S44_43724, NM(997), SITE(49676)); Value B14_43726 = get(S44_43724, NM(365), SITE(49677)); Value F6_43727 = ({ const Value t80165[] = {A3_43714, R6_43718}; call(G.feet2_4868, undefined, t80165, uint32_t(2)); }); double pair3_43728 = (truthy(get(R6_43718, NM(844), SITE(49678))) ? 1.0 : 2.0);
double n3_43729 = 0.0;
{ double i_43730 = 0.0;
for (; (({ double t80167 = i_43730; (t80167 < G.NR2_4853); }) && ({ double t80168 = n3_43729; (t80168 < (num(lengthOf(B14_43726, SITE(49679))) - 84.0)); })); (i_43730 = (i_43730 + 1.0))) {
{
Value v_43731 = ({ Value t80169 = get(m3_43719, NM(789), SITE(49680)); element(t80169, i_43730); });
if (!truthy(v_43731)) {
continue;
}
double j_43732 = ({ double t80170 = i_43730; (t80170 * G.RP_4854); }); Value s0_43733 = ({ Value t80171 = element(P15_43720, j_43732); add(t80171, get(R6_43718, NM(103), SITE(49681))); }); Value s1_43734 = ({ Value t80172 = element(P15_43720, (j_43732 + 3.0)); add(t80172, get(R6_43718, NM(103), SITE(49682))); });
if ((((less(s0_43733, Value(from4_43716), 0) && less(s1_43734, Value(from4_43716), 0)) || (less(s0_43733, Value((from4_43716 + G.SEEN3_4864)), 1) && less(s1_43734, Value((from4_43716 + G.SEEN3_4864)), 1))) || (equal(s0_43733, s1_43734) && less(element(P15_43720, (j_43732 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43735 = ({ const Value t80173 = m3_43719; ({ const Value t80174[] = {Value(i_43730)}; invoke(t80173, NM(12), SITE(49683), t80174, uint32_t(1)); }); });
if (less(f3_43735, Value(0.0), 2)) {
{
(void)({ Value t80176 = get(m3_43719, NM(789), SITE(49684)); ({ const double t80175 = 0.0; put(t80176, Value(i_43730), Value(t80175)); t80175; }); });
continue;
}
}
double c2_43736 = ({ double t80177 = i_43730; (t80177 * G.C4_4862); }); Value half6_43737 = element(F6_43727, (num(element(P15_43720, (j_43732 + 6.0))) * 2.0)); Value h4_43738 = element(F6_43727, ((num(element(P15_43720, (j_43732 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80178 = get(S44_43724, NM(789), SITE(49685)); element(t80178, i_43730); }), v_43731)) {
{
(void)({ Value t80180 = get(S44_43724, NM(789), SITE(49686)); ({ const Value t80179 = v_43731; put(t80180, Value(i_43730), t80179); t80179; }); });
{ double e_43741 = 0.0;
for (; (e_43741 < 2.0); (e_43741 = (e_43741 + 1.0))) {
{
Value p_43742 = ({ const Value t80182 = T6_43721; ({ const Value t80183[] = {(truthy(e_43741) ? s1_43734 : s0_43733), G.Q2_4861}; invoke(t80182, NM(81), SITE(49687), t80183, uint32_t(2)); }); }); Value o_43743 = ({ Value t80184 = element(P15_43720, (j_43732 + (truthy(e_43741) ? 4.0 : 1.0))); add(t80184, get(R6_43718, NM(171), SITE(49688))); }); double ca_43744 = std::cos(num(get(p_43742, NM(60), SITE(49689)))); double sa_43745 = std::sin(num(get(p_43742, NM(60), SITE(49690)))); double k_43746 = (c2_43736 + (e_43741 * 5.0));
(void)({ const Value t80186 = ({ Value t80185 = get(p_43742, NM(7), SITE(49691)); add(t80185, Value((ca_43744 * num(o_43743)))); }); put(W9_43725, Value(k_43746), t80186); t80186; });
(void)({ const Value t80189 = ({ Value t80188 = get(p_43742, NM(8), SITE(49692)); add(t80188, ({ const Value t80187[] = {A3_43714, (truthy(e_43741) ? s1_43734 : s0_43733), o_43743, half6_43737}; call(G.beside5_4870, undefined, t80187, uint32_t(4)); })); }); put(W9_43725, Value((k_43746 + 1.0)), t80189); t80189; });
(void)({ const Value t80191 = ({ Value t80190 = get(p_43742, NM(493), SITE(49693)); add(t80190, Value((sa_43745 * num(o_43743)))); }); put(W9_43725, Value((k_43746 + 2.0)), t80191); t80191; });
(void)({ const double t80192 = ca_43744; put(W9_43725, Value((k_43746 + 3.0)), Value(t80192)); t80192; });
(void)({ const double t80193 = sa_43745; put(W9_43725, Value((k_43746 + 4.0)), Value(t80193)); t80193; });
}
} }
}
}
Value k0_43739 = ({ const Value t80194[] = {Value((num(element(P15_43720, (j_43732 + 2.0))) * num(f3_43735))), wet7_43717}; call(G.share8_4866, undefined, t80194, uint32_t(2)); }); Value k1_43740 = ({ const Value t80195[] = {Value((num(element(P15_43720, (j_43732 + 5.0))) * num(f3_43735))), wet7_43717}; call(G.share8_4866, undefined, t80195, uint32_t(2)); });
{ double t_43747 = 0.0;
for (; (t_43747 < pair3_43728); (t_43747 = (t_43747 + 1.0))) {
{
Value g_43748 = ((pair3_43728 == 1.0) ? Value(0.0) : (truthy(t_43747) ? half6_43737 : Value((-num(half6_43737)))));
{ double q2_43749 = 0.0;
for (; (q2_43749 < 6.0); (q2_43749 = (q2_43749 + 1.0))) {
{
double end2_43750 = ((((q2_43749 == 1.0) || (q2_43749 == 2.0)) || (q2_43749 == 4.0)) ? 5.0 : 0.0); double e_43751 = ((((q2_43749 == 0.0) || (q2_43749 == 1.0)) || (q2_43749 == 3.0)) ? (-1.0) : 1.0); double k_43752 = (c2_43736 + end2_43750); Value x_43753 = element(W9_43725, (k_43752 + 3.0)); Value z_43754 = element(W9_43725, (k_43752 + 4.0));
(void)({ double t80202 = ({ const double t80200 = n3_43729; n3_43729 = (t80200 + 1.0); t80200; }); ({ const double t80201 = ({ Value t80199 = ({ Value t80198 = element(W9_43725, k_43752); add(t80198, Value((num(x_43753) * num(g_43748)))); }); (num(t80199) - num(element(E2_43722, 0.0))); }); put(B14_43726, Value(t80202), Value(t80201)); t80201; }); });
(void)({ double t80206 = ({ const double t80204 = n3_43729; n3_43729 = (t80204 + 1.0); t80204; }); ({ const double t80205 = ({ Value t80203 = element(W9_43725, (k_43752 + 1.0)); (num(t80203) - num(element(E2_43722, 1.0))); }); put(B14_43726, Value(t80206), Value(t80205)); t80205; }); });
(void)({ double t80211 = ({ const double t80209 = n3_43729; n3_43729 = (t80209 + 1.0); t80209; }); ({ const double t80210 = ({ Value t80208 = ({ Value t80207 = element(W9_43725, (k_43752 + 2.0)); add(t80207, Value((num(z_43754) * num(g_43748)))); }); (num(t80208) - num(element(E2_43722, 2.0))); }); put(B14_43726, Value(t80211), Value(t80210)); t80210; }); });
(void)({ double t80214 = ({ const double t80212 = n3_43729; n3_43729 = (t80212 + 1.0); t80212; }); ({ const double t80213 = (num(x_43753) * e_43751); put(B14_43726, Value(t80214), Value(t80213)); t80213; }); });
(void)({ double t80217 = ({ const double t80215 = n3_43729; n3_43729 = (t80215 + 1.0); t80215; }); ({ const double t80216 = (num(z_43754) * e_43751); put(B14_43726, Value(t80217), Value(t80216)); t80216; }); });
(void)({ double t80220 = ({ const double t80218 = n3_43729; n3_43729 = (t80218 + 1.0); t80218; }); ({ const double t80219 = (num(h4_43738) * e_43751); put(B14_43726, Value(t80220), Value(t80219)); t80219; }); });
(void)({ const Value t80222 = (truthy(end2_43750) ? k1_43740 : k0_43739); put(B14_43726, Value(({ const double t80221 = n3_43729; n3_43729 = (t80221 + 1.0); t80221; })), t80222); t80222; });
}
} }
}
} }
}
} }
if (truthy(n3_43729)) {
{
(void)({ const Value t80223 = gl_43723; ({ const Value t80224[] = {TX(2763)}; invoke(t80223, NM(839), SITE(49694), t80224, uint32_t(1)); }); });
(void)({ const Value t80225 = gl_43723; ({ const Value t80226[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80225, NM(76), SITE(49695), t80226, uint32_t(2)); }); });
(void)({ const Value t80227 = gl_43723; ({ const Value t80228[] = {TX(2763), B14_43726, Value(n3_43729)}; invoke(t80227, NM(1015), SITE(49696), t80228, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155642
Value w5394(const Call& c) { (void)c;   const Value fun_44554 = c.fn->held_()[0];  Value c2_44559 = c[0]; 
return Value(!f5393(c2_44559));
}
// slowed 156204
Value w5411(const Call& c) { Globals& G = *now_; (void)c;     Value g_44622 = c[0]; Value G22_44623 = c[1]; Value t82179 = c[2]; if (t82179.undef()) t82179 = Value(object()); const Value t82180 = t82179; needObject(t82180); Value t82181 = get(t82180, NM(495), SITE(51101)); if (t82181.undef()) t82181 = Value((-1.0)); Value i_44624 = t82181; Value t82182 = get(t82180, NM(87), SITE(51102)); if (t82182.undef()) t82182 = null; Value share9_44625 = t82182; Value t82183 = get(t82180, NM(578), SITE(51103)); if (t82183.undef()) t82183 = Value(0.0); Value wind_44626 = t82183; Value t82184 = get(t82180, NM(2017), SITE(51104)); if (t82184.undef()) t82184 = Value(0.0); Value mm_44627 = t82184; Value t82185 = get(t82180, NM(2018), SITE(51105)); if (t82185.undef()) t82185 = Value(false); Value through_44628 = t82185; 
if (((!truthy(g_44622) || less(lengthOf(g_44622, SITE(51106)), Value(20.0), 0)) || ((((!truthy(through_44628) && !truthy(share9_44625)) && !truthy(wind_44626)) && !truthy(get(G22_44623, NM(2019), SITE(51107)))) && equal(get(G22_44623, NM(183), SITE(51108)), Value(1.0))))) {
return g_44622;
}
Value n3_44629 = lengthOf(g_44622, SITE(51109)); Value V5_44630 = Value(array()); Value A3_44631 = Value(array());
{ double k2_44640 = 0.0;
for (; less(Value(k2_44640), n3_44629, 0); (k2_44640 = (k2_44640 + 1.0))) {
(void)({ const Value t82187 = V5_44630; ({ const Value t82188[] = {Value((({ double t82193 = ({ Value t82190 = element(g_44622, ({ double t82189 = (num(n3_44629) - 1.0); Jmin(t82189, (k2_44640 + 2.0)); })); (num(t82190) - num(element(g_44622, Jmax(0.0, (k2_44640 - 2.0))))); }); (t82193 / ({ double t82192 = ({ double t82191 = (num(n3_44629) - 1.0); Jmin(t82191, (k2_44640 + 2.0)); }); (t82192 - Jmax(0.0, (k2_44640 - 2.0))); })); }) * 10.0))}; invoke(t82187, NM(2), SITE(51110), t82188, uint32_t(1)); }); });
} }
{ double k2_44641 = 0.0;
for (; less(Value(k2_44641), n3_44629, 0); (k2_44641 = (k2_44641 + 1.0))) {
{
double a2_44642 = Jmax(0.0, (k2_44641 - 2.0)); double b_44643 = ({ double t82195 = (num(n3_44629) - 1.0); Jmin(t82195, (k2_44641 + 2.0)); });
(void)({ const Value t82196 = A3_44631; ({ const Value t82197[] = {Value(((({ Value t82198 = element(V5_44630, b_44643); (num(t82198) - num(element(V5_44630, a2_44642))); }) / (b_44643 - a2_44642)) * 10.0))}; invoke(t82196, NM(2), SITE(51111), t82197, uint32_t(1)); }); });
}
} }
double top3_44632 = num(({ const Value t82199 = global(NM(14), SITE(51112)); ({ Arr* t82200 = array(2); t82200->push(Value(5.2)); spread(t82200, ({ const Value t82201 = A3_44631; ({ const Value t82202[] = {Value(0.0), Value(40.0)}; invoke(t82201, NM(74), SITE(51113), t82202, uint32_t(2)); }); })); const Value t82200r = invoke(t82199, NM(130), SITE(51114), t82200->a, uint32_t(t82200->n)); keep(t82200); t82200r; }); })); double go4_44633 = Jmax(0.0, num(({ const Value t82203 = g_44622; ({ const Value t82204[] = {Value(function(w5412, "", 1, {}, 2))}; invoke(t82203, NM(711), SITE(51115), t82204, uint32_t(1)); }); }))); Value out10_44634 = ({ const Value t82205 = g_44622; ({ const Value t82206[] = {Value(0.0), Value((go4_44633 + 1.0))}; invoke(t82205, NM(74), SITE(51116), t82206, uint32_t(2)); }); }); Value end2_44635 = element(g_44622, (num(n3_44629) - 1.0));
Value p_44636 = ({ const Value t82207 = element(out10_44634, go4_44633); !t82207.none() ? t82207 : Value(0.0); }); Value v_44637 = ({ const Value t82208 = element(V5_44630, go4_44633); truthy(t82208) ? t82208 : Value(0.0); }); double k_44638 = go4_44633;
Value lay5_44639 = (truthy(get(G22_44623, NM(2019), SITE(51118))) ? ({ const Value t82209 = Value(function(w5413, "", 1, {Value(top3_44632)}, 2)); ({ const Value t82210[] = {Value((({ double t82213 = ({ Value t82211 = get(G22_44623, NM(2019), SITE(51117)); (num(t82211) * G.HOLD_5164); }); (t82213 * num(({ const Value t82212[] = {i_44624}; call(G.bears2_5165, undefined, t82212, uint32_t(1)); }))); }) * 9.81))}; call(t82209, undefined, t82210, uint32_t(1)); }); }) : Value(function(w5415, "", 2, {Value(top3_44632), G22_44623}, 2)));
while ((less(p_44636, end2_44635, 0) && less(lengthOf(out10_44634, SITE(51119)), Value(1800.0), 0))) {
{
{ double e_44650 = 0.0;
for (; (e_44650 < 5.0); (e_44650 = (e_44650 + 1.0))) {
{
while ((({ double t82215 = k_44638; (t82215 < (num(n3_44629) - 2.0)); }) && ({ Value t82216 = element(V5_44630, k_44638); less(t82216, v_44637, 0); }))) {
(k_44638 = (k_44638 + 1.0));
}
double a2_44651 = ({ double t82225 = ({ double t82223 = ({ double t82219 = Jmax(num(element(A3_44631, k_44638)), 0.05); Jmin(t82219, num(({ const Value t82217[] = {p_44636, (truthy(share9_44625) ? ({ const Value t82218[] = {v_44637}; call(share9_44625, undefined, t82218, uint32_t(1)); }) : Value(1.0))}; call(lay5_44639, undefined, t82217, uint32_t(2)); }))); }); (t82223 - (0.00035 * ({ double t82222 = ({ Value t82220 = add(v_44637, wind_44626); (num(t82220) * std::fabs(num(add(v_44637, wind_44626)))); }); (t82222 - ({ Value t82221 = v_44637; (num(t82221) * num(v_44637)); })); }))); }); (t82225 - ({ double t82224 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44627)) - 1.0))) * num(v_44637)); (t82224 * num(v_44637)); })); });
(void)(v_44637 = Value(Jmax(1.0, num(add(v_44637, Value((a2_44651 * 0.02)))))));
(void)(p_44636 = ({ Value t82226 = p_44636; add(t82226, Value((num(v_44637) * 0.02))); }));
}
} }
(void)({ const Value t82227 = out10_44634; ({ const Value t82228[] = {p_44636}; invoke(t82227, NM(2), SITE(51120), t82228, uint32_t(1)); }); });
}
}
return out10_44634;
}
// planOf 157327
Value f5445(Value q2_44893, Value course2_44894, Value g_44895, Value b_44896, Value kg_44897, Value mu_44898, Value out10_44899) { Globals& G = *now_; if (missing(g_44895)) g_44895 = Value(1.0); if (missing(b_44896)) b_44896 = Value(0.92); if (missing(kg_44897)) kg_44897 = get(q2_44893, NM(2010), SITE(51390)); if (missing(mu_44898)) mu_44898 = Value(1.0); if (missing(out10_44899)) out10_44899 = ({ const Value t82625[] = {add(get(course2_44894, NM(126), SITE(51391)), Value(1.0))}; construct(global(NM(205), SITE(51392)), t82625, uint32_t(1)); }); 
Value n3_44900 = get(course2_44894, NM(126), SITE(51393)); Value h4_44901 = get(course2_44894, NM(681), SITE(51394));
{ double k_44902 = 0.0;
for (; less(Value(k_44902), n3_44900, 2); (k_44902 = (k_44902 + 1.0))) {
{
Value s2_44903 = ({ Value t82627 = get(course2_44894, NM(2059), SITE(51395)); element(t82627, k_44902); });
double v_44904 = 99.0;
if (less(s2_44903, Value(200.0), 0)) {
{
double u_44905 = ({ double t82628 = (num(s2_44903) * num(s2_44903)); (t82628 / G.G20_5238); });
double a2_44906 = (((num(({ const Value t82629[] = {q2_44893}; call(G.acrossOf_5248, undefined, t82629, uint32_t(1)); })) * num(mu_44898)) * num(g_44895)) * num(g_44895)); double d_44907 = ({ double t82630 = ((a2_44906 * 0.5) * num(get(q2_44893, NM(993), SITE(51396)))); (t82630 / (num(kg_44897) * G.G20_5238)); }); double e_44908 = (1.0 - (u_44905 * d_44907));
(void)(v_44904 = ((e_44908 > 0.05) ? std::sqrt(((u_44905 * a2_44906) / e_44908)) : 199.0));
}
} else {
(void)(v_44904 = 199.0);
}
(void)({ double t82632 = k_44902; ({ const double t82631 = v_44904; put(out10_44899, Value(t82632), Value(t82631)); t82631; }); });
}
} }
{ double k_44909 = (num(n3_44900) - 1.0);
for (; (k_44909 >= 0.0); (k_44909 = (k_44909 - 1.0))) {
{
Value v_44910 = element(out10_44899, (k_44909 + 1.0));
if (less(v_44910, Value(198.0), 0)) {
{
double w_44911 = Jmin(1.0, ({ double t82635 = (((num(g_44895) * num(g_44895)) * num(v_44910)) * num(v_44910)); (t82635 / ({ Value t82634 = element(out10_44899, k_44909); (num(t82634) * num(element(out10_44899, k_44909))); })); }));
(void)({ double t82644 = k_44909; ({ const double t82643 = ({ Value t82642 = element(out10_44899, k_44909); Jmin(num(t82642), std::sqrt(({ double t82641 = (num(v_44910) * num(v_44910)); (t82641 + ({ double t82640 = (2.0 * num(h4_44901)); (t82640 * Jmax(0.0, ({ double t82639 = ((num(b_44896) * num(({ const Value t82636[] = {q2_44893, v_44910, mu_44898, kg_44897}; call(G.stopOf_5250, undefined, t82636, uint32_t(4)); }))) * std::sqrt((1.0 - (w_44911 * w_44911)))); (t82639 + ({ double t82638 = G.G20_5238; (t82638 * num(({ Value t82637 = get(course2_44894, NM(674), SITE(51397)); element(t82637, k_44909); }))); })); }))); })); }))); }); put(out10_44899, Value(t82644), Value(t82643)); t82643; }); });
}
}
}
} }
return out10_44899;
}
// absorb 159809
double f5452(double f3_44970, Value T6_44971, Value hum2_44972) { if (missing(T6_44971)) T6_44971 = Value(15.0); if (missing(hum2_44972)) hum2_44972 = Value(65.0); 
Value K2_44973 = add(T6_44971, Value(273.15)); double r4_44974 = (num(K2_44973) / 293.15); double sat_44975 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_44973)), 1.261)) + 4.6151)); double h4_44976 = (num(hum2_44972) * sat_44975); double fO_44977 = (24.0 + (((40400.0 * h4_44976) * (0.02 + h4_44976)) / (0.391 + h4_44976))); double fN_44978 = (Jpow(r4_44974, (-0.5)) * (9.0 + ((280.0 * h4_44976) * std::exp(((-4.17) * (Jpow(r4_44974, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_44970) * f3_44970) * ((1.84e-11 * std::sqrt(r4_44974)) + (Jpow(r4_44974, (-2.5)) * ({ double t82737 = ((0.01275 * std::exp(((-2239.1) / num(K2_44973)))) / (fO_44977 + ((f3_44970 * f3_44970) / fO_44977))); (t82737 + ((0.1068 * std::exp(((-3352.0) / num(K2_44973)))) / (fN_44978 + ((f3_44970 * f3_44970) / fN_44978)))); }))));
}
// bark2 172181
Value f5679(Value s2_45964, Value id_45965, Value how_45966, Value m3_45967, Box* ctx_45899, Box* n3_45898, Value D11_45897) { Globals& G = *now_; if (missing(m3_45967)) m3_45967 = Value(object()); 
Value l_45968 = ({ Value t84834; t84834 = ({ const Value t84835 = element(G.BARKS_5682, id_45965); if (t84835.none()) goto L84833; element(t84835, how_45966); }); L84833: t84834; });
if (!truthy(l_45968)) {
return TX(2);
}
Value st6_45969 = get(s2_45964, NM(2197), SITE(53499)); Value x_45970 = ({ Obj* t84836 = object(4); copyInto(t84836, f5688(s2_45964, n3_45898, D11_45897)); t84836->put(NM(2211), ({ Value t84839 = ({ const Value t84837 = get(m3_45967, NM(4), SITE(53500)); truthy(t84837) ? t84837 : Value(0.0); }); add(t84839, ({ const Value t84838 = get(m3_45967, NM(117), SITE(53501)); truthy(t84838) ? t84838 : Value(0.0); })); })); t84836->put(NM(617), ({ const Value t84840 = get(m3_45967, NM(617), SITE(53502)); truthy(t84840) ? t84840 : Value(0.0); })); t84836->put(NM(1450), ({ const Value t84841 = get(m3_45967, NM(1450), SITE(53503)); !t84841.none() ? t84841 : Value(2.0); })); Value{t84836}; }); Value q2_45971 = (truthy(st6_45969) ? ({ const Value t84843 = get(st6_45969, NM(806), SITE(53504)); const Value t84844 = add(id_45965, how_45966); Value t84842 = element(t84843, t84844); if (!truthy(t84842)) { t84842 = Value(array()); put(t84843, t84844, t84842); } t84842; }) : Value(array())); Value can5_45972 = ({ const Value t84847 = ({ const Value t84845 = l_45968; ({ const Value t84846[] = {Value(function(w5680, "", 2, {}, 2))}; invoke(t84845, NM(16), SITE(53505), t84846, uint32_t(1)); }); }); ({ const Value t84848[] = {Value(function(w5681, "", 1, {l_45968, x_45970}, 2))}; invoke(t84847, NM(70), SITE(53506), t84848, uint32_t(1)); }); });
Value free4_45973 = ({ const Value t84849 = can5_45972; ({ const Value t84850[] = {Value(function(w5682, "", 1, {q2_45971}, 2))}; invoke(t84849, NM(70), SITE(53507), t84850, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45973, SITE(53508)))) {
{
(void)({ const Value t84851 = q2_45971; ({ const Value t84852[] = {Value(0.0), Value((num(lengthOf(q2_45971, SITE(53509))) - 1.0))}; invoke(t84851, NM(526), SITE(53510), t84852, uint32_t(2)); }); });
(void)(free4_45973 = ({ const Value t84853 = can5_45972; ({ const Value t84854[] = {Value(function(w5683, "", 1, {q2_45971}, 2))}; invoke(t84853, NM(70), SITE(53511), t84854, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_45973, SITE(53512)))) {
(void)(free4_45973 = can5_45972);
}
}
}
Value own9_45974 = ({ const Value t84855 = free4_45973; ({ const Value t84856[] = {Value(function(w5684, "", 1, {l_45968}, 2))}; invoke(t84855, NM(70), SITE(53513), t84856, uint32_t(1)); }); }); Value k_45975 = (truthy(lengthOf(own9_45974, SITE(53521))) ? element(own9_45974, 0.0) : ({ Value t84863 = free4_45973; element(t84863, std::floor(({ Value t84862 = ({ const Value t84857[] = {({ const Value t84858 = get(s2_45964, NM(492), SITE(53514)); truthy(t84858) ? t84858 : Value(1.0); }), get(x_45970, NM(1455), SITE(53515)), get(get(s2_45964, NM(2089), SITE(53516)), NM(1168), SITE(53517)), ({ Value t84861 = lengthOf(id_45965, SITE(53518)); add(t84861, ({ const Value t84859 = how_45966; ({ const Value t84860[] = {Value(0.0)}; invoke(t84859, NM(513), SITE(53519), t84860, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t84857, uint32_t(4)); }); (num(t84862) * num(lengthOf(free4_45973, SITE(53520)))); }))); }));
(void)({ const Value t84864 = q2_45971; ({ const Value t84865[] = {k_45975}; invoke(t84864, NM(2), SITE(53522), t84865, uint32_t(1)); }); });
return element(element(l_45968, k_45975), 0.0);
}
Value w5679(const Call& c) { (void)c; Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45897 = c.fn->held_()[2]; return Value(f5679(c[0], c[1], c[2], c[3], ctx_45899, n3_45898, D11_45897)); }
// rivalFor 172295
Value f5719(Value s2_46099, Value c2_46100, Value q2_46101, Value speedOf_46062, Value RIVALS2_46041, Value stamp3_46042, Value D11_46039, Value CARS7_46040) { Globals& G = *now_; 
if (!truthy(get(q2_46101, NM(482), SITE(53706)))) {
return TX(2);
}
Value v_46102 = f5709(c2_46100, D11_46039); Value l_46103 = ({ const Value t85025 = ({ const Value t85023 = global(NM(50), SITE(53707)); ({ const Value t85024[] = {RIVALS2_46041}; invoke(t85023, NM(112), SITE(53708), t85024, uint32_t(1)); }); }); ({ const Value t85026[] = {Value(function(w5720, "", 1, {s2_46099, stamp3_46042, RIVALS2_46041, c2_46100, v_46102, CARS7_46040}, 2))}; invoke(t85025, NM(70), SITE(53709), t85026, uint32_t(1)); }); });
return (truthy(lengthOf(l_46103, SITE(53713))) ? element(l_46103, std::floor(({ Value t85029 = ({ const Value t85027[] = {({ const Value t85028 = get(s2_46099, NM(492), SITE(53710)); truthy(t85028) ? t85028 : Value(1.0); }), get(q2_46101, NM(4), SITE(53711)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t85027, uint32_t(4)); }); (num(t85029) * num(lengthOf(l_46103, SITE(53712)))); }))) : TX(2));
}
// function 173169
Value w5814(const Call& c) { (void)c;   const Value did_46407 = c.fn->held_()[0];  Value w_46446 = c[0]; 
return ({ const Value t86214 = did_46407; ({ const Value t86215[] = {w_46446}; invoke(t86214, NM(443), SITE(54757), t86215, uint32_t(1)); }); });
}
// function 175465
Value w5971(const Call& c) { Globals& G = *now_; (void)c;     Value i_47010 = c[0]; 
return element(get(element(G.T5_5725, i_47010), NM(2021), SITE(57127)), 2.0);
}
// function 176389
Value w6021(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47145 = c.fn->held_()[0]; const Value h4_47146 = c.fn->held_()[1]; const Value lo_47155 = c.fn->held_()[2]; const Value up6_47154 = c.fn->held_()[3]; const Value d_47150 = c.fn->held_()[4]; const Value wet7_47152 = c.fn->held_()[5]; const Value t_47148 = c.fn->held_()[6]; const Value where_47149 = c.fn->held_()[7]; const double g_47157 = num(c.fn->held_()[8]); const Value dim15_47156 = c.fn->held_()[9]; const Value s2_47147 = c.fn->held_()[10];  Value p2_47163 = c[0]; 
(void)({ const Value t88953 = p2_47163; ({ const Value t88954[] = {Value(0.0), Value(0.0), w_47145, h4_47146, ({ const Value t88955 = p2_47163; ({ const Value t88956[] = {Value(0.0), Value(0.0), Value(0.0), h4_47146, listed({Value(0.0), ({ const Value t88957[] = {lo_47155}; call(G.css9_5994, undefined, t88957, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t88958[] = {up6_47154}; call(G.css9_5994, undefined, t88958, uint32_t(1)); })})}; invoke(t88955, NM(127), SITE(57413), t88956, uint32_t(6)); }); }), Value(0.0)}; invoke(t88953, NM(61), SITE(57414), t88954, uint32_t(6)); }); });
if ((less(d_47150, Value(0.35), 0) && !truthy(wet7_47152))) {
{ double n3_47164 = 0.0;
for (; (n3_47164 < 9.0); (n3_47164 = (n3_47164 + 1.0))) {
(void)({ const Value t88960 = p2_47163; ({ const Value t88961[] = {Value(((Jmod((n3_47164 * 37.0), 100.0) / 100.0) * num(w_47145))), Value((num(h4_47146) * (0.55 + (Jmod((n3_47164 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(({ double t88963 = ((0.35 - num(d_47150)) * 2.0); (t88963 * (0.6 + (0.4 * std::sin(({ double t88962 = (num(t_47148) * 2.0); (t88962 + n3_47164); }))))); })), TX(22)}), Value(0.0)}; invoke(t88960, NM(61), SITE(57415), t88961, uint32_t(6)); }); });
} }
}
{ double n3_47165 = 0.0;
for (; (n3_47165 < 3.0); (n3_47165 = (n3_47165 + 1.0))) {
{
double a2_47166 = ((Jmod(({ double t88966 = (n3_47165 * 0.41); (t88966 + ({ double t88965 = (num(t_47148) * 0.006); (t88965 * (1.0 + (n3_47165 * 0.3))); })); }), 1.4) - 0.2) * num(w_47145));
for (Walk t88967(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t88967.next();) { const Value t88968 = listOf(t88967.now()); Value x_47167 = element(t88968, 0.0); Value y_47168 = element(t88968, 1.0); Value r4_47169 = element(t88968, 2.0);
(void)({ const Value t88969 = p2_47163; ({ const Value t88970[] = {add(Value(a2_47166), x_47167), add(Value((num(h4_47146) * (0.78 - (n3_47165 * 0.1)))), y_47168), r4_47169, Value((num(r4_47169) * 0.45)), ({ const Value t88971[] = {({ const Value t88972[] = {lo_47155, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47150)))}; call(G.mixc15_5993, undefined, t88972, uint32_t(3)); }), Value(0.55)}; call(G.css9_5994, undefined, t88971, uint32_t(2)); }), Value(0.0)}; invoke(t88969, NM(549), SITE(57416), t88970, uint32_t(6)); }); });
}
}
} }
if (equal(where_47149, TX(3122))) {
{
(void)({ const Value t88973 = p2_47163; ({ const Value t88974[] = {glue({TX(89), Value((num(w_47145) * 0.62)), TX(67), Value(g_47157), TX(1826), Value((num(h4_47146) * 0.55)), TX(473), Value((num(w_47145) * 0.8)), TX(67), Value((num(h4_47146) * 0.7)), TX(473), w_47145, TX(67), Value((num(h4_47146) * 0.56)), TX(1826), Value(g_47157), TX(4007)}), f6019(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47150), Value(0.0)}; invoke(t88973, NM(550), SITE(57417), t88974, uint32_t(3)); }); });
(void)({ const Value t88975 = p2_47163; ({ const Value t88976[] = {Value((num(w_47145) * 0.74)), Value((num(h4_47146) * 0.36)), Value(0.1), Value(0.12), (less(d_47150, Value(0.4), 0) ? TX(4084) : f6019(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47150)), Value(0.0)}; invoke(t88975, NM(61), SITE(57418), t88976, uint32_t(6)); }); });
(void)({ const Value t88977 = p2_47163; ({ const Value t88978[] = {glue({TX(89), Value((num(w_47145) * 0.2)), TX(67), Value(g_47157), TX(393), Value((num(w_47145) * 0.1)), TX(67), Value((num(h4_47146) * 0.5)), TX(67), Value(((num(w_47145) * 0.2) + (0.01 * std::sin(num(t_47148))))), TX(67), Value((num(h4_47146) * 0.82)), TX(393), Value((num(w_47145) * 0.3)), TX(67), Value((num(h4_47146) * 0.5)), TX(67), Value((num(w_47145) * 0.24)), TX(67), Value(g_47157), TX(4007)}), f6019(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47150), Value(0.0)}; invoke(t88977, NM(550), SITE(57419), t88978, uint32_t(3)); }); });
{ double a2_47170 = 0.0;
for (; less(Value(a2_47170), w_47145, 0); (void)(a2_47170 = (a2_47170 + 0.075))) {
(void)({ const Value t88980 = p2_47163; ({ const Value t88981[] = {Value(a2_47170), Value((g_47157 - 0.02)), Value(0.062), Value(({ double t88982 = (num(h4_47146) * 0.2); (t88982 + (Jmod((a2_47170 * 40.0), 3.0) * 0.004)); })), f6019(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47150), Value(0.0)}; invoke(t88980, NM(61), SITE(57420), t88981, uint32_t(6)); }); });
} }
(void)({ const Value t88983 = p2_47163; ({ const Value t88984[] = {Value(0.0), Value(0.0), w_47145, Value(g_47157), f6019(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47150), Value(0.0)}; invoke(t88983, NM(61), SITE(57421), t88984, uint32_t(6)); }); });
if (!equal(get(s2_47147, NM(1842), SITE(57422)), Value(false))) {
(void)f6023(p2_47163, g_47157, equal(get(s2_47147, NM(1842), SITE(57423)), TX(3020)), dim15_47156);
}
if (truthy(get(s2_47147, NM(1563), SITE(57424)))) {
(void)({ const Value t88985[] = {p2_47163, Value((num(w_47145) * 0.6)), Value((g_47157 * 0.38)), Value(0.135), get(s2_47147, NM(1563), SITE(57425)), get(s2_47147, NM(1135), SITE(57426))}; call(G.wreck_8318, undefined, t88985, uint32_t(6)); });
}
if ((!equal(get(s2_47147, NM(1842), SITE(57427)), Value(false)) && less(d_47150, Value(0.35), 0))) {
(void)({ const Value t88986 = p2_47163; ({ const Value t88987[] = {Value(0.2), Value((g_47157 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t88986, NM(524), SITE(57428), t88987, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t88988(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t88988.next();) { const Value t88989 = listOf(t88988.now()); Value a2_47172 = element(t88989, 0.0); Value b_47173 = element(t88989, 1.0); Value z_47174 = element(t88989, 2.0);
{
(void)({ const Value t88990 = p2_47163; ({ const Value t88991[] = {Value((num(a2_47172) * num(w_47145))), Value(g_47157), Value((num(b_47173) * num(w_47145))), Value(((num(z_47174) * num(h4_47146)) - g_47157)), f6019(({ const Value t88993 = ({ Value t88992 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t88992, double(i32((num(a2_47172) * 4.0)) | i32(0.0))); }); truthy(t88993) ? t88993 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47150), Value(0.0)}; invoke(t88990, NM(61), SITE(57429), t88991, uint32_t(6)); }); });
{ double y_47175 = (g_47157 + 0.07);
for (; ({ double t88995 = y_47175; (t88995 < ((num(z_47174) * num(h4_47146)) - 0.06)); }); (void)(y_47175 = (y_47175 + 0.12))) {
{ double u2_47176 = ((num(a2_47172) * num(w_47145)) + 0.04);
for (; ({ double t88997 = u2_47176; (t88997 < ((num(add(a2_47172, b_47173)) * num(w_47145)) - 0.05)); }); (void)(u2_47176 = (u2_47176 + 0.09))) {
(void)({ const Value t88998 = p2_47163; ({ const Value t88999[] = {Value(u2_47176), Value(y_47175), Value(0.04), Value(0.06), (truthy(({ const bool t89001 = less(d_47150, Value(0.45), 0); !t89001 ? Value(t89001) : Value(Jmod(double(i32(({ double t89000 = (u2_47176 * 97.0); (t89000 + (y_47175 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4084) : f6019(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47150)), Value(0.0)}; invoke(t88998, NM(61), SITE(57430), t88999, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t89002 = p2_47163; ({ const Value t89003[] = {Value(0.0), Value(0.0), w_47145, Value(g_47157), f6019(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47150), Value(0.0)}; invoke(t89002, NM(61), SITE(57431), t89003, uint32_t(6)); }); });
(void)({ const Value t89004 = p2_47163; ({ const Value t89005[] = {Value(0.0), Value((g_47157 - 0.012)), w_47145, Value(0.024), f6019(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47150), Value(0.0)}; invoke(t89004, NM(61), SITE(57432), t89005, uint32_t(6)); }); });
double u_47171 = (Jmod(num(t_47148), 23.0) / 6.0);
if ((u_47171 < 1.0)) {
(void)({ const Value t89006 = p2_47163; ({ const Value t89007[] = {({ Value t89008 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t89008, Jmod(std::floor((num(t_47148) / 23.0)), 4.0)); }), ({ const Value t89009[] = {Value((-0.7)), add(w_47145, Value(0.2)), Value(u_47171)}; call(G.mix7_2399, undefined, t89009, uint32_t(3)); }), Value((g_47157 * 0.35)), Value(0.15), made(SHAPE(988), {Value(Jmod(std::floor((num(t_47148) / 23.0)), 2.0)), Value(1.0), Value(((-u_47171) * 50.0)), Value(less(d_47150, Value(0.4), 0))})}; invoke(t89006, NM(1137), SITE(57433), t89007, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t89011 = get(s2_47147, NM(484), SITE(57434)); !truthy(t89011) ? t89011 : Value(({ Value t89010 = get(get(s2_47147, NM(484), SITE(57435)), NM(174), SITE(57436)); !equal(t89010, ({ 0.0; undefined; })); })); }))) {
{
double u_47177 = ((num(t_47148) - num(get(get(s2_47147, NM(484), SITE(57437)), NM(174), SITE(57438)))) / 7.0);
if (((u_47177 > 0.0) && (u_47177 < 1.0))) {
(void)({ const Value t89012 = p2_47163; ({ const Value t89013[] = {get(get(s2_47147, NM(484), SITE(57439)), NM(495), SITE(57440)), ({ const Value t89014[] = {add(w_47145, Value(0.1)), Value((-0.8)), Value(u_47177)}; call(G.mix7_2399, undefined, t89014, uint32_t(3)); }), Value((g_47157 * 0.12)), Value(0.17), made(SHAPE(989), {({ const Value t89015 = get(get(s2_47147, NM(484), SITE(57441)), NM(1223), SITE(57442)); truthy(t89015) ? t89015 : Value(0.0); }), Value(1.0), Value((u_47177 * 40.0)), Value(1.0), Value(less(d_47150, Value(0.4), 0))})}; invoke(t89012, NM(1137), SITE(57443), t89013, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47152, Value(1.0))) {
{ double n3_47178 = 0.0;
for (; (n3_47178 < 34.0); (n3_47178 = (n3_47178 + 1.0))) {
{
double a2_47179 = ((Jmod((n3_47178 * 61.0), 100.0) / 100.0) * num(w_47145)); double b_47180 = (num(h4_47146) - Jmod(({ double t89017 = ((Jmod((n3_47178 * 37.0), 100.0) / 100.0) * num(h4_47146)); (t89017 + (num(t_47148) * 2.6)); }), num(h4_47146)));
(void)({ const Value t89018 = p2_47163; ({ const Value t89019[] = {listed({listed({Value(a2_47179), Value(b_47180)}), listed({Value((a2_47179 - 0.008)), Value((b_47180 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t89018, NM(117), SITE(57444), t89019, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47152, Value(2.0))) {
{ double n3_47181 = 0.0;
for (; (n3_47181 < 34.0); (n3_47181 = (n3_47181 + 1.0))) {
{
double a2_47182 = Jmod(({ double t89022 = ((Jmod((n3_47181 * 61.0), 100.0) / 100.0) * num(w_47145)); (t89022 + (0.03 * std::sin(({ double t89021 = (num(t_47148) * 0.8); (t89021 + n3_47181); })))); }), num(w_47145)); double b_47183 = (num(h4_47146) - Jmod(({ double t89024 = ((Jmod((n3_47181 * 37.0), 100.0) / 100.0) * num(h4_47146)); (t89024 + ({ double t89023 = (num(t_47148) * 0.22); (t89023 * (1.0 + (Jmod(n3_47181, 3.0) * 0.2))); })); }), num(h4_47146)));
(void)({ const Value t89025 = p2_47163; ({ const Value t89026[] = {Value(a2_47182), Value(b_47183), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t89025, NM(61), SITE(57445), t89026, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47152, Value(3.0))) {
(void)({ const Value t89027 = p2_47163; ({ const Value t89028[] = {Value(0.0), Value(0.0), w_47145, h4_47146, ({ const Value t89029[] = {({ const Value t89030[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47150}; call(G.mixc15_5993, undefined, t89030, uint32_t(3)); }), Value(0.62)}; call(G.css9_5994, undefined, t89029, uint32_t(2)); }), Value(0.0)}; invoke(t89027, NM(61), SITE(57446), t89028, uint32_t(6)); }); });
}
if (equal(wet7_47152, Value(2.0))) {
(void)({ const Value t89031 = p2_47163; ({ const Value t89032[] = {Value(0.0), Value(0.0), w_47145, Value((g_47157 * 0.5)), f6019(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47150), Value(0.0)}; invoke(t89031, NM(61), SITE(57447), t89032, uint32_t(6)); }); });
}
return undefined;
}
// function 176622
Value w6055(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47296 = c[0]; 
return ({ const Value t89258[] = {p2_47296}; call(G.bench_2437, undefined, t89258, uint32_t(1)); });
}
// ground7 176649
Value f6072(Value x_47313, Value V5_47314, Value P15_47315, Value s2_47316, Value p_47317, Value R6_47318) { Globals& G = *now_; 
const Value t89291 = V5_47314; needObject(t89291); Value k_47319 = get(t89291, NM(152), SITE(57605)); Value X_47320 = get(t89291, NM(477), SITE(57606)); Value g_47321 = get(t89291, NM(8), SITE(57607)); Value w_47322 = get(t89291, NM(4), SITE(57608)); Value h4_47323 = get(t89291, NM(140), SITE(57609)); const Value t89292 = listOf(get(P15_47315, NM(648), SITE(57610))); Value a2_47324 = element(t89292, 0.0); Value b_47325 = element(t89292, 1.0);
Value G22_47326 = ({ const Value t89293 = x_47313; ({ const Value t89294[] = {Value(0.0), g_47321, Value(0.0), h4_47323}; invoke(t89293, NM(301), SITE(57611), t89294, uint32_t(4)); }); });
(void)({ const Value t89295 = G22_47326; ({ const Value t89296[] = {Value(0.0), TX(4167)}; invoke(t89295, NM(45), SITE(57612), t89296, uint32_t(2)); }); });
(void)({ const Value t89297 = G22_47326; ({ const Value t89298[] = {Value(0.5), TX(4168)}; invoke(t89297, NM(45), SITE(57613), t89298, uint32_t(2)); }); });
(void)({ const Value t89299 = G22_47326; ({ const Value t89300[] = {Value(1.0), TX(4169)}; invoke(t89299, NM(45), SITE(57614), t89300, uint32_t(2)); }); });
(void)({ const Value t89301 = G22_47326; set(x_47313, NM(27), t89301, SITE(57615)); t89301; });
(void)({ const Value t89302 = x_47313; ({ const Value t89303[] = {Value(0.0), g_47321, w_47322, Value((num(h4_47323) - num(g_47321)))}; invoke(t89302, NM(46), SITE(57616), t89303, uint32_t(4)); }); });
{ double n3_47328 = double(i32(((num(w_47322) * (num(h4_47323) - num(g_47321))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89305 = n3_47328; n3_47328 = (t89305 - 1.0); t89305; })); ) {
{
(void)({ const Value t89307 = ({ Value t89306 = listed({TX(4170), TX(4171), TX(4172)}); element(t89306, Jmod(n3_47328, 3.0)); }); set(x_47313, NM(27), t89307, SITE(57617)); t89307; });
double r4_47329 = (0.6 + (num(call(R6_47318, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89308 = x_47313; ({ const Value t89309[] = {Value((num(call(R6_47318, undefined, nullptr, uint32_t(0))) * num(w_47322))), ({ Value t89311 = add(g_47321, Value((0.16 * num(k_47319)))); add(t89311, Value(({ Value t89310 = call(R6_47318, undefined, nullptr, uint32_t(0)); (num(t89310) * (num(h4_47323) - num(g_47321))); }))); }), Value((r4_47329 * 1.7)), Value(r4_47329)}; invoke(t89308, NM(46), SITE(57618), t89309, uint32_t(4)); }); });
}
} }
{ double n3_47330 = 0.0;
for (; (n3_47330 < 16.0); (n3_47330 = (n3_47330 + 1.0))) {
{
(void)({ const Value t89313 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47318, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47318, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4173)}); set(x_47313, NM(27), t89313, SITE(57619)); t89313; });
(void)({ const Value t89314 = x_47313; invoke(t89314, NM(119), SITE(57620), nullptr, uint32_t(0)); });
(void)({ const Value t89315 = x_47313; ({ const Value t89316[] = {Value((num(call(R6_47318, undefined, nullptr, uint32_t(0))) * num(w_47322))), add(g_47321, Value(((0.3 + (num(call(R6_47318, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47319)))), Value(((0.02 + (num(call(R6_47318, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47319))), Value(((0.015 + (num(call(R6_47318, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47319))), call(R6_47318, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_5996}; invoke(t89315, NM(324), SITE(57621), t89316, uint32_t(7)); }); });
(void)({ const Value t89317 = x_47313; invoke(t89317, NM(204), SITE(57622), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89318 = (num(a2_47324) - 0.75); f6073(Value(t89318), 0.52, Value(function(w6075, "", 1, {}, 2)), 0.3, MISSING, p_47317, X_47320, g_47321, k_47319); });
(void)({ double t89319 = (num(a2_47324) - 1.35); f6073(Value(t89319), 0.95, Value(function(w6076, "", 1, {}, 2)), 1.2, MISSING, p_47317, X_47320, g_47321, k_47319); });
(void)({ Value t89320 = add(b_47325, Value(0.55)); f6073(t89320, 0.66, Value(function(w6077, "", 1, {}, 2)), (-0.7), MISSING, p_47317, X_47320, g_47321, k_47319); });
(void)({ Value t89321 = add(b_47325, Value(1.3)); f6073(t89321, 1.12, Value(function(w6078, "", 1, {}, 2)), MISSING, MISSING, p_47317, X_47320, g_47321, k_47319); });
if (equal(get(s2_47316, NM(2397), SITE(57623)), TX(1079))) {
(void)({ Value t89322 = add(b_47325, Value(0.95)); f6073(t89322, 0.4, Value(function(w6079, "", 1, {}, 2)), 1.1, MISSING, p_47317, X_47320, g_47321, k_47319); });
}
(void)(G22_47326 = ({ const Value t89323 = x_47313; ({ const Value t89324[] = {Value(0.0), g_47321, Value(0.0), add(g_47321, Value((0.16 * num(k_47319))))}; invoke(t89323, NM(301), SITE(57624), t89324, uint32_t(4)); }); }));
(void)({ const Value t89325 = G22_47326; ({ const Value t89326[] = {Value(0.0), TX(4174)}; invoke(t89325, NM(45), SITE(57625), t89326, uint32_t(2)); }); });
(void)({ const Value t89327 = G22_47326; ({ const Value t89328[] = {Value(1.0), TX(4175)}; invoke(t89327, NM(45), SITE(57626), t89328, uint32_t(2)); }); });
(void)({ const Value t89329 = G22_47326; set(x_47313, NM(27), t89329, SITE(57627)); t89329; });
(void)({ const Value t89330 = x_47313; ({ const Value t89331[] = {Value(0.0), g_47321, w_47322, Value((0.16 * num(k_47319)))}; invoke(t89330, NM(46), SITE(57628), t89331, uint32_t(4)); }); });
{ double n3_47347 = double(i32((num(w_47322) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89333 = n3_47347; n3_47347 = (t89333 - 1.0); t89333; })); ) {
{
(void)({ const Value t89334 = (truthy(double(i32(n3_47347) & i32(1.0))) ? TX(4176) : TX(4177)); set(x_47313, NM(27), t89334, SITE(57629)); t89334; });
(void)({ const Value t89335 = x_47313; ({ const Value t89336[] = {Value((num(call(R6_47318, undefined, nullptr, uint32_t(0))) * num(w_47322))), ({ Value t89337 = add(g_47321, Value(2.0)); add(t89337, Value(((num(call(R6_47318, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47319)))); }), Value(1.6), Value(1.0)}; invoke(t89335, NM(46), SITE(57630), t89336, uint32_t(4)); }); });
}
} }
(void)({ const Value t89338 = TX(4178); set(x_47313, NM(27), t89338, SITE(57631)); t89338; });
(void)({ const Value t89339 = x_47313; ({ const Value t89340[] = {Value(0.0), g_47321, w_47322, Value(1.0)}; invoke(t89339, NM(46), SITE(57632), t89340, uint32_t(4)); }); });
(void)({ const Value t89341 = p_47317; ({ const Value t89342[] = {({ const Value t89343[] = {a2_47324}; call(X_47320, undefined, t89343, uint32_t(1)); }), g_47321, Value(function(w6080, "", 1, {b_47325, a2_47324}, 2))}; invoke(t89341, NM(81), SITE(57633), t89342, uint32_t(3)); }); });
return undefined;
}
// function 177518
Value w6119(const Call& c) { (void)c;   const Value X_47524 = c.fn->held_()[0]; const Value G22_47523 = c.fn->held_()[1]; const Value mx_47526 = c.fn->held_()[2]; const bool clu_47525 = truthy(c.fn->held_()[3]); const Value t_47527 = c.fn->held_()[4];  Value p_47530 = c[0]; 
(void)({ const Value t89729 = p_47530; ({ const Value t89730[] = {X_47524, Value(0.0), Value(function(w6120, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89729, NM(664), SITE(57917), t89730, uint32_t(6)); }); });
(void)({ const Value t89731 = p_47530; ({ const Value t89732[] = {X_47524, Value(0.195), Value(function(w6121, "", 1, {G22_47523}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t89731, NM(664), SITE(57918), t89732, uint32_t(6)); }); });
(void)({ const Value t89733 = p_47530; ({ const Value t89734[] = {Value((num(mx_47526) - 0.44)), Value(0.76), Value(function(w6122, "", 1, {Value(clu_47525), t_47527}, 2)), Value((clu_47525 ? 0.0 : (0.1 * std::sin((num(t_47527) * 2.0))))), Value(1.4)}; invoke(t89733, NM(664), SITE(57919), t89734, uint32_t(5)); }); });
return undefined;
}
// function 177897
Value w6157(const Call& c) { (void)c;   const Value r4_47681 = c.fn->held_()[0];  Value p3_47684 = c[0]; 
return ({ const Value t90046 = p3_47684; ({ const Value t90047[] = {Value((-0.006)), Value((num(r4_47681) - 0.004)), Value(0.012), Value(0.014), TX(4293), Value(0.0)}; invoke(t90046, NM(61), SITE(58083), t90047, uint32_t(6)); }); });
}
// at 178460
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47857 = num(c.fn->held_()[0]); const Value clear2_47858 = c.fn->held_()[1]; const Value far8_47859 = c.fn->held_()[2]; const Value d_47856 = c.fn->held_()[3]; const Value mx_47860 = c.fn->held_()[4]; const Value G22_47851 = c.fn->held_()[5]; const Value i1_47852 = c.fn->held_()[6]; const Value i2_47853 = c.fn->held_()[7]; const Value H1_47854 = c.fn->held_()[8]; const Value H22_47855 = c.fn->held_()[9];  Value t_47864 = c[0]; 
bool old3_47865 = less(t_47864, Value(3.75), 0); Value y_47866 = (old3_47865 ? ({ const Value t90483[] = {Value(y02_47857), clear2_47858, ({ const Value t90484[] = {t_47864, Value(0.3), Value(2.1)}; call(G.S35_6058, undefined, t90484, uint32_t(3)); })}; call(G.mix21_6054, undefined, t90483, uint32_t(3)); }) : ({ const Value t90485[] = {clear2_47858, Value(y02_47857), ({ const Value t90486[] = {t_47864, Value(5.4), Value(7.0)}; call(G.S35_6058, undefined, t90486, uint32_t(3)); })}; call(G.mix21_6054, undefined, t90485, uint32_t(3)); })); double dx_47867 = (old3_47865 ? (1.5 * num(({ const Value t90487[] = {t_47864, Value(2.3), Value(3.7)}; call(G.S35_6058, undefined, t90487, uint32_t(3)); }))) : (less(t_47864, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90488[] = {t_47864, Value(3.8), Value(5.3)}; call(G.S35_6058, undefined, t90488, uint32_t(3)); })))) : (1.2 * num(({ const Value t90489[] = {t_47864, Value(7.5), Value(8.6)}; call(G.S35_6058, undefined, t90489, uint32_t(3)); }))))); Value pull2_47868 = ({ const Value t90492 = ({ const Value t90490[] = {t_47864, Value(0.3), Value(2.1)}; call(G.on5_6059, undefined, t90490, uint32_t(3)); }); truthy(t90492) ? t90492 : ({ const Value t90491[] = {t_47864, Value(5.4), Value(7.0)}; call(G.on5_6059, undefined, t90491, uint32_t(3)); }); }); Value a2_47869 = add(far8_47859, Value((num(d_47856) * 0.07))); Value turn8_47870 = ({ const Value t90493[] = {t_47864, Value(9.7), Value(10.6)}; call(G.on5_6059, undefined, t90493, uint32_t(3)); }); bool run9_47871 = less(t_47864, Value(10.6), 1);
Value m3_47872 = undefined;
if (less(t_47864, Value(8.7), 0)) {
{
(void)(m3_47872 = made(SHAPE(1010), {TX(3159), add(mx_47860, Value((truthy(pull2_47868) ? 0.0 : ({ double t90495 = (num(d_47856) * 0.2); (t90495 * num(({ const Value t90494[] = {Value(dx_47867), Value(0.0), Value(1.0)}; call(G.S35_6058, undefined, t90494, uint32_t(3)); }))); })))), Value((-num(d_47856))), t_47864, TX(4391)}));
if (truthy(pull2_47868)) {
(void)({ const Value t90496[] = {m3_47872, a2_47869, t_47864}; call(G.haul3_6111, undefined, t90496, uint32_t(3)); });
}
}
} else {
(void)(m3_47872 = ({ Value t90497 = listed({listed({Value(8.7), add(far8_47859, Value((num(d_47856) * 0.55))), TX(4391)}), listed({Value(9.0), add(far8_47859, Value((num(d_47856) * 0.55))), TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), add(far8_47859, Value((num(d_47856) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_47859, Value((num(d_47856) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_47859, Value((num(d_47856) * 1.3))), TX(1428)})}); f6108(t_47864, TX(3159), t90497, made(SHAPE(272), {Value((-num(d_47856)))})); }));
}
double gx_47873 = ({ Value t90498 = get(G22_47851, NM(186), SITE(58317)); (num(t90498) - (num(d_47856) * 0.9)); }); Value g_47874 = ({ Value t90499 = (less(t_47864, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_47873), TX(1396)})}) : listed({listed({Value(7.1), Value(gx_47873), TX(1396)}), listed({Value(8.9), Value(gx_47873), TX(500), Value(object())}), listed({Value(9.6), Value((gx_47873 - (num(d_47856) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_47873 - (num(d_47856) * 0.6))), TX(1428)})})); f6108(t_47864, TX(3636), t90499, made(SHAPE(1027), {d_47856, Value(1.0)})); });
return made(SHAPE(1028), {made(SHAPE(1029), {Value(less(t_47864, Value(8.7), 0)), Value(less(t_47864, Value(7.2), 0)), Value((truthy(turn8_47870) ? (std::sin((num(t_47864) * 24.0)) * 0.018) : (run9_47871 ? ({ double t90500 = (std::sin((num(t_47864) * 61.0)) * 0.012); (t90500 * (1.0 + (2.0 * std::exp(((-(num(t_47864) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_47871)}), Value(less(t_47864, Value(8.7), 0)), listed({m3_47872, g_47874}), (less(t_47864, Value(8.7), 0) ? listed({({ const Value t90501[] = {G22_47851, (old3_47865 ? i1_47852 : (less(t_47864, Value(7.2), 0) ? i2_47853 : ({ 0.0; undefined; }))), y_47866, ({ Value t90502 = get(G22_47851, NM(2134), SITE(58318)); add(t90502, Value((num(d_47856) * dx_47867))); }), (old3_47865 ? H1_47854 : H22_47855), t_47864, Value((truthy(pull2_47868) ? 1.0 : 0.0)), made(SHAPE(1030), {Value((0.03 * std::sin((num(t_47864) * 4.0)))), Value((old3_47865 && equal(i1_47852, ({ const Value t90503[] = {get(G22_47851, NM(495), SITE(58319))}; call(G.bodyOf_127, undefined, t90503, uint32_t(1)); }))))}), d_47856}; call(G.slung_6110, undefined, t90501, uint32_t(9)); })}) : Value(array())), (truthy(pull2_47868) ? listed({({ const Value t90504[] = {({ Value t90505 = get(G22_47851, NM(2134), SITE(58320)); add(t90505, Value((num(d_47856) * 0.1))); }), a2_47869, t_47864}; call(G.handchain_6113, undefined, t90504, uint32_t(3)); })}) : Value(array())), (run9_47871 ? made(SHAPE(927), {Value((num(t_47864) - 10.6))}) : null)});
}
// function 178962
Value w6258(const Call& c) { (void)c;     Value p3_48024 = c[0]; 
(void)({ const Value t91068 = p3_48024; ({ const Value t91069[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4429)}; invoke(t91068, NM(61), SITE(58594), t91069, uint32_t(5)); }); });
(void)({ const Value t91070 = p3_48024; ({ const Value t91071[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4429)}; invoke(t91070, NM(61), SITE(58595), t91071, uint32_t(5)); }); });
(void)({ const Value t91072 = p3_48024; ({ const Value t91073[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4471), Value(0.0)}; invoke(t91072, NM(61), SITE(58596), t91073, uint32_t(6)); }); });
return undefined;
}
// function 179660
Value w6301(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48077 = c.fn->held_()[0];  Value p2_48147 = c[0]; 
if (truthy(({ const Value t91533[] = {H7_48077, TX(4489)}; call(G.has9_6159, undefined, t91533, uint32_t(2)); }))) {
{
(void)({ const Value t91534 = p2_48147; ({ const Value t91535[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4581)}; invoke(t91534, NM(61), SITE(58854), t91535, uint32_t(5)); }); });
if (less(get(p2_48147, NM(152), SITE(58855)), Value(40.0), 1)) {
{ double a2_48149 = 0.06;
for (; (a2_48149 < 1.24); (void)(a2_48149 = (a2_48149 + 0.08))) {
{ double b_48150 = 0.06;
for (; (b_48150 < 0.76); (void)(b_48150 = (b_48150 + 0.08))) {
(void)({ const Value t91538 = p2_48147; ({ const Value t91539[] = {Value(a2_48149), Value(b_48150), Value(0.011), Value(0.011), TX(4582), Value(0.0)}; invoke(t91538, NM(61), SITE(58856), t91539, uint32_t(6)); }); });
} }
} }
}
Value n3_48148 = ({ const Value t91540[] = {Value(std::floor(((num(get(H7_48077, NM(260), SITE(58857))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp48_6142, undefined, t91540, uint32_t(3)); });
{ double i_48151 = 0.0;
for (; (i_48151 < 11.0); (i_48151 = (i_48151 + 1.0))) {
{
double a2_48152 = (0.08 + (i_48151 * 0.072)); double L5_48153 = (0.13 + (i_48151 * 0.017));
if ((i_48151 == 3.0)) {
{
(void)({ const Value t91542 = p2_48147; ({ const Value t91543[] = {Value(a2_48152), Value((0.68 - L5_48153)), Value(function(w6302, "", 1, {Value(L5_48153)}, 2))}; invoke(t91542, NM(664), SITE(58858), t91543, uint32_t(3)); }); });
(void)({ const Value t91544 = p2_48147; ({ const Value t91545[] = {TX(4583), Value(a2_48152), Value(((0.69 - L5_48153) - 0.06)), Value(0.035), TX(4484)}; invoke(t91544, NM(174), SITE(58859), t91545, uint32_t(5)); }); });
}
} else {
if (({ double t91546 = i_48151; less(Value(t91546), add(n3_48148, Value(1.0)), 0); })) {
(void)({ const Value t91547 = p2_48147; ({ const Value t91548[] = {Value(a2_48152), Value((0.68 - L5_48153)), Value(function(w6304, "", 1, {Value(L5_48153)}, 2))}; invoke(t91547, NM(664), SITE(58860), t91548, uint32_t(3)); }); });
} else {
(void)({ const Value t91549 = p2_48147; ({ const Value t91550[] = {Value(a2_48152), Value((0.68 - L5_48153)), Value(function(w6305, "", 1, {Value(L5_48153)}, 2))}; invoke(t91549, NM(664), SITE(58861), t91550, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91551 = p2_48147; ({ const Value t91552[] = {Value(1.0), Value(0.3), Value(function(w6307, "", 1, {}, 2))}; invoke(t91551, NM(664), SITE(58862), t91552, uint32_t(3)); }); });
(void)({ const Value t91553 = p2_48147; ({ const Value t91554[] = {Value(1.14), Value(0.32), Value(function(w6308, "", 1, {}, 2))}; invoke(t91553, NM(664), SITE(58863), t91554, uint32_t(3)); }); });
(void)({ const Value t91555 = p2_48147; ({ const Value t91556[] = {Value(0.5), Value(0.16), Value(function(w6309, "", 1, {}, 2))}; invoke(t91555, NM(664), SITE(58864), t91556, uint32_t(3)); }); });
(void)({ const Value t91557 = p2_48147; ({ const Value t91558[] = {TX(4584), Value(0.3), Value(0.06), Value(0.035), TX(4484)}; invoke(t91557, NM(174), SITE(58865), t91558, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91559 = p2_48147; ({ const Value t91560[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4297), Value(0.03)}; invoke(t91559, NM(570), SITE(58866), t91560, uint32_t(3)); }); });
for (Walk t91561(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91561.next();) { const Value t91562 = listOf(t91561.now()); Value a2_48160 = element(t91562, 0.0); Value L5_48161 = element(t91562, 1.0);
{
(void)({ const Value t91563 = p2_48147; ({ const Value t91564[] = {listed({listed({a2_48160, Value(0.5)}), listed({a2_48160, Value(0.46)})}), G.INK13_6145, Value(0.008)}; invoke(t91563, NM(117), SITE(58867), t91564, uint32_t(3)); }); });
(void)({ const Value t91565 = p2_48147; ({ const Value t91566[] = {a2_48160, Value((0.44 - num(L5_48161))), Value(function(w6310, "", 1, {L5_48161}, 2))}; invoke(t91565, NM(664), SITE(58868), t91566, uint32_t(3)); }); });
}
}
(void)({ const Value t91567 = p2_48147; ({ const Value t91568[] = {Value(0.7), Value(0.16), Value(function(w6311, "", 1, {}, 2))}; invoke(t91567, NM(664), SITE(58869), t91568, uint32_t(3)); }); });
(void)({ const Value t91569 = p2_48147; ({ const Value t91570[] = {Value(0.98), Value(0.2), Value(function(w6312, "", 1, {}, 2))}; invoke(t91569, NM(664), SITE(58870), t91570, uint32_t(3)); }); });
}
}
return undefined;
}
// view 180731
Value w6354(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48299 = c.fn->held_()[0];  Value t_48303 = c[0]; 
return (less(t_48303, Value(7.6), 0) ? listed({X_48299, Value(0.95), ({ const Value t91964[] = {Value(1.55), Value(1.85), ({ const Value t91965[] = {t_48303, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t91965, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91964, uint32_t(3)); })}) : (less(t_48303, Value(12.9), 0) ? listed({({ const Value t91966[] = {add(X_48299, Value(0.02)), Value((num(X_48299) - 0.28)), ({ const Value t91967[] = {t_48303, Value(10.0), Value(11.2)}; call(G.S37_6195, undefined, t91967, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91966, uint32_t(3)); }), ({ const Value t91968[] = {Value(0.66), Value(0.36), ({ const Value t91969[] = {t_48303, Value(10.0), Value(11.2)}; call(G.S37_6195, undefined, t91969, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91968, uint32_t(3)); }), ({ const Value t91970[] = {Value(6.0), Value(8.0), ({ const Value t91971[] = {t_48303, Value(10.0), Value(11.2)}; call(G.S37_6195, undefined, t91971, uint32_t(3)); })}; call(G.mix24_6190, undefined, t91970, uint32_t(3)); })}) : listed({Value((num(X_48299) - 0.1)), Value(0.95), Value(1.7)})));
}
// at 181038
Value w6436(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48521 = c.fn->held_()[0]; const Value X_48525 = c.fn->held_()[1]; const Value P15_48520 = c.fn->held_()[2]; const Value d_48519 = c.fn->held_()[3]; const double dies_48523 = num(c.fn->held_()[4]); const Value pitch_48526 = c.fn->held_()[5]; const double len3_48524 = num(c.fn->held_()[6]);  Value t_48529 = c[0]; 
double dx_48530 = f6434(t_48529); Value m3_48531 = ({ Value t92439 = listed({listed({Value(0.0), get(G22_48521, NM(186), SITE(59365)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48521, NM(186), SITE(59366))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(6.4), X_48525, TX(1442), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), X_48525, TX(1237), made(SHAPE(272), {Value((-1.0))})})}); f6108(t_48529, TX(3154), t92439, Value(object())); }); Value h4_48532 = ({ Value t92440 = listed({listed({Value(0.0), add(get(P15_48520, NM(595), SITE(59367)), Value(0.5)), TX(500)}), listed({Value(5.0), add(get(P15_48520, NM(595), SITE(59368)), Value(0.5)), TX(500)}), listed({Value(8.0), add(X_48525, Value(0.8)), TX(1375), made(SHAPE(181), {TX(4715)})})}); f6108(t_48529, TX(4644), t92440, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(h4_48532, NM(361), SITE(59369)), TX(1375))) {
{
(void)eraseName(h4_48532, NM(84));
}
}
return made(SHAPE(1060), {({ Obj* t92441 = object(8); t92441->put(NM(557), Value(dx_48530)); t92441->put(NM(362), Value(less(t_48529, Value(4.5), 0))); t92441->put(NM(374), Value((dx_48530 / num(get(get(G22_48521, NM(149), SITE(59370)), NM(61), SITE(59371)))))); t92441->put(NM(735), Value((dx_48530 / num(get(get(G22_48521, NM(149), SITE(59372)), NM(61), SITE(59373)))))); t92441->put(NM(723), Value(0.0)); copyInto(t92441, ({ const Value t92442[] = {d_48519}; call(G.low7_6217, undefined, t92442, uint32_t(1)); })); t92441->put(NM(98), Value(true)); t92441->put(NM(2437), Value((less(t_48529, Value(dies_48523), 0) ? (0.014 * std::sin((num(t_48529) * 60.0))) : 0.0))); Value{t92441}; }), ({ const Value t92443 = listed({(truthy(get(m3_48531, NM(1135), SITE(59374))) ? null : m3_48531), h4_48532}); ({ const Value t92444[] = {global(NM(332), SITE(59375))}; invoke(t92443, NM(70), SITE(59376), t92444, uint32_t(1)); }); }), listed({({ const Value t92445[] = {d_48519, G22_48521, pitch_48526, Value(dx_48530), Value(0.0), made(SHAPE(1066), {Value((0.9 * (1.0 - num(({ const Value t92446[] = {t_48529, Value(4.0), Value(10.0)}; call(G.S37_6195, undefined, t92446, uint32_t(3)); })))))})}; call(G.ghost_6220, undefined, t92445, uint32_t(6)); })}), Value(function(w6437, "fx", 2, {G22_48521, t_48529, Value(len3_48524), Value(dx_48530)}, 2)), listed({Value(function(w6438, "", 1, {h4_48532}, 2))})});
}
// fx 181140
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48635 = c.fn->held_()[0]; const double hit3_48629 = num(c.fn->held_()[1]); const Value X_48628 = c.fn->held_()[2];  Value x__48652 = c[0]; Value V5_48653 = c[1]; 
if (less(t_48635, Value((hit3_48629 + 1.4)), 0)) {
{ double n3_48654 = 0.0;
for (; (n3_48654 < 12.0); (n3_48654 = (n3_48654 + 1.0))) {
{
double q2_48655 = ((n3_48654 / 12.0) * hit3_48629); double u_48656 = ((num(t_48635) - q2_48655) / 1.5);
if (((u_48656 > 0.0) && (u_48656 < 1.0))) {
{
(void)({ Value t92647 = ({ const Value t92644 = V5_48653; ({ const Value t92645[] = {Value((num(add(X_48628, Value(f6467(Value(q2_48655), hit3_48629)))) - 0.6))}; invoke(t92644, NM(477), SITE(59525), t92645, uint32_t(1)); }); }); double t92648 = ({ Value t92646 = get(V5_48653, NM(8), SITE(59526)); (num(t92646) - ((0.1 + (u_48656 * 0.8)) * num(get(V5_48653, NM(152), SITE(59527))))); }); double t92649 = ((0.2 + (u_48656 * 0.6)) * num(get(V5_48653, NM(152), SITE(59528)))); Value t92650 = listed({Value(150.0), Value(120.0), Value(86.0)}); f425(x__48652, t92647, Value(t92648), t92649, t92650, Value((0.6 * (1.0 - u_48656))), Value(n3_48654)); });
if (truthy(Jmod(n3_48654, 2.0))) {
{
(void)({ const Value t92651 = G.SPUD__6232; set(x__48652, NM(27), t92651, SITE(59529)); t92651; });
(void)({ const Value t92652 = x__48652; invoke(t92652, NM(119), SITE(59530), nullptr, uint32_t(0)); });
(void)({ const Value t92653 = x__48652; ({ const Value t92654[] = {({ const Value t92655 = V5_48653; ({ const Value t92656[] = {({ Value t92657 = add(add(X_48628, Value(f6467(Value(q2_48655), hit3_48629))), Value((0.3 * u_48656))); add(t92657, Value((0.1 * Jmod(n3_48654, 3.0)))); })}; invoke(t92655, NM(477), SITE(59531), t92656, uint32_t(1)); }); }), Value(({ Value t92659 = get(V5_48653, NM(8), SITE(59532)); (num(t92659) - ({ double t92658 = ((((2.2 * u_48656) - ((2.3 * u_48656) * u_48656)) + 0.1) * (0.7 + (Jmod(n3_48654, 4.0) * 0.2))); (t92658 * num(get(V5_48653, NM(152), SITE(59533)))); })); })), Value((0.05 * num(get(V5_48653, NM(152), SITE(59534))))), Value(0.0), G.TAU76_6193}; invoke(t92653, NM(275), SITE(59535), t92654, uint32_t(5)); }); });
(void)({ const Value t92660 = x__48652; invoke(t92660, NM(204), SITE(59536), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 181569
Value w6562(const Call& c) { (void)c;   const double R6_48992 = num(c.fn->held_()[0]);  Value p2_49004 = c[0]; 
return ({ const Value t93332 = p2_49004; ({ const Value t93333[] = {Value(0.0), Value(R6_48992), Value(0.4)}; invoke(t93332, NM(239), SITE(59963), t93333, uint32_t(3)); }); });
}
// function 182640
Value w6657(const Call& c) { (void)c;   const Value R6_49347 = c.fn->held_()[0];  Value v_49356 = c[0]; Value i_49357 = c[1]; 
return Value((num(v_49356) - num(element(get(R6_49347, NM(144), SITE(60307)), i_49357))));
}
// at 184525
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49699 = num(c.fn->held_()[0]); const Value d_49694 = c.fn->held_()[1];  Value t_49700 = c[0]; 
return made(SHAPE(1181), {Value(1.0), Value(array()), made(SHAPE(1175), {(less(t_49700, Value(run9_49699), 0) ? ({ const Value t94509[] = {Value(({ Value t94510 = get(d_49694, NM(2090), SITE(60763)); (num(t94510) * Jmin(1.0, (num(t_49700) / run9_49699))); }))}; call(G.sec6_6373, undefined, t94509, uint32_t(1)); }) : (truthy(({ const Value t94512[] = {Value(Jmod((num(t_49700) - run9_49699), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6366, undefined, t94512, uint32_t(3)); })) ? TX(2) : ({ const Value t94511[] = {get(d_49694, NM(2090), SITE(60764))}; call(G.sec6_6373, undefined, t94511, uint32_t(1)); }))), Value((less(t_49700, Value(run9_49699), 1) ? 1.0 : 0.0))})});
}
// roofed2 195075
Value f6854() { Globals& G = *now_; 
if (truthy(({ const Value t95880 = ({ const Value t95877 = get(G.flat11_6977, NM(2568), SITE(62057)); truthy(t95877) ? t95877 : Value(!truthy(({ const Value t95875 = get(G.body2_6737, NM(18), SITE(62058)); ({ const Value t95876[] = {TX(5117)}; invoke(t95875, NM(2082), SITE(62059), t95876, uint32_t(1)); }); }))); }); truthy(t95880) ? t95880 : Value(!truthy(({ const Value t95878 = get(G.body2_6737, NM(18), SITE(62060)); ({ const Value t95879[] = {TX(1949)}; invoke(t95878, NM(2082), SITE(62061), t95879, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50169 = (equal(get(G.S43_6763, NM(603), SITE(62064)), TX(52)) ? get(G.strip5_6755, NM(1595), SITE(62062)) : get(G.tour_7081, NM(1595), SITE(62063))); Value v_50170 = (truthy(r4_50169) ? ({ const Value t95881 = r4_50169; ({ const Value t95882[] = {Value(0.0), global(NM(9), SITE(62065))}; invoke(t95881, NM(1959), SITE(62066), t95882, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50170, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50171 = get(r4_50169, NM(1573), SITE(62067)); Value q2_50172 = ({ const Value t95890 = ({ Value t95884; t95884 = ({ const Value t95886 = ({ const Value t95885 = cab3_50171; if (t95885.none()) goto L95883; get(t95885, NM(2212), SITE(62068)); }); if (t95886.none()) goto L95883; get(t95886, NM(146), SITE(62069)); }); L95883: t95884; }); !truthy(t95890) ? t95890 : ({ Value t95888; t95888 = ({ const Value t95889 = get(cab3_50171, NM(1022), SITE(62070)); if (t95889.none()) goto L95887; element(t95889, 0.0); }); L95887: t95888; }); }); Value top3_50173 = (truthy(q2_50172) ? Value(Jmin(num(v_50170), (({ Value t95891 = element(q2_50172, 1.0); (num(t95891) - num(element(q2_50172, 2.0))); }) - 23.0))) : v_50170); double y_50174 = Jround(({ double t95894 = (num(global(NM(10), SITE(62071))) - num(top3_50173)); (t95894 - num(get(({ const Value t95893 = ({ const Value t95892[] = {(equal(get(G.S43_6763, NM(603), SITE(62072)), TX(52)) ? TX(5125) : TX(5126))}; call(G.__6736, undefined, t95892, uint32_t(1)); }); invoke(t95893, NM(11), SITE(62073), nullptr, uint32_t(0)); }), NM(13), SITE(62074)))); }));
if ((std::fabs((y_50174 - G.roofAt2_6964)) > 10.0)) {
{
(void)(G.roofAt2_6964 = y_50174);
(void)({ const Value t95895 = get(G.body2_6737, NM(22), SITE(62075)); ({ const Value t95896[] = {TX(5127), add(Value(y_50174), TX(8))}; invoke(t95895, NM(23), SITE(62076), t95896, uint32_t(2)); }); });
}
}
return undefined;
}
// rulesChanged 195159
Value f6855(Value tuning_50175) { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(62077)))) {
{
(void)({ Value t95903 = get(G.runs4_7089, NM(1308), SITE(62089)); ({ const Value t95902 = ({ Obj* t95897 = object(5); copyInto(t95897, get(get(G.runs4_7089, NM(1308), SITE(62078)), NM(2537), SITE(62079))); t95897->put(NM(476), get(get(G.S43_6763, NM(2537), SITE(62080)), NM(476), SITE(62081))); t95897->put(NM(189), get(get(G.S43_6763, NM(2537), SITE(62082)), NM(189), SITE(62083))); t95897->put(NM(63), get(get(G.S43_6763, NM(2537), SITE(62084)), NM(63), SITE(62085))); copyInto(t95897, ({ const Value t95898 = global(NM(50), SITE(62086)); ({ const Value t95899[] = {({ const Value t95900 = G.TASTE_4794; ({ const Value t95901[] = {Value(function(w6856, "", 1, {}, 2))}; invoke(t95900, NM(16), SITE(62087), t95901, uint32_t(1)); }); })}; invoke(t95898, NM(1380), SITE(62088), t95899, uint32_t(1)); }); })); Value{t95897}; }); set(t95903, NM(2537), t95902, SITE(62090)); t95902; }); });
(void)({ const Value t95904 = G.store4_5146; ({ const Value t95905[] = {TX(5128), get(get(G.runs4_7089, NM(1308), SITE(62091)), NM(2537), SITE(62092))}; invoke(t95904, NM(76), SITE(62093), t95905, uint32_t(2)); }); });
(void)f6824();
(void)f6866();
return undefined;
}
}
(void)({ const Value t95906 = G.store4_5146; ({ const Value t95907[] = {TX(3248), get(G.S43_6763, NM(702), SITE(62094))}; invoke(t95906, NM(76), SITE(62095), t95907, uint32_t(2)); }); });
(void)({ const Value t95908 = G.store4_5146; ({ const Value t95909[] = {TX(5128), get(G.S43_6763, NM(2537), SITE(62096))}; invoke(t95908, NM(76), SITE(62097), t95909, uint32_t(2)); }); });
if (truthy(({ const bool t95912 = less(get(get(G.S43_6763, NM(2537), SITE(62098)), NM(2538), SITE(62099)), Value(2.0), 0); !t95912 ? Value(t95912) : lengthOf(({ const Value t95910 = global(NM(50), SITE(62100)); ({ const Value t95911[] = {get(G.S43_6763, NM(504), SITE(62101))}; invoke(t95910, NM(112), SITE(62102), t95911, uint32_t(1)); }); }), SITE(62103)); }))) {
{
(void)({ Value t95914 = G.S43_6763; ({ const Value t95913 = Value(object()); set(t95914, NM(504), t95913, SITE(62104)); t95913; }); });
(void)({ const Value t95915 = G.store4_5146; ({ const Value t95916[] = {TX(5052), Value(object())}; invoke(t95915, NM(76), SITE(62105), t95916, uint32_t(2)); }); });
}
}
(void)f6824();
if (equal(get(G.S43_6763, NM(1221), SITE(62106)), TX(52))) {
{
(void)({ const Value t95917 = G.host4_6744; ({ const Value t95918[] = {TX(5101)}; invoke(t95917, NM(2528), SITE(62107), t95918, uint32_t(1)); }); });
if (less(get(get(G.S43_6763, NM(2537), SITE(62108)), NM(2538), SITE(62109)), Value(2.0), 0)) {
(void)({ const Value t95919 = G.host4_6744; ({ const Value t95920[] = {TX(3518)}; invoke(t95919, NM(2528), SITE(62110), t95920, uint32_t(1)); }); });
}
}
}
(void)f6816(Value(false));
if (truthy(({ const bool t95921 = !equal(get(G.S43_6763, NM(1221), SITE(62111)), TX(3062)); t95921 ? Value(t95921) : get(G.S43_6763, NM(680), SITE(62112)); }))) {
(void)({ const Value t95922 = G.host4_6744; ({ const Value t95923[] = {TX(3009), made(SHAPE(1209), {Value(13.0), get(get(get(G.S43_6763, NM(1137), SITE(62113)), NM(2346), SITE(62114)), NM(710), SITE(62115))})}; invoke(t95922, NM(2528), SITE(62116), t95923, uint32_t(2)); }); });
}
if (equal(get(G.S43_6763, NM(603), SITE(62117)), TX(637))) {
(void)({ const Value t95924 = G.garage2_7087; ({ const Value t95925[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t95924, NM(137), SITE(62118), t95925, uint32_t(1)); }); });
}
return undefined;
}
// look6 195227
Value f6861() { Globals& G = *now_; 
(void)({ const Value t95955 = get(G.body2_6737, NM(18), SITE(62149)); ({ const Value t95956[] = {TX(5049), Value(!truthy(get(get(G.S43_6763, NM(233), SITE(62150)), NM(91), SITE(62151))))}; invoke(t95955, NM(19), SITE(62152), t95956, uint32_t(2)); }); });
(void)({ const Value t95957[] = {get(G.S43_6763, NM(233), SITE(62153))}; call(G.speedSet_329, undefined, t95957, uint32_t(1)); });
(void)({ const Value t95958 = get(G.strip5_6755, NM(2202), SITE(62154)); ({ const Value t95959[] = {made(SHAPE(1224), {get(get(G.S43_6763, NM(233), SITE(62155)), NM(2573), SITE(62156))})}; invoke(t95958, NM(2574), SITE(62157), t95959, uint32_t(1)); }); });
(void)({ const Value t95960 = get(G.tour_7081, NM(2202), SITE(62158)); ({ const Value t95961[] = {made(SHAPE(1224), {get(get(G.S43_6763, NM(233), SITE(62159)), NM(2573), SITE(62160))})}; invoke(t95960, NM(2574), SITE(62161), t95961, uint32_t(1)); }); });
(void)({ const Value t95962 = get(G.stage_6756, NM(2202), SITE(62162)); ({ const Value t95963[] = {made(SHAPE(1224), {get(get(G.S43_6763, NM(233), SITE(62163)), NM(2573), SITE(62164))})}; invoke(t95962, NM(2574), SITE(62165), t95963, uint32_t(1)); }); });
(void)({ const Value t95964 = G.U_21; ({ const Value t95965[] = {get(get(G.S43_6763, NM(233), SITE(62166)), NM(1077), SITE(62167)), ({ Value t95966 = G.cars5_6741; element(t95966, get(G.S43_6763, NM(495), SITE(62168))); })}; invoke(t95964, NM(76), SITE(62169), t95965, uint32_t(2)); }); });
(void)({ Value t95968 = G.tach_6749; ({ const bool t95967 = !!truthy(get(get(G.S43_6763, NM(233), SITE(62170)), NM(424), SITE(62171))); set(t95968, NM(424), Value(t95967), SITE(62172)); t95967; }); });
(void)({ Value t95975 = G.tach_6749; ({ const Value t95974 = ({ const Value t95973 = ({ Value t95970; t95970 = ({ const Value t95972 = ({ Value t95971 = G.EXTRA_176; element(t95971, (num(get(get(G.S43_6763, NM(233), SITE(62173)), NM(2291), SITE(62174))) - 1.0)); }); if (t95972.none()) goto L95969; get(t95972, NM(80), SITE(62175)); }); L95969: t95970; }); truthy(t95973) ? t95973 : null; }); set(t95975, NM(814), t95974, SITE(62176)); t95974; }); });
(void)({ const Value t95976 = get(G.body2_6737, NM(18), SITE(62177)); ({ const Value t95977[] = {TX(5131), Value(!!truthy(get(get(G.S43_6763, NM(2566), SITE(62178)), NM(12), SITE(62179))))}; invoke(t95976, NM(19), SITE(62180), t95977, uint32_t(2)); }); });
(void)({ const Value t95978 = get(G.body2_6737, NM(18), SITE(62181)); ({ const Value t95979[] = {TX(1125), Value(!!truthy(get(get(G.S43_6763, NM(2566), SITE(62182)), NM(450), SITE(62183))))}; invoke(t95978, NM(19), SITE(62184), t95979, uint32_t(2)); }); });
(void)({ Value t95981 = get(G.body2_6737, NM(105), SITE(62187)); ({ const Value t95980 = get(get(G.S43_6763, NM(2566), SITE(62185)), NM(227), SITE(62186)); set(t95981, NM(227), t95980, SITE(62188)); t95980; }); });
(void)({ Value t95983 = G.mini_6751; ({ const Value t95982 = call(G.sideWant_6979, undefined, nullptr, uint32_t(0)); set(t95983, NM(2526), t95982, SITE(62189)); t95982; }); });
(void)({ const Value t95984 = get(G.body2_6737, NM(22), SITE(62190)); ({ const Value t95985[] = {TX(5132), ({ Value t95986 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t95986, get(get(G.S43_6763, NM(2566), SITE(62191)), NM(111), SITE(62192))); })}; invoke(t95984, NM(23), SITE(62193), t95985, uint32_t(2)); }); });
(void)({ const Value t95987 = get(G.body2_6737, NM(22), SITE(62194)); ({ const Value t95988[] = {TX(5133), ({ Value t95989 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t95989, get(get(G.S43_6763, NM(2566), SITE(62195)), NM(62), SITE(62196))); })}; invoke(t95987, NM(23), SITE(62197), t95988, uint32_t(2)); }); });
(void)({ Value t95991 = get(G.body2_6737, NM(105), SITE(62200)); ({ const Value t95990 = get(get(G.S43_6763, NM(2566), SITE(62198)), NM(62), SITE(62199)); set(t95991, NM(62), t95990, SITE(62201)); t95990; }); });
(void)({ Value t95993 = get(G.body2_6737, NM(105), SITE(62204)); ({ const Value t95992 = get(get(G.S43_6763, NM(2566), SITE(62202)), NM(111), SITE(62203)); set(t95993, NM(111), t95992, SITE(62205)); t95992; }); });
if (truthy(get(G.S43_6763, NM(1137), SITE(62206)))) {
{
for (Walk t95994(listed({G.tach_6749, G.mini_6751, G.chan_6750, G.traces2_6752})); t95994.next();) { Value g_50185 = t95994.now();
(void)({ const Value t95995 = g_50185; ({ const Value t95996[] = {get(G.S43_6763, NM(1137), SITE(62207)), get(get(get(G.S43_6763, NM(1137), SITE(62208)), NM(2346), SITE(62209)), NM(2006), SITE(62210))}; invoke(t95995, NM(2527), SITE(62211), t95996, uint32_t(2)); }); });
}
(void)({ Value t95998 = G.chan_6750; ({ const Value t95997 = (truthy(get(get(G.mini_6751, NM(103), SITE(62213)), NM(4), SITE(62214))) ? get(G.mini_6751, NM(112), SITE(62212)) : null); set(t95998, NM(432), t95997, SITE(62215)); t95997; }); });
}
}
return undefined;
}
Value w6861(const Call& c) { (void)c;  return Value(f6861()); }
// word5 197689
Value f6915(Value c2_50399) { Globals& G = *now_; 
return ({ const Value t97582 = G.pad2_7152; ({ const Value t97583[] = {element(({ const Value t97584[] = {c2_50399}; call(G.codes_5586, undefined, t97584, uint32_t(1)); }), 0.0)}; invoke(t97582, NM(91), SITE(63951), t97583, uint32_t(1)); }); });
}
// createElement 11
Value w6929(const Call& c) { (void)c;   const Value el2_50406 = c.fn->held_()[0]; const Value no_50405 = c.fn->held_()[1];  Value k_50407 = c[0]; 
return (equal(k_50407, TX(19)) ? ({ const Value t97649[] = {Value(1.0), Value(1.0)}; construct(global(NM(2080), SITE(64011)), t97649, uint32_t(2)); }) : f6926(no_50405));
}
// plan 561
Value w7001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98168 = get(self, NM(103), SITE(64549)); needObject(t98168); Value w_50573 = get(t98168, NM(4), SITE(64550)); Value h4_50574 = get(t98168, NM(140), SITE(64551)); double cols3_50575 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50573) / 158.0)))); Value items_50576 = ({ const Value t98169 = get(self, NM(127), SITE(64552)); ({ const Value t98170[] = {Value(function(w7002, "", 1, {}, 2))}; invoke(t98169, NM(206), SITE(64553), t98170, uint32_t(1)); }); });
Value total2_50577 = ({ const Value t98171 = items_50576; ({ const Value t98172[] = {Value(function(w7004, "", 2, {}, 2)), Value(0.0)}; invoke(t98171, NM(132), SITE(64554), t98172, uint32_t(2)); }); });
Box* row9_50578 = box(Value(Jmin(40.0, (num(h4_50574) / (num(total2_50577) / cols3_50575))))); Value out10_50579 = undefined;
{ for (; less(row9_50578->v, Value(22.0), 1); (void)(row9_50578->v = Value((num(row9_50578->v) - 0.5)))) {
{
double fit5_50585 = (num(h4_50574) / num(row9_50578->v));
double col_50586 = 0.0; double y_50587 = 0.0;
(void)(out10_50579 = Value(array()));
for (Walk t98174(items_50576); t98174.next();) { Value it_50588 = t98174.now();
{
double k_50589 = (truthy(get(it_50588, NM(126), SITE(64555))) ? 0.72 : 1.0);
if ((({ double t98175 = (y_50587 + k_50589); (t98175 + (truthy(get(it_50588, NM(126), SITE(64556))) ? 1.0 : 0.0)); }) > (fit5_50585 + 0.02))) {
{
(col_50586 = (col_50586 + 1.0));
(void)(y_50587 = 0.0);
}
}
if ((col_50586 >= cols3_50575)) {
break;
}
(void)({ const Value t98176 = out10_50579; ({ const Value t98177[] = {({ Obj* t98178 = object(3); copyInto(t98178, it_50588); t98178->put(NM(178), Value(col_50586)); t98178->put(NM(8), Value(({ double t98179 = y_50587; (t98179 * num(row9_50578->v)); }))); Value{t98178}; })}; invoke(t98176, NM(2), SITE(64557), t98177, uint32_t(1)); }); });
(void)(y_50587 = (y_50587 + k_50589));
}
}
if (({ Value t98180 = lengthOf(out10_50579, SITE(64558)); equal(t98180, lengthOf(items_50576, SITE(64559))); })) {
break;
}
}
} }
if (({ Value t98184 = ({ Value t98182; t98182 = ({ const Value t98183 = out10_50579; if (t98183.none()) goto L98181; lengthOf(t98183, SITE(64560)); }); L98181: t98182; }); !equal(t98184, lengthOf(items_50576, SITE(64561))); })) {
{
Value l_50590 = ({ const Value t98185 = items_50576; ({ const Value t98186[] = {Value(function(w7005, "", 1, {}, 2))}; invoke(t98185, NM(70), SITE(64562), t98186, uint32_t(1)); }); });
double n3_50591 = Jmax(1.0, std::floor((num(w_50573) / 112.0))); double room9_50592 = (n3_50591 * Jmax(1.0, std::floor((num(h4_50574) / 19.0))));
if (less(lengthOf(l_50590, SITE(64563)), Value(room9_50592), 1)) {
{
Value twice_50595 = ({ const Value t98189 = ({ const Value t98187 = l_50590; ({ const Value t98188[] = {Value(function(w7006, "", 1, {self}, 2))}; invoke(t98187, NM(70), SITE(64564), t98188, uint32_t(1)); }); }); ({ const Value t98190[] = {Value(0.0), Value((num(lengthOf(l_50590, SITE(64565))) - room9_50592))}; invoke(t98189, NM(74), SITE(64566), t98190, uint32_t(2)); }); });
(void)(l_50590 = ({ const Value t98193 = ({ const Value t98191 = l_50590; ({ const Value t98192[] = {Value(function(w7007, "", 1, {twice_50595}, 2))}; invoke(t98191, NM(70), SITE(64567), t98192, uint32_t(1)); }); }); ({ const Value t98194[] = {Value(0.0), Value(room9_50592)}; invoke(t98193, NM(74), SITE(64568), t98194, uint32_t(2)); }); }));
}
}
double rows6_50593 = std::ceil((num(lengthOf(l_50590, SITE(64569))) / n3_50591));
(void)(row9_50578->v = Value((num(h4_50574) / rows6_50593)));
return made(SHAPE(1260), {Value(n3_50591), Value((num(w_50573) / n3_50591)), row9_50578->v, ({ const Value t98195 = l_50590; ({ const Value t98196[] = {Value(function(w7008, "", 2, {Value(rows6_50593), Value(reinterpret_cast<uint64_t>(row9_50578), 0)}, 2))}; invoke(t98195, NM(16), SITE(64570), t98196, uint32_t(1)); }); })});
}
}
return made(SHAPE(1260), {Value(cols3_50575), Value((num(w_50573) / cols3_50575)), row9_50578->v, out10_50579});
}
// function 819
Value w7043(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50707 = c.fn->held_()[0]; const Value fz_50718 = c.fn->held_()[1];  const Value t98490 = listOf(c[0]); Value name_50725 = element(t98490, 0.0); Value text2_50726 = element(t98490, 1.0); Value unit5_50727 = element(t98490, 2.0); Value most2_50728 = element(t98490, 4.0); 
(void)({ const Value t98492 = ({ const Value t98491[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98491, uint32_t(2)); }); set(x_50707, NM(26), t98492, SITE(64838)); t98492; });
Value a2_50729 = get(({ const Value t98493 = x_50707; ({ const Value t98494[] = {name_50725}; invoke(t98493, NM(28), SITE(64839), t98494, uint32_t(1)); }); }), NM(29), SITE(64840));
(void)({ const Value t98496 = ({ const Value t98495[] = {fz_50718, Value(600.0)}; call(G.F_31, undefined, t98495, uint32_t(2)); }); set(x_50707, NM(26), t98496, SITE(64841)); t98496; });
Value b_50730 = get(({ const Value t98497 = x_50707; ({ const Value t98498[] = {Value(toStr(({ const Value t98499 = most2_50728; !t98499.none() ? t98499 : text2_50726; })))}; invoke(t98497, NM(28), SITE(64842), t98498, uint32_t(1)); }); }), NM(29), SITE(64843));
(void)({ const Value t98501 = ({ const Value t98500[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98500, uint32_t(2)); }); set(x_50707, NM(26), t98501, SITE(64844)); t98501; });
return Value(Jmax(num(a2_50729), num(add(b_50730, (truthy(unit5_50727) ? add(Value(4.0), get(({ const Value t98502 = x_50707; ({ const Value t98503[] = {unit5_50727}; invoke(t98502, NM(28), SITE(64845), t98503, uint32_t(1)); }); }), NM(29), SITE(64846))) : Value(0.0))))));
}
// worn4 1015
Value w7089(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__50870 = c.fn->held_()[0]; const Value x_50874 = c.fn->held_()[1]; const Value grey2_50858 = c.fn->held_()[2]; const Value G22_50854 = c.fn->held_()[3];  Value l_50889 = c[0]; Value y_50890 = c[1]; 
Value X_50891 = l_50889;
for (Walk t98905(worn__50870); t98905.next();) { const Value t98906 = listOf(t98905.now()); Value n3_50892 = element(t98906, 0.0); Value q2_50893 = element(t98906, 1.0);
{
(void)({ const Value t98907 = self; ({ const Value t98908[] = {x_50874, n3_50892, X_50891, y_50890, q2_50893, grey2_50858, get(G22_50854, NM(2697), SITE(65242))}; invoke(t98907, NM(2236), SITE(65243), t98908, uint32_t(7)); }); });
(void)(X_50891 = ({ Value t98909 = X_50891; add(t98909, Value((truthy(get(G22_50854, NM(2697), SITE(65244))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// max 2398
Value w7226(const Call& c) { (void)c;      
return Value(7000.0);
}
// tape2 2889
Value f7268(Value s2_52050, Value x_52051, Value y_52052, double w_52053, Value p_52043) { if (missing(w_52053)) w_52053 = 40.0; 
if (((6.0 * num(get(p_52043, NM(152), SITE(67021)))) <= 5.0)) {
{
Value k_52054 = element(made(SHAPE(1329), {TX(5976), TX(5977), TX(650)}), s2_52050);
if (truthy(k_52054)) {
(void)({ const Value t101653 = p_52043; ({ const Value t101654[] = {k_52054, (equal(s2_52050, TX(5975)) ? x_52051 : add(x_52051, Value(10.0))), (equal(s2_52050, TX(5975)) ? add(y_52052, Value(4.0)) : Value((num(y_52052) - 15.4))), Value((8.6 / num(get(p_52043, NM(152), SITE(67022))))), TX(5978)}; invoke(t101653, NM(653), SITE(67023), t101654, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101655 = p_52043; ({ const Value t101656[] = {Value((num(x_52051) - (w_52053 / 2.0))), Value((num(y_52052) - 4.6)), Value(w_52053), Value(9.2), Value(1.0), TX(5685), TX(5724), Value(0.5)}; invoke(t101655, NM(476), SITE(67024), t101656, uint32_t(8)); }); });
(void)({ const Value t101657 = p_52043; ({ const Value t101658[] = {s2_52050, x_52051, y_52052, Value(6.0), TX(5978), made(SHAPE(1330), {TX(5979), Value(700.0), Value((w_52053 - 5.0)), Value(5.0)})}; invoke(t101657, NM(440), SITE(67025), t101658, uint32_t(6)); }); });
return undefined;
}
// max 3072
Value w7282(const Call& c) { (void)c;     Value r4_52154 = c[0]; 
return Value((std::ceil(((num(r4_52154) * 1.1) / 1000.0)) * 1000.0));
}
// function 3346
Value w7309(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52332 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52337 = c.fn->held_()[3]; const Value hub2_52338 = c.fn->held_()[4];  Value f3_52339 = c[0]; Value i_52340 = c[1]; 
const Value t102340 = listOf(element(get(self, NM(1253), SITE(67416)), i_52340)); Value X_52341 = element(t102340, 0.0); Value y_52342 = element(t102340, 1.0);
(void)({ const Value t102341 = p_52332; ({ const Value t102342[] = {X_52341, y_52342, ({ const Value t102343[] = {Value(((-56.0) + (112.0 * num(({ const Value t102344[] = {f3_52339, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t102344, uint32_t(3)); })))))}; call(clk2_51218, undefined, t102343, uint32_t(1)); }), TX(5566), Value(19.0), Value(2.4), N8_52337, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102341, NM(1512), SITE(67417), t102342, uint32_t(9)); }); });
(void)({ const Value t102345 = p_52332; ({ const Value t102346[] = {X_52341, y_52342, Value(5.4), hub2_52338}; invoke(t102345, NM(349), SITE(67418), t102346, uint32_t(4)); }); });
return undefined;
}
// back 3370
Value w7312(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52349 = c[0]; Value S44_52350 = c[1]; Value D11_52351 = c[2]; 
Value W9_52352 = TX(6070); Value st6_52353 = made(SHAPE(1269), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52354 = TX(6071);
(void)({ const Value t102350 = p_52349; ({ const Value t102351[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6072), TX(5517), Value(1.4)}; invoke(t102350, NM(581), SITE(67420), t102351, uint32_t(5)); }); });
(void)({ const Value t102352 = p_52349; ({ const Value t102353[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102354 = p_52349; ({ const Value t102355[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6073), TX(6074), TX(6075)}; invoke(t102354, NM(335), SITE(67421), t102355, uint32_t(7)); }); }), TX(6076), Value(1.0)}; invoke(t102352, NM(581), SITE(67422), t102353, uint32_t(5)); }); });
for (Walk t102356(listed({Value((-56.0)), Value(56.0)})); t102356.next();) { Value X_52355 = t102356.now();
(void)({ const Value t102357 = p_52349; ({ const Value t102358[] = {X_52355, Value((-6.0)), Value(61.0), TX(834)}; invoke(t102357, NM(349), SITE(67423), t102358, uint32_t(4)); }); });
}
for (Walk t102359(get(self, NM(1253), SITE(67424))); t102359.next();) { const Value t102360 = listOf(t102359.now()); Value X_52356 = element(t102360, 0.0); Value y_52357 = element(t102360, 1.0);
(void)({ const Value t102361 = p_52349; ({ const Value t102362[] = {X_52356, y_52357, Value(27.0), TX(834)}; invoke(t102361, NM(349), SITE(67425), t102362, uint32_t(4)); }); });
}
(void)({ const Value t102363 = p_52349; ({ const Value t102364[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6077), TX(6078), Value(0.8)}; invoke(t102363, NM(476), SITE(67426), t102364, uint32_t(8)); }); });
for (Walk t102365(listed({Value((-1.0)), Value(1.0)})); t102365.next();) { Value s2_52358 = t102365.now();
{
(void)({ const Value t102366 = p_52349; ({ const Value t102367[] = {Value(((num(s2_52358) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6079), TX(6080), Value(0.8)}; invoke(t102366, NM(476), SITE(67427), t102367, uint32_t(8)); }); });
(void)({ const Value t102368 = p_52349; ({ const Value t102369[] = {listed({Value((num(s2_52358) * 22.0)), Value((-66.0)), Value((num(s2_52358) * 14.0)), Value((-72.0)), Value((num(s2_52358) * 14.0)), Value((-69.0)), Value((num(s2_52358) * 7.0)), Value((-69.0)), Value((num(s2_52358) * 7.0)), Value((-63.0)), Value((num(s2_52358) * 14.0)), Value((-63.0)), Value((num(s2_52358) * 14.0)), Value((-60.0))}), Value(0.0), TX(6076)}; invoke(t102368, NM(581), SITE(67428), t102369, uint32_t(3)); }); });
}
}
(void)({ const Value t102370[] = {p_52349, Value((-56.0)), Value((-6.0)), Value(57.0), f7153(D11_52351, TOP17_51240, bodyOf3_51230), made(SHAPE(1320), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102371 = object(2); copyInto(t102371, st6_52353); t102371->put(NM(4), Value(0.7)); Value{t102371}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51248, undefined, t102370, uint32_t(6)); });
(void)({ const Value t102372 = p_52349; ({ const Value t102373[] = {get(U2_51229, NM(126), SITE(67429)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52352}; invoke(t102372, NM(440), SITE(67430), t102373, uint32_t(5)); }); });
(void)({ const Value t102374 = p_52349; ({ const Value t102375[] = {S44_52350, Value(57.0), made(SHAPE(1298), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52352, W9_52352, W9_52352})})}; invoke(t102374, NM(2733), SITE(67431), t102375, uint32_t(3)); }); });
{ Value r4_52359 = get(S44_52350, NM(24), SITE(67432));
for (; ({ Value t102377 = r4_52359; less(t102377, get(S44_52350, NM(130), SITE(67433)), 2); }); (void)(r4_52359 = add(r4_52359, Value(100.0)))) {
{
Value a2_52360 = ({ const Value t102378 = p_52349; ({ const Value t102379[] = {S44_52350, r4_52359}; invoke(t102378, NM(1502), SITE(67434), t102379, uint32_t(2)); }); }); double c2_52361 = std::cos(num(a2_52360)); double s2_52362 = std::sin(num(a2_52360));
(void)({ const Value t102380 = p_52349; ({ const Value t102381[] = {TX(6081), Value(2.0), Value((56.0 + (c2_52361 * 57.0))), Value(((-6.0) + (s2_52362 * 57.0))), Value((56.0 + (c2_52361 * 49.0))), Value(((-6.0) + (s2_52362 * 49.0)))}; invoke(t102380, NM(49), SITE(67435), t102381, uint32_t(6)); }); });
}
} }
(void)({ const Value t102382 = p_52349; ({ const Value t102383[] = {S44_52350, Value(40.0), Value(9.0), W9_52352, made(SHAPE(1311), {st6_52353})}; invoke(t102382, NM(2734), SITE(67436), t102383, uint32_t(5)); }); });
(void)({ const Value t102384 = p_52349; ({ const Value t102385[] = {add(TX(5584), get(S44_52350, NM(2735), SITE(67437))), Value(56.0), Value((-24.0)), Value(6.4), W9_52352, made(SHAPE(1299), {Value(48.0)})}; invoke(t102384, NM(440), SITE(67438), t102385, uint32_t(6)); }); });
for (Walk t102386(listed({Value((-56.0)), Value(56.0)})); t102386.next();) { Value X_52363 = t102386.now();
(void)({ const Value t102387 = p_52349; ({ const Value t102388[] = {Value((num(X_52363) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6082), TX(5539), Value(0.9)}; invoke(t102387, NM(154), SITE(67439), t102388, uint32_t(8)); }); });
}
(void)({ const Value t102389 = get(self, NM(1253), SITE(67440)); ({ const Value t102390[] = {Value(function(w7313, "", 2, {clk2_51218, p_52349, W9_52352, dim15_52354}, 2))}; invoke(t102389, NM(21), SITE(67441), t102390, uint32_t(1)); }); });
return undefined;
}
// wood 4999
Value w7433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53104 = c[0]; Value t_53105 = c[1]; Value w_53106 = c[2]; Value h4_53107 = c[3]; 
(void)({ const Value t103795 = get(self, NM(7), SITE(68349)); invoke(t103795, NM(119), SITE(68350), nullptr, uint32_t(0)); });
(void)({ const Value t103796 = get(self, NM(7), SITE(68351)); ({ const Value t103797[] = {l_53104, t_53105, w_53106, h4_53107}; invoke(t103796, NM(120), SITE(68352), t103797, uint32_t(4)); }); });
return undefined;
}
// function 6898
Value w7614(const Call& c) { (void)c;   const Value v_53942 = c.fn->held_()[0]; const Value S44_53940 = c.fn->held_()[1];  Value f3_53944 = c[0]; 
return (truthy(({ const Value t106627 = v_53942; ({ const Value t106628[] = {f3_53944}; invoke(t106627, NM(66), SITE(70183), t106628, uint32_t(1)); }); })) ? (less(f3_53944, get(S44_53940, NM(24), SITE(70182)), 3) ? TX(5856) : TX(6682)) : Value(0.0));
}
// calmer 9682
Value w7900(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109546; t109546 = ({ const Value t109547 = G.quiet_324; if (t109547.none()) goto L109545; get(t109547, NM(2568), SITE(72951)); }); L109545: t109546; })));
}
// pace 9868
Value w7915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55289 = c[0]; Value dt_55290 = c[1]; 
Value v_55291 = ((less(dt_55290, Value(0.0), 1) && !looseEqual(get(self, NM(2864), SITE(73169)), null)) ? ({ const Value t109812[] = {Value(((num(pos_55289) - num(get(self, NM(2864), SITE(73168)))) / num(dt_55290))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t109812, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t109813 = pos_55289; set(self, NM(2864), t109813, SITE(73170)); t109813; });
(void)({ const Value t109818 = ({ Value t109817 = ({ const Value t109814 = get(self, NM(2286), SITE(73171)); truthy(t109814) ? t109814 : Value(0.0); }); add(t109817, Value(({ double t109816 = (num(v_55291) - num(({ const Value t109815 = get(self, NM(2286), SITE(73172)); truthy(t109815) ? t109815 : Value(0.0); }))); (t109816 * (1.0 - std::exp(((-num(dt_55290)) * 12.0)))); }))); }); set(self, NM(2286), t109818, SITE(73173)); t109818; });
return get(self, NM(2286), SITE(73174));
}
// arch4 11190
Value f8052(double w_56069, double y02_56070, double y12_56071, double r4_56072) { 
Value l_56073 = listed({listed({Value(w_56069), Value(y02_56070)})});
{ double i_56074 = 0.0;
for (; (i_56074 <= 5.0); (i_56074 = (i_56074 + 1.0))) {
{
double a2_56075 = (((i_56074 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111134 = l_56073; ({ const Value t111135[] = {listed({Value(((w_56069 - r4_56072) + (r4_56072 * std::cos(a2_56075)))), Value(((y12_56071 - r4_56072) + (r4_56072 * std::sin(a2_56075))))})}; invoke(t111134, NM(2), SITE(73932), t111135, uint32_t(1)); }); });
}
} }
return ({ const Value t111136 = l_56073; ({ const Value t111137[] = {({ const Value t111140 = ({ const Value t111139 = ({ const Value t111138 = l_56073; invoke(t111138, NM(74), SITE(73933), nullptr, uint32_t(0)); }); invoke(t111139, NM(59), SITE(73934), nullptr, uint32_t(0)); }); ({ const Value t111141[] = {Value(function(w8053, "", 1, {}, 2))}; invoke(t111140, NM(16), SITE(73935), t111141, uint32_t(1)); }); })}; invoke(t111136, NM(358), SITE(73936), t111137, uint32_t(1)); }); });
}
// A3 11218
Value f8059(double y12_56083, double w_56084) { 
return f8052(w_56084, 95.0, y12_56083, 26.0);
}
// nose 11577
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56223 = c[0]; 
Value d_56224 = ({ const Value t111429[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111429, uint32_t(5)); });
(void)({ const Value t111430[] = {P15_56223, d_56224, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111430, uint32_t(4)); });
(void)({ const Value t111431[] = {P15_56223, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111431, uint32_t(8)); });
(void)({ const Value t111432 = P15_56223; ({ const Value t111433[] = {d_56224, Value(1.0), TX(116), Value(0.8)}; invoke(t111432, NM(117), SITE(74012), t111433, uint32_t(4)); }); });
(void)f96(P15_56223, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111434 = P15_56223; ({ const Value t111435[] = {TX(143), ({ const Value t111436[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111436, uint32_t(5)); })}; invoke(t111434, NM(133), SITE(74013), t111435, uint32_t(2)); }); });
(void)({ const Value t111437 = P15_56223; ({ const Value t111438[] = {({ const Value t111439[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111439, uint32_t(4)); }), TX(119)}; invoke(t111437, NM(129), SITE(74014), t111438, uint32_t(2)); }); });
return undefined;
}
// nose 12270
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56345 = c[0]; 
Value d_56346 = ({ const Value t112061[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112061, uint32_t(5)); });
(void)({ const Value t112062[] = {P15_56345, d_56346, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112062, uint32_t(4)); });
(void)({ const Value t112063[] = {P15_56345, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112063, uint32_t(9)); });
(void)({ Value t112065 = ({ const Value t112064[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112064, uint32_t(5)); }); f97(P15_56345, t112065, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112066 = P15_56345; ({ const Value t112067[] = {TX(143), ({ const Value t112068[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112068, uint32_t(5)); })}; invoke(t112066, NM(133), SITE(74206), t112067, uint32_t(2)); }); });
(void)({ const Value t112069 = P15_56345; ({ const Value t112070[] = {d_56346, Value(0.7), TX(119), Value(1.0)}; invoke(t112069, NM(117), SITE(74207), t112070, uint32_t(4)); }); });
(void)({ const Value t112071 = P15_56345; ({ const Value t112072[] = {({ const Value t112073[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112073, uint32_t(5)); }), TX(70)}; invoke(t112071, NM(129), SITE(74208), t112072, uint32_t(2)); }); });
(void)({ const Value t112074[] = {P15_56345, ({ const Value t112075[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112075, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112074, uint32_t(4)); });
return undefined;
}
// nose 13712
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56589 = c[0]; 
(void)f127(P15_56589, 0.0);
(void)({ const Value t113710[] = {P15_56589, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113710, uint32_t(3)); });
(void)({ const Value t113711 = P15_56589; ({ const Value t113712[] = {({ const Value t113713[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113713, uint32_t(4)); }), TX(119)}; invoke(t113711, NM(129), SITE(74665), t113712, uint32_t(2)); }); });
return undefined;
}
// function 14462
Value w8312(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56723 = c.fn->held_()[0]; const Value O2_56724 = c.fn->held_()[1];   
{ double j_56725 = 0.0;
for (; (j_56725 < 9.0); (j_56725 = (j_56725 + 1.0))) {
{ double i_56726 = (-10.0);
for (; (i_56726 < 11.0); (i_56726 = (i_56726 + 1.0))) {
{
double x_56727 = ({ double t114363 = (i_56726 * 12.0); (t114363 + (double(i32(j_56725) & i32(1.0)) * 6.0)); }); double y_56728 = (294.0 + (j_56725 * 8.4)); double q2_56729 = Jmod((({ double t114364 = (i_56726 * 7.0); (t114364 + (j_56725 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114365 = P15_56723; ({ const Value t114366[] = {({ const Value t114367[] = {Value(x_56727), Value(y_56728), Value(6.6)}; call(G.ov3_446, undefined, t114367, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56729)}; invoke(t114365, NM(116), SITE(74872), t114366, uint32_t(2)); }); });
(void)({ const Value t114368 = P15_56723; ({ const Value t114369[] = {({ const Value t114370[] = {Value((x_56727 + 1.4)), Value((y_56728 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114370, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114368, NM(116), SITE(74873), t114369, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114371 = P15_56723; ({ const Value t114372[] = {O2_56724, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114371, NM(127), SITE(74874), t114372, uint32_t(4)); }); });
return undefined;
}
// function 15291
Value w8368(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56898 = c.fn->held_()[0]; const Value s2_56900 = c.fn->held_()[1];  const Value t115468 = listOf(c[0]); Value x_56901 = element(t115468, 0.0); Value y_56902 = element(t115468, 1.0); Value t115469 = element(t115468, 2.0); if (t115469.undef()) t115469 = Value(0.0); Value c2_56903 = t115469; 
if (truthy(get(get(P15_56898, NM(171), SITE(75293)), NM(172), SITE(75294)))) {
return undefined;
}
Value d_56904 = glue({TX(89), ({ const Value t115470[] = {Value((num(x_56901) - (20.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115470, uint32_t(1)); }), TX(1), ({ const Value t115471[] = {Value((num(y_56902) - (44.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115471, uint32_t(1)); }), TX(124), ({ const Value t115472[] = {Value((num(x_56901) - (21.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115472, uint32_t(1)); }), TX(1), ({ const Value t115473[] = {Value((num(y_56902) - (20.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115473, uint32_t(1)); }), TX(67), ({ const Value t115474[] = {Value((num(x_56901) - (10.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115474, uint32_t(1)); }), TX(1), ({ const Value t115475[] = {Value((num(y_56902) - (16.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115475, uint32_t(1)); }), TX(67), x_56901, TX(1), ({ const Value t115476[] = {Value((num(y_56902) - (15.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115476, uint32_t(1)); }), TX(124), ({ const Value t115477[] = {add(x_56901, Value((10.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115477, uint32_t(1)); }), TX(1), ({ const Value t115478[] = {Value((num(y_56902) - (16.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115478, uint32_t(1)); }), TX(67), ({ const Value t115479[] = {add(x_56901, Value((21.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115479, uint32_t(1)); }), TX(1), ({ const Value t115480[] = {Value((num(y_56902) - (20.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115480, uint32_t(1)); }), TX(67), ({ const Value t115481[] = {add(x_56901, Value((20.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115481, uint32_t(1)); }), TX(1), ({ const Value t115482[] = {Value((num(y_56902) - (44.0 * num(s2_56900))))}; call(G.N2_442, undefined, t115482, uint32_t(1)); }), TX(91)});
(void)({ const Value t115483 = P15_56898; ({ const Value t115484[] = {d_56904, ({ Value t115485 = G.COATS2_559; element(t115485, Jmod(num(c2_56903), 5.0)); })}; invoke(t115483, NM(116), SITE(75295), t115484, uint32_t(2)); }); });
(void)({ const Value t115486 = P15_56898; ({ const Value t115487[] = {({ const Value t115488[] = {x_56901, y_56902, Value((7.8 * num(s2_56900))), Value((10.0 * num(s2_56900)))}; call(G.ov3_446, undefined, t115488, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115486, NM(116), SITE(75296), t115487, uint32_t(2)); }); });
(void)({ const Value t115489 = P15_56898; ({ const Value t115490[] = {d_56904, Value((num(y_56902) - (44.0 * num(s2_56900)))), Value((num(y_56902) - (14.0 * num(s2_56900)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115489, NM(127), SITE(75297), t115490, uint32_t(4)); }); });
return undefined;
}
// function 15718
Value w8402(const Call& c) { Globals& G = *now_; (void)c;   const Value w_56984 = c.fn->held_()[0]; const Value y_56985 = c.fn->held_()[1]; const Value h4_56986 = c.fn->held_()[2]; const Value P15_56983 = c.fn->held_()[3];   
{ double i_56988 = 0.0;
for (; (i_56988 < 60.0); (i_56988 = (i_56988 + 1.0))) {
{
double x_56989 = (((Jmod((i_56988 * 73.0), 199.0) / 100.0) - 1.0) * num(w_56984)); Value q2_56990 = add(y_56985, Value(((Jmod((i_56988 * 47.0), 97.0) / 97.0) * num(h4_56986)))); double e_56991 = (4.0 + (Jmod(i_56988, 5.0) * 2.2));
(void)({ const Value t115918 = P15_56983; ({ const Value t115919[] = {({ const Value t115920[] = {listed({Value((x_56989 - e_56991)), Value((num(q2_56990) - (e_56991 * 0.5))), Value(1.0)}), listed({Value((x_56989 + (e_56991 * 0.8))), Value((num(q2_56990) - (e_56991 * 0.6))), Value(1.0)}), listed({Value((x_56989 + e_56991)), add(q2_56990, Value((e_56991 * 0.3))), Value(2.0)}), listed({Value(x_56989), add(q2_56990, Value((e_56991 * 0.7))), Value(2.0)}), listed({Value((x_56989 - (e_56991 * 0.9))), add(q2_56990, Value((e_56991 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t115920, uint32_t(5)); }), (truthy(Jmod(i_56988, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t115918, NM(116), SITE(75434), t115919, uint32_t(3)); }); });
}
} }
return undefined;
}
// first 16174
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57069 = c[0]; 
(void)({ const Value t116403[] = {P15_57069, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116403, uint32_t(3)); });
(void)({ const Value t116404[] = {P15_57069, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116404, uint32_t(4)); });
return undefined;
}
// at2 19715
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57753 = c[0]; Value b_57754 = c[1]; Value t_57755 = c[2]; 
return ({ const Value t121083[] = {a2_57753, ({ const Value t121084[] = {b_57754, a2_57753}; call(G.sub_627, undefined, t121084, uint32_t(2)); }), t_57755}; call(G.add_626, undefined, t121083, uint32_t(3)); });
}
// function 19776
Value w8574(const Call& c) { (void)c;     Value v_57800 = c[0]; 
return listed({element(v_57800, 0.0), element(v_57800, 1.0), element(v_57800, 2.0), add(element(v_57800, 3.0), Value(0.3)), element(v_57800, 4.0)});
}
// moveTo 23777
Value w8635(const Call& c) { (void)c;   Box* ox_57974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57970 = c.fn->held_()[2]; const Value B14_57972 = c.fn->held_()[3]; const Value P15_57973 = c.fn->held_()[4];  Value x_57991 = c[0]; Value y_57992 = c[1]; 
(void)({ Value t121578 = add(x_57991, ox_57974->v); f8634(t121578, add(y_57992, oy_57975->v), B14_57972, P15_57973); });
(void)({ const Value t121579 = p_57970; ({ const Value t121580[] = {add(x_57991, ox_57974->v), add(y_57992, oy_57975->v)}; invoke(t121579, NM(326), SITE(77512), t121580, uint32_t(2)); }); });
return undefined;
}
// f3 23881
Value f8646(Value r4_58022, double e_58023, Box* l_58018, double t_58020, Value R6_58015) { 
return ({ const Value t121630 = l_58018->v; ({ const Value t121631[] = {listed({Value((num(r4_58022) * std::cos((t_58020 + (e_58023 / num(R6_58015)))))), Value((num(r4_58022) * std::sin((t_58020 + (e_58023 / num(R6_58015))))))})}; invoke(t121630, NM(2), SITE(77532), t121631, uint32_t(1)); }); });
}
// function 25397
Value w8694(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58119 = c.fn->held_()[0]; const Value f3_58120 = c.fn->held_()[1];  Value s2_58121 = c[0]; 
Value k_58122 = add(n3_58119, s2_58121);
Value v_58123 = ({ const Value t121884 = G.kept4_731; ({ const Value t121885[] = {k_58122}; invoke(t121884, NM(75), SITE(77707), t121885, uint32_t(1)); }); });
if (({ Value t121886 = v_58123; equal(t121886, ({ 0.0; undefined; })); })) {
(void)({ const Value t121887 = G.kept4_731; ({ const Value t121888[] = {k_58122, (v_58123 = ({ const Value t121889[] = {s2_58121}; call(f3_58120, undefined, t121889, uint32_t(1)); }))}; invoke(t121887, NM(76), SITE(77708), t121888, uint32_t(2)); }); });
}
return v_58123;
}
// front 26022
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58366 = c[0]; 
Value wood5_58367 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58368 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123161 = P15_58366; invoke(t123161, NM(200), SITE(78114), nullptr, uint32_t(0)); });
(void)({ const Value t123162 = P15_58366; ({ const Value t123163[] = {({ const Value t123164[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123164, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123162, NM(116), SITE(78115), t123163, uint32_t(2)); }); });
(void)({ const Value t123165 = P15_58366; ({ const Value t123166[] = {({ const Value t123167[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123167, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123165, NM(116), SITE(78116), t123166, uint32_t(2)); }); });
(void)({ const Value t123168 = P15_58366; ({ const Value t123169[] = {({ const Value t123170[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123170, uint32_t(4)); }), wood5_58367, Value(0.0)}; invoke(t123168, NM(116), SITE(78117), t123169, uint32_t(3)); }); });
(void)({ const Value t123171 = P15_58366; ({ const Value t123172[] = {TX(8382), Value(2.6), steel_58368, Value(1.0)}; invoke(t123171, NM(128), SITE(78118), t123172, uint32_t(4)); }); });
(void)({ const Value t123173 = P15_58366; ({ const Value t123174[] = {({ const Value t123175[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123175, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123173, NM(135), SITE(78119), t123174, uint32_t(4)); }); });
(void)({ const Value t123176 = P15_58366; ({ const Value t123177[] = {({ const Value t123178[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123178, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58367})})}; invoke(t123176, NM(135), SITE(78120), t123177, uint32_t(4)); }); });
(void)({ const Value t123179 = P15_58366; ({ const Value t123180[] = {({ const Value t123181[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123181, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123179, NM(135), SITE(78121), t123180, uint32_t(4)); }); });
for (Walk t123182(listed({Value((-1.0)), Value(1.0)})); t123182.next();) { Value s2_58369 = t123182.now();
{
(void)({ const Value t123183 = P15_58366; ({ const Value t123184[] = {({ const Value t123185[] = {Value(((num(s2_58369) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123185, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123183, NM(135), SITE(78122), t123184, uint32_t(4)); }); });
(void)({ const Value t123186 = P15_58366; ({ const Value t123187[] = {({ const Value t123188[] = {Value((num(s2_58369) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123188, uint32_t(3)); }), steel_58368}; invoke(t123186, NM(116), SITE(78123), t123187, uint32_t(2)); }); });
}
}
return undefined;
}
// side1 27356
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58583 = c[0]; 
Value a2_58584 = ({ const Value t125848 = q2_58583; ({ const Value t125849[] = {TX(67)}; invoke(t125848, NM(20), SITE(79014), t125849, uint32_t(1)); }); });
(void)({ const Value t125851 = ({ const Value t125850[] = {element(a2_58584, 0.0)}; call(G.corner_783, undefined, t125850, uint32_t(1)); }); put(a2_58584, Value(0.0), t125851); t125851; });
(void)({ const Value t125852 = a2_58584; ({ const Value t125853[] = {({ const Value t125854[] = {({ const Value t125855 = a2_58584; invoke(t125855, NM(79), SITE(79015), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t125854, uint32_t(1)); })}; invoke(t125852, NM(2), SITE(79016), t125853, uint32_t(1)); }); });
return ({ const Value t125856 = a2_58584; ({ const Value t125857[] = {TX(67)}; invoke(t125856, NM(17), SITE(79017), t125857, uint32_t(1)); }); });
}
// function 28244
Value w8846(const Call& c) { (void)c;   const Value p_58786 = c.fn->held_()[0]; const Value j_58793 = c.fn->held_()[1];  Value a2_58794 = c[0]; Value v_58795 = c[1]; Value m3_58796 = c[2]; 
return add(a2_58794, Value((num(v_58795) * num(element(p_58786, add(Value((num(m3_58796) * 2.0)), j_58793))))));
}
// vent4 29819
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59246 = c[0]; Value x_59247 = c[1]; Value y_59248 = c[2]; Value w_59249 = c[3]; Value h4_59250 = c[4]; Value t129224 = c[5]; if (t129224.undef()) t129224 = Value(4.0); Value n3_59251 = t129224; Value t129225 = c[6]; if (t129225.undef()) t129225 = Value(0.0); Value up6_59252 = t129225; 
(void)({ const Value t129226 = P15_59246; ({ const Value t129227[] = {({ const Value t129228[] = {x_59247, y_59248, w_59249, h4_59250, Value(0.8)}; call(G.rr_837, undefined, t129228, uint32_t(5)); }), TX(70)}; invoke(t129226, NM(116), SITE(80358), t129227, uint32_t(2)); }); });
{ double i_59253 = 1.0;
for (; less(Value(i_59253), n3_59251, 2); (i_59253 = (i_59253 + 1.0))) {
(void)({ const Value t129230 = P15_59246; ({ const Value t129231[] = {glue({TX(89), add(x_59247, Value(0.9)), TX(1), add(y_59248, Value(({ double t129232 = (num(h4_59250) * i_59253); (t129232 / num(add(n3_59251, Value(1.0)))); }))), TX(69), Value((num(add(x_59247, w_59249)) - 0.9)), TX(1), add(y_59248, Value(({ double t129233 = (num(h4_59250) * i_59253); (t129233 / num(add(n3_59251, Value(1.0)))); })))}), Value(((num(h4_59250) / num(add(n3_59251, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129230, NM(117), SITE(80359), t129231, uint32_t(4)); }); });
} }
if (truthy(up6_59252)) {
(void)({ const Value t129234 = P15_59246; ({ const Value t129235[] = {glue({TX(89), add(x_59247, Value((num(w_59249) / 2.0))), TX(1), add(y_59248, Value(0.5)), TX(69), add(x_59247, Value((num(w_59249) / 2.0))), TX(1), Value((num(add(y_59248, h4_59250)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129234, NM(117), SITE(80360), t129235, uint32_t(4)); }); });
}
(void)({ const Value t129236 = P15_59246; ({ const Value t129237[] = {({ const Value t129238[] = {x_59247, y_59248, w_59249, h4_59250, Value(0.8)}; call(G.rr_837, undefined, t129238, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129236, NM(117), SITE(80361), t129237, uint32_t(4)); }); });
return undefined;
}
// dark 31519
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59634 = c[0]; Value list5_59635 = c[1]; 
for (Walk t132169(list5_59635); t132169.next();) { const Value t132170 = listOf(t132169.now()); Value x_59636 = element(t132170, 1.0); Value y_59637 = element(t132170, 2.0); Value w_59638 = element(t132170, 3.0); Value h4_59639 = element(t132170, 4.0); Value c2_59640 = element(t132170, 5.0);
{
Value d_59641 = ({ const Value t132171[] = {x_59636, y_59637, w_59638, h4_59639}; call(G.form_867, undefined, t132171, uint32_t(4)); });
(void)({ const Value t132172 = P15_59634; ({ const Value t132173[] = {d_59641, element(G.GLASS2_865, c2_59640)}; invoke(t132172, NM(116), SITE(81496), t132173, uint32_t(2)); }); });
(void)({ const Value t132174 = P15_59634; ({ const Value t132175[] = {d_59641, Value((num(y_59637) - (num(h4_59639) / 2.0))), add(y_59637, Value((num(h4_59639) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132174, NM(127), SITE(81497), t132175, uint32_t(4)); }); });
(void)({ const Value t132176 = P15_59634; ({ const Value t132177[] = {d_59641, Value(0.16), TX(70), Value(0.9)}; invoke(t132176, NM(117), SITE(81498), t132177, uint32_t(4)); }); });
}
}
return undefined;
}
// wood 31558
Value w8998(const Call& c) { (void)c;     Value P15_59642 = c[0]; Value d_59643 = c[1]; Value x02_59644 = c[2]; Value x12_59645 = c[3]; Value y02_59646 = c[4]; Value y12_59647 = c[5]; 
(void)({ const Value t132178 = P15_59642; ({ const Value t132179[] = {d_59643, y02_59646, y12_59647, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132178, NM(127), SITE(81499), t132179, uint32_t(4)); }); });
Value c2_59648 = get(P15_59642, NM(186), SITE(81500));
(void)({ const Value t132180 = c2_59648; invoke(t132180, NM(35), SITE(81501), nullptr, uint32_t(0)); });
(void)({ const Value t132181 = c2_59648; ({ const Value t132182[] = {({ const Value t132183[] = {d_59643}; construct(global(NM(274), SITE(81502)), t132183, uint32_t(1)); })}; invoke(t132181, NM(121), SITE(81503), t132182, uint32_t(1)); }); });
{ Value y_59649 = add(y02_59646, Value(0.5)); double i_59650 = 0.0;
for (; less(y_59649, y12_59647, 0); (void)(y_59649 = add(y_59649, Value(0.72))), (i_59650 = (i_59650 + 1.0))) {
(void)({ const Value t132185 = P15_59642; ({ const Value t132186[] = {glue({TX(89), x02_59644, TX(1), y_59649, TX(124), add(x02_59644, Value(((num(x12_59645) - num(x02_59644)) * 0.3))), TX(1), ({ Value t132187 = y_59649; add(t132187, Value((std::sin((i_59650 * 1.7)) * 0.7))); }), TX(67), add(x02_59644, Value(((num(x12_59645) - num(x02_59644)) * 0.7))), TX(1), Value(({ Value t132188 = y_59649; (num(t132188) - (std::cos((i_59650 * 2.3)) * 0.7)); })), TX(67), x12_59645, TX(1), ({ Value t132189 = y_59649; add(t132189, Value((std::sin(i_59650) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59650, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132185, NM(117), SITE(81504), t132186, uint32_t(4)); }); });
} }
(void)({ const Value t132190 = c2_59648; invoke(t132190, NM(40), SITE(81505), nullptr, uint32_t(0)); });
return undefined;
}
// function 35084
Value w9135(const Call& c) { (void)c;     Value q2_60611 = c[0]; 
return element(q2_60611, 1.0);
}
// slits 35124
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60636 = c[0]; Value x_60637 = c[1]; Value y02_60638 = c[2]; Value y12_60639 = c[3]; Value w_60640 = c[4]; Value n3_60641 = c[5]; Value t138713 = c[6]; if (t138713.undef()) t138713 = Value(true); Value both2_60642 = t138713; Value t138714 = c[7]; if (t138714.undef()) t138714 = Value(0.0); Value slant_60643 = t138714; 
double k_60644 = (((num(y12_60639) - num(y02_60638)) / num(n3_60641)) * 0.52);
{ double i_60645 = 0.0;
for (; less(Value(i_60645), n3_60641, 0); (i_60645 = (i_60645 + 1.0))) {
{
Value y_60646 = add(y02_60638, Value(({ double t138717 = ({ double t138716 = (num(y12_60639) - num(y02_60638)); (t138716 * i_60645); }); (t138717 / Jmax(1.0, (num(n3_60641) - 1.0))); })));
(void)({ const Value t138718[] = {P15_60636, listed({listed({Value((num(x_60637) - num(w_60640))), y_60646}), listed({add(x_60637, w_60640), add(y_60646, slant_60643)}), listed({Value((num(add(x_60637, w_60640)) - 0.8)), add(add(y_60646, slant_60643), Value(k_60644))}), listed({Value(((num(x_60637) - num(w_60640)) + 0.8)), add(y_60646, Value(k_60644))})}), made(SHAPE(1474), {Value(!truthy(both2_60642)), Value(Jmin(1.5, (k_60644 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t138718, uint32_t(3)); });
if (truthy(get(get(P15_60636, NM(171), SITE(83919)), NM(655), SITE(83920)))) {
(void)({ const Value t138719 = P15_60636; const Value t138720 = element(t138719, (truthy(both2_60642) ? TX(7381) : TX(2562))); ({ const Value t138721[] = {glue({TX(89), ({ const Value t138722[] = {Value(((num(x_60637) - num(w_60640)) + 0.8))}; call(G.N3_922, undefined, t138722, uint32_t(1)); }), TX(1), ({ const Value t138723[] = {add(add(y_60646, Value(k_60644)), Value(0.5))}; call(G.N3_922, undefined, t138723, uint32_t(1)); }), TX(69), ({ const Value t138724[] = {Value((num(add(x_60637, w_60640)) - 0.8))}; call(G.N3_922, undefined, t138724, uint32_t(1)); }), TX(1), ({ const Value t138725[] = {add(add(add(y_60646, slant_60643), Value(k_60644)), Value(0.5))}; call(G.N3_922, undefined, t138725, uint32_t(1)); })}), Value(Jmin(1.0, (k_60644 * 0.4))), TX(113), Value(0.8)}; call(t138720, t138719, t138721, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 35672
Value w9225(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61066 = c.fn->held_()[0];  const Value t139652 = listOf(c[0]); Value b_61068 = element(t139652, 0.0); Value h4_61069 = element(t139652, 1.0); 
return element(({ const Value t139653 = self; ({ const Value t139654[] = {b_61068, h4_61069, o_61066}; invoke(t139653, NM(81), SITE(84074), t139654, uint32_t(3)); }); }), 1.0);
}
// door 37188
Value w9340(const Call& c) { (void)c;     Value D11_61519 = c[0]; Value P15_61520 = c[1]; 
Value K2_61521 = ({ const Value t141658 = D11_61519; ({ const Value t141659[] = {TX(11577)}; invoke(t141658, NM(124), SITE(85063), t141659, uint32_t(1)); }); });
(void)({ const Value t141660 = get(D11_61519, NM(2886), SITE(85064)); ({ const Value t141661[] = {K2_61521, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141660, NM(116), SITE(85065), t141661, uint32_t(2)); }); });
(void)({ const Value t141662 = get(D11_61519, NM(2886), SITE(85066)); ({ const Value t141663[] = {K2_61521, Value(0.3), TX(70), Value(0.6)}; invoke(t141662, NM(117), SITE(85067), t141663, uint32_t(4)); }); });
(void)({ const Value t141664 = get(D11_61519, NM(2886), SITE(85068)); ({ const Value t141665[] = {({ const Value t141666 = D11_61519; ({ const Value t141667[] = {TX(11578)}; invoke(t141666, NM(124), SITE(85069), t141667, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141664, NM(116), SITE(85070), t141665, uint32_t(2)); }); });
(void)({ const Value t141668 = D11_61519; ({ const Value t141669[] = {made(SHAPE(1502), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t141668, NM(397), SITE(85071), t141669, uint32_t(1)); }); });
(void)({ const Value t141670 = P15_61520; ({ const Value t141671[] = {({ const Value t141672 = D11_61519; ({ const Value t141673[] = {TX(11579), Value(false)}; invoke(t141672, NM(124), SITE(85072), t141673, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t141670, NM(117), SITE(85073), t141671, uint32_t(4)); }); });
{ Box* u_61523 = box(Value(46.0));
for (bool t141674 = false;; t141674 = true) { if (t141674) { u_61523 = box(u_61523->v); (void)(u_61523->v = add(u_61523->v, Value(4.0)));
 } if (!less(u_61523->v, Value(104.0), 0)) break;
(void)({ const Value t141675 = P15_61520; ({ const Value t141676[] = {({ const Value t141677 = D11_61519; ({ const Value t141678[] = {({ const Value t141681 = ({ const Value t141679 = D11_61519; ({ const Value t141680[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t141679, NM(15), SITE(85074), t141680, uint32_t(3)); }); }); ({ const Value t141682[] = {Value(function(w9341, "", 1, {Value(reinterpret_cast<uint64_t>(u_61523), 0)}, 2))}; invoke(t141681, NM(16), SITE(85075), t141682, uint32_t(1)); }); })}; invoke(t141677, NM(124), SITE(85076), t141678, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t141675, NM(116), SITE(85077), t141676, uint32_t(3)); }); });
} }
Value C7_61522 = ({ const Value t141683 = D11_61519; ({ const Value t141684[] = {TX(11580)}; invoke(t141683, NM(124), SITE(85078), t141684, uint32_t(1)); }); });
(void)({ const Value t141685 = P15_61520; ({ const Value t141686[] = {C7_61522, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t141685, NM(116), SITE(85079), t141686, uint32_t(2)); }); });
(void)({ const Value t141687 = P15_61520; ({ const Value t141688[] = {C7_61522, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t141687, NM(127), SITE(85080), t141688, uint32_t(4)); }); });
(void)({ const Value t141689 = P15_61520; ({ const Value t141690[] = {C7_61522, Value(0.4), TX(70), Value(0.8)}; invoke(t141689, NM(117), SITE(85081), t141690, uint32_t(4)); }); });
return undefined;
}
// lay 37459
Value w9349(const Call& c) { (void)c;     Value P15_61549 = c[0]; Value Q6_61550 = c[1]; 
Value M7_61551 = Value(array());
{ double i_61552 = 0.0;
for (; (i_61552 < 4.0); (i_61552 = (i_61552 + 1.0))) {
{
const Value t141845 = listOf(element(P15_61549, i_61552)); Value u_61553 = element(t141845, 0.0); Value w_61554 = element(t141845, 1.0); const Value t141846 = listOf(element(Q6_61550, i_61552)); Value x_61555 = element(t141846, 0.0); Value y_61556 = element(t141846, 1.0);
(void)({ const Value t141847 = M7_61551; ({ const Value t141848[] = {listed({u_61553, w_61554, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61553)) * num(x_61555))), Value(((-num(w_61554)) * num(x_61555))), x_61555}), listed({Value(0.0), Value(0.0), Value(0.0), u_61553, w_61554, Value(1.0), Value(((-num(u_61553)) * num(y_61556))), Value(((-num(w_61554)) * num(y_61556))), y_61556})}; invoke(t141847, NM(2), SITE(85165), t141848, uint32_t(2)); }); });
}
} }
{ double i_61557 = 0.0;
for (; (i_61557 < 8.0); (i_61557 = (i_61557 + 1.0))) {
{
double p_61558 = i_61557;
{ double j_61560 = (i_61557 + 1.0);
for (; (j_61560 < 8.0); (j_61560 = (j_61560 + 1.0))) {
if (({ double t141853 = std::fabs(num(({ Value t141851 = element(M7_61551, j_61560); element(t141851, i_61557); }))); (t141853 > std::fabs(num(({ Value t141852 = element(M7_61551, p_61558); element(t141852, i_61557); })))); })) {
(void)(p_61558 = j_61560);
}
} }
Value r4_61559 = element(M7_61551, p_61558);
(void)({ double t141855 = p_61558; ({ const Value t141854 = element(M7_61551, i_61557); put(M7_61551, Value(t141855), t141854); t141854; }); });
(void)({ const Value t141856 = r4_61559; put(M7_61551, Value(i_61557), t141856); t141856; });
{ double j_61561 = 0.0;
for (; (j_61561 < 8.0); (j_61561 = (j_61561 + 1.0))) {
if (({ double t141858 = j_61561; !(t141858 == i_61557); })) {
{
double f3_61562 = ({ Value t141860 = ({ Value t141859 = element(M7_61551, j_61561); element(t141859, i_61557); }); (num(t141860) / num(element(r4_61559, i_61557))); });
{ double n3_61563 = i_61557;
for (; (n3_61563 < 9.0); (n3_61563 = (n3_61563 + 1.0))) {
(void)({ const Value t141862 = element(M7_61551, j_61561); const Value t141863 = Value(n3_61563); const Value t141864 = element(t141862, t141863); const double t141865 = (num(t141864) - (f3_61562 * num(element(r4_61559, n3_61563)))); put(t141862, t141863, Value(t141865)); t141865; });
} }
}
}
} }
}
} }
return ({ const Value t141866 = M7_61551; ({ const Value t141867[] = {Value(function(w9350, "", 2, {}, 2))}; invoke(t141866, NM(16), SITE(85166), t141867, uint32_t(1)); }); });
}
// own2 37668
Value w9391(const Call& c) { Globals& G = *now_; (void)c;     Value t_61693 = c[0]; 
return Value(!equal(({ const Value t142072[] = {t_61693}; call(G.script_1002, undefined, t142072, uint32_t(1)); }), TX(2)));
}
// isTrain 38949
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value i_62213 = c[0]; 
return Value(!!truthy(({ Value t142922 = G.KINDS3_1103; element(t142922, get(i_62213, NM(478), SITE(85970))); })));
}
// townAt 39329
Value w9535(const Call& c) { (void)c;     Value K2_62303 = c[0]; Value X_62304 = c[1]; 
return ({ const Value t143030 = get(K2_62303, NM(450), SITE(86035)); ({ const Value t143031[] = {Value(function(w9536, "", 1, {X_62304}, 2))}; invoke(t143030, NM(208), SITE(86036), t143031, uint32_t(1)); }); });
}
// run3 39878
Value w9548(const Call& c) { (void)c;     Value K2_62331 = c[0]; Value way4_62332 = c[1]; Value v_62333 = c[2]; Value ph_62334 = c[3]; Value dir_62335 = c[4]; 
return Value((num(dir_62335) * ({ double t143078 = Jmod(num(add(Value(Jmod(({ double t143077 = (num(get(K2_62331, NM(502), SITE(86071))) * num(v_62333)); (t143077 + (num(ph_62334) * num(way4_62332))); }), num(way4_62332))), way4_62332)), num(way4_62332)); (t143078 - (num(way4_62332) / 2.0)); })));
}
// function 40896
Value w9631(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62772 = c.fn->held_()[0];  Value q2_62858 = c[0]; 
return ({ const Value t144278[] = {world_62772, element(q2_62858, 2.0)}; call(G.far3_1205, undefined, t144278, uint32_t(2)); });
}
// draw 41257
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62989 = c[0]; Value r4_62990 = c[1]; Value s2_62991 = c[2]; 
(void)({ const Value t144625 = P15_62989; ({ const Value t144626[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144625, NM(562), SITE(87125), t144626, uint32_t(2)); }); });
(void)({ const Value t144627 = P15_62989; ({ const Value t144628[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144629 = P15_62989; ({ const Value t144630[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144629, NM(565), SITE(87126), t144630, uint32_t(1)); }); })}; invoke(t144627, NM(562), SITE(87127), t144628, uint32_t(2)); }); });
(void)({ const Value t144631 = P15_62989; ({ const Value t144632[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62991, made(SHAPE(1525), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144631, NM(569), SITE(87128), t144632, uint32_t(10)); }); });
for (Walk t144633(listed({Value(2.0), Value(6.6)})); t144633.next();) { Value a2_62992 = t144633.now();
(void)({ const Value t144634 = P15_62989; ({ const Value t144635[] = {a2_62992, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144634, NM(476), SITE(87129), t144635, uint32_t(5)); }); });
}
for (Walk t144636(listed({Value(9.0), Value(18.0)})); t144636.next();) { Value b_62993 = t144636.now();
(void)({ const Value t144637 = P15_62989; ({ const Value t144638[] = {Value(3.5), b_62993, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144637, NM(476), SITE(87130), t144638, uint32_t(5)); }); });
}
(void)({ const Value t144639 = P15_62989; ({ const Value t144640[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144639, NM(476), SITE(87131), t144640, uint32_t(6)); }); });
(void)({ const Value t144641 = P15_62989; ({ const Value t144642[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144641, NM(349), SITE(87132), t144642, uint32_t(4)); }); });
(void)({ const Value t144643 = P15_62989; ({ const Value t144644[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144643, NM(476), SITE(87133), t144644, uint32_t(5)); }); });
(void)({ const Value t144645[] = {P15_62989, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1220, undefined, t144645, uint32_t(4)); });
(void)({ const Value t144646 = P15_62989; ({ const Value t144647[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144646, NM(476), SITE(87134), t144647, uint32_t(5)); }); });
(void)({ const Value t144648[] = {P15_62989, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62991, Value(1.0)), Value(0.5)}; call(G.win_1219, undefined, t144648, uint32_t(9)); });
return undefined;
}
// word 42288
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63547 = c[0]; Value B14_63548 = c[1]; Value T6_63549 = c[2]; Value t_63550 = c[3]; Value x_63551 = c[4]; Value y_63552 = c[5]; Value h4_63553 = c[6]; Value c2_63554 = c[7]; Value t146037 = c[8]; if (t146037.undef()) t146037 = G.WARM6_1327; Value lit8_63555 = t146037; 
return ({ const Value t146038 = B14_63548; ({ const Value t146039[] = {t_63550, x_63551, y_63552, h4_63553, ({ const Value t146040 = K2_63547; ({ const Value t146041[] = {(less(get(get(K2_63547, NM(207), SITE(88067)), NM(65), SITE(88068)), Value(0.01), 1) ? ({ const Value t146042 = K2_63547; ({ const Value t146043[] = {({ const Value t146044 = T6_63549; ({ const Value t146045[] = {c2_63554}; invoke(t146044, NM(876), SITE(88062), t146045, uint32_t(1)); }); }), lit8_63555, Value((0.85 * num(get(get(K2_63547, NM(207), SITE(88063)), NM(65), SITE(88064)))))}; invoke(t146042, NM(556), SITE(88065), t146043, uint32_t(3)); }); }) : ({ const Value t146046 = T6_63549; ({ const Value t146047[] = {c2_63554}; invoke(t146046, NM(876), SITE(88066), t146047, uint32_t(1)); }); })), Value(0.97)}; invoke(t146040, NM(555), SITE(88069), t146041, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t146038, NM(39), SITE(88070), t146039, uint32_t(7)); }); });
}
// function 42429
Value w9806(const Call& c) { (void)c;     Value __63667 = c[0]; Value e_63668 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63668) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63668) * 0.6))), Value(3.9)})});
}
// function 43122
Value w9866(const Call& c) { (void)c;   const Value T6_63968 = c.fn->held_()[0]; const Value K2_63966 = c.fn->held_()[1]; const Value i_63967 = c.fn->held_()[2]; const Value P15_63969 = c.fn->held_()[3];  Value q2_64000 = c[0]; 
return Value(({ double t147311 = (f9862(element(q2_64000, 0.0), K2_63966, i_63967, P15_63969) + 4.0); Jmax(t147311, ({ Value t147310 = element(q2_64000, 1.0); (num(t147310) - ({ double t147309 = (24.0 + (74.0 * num(({ const Value t147307 = T6_63968; ({ const Value t147308[] = {Value(9.0), Value(Jround(num(element(q2_64000, 0.0))))}; invoke(t147307, NM(61), SITE(88865), t147308, uint32_t(2)); }); })))); (t147309 * num(get(K2_63966, NM(613), SITE(88866)))); })); })); }));
}
// haydry 43715
Value w9916(const Call& c) { (void)c;     Value K2_64277 = c[0]; Value q2_64278 = c[1]; Value T6_64279 = c[2]; 
const Value t148010 = K2_64277; needObject(t148010); Value c2_64280 = get(t148010, NM(186), SITE(89368)); const Value t148011 = T6_64279; needObject(t148011); Value m3_64281 = get(t148011, NM(302), SITE(89369)); Value fill_64282 = get(t148011, NM(204), SITE(89370)); Value ink2_64283 = get(t148011, NM(190), SITE(89371));
{ double j_64284 = 0.0;
for (; (j_64284 < 8.0); (j_64284 = (j_64284 + 1.0))) {
{
const Value t148019 = listOf(({ const Value t148013 = T6_64279; ({ const Value t148014[] = {({ Value t148018 = ({ Value t148015 = get(q2_64278, NM(103), SITE(89372)); add(t148015, Value(((j_64284 - 4.0) * 3.1))); }); add(t148018, Value((num(({ const Value t148016 = T6_64279; ({ const Value t148017[] = {Value(j_64284)}; invoke(t148016, NM(61), SITE(89373), t148017, uint32_t(1)); }); })) * 1.2))); })}; invoke(t148013, NM(81), SITE(89374), t148014, uint32_t(1)); }); })); Value x_64285 = element(t148019, 0.0); Value y_64286 = element(t148019, 1.0); double h4_64287 = ((1.5 + (0.3 * num(({ const Value t148020 = T6_64279; ({ const Value t148021[] = {Value((j_64284 + 9.0))}; invoke(t148020, NM(61), SITE(89375), t148021, uint32_t(1)); }); })))) * num(m3_64281));
(void)({ const Value t148022 = T6_64279; ({ const Value t148023[] = {x_64285, y_64286, Value(0.6)}; invoke(t148022, NM(239), SITE(89376), t148023, uint32_t(3)); }); });
(void)({ const Value t148025 = ({ const Value t148024[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64282, undefined, t148024, uint32_t(1)); }); set(c2_64280, NM(27), t148025, SITE(89377)); t148025; });
(void)({ const Value t148026 = ink2_64283; set(c2_64280, NM(289), t148026, SITE(89378)); t148026; });
(void)({ const double t148027 = 0.7; set(c2_64280, NM(290), Value(t148027), SITE(89379)); t148027; });
(void)({ const Value t148028 = c2_64280; invoke(t148028, NM(119), SITE(89380), nullptr, uint32_t(0)); });
(void)({ const Value t148029 = c2_64280; ({ const Value t148030[] = {Value((num(x_64285) - (0.6 * num(m3_64281)))), y_64286}; invoke(t148029, NM(326), SITE(89381), t148030, uint32_t(2)); }); });
(void)({ const Value t148031 = c2_64280; ({ const Value t148032[] = {Value((num(x_64285) - (0.75 * num(m3_64281)))), Value((num(y_64286) - (h4_64287 * 0.6))), Value((num(x_64285) - (0.1 * num(m3_64281)))), Value((num(y_64286) - h4_64287))}; invoke(t148031, NM(327), SITE(89382), t148032, uint32_t(4)); }); });
(void)({ const Value t148033 = c2_64280; ({ const Value t148034[] = {add(x_64285, Value((0.1 * num(m3_64281)))), Value((num(y_64286) - h4_64287))}; invoke(t148033, NM(276), SITE(89383), t148034, uint32_t(2)); }); });
(void)({ const Value t148035 = c2_64280; ({ const Value t148036[] = {add(x_64285, Value((0.75 * num(m3_64281)))), Value((num(y_64286) - (h4_64287 * 0.6))), add(x_64285, Value((0.6 * num(m3_64281)))), y_64286}; invoke(t148035, NM(327), SITE(89384), t148036, uint32_t(4)); }); });
(void)({ const Value t148037 = c2_64280; invoke(t148037, NM(277), SITE(89385), nullptr, uint32_t(0)); });
(void)({ const Value t148038 = c2_64280; invoke(t148038, NM(204), SITE(89386), nullptr, uint32_t(0)); });
(void)({ const Value t148039 = c2_64280; invoke(t148039, NM(35), SITE(89387), nullptr, uint32_t(0)); });
(void)({ const Value t148040 = c2_64280; const Value t148042 = get(t148040, NM(30), SITE(89388)); const double t148043 = (num(t148042) * 0.6); set(t148040, NM(30), Value(t148043), SITE(89389)); t148043; });
(void)({ const Value t148044 = c2_64280; invoke(t148044, NM(291), SITE(89390), nullptr, uint32_t(0)); });
(void)({ const Value t148045 = c2_64280; invoke(t148045, NM(40), SITE(89391), nullptr, uint32_t(0)); });
(void)({ const Value t148046 = c2_64280; invoke(t148046, NM(119), SITE(89392), nullptr, uint32_t(0)); });
(void)({ const Value t148047 = c2_64280; ({ const Value t148048[] = {x_64285, Value((num(y_64286) - h4_64287))}; invoke(t148047, NM(326), SITE(89393), t148048, uint32_t(2)); }); });
(void)({ const Value t148049 = c2_64280; ({ const Value t148050[] = {x_64285, Value(({ double t148051 = (num(y_64286) - h4_64287); (t148051 - (0.35 * num(m3_64281))); }))}; invoke(t148049, NM(276), SITE(89394), t148050, uint32_t(2)); }); });
(void)({ const Value t148052 = c2_64280; invoke(t148052, NM(291), SITE(89395), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64277, NM(207), SITE(89396)), NM(630), SITE(89397)), Value((-2.5)), 1)) {
(void)({ const Value t148053 = K2_64277; ({ const Value t148054[] = {add(get(q2_64278, NM(103), SITE(89398)), Value(14.0)), get(q2_64278, NM(493), SITE(89399)), ({ Obj* t148055 = object(6); copyInto(t148055, ({ const Value t148056 = K2_64277; ({ const Value t148057[] = {get(q2_64278, NM(495), SITE(89400))}; invoke(t148056, NM(631), SITE(89401), t148057, uint32_t(1)); }); })); t148055->put(NM(361), TX(1076)); t148055->put(NM(84), TX(1077)); t148055->put(NM(297), Value(2.0)); t148055->put(NM(469), TX(11696)); t148055->put(NM(370), Value((-1.0))); Value{t148055}; })}; invoke(t148053, NM(505), SITE(89402), t148054, uint32_t(3)); }); });
}
return undefined;
}
// dogsled 44018
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64416 = c[0]; Value q2_64417 = c[1]; Value T6_64418 = c[2]; 
Value a2_64419 = ({ const Value t148562[] = {K2_64416, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148563 = T6_64418; ({ const Value t148564[] = {Value(1.0)}; invoke(t148563, NM(61), SITE(89785), t148564, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148562, uint32_t(5)); }); const Value t148565 = K2_64416; needObject(t148565); Value c2_64420 = get(t148565, NM(186), SITE(89786)); const Value t148566 = T6_64418; needObject(t148566); Value m3_64421 = get(t148566, NM(302), SITE(89787)); Value d_64422 = get(a2_64419, NM(370), SITE(89788));
{ double j_64425 = 0.0;
for (; (j_64425 < 6.0); (j_64425 = (j_64425 + 1.0))) {
(void)({ const Value t148568 = K2_64416; ({ const Value t148569[] = {TX(966), ({ Value t148572 = ({ Value t148570 = get(q2_64417, NM(103), SITE(89789)); add(t148570, get(a2_64419, NM(7), SITE(89790))); }); add(t148572, Value((num(d_64422) * ({ double t148571 = (2.4 + (double(i32(j_64425) >> (u32(1.0) & 31)) * 1.5)); (t148571 + (double(i32(j_64425) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148573 = get(q2_64417, NM(493), SITE(89791)); (num(t148573) - (double(i32(j_64425) & i32(1.0)) * 0.5)); })), made(SHAPE(481), {d_64422, Value(({ double t148574 = (num(get(a2_64419, NM(474), SITE(89792))) * 4.0); (t148574 + j_64425); })), (truthy(double(i32(j_64425) & i32(1.0))) ? TX(11717) : TX(11718)), Value((num(get(K2_64416, NM(502), SITE(89793))) * 6.0))})}; invoke(t148568, NM(1152), SITE(89794), t148569, uint32_t(4)); }); });
} }
const Value t148578 = listOf(({ const Value t148575 = T6_64418; ({ const Value t148576[] = {({ Value t148577 = get(q2_64417, NM(103), SITE(89795)); add(t148577, get(a2_64419, NM(7), SITE(89796))); })}; invoke(t148575, NM(81), SITE(89797), t148576, uint32_t(1)); }); })); Value x_64423 = element(t148578, 0.0); Value y_64424 = element(t148578, 1.0);
(void)({ const Value t148581 = ({ const Value t148579 = T6_64418; ({ const Value t148580[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148579, NM(204), SITE(89798), t148580, uint32_t(1)); }); }); set(c2_64420, NM(289), t148581, SITE(89799)); t148581; });
(void)({ const double t148582 = Jmax(1.2, (0.1 * num(m3_64421))); set(c2_64420, NM(290), Value(t148582), SITE(89800)); t148582; });
(void)({ const Value t148583 = c2_64420; invoke(t148583, NM(119), SITE(89801), nullptr, uint32_t(0)); });
(void)({ const Value t148584 = c2_64420; ({ const Value t148585[] = {Value((num(x_64423) - ((num(d_64422) * 1.4) * num(m3_64421)))), y_64424}; invoke(t148584, NM(326), SITE(89802), t148585, uint32_t(2)); }); });
(void)({ const Value t148586 = c2_64420; ({ const Value t148587[] = {add(x_64423, Value(((num(d_64422) * 1.0) * num(m3_64421)))), y_64424}; invoke(t148586, NM(276), SITE(89803), t148587, uint32_t(2)); }); });
(void)({ const Value t148588 = c2_64420; ({ const Value t148589[] = {add(x_64423, Value(((num(d_64422) * 1.5) * num(m3_64421)))), Value((num(y_64424) - (0.1 * num(m3_64421)))), add(x_64423, Value(((num(d_64422) * 1.3) * num(m3_64421)))), Value((num(y_64424) - (0.6 * num(m3_64421))))}; invoke(t148588, NM(327), SITE(89804), t148589, uint32_t(4)); }); });
(void)({ const Value t148590 = c2_64420; ({ const Value t148591[] = {Value((num(x_64423) - ((num(d_64422) * 1.0) * num(m3_64421)))), Value((num(y_64424) - (0.4 * num(m3_64421))))}; invoke(t148590, NM(276), SITE(89805), t148591, uint32_t(2)); }); });
(void)({ const Value t148592 = c2_64420; ({ const Value t148593[] = {Value((num(x_64423) - ((num(d_64422) * 1.0) * num(m3_64421)))), y_64424}; invoke(t148592, NM(326), SITE(89806), t148593, uint32_t(2)); }); });
(void)({ const Value t148594 = c2_64420; ({ const Value t148595[] = {Value((num(x_64423) - ((num(d_64422) * 1.2) * num(m3_64421)))), Value((num(y_64424) - (1.1 * num(m3_64421))))}; invoke(t148594, NM(276), SITE(89807), t148595, uint32_t(2)); }); });
(void)({ const Value t148596 = c2_64420; invoke(t148596, NM(291), SITE(89808), nullptr, uint32_t(0)); });
(void)({ const Value t148597 = K2_64416; ({ const Value t148598[] = {Value(({ Value t148600 = ({ Value t148599 = get(q2_64417, NM(103), SITE(89809)); add(t148599, get(a2_64419, NM(7), SITE(89810))); }); (num(t148600) - (num(d_64422) * 1.4)); })), get(q2_64417, NM(493), SITE(89811)), ({ Obj* t148601 = object(4); copyInto(t148601, ({ const Value t148602 = K2_64416; ({ const Value t148603[] = {get(q2_64417, NM(495), SITE(89812))}; invoke(t148602, NM(631), SITE(89813), t148603, uint32_t(1)); }); })); t148601->put(NM(370), d_64422); t148601->put(NM(297), Value(3.0)); t148601->put(NM(469), element(G.HATS_1355, 0.0)); Value{t148601}; })}; invoke(t148597, NM(505), SITE(89814), t148598, uint32_t(3)); }); });
return undefined;
}
// skirt 44671
Value w9962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64651 = c[0]; Value P15_64652 = c[1]; Value w_64653 = c[2]; Value h4_64654 = c[3]; Value seed2_64655 = c[4]; 
Value wood5_64656 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64657 = listed({listed({Value((-num(w_64653))), Value((-8.0))})});
{ double e_64658 = 0.0;
for (; (e_64658 <= 22.0); (e_64658 = (e_64658 + 1.0))) {
{
double u_64659 = (e_64658 / 22.0); double a2_64660 = ({ double t149334 = (-num(w_64653)); (t149334 + ((2.0 * num(w_64653)) * u_64659)); }); double b_64661 = ({ double t149336 = (num(h4_64654) * Jpow(std::sin((M_PI * u_64659)), 0.6)); (t149336 * (0.8 + (0.4 * num(({ const Value t149335[] = {seed2_64655, Value(e_64658)}; call(G.hash_268, undefined, t149335, uint32_t(2)); }))))); });
(void)({ const Value t149337 = l_64657; ({ const Value t149338[] = {listed({Value(a2_64660), Value((b_64661 + (5.0 * double(i32(e_64658) & i32(1.0)))))}), listed({Value((a2_64660 + (num(w_64653) / 22.0))), Value(b_64661)})}; invoke(t149337, NM(2), SITE(90379), t149338, uint32_t(2)); }); });
}
} }
(void)({ const Value t149339 = l_64657; ({ const Value t149340[] = {listed({w_64653, Value((-8.0))})}; invoke(t149339, NM(2), SITE(90380), t149340, uint32_t(1)); }); });
(void)({ const Value t149341 = P15_64652; ({ const Value t149342[] = {l_64657, wood5_64656}; invoke(t149341, NM(562), SITE(90381), t149342, uint32_t(2)); }); });
{ double e_64662 = 0.0;
for (; (e_64662 < 9.0); (e_64662 = (e_64662 + 1.0))) {
(void)({ const Value t149344 = P15_64652; ({ const Value t149345[] = {Value(({ double t149349 = ({ double t149347 = ((-num(w_64653)) * 0.86); (t149347 + (({ double t149346 = (num(w_64653) * 1.72); (t149346 * e_64662); }) / 8.0)); }); (t149349 + (6.0 * num(({ const Value t149348[] = {seed2_64655, Value(e_64662), Value(3.0)}; call(G.hash_268, undefined, t149348, uint32_t(3)); })))); })), Value(({ double t149350 = (num(h4_64654) * 0.28); (t149350 * std::sin(((M_PI * (e_64662 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149351[] = {seed2_64655, Value(e_64662), Value(4.0)}; call(G.hash_268, undefined, t149351, uint32_t(3)); }))))), TX(537), Value(e_64662)}; invoke(t149344, NM(574), SITE(90382), t149345, uint32_t(5)); }); });
} }
return undefined;
}
// function 45961
Value w10054(const Call& c) { (void)c;     Value __65437 = c[0]; Value s2_65438 = c[1]; 
return ({ const Value t151701 = global(NM(122), SITE(91734)); ({ const Value t151702[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w10055, "", 2, {s2_65438}, 2))}; invoke(t151701, NM(123), SITE(91735), t151702, uint32_t(2)); }); });
}
// function 46748
Value w10120(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65794 = c.fn->held_()[0];  Value K2_65795 = c[0]; Value i_65796 = c[1]; Value T6_65797 = c[2]; 
if (truthy(({ const Value t152481[] = {K2_65795, i_65796, get(i_65796, NM(493), SITE(92270))}; call(G.wet2_1429, undefined, t152481, uint32_t(3)); }))) {
(void)({ const Value t152482 = G.sights3_1378; const Value t152483 = element(t152482, k_65794); ({ const Value t152484[] = {K2_65795, i_65796, T6_65797}; call(t152483, t152482, t152484, uint32_t(3)); }); });
}
return undefined;
}
// heather 48044
Value w10222(const Call& c) { (void)c;     Value i_66327 = c[0]; 
return Value(function(w10223, "", 1, {i_66327}, 2));
}
// step 51290
Value w10396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66839 = c[0]; Value s2_66840 = c[1]; Value v_66841 = c[2]; Value here3_66842 = c[3]; Value st6_66843 = c[4]; 
Value T6_66844 = get(self, NM(790), SITE(93856)); Value Q6_66845 = get(T6_66844, NM(790), SITE(93857)); bool off3_66846 = !!truthy(get(st6_66843, NM(442), SITE(93858)));
(void)({ const Value t154845 = self; const Value t154847 = get(t154845, NM(791), SITE(93859)); const Value t154848 = add(t154847, Value(({ double t154850 = ({ double t154849 = ((equal(get(self, NM(2974), SITE(93861)), null) || less(dt_66839, Value(0.0), 2)) ? 0.0 : ((num(v_66841) - num(get(self, NM(2974), SITE(93860)))) / num(dt_66839))); (t154849 - num(get(self, NM(791), SITE(93862)))); }); (t154850 * Jmin(1.0, (num(dt_66839) * 3.0))); }))); set(t154845, NM(791), t154848, SITE(93863)); t154848; });
(void)({ const Value t154851 = v_66841; set(self, NM(2974), t154851, SITE(93864)); t154851; });
if (!truthy(get(T6_66844, NM(1132), SITE(93865)))) {
return undefined;
}
bool drives_66847 = (less(v_66841, Value(12.0), 1) && !off3_66846); bool open11_66848 = equal(get(here3_66842, NM(733), SITE(93866)), Value(0.0));
for (Walk t154852(listed({TX(752), TX(754), TX(753), TX(756)})); t154852.next();) { Value k_66849 = t154852.now();
{
Value q2_66850 = element(Q6_66845, k_66849);
if (!truthy(q2_66850)) {
continue;
}
(void)({ const Value t154854 = get(self, NM(2967), SITE(93867)); const Value t154855 = k_66849; Value t154853 = element(t154854, t154855); if (t154853.none()) { t154853 = ({ const Value t154856 = self; ({ const Value t154857[] = {made(SHAPE(1620), {get(q2_66850, NM(597), SITE(93868)), Value(0.0)})}; invoke(t154856, NM(1069), SITE(93869), t154857, uint32_t(1)); }); }); put(t154854, t154855, t154853); } t154853; });
if (truthy(({ const bool t154859 = (drives_66847 && (!equal(k_66849, TX(752)) || open11_66848)); !t154859 ? Value(t154859) : ({ const bool t154858 = !equal(k_66849, TX(754)); t154858 ? Value(t154858) : get(T6_66844, NM(346), SITE(93870)); }); }))) {
(void)({ const Value t154860 = get(self, NM(2967), SITE(93871)); const Value t154861 = k_66849; const Value t154862 = element(t154860, t154861); const double t154863 = (num(t154862) - num(dt_66839)); put(t154860, t154861, Value(t154863)); t154863; });
}
}
}
if ((drives_66847 && (({ const double t154865 = (num(({ const Value t154864 = get(self, NM(256), SITE(93872)); !t154864.none() ? t154864 : Value(0.0); })) - num(dt_66839)); set(self, NM(256), Value(t154865), SITE(93873)); t154865; }) < 0.0))) {
{
(void)({ const double t154866 = 2.0; set(self, NM(256), Value(t154866), SITE(93874)); t154866; });
bool calm2_66851 = ((!truthy(get(self, NM(2971), SITE(93875))) && !truthy(get(self, NM(2202), SITE(93876)))) && !truthy(get(self, NM(680), SITE(93877))));
for (Walk t154867(listed({TX(756), TX(754), TX(752), TX(753)})); t154867.next();) { Value k_66852 = t154867.now();
if (truthy(({ const Value t154872 = ({ const Value t154869 = ({ const Value t154868 = element(Q6_66845, k_66852); !truthy(t154868) ? t154868 : Value(less(element(get(self, NM(2967), SITE(93878)), k_66852), Value(0.0), 0)); }); !truthy(t154869) ? t154869 : Value((equal(k_66852, TX(756)) ? calm2_66851 : !truthy(get(self, NM(2971), SITE(93879))))); }); !truthy(t154872) ? t154872 : ({ const Value t154870 = self; ({ const Value t154871[] = {s2_66840, v_66841, here3_66842, k_66852}; invoke(t154870, NM(2246), SITE(93880), t154871, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_66852, TX(756)) ? ({ const Value t154873 = self; ({ const Value t154874[] = {s2_66840, v_66841, here3_66842, st6_66843}; invoke(t154873, NM(2975), SITE(93881), t154874, uint32_t(4)); }); }) : ({ const Value t154875 = self; ({ const Value t154876[] = {k_66852, s2_66840, v_66841, here3_66842, st6_66843}; invoke(t154875, NM(2528), SITE(93882), t154876, uint32_t(5)); }); })))) {
(void)({ Value t154880 = get(self, NM(2967), SITE(93884)); ({ const Value t154879 = ({ const Value t154877 = self; ({ const Value t154878[] = {element(Q6_66845, k_66852)}; invoke(t154877, NM(1069), SITE(93883), t154878, uint32_t(1)); }); }); put(t154880, k_66852, t154879); t154879; }); });
}
break;
}
}
}
}
}
(void)({ const Value t154881 = self; ({ const Value t154882[] = {dt_66839, s2_66840, v_66841, here3_66842, Value(off3_66846)}; invoke(t154881, NM(432), SITE(93885), t154882, uint32_t(5)); }); });
if (truthy(get(self, NM(2971), SITE(93886)))) {
(void)({ const Value t154883 = self; ({ const Value t154884[] = {dt_66839, s2_66840, v_66841}; invoke(t154883, NM(617), SITE(93887), t154884, uint32_t(3)); }); });
}
(void)({ const bool t154888 = (!truthy(get(T6_66844, NM(346), SITE(93888))) && less(({ Value t154886; t154886 = ({ const Value t154887 = get(self, NM(2971), SITE(93889)); if (t154887.none()) goto L154885; get(t154887, NM(370), SITE(93890)); }); L154885: t154886; }), Value(0.0), 0)); set(self, NM(2584), Value(t154888), SITE(93891)); t154888; });
if (truthy(get(self, NM(2202), SITE(93892)))) {
(void)({ const Value t154889 = self; ({ const Value t154890[] = {s2_66840, st6_66843}; invoke(t154889, NM(101), SITE(93893), t154890, uint32_t(2)); }); });
}
(void)({ const Value t154894 = ({ const bool t154893 = !truthy(get(T6_66844, NM(346), SITE(93894))); !t154893 ? Value(t154893) : ({ const Value t154891 = get(T6_66844, NM(117), SITE(93895)); ({ const Value t154892[] = {Value(function(w10397, "", 1, {s2_66840}, 2))}; invoke(t154891, NM(73), SITE(93896), t154892, uint32_t(1)); }); }); }); set(self, NM(2973), t154894, SITE(93897)); t154894; });
return undefined;
}
// function 51618
Value w10436(const Call& c) { (void)c;   const Value S44_67038 = c.fn->held_()[0]; const Value M7_67039 = c.fn->held_()[1]; const Value T6_67037 = c.fn->held_()[2];  Value o_67047 = c[0]; 
return Value(((((!truthy(get(o_67047, NM(780), SITE(94464))) && !truthy(({ const Value t155457 = S44_67038; ({ const Value t155458[] = {o_67047}; invoke(t155457, NM(84), SITE(94465), t155458, uint32_t(1)); }); }))) && !truthy(({ const Value t155459 = M7_67039; ({ const Value t155460[] = {o_67047}; invoke(t155459, NM(84), SITE(94466), t155460, uint32_t(1)); }); }))) && !equal(get(o_67047, NM(152), SITE(94467)), TX(2164))) && (f10434(o_67047, T6_67037) < 450.0)));
}
// function 51991
Value w10470(const Call& c) { (void)c;   const Value o_67235 = c.fn->held_()[0];  Value q2_67239 = c[0]; 
return ({ const Value t155945 = ({ const Value t155943 = ({ const Value t155941 = get(q2_67239, NM(20), SITE(95021)); !truthy(t155941) ? t155941 : Value(less(get(q2_67239, NM(370), SITE(95022)), Value(0.0), 1)); }); !truthy(t155943) ? t155943 : Value(({ Value t155942 = get(q2_67239, NM(103), SITE(95023)); less(t155942, get(o_67235, NM(103), SITE(95024)), 1); })); }); !truthy(t155945) ? t155945 : Value((({ Value t155944 = get(q2_67239, NM(103), SITE(95025)); (num(t155944) - num(get(o_67235, NM(103), SITE(95026)))); }) < 30.0)); });
}
// waits 53246
Value w10579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67889 = c[0]; Value t_67890 = c[1]; 
return ({ const bool t157495 = (less(t_67890, ({ const Value t157490 = self; ({ const Value t157491[] = {o_67889}; invoke(t157490, NM(1764), SITE(96541), t157491, uint32_t(1)); }); }), 1) && less(t_67890, Value(13.0), 0)); !t157495 ? Value(t157495) : ({ const Value t157493 = o_67889; Value t157492 = get(t157493, NM(3037), SITE(96542)); if (t157492.none()) { t157492 = Value(less(({ const Value t157494 = get(self, NM(790), SITE(96544)); invoke(t157494, NM(1383), SITE(96545), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t157493, NM(3037), t157492, SITE(96543)); } t157492; }); });
}
// soonAt 53630
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value y_68054 = c[0]; Value u_68055 = c[1]; Value to2_68056 = c[2]; Value rate_68057 = c[3]; Value t_68058 = c[4]; 
double a2_68059 = Jmin(num(t_68058), 0.3); Value x_68060 = add(y_68054, Value((num(u_68055) * a2_68059))); double r4_68061 = (num(rate_68057) * (num(t_68058) - a2_68059));
return add(x_68060, ({ const Value t158119[] = {Value((num(to2_68056) - num(x_68060))), Value((-r4_68061)), Value(r4_68061)}; call(G.clamp4_264, undefined, t158119, uint32_t(3)); }));
}
// fieldwork 54129
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value id_68279 = c[0]; Value now4_68280 = c[1]; 
Value l_68281 = element(G.FIELDS2_1747, id_68279); double q2_68282 = (truthy(({ const Value t158789 = l_68281; !truthy(t158789) ? t158789 : ({ const Value t158787 = l_68281; ({ const Value t158788[] = {Value(function(w10643, "", 1, {now4_68280}, 2))}; invoke(t158787, NM(73), SITE(97952), t158788, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_68283 = ({ const Value t158790 = get(now4_68280, NM(488), SITE(97953)); !t158790.none() ? t158790 : Value(12.0); });
return Value(({ double t158795 = ({ double t158793 = (q2_68282 * num(({ const Value t158791[] = {Value((1.6 - (3.0 * num(({ const Value t158792 = get(now4_68280, NM(65), SITE(97954)); truthy(t158792) ? t158792 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t158791, uint32_t(1)); }))); (t158793 * ((less(h4_68283, Value(5.0), 0) || less(h4_68283, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t158795 * (less(({ const Value t158794 = get(now4_68280, NM(754), SITE(97955)); truthy(t158794) ? t158794 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// rnd 54236
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t158859[] = {get(get(self, NM(4), SITE(98004)), NM(492), SITE(98005)), Value(910.0), Value(({ const Value t158860 = self; const Value t158862 = get(t158860, NM(126), SITE(98006)); const double t158863 = (num(t158862) + 1.0); set(t158860, NM(126), Value(t158863), SITE(98007)); t158863; }))}; call(G.hash_268, undefined, t158859, uint32_t(3)); });
}
// strips 56127
Value w10771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68969 = c[0]; Value b_68970 = c[1]; 
Value out10_68971 = Value(array()); Value w_68972 = get(self, NM(4), SITE(100695));
if (truthy(get(w_68972, NM(482), SITE(100696)))) {
return out10_68971;
}
for (Walk t161101(({ const Value t161103 = self; ({ const Value t161104[] = {a2_68969, b_68970}; invoke(t161103, NM(631), SITE(100700), t161104, uint32_t(2)); }); })); t161101.next();) { const Value t161102 = t161101.now(); needObject(t161102); Value x02_68982 = get(t161102, NM(60), SITE(100697)); Value x12_68983 = get(t161102, NM(129), SITE(100698)); Value k_68984 = get(t161102, NM(152), SITE(100699));
{
if ((equal(get(k_68984, NM(83), SITE(100701)), TX(42)) || equal(get(k_68984, NM(83), SITE(100702)), TX(641)))) {
continue;
}
Value Q6_68985 = ({ const Value t161105 = w_68972; ({ const Value t161106[] = {Value((num(add(x02_68982, x12_68983)) / 2.0))}; invoke(t161105, NM(497), SITE(100703), t161106, uint32_t(1)); }); }); Value h4_68986 = Value(function(w10773, "h4", 1, {k_68984, self}, 2)); bool tar5_68987 = (!equal(get(k_68984, NM(83), SITE(100704)), TX(46)) && !equal(get(k_68984, NM(83), SITE(100705)), TX(1957))); Value younger_68988 = ({ const Value t161107 = element(get(get(self, NM(790), SITE(100706)), NM(1390), SITE(100707)), 0.0); ({ const Value t161108[] = {Value(function(w10774, "", 2, {k_68984}, 2))}; invoke(t161107, NM(16), SITE(100708), t161108, uint32_t(1)); }); });
bool half6_68989 = (equal(get(k_68984, NM(83), SITE(100709)), TX(52)) || (((tar5_68987 && less(get(Q6_68985, NM(126), SITE(100710)), Value(1.9), 1)) && equal(get(k_68984, NM(83), SITE(100711)), TX(11854))) && less(({ const Value t161109[] = {Value(0.0)}; call(h4_68986, undefined, t161109, uint32_t(1)); }), Value(0.5), 0)));
if (half6_68989) {
{
(void)({ Value t161112 = Value(function(w10775, "", 1, {w_68972}, 2)); Value t161113 = Value(function(w10776, "", 0, {}, 2)); Value t161114 = ({ const Value t161110 = younger_68988; ({ const Value t161111[] = {Value(function(w10777, "", 1, {}, 2))}; invoke(t161110, NM(16), SITE(100712), t161111, uint32_t(1)); }); }); f10772(x02_68982, x12_68983, t161112, t161113, t161114, made(SHAPE(1678), {Value(1.0)}), a2_68969, b_68970, out10_68971); });
}
}
if (less(get(Q6_68985, NM(763), SITE(100713)), Value(0.5), 1)) {
{
for (Walk t161115(({ const Value t161117 = self; ({ const Value t161118[] = {x02_68982, x12_68983, Value((-1.0))}; invoke(t161117, NM(631), SITE(100717), t161118, uint32_t(3)); }); })); t161115.next();) { const Value t161116 = t161115.now(); needObject(t161116); Value y02_68995 = get(t161116, NM(60), SITE(100714)); Value y12_68996 = get(t161116, NM(129), SITE(100715)); Value t_68997 = get(t161116, NM(152), SITE(100716));
if ((!equal(get(t_68997, NM(83), SITE(100718)), TX(42)) && !equal(get(t_68997, NM(83), SITE(100719)), TX(641)))) {
(void)({ Value t161121 = Value(function(w10778, "", 1, {w_68972}, 2)); Value t161122 = Value(function(w10779, "", 1, {w_68972}, 2)); Value t161123 = ({ const Value t161119 = get(t_68997, NM(168), SITE(100720)); ({ const Value t161120[] = {Value(function(w10780, "", 2, {k_68984}, 2))}; invoke(t161119, NM(16), SITE(100721), t161120, uint32_t(1)); }); }); f10772(y02_68995, y12_68996, t161121, t161122, t161123, made(SHAPE(385), {Value(1.0)}), a2_68969, b_68970, out10_68971); });
}
}
}
}
}
}
{ Value K2_69002 = ({ const Value t161125[] = {Value(((num(a2_68969) - 60.0) / 1000.0))}; call(G.floor_1820, undefined, t161125, uint32_t(1)); });
for (; ({ double t161126 = (num(K2_69002) * 1000.0); less(Value(t161126), add(b_68970, Value(60.0)), 0); }); (K2_69002 = Value((num(K2_69002) + 1.0)))) {
for (Walk t161127(get(({ const Value t161128 = self; ({ const Value t161129[] = {Value(((num(K2_69002) * 1000.0) + 1.0))}; invoke(t161128, NM(1477), SITE(100722), t161129, uint32_t(1)); }); }), NM(98), SITE(100723))); t161127.next();) { Value i_69003 = t161127.now();
if ((({ Value t161130 = get(i_69003, NM(103), SITE(100724)); less(t161130, Value((num(K2_69002) * 1000.0)), 3); }) && ({ Value t161131 = get(i_69003, NM(103), SITE(100725)); less(t161131, Value(((num(K2_69002) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_69004 = ({ const Value t161132 = w_68972; ({ const Value t161133[] = {get(i_69003, NM(103), SITE(100726))}; invoke(t161132, NM(497), SITE(100727), t161133, uint32_t(1)); }); }); double g_69005 = (0.55 + (0.45 * num(({ const Value t161134 = self; ({ const Value t161135[] = {Value(46.0), ({ const Value t161136[] = {get(i_69003, NM(103), SITE(100728))}; call(G.round7_1821, undefined, t161136, uint32_t(1)); })}; invoke(t161134, NM(140), SITE(100729), t161135, uint32_t(2)); }); }))));
for (Walk t161137(listed({Value(1.0), Value((-1.0))})); t161137.next();) { Value side8_69006 = t161137.now();
{ double l_69007 = 0.0;
for (; ({ double t161140 = l_69007; less(Value(t161140), ({ const Value t161139[] = {q2_69004, side8_69006}; call(G.lanesOf_300, undefined, t161139, uint32_t(2)); }), 0); }); (l_69007 = (l_69007 + 1.0))) {
{
Value o_69008 = ({ const Value t161141 = self; ({ const Value t161142[] = {get(i_69003, NM(103), SITE(100730)), side8_69006, Value(l_69007)}; invoke(t161141, NM(776), SITE(100731), t161142, uint32_t(3)); }); });
if (equal(o_69008, null)) {
continue;
}
double e_69009 = ({ Value t161143 = get(i_69003, NM(103), SITE(100732)); (num(t161143) - (num(side8_69006) * 8.8)); }); double f3_69010 = ({ Value t161147 = get(i_69003, NM(103), SITE(100733)); (num(t161147) - (num(side8_69006) * (34.0 + (22.0 * num(({ const Value t161144 = self; ({ const Value t161145[] = {Value(47.0), ({ const Value t161146[] = {get(i_69003, NM(103), SITE(100734))}; call(G.round7_1821, undefined, t161146, uint32_t(1)); }), side8_69006}; invoke(t161144, NM(140), SITE(100735), t161145, uint32_t(3)); }); })))))); }); Value p_69011 = ({ const Value t161148[] = {Value(e_69009), Value(f3_69010)}; call(G.min2_1822, undefined, t161148, uint32_t(2)); }); Value r4_69012 = ({ const Value t161149[] = {Value(e_69009), Value(f3_69010)}; call(G.max2_1823, undefined, t161149, uint32_t(2)); }); double fa_69013 = (less(side8_69006, Value(0.0), 1) ? 0.0 : 1.0); double fb2_69014 = (1.0 - fa_69013);
for (Walk t161150(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161150.next();) { Value u_69015 = t161150.now();
(void)({ Value t161151 = Value(function(w10781, "", 0, {o_69008, u_69015}, 2)); Value t161152 = Value(function(w10782, "", 0, {o_69008, u_69015}, 2)); Value t161153 = listed({Value((1.0 - (0.2 * g_69005))), Value((1.0 - (0.2 * g_69005))), Value((1.0 - (0.19 * g_69005)))}); f10772(p_69011, r4_69012, t161151, t161152, t161153, made(SHAPE(1679), {Value(fa_69013), Value(fb2_69014), p_69011, r4_69012, add(add(get(i_69003, NM(103), SITE(100736)), TX(2288)), side8_69006)}), a2_68969, b_68970, out10_68971); });
}
(void)({ Value t161154 = Value(function(w10783, "", 0, {o_69008}, 2)); Value t161155 = Value(function(w10784, "", 0, {o_69008}, 2)); Value t161156 = listed({Value((1.0 - (0.11 * g_69005))), Value((1.0 - (0.12 * g_69005))), Value((1.0 - (0.13 * g_69005)))}); f10772(p_69011, r4_69012, t161154, t161155, t161156, made(SHAPE(1679), {Value(fa_69013), Value(fb2_69014), p_69011, r4_69012, add(add(get(i_69003, NM(103), SITE(100737)), TX(245)), side8_69006)}), a2_68969, b_68970, out10_68971); });
}
} }
}
}
}
}
} }
return out10_68971;
}
// function 56487
Value w10846(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69397 = c.fn->held_()[0]; const Value a2_69396 = c.fn->held_()[1];  Value i_69399 = c[0]; 
return Value((less(b_69397, Value((({ Value t161880 = get(i_69399, NM(103), SITE(100971)); (num(t161880) - num(get(G.STOP_1480, NM(123), SITE(100972)))); }) - 28.0)), 1) && less(a2_69396, add(({ Value t161881 = get(i_69399, NM(103), SITE(100973)); add(t161881, get(G.STOP_1480, NM(123), SITE(100974))); }), Value(28.0)), 0)));
}
// wave 56560
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value t_69473 = c[0]; 
return made(SHAPE(160), {listed({Value((0.2 + (0.1 * num(({ const Value t162009[] = {Value((num(t_69473) * 9.0))}; call(G.sin3_1842, undefined, t162009, uint32_t(1)); }))))), Value(0.46)}), G.E_1856});
}
// grow 59693
Value w11022(const Call& c) { (void)c;     Value l_69794 = c[0]; Value k_69795 = c[1]; Value x_69796 = c[2]; Value y_69797 = c[3]; 
return ({ const Value t162526 = l_69794; ({ const Value t162527[] = {Value(function(w11023, "", 1, {x_69796, k_69795, y_69797}, 2))}; invoke(t162526, NM(16), SITE(101153), t162527, uint32_t(1)); }); });
}
// colour 60739
Value w11054(const Call& c) { (void)c;     Value q2_69905 = c[0]; 
return ({ const Value t162729 = ({ const Value t162728 = ({ const Value t162727 = ({ const Value t162726 = ({ const Value t162724 = global(NM(122), SITE(101272)); ({ const Value t162725[] = {q2_69905}; invoke(t162724, NM(785), SITE(101273), t162725, uint32_t(1)); }); }); !truthy(t162726) ? t162726 : Value(equal(lengthOf(q2_69905, SITE(101274)), Value(3.0))); }); !truthy(t162727) ? t162727 : Value(equal(Value(kindOf(element(q2_69905, 0.0))), TX(1960))); }); !truthy(t162728) ? t162728 : Value(equal(Value(kindOf(element(q2_69905, 1.0))), TX(1960))); }); !truthy(t162729) ? t162729 : Value(equal(Value(kindOf(element(q2_69905, 2.0))), TX(1960))); });
}
// function 61405
Value w11152(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70258 = c.fn->held_()[0]; const Value x12_70260 = c.fn->held_()[1];  Value p_70267 = c[0]; Value q2_70268 = c[1]; 
return Value(({ double t163490 = ({ Value t163488 = ({ Value t163486 = ({ const Value t163484[] = {Value((num(x02_70258) - num(p_70267)))}; call(G.abs6_2049, undefined, t163484, uint32_t(1)); }); add(t163486, ({ const Value t163485[] = {Value((num(x12_70260) - num(p_70267)))}; call(G.abs6_2049, undefined, t163485, uint32_t(1)); })); }); (num(t163488) - num(({ const Value t163487[] = {Value((num(x02_70258) - num(q2_70268)))}; call(G.abs6_2049, undefined, t163487, uint32_t(1)); }))); }); (t163490 - num(({ const Value t163489[] = {Value((num(x12_70260) - num(q2_70268)))}; call(G.abs6_2049, undefined, t163489, uint32_t(1)); }))); }));
}
// hand 61570
static Sleeper g11179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70332 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163771 = S44_70332; ({ const Value t163772[] = {({ const Value t163773 = S44_70332; ({ const Value t163774[] = {Value(12.0), Value(70.0)}; invoke(t163773, NM(126), SITE(102115), t163774, uint32_t(2)); }); })}; invoke(t163771, NM(1069), SITE(102116), t163772, uint32_t(1)); }); })});
if (truthy(get(self, NM(3118), SITE(102117)))) {
continue;
}
Value a2_70333 = ({ const Value t163775 = S44_70332; ({ const Value t163776[] = {({ Obj* t163777 = object(5); copyInto(t163777, ({ const Value t163778 = S44_70332; ({ const Value t163779[] = {({ const Value t163780 = S44_70332; ({ const Value t163781[] = {TX(1165), TX(1342), TX(1119)}; invoke(t163780, NM(1128), SITE(102118), t163781, uint32_t(3)); }); })}; invoke(t163778, NM(425), SITE(102119), t163779, uint32_t(1)); }); })); t163777->put(NM(84), ({ 0.0; undefined; })); t163777->put(NM(297), Value(0.0)); t163777->put(NM(286), Value(0.0)); t163777->put(NM(891), TX(1774)); Value{t163777}; }), get(get(self, NM(124), SITE(102120)), NM(473), SITE(102121)), add(get(G.IN_2056, NM(158), SITE(102122)), Value(0.1))}; invoke(t163775, NM(716), SITE(102123), t163776, uint32_t(3)); }); });
(void)({ const bool t163782 = true; set(a2_70333, NM(664), Value(t163782), SITE(102124)); t163782; });
if (truthy(({ const Value t163783 = S44_70332; ({ const Value t163784[] = {Value(0.65)}; invoke(t163783, NM(124), SITE(102125), t163784, uint32_t(1)); }); }))) {
{
(void)({ const Value t163785 = TX(178); set(a2_70333, NM(84), t163785, SITE(102126)); t163785; });
(void)({ const Value t163786 = TX(1385); set(a2_70333, NM(723), t163786, SITE(102127)); t163786; });
(void)({ const Value t163787 = TX(885); set(a2_70333, NM(512), t163787, SITE(102128)); t163787; });
{ Value i_70334 = ({ const Value t163789 = S44_70332; ({ const Value t163790[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t163789, NM(1128), SITE(102129), t163790, uint32_t(3)); }); });
for (; truthy(({ const double t163791 = num(i_70334); i_70334 = Value((t163791 - 1.0)); t163791; })); ) {
{
Value q2_70335 = ({ const Value t163792 = self; ({ const Value t163793[] = {S44_70332}; invoke(t163792, NM(1044), SITE(102130), t163793, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163794 = a2_70333; ({ const Value t163795[] = {get(q2_70335, NM(7), SITE(102131)), get(q2_70335, NM(493), SITE(102132)), made(SHAPE(1753), {Value(true), Value(true)})}; invoke(t163794, NM(1127), SITE(102133), t163795, uint32_t(3)); }); })});
(void)({ const Value t163796 = ({ 0.0; undefined; }); set(a2_70333, NM(84), t163796, SITE(102134)); t163796; });
(void)({ const double t163797 = 0.0; set(a2_70333, NM(723), Value(t163797), SITE(102135)); t163797; });
{ Value n3_70336 = ({ const Value t163799 = S44_70332; ({ const Value t163800[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t163799, NM(1128), SITE(102136), t163800, uint32_t(3)); }); });
for (; truthy(({ const double t163801 = num(n3_70336); n3_70336 = Value((t163801 - 1.0)); t163801; })); ) {
{
(void)(co_await Each{({ const Value t163802 = a2_70333; ({ const Value t163803[] = {TX(117), ({ const Value t163804 = S44_70332; ({ const Value t163805[] = {Value(1.0), Value(2.0)}; invoke(t163804, NM(126), SITE(102137), t163805, uint32_t(2)); }); })}; invoke(t163802, NM(1131), SITE(102138), t163803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163806 = a2_70333; ({ const Value t163807[] = {TX(925), ({ const Value t163808 = S44_70332; ({ const Value t163809[] = {Value(0.8), Value(1.6)}; invoke(t163808, NM(126), SITE(102139), t163809, uint32_t(2)); }); })}; invoke(t163806, NM(1131), SITE(102140), t163807, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t163810 = TX(1077); set(a2_70333, NM(84), t163810, SITE(102141)); t163810; });
{ Value i_70337 = ({ const Value t163812 = S44_70332; ({ const Value t163813[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t163812, NM(1128), SITE(102142), t163813, uint32_t(3)); }); });
for (; truthy(({ const double t163814 = num(i_70337); i_70337 = Value((t163814 - 1.0)); t163814; })); ) {
{
Value q2_70338 = ({ const Value t163815 = self; ({ const Value t163816[] = {S44_70332}; invoke(t163815, NM(1044), SITE(102143), t163816, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163817 = a2_70333; ({ const Value t163818[] = {get(q2_70338, NM(7), SITE(102144)), get(q2_70338, NM(493), SITE(102145)), made(SHAPE(1754), {Value(true), Value(0.8)})}; invoke(t163817, NM(1127), SITE(102146), t163818, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t163819 = a2_70333; ({ const Value t163820[] = {TX(617), ({ const Value t163821 = S44_70332; ({ const Value t163822[] = {Value(4.0), Value(9.0)}; invoke(t163821, NM(126), SITE(102147), t163822, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t163819, NM(1131), SITE(102148), t163820, uint32_t(3)); }); })});
}
} }
(void)({ const Value t163823 = ({ 0.0; undefined; }); set(a2_70333, NM(84), t163823, SITE(102149)); t163823; });
}
}
(void)(co_await Each{({ const Value t163824 = a2_70333; ({ const Value t163825[] = {get(get(self, NM(124), SITE(102150)), NM(473), SITE(102151)), add(get(G.IN_2056, NM(158), SITE(102152)), Value(0.1)), made(SHAPE(1752), {Value(true)})}; invoke(t163824, NM(1127), SITE(102153), t163825, uint32_t(3)); }); })});
(void)({ const bool t163826 = true; set(a2_70333, NM(1135), Value(t163826), SITE(102154)); t163826; });
}
} }
co_return undefined;
}
Value w11179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// top2 61926
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70369 = c[0]; Value T6_70370 = c[1]; Value q2_70371 = c[2]; 
return (less(get(K2_70369, NM(613), SITE(102221)), Value(0.3), 1) ? ({ const Value t163922 = K2_70369; ({ const Value t163923[] = {({ const Value t163924 = T6_70370; ({ const Value t163925[] = {q2_70371}; invoke(t163924, NM(876), SITE(102216), t163925, uint32_t(1)); }); }), ({ const Value t163926 = T6_70370; ({ const Value t163927[] = {G.SNOW_2063}; invoke(t163926, NM(876), SITE(102217), t163927, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70369, NM(613), SITE(102218))) * 1.3)))}; invoke(t163922, NM(556), SITE(102219), t163923, uint32_t(3)); }); }) : ({ const Value t163928 = T6_70370; ({ const Value t163929[] = {q2_70371}; invoke(t163928, NM(876), SITE(102220), t163929, uint32_t(1)); }); }));
}
// old 62245
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70572 = c[0]; Value i_70573 = c[1]; Value B14_70574 = c[2]; Value T6_70575 = c[3]; 
Value P15_70576 = get(T6_70575, NM(876), SITE(102506)); Value plaster_70577 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70578 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70579 = ({ const Value t164574[] = {K2_70572, T6_70575, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2069, undefined, t164574, uint32_t(3)); });
(void)({ const Value t164575 = B14_70574; ({ const Value t164576[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t164577[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70576, undefined, t164577, uint32_t(1)); })}; invoke(t164575, NM(120), SITE(102507), t164576, uint32_t(5)); }); });
(void)({ const Value t164578 = B14_70574; ({ const Value t164579[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70579}; invoke(t164578, NM(581), SITE(102508), t164579, uint32_t(2)); }); });
(void)({ const Value t164580 = B14_70574; ({ const Value t164581[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t164582[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70576, undefined, t164582, uint32_t(1)); })}; invoke(t164580, NM(120), SITE(102509), t164581, uint32_t(5)); }); });
(void)({ const Value t164583 = B14_70574; ({ const Value t164584[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t164585[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70576, undefined, t164585, uint32_t(1)); }), Value(false)}; invoke(t164583, NM(120), SITE(102510), t164584, uint32_t(6)); }); });
{ double e_70580 = 0.0;
for (; (e_70580 < 3.0); (e_70580 = (e_70580 + 1.0))) {
(void)({ const Value t164587 = B14_70574; ({ const Value t164588[] = {Value(9.2), Value((0.1 + (e_70580 * 0.3))), Value(0.9), Value(0.28), ({ const Value t164589[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70576, undefined, t164589, uint32_t(1)); })}; invoke(t164587, NM(120), SITE(102511), t164588, uint32_t(5)); }); });
} }
(void)({ const Value t164590 = B14_70574; ({ const Value t164591[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t164592[] = {plaster_70577}; call(P15_70576, undefined, t164592, uint32_t(1)); })}; invoke(t164590, NM(120), SITE(102512), t164591, uint32_t(5)); }); });
(void)({ const Value t164593 = B14_70574; ({ const Value t164594[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70579}; invoke(t164593, NM(581), SITE(102513), t164594, uint32_t(2)); }); });
if (less(get(B14_70574, NM(302), SITE(102514)), Value(5.0), 1)) {
(void)({ const Value t164595 = B14_70574; ({ const Value t164596[] = {({ Arr* t164597 = array(4); t164597->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t164597->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t164597->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t164597, ({ const Value t164598[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2068, undefined, t164598, uint32_t(5)); })); Value{t164597}; }), Value(0.6), Value(0.35)}; invoke(t164595, NM(210), SITE(102515), t164596, uint32_t(3)); }); });
}
if (!truthy(get(T6_70575, NM(682), SITE(102516)))) {
(void)({ const Value t164599 = B14_70574; ({ const Value t164600[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70579}; invoke(t164599, NM(120), SITE(102517), t164600, uint32_t(5)); }); });
}
(void)({ const Value t164601 = T6_70575; ({ const Value t164602[] = {B14_70574}; invoke(t164601, NM(673), SITE(102518), t164602, uint32_t(1)); }); });
(void)({ const Value t164603 = B14_70574; ({ const Value t164604[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t164605[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70576, undefined, t164605, uint32_t(1)); })}; invoke(t164603, NM(120), SITE(102519), t164604, uint32_t(5)); }); });
(void)({ const Value t164606[] = {K2_70572, B14_70574, T6_70575, ({ const Value t164607[] = {i_70573}; call(G.larkOf_1315, undefined, t164607, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2066, undefined, t164606, uint32_t(8)); });
{ double e_70581 = 0.0;
for (; (e_70581 < 3.0); (e_70581 = (e_70581 + 1.0))) {
{
double x_70582 = ((-4.6) + (e_70581 * 3.2));
(void)({ const Value t164609 = B14_70574; ({ const Value t164610[] = {Value(x_70582), Value(4.05), Value(2.7), Value(1.6), ({ const Value t164611[] = {K2_70572, T6_70575, ({ const Value t164612[] = {get(i_70573, NM(492), SITE(102520)), Value(e_70581)}; call(G.hash_268, undefined, t164612, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2065, undefined, t164611, uint32_t(4)); })}; invoke(t164609, NM(120), SITE(102521), t164610, uint32_t(5)); }); });
(void)({ const Value t164613 = B14_70574; ({ const Value t164614[] = {({ Arr* t164615 = array(2); t164615->push(listed({listed({Value((x_70582 + 1.35)), Value(4.05)}), listed({Value((x_70582 + 1.35)), Value(5.65)})})); spread(t164615, (less(get(B14_70574, NM(302), SITE(102522)), Value(6.0), 1) ? listed({listed({listed({Value(x_70582), Value(4.6)}), listed({Value((x_70582 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70582), Value(5.1)}), listed({Value((x_70582 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t164615}; }), Value(0.9), Value(0.8), dark5_70578}; invoke(t164613, NM(210), SITE(102523), t164614, uint32_t(4)); }); });
}
} }
(void)({ const Value t164616 = B14_70574; ({ const Value t164617[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t164618[] = {dark5_70578}; call(P15_70576, undefined, t164618, uint32_t(1)); })}; invoke(t164616, NM(120), SITE(102524), t164617, uint32_t(5)); }); });
(void)({ const Value t164619 = B14_70574; ({ const Value t164620[] = {({ Arr* t164621 = array(2); spread(t164621, ({ const Value t164622[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2068, undefined, t164622, uint32_t(5)); })); t164621->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t164621}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70574, NM(302), SITE(102525)))))), Value(1.0), dark5_70578}; invoke(t164619, NM(210), SITE(102526), t164620, uint32_t(4)); }); });
if ((less(get(get(K2_70572, NM(207), SITE(102527)), NM(576), SITE(102528)), Value(0.3), 1) && !truthy(get(K2_70572, NM(754), SITE(102529))))) {
for (Walk t164623(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t164623.next();) { const Value t164624 = listOf(t164623.now()); Value x_70583 = element(t164624, 0.0); Value q2_70584 = element(t164624, 1.0);
{
(void)({ const Value t164625 = B14_70574; ({ const Value t164626[] = {x_70583, Value(3.72), Value(1.35), Value(0.82), ({ const Value t164627[] = {q2_70584}; call(P15_70576, undefined, t164627, uint32_t(1)); })}; invoke(t164625, NM(120), SITE(102530), t164626, uint32_t(5)); }); });
(void)({ const Value t164628 = B14_70574; ({ const Value t164629[] = {listed({listed({listed({add(x_70583, Value(0.45)), Value(3.72)}), listed({add(x_70583, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70583, Value(0.9)), Value(3.72)}), listed({add(x_70583, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t164628, NM(210), SITE(102531), t164629, uint32_t(3)); }); });
}
}
}
{ double e_70585 = 0.0;
for (; (e_70585 < 4.0); (e_70585 = (e_70585 + 1.0))) {
{
double x_70586 = ((-7.6) + (e_70585 * 0.58));
(void)({ const Value t164631 = B14_70574; ({ const Value t164632[] = {Value(x_70586), Value(0.0), Value(0.42), Value(0.34), ({ const Value t164633[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70576, undefined, t164633, uint32_t(1)); })}; invoke(t164631, NM(120), SITE(102532), t164632, uint32_t(5)); }); });
{ double g_70587 = 0.0;
for (; (g_70587 < 3.0); (g_70587 = (g_70587 + 1.0))) {
(void)({ const Value t164635 = B14_70574; ({ const Value t164636[] = {Value(((x_70586 + 0.08) + (g_70587 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70587) & i32(1.0))))), Value(0.13), ({ const Value t164637[] = {(truthy(double(i32(e_70585) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70587) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70576, undefined, t164637, uint32_t(1)); })}; invoke(t164635, NM(349), SITE(102533), t164636, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70575, NM(682), SITE(102534)))) {
{
(void)({ const Value t164638 = B14_70574; ({ const Value t164639[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t164640[] = {dark5_70578}; call(P15_70576, undefined, t164640, uint32_t(1)); }), Value(false)}; invoke(t164638, NM(120), SITE(102535), t164639, uint32_t(6)); }); });
(void)({ const Value t164641 = B14_70574; ({ const Value t164642[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t164643[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70576, undefined, t164643, uint32_t(1)); })}; invoke(t164641, NM(120), SITE(102536), t164642, uint32_t(5)); }); });
(void)({ const Value t164644 = B14_70574; ({ const Value t164645[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70578}; invoke(t164644, NM(210), SITE(102537), t164645, uint32_t(4)); }); });
(void)({ const Value t164646 = B14_70574; ({ const Value t164647[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t164648[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70576, undefined, t164648, uint32_t(1)); })}; invoke(t164646, NM(349), SITE(102538), t164647, uint32_t(4)); }); });
(void)({ const Value t164649 = B14_70574; ({ const Value t164650[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t164651[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70576, undefined, t164651, uint32_t(1)); })}; invoke(t164649, NM(349), SITE(102539), t164650, uint32_t(4)); }); });
(void)({ const Value t164652 = B14_70574; ({ const Value t164653[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t164652, NM(210), SITE(102540), t164653, uint32_t(4)); }); });
}
}
return undefined;
}
// reedy 62401
Value w11222(const Call& c) { (void)c;     Value S44_70628 = c[0]; 
return Value(less(element(get(S44_70628, NM(13), SITE(102577)), 2.0), Value(120.0), 0));
}
// flat4 62688
Value w11232(const Call& c) { (void)c;     Value h4_70648 = c[0]; Value th2_70649 = c[1]; Value t164757 = c[2]; if (t164757.undef()) t164757 = Value(17.0); Value w_70650 = t164757; Value t164758 = c[3]; if (t164758.undef()) t164758 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_70651 = t164758; 
return Value(function(w11233, "", 5, {w_70650, th2_70649, q2_70651}, 2));
}
// ride3 64954
Value w11342(const Call& c) { (void)c;     Value S44_71071 = c[0]; Value kind3_71072 = c[1]; Value car3_71073 = c[2]; Value t166427 = c[3]; if (t166427.undef()) t166427 = Value(object()); Value o_71074 = t166427; 
Value p_71075 = ({ const Value t166428 = S44_71071; ({ const Value t166429[] = {kind3_71072, get(car3_71073, NM(7), SITE(104043)), Value((num(get(car3_71073, NM(493), SITE(104044))) - 0.1)), o_71074}; invoke(t166428, NM(411), SITE(104045), t166429, uint32_t(4)); }); });
(void)({ const Value t166430 = S44_71071; ({ const Value t166431[] = {({ const Value t166432 = Value(function(w11343, "", 0, {car3_71073, S44_71071, p_71075, o_71074}, 0)); call(t166432, undefined, nullptr, uint32_t(0)); })}; invoke(t166430, NM(453), SITE(104046), t166431, uint32_t(1)); }); });
return p_71075;
}
// function 69806
Value w11505(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71580 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71579 = c.fn->held_()[1]; const Value z_71576 = c.fn->held_()[2];  Value g_71585 = c[0]; 
return ({ const Value t169233[] = {g_71585, ({ Value t169234 = X_71580->v; add(t169234, get(P15_71579, NM(103), SITE(106123))); }), z_71576, Value(((num(({ const Value t169235[] = {g_71585}; call(G.width_2015, undefined, t169235, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_2206, undefined, t169233, uint32_t(5)); });
}
// handcart 70840
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72391 = c[0]; Value a2_72392 = c[1]; Value x_72393 = c[2]; Value y_72394 = c[3]; Value m3_72395 = c[4]; Value t_72396 = c[5]; Value line10_72397 = c[6]; 
Value P15_72398 = ({ const Value t170932[] = {K2_72391, a2_72392, x_72393, y_72394, m3_72395, line10_72397}; call(G.pen2_2212, undefined, t170932, uint32_t(6)); });
(void)({ const Value t170933 = P15_72398; ({ const Value t170934[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t170935[] = {TX(1158)}; call(t_72396, undefined, t170935, uint32_t(1)); }), Value(0.045)}; invoke(t170933, NM(49), SITE(107486), t170934, uint32_t(3)); }); });
(void)({ const Value t170936[] = {P15_72398, t_72396, Value((-0.08)), Value(0.12)}; call(G.wheel3_2213, undefined, t170936, uint32_t(4)); });
{ double i_72399 = 0.0;
for (; ({ double t170939 = i_72399; less(Value(t170939), ({ const Value t170938 = get(a2_72392, NM(126), SITE(107487)); truthy(t170938) ? t170938 : Value(3.0); }), 0); }); (i_72399 = (i_72399 + 1.0))) {
(void)({ const Value t170940 = P15_72398; ({ const Value t170941[] = {Value(((-0.08) + (i_72399 * 0.02))), Value((0.1 + (i_72399 * 0.31))), Value(0.4), Value(0.3), ({ const Value t170942[] = {({ Value t170943 = listed({TX(885), TX(486), TX(12003)}); element(t170943, Jmod(i_72399, 3.0)); })}; call(t_72396, undefined, t170942, uint32_t(1)); })}; invoke(t170940, NM(476), SITE(107488), t170941, uint32_t(5)); }); });
} }
return undefined;
}
// hung 72550
Value w11768(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2481;
}
// q2 72645
double f11842(double a2_72855, double b_72856, double dx_72857, double dy_72858, double j_72849, Value P15_72841, double i_72848, Value g_72843) { 
double o_72859 = (({ double t172167 = (Jmod((j_72849 + b_72856), num(P15_72841)) * num(P15_72841)); (t172167 + Jmod((i_72848 + a2_72855), num(P15_72841))); }) * 2.0);
return ({ double t172168 = (num(element(g_72843, o_72859)) * dx_72857); (t172168 + (num(element(g_72843, (o_72859 + 1.0))) * dy_72858)); });
}
// due 74874
Value w11958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109423))) && less(get(self, NM(3161), SITE(109424)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109425)), Value(1.0), 0)) && less(get(self, NM(527), SITE(109426)), Value(30.0), 0)));
}
// function 74955
Value w11971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173919 = listOf(c[0]); Value k2_73775 = element(t173919, 0.0); Value w_73776 = element(t173919, 1.0); 
return listed({k2_73775, Value((num(w_73776) * num(({ const Value t173920 = self; ({ const Value t173921[] = {k2_73775}; invoke(t173920, NM(3006), SITE(109493), t173921, uint32_t(1)); }); }))))});
}
// garden 75980
Value w12048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74183 = c[0]; Value y_74184 = c[1]; Value x_74185 = c[2]; Value m3_74186 = c[3]; 
const Value t175429 = K2_74183; needObject(t175429); Value c2_74187 = get(t175429, NM(186), SITE(110768)); Value here3_74188 = get(t175429, NM(501), SITE(110769)); Value L5_74189 = get(t175429, NM(207), SITE(110770)); Value time_74190 = get(t175429, NM(502), SITE(110771)); Value q2_74191 = ({ const Value t175432 = get(self, NM(806), SITE(110772)); truthy(t175432) ? t175432 : ({ const Value t175430 = self; ({ const Value t175431[] = {here3_74188}; invoke(t175430, NM(777), SITE(110773), t175431, uint32_t(1)); }); }); }); Value P15_74192 = Value(function(w12049, "P15", 2, {K2_74183, y_74184, self}, 2)); Value at19_74193 = Value(function(w12050, "at19", 1, {K2_74183, y_74184, self}, 2)); Value h4_74194 = get(y_74184, NM(140), SITE(110774)); Value st6_74195 = get(q2_74191, NM(268), SITE(110775)); bool west_74196 = equal(get(y_74184, NM(124), SITE(110776)), TX(1796)); bool plain12_74197 = (!equal(get(y_74184, NM(124), SITE(110777)), TX(49)) && !west_74196); double blow3_74198 = ({ double t175434 = (less(get(here3_74188, NM(578), SITE(110778)), Value(0.0), 1) ? (-1.0) : 1.0); (t175434 * num(({ const Value t175433[] = {Value((std::fabs(num(get(here3_74188, NM(578), SITE(110779)))) / 14.0))}; call(G.clamp4_264, undefined, t175433, uint32_t(1)); }))); });
(void)({ const Value t175436 = ({ const Value t175435 = TX(225); set(c2_74187, NM(325), t175435, SITE(110780)); t175435; }); set(c2_74187, NM(303), t175436, SITE(110781)); t175436; });
(void)({ const Value t175437 = get(K2_74183, NM(190), SITE(110782)); set(c2_74187, NM(289), t175437, SITE(110783)); t175437; });
Value wh_74201 = ({ const Value t175438[] = {get(here3_74188, NM(1063), SITE(110784)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175438, uint32_t(3)); }); bool white2_74202 = less(wh_74201, Value(0.02), 1); Value snow2_74203 = ({ const Value t175439[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74201}; call(P15_74192, undefined, t175439, uint32_t(2)); });
if (!plain12_74197) {
(void)f12051(Value((west_74196 ? (-7.0) : (-5.6))), Value(function(w12053, "", 0, {P15_74192, Value(west_74196), h4_74194, c2_74187, Value(white2_74202), snow2_74203, L5_74189, K2_74183}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
}
(void)f12051(Value(0.0), Value(function(w12054, "", 0, {c2_74187, Value(blow3_74198), wh_74201, q2_74191, L5_74189, h4_74194, time_74190, P15_74192, K2_74183, st6_74195, self}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
if (plain12_74197) {
return undefined;
}
Value fallen_74204 = ({ const Value t175440[] = {st6_74195, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t175440, uint32_t(3)); }); double side8_74205 = ((blow3_74198 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t175441(listed({Value(5.2), Value(7.4)})); t175441.next();) { Value X_74225 = t175441.now();
(void)({ Value t175443 = Value(function(w12055, "", 0, {st6_74195, h4_74194, X_74225, c2_74187, Value(side8_74205), P15_74192, self}, 2)); f12051(X_74225, t175443, Value(({ double t175442 = (1.0 - num(wh_74201)); (t175442 * f12052(0.55, 0.62, undefined, st6_74195)); })), c2_74187, x_74185, m3_74186, at19_74193); });
}
}
(void)f12051(Value(6.3), Value(function(w12056, "", 0, {P15_74192, c2_74187, Value(side8_74205), fallen_74204, st6_74195, Value(white2_74202), snow2_74203}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
(void)({ Value t175446 = Value(function(w12057, "", 0, {c2_74187, here3_74188, L5_74189, st6_74195, P15_74192, h4_74194}, 2)); f12051(Value(6.3), t175446, Value(({ double t175445 = ({ double t175444 = (1.0 - num(wh_74201)); (t175444 * f12052(0.26, 0.34, undefined, st6_74195)); }); (t175445 * f12052(0.35, 0.6, get(q2_74191, NM(489), SITE(110785)), st6_74195)); })), c2_74187, x_74185, m3_74186, at19_74193); });
(void)f12051(Value(3.8), Value(function(w12058, "", 0, {Value(west_74196), c2_74187, Value(blow3_74198), time_74190, P15_74192, here3_74188, self}, 2)), undefined, c2_74187, x_74185, m3_74186, at19_74193);
(void)({ Value t175447 = Value(function(w12059, "", 0, {c2_74187, Value(side8_74205), st6_74195, P15_74192, Value(white2_74202), snow2_74203, self}, 2)); f12051(Value((west_74196 ? (-11.2) : (-8.1))), t175447, Value(f12052(0.44, 0.5, undefined, st6_74195)), c2_74187, x_74185, m3_74186, at19_74193); });
if (less(({ const Value t175448[] = {Value(5.0)}; call(h4_74194, undefined, t175448, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t175449 = Value(function(w12060, "", 0, {c2_74187, Value(side8_74205), st6_74195, time_74190, P15_74192, snow2_74203}, 2)); f12051(Value(11.0), t175449, Value(f12052(0.5, 0.56, undefined, st6_74195)), c2_74187, x_74185, m3_74186, at19_74193); });
}
if (less(({ const Value t175450[] = {Value(6.0)}; call(h4_74194, undefined, t175450, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t175452 = Value(function(w12061, "", 0, {c2_74187, P15_74192, h4_74194, self}, 2)); f12051(Value(9.4), t175452, ({ const Value t175451[] = {get(here3_74188, NM(2910), SITE(110786)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t175451, uint32_t(3)); }), c2_74187, x_74185, m3_74186, at19_74193); });
}
return undefined;
}
// turn8 78516
Value f12280(Value f3_75753, Value p_75744, Value hx7_75749, Value hy2_75750, Value G22_75745, double a2_75751) { 
return ({ const Value t178936 = p_75744; ({ const Value t178937[] = {hx7_75749, Value((num(hy2_75750) - num(get(G22_75745, NM(61), SITE(113397))))), Value(function(w12281, "", 1, {hx7_75749, G22_75745, hy2_75750, f3_75753}, 2)), Value(a2_75751)}; invoke(t178936, NM(664), SITE(113398), t178937, uint32_t(4)); }); });
}
// dice4 79322
Value w12350(const Call& c) { (void)c;     Box* seed2_75986 = box(c[0]); 
return Value(function(w12351, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_75986), 0)}, 2));
}
// roll 79363
Value w12356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_75995 = c[0]; Value kind3_75996 = c[1]; Value X_75997 = c[2]; Value z_75998 = c[3]; Value v_75999 = c[4]; Value ds_76000 = c[5]; Value much2_76001 = c[6]; Value col_76002 = c[7]; Value dir_76003 = c[8]; Value t179364 = c[9]; if (t179364.undef()) t179364 = Value(1.0); Value soft9_76004 = t179364; 
Value rnd5_76005 = get(self, NM(1383), SITE(113602)); Value H7_76006 = element(G.HOW4_2528, kind3_75996); double a2_76007 = std::fabs(num(v_75999)); double q2_76008 = (num(({ const Value t179365[] = {Value(((a2_76007 - 3.0) / 16.0))}; call(G.clamp10_2523, undefined, t179365, uint32_t(1)); })) * num(much2_76001)); Value e_76009 = ({ const Value t179368 = ({ const Value t179366 = get(self, NM(3003), SITE(113603)); ({ const Value t179367[] = {who3_75995}; invoke(t179366, NM(75), SITE(113604), t179367, uint32_t(1)); }); }); truthy(t179368) ? t179368 : listed({call(rnd5_76005, undefined, nullptr, uint32_t(0)), call(rnd5_76005, undefined, nullptr, uint32_t(0))}); });
if ((q2_76008 <= 0.0)) {
return undefined;
}
(void)({ const Value t179369 = e_76009; const Value t179370 = Value(0.0); const Value t179371 = element(t179369, t179370); const Value t179372 = add(t179371, Value((((num(get(H7_76006, NM(899), SITE(113605))) * num(soft9_76004)) * num(ds_76000)) * q2_76008))); put(t179369, t179370, t179372); t179372; });
(void)({ const Value t179373 = e_76009; const Value t179374 = Value(1.0); const Value t179375 = element(t179373, t179374); const Value t179376 = add(t179375, Value(((num(get(H7_76006, NM(3241), SITE(113606))) * num(ds_76000)) * q2_76008))); put(t179373, t179374, t179376); t179376; });
(void)({ const Value t179377 = get(self, NM(3003), SITE(113607)); ({ const Value t179378[] = {who3_75995, e_76009}; invoke(t179377, NM(76), SITE(113608), t179378, uint32_t(2)); }); });
if (less(get(get(self, NM(3003), SITE(113609)), NM(111), SITE(113610)), Value(80.0), 1)) {
(void)({ const Value t179379 = get(self, NM(3003), SITE(113611)); invoke(t179379, NM(530), SITE(113612), nullptr, uint32_t(0)); });
}
Value put7_76010 = Value(function(w12357, "put7", 2, {kind3_75996, rnd5_76005, ds_76000, Value(a2_76007), H7_76006, X_75997, dir_76003, z_75998, v_75999, col_76002, self}, 2));
for (Walk t179380(listed({Value(0.0), Value(1.0)})); t179380.next();) { Value i_76018 = t179380.now();
{
double n3_76019 = 0.0;
while (less(element(e_76009, i_76018), Value(0.0), 1)) {
{
(void)({ const Value t179381 = e_76009; const Value t179382 = i_76018; const Value t179383 = element(t179381, t179382); const double t179384 = (num(t179383) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))))))); put(t179381, t179382, Value(t179384)); t179384; });
(n3_76019 = (n3_76019 + 1.0));
}
}
if (truthy(n3_76019)) {
(void)({ const Value t179385[] = {Value(equal(i_76018, Value(1.0))), Value(Jmin(n3_76019, 9.0))}; call(put7_76010, undefined, t179385, uint32_t(2)); });
}
}
}
return undefined;
}
// function 79455
Value w12367(const Call& c) { (void)c;     Value v_76092 = c[0]; 
return Value((num(v_76092) * 0.8));
}
// css2 80288
Value w12399(const Call& c) { (void)c;     Value c2_76335 = c[0]; Value t180012 = c[1]; if (t180012.undef()) t180012 = Value(1.0); Value a2_76336 = t180012; 
return glue({TX(218), Value(double(i32(num(element(c2_76335, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76335, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76335, 2.0))) | i32(0.0))), TX(1), (less(a2_76336, Value(0.004), 0) ? Value(0.0) : ({ const Value t180013 = a2_76336; ({ const Value t180014[] = {Value(3.0)}; invoke(t180013, NM(437), SITE(114119), t180014, uint32_t(1)); }); })), TX(22)});
}
// old 80934
Value w12444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76497 = c[0]; 
Value a2_76498 = get(e_76497, NM(2700), SITE(114254)); Value b_76499 = get(self, NM(2700), SITE(114255));
{ double i_76500 = 0.0;
for (; ({ double t180340 = i_76500; less(Value(t180340), lengthOf(b_76499, SITE(114256)), 0); }); (i_76500 = (i_76500 + 1.0))) {
if (((({ Value t180341 = element(a2_76498, i_76500); (num(t180341) - num(element(b_76499, i_76500))); }) > 1.2) || (({ Value t180342 = element(b_76499, i_76500); (num(t180342) - num(element(a2_76498, i_76500))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t180343 = get(e_76497, NM(302), SITE(114257)); (num(t180343) / num(get(e_76497, NM(3247), SITE(114258)))); }) - 1.0)) > 0.012));
}
// woodbridge 87079
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77235 = c[0]; Value i_77236 = c[1]; Value T6_77237 = c[2]; 
Value R6_77238 = ({ const Value t181979[] = {K2_77235}; call(G.river3_2693, undefined, t181979, uint32_t(1)); });
if (!truthy(R6_77238)) {
return undefined;
}
double z_77239 = 128.0;
if ((less(({ const Value t181980[] = {get(K2_77235, NM(500), SITE(115244)), Value((num(get(i_77236, NM(103), SITE(115245))) - 80.0))}; call(G.far3_1205, undefined, t181980, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t181981[] = {get(K2_77235, NM(500), SITE(115246)), add(get(i_77236, NM(103), SITE(115247)), Value(80.0))}; call(G.far3_1205, undefined, t181981, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77240 = ({ Value t181982 = get(K2_77235, NM(116), SITE(115248)); (num(t181982) / num(add(Value(z_77239), get(K2_77235, NM(587), SITE(115249))))); }); Value P15_77241 = ({ const Value t181983[] = {K2_77235, ({ Obj* t181984 = object(4); copyInto(t181984, T6_77237); t181984->put(NM(477), ({ const Value t181985 = K2_77235; ({ const Value t181986[] = {get(i_77236, NM(103), SITE(115250)), Value(z_77239)}; invoke(t181985, NM(592), SITE(115251), t181986, uint32_t(2)); }); })); t181984->put(NM(8), ({ const Value t181987 = K2_77235; ({ const Value t181988[] = {get(R6_77238, NM(702), SITE(115252)), Value(z_77239)}; invoke(t181987, NM(593), SITE(115253), t181988, uint32_t(2)); }); })); t181984->put(NM(302), Value(m3_77240)); Value{t181984}; }), made(SHAPE(272), {Value((less(({ const Value t181989 = T6_77237; ({ const Value t181990[] = {Value(1.0)}; invoke(t181989, NM(61), SITE(115254), t181990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181983, uint32_t(3)); }); Value wood5_77242 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77243 = 92.0;
Value st6_77244 = Value(array());
{ double e_77245 = 0.0;
for (; (e_77245 <= 16.0); (e_77245 = (e_77245 + 1.0))) {
{
double a2_77246 = ((-l_77243) + (((e_77245 * 2.0) * l_77243) / 16.0));
(void)({ const Value t181992 = st6_77244; ({ const Value t181993[] = {listed({listed({Value(a2_77246), Value((-1.0))}), listed({Value(a2_77246), Value(2.6)})}), listed({listed({Value((a2_77246 + 1.2)), Value((-1.0))}), listed({Value((a2_77246 + 1.2)), Value(2.6)})})}; invoke(t181992, NM(2), SITE(115255), t181993, uint32_t(2)); }); });
}
} }
(void)({ const Value t181994 = P15_77241; ({ const Value t181995[] = {st6_77244, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77240)))}; invoke(t181994, NM(210), SITE(115256), t181995, uint32_t(3)); }); });
for (Walk t181996(listed({Value((-1.0)), Value(1.0)})); t181996.next();) { Value d_77247 = t181996.now();
{
(void)({ const Value t181997 = P15_77241; ({ const Value t181998[] = {listed({listed({Value((num(d_77247) * (l_77243 - 2.0))), Value((-1.0))}), listed({Value((num(d_77247) * (l_77243 - 2.0))), Value(2.4)}), listed({Value((num(d_77247) * (l_77243 + 22.0))), Value(1.6)}), listed({Value((num(d_77247) * (l_77243 + 30.0))), Value((-1.0))})}), G.STONE2_2696}; invoke(t181997, NM(562), SITE(115257), t181998, uint32_t(2)); }); });
(void)({ const Value t181999 = P15_77241; ({ const Value t182000[] = {Value((num(d_77247) * (l_77243 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77247)}; invoke(t181999, NM(574), SITE(115258), t182000, uint32_t(5)); }); });
(void)({ const Value t182001 = P15_77241; ({ const Value t182002[] = {Value((num(d_77247) * (l_77243 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t182001, NM(574), SITE(115259), t182002, uint32_t(5)); }); });
}
}
(void)({ const Value t182003 = P15_77241; ({ const Value t182004[] = {Value((-l_77243)), Value(2.5), Value((2.0 * l_77243)), Value(1.3), wood5_77242}; invoke(t182003, NM(476), SITE(115260), t182004, uint32_t(5)); }); });
(void)({ const Value t182005 = P15_77241; ({ const Value t182006[] = {Value((-l_77243)), Value(3.8), Value((2.0 * l_77243)), Value(1.5), ({ const Value t182007 = K2_77235; ({ const Value t182008[] = {({ const Value t182009 = K2_77235; ({ const Value t182010[] = {({ const Value t182011 = get(K2_77235, NM(207), SITE(115261)); ({ const Value t182012[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t182011, NM(193), SITE(115262), t182012, uint32_t(1)); }); }), G.WARM4_1157, Value((0.45 * num(({ const Value t182013 = get(K2_77235, NM(207), SITE(115263)); ({ const Value t182014[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t182013, NM(220), SITE(115264), t182014, uint32_t(4)); }); }))))}; invoke(t182009, NM(556), SITE(115265), t182010, uint32_t(3)); }); })}; invoke(t182007, NM(555), SITE(115266), t182008, uint32_t(1)); }); }), Value(false)}; invoke(t182005, NM(476), SITE(115267), t182006, uint32_t(6)); }); });
(void)({ const Value t182015 = P15_77241; ({ const Value t182016[] = {({ const Value t182017 = global(NM(122), SITE(115268)); ({ const Value t182018[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12552, "", 2, {Value(l_77243)}, 2))}; invoke(t182017, NM(123), SITE(115269), t182018, uint32_t(2)); }); }), wood5_77242, Value(1.0)}; invoke(t182015, NM(210), SITE(115270), t182016, uint32_t(3)); }); });
(void)({ const Value t182019 = P15_77241; ({ const Value t182020[] = {listed({listed({Value(((-l_77243) - 1.0)), Value(5.1)}), listed({Value(((-l_77243) + 0.6)), Value(7.9)}), listed({Value((l_77243 - 0.6)), Value(7.9)}), listed({Value((l_77243 + 1.0)), Value(5.1)})}), ({ const Value t182021 = P15_77241; ({ const Value t182022[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182021, NM(565), SITE(115271), t182022, uint32_t(1)); }); })}; invoke(t182019, NM(562), SITE(115272), t182020, uint32_t(2)); }); });
if ((less(get(K2_77235, NM(613), SITE(115273)), Value(0.3), 0) && less(get(K2_77235, NM(294), SITE(115274)), Value(0.5), 0))) {
{ double e_77250 = 0.0;
for (; (e_77250 < 46.0); (e_77250 = (e_77250 + 1.0))) {
(void)({ const Value t182024 = P15_77241; ({ const Value t182025[] = {Value((((-l_77243) + 1.0) + (e_77250 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182026 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182026, double(i32(e_77250) & i32(1.0))); }), Value(false)}; invoke(t182024, NM(476), SITE(115275), t182025, uint32_t(6)); }); });
} }
}
(void)({ const Value t182027 = P15_77241; ({ const Value t182028[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182027, NM(570), SITE(115276), t182028, uint32_t(5)); }); });
(void)({ const Value t182029 = P15_77241; ({ const Value t182030[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182031 = P15_77241; ({ const Value t182032[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182031, NM(565), SITE(115277), t182032, uint32_t(1)); }); })}; invoke(t182029, NM(562), SITE(115278), t182030, uint32_t(2)); }); });
(void)({ const Value t182033 = P15_77241; ({ const Value t182034[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77236, NM(492), SITE(115279))}; invoke(t182033, NM(569), SITE(115280), t182034, uint32_t(9)); }); });
(void)({ const Value t182035 = P15_77241; ({ const Value t182036[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182035, NM(567), SITE(115281), t182036, uint32_t(3)); }); });
{ double e_77251 = 0.0;
for (; (e_77251 < 5.0); (e_77251 = (e_77251 + 1.0))) {
{
double a2_77252 = ({ double t182039 = ((-70.0) + (e_77251 * 8.0)); (t182039 + (2.0 * std::sin(({ double t182038 = (num(get(K2_77235, NM(502), SITE(115282))) * 0.2); (t182038 + e_77251); })))); });
(void)({ const Value t182040 = P15_77241; ({ const Value t182041[] = {listed({listed({Value(a2_77252), Value(0.0)}), listed({Value((a2_77252 + 0.3)), Value(0.5)}), listed({Value((a2_77252 + 1.0)), Value(0.45)}), listed({Value((a2_77252 + 1.1)), Value(1.1)}), listed({Value((a2_77252 + 1.4)), Value(0.9)}), listed({Value((a2_77252 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182040, NM(562), SITE(115283), t182041, uint32_t(3)); }); });
}
} }
(void)({ const Value t182042[] = {K2_77235, P15_77241, Value((-l_77243)), Value(l_77243), Value(3.0)}; call(G.mirror3_1168, undefined, t182042, uint32_t(5)); });
return undefined;
}
// autumn 88414
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value e_78075 = c[0]; 
return ({ const bool t184065 = (less(get(e_78075, NM(614), SITE(116546)), Value(250.0), 1) && less(get(e_78075, NM(614), SITE(116547)), Value(310.0), 0)); !t184065 ? Value(t184065) : ({ const Value t184064[] = {e_78075}; call(G.day2_2774, undefined, t184064, uint32_t(1)); }); });
}
// plain3 89769
Value w12844(const Call& c) { (void)c;     Value g_78668 = c[0]; Value lite_78669 = c[1]; 
(void)({ const Value t185217 = lite_78669; set(g_78668, NM(1542), t185217, SITE(117244)); t185217; });
return g_78668;
}
// function 90300
Value w12875(const Call& c) { (void)c;     Value b_78800 = c[0]; 
return listed({listed({Value((-9.7)), b_78800}), listed({Value(9.7), b_78800})});
}
// function 90714
Value w12903(const Call& c) { (void)c;   const Value P15_79016 = c.fn->held_()[0]; const Value K2_79008 = c.fn->held_()[1]; const Value L5_79013 = c.fn->held_()[2];  Value d_79026 = c[0]; Value share9_79027 = c[1]; 
return ({ const Value t186421 = P15_79016; ({ const Value t186422[] = {(less(d_79026, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t186423 = K2_79008; ({ const Value t186424[] = {({ const Value t186425 = get(K2_79008, NM(207), SITE(117916)); ({ const Value t186426[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186425, NM(193), SITE(117917), t186426, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_79013, NM(575), SITE(117918)))))) * num(share9_79027)))}; invoke(t186423, NM(555), SITE(117919), t186424, uint32_t(2)); }); }), Value(false)}; invoke(t186421, NM(562), SITE(117920), t186422, uint32_t(3)); }); });
}
// Y 91398
Value w12980(const Call& c) { (void)c;   const Value P15_79433 = c.fn->held_()[0];  Value b_79443 = c[0]; 
return ({ const Value t187637 = P15_79433; ({ const Value t187638[] = {add(b_79443, Value(0.2))}; invoke(t187637, NM(560), SITE(118785), t187638, uint32_t(1)); }); });
}
// regions5 92327
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value old3_79762 = c[0]; Value plain12_79763 = c[1]; 
const Value t188125 = old3_79762; needObject(t188125); Value basin2_79764 = get(t188125, NM(3286), SITE(119042)); Value mojave_79765 = get(t188125, NM(1808), SITE(119043)); Value buttes2_79766 = get(t188125, NM(1632), SITE(119044)); Value town2_79767 = get(t188125, NM(487), SITE(119045)); Value wild3_79768 = get(mojave_79765, NM(461), SITE(119046)); Value water5_79769 = made(SHAPE(1942), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_79770 = Value(function(w13065, "only2", 1, {}, 2));
return made(SHAPE(1943), {({ Obj* t188126 = object(36); copyInto(t188126, basin2_79764); t188126->put(NM(91), TX(12611)); t188126->put(NM(702), Value(1284.0)); t188126->put(NM(96), Value(14000.0)); t188126->put(NM(739), Value(1.4)); t188126->put(NM(681), listed({Value(1300.0), Value(2100.0)})); t188126->put(NM(740), Value(0.3)); t188126->put(NM(130), Value(3.0)); t188126->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188126->put(NM(707), Value(0.92)); t188126->put(NM(710), Value(30.0)); t188126->put(NM(578), Value(5.6)); t188126->put(NM(3238), Value(true)); t188126->put(NM(1387), Value(true)); t188126->put(NM(618), Value(false)); t188126->put(NM(1588), Value(0.0)); t188126->put(NM(192), get(G.SHAPE3_2891, NM(3287), SITE(119047))); t188126->put(NM(359), Value(2300.0)); t188126->put(NM(722), Value(3400.0)); t188126->put(NM(1461), listed({Value(124.0), Value(112.0), Value(112.0)})); t188126->put(NM(717), Value(array())); t188126->put(NM(640), listed({Value(244.0), Value(242.0), Value(236.0)})); t188126->put(NM(1066), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188126->put(NM(1531), Value(0.1)); t188126->put(NM(619), listed({Value(198.0), Value(190.0), Value(180.0)})); t188126->put(NM(450), Value(array())); t188126->put(NM(552), Value(0.02)); t188126->put(NM(479), Value(0.0)); t188126->put(NM(1472), Value(0.0)); t188126->put(NM(1529), listed({Value(190.0), Value(178.0), Value(136.0)})); t188126->put(NM(1105), Value(function(w13067, "species", 1, {}, 2))); t188126->put(NM(721), listed({listed({TX(12612), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12613), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12614), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12615), Value(259.0), Value(259.0)}), listed({TX(12612), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1987), Value(1400.0), Value(2600.0)}), listed({TX(12616), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188126->put(NM(342), Value(true)); t188126->put(NM(756), listed({listed({TX(11640), Value(1.0)}), listed({TX(11643), Value(1.0)}), listed({TX(12009), Value(1.4)}), listed({TX(12618), Value(0.8)}), listed({TX(12367), Value(0.6)})})); t188126->put(NM(461), listed({listed({TX(12619), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12621), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2939}), listed({TX(12622), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12623), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12624), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12625), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13068, "", 1, {}, 2))}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937}), listed({TX(12627), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188126->put(NM(1554), listed({listed({TX(644), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12628), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12630), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2936})})); Value{t188126}; }), ({ Obj* t188127 = object(29); copyInto(t188127, mojave_79765); t188127->put(NM(91), TX(12631)); t188127->put(NM(702), Value(1180.0)); t188127->put(NM(96), Value(7000.0)); t188127->put(NM(739), Value(44.0)); t188127->put(NM(681), listed({Value(600.0), Value(980.0)})); t188127->put(NM(740), Value(6.0)); t188127->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188127->put(NM(707), Value(0.52)); t188127->put(NM(710), Value(24.0)); t188127->put(NM(578), Value(4.0)); t188127->put(NM(342), Value(false)); t188127->put(NM(618), Value(false)); t188127->put(NM(3295), Value(true)); t188127->put(NM(192), ({ const Value t188128[] = {made(SHAPE(1944), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_79763, undefined, t188128, uint32_t(1)); })); t188127->put(NM(359), Value(1700.0)); t188127->put(NM(722), Value(2600.0)); t188127->put(NM(1461), listed({Value(150.0), Value(120.0), Value(98.0)})); t188127->put(NM(640), listed({Value(180.0), Value(152.0), Value(114.0)})); t188127->put(NM(1066), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188127->put(NM(619), listed({Value(186.0), Value(154.0), Value(124.0)})); t188127->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.05)})})); t188127->put(NM(552), Value(1.5)); t188127->put(NM(1472), Value(0.12)); t188127->put(NM(87), Value(0.5)); t188127->put(NM(1105), Value(function(w13069, "species", 1, {}, 2))); t188127->put(NM(721), listed({listed({TX(12635), Value(130.0), Value(230.0)}), listed({TX(12636), Value(300.0), Value(560.0)}), listed({TX(12635), Value(160.0), Value(300.0)}), listed({TX(12637), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12636), Value(340.0), Value(620.0)}), listed({TX(12638), Value(130.0), Value(240.0)}), listed({TX(12639), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12640), Value(260.0), Value(460.0)})})); t188127->put(NM(461), ({ Arr* t188129 = array(10); t188129->push(listed({TX(12641), Value(4.0), Value(54.0), Value(72.0)})); t188129->push(listed({TX(12642), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})); t188129->push(listed({TX(12643), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2939})); t188129->push(listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938})); t188129->push(listed({TX(12626), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937})); t188129->push(listed({TX(1474), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); t188129->push(listed({TX(12645), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2936})); t188129->push(listed({TX(12646), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2936})); spread(t188129, ({ const Value t188130[] = {wild3_79768, TX(1223), TX(1224), TX(11921), TX(12647), TX(1071), TX(2013), TX(12352), TX(12648), TX(1396), TX(2016)}; call(only2_79770, undefined, t188130, uint32_t(11)); })); t188129->push(listed({TX(1745), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); Value{t188129}; })); t188127->put(NM(1554), listed({listed({TX(12649), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(644), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(1200), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939})})); Value{t188127}; }), ({ Obj* t188131 = object(35); copyInto(t188131, buttes2_79766); t188131->put(NM(91), TX(12650)); t188131->put(NM(761), Value(0.06)); t188131->put(NM(702), Value(1480.0)); t188131->put(NM(96), Value(5200.0)); t188131->put(NM(739), Value(60.0)); t188131->put(NM(681), listed({Value(420.0), Value(700.0)})); t188131->put(NM(740), Value(7.0)); t188131->put(NM(130), Value(7.6)); t188131->put(NM(697), Value(44.0)); t188131->put(NM(698), Value(24.0)); t188131->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188131->put(NM(707), Value(0.34)); t188131->put(NM(710), Value(24.0)); t188131->put(NM(578), Value(3.2)); t188131->put(NM(1632), Value(0.0)); t188131->put(NM(1985), Value(true)); t188131->put(NM(733), Value(90.0)); t188131->put(NM(192), get(G.SHAPE3_2891, NM(3289), SITE(119048))); t188131->put(NM(359), Value(1500.0)); t188131->put(NM(722), Value(2400.0)); t188131->put(NM(1461), listed({Value(172.0), Value(104.0), Value(78.0)})); t188131->put(NM(1547), Value(true)); t188131->put(NM(1588), Value(0.1)); t188131->put(NM(640), listed({Value(184.0), Value(116.0), Value(80.0)})); t188131->put(NM(1066), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188131->put(NM(619), listed({Value(190.0), Value(104.0), Value(70.0)})); t188131->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12633), Value(0.4), Value(0.8), Value(0.08)})})); t188131->put(NM(552), Value(0.72)); t188131->put(NM(1472), Value(0.5)); t188131->put(NM(1105), Value(function(w13070, "species", 1, {}, 2))); t188131->put(NM(717), listed({listed({TX(495), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188131->put(NM(721), listed({listed({TX(12651), Value(300.0), Value(520.0)}), listed({TX(12652), Value(150.0), Value(260.0)}), listed({TX(12653), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12655), Value(151.0), Value(168.0)}), listed({TX(12656), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12652), Value(180.0), Value(320.0)}), listed({TX(12657), Value(420.0), Value(760.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12651), Value(340.0), Value(600.0)})})); t188131->put(NM(461), listed({listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12659), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12660), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12661), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2939}), listed({TX(12662), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12641), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12663), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12664), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2939}), listed({TX(12645), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2936}), listed({TX(12665), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(1206), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2939}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12644), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188131->put(NM(1554), listed({listed({TX(12667), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2939}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188131}; }), ({ Obj* t188132 = object(28); copyInto(t188132, town2_79767); t188132->put(NM(91), TX(12668)); t188132->put(NM(714), TX(52)); t188132->put(NM(342), Value(false)); t188132->put(NM(821), Value(true)); t188132->put(NM(702), Value(620.0)); t188132->put(NM(707), Value(0.84)); t188132->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188132->put(NM(710), Value(5.0)); t188132->put(NM(578), Value(2.2)); t188132->put(NM(726), Value(false)); t188132->put(NM(1088), TX(305)); t188132->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119049))); t188132->put(NM(177), listed({Value(500.0), Value(900.0)})); t188132->put(NM(640), listed({Value(150.0), Value(136.0), Value(118.0)})); t188132->put(NM(1066), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188132->put(NM(1531), Value(0.0)); t188132->put(NM(552), Value(0.02)); t188132->put(NM(479), Value(0.0)); t188132->put(NM(450), Value(array())); t188132->put(NM(87), Value(1.6)); t188132->put(NM(829), TX(52)); t188132->put(NM(746), Value(13.0)); t188132->put(NM(721), listed({listed({TX(12669), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12670), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11737), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12671), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12669), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12672), Value(210.0), Value(260.0), Value(1.0)})})); t188132->put(NM(1105), Value(function(w13071, "species", 1, {}, 2))); t188132->put(NM(756), listed({listed({TX(11641), Value(2.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12009), Value(1.0)}), listed({TX(11643), Value(0.6)})})); t188132->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12674), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)})})); t188132->put(NM(1554), listed({listed({TX(12679), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188132}; }), ({ Obj* t188133 = object(30); copyInto(t188133, town2_79767); t188133->put(NM(91), TX(12681)); t188133->put(NM(714), TX(2103)); t188133->put(NM(342), Value(false)); t188133->put(NM(2390), Value(true)); t188133->put(NM(1657), Value(1800.0)); t188133->put(NM(702), Value(690.0)); t188133->put(NM(681), listed({Value(460.0), Value(620.0)})); t188133->put(NM(707), Value(0.5)); t188133->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188133->put(NM(710), Value(5.0)); t188133->put(NM(578), Value(2.6)); t188133->put(NM(726), Value(false)); t188133->put(NM(1088), TX(305)); t188133->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119050))); t188133->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188133->put(NM(640), listed({Value(166.0), Value(142.0), Value(112.0)})); t188133->put(NM(1066), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188133->put(NM(1531), Value(0.22)); t188133->put(NM(552), Value(0.3)); t188133->put(NM(479), Value(0.62)); t188133->put(NM(450), Value(array())); t188133->put(NM(87), Value(1.2)); t188133->put(NM(829), TX(492)); t188133->put(NM(746), Value(15.0)); t188133->put(NM(721), listed({listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(765), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12684), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12686), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)})})); t188133->put(NM(1105), Value(function(w13072, "species", 1, {}, 2))); t188133->put(NM(756), listed({listed({TX(11641), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11643), Value(1.0)}), listed({TX(12010), Value(0.6)}), listed({TX(12009), Value(0.8)})})); t188133->put(NM(461), listed({listed({TX(12687), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12689), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12690), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12695), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936})})); t188133->put(NM(1554), listed({listed({TX(1223), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188133}; }), ({ Obj* t188134 = object(38); copyInto(t188134, mojave_79765); copyInto(t188134, water5_79769); t188134->put(NM(91), TX(12697)); t188134->put(NM(702), add(get(G.LEVEL5_2882, NM(1642), SITE(119051)), Value(10.0))); t188134->put(NM(96), Value(2600.0)); t188134->put(NM(739), Value(5.0)); t188134->put(NM(681), listed({Value(340.0), Value(480.0)})); t188134->put(NM(740), Value(2.6)); t188134->put(NM(130), Value(7.0)); t188134->put(NM(697), Value(55.0)); t188134->put(NM(698), Value(26.0)); t188134->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188134->put(NM(707), Value(0.24)); t188134->put(NM(710), Value(13.0)); t188134->put(NM(578), Value(4.0)); t188134->put(NM(175), add(get(G.LEVEL5_2882, NM(1642), SITE(119052)), Value(6.0))); t188134->put(NM(628), Value((-0.5))); t188134->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1642), SITE(119053)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188134->put(NM(620), get(G.BANK3_2883, NM(1642), SITE(119054))); t188134->put(NM(48), Value(true)); t188134->put(NM(192), get(G.SHAPE3_2891, NM(1642), SITE(119055))); t188134->put(NM(1461), listed({Value(146.0), Value(98.0), Value(78.0)})); t188134->put(NM(359), Value(900.0)); t188134->put(NM(722), Value(1700.0)); t188134->put(NM(1588), Value(0.0)); t188134->put(NM(733), Value(90.0)); t188134->put(NM(640), listed({Value(172.0), Value(128.0), Value(96.0)})); t188134->put(NM(1066), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188134->put(NM(1531), Value(0.2)); t188134->put(NM(619), listed({Value(152.0), Value(98.0), Value(76.0)})); t188134->put(NM(552), Value(0.34)); t188134->put(NM(479), Value(0.0)); t188134->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188134->put(NM(1105), Value(function(w13073, "species", 1, {}, 2))); t188134->put(NM(721), listed({listed({TX(12698), Value(260.0), Value(300.0)}), listed({TX(12699), Value(160.0), Value(235.0)}), listed({TX(12700), Value(130.0), Value(170.0)}), listed({TX(12701), Value(108.0), Value(126.0)}), listed({TX(12702), Value(152.0), Value(210.0)}), listed({TX(12703), Value(108.0), Value(124.0)}), listed({TX(12699), Value(160.0), Value(252.0)}), listed({TX(12700), Value(130.0), Value(170.0)})})); t188134->put(NM(756), listed({listed({TX(11640), Value(2.4)}), listed({TX(12367), Value(1.6)}), listed({TX(12647), Value(1.4)}), listed({TX(12010), Value(0.6)})})); t188134->put(NM(461), listed({listed({TX(12704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2281), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12706), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1217), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12645), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(12707), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13074, "", 1, {}, 2))}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188134->put(NM(1554), listed({listed({TX(12708), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(644), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2937})})); Value{t188134}; }), ({ Obj* t188135 = object(46); copyInto(t188135, basin2_79764); t188135->put(NM(91), TX(12709)); t188135->put(NM(761), Value(0.15)); t188135->put(NM(744), Value(false)); t188135->put(NM(729), Value(true)); t188135->put(NM(702), Value(2360.0)); t188135->put(NM(96), Value(4200.0)); t188135->put(NM(739), Value(46.0)); t188135->put(NM(681), listed({Value(360.0), Value(540.0)})); t188135->put(NM(740), Value(7.0)); t188135->put(NM(130), Value(7.4)); t188135->put(NM(697), Value(44.0)); t188135->put(NM(698), Value(24.0)); t188135->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188135->put(NM(707), Value(0.3)); t188135->put(NM(710), Value(22.0)); t188135->put(NM(578), Value(4.0)); t188135->put(NM(628), Value(0.1)); t188135->put(NM(733), Value(90.0)); t188135->put(NM(192), get(G.SHAPE3_2891, NM(3296), SITE(119056))); t188135->put(NM(359), Value(1500.0)); t188135->put(NM(722), Value(2400.0)); t188135->put(NM(1461), listed({Value(112.0), Value(118.0), Value(92.0)})); t188135->put(NM(1588), Value(0.4)); t188135->put(NM(1547), Value(true)); t188135->put(NM(175), Value(1200.0)); t188135->put(NM(829), TX(12609)); t188135->put(NM(1088), TX(758)); t188135->put(NM(1530), Value(false)); t188135->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188136[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2884, undefined, t188136, uint32_t(2)); })})); t188135->put(NM(640), ({ const Value t188137[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2884, undefined, t188137, uint32_t(2)); })); t188135->put(NM(1066), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188135->put(NM(1531), Value(0.2)); t188135->put(NM(619), listed({Value(150.0), Value(132.0), Value(116.0)})); t188135->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188135->put(NM(552), Value(0.74)); t188135->put(NM(479), Value(0.01)); t188135->put(NM(1472), Value(0.24)); t188135->put(NM(1529), listed({Value(156.0), Value(158.0), Value(92.0)})); t188135->put(NM(1546), Value(3000.0)); t188135->put(NM(1105), Value(function(w13075, "species", 3, {}, 2))); t188135->put(NM(721), listed({listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12711), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12712), Value(300.0), Value(460.0)}), listed({TX(12713), Value(151.0), Value(164.0)}), listed({TX(12714), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12715), Value(151.0), Value(170.0)}), listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12716), Value(420.0), Value(760.0)})})); t188135->put(NM(756), listed({listed({TX(12717), Value(2.4)}), listed({TX(12367), Value(1.8)}), listed({TX(11643), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188135->put(NM(717), listed({listed({TX(495), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188135->put(NM(461), listed({listed({TX(12718), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12719), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12720), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2940}), listed({TX(12721), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2942}), listed({TX(12722), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12723), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2941}), listed({TX(12724), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2941}), listed({TX(12725), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2943}), listed({TX(12726), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(1206), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12727), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188135->put(NM(1554), listed({listed({TX(1200), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(12729), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188135}; }), ({ Obj* t188138 = object(47); copyInto(t188138, basin2_79764); copyInto(t188138, water5_79769); t188138->put(NM(91), TX(12730)); t188138->put(NM(761), Value(1.01)); t188138->put(NM(744), Value(false)); t188138->put(NM(729), Value(false)); t188138->put(NM(702), add(get(G.LEVEL5_2882, NM(1648), SITE(119057)), Value(9.0))); t188138->put(NM(96), Value(2600.0)); t188138->put(NM(739), Value(5.0)); t188138->put(NM(681), listed({Value(340.0), Value(470.0)})); t188138->put(NM(740), Value(2.6)); t188138->put(NM(130), Value(6.0)); t188138->put(NM(697), Value(55.0)); t188138->put(NM(698), Value(26.0)); t188138->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188138->put(NM(707), Value(0.24)); t188138->put(NM(710), Value(14.0)); t188138->put(NM(578), Value(3.0)); t188138->put(NM(175), add(get(G.LEVEL5_2882, NM(1648), SITE(119058)), Value(5.0))); t188138->put(NM(628), Value(0.1)); t188138->put(NM(733), Value(80.0)); t188138->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1648), SITE(119059)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188138->put(NM(620), get(G.BANK3_2883, NM(1648), SITE(119060))); t188138->put(NM(3297), Value(true)); t188138->put(NM(192), get(G.SHAPE3_2891, NM(1648), SITE(119061))); t188138->put(NM(1461), listed({Value(122.0), Value(122.0), Value(116.0)})); t188138->put(NM(359), Value(900.0)); t188138->put(NM(722), Value(1700.0)); t188138->put(NM(1588), Value(0.1)); t188138->put(NM(829), TX(12609)); t188138->put(NM(1530), Value(false)); t188138->put(NM(1088), TX(758)); t188138->put(NM(640), listed({Value(128.0), Value(118.0), Value(86.0)})); t188138->put(NM(1066), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188138->put(NM(1531), Value(0.16)); t188138->put(NM(619), listed({Value(168.0), Value(162.0), Value(152.0)})); t188138->put(NM(138), listed({add(get(G.LEVEL5_2882, NM(1648), SITE(119062)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188138->put(NM(552), Value(0.52)); t188138->put(NM(479), Value(0.05)); t188138->put(NM(450), Value(array())); t188138->put(NM(1529), listed({Value(150.0), Value(148.0), Value(92.0)})); t188138->put(NM(1546), Value(2700.0)); t188138->put(NM(1105), Value(function(w13076, "species", 1, {}, 2))); t188138->put(NM(721), listed({listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12732), Value(175.0), Value(250.0)}), listed({TX(12733), Value(151.0), Value(170.0)}), listed({TX(12734), Value(160.0), Value(250.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12732), Value(170.0), Value(252.0)}), listed({TX(12736), Value(500.0), Value(900.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12716), Value(700.0), Value(1200.0)})})); t188138->put(NM(756), listed({listed({TX(11640), Value(1.6)}), listed({TX(12717), Value(1.8)}), listed({TX(12367), Value(1.2)}), listed({TX(11643), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188138->put(NM(461), listed({listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(1555), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12641), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12740), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(12723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12719), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12705), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12707), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13077, "", 1, {}, 2))}), listed({TX(12741), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938})})); t188138->put(NM(1554), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(1200), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188138}; }), ({ Obj* t188139 = object(32); copyInto(t188139, mojave_79765); t188139->put(NM(91), TX(12742)); t188139->put(NM(702), Value(700.0)); t188139->put(NM(96), Value(12000.0)); t188139->put(NM(739), Value(8.0)); t188139->put(NM(681), listed({Value(900.0), Value(1500.0)})); t188139->put(NM(740), Value(1.4)); t188139->put(NM(130), Value(3.4)); t188139->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188139->put(NM(707), Value(0.8)); t188139->put(NM(710), Value(24.0)); t188139->put(NM(578), Value(5.0)); t188139->put(NM(342), Value(false)); t188139->put(NM(618), Value(true)); t188139->put(NM(1588), Value(1.0)); t188139->put(NM(192), get(G.SHAPE3_2891, NM(3298), SITE(119063))); t188139->put(NM(359), Value(1500.0)); t188139->put(NM(722), Value(2300.0)); t188139->put(NM(1088), TX(758)); t188139->put(NM(1461), listed({Value(142.0), Value(112.0), Value(94.0)})); t188139->put(NM(717), Value(array())); t188139->put(NM(640), listed({Value(192.0), Value(168.0), Value(132.0)})); t188139->put(NM(1066), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188139->put(NM(552), Value(0.26)); t188139->put(NM(479), Value(0.0)); t188139->put(NM(1472), Value(0.0)); t188139->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188139->put(NM(1105), Value(function(w13078, "species", 1, {}, 2))); t188139->put(NM(721), listed({listed({TX(12743), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12744), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12745), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12746), Value(420.0), Value(760.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12747), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12748), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188139->put(NM(756), listed({listed({TX(12009), Value(2.4)}), listed({TX(12618), Value(1.4)}), listed({TX(12367), Value(1.0)}), listed({TX(12647), Value(1.4)}), listed({TX(12010), Value(1.0)})})); t188139->put(NM(461), listed({listed({TX(12749), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12750), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12630), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2936}), listed({TX(12751), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12752), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12753), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(1421), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(1223), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(12625), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13079, "", 1, {}, 2))}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12626), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188139->put(NM(1554), listed({listed({TX(644), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12754), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2936}), listed({TX(12755), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2939})})); Value{t188139}; }), ({ Obj* t188140 = object(35); copyInto(t188140, get(old3_79762, NM(3299), SITE(119064))); t188140->put(NM(91), TX(12756)); t188140->put(NM(761), Value(0.15)); t188140->put(NM(702), Value(1420.0)); t188140->put(NM(96), Value(5000.0)); t188140->put(NM(739), Value(60.0)); t188140->put(NM(681), listed({Value(420.0), Value(680.0)})); t188140->put(NM(740), Value(7.0)); t188140->put(NM(130), Value(7.4)); t188140->put(NM(697), Value(44.0)); t188140->put(NM(698), Value(24.0)); t188140->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188140->put(NM(707), Value(0.36)); t188140->put(NM(710), Value(20.0)); t188140->put(NM(578), Value(4.0)); t188140->put(NM(3300), Value(true)); t188140->put(NM(733), Value(90.0)); t188140->put(NM(192), ({ const Value t188141[] = {made(SHAPE(1944), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_79763, undefined, t188141, uint32_t(1)); })); t188140->put(NM(359), Value(1300.0)); t188140->put(NM(722), Value(2100.0)); t188140->put(NM(1461), listed({Value(148.0), Value(104.0), Value(84.0)})); t188140->put(NM(1547), Value(true)); t188140->put(NM(1088), TX(758)); t188140->put(NM(628), Value((-0.44))); t188140->put(NM(640), listed({Value(162.0), Value(120.0), Value(90.0)})); t188140->put(NM(1066), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188140->put(NM(619), listed({Value(166.0), Value(104.0), Value(78.0)})); t188140->put(NM(552), Value(0.6)); t188140->put(NM(479), Value(0.03)); t188140->put(NM(1472), Value(0.42)); t188140->put(NM(1105), Value(function(w13080, "species", 1, {}, 2))); t188140->put(NM(721), listed({listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(520.0), Value(900.0)}), listed({TX(12759), Value(260.0), Value(460.0)}), listed({TX(12760), Value(151.0), Value(164.0)}), listed({TX(12761), Value(700.0), Value(1200.0)}), listed({TX(12640), Value(170.0), Value(340.0)}), listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(560.0), Value(900.0)}), listed({TX(12759), Value(280.0), Value(480.0)}), listed({TX(12762), Value(100.0), Value(180.0), Value(1.0)})})); t188140->put(NM(717), listed({listed({TX(495), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188140->put(NM(461), listed({listed({TX(12763), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2936}), listed({TX(12764), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12765), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12767), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12768), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1217), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1396), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2011), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12769), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12647), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12770), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(1071), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188140->put(NM(1554), listed({listed({TX(12771), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2939}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12773), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188140}; }), ({ Obj* t188142 = object(32); copyInto(t188142, buttes2_79766); t188142->put(NM(91), TX(12774)); t188142->put(NM(702), Value(1660.0)); t188142->put(NM(96), Value(6000.0)); t188142->put(NM(739), Value(36.0)); t188142->put(NM(681), listed({Value(480.0), Value(800.0)})); t188142->put(NM(740), Value(5.0)); t188142->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188142->put(NM(707), Value(0.46)); t188142->put(NM(710), Value(25.0)); t188142->put(NM(578), Value(5.0)); t188142->put(NM(1632), Value(0.0)); t188142->put(NM(184), Value(true)); t188142->put(NM(192), get(G.SHAPE3_2891, NM(3293), SITE(119065))); t188142->put(NM(359), Value(1700.0)); t188142->put(NM(722), Value(2700.0)); t188142->put(NM(1461), listed({Value(156.0), Value(108.0), Value(100.0)})); t188142->put(NM(1588), Value(0.1)); t188142->put(NM(640), listed({Value(186.0), Value(162.0), Value(140.0)})); t188142->put(NM(1066), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188142->put(NM(619), listed({Value(172.0), Value(128.0), Value(116.0)})); t188142->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188142->put(NM(552), Value(0.16)); t188142->put(NM(1472), Value(0.0)); t188142->put(NM(479), Value(0.0)); t188142->put(NM(1529), listed({Value(176.0), Value(156.0), Value(104.0)})); t188142->put(NM(1105), Value(function(w13081, "species", 1, {}, 2))); t188142->put(NM(717), listed({listed({TX(495), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188142->put(NM(721), listed({listed({TX(12775), Value(130.0), Value(220.0)}), listed({TX(12776), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12777), Value(96.0), Value(103.0)}), listed({TX(12778), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12775), Value(150.0), Value(260.0)}), listed({TX(12779), Value(151.0), Value(166.0)}), listed({TX(12655), Value(151.0), Value(168.0)})})); t188142->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(12717), Value(1.4)}), listed({TX(11643), Value(1.6)})})); t188142->put(NM(461), listed({listed({TX(12780), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12781), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2939}), listed({TX(12782), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12783), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12784), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2940}), listed({TX(931), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12558), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(1421), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12352), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936})})); t188142->put(NM(1554), listed({listed({TX(12649), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188142}; }), ({ Obj* t188143 = object(38); copyInto(t188143, basin2_79764); t188143->put(NM(91), TX(12785)); t188143->put(NM(744), Value(false)); t188143->put(NM(628), Value(0.1)); t188143->put(NM(702), Value(1500.0)); t188143->put(NM(96), Value(9000.0)); t188143->put(NM(739), Value(10.0)); t188143->put(NM(681), listed({Value(760.0), Value(1200.0)})); t188143->put(NM(740), Value(1.6)); t188143->put(NM(130), Value(4.0)); t188143->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188143->put(NM(707), Value(0.74)); t188143->put(NM(710), Value(18.0)); t188143->put(NM(578), Value(3.4)); t188143->put(NM(87), Value(0.6)); t188143->put(NM(1588), Value(0.8)); t188143->put(NM(3301), Value(true)); t188143->put(NM(192), get(G.SHAPE3_2891, NM(3298), SITE(119066))); t188143->put(NM(359), Value(1200.0)); t188143->put(NM(722), Value(2000.0)); t188143->put(NM(1088), TX(758)); t188143->put(NM(1530), Value(false)); t188143->put(NM(1461), listed({Value(128.0), Value(108.0), Value(94.0)})); t188143->put(NM(829), TX(179)); t188143->put(NM(733), Value(100.0)); t188143->put(NM(640), listed({Value(146.0), Value(138.0), Value(96.0)})); t188143->put(NM(1066), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188143->put(NM(1531), Value(0.72)); t188143->put(NM(552), Value(0.22)); t188143->put(NM(479), Value(0.1)); t188143->put(NM(1472), Value(0.0)); t188143->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188143->put(NM(1529), listed({Value(146.0), Value(156.0), Value(84.0)})); t188143->put(NM(1105), Value(function(w13082, "species", 1, {}, 2))); t188143->put(NM(721), listed({listed({TX(12786), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12787), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12788), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12789), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12790), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12786), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12791), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12792), Value(92.0), Value(150.0), Value(1.0)})})); t188143->put(NM(756), listed({listed({TX(11643), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12793), Value(1.4)}), listed({TX(12396), Value(1.4)})})); t188143->put(NM(461), listed({listed({TX(12794), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2939}), listed({TX(12795), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2943}), listed({TX(12796), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2943}), listed({TX(12797), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12798), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(12799), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12800), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12801), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12802), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12803), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12695), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2013), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12805), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2009), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12806), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2940})})); t188143->put(NM(1554), listed({listed({TX(2000), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2939}), listed({TX(12807), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(12808), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188143}; })});
}
// function 93571
Value w13139(const Call& c) { (void)c;     Value p_80066 = c[0]; Value q2_80067 = c[1]; 
return Value(({ Value t188661 = element(p_80066, 1.0); (num(t188661) - num(element(q2_80067, 1.0))); }));
}
// shorecamp 94117
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80390 = c[0]; Value i_80391 = c[1]; Value T6_80392 = c[2]; 
Value P15_80393 = ({ const Value t189605[] = {K2_80390, T6_80392}; call(G.kit3_2978, undefined, t189605, uint32_t(2)); });
{ double e_80394 = 0.0;
for (; (e_80394 < 3.0); (e_80394 = (e_80394 + 1.0))) {
{
Value a2_80395 = ({ Value t189607 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t189607, e_80394); }); Value q2_80396 = ({ Value t189609 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t189609, Jmod(num(({ double t189608 = e_80394; add(Value(t189608), get(i_80391, NM(492), SITE(119902))); })), 3.0)); });
(void)({ const Value t189610 = P15_80393; ({ const Value t189611[] = {listed({listed({Value((num(a2_80395) - 2.2)), Value(0.0)}), listed({Value((num(a2_80395) - 0.6)), Value(1.7)}), listed({add(a2_80395, Value(0.8)), Value(1.8)}), listed({add(a2_80395, Value(2.4)), Value(0.0)})}), q2_80396}; invoke(t189610, NM(562), SITE(119903), t189611, uint32_t(2)); }); });
(void)({ const Value t189612 = P15_80393; ({ const Value t189613[] = {listed({listed({Value((num(a2_80395) - 0.5)), Value(0.0)}), listed({a2_80395, Value(1.4)}), listed({add(a2_80395, Value(0.7)), Value(0.0)})}), ({ const Value t189614 = q2_80396; ({ const Value t189615[] = {Value(function(w13189, "", 1, {}, 2))}; invoke(t189614, NM(16), SITE(119904), t189615, uint32_t(1)); }); }), Value(false)}; invoke(t189612, NM(562), SITE(119905), t189613, uint32_t(3)); }); });
(void)({ const Value t189616 = P15_80393; ({ const Value t189617[] = {a2_80395, Value(0.8), Value(2.0), G.WARM4_1157, Value(0.4)}; invoke(t189616, NM(572), SITE(119906), t189617, uint32_t(5)); }); });
}
} }
(void)({ const Value t189618 = P15_80393; ({ const Value t189619[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80393, NM(190), SITE(119907)), Value(1.0)}; invoke(t189618, NM(210), SITE(119908), t189619, uint32_t(3)); }); });
(void)({ const Value t189620 = P15_80393; ({ const Value t189621[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t189620, NM(562), SITE(119909), t189621, uint32_t(2)); }); });
(void)({ const Value t189622[] = {K2_80390, i_80391, Value((num(get(i_80391, NM(493), SITE(119910))) - 1.0)), listed({listed({Value((-22.0)), TX(757), TX(12867), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1735), ({ Value t189623 = G.PAINT_2988; element(t189623, Jmod(num(get(i_80391, NM(492), SITE(119911))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189622, uint32_t(4)); });
(void)({ const Value t189624[] = {K2_80390, i_80391, Value((num(get(i_80391, NM(493), SITE(119912))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(7.2), made(SHAPE(56), {TX(1320), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1954), {TX(1413), Value(1.0), Value(0.7)})})})}; call(G.people3_2984, undefined, t189624, uint32_t(4)); });
return undefined;
}
// yoga 95119
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81048 = c[0]; Value q2_81049 = c[1]; Value T6_81050 = c[2]; 
if ((less(get(get(K2_81048, NM(501), SITE(121021)), NM(489), SITE(121022)), Value(0.1), 1) || !truthy(({ const Value t191377[] = {K2_81048}; call(G.day7_3003, undefined, t191377, uint32_t(1)); })))) {
return undefined;
}
Value P15_81051 = f477(K2_81048, T6_81050, undefined);
{ double e_81052 = 0.0;
for (; (e_81052 < 3.0); (e_81052 = (e_81052 + 1.0))) {
{
(void)({ const Value t191379 = P15_81051; ({ const Value t191380[] = {Value(((-3.6) + (e_81052 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t191381 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t191381, e_81052); }), Value(false)}; invoke(t191379, NM(476), SITE(121023), t191380, uint32_t(6)); }); });
(void)({ const Value t191382[] = {K2_81048, q2_81049, Value(((-2.7) + (e_81052 * 2.6))), made(SHAPE(56), {({ Value t191384 = listed({TX(1489), TX(691), TX(12886)}); element(t191384, Jmod(({ double t191383 = e_81052; (t191383 + std::fabs(num(get(q2_81049, NM(495), SITE(121024))))); }), 3.0)); }), Value(1.0)}), Value(e_81052)}; call(G.doer_3006, undefined, t191382, uint32_t(5)); });
}
} }
return undefined;
}
// conjurer 95301
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81160 = c[0]; Value q2_81161 = c[1]; Value T6_81162 = c[2]; 
if (less(get(get(K2_81160, NM(501), SITE(121164)), NM(489), SITE(121165)), Value(0.3), 1)) {
return undefined;
}
Value P15_81163 = f477(K2_81160, T6_81162, undefined); double t_81164 = (num(get(K2_81160, NM(502), SITE(121166))) * 2.2);
(void)({ const Value t191605 = P15_81163; ({ const Value t191606[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t191605, NM(476), SITE(121167), t191606, uint32_t(5)); }); });
(void)({ const Value t191607[] = {K2_81160, q2_81161, Value((-1.1)), made(SHAPE(1977), {Value(1.0), TX(12901), TX(12901), Value(2.0), TX(12902), TX(1076)})}; call(G.one7_3004, undefined, t191607, uint32_t(4)); });
{ double e_81165 = 0.0;
for (; (e_81165 < 4.0); (e_81165 = (e_81165 + 1.0))) {
{
double u_81166 = Jmod(((t_81164 / 4.0) + (e_81165 / 4.0)), 1.0);
(void)({ const Value t191609 = P15_81163; ({ const Value t191610[] = {Value(((-0.5) + (1.1 * u_81166))), Value((1.3 + ((3.4 * u_81166) * (1.0 - u_81166)))), Value(0.1), ({ Value t191611 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t191611, e_81165); }), Value(false)}; invoke(t191609, NM(349), SITE(121168), t191610, uint32_t(5)); }); });
}
} }
{ double e_81167 = 0.0;
for (; (e_81167 < 5.0); (e_81167 = (e_81167 + 1.0))) {
(void)({ const Value t191613[] = {K2_81160, q2_81161, Value((2.0 + (e_81167 * 0.8))), made(SHAPE(1978), {Value((-1.0)), Value(((e_81167 == 1.0) ? 0.7 : 1.0)), ((e_81167 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((2.0 + e_81167))}; call(G.one7_3004, undefined, t191613, uint32_t(5)); });
} }
return undefined;
}
// shades 95497
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81270 = c[0]; Value q2_81271 = c[1]; Value T6_81272 = c[2]; 
if (!truthy(({ const Value t191911[] = {K2_81270, q2_81271}; call(G.byWater_2999, undefined, t191911, uint32_t(2)); }))) {
return undefined;
}
Value P15_81273 = f477(K2_81270, T6_81272, undefined);
if ((less(get(get(K2_81270, NM(501), SITE(121342)), NM(489), SITE(121343)), Value(0.3), 1) || !truthy(({ const Value t191912[] = {K2_81270}; call(G.day7_3003, undefined, t191912, uint32_t(1)); })))) {
return undefined;
}
{ double e_81274 = 0.0;
for (; (e_81274 < 3.0); (e_81274 = (e_81274 + 1.0))) {
{
(void)({ const Value t191914[] = {P15_81273, Value(((-5.0) + (e_81274 * 4.6))), Value(2.3), Value(1.4), ({ Value t191916 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t191916, Jmod(double(i32(num(({ double t191915 = e_81274; add(Value(t191915), get(q2_81271, NM(495), SITE(121344))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3011, undefined, t191914, uint32_t(5)); });
(void)({ const Value t191917[] = {K2_81270, q2_81271, Value(((-5.6) + (e_81274 * 4.6))), made(SHAPE(1598), {TX(1320), Value(1.0), TX(12911)}), Value(e_81274)}; call(G.one7_3004, undefined, t191917, uint32_t(5)); });
(void)({ const Value t191918 = P15_81273; ({ const Value t191919[] = {Value(((-4.2) + (e_81274 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t191918, NM(476), SITE(121345), t191919, uint32_t(5)); }); });
}
} }
(void)({ const Value t191920 = K2_81270; ({ const Value t191921[] = {add(get(q2_81271, NM(103), SITE(121346)), Value(7.0)), get(q2_81271, NM(493), SITE(121347)), ({ const Value t191922[] = {K2_81270, get(q2_81271, NM(495), SITE(121348)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.kids_1166, undefined, t191922, uint32_t(3)); })}; invoke(t191920, NM(505), SITE(121349), t191921, uint32_t(3)); }); });
return undefined;
}
// blackbear 95548
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81295 = c[0]; Value q2_81296 = c[1]; Value T6_81297 = c[2]; 
Value g_81298 = ({ const Value t191977[] = {K2_81295, Value(16.0), Value(0.5), ({ const Value t191978 = T6_81297; ({ const Value t191979[] = {Value(1.0)}; invoke(t191978, NM(61), SITE(121375), t191979, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191977, uint32_t(4)); }); double n3_81299 = (less(({ const Value t191980 = T6_81297; ({ const Value t191981[] = {Value(2.0)}; invoke(t191980, NM(61), SITE(121376), t191981, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t191982 = K2_81295; ({ const Value t191983[] = {TX(12720), ({ Value t191984 = get(q2_81296, NM(103), SITE(121377)); add(t191984, get(g_81298, NM(7), SITE(121378))); }), get(q2_81296, NM(493), SITE(121379)), made(SHAPE(1914), {({ const Value t191985 = get(g_81298, NM(370), SITE(121380)); truthy(t191985) ? t191985 : Value(1.0); }), Value((num(get(K2_81295, NM(502), SITE(121381))) * 2.2)), TX(12917)})}; invoke(t191982, NM(1152), SITE(121382), t191983, uint32_t(4)); }); });
{ double e_81300 = 0.0;
for (; (e_81300 < n3_81299); (e_81300 = (e_81300 + 1.0))) {
(void)({ const Value t191987 = K2_81295; ({ const Value t191988[] = {TX(12720), Value(({ Value t191992 = ({ Value t191989 = get(q2_81296, NM(103), SITE(121383)); add(t191989, get(g_81298, NM(7), SITE(121384))); }); (num(t191992) - ({ double t191991 = (2.2 + (e_81300 * 1.1)); (t191991 * num(({ const Value t191990 = get(g_81298, NM(370), SITE(121385)); truthy(t191990) ? t191990 : Value(1.0); }))); })); })), get(q2_81296, NM(493), SITE(121386)), made(SHAPE(1993), {({ const Value t191993 = get(g_81298, NM(370), SITE(121387)); truthy(t191993) ? t191993 : Value(1.0); }), Value(({ double t191994 = (num(get(K2_81295, NM(502), SITE(121388))) * 3.6); (t191994 + e_81300); })), TX(897), Value(0.5)})}; invoke(t191987, NM(1152), SITE(121389), t191988, uint32_t(4)); }); });
} }
return undefined;
}
// petrilogs 95850
Value w13380(const Call& c) { (void)c;     Value K2_81485 = c[0]; Value q2_81486 = c[1]; Value T6_81487 = c[2]; 
Value P15_81488 = f477(K2_81485, T6_81487, undefined); double n3_81489 = (3.0 + double(i32((num(({ const Value t192440 = T6_81487; ({ const Value t192441[] = {Value(1.0)}; invoke(t192440, NM(61), SITE(121664), t192441, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t192442 = T6_81487; ({ const Value t192443[] = {get(T6_81487, NM(7), SITE(121665)), get(T6_81487, NM(8), SITE(121666)), Value(3.4)}; invoke(t192442, NM(239), SITE(121667), t192443, uint32_t(3)); }); });
{ double e_81490 = 0.0;
for (; (e_81490 < n3_81489); (e_81490 = (e_81490 + 1.0))) {
{
Value a2_81491 = ({ double t192447 = ((-4.0) + (e_81490 * 2.2)); add(Value(t192447), ({ const Value t192445 = T6_81487; ({ const Value t192446[] = {Value((e_81490 + 4.0))}; invoke(t192445, NM(61), SITE(121668), t192446, uint32_t(1)); }); })); }); double t_81492 = (0.5 + (0.5 * num(({ const Value t192448 = T6_81487; ({ const Value t192449[] = {Value((e_81490 + 8.0))}; invoke(t192448, NM(61), SITE(121669), t192449, uint32_t(1)); }); })))); double w_81493 = (1.2 + (1.6 * num(({ const Value t192450 = T6_81487; ({ const Value t192451[] = {Value((e_81490 + 12.0))}; invoke(t192450, NM(61), SITE(121670), t192451, uint32_t(1)); }); }))));
(void)({ const Value t192452 = P15_81488; ({ const Value t192453[] = {a2_81491, Value(0.0), Value(w_81493), Value(t_81492), ({ Value t192454 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t192454, Jmod(e_81490, 3.0)); })}; invoke(t192452, NM(476), SITE(121671), t192453, uint32_t(5)); }); });
(void)({ const Value t192455 = P15_81488; ({ const Value t192456[] = {listed({listed({listed({add(a2_81491, Value((w_81493 * 0.5))), Value(0.02)}), listed({add(a2_81491, Value((w_81493 * 0.5))), Value(t_81492)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t192455, NM(210), SITE(121672), t192456, uint32_t(3)); }); });
(void)({ const Value t192457 = P15_81488; ({ const Value t192458[] = {a2_81491, Value((t_81492 / 2.0)), Value((t_81492 * 0.36)), Value((t_81492 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t192457, NM(564), SITE(121673), t192458, uint32_t(5)); }); });
(void)({ const Value t192459 = P15_81488; ({ const Value t192460[] = {a2_81491, Value((t_81492 / 2.0)), Value((t_81492 * 0.22)), Value((t_81492 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t192459, NM(564), SITE(121674), t192460, uint32_t(6)); }); });
(void)({ const Value t192461 = P15_81488; ({ const Value t192462[] = {a2_81491, Value((t_81492 / 2.0)), Value((t_81492 * 0.08)), Value((t_81492 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t192461, NM(564), SITE(121675), t192462, uint32_t(6)); }); });
}
} }
return undefined;
}
// balestack 95982
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81584 = c[0]; Value q2_81585 = c[1]; Value T6_81586 = c[2]; 
Value P15_81587 = f477(K2_81584, T6_81586, undefined); double n3_81588 = 5.0;
(void)({ const Value t192666 = T6_81586; ({ const Value t192667[] = {get(T6_81586, NM(7), SITE(121798)), get(T6_81586, NM(8), SITE(121799)), Value(4.0)}; invoke(t192666, NM(239), SITE(121800), t192667, uint32_t(3)); }); });
{ double r4_81589 = 0.0;
for (; (r4_81589 < 3.0); (r4_81589 = (r4_81589 + 1.0))) {
{ double e_81590 = 0.0;
for (; ({ double t192670 = e_81590; (t192670 < (n3_81588 - r4_81589)); }); (e_81590 = (e_81590 + 1.0))) {
(void)({ const Value t192671 = P15_81587; ({ const Value t192672[] = {Value(({ double t192673 = ((-4.0) + (e_81590 * 1.62)); (t192673 + (r4_81589 * 0.8)); })), Value((r4_81589 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t192674 = r4_81589; (t192674 + e_81590); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t192671, NM(476), SITE(121801), t192672, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t192675[] = {K2_81584}; call(G.snowy6_3002, undefined, t192675, uint32_t(1)); }))) {
(void)({ const Value t192676 = P15_81587; ({ const Value t192677[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t192678 = get(K2_81584, NM(207), SITE(121802)); ({ const Value t192679[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t192678, NM(193), SITE(121803), t192679, uint32_t(1)); }); }), Value(false)}; invoke(t192676, NM(562), SITE(121804), t192677, uint32_t(3)); }); });
}
return undefined;
}
// rvbreak 96064
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81638 = c[0]; Value q2_81639 = c[1]; Value T6_81640 = c[2]; 
Value P15_81641 = f477(K2_81638, T6_81640, undefined);
(void)({ const Value t192852 = T6_81640; ({ const Value t192853[] = {get(T6_81640, NM(7), SITE(121924)), get(T6_81640, NM(8), SITE(121925)), Value(5.4)}; invoke(t192852, NM(239), SITE(121926), t192853, uint32_t(3)); }); });
(void)({ const Value t192854 = P15_81641; ({ const Value t192855[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192854, NM(562), SITE(121927), t192855, uint32_t(2)); }); });
(void)({ const Value t192856 = P15_81641; ({ const Value t192857[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t192858 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t192858, Jmod(std::fabs(num(get(q2_81639, NM(495), SITE(121928)))), 3.0)); }), Value(false)}; invoke(t192856, NM(562), SITE(121929), t192857, uint32_t(3)); }); });
(void)({ const Value t192859 = P15_81641; ({ const Value t192860[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_81639, NM(495), SITE(121930)), made(SHAPE(513), {Value(1.0)})}; invoke(t192859, NM(569), SITE(121931), t192860, uint32_t(10)); }); });
(void)({ const Value t192861 = P15_81641; ({ const Value t192862[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192861, NM(562), SITE(121932), t192862, uint32_t(2)); }); });
for (Walk t192863(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t192863.next();) { Value a2_81642 = t192863.now();
{
(void)({ const Value t192864 = P15_81641; ({ const Value t192865[] = {a2_81642, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192864, NM(349), SITE(121933), t192865, uint32_t(4)); }); });
(void)({ const Value t192866 = P15_81641; ({ const Value t192867[] = {a2_81642, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t192866, NM(349), SITE(121934), t192867, uint32_t(4)); }); });
}
}
(void)({ const Value t192868 = P15_81641; ({ const Value t192869[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t192868, NM(562), SITE(121935), t192869, uint32_t(2)); }); });
if (less(get(get(K2_81638, NM(501), SITE(121936)), NM(489), SITE(121937)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t192870[] = {K2_81638, q2_81639, Value((-3.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t192870, uint32_t(4)); });
(void)({ const Value t192871[] = {K2_81638, q2_81639, Value((-1.6)), made(SHAPE(1906), {TX(1320), Value((-1.0)), TX(1074)}), Value(1.0)}; call(G.one7_3004, undefined, t192871, uint32_t(5)); });
(void)({ const Value t192872 = K2_81638; ({ const Value t192873[] = {TX(966), add(get(q2_81639, NM(103), SITE(121938)), Value(0.6)), Value((num(get(q2_81639, NM(493), SITE(121939))) - 0.5)), made(SHAPE(2010), {Value((-1.0)), Value(0.6), TX(486), Value((num(get(K2_81638, NM(502), SITE(121940))) * 8.0))})}; invoke(t192872, NM(1152), SITE(121941), t192873, uint32_t(4)); }); });
return undefined;
}
// pool2 96157
Value w13425(const Call& c) { (void)c;     Value K2_81726 = c[0]; Value P15_81727 = c[1]; Value a2_81728 = c[2]; Value w_81729 = c[3]; Value t192970 = c[4]; if (t192970.undef()) t192970 = Value(0.5); Value y_81730 = t192970; 
(void)({ const Value t192971 = P15_81727; ({ const Value t192972[] = {Value((num(a2_81728) - 0.6)), Value((-1.4)), add(w_81729, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t192971, NM(476), SITE(122010), t192972, uint32_t(5)); }); });
(void)({ const Value t192973 = P15_81727; ({ const Value t192974[] = {listed({listed({a2_81728, y_81730}), listed({add(a2_81728, Value(1.4)), add(y_81730, Value(0.7))}), listed({Value((num(add(a2_81728, w_81729)) - 1.4)), add(y_81730, Value(0.7))}), listed({add(a2_81728, w_81729), y_81730})}), ({ const Value t192975 = K2_81726; ({ const Value t192976[] = {({ const Value t192977 = K2_81726; ({ const Value t192978[] = {({ const Value t192979 = K2_81726; ({ const Value t192980[] = {get(get(K2_81726, NM(207), SITE(122011)), NM(579), SITE(122012)), ({ const Value t192981 = get(K2_81726, NM(207), SITE(122013)); ({ const Value t192982[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t192981, NM(193), SITE(122014), t192982, uint32_t(1)); }); }), Value(0.4)}; invoke(t192979, NM(556), SITE(122015), t192980, uint32_t(3)); }); }), get(get(K2_81726, NM(207), SITE(122016)), NM(104), SITE(122017)), Value(0.2)}; invoke(t192977, NM(556), SITE(122018), t192978, uint32_t(3)); }); })}; invoke(t192975, NM(555), SITE(122019), t192976, uint32_t(1)); }); }), Value(false)}; invoke(t192973, NM(562), SITE(122020), t192974, uint32_t(3)); }); });
return undefined;
}
// irontower 96358
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81824 = c[0]; Value i_81825 = c[1]; Value T6_81826 = c[2]; 
Value P15_81827 = ({ const Value t193291[] = {K2_81824, T6_81826}; call(G.kit4_3020, undefined, t193291, uint32_t(2)); }); Value d_81828 = get(get(K2_81824, NM(207), SITE(122199)), NM(65), SITE(122200)); Value q2_81829 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_81830 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t193292 = P15_81827; ({ const Value t193293[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_81830}; invoke(t193292, NM(476), SITE(122201), t193293, uint32_t(5)); }); });
(void)({ const Value t193294 = P15_81827; ({ const Value t193295[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_81830}; invoke(t193294, NM(476), SITE(122202), t193295, uint32_t(5)); }); });
(void)({ const Value t193296 = P15_81827; ({ const Value t193297[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_81825, NM(492), SITE(122203))}; invoke(t193296, NM(569), SITE(122204), t193297, uint32_t(9)); }); });
(void)({ const Value t193298 = P15_81827; ({ const Value t193299[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t193300 = P15_81827; ({ const Value t193301[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t193300, NM(565), SITE(122205), t193301, uint32_t(1)); }); })}; invoke(t193298, NM(562), SITE(122206), t193299, uint32_t(2)); }); });
(void)({ const Value t193302 = P15_81827; ({ const Value t193303[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_81825, NM(492), SITE(122207)), Value(3.0))}; invoke(t193302, NM(569), SITE(122208), t193303, uint32_t(9)); }); });
(void)({ const Value t193304[] = {K2_81824, P15_81827, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3025, undefined, t193304, uint32_t(5)); });
(void)({ const Value t193305 = P15_81827; ({ const Value t193306[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_81830}; invoke(t193305, NM(476), SITE(122209), t193306, uint32_t(5)); }); });
(void)({ const Value t193307 = P15_81827; ({ const Value t193308[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_81825, NM(492), SITE(122210)), Value(5.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t193307, NM(569), SITE(122211), t193308, uint32_t(10)); }); });

(void)f13435((-1.0), P15_81827, K2_81824, i_81825, q2_81829);
(void)f13435(1.0, P15_81827, K2_81824, i_81825, q2_81829);
(void)({ const Value t193309 = P15_81827; ({ const Value t193310[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_81829}; invoke(t193309, NM(476), SITE(122212), t193310, uint32_t(5)); }); });
(void)({ const Value t193311 = P15_81827; ({ const Value t193312[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_81829}; invoke(t193311, NM(476), SITE(122213), t193312, uint32_t(5)); }); });
{
Value o_81842 = ({ const Value t193313[] = {Value(14.0), Value(function(w13438, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193313, uint32_t(2)); }); Value n3_81843 = ({ const Value t193314 = o_81842; ({ const Value t193315[] = {Value(function(w13439, "", 1, {}, 2))}; invoke(t193314, NM(16), SITE(122214), t193315, uint32_t(1)); }); });
(void)({ const Value t193316 = P15_81827; ({ const Value t193317[] = {({ Arr* t193318 = array(2); spread(t193318, o_81842); spread(t193318, ({ const Value t193320 = ({ const Value t193319 = n3_81843; invoke(t193319, NM(74), SITE(122215), nullptr, uint32_t(0)); }); invoke(t193320, NM(59), SITE(122216), nullptr, uint32_t(0)); })); Value{t193318}; }), ({ const Value t193321 = K2_81824; ({ const Value t193322[] = {({ const Value t193323 = K2_81824; ({ const Value t193324[] = {({ const Value t193325 = K2_81824; ({ const Value t193326[] = {get(i_81825, NM(493), SITE(122217)), ({ const Value t193327 = get(K2_81824, NM(207), SITE(122218)); ({ const Value t193328[] = {q2_81829}; invoke(t193327, NM(193), SITE(122219), t193328, uint32_t(1)); }); })}; invoke(t193325, NM(372), SITE(122220), t193326, uint32_t(2)); }); }), get(get(K2_81824, NM(207), SITE(122221)), NM(104), SITE(122222)), Value(0.3)}; invoke(t193323, NM(556), SITE(122223), t193324, uint32_t(3)); }); }), Value(0.4)}; invoke(t193321, NM(555), SITE(122224), t193322, uint32_t(2)); }); }), Value(false)}; invoke(t193316, NM(562), SITE(122225), t193317, uint32_t(3)); }); });
(void)({ const Value t193329 = P15_81827; ({ const Value t193330[] = {o_81842, n3_81843, Value(18.0), q2_81829, Value(1.0)}; invoke(t193329, NM(571), SITE(122226), t193330, uint32_t(5)); }); });
}
(void)({ const Value t193331 = P15_81827; ({ const Value t193332[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_81829}; invoke(t193331, NM(476), SITE(122227), t193332, uint32_t(5)); }); });
(void)({ const Value t193333 = P15_81827; ({ const Value t193334[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_81829, Value(1.6)}; invoke(t193333, NM(210), SITE(122228), t193334, uint32_t(3)); }); });
(void)f13432(P15_81827, q2_81829);
if (less(d_81828, Value(0.02), 1)) {
{
(void)({ const Value t193335[] = {K2_81824, P15_81827, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3025, undefined, t193335, uint32_t(5)); });
double u_81847 = (Jmod(num(get(K2_81824, NM(502), SITE(122229))), 60.0) / 60.0);
{ double e_81848 = 0.0;
for (; (e_81848 < 34.0); (e_81848 = (e_81848 + 1.0))) {
{
double y_81849 = (160.0 * num(({ const Value t193337[] = {Value(e_81848), Value(3.0)}; call(G.hash_268, undefined, t193337, uint32_t(2)); }))); double v_81850 = std::sin(({ double t193340 = ({ Value t193339 = get(K2_81824, NM(502), SITE(122230)); (num(t193339) * (2.0 + (2.0 * num(({ const Value t193338[] = {Value(e_81848), Value(5.0)}; call(G.hash_268, undefined, t193338, uint32_t(2)); }))))); }); (t193340 + (e_81848 * 2.1)); }));
if (((u_81847 < 0.5) && (v_81850 > 0.2))) {
(void)({ const Value t193341 = P15_81827; ({ const Value t193342[] = {Value(({ double t193344 = ((num(({ const Value t193343[] = {Value(e_81848), Value(4.0)}; call(G.hash_268, undefined, t193343, uint32_t(2)); })) - 0.5) * 2.0); (t193344 * num(f13434(y_81849))); })), Value(y_81849), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t193347 = ((v_81850 - 0.2) * num(({ const Value t193345[] = {Value(u_81847), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193345, uint32_t(3)); }))); (t193347 * (1.0 - num(({ const Value t193346[] = {Value(u_81847), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t193346, uint32_t(3)); })))); }))}; invoke(t193341, NM(133), SITE(122231), t193342, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t193348 = P15_81827; ({ const Value t193349[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t193348, NM(133), SITE(122232), t193349, uint32_t(5)); }); });
(void)({ const Value t193350 = P15_81827; ({ const Value t193351[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t193350, NM(572), SITE(122233), t193351, uint32_t(5)); }); });
}
}
(void)({ const Value t193352 = P15_81827; ({ const Value t193353[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_81830}; invoke(t193352, NM(476), SITE(122234), t193353, uint32_t(5)); }); });
(void)({ const Value t193354 = P15_81827; ({ const Value t193355[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_81830}; invoke(t193354, NM(476), SITE(122235), t193355, uint32_t(5)); }); });
(void)({ const Value t193356 = P15_81827; ({ const Value t193357[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_81830}; invoke(t193356, NM(476), SITE(122236), t193357, uint32_t(5)); }); });
(void)({ const Value t193358 = P15_81827; ({ const Value t193359[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_81830, Value(false)}; invoke(t193358, NM(562), SITE(122237), t193359, uint32_t(3)); }); });
(void)({ const Value t193360 = P15_81827; ({ const Value t193361[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t193360, NM(476), SITE(122238), t193361, uint32_t(5)); }); });
(void)({ const Value t193362[] = {K2_81824, P15_81827, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193362, uint32_t(5)); });
for (Walk t193363(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t193363.next();) { Value a2_81851 = t193363.now();
(void)({ const Value t193364[] = {P15_81827, a2_81851, Value(0.0), Value(10.0), Value(double(i32(num(a2_81851)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193364, uint32_t(5)); });
}
return undefined;
}
// w 96359
Value f13434(double y_81836) { Globals& G = *now_; 
return ((y_81836 < 57.0) ? ({ const Value t193368[] = {Value(31.0), Value(17.0), Value(Jpow((y_81836 / 57.0), 0.8))}; call(G.mix3_265, undefined, t193368, uint32_t(3)); }) : ((y_81836 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t193369[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t193370[] = {Value(y_81836), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t193370, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t193369, uint32_t(3)); })));
}
// h4 97510
Value f13510(double n4_82261, Value s2_82256) { Globals& G = *now_; 
return ({ const Value t194287[] = {s2_82256, Value(n4_82261)}; call(G.hash_268, undefined, t194287, uint32_t(2)); });
}
// karoobush 97654
Value w13554(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194466[] = {Value(6.0), G.karoobush_3073}; call(G.set6_3053, undefined, t194466, uint32_t(2)); });
}
// table6 97975
Value w13581(const Call& c) { (void)c;     Value K2_82536 = c[0]; Value P15_82537 = c[1]; Value T6_82538 = c[2]; Value x_82539 = c[3]; Value w_82540 = c[4]; Value wood5_82541 = c[5]; 
(void)({ const Value t194633 = P15_82537; ({ const Value t194634[] = {Value((num(x_82539) - (num(w_82540) / 2.0))), Value(0.62), w_82540, Value(0.1), wood5_82541}; invoke(t194633, NM(476), SITE(122867), t194634, uint32_t(5)); }); });
(void)({ const Value t194635 = P15_82537; ({ const Value t194636[] = {listed({listed({listed({Value(((num(x_82539) - (num(w_82540) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82539) - (num(w_82540) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82539, Value((num(w_82540) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82539, Value((num(w_82540) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82541, Value(Jmax(1.2, (0.08 * num(get(P15_82537, NM(302), SITE(122868))))))}; invoke(t194635, NM(210), SITE(122869), t194636, uint32_t(3)); }); });
return undefined;
}
// r 98020
Value w13595(const Call& c) { (void)c;   const Value T6_82591 = c.fn->held_()[0];  Value n3_82593 = c[0]; 
return (equal(n3_82593, Value(33.0)) ? Value(0.0) : ({ const Value t194701 = T6_82591; ({ const Value t194702[] = {n3_82593}; invoke(t194701, NM(61), SITE(122908), t194702, uint32_t(1)); }); }));
}
// function 100058
Value w13821(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83718 = c.fn->held_()[0]; const Value P15_83719 = c.fn->held_()[1]; const Value mat5_83720 = c.fn->held_()[2];   
{ double e_83721 = 0.0;
for (; (e_83721 < 6.0); (e_83721 = (e_83721 + 1.0))) {
(void)({ double t198073 = ((-1.7) + (e_83721 * 0.68)); Value t198074 = ({ Value t198072 = G.GRAIN2_3149; element(t198072, Jmod(double(i32(num(({ double t198071 = e_83721; add(Value(t198071), get(S44_83718, NM(495), SITE(125118))); }))) & i32(7.0)), 5.0)); }); f3048(S44_83718, t198073, t198074, 0.62, (0.5 + (0.14 * double(i32(e_83721) & i32(1.0))))); });
} }
(void)({ const Value t198075 = P15_83719; ({ const Value t198076[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198077[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_83720, undefined, t198077, uint32_t(1)); })}; invoke(t198075, NM(476), SITE(125119), t198076, uint32_t(5)); }); });
return undefined;
}
// SHORE 100622
Value w13895(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83986 = c[0]; Value X_83987 = c[1]; 
return Value(({ double t198858 = (104.0 + (7.0 * num(({ const Value t198856[] = {sd_83986, Value(620.0), Value((num(X_83987) / 900.0))}; call(G.noise_269, undefined, t198856, uint32_t(3)); })))); (t198858 + (2.5 * num(({ const Value t198857[] = {sd_83986, Value(621.0), Value((num(X_83987) / 170.0))}; call(G.noise_269, undefined, t198857, uint32_t(3)); })))); }));
}
// function 102290
Value w14015(const Call& c) { (void)c;     Value a2_84826 = c[0]; 
return listed({a2_84826, Value(7.0)});
}
// teafactory 104277
Value w14130(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85701 = c[0]; Value i_85702 = c[1]; Value T6_85703 = c[2]; 
const Value t203502 = T6_85703; needObject(t203502); Value r4_85704 = get(t203502, NM(61), SITE(128459)); Value P15_85705 = ({ const Value t203503[] = {K2_85701, T6_85703}; call(G.P0_3254, undefined, t203503, uint32_t(2)); }); Value wall6_85706 = ({ const Value t203504 = T6_85703; ({ const Value t203505[] = {({ Value t203507 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t203507, double(i32((num(({ const Value t203506[] = {Value(1.0)}; call(r4_85704, undefined, t203506, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203504, NM(559), SITE(128460), t203505, uint32_t(1)); }); }); Value rim4_85707 = ({ const Value t203508 = T6_85703; ({ const Value t203509[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t203508, NM(559), SITE(128461), t203509, uint32_t(1)); }); }); const Value t203510 = K2_85701; needObject(t203510); Value L5_85708 = get(t203510, NM(207), SITE(128462));
(void)({ const Value t203511 = P15_85705; ({ const Value t203512[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_85706}; invoke(t203511, NM(476), SITE(128463), t203512, uint32_t(5)); }); });
{ double y_85709 = 0.0;
for (; (y_85709 < 4.0); (y_85709 = (y_85709 + 1.0))) {
{
(void)({ const Value t203514 = P15_85705; ({ const Value t203515[] = {Value((-27.0)), Value(((3.2 * y_85709) + 3.1)), Value(54.0), Value(0.22), rim4_85707, Value(false)}; invoke(t203514, NM(476), SITE(128464), t203515, uint32_t(6)); }); });
{ double e_85710 = 0.0;
for (; (e_85710 < 17.0); (e_85710 = (e_85710 + 1.0))) {
(void)({ const Value t203517 = P15_85705; ({ const Value t203518[] = {Value(((-26.0) + (e_85710 * 3.1))), Value(((y_85709 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t203519[] = {K2_85701, ({ const Value t203520[] = {get(i_85702, NM(492), SITE(128465)), Value(y_85709), Value(double(i32(e_85710) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t203520, uint32_t(3)); })}; call(G.pane7_3173, undefined, t203519, uint32_t(2)); }), Value(less(get(T6_85703, NM(302), SITE(128466)), Value(2.2), 1))}; invoke(t203517, NM(476), SITE(128467), t203518, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t203521 = P15_85705; ({ const Value t203522[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t203523 = T6_85703; ({ const Value t203524[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t203523, NM(559), SITE(128468), t203524, uint32_t(1)); }); })}; invoke(t203521, NM(562), SITE(128469), t203522, uint32_t(2)); }); });
(void)({ const Value t203525 = P15_85705; ({ const Value t203526[] = {({ const Value t203527 = global(NM(122), SITE(128470)); ({ const Value t203528[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14131, "", 2, {}, 2))}; invoke(t203527, NM(123), SITE(128471), t203528, uint32_t(2)); }); }), ({ const Value t203529[] = {K2_85701, Value(0.14)}; call(G.shade7_3255, undefined, t203529, uint32_t(2)); }), Value(0.7)}; invoke(t203525, NM(210), SITE(128472), t203526, uint32_t(3)); }); });
(void)({ const Value t203530 = P15_85705; ({ const Value t203531[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t203532 = T6_85703; ({ const Value t203533[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t203532, NM(559), SITE(128473), t203533, uint32_t(1)); }); })}; invoke(t203530, NM(476), SITE(128474), t203531, uint32_t(5)); }); });
(void)({ const Value t203534 = P15_85705; ({ const Value t203535[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t203536 = T6_85703; ({ const Value t203537[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t203536, NM(559), SITE(128475), t203537, uint32_t(1)); }); })}; invoke(t203534, NM(562), SITE(128476), t203535, uint32_t(2)); }); });
(void)({ const Value t203538 = P15_85705; ({ const Value t203539[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t203540 = T6_85703; ({ const Value t203541[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t203540, NM(559), SITE(128477), t203541, uint32_t(1)); }); })}; invoke(t203538, NM(476), SITE(128478), t203539, uint32_t(5)); }); });
{ double e_85713 = 0.0;
for (; (e_85713 < 5.0); (e_85713 = (e_85713 + 1.0))) {
{
Value u_85714 = ({ Value t203543 = get(K2_85701, NM(502), SITE(128479)); f417(t203543, 0.08, e_85713, Value(5.0), undefined); });
(void)({ Value t203551 = get(K2_85701, NM(186), SITE(128480)); Value t203552 = ({ const Value t203544 = P15_85705; ({ const Value t203545[] = {Value((31.6 + ((6.0 * num(u_85714)) * num(u_85714))))}; invoke(t203544, NM(477), SITE(128481), t203545, uint32_t(1)); }); }); Value t203553 = ({ const Value t203546 = P15_85705; ({ const Value t203547[] = {Value((14.6 + (8.0 * num(u_85714))))}; invoke(t203546, NM(560), SITE(128482), t203547, uint32_t(1)); }); }); double t203554 = ({ double t203548 = (0.6 + (2.2 * num(u_85714))); (t203548 * num(get(T6_85703, NM(302), SITE(128483)))); }); Value t203555 = ({ const Value t203549 = K2_85701; ({ const Value t203550[] = {get(L5_85708, NM(579), SITE(128484)), G.WHITE15_3250, Value(0.3)}; invoke(t203549, NM(556), SITE(128485), t203550, uint32_t(3)); }); }); double t203556 = (0.36 * (1.0 - num(u_85714))); f425(t203551, t203552, t203553, t203554, t203555, Value(t203556), Value(e_85713)); });
}
} }
(void)({ const Value t203557 = P15_85705; ({ const Value t203558[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_85707}; invoke(t203557, NM(476), SITE(128486), t203558, uint32_t(5)); }); });
(void)({ const Value t203559 = P15_85705; ({ const Value t203560[] = {TX(13178), Value(0.0), Value(14.35), Value(1.4), ({ const Value t203561 = K2_85701; ({ const Value t203562[] = {G.WHITE15_3250, Value(0.94)}; invoke(t203561, NM(555), SITE(128487), t203562, uint32_t(2)); }); })}; invoke(t203559, NM(39), SITE(128488), t203560, uint32_t(5)); }); });
(void)({ const Value t203563 = K2_85701; ({ const Value t203564[] = {made(SHAPE(2078), {TX(2194), get(i_85702, NM(492), SITE(128489)), Value((num(get(i_85702, NM(103), SITE(128490))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13133), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85702, NM(493), SITE(128491))) - 1.0)), Value(function(w14132, "", 1, {K2_85701, i_85702}, 2))}; invoke(t203563, NM(1596), SITE(128492), t203564, uint32_t(3)); }); });
if (less(get(L5_85708, NM(65), SITE(128493)), Value(0.01), 1)) {
(void)({ const Value t203565[] = {K2_85701, P15_85705, ({ const Value t203566 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t203567[] = {Value(function(w14133, "", 1, {}, 2))}; invoke(t203566, NM(16), SITE(128494), t203567, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203565, uint32_t(6)); });
}
return undefined;
}
// wonderhouse 106103
Value w14273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86785 = c[0]; Value i_86786 = c[1]; Value T6_86787 = c[2]; 
Value P15_86788 = ({ const Value t206591[] = {K2_86785, i_86786, T6_86787}; call(G.PT2_3291, undefined, t206591, uint32_t(3)); }); Value w_86789 = ({ const Value t206592 = T6_86787; ({ const Value t206593[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206592, NM(559), SITE(130294), t206593, uint32_t(1)); }); }); Value g_86790 = ({ const Value t206594 = T6_86787; ({ const Value t206595[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t206594, NM(559), SITE(130295), t206595, uint32_t(1)); }); }); const Value t206596 = T6_86787; needObject(t206596); Value r4_86791 = get(t206596, NM(61), SITE(130296));
(void)({ const Value t206597 = P15_86788; ({ const Value t206598[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t206599 = T6_86787; ({ const Value t206600[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t206599, NM(559), SITE(130297), t206600, uint32_t(1)); }); })}; invoke(t206597, NM(476), SITE(130298), t206598, uint32_t(5)); }); });
{ Box* f3_86793 = box(Value(0.0));
for (bool t206601 = false;; t206601 = true) { if (t206601) { f3_86793 = box(f3_86793->v); (f3_86793->v = Value((num(f3_86793->v) + 1.0)));
 } if (!less(f3_86793->v, Value(3.0), 0)) break;
{
(void)({ const Value t206602[] = {K2_86785, P15_86788, Value((-14.6)), Value(29.2), Value(((num(f3_86793->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_86791, Value((10.0 + (num(f3_86793->v) * 9.0))), ({ const Value t206603 = T6_86787; ({ const Value t206604[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t206603, NM(559), SITE(130299), t206604, uint32_t(1)); }); }), Value(equal(f3_86793->v, Value(0.0)))}; call(G.wins_3309, undefined, t206602, uint32_t(11)); });
(void)({ const Value t206605 = P15_86788; ({ const Value t206606[] = {Value((-17.4)), Value(((num(f3_86793->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_86789}; invoke(t206605, NM(476), SITE(130300), t206606, uint32_t(5)); }); });
if (truthy(f3_86793->v)) {
(void)({ const Value t206607 = P15_86788; ({ const Value t206608[] = {({ Arr* t206609 = array(2); t206609->push(listed({listed({Value((-17.2)), Value(((num(f3_86793->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_86793->v) * 5.0) + 1.0))})})); spread(t206609, ({ const Value t206610 = global(NM(122), SITE(130301)); ({ const Value t206611[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14274, "", 2, {Value(reinterpret_cast<uint64_t>(f3_86793), 0)}, 2))}; invoke(t206610, NM(123), SITE(130302), t206611, uint32_t(2)); }); })); Value{t206609}; }), w_86789, Value(0.8)}; invoke(t206607, NM(210), SITE(130303), t206608, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t206612 = P15_86788; ({ const Value t206613[] = {({ const Value t206614 = global(NM(122), SITE(130304)); ({ const Value t206615[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14275, "", 2, {}, 2))}; invoke(t206614, NM(123), SITE(130305), t206615, uint32_t(2)); }); }), w_86789, Value(Jmax(1.3, (0.3 * num(get(T6_86787, NM(302), SITE(130306))))))}; invoke(t206612, NM(210), SITE(130307), t206613, uint32_t(3)); }); });
(void)({ const Value t206616 = P15_86788; ({ const Value t206617[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t206618 = T6_86787; ({ const Value t206619[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t206618, NM(559), SITE(130308), t206619, uint32_t(1)); }); })}; invoke(t206616, NM(562), SITE(130309), t206617, uint32_t(2)); }); });
(void)({ const Value t206620 = P15_86788; ({ const Value t206621[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_86789}; invoke(t206620, NM(476), SITE(130310), t206621, uint32_t(5)); }); });
(void)({ const Value t206622 = P15_86788; ({ const Value t206623[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_86790}; invoke(t206622, NM(476), SITE(130311), t206623, uint32_t(5)); }); });
(void)({ const Value t206624 = P15_86788; ({ const Value t206625[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t206626 = T6_86787; ({ const Value t206627[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t206626, NM(559), SITE(130312), t206627, uint32_t(1)); }); })}; invoke(t206624, NM(349), SITE(130313), t206625, uint32_t(4)); }); });
double h4_86792 = Jmod(num(get(get(K2_86785, NM(268), SITE(130314)), NM(174), SITE(130315))), 12.0);
(void)({ const Value t206628 = P15_86788; ({ const Value t206629[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_86792 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_86792 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_86792, 1.0) * G.TAU43_3284)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_86792, 1.0) * G.TAU43_3284)) * 0.9)))})})}), get(T6_86787, NM(49), SITE(130316)), Value(1.0)}; invoke(t206628, NM(210), SITE(130317), t206629, uint32_t(3)); }); });
(void)({ const Value t206630 = P15_86788; ({ const Value t206631[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_86790}; invoke(t206630, NM(562), SITE(130318), t206631, uint32_t(2)); }); });
if (less(get(get(K2_86785, NM(207), SITE(130319)), NM(65), SITE(130320)), Value(0.01), 1)) {
(void)({ const Value t206632[] = {K2_86785, P15_86788, ({ const Value t206633 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t206634[] = {Value(function(w14276, "", 1, {}, 2))}; invoke(t206633, NM(16), SITE(130321), t206634, uint32_t(1)); }); }), G.WARM17_3286, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206632, uint32_t(6)); });
}
return undefined;
}
// function 106288
Value w14296(const Call& c) { (void)c;   const double n3_86917 = num(c.fn->held_()[0]); const Value K2_86911 = c.fn->held_()[1]; const Value q2_86912 = c.fn->held_()[2]; const double dir_86914 = num(c.fn->held_()[3]); const Value u_86915 = c.fn->held_()[4]; const Value S44_86918 = c.fn->held_()[5];   
{ double j_86919 = 0.0;
for (; (j_86919 < n3_86917); (j_86919 = (j_86919 + 1.0))) {
(void)({ const Value t206993 = K2_86911; ({ const Value t206994[] = {({ Value t206995 = get(q2_86912, NM(103), SITE(130545)); add(t206995, Value((dir_86914 * (num(u_86915) - (j_86919 * 1.5))))); }), ({ Value t206996 = get(q2_86912, NM(493), SITE(130546)); add(t206996, Value((double(i32(j_86919) & i32(1.0)) * 0.8))); }), ({ Obj* t206997 = object(7); copyInto(t206997, ({ const Value t206998 = K2_86911; ({ const Value t206999[] = {({ Value t207000 = get(q2_86912, NM(495), SITE(130547)); add(t207000, Value(j_86919)); })}; invoke(t206998, NM(631), SITE(130548), t206999, uint32_t(1)); }); })); t206997->put(NM(460), element(S44_86918, Jmod(double(i32(num(({ Value t207001 = get(q2_86912, NM(495), SITE(130549)); add(t207001, Value(j_86919)); }))) & i32(255.0)), 5.0))); t206997->put(NM(258), TX(1433)); t206997->put(NM(370), Value(dir_86914)); t206997->put(NM(496), Value(({ double t207002 = (num(u_86915) * 2.4); (t207002 + (j_86919 * 0.6)); }))); t206997->put(NM(617), Value(true)); t206997->put(NM(152), Value(0.98)); Value{t206997}; })}; invoke(t206993, NM(505), SITE(130550), t206994, uint32_t(3)); }); });
} }
return undefined;
}
// species 107703
Value w14382(const Call& c) { (void)c;     Value r4_87232 = c[0]; 
return (less(r4_87232, Value(0.2), 0) ? listed({TX(13213), Value(1.2), Value(3.0)}) : (less(r4_87232, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87232, Value(0.72), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87232, Value(0.84), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(542), Value(0.6), Value(2.4)})))));
}
// function 108021
Value w14419(const Call& c) { (void)c;   const Value S44_87339 = c.fn->held_()[0]; const double d_87342 = num(c.fn->held_()[1]);   
(void)f3045(S44_87339, (d_87342 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87339, NM(495), SITE(131101)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t207945 = S44_87339; ({ const Value t207946[] = {Value((d_87342 * 2.9)), made(SHAPE(2066), {Value((-0.2)), Value((-d_87342)), TX(498)})}; invoke(t207945, NM(505), SITE(131102), t207946, uint32_t(2)); }); });
return undefined;
}
// r4 108268
Value f14453(double n3_87491, Value sd_87473, Box* e_87488) { Globals& G = *now_; 
return ({ const Value t208354[] = {sd_87473, add(Value(300.0), e_87488->v), Value(n3_87491)}; call(G.hash_268, undefined, t208354, uint32_t(3)); });
}
// seagrape 109329
Value w14540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208703[] = {Value(5.0), ({ const Value t208704[] = {G.seagrape_3434}; call(G.mid3_3204, undefined, t208704, uint32_t(1)); })}; call(G.set7_3181, undefined, t208703, uint32_t(2)); });
}
// pelicanposts 110906
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88652 = c[0]; Value q2_88653 = c[1]; Value T6_88654 = c[2]; 
Value P15_88655 = ({ const Value t211524[] = {K2_88652, get(T6_88654, NM(7), SITE(133216)), ({ const Value t211525 = K2_88652; ({ const Value t211526[] = {Value(0.0), get(q2_88653, NM(493), SITE(133217))}; invoke(t211525, NM(593), SITE(133218), t211526, uint32_t(2)); }); }), get(T6_88654, NM(302), SITE(133219)), get(T6_88654, NM(190), SITE(133220))}; call(G.pen5_3174, undefined, t211524, uint32_t(5)); });
{ double j_88656 = 0.0;
for (; (j_88656 < 4.0); (j_88656 = (j_88656 + 1.0))) {
{
double a2_88657 = ((-3.6) + (j_88656 * 2.4)); double h4_88658 = (1.6 + (0.5 * num(({ const Value t211528 = T6_88654; ({ const Value t211529[] = {Value(j_88656)}; invoke(t211528, NM(61), SITE(133221), t211529, uint32_t(1)); }); }))));
(void)({ const Value t211530 = P15_88655; ({ const Value t211531[] = {Value((a2_88657 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_88658 + 0.6)), ({ const Value t211532 = T6_88654; ({ const Value t211533[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t211532, NM(204), SITE(133222), t211533, uint32_t(1)); }); })}; invoke(t211530, NM(476), SITE(133223), t211531, uint32_t(5)); }); });
if (less(({ const Value t211534 = T6_88654; ({ const Value t211535[] = {Value((10.0 + j_88656))}; invoke(t211534, NM(61), SITE(133224), t211535, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t211536 = K2_88652; ({ const Value t211537[] = {TX(1247), add(get(q2_88653, NM(103), SITE(133225)), Value(a2_88657)), get(q2_88653, NM(493), SITE(133226)), made(SHAPE(2116), {({ const Value t211538 = P15_88655; ({ const Value t211539[] = {Value(h4_88658)}; invoke(t211538, NM(560), SITE(133227), t211539, uint32_t(1)); }); }), Value((less(({ const Value t211540 = T6_88654; ({ const Value t211541[] = {Value((20.0 + j_88656))}; invoke(t211540, NM(61), SITE(133228), t211541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13417)})}; invoke(t211536, NM(1152), SITE(133229), t211537, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t211542 = P15_88655; ({ const Value t211543[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t211544 = T6_88654; ({ const Value t211545[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t211544, NM(204), SITE(133230), t211545, uint32_t(1)); }); }), Value(1.2)}; invoke(t211542, NM(210), SITE(133231), t211543, uint32_t(3)); }); });
return undefined;
}
// r4 111399
Value f14699(Value n3_88902, Value i_88892) { Globals& G = *now_; 
return ({ const Value t212309[] = {get(i_88892, NM(492), SITE(133763)), n3_88902}; call(G.hash_268, undefined, t212309, uint32_t(2)); });
}
Value w14699(const Call& c) { (void)c; const Value i_88892 = c.fn->held_()[0]; return Value(f14699(c[0], i_88892)); }
// function 116113
Value w15104(const Call& c) { (void)c;     Value v_91030 = c[0]; 
return Value((num(v_91030) * 0.4));
}
// top 116752
Value w15191(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0];  Value z_91340 = c[0]; 
return Value(({ Value t218427 = get(h4_91333, NM(227), SITE(137139)); (num(t218427) * (1.0 - (0.28 * Jpow((num(z_91340) / num(get(h4_91333, NM(64), SITE(137140)))), 2.0)))); }));
}
// half6 116755
double f15195(Value z_91346, Value d_91344) { 
return std::sqrt(Jmax(0.0, ({ double t218430 = ({ Value t218429 = get(d_91344, NM(329), SITE(137145)); (num(t218429) * num(get(d_91344, NM(329), SITE(137146)))); }); (t218430 - Jpow((num(z_91346) - num(get(d_91344, NM(1745), SITE(137147)))), 2.0)); })));
}
// FAKE 119512
Value w15292(const Call& c) { (void)c;     Value c2_91663 = c[0]; Value w_91664 = c[1]; Value t219107 = c[2]; if (t219107.undef()) t219107 = Value(3.0); Value time_91665 = t219107; Value t219108 = c[3]; if (t219108.undef()) t219108 = Value(20.0); Value S44_91666 = t219108; Value t219109 = c[4]; if (t219109.undef()) t219109 = Value(0.0); Value X_91667 = t219109; Value t219110 = c[5]; if (t219110.undef()) t219110 = Value(1.0); Value z_91668 = t219110; 
return made(SHAPE(2182), {c2_91663, Value((num(S44_91666) * num(z_91668))), Value(0.0), Value(0.0), time_91665, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15293, "PX", 1, {X_91667, S44_91666}, 2)), Value(function(w15294, "PY", 1, {S44_91666}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15295, "F", 1, {}, 2)), Value(function(w15296, "css", 1, {}, 2)), Value(function(w15297, "mixc", 3, {}, 2)), ({ const Value t219111 = w_91664; truthy(t219111) ? t219111 : made(SHAPE(2176), {Value(function(w15298, "height", 0, {}, 2))}); }), made(SHAPE(2177), {Value(function(w15299, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// function 119545
Value w15308(const Call& c) { (void)c;   const double k_91695 = num(c.fn->held_()[0]); const Value B14_91692 = c.fn->held_()[1];  Value q2_91696 = c[0]; 
return listed({Value((num(element(q2_91696, 0.0)) * k_91695)), Value((num(element(q2_91696, 1.0)) * k_91695)), Value(({ Value t219140 = element(q2_91696, 2.0); (num(t219140) * (k_91695 + (0.06 * num(get(B14_91692, NM(126), SITE(137553)))))); }))});
}
// roof4 121885
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92782 = c[0]; Value P15_92783 = c[1]; Value x_92784 = c[2]; Value w_92785 = c[3]; Value y_92786 = c[4]; Value h4_92787 = c[5]; Value col_92788 = c[6]; Value t221962 = c[7]; if (t221962.undef()) t221962 = Value(object()); Value o_92789 = t221962; 
const Value t221963 = K2_92782; needObject(t221963); Value c2_92790 = get(t221963, NM(186), SITE(139223)); Value kind3_92791 = ({ const Value t221964 = get(o_92789, NM(83), SITE(139224)); truthy(t221964) ? t221964 : TX(2475); }); Value e_92792 = ({ const Value t221965 = get(o_92789, NM(143), SITE(139225)); !t221965.none() ? t221965 : Value(1.4); }); Value W9_92793 = add(Value((num(w_92785) / 2.0)), e_92792); Value up6_92794 = ({ const Value t221966 = get(o_92789, NM(145), SITE(139226)); !t221966.none() ? t221966 : Value((0.05 * num(W9_92793))); }); Value R6_92795 = (equal(kind3_92791, TX(603)) ? ({ double t221968 = (num(w_92785) / 2.0); add(Value(t221968), ({ const Value t221967 = get(o_92789, NM(1407), SITE(139227)); !t221967.none() ? t221967 : Value(0.5); })); }) : Value((equal(kind3_92791, TX(607)) ? Jmax(0.6, ({ double t221969 = (num(w_92785) / 2.0); (t221969 - (num(h4_92787) * 1.05)); })) : Jmax(1.0, (num(w_92785) * 0.36))))); double k_92796 = (equal(kind3_92791, TX(603)) ? 1.0 : 0.46); Value t_92797 = ({ const Value t221970 = get(o_92789, NM(1205), SITE(139228)); !t221970.none() ? t221970 : Value(Jmax(0.16, (num(h4_92787) * 0.07))); }); Value l_92798 = Value(array()); double n3_92799 = 7.0;
if (equal(kind3_92791, TX(603))) {
{
(void)({ const Value t221971 = l_92798; ({ const Value t221972[] = {listed({Value((num(x_92784) - num(R6_92795))), y_92786}), listed({Value(((num(x_92784) - num(R6_92795)) + 0.12)), add(y_92786, h4_92787)})}; invoke(t221971, NM(2), SITE(139229), t221972, uint32_t(2)); }); });
(void)({ const Value t221973 = l_92798; ({ const Value t221974[] = {listed({Value((num(add(x_92784, R6_92795)) - 0.12)), add(y_92786, h4_92787)}), listed({add(x_92784, R6_92795), y_92786})}; invoke(t221973, NM(2), SITE(139230), t221974, uint32_t(2)); }); });
(void)({ const Value t221975 = P15_92783; ({ const Value t221976[] = {l_92798, col_92788}; invoke(t221975, NM(562), SITE(139231), t221976, uint32_t(2)); }); });
}
} else {
{
{ double i_92803 = 0.0;
for (; (i_92803 <= n3_92799); (i_92803 = (i_92803 + 1.0))) {
{
double u_92804 = (i_92803 / n3_92799); double v_92805 = (((u_92804 * u_92804) * 0.4) + (u_92804 * 0.6));
(void)({ const Value t221978 = l_92798; ({ const Value t221979[] = {listed({Value((num(x_92784) - num(({ const Value t221980[] = {W9_92793, Value((num(R6_92795) * 1.04)), Value(u_92804)}; call(G.mix3_265, undefined, t221980, uint32_t(3)); })))), ({ Value t221981 = add(y_92786, Value((num(up6_92794) * Jpow((1.0 - u_92804), 3.0)))); add(t221981, Value(((num(h4_92787) * k_92796) * v_92805))); })})}; invoke(t221978, NM(2), SITE(139232), t221979, uint32_t(1)); }); });
}
} }
if (equal(kind3_92791, TX(2475))) {
(void)({ const Value t221982 = l_92798; ({ const Value t221983[] = {listed({Value((num(x_92784) - num(R6_92795))), add(add(y_92786, Value((num(h4_92787) * k_92796))), Value(0.02))}), listed({Value((num(x_92784) - (num(R6_92795) * 0.985))), add(y_92786, h4_92787)})}; invoke(t221982, NM(2), SITE(139233), t221983, uint32_t(2)); }); });
} else {
(void)({ const Value t221984 = l_92798; ({ const Value t221985[] = {listed({Value((num(x_92784) - (num(R6_92795) * 0.96))), add(y_92786, h4_92787)})}; invoke(t221984, NM(2), SITE(139234), t221985, uint32_t(1)); }); });
}
Value m3_92802 = lengthOf(l_92798, SITE(139235));
{ double i_92806 = (num(m3_92802) - 1.0);
for (; (i_92806 >= 0.0); (i_92806 = (i_92806 - 1.0))) {
(void)({ const Value t221987 = l_92798; ({ const Value t221988[] = {listed({Value(({ double t221989 = (2.0 * num(x_92784)); (t221989 - num(element(element(l_92798, i_92806), 0.0))); })), element(element(l_92798, i_92806), 1.0)})}; invoke(t221987, NM(2), SITE(139236), t221988, uint32_t(1)); }); });
} }
{ double i_92807 = n3_92799;
for (; (i_92807 >= (-n3_92799)); (i_92807 = (i_92807 - 1.0))) {
{
double u_92808 = (i_92807 / n3_92799);
(void)({ const Value t221991 = l_92798; ({ const Value t221992[] = {listed({add(x_92784, Value((u_92808 * num(W9_92793)))), add(y_92786, Value((num(up6_92794) * Jpow(std::fabs(u_92808), 4.0))))})}; invoke(t221991, NM(2), SITE(139237), t221992, uint32_t(1)); }); });
}
} }
(void)({ const Value t221993 = P15_92783; ({ const Value t221994[] = {l_92798, col_92788}; invoke(t221993, NM(562), SITE(139238), t221994, uint32_t(2)); }); });
}
}
if ((less(get(P15_92783, NM(302), SITE(139239)), Value(2.4), 1) && !truthy(get(o_92789, NM(424), SITE(139240))))) {
{
Value g_92809 = Value(array()); double s2_92810 = ({ Value t221996 = ({ const Value t221995 = get(o_92789, NM(380), SITE(139241)); truthy(t221995) ? t221995 : Value(0.46); }); Jmax(num(t221996), (3.0 / num(get(P15_92783, NM(302), SITE(139242))))); }); Value a2_92811 = (equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793);
{ double q3_92812 = ((-num(a2_92811)) + s2_92810);
for (; less(Value(q3_92812), a2_92811, 0); (void)(q3_92812 = (q3_92812 + s2_92810))) {
{
double u_92813 = (q3_92812 / num(a2_92811)); Value top3_92814 = (less(Value(std::fabs(q3_92812)), R6_92795, 0) ? h4_92787 : Value(({ double t222000 = (num(h4_92787) * k_92796); (t222000 * Jpow(num(({ const Value t221998[] = {Value(({ double t221999 = (num(a2_92811) - std::fabs(q3_92812)); (t221999 / (num(a2_92811) - num(R6_92795))); }))}; call(G.clamp4_264, undefined, t221998, uint32_t(1)); })), 1.25)); })));
if (less(top3_92814, Value((num(h4_92787) * 0.12)), 1)) {
(void)({ const Value t222001 = g_92809; ({ const Value t222002[] = {listed({listed({add(x_92784, Value(q3_92812)), add(add(y_92786, Value((num(up6_92794) * Jpow(std::fabs(u_92813), 4.0)))), t_92797)}), listed({add(x_92784, Value(({ double t222004 = q3_92812; (t222004 * num((equal(kind3_92791, TX(603)) ? Value(1.0) : ({ const Value t222003[] = {Value(1.0), Value((num(R6_92795) / num(a2_92811))), Value((num(top3_92814) / num(h4_92787)))}; call(G.mix3_265, undefined, t222003, uint32_t(3)); })))); }))), Value(({ Value t222005 = add(y_92786, top3_92814); (num(t222005) - (0.05 * num(h4_92787))); }))})})}; invoke(t222001, NM(2), SITE(139243), t222002, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222006 = P15_92783; ({ const Value t222007[] = {g_92809, ({ const Value t222008[] = {K2_92782, Value(0.13)}; call(G.shade9_3912, undefined, t222008, uint32_t(2)); }), Value(0.7)}; invoke(t222006, NM(210), SITE(139244), t222007, uint32_t(3)); }); });
}
}
if (truthy(get(o_92789, NM(1659), SITE(139245)))) {
{
(void)({ const Value t222009 = P15_92783; ({ const Value t222010[] = {({ const Value t222011 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t222012[] = {Value(function(w15504, "", 1, {x_92784, W9_92793, R6_92795, y_92786, h4_92787}, 2))}; invoke(t222011, NM(16), SITE(139246), t222012, uint32_t(1)); }); }), ({ const Value t222013[] = {K2_92782, Value(0.08)}; call(G.shade9_3912, undefined, t222013, uint32_t(2)); }), Value(0.8)}; invoke(t222009, NM(210), SITE(139247), t222010, uint32_t(3)); }); });
}
}
(void)({ const Value t222014 = P15_92783; ({ const Value t222015[] = {listed({listed({Value((num(x_92784) - num((equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)))), add(y_92786, (equal(kind3_92791, TX(603)) ? Value(0.0) : up6_92794))}), listed({Value((num(x_92784) - (num(W9_92793) * 0.5))), y_92786, x_92784, y_92786}), listed({add(x_92784, Value((num(W9_92793) * 0.5))), y_92786, add(x_92784, (equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)), add(y_92786, (equal(kind3_92791, TX(603)) ? Value(0.0) : up6_92794))}), listed({add(x_92784, Value((num((equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)) * 0.98))), Value(({ double t222016 = (num(y_92786) - num(t_92797)); (t222016 + (equal(kind3_92791, TX(603)) ? 0.0 : (num(up6_92794) * 0.8))); }))}), listed({add(x_92784, Value((num(W9_92793) * 0.5))), Value((num(y_92786) - num(t_92797))), x_92784, Value((num(y_92786) - num(t_92797)))}), listed({Value((num(x_92784) - (num(W9_92793) * 0.5))), Value((num(y_92786) - num(t_92797))), Value((num(x_92784) - (num((equal(kind3_92791, TX(603)) ? R6_92795 : W9_92793)) * 0.98))), Value(({ double t222017 = (num(y_92786) - num(t_92797)); (t222017 + (equal(kind3_92791, TX(603)) ? 0.0 : (num(up6_92794) * 0.8))); }))})}), ({ const Value t222018 = K2_92782; ({ const Value t222019[] = {({ const Value t222020 = K2_92782; ({ const Value t222021[] = {({ const Value t222022 = get(K2_92782, NM(207), SITE(139248)); ({ const Value t222023[] = {({ const Value t222024 = get(o_92789, NM(176), SITE(139249)); truthy(t222024) ? t222024 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222022, NM(193), SITE(139250), t222023, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.25)}; invoke(t222020, NM(556), SITE(139251), t222021, uint32_t(3)); }); })}; invoke(t222018, NM(555), SITE(139252), t222019, uint32_t(1)); }); }), Value(false)}; invoke(t222014, NM(747), SITE(139253), t222015, uint32_t(3)); }); });
Value rr2_92800 = (equal(kind3_92791, TX(603)) ? Value((num(R6_92795) - 0.1)) : R6_92795); Value q2_92801 = ({ const Value t222025 = get(o_92789, NM(341), SITE(139254)); truthy(t222025) ? t222025 : col_92788; });
(void)({ const Value t222026 = P15_92783; ({ const Value t222027[] = {Value((num(x_92784) - num(rr2_92800))), Value((num(add(y_92786, h4_92787)) - 0.02)), Value((num(rr2_92800) * 2.0)), Value(Jmax(0.16, (num(h4_92787) * 0.085))), q2_92801}; invoke(t222026, NM(476), SITE(139255), t222027, uint32_t(5)); }); });
if ((!equal(get(o_92789, NM(225), SITE(139256)), Value(false)) && less(get(P15_92783, NM(302), SITE(139257)), Value(2.0), 1))) {
for (Walk t222028(listed({Value((-1.0)), Value(1.0)})); t222028.next();) { Value d_92816 = t222028.now();
(void)({ const Value t222029 = P15_92783; ({ const Value t222030[] = {listed({listed({add(x_92784, Value((num(d_92816) * num(rr2_92800)))), Value((num(add(y_92786, h4_92787)) - 0.05))}), listed({add(x_92784, Value((num(d_92816) * num(add(rr2_92800, Value(0.1)))))), ({ Value t222031 = add(y_92786, h4_92787); add(t222031, Value((num(h4_92787) * 0.2))); })}), listed({add(x_92784, Value((num(d_92816) * (num(rr2_92800) - 0.16)))), ({ Value t222032 = add(y_92786, h4_92787); add(t222032, Value((num(h4_92787) * 0.085))); })})}), q2_92801}; invoke(t222029, NM(562), SITE(139258), t222030, uint32_t(2)); }); });
}
}
return undefined;
}
// teafactory 125255
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93826 = c[0]; Value i_93827 = c[1]; Value T6_93828 = c[2]; 
Value P15_93829 = ({ const Value t224063[] = {K2_93826, T6_93828}; call(G.at10_4012, undefined, t224063, uint32_t(2)); }); Value f3_93830 = ({ const Value t224064[] = {K2_93826}; call(G.near6_3171, undefined, t224064, uint32_t(1)); }); Value s2_93831 = get(i_93827, NM(492), SITE(140225));
(void)({ const Value t224065 = P15_93829; ({ const Value t224066[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224067[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_93830, undefined, t224067, uint32_t(1)); })}; invoke(t224065, NM(476), SITE(140226), t224066, uint32_t(5)); }); });
(void)({ const Value t224068 = P15_93829; ({ const Value t224069[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224070[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_93830, undefined, t224070, uint32_t(1)); })}; invoke(t224068, NM(562), SITE(140227), t224069, uint32_t(2)); }); });
(void)({ const Value t224071 = P15_93829; ({ const Value t224072[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224073[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_93830, undefined, t224073, uint32_t(1)); })}; invoke(t224071, NM(476), SITE(140228), t224072, uint32_t(5)); }); });
(void)({ const Value t224074 = P15_93829; ({ const Value t224075[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224076[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_93830, undefined, t224076, uint32_t(1)); })}; invoke(t224074, NM(476), SITE(140229), t224075, uint32_t(5)); }); });
(void)({ const Value t224077 = P15_93829; ({ const Value t224078[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224079[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_93830, undefined, t224079, uint32_t(1)); })}; invoke(t224077, NM(476), SITE(140230), t224078, uint32_t(5)); }); });
(void)({ const Value t224080 = P15_93829; ({ const Value t224081[] = {TX(13698), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224082[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_93830, undefined, t224082, uint32_t(1)); })}; invoke(t224080, NM(39), SITE(140231), t224081, uint32_t(5)); }); });
if (truthy(({ const Value t224088 = ({ const Value t224083 = G.WHEN_3897; ({ const Value t224084[] = {({ const Value t224085[] = {K2_93826}; call(G.dayOf2_3892, undefined, t224085, uint32_t(1)); })}; invoke(t224083, NM(1776), SITE(140232), t224084, uint32_t(1)); }); }); truthy(t224088) ? t224088 : Value((less(({ const Value t224086[] = {K2_93826}; call(G.dayOf2_3892, undefined, t224086, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224087[] = {K2_93826}; call(G.dayOf2_3892, undefined, t224087, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224089[] = {K2_93826, P15_93829, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_93831}; call(G.steam_3953, undefined, t224089, uint32_t(8)); });
}
(void)({ const Value t224090[] = {K2_93826, add(get(i_93827, NM(103), SITE(140233)), Value(11.0)), Value((num(get(i_93827, NM(493), SITE(140234))) - 3.0)), TX(2528), Value((-1.0)), s2_93831}; call(G.park3_4015, undefined, t224090, uint32_t(6)); });
(void)({ const Value t224091[] = {K2_93826, P15_93829, listed({listed({Value(17.0), Value(6.0), TX(2538)}), listed({Value((-17.0)), Value(8.0), TX(1820)})}), s2_93831}; call(G.trees_4017, undefined, t224091, uint32_t(4)); });
return undefined;
}
// redbridge 125610
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94077 = c[0]; Value i_94078 = c[1]; Value T6_94079 = c[2]; 
Value P15_94080 = ({ const Value t224926[] = {K2_94077, T6_94079}; call(G.at10_4012, undefined, t224926, uint32_t(2)); }); Value f3_94081 = ({ const Value t224927[] = {K2_94077}; call(G.near6_3171, undefined, t224927, uint32_t(1)); }); Value q2_94082 = ({ const Value t224928[] = {G.VERM_3889}; call(f3_94081, undefined, t224928, uint32_t(1)); }); Value s2_94083 = get(i_94078, NM(492), SITE(140674));
(void)({ const Value t224929 = P15_94080; ({ const Value t224930[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t224931 = K2_94077; ({ const Value t224932[] = {({ const Value t224933 = K2_94077; ({ const Value t224934[] = {get(get(K2_94077, NM(207), SITE(140675)), NM(579), SITE(140676)), ({ const Value t224935 = get(K2_94077, NM(207), SITE(140677)); ({ const Value t224936[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t224935, NM(193), SITE(140678), t224936, uint32_t(1)); }); }), Value(0.45)}; invoke(t224933, NM(556), SITE(140679), t224934, uint32_t(3)); }); })}; invoke(t224931, NM(555), SITE(140680), t224932, uint32_t(1)); }); }), Value(false)}; invoke(t224929, NM(562), SITE(140681), t224930, uint32_t(3)); }); });
for (Walk t224937(listed({Value((-1.0)), Value(1.0)})); t224937.next();) { Value d_94088 = t224937.now();
{
(void)({ const Value t224938 = P15_94080; ({ const Value t224939[] = {listed({listed({Value((num(d_94088) * 11.0)), Value((-0.6))}), listed({Value((num(d_94088) * 11.6)), Value(1.6)}), listed({Value((num(d_94088) * 17.0)), Value(2.0)}), listed({Value((num(d_94088) * 18.0)), Value((-0.6))})}), ({ const Value t224940[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94081, undefined, t224940, uint32_t(1)); })}; invoke(t224938, NM(562), SITE(140682), t224939, uint32_t(2)); }); });
(void)({ const Value t224941[] = {K2_94077, P15_94080, Value((num(d_94088) * 15.0)), Value(6.4), TX(2477), ({ const Value t224942[] = {add(s2_94083, d_94088), Value(6.0)}; call(G.mod2_3958, undefined, t224942, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3945, undefined, t224941, uint32_t(8)); });
}
}
(void)({ const Value t224943[] = {K2_94077, P15_94080, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94083, Value(13.0)}; call(G.rim3_4035, undefined, t224943, uint32_t(7)); });
Value l_94085 = Value(array()); Value top3_94086 = Value(array());
{ double e_94089 = (-6.0);
for (; (e_94089 <= 6.0); (e_94089 = (e_94089 + 1.0))) {
{
double x_94090 = (e_94089 * 2.1);
(void)({ const Value t224945 = l_94085; ({ const Value t224946[] = {listed({listed({Value(x_94090), Value((f15705(Value(x_94090)) - 0.4))}), listed({Value(x_94090), Value((f15705(Value(x_94090)) + 1.3))})})}; invoke(t224945, NM(2), SITE(140683), t224946, uint32_t(1)); }); });
(void)({ const Value t224947 = top3_94086; ({ const Value t224948[] = {listed({Value(x_94090), Value((f15705(Value(x_94090)) + 1.1))})}; invoke(t224947, NM(2), SITE(140684), t224948, uint32_t(1)); }); });
}
} }
(void)({ const Value t224949 = P15_94080; ({ const Value t224950[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94082, Value(Jmax(2.0, (0.4 * num(get(P15_94080, NM(302), SITE(140685))))))}; invoke(t224949, NM(210), SITE(140686), t224950, uint32_t(3)); }); });
(void)({ const Value t224951 = P15_94080; ({ const Value t224952[] = {listed({({ const Value t224953 = global(NM(122), SITE(140687)); ({ const Value t224954[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15706, "", 2, {}, 2))}; invoke(t224953, NM(123), SITE(140688), t224954, uint32_t(2)); }); })}), ({ const Value t224955[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94081, undefined, t224955, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94080, NM(302), SITE(140689))))))}; invoke(t224951, NM(210), SITE(140690), t224952, uint32_t(3)); }); });
(void)({ const Value t224956 = P15_94080; ({ const Value t224957[] = {({ Arr* t224958 = array(2); spread(t224958, l_94085); t224958->push(top3_94086); Value{t224958}; }), q2_94082, Value(Jmax(1.3, (0.17 * num(get(P15_94080, NM(302), SITE(140691))))))}; invoke(t224956, NM(210), SITE(140692), t224957, uint32_t(3)); }); });
for (Walk t224959(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t224959.next();) { Value x_94093 = t224959.now();
(void)({ const Value t224960 = P15_94080; ({ const Value t224961[] = {x_94093, Value((f15705(x_94093) + 1.45)), Value(0.2), ({ const Value t224962[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94081, undefined, t224962, uint32_t(1)); }), Value(false)}; invoke(t224960, NM(349), SITE(140693), t224961, uint32_t(5)); }); });
}
{ double e_94094 = 0.0;
for (; (e_94094 < 2.0); (e_94094 = (e_94094 + 1.0))) {
{
const Value t224965 = listOf(({ const Value t224964[] = {get(K2_94077, NM(502), SITE(140694)), Value(0.7), Value(24.0), Value(((12.0 * e_94094) + 5.0)), Value(3.0)}; call(G.way_3955, undefined, t224964, uint32_t(5)); })); Value u_94095 = element(t224965, 0.0); Value a2_94096 = element(t224965, 1.0); Value x_94097 = (truthy(e_94094) ? Value((-num(u_94095))) : u_94095); Value g_94098 = get(get(K2_94077, NM(186), SITE(140695)), NM(30), SITE(140696));
(void)({ Value t224967 = get(K2_94077, NM(186), SITE(140697)); ({ const double t224966 = (num(g_94098) * num(a2_94096)); set(t224967, NM(30), Value(t224966), SITE(140698)); t224966; }); });
(void)({ const Value t224968 = get(K2_94077, NM(186), SITE(140699)); invoke(t224968, NM(35), SITE(140700), nullptr, uint32_t(0)); });
(void)({ const Value t224969 = get(K2_94077, NM(186), SITE(140701)); ({ const Value t224970[] = {Value(0.0), Value(({ double t224971 = (-f15705(x_94097)); (t224971 * num(get(P15_94080, NM(302), SITE(140702)))); }))}; invoke(t224969, NM(187), SITE(140703), t224970, uint32_t(2)); }); });
(void)({ const Value t224972 = K2_94077; ({ const Value t224973[] = {add(get(i_94078, NM(103), SITE(140704)), x_94097), get(i_94078, NM(493), SITE(140705)), ({ Obj* t224974 = object(5); copyInto(t224974, ({ const Value t224975 = K2_94077; ({ const Value t224976[] = {add(s2_94083, Value(e_94094))}; invoke(t224975, NM(631), SITE(140706), t224976, uint32_t(1)); }); })); t224974->put(NM(460), TX(13721)); t224974->put(NM(258), TX(13721)); t224974->put(NM(370), Value((truthy(e_94094) ? (-1.0) : 1.0))); t224974->put(NM(496), Value(((num(u_94095) / 0.72) * M_PI))); Value{t224974}; })}; invoke(t224972, NM(505), SITE(140707), t224973, uint32_t(3)); }); });
(void)({ const Value t224977 = get(K2_94077, NM(186), SITE(140708)); invoke(t224977, NM(40), SITE(140709), nullptr, uint32_t(0)); });
(void)({ const Value t224978 = g_94098; set(get(K2_94077, NM(186), SITE(140710)), NM(30), t224978, SITE(140711)); t224978; });
}
} }
if (less(({ const Value t224979[] = {K2_94077}; call(G.eve3_3904, undefined, t224979, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224980(listed({Value((-9.0)), Value(9.0)})); t224980.next();) { Value x_94099 = t224980.now();
{
(void)({ const Value t224981[] = {K2_94077, P15_94080, x_94099, Value((f15705(x_94099) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3917, undefined, t224981, uint32_t(7)); });
}
}
}
(void)({ const Value t224982[] = {K2_94077, P15_94080, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94083}; call(G.steam_3953, undefined, t224982, uint32_t(8)); });
return undefined;
}
// routesign 126261
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94448 = c[0]; Value q2_94449 = c[1]; Value T6_94450 = c[2]; 
Value P15_94451 = ({ const Value t225836[] = {K2_94448, T6_94450}; call(G.at11_4051, undefined, t225836, uint32_t(2)); }); Value f3_94452 = ({ const Value t225837[] = {K2_94448}; call(G.near6_3171, undefined, t225837, uint32_t(1)); }); const Value t225840 = listOf(({ Value t225839 = G.ROUTES_4065; element(t225839, ({ const Value t225838[] = {get(q2_94449, NM(495), SITE(141159)), Value(8.0)}; call(G.mod2_3958, undefined, t225838, uint32_t(2)); })); })); Value near1_94453 = element(t225840, 0.0); Value far1_94454 = element(t225840, 1.0); Value gap3_94455 = element(t225840, 2.0); Value no_94456 = element(t225840, 3.0); Value n3_94457 = ({ Value t225842; t225842 = ({ const Value t225846 = ({ Value t225845 = get(get(get(K2_94448, NM(500), SITE(141160)), NM(104), SITE(141161)), NM(675), SITE(141162)); element(t225845, get(({ const Value t225843 = get(K2_94448, NM(500), SITE(141163)); ({ const Value t225844[] = {get(q2_94449, NM(103), SITE(141164))}; invoke(t225843, NM(81), SITE(141165), t225844, uint32_t(1)); }); }), NM(650), SITE(141166))); }); if (t225846.none()) goto L225841; get(t225846, NM(366), SITE(141167)); }); L225841: t225842; });
double w_94458 = 3.4; Value col_94459 = (truthy(n3_94457) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94460 = ({ const Value t225847[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94452, undefined, t225847, uint32_t(1)); });
(void)({ const Value t225848 = P15_94451; ({ const Value t225849[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t225850[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94452, undefined, t225850, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94451, NM(302), SITE(141168))))))}; invoke(t225848, NM(210), SITE(141169), t225849, uint32_t(3)); }); });
(void)({ const Value t225851[] = {K2_94448, P15_94451, Value(((-w_94458) / 2.0)), Value(2.3), Value(w_94458), Value(1.7), col_94459}; call(G.blue_4062, undefined, t225851, uint32_t(7)); });
{ double e_94461 = 0.0;
for (; (e_94461 < 2.0); (e_94461 = (e_94461 + 1.0))) {
{
const Value t225854 = listOf(({ Value t225853 = G.PLACES4_4064; element(t225853, (truthy(e_94461) ? far1_94454 : near1_94453)); })); Value jp_94462 = element(t225854, 0.0); Value en_94463 = element(t225854, 1.0); double y_94464 = (3.32 - (e_94461 * 0.74)); double km_94465 = ({ double t225856 = (3.0 + double(i32((num(({ const Value t225855[] = {get(q2_94449, NM(495), SITE(141170)), Value(8.0)}; call(G.hash_268, undefined, t225855, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t225856 + (e_94461 * num(gap3_94455))); });
(void)({ const Value t225857 = P15_94451; ({ const Value t225858[] = {jp_94462, Value((-1.5)), Value(y_94464), Value(0.42), W9_94460, TX(13)}; invoke(t225857, NM(39), SITE(141171), t225858, uint32_t(6)); }); });
(void)({ const Value t225859 = P15_94451; ({ const Value t225860[] = {en_94463, Value((-0.42)), Value((y_94464 + 0.04)), Value(0.22), W9_94460, TX(13)}; invoke(t225859, NM(39), SITE(141172), t225860, uint32_t(6)); }); });
(void)({ const Value t225861 = P15_94451; ({ const Value t225862[] = {add(Value(km_94465), TX(2)), Value(1.52), Value(y_94464), Value(0.36), W9_94460, TX(9)}; invoke(t225861, NM(39), SITE(141173), t225862, uint32_t(6)); }); });
}
} }
(void)({ const Value t225863 = P15_94451; ({ const Value t225864[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t225865[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94452, undefined, t225865, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94451, NM(302), SITE(141174))))))}; invoke(t225863, NM(210), SITE(141175), t225864, uint32_t(3)); }); });
(void)({ const Value t225866 = P15_94451; ({ const Value t225867[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t225868[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94452, undefined, t225868, uint32_t(1)); })}; invoke(t225866, NM(562), SITE(141176), t225867, uint32_t(2)); }); });
(void)({ const Value t225869 = P15_94451; ({ const Value t225870[] = {Value(toStr(no_94456)), Value(0.0), Value(1.78), Value(0.27), W9_94460}; invoke(t225869, NM(39), SITE(141177), t225870, uint32_t(5)); }); });
return undefined;
}
// kimonos 126531
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94654 = c[0]; Value q2_94655 = c[1]; Value T6_94656 = c[2]; 
double n3_94657 = (1.0 + double(i32((num(({ const Value t226448 = T6_94656; ({ const Value t226449[] = {Value(3.0)}; invoke(t226448, NM(61), SITE(141516), t226449, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_94658 = ({ const Value t226450 = G.WHEN_3897; ({ const Value t226451[] = {({ const Value t226452[] = {K2_94654}; call(G.dayOf2_3892, undefined, t226452, uint32_t(1)); })}; invoke(t226450, NM(1780), SITE(141517), t226451, uint32_t(1)); }); }); bool still13_94659 = less(({ const Value t226453 = T6_94656; ({ const Value t226454[] = {Value(4.0)}; invoke(t226453, NM(61), SITE(141518), t226454, uint32_t(1)); }); }), Value(0.3), 0); bool par_94660 = ((less(get(get(K2_94654, NM(207), SITE(141519)), NM(576), SITE(141520)), Value(0.7), 1) && less(get(get(K2_94654, NM(501), SITE(141521)), NM(533), SITE(141522)), Value(0.5), 0)) && less(({ const Value t226455 = T6_94656; ({ const Value t226456[] = {Value(5.0)}; invoke(t226455, NM(61), SITE(141523), t226456, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_94661 = Value(function(w15793, "one11", 4, {K2_94654, q2_94655, summer3_94658, Value(par_94660), T6_94656}, 2));
if (still13_94659) {
{ double j_94669 = 0.0;
for (; (j_94669 < n3_94657); (j_94669 = (j_94669 + 1.0))) {
(void)({ Value t226459 = ({ Value t226458 = get(q2_94655, NM(103), SITE(141524)); add(t226458, Value((j_94669 * 0.9))); }); double t226460 = j_94669; f15793(t226459, Value(t226460), Value((truthy(double(i32(j_94669) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_94654, q2_94655, summer3_94658, par_94660, T6_94656); });
} }
} else {
(void)({ const Value t226461[] = {K2_94654, q2_94655, T6_94656, Value(n3_94657), Value(44.0), Value(0.75), one11_94661}; call(G.walkers3_4055, undefined, t226461, uint32_t(7)); });
}
return undefined;
}
// boars 126929
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94943 = c[0]; Value q2_94944 = c[1]; Value T6_94945 = c[2]; 
(void)({ const Value t227360[] = {K2_94943, get(q2_94944, NM(103), SITE(142044)), get(q2_94944, NM(493), SITE(142045)), get(q2_94944, NM(495), SITE(142046)), Value(30.0), Value(0.9), Value(object()), Value(function(w15837, "", 3, {K2_94943, q2_94944}, 2))}; call(G.goes_4016, undefined, t227360, uint32_t(8)); });
return undefined;
}
// turn3 128253
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value k0_95341 = c[0]; Value a0_95342 = c[1]; Value want_95343 = c[2]; Value was_95344 = c[3]; 
Value k_95345 = ({ const Value t228100[] = {({ double t228103 = ({ double t228101 = (num(want_95343) - num(was_95344)); (t228101 / G.STEP9_4130); }); add(Value(t228103), ({ const Value t228102[] = {Value(((num(want_95343) - num(a0_95342)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_264, undefined, t228102, uint32_t(3)); })); }), Value((-G.BEND2_4135)), Value(G.BEND2_4135)}; call(G.clamp4_264, undefined, t228100, uint32_t(3)); });
return add(k0_95341, ({ const Value t228104[] = {Value((num(k_95345) - num(k0_95341))), Value(((-0.000022) * G.STEP9_4130)), Value((0.000022 * G.STEP9_4130))}; call(G.clamp4_264, undefined, t228104, uint32_t(3)); }));
}
// function 128661
Value w15984(const Call& c) { (void)c;   const Value k2_95615 = c.fn->held_()[0]; const Value ox2_95613 = c.fn->held_()[1]; const Value m4_95612 = c.fn->held_()[2]; const Value oy2_95614 = c.fn->held_()[3]; const Value k22_95616 = c.fn->held_()[4];  const Value t228700 = listOf(c[0]); Value x_95617 = element(t228700, 0.0); Value y_95618 = element(t228700, 1.0); Value dx_95619 = element(t228700, 2.0); Value dy_95620 = element(t228700, 3.0); Value r0_95621 = element(t228700, 4.0); Value r12_95622 = element(t228700, 5.0); Value col_95623 = element(t228700, 6.0); Value al_95624 = element(t228700, 7.0); 
return listed({Value((((num(x_95617) / num(k2_95615)) - num(ox2_95613)) / num(m4_95612))), Value(((num(oy2_95614) - (num(y_95618) / num(k22_95616))) / num(m4_95612))), Value(((num(dx_95619) / num(k2_95615)) / num(m4_95612))), Value((((-num(dy_95620)) / num(k22_95616)) / num(m4_95612))), Value(((num(r0_95621) / num(k2_95615)) / num(m4_95612))), Value(((num(r12_95622) / num(k2_95615)) / num(m4_95612))), col_95623, al_95624});
}
// go4 128712
Value w15994(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95593 = c.fn->held_()[0]; const Value at19_95564 = c.fn->held_()[1]; Box* text2_95597 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95578 = c.fn->held_()[3]; const double w_95580 = num(c.fn->held_()[4]); const Value j_95596 = c.fn->held_()[5]; const double h4_95581 = num(c.fn->held_()[6]); Box* m3_95569 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95594 = num(c.fn->held_()[8]); const double oy_95595 = num(c.fn->held_()[9]); const double kx2_95590 = num(c.fn->held_()[10]); const double ky2_95591 = num(c.fn->held_()[11]);  Value time_95650 = c[0]; 
(void)({ const Value t228746 = null; set(self, NM(1041), t228746, SITE(142868)); t228746; });
Value t2_95651 = get(self, NM(502), SITE(142869));
if (!equal(time_95650, ({ 0.0; undefined; }))) {
(void)({ const Value t228747 = time_95650; set(self, NM(502), t228747, SITE(142870)); t228747; });
}
(void)({ const Value t228748 = self; ({ const Value t228749[] = {Value(true)}; invoke(t228748, NM(121), SITE(142871), t228749, uint32_t(1)); }); });
Value own9_95652 = ({ const Value t228750 = global(NM(50), SITE(142872)); ({ const Value t228751[] = {out10_95593}; invoke(t228750, NM(543), SITE(142873), t228751, uint32_t(1)); }); }); bool left_95653 = ({ Value t228753 = ({ const Value t228752[] = {get(self, NM(4), SITE(142874))}; call(G.leftHand_4157, undefined, t228752, uint32_t(1)); }); !equal(t228753, Value(!!truthy(get(at19_95564, NM(639), SITE(142875))))); });
(void)({ const Value t228754 = f15995(TX(13824), text2_95597, left_95653, own9_95652, out10_95593); set(out10_95593, NM(33), t228754, SITE(142876)); t228754; });
(void)({ const Value t228755 = f15995(TX(13825), text2_95597, left_95653, own9_95652, out10_95593); set(out10_95593, NM(1895), t228755, SITE(142877)); t228755; });
{ Finally fin_228756([&] {
(void)eraseName(out10_95593, NM(33));
(void)eraseName(out10_95593, NM(1895));
(void)({ const Value t228757 = self; ({ const Value t228758[] = {Value(false)}; invoke(t228757, NM(121), SITE(142878), t228758, uint32_t(1)); }); });
(void)({ const Value t228759 = t2_95651; set(self, NM(502), t228759, SITE(142879)); t228759; });
});
{
(void)({ const Value t228760[] = {out10_95593, Value((w_95580 * num(j_95596))), Value((h4_95581 * num(j_95596))), Value((num(m3_95569->v) * num(j_95596))), Value((ox_95594 * num(j_95596))), Value((oy_95595 * num(j_95596))), Value((kx2_95590 / num(j_95596))), Value((ky2_95591 / num(j_95596))), get(at19_95564, NM(3381), SITE(142880))}; call(run9_95578, undefined, t228760, uint32_t(9)); });
}
}
return undefined;
}
// rowOf2 129048
Value w16030(const Call& c) { Globals& G = *now_; (void)c;     Value z_95783 = c[0]; 
double n3_95784 = 0.0;
while ((({ double t229002 = n3_95784; (t229002 < (num(lengthOf(G.Z4_4160, SITE(143100))) - 1.0)); }) && less(({ Value t229003 = G.Z4_4160; element(t229003, (n3_95784 + 1.0)); }), z_95783, 3))) {
(n3_95784 = (n3_95784 + 1.0));
}
return Value(n3_95784);
}
// tone3 130746
double f16094(double n3_96045) { 
return (0.9 + (0.2 * Jmod((n3_96045 * 0.618), 1.0)));
}
// dim9 132006
Value w16214(const Call& c) { (void)c;     Value c2_96812 = c[0]; Value k_96813 = c[1]; 
return listed({Value((num(element(c2_96812, 0.0)) * num(k_96813))), Value((num(element(c2_96812, 1.0)) * num(k_96813))), Value((num(element(c2_96812, 2.0)) * num(k_96813)))});
}
// crop 133126
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97249 = c[0]; Value d_97250 = c[1]; Value w_97251 = c[2]; Value deep4_97252 = c[3]; Value high4_97253 = c[4]; Value c2_97254 = c[5]; 
(void)({ const Value t231165 = self; ({ const Value t231166[] = {add(X_97249, Value((num(w_97251) / 2.0))), add(d_97250, Value((num(deep4_97252) / 2.0)))}; invoke(t231165, NM(81), SITE(144314), t231166, uint32_t(2)); }); });
(void)({ const Value t231167 = self; ({ const Value t231168[] = {X_97249, add(X_97249, w_97251), d_97250, add(d_97250, deep4_97252), Value((-0.6)), high4_97253, ({ const Value t231169[] = {c2_97254, Value(0.9)}; call(G.dim10_4378, undefined, t231169, uint32_t(2)); })}; invoke(t231167, NM(476), SITE(144315), t231168, uint32_t(7)); }); });
(void)({ const Value t231170 = self; ({ const Value t231171[] = {X_97249, add(X_97249, w_97251), d_97250, add(d_97250, deep4_97252), add(high4_97253, Value(0.01)), add(high4_97253, Value(0.01)), c2_97254}; invoke(t231170, NM(700), SITE(144316), t231171, uint32_t(7)); }); });
if (less(high4_97253, Value(1.5), 1)) {
{ double i_97255 = 0.0;
for (; ({ double t231173 = i_97255; (t231173 < (num(w_97251) / 1.3)); }); (i_97255 = (i_97255 + 1.0))) {
(void)({ const Value t231174 = self; ({ const Value t231175[] = {listed({listed({add(X_97249, Value((i_97255 * 1.3))), Value((num(high4_97253) - 0.3)), Value((num(d_97250) - 0.05))}), listed({add(add(X_97249, Value((i_97255 * 1.3))), Value(0.5)), Value((num(high4_97253) - 0.3)), Value((num(d_97250) - 0.05))}), listed({add(add(X_97249, Value((i_97255 * 1.3))), Value(0.7)), add(high4_97253, Value(0.5)), Value((num(d_97250) - 0.05))}), listed({add(add(X_97249, Value((i_97255 * 1.3))), Value(0.2)), add(high4_97253, Value(0.3)), Value((num(d_97250) - 0.05))})}), ({ const Value t231176[] = {c2_97254, Value((truthy(double(i32(i_97255) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4378, undefined, t231176, uint32_t(2)); })}; invoke(t231174, NM(169), SITE(144317), t231175, uint32_t(2)); }); });
} }
}
return undefined;
}
// cell 135582
Value w16431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98050 = c[0]; Value pick7_98051 = c[1]; Value draw5_98052 = c[2]; Value t233352 = c[3]; if (t233352.undef()) t233352 = Value(1.0); Value wide4_98053 = t233352; 
Value key7_98054 = add(name_98050, pick7_98051);
Value q2_98055 = ({ const Value t233353 = get(self, NM(1735), SITE(145441)); ({ const Value t233354[] = {key7_98054}; invoke(t233353, NM(75), SITE(145442), t233354, uint32_t(1)); }); });
if (truthy(q2_98055)) {
return q2_98055;
}
Value n3_98056 = get(get(self, NM(1735), SITE(145443)), NM(111), SITE(145444));
if (less(n3_98056, Value(({ double t233355 = G.ROW5_4467; (t233355 * G.ROW5_4467); })), 3)) {
return get(({ const Value t233357 = ({ const Value t233356 = get(self, NM(1735), SITE(145445)); invoke(t233356, NM(1411), SITE(145446), nullptr, uint32_t(0)); }); invoke(t233357, NM(113), SITE(145447), nullptr, uint32_t(0)); }), NM(114), SITE(145448));
}
Value c2_98057 = get(self, NM(186), SITE(145449)); double k_98058 = ((G.CELL16_4466 / Jmax(num(wide4_98053), 1.02)) * 0.97);
(void)({ const Value t233358 = c2_98057; ({ const Value t233359[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233358, NM(118), SITE(145450), t233359, uint32_t(6)); }); });
(void)({ const Value t233360 = c2_98057; ({ const Value t233361[] = {Value(0.0), Value(0.0), Value(G.CELL16_4466), Value(G.CELL16_4466)}; invoke(t233360, NM(1927), SITE(145451), t233361, uint32_t(4)); }); });
(void)({ const Value t233362 = c2_98057; ({ const Value t233363[] = {Value(k_98058), Value(0.0), Value(0.0), Value((-k_98058)), Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0))}; invoke(t233362, NM(118), SITE(145452), t233363, uint32_t(6)); }); });
(void)({ const Value t233365 = ({ const Value t233364 = TX(225); set(c2_98057, NM(325), t233364, SITE(145453)); t233364; }); set(c2_98057, NM(303), t233365, SITE(145454)); t233365; });
(void)({ const Value t233366[] = {c2_98057, pick7_98051}; call(draw5_98052, undefined, t233366, uint32_t(2)); });
(void)(q2_98055 = made(SHAPE(2276), {Value(({ double t233367 = Jmod(num(n3_98056), G.ROW5_4467); (t233367 / G.ROW5_4467); })), Value(({ double t233368 = double(i32((num(n3_98056) / G.ROW5_4467)) | i32(0.0)); (t233368 / G.ROW5_4467); })), Value((G.CELL16_4466 / k_98058)), Value((G.CELL16_4466 / k_98058))}));
(void)({ const Value t233369 = get(self, NM(1735), SITE(145455)); ({ const Value t233370[] = {key7_98054, q2_98055}; invoke(t233369, NM(76), SITE(145456), t233370, uint32_t(2)); }); });
(void)({ const Value t233371 = get(self, NM(522), SITE(145457)); ({ const Value t233372[] = {get(self, NM(1434), SITE(145458)), get(c2_98057, NM(1618), SITE(145459)), Value(({ double t233373 = Jmod(num(n3_98056), G.ROW5_4467); (t233373 * G.CELL16_4466); })), Value(({ double t233374 = double(i32((num(n3_98056) / G.ROW5_4467)) | i32(0.0)); (t233374 * G.CELL16_4466); })), Value(false)}; invoke(t233371, NM(204), SITE(145460), t233372, uint32_t(5)); }); });
(void)({ const bool t233375 = true; set(self, NM(1468), Value(t233375), SITE(145461)); t233375; });
return q2_98055;
}
// linesOf 135854
Value w16465(const Call& c) { Globals& G = *now_; (void)c;     Value w_98256 = c[0]; Value q2_98257 = c[1]; Value side8_98258 = c[2]; 
Value m3_98259 = ({ const Value t233776 = G.LINES3_4489; ({ const Value t233777[] = {w_98256}; invoke(t233776, NM(75), SITE(145733), t233777, uint32_t(1)); }); });
if (!truthy(m3_98259)) {
(void)({ const Value t233778 = G.LINES3_4489; ({ const Value t233779[] = {w_98256, (m3_98259 = construct(global(NM(679), SITE(145734)), nullptr, uint32_t(0)))}; invoke(t233778, NM(76), SITE(145735), t233779, uint32_t(2)); }); });
}
Value id_98260 = add(({ Value t233782 = (({ Value t233780 = get(q2_98257, NM(60), SITE(145736)); !equal(t233780, ({ 0.0; undefined; })); }) ? TX(2089) : TX(392)); add(t233782, Value(Jround(num(({ const Value t233781 = get(q2_98257, NM(60), SITE(145737)); !t233781.none() ? t233781 : get(q2_98257, NM(103), SITE(145738)); }))))); }), side8_98258);
Box* l_98261 = box(({ const Value t233783 = m3_98259; ({ const Value t233784[] = {id_98260}; invoke(t233783, NM(75), SITE(145739), t233784, uint32_t(1)); }); }));
if (!truthy(l_98261->v)) {
{
Value Q6_98262 = ({ const Value t233785[] = {w_98256, q2_98257, side8_98258}; call(G.place32_3723, undefined, t233785, uint32_t(3)); }); Value mid6_98263 = (({ Value t233787 = get(q2_98257, NM(60), SITE(145743)); !equal(t233787, ({ 0.0; undefined; })); }) ? Value((num(({ Value t233786 = get(q2_98257, NM(60), SITE(145740)); add(t233786, get(q2_98257, NM(129), SITE(145741))); })) / 2.0)) : get(q2_98257, NM(331), SITE(145742)));
(void)(l_98261->v = made(SHAPE(2278), {Q6_98262, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t233788 = add(mid6_98263, Value(1.0)); f3597(w_98256, Q6_98262, mid6_98263, t233788, Value(function(w16466, "", 2, {Value(reinterpret_cast<uint64_t>(l_98261), 0)}, 2)), undefined); });
if (less(get(m3_98259, NM(111), SITE(145744)), Value(60.0), 1)) {
(void)({ const Value t233789 = m3_98259; invoke(t233789, NM(530), SITE(145745), nullptr, uint32_t(0)); });
}
(void)({ const Value t233790 = m3_98259; ({ const Value t233791[] = {id_98260, l_98261->v}; invoke(t233790, NM(76), SITE(145746), t233791, uint32_t(2)); }); });
}
}
return l_98261->v;
}
// function 136100
Value w16520(const Call& c) { (void)c;     Value f3_98509 = c[0]; 
return Value(((-num(get(f3_98509, NM(1784), SITE(146052)))) - 0.5));
}
// pond 136631
Value w16671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99282 = c[0]; Value h4_99283 = c[1]; Value Q6_99284 = c[2]; Value l_99285 = c[3]; const Value t235225 = c[4]; needObject(t235225); Value X_99286 = get(t235225, NM(477), SITE(146600)); Value z_99287 = get(t235225, NM(493), SITE(146601)); Value wd_99288 = get(t235225, NM(4), SITE(146602)); Value a2_99289 = c[5]; Value b_99290 = c[6]; 
Value s2_99291 = ({ const Value t235226 = Q6_99284; ({ const Value t235227[] = {X_99286}; invoke(t235226, NM(103), SITE(146603), t235227, uint32_t(1)); }); }); const Value t235228 = k_99282; needObject(t235228); Value L5_99292 = get(t235228, NM(207), SITE(146604)); Value F6_99293 = get(t235228, NM(586), SITE(146605)); Value pt_99294 = get(t235228, NM(3428), SITE(146606));
if ((less(s2_99291, a2_99289, 0) || less(s2_99291, b_99290, 3))) {
return undefined;
}
Value f3_99295 = ({ const Value t235229[] = {s2_99291}; call(F6_99293, undefined, t235229, uint32_t(1)); }); Value o_99296 = ({ const Value t235230 = self; ({ const Value t235231[] = {get(Q6_99284, NM(271), SITE(146607)), f3_99295, z_99287}; invoke(t235230, NM(677), SITE(146608), t235231, uint32_t(3)); }); });
{ double e_99302 = 0.0;
for (; (e_99302 < 28.0); (e_99302 = (e_99302 + 1.0))) {
{
double p_99303 = ((e_99302 / 28.0) * 6.2832); double q2_99304 = (((e_99302 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t235233 = L5_99292; ({ const Value t235234[] = {f16672(p_99303, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(q2_99304, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(0.0, 0.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(0.0, 0.0, pt_99294, f3_99295, o_99296, wd_99288), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99303) * 90.0)), Value((std::sin(p_99303) * 30.0))}), listed({Value((std::cos(q2_99304) * 90.0)), Value((std::sin(q2_99304) * 30.0))})}; invoke(t235233, NM(1749), SITE(146609), t235234, uint32_t(8)); }); });
(void)({ const Value t235235 = L5_99292; ({ const Value t235236[] = {f16672(p_99303, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(q2_99304, 1.0, pt_99294, f3_99295, o_99296, wd_99288), f16672(q2_99304, 1.04, pt_99294, f3_99295, o_99296, wd_99288), f16672(p_99303, 1.04, pt_99294, f3_99295, o_99296, wd_99288), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t235235, NM(1749), SITE(146610), t235236, uint32_t(6)); }); });
}
} }
return undefined;
}
// middle2 137426
Value w16754(const Call& c) { Globals& G = *now_; (void)c;     Value p_99718 = c[0]; 
double a2_99719 = 0.0; double x_99720 = 0.0;
{ double i_99721 = 0.0; double j_99722 = (num(lengthOf(p_99718, SITE(147241))) - 1.0);
for (; ({ double t235881 = i_99721; less(Value(t235881), lengthOf(p_99718, SITE(147242)), 0); }); (void)(j_99722 = ({ const double t235879 = i_99721; i_99721 = (t235879 + 1.0); t235879; }))) {
{
double k_99723 = ({ double t235884 = ({ Value t235882 = element(element(p_99718, j_99722), 0.0); (num(t235882) * num(element(element(p_99718, i_99721), 1.0))); }); (t235884 - ({ Value t235883 = element(element(p_99718, i_99721), 0.0); (num(t235883) * num(element(element(p_99718, j_99722), 1.0))); })); });
(void)(a2_99719 = (a2_99719 + k_99723));
(void)(x_99720 = ({ double t235886 = x_99720; (t235886 + (num(({ Value t235885 = element(element(p_99718, j_99722), 0.0); add(t235885, element(element(p_99718, i_99721), 0.0)); })) * k_99723)); }));
}
} }
return (less(({ const Value t235888[] = {Value(a2_99719)}; call(G.abs10_4496, undefined, t235888, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_99718, 0.0), 0.0) : Value(({ double t235887 = (x_99720 / 3.0); (t235887 / a2_99719); })));
}
// function 137628
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99786 = c[0]; Value b_99787 = c[1]; 
return Value(({ Value t236023 = ({ const Value t236021[] = {a2_99786}; call(G.lum_4501, undefined, t236021, uint32_t(1)); }); (num(t236023) - num(({ const Value t236022[] = {b_99787}; call(G.lum_4501, undefined, t236022, uint32_t(1)); }))); }));
}
// function 138160
Value w16779(const Call& c) { (void)c;     Value v_99814 = c[0]; 
return Value(Jround((num(v_99814) * 6.0)));
}
// place5 140349
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100080 = c[0]; Value out10_100081 = c[1]; Value X_100082 = c[2]; Value o_100083 = c[3]; Value h4_100084 = c[4]; 
Value p_100085 = ({ const Value t236753 = sc_100080; ({ const Value t236754[] = {X_100082, out10_100081}; invoke(t236753, NM(178), SITE(147842), t236754, uint32_t(2)); }); }); Value l_100086 = ({ const Value t236755[] = {p_100085, o_100083}; call(G.lay3_4147, undefined, t236755, uint32_t(2)); });
return listed({({ Value t236756 = get(p_100085, NM(7), SITE(147843)); add(t236756, element(l_100086, 0.0)); }), Value((num(h4_100084) - num(get(out10_100081, NM(8), SITE(147844))))), ({ Value t236757 = get(p_100085, NM(493), SITE(147845)); add(t236757, element(l_100086, 1.0)); })});
}
// cuts 140411
Value w16870(const Call& c) { (void)c;     Value sc_100090 = c[0]; Value out10_100091 = c[1]; Value a2_100092 = c[2]; Value b_100093 = c[3]; 
Value l_100094 = listed({a2_100092});
{ double X_100095 = ((std::floor(((num(a2_100092) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t236761 = X_100095; (t236761 < (num(b_100093) - 0.01)); }); (void)(X_100095 = (X_100095 + 10.0))) {
(void)({ const Value t236762 = l_100094; ({ const Value t236763[] = {Value(X_100095)}; invoke(t236762, NM(2), SITE(147847), t236763, uint32_t(1)); }); });
} }
(void)({ const Value t236764 = l_100094; ({ const Value t236765[] = {b_100093}; invoke(t236764, NM(2), SITE(147848), t236765, uint32_t(1)); }); });
return ({ const Value t236766 = l_100094; ({ const Value t236767[] = {Value(function(w16871, "", 1, {sc_100090, out10_100091}, 2))}; invoke(t236766, NM(16), SITE(147849), t236767, uint32_t(1)); }); });
}
// f0 141136
Value w16941(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100368 = c.fn->held_()[0]; const Value z_100370 = c.fn->held_()[1];  Value X_100384 = c[0]; 
return (less(side8_100368, Value(0.0), 0) ? ({ const Value t237412 = self; ({ const Value t237413[] = {X_100384, z_100370}; invoke(t237412, NM(12), SITE(148352), t237413, uint32_t(2)); }); }) : ({ const Value t237414 = self; ({ const Value t237415[] = {X_100384, z_100370}; invoke(t237414, NM(595), SITE(148353), t237415, uint32_t(2)); }); }));
}
// function 142568
Value w17183(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value K2_101755 = c[0]; 
(void)f1246(K2_101755, get(i_101712, NM(495), SITE(151249)), 0.0, undefined, undefined);
return undefined;
}
// b 143655
Value w17294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102480 = c[0]; Value t241975 = c[1]; if (t241975.undef()) t241975 = TX(120); Value col_102481 = t241975; Value t241976 = c[2]; if (t241976.undef()) t241976 = Value(1.0); Value a2_102482 = t241976; 
(void)({ const Value t241977 = self; ({ const Value t241978[] = {element(({ const Value t241979[] = {d_102480}; call(G.path3_4737, undefined, t241979, uint32_t(1)); }), 1.0), col_102481, a2_102482}; invoke(t241977, NM(3548), SITE(152844), t241978, uint32_t(3)); }); });
return undefined;
}
// function 143726
Value w17310(const Call& c) { (void)c;     Value __102552 = c[0]; Value i_102553 = c[1]; 
return Value(!truthy(double(i32(num(i_102553)) & i32(1.0))));
}
// norm2 145039
Value w17329(const Call& c) { (void)c;     Value v_102615 = c[0]; 
double g_102616 = num(({ const Value t242231 = ({ const Value t242229 = global(NM(14), SITE(153015)); ({ Arr* t242230 = array(1); spread(t242230, v_102615); const Value t242230r = invoke(t242229, NM(1881), SITE(153016), t242230->a, uint32_t(t242230->n)); keep(t242230); t242230r; }); }); truthy(t242231) ? t242231 : Value(1.0); }));
return ({ const Value t242232 = v_102615; ({ const Value t242233[] = {Value(function(w17330, "", 1, {Value(g_102616)}, 2))}; invoke(t242232, NM(16), SITE(153017), t242233, uint32_t(1)); }); });
}
// function 145109
Value w17350(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102687 = c.fn->held_()[0];  Value q2_102690 = c[0]; 
return Value(less(({ const Value t242340[] = {q2_102690, n3_102687}; call(G.dot3_4759, undefined, t242340, uint32_t(2)); }), Value(0.98), 0));
}
// from3 145348
Value w17401(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102897 = c[0]; 
(void)(G.ids_4774 = n3_102897);
return undefined;
}
// mips 145387
Value w17406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102922 = c[0]; 
(void)({ const Value t242674 = self; ({ const Value t242675[] = {TX(13937), get(t_102922, NM(80), SITE(153260))}; invoke(t242674, NM(1173), SITE(153261), t242675, uint32_t(2)); }); });
return undefined;
}
// function 146687
Value w17547(const Call& c) { (void)c;     Value a2_103609 = c[0]; Value b_103610 = c[1]; 
return Value(({ Value t244534 = get(b_103610, NM(57), SITE(154911)); (num(t244534) - num(get(a2_103609, NM(57), SITE(154912)))); }));
}
// sides2 148245
Value w17646(const Call& c) { Globals& G = *now_; (void)c;     Value x_104266 = c[0]; Value R6_104267 = c[1]; Value X_104268 = c[2]; Value Y_104269 = c[3]; Value F6_104270 = c[4]; 
Value n3_104271 = get(R6_104267, NM(1625), SITE(156445)); double near15_104274 = 2.4;
if (truthy(get(R6_104267, NM(1985), SITE(156446)))) {
{
(void)({ const Value t246205 = ({ const Value t246204[] = {get(R6_104267, NM(1733), SITE(156447)), Value(0.9)}; call(G.css6_4935, undefined, t246204, uint32_t(2)); }); set(x_104266, NM(27), t246205, SITE(156448)); t246205; });
for (Walk t246206(listed({Value((-1.0)), Value(1.0)})); t246206.next();) { Value side8_104278 = t246206.now();
{
(void)({ const Value t246207 = x_104266; invoke(t246207, NM(119), SITE(156449), nullptr, uint32_t(0)); });
{ double i_104279 = 0.0;
for (; ({ double t246209 = i_104279; less(Value(t246209), lengthOf(G.AT3_4915, SITE(156450)), 0); }); (i_104279 = (i_104279 + 1.0))) {
(void)({ const Value t246210 = x_104266; const Value t246211 = element(t246210, (truthy(i_104279) ? TX(257) : TX(258))); ({ const Value t246212[] = {({ const Value t246213[] = {f17648(side8_104278, R6_104267), ({ Value t246214 = G.AT3_4915; element(t246214, i_104279); })}; call(X_104268, undefined, t246213, uint32_t(2)); }), ({ const Value t246215[] = {({ Value t246216 = G.AT3_4915; element(t246216, i_104279); })}; call(Y_104269, undefined, t246215, uint32_t(1)); })}; call(t246211, t246210, t246212, uint32_t(2)); }); });
} }
{ Value i_104280 = lengthOf(G.AT3_4915, SITE(156451));
for (; truthy(({ const double t246218 = num(i_104280); i_104280 = Value((t246218 - 1.0)); t246218; })); ) {
(void)({ const Value t246219 = x_104266; ({ const Value t246220[] = {({ const Value t246221[] = {({ Value t246222 = f17648(side8_104278, R6_104267); add(t246222, Value((num(side8_104278) * 6.4))); }), ({ Value t246223 = G.AT3_4915; element(t246223, i_104280); })}; call(X_104268, undefined, t246221, uint32_t(2)); }), ({ const Value t246224[] = {({ Value t246225 = G.AT3_4915; element(t246225, i_104280); })}; call(Y_104269, undefined, t246224, uint32_t(1)); })}; invoke(t246219, NM(276), SITE(156452), t246220, uint32_t(2)); }); });
} }
(void)({ const Value t246226 = x_104266; invoke(t246226, NM(277), SITE(156453), nullptr, uint32_t(0)); });
(void)({ const Value t246227 = x_104266; invoke(t246227, NM(204), SITE(156454), nullptr, uint32_t(0)); });
}
}

{ double c2_104295 = 0.0;
for (; (c2_104295 < 4.0); (c2_104295 = (c2_104295 + 1.0))) {
{
(void)({ const Value t246231 = ({ const Value t246229[] = {({ Value t246230 = get(R6_104267, NM(1985), SITE(156455)); element(t246230, c2_104295); })}; call(G.css6_4935, undefined, t246229, uint32_t(1)); }); set(x_104266, NM(27), t246231, SITE(156456)); t246231; });
(void)({ const Value t246232 = x_104266; invoke(t246232, NM(119), SITE(156457), nullptr, uint32_t(0)); });
for (Walk t246233(get(n3_104271, NM(479), SITE(156458))); t246233.next();) { Value h4_104296 = t246233.now();
if (({ Value t246234 = element(h4_104296, 4.0); equal(t246234, Value(c2_104295)); })) {
(void)f17649(h4_104296, 0.0, element(h4_104296, 3.0), MISSING, MISSING, near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
}
}
(void)({ const Value t246235 = x_104266; invoke(t246235, NM(204), SITE(156459), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t246237 = ({ const Value t246236[] = {get(R6_104267, NM(228), SITE(156460)), Value(0.55)}; call(G.css6_4935, undefined, t246236, uint32_t(2)); }); set(x_104266, NM(27), t246237, SITE(156461)); t246237; });
(void)({ const Value t246238 = x_104266; invoke(t246238, NM(119), SITE(156462), nullptr, uint32_t(0)); });
for (Walk t246239(get(n3_104271, NM(479), SITE(156463))); t246239.next();) { Value h4_104297 = t246239.now();
if ((f17647(element(h4_104297, 1.0), R6_104267) < 45.0)) {
{
(void)f17649(h4_104297, 0.3, Value(2.7), 0.06, 0.94, near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
if ((f17647(element(h4_104297, 1.0), R6_104267) < 28.0)) {
{ double y_104298 = 4.4;
for (; (({ double t246241 = y_104298; (t246241 < (num(element(h4_104297, 3.0)) - 1.6)); }) && (y_104298 < 17.0)); (void)(y_104298 = (y_104298 + 3.1))) {
(void)({ double t246242 = y_104298; f17649(h4_104297, t246242, Value((y_104298 + 1.5)), 0.1, 0.9, near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267); });
} }
}
}
}
}
(void)({ const Value t246243 = x_104266; invoke(t246243, NM(204), SITE(156464), nullptr, uint32_t(0)); });
if (less(get(R6_104267, NM(65), SITE(156465)), Value(0.12), 1)) {
{
(void)({ const Value t246245 = ({ const Value t246244[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104267, NM(65), SITE(156466)))))}; call(G.css6_4935, undefined, t246244, uint32_t(2)); }); set(x_104266, NM(27), t246245, SITE(156467)); t246245; });
(void)({ const Value t246246 = x_104266; invoke(t246246, NM(119), SITE(156468), nullptr, uint32_t(0)); });
for (Walk t246247(get(n3_104271, NM(479), SITE(156469))); t246247.next();) { Value h4_104299 = t246247.now();
if ((f17647(element(h4_104299, 1.0), R6_104267) < 60.0)) {
{
double k_104300 = Jmod((num(element(h4_104299, 3.0)) * 7.3), 1.0);
(void)f17649(h4_104299, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104300)), near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
if (less(element(h4_104299, 3.0), Value(5.0), 1)) {
(void)f17649(h4_104299, 4.5, Value(5.8), (0.15 + (0.4 * k_104300)), (0.3 + (0.4 * k_104300)), near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
}
if (less(element(h4_104299, 3.0), Value(9.0), 1)) {
(void)f17649(h4_104299, 7.6, Value(8.9), (0.6 - (0.4 * k_104300)), (0.74 - (0.4 * k_104300)), near15_104274, X_104268, Y_104269, x_104266, F6_104270, R6_104267);
}
}
}
}
(void)({ const Value t246248 = x_104266; invoke(t246248, NM(204), SITE(156470), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104267, NM(97), SITE(156471)))) {
{
(void)({ const Value t246250 = ({ const Value t246249[] = {get(R6_104267, NM(97), SITE(156472))}; call(G.css6_4935, undefined, t246249, uint32_t(1)); }); set(x_104266, NM(27), t246250, SITE(156473)); t246250; });
(void)({ const Value t246251 = x_104266; invoke(t246251, NM(119), SITE(156474), nullptr, uint32_t(0)); });
for (Walk t246252(get(n3_104271, NM(552), SITE(156475))); t246252.next();) { const Value t246253 = listOf(t246252.now()); Value v_104301 = element(t246253, 0.0); Value side8_104302 = element(t246253, 1.0); Value o_104303 = element(t246253, 2.0); Value H7_104304 = element(t246253, 3.0);
{
double d_104305 = f17647(v_104301, R6_104267);
if ((d_104305 < near15_104274)) {
continue;
}
double k_104306 = (num(F6_104270) / d_104305); Value cx_104307 = ({ const Value t246254[] = {({ Value t246255 = f17648(side8_104302, R6_104267); add(t246255, Value((num(side8_104302) * num(o_104303)))); }), Value(d_104305)}; call(X_104268, undefined, t246254, uint32_t(2)); }); Value y_104308 = ({ const Value t246256[] = {Value(d_104305)}; call(Y_104269, undefined, t246256, uint32_t(1)); }); double W9_104309 = ((num(H7_104304) * (truthy(get(n3_104271, NM(3620), SITE(156476))) ? 0.24 : 0.36)) * k_104306);
if (truthy(get(n3_104271, NM(3620), SITE(156477)))) {
{
(void)({ const Value t246257 = x_104266; ({ const Value t246258[] = {Value((num(cx_104307) - W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.1) * k_104306)))}; invoke(t246257, NM(326), SITE(156478), t246258, uint32_t(2)); }); });
(void)({ const Value t246259 = x_104266; ({ const Value t246260[] = {cx_104307, add(y_104308, Value((num(H7_104304) * k_104306)))}; invoke(t246259, NM(276), SITE(156479), t246260, uint32_t(2)); }); });
(void)({ const Value t246261 = x_104266; ({ const Value t246262[] = {add(cx_104307, Value(W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.1) * k_104306)))}; invoke(t246261, NM(276), SITE(156480), t246262, uint32_t(2)); }); });
(void)({ const Value t246263 = x_104266; invoke(t246263, NM(277), SITE(156481), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t246264 = x_104266; ({ const Value t246265[] = {Value((num(cx_104307) - (W9_104309 * 0.14))), y_104308}; invoke(t246264, NM(326), SITE(156482), t246265, uint32_t(2)); }); });
(void)({ const Value t246266 = x_104266; ({ const Value t246267[] = {Value((num(cx_104307) - W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.5) * k_104306)))}; invoke(t246266, NM(276), SITE(156483), t246267, uint32_t(2)); }); });
(void)({ const Value t246268 = x_104266; ({ const Value t246269[] = {Value((num(cx_104307) - (W9_104309 * 0.5))), add(y_104308, Value(((num(H7_104304) * 0.94) * k_104306)))}; invoke(t246268, NM(276), SITE(156484), t246269, uint32_t(2)); }); });
(void)({ const Value t246270 = x_104266; ({ const Value t246271[] = {add(cx_104307, Value((W9_104309 * 0.5))), add(y_104308, Value((num(H7_104304) * k_104306)))}; invoke(t246270, NM(276), SITE(156485), t246271, uint32_t(2)); }); });
(void)({ const Value t246272 = x_104266; ({ const Value t246273[] = {add(cx_104307, Value(W9_104309)), add(y_104308, Value(((num(H7_104304) * 0.55) * k_104306)))}; invoke(t246272, NM(276), SITE(156486), t246273, uint32_t(2)); }); });
(void)({ const Value t246274 = x_104266; ({ const Value t246275[] = {add(cx_104307, Value((W9_104309 * 0.14))), y_104308}; invoke(t246274, NM(276), SITE(156487), t246275, uint32_t(2)); }); });
(void)({ const Value t246276 = x_104266; invoke(t246276, NM(277), SITE(156488), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t246277 = x_104266; invoke(t246277, NM(204), SITE(156489), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t246278 = less(get(R6_104267, NM(65), SITE(156490)), Value(0.12), 1); !t246278 ? Value(t246278) : lengthOf(get(n3_104271, NM(197), SITE(156491)), SITE(156492)); }))) {
for (Walk t246279(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t246279.next();) { const Value t246280 = listOf(t246279.now()); Value r4_104310 = element(t246280, 0.0); Value a2_104311 = element(t246280, 1.0);
{
(void)({ const Value t246282 = ({ const Value t246281[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104311) * Jmin(1.0, (num(get(R6_104267, NM(65), SITE(156493))) * 1.4))))}; call(G.css6_4935, undefined, t246281, uint32_t(2)); }); set(x_104266, NM(27), t246282, SITE(156494)); t246282; });
(void)({ const Value t246283 = x_104266; invoke(t246283, NM(119), SITE(156495), nullptr, uint32_t(0)); });
for (Walk t246284(get(n3_104271, NM(197), SITE(156496))); t246284.next();) { Value v_104312 = t246284.now();
{
double d_104313 = f17647(v_104312, R6_104267);
if (((d_104313 < near15_104274) || (less(r4_104310, Value(0.3), 1) && (d_104313 > 70.0)))) {
continue;
}
for (Walk t246285(listed({Value((-1.0)), Value(1.0)})); t246285.next();) { Value side8_104314 = t246285.now();
{
Value cx_104315 = ({ const Value t246286[] = {({ Value t246287 = f17648(side8_104314, R6_104267); add(t246287, Value((num(side8_104314) * 1.2))); }), Value(d_104313)}; call(X_104268, undefined, t246286, uint32_t(2)); }); Value y_104316 = ({ Value t246289 = ({ const Value t246288[] = {Value(d_104313)}; call(Y_104269, undefined, t246288, uint32_t(1)); }); add(t246289, Value(((8.0 * num(F6_104270)) / d_104313))); }); double q2_104317 = Jmax(0.07, ((num(r4_104310) * num(F6_104270)) / d_104313));
(void)({ const Value t246290 = x_104266; ({ const Value t246291[] = {add(cx_104315, Value(q2_104317)), y_104316}; invoke(t246290, NM(326), SITE(156497), t246291, uint32_t(2)); }); });
(void)({ const Value t246292 = x_104266; ({ const Value t246293[] = {cx_104315, y_104316, Value(q2_104317), Value(0.0), Value(7.0)}; invoke(t246292, NM(275), SITE(156498), t246293, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t246294 = x_104266; invoke(t246294, NM(204), SITE(156499), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// matrix 148688
Value w17675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104370 = c[0]; 
double k__104371 = ({ double t246482 = (0.3 * num(({ const Value t246480 = get(L5_104370, NM(863), SITE(156673)); truthy(t246480) ? t246480 : Value(0.0); }))); (t246482 * (1.0 - (0.8 * num(({ const Value t246481 = get(L5_104370, NM(145), SITE(156674)); truthy(t246481) ? t246481 : Value(0.0); }))))); }); Value S44_104372 = (truthy(get(L5_104370, NM(524), SITE(156678))) ? ({ const Value t246483 = get(L5_104370, NM(579), SITE(156675)); ({ const Value t246484[] = {Value(function(w17676, "", 2, {L5_104370}, 2))}; invoke(t246483, NM(16), SITE(156676), t246484, uint32_t(1)); }); }) : get(L5_104370, NM(579), SITE(156677))); Value z_104374 = f17677(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104370, k__104371, S44_104372); Value m3_104375 = ({ const Value t246486 = self; Value t246485 = get(t246486, NM(66), SITE(156679)); if (!truthy(t246485)) { t246485 = ({ const Value t246487[] = {Value(16.0)}; construct(global(NM(205), SITE(156681)), t246487, uint32_t(1)); }); set(t246486, NM(66), t246485, SITE(156680)); } t246485; });
(void)({ const Value t246488 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t246489[] = {Value(function(w17679, "", 2, {z_104374, m3_104375, L5_104370, Value(k__104371), S44_104372}, 2))}; invoke(t246488, NM(21), SITE(156682), t246489, uint32_t(1)); }); });
{ double k_104385 = 0.0;
for (; (k_104385 < 3.0); (k_104385 = (k_104385 + 1.0))) {
(void)({ double t246492 = (12.0 + k_104385); ({ const double t246491 = (num(element(z_104374, k_104385)) / 255.0); put(m3_104375, Value(t246492), Value(t246491)); t246491; }); });
} }
(void)({ const double t246493 = 1.0; put(m3_104375, Value(15.0), Value(t246493)); t246493; });
return m3_104375;
}
// function 149125
Value w17723(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104478 = c.fn->held_()[0]; const Value lit8_104522 = c.fn->held_()[1];   
return f4345(self, st6_104478, lit8_104522);
}
// put7 149393
Value w17749(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_104786 = c.fn->held_()[0]; const double sx_104788 = num(c.fn->held_()[1]); const double cx_104787 = num(c.fn->held_()[2]); const Value c2_104791 = c.fn->held_()[3];  Value z_104793 = c[0]; Value o_104794 = c[1]; Value y_104795 = c[2]; Value r4_104796 = c[3]; Value a2_104797 = c[4]; 
return ({ const Value t247998 = self; ({ const Value t247999[] = {listed({({ Value t248001 = ({ Value t248000 = element(e_104786, 0.0); add(t248000, Value((sx_104788 * num(z_104793)))); }); add(t248001, Value((cx_104787 * num(o_104794)))); }), y_104795, Value(({ double t248003 = ({ Value t248002 = element(e_104786, 2.0); (num(t248002) - (cx_104787 * num(z_104793))); }); (t248003 + (sx_104788 * num(o_104794))); }))}), r4_104796, c2_104791, a2_104797, listed({Value(0.0), Value(0.0)})}; invoke(t247998, NM(1044), SITE(158090), t247999, uint32_t(5)); }); });
}
// out10 149908
Value f17813(Value v_105216, Value L5_105195) { 
return ({ const Value t248789 = L5_105195; ({ const Value t248790[] = {v_105216}; invoke(t248789, NM(193), SITE(158699), t248790, uint32_t(1)); }); });
}
Value w17813(const Call& c) { (void)c; const Value L5_105195 = c.fn->held_()[0]; return Value(f17813(c[0], L5_105195)); }
// billow2 151964
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106045 = c[0]; Value n3_106046 = c[1]; Value t250701 = c[2]; if (t250701.undef()) t250701 = element(element(G.SM_4566, ty_106045), 0.0); Value col_106047 = t250701; 
Value kind3_106048 = add(Value((num(ty_106045) * 4.0)), n3_106046); Value key7_106049 = add(kind3_106048, col_106047);
if (isIn(key7_106049, G.BILLOWS_5074)) {
return element(G.BILLOWS_5074, key7_106049);
}
if (((G.held4_5075 = (G.held4_5075 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5074 = Value(object()));
(void)(G.held4_5075 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t250702 = null; put(G.BILLOWS_5074, key7_106049, t250702); t250702; });
}
Value c2_106050 = ({ const Value t250703 = global(NM(5), SITE(160211)); ({ const Value t250704[] = {TX(19)}; invoke(t250703, NM(41), SITE(160212), t250704, uint32_t(1)); }); }); Value g_106051 = ({ const Value t250705 = c2_106050; ({ const Value t250706[] = {TX(20)}; invoke(t250705, NM(43), SITE(160213), t250706, uint32_t(1)); }); }); Value h4_106052 = ({ const Value t250707[] = {({ const Value t250708 = col_106047; ({ const Value t250709[] = {Value(1.0)}; invoke(t250708, NM(74), SITE(160215), t250709, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(160214)), undefined, t250707, uint32_t(2)); }); Value rgb12_106053 = listed({Value(double(i32(num(h4_106052)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106052)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106052)) & i32(255.0)))});
(void)({ const double t250711 = ({ const double t250710 = 96.0; set(c2_106050, NM(42), Value(t250710), SITE(160216)); t250710; }); set(c2_106050, NM(29), Value(t250711), SITE(160217)); t250711; });
Box* q2_106054 = box(Value(((num(kind3_106048) * 7.13) + 1.0)));

{ double i_106056 = 0.0;
for (; (i_106056 < 9.0); (i_106056 = (i_106056 + 1.0))) {
{
double a2_106057 = ({ double t250713 = (i_106056 * 2.4); (t250713 + f17955(q2_106054)); }); double d_106058 = (truthy(i_106056) ? (12.0 + (13.0 * f17955(q2_106054))) : 0.0); double X_106059 = (48.0 + (std::cos(a2_106057) * d_106058)); double Y_106060 = (48.0 + (std::sin(a2_106057) * d_106058)); double R6_106061 = (truthy(i_106056) ? (13.0 + (9.0 * f17955(q2_106054))) : 27.0); double up6_106062 = (1.0 + (0.14 * (f17955(q2_106054) - 0.5))); Value G22_106063 = ({ const Value t250714 = g_106051; ({ const Value t250715[] = {Value(X_106059), Value(Y_106060), Value(0.0), Value(X_106059), Value(Y_106060), Value(R6_106061)}; invoke(t250714, NM(44), SITE(160218), t250715, uint32_t(6)); }); }); Value t_106064 = ({ const Value t250718 = ({ const Value t250716 = rgb12_106053; ({ const Value t250717[] = {Value(function(w17956, "", 1, {Value(up6_106062)}, 2))}; invoke(t250716, NM(16), SITE(160219), t250717, uint32_t(1)); }); }); invoke(t250718, NM(17), SITE(160220), nullptr, uint32_t(0)); });
for (Walk t250719(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t250719.next();) { const Value t250720 = listOf(t250719.now()); Value p_106066 = element(t250720, 0.0); Value o_106067 = element(t250720, 1.0);
(void)({ const Value t250721 = G22_106063; ({ const Value t250722[] = {p_106066, glue({TX(218), t_106064, TX(1), o_106067, TX(22)})}; invoke(t250721, NM(45), SITE(160221), t250722, uint32_t(2)); }); });
}
(void)({ const Value t250723 = G22_106063; set(g_106051, NM(27), t250723, SITE(160222)); t250723; });
(void)({ const Value t250724 = g_106051; ({ const Value t250725[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t250724, NM(46), SITE(160223), t250725, uint32_t(4)); }); });
}
} }
return ({ const Value t250726 = c2_106050; put(G.BILLOWS_5074, key7_106049, t250726); t250726; });
}
// crush 154160
Value w18093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107147 = c[0]; 
Value f3_107148 = get(get(self, NM(124), SITE(163359)), NM(1990), SITE(163360));
if (truthy(({ const bool t254261 = less(f3_107148, Value(0.01), 0); t254261 ? Value(t254261) : get(sh4_107147, NM(212), SITE(163361)); }))) {
return null;
}
double nose2_107149 = ((-num(get(sh4_107147, NM(85), SITE(163362)))) / 2.0); double l_107150 = ({ double t254262 = (num(get(sh4_107147, NM(85), SITE(163363))) * 0.27); Jmax(t254262, (num(f3_107148) * 1.6)); }); Value o_107151 = ({ const Value t254264 = self; Value t254263 = get(t254264, NM(1761), SITE(163364)); if (!truthy(t254263)) { t254263 = made(SHAPE(1647), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t254264, NM(1761), t254263, SITE(163365)); } t254263; });
(void)({ const double t254265 = (nose2_107149 + l_107150); put(get(o_107151, NM(60), SITE(163366)), Value(0.0), Value(t254265)); t254265; });
(void)({ const Value t254266 = f3_107148; put(get(o_107151, NM(60), SITE(163367)), Value(1.0), t254266); t254266; });
(void)({ Value t254268 = get(o_107151, NM(60), SITE(163369)); ({ const double t254267 = (num(element(get(self, NM(492), SITE(163368)), 5.0)) * 9.0); put(t254268, Value(2.0), Value(t254267)); t254267; }); });
(void)({ Value t254270 = get(o_107151, NM(60), SITE(163371)); ({ const Value t254269 = get(self, NM(441), SITE(163370)); put(t254270, Value(3.0), t254269); t254269; }); });
(void)({ Value t254277 = get(o_107151, NM(129), SITE(163377)); ({ const Value t254276 = (truthy(({ Value t254274; t254274 = ({ const Value t254275 = get(sh4_107147, NM(236), SITE(163375)); if (t254275.none()) goto L254273; lengthOf(t254275, SITE(163376)); }); L254273: t254274; })) ? ({ const Value t254271 = global(NM(14), SITE(163372)); ({ Arr* t254272 = array(1); spread(t254272, get(sh4_107147, NM(236), SITE(163373))); const Value t254272r = invoke(t254271, NM(134), SITE(163374), t254272->a, uint32_t(t254272->n)); keep(t254272); t254272r; }); }) : Value((nose2_107149 + 0.8))); put(t254277, Value(0.0), t254276); t254276; }); });
(void)({ Value t254279 = get(o_107151, NM(129), SITE(163380)); ({ const Value t254278 = get(get(self, NM(186), SITE(163378)), NM(61), SITE(163379)); put(t254279, Value(1.0), t254278); t254278; }); });
(void)({ const double t254280 = nose2_107149; put(get(o_107151, NM(129), SITE(163381)), Value(2.0), Value(t254280)); t254280; });
(void)({ Value t254282 = get(o_107151, NM(129), SITE(163383)); ({ const Value t254281 = get(sh4_107147, NM(140), SITE(163382)); put(t254282, Value(3.0), t254281); t254281; }); });
return o_107151;
}
// draw 154967
Value w18178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107617 = c[0]; Value rival_107618 = c[1]; Value dt_107619 = c[2]; 
(void)({ const Value t255405 = get(self, NM(103), SITE(164476)); ({ const Value t255406[] = {Value(!truthy(({ Value t255408; t255408 = ({ const Value t255409 = get(self, NM(1595), SITE(164477)); if (t255409.none()) goto L255407; get(t255409, NM(280), SITE(164478)); }); L255407: t255408; })))}; invoke(t255405, NM(2638), SITE(164479), t255406, uint32_t(1)); }); });
{ Finally fin_255410([&] {
(void)({ const Value t255411 = get(self, NM(103), SITE(164480)); invoke(t255411, NM(101), SITE(164481), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t255412 = self; ({ const Value t255413[] = {t_107617, rival_107618, dt_107619}; invoke(t255412, NM(193), SITE(164482), t255413, uint32_t(3)); }); });
}
}
return undefined;
}
// map 154985
Value w18180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_107637 = c.fn->held_()[0]; const bool over25_107633 = truthy(c.fn->held_()[1]); const double mapH_107634 = num(c.fn->held_()[2]); const Value h4_107625 = c.fn->held_()[3]; const double crown3_107638 = num(c.fn->held_()[4]); const Value menu_107635 = c.fn->held_()[5]; const Value wide4_107631 = c.fn->held_()[6]; const Value t_107620 = c.fn->held_()[7]; const Value x_107623 = c.fn->held_()[8]; const Value w_107624 = c.fn->held_()[9]; const Value f3_107630 = c.fn->held_()[10]; const Value rival_107621 = c.fn->held_()[11]; const Value end2_107628 = c.fn->held_()[12]; const Value FIN_107627 = c.fn->held_()[13]; const Value side8_107639 = c.fn->held_()[14];   
Value B14_107677 = get(get(global(NM(5), SITE(164913)), NM(6), SITE(164914)), NM(18), SITE(164915)); Value tight2_107678 = ({ const Value t255794 = ({ const Value t255793 = ({ const Value t255792 = ({ const Value t255788 = roof6_107637; truthy(t255788) ? t255788 : Value(((over25_107633 && (mapH_107634 > 0.0)) && equal(({ Value t255785; t255785 = get(({ const Value t255786 = self; const Value t255787 = get(t255786, NM(3851), SITE(164916)); if (t255787.none()) goto L255784; call(t255787, t255786, nullptr, uint32_t(0)); }), NM(1456), SITE(164917)); L255784: t255785; }), Value(1.0)))); }); !truthy(t255792) ? t255792 : Value(!!truthy(({ Value t255790; t255790 = ({ const Value t255791 = get(self, NM(1595), SITE(164918)); if (t255791.none()) goto L255789; get(t255791, NM(2630), SITE(164919)); }); L255789: t255790; }))); }); !truthy(t255793) ? t255793 : Value(((num(get(get(self, NM(1595), SITE(164920)), NM(579), SITE(164921))) * num(h4_107625)) < ((crown3_107638 + mapH_107634) + 40.0))); }); set(self, NM(2697), t255794, SITE(164922)); t255794; });
if (!equal(({ const Value t255795 = B14_107677; ({ const Value t255796[] = {TX(4804)}; invoke(t255795, NM(2082), SITE(164923), t255796, uint32_t(1)); }); }), tight2_107678)) {
(void)({ const Value t255797 = B14_107677; ({ const Value t255798[] = {TX(4804), tight2_107678}; invoke(t255797, NM(19), SITE(164924), t255798, uint32_t(2)); }); });
}
if (truthy(({ const Value t255813 = roof6_107637; !truthy(t255813) ? t255813 : ({ const Value t255812 = ({ const Value t255803 = ({ const Value t255799 = B14_107677; ({ const Value t255800[] = {TX(5356)}; invoke(t255799, NM(2082), SITE(164925), t255800, uint32_t(1)); }); }); truthy(t255803) ? t255803 : ({ const Value t255801 = B14_107677; ({ const Value t255802[] = {TX(14091)}; invoke(t255801, NM(2082), SITE(164926), t255802, uint32_t(1)); }); }); }); truthy(t255812) ? t255812 : ({ const bool t255811 = !truthy(({ const Value t255804 = B14_107677; ({ const Value t255805[] = {TX(5196)}; invoke(t255804, NM(2082), SITE(164927), t255805, uint32_t(1)); }); })); !t255811 ? Value(t255811) : ({ const bool t255810 = !truthy(({ const Value t255806 = B14_107677; ({ const Value t255807[] = {TX(5049)}; invoke(t255806, NM(2082), SITE(164928), t255807, uint32_t(1)); }); })); t255810 ? Value(t255810) : ({ const Value t255808 = B14_107677; ({ const Value t255809[] = {TX(5048)}; invoke(t255808, NM(2082), SITE(164929), t255809, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t255820 = ({ const bool t255815 = !truthy(menu_107635); !t255815 ? Value(t255815) : ({ const Value t255814[] = {TX(3297)}; call(G.shows_81, undefined, t255814, uint32_t(1)); }); }); !truthy(t255820) ? t255820 : Value(!truthy(({ const Value t255819 = ({ const bool t255818 = (!truthy(wide4_107631) && !less(get(t_107620, NM(1912), SITE(164930)), Value(0.0), 1)); !t255818 ? Value(t255818) : ({ const Value t255816 = get(get(global(NM(5), SITE(164931)), NM(6), SITE(164932)), NM(18), SITE(164933)); ({ const Value t255817[] = {TX(5117)}; invoke(t255816, NM(2082), SITE(164934), t255817, uint32_t(1)); }); }); }); !truthy(t255819) ? t255819 : call(G.speaks_5110, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t255821 = x_107623; invoke(t255821, NM(35), SITE(164935), nullptr, uint32_t(0)); });
double l_107680 = (truthy(wide4_107631) ? (num(w_107624) * 0.15) : (truthy(tight2_107678) ? 190.0 : ({ double t255822 = (num(get(f3_107630, NM(117), SITE(164936))) - 6.0); (t255822 + (truthy(roof6_107637) ? 42.0 : 0.0)); }))); double r4_107681 = (truthy(wide4_107631) ? ({ double t255826 = (num(w_107624) * 0.215); Jmax(t255826, num(add(({ double t255825 = (num(w_107624) - num(get(f3_107630, NM(359), SITE(164937)))); add(Value(t255825), ({ const Value t255823 = self; ({ const Value t255824[] = {x_107623, rival_107621}; invoke(t255823, NM(2238), SITE(164938), t255824, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t255827 = (num(get(f3_107630, NM(61), SITE(164939))) - 6.0); (t255827 + (truthy(roof6_107637) ? 42.0 : 0.0)); }));
(void)({ const Value t255828 = x_107623; ({ const Value t255829[] = {Value(l_107680), Value((crown3_107638 + (over25_107633 ? 4.0 : 0.0)))}; invoke(t255828, NM(187), SITE(164940), t255829, uint32_t(2)); }); });
if (truthy(tight2_107678)) {
{
(void)({ const Value t255830 = TX(14092); set(x_107623, NM(27), t255830, SITE(164941)); t255830; });
(void)({ const Value t255831 = x_107623; invoke(t255831, NM(119), SITE(164942), nullptr, uint32_t(0)); });
(void)({ const Value t255832 = x_107623; ({ const Value t255833[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_107624) - l_107680) - r4_107681) + 4.0)), Value(36.0), Value(7.0)}; invoke(t255832, NM(1626), SITE(164943), t255833, uint32_t(5)); }); });
(void)({ const Value t255834 = x_107623; invoke(t255834, NM(204), SITE(164944), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255835 = self; ({ const Value t255836[] = {x_107623, Value(((num(w_107624) - l_107680) - r4_107681)), Value((truthy(wide4_107631) ? 42.0 : mapH_107634)), end2_107628, FIN_107627, t_107620, rival_107621, ({ const Value t255837 = wide4_107631; truthy(t255837) ? t255837 : Value(over25_107633); }), tight2_107678}; invoke(t255835, NM(16), SITE(164945), t255836, uint32_t(9)); }); });
(void)({ const Value t255838 = x_107623; invoke(t255838, NM(40), SITE(164946), nullptr, uint32_t(0)); });
}
}
double down5_107679 = (less(w_107624, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t255854 = G.HUD_71; ({ const double t255853 = (truthy(({ const Value t255852 = ({ const Value t255847 = ({ const Value t255846 = ({ const Value t255845 = wide4_107631; !truthy(t255845) ? t255845 : Value(!truthy(get(f3_107630, NM(260), SITE(164954)))); }); !truthy(t255846) ? t255846 : Value(!!truthy(get(self, NM(1849), SITE(164955)))); }); !truthy(t255847) ? t255847 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t255852) ? t255852 : Value(equal(({ Value t255849; t255849 = get(({ const Value t255850 = self; const Value t255851 = get(t255850, NM(3851), SITE(164956)); if (t255851.none()) goto L255848; call(t255851, t255850, nullptr, uint32_t(0)); }), NM(1456), SITE(164957)); L255848: t255849; }), Value(0.0))); })) ? Jround(({ double t255844 = (num(w_107624) * (truthy(({ const Value t255842 = get(get(global(NM(5), SITE(164949)), NM(6), SITE(164950)), NM(18), SITE(164951)); ({ const Value t255843[] = {TX(5119)}; invoke(t255842, NM(2082), SITE(164952), t255843, uint32_t(1)); }); })) ? (less(w_107624, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t255841 = less(w_107624, Value(700.0), 0); !t255841 ? Value(t255841) : ({ const Value t255839 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255840[] = {get(self, NM(495), SITE(164947))}; invoke(t255839, NM(443), SITE(164948), t255840, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t255844 - num(get(f3_107630, NM(3854), SITE(164953)))); })) : 0.0); set(t255854, NM(452), Value(t255853), SITE(164958)); t255853; }); });
(void)({ Value t255860 = G.HUD_71; ({ const Value t255859 = ({ const bool t255858 = less(get(G.HUD_71, NM(452), SITE(164959)), Value(0.0), 1); t255858 ? Value(t255858) : ({ const Value t255857 = ({ const Value t255856 = ({ const Value t255855 = wide4_107631; !truthy(t255855) ? t255855 : Value(!truthy(get(f3_107630, NM(260), SITE(164960)))); }); !truthy(t255856) ? t255856 : Value(!truthy(get(self, NM(1849), SITE(164961)))); }); !truthy(t255857) ? t255857 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t255860, NM(2454), t255859, SITE(164962)); t255859; }); });
(void)({ Value t255862 = G.HUD_71; ({ const Value t255861 = get(G.HUD_71, NM(452), SITE(164963)); set(t255862, NM(673), t255861, SITE(164964)); t255861; }); });
if (truthy(({ const Value t255864 = ({ const Value t255863 = get(G.HUD_71, NM(2454), SITE(164965)); !truthy(t255863) ? t255863 : Value(less(get(G.HUD_71, NM(551), SITE(164966)), Value(3.0), 0)); }); !truthy(t255864) ? t255864 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_107682 = listed({listed({TX(5454), get(t_107620, NM(2000), SITE(164967))}), listed({TX(5455), get(t_107620, NM(2007), SITE(164968))})}); double y_107683 = ({ double t255865 = (num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164969)))); (t255865 - (truthy(side8_107639) ? (down5_107679 + 62.0) : 34.0)); }); Value l_107684 = (truthy(side8_107639) ? Value(({ double t255866 = (num(w_107624) - num(get(f3_107630, NM(61), SITE(164970)))); (t255866 - G.BIG_65); })) : get(f3_107630, NM(117), SITE(164971)));
(void)({ const Value t255867 = x_107623; invoke(t255867, NM(35), SITE(164972), nullptr, uint32_t(0)); });
(void)({ const Value t255868 = TX(2070); set(x_107623, NM(37), t255868, SITE(164973)); t255868; });
(void)({ const double t255869 = 4.0; set(x_107623, NM(25), Value(t255869), SITE(164974)); t255869; });
for (Walk t255870(({ const Value t255873 = q2_107682; invoke(t255873, NM(71), SITE(164975), nullptr, uint32_t(0)); })); t255870.next();) { const Value t255871 = listOf(t255870.now()); Value i_107685 = element(t255871, 0.0); const Value t255872 = listOf(element(t255871, 1.0)); Value n3_107686 = element(t255872, 0.0); Value v_107687 = element(t255872, 1.0);
if (less(v_107687, Value(99.5), 0)) {
(void)({ const Value t255874 = self; ({ const Value t255875[] = {x_107623, n3_107686, ({ Value t255876 = add(l_107684, Value(2.0)); add(t255876, Value((num(i_107685) * 36.0))); }), Value(y_107683), Value(28.0), v_107687}; invoke(t255874, NM(504), SITE(164976), t255875, uint32_t(6)); }); });
}
}
(void)({ const Value t255877 = x_107623; invoke(t255877, NM(40), SITE(164977), nullptr, uint32_t(0)); });
}
}
{
Value hid_107688 = ({ const Value t255885 = ({ const Value t255878 = get(get(global(NM(5), SITE(164978)), NM(6), SITE(164979)), NM(18), SITE(164980)); ({ const Value t255879[] = {TX(5117)}; invoke(t255878, NM(2082), SITE(164981), t255879, uint32_t(1)); }); }); !truthy(t255885) ? t255885 : Value(!!truthy(({ Value t255881; t255881 = ({ const Value t255882 = get(self, NM(1595), SITE(164982)); if (t255882.none()) goto L255880; ({ const Value t255883[] = {get(f3_107630, NM(117), SITE(164983)), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164984)))) - 2.0)), Value((num(({ Value t255884 = get(f3_107630, NM(117), SITE(164985)); add(t255884, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164986)))) + 30.0))}; invoke(t255882, NM(176), SITE(164987), t255883, uint32_t(4)); }); }); L255880: t255881; }))); });
if (truthy(({ const Value t255887 = ({ const Value t255886 = wide4_107631; !truthy(t255886) ? t255886 : Value(less(get(G.HUD_71, NM(551), SITE(164988)), Value(3.0), 0)); }); !truthy(t255887) ? t255887 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_107689 = ({ const Value t255890 = hid_107688; !truthy(t255890) ? t255890 : ({ const Value t255888 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255889[] = {get(self, NM(495), SITE(164989))}; invoke(t255888, NM(443), SITE(164990), t255889, uint32_t(1)); }); }); }); Value l_107690 = (truthy(hid_107688) ? add(({ const Value t255891 = get(self, NM(1595), SITE(164991)); ({ const Value t255892[] = {get(f3_107630, NM(117), SITE(164992)), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164993)))) - 40.0)), Value((num(w_107624) - num(get(f3_107630, NM(61), SITE(164994))))), Value(((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164995)))) - 2.0))}; invoke(t255891, NM(735), SITE(164996), t255892, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_107639) ? Value(({ double t255893 = (num(w_107624) - num(get(f3_107630, NM(61), SITE(164997)))); (t255893 - G.BIG_65); })) : get(f3_107630, NM(117), SITE(164998)))); double y_107691 = ({ double t255894 = (num(h4_107625) - num(get(f3_107630, NM(3855), SITE(164999)))); (t255894 + (truthy(hid_107688) ? (-8.0) : (truthy(side8_107639) ? (-down5_107679) : 28.0))); });
(void)({ const double t255901 = ({ double t255900 = ((num(h4_107625) - num(get(f3_107630, NM(3855), SITE(165000)))) - y_107691); (t255900 + (truthy(({ const Value t255899 = get(G.HUD_71, NM(2454), SITE(165008)); !truthy(t255899) ? t255899 : Value((less(get(t_107620, NM(2000), SITE(165009)), Value(99.5), 0) || less(get(t_107620, NM(2007), SITE(165010)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t255898 = ({ const bool t255895 = !truthy(get(G.HUD_71, NM(551), SITE(165003))); !t255895 ? Value(t255895) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t255898) ? t255898 : Value(!truthy(({ const Value t255896 = get(get(global(NM(5), SITE(165004)), NM(6), SITE(165005)), NM(18), SITE(165006)); ({ const Value t255897[] = {TX(5117)}; invoke(t255896, NM(2082), SITE(165007), t255897, uint32_t(1)); }); }))); })) ? ((less(get(t_107620, NM(2000), SITE(165001)), Value(99.5), 0) || less(get(t_107620, NM(2007), SITE(165002)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_107639) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t255901), SITE(165011)); t255901; });
if (!truthy(own9_107689)) {
(void)({ double t255905 = Jround(({ double t255903 = std::fabs(num(({ const Value t255902 = get(t_107620, NM(1991), SITE(165012)); truthy(t255902) ? t255902 : Value(0.0); }))); (t255903 * num(get(G.U_21, NM(152), SITE(165013)))); })); Value t255906 = get(G.U_21, NM(126), SITE(165014)); f6(x_107623, t_107620, t255905, t255906, l_107690, y_107691, Value((less(get(t_107620, NM(2620), SITE(165015)), Value(0.0), 1) && ({ Value t255904 = get(t_107620, NM(0), SITE(165016)); less(t255904, Value((num(get(t_107620, NM(2620), SITE(165017))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1137), SITE(165018)))) {
{
Value M7_107692 = ({ const Value t255910 = ({ const Value t255907[] = {get(self, NM(1137), SITE(165019)), t_107620, ({ const Value t255909 = self; Value t255908 = get(t255909, NM(780), SITE(165020)); if (!truthy(t255908)) { t255908 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t255909, NM(780), t255908, SITE(165021)); } t255908; })}; call(G.raced_94, undefined, t255907, uint32_t(3)); }); ({ const Value t255911[] = {Value(function(w18181, "", 3, {}, 2))}; invoke(t255910, NM(70), SITE(165022), t255911, uint32_t(1)); }); }); Value fuel2_107693 = (truthy(({ const Value t255918 = side8_107639; !truthy(t255918) ? t255918 : Value(equal(({ Value t255914; t255914 = ({ const Value t255917 = ({ const Value t255915 = M7_107692; ({ const Value t255916[] = {Value((-1.0))}; invoke(t255915, NM(81), SITE(165024), t255916, uint32_t(1)); }); }); if (t255917.none()) goto L255913; element(t255917, 0.0); }); L255913: t255914; }), TX(5198))); })) ? ({ const Value t255912 = M7_107692; invoke(t255912, NM(79), SITE(165023), nullptr, uint32_t(0)); }) : null); double cw_107694 = 56.0; double e_107695 = (num(w_107624) - num(get(f3_107630, NM(61), SITE(165025)))); Value l0_107696 = (truthy(side8_107639) ? Value((num(w_107624) * 0.614)) : (truthy(own9_107689) ? add(({ const Value t255919 = get(self, NM(1595), SITE(165026)); ({ const Value t255920[] = {get(f3_107630, NM(117), SITE(165027)), Value((y_107691 - 30.0)), Value(e_107695), Value((y_107691 + 2.0))}; invoke(t255919, NM(735), SITE(165028), t255920, uint32_t(4)); }); }), Value(8.0)) : add(add(l_107690, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t255921 = lengthOf(M7_107692, SITE(165029)); !truthy(t255921) ? t255921 : Value(less(Value(((e_107695 + 10.0) - (num(lengthOf(M7_107692, SITE(165030))) * cw_107694))), l0_107696, 0)); }))) {
(void)({ const Value t255922 = M7_107692; ({ const Value t255923[] = {Value(((less(lengthOf(M7_107692, SITE(165033)), Value(1.0), 1) && equal(element(({ const Value t255924 = M7_107692; ({ const Value t255925[] = {Value((-1.0))}; invoke(t255924, NM(81), SITE(165034), t255925, uint32_t(1)); }); }), 0.0), TX(5198))) ? (num(lengthOf(M7_107692, SITE(165031))) - 2.0) : (num(lengthOf(M7_107692, SITE(165032))) - 1.0))), Value(1.0)}; invoke(t255922, NM(526), SITE(165035), t255923, uint32_t(2)); }); });
}
if (truthy(({ const Value t255926 = lengthOf(M7_107692, SITE(165036)); truthy(t255926) ? t255926 : fuel2_107693; }))) {
{
(void)({ const Value t255927 = x_107623; invoke(t255927, NM(35), SITE(165037), nullptr, uint32_t(0)); });
(void)({ const Value t255928 = TX(2070); set(x_107623, NM(37), t255928, SITE(165038)); t255928; });
(void)({ const double t255929 = 5.0; set(x_107623, NM(25), Value(t255929), SITE(165039)); t255929; });
(void)({ const Value t255930 = M7_107692; ({ const Value t255931[] = {Value(function(w18182, "", 2, {x_107623, Value(e_107695), M7_107692, Value(cw_107694), side8_107639, h4_107625, f3_107630, Value(y_107691), own9_107689, self}, 2))}; invoke(t255930, NM(21), SITE(165040), t255931, uint32_t(1)); }); });
if (truthy(({ const Value t255933 = fuel2_107693; !truthy(t255933) ? t255933 : Value(({ double t255932 = (num(l_107690) - 58.0); (t255932 > (num(l0_107696) - 12.0)); })); }))) {
(void)({ const Value t255934[] = {x_107623, fuel2_107693, Value((num(l_107690) - 58.0)), Value(y_107691), Value(17.5), get(G.C_30, NM(211), SITE(165041))}; call(G.figure_105, undefined, t255934, uint32_t(6)); });
}
(void)({ const Value t255935 = x_107623; invoke(t255935, NM(40), SITE(165042), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// X 155040
double f18183(Value m3_107702, double eye5_107660, double k_107659) { 
return ((num(m3_107702) - eye5_107660) * k_107659);
}
Value w18183(const Call& c) { (void)c; const double eye5_107660 = num(c.fn->held_()[0]); const double k_107659 = num(c.fn->held_()[1]); return Value(f18183(c[0], eye5_107660, k_107659)); }
// foot 155307
Value w18188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107766 = c[0]; Value t_107767 = c[1]; Value w_107768 = c[2]; Value h4_107769 = c[3]; Value cab3_107770 = c[4]; Value shown3_107771 = c[5]; 
Value much2_107772 = get(G.HUD_71, NM(551), SITE(165257));
if (truthy(({ const Value t256172 = ({ const Value t256171 = ({ const Value t256170 = get(self, NM(1137), SITE(165258)); !truthy(t256170) ? t256170 : cab3_107770; }); !truthy(t256171) ? t256171 : much2_107772; }); !truthy(t256172) ? t256172 : get(G.HUD_71, NM(539), SITE(165259)); }))) {
{
Value i_107777 = get(self, NM(83), SITE(165260)); Value says_107778 = (equal(({ Value t256177; t256177 = ({ const Value t256178 = get(self, NM(2323), SITE(165263)); if (t256178.none()) goto L256176; get(t256178, NM(495), SITE(165264)); }); L256176: t256177; }), i_107777) ? get(self, NM(2323), SITE(165261)) : ({ const Value t256175 = ({ Obj* t256173 = object(2); t256173->put(NM(495), i_107777); copyInto(t256173, ({ const Value t256174[] = {i_107777}; call(G.saying_223, undefined, t256174, uint32_t(1)); })); Value{t256173}; }); set(self, NM(2323), t256175, SITE(165262)); t256175; })); Value R6_107779 = get(G.HUD_71, NM(617), SITE(165265)); Value f3_107780 = ({ const Value t256179 = self; invoke(t256179, NM(386), SITE(165266), nullptr, uint32_t(0)); }); Value run9_107781 = ({ const Value t256180[] = {get(self, NM(1137), SITE(165267)), t_107767, ({ const Value t256182 = self; Value t256181 = get(t256182, NM(780), SITE(165268)); if (!truthy(t256181)) { t256181 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256182, NM(780), t256181, SITE(165269)); } t256181; }), Value(1.0)}; call(G.raced_94, undefined, t256180, uint32_t(4)); }); Value dry6_107782 = (equal(element(({ const Value t256184 = run9_107781; ({ const Value t256185[] = {Value((-1.0))}; invoke(t256184, NM(81), SITE(165271), t256185, uint32_t(1)); }); }), 0.0), TX(5198)) ? listed({({ const Value t256183 = run9_107781; invoke(t256183, NM(79), SITE(165270), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t256187 = element(run9_107781, 0.0); ({ const Value t256186 = (truthy(get(R6_107779, NM(359), SITE(165272))) ? TX(5436) : TX(2846)); put(t256187, Value(0.0), t256186); t256186; }); });
Value shot2_107783 = ({ const Value t256189 = ({ const Value t256188 = get(R6_107779, NM(359), SITE(165273)); !truthy(t256188) ? t256188 : get(G.HUD_71, NM(2289), SITE(165274)); }); !truthy(t256189) ? t256189 : Value(!truthy(get(G.HUD_71, NM(147), SITE(165275)))); });
if (truthy(shot2_107783)) {
(void)({ const Value t256191 = ({ const Value t256190[] = {t_107767}; call(G.nitrous_84, undefined, t256190, uint32_t(1)); }); put(run9_107781, Value(0.0), t256191); t256191; });
}
Value L5_107784 = (truthy(get(R6_107779, NM(359), SITE(165289))) ? ({ Arr* t256192 = array(4); t256192->push(listed({TX(5457), ({ Value t256193 = (truthy(get(R6_107779, NM(1499), SITE(165276))) ? TX(5095) : TX(2973)); add(t256193, get(R6_107779, NM(359), SITE(165277))); }), TX(295), (truthy(get(R6_107779, NM(1499), SITE(165279))) ? get(G.C_30, NM(32), SITE(165278)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_107779, NM(359), SITE(165281)), SITE(165282)), Value(4.0), 1) ? get(R6_107779, NM(359), SITE(165280)) : TX(5458)))})); t256192->push(listed({TX(5452), get(R6_107779, NM(502), SITE(165283)), TX(2), get(G.C_30, NM(39), SITE(165284)), TX(14100)})); spread(t256192, dry6_107782); spread(t256192, (equal(much2_107772, Value(1.0)) ? run9_107781 : (truthy(shot2_107783) ? listed({element(run9_107781, 0.0)}) : Value(array())))); Value{t256192}; }) : ({ Arr* t256194 = array(3); t256194->push(element(run9_107781, 0.0)); spread(t256194, dry6_107782); spread(t256194, (truthy(get(R6_107779, NM(432), SITE(165288))) ? listed({listed({TX(5459), get(R6_107779, NM(432), SITE(165285)), TX(2), get(G.C_30, NM(39), SITE(165286)), get(R6_107779, NM(432), SITE(165287))})}) : Value(array()))); Value{t256194}; }));
(void)({ const Value t256195[] = {x_107766, w_107768, Value(((num(h4_107769) - num(get(f3_107780, NM(434), SITE(165290)))) - 60.0)), h4_107769, Value(0.35)}; call(G.dusk_102, undefined, t256195, uint32_t(5)); });
if (!truthy(({ const Value t256198 = shown3_107771; !truthy(t256198) ? t256198 : ({ const Value t256196 = get(get(global(NM(5), SITE(165291)), NM(6), SITE(165292)), NM(18), SITE(165293)); ({ const Value t256197[] = {TX(3015)}; invoke(t256196, NM(2082), SITE(165294), t256197, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t256199[] = {x_107766, t_107767, Value(14.0), Value((num(w_107768) - 14.0)), Value(((num(h4_107769) - num(get(f3_107780, NM(434), SITE(165295)))) - 10.0)), says_107778, L5_107784, Value(0.0), Value(0.0), Value(0.0), shown3_107771}; call(G.footing_99, undefined, t256199, uint32_t(11)); });
if (truthy(({ const Value t256200 = get(G.HUD_71, NM(147), SITE(165296)); !truthy(t256200) ? t256200 : Value(!truthy(shown3_107771)); }))) {
(void)({ const Value t256201[] = {x_107766, t_107767, Value(14.0), Value((num(w_107768) - 14.0)), Value(((num(h4_107769) - num(get(f3_107780, NM(434), SITE(165297)))) + 25.0)), get(self, NM(780), SITE(165298)), ({ Arr* t256202 = array(3); spread(t256202, get(says_107778, NM(112), SITE(165299))); t256202->push(TX(5435)); t256202->push(TX(3024)); Value{t256202}; })}; call(G.second_100, undefined, t256201, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t256208 = !truthy(get(self, NM(1137), SITE(165300))); t256208 ? Value(t256208) : (truthy(cab3_107770) ? ({ const bool t256206 = !truthy(much2_107772); t256206 ? Value(t256206) : ({ const Value t256205 = shown3_107771; !truthy(t256205) ? t256205 : ({ const Value t256203 = get(get(global(NM(5), SITE(165301)), NM(6), SITE(165302)), NM(18), SITE(165303)); ({ const Value t256204[] = {TX(3015)}; invoke(t256203, NM(2082), SITE(165304), t256204, uint32_t(1)); }); }); }); }) : ({ const Value t256207 = much2_107772; truthy(t256207) ? t256207 : shown3_107771; })); }))) {
return undefined;
}
double up6_107773 = ({ double t256209 = (truthy(get(self, NM(1849), SITE(165305))) ? 48.0 : 38.0); (t256209 + (34.0 * num(get(G.HUD_71, NM(1444), SITE(165306))))); }); Value q2_107774 = ({ const Value t256210 = x_107766; ({ const Value t256211[] = {Value(0.0), Value((num(h4_107769) - up6_107773)), Value(0.0), Value(({ double t256212 = (num(h4_107769) - 18.0); (t256212 - (16.0 * num(get(G.HUD_71, NM(1444), SITE(165307))))); }))}; invoke(t256210, NM(301), SITE(165308), t256211, uint32_t(4)); }); });
(void)({ const Value t256213 = q2_107774; ({ const Value t256214[] = {Value(0.0), TX(5445)}; invoke(t256213, NM(45), SITE(165309), t256214, uint32_t(2)); }); });
(void)({ const Value t256215 = q2_107774; ({ const Value t256216[] = {Value(1.0), TX(14101)}; invoke(t256215, NM(45), SITE(165310), t256216, uint32_t(2)); }); });
(void)({ const Value t256217 = q2_107774; set(x_107766, NM(27), t256217, SITE(165311)); t256217; });
(void)({ const Value t256218 = x_107766; ({ const Value t256219[] = {Value(0.0), Value((num(h4_107769) - up6_107773)), w_107768, Value(up6_107773)}; invoke(t256218, NM(46), SITE(165312), t256219, uint32_t(4)); }); });
Value X_107775 = add(({ const Value t256220[] = {x_107766, t_107767, Value(14.0), Value((num(h4_107769) - 9.0)), Value(less(w_107768, Value(400.0), 0)), cab3_107770}; call(G.bigSpeed_95, undefined, t256220, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_107771)) {
return undefined;
}
Value M7_107776 = ({ const Value t256224 = ({ const Value t256221[] = {get(self, NM(1137), SITE(165313)), t_107767, ({ const Value t256223 = self; Value t256222 = get(t256223, NM(780), SITE(165314)); if (!truthy(t256222)) { t256222 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256223, NM(780), t256222, SITE(165315)); } t256222; })}; call(G.raced_94, undefined, t256221, uint32_t(3)); }); ({ const Value t256225[] = {Value(function(w18189, "", 1, {cab3_107770}, 2))}; invoke(t256224, NM(70), SITE(165316), t256225, uint32_t(1)); }); });
(void)({ const Value t256226 = M7_107776; ({ const Value t256227[] = {Value(function(w18190, "", 2, {x_107766, X_107775, h4_107769}, 2))}; invoke(t256226, NM(21), SITE(165317), t256227, uint32_t(1)); }); });
return undefined;
}
// function 155635
Value w18213(const Call& c) { (void)c;     Value c2_107899 = c[0]; 
return Value(equal(get(get(c2_107899, NM(1266), SITE(165603)), NM(3861), SITE(165604)), Value(4.0)));
}
// set 155680
Value w18233(const Call& c) { Globals& G = *now_; (void)c;     Value k_107924 = c[0]; Value v_107925 = c[1]; 
return ({ const Value t256569[] = {add(({ const Value t256570[] = {get(G.D8_5145, NM(219), SITE(165639))}; call(G.pre_5141, undefined, t256570, uint32_t(1)); }), k_107924), v_107925}; call(G.write_5139, undefined, t256569, uint32_t(2)); });
}
// save 156133
Value w18300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3851), SITE(166236)), NM(3871), SITE(166237)), NM(2537), SITE(166238)), NM(2346), SITE(166239)))) {
(void)({ const Value t257158 = get(get(self, NM(3851), SITE(166240)), NM(1637), SITE(166241)); ({ const Value t257159[] = {add(TX(14247), get(self, NM(495), SITE(166242))), (truthy(get(get(get(get(self, NM(3851), SITE(166251)), NM(3871), SITE(166252)), NM(2537), SITE(166253)), NM(710), SITE(166254))) ? get(self, NM(174), SITE(166243)) : ({ Obj* t257160 = object(2); copyInto(t257160, get(self, NM(174), SITE(166244))); t257160->put(NM(710), ({ const Value t257163 = get(({ const Value t257161 = get(self, NM(3851), SITE(166245)); ({ const Value t257162[] = {get(self, NM(495), SITE(166246))}; invoke(t257161, NM(3893), SITE(166247), t257162, uint32_t(1)); }); }), NM(710), SITE(166248)); !t257163.none() ? t257163 : get(get(self, NM(174), SITE(166249)), NM(710), SITE(166250)); })); Value{t257160}; }))}; invoke(t257158, NM(76), SITE(166255), t257159, uint32_t(2)); }); });
} else {
(void)({ const Value t257164 = get(get(self, NM(3851), SITE(166256)), NM(1637), SITE(166257)); ({ const Value t257165[] = {add(TX(14247), get(self, NM(495), SITE(166258))), ({ Obj* t257166 = object(2); copyInto(t257166, ({ const Value t257167 = get(self, NM(3851), SITE(166259)); ({ const Value t257168[] = {get(self, NM(495), SITE(166260))}; invoke(t257167, NM(3893), SITE(166261), t257168, uint32_t(1)); }); })); t257166->put(NM(710), get(get(self, NM(174), SITE(166262)), NM(710), SITE(166263))); Value{t257166}; })}; invoke(t257164, NM(76), SITE(166264), t257165, uint32_t(2)); }); });
}
(void)({ const Value t257169 = get(self, NM(3851), SITE(166265)); invoke(t257169, NM(3873), SITE(166266), nullptr, uint32_t(0)); });
(void)({ const Value t257170 = self; invoke(t257170, NM(3872), SITE(166267), nullptr, uint32_t(0)); });
(void)({ const Value t257171[] = {get(self, NM(3894), SITE(166269))}; call(global(NM(1327), SITE(166268)), undefined, t257171, uint32_t(1)); });
(void)({ const Value t257173 = ({ const Value t257172[] = {Value(function(w18301, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(166270)), undefined, t257172, uint32_t(2)); }); set(self, NM(3894), t257173, SITE(166271)); t257173; });
return undefined;
}
// friend 156371
Value w18321(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t257277 = ({ const Value t257276 = G.N7_5174; !truthy(t257276) ? t257276 : get(G.N7_5174, NM(220), SITE(166374)); }); !truthy(t257277) ? t257277 : Value(equal(get(G.N7_5174, NM(1136), SITE(166375)), Value(5.0))); })) ? G.N7_5174 : null);
}
// function 157977
Value w18445(const Call& c) { (void)c;   const Value w_108753 = c.fn->held_()[0];  Value q2_108761 = c[0]; 
return Value(({ Value t258949 = get(q2_108761, NM(80), SITE(167931)); equal(t258949, get(w_108753, NM(1830), SITE(167932))); }));
}
// walking 158957
Value w18532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109012 = get(get(self, NM(3015), SITE(169214)), NM(3988), SITE(169215)); Value W9_109013 = get(self, NM(110), SITE(169216));
if (less(get(self, NM(2366), SITE(169217)), Value(0.0), 1)) {
return ({ const Value t260086 = self; invoke(t260086, NM(4007), SITE(169218), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260087 = get(get(self, NM(219), SITE(169219)), NM(1070), SITE(169220)); !truthy(t260087) ? t260087 : get(get(self, NM(219), SITE(169221)), NM(2059), SITE(169222)); }))) {
return (truthy(({ const Value t260094 = ({ const Value t260090 = get(self, NM(142), SITE(169224)); ({ const Value t260091[] = {Value(function(w18533, "", 1, {}, 2))}; invoke(t260090, NM(73), SITE(169225), t260091, uint32_t(1)); }); }); truthy(t260094) ? t260094 : ({ const Value t260092 = get(self, NM(1474), SITE(169226)); ({ const Value t260093[] = {Value(function(w18534, "", 1, {}, 2))}; invoke(t260092, NM(73), SITE(169227), t260093, uint32_t(1)); }); }); })) ? null : ({ const Value t260088 = self; ({ const Value t260089[] = {Value(0.7), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.35), Value(0.5)})}; invoke(t260088, NM(3997), SITE(169223), t260089, uint32_t(4)); }); }));
}
if (truthy(({ const Value t260095 = get(get(self, NM(219), SITE(169228)), NM(1318), SITE(169229)); truthy(t260095) ? t260095 : get(get(self, NM(219), SITE(169230)), NM(1160), SITE(169231)); }))) {
return ({ const Value t260096 = self; invoke(t260096, NM(4007), SITE(169232), nullptr, uint32_t(0)); });
}
(void)({ const Value t260097 = self; ({ const Value t260098[] = {Value(0.8), Value(1.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t260097, NM(3997), SITE(169233), t260098, uint32_t(4)); }); });
(void)({ const Value t260099 = self; ({ const Value t260100[] = {Value(0.7), Value(1.0), ((less(e_109012, Value(1.0), 1) && less(W9_109013, Value(0.4), 1)) ? listed({TX(14418), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(4.0)})}; invoke(t260099, NM(3997), SITE(169234), t260100, uint32_t(4)); }); });
(void)({ const Value t260101 = self; ({ const Value t260102[] = {Value((num(W9_109013) * 0.5)), Value(1.0), listed({TX(1672), TX(14408), TX(1399)}), made(SHAPE(2563), {Value((7.0 + (2.0 * num(({ const Value t260103 = self; invoke(t260103, NM(1383), SITE(169235), nullptr, uint32_t(0)); })))))})}; invoke(t260101, NM(3997), SITE(169236), t260102, uint32_t(4)); }); });
return undefined;
}
// function 159703
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109422 = c[0]; 
return Value(({ Value t262169 = ({ const Value t262166 = e_109422; ({ const Value t262167[] = {TX(14477), Value(1600.0)}; invoke(t262166, NM(2416), SITE(170716), t262167, uint32_t(2)); }); }); (num(t262169) * num(({ const Value t262168[] = {e_109422}; call(G.work_5329, undefined, t262168, uint32_t(1)); }))); }));
}
// function 159723
Value w18773(const Call& c) { Globals& G = *now_; (void)c;     Value e_109442 = c[0]; 
return Value((num(({ const Value t262332[] = {e_109442, TX(610), TX(14484), TX(2273)}; call(G.at16_5326, undefined, t262332, uint32_t(4)); })) * 0.7));
}
// function 159851
Value w18841(const Call& c) { (void)c;     Value e_109518 = c[0]; 
return Value((({ double t262613 = ({ Value t262610 = ({ const Value t262606 = e_109518; ({ const Value t262607[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262606, NM(81), SITE(170925), t262607, uint32_t(4)); }); }); (num(t262610) * num(({ const Value t262608 = e_109518; ({ const Value t262609[] = {Value((-2.0)), Value(3.0)}; invoke(t262608, NM(651), SITE(170926), t262609, uint32_t(2)); }); }))); }); (t262613 * num(add(({ const Value t262611 = e_109518; ({ const Value t262612[] = {Value(20.0), Value(170.0)}; invoke(t262611, NM(678), SITE(170927), t262612, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 159862
Value w18852(const Call& c) { (void)c;     Value e_109529 = c[0]; 
return Value(({ Value t262698 = ({ const Value t262694 = e_109529; ({ const Value t262695[] = {TX(600)}; invoke(t262694, NM(81), SITE(170964), t262695, uint32_t(1)); }); }); (num(t262698) * num(add(({ const Value t262696 = e_109529; ({ const Value t262697[] = {Value((-8.0)), Value(0.0)}; invoke(t262696, NM(651), SITE(170965), t262697, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 159899
Value w18886(const Call& c) { (void)c;     Value e_109563 = c[0]; 
return Value(({ double t262959 = ({ double t262958 = ({ Value t262955 = ({ const Value t262951 = e_109563; ({ const Value t262952[] = {TX(24), TX(13078), TX(179), TX(628), TX(2100), TX(1952), TX(492)}; invoke(t262951, NM(81), SITE(171107), t262952, uint32_t(7)); }); }); (num(t262955) * (truthy(({ const Value t262953 = e_109563; ({ const Value t262954[] = {TX(1949)}; invoke(t262953, NM(81), SITE(171108), t262954, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262958 * num(({ const Value t262956 = e_109563; ({ const Value t262957[] = {Value((-3.0)), Value(2.0)}; invoke(t262956, NM(651), SITE(171109), t262957, uint32_t(2)); }); }))); }); (t262959 * (truthy(get(e_109563, NM(1885), SITE(171110))) ? 0.5 : 1.4)); }));
}
// function 159925
Value w18911(const Call& c) { (void)c;     Value e_109588 = c[0]; 
return Value(({ Value t263108 = ({ const Value t263103 = e_109588; ({ const Value t263104[] = {TX(3653), TX(628), TX(492), TX(34), TX(496)}; invoke(t263103, NM(81), SITE(171193), t263104, uint32_t(5)); }); }); (num(t263108) * ({ double t263107 = ({ double t263106 = ({ double t263105 = (num(get(e_109588, NM(4063), SITE(171194))) * 2.0); (t263105 + (0.5 * num(get(e_109588, NM(576), SITE(171195))))); }); (t263106 + (0.7 * num(get(e_109588, NM(426), SITE(171196))))); }); (t263107 + (0.08 * num(get(e_109588, NM(607), SITE(171197))))); })); }));
}
// reply 162331
Value w19291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110783 = c[0]; Value t267486 = c[1]; if (t267486.undef()) t267486 = Value(0.5); Value chance_110784 = t267486; 
Value l_110785 = ({ const Value t267487 = global(NM(50), SITE(175036)); ({ const Value t267488[] = {get(self, NM(219), SITE(175037))}; invoke(t267487, NM(112), SITE(175038), t267488, uint32_t(1)); }); });
if (((less(lengthOf(l_110785, SITE(175039)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(175040)), NM(2503), SITE(175041)))) || ({ Value t267491 = ({ const Value t267489 = self; invoke(t267489, NM(1383), SITE(175042), nullptr, uint32_t(0)); }); less(t267491, Value((num(chance_110784) * num(element(({ Value t267490 = G.CHANCE_5388; element(t267490, get(get(self, NM(76), SITE(175043)), NM(2503), SITE(175044))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_110786 = get(self, NM(2389), SITE(175045)); Value who3_110787 = (equal(get(self, NM(425), SITE(175046)), o_110786) ? TX(1971) : o_110786); Value c2_110788 = ({ const Value t267492 = self; ({ const Value t267493[] = {who3_110787, g_110783}; invoke(t267492, NM(1128), SITE(175047), t267493, uint32_t(2)); }); });
return (truthy(c2_110788) ? ({ const Value t267494 = self; ({ const Value t267495[] = {listed({Value(0.18), c2_110788}), Value(false), who3_110787}; invoke(t267494, NM(1103), SITE(175048), t267495, uint32_t(3)); }); }) : Value(false));
}
// R6 162924
double f19346(Box* s2_110987) { 
return (num((s2_110987->v = Value(Jmod((num(s2_110987->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// lane3 164107
double f19459(Value d_111698) { 
return (less(d_111698, Value(2.0), 0) ? 0.0 : (less(d_111698, Value(5.0), 0) ? 1.0 : (less(d_111698, Value(10.0), 0) ? 2.0 : (less(d_111698, Value(17.0), 0) ? 3.0 : (less(d_111698, Value(30.0), 0) ? 4.0 : (less(d_111698, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 164201
Value w19470(const Call& c) { (void)c;     Value v_111776 = c[0]; 
return Value((num(v_111776) * 255.0));
}
// function 164391
Value w19498(const Call& c) { (void)c;   const Value c2_111896 = c.fn->held_()[0]; const Value finish2_111893 = c.fn->held_()[1]; const double m3_111913 = num(c.fn->held_()[2]); const double foot8_111912 = num(c.fn->held_()[3]); const Value box11_111897 = c.fn->held_()[4]; const Value K2_111895 = c.fn->held_()[5]; const Value s2_111899 = c.fn->held_()[6]; const Value k_111894 = c.fn->held_()[7];  const Value t270595 = listOf(c[0]); Value a2_111940 = element(t270595, 0.0); Value b_111941 = element(t270595, 1.0); Value i_111942 = c[1]; 
return (truthy(i_111942) ? ({ const Value t270596 = c2_111896; ({ Arr* t270597 = array(1); spread(t270597, f19496(a2_111940, b_111941, finish2_111893, m3_111913, foot8_111912, box11_111897, K2_111895, s2_111899, k_111894)); const Value t270597r = invoke(t270596, NM(276), SITE(177685), t270597->a, uint32_t(t270597->n)); keep(t270597); t270597r; }); }) : ({ const Value t270598 = c2_111896; ({ Arr* t270599 = array(1); spread(t270599, f19496(a2_111940, b_111941, finish2_111893, m3_111913, foot8_111912, box11_111897, K2_111895, s2_111899, k_111894)); const Value t270599r = invoke(t270598, NM(326), SITE(177686), t270599->a, uint32_t(t270599->n)); keep(t270599); t270599r; }); }));
}
// bk 164431
Value w19501(const Call& c) { (void)c;   const Value x_111951 = c.fn->held_()[0]; const Value m3_111953 = c.fn->held_()[1]; const Value y_111952 = c.fn->held_()[2];  Value a2_111966 = c[0]; Value b_111967 = c[1]; 
return listed({add(x_111951, Value((num(add(a2_111966, Value(0.3))) * num(m3_111953)))), Value((num(y_111952) - (num(b_111967) * num(m3_111953))))});
}
// FLAG 164755
Value w19536(const Call& c) { (void)c;     Value x_112107 = c[0]; Value X_112108 = c[1]; Value y_112109 = c[2]; Value t270832 = c[3]; if (t270832.undef()) t270832 = Value(1.0); Value s2_112110 = t270832; 
(void)({ const Value t270833 = TX(438); set(x_112107, NM(27), t270833, SITE(177856)); t270833; });
(void)({ const Value t270834 = x_112107; ({ const Value t270835[] = {Value((num(X_112108) - 0.6)), Value((num(y_112109) - (15.0 * num(s2_112110)))), Value(1.2), Value((15.0 * num(s2_112110)))}; invoke(t270834, NM(46), SITE(177857), t270835, uint32_t(4)); }); });
{ double i_112111 = 0.0;
for (; (i_112111 < 4.0); (i_112111 = (i_112111 + 1.0))) {
{ double j_112112 = 0.0;
for (; (j_112112 < 3.0); (j_112112 = (j_112112 + 1.0))) {
{
(void)({ const Value t270839 = (truthy(Jmod(({ double t270838 = i_112111; (t270838 + j_112112); }), 2.0)) ? TX(376) : TX(2892)); set(x_112107, NM(27), t270839, SITE(177858)); t270839; });
(void)({ const Value t270840 = x_112107; ({ const Value t270841[] = {Value(((num(X_112108) - (((4.0 - i_112111) * 2.6) * num(s2_112110))) - 0.6)), Value(({ double t270842 = (num(y_112109) - (15.0 * num(s2_112110))); (t270842 + ((j_112112 * 2.6) * num(s2_112110))); })), Value(((2.6 * num(s2_112110)) + 0.1)), Value(((2.6 * num(s2_112110)) + 0.1))}; invoke(t270840, NM(46), SITE(177859), t270841, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// yard 165097
Value w19558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271044 = get(self, NM(664), SITE(178127)); !truthy(t271044) ? t271044 : ({ const Value t271043[] = {get(self, NM(550), SITE(178128)), get(self, NM(442), SITE(178129))}; call(G.inYard_2004, undefined, t271043, uint32_t(2)); }); });
}
// clamp29 165311
Value w19576(const Call& c) { (void)c;     Value x_112264 = c[0]; Value t271296 = c[1]; if (t271296.undef()) t271296 = Value(0.0); Value a2_112265 = t271296; Value t271297 = c[2]; if (t271297.undef()) t271297 = Value(1.0); Value b_112266 = t271297; 
return (less(x_112264, a2_112265, 0) ? a2_112265 : (less(x_112264, b_112266, 1) ? b_112266 : x_112264));
}
// hit 166461
Value w19659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112704 = c[0]; 
double r4_112705 = (std::fabs(num(a2_112704)) / G.TOP12_5531); Value most2_112706 = ({ const Value t272958[] = {Value(r4_112705), ({ const Value t272959[] = {get(self, NM(493), SITE(179965)), get(self, NM(129), SITE(179966))}; call(G.hypot7_5525, undefined, t272959, uint32_t(2)); })}; call(G.max12_5523, undefined, t272958, uint32_t(2)); });
(void)({ const Value t272960 = self; const Value t272962 = get(t272960, NM(129), SITE(179967)); const Value t272963 = add(t272962, Value((Jsign(num(a2_112704)) * r4_112705))); set(t272960, NM(129), t272963, SITE(179968)); t272963; });
if (less(({ const Value t272964[] = {get(self, NM(493), SITE(179969)), get(self, NM(129), SITE(179970))}; call(G.hypot7_5525, undefined, t272964, uint32_t(2)); }), most2_112706, 1)) {
(void)({ const double t272970 = ({ double t272969 = Jsign(num(get(self, NM(129), SITE(179971)))); (t272969 * num(({ const Value t272965[] = {({ const Value t272966[] = {Value(0.0), Value(({ double t272968 = (num(most2_112706) * num(most2_112706)); (t272968 - ({ Value t272967 = get(self, NM(493), SITE(179972)); (num(t272967) * num(get(self, NM(493), SITE(179973)))); })); }))}; call(G.max12_5523, undefined, t272966, uint32_t(2)); })}; call(G.sqrt5_5519, undefined, t272965, uint32_t(1)); }))); }); set(self, NM(129), Value(t272970), SITE(179974)); t272970; });
}
return undefined;
}
// blind 166972
Value w19706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_112852 = ({ Value t273588; t273588 = ({ const Value t273590 = ({ const Value t273589 = get(self, NM(2529), SITE(180698)); if (t273589.none()) goto L273587; get(t273589, NM(219), SITE(180699)); }); if (t273590.none()) goto L273587; get(t273590, NM(1912), SITE(180700)); }); L273587: t273588; });
return Value(((equal(p_112852, TX(2896)) || equal(p_112852, TX(2895))) && !truthy(({ const Value t273598 = ({ Value t273592; t273592 = ({ const Value t273594 = ({ const Value t273593 = self; invoke(t273593, NM(1713), SITE(180701), nullptr, uint32_t(0)); }); if (t273594.none()) goto L273591; get(t273594, NM(220), SITE(180702)); }); L273591: t273592; }); !truthy(t273598) ? t273598 : Value(!less(({ Value t273596; t273596 = ({ const Value t273597 = get(self, NM(1063), SITE(180703)); if (t273597.none()) goto L273595; get(t273597, NM(152), SITE(180704)); }); L273595: t273596; }), Value(0.05), 1)); }))));
}
// above 167521
Value w19755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113067 = c[0]; Value e_113068 = c[1]; Value y_113069 = c[2]; 
Value cab3_113070 = ({ const Value t274517 = ({ const Value t274512 = get(get(global(NM(5), SITE(181850)), NM(6), SITE(181851)), NM(18), SITE(181852)); ({ const Value t274513[] = {TX(5117)}; invoke(t274512, NM(2082), SITE(181853), t274513, uint32_t(1)); }); }); !truthy(t274517) ? t274517 : ({ Value t274515; t274515 = ({ const Value t274516 = get(self, NM(1595), SITE(181854)); if (t274516.none()) goto L274514; get(t274516, NM(2630), SITE(181855)); }); L274514: t274515; }); });
if (!truthy(cab3_113070)) {
return made(SHAPE(2511), {l_113067, Value((num(e_113068) - num(l_113067))), y_113069, Value((num(e_113068) - num(l_113067)))});
}
Value near15_113071 = ({ const Value t274518 = get(self, NM(1595), SITE(181856)); ({ const Value t274519[] = {l_113067, Value((num(y_113069) - 38.0)), e_113068, y_113069, Value(1.0)}; invoke(t274518, NM(735), SITE(181857), t274519, uint32_t(5)); }); }); Value x_113072 = (less(near15_113071, l_113067, 1) ? add(near15_113071, Value(6.0)) : l_113067);
if ((((num(e_113068) - num(x_113072)) >= 200.0) && !truthy(get(self, NM(2529), SITE(181858))))) {
return made(SHAPE(2511), {x_113072, Value((num(e_113068) - num(x_113072))), y_113069, Value((num(e_113068) - num(x_113072)))});
}
return made(SHAPE(2511), {l_113067, Value((num(e_113068) - num(l_113067))), Value(Jmin(num(y_113069), (num(({ const Value t274520[] = {get(self, NM(1595), SITE(181859)), l_113067, e_113068}; call(G.crest_47, undefined, t274520, uint32_t(3)); })) - 8.0))), Value((num(e_113068) - num(l_113067)))});
}
// ball4 168955
Value f19903(Value X_113807, double Y_113808, double r4_113809, Value l_113810, Value x_113792) { 
Value g_113811 = ({ const Value t276580 = x_113792; ({ const Value t276581[] = {X_113807, Value(Y_113808), Value(0.0), X_113807, Value(Y_113808), Value(r4_113809)}; invoke(t276580, NM(44), SITE(183977), t276581, uint32_t(6)); }); });
for (Walk t276582(l_113810); t276582.next();) { const Value t276583 = listOf(t276582.now()); Value a2_113812 = element(t276583, 0.0); Value c2_113813 = element(t276583, 1.0);
(void)({ const Value t276584 = g_113811; ({ const Value t276585[] = {a2_113812, c2_113813}; invoke(t276584, NM(45), SITE(183978), t276585, uint32_t(2)); }); });
}
return g_113811;
}
// function 169108
Value w19929(const Call& c) { (void)c;     Value c2_113866 = c[0]; 
return ({ const Value t276752 = c2_113866; ({ const Value t276753[] = {Value(0.0), Value((-1.0))}; invoke(t276752, NM(74), SITE(184102), t276753, uint32_t(2)); }); });
}
// code 169132
Value w19933(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113870 = c.fn->held_()[0]; const Value p_113868 = c.fn->held_()[1];  Value c2_113876 = c[0]; 
return ({ const Value t276870 = ({ const Value t276869[] = {c2_113876}; call(G.codes_5586, undefined, t276869, uint32_t(1)); }); ({ const Value t276871[] = {Value(function(w19934, "", 1, {side8_113870, p_113868, self}, 2))}; invoke(t276870, NM(73), SITE(184218), t276871, uint32_t(1)); }); });
}
// seasonOf 170549
Value w20033(const Call& c) { Globals& G = *now_; (void)c;     Value week2_114356 = c[0]; 
Value d_114357 = ({ const Value t278486[] = {week2_114356}; call(G.yearDay_5651, undefined, t278486, uint32_t(1)); });
return (less(d_114357, Value(316.0), 3) ? TX(4371) : (less(d_114357, Value(152.0), 0) ? TX(4372) : (less(d_114357, Value(244.0), 0) ? TX(4373) : TX(4369))));
}
// tease 171186
Value w20064(const Call& c) { (void)c;      
return TX(14980);
}
// log 171292
Value w20098(const Call& c) { (void)c;     Value x_114421 = c[0]; Value k_114422 = c[1]; 
return (equal(k_114422, TX(566)) ? TX(15111) : TX(15112));
}
// ask 171389
Value w20125(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2680), TX(15219), TX(15220)}), listed({TX(13598), TX(15221), TX(15222)}), listed({TX(52), TX(15223), TX(15224)})})});
}
// only 171694
Value w20221(const Call& c) { (void)c;     Value x_114534 = c[0]; 
return Value(equal(get(get(x_114534, NM(116), SITE(186185)), NM(142), SITE(186186)), TX(3237)));
}
// kindOf8 172615
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value i_114711 = c[0]; 
return ({ const Value t278773 = ({ Value t278771; t278771 = ({ const Value t278772 = element(G.CARS6_5720, i_114711); if (t278772.none()) goto L278770; get(t278772, NM(83), SITE(186433)); }); L278770: t278771; }); truthy(t278773) ? t278773 : TX(2743); });
}
// ride5 172617
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value i_114713 = c[0]; 
return ({ const Value t278777 = ({ Value t278776 = made(SHAPE(930), {TX(772), TX(766)}); element(t278776, ({ const Value t278775[] = {i_114713}; call(G.kindOf8_5733, undefined, t278775, uint32_t(1)); })); }); truthy(t278777) ? t278777 : TX(2743); });
}
// plus 172766
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value v_114754 = c[0]; 
return ({ Value t278854 = (less(v_114754, Value(0.0), 1) ? TX(2973) : TX(2)); add(t278854, ({ const Value t278853[] = {v_114754}; call(G.money_5709, undefined, t278853, uint32_t(1)); })); });
}
// atHome 172867
Value w20416(const Call& c) { (void)c;     Value e_114805 = c[0]; 
return Value((!truthy(e_114805) || (!truthy(get(e_114805, NM(1571), SITE(186552))) && !equal(get(e_114805, NM(83), SITE(186553)), TX(3580)))));
}
// learn 173005
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114893 = c[0]; Value k_114894 = c[1]; 
if (!truthy(get(car3_114893, NM(2167), SITE(186655)))) {
(void)({ const Value t279108 = ({ const Value t279103[] = {({ const Value t279104[] = {({ Value t279107 = ({ const Value t279105 = get(car3_114893, NM(2186), SITE(186656)); truthy(t279105) ? t279105 : Value(0.0); }); add(t279107, Value(((100.0 - num(({ const Value t279106 = get(car3_114893, NM(2186), SITE(186657)); truthy(t279106) ? t279106 : Value(0.0); }))) * num(k_114894)))); }), Value(0.0), Value(100.0)}; call(G.clamp40_5705, undefined, t279104, uint32_t(3)); })}; call(G.r2_5706, undefined, t279103, uint32_t(1)); }); set(car3_114893, NM(2186), t279108, SITE(186658)); t279108; });
}
return undefined;
}
// text 173449
Value w20555(const Call& c) { (void)c;      
return TX(15981);
}
// broke 173991
Value w20658(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115225 = c[0]; 
(void)({ const Value t280080[] = {s2_115225}; call(G.free2_5897, undefined, t280080, uint32_t(1)); });
(void)({ const Value t280081[] = {({ const Value t280082[] = {s2_115225}; call(G.hopeless_5907, undefined, t280082, uint32_t(1)); }), TX(16105)}; call(G.need2_5896, undefined, t280081, uint32_t(2)); });
Value keep4_115226 = element(({ const Value t280085 = ({ const Value t280083 = get(s2_115225, NM(1508), SITE(187359)); ({ const Value t280084[] = {Value(function(w20659, "", 1, {}, 2))}; invoke(t280083, NM(70), SITE(187360), t280084, uint32_t(1)); }); }); ({ const Value t280086[] = {Value(function(w20660, "", 2, {}, 2))}; invoke(t280085, NM(78), SITE(187361), t280086, uint32_t(1)); }); }), 0.0);
(void)({ const Value t280089 = ({ const Value t280087 = get(s2_115225, NM(1508), SITE(187362)); ({ const Value t280088[] = {Value(function(w20661, "", 1, {keep4_115226}, 2))}; invoke(t280087, NM(70), SITE(187363), t280088, uint32_t(1)); }); }); set(s2_115225, NM(1508), t280089, SITE(187364)); t280089; });
(void)({ const Value t280090 = null; set(s2_115225, NM(2175), t280090, SITE(187365)); t280090; });
if (truthy(get(s2_115225, NM(364), SITE(187366)))) {
(void)({ Value t280092 = get(s2_115225, NM(364), SITE(187367)); ({ const Value t280091 = Value(array()); set(t280092, NM(2184), t280091, SITE(187368)); t280091; }); });
}
if (less(get(s2_115225, NM(2106), SITE(187369)), Value(0.0), 0)) {
(void)f5767(s2_115225, Value((-num(get(s2_115225, NM(2106), SITE(187370))))), TX(3353));
}
(void)({ const Value t280093[] = {s2_115225, Value((-20.0))}; call(G.known3_5790, undefined, t280093, uint32_t(2)); });
(void)({ Value t280096 = get(s2_115225, NM(2143), SITE(187371)); ({ const Value t280095 = add(({ const Value t280094[] = {s2_115225}; call(G.stamp2_5823, undefined, t280094, uint32_t(1)); }), Value(40.0)); set(t280096, NM(4330), t280095, SITE(187372)); t280095; }); });
(void)({ Value t280099 = get(s2_115225, NM(2143), SITE(187375)); ({ const Value t280098 = add(({ const Value t280097 = get(get(s2_115225, NM(2143), SITE(187373)), NM(2147), SITE(187374)); truthy(t280097) ? t280097 : Value(0.0); }), Value(1.0)); set(t280099, NM(2147), t280098, SITE(187376)); t280098; }); });
(void)({ const Value t280100[] = {s2_115225, TX(16106), TX(3030)}; call(G.note_5786, undefined, t280100, uint32_t(3)); });
return undefined;
}
// function 175445
Value w20760(const Call& c) { (void)c;     Value x_115455 = c[0]; 
return get(x_115455, NM(2296), SITE(187984));
}
// function 175554
Value w20796(const Call& c) { (void)c;     Value m3_115524 = c[0]; 
return ({ const Value t281058 = get(m3_115524, NM(2330), SITE(188281)); !t281058.none() ? t281058 : Value(0.0); });
}
// function 175630
Value w20822(const Call& c) { (void)c;     Value x_115598 = c[0]; 
return ({ const bool t281491 = !truthy(get(x_115598, NM(817), SITE(188717))); !t281491 ? Value(t281491) : ({ const Value t281490 = get(x_115598, NM(2116), SITE(188718)); truthy(t281490) ? t281490 : get(x_115598, NM(2308), SITE(188719)); }); });
}
// function 175668
Value w20864(const Call& c) { (void)c;   const Value now5_115668 = c.fn->held_()[0];  Value h4_115670 = c[0]; 
return Value(!equal(h4_115670, now5_115668));
}
// function 175846
Value w20959(const Call& c) { (void)c;   const Value S44_115833 = c.fn->held_()[0];  Value k_115835 = c[0]; 
return listed({k_115835, element(get(S44_115833, NM(2537), SITE(189660)), k_115835)});
}
// function 176728
Value w21031(const Call& c) { (void)c;   const Value c2_116015 = c.fn->held_()[0];  Value p_116016 = c[0]; 
return ({ const Value t282968 = p_116016; ({ const Value t282969[] = {Value(0.37), Value(0.28), Value(function(w21032, "", 1, {}, 2)), ({ Value t282971 = ({ const Value t282970 = get(get(c2_116015, NM(103), SITE(190419)), NM(1228), SITE(190420)); !t282970.none() ? t282970 : Value((-0.02)); }); add(t282971, Value((0.003 * std::sin((num(get(c2_116015, NM(174), SITE(190421))) * 2.2))))); })}; invoke(t282968, NM(664), SITE(190422), t282969, uint32_t(4)); }); });
}
// function 176774
Value w21048(const Call& c) { (void)c;     Value c2_116051 = c[0]; 
if (equal(get(get(c2_116051, NM(103), SITE(190508)), NM(2395), SITE(190509)), TX(4126))) {
return undefined;
}
(void)({ const Value t283054 = c2_116051; ({ const Value t283055[] = {TX(4105), Value(function(w21049, "", 1, {c2_116051}, 2))}; invoke(t283054, NM(2432), SITE(190510), t283055, uint32_t(2)); }); });
return undefined;
}
// weeks 178323
Value w21272(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116609 = c[0]; Value s2_116610 = c[1]; Value L5_116611 = c[2]; 
return made(SHAPE(2929), {Value((1.0 + Jmod(num(s2_116610), 5.0))), Value(Jmod(num(s2_116610), num(lengthOf(G.SAID_6086, SITE(191648))))), Value(Jmod(((num(s2_116610) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_116610), 20.0))), Value((1.0 + Jmod(num(s2_116610), 14.0))), ({ Value t284436 = listed({TX(2), TX(16918), TX(4615), TX(16919), TX(16920), TX(2)}); element(t284436, Jmod(num(s2_116610), 6.0)); })});
}
// function 178432
Value w21285(const Call& c) { Globals& G = *now_; (void)c;   const Value i_116645 = c.fn->held_()[0]; const Value h4_116654 = c.fn->held_()[1]; const Value t_116649 = c.fn->held_()[2]; const Value pull2_116650 = c.fn->held_()[3]; const Value d_116652 = c.fn->held_()[4];  Value p2_116656 = c[0]; 
return ({ const Value t284529[] = {p2_116656, (equal(i_116645, ({ 0.0; undefined; })) ? Value(({ double t284530 = (G.BEAM2_6066 - 0.7); Jmin(t284530, num(add(h4_116654, Value(0.3)))); })) : h4_116654), Value(0.0), t_116649, pull2_116650, d_116652}; call(G.blockAt_6100, undefined, t284529, uint32_t(6)); });
}
// OWNED 178649
Value w21352(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6158;
}
// PLACES 178677
Value w21375(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6133;
}
// outside4 179755
Value w21463(const Call& c) { Globals& G = *now_; (void)c;     Value p_116976 = c[0]; Value w_116977 = c[1]; Value h4_116978 = c[2]; Value s2_116979 = c[3]; Value t_116980 = c[4]; 
Value d_116981 = ({ const Value t285513[] = {({ const Value t285514 = get(s2_116979, NM(488), SITE(192448)); !t285514.none() ? t285514 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285513, uint32_t(1)); }); Value wet7_116982 = ({ const Value t285515 = get(s2_116979, NM(754), SITE(192449)); truthy(t285515) ? t285515 : Value(0.0); }); Value up6_116984 = ({ const Value t285516[] = {({ const Value t285517[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_116981}; call(G.mixc17_6130, undefined, t285517, uint32_t(3)); }), ({ const Value t285518 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t285519[] = {Value(function(w21466, "", 1, {d_116981}, 2))}; invoke(t285518, NM(16), SITE(192450), t285519, uint32_t(1)); }); }), Value((truthy(wet7_116982) ? 0.7 : 0.0))}; call(G.mixc17_6130, undefined, t285516, uint32_t(3)); });
(void)({ const Value t285520 = p_116976; ({ const Value t285521[] = {Value(0.0), Value(0.0), w_116977, h4_116978, Value(function(w21467, "", 1, {w_116977, h4_116978, up6_116984, d_116981, wet7_116982, s2_116979, t_116980}, 2))}; invoke(t285520, NM(121), SITE(192451), t285521, uint32_t(5)); }); });
(void)({ const Value t285522 = p_116976; ({ const Value t285523[] = {Value(((num(w_116977) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_116978, TX(4545), Value(0.0)}; invoke(t285522, NM(61), SITE(192452), t285523, uint32_t(6)); }); });
(void)({ const Value t285524 = p_116976; ({ const Value t285525[] = {listed({listed({Value(0.05), Value((num(h4_116978) * 0.92))}), listed({Value(0.2), Value((num(h4_116978) * 0.5))})}), TX(5764), Value(0.03)}; invoke(t285524, NM(117), SITE(192453), t285525, uint32_t(3)); }); });
(void)({ const Value t285526 = p_116976; ({ const Value t285527[] = {glue({TX(4367), h4_116978, TX(1826), Value((num(h4_116978) * 0.5)), TX(17054), Value((num(h4_116978) * 0.7)), TX(17055), h4_116978, TX(4007)}), TX(17056), Value(0.0)}; invoke(t285526, NM(550), SITE(192454), t285527, uint32_t(3)); }); });
return undefined;
}
// function 180409
Value w21589(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117283 = c[0]; 
return ({ const Value t286440[] = {p3_117283, Value(0.7)}; call(G.sack_2488, undefined, t286440, uint32_t(2)); });
}
// play 180722
Value w21658(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117485 = c.fn->held_()[0];  Value c2_117487 = c[0]; 
return ({ const Value t286945 = (equal(get(d_117485, NM(152), SITE(193384)), TX(2747)) ? G.smells_8369 : (equal(get(d_117485, NM(152), SITE(193383)), TX(4699)) ? G.loses_8371 : G.stops_8366)); ({ const Value t286946[] = {c2_117487, d_117485}; call(t286945, undefined, t286946, uint32_t(2)); }); });
}
// play 180723
Value w21661(const Call& c) { (void)c;   const Value d_117489 = c.fn->held_()[0];  Value c2_117490 = c[0]; 
return f6454(c2_117490, d_117489);
}
// ghost 180811
Value w21667(const Call& c) { (void)c;     Value d_117496 = c[0]; Value G22_117497 = c[1]; Value t286956 = c[2]; if (t286956.undef()) t286956 = Value(0.0); Value pitch_117498 = t286956; Value t286957 = c[3]; if (t286957.undef()) t286957 = Value(0.0); Value dx_117499 = t286957; Value t286958 = c[4]; if (t286958.undef()) t286958 = Value(0.0); Value j_117500 = t286958; Value t286959 = c[5]; if (t286959.undef()) t286959 = Value(object()); Value o_117501 = t286959; 
return Value(function(w21668, "", 1, {d_117496, o_117501, dx_117499, G22_117497, pitch_117498, j_117500}, 2));
}
// function 181875
Value w21721(const Call& c) { Globals& G = *now_; (void)c;     const Value t287217 = listOf(c[0]); Value t_117665 = element(t287217, 0.0); Value k_117666 = element(t287217, 1.0); Value dB_117667 = element(t287217, 2.0); Value at19_117668 = element(t287217, 3.0); Value to2_117669 = element(t287217, 4.0); 
return listed({Value(Jmax(0.0, (num(t_117665) - G.HALF9_6268))), k_117666, dB_117667, at19_117668, ({ const Value t287218 = to2_117669; !truthy(t287218) ? t287218 : Value((num(to2_117669) - G.HALF9_6268)); })});
}
// at 182320
Value w21770(const Call& c) { (void)c;   const double stop2_117777 = num(c.fn->held_()[0]); const Value P15_117771 = c.fn->held_()[1]; const Value w_117776 = c.fn->held_()[2]; const Value r4_117773 = c.fn->held_()[3]; const Value G22_117772 = c.fn->held_()[4]; const Value a2_117774 = c.fn->held_()[5]; const Value c2_117770 = c.fn->held_()[6]; const double v_117775 = num(c.fn->held_()[7]);  Value t_117781 = c[0]; 
double back6_117782 = ((({ double t287446 = Jmin((stop2_117777 - 0.5), (num(get(P15_117771, NM(595), SITE(193736))) - 0.9)); (t287446 - num(get(P15_117771, NM(715), SITE(193737)))); }) / 1.9) + 1.9); Value m3_117783 = ({ const Value t287447 = w_117776; ({ const Value t287448[] = {t_117781}; invoke(t287447, NM(81), SITE(193738), t287448, uint32_t(1)); }); }); double x_117784 = (less(t_117781, Value(back6_117782), 0) ? Jmin(num(f21769(t_117781, a2_117774, v_117775)), stop2_117777) : Jmin(stop2_117777, ((num(get(m3_117783, NM(7), SITE(193739))) - 0.1) - num(r4_117773)))); bool gone2_117785 = less(t_117781, Value((num(get(w_117776, NM(174), SITE(193740))) - 0.1)), 1);
if ((({ Value t287449 = get(m3_117783, NM(496), SITE(193741)); !equal(t287449, ({ 0.0; undefined; })); }) && less(t_117781, Value(back6_117782), 1))) {
{
(void)({ const double t287450 = (-1.0); set(m3_117783, NM(370), Value(t287450), SITE(193742)); t287450; });
(void)({ const double t287451 = 1.0; set(m3_117783, NM(400), Value(t287451), SITE(193743)); t287451; });
(void)({ const Value t287452 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_117783, NM(876), t287452, SITE(193744)); t287452; });
}
}
return made(SHAPE(2942), {m3_117783, (gone2_117785 ? Value(array()) : listed({Value(function(w21771, "", 1, {Value(x_117784), r4_117773, G22_117772, a2_117774, c2_117770}, 2))}))});
}
// lim8 182907
Value w21893(const Call& c) { (void)c;     Value v_118100 = c[0]; Value t288314 = c[1]; if (t288314.undef()) t288314 = Value(0.0); Value a2_118101 = t288314; Value t288315 = c[2]; if (t288315.undef()) t288315 = Value(1.0); Value b_118102 = t288315; 
return (less(v_118100, a2_118101, 0) ? a2_118101 : (less(v_118100, b_118102, 1) ? b_118102 : v_118100));
}
// function 183401
Value w21950(const Call& c) { (void)c;     Value l_118268 = c[0]; 
return element(l_118268, 2.0);
}
// hear 183506
Value w21962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118298 = c[0]; 
(void)({ const Value t289118 = dt_118298; set(self, NM(4407), t289118, SITE(195262)); t289118; });
Value h4_118299 = get(self, NM(2415), SITE(195263)); Value cues_118300 = Value(function(w21963, "cues", 4, {dt_118298, h4_118299, self}, 2)); Value r4_118301 = get(self, NM(617), SITE(195264)); Value s2_118302 = get(self, NM(2343), SITE(195265));
if (truthy(r4_118301)) {
(void)({ const Value t289119[] = {r4_118301, Value(function(w21966, "", 0, {r4_118301, self}, 2)), get(r4_118301, NM(123), SITE(195266)), get(r4_118301, NM(428), SITE(195267))}; call(cues_118300, undefined, t289119, uint32_t(4)); });
} else {
if (truthy(s2_118302)) {
(void)({ const Value t289120[] = {s2_118302, Value(function(w21967, "", 0, {s2_118302, self}, 2)), Value(0.0), get(s2_118302, NM(85), SITE(195268))}; call(cues_118300, undefined, t289120, uint32_t(4)); });
}
}
if (truthy(({ const bool t289121 = equal(get(self, NM(673), SITE(195269)), TX(3158)); !t289121 ? Value(t289121) : get(self, NM(76), SITE(195270)); }))) {
(void)({ Value t289123; t289123 = ({ const Value t289124 = h4_118299; const Value t289125 = get(t289124, NM(761), SITE(195271)); if (t289125.none()) goto L289122; ({ const Value t289126[] = {TX(4496), ({ const bool t289128 = !!truthy(get(self, NM(2573), SITE(195272))); !t289128 ? Value(t289128) : ({ const Value t289127[] = {get(self, NM(174), SITE(195273)), get(self, NM(76), SITE(195274))}; call(G.pumping_6008, undefined, t289127, uint32_t(2)); }); }), ({ const Value t289129 = self; ({ const Value t289130[] = {(truthy(({ Value t289136; t289136 = get(({ const Value t289137 = get(self, NM(142), SITE(195283)); if (t289137.none()) goto L289135; get(t289137, NM(81), SITE(195284)); }), NM(4408), SITE(195285)); L289135: t289136; })) ? ({ const Value t289131[] = {Value(({ Value t289134 = ({ const Value t289132 = get(self, NM(789), SITE(195275)); ({ const Value t289133[] = {add(get(get(get(get(self, NM(142), SITE(195276)), NM(81), SITE(195277)), NM(4408), SITE(195278)), NM(7), SITE(195279)), Value(0.3))}; invoke(t289132, NM(477), SITE(195280), t289133, uint32_t(1)); }); }); (num(t289134) / num(get(get(self, NM(789), SITE(195281)), NM(4), SITE(195282)))); }))}; call(G.clamp53_6318, undefined, t289131, uint32_t(1)); }) : Value(0.8))}; invoke(t289129, NM(2222), SITE(195286), t289130, uint32_t(1)); }); })}; call(t289125, t289124, t289126, uint32_t(3)); }); }); L289122: t289123; });
} else {
(void)({ Value t289139; t289139 = ({ const Value t289140 = h4_118299; const Value t289141 = get(t289140, NM(761), SITE(195287)); if (t289141.none()) goto L289138; ({ const Value t289142[] = {TX(4496), null}; call(t289141, t289140, t289142, uint32_t(2)); }); }); L289138: t289139; });
}
(void)({ Value t289144; t289144 = ({ const Value t289145 = h4_118299; const Value t289146 = get(t289145, NM(1307), SITE(195288)); if (t289146.none()) goto L289143; ({ const Value t289147[] = {({ const Value t289148 = listed({r4_118301, s2_118302}); ({ const Value t289149[] = {global(NM(332), SITE(195289))}; invoke(t289148, NM(70), SITE(195290), t289149, uint32_t(1)); }); })}; call(t289146, t289145, t289147, uint32_t(1)); }); }); L289143: t289144; });
(void)({ const double t289150 = 0.0; set(self, NM(4407), Value(t289150), SITE(195291)); t289150; });
return undefined;
}
// view 183537
Value w21971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118313 = get(self, NM(617), SITE(195333));
return (equal(Value(kindOf(get(r4_118313, NM(603), SITE(195337)))), TX(543)) ? ({ const Value t289187 = r4_118313; ({ const Value t289188[] = {get(r4_118313, NM(125), SITE(195334))}; invoke(t289187, NM(603), SITE(195335), t289188, uint32_t(1)); }); }) : get(r4_118313, NM(603), SITE(195336)));
}
// engineOf 183967
Value w22051(const Call& c) { Globals& G = *now_; (void)c;     Value k_118577 = c[0]; 
return ({ Value t290060; t290060 = ({ const Value t290061 = element(G.KITS_130, k_118577); if (t290061.none()) goto L290059; get(t290061, NM(2000), SITE(196197)); }); L290059: t290060; });
}
// back 184254
Value w22111(const Call& c) { Globals& G = *now_; (void)c;     Value p_118719 = c[0]; Value P15_118720 = c[1]; 
double x_118721 = (num(get(P15_118720, NM(595), SITE(196585))) - 0.95);
(void)({ const Value t290464[] = {p_118719, Value(x_118721), Value(0.02), Value(0.5), Value(0.42), TX(17355)}; call(G.carton_6346, undefined, t290464, uint32_t(6)); });
(void)({ const Value t290465[] = {p_118719, Value((x_118721 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17356)}; call(G.carton_6346, undefined, t290465, uint32_t(6)); });
(void)({ const Value t290466[] = {p_118719, Value((x_118721 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17357)}; call(G.carton_6346, undefined, t290466, uint32_t(6)); });
(void)({ const Value t290467 = p_118719; ({ const Value t290468[] = {Value((x_118721 + 0.16)), Value(0.78), Value(function(w22112, "", 1, {}, 2))}; invoke(t290467, NM(664), SITE(196586), t290468, uint32_t(3)); }); });
return undefined;
}
// function 184284
Value w22120(const Call& c) { (void)c;   const Value c2_118731 = c.fn->held_()[0];  Value p_118745 = c[0]; 
Value G22_118746 = get(c2_118731, NM(703), SITE(196619));
for (Walk t290508(listed({get(G22_118746, NM(158), SITE(196620)), get(G22_118746, NM(149), SITE(196621))})); t290508.next();) { Value w_118747 = t290508.now();
{ double n3_118748 = 0.0;
for (; (n3_118748 < 22.0); (n3_118748 = (n3_118748 + 1.0))) {
{
double a2_118749 = ({ double t290512 = ({ Value t290510 = get(w_118747, NM(7), SITE(196622)); (num(t290510) - (num(get(w_118747, NM(61), SITE(196623))) * 1.15)); }); (t290512 + ((({ double t290511 = n3_118748; (t290511 * num(get(w_118747, NM(61), SITE(196624)))); }) * 2.3) / 21.0)); }); double h4_118750 = (0.1 + (0.16 * std::fabs(std::sin((n3_118748 * 7.3)))));
(void)({ const Value t290513 = p_118745; ({ const Value t290514[] = {listed({listed({Value(a2_118749), Value(0.0)}), listed({Value((a2_118749 + (0.03 * std::sin((n3_118748 * 5.0))))), Value(h4_118750)})}), (truthy(Jmod(n3_118748, 3.0)) ? TX(17361) : TX(17362)), Value(0.012)}; invoke(t290513, NM(117), SITE(196625), t290514, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// ends 184740
Value w22183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290803 = get(self, NM(617), SITE(196855)); invoke(t290803, NM(1127), SITE(196856), nullptr, uint32_t(0)); });
return undefined;
}
// done 184806
Value w22198(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t290957 = self; invoke(t290957, NM(113), SITE(196977), nullptr, uint32_t(0)); });
}
// skip 185753
Value w22330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(197773))) || ({ Value t292284 = get(self, NM(174), SITE(197774)); less(t292284, ({ Value t292283 = G.END_6457; element(t292283, get(self, NM(220), SITE(197775))); }), 3); }))) {
return undefined;
}
(void)({ Value t292286; t292286 = ({ const Value t292287 = get(get(self, NM(3851), SITE(197776)), NM(1113), SITE(197777)); if (t292287.none()) goto L292285; invoke(t292287, NM(4400), SITE(197778), nullptr, uint32_t(0)); }); L292285: t292286; });
(void)({ const Value t292289 = ({ Value t292288 = G.END_6457; element(t292288, get(self, NM(220), SITE(197779))); }); set(self, NM(174), t292289, SITE(197780)); t292289; });
(void)({ const double t292290 = 99.0; set(self, NM(4022), Value(t292290), SITE(197781)); t292290; });
if ((equal(get(self, NM(220), SITE(197782)), TX(3345)) && !truthy(get(self, NM(617), SITE(197783))))) {
{
(void)({ const bool t292291 = true; set(self, NM(617), Value(t292291), SITE(197784)); t292291; });
(void)({ const double t292292 = (G.START5_6419 + 0.4); set(self, NM(4429), Value(t292292), SITE(197785)); t292292; });
(void)({ const double t292293 = 6.0; set(self, NM(2364), Value(t292293), SITE(197786)); t292293; });
}
}
(void)({ const bool t292294 = true; set(self, NM(1390), Value(t292294), SITE(197787)); t292294; });
(void)({ const Value t292295 = self; invoke(t292295, NM(2169), SITE(197788), nullptr, uint32_t(0)); });
return undefined;
}
// function 186819
Value w22460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120045 = c.fn->held_()[0]; const Value k_120044 = c.fn->held_()[1];  Value p2_120048 = c[0]; 
for (Walk t293830(listed({Value(0.16), Value(0.84)})); t293830.next();) { Value a2_120049 = t293830.now();
{
(void)({ const Value t293831 = p2_120048; ({ const Value t293832[] = {Value((num(a2_120049) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12117)}; invoke(t293831, NM(61), SITE(199118), t293832, uint32_t(5)); }); });
}
}
(void)({ const Value t293833 = p2_120048; ({ const Value t293834[] = {Value(0.0), Value((-0.046)), Value(G.WIDE15_6479), Value(0.03), TX(17736), Value(0.0)}; invoke(t293833, NM(61), SITE(199119), t293834, uint32_t(6)); }); });
(void)({ const Value t293835 = self; ({ const Value t293836[] = {p2_120048}; invoke(t293835, NM(1867), SITE(199120), t293836, uint32_t(1)); }); });
for (Walk t293837(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17737), TX(17647)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17738), TX(17647)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17739), TX(17647)})})); t293837.next();) { const Value t293838 = listOf(t293837.now()); Value a2_120050 = element(t293838, 0.0); Value w_120051 = element(t293838, 1.0); Value h4_120052 = element(t293838, 2.0); Value c2_120053 = element(t293838, 3.0); Value e_120054 = element(t293838, 4.0);
(void)({ const Value t293839 = p2_120048; ({ const Value t293840[] = {a2_120050, Value(0.0), Value(function(w22461, "", 1, {w_120051, h4_120052, c2_120053, e_120054}, 2))}; invoke(t293839, NM(664), SITE(199121), t293840, uint32_t(3)); }); });
}
(void)({ const Value t293841 = self; ({ const Value t293842[] = {p2_120048}; invoke(t293841, NM(4440), SITE(199122), t293842, uint32_t(1)); }); });
(void)({ const Value t293843 = TX(225); set(x_120045, NM(325), t293843, SITE(199123)); t293843; });
(void)({ const Value t293844 = x_120045; invoke(t293844, NM(119), SITE(199124), nullptr, uint32_t(0)); });
{ double i_120056 = 0.0;
for (; (i_120056 <= 30.0); (i_120056 = (i_120056 + 1.0))) {
(void)({ const Value t293846 = x_120045; ({ const Value t293847[] = {Value(({ double t293848 = (i_120056 / 30.0); (t293848 * G.WIDE15_6479); })), ({ const Value t293849 = self; ({ const Value t293850[] = {Value((i_120056 / 30.0))}; invoke(t293849, NM(49), SITE(199125), t293850, uint32_t(1)); }); })}; invoke(t293846, NM(276), SITE(199126), t293847, uint32_t(2)); }); });
} }
(void)({ const Value t293851 = TX(17740); set(x_120045, NM(289), t293851, SITE(199127)); t293851; });
(void)({ const double t293852 = ((0.0036 * num(k_120044)) / num(k_120044)); set(x_120045, NM(290), Value(t293852), SITE(199128)); t293852; });
(void)({ const Value t293853 = x_120045; invoke(t293853, NM(291), SITE(199129), nullptr, uint32_t(0)); });
return undefined;
}
// function 186998
Value w22489(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120145 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120146 = c[0]; 
return ({ const Value t294131 = self; ({ const Value t294132[] = {p2_120146, i_120145->v}; invoke(t294131, NM(1037), SITE(199327), t294132, uint32_t(2)); }); });
}
// function 187114
Value w22499(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120177 = c[0]; 
(void)({ const Value t294235 = p3_120177; ({ const Value t294236[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t294235, NM(239), SITE(199407), t294236, uint32_t(4)); }); });
(void)({ const Value t294237 = p3_120177; ({ const Value t294238[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6498, Value(0.0135)}; invoke(t294237, NM(275), SITE(199408), t294238, uint32_t(7)); }); });
(void)({ const Value t294239 = p3_120177; ({ const Value t294240[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17796), Value(0.009)}; invoke(t294239, NM(275), SITE(199409), t294240, uint32_t(7)); }); });
(void)({ const Value t294241 = p3_120177; ({ const Value t294242[] = {TX(17797), ({ const Value t294243 = p3_120177; ({ const Value t294244[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.4), TX(17798)}), listed({Value(1.0), TX(17799)})}; invoke(t294243, NM(127), SITE(199410), t294244, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t294241, NM(550), SITE(199411), t294242, uint32_t(4)); }); });
(void)({ const Value t294245 = p3_120177; ({ const Value t294246[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17800), G.INK20_6498, Value(0.0014)}; invoke(t294245, NM(549), SITE(199412), t294246, uint32_t(7)); }); });
(void)({ const Value t294247 = p3_120177; ({ const Value t294248[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17675), Value(0.0)}; invoke(t294247, NM(549), SITE(199413), t294248, uint32_t(6)); }); });
return undefined;
}
// outside 187204
Value w22512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120245 = c[0]; 
const Value t294399 = self; needObject(t294399); Value k_120246 = get(t294399, NM(152), SITE(199480)); Value g_120247 = get(t294399, NM(127), SITE(199481)); Value t_120248 = get(t294399, NM(174), SITE(199482)); Value P15_120249 = get(t294399, NM(876), SITE(199483)); const Value t294400 = listOf(G.PANE3_6503); Value a2_120250 = element(t294400, 0.0); Value y02_120251 = element(t294400, 1.0); Value pw_120252 = element(t294400, 2.0); Value ph_120253 = element(t294400, 3.0); double X_120254 = Jround((num(a2_120250) * num(k_120246))); double Y_120255 = Jround(({ Value t294401 = get(self, NM(368), SITE(199484)); (num(t294401) - (num(add(y02_120251, ph_120253)) * num(k_120246))); })); Value w_120256 = get(get(self, NM(294), SITE(199485)), NM(29), SITE(199486)); Value h4_120257 = get(get(self, NM(294), SITE(199487)), NM(42), SITE(199488)); Value fall3_120258 = (truthy(({ const Value t294403 = get(self, NM(780), SITE(199489)); truthy(t294403) ? t294403 : Value(!truthy(get(self, NM(1132), SITE(199490)))); })) ? Value(1.0) : ({ const Value t294402[] = {t_120248, Value(1.6), Value(7.6)}; call(G.st5_6477, undefined, t294402, uint32_t(3)); })); double X0_120259 = (X_120254 + (num(w_120256) / 2.0)); double Y0_120260 = ({ Value t294404 = add(Value(Y_120255), h4_120257); (num(t294404) - (G.DOWN3_6505 * num(g_120247))); }); Value live3_120261 = get(self, NM(1132), SITE(199491));
(void)({ const Value t294405 = x_120245; invoke(t294405, NM(35), SITE(199492), nullptr, uint32_t(0)); });
(void)({ const Value t294406 = x_120245; invoke(t294406, NM(119), SITE(199493), nullptr, uint32_t(0)); });
(void)({ const Value t294407 = x_120245; ({ const Value t294408[] = {Value(X_120254), Value(Y_120255), w_120256, h4_120257}; invoke(t294407, NM(120), SITE(199494), t294408, uint32_t(4)); }); });
(void)({ const Value t294409 = x_120245; invoke(t294409, NM(121), SITE(199495), nullptr, uint32_t(0)); });
(void)({ const Value t294410 = x_120245; ({ const Value t294411[] = {get(self, NM(294), SITE(199496)), Value(X_120254), Value(Y_120255)}; invoke(t294410, NM(47), SITE(199497), t294411, uint32_t(3)); }); });
(void)({ const Value t294412 = fall3_120258; set(x_120245, NM(30), t294412, SITE(199498)); t294412; });
(void)({ const Value t294413 = x_120245; ({ const Value t294414[] = {get(self, NM(561), SITE(199499)), Value(X_120254), Value(Y_120255)}; invoke(t294413, NM(47), SITE(199500), t294414, uint32_t(3)); }); });
(void)({ const double t294415 = 1.0; set(x_120245, NM(30), Value(t294415), SITE(199501)); t294415; });
double n3_120262 = 6.0; double W9_120263 = (std::ceil((num(w_120256) / n3_120262)) + 3.0); double H7_120264 = (std::ceil((num(h4_120257) / n3_120262)) + 3.0); Value m3_120265 = ({ const Value t294417 = self; Value t294416 = get(t294417, NM(65), SITE(199502)); if (!truthy(t294416)) { t294416 = ({ const Value t294418 = global(NM(5), SITE(199504)); ({ const Value t294419[] = {TX(19)}; invoke(t294418, NM(41), SITE(199505), t294419, uint32_t(1)); }); }); set(t294417, NM(65), t294416, SITE(199503)); } t294416; });
if ((!equal(get(m3_120265, NM(29), SITE(199506)), Value(W9_120263)) || !equal(get(m3_120265, NM(42), SITE(199507)), Value(H7_120264)))) {
{
(void)({ const double t294420 = W9_120263; set(m3_120265, NM(29), Value(t294420), SITE(199508)); t294420; });
(void)({ const double t294421 = H7_120264; set(m3_120265, NM(42), Value(t294421), SITE(199509)); t294421; });
}
}
Value y_120266 = ({ const Value t294422 = m3_120265; ({ const Value t294423[] = {TX(20)}; invoke(t294422, NM(43), SITE(199510), t294423, uint32_t(1)); }); }); Value e_120267 = (truthy(live3_120261) ? ({ const Value t294424[] = {t_120248, Value(0.2), Value(5.0)}; call(G.st5_6477, undefined, t294424, uint32_t(3)); }) : Value(1.0)); Value on14_120268 = (truthy(live3_120261) ? ({ const Value t294425[] = {t_120248, Value(2.2), Value(2.9)}; call(G.st5_6477, undefined, t294425, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t294426 = TX(524); set(y_120266, NM(517), t294426, SITE(199511)); t294426; });
(void)({ const Value t294429 = glue({TX(470), ({ const Value t294427 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t294428[] = {Value(function(w22513, "", 1, {e_120267}, 2))}; invoke(t294427, NM(16), SITE(199512), t294428, uint32_t(1)); }); }), TX(22)}); set(y_120266, NM(27), t294429, SITE(199513)); t294429; });
(void)({ const Value t294430 = y_120266; ({ const Value t294431[] = {Value(0.0), Value(0.0), Value(W9_120263), Value(H7_120264)}; invoke(t294430, NM(46), SITE(199514), t294431, uint32_t(4)); }); });
(void)({ const Value t294432 = TX(742); set(y_120266, NM(517), t294432, SITE(199515)); t294432; });

for (Walk t294433(({ const Value t294435 = get(G.PLACES8_6442, NM(3216), SITE(199516)); ({ const Value t294436[] = {Value(object())}; invoke(t294435, NM(197), SITE(199517), t294436, uint32_t(1)); }); })); t294433.next();) { const Value t294434 = listOf(t294433.now()); Value u_120280 = element(t294434, 0.0); Value v_120281 = element(t294434, 1.0); Value rx_120282 = element(t294434, 2.0); Value ry_120283 = element(t294434, 3.0); Value col_120284 = element(t294434, 4.0); Value al_120285 = element(t294434, 5.0);
(void)f22514(u_120280, v_120281, rx_120282, ry_120283, col_120284, ((num(al_120285) * num(on14_120268)) * 0.9), y_120266, X0_120259, g_120247, X_120254, n3_120262, Y0_120260, Y_120255);
}
Value fire4_120270 = (truthy(({ const Value t294441 = live3_120261; !truthy(t294441) ? t294441 : Value(!looseEqual(get(P15_120249, NM(1318), SITE(199520)), null)); })) ? ({ const Value t294439 = ({ const Value t294437 = G.FIRE_6516; ({ const Value t294438[] = {Value(function(w22515, "", 1, {t_120248, P15_120249}, 2))}; invoke(t294437, NM(16), SITE(199518), t294438, uint32_t(1)); }); }); ({ const Value t294440[] = {Value(function(w22516, "", 1, {}, 2))}; invoke(t294439, NM(70), SITE(199519), t294440, uint32_t(1)); }); }) : Value(array()));
for (Walk t294442(fire4_120270); t294442.next();) { const Value t294443 = listOf(t294442.now()); Value u_120288 = element(t294443, 0.0); const Value t294444 = listOf(element(t294443, 1.0)); Value fx2_120289 = element(t294444, 1.0); Value fy2_120290 = element(t294444, 2.0); Value r4_120291 = element(t294444, 3.0); Value col_120292 = element(t294444, 4.0);
{
double q2_120293 = ({ Value t294447 = ({ const Value t294445[] = {u_120288, Value(0.0), Value(0.14)}; call(G.st5_6477, undefined, t294445, uint32_t(3)); }); (num(t294447) * (1.0 - num(({ const Value t294446[] = {u_120288, Value(0.3), Value(2.1)}; call(G.st5_6477, undefined, t294446, uint32_t(3)); })))); });
(void)({ double t294448 = (3.4 * num(r4_120291)); f22514(fx2_120289, fy2_120290, Value(t294448), Value((3.0 * num(r4_120291))), col_120292, (0.4 * q2_120293), y_120266, X0_120259, g_120247, X_120254, n3_120262, Y0_120260, Y_120255); });
(void)f22514(fx2_120289, Value(0.0), Value((4.0 * num(r4_120291))), Value(0.9), col_120292, (0.3 * q2_120293), y_120266, X0_120259, g_120247, X_120254, n3_120262, Y0_120260, Y_120255);
}
}
(void)({ const Value t294449 = TX(2067); set(x_120245, NM(517), t294449, SITE(199521)); t294449; });
(void)({ const Value t294450 = x_120245; ({ const Value t294451[] = {m3_120265, Value(0.0), Value(0.0), Value(W9_120263), Value(H7_120264), Value((X_120254 - n3_120262)), Value((Y_120255 - n3_120262)), Value((W9_120263 * n3_120262)), Value((H7_120264 * n3_120262))}; invoke(t294450, NM(47), SITE(199522), t294451, uint32_t(9)); }); });
(void)({ const Value t294452 = TX(524); set(x_120245, NM(517), t294452, SITE(199523)); t294452; });
Value p_120271 = ({ const Value t294453[] = {x_120245, g_120247}; construct(G.Pen7_6496, t294453, uint32_t(2)); });
(void)({ const Value t294454 = p_120271; ({ const Value t294455[] = {Value(X0_120259), Value(Y0_120260), Value(function(w22517, "", 1, {on14_120268}, 2))}; invoke(t294454, NM(81), SITE(199524), t294455, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_120270, SITE(199525)))) {
{
Value c2_120296 = ({ const Value t294457 = self; Value t294456 = get(t294457, NM(3658), SITE(199526)); if (!truthy(t294456)) { t294456 = ({ const Value t294458 = global(NM(5), SITE(199528)); ({ const Value t294459[] = {TX(19)}; invoke(t294458, NM(41), SITE(199529), t294459, uint32_t(1)); }); }); set(t294457, NM(3658), t294456, SITE(199527)); } t294456; });
if ((!equal(get(c2_120296, NM(29), SITE(199530)), w_120256) || !equal(get(c2_120296, NM(42), SITE(199531)), h4_120257))) {
{
(void)({ const Value t294460 = w_120256; set(c2_120296, NM(29), t294460, SITE(199532)); t294460; });
(void)({ const Value t294461 = h4_120257; set(c2_120296, NM(42), t294461, SITE(199533)); t294461; });
}
}
Value y2_120297 = ({ const Value t294462 = c2_120296; ({ const Value t294463[] = {TX(20)}; invoke(t294462, NM(43), SITE(199534), t294463, uint32_t(1)); }); });
(void)({ const Value t294464 = y2_120297; ({ const Value t294465[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294464, NM(118), SITE(199535), t294465, uint32_t(6)); }); });
(void)({ const Value t294466 = TX(524); set(y2_120297, NM(517), t294466, SITE(199536)); t294466; });
(void)({ const Value t294467 = y2_120297; ({ const Value t294468[] = {Value(0.0), Value(0.0), w_120256, h4_120257}; invoke(t294467, NM(1927), SITE(199537), t294468, uint32_t(4)); }); });
(void)({ const Value t294470 = ({ const Value t294469[] = {y2_120297, g_120247}; construct(G.Pen7_6496, t294469, uint32_t(2)); }); ({ const Value t294471[] = {Value((num(w_120256) / 2.0)), Value((num(h4_120257) - (G.DOWN3_6505 * num(g_120247)))), Value(function(w22519, "", 1, {fire4_120270, self}, 2))}; invoke(t294470, NM(81), SITE(199538), t294471, uint32_t(3)); }); });
(void)({ const Value t294472 = y2_120297; ({ const Value t294473[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294472, NM(118), SITE(199539), t294473, uint32_t(6)); }); });
(void)({ const Value t294474 = TX(2616); set(y2_120297, NM(517), t294474, SITE(199540)); t294474; });
(void)({ const Value t294475 = y2_120297; ({ const Value t294476[] = {get(self, NM(149), SITE(199541)), Value(0.0), Value(0.0)}; invoke(t294475, NM(47), SITE(199542), t294476, uint32_t(3)); }); });
(void)({ const Value t294477 = x_120245; ({ const Value t294478[] = {c2_120296, Value(X_120254), Value(Y_120255)}; invoke(t294477, NM(47), SITE(199543), t294478, uint32_t(3)); }); });
}
}
if (truthy(live3_120261)) {
{
double many4_120301 = 74.0; double come_120302 = ({ Value t294481 = ({ const Value t294479[] = {t_120248, Value(1.1), Value(3.6)}; call(G.st5_6477, undefined, t294479, uint32_t(3)); }); (num(t294481) * (1.0 - num(({ const Value t294480[] = {t_120248, Value((num(get(P15_120249, NM(101), SITE(199544))) - 2.2)), Value((num(get(P15_120249, NM(101), SITE(199545))) - 0.2))}; call(G.st5_6477, undefined, t294480, uint32_t(3)); })))); });
(void)({ const Value t294482 = TX(17809); set(x_120245, NM(27), t294482, SITE(199546)); t294482; });
{ double j_120303 = 0.0;
for (; (j_120303 < many4_120301); (j_120303 = (j_120303 + 1.0))) {
{
bool near15_120304 = (Jmod(j_120303, 3.0) == 0.0); const Value t294484 = listOf(f418(t_120248, Value((near15_120304 ? 0.2 : 0.13)), Value(j_120303), Value(71.0))); Value u_120305 = element(t294484, 0.0); Value r4_120306 = element(t294484, 1.0); double size2_120307 = ((((near15_120304 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t294485[] = {Value(3.0)}; call(r4_120306, undefined, t294485, uint32_t(1)); }))))) * num(w_120256)) / 200.0); Value show4_120308 = ({ const Value t294486[] = {Value(((come_120302 * many4_120301) - Jmod((j_120303 * 29.0), many4_120301)))}; call(G.clamp60_6499, undefined, t294486, uint32_t(1)); });
if (less(show4_120308, Value(0.0), 2)) {
continue;
}
(void)({ const double t294488 = ({ double t294487 = ((near15_120304 ? 0.95 : 0.7) * num(show4_120308)); (t294487 * Jmin(1.0, ((1.0 - num(u_120305)) * 9.0))); }); set(x_120245, NM(30), Value(t294488), SITE(199547)); t294488; });
(void)({ const Value t294489 = x_120245; invoke(t294489, NM(119), SITE(199548), nullptr, uint32_t(0)); });
(void)({ const Value t294490 = x_120245; ({ const Value t294491[] = {Value(({ double t294497 = (X_120254 + (((num(({ const Value t294492[] = {Value(1.0)}; call(r4_120306, undefined, t294492, uint32_t(1)); })) * 1.1) - 0.05) * num(w_120256))); (t294497 + ({ double t294496 = (((4.0 + (5.0 * num(({ const Value t294493[] = {Value(2.0)}; call(r4_120306, undefined, t294493, uint32_t(1)); })))) * num(w_120256)) / 200.0); (t294496 * std::sin(({ double t294495 = (num(t_120248) * num(add(Value(0.8), ({ const Value t294494[] = {Value(4.0)}; call(r4_120306, undefined, t294494, uint32_t(1)); })))); (t294495 + j_120303); }))); })); })), Value(((Y_120255 + (num(u_120305) * (num(h4_120257) * (near15_120304 ? 1.02 : 0.86)))) - 3.0)), Value(size2_120307), Value(0.0), G.TAU86_6497}; invoke(t294490, NM(275), SITE(199549), t294491, uint32_t(5)); }); });
(void)({ const Value t294498 = x_120245; invoke(t294498, NM(204), SITE(199550), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t294499 = 1.0; set(x_120245, NM(30), Value(t294499), SITE(199551)); t294499; });
}
}
(void)({ const Value t294500 = x_120245; invoke(t294500, NM(40), SITE(199552), nullptr, uint32_t(0)); });
return undefined;
}
// before 188126
Value w22649(const Call& c) { (void)c;     Value q2_120764 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4704), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4709), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11917), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22650, "live", 2, {q2_120764}, 2))});
}
// live 188412
Value w22697(const Call& c) { Globals& G = *now_; (void)c;     Value p_120878 = c[0]; Value t_120879 = c[1]; 
Value C7_120880 = listed({TX(17103), TX(4382), TX(18004), TX(18003), TX(1941), TX(17839), TX(18005), TX(18006)}); Value H7_120881 = listed({TX(18007), TX(6542), TX(4624), TX(4776), TX(18008), TX(17913)}); Value K2_120882 = listed({TX(4777), TX(18009), TX(4143), TX(18010), TX(18011)}); Value A3_120883 = listed({TX(1413), TX(1404), TX(925), TX(2385), TX(499), TX(1236), TX(1428), TX(497), TX(1442), TX(2385), TX(499), TX(1179)});
{ double r4_120884 = 1.0;
for (; (r4_120884 >= 0.0); (r4_120884 = (r4_120884 - 1.0))) {
{ double i_120885 = 0.0;
for (; (i_120885 < 12.0); (i_120885 = (i_120885 + 1.0))) {
{
double n3_120886 = ({ double t295976 = (r4_120884 * 12.0); (t295976 + i_120885); }); double a2_120887 = ({ double t295979 = ({ double t295977 = (2.35 + (i_120885 * 0.57)); (t295977 + (truthy(r4_120884) ? 0.28 : 0.0)); }); (t295979 + (0.1 * (num(({ const Value t295978[] = {Value(n3_120886), Value(1.0)}; call(G.hash_268, undefined, t295978, uint32_t(2)); })) - 0.5))); }); double z_120888 = std::floor(({ Value t295982 = add(t_120879, Value((9.0 * num(({ const Value t295980[] = {Value(n3_120886), Value(2.0)}; call(G.hash_268, undefined, t295980, uint32_t(2)); }))))); (num(t295982) / (1.6 + (1.5 * num(({ const Value t295981[] = {Value(n3_120886), Value(3.0)}; call(G.hash_268, undefined, t295981, uint32_t(2)); }))))); })); Value act5_120889 = element(A3_120883, double(i32(({ Value t295984 = ({ const Value t295983[] = {Value(n3_120886), Value(z_120888), Value(4.0)}; call(G.hash_268, undefined, t295983, uint32_t(3)); }); (num(t295984) * num(lengthOf(A3_120883, SITE(200179)))); })) | i32(0.0))); Value g_120890 = add(t_120879, Value((7.0 * num(({ const Value t295985[] = {Value(n3_120886), Value(5.0)}; call(G.hash_268, undefined, t295985, uint32_t(2)); }))))); bool girl_120891 = less(({ const Value t295986[] = {Value(n3_120886), Value(6.0)}; call(G.hash_268, undefined, t295986, uint32_t(2)); }), Value(0.5), 0);
Value o_120892 = (equal(act5_120889, TX(2385)) ? made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t295987[] = {Value((num(g_120890) * 4.0))}; call(G.sin10_6525, undefined, t295987, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t295988[] = {Value((num(g_120890) * 4.0))}; call(G.sin10_6525, undefined, t295988, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(635), {act5_120889}));
(void)({ const Value t295989[] = {p_120878, Value(a2_120887), TX(1399), ({ Obj* t295990 = object(11); t295990->put(NM(174), g_120890); t295990->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t295991[] = {Value(n3_120886), Value(7.0)}; call(G.hash_268, undefined, t295991, uint32_t(2)); })))))); t295990->put(NM(370), Value((less(({ const Value t295992[] = {Value(n3_120886), Value(z_120888), Value(8.0)}; call(G.hash_268, undefined, t295992, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t295990->put(NM(460), element(C7_120880, double(i32((num(({ const Value t295993[] = {Value(n3_120886), Value(9.0)}; call(G.hash_268, undefined, t295993, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t295990->put(NM(258), (less(({ const Value t295994[] = {Value(n3_120886), Value(10.0)}; call(G.hash_268, undefined, t295994, uint32_t(2)); }), Value(0.5), 0) ? TX(18012) : TX(17899))); t295990->put(NM(283), element(H7_120881, double(i32((num(({ const Value t295995[] = {Value(n3_120886), Value(11.0)}; call(G.hash_268, undefined, t295995, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t295990->put(NM(284), element(K2_120882, double(i32((num(({ const Value t295996[] = {Value(n3_120886), Value(12.0)}; call(G.hash_268, undefined, t295996, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t295990->put(NM(394), Value(((girl_120891 && less(({ const Value t295997[] = {Value(n3_120886), Value(13.0)}; call(G.hash_268, undefined, t295997, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t295990->put(NM(514), Value((girl_120891 ? 1.0 : 0.0))); copyInto(t295990, o_120892); t295990->put(NM(239), Value(0.0)); Value{t295990}; }), Value((truthy(r4_120884) ? 0.17 : 0.0))}; call(G.man2_6530, undefined, t295989, uint32_t(5)); });
(void)({ const Value t295998 = p_120878; ({ const Value t295999[] = {Value(a2_120887), Value(0.2), Value(0.3), Value(0.03)}; invoke(t295998, NM(239), SITE(200180), t295999, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t296000[] = {p_120878, Value(1.72), TX(18013), ({ Obj* t296001 = object(4); t296001->put(NM(174), t_120879); t296001->put(NM(370), Value(((less(t_120879, Value(3.0), 1) && less(t_120879, Value(5.4), 0)) ? 1.0 : (-1.0)))); t296001->put(NM(361), TX(1396)); copyInto(t296001, (less(t_120879, Value(5.4), 1) ? made(SHAPE(1039), {made(SHAPE(1722), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t296001}; })}; call(G.man2_6530, undefined, t296000, uint32_t(4)); });
return undefined;
}
// martas 189709
Value w22890(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4708), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22891, "back", 3, {}, 2)), Value(function(w22893, "live", 3, {}, 2))});
}
// railheld 189923
Value w22925(const Call& c) { (void)c;      
return f6784(1.0);
}
// table 190232
Value w22974(const Call& c) { (void)c;     Value q2_121681 = c[0]; 
return made(SHAPE(3121), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4708), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4708), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4897), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4708), Value((-8.0)), Value(0.3)})}), Value(function(w22975, "back", 3, {}, 2)), Value(function(w22976, "live", 3, {}, 2)), Value(function(w22984, "over", 1, {}, 2))});
}
// function 190460
Value w23013(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121805 = c.fn->held_()[0];  Value p_121806 = c[0]; Value w_121807 = c[1]; Value h4_121808 = c[2]; 
(void)({ const Value t298467[] = {p_121806, w_121807, h4_121808, ({ Obj* t298468 = object(3); t298468->put(NM(8), Value(0.3)); t298468->put(NM(152), Value(0.34)); copyInto(t298468, (equal(get(q2_121805, NM(1128), SITE(201357)), TX(3231)) ? made(SHAPE(3180), {listed({TX(18410), TX(18411)}), TX(18412)}) : made(SHAPE(3181), {listed({TX(18413), TX(18414)}), listed({TX(18415), TX(18416)}), TX(18417), TX(18418), TX(18419), listed({Value(0.86), Value(0.1)})}))); Value{t298468}; })}; call(G.FAR15_6627, undefined, t298467, uint32_t(4)); });
return undefined;
}
// function 190464
Value w23015(const Call& c) { (void)c;     Value p2_121814 = c[0]; 
(void)({ const Value t298479 = p2_121814; ({ const Value t298480[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t298479, NM(1137), SITE(201367), t298480, uint32_t(5)); }); });
(void)({ const Value t298481 = p2_121814; ({ const Value t298482[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t298481, NM(524), SITE(201368), t298482, uint32_t(5)); }); });
return undefined;
}
// function 190798
Value w23086(const Call& c) { Globals& G = *now_; (void)c;     Value p_122040 = c[0]; Value w_122041 = c[1]; Value h4_122042 = c[2]; 
(void)({ const Value t299050[] = {p_122040, w_122041, h4_122042, made(SHAPE(3183), {Value(0.4), listed({TX(18522), TX(18523)}), listed({TX(18524), TX(18525)}), TX(18526), TX(18527)})}; call(G.FAR15_6627, undefined, t299050, uint32_t(4)); });
(void)({ const Value t299051 = p_122040; ({ const Value t299052[] = {Value(0.98), Value(((num(h4_122042) * 0.4) - 0.02)), Value(function(w23087, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t299051, NM(664), SITE(201630), t299052, uint32_t(5)); }); });
(void)({ const Value t299053[] = {p_122040, Value((-0.1)), Value((num(h4_122042) - 0.06)), Value(1.1), Value((num(h4_122042) - 0.12)), Value(0.06)}; call(G.bunting_6596, undefined, t299053, uint32_t(6)); });
(void)({ const Value t299054[] = {p_122040, Value(1.1), Value((num(h4_122042) - 0.12)), Value(2.2), Value((num(h4_122042) - 0.04)), Value(0.06)}; call(G.bunting_6596, undefined, t299054, uint32_t(6)); });
return undefined;
}
// function 190824
Value w23093(const Call& c) { (void)c;     Value p2_122062 = c[0]; Value h4_122063 = c[1]; 
return ({ const Value t299104 = p2_122062; ({ const Value t299105[] = {add(element(h4_122063, 0.0), Value(0.09)), Value((num(element(h4_122063, 1.0)) - 0.06)), Value(function(w23094, "", 1, {}, 2))}; invoke(t299104, NM(664), SITE(201657), t299105, uint32_t(3)); }); });
}
// function 190957
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p_122141 = c[0]; Value w_122142 = c[1]; Value h4_122143 = c[2]; 
(void)({ const Value t299303[] = {p_122141, w_122142, h4_122143, TX(18559)}; call(G.speck2_6630, undefined, t299303, uint32_t(4)); });
(void)({ const Value t299304 = p_122141; ({ const Value t299305[] = {Value((-0.1)), Value((num(h4_122143) * 0.74)), add(w_122142, Value(0.2)), Value((num(h4_122143) * 0.13)), TX(18520), Value(0.0)}; invoke(t299304, NM(61), SITE(201753), t299305, uint32_t(6)); }); });
for (Walk t299306(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t299306.next();) { const Value t299307 = listOf(t299306.now()); Value a2_122144 = element(t299307, 0.0); Value b_122145 = element(t299307, 1.0);
{
(void)({ const Value t299308 = p_122141; ({ const Value t299309[] = {a2_122144, Value((num(h4_122143) * num(b_122145))), Value(0.022), TX(18560), G.INK22_6575, Value(0.002)}; invoke(t299308, NM(171), SITE(201754), t299309, uint32_t(6)); }); });
(void)({ const Value t299310 = p_122141; ({ const Value t299311[] = {a2_122144, Value((num(h4_122143) * num(b_122145))), Value(0.015), TX(18561), Value(0.0)}; invoke(t299310, NM(171), SITE(201755), t299311, uint32_t(5)); }); });
}
}
return undefined;
}
// PTS 191646
Value w23234(const Call& c) { (void)c;     Value l_122465 = c[0]; 
return ({ const Value t300273 = ({ const Value t300271 = l_122465; ({ const Value t300272[] = {Value(function(w23235, "", 1, {}, 2))}; invoke(t300271, NM(16), SITE(202543), t300272, uint32_t(1)); }); }); ({ const Value t300274[] = {TX(67)}; invoke(t300273, NM(17), SITE(202544), t300274, uint32_t(1)); }); });
}
// function 191894
Value w23289(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122695 = c.fn->held_()[0];  Value p2_122696 = c[0]; 
(void)({ const Value t300799 = p2_122696; ({ const Value t300800[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18778), TX(18779), Value(0.014)}; invoke(t300799, NM(124), SITE(202976), t300800, uint32_t(4)); }); });
(void)({ const Value t300801 = p2_122696; ({ const Value t300802[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4996), Value(0.0)}; invoke(t300801, NM(124), SITE(202977), t300802, uint32_t(3)); }); });
(void)({ const Value t300803 = p2_122696; ({ const Value t300804[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18780), TX(18779), Value(0.012)}; invoke(t300803, NM(61), SITE(202978), t300804, uint32_t(7)); }); });
{ double i_122697 = 0.0;
for (; (i_122697 < 6.0); (i_122697 = (i_122697 + 1.0))) {
(void)({ const Value t300806 = p2_122696; ({ const Value t300807[] = {Value(((-0.8) + (i_122697 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18120), Value(0.0)}; invoke(t300806, NM(61), SITE(202979), t300807, uint32_t(6)); }); });
} }
(void)({ const Value t300808 = p2_122696; ({ const Value t300809[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18778), TX(18779), Value(0.012)}; invoke(t300808, NM(61), SITE(202980), t300809, uint32_t(7)); }); });
(void)({ const Value t300810 = p2_122696; ({ const Value t300811[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18120), Value(0.0)}; invoke(t300810, NM(61), SITE(202981), t300811, uint32_t(6)); }); });
(void)({ const Value t300812 = p2_122696; ({ const Value t300813[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18781), TX(18779), Value(0.012)}; invoke(t300812, NM(61), SITE(202982), t300813, uint32_t(7)); }); });
(void)({ const Value t300814 = p2_122696; ({ const Value t300815[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1840), Value(0.02)}; invoke(t300814, NM(117), SITE(202983), t300815, uint32_t(3)); }); });
(void)({ const Value t300816 = p2_122696; ({ const Value t300817[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t300818[] = {Value((num(t_122695) * 4.0))}; call(G.sin13_6661, undefined, t300818, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18765), Value(0.0)}; invoke(t300816, NM(124), SITE(202984), t300817, uint32_t(3)); }); });
return undefined;
}
// back 192370
Value w23380(const Call& c) { Globals& G = *now_; (void)c;     Value p_122968 = c[0]; Value w_122969 = c[1]; Value h4_122970 = c[2]; 
(void)({ const Value t301392[] = {p_122968, Value((-0.1)), add(w_122969, Value(0.2)), add(h4_122970, Value(0.2)), TX(18853)}; call(G.block7_6542, undefined, t301392, uint32_t(5)); });
(void)({ const Value t301393 = p_122968; ({ const Value t301394[] = {Value((-0.1)), Value((-2.0)), add(w_122969, Value(0.2)), Value(2.0), ({ const Value t301395 = p_122968; ({ const Value t301396[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18854)}), listed({Value(1.0), TX(18855)})}; invoke(t301395, NM(127), SITE(203214), t301396, uint32_t(6)); }); }), Value(0.0)}; invoke(t301393, NM(61), SITE(203215), t301394, uint32_t(6)); }); });
(void)({ const Value t301397 = p_122968; ({ const Value t301398[] = {Value((-0.1)), Value(0.0), add(w_122969, Value(0.2)), Value(0.1), TX(18155), Value(0.0)}; invoke(t301397, NM(61), SITE(203216), t301398, uint32_t(6)); }); });
for (Walk t301399(listed({Value(1.95), Value(5.45)})); t301399.next();) { Value a2_122971 = t301399.now();
(void)({ const Value t301400 = p_122968; ({ const Value t301401[] = {a2_122971, Value((-0.5)), Value(0.05), Value(0.5), TX(18856), Value(0.0)}; invoke(t301400, NM(61), SITE(203217), t301401, uint32_t(6)); }); });
}
(void)({ const Value t301402 = p_122968; ({ const Value t301403[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18857), Value(0.0)}; invoke(t301402, NM(549), SITE(203218), t301403, uint32_t(6)); }); });
(void)({ const Value t301404 = p_122968; ({ const Value t301405[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18858), Value(0.0)}; invoke(t301404, NM(549), SITE(203219), t301405, uint32_t(6)); }); });
(void)({ const Value t301406 = p_122968; ({ const Value t301407[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18859), Value(0.0)}; invoke(t301406, NM(549), SITE(203220), t301407, uint32_t(6)); }); });
(void)({ const Value t301408 = p_122968; ({ const Value t301409[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17849), G.INK23_6658, Value(0.01)}; invoke(t301408, NM(61), SITE(203221), t301409, uint32_t(7)); }); });
for (Walk t301410(listed({listed({Value(0.45), TX(17836)}), listed({Value(0.75), TX(18816)}), listed({Value(1.05), TX(4161)}), listed({Value(1.4), TX(1840)})})); t301410.next();) { const Value t301411 = listOf(t301410.now()); Value a2_122972 = element(t301411, 0.0); Value c2_122973 = element(t301411, 1.0);
(void)({ const Value t301412 = p_122968; ({ const Value t301413[] = {a2_122972, Value(1.4), Value(0.2), Value(0.28), c2_122973, G.INK23_6658, Value(0.01)}; invoke(t301412, NM(61), SITE(203222), t301413, uint32_t(7)); }); });
}
if (truthy(G.lying_2414)) { (void)({ const Value t301414 = p_122968; ({ const Value t301415[] = {Value(0.95), Value(0.0), Value(function(w23381, "", 1, {}, 2))}; invoke(t301414, NM(664), SITE(203223), t301415, uint32_t(3)); }); });
 }
(void)({ const Value t301416 = p_122968; ({ const Value t301417[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17859), G.INK23_6658, Value(0.016)}; invoke(t301416, NM(61), SITE(203224), t301417, uint32_t(7)); }); });
for (Walk t301418(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t301418.next();) { const Value t301419 = listOf(t301418.now()); Value a2_122975 = element(t301419, 0.0); Value b_122976 = element(t301419, 1.0);
(void)({ const Value t301420 = p_122968; ({ const Value t301421[] = {listed({listed({a2_122975, b_122976}), listed({a2_122975, add(b_122976, Value(0.55))})}), TX(12078), Value(0.04)}; invoke(t301420, NM(117), SITE(203225), t301421, uint32_t(3)); }); });
}
(void)({ const Value t301422 = p_122968; ({ const Value t301423[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17859), G.INK23_6658, Value(0.012)}; invoke(t301422, NM(61), SITE(203226), t301423, uint32_t(7)); }); });
(void)({ const Value t301424 = p_122968; ({ const Value t301425[] = {TX(4564), Value(3.21), Value(1.64), Value(0.07), TX(18122)}; invoke(t301424, NM(174), SITE(203227), t301425, uint32_t(5)); }); });
for (Walk t301426(listed({Value(3.0), Value(3.2), Value(3.4)})); t301426.next();) { Value a2_122977 = t301426.now();
(void)({ const Value t301427 = p_122968; ({ const Value t301428[] = {listed({listed({a2_122977, Value(1.58)}), listed({a2_122977, Value(1.52)}), listed({add(a2_122977, Value(0.03)), Value(1.53)})}), TX(4161), Value(0.014)}; invoke(t301427, NM(117), SITE(203228), t301428, uint32_t(3)); }); });
}
return undefined;
}
// pic3 192444
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value g_123013 = c[0]; 
return glue({TX(18861), get(g_123013, NM(495), SITE(203307)), TX(14229), (truthy(get(g_123013, NM(1625), SITE(203310))) ? glue({TX(18862), ({ const Value t301521[] = {get(g_123013, NM(1625), SITE(203308))}; call(G.idOf_384, undefined, t301521, uint32_t(1)); }), TX(18863)}) : glue({TX(18864), ({ const Value t301522 = get(g_123013, NM(1223), SITE(203309)); !t301522.none() ? t301522 : Value(0.0); }), TX(18863)})), TX(18865)});
}
// num6 192448
Value w23399(const Call& c) { (void)c;     Value x_123016 = c[0]; 
return Value(num(({ const Value t301527 = x_123016; ({ const Value t301528[] = {regex(TX(1), "g"), TX(2)}; invoke(t301527, NM(1654), SITE(203313), t301528, uint32_t(2)); }); })));
}
// low8 192507
Value w23409(const Call& c) { (void)c;     Value v_123030 = c[0]; 
return (less(v_123030, Value(15.0), 0) ? TX(3020) : (less(v_123030, Value(38.0), 0) ? TX(117) : TX(2)));
}
// tick 193575
Value w23662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t303503 = !truthy(get(self, NM(2967), SITE(205386))); t303503 ? Value(t303503) : get(global(NM(5), SITE(205387)), NM(1158), SITE(205388)); }))) {
return undefined;
}
Value t_123529 = get(G.host4_6744, NM(219), SITE(205389)); Value still13_123530 = ({ const bool t303505 = ((!less(get(t_123529, NM(2532), SITE(205390)), Value(0.0), 1) && !(std::fabs(num(get(t_123529, NM(1991), SITE(205391)))) > 1.0)) && !truthy(get(G.S43_6763, NM(680), SITE(205392)))); !t303505 ? Value(t303505) : get(({ const Value t303504[] = {TX(19162)}; call(G.__6736, undefined, t303504, uint32_t(1)); }), NM(1158), SITE(205393)); });
if (truthy(({ const Value t303508 = still13_123530; !truthy(t303508) ? t303508 : Value(less(({ const Value t303507 = add(({ const Value t303506 = get(self, NM(989), SITE(205394)); truthy(t303506) ? t303506 : Value(0.0); }), Value(1.0)); set(self, NM(989), t303507, SITE(205395)); t303507; }), Value(2.0), 1)); }))) {
{
(void)f6822();
(void)({ const Value t303509 = global(NM(2801), SITE(205396)); invoke(t303509, NM(4481), SITE(205397), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_123530)) {
{
(void)({ const double t303510 = 0.0; set(self, NM(989), Value(t303510), SITE(205398)); t303510; });
if (truthy(({ const Value t303512 = ({ const bool t303511 = !truthy(get(self, NM(2236), SITE(205399))); !t303511 ? Value(t303511) : get(G.S43_6763, NM(2547), SITE(205400)); }); !truthy(t303512) ? t303512 : Value(!(std::fabs(num(get(t_123529, NM(1991), SITE(205401)))) > 1.0)); }))) {
{
(void)({ const bool t303513 = true; set(self, NM(2236), Value(t303513), SITE(205402)); t303513; });
(void)({ const Value t303514[] = {TX(19163), TX(3061), Value(5000.0)}; call(G.say4_8459, undefined, t303514, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 193592
Value w23664(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303516 = G.fresh4_6783; invoke(t303516, NM(1307), SITE(205404), nullptr, uint32_t(0)); });
}
// function 194289
Value w23719(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123621 = G.owed_6840;
(void)(G.owed_6840 = null);
if (!truthy(q2_123621)) {
return undefined;
}
(void)({ const Value t304018 = q2_123621; invoke(t304018, NM(4461), SITE(205843), nullptr, uint32_t(0)); });
(void)(G.given2_6841 = q2_123621);
(void)(G.givenAt_6842 = ({ const Value t304019 = global(NM(218), SITE(205844)); invoke(t304019, NM(219), SITE(205845), nullptr, uint32_t(0)); }));
return undefined;
}
// function 194308
Value w23721(const Call& c) { Globals& G = *now_; (void)c;     Value e_123623 = c[0]; 
if (G.passing_6834) {
return undefined;
}
(void)(G.given2_6841 = null);
(void)({ const Value t304026 = G.eaten_6837; ({ const Value t304027[] = {get(e_123623, NM(2564), SITE(205856))}; invoke(t304026, NM(115), SITE(205857), t304027, uint32_t(1)); }); });
if (truthy(({ const Value t304031 = call(G.ended_6811, undefined, nullptr, uint32_t(0)); truthy(t304031) ? t304031 : Value((({ Value t304028 = get(e_123623, NM(3870), SITE(205858)); !equal(t304028, G.body2_6737); }) && !truthy(({ const Value t304029 = get(e_123623, NM(3870), SITE(205859)); ({ const Value t304030[] = {TX(5193)}; invoke(t304029, NM(2603), SITE(205860), t304030, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_123624 = ({ const Value t304032 = get(e_123623, NM(3870), SITE(205861)); ({ const Value t304033[] = {TX(19233)}; invoke(t304032, NM(2603), SITE(205862), t304033, uint32_t(1)); }); });
if (truthy((truthy(b_123624) ? ({ const Value t304039 = get(b_123624, NM(2601), SITE(205863)); truthy(t304039) ? t304039 : ({ const Value t304038 = ({ const bool t304036 = equal(get(b_123624, NM(80), SITE(205864)), TX(530)); !t304036 ? Value(t304036) : ({ const Value t304034 = get(b_123624, NM(18), SITE(205865)); ({ const Value t304035[] = {TX(5130)}; invoke(t304034, NM(2082), SITE(205866), t304035, uint32_t(1)); }); }); }); !truthy(t304038) ? t304038 : Value((std::fabs(num(({ const Value t304037 = get(get(G.host4_6744, NM(219), SITE(205867)), NM(1991), SITE(205868)); truthy(t304037) ? t304037 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t304040 = get(e_123623, NM(3870), SITE(205869)); ({ const Value t304041[] = {TX(19234)}; invoke(t304040, NM(2603), SITE(205870), t304041, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_123625 = f6844(e_123623);
if (!truthy(to2_123625)) {
return undefined;
}
(void)({ const Value t304042 = e_123623; invoke(t304042, NM(2563), SITE(205871), nullptr, uint32_t(0)); });
(void)({ const Value t304043 = e_123623; invoke(t304043, NM(3892), SITE(205872), nullptr, uint32_t(0)); });
if (!truthy(b_123624)) {
{
(void)({ const Value t304044 = G.eaten_6837; ({ const Value t304045[] = {get(e_123623, NM(2564), SITE(205873))}; invoke(t304044, NM(307), SITE(205874), t304045, uint32_t(1)); }); });
return ({ const Value t304046[] = {to2_123625, e_123623}; call(G.handTo_6835, undefined, t304046, uint32_t(2)); });
}
}
(void)call(G.stays_6845, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6838 = made(SHAPE(3276), {b_123624, to2_123625, e_123623, ({ const Value t304047[] = {e_123623}; call(G.fingerTime_51, undefined, t304047, uint32_t(1)); }), ({ const Value t304048[] = {Value(function(w23722, "", 0, {}, 2)), Value(G.HELD3_6836)}; call(global(NM(223), SITE(205875)), undefined, t304048, uint32_t(2)); })}));
(void)({ const Value t304049 = get(b_123624, NM(18), SITE(205876)); ({ const Value t304050[] = {TX(3232)}; invoke(t304049, NM(307), SITE(205877), t304050, uint32_t(1)); }); });
return undefined;
}
// function 194698
Value w23772(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304377[] = {Value(false)}; call(G.power_6916, undefined, t304377, uint32_t(1)); });
return undefined;
}
// function 195435
Value w23959(const Call& c) { Globals& G = *now_; (void)c;     Value p_123919 = c[0]; Value i_123920 = c[1]; 
return ({ const Value t305368[] = {p_123919, i_123920, TX(13)}; call(G.padPart_7030, undefined, t305368, uint32_t(3)); });
}
// display 195563
Value w24004(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305572 = ({ const bool t305567 = (((((((((({ Value t305564 = get(get(G.tour_7081, NM(76), SITE(207236)), NM(682), SITE(207237)); equal(t305564, get(G.TOUR_5543, NM(682), SITE(207238))); }) && !truthy(get(get(G.S43_6763, NM(233), SITE(207239)), NM(1077), SITE(207240)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207241)), NM(424), SITE(207242)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207243)), NM(2291), SITE(207244)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207245)), NM(189), SITE(207246)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207247)), NM(271), SITE(207248)))) && equal(get(get(G.S43_6763, NM(233), SITE(207249)), NM(2573), SITE(207250)), Value(2.0))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207251)), NM(91), SITE(207252)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207253)), NM(4496), SITE(207254)))) && !truthy(get(get(G.S43_6763, NM(233), SITE(207255)), NM(4495), SITE(207256)))); !t305567 ? Value(t305567) : ({ const Value t305565 = G.TOUCH_7058; ({ const Value t305566[] = {Value(function(w24005, "", 1, {}, 2))}; invoke(t305565, NM(597), SITE(207257), t305566, uint32_t(1)); }); }); }); !truthy(t305572) ? t305572 : ({ const Value t305570 = ({ const Value t305568 = global(NM(50), SITE(207258)); ({ const Value t305569[] = {G.SPEED2_323}; invoke(t305568, NM(112), SITE(207259), t305569, uint32_t(1)); }); }); ({ const Value t305571[] = {Value(function(w24006, "", 1, {}, 2))}; invoke(t305570, NM(597), SITE(207260), t305571, uint32_t(1)); }); }); });
}
// airless 196096
Value w24059(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.airless_6776);
}
// named 196174
Value w24067(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306036 = ({ const Value t306034[] = {TX(5046)}; call(G.__6736, undefined, t306034, uint32_t(1)); }); ({ const Value t306035 = ({ const Value t306032[] = {({ Value t306033 = G.cars5_6741; element(t306033, get(G.S43_6763, NM(495), SITE(207632))); })}; call(G.called_5153, undefined, t306032, uint32_t(1)); }); set(t306036, NM(109), t306035, SITE(207633)); t306035; }); });
return undefined;
}
// paint 196176
Value w24068(const Call& c) { Globals& G = *now_; (void)c;     Value i_124035 = c[0]; Value v_124036 = c[1]; 
Value p_124037 = ({ const Value t306037 = G.store4_5146; ({ const Value t306038[] = {TX(557), Value(object())}; invoke(t306037, NM(75), SITE(207634), t306038, uint32_t(2)); }); });
(void)({ const Value t306039 = v_124036; put(p_124037, i_124035, t306039); t306039; });
(void)({ const Value t306040 = G.store4_5146; ({ const Value t306041[] = {TX(557), p_124037}; invoke(t306040, NM(76), SITE(207635), t306041, uint32_t(2)); }); });
(void)call(G.dress8_6779, undefined, nullptr, uint32_t(0));
return undefined;
}
// levelName 196181
Value w24071(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306045[] = {get(G.S43_6763, NM(702), SITE(207639)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t306045, uint32_t(2)); });
}
// still_ 196637
Value w24163(const Call& c) { (void)c;     Value e_124147 = c[0]; 
return Value((equal(({ Value t306490; t306490 = ({ const Value t306491 = get(e_124147, NM(2562), SITE(208009)); if (t306491.none()) goto L306489; get(t306491, NM(4516), SITE(208010)); }); L306489: t306490; }), TX(19789)) && !truthy(({ const Value t306492 = get(e_124147, NM(109), SITE(208011)); invoke(t306492, NM(328), SITE(208012), nullptr, uint32_t(0)); }))));
}
// function 196702
Value w24189(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6913, undefined, nullptr, uint32_t(0));
}
// function 196723
Value w24204(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306582[] = {G.againT_7144}; call(global(NM(1327), SITE(208075)), undefined, t306582, uint32_t(1)); });
}
// bottled 197095
Value w24240(const Call& c) { Globals& G = *now_; (void)c;     Value t_124224 = c[0]; 
bool kit5_124225 = less(get(get(get(G.S43_6763, NM(1137), SITE(208288)), NM(2346), SITE(208289)), NM(2289), SITE(208290)), Value(0.0), 1); Value now4_124226 = ({ const Value t306827 = global(NM(218), SITE(208291)); invoke(t306827, NM(219), SITE(208292), nullptr, uint32_t(0)); }); Value u_124227 = ({ const Value t306828[] = {TX(19817)}; call(G.__6736, undefined, t306828, uint32_t(1)); }); Value hands2_124228 = ({ const Value t306829 = get(G.body2_6737, NM(18), SITE(208293)); ({ const Value t306830[] = {TX(5058)}; invoke(t306829, NM(2082), SITE(208294), t306830, uint32_t(1)); }); });
if ((kit5_124225 && less(get(t_124224, NM(2289), SITE(208295)), Value(0.1), 1))) {
(void)(G.shotAt_7180 = now4_124226);
}
(void)({ Value t306832 = G.HUD_71; ({ const bool t306831 = (kit5_124225 && (((num(now4_124226) - num(G.shotAt_7180)) < 4000.0) || !less(get(t_124224, NM(908), SITE(208296)), Value(0.0), 1))); set(t306832, NM(2289), Value(t306831), SITE(208297)); t306831; }); });
Value w_124229 = (kit5_124225 ? add(Value(Jround(num(({ const Value t306833 = get(t_124224, NM(908), SITE(208298)); truthy(t306833) ? t306833 : Value(0.0); })))), TX(5113)) : TX(10));
if (!equal(get(get(u_124227, NM(22), SITE(208299)), NM(29), SITE(208300)), w_124229)) {
(void)({ const Value t306834 = w_124229; set(get(u_124227, NM(22), SITE(208301)), NM(29), t306834, SITE(208302)); t306834; });
}
if (truthy(({ const Value t306847 = ({ const Value t306842 = ({ const Value t306841 = ({ const Value t306840 = ({ const Value t306839 = ({ const Value t306838 = ({ const Value t306837 = ({ const Value t306836 = ({ const bool t306835 = ((G.shotTold_7181 || !kit5_124225) || less(get(G.HUD_71, NM(551), SITE(208303)), Value(2.0), 1)); t306835 ? Value(t306835) : G.sheet9_6987; }); truthy(t306836) ? t306836 : call(G.away2_7078, undefined, nullptr, uint32_t(0)); }); truthy(t306837) ? t306837 : Value(!less(get(t_124224, NM(908), SITE(208304)), Value(0.0), 1)); }); truthy(t306838) ? t306838 : Value(less(get(t_124224, NM(2289), SITE(208305)), Value(0.1), 1)); }); truthy(t306839) ? t306839 : Value(less(get(G.S43_6763, NM(2026), SITE(208306)), Value(0.6), 0)); }); truthy(t306840) ? t306840 : Value(less(now4_124226, G.sayT_6801, 0)); }); truthy(t306841) ? t306841 : Value(!truthy(call(G.nosOn_6828, undefined, nullptr, uint32_t(0)))); }); truthy(t306842) ? t306842 : Value(!(equal(get(G.S43_6763, NM(1221), SITE(208308)), TX(52)) ? equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(2.0)) : less(get(t_124224, NM(1991), SITE(208307)), Value(25.0), 1))); }); truthy(t306847) ? t306847 : Value(((!truthy(hands2_124228) && !truthy(({ const Value t306843 = get(G.body2_6737, NM(18), SITE(208309)); ({ const Value t306844[] = {TX(1949)}; invoke(t306843, NM(2082), SITE(208310), t306844, uint32_t(1)); }); }))) && !truthy(({ const Value t306845 = get(G.body2_6737, NM(18), SITE(208311)); ({ const Value t306846[] = {TX(2594)}; invoke(t306845, NM(2082), SITE(208312), t306846, uint32_t(1)); }); })))); }))) {
return undefined;
}
(void)(G.shotTold_7181 = true);
Value n3_124230 = ({ const Value t306848 = G.store4_5146; ({ const Value t306849[] = {TX(19818), Value(0.0)}; invoke(t306848, NM(75), SITE(208313), t306849, uint32_t(2)); }); }); Value b_124231 = (truthy(hands2_124228) ? ({ const Value t306850 = G.pad2_7152; ({ const Value t306851[] = {element(({ const Value t306852[] = {get(get(G.pad2_7152, NM(16), SITE(208314)), NM(2054), SITE(208315))}; call(G.codes_5586, undefined, t306852, uint32_t(1)); }), 0.0)}; invoke(t306850, NM(91), SITE(208316), t306851, uint32_t(1)); }); }) : TX(2));
if (truthy(({ const bool t306854 = less(n3_124230, Value(4.0), 3); t306854 ? Value(t306854) : ({ const Value t306853 = hands2_124228; !truthy(t306853) ? t306853 : Value(!truthy(b_124231)); }); }))) {
return undefined;
}
(void)({ const Value t306855 = G.store4_5146; ({ const Value t306856[] = {TX(19818), add(n3_124230, Value(1.0))}; invoke(t306855, NM(76), SITE(208317), t306856, uint32_t(2)); }); });
(void)({ const Value t306857[] = {(truthy(hands2_124228) ? glue({b_124231, TX(19819)}) : TX(5270)), TX(4932), Value(3500.0)}; call(G.say4_8459, undefined, t306857, uint32_t(3)); });
return undefined;
}
// redraw 197868
Value w24275(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_6987, TX(3026)) && !truthy(G.openK_6992)) && !equal(({ Value t306989; t306989 = ({ const Value t306990 = get(global(NM(5), SITE(208474)), NM(4520), SITE(208475)); if (t306990.none()) goto L306988; get(t306990, NM(4516), SITE(208476)); }); L306988: t306989; }), TX(19825)))) {
(void)f6862(TX(3026), Value(true));
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)w123, "traffic.js:350 function"},
{(const void*)w133, "traffic.js:438 function"},
{(const void*)f148, "traffic.js:685 PARTS"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)f240, "carart.js:1342 f3"},
{(const void*)w724, "road.js:161 function"},
{(const void*)f916, "lampmap.js:6 dipped"},
{(const void*)w1010, "figure.js:211 ball"},
{(const void*)w1044, "figure.js:215 pan"},
{(const void*)w1102, "fauna.js:275 function"},
{(const void*)w1232, "roadstop.js:29 function"},
{(const void*)w1242, "roadstop.js:37 lines"},
{(const void*)w1288, "restplace.js:43 function"},
{(const void*)w1346, "stationlocal.js:61 function"},
{(const void*)g1371, "stationlocal.js:73 function"}, {(const void*)w1371, "stationlocal.js:73 function"},
{(const void*)g1443, "stationlocal.js:125 function"}, {(const void*)w1443, "stationlocal.js:125 function"},
{(const void*)w1449, "stationlocal.js:126 function"},
{(const void*)g1603, "stationwild.js:47 function"}, {(const void*)w1603, "stationwild.js:47 function"},
{(const void*)g1655, "stationwild.js:63 function"}, {(const void*)w1655, "stationwild.js:63 function"},
{(const void*)g1838, "stationmoon.js:19 function"}, {(const void*)w1838, "stationmoon.js:19 function"},
{(const void*)w1871, "stationmoon.js:31 function"},
{(const void*)w1878, "stationmoon.js:33 function"},
{(const void*)f1896, "stationway.js:27 round8"},
{(const void*)f1914, "stationlife.js:234 shadow"},
{(const void*)w2068, "roadcut.js:18 function"},
{(const void*)f2088, "roadcut.js:40 blob3"},
{(const void*)f2107, "groundwork.js:24 tuft4"},
{(const void*)w2170, "roadpaint.js:72 function"},
{(const void*)f2204, "roadpaint.js:89 zw"}, {(const void*)w2204, "roadpaint.js:89 zw"},
{(const void*)f2365, "roadview.js:504 pave2"},
{(const void*)f2368, "roadview.js:507 fronts14"}, {(const void*)w2368, "roadview.js:507 fronts14"},
{(const void*)f2450, "roadview.js:656 animal"}, {(const void*)w2450, "roadview.js:656 animal"},
{(const void*)f2488, "roadview.js:747 rail4"}, {(const void*)w2488, "roadview.js:747 rail4"},
{(const void*)f2551, "roadview.js:875 skip"},
{(const void*)f2589, "roadview.js:206 dry6"}, {(const void*)w2589, "roadview.js:206 dry6"},
{(const void*)f2617, "roadview.js:293 signAt"},
{(const void*)w2646, "roadview.js:329 asphaltOf"},
{(const void*)w2678, "roadview.js:775 function"},
{(const void*)f2834, "nevadaland.js:52 y"},
{(const void*)f2835, "nevadaland.js:54 mirror6"},
{(const void*)w2905, "nevadaland.js:180 function"},
{(const void*)f2926, "nevadasights.js:168 haul2"},
{(const void*)f2930, "nevadacity.js:125 corner2"},
{(const void*)w2952, "nevadacity.js:155 function"},
{(const void*)f2990, "africalittles.js:104 weaver"},
{(const void*)f3013, "africaview.js:106 water2"},
{(const void*)w3028, "africaview.js:134 function"},
{(const void*)f3074, "asiaview.js:98 paddies"},
{(const void*)w3111, "asiaview.js:172 function"},
{(const void*)f3134, "asiaview.js:202 bad"},
{(const void*)f3229, "africaplaces.js:76 mat5"}, {(const void*)w3229, "africaplaces.js:76 mat5"},
{(const void*)f3437, "mooncity.js:56 falls"},
{(const void*)f3443, "mooncity.js:63 t"}, {(const void*)w3443, "mooncity.js:63 t"},
{(const void*)w3453, "mooncity.js:82 function"},
{(const void*)w3738, "dreamview.js:174 function"},
{(const void*)f3759, "japankit.js:144 at19"},
{(const void*)w3845, "japantokyo.js:139 function"},
{(const void*)w3876, "japantokyo.js:177 function"},
{(const void*)w3884, "japantokyo.js:197 function"},
{(const void*)f3964, "japansights.js:65 gamehall"}, {(const void*)w3964, "japansights.js:65 gamehall"},
{(const void*)w3998, "japanroad.js:16 function"},
{(const void*)f4021, "stamps.js:64 bounds"},
{(const void*)f4102, "bridges.js:53 pt"},
{(const void*)w4134, "earth.js:73 function"},
{(const void*)w4154, "earth.js:83 function"},
{(const void*)f4265, "sown.js:18 m3"},
{(const void*)f4321, "roofs.js:86 at19"},
{(const void*)w4361, "gallery.js:17 function"},
{(const void*)f4379, "portal.js:49 slab4"},
{(const void*)f4381, "portal.js:53 pt"},
{(const void*)f4489, "sites.js:360 find"},
{(const void*)w4607, "form3.js:102 function"},
{(const void*)f4688, "form3.js:172 top3"},
{(const void*)w4735, "houses.js:23 at"},
{(const void*)f4806, "storypeople.js:36 Y"},
{(const void*)f4967, "cliffs.js:15 Y"},
{(const void*)f4969, "cliffs.js:17 leaf4"},
{(const void*)w5055, "solid.js:9 draw"},
{(const void*)f5097, "solid.js:45 wideH"}, {(const void*)w5097, "solid.js:45 wideH"},
{(const void*)w5200, "solid.js:106 function"},
{(const void*)w5272, "out.js:82 function"},
{(const void*)w5296, "moonview.js:38 function"},
{(const void*)f5304, "marks.js:12 rubber"},
{(const void*)w5394, "order.js:10 function"},
{(const void*)w5411, "ground.js:26 slowed"},
{(const void*)f5445, "pace.js:45 planOf"},
{(const void*)f5452, "surround.js:10 absorb"},
{(const void*)f5679, "story.js:572 bark2"}, {(const void*)w5679, "story.js:572 bark2"},
{(const void*)f5719, "careerroad.js:24 rivalFor"},
{(const void*)w5814, "career.js:384 function"},
{(const void*)w5971, "career.js:929 function"},
{(const void*)w6021, "shopyard.js:8 function"},
{(const void*)w6055, "shoprudy.js:39 function"},
{(const void*)f6072, "shoprudy.js:45 ground7"},
{(const void*)w6119, "shopunder.js:28 function"},
{(const void*)w6157, "shopollie.js:62 function"},
{(const void*)w6219, "shopollie.js:161 at"},
{(const void*)w6258, "shopdrive.js:48 function"},
{(const void*)w6301, "shophome.js:64 function"},
{(const void*)w6354, "shopshed.js:121 view"},
{(const void*)w6436, "shopshed.js:224 at"},
{(const void*)w6479, "shopshed.js:263 fx"},
{(const void*)w6562, "shopacts.js:39 function"},
{(const void*)w6657, "shopvoice.js:19 function"},
{(const void*)w6735, "shopbig.js:39 at"},
{(const void*)f6854, "main.js:344 roofed2"},
{(const void*)f6855, "main.js:354 rulesChanged"},
{(const void*)f6861, "main.js:365 look6"}, {(const void*)w6861, "main.js:365 look6"},
{(const void*)f6915, "main.js:818 word5"},
{(const void*)w6929, "shim.js:2 createElement"},
{(const void*)w7001, "draw.js:123 plan"},
{(const void*)w7043, "draw.js:220 function"},
{(const void*)w7089, "draw.js:267 worn4"},
{(const void*)w7226, "dials2.js:186 max"},
{(const void*)f7268, "dials2.js:295 tape2"},
{(const void*)w7282, "dials2.js:332 max"},
{(const void*)w7309, "dials2.js:388 function"},
{(const void*)w7312, "dials2.js:393 back"},
{(const void*)w7433, "dials.js:148 wood"},
{(const void*)w7614, "dials.js:464 function"},
{(const void*)w7900, "motion.js:18 calmer"},
{(const void*)w7915, "motion.js:75 pace"},
{(const void*)f8052, "threewheel.js:48 arch4"},
{(const void*)f8059, "threewheel.js:55 A3"},
{(const void*)w8097, "traffic.js:75 nose"},
{(const void*)w8150, "traffic.js:182 nose"},
{(const void*)w8259, "traffic.js:371 nose"},
{(const void*)w8312, "traffic.js:470 function"},
{(const void*)w8368, "traffic.js:570 function"},
{(const void*)w8402, "traffic.js:629 function"},
{(const void*)w8444, "traffic.js:672 first"},
{(const void*)w8557, "bones.js:19 at2"},
{(const void*)w8574, "bones.js:40 function"},
{(const void*)w8635, "carart.js:1429 moveTo"},
{(const void*)f8646, "carart.js:1455 f3"},
{(const void*)w8694, "young.js:5 function"},
{(const void*)w8739, "young.js:211 front"},
{(const void*)w8797, "bikes.js:11 side1"},
{(const void*)w8846, "street.js:5 function"},
{(const void*)w8928, "icons.js:25 vent4"},
{(const void*)w8997, "tells.js:7 dark"},
{(const void*)w8998, "cars3.js:7 wood"},
{(const void*)w9135, "hoods.js:16 function"},
{(const void*)w9139, "hoods.js:22 slits"},
{(const void*)w9225, "room.js:27 function"},
{(const void*)w9340, "cars2.js:38 door"},
{(const void*)w9349, "blades.js:22 lay"},
{(const void*)w9391, "peoples.js:50 own2"},
{(const void*)w9517, "trains.js:9 isTrain"},
{(const void*)w9535, "many.js:27 townAt"},
{(const void*)w9548, "germanykit.js:41 run3"},
{(const void*)w9631, "germanyview.js:101 function"},
{(const void*)w9655, "germanchurches.js:34 draw"},
{(const void*)w9783, "germanystation.js:14 word"},
{(const void*)w9806, "germanystation.js:62 function"},
{(const void*)w9866, "alpsview.js:61 function"},
{(const void*)w9916, "alpsview.js:138 haydry"},
{(const void*)w9930, "alpsview.js:152 dogsled"},
{(const void*)w9962, "germanysights.js:14 skirt"},
{(const void*)w10054, "germanyland.js:25 function"},
{(const void*)w10120, "germanyland.js:172 function"},
{(const void*)w10222, "europe.js:14 heather"},
{(const void*)w10396, "roadfast.js:15 step"},
{(const void*)w10436, "roadfast.js:82 function"},
{(const void*)w10470, "roadclose.js:85 function"},
{(const void*)w10579, "roadhand.js:112 waits"},
{(const void*)w10598, "roadhand.js:196 soonAt"},
{(const void*)w10642, "roadcount.js:31 fieldwork"},
{(const void*)w10648, "traffic.js:20 rnd"},
{(const void*)w10771, "roadage.js:71 strips"},
{(const void*)w10846, "roadage.js:168 function"},
{(const void*)w10874, "figure.js:21 wave"},
{(const void*)w11022, "wildkin.js:25 grow"},
{(const void*)w11054, "nature.js:16 colour"},
{(const void*)w11152, "stationroom.js:22 function"},
{(const void*)g11179, "stationroom.js:58 hand"}, {(const void*)w11179, "stationroom.js:58 hand"},
{(const void*)w11186, "stationkinds.js:22 top2"},
{(const void*)w11215, "stationkinds.js:116 old"},
{(const void*)w11222, "stationkinds.js:152 reedy"},
{(const void*)w11232, "roadstop.js:74 flat4"},
{(const void*)w11342, "stationwild.js:7 ride3"},
{(const void*)w11505, "stationlife.js:88 function"},
{(const void*)w11691, "stationlife.js:264 handcart"},
{(const void*)w11768, "shopwrecks.js:1 hung"},
{(const void*)f11842, "cloudpaint.js:10 q2"},
{(const void*)w11958, "weather.js:72 due"},
{(const void*)w11971, "weather.js:90 function"},
{(const void*)w12048, "wild.js:82 garden"},
{(const void*)f12280, "shopwrecks.js:67 turn8"},
{(const void*)w12350, "roaddust.js:6 dice4"},
{(const void*)w12356, "roaddust.js:20 roll"},
{(const void*)w12367, "roaddust.js:49 function"},
{(const void*)w12399, "light.js:10 css2"},
{(const void*)w12444, "stills.js:23 old"},
{(const void*)w12551, "alpssights.js:44 woodbridge"},
{(const void*)w12703, "alpsregions.js:5 autumn"},
{(const void*)w12844, "nevadaview.js:40 plain3"},
{(const void*)w12875, "nevadaview.js:169 function"},
{(const void*)w12903, "nevadaview.js:233 function"},
{(const void*)w12980, "nevadaview.js:351 Y"},
{(const void*)w13064, "nevadaregions.js:7 regions5"},
{(const void*)w13139, "nevadasights.js:36 function"},
{(const void*)w13188, "nevadasights.js:90 shorecamp"},
{(const void*)w13298, "nevadalittles.js:53 yoga"},
{(const void*)w13319, "nevadalittles.js:83 conjurer"},
{(const void*)w13338, "nevadalittles.js:105 shades"},
{(const void*)w13345, "nevadalittles.js:113 blackbear"},
{(const void*)w13380, "nevadalittles.js:153 petrilogs"},
{(const void*)w13397, "nevadalittles.js:173 balestack"},
{(const void*)w13406, "nevadalittles.js:186 rvbreak"},
{(const void*)w13425, "nevadacity.js:15 pool2"},
{(const void*)w13431, "nevadacity.js:47 irontower"},
{(const void*)f13434, "nevadacity.js:48 w"},
{(const void*)f13510, "africaplants.js:17 h4"},
{(const void*)w13554, "africaplants.js:35 karoobush"},
{(const void*)w13581, "africalittles.js:22 table6"},
{(const void*)w13595, "africalittles.js:36 r"},
{(const void*)w13821, "africamarket.js:15 function"},
{(const void*)w13895, "asiaview.js:23 SHORE"},
{(const void*)w14015, "asiaview.js:333 function"},
{(const void*)w14130, "asiaplaces.js:185 teafactory"},
{(const void*)w14273, "africaplaces.js:182 wonderhouse"},
{(const void*)w14296, "africaplaces.js:209 function"},
{(const void*)w14382, "africa.js:172 species"},
{(const void*)w14419, "asiabazaar.js:34 function"},
{(const void*)f14453, "asiabazaar.js:77 r4"},
{(const void*)w14540, "floridaview.js:30 seagrape"},
{(const void*)w14656, "floridaview.js:257 pelicanposts"},
{(const void*)f14699, "floridaview.js:352 r4"}, {(const void*)w14699, "floridaview.js:352 r4"},
{(const void*)w15104, "moontown.js:44 function"},
{(const void*)w15191, "mooncity.js:15 top"},
{(const void*)f15195, "mooncity.js:16 half6"},
{(const void*)w15292, "moonlockview.js:118 FAKE"},
{(const void*)w15308, "moonlockview.js:125 function"},
{(const void*)w15503, "japankit.js:61 roof4"},
{(const void*)w15671, "japanplaces.js:49 teafactory"},
{(const void*)w15704, "japanplaces.js:81 redbridge"},
{(const void*)w15767, "japanlittles.js:64 routesign"},
{(const void*)w15792, "japanlittles.js:89 kimonos"},
{(const void*)w15836, "japanlittles.js:133 boars"},
{(const void*)w15934, "track.js:5 turn3"},
{(const void*)w15984, "stamps.js:22 function"},
{(const void*)w15994, "stamps.js:30 go4"},
{(const void*)w16030, "coarse.js:8 rowOf2"},
{(const void*)f16094, "roofs.js:23 tone3"},
{(const void*)w16214, "borewall.js:4 dim9"},
{(const void*)w16280, "sites.js:94 crop"},
{(const void*)w16431, "close.js:9 cell"},
{(const void*)w16465, "moon.js:17 linesOf"},
{(const void*)w16520, "moon.js:74 function"},
{(const void*)w16671, "moon.js:166 pond"},
{(const void*)w16754, "form3.js:71 middle2"},
{(const void*)w16769, "form3.js:105 function"},
{(const void*)w16779, "houses.js:4 function"},
{(const void*)w16867, "lines.js:18 place5"},
{(const void*)w16870, "tokyo.js:12 cuts"},
{(const void*)w16941, "scene.js:104 f0"},
{(const void*)w17183, "scene.js:374 function"},
{(const void*)w17294, "pen.js:25 b"},
{(const void*)w17310, "pen.js:42 function"},
{(const void*)w17329, "solid.js:165 norm2"},
{(const void*)w17350, "out.js:17 function"},
{(const void*)w17401, "maker.js:4 from3"},
{(const void*)w17406, "maker.js:9 mips"},
{(const void*)w17547, "folk.js:30 function"},
{(const void*)w17646, "rear.js:39 sides2"},
{(const void*)w17675, "view.js:20 matrix"},
{(const void*)w17723, "view.js:80 function"},
{(const void*)w17749, "view.js:126 put7"},
{(const void*)f17813, "cab.js:51 out10"}, {(const void*)w17813, "cab.js:51 out10"},
{(const void*)w17954, "scene.js:255 billow2"},
{(const void*)w18093, "crash.js:84 crush"},
{(const void*)w18178, "strip.js:39 draw"},
{(const void*)w18180, "strip.js:41 map"},
{(const void*)f18183, "strip.js:46 X"}, {(const void*)w18183, "strip.js:46 X"},
{(const void*)w18188, "strip.js:83 foot"},
{(const void*)w18213, "order.js:4 function"},
{(const void*)w18233, "profile.js:8 set"},
{(const void*)w18300, "garage.js:81 save"},
{(const void*)w18321, "together.js:6 friend"},
{(const void*)w18445, "eveningroad.js:19 function"},
{(const void*)w18532, "crowd.js:153 walking"},
{(const void*)w18753, "surroundlife.js:158 function"},
{(const void*)w18773, "surroundlife.js:178 function"},
{(const void*)w18841, "surround.js:40 function"},
{(const void*)w18852, "surround.js:51 function"},
{(const void*)w18886, "surround.js:87 function"},
{(const void*)w18911, "surround.js:113 function"},
{(const void*)w19291, "announcer.js:110 reply"},
{(const void*)f19346, "stage.js:100 R6"},
{(const void*)f19459, "venue.js:123 lane3"},
{(const void*)w19470, "venue.js:140 function"},
{(const void*)w19498, "venue.js:168 function"},
{(const void*)w19501, "venue.js:174 bk"},
{(const void*)w19536, "board.js:76 FLAG"},
{(const void*)w19558, "roaddock.js:28 yard"},
{(const void*)w19576, "roadaid.js:8 clamp29"},
{(const void*)w19659, "jolt.js:13 hit"},
{(const void*)w19706, "tour.js:71 blind"},
{(const void*)w19755, "tour.js:208 above"},
{(const void*)f19903, "hello.js:102 ball4"},
{(const void*)w19929, "pad.js:50 function"},
{(const void*)w19933, "pad.js:56 code"},
{(const void*)w20033, "yearday.js:3 seasonOf"},
{(const void*)w20064, "story.js:61 tease"},
{(const void*)w20098, "story.js:123 log"},
{(const void*)w20125, "story.js:174 ask"},
{(const void*)w20221, "story.js:339 only"},
{(const void*)w20363, "career.js:83 kindOf8"},
{(const void*)w20365, "career.js:83 ride5"},
{(const void*)w20391, "career.js:191 plus"},
{(const void*)w20416, "career.js:239 atHome"},
{(const void*)w20459, "career.js:315 learn"},
{(const void*)w20555, "career.js:496 text"},
{(const void*)w20658, "career.js:593 broke"},
{(const void*)w20760, "career.js:913 function"},
{(const void*)w20796, "career.js:973 function"},
{(const void*)w20822, "career.js:1009 function"},
{(const void*)w20864, "career.js:1026 function"},
{(const void*)w20959, "careerrun.js:32 function"},
{(const void*)w21031, "shoprudy.js:61 function"},
{(const void*)w21048, "shoprudy.js:68 function"},
{(const void*)w21272, "shopollie.js:119 weeks"},
{(const void*)w21285, "shopollie.js:148 function"},
{(const void*)w21352, "shophome.js:1 OWNED"},
{(const void*)w21375, "shopdrive.js:1 PLACES"},
{(const void*)w21463, "shophome.js:76 outside4"},
{(const void*)w21589, "shopshed.js:52 function"},
{(const void*)w21658, "shopshed.js:114 play"},
{(const void*)w21661, "shopshed.js:115 play"},
{(const void*)w21667, "shopshed.js:154 ghost"},
{(const void*)w21721, "shopacts.js:169 function"},
{(const void*)w21770, "shoplife.js:28 at"},
{(const void*)w21893, "shopsound.js:5 lim8"},
{(const void*)w21950, "shop.js:30 function"},
{(const void*)w21962, "shop.js:46 hear"},
{(const void*)w21971, "shop.js:54 view"},
{(const void*)w22051, "shopview.js:18 engineOf"},
{(const void*)w22111, "shopdeal.js:48 back"},
{(const void*)w22120, "shopdeal.js:55 function"},
{(const void*)w22183, "shopfilm.js:30 ends"},
{(const void*)w22198, "shopfilm.js:44 done"},
{(const void*)w22330, "firstevening.js:52 skip"},
{(const void*)w22460, "tin.js:77 function"},
{(const void*)w22489, "tin.js:115 function"},
{(const void*)w22499, "lastweek.js:34 function"},
{(const void*)w22512, "lastweek.js:62 outside"},
{(const void*)w22649, "weekcard.js:132 before"},
{(const void*)w22697, "weekcard.js:165 live"},
{(const void*)w22890, "storyart.js:107 martas"},
{(const void*)w22925, "storyart.js:125 railheld"},
{(const void*)w22974, "storyart.js:145 table"},
{(const void*)w23013, "storyart.js:176 function"},
{(const void*)w23015, "storyart.js:176 function"},
{(const void*)w23086, "storyart.js:203 function"},
{(const void*)w23093, "storyart.js:205 function"},
{(const void*)w23119, "storyart.js:214 function"},
{(const void*)w23234, "roadpages.js:19 PTS"},
{(const void*)w23289, "roadcards.js:37 function"},
{(const void*)w23380, "roadcards.js:105 back"},
{(const void*)w23396, "careerview.js:8 pic3"},
{(const void*)w23399, "careerview.js:11 num6"},
{(const void*)w23409, "careerview.js:65 low8"},
{(const void*)w23662, "main.js:87 tick"},
{(const void*)w23664, "main.js:88 function"},
{(const void*)w23719, "main.js:239 function"},
{(const void*)w23721, "main.js:240 function"},
{(const void*)w23772, "main.js:296 function"},
{(const void*)w23959, "main.js:450 function"},
{(const void*)w24004, "main.js:477 display"},
{(const void*)w24059, "main.js:543 airless"},
{(const void*)w24067, "main.js:552 named"},
{(const void*)w24068, "main.js:552 paint"},
{(const void*)w24071, "main.js:552 levelName"},
{(const void*)w24163, "main.js:628 still_"},
{(const void*)w24189, "main.js:638 function"},
{(const void*)w24204, "main.js:639 function"},
{(const void*)w24240, "main.js:696 bottled"},
{(const void*)w24275, "main.js:836 redraw"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
