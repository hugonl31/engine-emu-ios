#include "game.hpp"
// function 10950
Value w113(const Call& c) { (void)c;     Value q2_8974 = c[0]; Value a2_8975 = c[1]; 
return Value(!!truthy(get(element(a2_8975, 0.0), NM(242), SITE(802))));
}
// function 10986
Value w119(const Call& c) { (void)c;   const Value Y_8979 = c.fn->held_()[0]; const Value c2_9009 = c.fn->held_()[1]; Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_9012 = c[0]; 
return ({ const Value t1196[] = {element(({ Value t1197 = element(q2_9012, 0.0); f115(c2_9009, t1197, element(q2_9012, 1.0), M7_8983); }), 1.0)}; call(Y_8979, undefined, t1196, uint32_t(1)); });
}
// q2 14575
Value f254(Value l_10112, Value f3_10113, Value s2_10114, Value c2_10079, Value x_10075, Value m3_10077, Value y_10076) { if (missing(s2_10114)) s2_10114 = Value(true); 
(void)({ const Value t3334 = c2_10079; invoke(t3334, NM(180), SITE(2160), nullptr, uint32_t(0)); });
(void)({ const Value t3335 = l_10112; ({ const Value t3336[] = {Value(function(w255, "", 2, {c2_10079, x_10075, m3_10077, y_10076}, 2))}; invoke(t3335, NM(21), SITE(2161), t3336, uint32_t(1)); }); });
(void)({ const Value t3337 = c2_10079; invoke(t3337, NM(185), SITE(2162), nullptr, uint32_t(0)); });
(void)({ const Value t3338 = f3_10113; set(c2_10079, NM(27), t3338, SITE(2163)); t3338; });
(void)({ const Value t3339 = c2_10079; invoke(t3339, NM(182), SITE(2164), nullptr, uint32_t(0)); });
if (truthy(s2_10114)) {
(void)({ const Value t3340 = c2_10079; invoke(t3340, NM(184), SITE(2165), nullptr, uint32_t(0)); });
}
return undefined;
}
// P15 15341
Value f262(double t_10190, Value X_10173, double d_10176, double W9_10178, Value m3_10172, Value y_10174, double H6_10179) { 
return listed({add(X_10173, Value((((d_10176 * W9_10178) * t_10190) * num(m3_10172)))), Value((num(y_10174) - ((9.0 + (H6_10179 * Jpow(t_10190, 1.15))) * num(m3_10172))))});
}
// orbit 21111
Value w495(const Call& c) { Globals& G = *now_; (void)c;   const double d_11389 = num(c.fn->held_()[0]);  const Value t5747 = listOf(c[0]); Value l0_11408 = element(t5747, 0.0); Value n3_11409 = element(t5747, 1.0); Value a2_11410 = element(t5747, 2.0); Value k_11411 = element(t5747, 3.0); Value w_11412 = element(t5747, 4.0); Value i_11413 = element(t5747, 5.0); Value N9_11414 = element(t5747, 6.0); 
double M_2_11415 = f494(Value((num(add(l0_11408, Value((num(n3_11409) * d_11389)))) - num(w_11412)))); double v_11416 = ({ double t5749 = ({ double t5748 = f494(add(l0_11408, Value((num(n3_11409) * d_11389)))); (t5748 + ((2.0 * num(k_11411)) * std::sin(M_2_11415))); }); (t5749 + (((1.25 * num(k_11411)) * num(k_11411)) * std::sin((2.0 * M_2_11415)))); }); double r_11417 = ({ double t5750 = (num(a2_11410) * (1.0 - (num(k_11411) * num(k_11411)))); (t5750 / (1.0 + (num(k_11411) * std::cos((v_11416 - (num(w_11412) * G.RAD2_810)))))); });
return listed({Value((r_11417 * std::cos(v_11416))), Value((r_11417 * std::sin(v_11416))), Value(({ double t5751 = (r_11417 * std::sin((num(i_11413) * G.RAD2_810))); (t5751 * std::sin((v_11416 - (num(N9_11414) * G.RAD2_810)))); })), Value(r_11417)});
}
// arm3 23284
Value f564(double n3_12101, Value a2_12102, Value J4_12092, Value l_12095) { Globals& G = *now_; if (missing(a2_12102)) a2_12102 = element(get(J4_12092, NM(617), SITE(4278)), n3_12101); 
(void)({ const Value t6804 = l_12095; ({ const Value t6805[] = {made(SHAPE(96), {TX(297), Value(n3_12101), Value(1.0), ({ const Value t6806[] = {a2_12102}; call(G.ARM_956, undefined, t6806, uint32_t(1)); })}), made(SHAPE(96), {TX(300), Value(n3_12101), Value(1.0), ({ const Value t6807[] = {a2_12102}; call(G.HAND2_957, undefined, t6807, uint32_t(1)); })})}; invoke(t6804, NM(2), SITE(4279), t6805, uint32_t(2)); }); });
return undefined;
}
// function 23308
Value w568(const Call& c) { (void)c;   const Value p_12109 = c.fn->held_()[0]; const double dx_12105 = num(c.fn->held_()[1]); const double k_12104 = num(c.fn->held_()[2]); const Value D10_12113 = c.fn->held_()[3]; const double T6_12114 = num(c.fn->held_()[4]); const double dy_12106 = num(c.fn->held_()[5]);  Value v_12120 = c[0]; Value i_12121 = c[1]; 
return ({ const Value t6828 = p_12109; ({ const Value t6829[] = {({ Value t6831 = add(element(v_12120, 0.0), Value(dx_12105)); add(t6831, Value(({ double t6830 = (num(element(v_12120, 3.0)) * k_12104); (t6830 * std::cos(num(add(element(D10_12113, i_12121), Value(T6_12114))))); }))); }), ({ Value t6833 = add(element(v_12120, 1.0), Value(dy_12106)); add(t6833, Value(({ double t6832 = (num(element(v_12120, 3.0)) * k_12104); (t6832 * std::sin(num(add(element(D10_12113, i_12121), Value(T6_12114))))); }))); })}; invoke(t6828, NM(186), SITE(4288), t6829, uint32_t(2)); }); });
}
// function 26749
Value w670(const Call& c) { (void)c;   const Value k_12818 = c.fn->held_()[0];  Value f3_12819 = c[0]; 
return Value(equal(get(f3_12819, NM(57), SITE(5114)), k_12818));
}
// glasses 28299
Value f741(Value c2_13312, Value q2_13313, Value T6_13314, Value o_13315) { Globals& G = *now_; 
if (!truthy(({ const Value t9879[] = {q2_13313}; call(G.glazed_1070, undefined, t9879, uint32_t(1)); }))) {
return undefined;
}
const Value t9881 = listOf(({ const Value t9880 = get(q2_13313, NM(287), SITE(6508)); truthy(t9880) ? t9880 : listed({Value(0.0), Value(0.0)}); })); Value x_13316 = element(t9881, 0.0); Value y_13317 = element(t9881, 1.0); const Value t9883 = listOf(({ const Value t9882 = get(q2_13313, NM(703), SITE(6509)); truthy(t9882) ? t9882 : listed({Value(0.0), Value(0.0)}); })); Value a2_13318 = element(t9883, 0.0); Value b_13319 = element(t9883, 1.0); bool old3_13320 = less(get(q2_13313, NM(471), SITE(6510)), Value(2.2), 1); Value e_13321 = ({ const Value t9884[] = {Value(0.3), Value(((num(get(q2_13313, NM(752), SITE(6511))) - num(x_13316)) + 0.01))}; call(G.min_1051, undefined, t9884, uint32_t(2)); });
(void)({ const Value t9885 = c2_13312; invoke(t9885, NM(35), SITE(6512), nullptr, uint32_t(0)); });
(void)({ const Value t9886 = c2_13312; ({ const Value t9887[] = {get(q2_13313, NM(127), SITE(6513))}; invoke(t9886, NM(317), SITE(6514), t9887, uint32_t(1)); }); });
if (truthy(get(q2_13313, NM(287), SITE(6515)))) {
{
(void)({ const Value t9889 = ({ const Value t9888[] = {TX(566)}; call(T6_13314, undefined, t9888, uint32_t(1)); }); set(c2_13312, NM(27), t9889, SITE(6516)); t9889; });
(void)({ const Value t9890 = c2_13312; invoke(t9890, NM(180), SITE(6517), nullptr, uint32_t(0)); });
(void)({ const Value t9891 = c2_13312; ({ const Value t9892[] = {add(x_13316, e_13321), add(y_13317, Value(0.1))}; invoke(t9891, NM(187), SITE(6518), t9892, uint32_t(2)); }); });
(void)({ const Value t9893 = c2_13312; ({ const Value t9894[] = {Value((num(x_13316) - (old3_13320 ? 0.1 : 0.27))), add(y_13317, Value(0.085))}; invoke(t9893, NM(186), SITE(6519), t9894, uint32_t(2)); }); });
(void)({ const Value t9895 = c2_13312; ({ const Value t9896[] = {Value((num(x_13316) - (old3_13320 ? 0.1 : 0.16))), Value((num(y_13317) - 0.09))}; invoke(t9895, NM(186), SITE(6520), t9896, uint32_t(2)); }); });
(void)({ const Value t9897 = c2_13312; ({ const Value t9898[] = {add(x_13316, e_13321), Value((num(y_13317) - 0.1))}; invoke(t9897, NM(186), SITE(6521), t9898, uint32_t(2)); }); });
(void)({ const Value t9899 = c2_13312; invoke(t9899, NM(182), SITE(6522), nullptr, uint32_t(0)); });
(void)({ const Value t9901 = (truthy(get(o_13315, NM(277), SITE(6523))) ? TX(567) : ({ const Value t9900[] = {TX(568)}; call(T6_13314, undefined, t9900, uint32_t(1)); })); set(c2_13312, NM(27), t9901, SITE(6524)); t9901; });
(void)({ const Value t9902 = c2_13312; invoke(t9902, NM(180), SITE(6525), nullptr, uint32_t(0)); });
(void)({ const Value t9903 = c2_13312; ({ const Value t9904[] = {add(x_13316, e_13321), add(y_13317, Value(0.075))}; invoke(t9903, NM(187), SITE(6526), t9904, uint32_t(2)); }); });
(void)({ const Value t9905 = c2_13312; ({ const Value t9906[] = {Value((num(x_13316) - (old3_13320 ? 0.07 : 0.2))), add(y_13317, Value(0.06))}; invoke(t9905, NM(186), SITE(6527), t9906, uint32_t(2)); }); });
(void)({ const Value t9907 = c2_13312; ({ const Value t9908[] = {Value((num(x_13316) - (old3_13320 ? 0.07 : 0.13))), Value((num(y_13317) - 0.062))}; invoke(t9907, NM(186), SITE(6528), t9908, uint32_t(2)); }); });
(void)({ const Value t9909 = c2_13312; ({ const Value t9910[] = {add(x_13316, e_13321), Value((num(y_13317) - 0.075))}; invoke(t9909, NM(186), SITE(6529), t9910, uint32_t(2)); }); });
(void)({ const Value t9911 = c2_13312; invoke(t9911, NM(182), SITE(6530), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13313, NM(703), SITE(6531)))) {
{
(void)({ const Value t9913 = ({ const Value t9912[] = {(truthy(get(o_13315, NM(704), SITE(6532))) ? TX(569) : TX(570))}; call(T6_13314, undefined, t9912, uint32_t(1)); }); set(c2_13312, NM(27), t9913, SITE(6533)); t9913; });
(void)({ const Value t9914 = c2_13312; ({ const Value t9915[] = {Value((num(a2_13318) - 0.1)), Value((num(b_13319) - 0.14)), Value((0.1 + (old3_13320 ? 0.07 : 0.15))), Value(0.28)}; invoke(t9914, NM(46), SITE(6534), t9915, uint32_t(4)); }); });
(void)({ const Value t9917 = ({ const Value t9916[] = {TX(571)}; call(T6_13314, undefined, t9916, uint32_t(1)); }); set(c2_13312, NM(27), t9917, SITE(6535)); t9917; });
(void)({ const Value t9918 = c2_13312; ({ const Value t9919[] = {Value((num(a2_13318) - 0.1)), add(b_13319, Value(0.06)), Value((0.1 + (old3_13320 ? 0.07 : 0.15))), Value(0.06)}; invoke(t9918, NM(46), SITE(6536), t9919, uint32_t(4)); }); });
}
}
(void)({ const Value t9920 = c2_13312; invoke(t9920, NM(40), SITE(6537), nullptr, uint32_t(0)); });
return undefined;
}
// stand 28591
Value f751(Value k_13402, Value rear2_13403, Value s2_13404, Value dir_13405, Value H6_13406) { 
const Value t10098 = f749(k_13402, rear2_13403); needObject(t10098); Value parts5_13407 = get(t10098, NM(751), SITE(6657)); Value mid5_13408 = get(t10098, NM(433), SITE(6658)); const Value t10099 = listOf(parts5_13407); Value q2_13410 = element(t10099, 0.0); Value r_13411 = element(t10099, 1.0);
const Value t10100 = listOf(f753(get(q2_13410, NM(4), SITE(6659)), undefined)); Value xa_13414 = element(t10100, 0.0); Value xb_13415 = element(t10100, 1.0); const Value t10106 = listOf(({ Value t10103 = f752(xa_13414, s2_13404, dir_13405, mid5_13408); Value t10104 = ({ const Value t10101[] = {f752(xa_13414, s2_13404, dir_13405, mid5_13408)}; call(H6_13406, undefined, t10101, uint32_t(1)); }); Value t10105 = f752(xb_13415, s2_13404, dir_13405, mid5_13408); f755(t10103, t10104, t10105, ({ const Value t10102[] = {f752(xb_13415, s2_13404, dir_13405, mid5_13408)}; call(H6_13406, undefined, t10102, uint32_t(1)); })); })); Value g_13416 = element(t10106, 0.0); Value y_13417 = element(t10106, 1.0); Value out10_13418 = listed({made(SHAPE(137), {q2_13410, f752(Value(0.0), s2_13404, dir_13405, mid5_13408), ({ const Value t10107[] = {f752(Value(0.0), s2_13404, dir_13405, mid5_13408)}; call(y_13417, undefined, t10107, uint32_t(1)); }), Value(std::atan(num(g_13416)))})});
if (!truthy(r_13411)) {
return out10_13418;
}
Value Xp_13419 = f752(element(get(q2_13410, NM(474), SITE(6660)), 0.0), s2_13404, dir_13405, mid5_13408); Value hp_13420 = ({ const Value t10108[] = {Xp_13419}; call(y_13417, undefined, t10108, uint32_t(1)); }); Value w_13421 = ({ Value t10109 = get(r_13411, NM(4), SITE(6661)); f753(t10109, element(get(q2_13410, NM(474), SITE(6662)), 0.0)); }); Value Xw_13422 = f752(Value((num(({ Value t10110 = element(w_13421, 0.0); add(t10110, element(w_13421, 1.0)); })) / 2.0)), s2_13404, dir_13405, mid5_13408); const Value t10112 = listOf(f755(Xw_13422, ({ const Value t10111[] = {Xw_13422}; call(H6_13406, undefined, t10111, uint32_t(1)); }), Xp_13419, hp_13420)); Value g2_13423 = element(t10112, 0.0);
(void)({ const Value t10113 = out10_13418; ({ const Value t10114[] = {made(SHAPE(137), {r_13411, Xp_13419, hp_13420, Value(std::atan(num(g2_13423)))})}; invoke(t10113, NM(2), SITE(6663), t10114, uint32_t(1)); }); });
return out10_13418;
}
// function 34776
Value w827(const Call& c) { (void)c;   const Value c2_14035 = c.fn->held_()[0];  Value q2_14119 = c[0]; Value i_14120 = c[1]; 
return ({ const Value t11800 = c2_14035; const Value t11801 = element(t11800, (truthy(i_14120) ? TX(116) : TX(117))); ({ const Value t11802[] = {element(q2_14119, 0.0), element(q2_14119, 1.0)}; call(t11801, t11800, t11802, uint32_t(2)); }); });
}
// leg3 34819
Value f833(Value q2_14136, Value far8_14137, Value hx7_14050, Value h4_14049, Value P15_14047, bool going2_14046, Value bone2_14065, Value shorts_14072, Value o_14039, Value skin4_14059, Value tr_14057, bool big4_14048, Value tint4_14044, Value shoe_14060, Box* few2_14061, Value got_14062, Value c2_14035, Value line10_14045, double w_14042) { Globals& G = *now_; 
Value a2_14138 = listed({add(hx7_14050, Value((truthy(far8_14137) ? (-0.02) : 0.02))), h4_14049}); Value b_14139 = (truthy(get(P15_14047, NM(582), SITE(8024))) ? listed({add(element(q2_14136, 0.0), hx7_14050), add(h4_14049, element(q2_14136, 1.0))}) : listed({add(element(q2_14136, 0.0), Value((going2_14046 ? 0.0 : 0.0))), add(element(q2_14136, 1.0), Value(0.05))})); const Value t11840 = listOf(({ const Value t11838[] = {a2_14138, b_14139, Value(0.432), Value(0.422), Value((truthy(({ const Value t11839 = get(P15_14047, NM(610), SITE(8025)); !truthy(t11839) ? t11839 : Value(!truthy(far8_14137)); })) ? 1.0 : 1.0))}; call(G.joint_1315, undefined, t11838, uint32_t(5)); })); Value kn_14140 = element(t11840, 0.0); Value ft_14141 = element(t11840, 1.0);
if (less(get(P15_14047, NM(605), SITE(8026)), Value(1.2), 1)) {
{
(void)({ const Value t11842 = ({ const Value t11841[] = {element(a2_14138, 0.0), element(ft_14141, 0.0), Value(0.5)}; call(G.mix5_1308, undefined, t11841, uint32_t(3)); }); put(kn_14140, Value(0.0), t11842); t11842; });
(void)({ const Value t11844 = add(({ const Value t11843[] = {element(a2_14138, 1.0), element(ft_14141, 1.0), Value(0.5)}; call(G.mix5_1308, undefined, t11843, uint32_t(3)); }), Value(0.02)); put(kn_14140, Value(1.0), t11844); t11844; });
}
}
(void)({ Value t11847 = listed({a2_14138, kn_14140, ft_14141}); f826(t11847, Value(0.125), (truthy(({ const Value t11846 = shorts_14072; truthy(t11846) ? t11846 : ({ const Value t11845 = get(o_14039, NM(95), SITE(8027)); !truthy(t11845) ? t11845 : Value(!truthy(get(o_14039, NM(836), SITE(8028)))); }); })) ? skin4_14059 : tr_14057), few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042); });
if (truthy(({ const Value t11852 = ({ const Value t11851 = ({ Value t11849; t11849 = ({ const Value t11850 = get(o_14039, NM(836), SITE(8029)); if (t11850.none()) goto L11848; get(t11850, NM(671), SITE(8030)); }); L11848: t11849; }); !truthy(t11851) ? t11851 : Value(!truthy(far8_14137)); }); !truthy(t11852) ? t11852 : Value(big4_14048); }))) {
(void)({ Value t11854 = listed({a2_14138, kn_14140, ft_14141}); f828(t11854, 0.03, ({ const Value t11853[] = {get(get(o_14039, NM(836), SITE(8031)), NM(671), SITE(8032))}; call(tint4_14044, undefined, t11853, uint32_t(1)); }), c2_14035, w_14042); });
}
if (truthy(shorts_14072)) {
(void)f826(listed({a2_14138, ({ const Value t11855[] = {a2_14138, kn_14140, Value(0.9)}; call(G.mid2_1311, undefined, t11855, uint32_t(3)); })}), Value(0.15), tr_14057, few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042);
}
(void)f826(listed({ft_14141, listed({({ Value t11856 = element(ft_14141, 0.0); add(t11856, Value((truthy(get(P15_14047, NM(582), SITE(8033))) ? 0.0 : 0.11))); }), ({ Value t11857 = element(ft_14141, 1.0); add(t11857, Value((truthy(get(P15_14047, NM(582), SITE(8034))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_14060, few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042);
return undefined;
}
// function 40399
Value w1116(const Call& c) { (void)c;   const Value c2_15723 = c.fn->held_()[0]; const Value PX_15726 = c.fn->held_()[1]; const Value X_15735 = c.fn->held_()[2]; const Value z_15733 = c.fn->held_()[3]; const Value PY_15727 = c.fn->held_()[4]; const Value world_15724 = c.fn->held_()[5];  const Value t17465 = listOf(c[0]); Value a2_15739 = element(t17465, 0.0); Value b_15740 = element(t17465, 1.0); Value q2_15741 = c[1]; 
return ({ const Value t17466 = c2_15723; const Value t17467 = element(t17466, (truthy(q2_15741) ? TX(116) : TX(117))); ({ Arr* t17468 = array(1); spread(t17468, f1115(a2_15739, b_15740, PX_15726, X_15735, z_15733, PY_15727, world_15724)); const Value t17468r = call(t17467, t17466, t17468->a, uint32_t(t17468->n)); keep(t17468); t17468r; }); });
}
// function 41233
Value w1172(const Call& c) { (void)c;   const Value look7_15982 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value x_16012 = c.fn->held_()[2]; const Value r_15984 = c.fn->held_()[3]; const Value q2_16013 = c.fn->held_()[4]; const Value i_15971 = c.fn->held_()[5];  Value K3_16016 = c[0]; Value B13_16017 = c[1]; 
return f1197(B13_16017, look7_15982, P15_15983, x_16012, f1161(add(Value(20.0), q2_16013), i_15971));
}
// function 41947
static Sleeper g1247(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16292 = c[0]; 
Value l_16293 = ({ const Value t19182[] = {S37_16292, Value(function(w1248, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1589, undefined, t19182, uint32_t(3)); });
(void)(co_await Each{({ const Value t19183 = S37_16292; ({ Arr* t19184 = array(1); spread(t19184, ({ const Value t19185 = l_16293; ({ const Value t19186[] = {Value(function(w1249, "", 2, {S37_16292}, 2))}; invoke(t19185, NM(16), SITE(12385), t19186, uint32_t(1)); }); })); const Value t19184r = invoke(t19183, NM(300), SITE(12386), t19184->a, uint32_t(t19184->n)); keep(t19184); t19184r; }); })});
(void)(co_await Each{({ const Value t19187 = element(l_16293, 0.0); ({ const Value t19188[] = {TX(1318), Value(5.0), made(SHAPE(169), {TX(1318)})}; invoke(t19187, NM(1093), SITE(12387), t19188, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19189 = element(l_16293, 1.0); ({ const Value t19190[] = {TX(828), Value(3.0)}; invoke(t19189, NM(1093), SITE(12388), t19190, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19191 = S37_16292; ({ Arr* t19192 = array(1); spread(t19192, ({ const Value t19193 = l_16293; ({ const Value t19194[] = {Value(function(w1250, "", 1, {}, 2))}; invoke(t19193, NM(16), SITE(12389), t19194, uint32_t(1)); }); })); const Value t19192r = invoke(t19191, NM(300), SITE(12390), t19192->a, uint32_t(t19192->n)); keep(t19192); t19192r; }); })});
(void)(co_await Each{({ const Value t19195 = S37_16292; ({ Arr* t19196 = array(1); spread(t19196, ({ const Value t19197 = l_16293; ({ const Value t19198[] = {Value(function(w1251, "", 1, {}, 2))}; invoke(t19197, NM(16), SITE(12391), t19198, uint32_t(1)); }); })); const Value t19196r = invoke(t19195, NM(300), SITE(12392), t19196->a, uint32_t(t19196->n)); keep(t19196); t19196r; }); })});
(void)(co_await Each{({ const Value t19199 = S37_16292; ({ Arr* t19200 = array(1); spread(t19200, ({ const Value t19201 = l_16293; ({ const Value t19202[] = {Value(function(w1252, "", 1, {}, 2))}; invoke(t19201, NM(16), SITE(12393), t19202, uint32_t(1)); }); })); const Value t19200r = invoke(t19199, NM(300), SITE(12394), t19200->a, uint32_t(t19200->n)); keep(t19200); t19200r; }); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 42084
Value w1272(const Call& c) { (void)c;     Value N9_16342 = c[0]; 
return Value(less(get(N9_16342, NM(302), SITE(12572)), Value(8.0), 1));
}
// function 42088
Value w1274(const Call& c) { (void)c;   const Value S37_16343 = c.fn->held_()[0];  Value a2_16345 = c[0]; Value i_16346 = c[1]; 
return ({ const Value t19493 = a2_16345; ({ const Value t19494[] = {add(Value((num(get(S37_16343, NM(7), SITE(12593))) - 1.0)), i_16346), get(S37_16343, NM(139), SITE(12594))}; invoke(t19493, NM(1089), SITE(12595), t19494, uint32_t(2)); }); });
}
// function 42569
Value w1359(const Call& c) { (void)c;     Value a2_16517 = c[0]; 
return ({ const Value t20522 = a2_16517; ({ const Value t20523[] = {Value(1.0)}; invoke(t20522, NM(590), SITE(13323), t20523, uint32_t(1)); }); });
}
// function 42769
Value w1394(const Call& c) { (void)c;   const Value S37_16588 = c.fn->held_()[0];  Value a2_16590 = c[0]; Value i_16591 = c[1]; 
return ({ const Value t21028 = a2_16590; ({ const Value t21029[] = {({ Value t21030 = get(S37_16588, NM(7), SITE(13649)); add(t21030, Value((0.8 * (num(i_16591) - 1.0)))); }), get(S37_16588, NM(139), SITE(13650))}; invoke(t21028, NM(1089), SITE(13651), t21029, uint32_t(2)); }); });
}
// function 42906
static Sleeper g1412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16630 = c[0]; 
Value v_16631 = (co_await Each{({ const Value t21263 = S37_16630; ({ const Value t21264[] = {made(SHAPE(306), {TX(1465)})}; invoke(t21263, NM(1099), SITE(13783), t21264, uint32_t(1)); }); })});
if (!truthy(v_16631)) {
co_return undefined;
}
Value s2_16632 = ({ const Value t21265 = S37_16630; ({ const Value t21266[] = {TX(1114), Value((num(get(v_16631, NM(387), SITE(13784))) - 0.8)), Value((num(get(v_16631, NM(139), SITE(13785))) - 0.1)), made(SHAPE(307), {Value(0.9), Value(0.5)})}; invoke(t21265, NM(719), SITE(13786), t21266, uint32_t(4)); }); }); Value a2_16633 = ({ const Value t21267 = v_16631; ({ const Value t21268[] = {TX(1035)}; invoke(t21267, NM(590), SITE(13787), t21268, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21269 = a2_16633; ({ const Value t21270[] = {Value((num(get(v_16631, NM(387), SITE(13788))) - 0.7)), get(v_16631, NM(115), SITE(13789)), made(SHAPE(269), {Value(true)})}; invoke(t21269, NM(1089), SITE(13790), t21270, uint32_t(3)); }); })});
(void)({ const Value t21271 = S37_16630; ({ const Value t21272[] = {TX(1466), Value((-14.0)), a2_16633}; invoke(t21271, NM(1075), SITE(13791), t21272, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21273 = a2_16633; ({ const Value t21274[] = {TX(1286), Value(2.4)}; invoke(t21273, NM(1093), SITE(13792), t21274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21275 = a2_16633; ({ const Value t21276[] = {TX(1146), Value(4.0), made(SHAPE(169), {TX(263)})}; invoke(t21275, NM(1093), SITE(13793), t21276, uint32_t(3)); }); })});
Value b_16634 = ({ const Value t21277 = S37_16630; ({ const Value t21278[] = {TX(1345), TX(254)}; invoke(t21277, NM(1091), SITE(13794), t21278, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21279 = b_16634; ({ const Value t21280[] = {add(get(v_16631, NM(387), SITE(13795)), Value(0.5)), get(v_16631, NM(115), SITE(13796))}; invoke(t21279, NM(1089), SITE(13797), t21280, uint32_t(2)); }); })});
(void)({ const Value t21281 = TX(1044); set(b_16634, NM(58), t21281, SITE(13798)); t21281; });
(void)(co_await Each{({ const Value t21282 = S37_16630; ({ const Value t21283[] = {({ const Value t21284 = b_16634; ({ const Value t21285[] = {TX(1467), Value(6.0), made(SHAPE(264), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t21284, NM(1093), SITE(13799), t21285, uint32_t(3)); }); }), ({ const Value t21286 = a2_16633; ({ const Value t21287[] = {TX(1113), Value(6.0)}; invoke(t21286, NM(1093), SITE(13800), t21287, uint32_t(2)); }); })}; invoke(t21282, NM(300), SITE(13801), t21283, uint32_t(2)); }); })});
(void)({ const Value t21288 = S37_16630; ({ const Value t21289[] = {TX(1341), Value((-16.0)), b_16634}; invoke(t21288, NM(1075), SITE(13802), t21289, uint32_t(3)); }); });
(void)({ const double t21290 = 0.9; set(s2_16632, NM(1119), Value(t21290), SITE(13803)); t21290; });
(void)(co_await Each{({ const Value t21291 = S37_16630; ({ const Value t21292[] = {({ const Value t21293 = b_16634; ({ const Value t21294[] = {TX(707), Value(3.0), made(SHAPE(264), {Value((-1.0)), TX(1163)})}; invoke(t21293, NM(1093), SITE(13804), t21294, uint32_t(3)); }); }), ({ const Value t21295 = a2_16633; ({ const Value t21296[] = {TX(369), Value(3.0)}; invoke(t21295, NM(1093), SITE(13805), t21296, uint32_t(2)); }); })}; invoke(t21291, NM(300), SITE(13806), t21292, uint32_t(2)); }); })});
(void)({ const bool t21297 = true; set(s2_16632, NM(1097), Value(t21297), SITE(13807)); t21297; });
(void)(co_await Each{({ const Value t21298 = S37_16630; ({ const Value t21299[] = {({ const Value t21300 = b_16634; ({ const Value t21301[] = {TX(1165), Value(2.0)}; invoke(t21300, NM(1093), SITE(13808), t21301, uint32_t(2)); }); }), ({ const Value t21302 = a2_16633; ({ const Value t21303[] = {TX(1083), Value(2.0)}; invoke(t21302, NM(1093), SITE(13809), t21303, uint32_t(2)); }); })}; invoke(t21298, NM(300), SITE(13810), t21299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21304 = S37_16630; ({ const Value t21305[] = {({ const Value t21306 = a2_16633; ({ const Value t21307[] = {TX(1468), Value(1.6)}; invoke(t21306, NM(1093), SITE(13811), t21307, uint32_t(2)); }); }), ({ const Value t21308 = b_16634; ({ const Value t21309[] = {TX(1468), Value(1.6)}; invoke(t21308, NM(1093), SITE(13812), t21309, uint32_t(2)); }); })}; invoke(t21304, NM(300), SITE(13813), t21305, uint32_t(2)); }); })});
(void)({ const Value t21310 = S37_16630; ({ const Value t21311[] = {({ const Value t21312 = b_16634; invoke(t21312, NM(485), SITE(13814), nullptr, uint32_t(0)); })}; invoke(t21310, NM(343), SITE(13815), t21311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21313 = v_16631; ({ const Value t21314[] = {a2_16633}; invoke(t21313, NM(1100), SITE(13816), t21314, uint32_t(1)); }); })});
(void)({ const Value t21315 = v_16631; invoke(t21315, NM(1101), SITE(13817), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21316 = S37_16630; ({ const Value t21317[] = {Value(1.6)}; invoke(t21316, NM(1030), SITE(13818), t21317, uint32_t(1)); }); })});
(void)({ const Value t21318 = v_16631; invoke(t21318, NM(1102), SITE(13819), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42930
static Sleeper g1413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16635 = c[0]; 
Value b_16636 = ({ const Value t21319 = S37_16635; ({ const Value t21320[] = {({ Obj* t21321 = object(8); copyInto(t21321, ({ const Value t21322 = S37_16635; ({ const Value t21323[] = {TX(1246)}; invoke(t21322, NM(731), SITE(13820), t21323, uint32_t(1)); }); })); t21321->put(NM(92), TX(1469)); t21321->put(NM(98), TX(1469)); t21321->put(NM(95), Value(1.1)); t21321->put(NM(94), Value(0.0)); t21321->put(NM(104), Value(0.0)); t21321->put(NM(632), Value(0.0)); t21321->put(NM(841), TX(1469)); Value{t21321}; }), TX(13)}; invoke(t21319, NM(1091), SITE(13821), t21320, uint32_t(2)); }); }); Value g_16637 = ({ const Value t21324 = S37_16635; ({ const Value t21325[] = {TX(1272), TX(13)}; invoke(t21324, NM(1091), SITE(13822), t21325, uint32_t(2)); }); }); Value l_16638 = ({ const Value t21326[] = {S37_16635, listed({TX(1272), TX(1246), TX(40), TX(1072)}), Value(4.0), TX(13)}; call(G.group3_1592, undefined, t21326, uint32_t(4)); });
(void)({ const Value t21327 = l_16638; ({ const Value t21328[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t21327, NM(21), SITE(13823), t21328, uint32_t(1)); }); });
(void)({ const Value t21329 = TX(1470); set(b_16636, NM(58), t21329, SITE(13824)); t21329; });
(void)(co_await Each{({ const Value t21330 = S37_16635; ({ Arr* t21331 = array(3); t21331->push(({ const Value t21332 = g_16637; ({ const Value t21333[] = {add(get(S37_16635, NM(7), SITE(13825)), Value(0.4)), get(S37_16635, NM(139), SITE(13826))}; invoke(t21332, NM(1089), SITE(13827), t21333, uint32_t(2)); }); })); t21331->push(({ const Value t21334 = b_16636; ({ const Value t21335[] = {Value((num(get(S37_16635, NM(7), SITE(13828))) - 0.3)), get(S37_16635, NM(139), SITE(13829))}; invoke(t21334, NM(1089), SITE(13830), t21335, uint32_t(2)); }); })); spread(t21331, ({ const Value t21336 = l_16638; ({ const Value t21337[] = {Value(function(w1415, "", 2, {S37_16635}, 2))}; invoke(t21336, NM(16), SITE(13831), t21337, uint32_t(1)); }); })); const Value t21331r = invoke(t21330, NM(300), SITE(13832), t21331->a, uint32_t(t21331->n)); keep(t21331); t21331r; }); })});
(void)({ const double t21338 = (-1.0); set(g_16637, NM(145), Value(t21338), SITE(13833)); t21338; });
(void)({ const double t21339 = 1.0; set(b_16636, NM(145), Value(t21339), SITE(13834)); t21339; });
(void)(co_await Each{({ const Value t21340 = S37_16635; ({ Arr* t21341 = array(3); t21341->push(({ const Value t21342 = b_16636; ({ const Value t21343[] = {TX(1471), Value(3.0)}; invoke(t21342, NM(1093), SITE(13835), t21343, uint32_t(2)); }); })); t21341->push(({ const Value t21344 = g_16637; ({ const Value t21345[] = {TX(1471), Value(3.0)}; invoke(t21344, NM(1093), SITE(13836), t21345, uint32_t(2)); }); })); spread(t21341, ({ const Value t21346 = l_16638; ({ const Value t21347[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t21346, NM(16), SITE(13837), t21347, uint32_t(1)); }); })); const Value t21341r = invoke(t21340, NM(300), SITE(13838), t21341->a, uint32_t(t21341->n)); keep(t21341); t21341r; }); })});
(void)({ const Value t21348 = S37_16635; ({ const Value t21349[] = {TX(1140), Value((-14.0)), element(l_16638, 0.0)}; invoke(t21348, NM(1075), SITE(13839), t21349, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21350 = S37_16635; ({ Arr* t21351 = array(3); t21351->push(({ const Value t21352 = b_16636; ({ const Value t21353[] = {TX(1331), Value(6.0)}; invoke(t21352, NM(1093), SITE(13840), t21353, uint32_t(2)); }); })); t21351->push(({ const Value t21354 = g_16637; ({ const Value t21355[] = {TX(1331), Value(6.0)}; invoke(t21354, NM(1093), SITE(13841), t21355, uint32_t(2)); }); })); spread(t21351, ({ const Value t21356 = l_16638; ({ const Value t21357[] = {Value(function(w1417, "", 1, {}, 2))}; invoke(t21356, NM(16), SITE(13842), t21357, uint32_t(1)); }); })); const Value t21351r = invoke(t21350, NM(300), SITE(13843), t21351->a, uint32_t(t21351->n)); keep(t21351); t21351r; }); })});
(void)({ const double t21358 = (-1.0); set(b_16636, NM(145), Value(t21358), SITE(13844)); t21358; });
(void)(co_await Each{({ const Value t21359 = S37_16635; ({ Arr* t21360 = array(2); t21360->push(({ const Value t21361 = b_16636; ({ const Value t21362[] = {TX(1294), Value(1.4)}; invoke(t21361, NM(1093), SITE(13845), t21362, uint32_t(2)); }); })); spread(t21360, ({ const Value t21363 = l_16638; ({ const Value t21364[] = {Value(function(w1418, "", 1, {}, 2))}; invoke(t21363, NM(16), SITE(13846), t21364, uint32_t(1)); }); })); const Value t21360r = invoke(t21359, NM(300), SITE(13847), t21360->a, uint32_t(t21360->n)); keep(t21360); t21360r; }); })});
(void)({ const Value t21365 = ({ 0.0; undefined; }); set(b_16636, NM(58), t21365, SITE(13848)); t21365; });
(void)({ const Value t21366 = TX(1470); set(element(l_16638, 1.0), NM(58), t21366, SITE(13849)); t21366; });
(void)(co_await Each{({ const Value t21367 = element(l_16638, 1.0); ({ const Value t21368[] = {TX(1140), Value(2.4)}; invoke(t21367, NM(1093), SITE(13850), t21368, uint32_t(2)); }); })});
(void)({ const Value t21369 = S37_16635; ({ const Value t21370[] = {TX(1392), Value((-18.0)), element(l_16638, 1.0)}; invoke(t21369, NM(1075), SITE(13851), t21370, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21371 = S37_16635; ({ Arr* t21372 = array(1); spread(t21372, ({ const Value t21374 = ({ Arr* t21373 = array(3); t21373->push(b_16636); t21373->push(g_16637); spread(t21373, l_16638); Value{t21373}; }); ({ const Value t21375[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21374, NM(16), SITE(13852), t21375, uint32_t(1)); }); })); const Value t21372r = invoke(t21371, NM(300), SITE(13853), t21372->a, uint32_t(t21372->n)); keep(t21372); t21372r; }); })});
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43097
static Sleeper g1440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16693 = c[0]; 
Value l_16694 = ({ const Value t21759 = S37_16693; ({ const Value t21760[] = {TX(1482), get(S37_16693, NM(7), SITE(14106)), get(S37_16693, NM(139), SITE(14107))}; invoke(t21759, NM(719), SITE(14108), t21760, uint32_t(3)); }); }); Value a2_16695 = ({ const Value t21761 = S37_16693; ({ const Value t21762[] = {({ Obj* t21763 = object(6); copyInto(t21763, ({ const Value t21764 = S37_16693; ({ const Value t21765[] = {TX(1030)}; invoke(t21764, NM(731), SITE(14109), t21765, uint32_t(1)); }); })); t21763->put(NM(847), Value(0.0)); t21763->put(NM(104), Value(1.0)); t21763->put(NM(105), TX(89)); t21763->put(NM(92), TX(89)); t21763->put(NM(98), TX(89)); Value{t21763}; }), TX(13)}; invoke(t21761, NM(1091), SITE(14110), t21762, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21766 = a2_16695; ({ const Value t21767[] = {Value((num(get(S37_16693, NM(7), SITE(14111))) - 0.3)), get(S37_16693, NM(139), SITE(14112))}; invoke(t21766, NM(1089), SITE(14113), t21767, uint32_t(2)); }); })});
double t_16696 = 0.0;
while ((t_16696 < 1.0)) {
{
(void)(t_16696 = ({ double t21768 = t_16696; (t21768 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21769 = (1.6 * t_16696); set(a2_16695, NM(614), Value(t21769), SITE(14114)); t21769; });
(void)({ const Value t21770 = TX(1279); set(a2_16695, NM(144), t21770, SITE(14115)); t21770; });
}
}
(void)({ const Value t21771 = TX(980); set(a2_16695, NM(58), t21771, SITE(14116)); t21771; });
{ double i_16697 = 0.0;
for (; (i_16697 < 4.0); (i_16697 = (i_16697 + 1.0))) {
(void)(co_await Each{({ const Value t21773 = a2_16695; ({ const Value t21774[] = {TX(1042), ({ const Value t21775 = S37_16693; ({ const Value t21776[] = {Value(4.0), Value(7.0)}; invoke(t21775, NM(146), SITE(14117), t21776, uint32_t(2)); }); }), made(SHAPE(310), {Value(1.0), Value(true)})}; invoke(t21773, NM(1093), SITE(14118), t21774, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t21777 = S37_16693; ({ const Value t21778[] = {Value(0.5)}; invoke(t21777, NM(254), SITE(14119), t21778, uint32_t(1)); }); }))) {
{
Value b_16698 = ({ const Value t21779 = S37_16693; ({ const Value t21780[] = {TX(1340), add(get(S37_16693, NM(7), SITE(14120)), Value(0.6)), Value((num(get(S37_16693, NM(139), SITE(14121))) - 0.1))}; invoke(t21779, NM(719), SITE(14122), t21780, uint32_t(3)); }); });
(void)({ const Value t21781 = S37_16693; ({ const Value t21782[] = {TX(1325), Value((-12.0)), b_16698}; invoke(t21781, NM(1075), SITE(14123), t21782, uint32_t(3)); }); });
(void)({ const Value t21783 = S37_16693; ({ const Value t21784[] = {TX(1353), add(get(S37_16693, NM(7), SITE(14124)), Value(0.8)), Value((num(get(S37_16693, NM(139), SITE(14125))) - 0.1)), Value(120.0), made(SHAPE(274), {Value(0.7)})}; invoke(t21783, NM(1102), SITE(14126), t21784, uint32_t(5)); }); });
(void)({ const Value t21785 = ({ 0.0; undefined; }); set(a2_16695, NM(58), t21785, SITE(14127)); t21785; });
(void)(co_await Each{({ const Value t21786 = a2_16695; ({ const Value t21787[] = {TX(1286), Value(2.4), made(SHAPE(311), {Value(true)})}; invoke(t21786, NM(1093), SITE(14128), t21787, uint32_t(3)); }); })});
(void)({ const bool t21788 = true; set(b_16698, NM(1097), Value(t21788), SITE(14129)); t21788; });
}
}
(void)({ const Value t21789 = ({ 0.0; undefined; }); set(a2_16695, NM(58), t21789, SITE(14130)); t21789; });
while ((t_16696 > 0.0)) {
{
(void)(t_16696 = ({ double t21790 = t_16696; (t21790 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21791 = Jmax(0.0, (1.6 * t_16696)); set(a2_16695, NM(614), Value(t21791), SITE(14131)); t21791; });
}
}
(void)({ const double t21792 = 0.0; set(a2_16695, NM(614), Value(t21792), SITE(14132)); t21792; });
(void)(co_await Each{({ const Value t21793 = a2_16695; ({ const Value t21794[] = {TX(1113), Value(3.0)}; invoke(t21793, NM(1093), SITE(14133), t21794, uint32_t(2)); }); })});
(void)({ const bool t21795 = true; set(l_16694, NM(1097), Value(t21795), SITE(14134)); t21795; });
(void)(co_await Each{({ const Value t21796 = a2_16695; ({ const Value t21797[] = {Value((-1.0))}; invoke(t21796, NM(590), SITE(14135), t21797, uint32_t(1)); }); })});
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43184
Value w1444(const Call& c) { (void)c;   const Value a2_16711 = c.fn->held_()[0];   
return Value((!truthy(get(a2_16711, NM(1120), SITE(14248))) && !truthy(get(a2_16711, NM(419), SITE(14249)))));
}
// function 43815
Value w1513(const Call& c) { (void)c;   const Value S37_16859 = c.fn->held_()[0];  Value a2_16865 = c[0]; 
return ({ const Value t23251 = Value(function(w1514, "", 0, {S37_16859, a2_16865}, 0)); call(t23251, undefined, nullptr, uint32_t(0)); });
}
// function 43882
static Sleeper g1520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16872 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t23395 = S37_16872; ({ const Value t23396[] = {Value(6.0)}; invoke(t23395, NM(1030), SITE(15270), t23396, uint32_t(1)); }); })});
if (truthy(get(get(S37_16872, NM(1044), SITE(15271)), NM(430), SITE(15272)))) {
(void)({ const Value t23397 = get(get(S37_16872, NM(1044), SITE(15273)), NM(430), SITE(15274)); ({ const Value t23398[] = {Value(9.0)}; invoke(t23397, NM(1122), SITE(15275), t23398, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23399[] = {S37_16872, Value(2.0)}; call(G.panic_7120, undefined, t23399, uint32_t(2)); })});
co_return undefined;
}
Value w1520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43897
Value w1522(const Call& c) { (void)c;   const Value S37_16876 = c.fn->held_()[0];  Value a2_16882 = c[0]; Value i_16883 = c[1]; 
return ({ const Value t23461 = a2_16882; ({ const Value t23462[] = {({ Value t23463 = add(get(S37_16876, NM(7), SITE(15318)), Value(3.4)); add(t23463, Value((num(i_16883) * 0.8))); }), get(S37_16876, NM(139), SITE(15319))}; invoke(t23461, NM(1089), SITE(15320), t23462, uint32_t(2)); }); });
}
// clear2 47250
bool f1791(Value px3_17748, Value pz_17749, double t_17750, Value near14_17725, Value a2_17711) { Globals& G = *now_; 
for (Walk t28136(near14_17725); t28136.next();) { Value n3_17751 = t28136.now();
{
if (truthy(element(n3_17751, 6.0))) {
{
double ex_17755 = ({ Value t28138 = ({ const Value t28137[] = {Value((num(px3_17748) - num(element(n3_17751, 0.0))))}; call(G.abs6_1626, undefined, t28137, uint32_t(1)); }); (num(t28138) - num(element(n3_17751, 2.0))); }); double ez_17756 = ({ Value t28140 = ({ const Value t28139[] = {Value((num(pz_17749) - num(element(n3_17751, 1.0))))}; call(G.abs6_1626, undefined, t28139, uint32_t(1)); }); (num(t28140) - num(element(n3_17751, 3.0))); });
if (((ex_17755 < 0.0) && (ez_17756 < 0.0))) {
{
if ((equal(element(n3_17751, 6.0), Value(2.0)) && ({ Value t28149 = ({ const Value t28141[] = {Value(ex_17755), Value(ez_17756)}; call(G.max7_1628, undefined, t28141, uint32_t(2)); }); less(t28149, Value((num(({ const Value t28142[] = {Value(({ Value t28145 = ({ const Value t28143[] = {Value(({ Value t28144 = get(a2_17711, NM(7), SITE(18380)); (num(t28144) - num(element(n3_17751, 0.0))); }))}; call(G.abs6_1626, undefined, t28143, uint32_t(1)); }); (num(t28145) - num(element(n3_17751, 2.0))); })), Value(({ Value t28148 = ({ const Value t28146[] = {Value(({ Value t28147 = get(a2_17711, NM(139), SITE(18381)); (num(t28147) - num(element(n3_17751, 1.0))); }))}; call(G.abs6_1626, undefined, t28146, uint32_t(1)); }); (num(t28148) - num(element(n3_17751, 3.0))); }))}; call(G.max7_1628, undefined, t28142, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_17752 = ({ Value t28152 = element(n3_17751, 0.0); add(t28152, Value((truthy(element(n3_17751, 5.0)) ? ({ Value t28151 = element(element(n3_17751, 5.0), 0.0); (num(t28151) * num(({ const Value t28150[] = {Value(t_17750), Value(0.8)}; call(G.min7_1627, undefined, t28150, uint32_t(2)); }))); }) : 0.0))); }); Value oz_17753 = ({ Value t28155 = element(n3_17751, 1.0); add(t28155, Value((truthy(element(n3_17751, 5.0)) ? ({ Value t28154 = element(element(n3_17751, 5.0), 1.0); (num(t28154) * num(({ const Value t28153[] = {Value(t_17750), Value(0.8)}; call(G.min7_1627, undefined, t28153, uint32_t(2)); }))); }) : 0.0))); }); Value q2_17754 = ({ const Value t28156[] = {px3_17748, pz_17749, null, ox_17752, oz_17753, element(n3_17751, 2.0), element(n3_17751, 3.0)}; call(G.deep_1639, undefined, t28156, uint32_t(7)); });
if ((less(q2_17754, Value(1.0), 0) && !(less(element(n3_17751, 4.0), Value(1.0), 0) && less(q2_17754, Value((num(element(n3_17751, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// tail3 49726
Value f1816(double T6_17929, Value q2_17857, Value c2_17851, double swing3_17878, Value run9_17865, bool moving_17864, Value o_17856) { 
if (truthy(get(q2_17857, NM(1168), SITE(18800)))) {
{
const Value t28595 = listOf(get(q2_17857, NM(1168), SITE(18801))); Value a2_17935 = element(t28595, 0.0); Value b_17936 = element(t28595, 1.0);
(void)({ const Value t28596 = c2_17851; invoke(t28596, NM(180), SITE(18802), nullptr, uint32_t(0)); });
(void)({ const Value t28597 = c2_17851; ({ const Value t28598[] = {a2_17935, b_17936}; invoke(t28597, NM(187), SITE(18803), t28598, uint32_t(2)); }); });
(void)({ const Value t28599 = c2_17851; ({ const Value t28600[] = {Value((num(a2_17935) - 0.1)), add(b_17936, Value(0.22)), Value((num(a2_17935) - 0.24)), add(b_17936, Value(0.1))}; invoke(t28599, NM(243), SITE(18804), t28600, uint32_t(4)); }); });
(void)({ const Value t28601 = c2_17851; ({ const Value t28602[] = {Value(((num(a2_17935) - 0.32) - (0.02 * swing3_17878))), Value((num(b_17936) - 0.32))}; invoke(t28601, NM(186), SITE(18805), t28602, uint32_t(2)); }); });
(void)({ const double t28603 = (0.045 + T6_17929); set(c2_17851, NM(183), Value(t28603), SITE(18806)); t28603; });
(void)({ const Value t28604 = c2_17851; invoke(t28604, NM(184), SITE(18807), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_17857, NM(153), SITE(18808)))) {
return undefined;
}
const Value t28605 = listOf(get(q2_17857, NM(153), SITE(18809))); Value X_17930 = element(t28605, 0.0); Value Y_17931 = element(t28605, 1.0); Value dx_17932 = element(t28605, 2.0); Value dy_17933 = element(t28605, 3.0); Value t_17934 = element(t28605, 4.0);
(void)({ const Value t28606 = c2_17851; invoke(t28606, NM(180), SITE(18810), nullptr, uint32_t(0)); });
(void)({ const Value t28607 = c2_17851; ({ const Value t28608[] = {X_17930, Y_17931}; invoke(t28607, NM(187), SITE(18811), t28608, uint32_t(2)); }); });
if (truthy(({ const Value t28610 = get(q2_17857, NM(614), SITE(18812)); !truthy(t28610) ? t28610 : ({ const Value t28609 = run9_17865; truthy(t28609) ? t28609 : Value((moving_17864 && !equal(get(o_17856, NM(693), SITE(18813)), Value(false)))); }); }))) {
{
(void)({ const Value t28611 = c2_17851; ({ const Value t28612[] = {add(X_17930, Value((num(element(get(q2_17857, NM(614), SITE(18814)), 0.0)) * 0.6))), add(Y_17931, Value((num(element(get(q2_17857, NM(614), SITE(18815)), 1.0)) * 0.8)))}; invoke(t28611, NM(186), SITE(18816), t28612, uint32_t(2)); }); });
(void)({ const Value t28613 = c2_17851; ({ const Value t28614[] = {add(X_17930, element(get(q2_17857, NM(614), SITE(18817)), 0.0)), add(Y_17931, element(get(q2_17857, NM(614), SITE(18818)), 1.0))}; invoke(t28613, NM(186), SITE(18819), t28614, uint32_t(2)); }); });
}
} else {
if (truthy(run9_17865)) {
(void)({ const Value t28615 = c2_17851; ({ const Value t28616[] = {Value((num(X_17930) - (0.2 * num(get(q2_17857, NM(471), SITE(18820)))))), add(Y_17931, Value(0.06)), Value((num(X_17930) - (0.42 * num(get(q2_17857, NM(471), SITE(18821)))))), Value((num(Y_17931) - (0.14 * num(get(q2_17857, NM(471), SITE(18822))))))}; invoke(t28615, NM(243), SITE(18823), t28616, uint32_t(4)); }); });
} else {
(void)({ const Value t28617 = c2_17851; ({ const Value t28618[] = {add(X_17930, Value((num(dx_17932) * 1.2))), add(Y_17931, Value((num(dy_17933) * 0.4))), add(add(X_17930, dx_17932), Value(((swing3_17878 * 0.16) * std::fabs(num(dy_17933))))), add(Y_17931, dy_17933)}; invoke(t28617, NM(243), SITE(18824), t28618, uint32_t(4)); }); });
}
}
(void)({ const Value t28619 = add(t_17934, Value(T6_17929)); set(c2_17851, NM(183), t28619, SITE(18825)); t28619; });
(void)({ const Value t28620 = c2_17851; invoke(t28620, NM(184), SITE(18826), nullptr, uint32_t(0)); });
return undefined;
}
// outline 50538
Value f1840(Value p_18110, double n3_18111) { if (missing(n3_18111)) n3_18111 = 22.0; 
Value out10_18112 = Value(array());
{ double i_18113 = 0.0;
for (; (i_18113 < n3_18111); (i_18113 = (i_18113 + 1.0))) {
{
double a2_18114 = ((i_18113 / n3_18111) * 6.283185); double c2_18115 = (std::cos(a2_18114) * num(get(p_18110, NM(4), SITE(19325)))); double s2_18116 = (std::sin(a2_18114) * num(get(p_18110, NM(59), SITE(19326))));
double lo_18117 = 0.0; double hi_18118 = 0.125;
{ double u_18119 = 1.0;
for (; (u_18119 > 0.0); (void)(u_18119 = (u_18119 - 0.125))) {
if (({ double t29126 = (c2_18115 * u_18119); double t29127 = (s2_18116 * u_18119); f1838(p_18110, t29126, t29127, get(p_18110, NM(684), SITE(19327))); })) {
{
(void)(lo_18117 = u_18119);
(void)(hi_18118 = Jmin(1.0, (u_18119 + 0.125)));
break;
}
}
} }
{ double k_18120 = 0.0;
for (; (k_18120 < 3.0); (k_18120 = (k_18120 + 1.0))) {
{
double u_18121 = (({ double t29129 = lo_18117; (t29129 + hi_18118); }) / 2.0);
if (f1838(p_18110, (c2_18115 * u_18121), (s2_18116 * u_18121), get(p_18110, NM(684), SITE(19328)))) {
(void)(lo_18117 = u_18121);
} else {
(void)(hi_18118 = u_18121);
}
}
} }
(void)({ const Value t29130 = out10_18112; ({ const Value t29131[] = {listed({Value((c2_18115 * lo_18117)), Value((s2_18116 * lo_18117))})}; invoke(t29130, NM(2), SITE(19329), t29131, uint32_t(1)); }); });
}
} }
return out10_18112;
}
// function 52959
Value w1879(const Call& c) { (void)c;     Value q2_18875 = c[0]; 
return Value(equal(get(q2_18875, NM(57), SITE(20023)), TX(1701)));
}
// drift 53988
Value f1911(Value K2_19196, Value W9_19197, Value s2_19198) { Globals& G = *now_; 
Value h4_19199 = get(K2_19196, NM(151), SITE(20333)); Value l_19200 = Value(array());
if (truthy(({ const Value t30931 = ({ const bool t30930 = !truthy(W9_19197); t30930 ? Value(t30930) : get(W9_19197, NM(305), SITE(20334)); }); truthy(t30931) ? t30931 : get(h4_19199, NM(491), SITE(20335)); }))) {
return l_19200;
}
Value R5_19201 = ({ const Value t30935 = ({ Value t30933; t30933 = ({ const Value t30934 = get(K2_19196, NM(400), SITE(20336)); if (t30934.none()) goto L30932; element(t30934, get(h4_19199, NM(404), SITE(20337))); }); L30932: t30933; }); truthy(t30935) ? t30935 : Value(object()); }); Value id_19202 = get(get(get(K2_19196, NM(150), SITE(20338)), NM(79), SITE(20339)), NM(50), SITE(20340)); Value trees4_19203 = ({ const Value t30936 = get(R5_19201, NM(250), SITE(20341)); truthy(t30936) ? t30936 : Value(0.0); }); bool arid_19204 = !!truthy(get(R5_19201, NM(518), SITE(20342))); Value bare6_19205 = ({ const Value t30937 = get(K2_19196, NM(305), SITE(20343)); truthy(t30937) ? t30937 : Value(0.0); }); Value autumn2_19206 = ({ const Value t30938 = get(K2_19196, NM(309), SITE(20344)); truthy(t30938) ? t30938 : Value(0.0); }); Value wet7_19207 = ({ const Value t30939[] = {Value(({ double t30942 = (num(({ const Value t30940 = get(h4_19199, NM(529), SITE(20345)); truthy(t30940) ? t30940 : Value(0.0); })) * 1.5); (t30942 + (3.0 * num(({ const Value t30941 = get(h4_19199, NM(134), SITE(20346)); truthy(t30941) ? t30941 : Value(0.0); })))); }))}; call(G.clamp4_260, undefined, t30939, uint32_t(1)); }); Value white2_19208 = ({ const Value t30943[] = {Value((1.6 * ({ Value t30946 = ({ const Value t30944 = get(h4_19199, NM(1349), SITE(20347)); truthy(t30944) ? t30944 : Value(0.0); }); Jmax(num(t30946), num(({ const Value t30945 = get(K2_19196, NM(358), SITE(20348)); truthy(t30945) ? t30945 : Value(0.0); }))); })))}; call(G.clamp4_260, undefined, t30943, uint32_t(1)); }); Value U2_19209 = get(W9_19197, NM(1350), SITE(20349)); Value blow3_19210 = ({ const Value t30947[] = {U2_19209, Value(9.0), Value(22.0)}; call(G.ease_263, undefined, t30947, uint32_t(3)); }); Value storm_19211 = ({ const Value t30948[] = {U2_19209, Value(21.0), Value(34.0)}; call(G.ease_263, undefined, t30948, uint32_t(3)); }); Value day17_19212 = get(get(K2_19196, NM(192), SITE(20350)), NM(293), SITE(20351)); Value doy_19213 = ({ const Value t30949 = get(K2_19196, NM(359), SITE(20352)); !t30949.none() ? t30949 : Value(0.0); }); Value S37_19214 = get(W9_19197, NM(137), SITE(20353)); double wood5_19215 = std::sqrt(num(({ const Value t30950[] = {trees4_19203}; call(G.clamp4_260, undefined, t30950, uint32_t(1)); })));

double c2_19218 = (equal(id_19202, TX(146)) ? ({ Value t30953 = ({ const Value t30951[] = {doy_19213, Value(90.0), Value(95.0)}; call(G.ease_263, undefined, t30951, uint32_t(3)); }); (num(t30953) * (1.0 - num(({ const Value t30952[] = {doy_19213, Value(102.0), Value(109.0)}; call(G.ease_263, undefined, t30952, uint32_t(3)); })))); }) : 0.0); double many4_19219 = ((c2_19218 > 0.02) ? (c2_19218 * num(({ const Value t30954[] = {Value((num(({ const Value t30955[] = {R5_19201, TX(1725)}; call(G.share2_1860, undefined, t30955, uint32_t(2)); })) * 7.0))}; call(G.clamp4_260, undefined, t30954, uint32_t(1)); }))) : 0.0);
Value lo_19220 = ({ const Value t30956[] = {Value(0.28), Value((-0.9)), storm_19211}; call(G.mix3_261, undefined, t30956, uint32_t(3)); }); Value hi_19221 = ({ const Value t30957[] = {Value(0.62), Value(0.1), storm_19211}; call(G.mix3_261, undefined, t30957, uint32_t(3)); }); Value high4_19222 = ({ const Value t30958[] = {Value(1.8), Value(8.0), storm_19211}; call(G.mix3_261, undefined, t30958, uint32_t(3)); }); double dry6_19223 = (1.0 - ({ double t30959 = (0.75 * num(wet7_19207)); (t30959 * (1.0 - num(storm_19211))); }));
if ((((less(blow3_19210, Value(0.02), 1) && !arid_19204) && !truthy(get(R5_19201, NM(1351), SITE(20354)))) && !truthy(get(R5_19201, NM(159), SITE(20355))))) {
{
if (less(autumn2_19206, Value(0.02), 1)) {
(void)({ double t30962 = ({ double t30961 = (((({ double t30960 = (300.0 * num(blow3_19210)); (t30960 - (60.0 * num(storm_19211))); }) * num(autumn2_19206)) * wood5_19215) * dry6_19223); (t30961 * (1.0 - num(white2_19208))); }); Value t30963 = G.GOLD2_1854; f1912(TX(99), t30962, t30963, made(SHAPE(388), {lo_19220, hi_19221, high4_19222}), l_19200); });
}
double g_19230 = ({ double t30965 = ({ double t30964 = (1.0 - num(bare6_19205)); (t30964 * (1.0 - num(autumn2_19206))); }); (t30965 * (1.0 - num(white2_19208))); });
(void)({ double t30967 = (({ double t30966 = (((190.0 * num(blow3_19210)) * (0.35 + (0.65 * wood5_19215))) * dry6_19223); (t30966 + (60.0 * num(storm_19211))); }) * g_19230); Value t30968 = (((equal(id_19202, TX(79)) || equal(id_19202, TX(62))) || equal(id_19202, TX(34))) ? listed({element(G.GREEN2_1853, 0.0), element(G.GREEN2_1853, 2.0), element(G.STRAW2_1855, 1.0)}) : G.GREEN2_1853); f1912(TX(99), t30967, t30968, made(SHAPE(388), {lo_19220, hi_19221, high4_19222}), l_19200); });
if (((many4_19219 > 0.02) && less(U2_19209, Value(13.0), 3))) {
(void)({ double t30969 = (((110.0 * many4_19219) * num(f1913(1202.0, 220.0, S37_19214, s2_19198))) * dry6_19223); Value t30970 = G.PETAL_1856; f1912(TX(99), t30969, t30970, made(SHAPE(389), {Value(0.028), Value(Jmax(3.0, num(high4_19222))), lo_19220, hi_19221}), l_19200); });
}
if (less(bare6_19205, Value(0.3), 1)) {
(void)({ double t30972 = ({ double t30971 = ((((9.0 * num(blow3_19210)) * num(bare6_19205)) * wood5_19215) * dry6_19223); (t30971 * (1.0 - num(white2_19208))); }); Value t30973 = listed({element(G.GOLD2_1854, 2.0), element(G.STRAW2_1855, 2.0)}); f1912(TX(99), t30972, t30973, made(SHAPE(388), {lo_19220, hi_19221, Value(1.2)}), l_19200); });
}
}
}
if ((((arid_19204 && less(blow3_19210, Value(0.02), 1)) && less(wet7_19207, Value(0.3), 0)) && less(({ const Value t30974 = get(h4_19199, NM(210), SITE(20356)); truthy(t30974) ? t30974 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t30975 = (90.0 * num(blow3_19210)); Value t30976 = G.DUST_1858; f1912(TX(1726), t30975, t30976, made(SHAPE(389), {Value(0.01), Value(0.7), lo_19220, hi_19221}), l_19200); });
(void)({ double t30977 = (5.0 * num(blow3_19210)); Value t30978 = G.STRAW2_1855; f1912(TX(99), t30977, t30978, made(SHAPE(388), {lo_19220, hi_19221, Value(1.1)}), l_19200); });
}
}
if ((less(U2_19209, Value(13.0), 0) && less(wet7_19207, Value(0.3), 0))) {
{
if ((less(autumn2_19206, Value(0.05), 1) && less(trees4_19203, Value(0.08), 1))) {
(void)({ double t30980 = ({ double t30979 = ((26.0 * num(autumn2_19206)) * wood5_19215); (t30979 * num(f1913(1201.0, 260.0, S37_19214, s2_19198))); }); Value t30981 = G.GOLD2_1854; f1912(TX(99), t30980, t30981, made(SHAPE(390), {Value(true), Value(0.16), Value(7.0)}), l_19200); });
}
if ((many4_19219 > 0.02)) {
{
(void)({ double t30982 = ((40.0 * many4_19219) * num(f1913(1202.0, 220.0, S37_19214, s2_19198))); Value t30983 = G.PETAL_1856; f1912(TX(99), t30982, t30983, made(SHAPE(391), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_19200); });
(void)({ double t30986 = ({ double t30985 = ((90.0 * many4_19219) * num(({ const Value t30984[] = {U2_19209, Value(2.0), Value(8.0)}; call(G.ease_263, undefined, t30984, uint32_t(3)); }))); (t30985 * num(f1913(1202.0, 220.0, S37_19214, s2_19198))); }); Value t30987 = G.PETAL_1856; f1912(TX(99), t30986, t30987, made(SHAPE(389), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_19200); });
}
}
Value f3_19231 = element(G.FLY_1861, id_19202); double q2_19232 = (truthy(f3_19231) ? ({ Value t30990 = ({ const Value t30988[] = {doy_19213, element(f3_19231, 0.0), element(f3_19231, 1.0)}; call(G.ease_263, undefined, t30988, uint32_t(3)); }); (num(t30990) * (1.0 - num(({ const Value t30989[] = {doy_19213, element(f3_19231, 2.0), element(f3_19231, 3.0)}; call(G.ease_263, undefined, t30989, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_19232 > 0.05) && !arid_19204) && !truthy(get(R5_19201, NM(130), SITE(20357)))) && !truthy(get(R5_19201, NM(1351), SITE(20358)))) && less(day17_19212, Value(0.5), 1)) && less(get(h4_19199, NM(135), SITE(20359)), Value(11.0), 1))) {
(void)({ double t30993 = ({ double t30992 = ((16.0 * q2_19232) * num(f1913(1203.0, 420.0, S37_19214, s2_19198))); (t30992 * (1.0 - num(({ const Value t30991[] = {U2_19209, Value(7.0), Value(12.0)}; call(G.ease_263, undefined, t30991, uint32_t(3)); })))); }); Value t30994 = G.FLUFF_1857; f1912(TX(1727), t30993, t30994, made(SHAPE(391), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_19200); });
}
}
}
return l_19200;
}
// edge4 55037
Value f1915(Value shapes9_19247, Value mid5_19248) { 
Value best2_19249 = null;
for (Walk t31031(shapes9_19247); t31031.next();) { Value P15_19250 = t31031.now();
{
double top3_19251 = num(({ const Value t31032 = global(NM(14), SITE(20381)); ({ Arr* t31033 = array(1); spread(t31033, ({ const Value t31034 = P15_19250; ({ const Value t31035[] = {Value(function(w1916, "", 1, {}, 2))}; invoke(t31034, NM(16), SITE(20382), t31035, uint32_t(1)); }); })); const Value t31033r = invoke(t31032, NM(251), SITE(20383), t31033->a, uint32_t(t31033->n)); keep(t31033); t31033r; }); })); Value foot8_19252 = ({ const Value t31036 = P15_19250; ({ const Value t31037[] = {Value(function(w1917, "", 2, {}, 2))}; invoke(t31036, NM(429), SITE(20384), t31037, uint32_t(1)); }); });
if (truthy(({ const Value t31039 = best2_19249; !truthy(t31039) ? t31039 : Value(({ Value t31038 = element(foot8_19252, 0.0); less(t31038, element(element(best2_19249, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_19249 = listed({foot8_19252, ({ const Value t31042 = ({ const Value t31040 = P15_19250; ({ const Value t31041[] = {Value(function(w1918, "", 1, {Value(top3_19251)}, 2))}; invoke(t31040, NM(53), SITE(20385), t31041, uint32_t(1)); }); }); ({ const Value t31043[] = {Value(function(w1919, "", 2, {}, 2))}; invoke(t31042, NM(429), SITE(20386), t31043, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t31045 = best2_19249; !truthy(t31045) ? t31045 : Value((({ Value t31044 = element(element(best2_19249, 1.0), 1.0); (num(t31044) - num(element(element(best2_19249, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_19249, 0.0), 0.0)) - num(mid5_19248))), element(element(best2_19249, 0.0), 1.0), Value((num(element(element(best2_19249, 1.0), 0.0)) - num(mid5_19248))), element(element(best2_19249, 1.0), 1.0)}) : null);
}
// function 55040
Value w1917(const Call& c) { (void)c;     Value a2_19254 = c[0]; Value b_19255 = c[1]; 
return (({ Value t31046 = element(b_19255, 0.0); less(t31046, add(element(a2_19254, 0.0), Value(0.001)), 1); }) ? b_19255 : a2_19254);
}
// e 58314
double f2055(Value i_20126, Value Q6_20009) { 
return Jmax(0.16, (num(get(element(Q6_20009, i_20126), NM(1385), SITE(21383))) * 0.36));
}
// function 58429
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_20198 = c.fn->held_()[0];  Value i_20206 = c[0]; 
return ({ const Value t32824[] = {element(get(R5_20198, NM(1216), SITE(21431)), i_20206)}; call(G.farOf_279, undefined, t32824, uint32_t(1)); });
}
// function 61711
Value w2169(const Call& c) { (void)c;   const Value out10_21055 = c.fn->held_()[0]; const Value L5_21056 = c.fn->held_()[1]; const Value R5_21057 = c.fn->held_()[2];  Value i_21099 = c[0]; Value X_21100 = c[1]; Value h4_21101 = c[2]; 
if (less(({ const Value t34493[] = {Value(0.0)}; call(h4_21101, undefined, t34493, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t34494 = out10_21055; ({ const Value t34495[] = {made(SHAPE(412), {listed({listed({X_21100, L5_21056}), listed({add(X_21100, Value(0.5)), add(Value((-3.0)), ({ const Value t34496[] = {Value(1.0)}; call(h4_21101, undefined, t34496, uint32_t(1)); }))}), listed({add(X_21100, Value(0.2)), R5_21057})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t34494, NM(2), SITE(22173), t34495, uint32_t(1)); }); });
}
return undefined;
}
// ragged 64056
Value f2284(Value j_22270, double u_22271, double k2_22272, Value R5_22196, Box* land2_21679, double n3_22186, Box* f3_21682, double i0_22189, Value way4_22240, double dx_22188, double M_2_22250, Value world_21663, Box* bot_21695, Value z_22187, Value from3_22195, Value x02_22191, Box* SP_21763, Box* PX_21697, Value z2_22203, Value Y2_22192, Box* PY_21698, Value R22_22205, double dx2_22204, double G21_22247, Box* carX_21692, Box* s2_21684, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
const Value t37318 = listOf(f2283(j_22270, u_22271, i0_22189, dx_22188, way4_22240, from3_22195, world_21663, n3_22186, x02_22191, SP_21763, PX_21697, z2_22203, Y2_22192, PY_21698, R5_22196, land2_21679, f3_21682, z_22187, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691)); Value x_22273 = element(t37318, 0.0); Value y_22274 = element(t37318, 1.0);
if (!truthy(k2_22272)) {
return listed({x_22273, y_22274});
}
double H6_22275 = ({ double t37322 = (num(({ Value t37321 = get(R5_22196, NM(203), SITE(23884)); element(t37321, ({ const Value t37319 = land2_21679->v; ({ const Value t37320[] = {Value(n3_22186), f3_21682->v, add(Value(i0_22189), j_22270)}; invoke(t37319, NM(1436), SITE(23885), t37320, uint32_t(3)); }); })); })) * num(way4_22240)); (t37322 + ((num(add(Value(i0_22189), j_22270)) * dx_22188) * 0.4)); });
return listed({add(x_22273, Value(({ double t37326 = ((num(way4_22240) * M_2_22250) * k2_22272); (t37326 * Jmax(0.0, ({ double t37325 = (1.3 + (1.8 * num(({ const Value t37323[] = {get(world_21663, NM(137), SITE(23886)), Value((1750.0 + n3_22186)), Value((H6_22275 / 2.3))}; call(G.noise_265, undefined, t37323, uint32_t(3)); })))); (t37325 + (1.5 * (num(({ const Value t37324[] = {get(world_21663, NM(137), SITE(23887)), Value((1751.0 + n3_22186)), Value(Jround((H6_22275 / 0.9)))}; call(G.hash_264, undefined, t37324, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22274, Value((((u_22271 < 1.0) || less(y_22274, bot_21695->v, 1)) ? 0.0 : ({ double t37333 = (M_2_22250 * num(({ const Value t37327[] = {({ const Value t37328 = land2_21679->v; ({ const Value t37329[] = {Value((num(add(Value(i0_22189), j_22270)) * dx_22188)), z_22187}; invoke(t37328, NM(333), SITE(23888), t37329, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_263, undefined, t37327, uint32_t(3)); }))); (t37333 * (({ double t37332 = (1.1 * num(({ const Value t37330[] = {get(world_21663, NM(137), SITE(23889)), Value((1757.0 + n3_22186)), Value(((num(add(Value(i0_22189), j_22270)) * dx_22188) / 7.0))}; call(G.noise_265, undefined, t37330, uint32_t(3)); }))); (t37332 + (2.4 * num(({ const Value t37331[] = {get(world_21663, NM(137), SITE(23890)), Value((1758.0 + n3_22186)), Value(((num(add(Value(i0_22189), j_22270)) * dx_22188) / 2.6))}; call(G.noise_265, undefined, t37331, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// sideStreets 64201
Value f2300(Value za_22384, Value zb_22385, Value Ha_22386, Value Hb_22387, Box* near14_21805, Value box11_21662, Box* right2_21696, Box* c2_21661, Box* tone3_21761, Box* line10_21757, Box* L5_21718, Box* airy2_21759, Box* PX_21697, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* frost_21751, Box* snowy7_21750, Box* white2_21712, Box* ground7_21754, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
for (Walk t37474(near14_21805->v); t37474.next();) { Value i_22388 = t37474.now();
{
if (!equal(get(i_22388, NM(57), SITE(23977)), TX(234))) {
continue;
}
Value p_22389 = f2298(get(i_22388, NM(78), SITE(23978)), za_22384, zb_22385, Ha_22386, Hb_22387, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
if (((({ double t37476 = ({ Value t37475 = element(element(p_22389, 1.0), 0.0); Jmax(num(t37475), num(element(element(p_22389, 2.0), 0.0))); }); less(Value(t37476), get(box11_21662, NM(7), SITE(23979)), 0); }) || less(Value(({ Value t37477 = element(element(p_22389, 0.0), 0.0); Jmin(num(t37477), num(element(element(p_22389, 3.0), 0.0))); })), right2_21696->v, 1)) || ({ Value t37478 = element(element(p_22389, 2.0), 1.0); less(t37478, element(element(p_22389, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t37479 = c2_21661->v; invoke(t37479, NM(180), SITE(23980), nullptr, uint32_t(0)); });
(void)({ const Value t37480 = c2_21661->v; ({ Arr* t37481 = array(1); spread(t37481, element(p_22389, 0.0)); const Value t37481r = invoke(t37480, NM(187), SITE(23981), t37481->a, uint32_t(t37481->n)); keep(t37481); t37481r; }); });
{ double e_22390 = 1.0;
for (; (e_22390 < 4.0); (e_22390 = (e_22390 + 1.0))) {
(void)({ const Value t37483 = c2_21661->v; ({ Arr* t37484 = array(1); spread(t37484, element(p_22389, e_22390)); const Value t37484r = invoke(t37483, NM(186), SITE(23982), t37484->a, uint32_t(t37484->n)); keep(t37484); t37484r; }); });
} }
(void)({ const Value t37485 = c2_21661->v; invoke(t37485, NM(185), SITE(23983), nullptr, uint32_t(0)); });
if (less(za_22384, Value(60.5), 1)) {
{
Value g_22391 = ({ const Value t37486 = c2_21661->v; ({ const Value t37487[] = {Value(0.0), Value(({ Value t37488 = element(element(p_22389, 0.0), 1.0); Jmin(num(t37488), num(element(element(p_22389, 1.0), 1.0))); })), Value(0.0), Value(({ Value t37489 = element(element(p_22389, 2.0), 1.0); Jmax(num(t37489), num(element(element(p_22389, 3.0), 1.0))); }))}; invoke(t37486, NM(295), SITE(23984), t37487, uint32_t(4)); }); });
(void)({ const Value t37490 = g_22391; ({ const Value t37491[] = {Value(0.0), ({ const Value t37492[] = {f2549(za_22384, f2297(frost_21751, L5_21718, snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t37492, uint32_t(1)); })}; invoke(t37490, NM(45), SITE(23985), t37491, uint32_t(2)); }); });
(void)({ const Value t37493 = g_22391; ({ const Value t37494[] = {Value(1.0), ({ const Value t37495[] = {(less(zb_22385, Value(60.0), 1) ? f2549(zb_22385, f2297(frost_21751, L5_21718, snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689) : f2297(frost_21751, L5_21718, snowy7_21750, white2_21712))}; call(G.css2_2023, undefined, t37495, uint32_t(1)); })}; invoke(t37493, NM(45), SITE(23986), t37494, uint32_t(2)); }); });
(void)({ const Value t37496 = g_22391; set(c2_21661->v, NM(27), t37496, SITE(23987)); t37496; });
}
} else {
(void)({ Value t37499 = c2_21661->v; ({ const Value t37498 = ({ const Value t37497[] = {f2297(frost_21751, L5_21718, snowy7_21750, white2_21712)}; call(G.css2_2023, undefined, t37497, uint32_t(1)); }); set(t37499, NM(27), t37498, SITE(23988)); t37498; }); });
}
(void)({ const Value t37500[] = {Value(function(w2301, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t37500, uint32_t(1)); });
(void)({ const Value t37501 = c2_21661->v; invoke(t37501, NM(180), SITE(23989), nullptr, uint32_t(0)); });
(void)({ const Value t37502 = c2_21661->v; ({ Arr* t37503 = array(1); spread(t37503, element(p_22389, 0.0)); const Value t37503r = invoke(t37502, NM(187), SITE(23990), t37503->a, uint32_t(t37503->n)); keep(t37503); t37503r; }); });
(void)({ const Value t37504 = c2_21661->v; ({ Arr* t37505 = array(1); spread(t37505, element(p_22389, 3.0)); const Value t37505r = invoke(t37504, NM(186), SITE(23991), t37505->a, uint32_t(t37505->n)); keep(t37505); t37505r; }); });
(void)({ const Value t37506 = c2_21661->v; ({ Arr* t37507 = array(1); spread(t37507, element(p_22389, 1.0)); const Value t37507r = invoke(t37506, NM(187), SITE(23992), t37507->a, uint32_t(t37507->n)); keep(t37507); t37507r; }); });
(void)({ const Value t37508 = c2_21661->v; ({ Arr* t37509 = array(1); spread(t37509, element(p_22389, 2.0)); const Value t37509r = invoke(t37508, NM(186), SITE(23993), t37509->a, uint32_t(t37509->n)); keep(t37509); t37509r; }); });
(void)({ Value t37513 = c2_21661->v; ({ const Value t37512 = ({ const Value t37510[] = {({ const Value t37511[] = {line10_21757->v, get(L5_21718->v, NM(79), SITE(23994)), Value(0.3)}; call(G.mixc2_2024, undefined, t37511, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2547(za_22384, st6_21664, here3_21689)))))}; call(G.css2_2023, undefined, t37510, uint32_t(2)); }); set(t37513, NM(179), t37512, SITE(23995)); t37512; }); });
(void)({ const double t37514 = 1.0; set(c2_21661->v, NM(183), Value(t37514), SITE(23996)); t37514; });
(void)({ const Value t37515 = c2_21661->v; invoke(t37515, NM(184), SITE(23997), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 66855
Value w2501(const Call& c) { (void)c;   Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23788 = c.fn->held_()[1]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_23825 = c[0]; 
return f2528(X_23825, z_23788, carX_21692, s2_21684, f3_21682, dz_21674);
}
// verge5 67005
Value f2511(Value R03_23877, Value world_21663, Value V5_21800, Box* X02_21796, double dX_21795, double M7_21798, Value bridges_21806, Box* tunnels_21807, Box* near14_21805, Box* smear_21762, Box* RG_21675, Box* stop2_21809, Box* s2_21684, Value off3_21672, Box* bare6_21709, Box* frost_21751, Box* L5_21718, Box* dry6_21752, Box* now4_21743, Box* ground7_21754, Box* carX_21692, Value box11_21662, Box* dz_21674, Box* f3_21682, Box* right2_21696, Box* bot_21695, Box* yh_21694, Box* PY_21698, Box* c2_21661, Box* PX_21697, Value N__21802, Value edge7_21883, Value back6_21884, Value P15_21799, Box* line10_21757, Box* eye5_21690, Box* WX_21719, Box* pale2_21756, Box* white2_21712, Box* autumn2_21708, Box* rock3_21755, Box* LEAFS2_21746, Box* stations_21808, Box* doy_21707, Box* here3_21689, Box* snowy7_21750, Box* H0_21691, Box* tone3_21761, Box* airy2_21759, Value st6_21664, Value rested_21866, Box* X12_21797, Box* glare2_21735, Box* land2_21679, Box* sunEl_21701, Box* rests_21665, Box* SOFT10_21721, Box* herd_21876, Box* time_21676, Box* dust2_21877, Box* veh_21919, Box* turn7_21678, Box* blinkOn_21878, Box* folk4_21872, Box* looks_21871, Box* v_21671, Box* stroll2_21873, Box* keep4_21772, Box* big4_21765, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* vel_21670, Box* k_21681, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* ride6_21917, Box* lives_21868, Box* animal_21874, Box* headlamp_21921, Box* clearOf_21812, Box* kit__21768, Box* note2_21766, Box* gone__21677, Box* mo_21668, Box* need3_21726, Box* facing_21705, Box* w_21666) { Globals& G = *now_; 
Value q2_23879 = ({ const Value t41635[] = {Value(((num(smear_21762->v) - 0.35) / 1.1))}; call(G.clamp4_260, undefined, t41635, uint32_t(1)); }); Value RR_23880 = element(RG_21675->v, R03_23877); bool town2_23881 = (!!truthy(get(RR_23880, NM(130), SITE(26395))) && !truthy(get(RR_23880, NM(483), SITE(26396)))); Value open__23882 = (truthy(({ const bool t41636 = town2_23881; !t41636 ? Value(t41636) : stop2_21809->v; })) ? add(get(G.STOP_824, NM(131), SITE(26397)), Value(40.0)) : Value(0.0)); bool dryland_23884 = !!truthy(get(RR_23880, NM(518), SITE(26398))); bool stony_23885 = ((!!truthy(get(RR_23880, NM(1535), SITE(26399))) || dryland_23884) || !!truthy(get(RR_23880, NM(1351), SITE(26400)))); double zA_23886 = ((num(f2573(s2_21684->v, world_21663)) - 0.9) - num(off3_21672)); double summer3_23887 = (1.0 - num(bare6_21709->v)); bool mow_23888 = ((equal(get(get(world_21663, NM(79), SITE(26401)), NM(50), SITE(26402)), TX(43)) || equal(get(get(world_21663, NM(79), SITE(26403)), NM(50), SITE(26404)), TX(36))) && !stony_23885);
Value leaf4_23889 = f2545(f2540(({ const Value t41637 = L5_21718->v; ({ const Value t41638[] = {f2546(({ const Value t41639 = f2541(get(RR_23880, NM(1520), SITE(26405)), doy_21707); truthy(t41639) ? t41639 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_21663, bare6_21709, doy_21707, here3_21689)}; invoke(t41637, NM(297), SITE(26406), t41638, uint32_t(1)); }); }), L5_21718), undefined, snowy7_21750, white2_21712); Value lo_23890 = ({ const Value t41640[] = {leaf4_23889, ground7_21754->v, Value(0.35)}; call(G.mixc2_2024, undefined, t41640, uint32_t(3)); }); Value blade_23891 = Value(array());
if (town2_23881) {
{
if (truthy(open__23882)) {
{
Value zt_23918 = add(f2573(s2_21684->v, world_21663), Value(1.0)); double zl_23919 = (Jmax(3.0, ({ double t41641 = (4.6 * num(f3_21682->v)); (t41641 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); })) - num(dz_21674->v)); double y_23920 = (f2529(({ const Value t41642 = world_21663; ({ const Value t41643[] = {s2_21684->v}; invoke(t41642, NM(42), SITE(26407), t41643, uint32_t(1)); }); }), zt_23918, yh_21694, H0_21691, f3_21682, dz_21674) - 30.0);
(void)({ const Value t41644 = c2_21661->v; invoke(t41644, NM(35), SITE(26408), nullptr, uint32_t(0)); });
(void)({ const Value t41645 = c2_21661->v; invoke(t41645, NM(180), SITE(26409), nullptr, uint32_t(0)); });
if ((({ Value t41646 = f2528(Value((num(get(stop2_21809->v, NM(78), SITE(26410))) - num(open__23882))), zt_23918, carX_21692, s2_21684, f3_21682, dz_21674); less(t41646, get(box11_21662, NM(7), SITE(26411)), 1); }) || ({ Value t41647 = f2528(Value((num(get(stop2_21809->v, NM(78), SITE(26412))) - num(open__23882))), Value(zl_23919), carX_21692, s2_21684, f3_21682, dz_21674); less(t41647, get(box11_21662, NM(7), SITE(26413)), 1); }))) {
(void)f2515(Value((num(get(stop2_21809->v, NM(78), SITE(26414))) - num(open__23882))), (-1.0), c2_21661, box11_21662, right2_21696, y_23920, PX_21697, zt_23918, PY_21698, world_21663, zl_23919, bot_21695, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
if ((less(f2528(add(get(stop2_21809->v, NM(78), SITE(26415)), open__23882), zt_23918, carX_21692, s2_21684, f3_21682, dz_21674), right2_21696->v, 0) || less(f2528(add(get(stop2_21809->v, NM(78), SITE(26416)), open__23882), Value(zl_23919), carX_21692, s2_21684, f3_21682, dz_21674), right2_21696->v, 0))) {
(void)f2515(add(get(stop2_21809->v, NM(78), SITE(26417)), open__23882), 1.0, c2_21661, box11_21662, right2_21696, y_23920, PX_21697, zt_23918, PY_21698, world_21663, zl_23919, bot_21695, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
(void)({ const Value t41648 = c2_21661->v; invoke(t41648, NM(317), SITE(26418), nullptr, uint32_t(0)); });
}
}
Value E2_23908 = ({ const Value t41650 = G.drawRoad_7252; Value t41649 = get(t41650, NM(1572), SITE(26419)); if (!truthy(t41649)) { t41649 = ({ const Value t41651[] = {Value(400.0)}; construct(global(NM(549), SITE(26421)), t41651, uint32_t(1)); }); set(t41650, NM(1572), t41649, SITE(26420)); } t41649; }); Value E3_23909 = ({ const Value t41653 = G.drawRoad_7252; Value t41652 = get(t41653, NM(1573), SITE(26422)); if (!truthy(t41652)) { t41652 = ({ const Value t41654[] = {Value(400.0)}; construct(global(NM(549), SITE(26424)), t41654, uint32_t(1)); }); set(t41653, NM(1573), t41652, SITE(26423)); } t41652; }); double z2_23910 = (zA_23886 + 0.3); double zb_23911 = (Jmax(3.0, ({ double t41655 = (4.6 * num(f3_21682->v)); (t41655 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); })) - num(dz_21674->v)); Value own__23912 = f2541(({ const Value t41656 = get(RR_23880, NM(1527), SITE(26425)); !t41656.none() ? t41656 : get(get(world_21663, NM(79), SITE(26426)), NM(1527), SITE(26427)); }), doy_21707); Value floor__23913 = (truthy(({ const Value t41657 = global(NM(175), SITE(26428)); ({ const Value t41658[] = {own__23912}; invoke(t41657, NM(1574), SITE(26429), t41658, uint32_t(1)); }); })) ? own__23912 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_23914 = (({ Value t41663 = ({ const Value t41659 = global(NM(14), SITE(26430)); ({ Arr* t41660 = array(1); spread(t41660, floor__23913); const Value t41660r = invoke(t41659, NM(251), SITE(26431), t41660->a, uint32_t(t41660->n)); keep(t41660); t41660r; }); }); (num(t41663) - num(({ const Value t41661 = global(NM(14), SITE(26432)); ({ Arr* t41662 = array(1); spread(t41662, floor__23913); const Value t41662r = invoke(t41661, NM(252), SITE(26433), t41662->a, uint32_t(t41662->n)); keep(t41662); t41662r; }); }))); }) < 34.0);
{ double i_23924 = 0.0;
for (; (i_23924 <= M7_21798); (i_23924 = (i_23924 + 1.0))) {
{
(void)({ double t41666 = i_23924; ({ const double t41665 = (num(element(N__21802, i_23924)) - 0.6); put(E2_23908, Value(t41666), Value(t41665)); t41665; }); });
(void)({ double t41668 = i_23924; ({ const double t41667 = (num(element(N__21802, i_23924)) - 1.1); put(E3_23909, Value(t41668), Value(t41667)); t41667; }); });
}
} }
(void)({ const Value t41669 = c2_21661->v; invoke(t41669, NM(180), SITE(26434), nullptr, uint32_t(0)); });
(void)f2612(E2_23908, Value(0.12), M7_21798, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)f2613(E3_23909, undefined, M7_21798, c2_21661, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)({ const Value t41670 = c2_21661->v; invoke(t41670, NM(185), SITE(26435), nullptr, uint32_t(0)); });
(void)({ Value t41675 = c2_21661->v; ({ const Value t41674 = ({ const Value t41671[] = {({ const Value t41672 = L5_21718->v; ({ const Value t41673[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t41672, NM(297), SITE(26436), t41673, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t41671, uint32_t(1)); }); set(t41675, NM(27), t41674, SITE(26437)); t41674; }); });
(void)({ const Value t41676 = c2_21661->v; invoke(t41676, NM(182), SITE(26438), nullptr, uint32_t(0)); });
(void)({ const Value t41677 = c2_21661->v; invoke(t41677, NM(180), SITE(26439), nullptr, uint32_t(0)); });
(void)f2612(E3_23909, Value(0.12), M7_21798, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
{ double i_23925 = M7_21798;
for (; (i_23925 >= 0.0); (i_23925 = (i_23925 - 1.0))) {
(void)({ const Value t41679 = c2_21661->v; ({ const Value t41680[] = {f2528(add(X02_21796->v, Value((i_23925 * dX_21795))), Value(zb_23911), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(element(P15_21799, i_23925), Value(0.12)), Value(zb_23911), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t41679, NM(186), SITE(26440), t41680, uint32_t(2)); }); });
} }
(void)({ const Value t41681 = c2_21661->v; invoke(t41681, NM(185), SITE(26441), nullptr, uint32_t(0)); });
(void)({ Value t41688 = c2_21661->v; ({ const Value t41687 = ({ const Value t41682[] = {f2545(({ const Value t41683 = L5_21718->v; ({ const Value t41684[] = {({ const Value t41685 = floor__23913; ({ const Value t41686[] = {Value(function(w2516, "", 1, {}, 2))}; invoke(t41685, NM(16), SITE(26442), t41686, uint32_t(1)); }); })}; invoke(t41683, NM(297), SITE(26443), t41684, uint32_t(1)); }); }), Value(0.6), snowy7_21750, white2_21712)}; call(G.css2_2023, undefined, t41682, uint32_t(1)); }); set(t41688, NM(27), t41687, SITE(26444)); t41687; }); });
(void)({ const Value t41689 = c2_21661->v; invoke(t41689, NM(182), SITE(26445), nullptr, uint32_t(0)); });
const Value t41690 = listOf(f2514(z2_23910, s2_21684, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696)); Value a3_23915 = element(t41690, 0.0); Value b2_23916 = element(t41690, 1.0);
double j_23917 = (1.0 - num(({ const Value t41691[] = {Value(((num(smear_21762->v) - 0.3) / 0.3))}; call(G.clamp4_260, undefined, t41691, uint32_t(1)); })));
if (slabs2_23914) {
{
(void)({ const Value t41692 = c2_21661->v; invoke(t41692, NM(180), SITE(26446), nullptr, uint32_t(0)); });
{ double e_23927 = 1.0;
for (; (e_23927 < 6.0); (e_23927 = (e_23927 + 1.0))) {
{
double zl_23928 = ((z2_23910 - 0.5) - (e_23927 * 1.5));
if ((zl_23928 < zb_23911)) {
break;
}
{ double i_23929 = 0.0;
for (; (i_23929 <= M7_21798); (i_23929 = (i_23929 + 1.0))) {
(void)({ const Value t41695 = c2_21661->v; const Value t41696 = element(t41695, (truthy(i_23929) ? TX(116) : TX(117))); ({ const Value t41697[] = {f2528(add(X02_21796->v, Value((i_23929 * dX_21795))), Value(zl_23928), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(element(P15_21799, i_23929), Value(0.12)), Value(zl_23928), yh_21694, H0_21691, f3_21682, dz_21674))}; call(t41696, t41695, t41697, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t41701 = c2_21661->v; ({ const Value t41700 = ({ const Value t41698[] = {({ const Value t41699[] = {line10_21757->v, G.BLACK8_2169, Value(0.4)}; call(G.mixc2_2024, undefined, t41699, uint32_t(3)); }), Value(0.3)}; call(G.css2_2023, undefined, t41698, uint32_t(2)); }); set(t41701, NM(179), t41700, SITE(26447)); t41700; }); });
(void)({ const double t41702 = 0.8; set(c2_21661->v, NM(183), Value(t41702), SITE(26448)); t41702; });
(void)({ const Value t41703 = c2_21661->v; invoke(t41703, NM(184), SITE(26449), nullptr, uint32_t(0)); });
}
}
if ((slabs2_23914 && (j_23917 > 0.05))) {
{
double to2_23930 = Jmax(zb_23911, (z2_23910 - 8.0));
(void)({ const Value t41704 = c2_21661->v; invoke(t41704, NM(180), SITE(26450), nullptr, uint32_t(0)); });
{ double X_23931 = (std::floor((num(a3_23915) / 1.5)) * 1.5);
for (; less(Value(X_23931), b2_23916, 0); (void)(X_23931 = (X_23931 + 1.5))) {
{
(void)({ const Value t41706 = c2_21661->v; ({ const Value t41707[] = {f2528(Value(X_23931), Value((z2_23910 - 0.5)), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(({ const Value t41708 = world_21663; ({ const Value t41709[] = {Value(X_23931)}; invoke(t41708, NM(42), SITE(26451), t41709, uint32_t(1)); }); }), Value(0.12)), Value((z2_23910 - 0.5)), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t41706, NM(187), SITE(26452), t41707, uint32_t(2)); }); });
(void)({ const Value t41710 = c2_21661->v; ({ const Value t41711[] = {f2528(Value(X_23931), Value(to2_23930), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(({ const Value t41712 = world_21663; ({ const Value t41713[] = {Value(X_23931)}; invoke(t41712, NM(42), SITE(26453), t41713, uint32_t(1)); }); }), Value(0.12)), Value(to2_23930), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t41710, NM(186), SITE(26454), t41711, uint32_t(2)); }); });
}
} }
(void)({ Value t41717 = c2_21661->v; ({ const Value t41716 = ({ const Value t41714[] = {({ const Value t41715[] = {line10_21757->v, G.BLACK8_2169, Value(0.4)}; call(G.mixc2_2024, undefined, t41715, uint32_t(3)); }), Value((0.45 * j_23917))}; call(G.css2_2023, undefined, t41714, uint32_t(2)); }); set(t41717, NM(179), t41716, SITE(26455)); t41716; }); });
(void)({ const double t41718 = 0.8; set(c2_21661->v, NM(183), Value(t41718), SITE(26456)); t41718; });
(void)({ const Value t41719 = c2_21661->v; invoke(t41719, NM(184), SITE(26457), nullptr, uint32_t(0)); });
}
}
if (truthy(open__23882)) {
(void)({ const Value t41720 = c2_21661->v; invoke(t41720, NM(40), SITE(26458), nullptr, uint32_t(0)); });
}
}
}
if (town2_23881) {
(void)({ double t41723 = (num(f2573(s2_21684->v, world_21663)) - 0.1); double t41724 = ({ double t41722 = (7.0 - num(dz_21674->v)); Jmax(t41722, (({ double t41721 = (4.6 * num(f3_21682->v)); (t41721 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); }) - num(dz_21674->v))); }); Value t41725 = get(world_21663, NM(42), SITE(26459)); f2300(Value(t41723), Value(t41724), t41725, get(world_21663, NM(42), SITE(26460)), near14_21805, box11_21662, right2_21696, c2_21661, tone3_21761, line10_21757, L5_21718, airy2_21759, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, frost_21751, snowy7_21750, white2_21712, ground7_21754, st6_21664, here3_21689); });
}
if (town2_23881) {
(void)f2509(rested_21866, X02_21796, X12_21797, near14_21805, f3_21682, dz_21674, smear_21762, PX_21697, PY_21698, world_21663, L5_21718, line10_21757, c2_21661, box11_21662, glare2_21735, land2_21679, white2_21712, here3_21689, bare6_21709, autumn2_21708, sunEl_21701, doy_21707, rests_21665, airy2_21759, tone3_21761, SOFT10_21721, herd_21876, time_21676, dust2_21877, veh_21919, turn7_21678, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, carX_21692, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, right2_21696, vel_21670, k_21681, bot_21695, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, thick_21737, win3_21740, hour_21736, dew_21764, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, ride6_21917, lives_21868, animal_21874, headlamp_21921, clearOf_21812, kit__21768, WX_21719, note2_21766, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
double z0_23893 = zA_23886; double zMin_23894 = Jmax(8.5, (({ double t41726 = (num(eye5_21690->v) * num(f3_21682->v)); (t41726 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); }) - 1.0));
if (truthy(({ const bool t41727 = !town2_23881; t41727 ? Value(t41727) : open__23882; }))) {
{ double e_23933 = 0.0;
for (; (e_23933 < 12.0); (e_23933 = (e_23933 + 1.0))) {
{
double z2_23934 = f2517(e_23933, z0_23893); double m4_23935 = (num(f3_21682->v) / num(add(Value(z2_23934), dz_21674->v))); const Value t41729 = listOf(f2514(z2_23934, s2_21684, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696)); Value a3_23936 = element(t41729, 0.0); Value b2_23937 = element(t41729, 1.0);
if ((less(add(Value(z2_23934), dz_21674->v), Value(zMin_23894), 0) || (less(add(Value(z2_23934), dz_21674->v), Value(19.0), 0) && less(dz_21674->v, Value(0.0), 1)))) {
continue;
}
double gap3_23938 = ((dryland_23884 ? 2.2 : (stony_23885 ? 1.0 : 0.62)) * ((e_23933 > 4.0) ? 0.82 : 1.0)); double i0_23939 = std::floor((num(a3_23936) / gap3_23938)); double i1_23940 = std::ceil((num(b2_23937) / gap3_23938));
if ((less(q2_23879, Value(0.97), 0) && !truthy(get(RR_23880, NM(1351), SITE(26461))))) {
{
for (Walk t41730(listed({Value(0.0), Value(1.0)})); t41730.next();) { Value two10_23941 = t41730.now();
{
(void)({ const Value t41731 = c2_21661->v; invoke(t41731, NM(180), SITE(26462), nullptr, uint32_t(0)); });
{ double i_23942 = i0_23939;
for (; (i_23942 <= i1_23940); (i_23942 = (i_23942 + 1.0))) {
{
Value r_23943 = ({ const Value t41733[] = {get(world_21663, NM(137), SITE(26463)), Value((700.0 + e_23933)), Value(i_23942)}; call(G.hash_264, undefined, t41733, uint32_t(3)); }); double some2_23944 = (dryland_23884 ? 0.5 : (stony_23885 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t41734[] = {get(world_21663, NM(137), SITE(26464)), Value((704.0 + e_23933)), Value(i_23942)}; call(G.hash_264, undefined, t41734, uint32_t(3)); }), Value(0.5), 0))), two10_23941) || less(r_23943, Value(some2_23944), 1)) || ((mow_23888 && (e_23933 > 2.0)) && less(({ const Value t41735[] = {get(world_21663, NM(137), SITE(26465)), Value((708.0 + e_23933)), Value(i_23942)}; call(G.hash_264, undefined, t41735, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_23945 = (({ double t41736 = i_23942; (t41736 + (num(r_23943) / some2_23944)); }) * gap3_23938);
if (f2512(X_23945, z2_23934, world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, town2_23881, near14_21805, open__23882, stop2_21809)) {
continue;
}
double zi_23946 = ((e_23933 > 2.0) ? (z2_23934 * (1.0 - (0.11 * num(({ const Value t41737[] = {get(world_21663, NM(137), SITE(26466)), Value(703.0), Value(i_23942)}; call(G.hash_264, undefined, t41737, uint32_t(3)); }))))) : z2_23934); Value x_23947 = f2528(Value(X_23945), Value(zi_23946), carX_21692, s2_21684, f3_21682, dz_21674); double y_23948 = (f2529(({ const Value t41738 = world_21663; ({ const Value t41739[] = {Value(X_23945)}; invoke(t41738, NM(42), SITE(26467), t41739, uint32_t(1)); }); }), Value(zi_23946), yh_21694, H0_21691, f3_21682, dz_21674) + 1.5); double t_23949 = (((0.12 + (0.34 * Jpow(num(({ const Value t41740[] = {get(world_21663, NM(137), SITE(26468)), Value((706.0 + e_23933)), Value(i_23942)}; call(G.hash_264, undefined, t41740, uint32_t(3)); })), 1.6))) * m4_23935) * (dryland_23884 ? 1.2 : 1.0)); double sway2_23950 = ({ double t41743 = (truthy(WX_21719->v) ? (num(({ const Value t41741 = WX_21719->v; ({ const Value t41742[] = {Value(X_23945), Value(i_23942)}; invoke(t41741, NM(1520), SITE(26469), t41742, uint32_t(2)); }); })) * t_23949) : 0.0); (t41743 - (num(q2_23879) * 10.0)); }); double nb_23951 = (3.0 + double(i32((i_23942 * 7.0)) & i32(3.0)));
{ double j_23952 = 0.0;
for (; (j_23952 < nb_23951); (j_23952 = (j_23952 + 1.0))) {
{
Value u_23953 = ({ const Value t41745[] = {Value(i_23942), Value(j_23952), Value(e_23933)}; call(G.hash_264, undefined, t41745, uint32_t(3)); }); Value X13_23954 = add(x_23947, Value(((((num(u_23953) - 0.5) * gap3_23938) * m4_23935) * 0.7))); double T7_23955 = (t_23949 * (0.55 + (0.6 * num(({ const Value t41746[] = {Value(i_23942), Value(j_23952), Value(9.0)}; call(G.hash_264, undefined, t41746, uint32_t(3)); })))));
(void)({ const Value t41747 = c2_21661->v; ({ const Value t41748[] = {X13_23954, Value(y_23948)}; invoke(t41747, NM(187), SITE(26470), t41748, uint32_t(2)); }); });
(void)({ const Value t41749 = c2_21661->v; ({ const Value t41750[] = {X13_23954, Value((y_23948 - (T7_23955 * 0.7))), ({ Value t41751 = add(X13_23954, Value(sway2_23950)); add(t41751, Value(((num(u_23953) - 0.5) * 5.0))); }), Value((y_23948 - T7_23955))}; invoke(t41749, NM(243), SITE(26471), t41750, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t41756 = c2_21661->v; ({ const Value t41755 = ({ const Value t41752[] = {(truthy(two10_23941) ? leaf4_23889 : ({ const Value t41753[] = {leaf4_23889, (truthy(double(i32(e_23933) & i32(1.0))) ? G.BLACK8_2169 : pale2_21756->v), Value((truthy(double(i32(e_23933) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_2024, undefined, t41753, uint32_t(3)); })), Value(({ double t41754 = (0.6 + (0.3 * num(get(L5_21718->v, NM(293), SITE(26472))))); (t41754 * (1.0 - num(q2_23879))); }))}; call(G.css2_2023, undefined, t41752, uint32_t(2)); }); set(t41756, NM(179), t41755, SITE(26473)); t41755; }); });
(void)({ const double t41757 = 1.0; set(c2_21661->v, NM(183), Value(t41757), SITE(26474)); t41757; });
(void)({ const Value t41758 = c2_21661->v; invoke(t41758, NM(184), SITE(26475), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_23879, Value(0.03), 1)) {
{
(void)({ const Value t41759 = c2_21661->v; invoke(t41759, NM(180), SITE(26476), nullptr, uint32_t(0)); });
double g2_23956 = (gap3_23938 * 2.2);
{ double i_23957 = std::floor(((num(a3_23936) - num(smear_21762->v)) / g2_23956));
for (; ({ double t41761 = i_23957; (t41761 <= ((num(b2_23937) / g2_23956) + 1.0)); }); (i_23957 = (i_23957 + 1.0))) {
{
Value r_23958 = ({ const Value t41762[] = {get(world_21663, NM(137), SITE(26477)), Value((712.0 + e_23933)), Value(i_23957)}; call(G.hash_264, undefined, t41762, uint32_t(3)); });
if (less(r_23958, Value(0.8), 1)) {
continue;
}
double X_23959 = (({ double t41763 = i_23957; (t41763 + (num(r_23958) / 0.8)); }) * g2_23956);
if (f2512(X_23959, z2_23934, world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, town2_23881, near14_21805, open__23882, stop2_21809)) {
continue;
}
double y_23960 = ({ double t41767 = f2529(({ const Value t41764 = world_21663; ({ const Value t41765[] = {Value(X_23959)}; invoke(t41764, NM(42), SITE(26478), t41765, uint32_t(1)); }); }), Value(z2_23934), yh_21694, H0_21691, f3_21682, dz_21674); (t41767 - ((0.08 + (0.3 * num(({ const Value t41766[] = {get(world_21663, NM(137), SITE(26479)), Value((718.0 + e_23933)), Value(i_23957)}; call(G.hash_264, undefined, t41766, uint32_t(3)); })))) * m4_23935)); }); double W9_23961 = (num(smear_21762->v) * (0.5 + (0.72 * num(({ const Value t41768[] = {get(world_21663, NM(137), SITE(26480)), Value((719.0 + e_23933)), Value(i_23957)}; call(G.hash_264, undefined, t41768, uint32_t(3)); })))));
(void)({ const Value t41769 = c2_21661->v; ({ const Value t41770[] = {f2528(Value((X_23959 - W9_23961)), Value(z2_23934), carX_21692, s2_21684, f3_21682, dz_21674), Value((y_23960 - (({ Value t41775 = ({ const Value t41771 = world_21663; ({ const Value t41772[] = {Value((X_23959 - W9_23961))}; invoke(t41771, NM(42), SITE(26481), t41772, uint32_t(1)); }); }); (num(t41775) - num(({ const Value t41773 = world_21663; ({ const Value t41774[] = {Value(X_23959)}; invoke(t41773, NM(42), SITE(26482), t41774, uint32_t(1)); }); }))); }) * m4_23935)))}; invoke(t41769, NM(187), SITE(26483), t41770, uint32_t(2)); }); });
(void)({ const Value t41776 = c2_21661->v; ({ const Value t41777[] = {f2528(Value((X_23959 + W9_23961)), Value(z2_23934), carX_21692, s2_21684, f3_21682, dz_21674), Value((y_23960 - (({ Value t41782 = ({ const Value t41778 = world_21663; ({ const Value t41779[] = {Value((X_23959 + W9_23961))}; invoke(t41778, NM(42), SITE(26484), t41779, uint32_t(1)); }); }); (num(t41782) - num(({ const Value t41780 = world_21663; ({ const Value t41781[] = {Value(X_23959)}; invoke(t41780, NM(42), SITE(26485), t41781, uint32_t(1)); }); }))); }) * m4_23935)))}; invoke(t41776, NM(186), SITE(26486), t41777, uint32_t(2)); }); });
}
} }
(void)({ Value t41786 = c2_21661->v; ({ const Value t41785 = ({ const Value t41783[] = {(truthy(double(i32(e_23933) & i32(1.0))) ? leaf4_23889 : lo_23890), Value(({ double t41784 = (0.62 * num(q2_23879)); (t41784 * (0.4 + (0.6 * Jmax(num(get(L5_21718->v, NM(293), SITE(26487))), 0.35)))); }))}; call(G.css2_2023, undefined, t41783, uint32_t(2)); }); set(t41786, NM(179), t41785, SITE(26488)); t41785; }); });
(void)({ const double t41787 = 1.5; set(c2_21661->v, NM(183), Value(t41787), SITE(26489)); t41787; });
(void)({ const Value t41788 = c2_21661->v; invoke(t41788, NM(184), SITE(26490), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t41796 = ({ const Value t41795 = ({ const Value t41794 = ({ const Value t41793 = ({ const Value t41792 = ({ const Value t41791 = ({ const Value t41790 = ({ const bool t41789 = !town2_23881; t41789 ? Value(t41789) : open__23882; }); !truthy(t41790) ? t41790 : Value(!dryland_23884); }); !truthy(t41791) ? t41791 : Value(!truthy(get(RR_23880, NM(1351), SITE(26491)))); }); !truthy(t41792) ? t41792 : Value(less(white2_21712->v, Value(0.15), 0)); }); !truthy(t41793) ? t41793 : Value((summer3_23887 > 0.3)); }); !truthy(t41794) ? t41794 : Value(less(autumn2_21708->v, Value(0.7), 0)); }); !truthy(t41795) ? t41795 : Value(less(q2_23879, Value(0.55), 0)); }); !truthy(t41796) ? t41796 : Value(less(get(L5_21718->v, NM(224), SITE(26492)), Value(0.99), 0)); }))) {
{
Value cols3_23962 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_23963 = 0.0;
for (; (e_23963 < 9.0); (e_23963 = (e_23963 + 1.0))) {
{
double z2_23964 = ((e_23963 < 3.0) ? ((zA_23886 - 1.0) - (e_23963 * 2.0)) : (f2517((e_23963 + 2.0), z0_23893) - 0.3));
if (less(add(Value(z2_23964), dz_21674->v), Value(zMin_23894), 0)) {
break;
}
double m4_23965 = (num(f3_21682->v) / num(add(Value(z2_23964), dz_21674->v))); const Value t41798 = listOf(f2514(z2_23964, s2_21684, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696)); Value a3_23966 = element(t41798, 0.0); Value b2_23967 = element(t41798, 1.0);
{ double i_23968 = std::floor((num(a3_23966) / 1.3));
for (; ({ double t41800 = i_23968; (t41800 < (num(b2_23967) / 1.3)); }); (i_23968 = (i_23968 + 1.0))) {
{
Value r_23969 = ({ const Value t41801[] = {get(world_21663, NM(137), SITE(26493)), Value((724.0 + e_23963)), Value(i_23968)}; call(G.hash_264, undefined, t41801, uint32_t(3)); }); double X_23970 = (num(add(Value(i_23968), r_23969)) * 1.3);
if ((less(r_23969, Value(({ double t41804 = (0.1 + (0.4 * num(({ const Value t41802[] = {get(world_21663, NM(137), SITE(26494)), Value(727.0), Value((X_23970 / 60.0))}; call(G.noise_265, undefined, t41802, uint32_t(3)); })))); (t41804 * num(({ const Value t41803 = get(RR_23880, NM(1369), SITE(26495)); !t41803.none() ? t41803 : Value(1.0); }))); })), 1) || f2512(X_23970, z2_23964, world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, town2_23881, near14_21805, open__23882, stop2_21809))) {
continue;
}
(void)({ Value t41814 = c2_21661->v; ({ const Value t41813 = ({ const Value t41805[] = {({ const Value t41806 = L5_21718->v; ({ const Value t41807[] = {element(cols3_23962, double(i32(num(({ double t41810 = ((num(({ const Value t41808[] = {get(world_21663, NM(137), SITE(26496)), Value(728.0), Value((X_23970 / 90.0))}; call(G.noise_265, undefined, t41808, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t41810), ({ const Value t41809[] = {get(world_21663, NM(137), SITE(26497)), Value(729.0), Value(i_23968)}; call(G.hash_264, undefined, t41809, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t41806, NM(297), SITE(26498), t41807, uint32_t(1)); }); }), Value(({ double t41812 = (0.9 * (1.0 - (num(q2_23879) / 0.55))); (t41812 * (1.0 - num(({ const Value t41811[] = {get(L5_21718->v, NM(224), SITE(26499)), Value(0.4), Value(0.99)}; call(G.ease_263, undefined, t41811, uint32_t(3)); })))); }))}; call(G.css2_2023, undefined, t41805, uint32_t(2)); }); set(t41814, NM(27), t41813, SITE(26500)); t41813; }); });
Value x_23971 = f2528(Value(X_23970), Value(z2_23964), carX_21692, s2_21684, f3_21682, dz_21674); double y_23972 = f2529(({ const Value t41815 = world_21663; ({ const Value t41816[] = {Value(X_23970)}; invoke(t41815, NM(42), SITE(26501), t41816, uint32_t(1)); }); }), Value(z2_23964), yh_21694, H0_21691, f3_21682, dz_21674); double up6_23973 = ((0.22 + (((e_23963 < 3.0) ? 0.4 : 0.2) * num(r_23969))) * m4_23965);
if (((m4_23965 > 16.0) && less(q2_23879, Value(0.3), 0))) {
{
(void)({ const Value t41817 = c2_21661->v; invoke(t41817, NM(180), SITE(26502), nullptr, uint32_t(0)); });
(void)({ const Value t41818 = c2_21661->v; ({ const Value t41819[] = {add(x_23971, Value(((num(r_23969) - 0.3) * 5.0))), Value(y_23972)}; invoke(t41818, NM(187), SITE(26503), t41819, uint32_t(2)); }); });
(void)({ const Value t41820 = c2_21661->v; ({ const Value t41821[] = {x_23971, Value((y_23972 - (up6_23973 * 0.5))), x_23971, Value((y_23972 - up6_23973))}; invoke(t41820, NM(243), SITE(26504), t41821, uint32_t(4)); }); });
(void)({ Value t41824 = c2_21661->v; ({ const Value t41823 = ({ const Value t41822[] = {lo_23890, Value(0.8)}; call(G.css2_2023, undefined, t41822, uint32_t(2)); }); set(t41824, NM(179), t41823, SITE(26505)); t41823; }); });
(void)({ const double t41825 = 1.0; set(c2_21661->v, NM(183), Value(t41825), SITE(26506)); t41825; });
(void)({ const Value t41826 = c2_21661->v; invoke(t41826, NM(184), SITE(26507), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41827 = c2_21661->v; invoke(t41827, NM(180), SITE(26508), nullptr, uint32_t(0)); });
(void)({ const Value t41828 = c2_21661->v; ({ const Value t41829[] = {x_23971, Value((y_23972 - up6_23973)), Value(Jmax(1.3, (0.055 * m4_23965))), Value(0.0), Value(G.TAU35_2153)}; invoke(t41828, NM(196), SITE(26509), t41829, uint32_t(5)); }); });
(void)({ const Value t41830 = c2_21661->v; invoke(t41830, NM(182), SITE(26510), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t41832 = stony_23885; !t41832 ? Value(t41832) : ({ const bool t41831 = !town2_23881; t41831 ? Value(t41831) : open__23882; }); }))) {
{
Value tops2_23974 = Value(array());
(void)({ const Value t41833 = c2_21661->v; invoke(t41833, NM(180), SITE(26511), nullptr, uint32_t(0)); });
{ double e_23975 = 0.0;
for (; (e_23975 < 7.0); (e_23975 = (e_23975 + 1.0))) {
{
double z2_23976 = ((e_23975 < 3.0) ? ((zA_23886 - 0.6) - (e_23975 * 2.1)) : (f2517((e_23975 + 3.0), z0_23893) - 0.5));
if (less(add(Value(z2_23976), dz_21674->v), Value(zMin_23894), 0)) {
break;
}
double m4_23977 = (num(f3_21682->v) / num(add(Value(z2_23976), dz_21674->v))); const Value t41835 = listOf(f2514(z2_23976, s2_21684, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696)); Value a3_23978 = element(t41835, 0.0); Value b2_23979 = element(t41835, 1.0);
{ double i_23980 = std::floor((num(a3_23978) / 2.3));
for (; ({ double t41837 = i_23980; (t41837 < (num(b2_23979) / 2.3)); }); (i_23980 = (i_23980 + 1.0))) {
{
Value r_23981 = ({ const Value t41838[] = {get(world_21663, NM(137), SITE(26512)), Value((734.0 + e_23975)), Value(i_23980)}; call(G.hash_264, undefined, t41838, uint32_t(3)); }); double X_23982 = (num(add(Value(i_23980), r_23981)) * 2.3);
if ((less(r_23981, Value(0.45), 1) || f2512(X_23982, z2_23976, world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, town2_23881, near14_21805, open__23882, stop2_21809))) {
continue;
}
Value x_23983 = f2528(Value(X_23982), Value(z2_23976), carX_21692, s2_21684, f3_21682, dz_21674); double y_23984 = (f2529(({ const Value t41839 = world_21663; ({ const Value t41840[] = {Value(X_23982)}; invoke(t41839, NM(42), SITE(26513), t41840, uint32_t(1)); }); }), Value(z2_23976), yh_21694, H0_21691, f3_21682, dz_21674) + 1.0); double u_23985 = (((0.12 + (((0.8 * num(r_23981)) * num(r_23981)) * 2.0)) * m4_23977) * 0.6); double W9_23986 = (u_23985 + ((num(smear_21762->v) * m4_23977) * 0.25));
if ((u_23985 > 1.0)) {
(void)({ const Value t41841 = tops2_23974; ({ const Value t41842[] = {x_23983, Value(y_23984), Value(u_23985), Value(W9_23986)}; invoke(t41841, NM(2), SITE(26514), t41842, uint32_t(4)); }); });
}
(void)({ const Value t41843 = c2_21661->v; ({ const Value t41844[] = {Value((num(x_23983) - W9_23986)), Value(y_23984)}; invoke(t41843, NM(187), SITE(26515), t41844, uint32_t(2)); }); });
(void)({ const Value t41845 = c2_21661->v; ({ const Value t41846[] = {Value((num(x_23983) - (W9_23986 * 0.6))), Value((y_23984 - (u_23985 * 0.75)))}; invoke(t41845, NM(186), SITE(26516), t41846, uint32_t(2)); }); });
(void)({ const Value t41847 = c2_21661->v; ({ const Value t41848[] = {add(x_23983, Value((W9_23986 * 0.3))), Value((y_23984 - (u_23985 * 0.9)))}; invoke(t41847, NM(186), SITE(26517), t41848, uint32_t(2)); }); });
(void)({ const Value t41849 = c2_21661->v; ({ const Value t41850[] = {add(x_23983, Value(W9_23986)), Value((y_23984 - (u_23985 * 0.2)))}; invoke(t41849, NM(186), SITE(26518), t41850, uint32_t(2)); }); });
(void)({ const Value t41851 = c2_21661->v; ({ const Value t41852[] = {add(x_23983, Value((W9_23986 * 0.9))), Value(y_23984)}; invoke(t41851, NM(186), SITE(26519), t41852, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t41856 = c2_21661->v; ({ const Value t41855 = ({ const Value t41853[] = {({ const Value t41854[] = {rock3_21755->v, G.BLACK8_2169, Value(0.16)}; call(G.mixc2_2024, undefined, t41854, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_23879))))}; call(G.css2_2023, undefined, t41853, uint32_t(2)); }); set(t41856, NM(27), t41855, SITE(26520)); t41855; }); });
(void)({ const Value t41857 = c2_21661->v; invoke(t41857, NM(182), SITE(26521), nullptr, uint32_t(0)); });
(void)({ Value t41860 = c2_21661->v; ({ const Value t41859 = ({ const Value t41858[] = {line10_21757->v, Value((0.35 * (1.0 - num(q2_23879))))}; call(G.css2_2023, undefined, t41858, uint32_t(2)); }); set(t41860, NM(179), t41859, SITE(26522)); t41859; }); });
(void)({ const double t41861 = 0.8; set(c2_21661->v, NM(183), Value(t41861), SITE(26523)); t41861; });
(void)({ const Value t41862 = c2_21661->v; invoke(t41862, NM(184), SITE(26524), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_23974, SITE(26525)))) {
{
(void)({ const Value t41863 = c2_21661->v; invoke(t41863, NM(180), SITE(26526), nullptr, uint32_t(0)); });
{ double i_23987 = 0.0;
for (; ({ double t41865 = i_23987; less(Value(t41865), lengthOf(tops2_23974, SITE(26527)), 0); }); (void)(i_23987 = (i_23987 + 4.0))) {
{
Value x_23988 = element(tops2_23974, i_23987); Value y_23989 = element(tops2_23974, (i_23987 + 1.0)); Value u_23990 = element(tops2_23974, (i_23987 + 2.0)); Value W9_23991 = element(tops2_23974, (i_23987 + 3.0));
(void)({ const Value t41866 = c2_21661->v; ({ const Value t41867[] = {Value((num(x_23988) - (num(W9_23991) * 0.6))), Value((num(y_23989) - (num(u_23990) * 0.75)))}; invoke(t41866, NM(187), SITE(26528), t41867, uint32_t(2)); }); });
(void)({ const Value t41868 = c2_21661->v; ({ const Value t41869[] = {add(x_23988, Value((num(W9_23991) * 0.3))), Value((num(y_23989) - (num(u_23990) * 0.9)))}; invoke(t41868, NM(186), SITE(26529), t41869, uint32_t(2)); }); });
(void)({ const Value t41870 = c2_21661->v; ({ const Value t41871[] = {add(x_23988, W9_23991), Value((num(y_23989) - (num(u_23990) * 0.2)))}; invoke(t41870, NM(186), SITE(26530), t41871, uint32_t(2)); }); });
(void)({ const Value t41872 = c2_21661->v; ({ const Value t41873[] = {add(x_23988, Value((num(W9_23991) * 0.25))), Value((num(y_23989) - (num(u_23990) * 0.52)))}; invoke(t41872, NM(186), SITE(26531), t41873, uint32_t(2)); }); });
(void)({ const Value t41874 = c2_21661->v; ({ const Value t41875[] = {Value((num(x_23988) - (num(W9_23991) * 0.55))), Value((num(y_23989) - (num(u_23990) * 0.5)))}; invoke(t41874, NM(186), SITE(26532), t41875, uint32_t(2)); }); });
(void)({ const Value t41876 = c2_21661->v; invoke(t41876, NM(185), SITE(26533), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41880 = c2_21661->v; ({ const Value t41879 = ({ const Value t41877[] = {({ const Value t41878[] = {rock3_21755->v, pale2_21756->v, Value((0.13 + (0.15 * num(get(L5_21718->v, NM(293), SITE(26534))))))}; call(G.mixc2_2024, undefined, t41878, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_23879))))}; call(G.css2_2023, undefined, t41877, uint32_t(2)); }); set(t41880, NM(27), t41879, SITE(26535)); t41879; }); });
(void)({ const Value t41881 = c2_21661->v; invoke(t41881, NM(182), SITE(26536), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t41883 = ({ const Value t41882 = get(RR_23880, NM(218), SITE(26537)); !truthy(t41882) ? t41882 : Value(!town2_23881); }); !truthy(t41883) ? t41883 : Value(less(q2_23879, Value(0.97), 0)); }))) {
for (Walk t41884(get(RR_23880, NM(218), SITE(26538))); t41884.next();) { const Value t41885 = listOf(t41884.now()); Value name_23992 = element(t41885, 0.0); Value lo2_23993 = element(t41885, 1.0); Value hi_23994 = element(t41885, 2.0); Value share9_23995 = element(t41885, 3.0); Value col_23996 = element(t41885, 4.0);
{
Value G22_23997 = element(G.SHAPES2_2196, name_23992); Value C7_23998 = ({ const Value t41887 = ({ const Value t41886 = f2541(col_23996, doy_21707); truthy(t41886) ? t41886 : element(LEAFS2_21746->v, name_23992); }); truthy(t41887) ? t41887 : get(LEAFS2_21746->v, NM(1063), SITE(26539)); });
{ double e_23999 = 3.0;
for (; (e_23999 < 12.0); (e_23999 = (e_23999 + 1.0))) {
{
double z2_24000 = (f2517(e_23999, z0_23893) - 0.7); double m4_24001 = (num(f3_21682->v) / num(add(Value(z2_24000), dz_21674->v))); const Value t41889 = listOf(f2514(z2_24000, s2_21684, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696)); Value a3_24002 = element(t41889, 0.0); Value b2_24003 = element(t41889, 1.0); double gap3_24004 = 3.1; double grow3_24005 = Jmin(1.0, ((num(add(Value(z2_24000), dz_21674->v)) - zMin_23894) / 0.8));
if ((grow3_24005 <= 0.0)) {
break;
}
(void)({ const Value t41890 = c2_21661->v; invoke(t41890, NM(180), SITE(26540), nullptr, uint32_t(0)); });
{ double i_24006 = std::floor(((num(a3_24002) - (num(hi_23994) * 1.5)) / gap3_24004));
for (; ({ double t41892 = i_24006; (t41892 <= (num(add(b2_24003, Value((num(hi_23994) * 1.5)))) / gap3_24004)); }); (i_24006 = (i_24006 + 1.0))) {
{
Value r_24007 = ({ const Value t41893[] = {get(world_21663, NM(137), SITE(26541)), Value(({ double t41894 = (760.0 + e_23999); (t41894 + (num(lo2_23993) * 90.0)); })), Value(i_24006)}; call(G.hash_264, undefined, t41893, uint32_t(3)); });
if (less(r_24007, Value((num(share9_23995) * ((0.35 + (1.3 * num(({ const Value t41895[] = {get(world_21663, NM(137), SITE(26542)), Value(758.0), Value(({ double t41896 = (i_24006 / 9.0); (t41896 + (e_23999 * 3.3)); }))}; call(G.noise_265, undefined, t41895, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24008 = (({ double t41897 = i_24006; (t41897 + (num(r_24007) / num(share9_23995))); }) * gap3_24004);
if (f2512(X_24008, z2_24000, world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, town2_23881, near14_21805, open__23882, stop2_21809)) {
continue;
}
double zi_24009 = (z2_24000 * (1.0 - (0.1 * num(({ const Value t41898[] = {get(world_21663, NM(137), SITE(26543)), Value(759.0), Value(i_24006)}; call(G.hash_264, undefined, t41898, uint32_t(3)); }))))); double T7_24010 = (num(({ const Value t41899[] = {lo2_23993, hi_23994, ({ const Value t41900[] = {get(world_21663, NM(137), SITE(26544)), Value((757.0 + e_23999)), Value(i_24006)}; call(G.hash_264, undefined, t41900, uint32_t(3)); })}; call(G.mix3_261, undefined, t41899, uint32_t(3)); })) * m4_24001);
if (truthy(WX_21719->v)) {
{
(void)({ const double t41901 = m4_24001; set(WX_21719->v, NM(1436), Value(t41901), SITE(26545)); t41901; });
(void)({ const Value t41902 = f2528(s2_21684->v, Value(zi_24009), carX_21692, s2_21684, f3_21682, dz_21674); set(WX_21719->v, NM(433), t41902, SITE(26546)); t41902; });
(void)(G.BEND_2205 = ({ const Value t41903 = WX_21719->v; ({ const Value t41904[] = {f2528(Value(X_24008), Value(zi_24009), carX_21692, s2_21684, f3_21682, dz_21674), Value(i_24006), name_23992}; invoke(t41903, NM(476), SITE(26547), t41904, uint32_t(3)); }); }));
}
}
(void)({ const Value t41905[] = {c2_21661->v, ({ const Value t41909 = ({ const bool t41907 = (T7_24010 < 44.0); !t41907 ? Value(t41907) : get(element(G22_23997, double(i32(({ double t41906 = (i_24006 * 3.0); (t41906 + e_23999); })) & i32(3.0))), NM(433), SITE(26548)); }); truthy(t41909) ? t41909 : element(G22_23997, double(i32(({ double t41908 = (i_24006 * 3.0); (t41908 + e_23999); })) & i32(3.0))); }), f2528(Value(X_24008), Value(zi_24009), carX_21692, s2_21684, f3_21682, dz_21674), Value((f2529(({ const Value t41910 = world_21663; ({ const Value t41911[] = {Value(X_24008)}; invoke(t41910, NM(42), SITE(26549), t41911, uint32_t(1)); }); }), Value(zi_24009), yh_21694, H0_21691, f3_21682, dz_21674) + 2.0)), Value((T7_24010 * grow3_24005)), Value((1.15 + (((num(smear_21762->v) * m4_24001) * 0.3) / T7_24010)))}; call(G.poly_2206, undefined, t41905, uint32_t(6)); });
}
} }
(void)({ Value t41917 = c2_21661->v; ({ const Value t41916 = ({ const Value t41912[] = {({ const Value t41913[] = {f2545(({ const Value t41914 = L5_21718->v; ({ const Value t41915[] = {C7_23998}; invoke(t41914, NM(297), SITE(26550), t41915, uint32_t(1)); }); }), Value(0.8), snowy7_21750, white2_21712), get(L5_21718->v, NM(79), SITE(26551)), Value((0.3 * (1.0 - num(get(L5_21718->v, NM(293), SITE(26552))))))}; call(G.mixc2_2024, undefined, t41913, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_23879))))}; call(G.css2_2023, undefined, t41912, uint32_t(2)); }); set(t41917, NM(27), t41916, SITE(26553)); t41916; }); });
(void)({ const Value t41918 = c2_21661->v; invoke(t41918, NM(182), SITE(26554), nullptr, uint32_t(0)); });
if ((less(q2_23879, Value(0.5), 0) && !truthy(get(G22_23997, NM(305), SITE(26555))))) {
{
(void)({ Value t41921 = c2_21661->v; ({ const Value t41920 = ({ const Value t41919[] = {line10_21757->v, Value((0.3 * (1.0 - (2.0 * num(q2_23879)))))}; call(G.css2_2023, undefined, t41919, uint32_t(2)); }); set(t41921, NM(179), t41920, SITE(26556)); t41920; }); });
(void)({ const double t41922 = 0.8; set(c2_21661->v, NM(183), Value(t41922), SITE(26557)); t41922; });
(void)({ const Value t41923 = c2_21661->v; invoke(t41923, NM(184), SITE(26558), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2205 = Value(0.0));
}
} }
}
}
}
double G21_23896 = 340.0; double z_23897 = Jmin((zA_23886 - 3.6), (21.6 - num(off3_21672))); double m3_23898 = (num(f3_21682->v) / num(add(Value(z_23897), dz_21674->v))); const Value t41924 = listOf(f2514(z_23897, s2_21684, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696)); Value a2_23899 = element(t41924, 0.0); Value b_23900 = element(t41924, 1.0);
{ Box* j_24011 = box(Value(std::floor((num(a2_23899) / G21_23896))));
for (bool t41925 = false;; t41925 = true) { if (t41925) { j_24011 = box(j_24011->v); (j_24011->v = Value((num(j_24011->v) + 1.0)));
 } if (!({ Value t41926 = j_24011->v; less(t41926, Value(std::floor((num(b_23900) / G21_23896))), 2); })) break;
{
Value r_24012 = ({ const Value t41927[] = {get(world_21663, NM(137), SITE(26559)), Value(740.0), j_24011->v}; call(G.hash_264, undefined, t41927, uint32_t(3)); }); Value RF_24013 = element(RG_21675->v, get(({ const Value t41928 = world_21663; ({ const Value t41929[] = {Value((num(add(j_24011->v, Value(0.5))) * G21_23896)), Value(12.0)}; invoke(t41928, NM(54), SITE(26560), t41929, uint32_t(2)); }); }), NM(404), SITE(26561))); bool dryland2_24014 = !!truthy(get(RF_24013, NM(518), SITE(26562)));
if (truthy(({ const Value t41936 = ({ const Value t41933 = ({ const Value t41931 = ({ const Value t41930 = get(RF_24013, NM(130), SITE(26563)); !truthy(t41930) ? t41930 : Value(!truthy(get(RF_24013, NM(483), SITE(26564)))); }); truthy(t41931) ? t41931 : Value(town2_23881); }); truthy(t41933) ? t41933 : Value(less(r_24012, ({ const Value t41932 = get(RF_24013, NM(1575), SITE(26565)); !t41932.none() ? t41932 : Value((dryland2_24014 ? 0.55 : (less(get(RF_24013, NM(250), SITE(26566)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t41936) ? t41936 : ({ const Value t41934 = stations_21808->v; ({ const Value t41935[] = {Value(function(w2518, "", 1, {Value(reinterpret_cast<uint64_t>(j_24011), 0), Value(G21_23896)}, 2))}; invoke(t41934, NM(56), SITE(26567), t41935, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24015 = (truthy(get(RF_24013, NM(1535), SITE(26568))) ? (less(r_24012, Value(0.3), 0) ? TX(1435) : TX(1996)) : ((dryland2_24014 || less(r_24012, Value(0.36), 0)) ? TX(354) : TX(1996))); Value runs5_24017 = Value(array());
{
double A4_24020 = ((num(j_24011->v) * G21_23896) + 12.0); double B14_24021 = ({ double t41938 = (((num(j_24011->v) * G21_23896) + G21_23896) - 12.0); (t41938 - (90.0 * num(({ const Value t41937[] = {get(world_21663, NM(137), SITE(26569)), Value(741.0), j_24011->v}; call(G.hash_264, undefined, t41937, uint32_t(3)); })))); });
Value from3_24022 = null;
{ double X_24023 = A4_24020;
for (; (X_24023 < (B14_24021 + 12.0)); (void)(X_24023 = (X_24023 + 12.0))) {
{
bool ok2_24024 = ((((X_24023 + 12.0) <= B14_24021) && !f2512(X_24023, MISSING, world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, town2_23881, near14_21805, open__23882, stop2_21809)) && !f2512((X_24023 + 12.0), MISSING, world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, town2_23881, near14_21805, open__23882, stop2_21809));
if ((ok2_24024 && equal(from3_24022, null))) {
(void)(from3_24022 = Value(X_24023));
}
if ((!ok2_24024 && !equal(from3_24022, null))) {
{
double g_24025 = (equal(kind3_24015, TX(1435)) ? 0.0 : (equal(kind3_24015, TX(354)) ? 3.2 : 2.4)); Value A5_24026 = (truthy(g_24025) ? Value((std::ceil((num(from3_24022) / g_24025)) * g_24025)) : from3_24022); double B15_24027 = (truthy(g_24025) ? (std::floor((X_24023 / g_24025)) * g_24025) : X_24023);
if ((less(Value(B15_24027), a2_23899, 1) && less(A5_24026, b_23900, 0))) {
(void)({ const Value t41940 = runs5_24017; ({ const Value t41941[] = {listed({Value(Jmax(num(A5_24026), num(a2_23899))), Value(Jmin(B15_24027, num(b_23900))), A5_24026, Value(B15_24027)})}; invoke(t41940, NM(2), SITE(26570), t41941, uint32_t(1)); }); });
}
(void)(from3_24022 = null);
}
}
}
} }
}
for (Walk t41942(runs5_24017); t41942.next();) { const Value t41943 = listOf(t41942.now()); Value xa_24028 = element(t41943, 0.0); Value xb_24029 = element(t41943, 1.0); Value A4_24030 = element(t41943, 2.0); Value B14_24031 = element(t41943, 3.0);
{
if (((num(xb_24029) - num(xa_24028)) < 0.1)) {
continue;
}
double n3_24032 = Jmax(2.0, std::ceil(((num(xb_24029) - num(xa_24028)) / 3.0)));
if (equal(kind3_24015, TX(1435))) {
{
Value XS_24043 = Value(array());
{
Value X_24051 = xa_24028;
while (less(X_24051, xb_24029, 0)) {
{
(void)({ const Value t41944 = XS_24043; ({ const Value t41945[] = {X_24051}; invoke(t41944, NM(2), SITE(26571), t41945, uint32_t(1)); }); });
double st7_24052 = ((std::floor(((num(X_24051) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_23879, Value(0.6), 0) && less(Value(st7_24052), xb_24029, 0))) {
(void)({ const Value t41946 = XS_24043; ({ const Value t41947[] = {Value((st7_24052 - 0.05))}; invoke(t41946, NM(2), SITE(26572), t41947, uint32_t(1)); }); });
}
(void)(X_24051 = (less(q2_23879, Value(0.6), 0) ? Value(st7_24052) : add(X_24051, Value(1.86))));
}
}
(void)({ const Value t41948 = XS_24043; ({ const Value t41949[] = {xb_24029}; invoke(t41948, NM(2), SITE(26573), t41949, uint32_t(1)); }); });
}

(void)({ const Value t41950 = c2_21661->v; invoke(t41950, NM(180), SITE(26574), nullptr, uint32_t(0)); });
(void)({ const Value t41951 = XS_24043; ({ const Value t41952[] = {Value(function(w2525, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), world_21663, q2_23879, A4_24030, B14_24031, Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(z_23897), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(m3_23898), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t41951, NM(21), SITE(26575), t41952, uint32_t(1)); }); });
{ double i_24061 = (num(lengthOf(XS_24043, SITE(26576))) - 1.0);
for (; (i_24061 >= 0.0); (i_24061 = (i_24061 - 1.0))) {
{
const Value t41954 = listOf(f2523(element(XS_24043, i_24061), Value(0.0), PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691)); Value x_24062 = element(t41954, 0.0); Value y_24063 = element(t41954, 1.0);
(void)({ const Value t41955 = c2_21661->v; ({ const Value t41956[] = {x_24062, add(y_24063, Value(2.0))}; invoke(t41955, NM(186), SITE(26577), t41956, uint32_t(2)); }); });
}
} }
(void)({ const Value t41957 = c2_21661->v; invoke(t41957, NM(185), SITE(26578), nullptr, uint32_t(0)); });
(void)({ Value t41961 = c2_21661->v; ({ const Value t41960 = ({ const Value t41958[] = {({ const Value t41959[] = {rock3_21755->v, G.BLACK8_2169, Value(0.1)}; call(G.mixc2_2024, undefined, t41959, uint32_t(3)); })}; call(G.css2_2023, undefined, t41958, uint32_t(1)); }); set(t41961, NM(27), t41960, SITE(26579)); t41960; }); });
(void)({ const Value t41962 = c2_21661->v; invoke(t41962, NM(182), SITE(26580), nullptr, uint32_t(0)); });
(void)({ const Value t41963 = c2_21661->v; invoke(t41963, NM(180), SITE(26581), nullptr, uint32_t(0)); });
(void)({ const Value t41964 = XS_24043; ({ const Value t41965[] = {Value(function(w2526, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), world_21663, q2_23879, A4_24030, B14_24031, Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(z_23897), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(m3_23898), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t41964, NM(21), SITE(26582), t41965, uint32_t(1)); }); });
(void)({ Value t41970 = c2_21661->v; ({ const Value t41969 = ({ const Value t41966[] = {(less(white2_21712->v, Value(0.3), 1) ? ({ const Value t41967[] = {get(L5_21718->v, NM(79), SITE(26583)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_21718->v, NM(293), SITE(26584))))))}; call(G.mixc2_2024, undefined, t41967, uint32_t(3)); }) : ({ const Value t41968[] = {rock3_21755->v, pale2_21756->v, Value((0.16 + (0.16 * num(get(L5_21718->v, NM(293), SITE(26585))))))}; call(G.mixc2_2024, undefined, t41968, uint32_t(3)); })), Value(0.9)}; call(G.css2_2023, undefined, t41966, uint32_t(2)); }); set(t41970, NM(179), t41969, SITE(26586)); t41969; }); });
(void)({ Value t41972 = c2_21661->v; ({ const double t41971 = Jmax(1.0, ((less(white2_21712->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_23898)); set(t41972, NM(183), Value(t41971), SITE(26587)); t41971; }); });
(void)({ const Value t41973 = c2_21661->v; invoke(t41973, NM(184), SITE(26588), nullptr, uint32_t(0)); });
(void)f2524(0.2, ({ const Value t41974[] = {rock3_21755->v, G.BLACK8_2169, Value(0.5)}; call(G.mixc2_2024, undefined, t41974, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_23898)), c2_21661, XS_24043, world_21663, q2_23879, A4_24030, B14_24031, PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)f2524(0.44, ({ const Value t41975[] = {rock3_21755->v, G.BLACK8_2169, Value(0.45)}; call(G.mixc2_2024, undefined, t41975, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_23898)), c2_21661, XS_24043, world_21663, q2_23879, A4_24030, B14_24031, PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
if (less(q2_23879, Value(0.2), 1)) {
{
(void)({ Value t41977 = ({ const Value t41976[] = {rock3_21755->v, G.BLACK8_2169, Value(0.3)}; call(G.mixc2_2024, undefined, t41976, uint32_t(3)); }); f2524(0.1, t41977, (0.5 * num(q2_23879)), (0.06 * m3_23898), c2_21661, XS_24043, world_21663, q2_23879, A4_24030, B14_24031, PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691); });
(void)({ Value t41979 = ({ const Value t41978[] = {rock3_21755->v, pale2_21756->v, Value(0.2)}; call(G.mixc2_2024, undefined, t41978, uint32_t(3)); }); f2524(0.32, t41979, (0.4 * num(q2_23879)), (0.08 * m3_23898), c2_21661, XS_24043, world_21663, q2_23879, A4_24030, B14_24031, PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691); });
(void)({ Value t41981 = ({ const Value t41980[] = {rock3_21755->v, G.BLACK8_2169, Value(0.24)}; call(G.mixc2_2024, undefined, t41980, uint32_t(3)); }); f2524(0.55, t41981, (0.5 * num(q2_23879)), (0.05 * m3_23898), c2_21661, XS_24043, world_21663, q2_23879, A4_24030, B14_24031, PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691); });
}
}
if (less(q2_23879, Value(0.8), 0)) {
{
(void)({ const Value t41982 = c2_21661->v; invoke(t41982, NM(180), SITE(26589), nullptr, uint32_t(0)); });
{ double i_24066 = std::floor((num(xa_24028) / 0.62));
for (; ({ double t41984 = i_24066; (t41984 < (num(xb_24029) / 0.62)); }); (i_24066 = (i_24066 + 1.0))) {
{ double e_24067 = 0.0;
for (; (e_24067 < 3.0); (e_24067 = (e_24067 + 1.0))) {
{
double X_24068 = (({ double t41988 = ({ double t41986 = i_24066; (t41986 + (0.5 * double(i32(e_24067) & i32(1.0)))); }); (t41988 + (0.3 * num(({ const Value t41987[] = {get(world_21663, NM(137), SITE(26590)), Value((744.0 + e_24067)), Value(i_24066)}; call(G.hash_264, undefined, t41987, uint32_t(3)); })))); }) * 0.62); Value u_24069 = ({ Value t41989 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t41989, e_24067); }); double t_24070 = f2522(Value(X_24068), world_21663, q2_23879, A4_24030, B14_24031);
if ((less(Value(X_24068), xa_24028, 0) || less(Value(t_24070), add(u_24069, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t41990 = c2_21661->v; ({ Arr* t41991 = array(1); spread(t41991, f2523(Value(X_24068), u_24069, PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691)); const Value t41991r = invoke(t41990, NM(187), SITE(26591), t41991->a, uint32_t(t41991->n)); keep(t41991); t41991r; }); });
(void)({ const Value t41992 = c2_21661->v; ({ Arr* t41993 = array(1); spread(t41993, f2523(Value((X_24068 + 0.05)), Value(Jmin(t_24070, num(add(u_24069, Value(((e_24067 == 1.0) ? 0.24 : 0.2)))))), PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691)); const Value t41993r = invoke(t41992, NM(186), SITE(26592), t41993->a, uint32_t(t41993->n)); keep(t41993); t41993r; }); });
}
} }
} }
(void)({ Value t41997 = c2_21661->v; ({ const Value t41996 = ({ const Value t41994[] = {({ const Value t41995[] = {rock3_21755->v, G.BLACK8_2169, Value(0.6)}; call(G.mixc2_2024, undefined, t41995, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_23879))))}; call(G.css2_2023, undefined, t41994, uint32_t(2)); }); set(t41997, NM(179), t41996, SITE(26593)); t41996; }); });
(void)({ const double t41998 = 1.0; set(c2_21661->v, NM(183), Value(t41998), SITE(26594)); t41998; });
(void)({ const Value t41999 = c2_21661->v; invoke(t41999, NM(184), SITE(26595), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42000 = c2_21661->v; invoke(t42000, NM(180), SITE(26596), nullptr, uint32_t(0)); });
for (Walk t42001(listed({listed({A4_24030, Value(1.0)}), listed({B14_24031, Value((-1.0))})})); t42001.next();) { const Value t42002 = listOf(t42001.now()); Value E2_24071 = element(t42002, 0.0); Value d_24072 = element(t42002, 1.0);
{ double e_24073 = 0.0;
for (; (e_24073 < 7.0); (e_24073 = (e_24073 + 1.0))) {
{
Value X_24074 = add(E2_24071, Value((num(d_24072) * ((9.0 * num(({ const Value t42004[] = {get(world_21663, NM(137), SITE(26597)), Value(747.0), Value(e_24073)}; call(G.hash_264, undefined, t42004, uint32_t(3)); }))) - 2.2)))); double u_24075 = (0.1 + (0.16 * num(({ const Value t42005[] = {get(world_21663, NM(137), SITE(26598)), Value(748.0), Value(e_24073)}; call(G.hash_264, undefined, t42005, uint32_t(3)); })))); double w2_24076 = ((u_24075 * 1.5) + (num(smear_21762->v) * 0.25));
if ((less(X_24074, Value((num(xa_24028) - 3.0)), 0) || less(X_24074, add(xb_24029, Value(3.0)), 1))) {
continue;
}
const Value t42006 = listOf(f2523(X_24074, Value(0.0), PX_21697, z_23897, PY_21698, m3_23898, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691)); Value x_24077 = element(t42006, 0.0); Value y_24078 = element(t42006, 1.0);
(void)({ const Value t42007 = c2_21661->v; ({ const Value t42008[] = {Value((num(x_24077) - (w2_24076 * m3_23898))), add(y_24078, Value(2.0))}; invoke(t42007, NM(187), SITE(26599), t42008, uint32_t(2)); }); });
(void)({ const Value t42009 = c2_21661->v; ({ const Value t42010[] = {Value((num(x_24077) - (u_24075 * m3_23898))), Value((num(y_24078) - ((u_24075 * m3_23898) * 0.8)))}; invoke(t42009, NM(186), SITE(26600), t42010, uint32_t(2)); }); });
(void)({ const Value t42011 = c2_21661->v; ({ const Value t42012[] = {add(x_24077, Value(((u_24075 * 0.5) * m3_23898))), Value((num(y_24078) - (u_24075 * m3_23898)))}; invoke(t42011, NM(186), SITE(26601), t42012, uint32_t(2)); }); });
(void)({ const Value t42013 = c2_21661->v; ({ const Value t42014[] = {add(x_24077, Value((w2_24076 * m3_23898))), add(y_24078, Value(2.0))}; invoke(t42013, NM(186), SITE(26602), t42014, uint32_t(2)); }); });
}
} }
}
(void)({ Value t42018 = c2_21661->v; ({ const Value t42017 = ({ const Value t42015[] = {({ const Value t42016[] = {rock3_21755->v, G.BLACK8_2169, Value(0.04)}; call(G.mixc2_2024, undefined, t42016, uint32_t(3)); })}; call(G.css2_2023, undefined, t42015, uint32_t(1)); }); set(t42018, NM(27), t42017, SITE(26603)); t42017; }); });
(void)({ const Value t42019 = c2_21661->v; invoke(t42019, NM(182), SITE(26604), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24079 = ({ const Value t42020 = L5_21718->v; ({ const Value t42021[] = {(equal(kind3_24015, TX(354)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t42020, NM(297), SITE(26605), t42021, uint32_t(1)); }); }); double gap3_24080 = (equal(kind3_24015, TX(354)) ? 3.2 : 2.4); double W9_24081 = ((equal(kind3_24015, TX(354)) ? 0.08 : 0.12) * m3_23898); double sm_24082 = ((num(smear_21762->v) * m3_23898) * 0.12);
if (equal(kind3_24015, TX(354))) {
for (Walk t42022(listed({Value(0.35), Value(0.62), Value(0.88)})); t42022.next();) { Value u_24083 = t42022.now();
(void)f2520(u_24083, Jmax(0.8, (0.028 * m3_23898)), ({ const Value t42023 = L5_21718->v; ({ const Value t42024[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t42023, NM(297), SITE(26606), t42024, uint32_t(1)); }); }), 0.7, c2_21661, n3_24032, xa_24028, xb_24029, PX_21697, z_23897, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691);
}
} else {
for (Walk t42025(listed({Value(0.42), Value(0.8)})); t42025.next();) { Value u_24084 = t42025.now();
(void)f2520(u_24084, (0.11 * m3_23898), wood5_24079, 0.95, c2_21661, n3_24032, xa_24028, xb_24029, PX_21697, z_23897, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, world_21663, yh_21694, H0_21691);
}
}
(void)({ const Value t42026 = c2_21661->v; invoke(t42026, NM(180), SITE(26607), nullptr, uint32_t(0)); });
{ double X_24085 = (std::ceil(((num(xa_24028) / gap3_24080) - 0.001)) * gap3_24080);
for (; ({ double t42028 = X_24085; less(Value(t42028), add(xb_24029, Value(0.01)), 0); }); (void)(X_24085 = (X_24085 + gap3_24080))) {
{
Value x_24086 = f2528(Value(X_24085), Value(z_23897), carX_21692, s2_21684, f3_21682, dz_21674); double y_24087 = f2529(Value(f2519(Value(X_24085), world_21663)), Value(z_23897), yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ const Value t42029 = c2_21661->v; ({ const Value t42030[] = {Value(((num(x_24086) - (W9_24081 / 2.0)) - (sm_24082 / 2.0))), Value((y_24087 - (0.98 * m3_23898))), Value((W9_24081 + sm_24082)), Value(((0.98 * m3_23898) + 2.0))}; invoke(t42029, NM(245), SITE(26608), t42030, uint32_t(4)); }); });
}
} }
(void)({ Value t42033 = c2_21661->v; ({ const Value t42032 = ({ const Value t42031[] = {wood5_24079, Value(Jmax(0.7, (W9_24081 / (W9_24081 + (sm_24082 * 0.8)))))}; call(G.css2_2023, undefined, t42031, uint32_t(2)); }); set(t42033, NM(27), t42032, SITE(26609)); t42032; }); });
(void)({ const Value t42034 = c2_21661->v; invoke(t42034, NM(182), SITE(26610), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// PY 63034
double f2529(Value H6_24092, Value z_24093, Box* yh_21694, Box* H0_21691, Box* f3_21682, Box* dz_21674) { 
return (num(yh_21694->v) - ({ double t42112 = ((num(H6_24092) - num(H0_21691->v)) * num(f3_21682->v)); (t42112 / num(add(z_24093, dz_21674->v))); }));
}
Value w2529(const Call& c) { (void)c; Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2529(c[0], c[1], yh_21694, H0_21691, f3_21682, dz_21674)); }
// function 63084
Value w2561(const Call& c) { (void)c;     Value l_24152 = c[0]; 
return ({ const Value t42196 = ({ const Value t42194 = ({ const Value t42193 = l_24152; invoke(t42193, NM(652), SITE(26692), nullptr, uint32_t(0)); }); ({ const Value t42195[] = {TX(349)}; invoke(t42194, NM(20), SITE(26693), t42195, uint32_t(1)); }); }); invoke(t42196, NM(223), SITE(26694), nullptr, uint32_t(0)); });
}
// function 67514
Value w2671(const Call& c) { (void)c;   const Value x_24616 = c.fn->held_()[0]; const double a2_24621 = num(c.fn->held_()[1]); const Value b_24622 = c.fn->held_()[2]; const Value w_24618 = c.fn->held_()[3];  Value q2_24719 = c[0]; 
return ({ Value t42984 = f2653(get(q2_24719, NM(78), SITE(27306)), x_24616, a2_24621, b_24622, w_24618); add(t42984, get(q2_24719, NM(1612), SITE(27307))); });
}
// r 70711
Value f2715(double n4_24973, Value o_24948) { Globals& G = *now_; 
return ({ const Value t43606[] = {get(o_24948, NM(137), SITE(27719)), Value(n4_24973)}; call(G.hash_264, undefined, t43606, uint32_t(2)); });
}
// sash 72052
Value f2762(double a2_25306, double b_25307, double w_25308, double h4_25309, double u_25310, Value P15_25284, Value K2_25283, Value r_25285, bool all6_25295) { Globals& G = *now_; 
(void)({ const Value t44337 = P15_25284; ({ const Value t44338[] = {Value(a2_25306), Value(b_25307), Value(w_25308), Value(h4_25309), ({ const Value t44339[] = {K2_25283, ({ const Value t44340[] = {Value(u_25310)}; call(r_25285, undefined, t44340, uint32_t(1)); })}; call(G.pane2_2358, undefined, t44339, uint32_t(2)); })}; invoke(t44337, NM(113), SITE(28139), t44338, uint32_t(5)); }); });
if (all6_25295) {
(void)({ const Value t44341 = P15_25284; ({ const Value t44342[] = {listed({listed({listed({Value((a2_25306 + (w_25308 / 2.0))), Value(b_25307)}), listed({Value((a2_25306 + (w_25308 / 2.0))), Value((b_25307 + h4_25309))})}), listed({listed({Value(a2_25306), Value((b_25307 + (h4_25309 * 0.5)))}), listed({Value((a2_25306 + w_25308)), Value((b_25307 + (h4_25309 * 0.5)))})})}), ({ const Value t44343 = K2_25283; ({ const Value t44344[] = {G.BLACK9_2354, Value(0.3)}; invoke(t44343, NM(263), SITE(28140), t44344, uint32_t(2)); }); }), Value(0.6)}; invoke(t44341, NM(276), SITE(28141), t44342, uint32_t(3)); }); });
}
return undefined;
}
// r 72541
Value f2790(double q2_25543, Value sd_25525, Box* g_25534, Value n3_25515) { Globals& G = *now_; 
return ({ const Value t44702[] = {sd_25525, Value((1800.0 + q2_25543)), g_25534->v, n3_25515}; call(G.hash_264, undefined, t44702, uint32_t(4)); });
}
// function 73054
Value w2840(const Call& c) { (void)c;     Value __25855 = c[0]; Value e_25856 = c[1]; 
return listed({listed({Value((num(e_25856) * 1.05)), Value(3.1)}), listed({Value((num(e_25856) * 1.05)), Value(4.0)})});
}
// function 73067
Value w2841(const Call& c) { Globals& G = *now_; (void)c;   const Value i_25813 = c.fn->held_()[0];  Value K4_25858 = c[0]; Value P16_25859 = c[1]; 
return ({ const Value t45382 = P16_25859; ({ const Value t45383[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t45384 = K4_25858; ({ const Value t45385[] = {({ const Value t45386 = K4_25858; ({ const Value t45387[] = {({ const Value t45388 = get(K4_25858, NM(192), SITE(28758)); ({ const Value t45389[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t45388, NM(297), SITE(28759), t45389, uint32_t(1)); }); }), ({ const Value t45390[] = {K4_25858, Value(double(i32(num(i_25813)) & i32(7.0))), Value(11.0)}; call(G.hue2_2445, undefined, t45390, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_25858, NM(192), SITE(28760)), NM(224), SITE(28761))))))}; invoke(t45386, NM(264), SITE(28762), t45387, uint32_t(3)); }); })}; invoke(t45384, NM(263), SITE(28763), t45385, uint32_t(1)); }); })}; invoke(t45382, NM(113), SITE(28764), t45383, uint32_t(5)); }); });
}
// piece2 73738
Value f2857(double a3_25943, double b_25944, Value K2_25917, Value D10_25938, double sh3_25939, Value z_25919, double m3_25934, Value sd_25933, Value i0_25920, Value dx_25923, Value on13_25935, Value css12_25928, Value c2_25927, Value x02_25922, Value SP_25924, Value Y_25925, double st6_25936, Value tone3_25932, Value L5_25930, Value mixc17_25929, Value n3_25918) { Globals& G = *now_; 
double X02_25946 = (num(add(i0_25920, Value(a3_25943))) * num(dx_25923)); double X12_25947 = (num(add(i0_25920, Value(b_25944))) * num(dx_25923)); Value w0_25948 = ({ const Value t45529[] = {Value(X02_25946)}; call(on13_25935, undefined, t45529, uint32_t(1)); }); Value w1_25949 = ({ const Value t45530[] = {Value(X12_25947)}; call(on13_25935, undefined, t45530, uint32_t(1)); }); bool whole3_25950 = (less(w0_25948, Value(0.98), 1) && less(w1_25949, Value(0.98), 1));
double hi_25952 = 1000000000.0;
{ double i_25963 = a3_25943;
for (; (i_25963 <= b_25944); (i_25963 = (i_25963 + 1.0))) {
(void)(hi_25952 = ({ double t45532 = hi_25952; Jmin(t45532, num(element(Y_25925, i_25963))); }));
} }
(void)({ const Value t45533 = c2_25927; invoke(t45533, NM(35), SITE(28860), nullptr, uint32_t(0)); });
(void)({ const Value t45534 = c2_25927; invoke(t45534, NM(180), SITE(28861), nullptr, uint32_t(0)); });
(void)({ const Value t45535 = c2_25927; ({ const Value t45536[] = {add(x02_25922, Value((a3_25943 * num(SP_25924)))), element(Y_25925, a3_25943)}; invoke(t45535, NM(187), SITE(28862), t45536, uint32_t(2)); }); });
{ double i_25964 = (a3_25943 + 1.0);
for (; (i_25964 <= b_25944); (i_25964 = (i_25964 + 1.0))) {
(void)({ const Value t45538 = c2_25927; ({ const Value t45539[] = {add(x02_25922, Value((i_25964 * num(SP_25924)))), element(Y_25925, i_25964)}; invoke(t45538, NM(186), SITE(28863), t45539, uint32_t(2)); }); });
} }
(void)({ const Value t45540 = c2_25927; ({ const Value t45541[] = {add(x02_25922, Value((b_25944 * num(SP_25924)))), add(get(K2_25917, NM(321), SITE(28864)), Value(4.0))}; invoke(t45540, NM(186), SITE(28865), t45541, uint32_t(2)); }); });
(void)({ const Value t45542 = c2_25927; ({ const Value t45543[] = {add(x02_25922, Value((a3_25943 * num(SP_25924)))), add(get(K2_25917, NM(321), SITE(28866)), Value(4.0))}; invoke(t45542, NM(186), SITE(28867), t45543, uint32_t(2)); }); });
(void)({ const Value t45544 = c2_25927; invoke(t45544, NM(185), SITE(28868), nullptr, uint32_t(0)); });
(void)({ const Value t45545 = c2_25927; invoke(t45545, NM(317), SITE(28869), nullptr, uint32_t(0)); });
{ double e_25965 = 0.0;
for (; ({ double t45547 = e_25965; less(Value(t45547), lengthOf(G.LAYERS2_2484, SITE(28870)), 0); }); (e_25965 = (e_25965 + 1.0))) {
{
const Value t45549 = listOf(({ Value t45548 = G.LAYERS2_2484; element(t45548, e_25965); })); Value h4_25966 = element(t45549, 0.0); Value q2_25967 = element(t45549, 1.0); Value h1_25968 = ({ const Value t45554 = ({ Value t45551; t45551 = ({ const Value t45553 = ({ Value t45552 = G.LAYERS2_2484; element(t45552, (e_25965 + 1.0)); }); if (t45553.none()) goto L45550; element(t45553, 0.0); }); L45550: t45551; }); !t45554.none() ? t45554 : Value(0.0); }); Value y02_25969 = ({ const Value t45555 = K2_25917; ({ const Value t45556[] = {add(h4_25966, D10_25938), z_25919}; invoke(t45555, NM(324), SITE(28871), t45556, uint32_t(2)); }); }); Value y12_25970 = ({ const Value t45557 = K2_25917; ({ const Value t45558[] = {add(h1_25968, D10_25938), z_25919}; invoke(t45557, NM(324), SITE(28872), t45558, uint32_t(2)); }); });
if (((less(y12_25970, Value((hi_25952 - 6.0)), 0) && ({ double t45559 = e_25965; (t45559 < (num(lengthOf(G.LAYERS2_2484, SITE(28873))) - 1.0)); })) || less(y02_25969, add(get(K2_25917, NM(321), SITE(28874)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t45560 = c2_25927; invoke(t45560, NM(180), SITE(28875), nullptr, uint32_t(0)); });
{ double i_25971 = a3_25943;
for (; (i_25971 <= (b_25944 + st6_25936)); (void)(i_25971 = (i_25971 + st6_25936))) {
{
double p_25972 = Jmin(i_25971, b_25944);
(void)({ const Value t45562 = c2_25927; ({ const Value t45563[] = {add(x02_25922, Value((p_25972 * num(SP_25924)))), (truthy(e_25965) ? f2858(p_25972, h4_25966, K2_25917, D10_25938, sh3_25939, z_25919, m3_25934, sd_25933, i0_25920, dx_25923) : Value((hi_25952 - 4.0)))}; invoke(t45562, NM(186), SITE(28876), t45563, uint32_t(2)); }); });
}
} }
(void)({ const Value t45564 = c2_25927; ({ const Value t45565[] = {add(x02_25922, Value((b_25944 * num(SP_25924)))), add(get(K2_25917, NM(321), SITE(28877)), Value(6.0))}; invoke(t45564, NM(186), SITE(28878), t45565, uint32_t(2)); }); });
(void)({ const Value t45566 = c2_25927; ({ const Value t45567[] = {add(x02_25922, Value((a3_25943 * num(SP_25924)))), add(get(K2_25917, NM(321), SITE(28879)), Value(6.0))}; invoke(t45566, NM(186), SITE(28880), t45567, uint32_t(2)); }); });
(void)({ const Value t45568 = c2_25927; invoke(t45568, NM(185), SITE(28881), nullptr, uint32_t(0)); });
(void)({ const Value t45575 = f2859(({ const Value t45569[] = {z_25919, ({ const Value t45570 = K2_25917; ({ const Value t45571[] = {({ const Value t45572 = L5_25930; ({ const Value t45573[] = {q2_25967}; invoke(t45572, NM(297), SITE(28882), t45573, uint32_t(1)); }); }), Value((truthy(element(({ Value t45574 = G.LAYERS2_2484; element(t45574, e_25965); }), 2.0)) ? 0.22 : 0.85))}; invoke(t45570, NM(310), SITE(28883), t45571, uint32_t(2)); }); })}; call(tone3_25932, undefined, t45569, uint32_t(2)); }), MISSING, whole3_25950, css12_25928, c2_25927, x02_25922, a3_25943, SP_25924, b_25944, on13_25935, X02_25946, X12_25947); set(c2_25927, NM(27), t45575, SITE(28884)); t45575; });
(void)({ const Value t45576[] = {Value(function(w2860, "", 0, {c2_25927}, 2))}; call(G.row_509, undefined, t45576, uint32_t(1)); });
if (truthy(({ const bool t45578 = ((num(y12_25970) - num(y02_25969)) > 7.0); !t45578 ? Value(t45578) : element(({ Value t45577 = G.LAYERS2_2484; element(t45577, e_25965); }), 2.0); }))) {
{
(void)({ const Value t45579 = c2_25927; invoke(t45579, NM(180), SITE(28885), nullptr, uint32_t(0)); });
for (Walk t45580(listed({Value(0.36), Value(0.7)})); t45580.next();) { Value v_25973 = t45580.now();
{
bool pen7_25974 = false;
{ double i_25975 = a3_25943;
for (; (i_25975 <= (b_25944 + st6_25936)); (void)(i_25975 = (i_25975 + st6_25936))) {
{
double p_25976 = Jmin(i_25975, b_25944);
if (less(({ const Value t45582[] = {sd_25933, Value(({ double t45583 = (1720.0 + e_25965); (t45583 + (num(v_25973) * 10.0)); })), Value(({ double t45584 = (num(add(i0_25920, Value(p_25976))) * num(dx_25923)); (t45584 / (num(z_25919) * 0.06)); }))}; call(G.noise_265, undefined, t45582, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_25974 = false);
continue;
}
}
Value x_25977 = add(x02_25922, Value((p_25976 * num(SP_25924)))); Value y_25978 = ({ const Value t45585[] = {f2858(p_25976, h4_25966, K2_25917, D10_25938, sh3_25939, z_25919, m3_25934, sd_25933, i0_25920, dx_25923), y12_25970, v_25973}; call(G.mix3_261, undefined, t45585, uint32_t(3)); });
if (pen7_25974) { (void)({ const Value t45586 = c2_25927; ({ const Value t45587[] = {x_25977, y_25978}; invoke(t45586, NM(186), SITE(28886), t45587, uint32_t(2)); }); });
 } else { (void)({ const Value t45588 = c2_25927; ({ const Value t45589[] = {x_25977, y_25978}; invoke(t45588, NM(187), SITE(28887), t45589, uint32_t(2)); }); });
 }
(void)(pen7_25974 = true);
}
} }
}
}
(void)({ const Value t45597 = ({ Value t45596 = ({ const Value t45590[] = {({ const Value t45591[] = {z_25919, ({ const Value t45592 = L5_25930; ({ const Value t45593[] = {q2_25967}; invoke(t45592, NM(297), SITE(28888), t45593, uint32_t(1)); }); })}; call(tone3_25932, undefined, t45591, uint32_t(2)); }), G.BLACK2_467, Value(0.34)}; call(mixc17_25929, undefined, t45590, uint32_t(3)); }); f2859(t45596, (0.34 * (1.0 - num(({ const Value t45594 = K2_25917; ({ const Value t45595[] = {z_25919}; invoke(t45594, NM(319), SITE(28889), t45595, uint32_t(1)); }); })))), whole3_25950, css12_25928, c2_25927, x02_25922, a3_25943, SP_25924, b_25944, on13_25935, X02_25946, X12_25947); }); set(c2_25927, NM(179), t45597, SITE(28890)); t45597; });
(void)({ const double t45598 = 0.8; set(c2_25927, NM(183), Value(t45598), SITE(28891)); t45598; });
(void)({ const Value t45599 = c2_25927; invoke(t45599, NM(184), SITE(28892), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_25953 = ({ const Value t45601 = ({ const Value t45600[] = {K2_25917}; call(G.sunSide_2385, undefined, t45600, uint32_t(1)); }); truthy(t45601) ? t45601 : Value(1.0); }); double day17_25954 = (0.25 + (0.75 * num(get(L5_25930, NM(293), SITE(28893))))); double hard_25955 = ({ double t45604 = (1.0 - (0.6 * num(({ const Value t45602 = K2_25917; ({ const Value t45603[] = {z_25919}; invoke(t45602, NM(319), SITE(28894), t45603, uint32_t(1)); }); })))); (t45604 * (0.35 + (0.65 * num(get(L5_25930, NM(311), SITE(28895)))))); }); Value bound2_25956 = ({ const Value t45605 = G.LAYERS2_2484; ({ const Value t45606[] = {Value(function(w2861, "", 2, {}, 2))}; invoke(t45605, NM(16), SITE(28896), t45606, uint32_t(1)); }); });
(void)({ bound2_25956; undefined; });
for (Walk t45607(listed({listed({Value(((num(z_25919) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_467}), listed({Value(((num(z_25919) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_467}), listed({Value(((num(z_25919) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t45607.next();) { const Value t45608 = listOf(t45607.now()); Value w_25981 = element(t45608, 0.0); Value k_25982 = element(t45608, 1.0); Value al_25983 = element(t45608, 2.0); Value col_25984 = element(t45608, 3.0);
{
if (((num(w_25981) * m3_25934) < 3.0)) {
continue;
}

(void)({ const Value t45609 = c2_25927; invoke(t45609, NM(180), SITE(28897), nullptr, uint32_t(0)); });
double p0_25986 = (-1.0);

{ double i_25990 = a3_25943;
for (; (i_25990 <= (b_25944 + 1.0)); (i_25990 = (i_25990 + 1.0))) {
{
bool q2_25991 = ((i_25990 <= b_25944) && (f2863(i_25990, i0_25920, dx_25923, w_25981, sun_25953, k_25982, sd_25933, n3_25918) > 0.16));
if ((q2_25991 && (p0_25986 < 0.0))) {
(void)(p0_25986 = i_25990);
}
if ((q2_25991 || (p0_25986 < 0.0))) {
continue;
}
Value xa_25992 = add(x02_25922, Value((p0_25986 * num(SP_25924)))); Value xb_25993 = add(x02_25922, Value(((i_25990 - 1.0) * num(SP_25924)))); Value r_25994 = ({ const Value t45611[] = {sd_25933, Value(1738.0), add(i0_25920, Value(p0_25986))}; call(G.hash_264, undefined, t45611, uint32_t(3)); }); Value r22_25995 = ({ const Value t45612[] = {sd_25933, Value(1739.0), add(i0_25920, Value(p0_25986))}; call(G.hash_264, undefined, t45612, uint32_t(3)); }); double len3_25996 = ({ double t45613 = (((num(z_25919) * 0.05) + 26.0) * m3_25934); (t45613 * (0.5 + ((1.3 * num(r_25994)) * num(r_25994)))); }); double W9_25997 = (num(xb_25993) - num(xa_25992)); double up6_25998 = (len3_25996 * (less(w_25981, Value(((num(z_25919) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_25995))));
if ((W9_25997 > 1.0)) {
{
(void)({ const Value t45614 = c2_25927; ({ const Value t45615[] = {xa_25992, Value(((num(element(Y_25925, p0_25986)) - 1.0) + up6_25998))}; invoke(t45614, NM(187), SITE(28898), t45615, uint32_t(2)); }); });
(void)({ const Value t45616 = c2_25927; ({ const Value t45617[] = {xb_25993, Value(((num(element(Y_25925, (i_25990 - 1.0))) - 1.0) + up6_25998))}; invoke(t45616, NM(186), SITE(28899), t45617, uint32_t(2)); }); });
(void)({ const Value t45618 = c2_25927; ({ const Value t45619[] = {add(xb_25993, Value(((W9_25997 * 0.22) * num(sun_25953)))), add(add(element(Y_25925, (i_25990 - 1.0)), Value(up6_25998)), Value((len3_25996 * 0.42)))}; invoke(t45618, NM(186), SITE(28900), t45619, uint32_t(2)); }); });
(void)({ const Value t45620 = c2_25927; ({ const Value t45621[] = {Value((num(xb_25993) - (W9_25997 * 0.1))), ({ Value t45622 = add(element(Y_25925, (i_25990 - 1.0)), Value(up6_25998)); add(t45622, Value((len3_25996 * (0.7 + (0.3 * num(r22_25995)))))); })}; invoke(t45620, NM(186), SITE(28901), t45621, uint32_t(2)); }); });
(void)({ const Value t45623 = c2_25927; ({ const Value t45624[] = {Value(({ double t45625 = (num(add(xa_25992, xb_25993)) / 2.0); (t45625 + ((W9_25997 * 0.3) * (num(r22_25995) - 0.5))); })), add(add(element(Y_25925, p0_25986), Value(up6_25998)), Value((len3_25996 * 1.12)))}; invoke(t45623, NM(186), SITE(28902), t45624, uint32_t(2)); }); });
(void)({ const Value t45626 = c2_25927; ({ const Value t45627[] = {add(xa_25992, Value((W9_25997 * 0.06))), ({ Value t45628 = add(element(Y_25925, p0_25986), Value(up6_25998)); add(t45628, Value((len3_25996 * (0.6 + (0.3 * num(r_25994)))))); })}; invoke(t45626, NM(186), SITE(28903), t45627, uint32_t(2)); }); });
(void)({ const Value t45629 = c2_25927; invoke(t45629, NM(185), SITE(28904), nullptr, uint32_t(0)); });
}
}
(void)(p0_25986 = (-1.0));
}
} }
(void)({ const Value t45631 = f2859(col_25984, ({ double t45630 = (num(al_25983) * day17_25954); (t45630 * (truthy(k_25982) ? (hard_25955 * num(get(L5_25930, NM(293), SITE(28905)))) : (0.4 + (0.6 * hard_25955)))); }), whole3_25950, css12_25928, c2_25927, x02_25922, a3_25943, SP_25924, b_25944, on13_25935, X02_25946, X12_25947); set(c2_25927, NM(27), t45631, SITE(28906)); t45631; });
(void)({ const Value t45632 = c2_25927; invoke(t45632, NM(182), SITE(28907), nullptr, uint32_t(0)); });
}
}
if (less(z_25919, Value(5000.0), 0)) {
{
(void)({ const Value t45633 = c2_25927; invoke(t45633, NM(180), SITE(28908), nullptr, uint32_t(0)); });
double G21_25999 = ((num(z_25919) * 0.012) + 3.0);
{ double j_26000 = std::floor((X02_25946 / G21_25999));
for (; (j_26000 < (X12_25947 / G21_25999)); (j_26000 = (j_26000 + 1.0))) {
{
Value r_26001 = ({ const Value t45635[] = {sd_25933, add(Value(1741.0), n3_25918), Value(j_26000)}; call(G.hash_264, undefined, t45635, uint32_t(3)); });
if (less(r_26001, Value(0.7), 1)) {
continue;
}
double X_26002 = (num(add(Value(j_26000), r_26001)) * G21_25999); double i_26003 = Jround(((X_26002 / num(dx_25923)) - num(i0_25920))); Value e_26004 = ({ Value t45637 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t45637, double(i32((num(({ const Value t45636[] = {sd_25933, add(Value(1742.0), n3_25918), Value(j_26000)}; call(G.hash_264, undefined, t45636, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26003 <= a3_25943) || (i_26003 >= b_25944))) {
continue;
}
double y02_26005 = ({ Value t45638 = element(Y_25925, i_26003); Jmax(num(t45638), num(f2858(i_26003, element(element(G.LAYERS2_2484, e_26004), 0.0), K2_25917, D10_25938, sh3_25939, z_25919, m3_25934, sd_25933, i0_25920, dx_25923))); }); Value y12_26006 = ({ const Value t45639 = K2_25917; ({ const Value t45640[] = {add(element(({ Value t45641 = G.LAYERS2_2484; element(t45641, add(e_26004, Value(1.0))); }), 0.0), D10_25938), z_25919}; invoke(t45639, NM(324), SITE(28909), t45640, uint32_t(2)); }); });
if (((num(y12_26006) - y02_26005) < 5.0)) {
continue;
}
Value x_26007 = add(x02_25922, Value((i_26003 * num(SP_25924))));
(void)({ const Value t45642 = c2_25927; ({ const Value t45643[] = {x_26007, Value((y02_26005 + 1.0))}; invoke(t45642, NM(187), SITE(28910), t45643, uint32_t(2)); }); });
(void)({ const Value t45644 = c2_25927; ({ const Value t45645[] = {add(x_26007, Value(((num(r_26001) - 0.35) * 3.0))), ({ const Value t45646[] = {Value(y02_26005), y12_26006, Value((0.5 + (0.4 * num(r_26001))))}; call(G.mix3_261, undefined, t45646, uint32_t(3)); })}; invoke(t45644, NM(186), SITE(28911), t45645, uint32_t(2)); }); });
}
} }
(void)({ const Value t45648 = f2859(({ const Value t45647[] = {get(L5_25930, NM(79), SITE(28912)), G.BLACK2_467, Value(0.3)}; call(mixc17_25929, undefined, t45647, uint32_t(3)); }), (0.3 * day17_25954), whole3_25950, css12_25928, c2_25927, x02_25922, a3_25943, SP_25924, b_25944, on13_25935, X02_25946, X12_25947); set(c2_25927, NM(179), t45648, SITE(28913)); t45648; });
(void)({ const double t45649 = 0.8; set(c2_25927, NM(183), Value(t45649), SITE(28914)); t45649; });
(void)({ const Value t45650 = c2_25927; invoke(t45650, NM(184), SITE(28915), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45651 = c2_25927; invoke(t45651, NM(40), SITE(28916), nullptr, uint32_t(0)); });
return undefined;
}
// function 77535
Value w2875(const Call& c) { (void)c;   const double a2_26091 = num(c.fn->held_()[0]); const double w_26092 = num(c.fn->held_()[1]); const double h4_26093 = num(c.fn->held_()[2]);  Value u_26110 = c[0]; 
return listed({Value((a2_26091 + (w_26092 * num(u_26110)))), Value(((h4_26093 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26110) * M_PI) * 3.0))))))});
}
// water2 80152
Value f2956(Value K2_26595) { Globals& G = *now_; 
const Value t47056 = K2_26595; needObject(t47056); Value c2_26596 = get(t47056, NM(160), SITE(29786)); Value css12_26597 = get(t47056, NM(263), SITE(29787)); Value mixc17_26598 = get(t47056, NM(264), SITE(29788)); Value L5_26599 = get(t47056, NM(192), SITE(29789)); Value PX_26600 = get(t47056, NM(323), SITE(29790)); Value PY_26601 = get(t47056, NM(324), SITE(29791)); Value f3_26602 = get(t47056, NM(202), SITE(29792)); Value dz_26603 = get(t47056, NM(314), SITE(29793)); Value box11_26604 = get(t47056, NM(113), SITE(29794)); Value right2_26605 = get(t47056, NM(327), SITE(29795)); Value world_26606 = get(t47056, NM(150), SITE(29796)); Value tone3_26607 = get(t47056, NM(313), SITE(29797)); Value sd_26608 = get(world_26606, NM(137), SITE(29798)); Value top3_26610 = Value(array()); double step5_26611 = 12.0;
bool any2_26612 = false;
{ double x_26625 = (num(get(box11_26604, NM(7), SITE(29799))) - 6.0);
for (; ({ double t47058 = x_26625; less(Value(t47058), add(add(right2_26605, Value(6.0)), Value(step5_26611)), 2); }); (void)(x_26625 = (x_26625 + step5_26611))) {
{
Value zf_26626 = Value(330.0); Value X_26627 = Value(0.0);
{ double e_26628 = 0.0;
for (; (e_26628 < 3.0); (e_26628 = (e_26628 + 1.0))) {
{
(void)(X_26627 = ({ Value t47063 = get(K2_26595, NM(78), SITE(29800)); add(t47063, Value((({ double t47062 = ({ double t47061 = x_26625; (t47061 - num(({ const Value t47060[] = {get(K2_26595, NM(78), SITE(29801)), Value(30.0)}; call(PX_26600, undefined, t47060, uint32_t(2)); }))); }); (t47062 * num(add(zf_26626, dz_26603))); }) / num(f3_26602)))); }));
(void)(zf_26626 = element(f2957(X_26627, sd_26608, world_26606), 1.0));
}
} }
if (less(zf_26626, Value(100.0), 1)) {
(void)(any2_26612 = true);
}
(void)({ const Value t47064 = top3_26610; ({ const Value t47065[] = {listed({Value(x_26625), ({ const Value t47066[] = {Value(G.RIVER2_2659), zf_26626}; call(PY_26601, undefined, t47066, uint32_t(2)); }), X_26627, zf_26626})}; invoke(t47064, NM(2), SITE(29802), t47065, uint32_t(1)); }); });
}
} }
if (!any2_26612) {
return undefined;
}
Value y12_26613 = ({ const Value t47067[] = {Value(G.RIVER2_2659), Value(74.0)}; call(PY_26601, undefined, t47067, uint32_t(2)); }); double y02_26614 = num(({ const Value t47068 = global(NM(14), SITE(29803)); ({ Arr* t47069 = array(1); spread(t47069, ({ const Value t47070 = top3_26610; ({ const Value t47071[] = {Value(function(w2959, "", 1, {}, 2))}; invoke(t47070, NM(16), SITE(29804), t47071, uint32_t(1)); }); })); const Value t47069r = invoke(t47068, NM(252), SITE(29805), t47069->a, uint32_t(t47069->n)); keep(t47069); t47069r; }); })); Value g_26615 = ({ const Value t47072 = c2_26596; ({ const Value t47073[] = {Value(0.0), Value(y02_26614), Value(0.0), Value(Jmax(num(y12_26613), (y02_26614 + 4.0)))}; invoke(t47072, NM(295), SITE(29806), t47073, uint32_t(4)); }); }); Value trees4_26616 = ({ const Value t47074[] = {({ const Value t47075[] = {Value(480.0), ({ const Value t47076 = L5_26599; ({ const Value t47077[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t47076, NM(297), SITE(29807), t47077, uint32_t(1)); }); })}; call(tone3_26607, undefined, t47075, uint32_t(2)); }), get(L5_26599, NM(79), SITE(29808)), Value(0.3)}; call(mixc17_26598, undefined, t47074, uint32_t(3)); }); Value sky3_26617 = ({ const Value t47078[] = {get(L5_26599, NM(13), SITE(29809)), get(L5_26599, NM(303), SITE(29810)), Value(0.6)}; call(mixc17_26598, undefined, t47078, uint32_t(3)); }); Value mud_26618 = ({ const Value t47079[] = {sky3_26617, ({ const Value t47080 = L5_26599; ({ const Value t47081[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t47080, NM(297), SITE(29811), t47081, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_26598, undefined, t47079, uint32_t(3)); });
(void)({ const Value t47082 = g_26615; ({ const Value t47083[] = {Value(0.0), ({ const Value t47084[] = {({ const Value t47085[] = {trees4_26616, mud_26618, Value(0.2)}; call(mixc17_26598, undefined, t47085, uint32_t(3)); })}; call(css12_26597, undefined, t47084, uint32_t(1)); })}; invoke(t47082, NM(45), SITE(29812), t47083, uint32_t(2)); }); });
(void)({ const Value t47086 = g_26615; ({ const Value t47087[] = {Value(0.22), ({ const Value t47088[] = {({ const Value t47089[] = {trees4_26616, mud_26618, Value(0.75)}; call(mixc17_26598, undefined, t47089, uint32_t(3)); })}; call(css12_26597, undefined, t47088, uint32_t(1)); })}; invoke(t47086, NM(45), SITE(29813), t47087, uint32_t(2)); }); });
(void)({ const Value t47090 = g_26615; ({ const Value t47091[] = {Value(0.7), ({ const Value t47092[] = {mud_26618}; call(css12_26597, undefined, t47092, uint32_t(1)); })}; invoke(t47090, NM(45), SITE(29814), t47091, uint32_t(2)); }); });
(void)({ const Value t47093 = g_26615; ({ const Value t47094[] = {Value(1.0), ({ const Value t47095[] = {({ const Value t47096[] = {mud_26618, get(L5_26599, NM(79), SITE(29815)), Value(0.3)}; call(mixc17_26598, undefined, t47096, uint32_t(3)); })}; call(css12_26597, undefined, t47095, uint32_t(1)); })}; invoke(t47093, NM(45), SITE(29816), t47094, uint32_t(2)); }); });

(void)f2960(c2_26596, top3_26610, y12_26613);
(void)({ const Value t47097 = g_26615; set(c2_26596, NM(27), t47097, SITE(29817)); t47097; });
(void)({ const Value t47098 = c2_26596; invoke(t47098, NM(182), SITE(29818), nullptr, uint32_t(0)); });
(void)f191(K2_26595, 0.7);
(void)({ const Value t47099 = c2_26596; invoke(t47099, NM(35), SITE(29819), nullptr, uint32_t(0)); });
(void)f2960(c2_26596, top3_26610, y12_26613);
(void)({ const Value t47100 = c2_26596; invoke(t47100, NM(317), SITE(29820), nullptr, uint32_t(0)); });
(void)({ const Value t47101 = c2_26596; invoke(t47101, NM(180), SITE(29821), nullptr, uint32_t(0)); });
(void)({ const Value t47102 = top3_26610; ({ const Value t47103[] = {Value(function(w2961, "", 2, {c2_26596}, 2))}; invoke(t47102, NM(21), SITE(29822), t47103, uint32_t(1)); }); });
(void)({ const Value t47108 = ({ const Value t47104[] = {({ const Value t47105[] = {Value(330.0), ({ const Value t47106 = L5_26599; ({ const Value t47107[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t47106, NM(297), SITE(29823), t47107, uint32_t(1)); }); })}; call(tone3_26607, undefined, t47105, uint32_t(2)); }), Value(0.8)}; call(css12_26597, undefined, t47104, uint32_t(2)); }); set(c2_26596, NM(179), t47108, SITE(29824)); t47108; });
(void)({ const double t47109 = 2.4; set(c2_26596, NM(183), Value(t47109), SITE(29825)); t47109; });
(void)({ const Value t47110 = c2_26596; invoke(t47110, NM(184), SITE(29826), nullptr, uint32_t(0)); });
{ double j_26635 = std::floor(((num(get(K2_26595, NM(78), SITE(29827))) - 300.0) / 420.0));
for (; ({ double t47112 = j_26635; (t47112 <= (num(add(get(K2_26595, NM(78), SITE(29828)), Value(500.0))) / 420.0)); }); (j_26635 = (j_26635 + 1.0))) {
{
if (less(({ const Value t47113[] = {sd_26608, Value(1840.0), Value(j_26635)}; call(G.hash_264, undefined, t47113, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_26636 = (num(({ double t47115 = j_26635; add(Value(t47115), ({ const Value t47114[] = {sd_26608, Value(1841.0), Value(j_26635)}; call(G.hash_264, undefined, t47114, uint32_t(3)); })); })) * 420.0); const Value t47116 = listOf(f2957(Value(X_26636), sd_26608, world_26606)); Value a2_26637 = element(t47116, 0.0); Value b_26638 = element(t47116, 1.0);
if (less(b_26638, Value(200.0), 0)) {
continue;
}
Value z_26639 = ({ const Value t47117[] = {a2_26637, b_26638, Value((0.35 + (0.4 * num(({ const Value t47118[] = {sd_26608, Value(1842.0), Value(j_26635)}; call(G.hash_264, undefined, t47118, uint32_t(3)); })))))}; call(G.mix3_261, undefined, t47117, uint32_t(3)); }); double m3_26640 = (num(f3_26602) / num(add(z_26639, dz_26603))); double w_26641 = ((18.0 + (26.0 * num(({ const Value t47119[] = {sd_26608, Value(1843.0), Value(j_26635)}; call(G.hash_264, undefined, t47119, uint32_t(3)); })))) * m3_26640); Value x_26642 = ({ const Value t47120[] = {Value(X_26636), z_26639}; call(PX_26600, undefined, t47120, uint32_t(2)); }); Value y_26643 = ({ const Value t47121[] = {Value(G.RIVER2_2659), z_26639}; call(PY_26601, undefined, t47121, uint32_t(2)); });
(void)({ const Value t47122 = c2_26596; invoke(t47122, NM(180), SITE(29829), nullptr, uint32_t(0)); });
(void)({ const Value t47123 = c2_26596; ({ const Value t47124[] = {x_26642, y_26643, Value(w_26641), Value(Jmax(1.3, (0.9 * m3_26640))), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t47123, NM(181), SITE(29830), t47124, uint32_t(7)); }); });
(void)({ const Value t47129 = ({ const Value t47125[] = {({ const Value t47126[] = {z_26639, ({ const Value t47127 = L5_26599; ({ const Value t47128[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t47127, NM(297), SITE(29831), t47128, uint32_t(1)); }); })}; call(tone3_26607, undefined, t47126, uint32_t(2)); }), Value(0.95)}; call(css12_26597, undefined, t47125, uint32_t(2)); }); set(c2_26596, NM(27), t47129, SITE(29832)); t47129; });
(void)({ const Value t47130 = c2_26596; invoke(t47130, NM(182), SITE(29833), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47131[] = {K2_26595, made(SHAPE(511), {Value(G.RIVER2_2659), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_6948, undefined, t47131, uint32_t(2)); });
(void)({ const Value t47132 = c2_26596; invoke(t47132, NM(40), SITE(29834), nullptr, uint32_t(0)); });
return undefined;
}
// function 81244
Value w3014(const Call& c) { (void)c;   const double X_27059 = num(c.fn->held_()[0]);  Value q2_27063 = c[0]; 
return Value(((equal(get(q2_27063, NM(57), SITE(30370)), TX(61)) && less(Value(X_27059), add(get(q2_27063, NM(78), SITE(30371)), Value(30.0)), 1)) && (X_27059 < (num(get(q2_27063, NM(76), SITE(30372))) - 40.0))));
}
// function 84058
Value w3103(const Call& c) { (void)c;   const Value z_27807 = c.fn->held_()[0];  Value q2_27830 = c[0]; 
return Value(((((equal(get(q2_27830, NM(57), SITE(31332)), TX(204)) && ({ Value t49625 = get(q2_27830, NM(139), SITE(31333)); less(t49625, add(z_27807, Value(60.0)), 0); })) && ({ Value t49626 = get(q2_27830, NM(139), SITE(31334)); less(t49626, Value((num(z_27807) - 60.0)), 1); })) || equal(get(q2_27830, NM(57), SITE(31335)), TX(41))) || equal(get(q2_27830, NM(57), SITE(31336)), TX(42))));
}
// function 91868
Value w3233(const Call& c) { (void)c;   const Value f3_29084 = c.fn->held_()[0];  Value c2_29085 = c[0]; Value dim15_29086 = c[1]; Value x02_29087 = c[2]; Value q2_29088 = c[3]; 
(void)({ const Value t52225 = c2_29085; ({ const Value t52226[] = {Value((-num(x02_29087))), Value(0.0)}; invoke(t52225, NM(201), SITE(32789), t52226, uint32_t(2)); }); });
(void)({ const Value t52227[] = {c2_29085, dim15_29086, Value(function(w3234, "", 2, {dim15_29086, c2_29085}, 2)), q2_29088}; call(f3_29084, undefined, t52227, uint32_t(4)); });
return undefined;
}
// rooster 92776
Value f3292(Value P15_29618, Value mat5_29619, Value a2_29620, double h4_29621, Value i_29622) { Globals& G = *now_; 
double k_29623 = (h4_29621 / 1.9); Value q2_29624 = ({ Value t53445 = G.LOUD_3050; element(t53445, Jmod(double(i32(num(i_29622)) & i32(1023.0)), 8.0)); });
(void)({ const Value t53446 = P15_29618; ({ const Value t53447[] = {Value((num(a2_29620) - (0.4 * k_29623))), Value(0.0), Value((0.8 * k_29623)), Value((0.25 * k_29623)), ({ const Value t53448[] = {G.CREAM5_3015}; call(mat5_29619, undefined, t53448, uint32_t(1)); })}; invoke(t53446, NM(113), SITE(33355), t53447, uint32_t(5)); }); });
(void)({ const Value t53449 = P15_29618; ({ const Value t53450[] = {listed({listed({f3293((-0.1), 0.25, a2_29620, k_29623), f3293((-0.05), 0.7, a2_29620, k_29623)}), listed({f3293(0.12, 0.25, a2_29620, k_29623), f3293(0.05, 0.7, a2_29620, k_29623)})}), ({ const Value t53451[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_29619, undefined, t53451, uint32_t(1)); }), Value(1.6)}; invoke(t53449, NM(276), SITE(33356), t53450, uint32_t(3)); }); });
(void)({ const Value t53452 = P15_29618; ({ const Value t53453[] = {listed({f3293(0.3, 1.25, a2_29620, k_29623), f3293(0.1, 0.6, a2_29620, k_29623), ({ Arr* t53454 = array(2); spread(t53454, f3293((-0.4), 0.55, a2_29620, k_29623)); spread(t53454, f3293((-0.45), 1.0, a2_29620, k_29623)); Value{t53454}; }), ({ Arr* t53455 = array(2); spread(t53455, f3293((-0.9), 1.1, a2_29620, k_29623)); spread(t53455, f3293((-0.8), 1.7, a2_29620, k_29623)); Value{t53455}; }), ({ Arr* t53456 = array(2); spread(t53456, f3293((-0.4), 1.5, a2_29620, k_29623)); spread(t53456, f3293((-0.3), 1.15, a2_29620, k_29623)); Value{t53456}; }), ({ Arr* t53457 = array(2); spread(t53457, f3293(0.0, 1.1, a2_29620, k_29623)); spread(t53457, f3293(0.1, 1.65, a2_29620, k_29623)); Value{t53457}; }), f3293(0.4, 1.7, a2_29620, k_29623)}), ({ const Value t53458[] = {q2_29624}; call(mat5_29619, undefined, t53458, uint32_t(1)); })}; invoke(t53452, NM(522), SITE(33357), t53453, uint32_t(2)); }); });
(void)({ const Value t53459 = P15_29618; ({ const Value t53460[] = {add(a2_29620, Value((0.24 * k_29623))), Value((1.68 * k_29623)), Value((0.17 * k_29623)), ({ const Value t53461[] = {q2_29624}; call(mat5_29619, undefined, t53461, uint32_t(1)); })}; invoke(t53459, NM(262), SITE(33358), t53460, uint32_t(4)); }); });
(void)({ const Value t53462 = P15_29618; ({ const Value t53463[] = {listed({f3293(0.12, 1.82, a2_29620, k_29623), f3293(0.16, 2.0, a2_29620, k_29623), f3293(0.24, 1.86, a2_29620, k_29623), f3293(0.32, 2.0, a2_29620, k_29623), f3293(0.38, 1.8, a2_29620, k_29623)}), ({ const Value t53464[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_29619, undefined, t53464, uint32_t(1)); })}; invoke(t53462, NM(275), SITE(33359), t53463, uint32_t(2)); }); });
(void)({ const Value t53465 = P15_29618; ({ const Value t53466[] = {listed({f3293(0.38, 1.72, a2_29620, k_29623), f3293(0.56, 1.64, a2_29620, k_29623), f3293(0.38, 1.6, a2_29620, k_29623)}), ({ const Value t53467[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_29619, undefined, t53467, uint32_t(1)); })}; invoke(t53465, NM(275), SITE(33360), t53466, uint32_t(2)); }); });
return undefined;
}
// function 95805
Value w3326(const Call& c) { (void)c;   const Value W9_29854 = c.fn->held_()[0]; const Value now4_29855 = c.fn->held_()[1];  Value a2_29905 = c[0]; Value b_29906 = c[1]; 
return Value(({ const double t54354 = ({ double t54352 = f3325(element(b_29906, 2.0), W9_29854, now4_29855); (t54352 - f3325(element(a2_29905, 2.0), W9_29854, now4_29855)); }); truthy(t54354) ? t54354 : ({ Value t54353 = element(a2_29905, 0.0); (num(t54353) - num(element(b_29906, 0.0))); }); }));
}
// make6 96219
Value f3339(double n3_29996, double W9_29993, double H6_29994, Value q2_29990, Value lo_29986, Value paint4_29989) { Globals& G = *now_; 
Value el2_29997 = ({ const Value t54422 = global(NM(5), SITE(34010)); ({ const Value t54423[] = {TX(19)}; invoke(t54422, NM(41), SITE(34011), t54423, uint32_t(1)); }); });
(void)({ const double t54424 = W9_29993; set(el2_29997, NM(29), Value(t54424), SITE(34012)); t54424; });
(void)({ const double t54425 = H6_29994; set(el2_29997, NM(42), Value(t54425), SITE(34013)); t54425; });
Value c2_29998 = ({ const Value t54426 = el2_29997; ({ const Value t54427[] = {TX(20)}; invoke(t54426, NM(43), SITE(34014), t54427, uint32_t(1)); }); });
if (!truthy(c2_29998)) {
return null;
}
(void)({ const Value t54428 = c2_29998; ({ const Value t54429[] = {q2_29990, Value(0.0), Value(0.0), Value((-num(q2_29990))), Value((W9_29993 / 2.0)), Value(((H6_29994 - 1.0) + (num(lo_29986) * num(q2_29990))))}; invoke(t54428, NM(577), SITE(34015), t54429, uint32_t(6)); }); });
(void)({ const Value t54430[] = {({ const Value t54431[] = {c2_29998, Value(n3_29996), Value(({ double t54432 = (1.0 / num(q2_29990)); (t54432 * num(call(G.dpr_3170, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3166, t54431, uint32_t(3)); })}; call(paint4_29989, undefined, t54430, uint32_t(1)); });
return el2_29997;
}
// falls 97646
Value f3379(Value K2_30311, Value Q6_30312, Value X_30313, double z_30314, double w_30315, double H6_30316, Value seed2_30317) { Globals& G = *now_; 
if (truthy(get(K2_30311, NM(1701), SITE(34460)))) {
{
(void)({ const Value t55078 = K2_30311; ({ const Value t55079[] = {TX(2253), made(SHAPE(542), {X_30313, Value(z_30314), Value(w_30315), Value(H6_30316), seed2_30317})}; invoke(t55078, NM(1701), SITE(34461), t55079, uint32_t(2)); }); });
return undefined;
}
}
const Value t55080 = K2_30311; needObject(t55080); Value c2_30318 = get(t55080, NM(160), SITE(34462)); Value time_30319 = get(t55080, NM(154), SITE(34463)); Value f3_30320 = get(t55080, NM(202), SITE(34464)); Value dz_30321 = get(t55080, NM(314), SITE(34465)); double m3_30322 = (num(f3_30320) / num(add(Value(z_30314), dz_30321))); Value x_30323 = ({ const Value t55081 = K2_30311; ({ const Value t55082[] = {X_30313, Value(z_30314)}; invoke(t55081, NM(323), SITE(34466), t55082, uint32_t(2)); }); }); Value y02_30324 = ({ const Value t55083 = K2_30311; ({ const Value t55084[] = {add(({ const Value t55085 = Q6_30312; ({ const Value t55086[] = {X_30313}; invoke(t55085, NM(392), SITE(34467), t55086, uint32_t(1)); }); }), Value(H6_30316)), Value(z_30314)}; invoke(t55083, NM(324), SITE(34468), t55084, uint32_t(2)); }); }); Value y12_30325 = ({ const Value t55087 = K2_30311; ({ const Value t55088[] = {({ const Value t55089 = Q6_30312; ({ const Value t55090[] = {X_30313}; invoke(t55089, NM(392), SITE(34469), t55090, uint32_t(1)); }); }), Value(z_30314)}; invoke(t55087, NM(324), SITE(34470), t55088, uint32_t(2)); }); }); double W9_30326 = (w_30315 * m3_30322);
if ((less(x_30323, Value((num(get(get(K2_30311, NM(113), SITE(34471)), NM(7), SITE(34472))) - (W9_30326 * 3.0))), 0) || less(x_30323, add(get(K2_30311, NM(327), SITE(34473)), Value((W9_30326 * 3.0))), 1))) {
return undefined;
}
Value col_30327 = ({ const Value t55091 = K2_30311; ({ const Value t55092[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_30311, NM(192), SITE(34474)), NM(293), SITE(34475))))))}; invoke(t55091, NM(264), SITE(34476), t55092, uint32_t(3)); }); }); Value g_30328 = ({ const Value t55093 = c2_30318; ({ const Value t55094[] = {Value(0.0), y02_30324, Value(0.0), y12_30325}; invoke(t55093, NM(295), SITE(34477), t55094, uint32_t(4)); }); });
(void)({ const Value t55095 = g_30328; ({ const Value t55096[] = {Value(0.0), ({ const Value t55097 = K2_30311; ({ const Value t55098[] = {col_30327, Value(0.85)}; invoke(t55097, NM(263), SITE(34478), t55098, uint32_t(2)); }); })}; invoke(t55095, NM(45), SITE(34479), t55096, uint32_t(2)); }); });
(void)({ const Value t55099 = g_30328; ({ const Value t55100[] = {Value(0.7), ({ const Value t55101 = K2_30311; ({ const Value t55102[] = {col_30327, Value(0.55)}; invoke(t55101, NM(263), SITE(34480), t55102, uint32_t(2)); }); })}; invoke(t55099, NM(45), SITE(34481), t55100, uint32_t(2)); }); });
(void)({ const Value t55103 = g_30328; ({ const Value t55104[] = {Value(1.0), ({ const Value t55105 = K2_30311; ({ const Value t55106[] = {col_30327, Value(0.25)}; invoke(t55105, NM(263), SITE(34482), t55106, uint32_t(2)); }); })}; invoke(t55103, NM(45), SITE(34483), t55104, uint32_t(2)); }); });
(void)({ const Value t55107 = g_30328; set(c2_30318, NM(27), t55107, SITE(34484)); t55107; });
(void)({ const Value t55108 = c2_30318; invoke(t55108, NM(180), SITE(34485), nullptr, uint32_t(0)); });
(void)({ const Value t55109 = c2_30318; ({ const Value t55110[] = {Value((num(x_30323) - (W9_30326 * 0.4))), y02_30324}; invoke(t55109, NM(187), SITE(34486), t55110, uint32_t(2)); }); });
(void)({ const Value t55111 = c2_30318; ({ const Value t55112[] = {add(x_30323, Value((W9_30326 * 0.4))), y02_30324}; invoke(t55111, NM(186), SITE(34487), t55112, uint32_t(2)); }); });
(void)({ const Value t55113 = c2_30318; ({ const Value t55114[] = {add(x_30323, Value((W9_30326 * 0.62))), y12_30325}; invoke(t55113, NM(186), SITE(34488), t55114, uint32_t(2)); }); });
(void)({ const Value t55115 = c2_30318; ({ const Value t55116[] = {Value((num(x_30323) - (W9_30326 * 0.62))), y12_30325}; invoke(t55115, NM(186), SITE(34489), t55116, uint32_t(2)); }); });
(void)({ const Value t55117 = c2_30318; invoke(t55117, NM(182), SITE(34490), nullptr, uint32_t(0)); });
(void)({ const Value t55118 = c2_30318; invoke(t55118, NM(180), SITE(34491), nullptr, uint32_t(0)); });
{ double i_30329 = 0.0;
for (; (i_30329 < 12.0); (i_30329 = (i_30329 + 1.0))) {
{
const Value t55120 = listOf(f62(time_30319, Value(0.16), Value(i_30329), seed2_30317)); Value u_30330 = element(t55120, 0.0); Value r_30331 = element(t55120, 1.0); Value q2_30332 = add(x_30323, Value(({ double t55122 = ((num(({ const Value t55121[] = {Value(1.0)}; call(r_30331, undefined, t55121, uint32_t(1)); })) - 0.5) * W9_30326); (t55122 * (0.8 + (0.4 * num(u_30330)))); }))); Value Y_30333 = ({ const Value t55123[] = {y02_30324, y12_30325, Value(({ double t55124 = ((num(u_30330) * num(u_30330)) * 0.4); (t55124 + (num(u_30330) * 0.6)); }))}; call(G.mix3_261, undefined, t55123, uint32_t(3)); });
(void)({ const Value t55125 = c2_30318; ({ const Value t55126[] = {q2_30332, Y_30333}; invoke(t55125, NM(187), SITE(34492), t55126, uint32_t(2)); }); });
(void)({ const Value t55127 = c2_30318; ({ const Value t55128[] = {q2_30332, Value(Jmin(num(y12_30325), num(add(Y_30333, Value(((num(y12_30325) - num(y02_30324)) * 0.09))))))}; invoke(t55127, NM(186), SITE(34493), t55128, uint32_t(2)); }); });
}
} }
(void)({ const Value t55131 = ({ const Value t55129 = K2_30311; ({ const Value t55130[] = {G.WHITE21_3210, Value(0.5)}; invoke(t55129, NM(263), SITE(34494), t55130, uint32_t(2)); }); }); set(c2_30318, NM(179), t55131, SITE(34495)); t55131; });
(void)({ const double t55132 = 0.9; set(c2_30318, NM(183), Value(t55132), SITE(34496)); t55132; });
(void)({ const Value t55133 = c2_30318; invoke(t55133, NM(184), SITE(34497), nullptr, uint32_t(0)); });
{ double i_30334 = 0.0;
for (; (i_30334 < 4.0); (i_30334 = (i_30334 + 1.0))) {
(void)({ const Value t55135[] = {K2_30311, ({ Value t55137 = add(x_30323, Value((((i_30334 - 1.5) * W9_30326) * 0.5))); add(t55137, Value((std::sin(({ double t55136 = (num(time_30319) * 0.4); (t55136 + i_30334); })) * 3.0))); }), Value((num(y12_30325) - (((2.0 + (Jmod(i_30334, 2.0) * 3.0)) * m3_30322) * 2.0))), Value(((W9_30326 * 0.9) + 5.0)), col_30327, Value(0.2)}; call(G.glow3_2708, undefined, t55135, uint32_t(6)); });
} }
return undefined;
}
// puffs3 97676
Value f3380(Value K2_30335, double X_30336, double z_30337, Value g_30338, double r_30339, double seed2_30340) { Globals& G = *now_; 
if (truthy(get(K2_30335, NM(1701), SITE(34498)))) {
return undefined;
}
({ const Value t55138 = G.fumes_3228; const Value t55140 = get(t55138, NM(146), SITE(34499)); const double t55141 = (num(t55140) + 1.0); set(t55138, NM(146), Value(t55141), SITE(34500)); t55141; });
{ double i_30341 = 0.0;
for (; (i_30341 < 4.0); (i_30341 = (i_30341 + 1.0))) {
{
Value u_30342 = ({ Value t55144 = get(K2_30335, NM(154), SITE(34501)); double t55145 = i_30341; f61(t55144, 0.07, t55145, Value(4.0), ({ const Value t55143[] = {Value(seed2_30340), Value(3.0)}; call(G.hash_264, undefined, t55143, uint32_t(2)); })); }); double m3_30343 = ({ Value t55146 = get(K2_30335, NM(202), SITE(34502)); (num(t55146) / num(add(Value(z_30337), get(K2_30335, NM(314), SITE(34503))))); });
(void)({ const Value t55147[] = {K2_30335, ({ const Value t55148 = K2_30335; ({ const Value t55149[] = {Value((X_30336 + ({ double t55151 = (6.0 * num(u_30342)); (t55151 * std::sin(({ double t55150 = i_30341; (t55150 + (num(get(K2_30335, NM(154), SITE(34504))) * 0.1)); }))); }))), Value(z_30337)}; invoke(t55148, NM(323), SITE(34505), t55149, uint32_t(2)); }); }), ({ const Value t55152 = K2_30335; ({ const Value t55153[] = {add(g_30338, Value(((24.0 * num(u_30342)) * r_30339))), Value(z_30337)}; invoke(t55152, NM(324), SITE(34506), t55153, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_30342))) * r_30339) * m3_30343)), ({ const Value t55154 = K2_30335; ({ const Value t55155[] = {({ const Value t55156 = get(K2_30335, NM(192), SITE(34507)); ({ const Value t55157[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t55156, NM(297), SITE(34508), t55157, uint32_t(1)); }); }), get(get(K2_30335, NM(192), SITE(34509)), NM(79), SITE(34510)), Value(0.2)}; invoke(t55154, NM(264), SITE(34511), t55155, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_30342)))))}; call(G.glow3_2708, undefined, t55147, uint32_t(6)); });
}
} }
return undefined;
}
// G21 100149
Value f3612(Value X_31873, Value K2_31863) { 
return ({ const Value t58753 = get(K2_31863, NM(150), SITE(36688)); ({ const Value t58754[] = {X_31873}; invoke(t58753, NM(42), SITE(36689), t58754, uint32_t(1)); }); });
}
// leg3 101050
Value f3630(Value q2_31999, Value B13_31986, Value x_31989, Value P15_31988) { 
(void)({ const Value t58988 = B13_31986; ({ const Value t58989[] = {listed({listed({listed({add(x_31989, Value((num(q2_31999) * 1.78))), Value(0.0)}), listed({add(x_31989, Value((num(q2_31999) * 1.8))), Value(1.5)}), listed({add(x_31989, Value((num(q2_31999) * 1.5))), Value(2.3)})}), listed({listed({add(x_31989, Value((num(q2_31999) * 1.8))), Value(1.5)}), listed({add(x_31989, Value((num(q2_31999) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B13_31986, NM(265), SITE(36817)))))), Value(1.0), ({ const Value t58990[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_31988, undefined, t58990, uint32_t(1)); })}; invoke(t58988, NM(276), SITE(36818), t58989, uint32_t(4)); }); });
(void)({ const Value t58991 = B13_31986; ({ const Value t58992[] = {Value((num(add(x_31989, Value((num(q2_31999) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t58993[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_31988, undefined, t58993, uint32_t(1)); })}; invoke(t58991, NM(245), SITE(36819), t58992, uint32_t(5)); }); });
return undefined;
}
// function 103299
Value w3731(const Call& c) { (void)c;   const double mid5_32802 = num(c.fn->held_()[0]); const Value B13_32793 = c.fn->held_()[1]; const double G21_32774 = num(c.fn->held_()[2]);  Value q2_32805 = c[0]; 
return Value(({ double t60595 = std::fabs((mid5_32802 - num(get(q2_32805, NM(78), SITE(37823))))); (t60595 < (((num(({ const Value t60594 = ({ Value t60592; t60592 = element(({ const Value t60593 = element(B13_32793, get(q2_32805, NM(116), SITE(37824))); if (t60593.none()) goto L60591; get(t60593, NM(198), SITE(37825)); }), 0.0); L60591: t60592; }); truthy(t60594) ? t60594 : Value(14.0); })) / 2.0) + (G21_32774 / 2.0)) + 0.5)); }));
}
// function 103840
Value w3778(const Call& c) { (void)c;   const Value a2_33157 = c.fn->held_()[0]; const double g_33167 = num(c.fn->held_()[1]); const double h4_33166 = num(c.fn->held_()[2]); const Value w_33158 = c.fn->held_()[3];  Value __33181 = c[0]; Value e_33182 = c[1]; 
return listed({listed({add(a2_33157, Value(0.1)), Value(((g_33167 + (num(e_33182) * h4_33166)) + 1.0))}), listed({Value((num(add(a2_33157, w_33158)) - 0.1)), Value(((g_33167 + (num(e_33182) * h4_33166)) + 1.0))})});
}
// at18 104359
Value f3836(Value X_33561, Value z_33562, Value h5_33563, Value PX_33534, Value PY_33535, Value world_33536) { 
return listed({({ const Value t62561[] = {X_33561, z_33562}; call(PX_33534, undefined, t62561, uint32_t(2)); }), ({ const Value t62562[] = {add(f3835(X_33561, world_33536), h5_33563), z_33562}; call(PY_33535, undefined, t62562, uint32_t(2)); })});
}
// steephouse 106347
Value f3934(Value K2_34293, Value P15_34294, Value x_34295, Value k_34296, Value s2_34297) { Globals& G = *now_; 
Value f3_34298 = ({ const Value t64708[] = {K2_34293}; call(G.near6_2704, undefined, t64708, uint32_t(1)); }); bool end2_34299 = less(({ const Value t64709[] = {s2_34297, Value(3.0)}; call(G.hash_264, undefined, t64709, uint32_t(2)); }), Value(0.5), 0); bool white2_34300 = less(get(K2_34293, NM(358), SITE(39798)), Value(0.45), 1); Value thatch_34301 = ({ const Value t64710[] = {(white2_34300 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_3558)}; call(f3_34298, undefined, t64710, uint32_t(1)); }); Value wood5_34302 = ({ const Value t64711[] = {element(G.WOOD4_3532, 1.0)}; call(f3_34298, undefined, t64711, uint32_t(1)); }); double w_34303 = ((end2_34299 ? 10.0 : 18.0) * num(k_34296)); double h4_34304 = (3.0 * num(k_34296)); double R5_34305 = (10.5 * num(k_34296));
(void)({ const Value t64712 = P15_34294; ({ const Value t64713[] = {Value((num(x_34295) - (w_34303 / 2.0))), Value(0.0), Value(w_34303), Value(h4_34304), ({ const Value t64714[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_34298, undefined, t64714, uint32_t(1)); })}; invoke(t64712, NM(113), SITE(39799), t64713, uint32_t(5)); }); });
(void)({ const Value t64715[] = {K2_34293, P15_34294, Value((num(x_34295) - (w_34303 * 0.42))), Value((0.5 * num(k_34296))), Value((w_34303 * 0.36)), Value((1.9 * num(k_34296))), wood5_34302, s2_34297}; call(G.lattice2_3536, undefined, t64715, uint32_t(8)); });
(void)({ const Value t64716[] = {K2_34293, P15_34294, add(x_34295, Value((w_34303 * 0.04))), Value((0.5 * num(k_34296))), Value((w_34303 * 0.36)), Value((1.9 * num(k_34296))), Value(5.0), add(s2_34297, Value(1.0)), wood5_34302}; call(G.shoji_3535, undefined, t64716, uint32_t(9)); });
if (end2_34299) {
{
double e_34306 = ((w_34303 / 2.0) + (1.1 * num(k_34296)));
(void)({ const Value t64717 = P15_34294; ({ const Value t64718[] = {listed({listed({Value((num(x_34295) - e_34306)), Value((h4_34304 - (0.5 * num(k_34296))))}), listed({x_34295, Value(((h4_34304 + R5_34305) + (0.6 * num(k_34296))))}), listed({add(x_34295, Value(e_34306)), Value((h4_34304 - (0.5 * num(k_34296))))})}), thatch_34301}; invoke(t64717, NM(275), SITE(39800), t64718, uint32_t(2)); }); });
(void)({ const Value t64719 = P15_34294; ({ const Value t64720[] = {listed({listed({Value(({ double t64721 = (num(x_34295) - e_34306); (t64721 + (1.5 * num(k_34296))); })), Value((h4_34304 - (0.2 * num(k_34296))))}), listed({x_34295, Value(((h4_34304 + R5_34305) - (1.8 * num(k_34296))))}), listed({Value(({ Value t64722 = add(x_34295, Value(e_34306)); (num(t64722) - (1.5 * num(k_34296))); })), Value((h4_34304 - (0.2 * num(k_34296))))})}), ({ const Value t64723[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_34298, undefined, t64723, uint32_t(1)); })}; invoke(t64719, NM(275), SITE(39801), t64720, uint32_t(2)); }); });
for (Walk t64724(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t64724.next();) { const Value t64725 = listOf(t64724.now()); Value y_34307 = element(t64725, 0.0); Value n3_34308 = element(t64725, 1.0);
{ double q2_34309 = 0.0;
for (; less(Value(q2_34309), n3_34308, 0); (q2_34309 = (q2_34309 + 1.0))) {
(void)({ const Value t64727[] = {K2_34293, P15_34294, ({ Value t64729 = add(x_34295, Value(((({ double t64728 = q2_34309; (t64728 - (num(n3_34308) / 2.0)); }) * 1.9) * num(k_34296)))); add(t64729, Value((0.15 * num(k_34296)))); }), Value((h4_34304 + (num(y_34307) * num(k_34296)))), Value((1.6 * num(k_34296))), Value((1.5 * num(k_34296))), Value(3.0), ({ Value t64730 = add(s2_34297, y_34307); add(t64730, Value(q2_34309)); }), wood5_34302}; call(G.shoji_3535, undefined, t64727, uint32_t(9)); });
} }
}
}
} else {
{
double e_34310 = ((w_34303 / 2.0) + (0.9 * num(k_34296)));
(void)({ const Value t64731 = P15_34294; ({ const Value t64732[] = {listed({listed({Value((num(x_34295) - e_34310)), Value((h4_34304 - (0.5 * num(k_34296))))}), listed({Value(({ double t64733 = (num(x_34295) - e_34310); (t64733 + (0.7 * num(k_34296))); })), Value((h4_34304 + R5_34305))}), listed({Value(({ Value t64734 = add(x_34295, Value(e_34310)); (num(t64734) - (0.7 * num(k_34296))); })), Value((h4_34304 + R5_34305))}), listed({add(x_34295, Value(e_34310)), Value((h4_34304 - (0.5 * num(k_34296))))})}), thatch_34301}; invoke(t64731, NM(275), SITE(39802), t64732, uint32_t(2)); }); });
if (!white2_34300) {
(void)({ const Value t64735 = P15_34294; ({ const Value t64736[] = {({ const Value t64737 = global(NM(175), SITE(39803)); ({ const Value t64738[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3935, "", 2, {x_34295, Value(e_34310), Value(h4_34304), Value(R5_34305)}, 2))}; invoke(t64737, NM(131), SITE(39804), t64738, uint32_t(2)); }); }), ({ const Value t64739[] = {K2_34293, Value(0.1)}; call(G.shade8_3444, undefined, t64739, uint32_t(2)); }), Value(0.8)}; invoke(t64735, NM(276), SITE(39805), t64736, uint32_t(3)); }); });
}
(void)({ const Value t64740 = P15_34294; ({ const Value t64741[] = {Value(({ double t64742 = (num(x_34295) - e_34310); (t64742 + (0.5 * num(k_34296))); })), Value(((h4_34304 + R5_34305) - (0.2 * num(k_34296)))), Value(((2.0 * e_34310) - num(k_34296))), Value((0.7 * num(k_34296))), ({ const Value t64743[] = {(white2_34300 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_34298, undefined, t64743, uint32_t(1)); })}; invoke(t64740, NM(113), SITE(39806), t64741, uint32_t(5)); }); });
}
}
if (less(({ const Value t64744[] = {K2_34293}; call(G.eve3_3436, undefined, t64744, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t64745[] = {K2_34293, ({ const Value t64746 = P15_34294; ({ const Value t64747[] = {x_34295}; invoke(t64746, NM(114), SITE(39807), t64747, uint32_t(1)); }); }), ({ const Value t64748 = P15_34294; ({ const Value t64749[] = {Value(1.6)}; invoke(t64748, NM(271), SITE(39808), t64749, uint32_t(1)); }); }), Value(({ double t64750 = (6.0 * num(k_34296)); (t64750 * num(get(P15_34294, NM(265), SITE(39809)))); })), G.WARM24_3417, Value((0.4 * num(({ const Value t64751[] = {K2_34293}; call(G.eve3_3436, undefined, t64751, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t64745, uint32_t(6)); });
}
return undefined;
}
// function 110046
Value w4019(const Call& c) { (void)c;   const Value r_35048 = c.fn->held_()[0]; Box* m3_35110 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_35029 = c.fn->held_()[2]; Box* i_35047 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_35043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_35045 = c.fn->held_()[5];  Value e_35112 = c[0]; 
return f4017(add(e_35112, Value((40.0 * num(m3_35110->v)))), sd_35029, i_35047, j_35043, side8_35045);
}
// put7 110266
Value f4067(Value X_35474, Value z_35475, Value side8_35476, Value sc_35455, Value out10_35457) { Globals& G = *now_; 
Value p_35477 = ({ const Value t66662 = sc_35455; ({ const Value t66663[] = {X_35474, out10_35457}; invoke(t66662, NM(194), SITE(40885), t66663, uint32_t(2)); }); }); Value e_35478 = (less(side8_35476, Value(0.0), 0) ? get(p_35477, NM(1764), SITE(40886)) : get(p_35477, NM(1779), SITE(40887))); double o_35479 = Jmax(num(e_35478), (less(side8_35476, Value(0.0), 0) ? (num(z_35475) - 30.0) : (num(add(e_35478, z_35475)) - 35.6))); Value l_35480 = ({ const Value t66664[] = {p_35477, Value((num(side8_35476) * o_35479))}; call(G.lay2_3677, undefined, t66664, uint32_t(2)); });
return made(SHAPE(648), {({ Value t66665 = get(p_35477, NM(7), SITE(40888)); add(t66665, element(l_35480, 0.0)); }), ({ Value t66666 = get(p_35477, NM(139), SITE(40889)); add(t66666, element(l_35480, 1.0)); }), ({ const Value t66667 = sc_35455; ({ const Value t66668[] = {p_35477, side8_35476, Value(o_35479), X_35474}; invoke(t66667, NM(1228), SITE(40890), t66668, uint32_t(4)); }); })});
}
// function 110665
Value w4159(const Call& c) { (void)c;     Value e_35870 = c[0]; 
return ({ const Value t67408 = get(e_35870, NM(433), SITE(41598)); truthy(t67408) ? t67408 : Value(equal(get(e_35870, NM(529), SITE(41599)), null)); });
}
// f3 112074
Value f4238(double t2_36533, Value yy_36534, Value hh_36535, Value a2_36514, Value b_36515, Value side8_36499, Value out10_36388) { 
return ({ Value t68454 = f4235(a2_36514, Value(Jmin(num(yy_36534), num(hh_36535))), MISSING, side8_36499, out10_36388); f4236(t68454, f4235(b_36515, Value(Jmin(num(yy_36534), num(hh_36535))), MISSING, side8_36499, out10_36388), t2_36533); });
}
// strips 112442
Value w4277(const Call& c) { (void)c;      
return Value(array());
}
// lines7 112448
Value f4284(double s2_36925, Value w_36893) { 
Value q2_36926 = ({ const Value t69092 = w_36893; ({ const Value t69093[] = {Value(s2_36925)}; invoke(t69092, NM(147), SITE(42521), t69093, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t69096 = (3.7 * (num(({ Value t69094 = get(q2_36926, NM(146), SITE(42522)); add(t69094, get(q2_36926, NM(265), SITE(42523))); })) - 1.0)); add(Value(t69096), ({ const Value t69095 = get(q2_36926, NM(1385), SITE(42524)); truthy(t69095) ? t69095 : Value(0.0); })); }), Value(1.78))});
}
// P15 112769
Value f4325(Value q2_37286, double x_37287, double y_37288, Value at18_37269, Value p_37268) { 
return ({ const Value t69503[] = {q2_37286, Value(x_37287), add(get(p_37268, NM(221), SITE(42728)), Value(y_37288))}; call(at18_37269, undefined, t69503, uint32_t(3)); });
}
// function 114966
Value w4376(const Call& c) { (void)c;   const Value l_37712 = c.fn->held_()[0];  Value i_37727 = c[0]; 
return Value(equal(get(element(l_37712, i_37727), NM(57), SITE(43599)), TX(2520)));
}
// function 115514
Value w4477(const Call& c) { (void)c;     Value m3_38219 = c[0]; 
return made(SHAPE(673), {m3_38219, f4474(get(m3_38219, NM(204), SITE(44304))), get(m3_38219, NM(488), SITE(44305))});
}
// T6 116026
double f4554(Value y_38699, Value c2_38686) { 
return ({ double t72010 = (num(get(c2_38686, NM(258), SITE(44908))) - num(y_38699)); (t72010 / ({ Value t72009 = get(c2_38686, NM(258), SITE(44909)); (num(t72009) - num(get(c2_38686, NM(257), SITE(44910)))); })); });
}
// tone3 116240
Value w4566(const Call& c) { (void)c;     Value q2_38777 = c[0]; 
return q2_38777;
}
// horizon 117911
Value f4715(Value sc_39729, Value w_39730, Value s2_39731) { Globals& G = *now_; 
Value id_39732 = get(get(w_39730, NM(79), SITE(46163)), NM(50), SITE(46164)); Value rows5_39733 = element(G.ROWS8_4106, id_39732); Value marks5_39734 = element(G.MARKS3_4108, id_39732); Value out10_39735 = Value(array());
if (truthy(({ const Value t73990 = get(w_39730, NM(123), SITE(46165)); truthy(t73990) ? t73990 : Value((!truthy(rows5_39733) && !truthy(marks5_39734))); }))) {
return out10_39735;
}
{ Value X_39736 = Value((num(s2_39731) - 1500.0)); double n3_39737 = 0.0;
for (; (({ Value t73992 = X_39736; less(t73992, add(s2_39731, Value(14000.0)), 0); }) && (n3_39737 < 40.0)); (n3_39737 = (n3_39737 + 1.0))) {
{
Value c2_39738 = ({ const Value t73993 = w_39730; ({ const Value t73994[] = {X_39736}; invoke(t73993, NM(118), SITE(46166), t73994, uint32_t(1)); }); });
(void)(X_39736 = add(get(c2_39738, NM(76), SITE(46167)), Value(0.5)));
Value l_39739 = ({ const Value t73996 = c2_39738; Value t73995 = get(t73996, NM(1889), SITE(46168)); if (!truthy(t73995)) { t73995 = ({ Arr* t73997 = array(2); spread(t73997, ({ const Value t74003 = ({ const Value t74002 = ({ Value t73999; t73999 = ({ const Value t74000 = marks5_39734; if (t74000.none()) goto L73998; ({ const Value t74001[] = {c2_39738}; call(t74000, undefined, t74001, uint32_t(1)); }); }); L73998: t73999; }); truthy(t74002) ? t74002 : Value(array()); }); ({ const Value t74004[] = {Value(function(w4716, "", 1, {}, 2))}; invoke(t74003, NM(16), SITE(46170), t74004, uint32_t(1)); }); })); spread(t73997, ({ const Value t74010 = ({ const Value t74009 = ({ Value t74006; t74006 = ({ const Value t74007 = rows5_39733; if (t74007.none()) goto L74005; ({ const Value t74008[] = {get(c2_39738, NM(121), SITE(46171))}; call(t74007, undefined, t74008, uint32_t(1)); }); }); L74005: t74006; }); truthy(t74009) ? t74009 : Value(array()); }); ({ const Value t74011[] = {Value(function(w4717, "", 1, {c2_39738, id_39732}, 2))}; invoke(t74010, NM(510), SITE(46172), t74011, uint32_t(1)); }); })); Value{t73997}; }); set(t73996, NM(1889), t73995, SITE(46169)); } t73995; });
for (Walk t74012(l_39739); t74012.next();) { Value g_39754 = t74012.now();
{
(void)({ const bool t74013 = true; set(g_39754, NM(363), Value(t74013), SITE(46173)); t74013; });
(void)({ const Value t74014 = TX(2594); set(g_39754, NM(116), t74014, SITE(46174)); t74014; });
(void)({ const Value t74016 = ({ Value t74015 = add(add(TX(2594), get(g_39754, NM(139), SITE(46175))), TX(129)); add(t74015, Value(Jround(num(get(g_39754, NM(78), SITE(46176)))))); }); set(g_39754, NM(214), t74016, SITE(46177)); t74016; });
if ((({ Value t74018 = ({ Value t74017 = get(g_39754, NM(78), SITE(46178)); add(t74017, Value((num(element(get(g_39754, NM(198), SITE(46179)), 0.0)) / 2.0))); }); less(t74018, Value((num(s2_39731) - 60.0)), 1); }) && ({ double t74019 = (num(get(g_39754, NM(78), SITE(46180))) - num(s2_39731)); (t74019 < ((num(get(g_39754, NM(139), SITE(46181))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t74020 = out10_39735; ({ const Value t74021[] = {g_39754}; invoke(t74020, NM(2), SITE(46182), t74021, uint32_t(1)); }); });
}
}
}
}
} }
return out10_39735;
}
// paint 117921
Value w4718(const Call& c) { (void)c;   const Value i_39752 = c.fn->held_()[0]; Box* x_39751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_39746 = c.fn->held_()[2];  Value K2_39753 = c[0]; 
return f4351(K2_39753, i_39752, ({ Value t74031 = x_39751->v; add(t74031, Value((num(W9_39746) / 2.0))); }));
}
// uS 121709
Value f4866(Value x_40606, Value y_40607, double kS_40406, double S37_40398, double sideY_40407, double TT_40400) { 
return listed({Value((((3.0 * kS_40406) + (num(x_40606) * kS_40406)) / S37_40398)), Value((((sideY_40407 - 3.0) - (num(y_40607) * kS_40406)) / TT_40400))});
}
// at19 122066
Value f4958(double e_41084, Value r_41085, double x_41086, Value G21_41078, double N9_41080, Value a2_41079) { 
double t_41087 = ((num(({ Value t76304 = element(get(G21_41078, NM(126), SITE(47456)), 0.0); add(t76304, Value(((({ Value t76303 = element(get(G21_41078, NM(126), SITE(47457)), 1.0); (num(t76303) - num(element(get(G21_41078, NM(126), SITE(47458)), 0.0))); }) * e_41084) / N9_41080))); })) * M_PI) / 180.0);
return listed({listed({Value(x_41086), ({ Value t76305 = get(a2_41079, NM(158), SITE(47459)); add(t76305, Value((num(r_41085) * std::sin(t_41087)))); }), ({ Value t76306 = get(a2_41079, NM(7), SITE(47460)); add(t76306, Value((num(r_41085) * std::cos(t_41087)))); })}), listed({Value(0.0), Value(std::sin(t_41087)), Value(std::cos(t_41087))})});
}
// rack 125197
Value f5064(Value P15_41635, double back6_41636) { Globals& G = *now_; 
(void)({ const Value t77085[] = {P15_41635, ({ const Value t77086[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_4223, undefined, t77086, uint32_t(4)); }), Value(function(w5065, "", 0, {P15_41635}, 2))}; call(G.inside9_4230, undefined, t77085, uint32_t(3)); });
Value B13_41637 = (truthy(back6_41636) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f5056(P15_41635, (truthy(back6_41636) ? TX(2387) : TX(2195)), 0.0, 112.0, 1.0, element(B13_41637, 0.0), !truthy(back6_41636));
(void)({ const Value t77087[] = {P15_41635, Value(262.0), Value(122.0), TX(403)}; call(G.deck3_4307, undefined, t77087, uint32_t(4)); });
(void)f5056(P15_41635, (truthy(back6_41636) ? TX(2100) : TX(2387)), 0.0, 270.0, 0.84, element(B13_41637, 1.0), !truthy(back6_41636));
(void)({ const Value t77088[] = {P15_41635, Value(104.0), Value(124.0), TX(403)}; call(G.deck3_4307, undefined, t77088, uint32_t(4)); });
for (Walk t77089(listed({listed({Value(106.0), Value(396.0)})})); t77089.next();) { const Value t77090 = listOf(t77089.now()); Value y02_41638 = element(t77090, 0.0); Value y12_41639 = element(t77090, 1.0);
{
Value p_41640 = ({ const Value t77091[] = {Value(112.0), y02_41638, Value(125.0), y12_41639, Value(2.0)}; call(G.bx3_4223, undefined, t77091, uint32_t(5)); });
(void)({ const Value t77092 = P15_41635; ({ const Value t77093[] = {p_41640, TX(403)}; invoke(t77092, NM(127), SITE(47797), t77093, uint32_t(2)); }); });
(void)({ const Value t77094 = P15_41635; ({ const Value t77095[] = {p_41640, y02_41638, y12_41639, listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.5), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t77094, NM(1923), SITE(47798), t77095, uint32_t(4)); }); });
(void)({ const Value t77096 = P15_41635; ({ const Value t77097[] = {p_41640, Value(0.6), TX(2629), Value(0.7)}; invoke(t77096, NM(579), SITE(47799), t77097, uint32_t(4)); }); });
{ double y_41641 = 128.0;
for (; (y_41641 < 390.0); (void)(y_41641 = (y_41641 + 18.0))) {
(void)({ const Value t77099 = P15_41635; ({ const Value t77100[] = {({ const Value t77101[] = {Value(118.4), Value(y_41641), Value(3.2)}; call(G.ov3_4224, undefined, t77101, uint32_t(3)); }), TX(246), Value(0.8)}; invoke(t77099, NM(127), SITE(47800), t77100, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t77102 = P15_41635; ({ const Value t77103[] = {TX(2663), Value(4.0), TX(2655), Value(1.0)}; invoke(t77102, NM(579), SITE(47801), t77103, uint32_t(4)); }); });
if (truthy(back6_41636)) {
for (Walk t77104(listed({Value(58.0)})); t77104.next();) { Value x_41642 = t77104.now();
{
Value r_41643 = ({ const Value t77105[] = {Value((num(x_41642) - 20.0)), Value(92.0), add(x_41642, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_4223, undefined, t77105, uint32_t(5)); });
(void)({ const Value t77106 = P15_41635; ({ const Value t77107[] = {r_41643, TX(2656)}; invoke(t77106, NM(127), SITE(47802), t77107, uint32_t(2)); }); });
{ double q2_41644 = (-14.0);
for (; (q2_41644 < 18.0); (void)(q2_41644 = (q2_41644 + 8.0))) {
(void)({ const Value t77109 = P15_41635; ({ const Value t77110[] = {glue({TX(264), add(x_41642, Value(q2_41644)), TX(2664), add(x_41642, Value(q2_41644)), TX(2665)}), Value(2.0), TX(246), Value(0.7)}; invoke(t77109, NM(579), SITE(47803), t77110, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 141726
Value w5126(const Call& c) { (void)c;   const double cr_41990 = num(c.fn->held_()[0]); Box* Y_41994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_41991 = num(c.fn->held_()[2]);  Value q2_42000 = c[0]; Value i_42001 = c[1]; 
return Value(({ double t77903 = (num(q2_42000) * cr_41990); (t77903 + (num(element(Y_41994->v, i_42001)) * sr_41991)); }));
}
// share9 142125
Value f5131(Value c2_42112, Value k_42083) { Globals& G = *now_; 
return ({ const Value t78115 = ({ const Value t78114 = element(G.PAINT4_3860, c2_42112); truthy(t78114) ? t78114 : get(G.PAINT4_3860, NM(358), SITE(48326)); }); ({ const Value t78116[] = {Value(function(w5132, "", 2, {k_42083}, 2))}; invoke(t78115, NM(16), SITE(48327), t78116, uint32_t(1)); }); });
}
// splashes 142206
Value f5137(Value A3_42177, Value C7_42178, Value K2_42179, Value L5_42180, Value s2_42181, Value time_42182) { Globals& G = *now_; 
Value l_42183 = get(A3_42177, NM(1947), SITE(48402)); Value O2_42184 = get(A3_42177, NM(1148), SITE(48403)); Value H6_42185 = ({ const Value t78252 = A3_42177; Value t78251 = get(t78252, NM(1952), SITE(48404)); if (!truthy(t78251)) { t78251 = construct(global(NM(439), SITE(48406)), nullptr, uint32_t(0)); set(t78252, NM(1952), t78251, SITE(48405)); } t78251; });
if (truthy(({ const Value t78253 = get(get(A3_42177, NM(4), SITE(48407)), NM(123), SITE(48408)); truthy(t78253) ? t78253 : get(A3_42177, NM(351), SITE(48409)); }))) {
return undefined;
}
if (truthy(({ Value t78255; t78255 = ({ const Value t78256 = l_42183; if (t78256.none()) goto L78254; lengthOf(t78256, SITE(48410)); }); L78254: t78255; }))) {
for (Walk t78257((truthy(get(O2_42184, NM(1023), SITE(48414))) ? ({ Arr* t78258 = array(2); spread(t78258, get(O2_42184, NM(204), SITE(48411))); t78258->push(get(O2_42184, NM(1023), SITE(48412))); Value{t78258}; }) : get(O2_42184, NM(204), SITE(48413)))); t78257.next();) { Value q2_42187 = t78257.now();
{
Value o_42188 = get(q2_42187, NM(143), SITE(48415));
if (truthy(({ const bool t78262 = (less(get(q2_42187, NM(248), SITE(48416)), Value((-8.0)), 0) || less(get(q2_42187, NM(248), SITE(48417)), Value(110.0), 1)); t78262 ? Value(t78262) : ({ Value t78260; t78260 = ({ const Value t78261 = o_42188; if (t78261.none()) goto L78259; get(t78261, NM(562), SITE(48418)); }); L78259: t78260; }); }))) {
continue;
}
Value v_42189 = (truthy(o_42188) ? Value(({ Value t78263 = get(o_42188, NM(188), SITE(48419)); (num(t78263) * num(get(o_42188, NM(145), SITE(48420)))); })) : ({ const Value t78264 = get(A3_42177, NM(521), SITE(48421)); truthy(t78264) ? t78264 : Value(0.0); })); Value at18_42190 = (truthy(o_42188) ? get(o_42188, NM(78), SITE(48422)) : s2_42181); Value x_42191 = (truthy(o_42188) ? Value(({ double t78267 = G.OURS_269; (t78267 - num(({ const Value t78265 = get(A3_42177, NM(4), SITE(48423)); ({ const Value t78266[] = {get(o_42188, NM(78), SITE(48424)), get(o_42188, NM(54), SITE(48425)), get(o_42188, NM(145), SITE(48426))}; invoke(t78265, NM(139), SITE(48427), t78266, uint32_t(3)); }); }))); })) : get(O2_42184, NM(115), SITE(48428)));
if ((std::fabs(num(v_42189)) < 5.0)) {
continue;
}
for (Walk t78268(l_42183); t78268.next();) { Value p_42192 = t78268.now();
{
if (({ double t78270 = std::fabs(({ Value t78269 = add(at18_42190, Value(((Jsign(num(v_42189)) * 0.28) * num(get(get(q2_42187, NM(254), SITE(48429)), NM(59), SITE(48430)))))); (num(t78269) - num(get(p_42192, NM(78), SITE(48431)))); })); less(Value(t78270), get(p_42192, NM(59), SITE(48432)), 1); })) {
continue;
}
for (Walk t78271(listed({Value((-1.0)), Value(1.0)})); t78271.next();) { Value e_42193 = t78271.now();
if (truthy(({ const Value t78272 = G.TREAD2_1840; ({ const Value t78273[] = {Value(function(w5138, "", 1, {p_42192, x_42191, e_42193, q2_42187, at18_42190, v_42189}, 2))}; invoke(t78272, NM(56), SITE(48433), t78273, uint32_t(1)); }); }))) {
{
Value key7_42195 = add(Value(({ double t78274 = (num((truthy(o_42188) ? get(o_42188, NM(50), SITE(48434)) : Value((-1.0)))) * 4000.0); (t78274 + (Jmod(num(get(p_42192, NM(141), SITE(48435))), 1000.0) * 4.0)); })), e_42193);
if (!truthy(({ const Value t78275 = H6_42185; ({ const Value t78276[] = {key7_42195}; invoke(t78275, NM(58), SITE(48436), t78276, uint32_t(1)); }); }))) {
(void)({ const Value t78277 = H6_42185; ({ const Value t78278[] = {key7_42195, made(SHAPE(757), {time_42182, add(at18_42190, Value(((Jsign(num(v_42189)) * 0.28) * num(get(get(q2_42187, NM(254), SITE(48437)), NM(59), SITE(48438)))))), add(x_42191, Value(((num(e_42193) * num(get(get(q2_42187, NM(254), SITE(48439)), NM(4), SITE(48440)))) * 0.5))), e_42193, v_42189, Value(Jmin(0.5, ((1.9 * num(get(p_42192, NM(59), SITE(48441)))) / std::fabs(num(v_42189))))), Value((less(get(q2_42187, NM(248), SITE(48442)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t78280 = ({ const Value t78279[] = {Value(std::fabs(num(v_42189))), Value(5.0), Value(26.0)}; call(G.ease_263, undefined, t78279, uint32_t(3)); }); (num(t78280) * (0.5 + (0.5 * num(get(p_42192, NM(563), SITE(48443)))))); })), ({ const Value t78281[] = {get(p_42192, NM(141), SITE(48444)), Value(7.0), e_42193}; call(G.hash_264, undefined, t78281, uint32_t(3)); })})}; invoke(t78277, NM(200), SITE(48445), t78278, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H6_42185, NM(198), SITE(48446)))) {
return undefined;
}
Value col_42186 = ({ const Value t78282 = K2_42179; ({ const Value t78283[] = {get(L5_42180, NM(303), SITE(48447)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_42180, NM(293), SITE(48448))))))}; invoke(t78282, NM(264), SITE(48449), t78283, uint32_t(3)); }); });
for (Walk t78284(H6_42185); t78284.next();) { const Value t78285 = listOf(t78284.now()); Value k_42196 = element(t78285, 0.0); Value h4_42197 = element(t78285, 1.0);
{
double now4_42198 = (num(time_42182) - num(get(h4_42197, NM(153), SITE(48450))));
if ((less(Value(now4_42198), ({ Value t78286 = get(h4_42197, NM(571), SITE(48451)); add(t78286, Value(G.LIFE2_4694)); }), 1) || (now4_42198 < 0.0))) {
{
(void)({ const Value t78287 = H6_42185; ({ const Value t78288[] = {k_42196}; invoke(t78287, NM(537), SITE(48452), t78288, uint32_t(1)); }); });
continue;
}
}
{ double i_42199 = 0.0;
for (; ({ double t78290 = i_42199; less(Value(t78290), get(h4_42197, NM(146), SITE(48453)), 0); }); (i_42199 = (i_42199 + 1.0))) {
{
double go4_42200 = ({ double t78292 = ({ Value t78291 = get(h4_42197, NM(571), SITE(48454)); (num(t78291) * i_42199); }); (t78292 / num(get(h4_42197, NM(146), SITE(48455)))); }); double t_42201 = (now4_42198 - go4_42200);
if (((t_42201 < 0.0) || (t_42201 > G.LIFE2_4694))) {
continue;
}
Value a2_42202 = ({ const Value t78293[] = {get(h4_42197, NM(137), SITE(48456)), Value(i_42199)}; call(G.hash_264, undefined, t78293, uint32_t(2)); }); Value b_42203 = ({ const Value t78294[] = {get(h4_42197, NM(137), SITE(48457)), Value(i_42199), Value(5.0)}; call(G.hash_264, undefined, t78294, uint32_t(3)); }); double up6_42204 = ({ double t78295 = (0.8 + (2.6 * num(a2_42202))); (t78295 * num(get(h4_42197, NM(164), SITE(48458)))); }); double out10_42205 = ({ double t78296 = (1.2 + (3.2 * num(b_42203))); (t78296 * num(get(h4_42197, NM(164), SITE(48459)))); }); double r_42206 = ({ double t78297 = (0.1 + ((0.22 + (0.38 * num(b_42203))) * std::sqrt(t_42201))); (t78297 * (0.5 + (0.5 * num(get(h4_42197, NM(164), SITE(48460)))))); }); double y_42207 = Jmax((r_42206 * 0.8), ((0.08 + (up6_42204 * t_42201)) - ((4.9 * t_42201) * t_42201))); Value p_42208 = ({ const Value t78298 = get(A3_42177, NM(1443), SITE(48461)); ({ const Value t78299[] = {({ Value t78301 = get(h4_42197, NM(78), SITE(48462)); add(t78301, Value(({ Value t78300 = get(h4_42197, NM(188), SITE(48463)); (num(t78300) * (go4_42200 + (t_42201 * (0.35 + (0.45 * num(a2_42202)))))); }))); }), G.Q4_4690}; invoke(t78298, NM(54), SITE(48464), t78299, uint32_t(2)); }); }); Value x_42209 = ({ Value t78302 = get(h4_42197, NM(7), SITE(48465)); add(t78302, Value(((num(get(h4_42197, NM(247), SITE(48466))) * out10_42205) * t_42201))); });
(void)({ const Value t78303 = C7_42178; ({ const Value t78304[] = {({ Value t78305 = get(p_42208, NM(7), SITE(48467)); add(t78305, Value((std::cos(num(get(p_42208, NM(126), SITE(48468)))) * num(x_42209)))); }), add(get(p_42208, NM(8), SITE(48469)), Value(y_42207)), ({ Value t78306 = get(p_42208, NM(139), SITE(48470)); add(t78306, Value((std::sin(num(get(p_42208, NM(126), SITE(48471)))) * num(x_42209)))); }), Value(r_42206), col_42186, Value((({ double t78307 = (0.62 * num(get(h4_42197, NM(164), SITE(48472)))); (t78307 * Jpow((1.0 - (t_42201 / G.LIFE2_4694)), 1.3)); }) * Jmin(1.0, (t_42201 * 25.0))))}; invoke(t78303, NM(621), SITE(48473), t78304, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// clip 145906
Value w5169(const Call& c) { (void)c;   const Value q2_42408 = c.fn->held_()[0]; const Value near14_42410 = c.fn->held_()[1]; const double s2_42409 = num(c.fn->held_()[2]); const Value far8_42411 = c.fn->held_()[3];  Value c2_42423 = c[0]; Value kind3_42424 = c[1]; 
if (!truthy(get(q2_42408, NM(399), SITE(48892)))) {
(void)({ const Value t78798 = c2_42423; ({ const Value t78799[] = {f5165(kind3_42424, near14_42410, s2_42409, far8_42411)}; invoke(t78798, NM(317), SITE(48893), t78799, uint32_t(1)); }); });
}
return undefined;
}
// P15 150107
Value w5198(const Call& c) { (void)c;   const Value cx_42729 = c.fn->held_()[0]; const Value k_42728 = c.fn->held_()[1]; const Value cy_42730 = c.fn->held_()[2];  Value X_42744 = c[0]; Value Y_42745 = c[1]; 
return listed({add(cx_42729, Value((num(X_42744) * num(k_42728)))), Value((num(cy_42730) - (num(Y_42745) * num(k_42728))))});
}
// function 150164
Value w5210(const Call& c) { (void)c;   const Value x_42768 = c.fn->held_()[0]; const Value o_42796 = c.fn->held_()[1]; const Value cx_42771 = c.fn->held_()[2]; const Value k_42770 = c.fn->held_()[3]; const Value cy_42772 = c.fn->held_()[4];  const Value t79605 = listOf(c[0]); Value a2_42800 = element(t79605, 0.0); Value b_42801 = element(t79605, 1.0); Value i_42802 = c[1]; 
return ({ const Value t79606 = x_42768; const Value t79607 = element(t79606, (truthy(i_42802) ? TX(116) : TX(117))); ({ Arr* t79608 = array(1); spread(t79608, ({ Value t79609 = add(a2_42800, o_42796); f5208(t79609, Value((num(b_42801) - num(o_42796))), cx_42771, k_42770, cy_42772); })); const Value t79608r = call(t79607, t79606, t79608->a, uint32_t(t79608->n)); keep(t79608); t79608r; }); });
}
// function 158700
Value w5315(const Call& c) { (void)c;   const Value x_43306 = c.fn->held_()[0];  Value q2_43342 = c[0]; 
return get(({ const Value t80609 = x_43306; ({ const Value t80610[] = {q2_43342}; invoke(t80609, NM(28), SITE(50104), t80610, uint32_t(1)); }); }), NM(29), SITE(50105));
}
// trace3 158857
Value f5323(Value c2_43383, double n3_43384) { if (missing(n3_43384)) n3_43384 = 72.0; 
double d_43385 = (num(get(c2_43383, NM(59), SITE(50199))) / n3_43384); Value P15_43386 = listed({listed({Value(0.0), Value(0.0)})});
double a2_43387 = 0.0; double X_43388 = 0.0; double Y_43389 = 0.0;
{ double i_43395 = 0.0;
for (; (i_43395 < n3_43384); (i_43395 = (i_43395 + 1.0))) {
{
{ double k_43396 = 0.0;
for (; (k_43396 < 4.0); (k_43396 = (k_43396 + 1.0))) {
{
(void)(a2_43387 = ({ double t80695 = a2_43387; (t80695 + ((num(get(({ const Value t80691 = c2_43383; ({ const Value t80692[] = {({ Value t80694 = get(c2_43383, NM(78), SITE(50200)); add(t80694, Value((({ double t80693 = i_43395; (t80693 + ((k_43396 + 0.5) / 4.0)); }) * d_43385))); })}; invoke(t80691, NM(54), SITE(50201), t80692, uint32_t(1)); }); }), NM(522), SITE(50202))) * d_43385) / 4.0)); }));
(void)(X_43388 = ({ double t80696 = X_43388; (t80696 + ((std::sin(a2_43387) * d_43385) / 4.0)); }));
(void)(Y_43389 = ({ double t80697 = Y_43389; (t80697 - ((std::cos(a2_43387) * d_43385) / 4.0)); }));
}
} }
(void)({ const Value t80698 = P15_43386; ({ const Value t80699[] = {listed({Value(X_43388), Value(Y_43389)})}; invoke(t80698, NM(2), SITE(50203), t80699, uint32_t(1)); }); });
}
} }
Value best2_43390 = null;
{ double k_43397 = 0.0;
for (; (k_43397 < 12.0); (k_43397 = (k_43397 + 1.0))) {
{
double u_43398 = ((k_43397 * M_PI) / 12.0); double cs2_43399 = std::cos(u_43398); double sn_43400 = std::sin(u_43398); Value Q6_43401 = ({ const Value t80701 = P15_43386; ({ const Value t80702[] = {Value(function(w5324, "", 1, {Value(cs2_43399), Value(sn_43400)}, 2))}; invoke(t80701, NM(16), SITE(50204), t80702, uint32_t(1)); }); }); Value xs_43402 = ({ const Value t80703 = Q6_43401; ({ const Value t80704[] = {Value(function(w5325, "", 1, {}, 2))}; invoke(t80703, NM(16), SITE(50205), t80704, uint32_t(1)); }); }); Value ys_43403 = ({ const Value t80705 = Q6_43401; ({ const Value t80706[] = {Value(function(w5326, "", 1, {}, 2))}; invoke(t80705, NM(16), SITE(50206), t80706, uint32_t(1)); }); }); double w_43404 = ({ Value t80711 = ({ const Value t80707 = global(NM(14), SITE(50207)); ({ Arr* t80708 = array(1); spread(t80708, xs_43402); const Value t80708r = invoke(t80707, NM(251), SITE(50208), t80708->a, uint32_t(t80708->n)); keep(t80708); t80708r; }); }); (num(t80711) - num(({ const Value t80709 = global(NM(14), SITE(50209)); ({ Arr* t80710 = array(1); spread(t80710, xs_43402); const Value t80710r = invoke(t80709, NM(252), SITE(50210), t80710->a, uint32_t(t80710->n)); keep(t80710); t80710r; }); }))); }); double h4_43405 = ({ Value t80716 = ({ const Value t80712 = global(NM(14), SITE(50211)); ({ Arr* t80713 = array(1); spread(t80713, ys_43403); const Value t80713r = invoke(t80712, NM(251), SITE(50212), t80713->a, uint32_t(t80713->n)); keep(t80713); t80713r; }); }); (num(t80716) - num(({ const Value t80714 = global(NM(14), SITE(50213)); ({ Arr* t80715 = array(1); spread(t80715, ys_43403); const Value t80715r = invoke(t80714, NM(252), SITE(50214), t80715->a, uint32_t(t80715->n)); keep(t80715); t80715r; }); }))); }); double f3_43406 = Jmin((92.0 / Jmax(w_43404, 1.0)), (40.0 / Jmax(h4_43405, 1.0)));
if ((!truthy(best2_43390) || less(Value(f3_43406), get(best2_43390, NM(202), SITE(50215)), 1))) {
(void)(best2_43390 = made(SHAPE(787), {Value(f3_43406), Q6_43401, ({ const Value t80717 = global(NM(14), SITE(50216)); ({ Arr* t80718 = array(1); spread(t80718, xs_43402); const Value t80718r = invoke(t80717, NM(252), SITE(50217), t80718->a, uint32_t(t80718->n)); keep(t80718); t80718r; }); }), ({ const Value t80719 = global(NM(14), SITE(50218)); ({ Arr* t80720 = array(1); spread(t80720, ys_43403); const Value t80720r = invoke(t80719, NM(252), SITE(50219), t80720->a, uint32_t(t80720->n)); keep(t80720); t80720r; }); }), Value(w_43404), Value(h4_43405)}));
}
}
} }
Value b_43391 = best2_43390; double flip4_43392 = (({ Value t80721 = element(element(get(b_43391, NM(1216), SITE(50220)), 0.0), 0.0); less(t80721, element(element(get(b_43391, NM(1216), SITE(50221)), n3_43384), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_43393 = ({ const Value t80722 = get(b_43391, NM(1216), SITE(50222)); ({ const Value t80723[] = {Value(function(w5327, "", 1, {Value(flip4_43392), b_43391}, 2))}; invoke(t80722, NM(16), SITE(50223), t80723, uint32_t(1)); }); }); Value H6_43394 = ({ const Value t80724 = global(NM(175), SITE(50224)); ({ const Value t80725[] = {({ const Value t80726 = get(c2_43383, NM(150), SITE(50225)); ({ const Value t80727[] = {get(c2_43383, NM(78), SITE(50226)), ({ Value t80728 = get(c2_43383, NM(78), SITE(50227)); add(t80728, get(c2_43383, NM(59), SITE(50228))); }), Value(48.0)}; invoke(t80726, NM(443), SITE(50229), t80727, uint32_t(3)); }); })}; invoke(t80724, NM(131), SITE(50230), t80725, uint32_t(1)); }); });
return made(SHAPE(788), {pts3_43393, H6_43394});
}
// page4 165064
Value f5396(Value s2_43920, Value arg_43921, Box* own9_43754, Value K2_43740, Box* ours3_43764, Box* cap5_43771, Box* sec7_43776, Box* par_43777, Box* ch2_43760, Box* go4_43761, Box* money2_43773, Box* stamp3_43753, Box* low9_43772, Box* HANDS3_43742, Box* ready7_43755, Box* cond2_43762, Box* round53_43774, Box* clamp63_43775, Box* needs2_43778, Box* GEAR2_43744, Box* die2_43759) { Globals& G = *now_; 
const Value t81525 = listOf(({ const Value t81523 = Value(toStr(arg_43921)); ({ const Value t81524[] = {TX(129)}; invoke(t81523, NM(20), SITE(51009), t81524, uint32_t(1)); }); })); Value id_43922 = element(t81525, 0.0); Value key7_43923 = element(t81525, 1.0); Value c2_43924 = ({ const Value t81526[] = {s2_43920, id_43922}; call(own9_43754->v, undefined, t81526, uint32_t(2)); });
if (!truthy(c2_43924)) {
return null;
}
Value base11_43925 = made(SHAPE(816), {TX(1467), Value(1.0), get(c2_43924, NM(141), SITE(51010)), ({ const Value t81527 = K2_43740; ({ const Value t81528[] = {c2_43924}; invoke(t81527, NM(2131), SITE(51011), t81528, uint32_t(1)); }); }), listed({TX(227), get(c2_43924, NM(50), SITE(51012))}), TX(3049), ({ const Value t81529[] = {get(c2_43924, NM(141), SITE(51013))}; call(ours3_43764->v, undefined, t81529, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t81533 = get(c2_43924, NM(487), SITE(51014)); !truthy(t81533) ? t81533 : Value(equal(({ Value t81531; t81531 = ({ const Value t81532 = get(c2_43924, NM(2092), SITE(51015)); if (t81532.none()) goto L81530; get(t81532, NM(116), SITE(51016)); }); L81530: t81531; }), TX(2982))); }))) {
return f5407(s2_43920, c2_43924, base11_43925, stamp3_43753, ch2_43760, low9_43772, HANDS3_43742, sec7_43776, par_43777, round53_43774, money2_43773, clamp63_43775);
}
if (truthy(({ const Value t81537 = ({ const Value t81535 = ({ const Value t81534 = key7_43923; !truthy(t81534) ? t81534 : element(G.KITS_126, key7_43923); }); !truthy(t81535) ? t81535 : element(f5420(s2_43920), key7_43923); }); !truthy(t81537) ? t81537 : Value(({ Value t81536 = get(c2_43924, NM(141), SITE(51017)); equal(t81536, get(element(G.KITS_126, key7_43923), NM(6), SITE(51018))); })); }))) {
return f5401(s2_43920, c2_43924, key7_43923, base11_43925, ready7_43755, ch2_43760, cap5_43771, cond2_43762, ours3_43764, sec7_43776, par_43777, money2_43773, stamp3_43753, needs2_43778, K2_43740, GEAR2_43744);
}
if (truthy(({ const Value t81539 = ({ const Value t81538 = key7_43923; !truthy(t81538) ? t81538 : element(G.DOOMED_127, key7_43923); }); !truthy(t81539) ? t81539 : Value(equal(f5428(s2_43920, c2_43924, die2_43759), key7_43923)); }))) {
return f5411(s2_43920, c2_43924, key7_43923, base11_43925, HANDS3_43742, ch2_43760, stamp3_43753);
}
if (truthy(({ const Value t81541 = ({ const Value t81540 = get(c2_43924, NM(87), SITE(51019)); !truthy(t81540) ? t81540 : get(c2_43924, NM(487), SITE(51020)); }); !truthy(t81541) ? t81541 : Value(!truthy(get(c2_43924, NM(2105), SITE(51021)))); }))) {
{
Value k_43929 = get(get(c2_43924, NM(487), SITE(51022)), NM(164), SITE(51023));
return ({ Obj* t81542 = object(4); copyInto(t81542, base11_43925); t81542->put(NM(39), glue({({ const Value t81543[] = {get(element(G.KITS_126, k_43929), NM(101), SITE(51024))}; call(cap5_43771->v, undefined, t81543, uint32_t(1)); }), TX(3052), ({ const Value t81544[] = {get(element(G.KITS_126, k_43929), NM(1269), SITE(51025))}; call(cap5_43771->v, undefined, t81544, uint32_t(1)); }), TX(3053)})); t81542->put(NM(1965), listed({listed({TX(3054), glue({({ const Value t81545[] = {({ const Value t81546[] = {get(element(G.KITS_126, k_43929), NM(6), SITE(51026))}; call(par_43777->v, undefined, t81546, uint32_t(1)); })}; call(sec7_43776->v, undefined, t81545, uint32_t(1)); }), TX(2810)})}), listed({TX(3055), glue({({ const Value t81547[] = {({ const Value t81548[] = {get(c2_43924, NM(141), SITE(51027))}; call(par_43777->v, undefined, t81548, uint32_t(1)); })}; call(sec7_43776->v, undefined, t81547, uint32_t(1)); }), TX(2810)})})})); t81542->put(NM(2130), listed({made(SHAPE(817), {TX(3056), TX(3057), listed({({ const Value t81549[] = {TX(3058), listed({TX(3059), get(c2_43924, NM(50), SITE(51028))}), made(SHAPE(818), {Value(G.GASKETS_5401), Value(3.0), Value(1.0), glue({({ const Value t81550[] = {get(element(G.KITS_126, k_43929), NM(101), SITE(51029))}; call(cap5_43771->v, undefined, t81550, uint32_t(1)); }), TX(3060)}), (!truthy(f5417(s2_43920, c2_43924, stamp3_43753)) ? TX(3048) : (truthy(get(c2_43924, NM(2133), SITE(51031))) ? TX(3061) : (less(lengthOf(f5413(s2_43920), SITE(51030)), Value(1.0), 1) ? TX(3062) : TX(2))))})}; call(ch2_43760->v, undefined, t81549, uint32_t(3)); })})})})); Value{t81542}; });
}
}
Value l_43926 = ({ const Value t81553 = ({ const Value t81551 = global(NM(51), SITE(51032)); ({ const Value t81552[] = {G.KITS_126}; invoke(t81551, NM(479), SITE(51033), t81552, uint32_t(1)); }); }); ({ const Value t81554[] = {Value(function(w5397, "", 1, {c2_43924}, 2))}; invoke(t81553, NM(53), SITE(51034), t81554, uint32_t(1)); }); }); Value g_43927 = get(base11_43925, NM(2130), SITE(51035)); Value d_43928 = f5428(s2_43920, c2_43924, die2_43759);
for (Walk t81555(l_43926); t81555.next();) { Value k_43931 = t81555.now();
if (truthy(element(f5420(s2_43920), k_43931))) {
{
Value q2_43932 = element(G.KITS_126, k_43931); Value from3_43933 = ({ const Value t81560 = ({ const Value t81558 = ({ const Value t81556 = global(NM(51), SITE(51036)); ({ const Value t81557[] = {get(q2_43932, NM(131), SITE(51037))}; invoke(t81556, NM(1374), SITE(51038), t81557, uint32_t(1)); }); }); ({ const Value t81559[] = {Value(function(w5398, "", 1, {}, 2))}; invoke(t81558, NM(53), SITE(51039), t81559, uint32_t(1)); }); }); ({ const Value t81561[] = {Value(function(w5399, "", 1, {}, 2))}; invoke(t81560, NM(16), SITE(51040), t81561, uint32_t(1)); }); });
(void)({ const Value t81562 = g_43927; ({ const Value t81563[] = {made(SHAPE(817), {get(q2_43932, NM(65), SITE(51041)), get(q2_43932, NM(39), SITE(51042)), listed({({ const Value t81564[] = {TX(3063), listed({TX(1467), glue({get(c2_43924, NM(50), SITE(51043)), TX(129), k_43931})}), made(SHAPE(819), {glue({TX(3064), f5475(({ const Value t81565[] = {k_43931}; call(G.eveningsOf_5404, undefined, t81565, uint32_t(1)); })), TX(3065), ({ const Value t81566[] = {({ Value t81570 = ({ const Value t81567[] = {k_43931}; call(G.partsOf2_5403, undefined, t81567, uint32_t(1)); }); add(t81570, ({ const Value t81568 = global(NM(14), SITE(51044)); ({ Arr* t81569 = array(1); spread(t81569, from3_43933); const Value t81569r = invoke(t81568, NM(252), SITE(51045), t81569->a, uint32_t(t81569->n)); keep(t81569); t81569r; }); })); })}; call(money2_43773->v, undefined, t81566, uint32_t(1)); }), TX(3066), ({ const Value t81571[] = {({ Value t81575 = ({ const Value t81572[] = {k_43931}; call(G.partsOf2_5403, undefined, t81572, uint32_t(1)); }); add(t81575, ({ const Value t81573 = global(NM(14), SITE(51046)); ({ Arr* t81574 = array(1); spread(t81574, from3_43933); const Value t81574r = invoke(t81573, NM(251), SITE(51047), t81574->a, uint32_t(t81574->n)); keep(t81574); t81574r; }); })); })}; call(money2_43773->v, undefined, t81571, uint32_t(1)); }), TX(2852)})})}; call(go4_43761->v, undefined, t81564, uint32_t(3)); })})})}; invoke(t81562, NM(2), SITE(51048), t81563, uint32_t(1)); }); });
}
}
}
if (truthy(d_43928)) {
{
Value D10_43936 = element(G.DOOMED_127, d_43928); Value x_43937 = get(get(s2_43920, NM(2102), SITE(51049)), NM(2105), SITE(51050)); bool struck_43938 = (!!truthy(x_43937) && !equal(get(x_43937, NM(1600), SITE(51051)), TX(64)));
(void)({ const Value t81576 = g_43927; ({ const Value t81577[] = {made(SHAPE(820), {get(D10_43936, NM(65), SITE(51052)), Value(struck_43938), (struck_43938 ? TX(3067) : get(D10_43936, NM(556), SITE(51053))), listed({({ const Value t81578[] = {(struck_43938 ? TX(3068) : TX(3069)), listed({TX(1467), glue({get(c2_43924, NM(50), SITE(51054)), TX(129), d_43928})})}; call(go4_43761->v, undefined, t81578, uint32_t(2)); })})})}; invoke(t81576, NM(2), SITE(51055), t81577, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t81579 = l_43926; ({ const Value t81580[] = {Value(function(w5400, "", 1, {s2_43920}, 2))}; invoke(t81579, NM(56), SITE(51056), t81580, uint32_t(1)); }); }))) {
(void)({ const Value t81581 = g_43927; ({ const Value t81582[] = {made(SHAPE(817), {(truthy(({ const Value t81583 = f5420(s2_43920); !truthy(t81583) ? t81583 : lengthOf(g_43927, SITE(51057)); })) ? TX(3070) : TX(3071)), TX(3072), listed({({ const Value t81584[] = {TX(3073), listed({TX(3074), get(c2_43924, NM(50), SITE(51058))}), made(SHAPE(821), {Value(1.0), TX(3075)})}; call(ch2_43760->v, undefined, t81584, uint32_t(3)); })})})}; invoke(t81581, NM(2), SITE(51059), t81582, uint32_t(1)); }); });
}
return ({ Obj* t81585 = object(2); copyInto(t81585, base11_43925); t81585->put(NM(39), (truthy(lengthOf(g_43927, SITE(51060))) ? TX(3076) : TX(3077))); Value{t81585}; });
}
Value w5396(const Call& c) { (void)c; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_43740 = c.fn->held_()[1]; Box* ours3_43764 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_43776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_43777 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_43761 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_43773 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_43772 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_43742 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_43755 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_43762 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_43774 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp63_43775 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_43778 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_43744 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_43759 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5396(c[0], c[1], own9_43754, K2_43740, ours3_43764, cap5_43771, sec7_43776, par_43777, ch2_43760, go4_43761, money2_43773, stamp3_43753, low9_43772, HANDS3_43742, ready7_43755, cond2_43762, round53_43774, clamp63_43775, needs2_43778, GEAR2_43744, die2_43759)); }
// mine6 164775
Value f5443(Value x_44052, Box* FAULTS2_43743) { 
return ({ const Value t81887 = listed({TX(2990), TX(2991)}); ({ const Value t81888[] = {get(element(FAULTS2_43743->v, get(x_44052, NM(202), SITE(51380))), NM(1895), SITE(51381))}; invoke(t81887, NM(306), SITE(51382), t81888, uint32_t(1)); }); });
}
Value w5443(const Call& c) { (void)c; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5443(c[0], FAULTS2_43743)); }
// function 164777
Value w5444(const Call& c) { (void)c;   const Value mine6_44051 = c.fn->held_()[0]; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_44053 = c[0]; 
return Value(!truthy(f5443(x_44053, FAULTS2_43743)));
}
// function 168642
Value w5706(const Call& c) { (void)c;     Value x_44948 = c[0]; 
return get(x_44948, NM(146), SITE(53812));
}
// function 168658
Value w5710(const Call& c) { (void)c;   const Value q2_44927 = c.fn->held_()[0];  Value g_44955 = c[0]; 
return Value(!equal(g_44955, get(q2_44927, NM(266), SITE(53820))));
}
// function 169170
Value w5748(const Call& c) { (void)c;     Value x_45137 = c[0]; 
return ({ const Value t85467 = regex(TX(3779), ""); ({ const Value t85468[] = {x_45137}; invoke(t85467, NM(231), SITE(54848), t85468, uint32_t(1)); }); });
}
// seasonEnd 169305
Value f5763(Value s2_45194) { Globals& G = *now_; 
Value o_45195 = made(SHAPE(943), {get(s2_45194, NM(438), SITE(55028)), Value(array()), get(s2_45194, NM(2123), SITE(55029)), Value(array())});
for (Walk t85657(({ const Value t85658 = global(NM(51), SITE(55030)); ({ const Value t85659[] = {G.CLASSES_5499}; invoke(t85658, NM(479), SITE(55031), t85659, uint32_t(1)); }); })); t85657.next();) { Value c2_45197 = t85657.now();
{
Value l_45198 = f5605(s2_45194, c2_45197); Value k_45199 = ({ const Value t85660 = l_45198; ({ const Value t85661[] = {Value(function(w5764, "", 1, {}, 2))}; invoke(t85660, NM(480), SITE(55032), t85661, uint32_t(1)); }); });
if ((less(k_45199, Value(0.0), 3) && less(get(element(l_45198, k_45199), NM(2235), SITE(55033)), Value(16.0), 1))) {
{
(void)({ const Value t85662 = get(o_45195, NM(2343), SITE(55034)); ({ const Value t85663[] = {made(SHAPE(944), {c2_45197, lengthOf(({ const Value t85667 = ({ const Value t85664 = global(NM(51), SITE(55035)); ({ const Value t85665[] = {({ const Value t85666 = get(element(get(s2_45194, NM(2235), SITE(55036)), c2_45197), NM(2259), SITE(55037)); truthy(t85666) ? t85666 : Value(object()); })}; invoke(t85664, NM(1374), SITE(55038), t85665, uint32_t(1)); }); }); ({ const Value t85668[] = {global(NM(540), SITE(55039))}; invoke(t85667, NM(53), SITE(55040), t85668, uint32_t(1)); }); }), SITE(55041)), add(k_45199, Value(1.0)), get(element(l_45198, k_45199), NM(2235), SITE(55042)), get(element(l_45198, 0.0), NM(65), SITE(55043))})}; invoke(t85662, NM(2), SITE(55044), t85663, uint32_t(1)); }); });
if (equal(k_45199, Value(0.0))) {
{
(void)({ const Value t85669 = get(o_45195, NM(82), SITE(55045)); ({ const Value t85670[] = {c2_45197}; invoke(t85669, NM(2), SITE(55046), t85670, uint32_t(1)); }); });
(void)({ const Value t85671 = get(s2_45194, NM(2240), SITE(55047)); ({ const Value t85672[] = {made(SHAPE(945), {get(s2_45194, NM(438), SITE(55048)), c2_45197})}; invoke(t85671, NM(2), SITE(55049), t85672, uint32_t(1)); }); });
if (!equal(c2_45197, TX(3858))) {
(void)({ Value t85676 = ({ const Value t85674 = get(s2_45194, NM(2102), SITE(55053)); Value t85673 = get(t85674, NM(614), SITE(55051)); if (!truthy(t85673)) { t85673 = Value(object()); set(t85674, NM(614), t85673, SITE(55052)); } t85673; }); ({ const Value t85675 = get(s2_45194, NM(438), SITE(55050)); put(t85676, c2_45197, t85675); t85675; }); });
}
(void)({ const Value t85677[] = {s2_45194, Value(10.0)}; call(G.known3_5533, undefined, t85677, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5500, k_45199))) {
(void)({ const Value t85681 = ({ Value t85680 = ({ const Value t85678 = get(o_45195, NM(2345), SITE(55054)); truthy(t85678) ? t85678 : Value(0.0); }); add(t85680, f5590(s2_45194, Value(({ Value t85679 = get(element(G.CLASSES_5499, c2_45197), NM(82), SITE(55055)); (num(t85679) * num(element(G.FUND_5500, k_45199))); })), TX(3315), Value(false))); }); set(o_45195, NM(2345), t85681, SITE(55056)); t85681; });
}
}
}
}
}
(void)({ const Value t85685 = ({ const Value t85684 = ({ const Value t85682 = get(o_45195, NM(82), SITE(55057)); ({ const Value t85683[] = {TX(3858)}; invoke(t85682, NM(306), SITE(55058), t85683, uint32_t(1)); }); }); !truthy(t85684) ? t85684 : Value(!truthy(get(get(s2_45194, NM(2102), SITE(55059)), NM(1919), SITE(55060)))); }); set(o_45195, NM(2346), t85685, SITE(55061)); t85685; });
if (truthy(get(o_45195, NM(2346), SITE(55062)))) {
(void)({ Value t85687 = get(s2_45194, NM(2102), SITE(55064)); ({ const Value t85686 = get(s2_45194, NM(438), SITE(55063)); set(t85687, NM(1919), t85686, SITE(55065)); t85686; }); });
}
(void)({ const Value t85690 = (truthy(lengthOf(get(o_45195, NM(2343), SITE(55068)), SITE(55069))) ? ({ const Value t85688 = get(o_45195, NM(2343), SITE(55066)); ({ const Value t85689[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t85688, NM(16), SITE(55067), t85689, uint32_t(1)); }); }) : listed({TX(3859)})); set(o_45195, NM(276), t85690, SITE(55070)); t85690; });
Value main_45196 = ({ const Value t85691 = get(o_45195, NM(2343), SITE(55071)); ({ const Value t85692[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t85691, NM(53), SITE(55072), t85692, uint32_t(1)); }); });
for (Walk t85693((truthy(lengthOf(main_45196, SITE(55075))) ? main_45196 : ({ const Value t85694 = get(o_45195, NM(2343), SITE(55073)); ({ const Value t85695[] = {Value(0.0), Value(1.0)}; invoke(t85694, NM(232), SITE(55074), t85695, uint32_t(2)); }); }))); t85693.next();) { Value p_45203 = t85693.now();
(void)({ const Value t85696[] = {s2_45194, glue({TX(3860), (equal(get(p_45203, NM(1098), SITE(55082)), Value(1.0)) ? glue({get(({ Value t85697 = G.CLASSES_5499; element(t85697, get(p_45203, NM(2258), SITE(55076))); }), NM(65), SITE(55077)), TX(3861)}) : glue({({ const Value t85698[] = {({ const Value t85699[] = {get(p_45203, NM(1098), SITE(55078))}; call(G.nth_5684, undefined, t85699, uint32_t(1)); })}; call(G.cap3_5526, undefined, t85698, uint32_t(1)); }), TX(3752), get(({ Value t85700 = G.CLASSES_5499; element(t85700, get(p_45203, NM(2258), SITE(55079))); }), NM(65), SITE(55080)), TX(3001), get(p_45203, NM(495), SITE(55081)), TX(3862)}))}), (equal(get(p_45203, NM(1098), SITE(55083)), Value(1.0)) ? TX(3024) : TX(2))}; call(G.note_5529, undefined, t85696, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_45195, NM(2343), SITE(55084)), SITE(55085)))) {
(void)({ const Value t85701[] = {s2_45194, TX(3863)}; call(G.note_5529, undefined, t85701, uint32_t(2)); });
}
if (truthy(get(o_45195, NM(2346), SITE(55086)))) {
(void)({ const Value t85702[] = {s2_45194, TX(3864), TX(3024)}; call(G.note_5529, undefined, t85702, uint32_t(3)); });
}
if (f5767(s2_45194, o_45195)) {
(void)({ const Value t85703 = get(o_45195, NM(276), SITE(55087)); ({ const Value t85704[] = {glue({TX(3865), ({ const Value t85705[] = {Value(33.0)}; call(G.carName_5469, undefined, t85705, uint32_t(1)); }), TX(3866)})}; invoke(t85703, NM(2), SITE(55088), t85704, uint32_t(1)); }); });
}
(void)({ const Value t85706 = o_45195; set(s2_45194, NM(520), t85706, SITE(55089)); t85706; });
return undefined;
}
// function 169509
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_45244 = c.fn->held_()[0];  Value d_45295 = c[0]; 
return lengthOf(({ const Value t86097[] = {car3_45244, d_45295}; call(G.lastRuns_5559, undefined, t86097, uint32_t(2)); }), SITE(55440));
}
// function 169528
Value w5819(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45307 = c.fn->held_()[0];  Value c2_45311 = c[0]; 
return ({ const Value t86153[] = {s2_45307, c2_45311}; call(G.ready6_5564, undefined, t86153, uint32_t(2)); });
}
// function 170414
Value w5843(const Call& c) { Globals& G = *now_; (void)c;   const Value w_45406 = c.fn->held_()[0]; const Value h4_45407 = c.fn->held_()[1]; const Value lo_45416 = c.fn->held_()[2]; const Value up6_45415 = c.fn->held_()[3]; const Value d_45411 = c.fn->held_()[4]; const Value wet7_45413 = c.fn->held_()[5]; const Value t_45409 = c.fn->held_()[6]; const Value where_45410 = c.fn->held_()[7]; const double g_45418 = num(c.fn->held_()[8]); const Value dim15_45417 = c.fn->held_()[9]; const Value s2_45408 = c.fn->held_()[10];  Value p2_45424 = c[0]; 
(void)({ const Value t86437 = p2_45424; ({ const Value t86438[] = {Value(0.0), Value(0.0), w_45406, h4_45407, ({ const Value t86439 = p2_45424; ({ const Value t86440[] = {Value(0.0), Value(0.0), Value(0.0), h4_45407, listed({Value(0.0), ({ const Value t86441[] = {lo_45416}; call(G.css9_5737, undefined, t86441, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t86442[] = {up6_45415}; call(G.css9_5737, undefined, t86442, uint32_t(1)); })})}; invoke(t86439, NM(266), SITE(55694), t86440, uint32_t(6)); }); }), Value(0.0)}; invoke(t86437, NM(158), SITE(55695), t86438, uint32_t(6)); }); });
if ((less(d_45411, Value(0.35), 0) && !truthy(wet7_45413))) {
{ double n3_45425 = 0.0;
for (; (n3_45425 < 9.0); (n3_45425 = (n3_45425 + 1.0))) {
(void)({ const Value t86444 = p2_45424; ({ const Value t86445[] = {Value(((Jmod((n3_45425 * 37.0), 100.0) / 100.0) * num(w_45406))), Value((num(h4_45407) * (0.55 + (Jmod((n3_45425 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4048), Value(({ double t86447 = ((0.35 - num(d_45411)) * 2.0); (t86447 * (0.6 + (0.4 * std::sin(({ double t86446 = (num(t_45409) * 2.0); (t86446 + n3_45425); }))))); })), TX(22)}), Value(0.0)}; invoke(t86444, NM(158), SITE(55696), t86445, uint32_t(6)); }); });
} }
}
{ double n3_45426 = 0.0;
for (; (n3_45426 < 3.0); (n3_45426 = (n3_45426 + 1.0))) {
{
double a2_45427 = ((Jmod(({ double t86450 = (n3_45426 * 0.41); (t86450 + ({ double t86449 = (num(t_45409) * 0.006); (t86449 * (1.0 + (n3_45426 * 0.3))); })); }), 1.4) - 0.2) * num(w_45406));
for (Walk t86451(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t86451.next();) { const Value t86452 = listOf(t86451.now()); Value x_45428 = element(t86452, 0.0); Value y_45429 = element(t86452, 1.0); Value r_45430 = element(t86452, 2.0);
(void)({ const Value t86453 = p2_45424; ({ const Value t86454[] = {add(Value(a2_45427), x_45428), add(Value((num(h4_45407) * (0.78 - (n3_45426 * 0.1)))), y_45429), r_45430, Value((num(r_45430) * 0.45)), ({ const Value t86455[] = {({ const Value t86456[] = {lo_45416, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_45411)))}; call(G.mixc14_5736, undefined, t86456, uint32_t(3)); }), Value(0.55)}; call(G.css9_5737, undefined, t86455, uint32_t(2)); }), Value(0.0)}; invoke(t86453, NM(247), SITE(55697), t86454, uint32_t(6)); }); });
}
}
} }
if (equal(where_45410, TX(3085))) {
{
(void)({ const Value t86457 = p2_45424; ({ const Value t86458[] = {glue({TX(264), Value((num(w_45406) * 0.62)), TX(235), Value(g_45418), TX(1733), Value((num(h4_45407) * 0.55)), TX(2035), Value((num(w_45406) * 0.8)), TX(235), Value((num(h4_45407) * 0.7)), TX(2035), w_45406, TX(235), Value((num(h4_45407) * 0.56)), TX(1733), Value(g_45418), TX(3972)}), f5841(listed({Value(120.0), Value(84.0), Value(70.0)}), d_45411), Value(0.0)}; invoke(t86457, NM(248), SITE(55698), t86458, uint32_t(3)); }); });
(void)({ const Value t86459 = p2_45424; ({ const Value t86460[] = {Value((num(w_45406) * 0.74)), Value((num(h4_45407) * 0.36)), Value(0.1), Value(0.12), (less(d_45411, Value(0.4), 0) ? TX(4049) : f5841(listed({Value(70.0), Value(80.0), Value(88.0)}), d_45411)), Value(0.0)}; invoke(t86459, NM(158), SITE(55699), t86460, uint32_t(6)); }); });
(void)({ const Value t86461 = p2_45424; ({ const Value t86462[] = {glue({TX(264), Value((num(w_45406) * 0.2)), TX(235), Value(g_45418), TX(480), Value((num(w_45406) * 0.1)), TX(235), Value((num(h4_45407) * 0.5)), TX(235), Value(((num(w_45406) * 0.2) + (0.01 * std::sin(num(t_45409))))), TX(235), Value((num(h4_45407) * 0.82)), TX(480), Value((num(w_45406) * 0.3)), TX(235), Value((num(h4_45407) * 0.5)), TX(235), Value((num(w_45406) * 0.24)), TX(235), Value(g_45418), TX(3972)}), f5841(listed({Value(74.0), Value(98.0), Value(62.0)}), d_45411), Value(0.0)}; invoke(t86461, NM(248), SITE(55700), t86462, uint32_t(3)); }); });
{ double a2_45431 = 0.0;
for (; less(Value(a2_45431), w_45406, 0); (void)(a2_45431 = (a2_45431 + 0.075))) {
(void)({ const Value t86464 = p2_45424; ({ const Value t86465[] = {Value(a2_45431), Value((g_45418 - 0.02)), Value(0.062), Value(({ double t86466 = (num(h4_45407) * 0.2); (t86466 + (Jmod((a2_45431 * 40.0), 3.0) * 0.004)); })), f5841(listed({Value(128.0), Value(112.0), Value(92.0)}), d_45411), Value(0.0)}; invoke(t86464, NM(158), SITE(55701), t86465, uint32_t(6)); }); });
} }
(void)({ const Value t86467 = p2_45424; ({ const Value t86468[] = {Value(0.0), Value(0.0), w_45406, Value(g_45418), f5841(listed({Value(126.0), Value(120.0), Value(108.0)}), d_45411), Value(0.0)}; invoke(t86467, NM(158), SITE(55702), t86468, uint32_t(6)); }); });
if (!equal(get(s2_45408, NM(1420), SITE(55703)), Value(false))) {
(void)f5845(p2_45424, g_45418, equal(get(s2_45408, NM(1420), SITE(55704)), TX(2983)), dim15_45417);
}
if (truthy(get(s2_45408, NM(1550), SITE(55705)))) {
(void)({ const Value t86469[] = {p2_45424, Value((num(w_45406) * 0.6)), Value((g_45418 * 0.38)), Value(0.135), get(s2_45408, NM(1550), SITE(55706)), get(s2_45408, NM(1097), SITE(55707))}; call(G.wreck_7967, undefined, t86469, uint32_t(6)); });
}
if ((!equal(get(s2_45408, NM(1420), SITE(55708)), Value(false)) && less(d_45411, Value(0.35), 0))) {
(void)({ const Value t86470 = p2_45424; ({ const Value t86471[] = {Value(0.2), Value((g_45418 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t86470, NM(240), SITE(55709), t86471, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t86472(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t86472.next();) { const Value t86473 = listOf(t86472.now()); Value a2_45433 = element(t86473, 0.0); Value b_45434 = element(t86473, 1.0); Value z_45435 = element(t86473, 2.0);
{
(void)({ const Value t86474 = p2_45424; ({ const Value t86475[] = {Value((num(a2_45433) * num(w_45406))), Value(g_45418), Value((num(b_45434) * num(w_45406))), Value(((num(z_45435) * num(h4_45407)) - g_45418)), f5841(({ const Value t86477 = ({ Value t86476 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t86476, double(i32((num(a2_45433) * 4.0)) | i32(0.0))); }); truthy(t86477) ? t86477 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_45411), Value(0.0)}; invoke(t86474, NM(158), SITE(55710), t86475, uint32_t(6)); }); });
{ double y_45436 = (g_45418 + 0.07);
for (; ({ double t86479 = y_45436; (t86479 < ((num(z_45435) * num(h4_45407)) - 0.06)); }); (void)(y_45436 = (y_45436 + 0.12))) {
{ double u2_45437 = ((num(a2_45433) * num(w_45406)) + 0.04);
for (; ({ double t86481 = u2_45437; (t86481 < ((num(add(a2_45433, b_45434)) * num(w_45406)) - 0.05)); }); (void)(u2_45437 = (u2_45437 + 0.09))) {
(void)({ const Value t86482 = p2_45424; ({ const Value t86483[] = {Value(u2_45437), Value(y_45436), Value(0.04), Value(0.06), (truthy(({ const bool t86485 = less(d_45411, Value(0.45), 0); !t86485 ? Value(t86485) : Value(Jmod(double(i32(({ double t86484 = (u2_45437 * 97.0); (t86484 + (y_45436 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4049) : f5841(listed({Value(64.0), Value(76.0), Value(86.0)}), d_45411)), Value(0.0)}; invoke(t86482, NM(158), SITE(55711), t86483, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t86486 = p2_45424; ({ const Value t86487[] = {Value(0.0), Value(0.0), w_45406, Value(g_45418), f5841(listed({Value(92.0), Value(96.0), Value(98.0)}), d_45411), Value(0.0)}; invoke(t86486, NM(158), SITE(55712), t86487, uint32_t(6)); }); });
(void)({ const Value t86488 = p2_45424; ({ const Value t86489[] = {Value(0.0), Value((g_45418 - 0.012)), w_45406, Value(0.024), f5841(listed({Value(150.0), Value(150.0), Value(146.0)}), d_45411), Value(0.0)}; invoke(t86488, NM(158), SITE(55713), t86489, uint32_t(6)); }); });
double u_45432 = (Jmod(num(t_45409), 23.0) / 6.0);
if ((u_45432 < 1.0)) {
(void)({ const Value t86490 = p2_45424; ({ const Value t86491[] = {({ Value t86492 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t86492, Jmod(std::floor((num(t_45409) / 23.0)), 4.0)); }), ({ const Value t86493[] = {Value((-0.7)), add(w_45406, Value(0.2)), Value(u_45432)}; call(G.mix6_1881, undefined, t86493, uint32_t(3)); }), Value((g_45418 * 0.35)), Value(0.15), made(SHAPE(958), {Value(Jmod(std::floor((num(t_45409) / 23.0)), 2.0)), Value(1.0), Value(((-u_45432) * 50.0)), Value(less(d_45411, Value(0.4), 0))})}; invoke(t86490, NM(1099), SITE(55714), t86491, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t86495 = get(s2_45408, NM(125), SITE(55715)); !truthy(t86495) ? t86495 : Value(({ Value t86494 = get(get(s2_45408, NM(125), SITE(55716)), NM(153), SITE(55717)); !equal(t86494, ({ 0.0; undefined; })); })); }))) {
{
double u_45438 = ((num(t_45409) - num(get(get(s2_45408, NM(125), SITE(55718)), NM(153), SITE(55719)))) / 7.0);
if (((u_45438 > 0.0) && (u_45438 < 1.0))) {
(void)({ const Value t86496 = p2_45424; ({ const Value t86497[] = {get(get(s2_45408, NM(125), SITE(55720)), NM(141), SITE(55721)), ({ const Value t86498[] = {add(w_45406, Value(0.1)), Value((-0.8)), Value(u_45438)}; call(G.mix6_1881, undefined, t86498, uint32_t(3)); }), Value((g_45418 * 0.12)), Value(0.17), made(SHAPE(959), {({ const Value t86499 = get(get(s2_45408, NM(125), SITE(55722)), NM(1185), SITE(55723)); truthy(t86499) ? t86499 : Value(0.0); }), Value(1.0), Value((u_45438 * 40.0)), Value(1.0), Value(less(d_45411, Value(0.4), 0))})}; invoke(t86496, NM(1099), SITE(55724), t86497, uint32_t(5)); }); });
}
}
}
if (equal(wet7_45413, Value(1.0))) {
{ double n3_45439 = 0.0;
for (; (n3_45439 < 34.0); (n3_45439 = (n3_45439 + 1.0))) {
{
double a2_45440 = ((Jmod((n3_45439 * 61.0), 100.0) / 100.0) * num(w_45406)); double b_45441 = (num(h4_45407) - Jmod(({ double t86501 = ((Jmod((n3_45439 * 37.0), 100.0) / 100.0) * num(h4_45407)); (t86501 + (num(t_45409) * 2.6)); }), num(h4_45407)));
(void)({ const Value t86502 = p2_45424; ({ const Value t86503[] = {listed({listed({Value(a2_45440), Value(b_45441)}), listed({Value((a2_45440 - 0.008)), Value((b_45441 - 0.05))})}), TX(4050), Value(0.004)}; invoke(t86502, NM(204), SITE(55725), t86503, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_45413, Value(2.0))) {
{ double n3_45442 = 0.0;
for (; (n3_45442 < 34.0); (n3_45442 = (n3_45442 + 1.0))) {
{
double a2_45443 = Jmod(({ double t86506 = ((Jmod((n3_45442 * 61.0), 100.0) / 100.0) * num(w_45406)); (t86506 + (0.03 * std::sin(({ double t86505 = (num(t_45409) * 0.8); (t86505 + n3_45442); })))); }), num(w_45406)); double b_45444 = (num(h4_45407) - Jmod(({ double t86508 = ((Jmod((n3_45442 * 37.0), 100.0) / 100.0) * num(h4_45407)); (t86508 + ({ double t86507 = (num(t_45409) * 0.22); (t86507 * (1.0 + (Jmod(n3_45442, 3.0) * 0.2))); })); }), num(h4_45407)));
(void)({ const Value t86509 = p2_45424; ({ const Value t86510[] = {Value(a2_45443), Value(b_45444), Value(0.012), Value(0.012), TX(4051), Value(0.0)}; invoke(t86509, NM(158), SITE(55726), t86510, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_45413, Value(3.0))) {
(void)({ const Value t86511 = p2_45424; ({ const Value t86512[] = {Value(0.0), Value(0.0), w_45406, h4_45407, ({ const Value t86513[] = {({ const Value t86514[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_45411}; call(G.mixc14_5736, undefined, t86514, uint32_t(3)); }), Value(0.62)}; call(G.css9_5737, undefined, t86513, uint32_t(2)); }), Value(0.0)}; invoke(t86511, NM(158), SITE(55727), t86512, uint32_t(6)); }); });
}
if (equal(wet7_45413, Value(2.0))) {
(void)({ const Value t86515 = p2_45424; ({ const Value t86516[] = {Value(0.0), Value(0.0), w_45406, Value((g_45418 * 0.5)), f5841(listed({Value(232.0), Value(238.0), Value(242.0)}), d_45411), Value(0.0)}; invoke(t86515, NM(158), SITE(55728), t86516, uint32_t(6)); }); });
}
return undefined;
}
// function 171922
Value w5979(const Call& c) { (void)c;   const Value r_45942 = c.fn->held_()[0];  Value p3_45945 = c[0]; 
return ({ const Value t87530 = p3_45945; ({ const Value t87531[] = {Value((-0.006)), Value((num(r_45942) - 0.004)), Value(0.012), Value(0.014), TX(4258), Value(0.0)}; invoke(t87530, NM(158), SITE(56364), t87531, uint32_t(6)); }); });
}
// shedV10 174751
Value w6175(const Call& c) { Globals& G = *now_; (void)c;     const Value t89413 = c[0]; needObject(t89413); Value P15_46559 = get(t89413, NM(832), SITE(57343)); 
Value X_46560 = get(P15_46559, NM(160), SITE(57344)); Value r_46561 = ({ const Value t89414[] = {TX(3014), add(X_46560, Value(1.05))}; construct(G.Way2_5779, t89414, uint32_t(2)); }); Value z_46562 = ({ const Value t89415[] = {TX(3033), Value((num(X_46560) - 0.98))}; construct(G.Way2_5779, t89415, uint32_t(2)); }); Value y_46563 = ({ const Value t89416[] = {TX(3117), Value((num(X_46560) - 2.5))}; construct(G.Way2_5779, t89416, uint32_t(2)); });
(void)({ const Value t89427 = ({ const Value t89425 = ({ const Value t89423 = ({ const Value t89421 = ({ const Value t89419 = ({ const Value t89417 = r_46561; ({ const Value t89418[] = {Value((-1.0))}; invoke(t89417, NM(838), SITE(57345), t89418, uint32_t(1)); }); }); ({ const Value t89420[] = {TX(1113), Value(2.7)}; invoke(t89419, NM(1093), SITE(57346), t89420, uint32_t(2)); }); }); ({ const Value t89422[] = {TX(4208), Value(1.2), made(SHAPE(1009), {made(SHAPE(1010), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t89421, NM(1093), SITE(57347), t89422, uint32_t(3)); }); }); ({ const Value t89424[] = {TX(1279), Value(9.0)}; invoke(t89423, NM(1093), SITE(57348), t89424, uint32_t(2)); }); }); ({ const Value t89426[] = {TX(70), Value(9.0)}; invoke(t89425, NM(1093), SITE(57349), t89426, uint32_t(2)); }); }); invoke(t89427, NM(76), SITE(57350), nullptr, uint32_t(0)); });
(void)({ const Value t89438 = ({ const Value t89436 = ({ const Value t89434 = ({ const Value t89432 = ({ const Value t89430 = ({ const Value t89428 = z_46562; ({ const Value t89429[] = {Value((-1.0))}; invoke(t89428, NM(838), SITE(57351), t89429, uint32_t(1)); }); }); ({ const Value t89431[] = {TX(67), Value(2.4)}; invoke(t89430, NM(1093), SITE(57352), t89431, uint32_t(2)); }); }); ({ const Value t89433[] = {Value(1.0)}; invoke(t89432, NM(838), SITE(57353), t89433, uint32_t(1)); }); }); ({ const Value t89435[] = {TX(376), Value(2.2)}; invoke(t89434, NM(1093), SITE(57354), t89435, uint32_t(2)); }); }); ({ const Value t89437[] = {TX(828), Value(40.0)}; invoke(t89436, NM(1093), SITE(57355), t89437, uint32_t(2)); }); }); invoke(t89438, NM(76), SITE(57356), nullptr, uint32_t(0)); });
(void)({ const Value t89447 = ({ const Value t89445 = ({ const Value t89443 = ({ const Value t89441 = ({ const Value t89439 = y_46563; ({ const Value t89440[] = {Value((num(X_46560) - 1.86)), Value(0.9)}; invoke(t89439, NM(1089), SITE(57357), t89440, uint32_t(2)); }); }); ({ const Value t89442[] = {Value(1.0)}; invoke(t89441, NM(838), SITE(57358), t89442, uint32_t(1)); }); }); ({ const Value t89444[] = {TX(1113), Value(5.4)}; invoke(t89443, NM(1093), SITE(57359), t89444, uint32_t(2)); }); }); ({ const Value t89446[] = {TX(4634), Value(40.0)}; invoke(t89445, NM(1093), SITE(57360), t89446, uint32_t(2)); }); }); invoke(t89447, NM(76), SITE(57361), nullptr, uint32_t(0)); });
return made(SHAPE(1011), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6176, "view", 1, {X_46560}, 2)), listed({listed({Value(0.2), TX(3033), TX(4635)}), listed({Value(4.0), TX(3033), TX(4636)}), listed({Value(8.1), TX(3014), TX(4637)}), listed({Value(13.3), TX(3033), TX(4638)})}), listed({listed({Value(2.87), TX(980), Value(5.0)}), listed({Value(10.9), TX(1344)})}), Value(function(w6177, "at", 1, {z_46562, r_46561, y_46563, X_46560}, 0))});
}
// function 174786
Value w6186(const Call& c) { (void)c;   const Value X_46574 = c.fn->held_()[0];  Value p_46581 = c[0]; 
return ({ const Value t89530 = p_46581; ({ const Value t89531[] = {X_46574, Value(0.12), Value(function(w6187, "", 1, {}, 2))}; invoke(t89530, NM(419), SITE(57392), t89531, uint32_t(3)); }); });
}
// seizes 174957
Value f6221(Value c2_46663, Value d_46664) { 
const Value t89773 = c2_46663; needObject(t89773); Value P15_46665 = get(t89773, NM(832), SITE(57538)); Value G21_46666 = get(t89773, NM(468), SITE(57539)); Value X_46667 = add(get(G21_46666, NM(752), SITE(57540)), Value(0.42)); double dead2_46668 = 5.4; double x02_46669 = (num(get(G21_46666, NM(2093), SITE(57541))) - 0.52); double len3_46670 = 14.0; double mid5_46671 = (num(add(add(get(G21_46666, NM(703), SITE(57542)), X_46667), Value(1.05))) / 2.0);
return made(SHAPE(1020), {Value(len3_46670), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_46668), Value(function(w6222, "view", 1, {Value(x02_46669), Value(mid5_46671)}, 2)), listed({listed({Value(1.5), TX(3033), TX(4667)}), listed({Value(11.2), TX(3033), TX(4668)})}), listed({listed({Value(dead2_46668), TX(359), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4669), Value(0.0), Value(0.5), Value(len3_46670)})}), Value(function(w6223, "at", 1, {Value(dead2_46668), X_46667, G21_46666, d_46664, Value(x02_46669)}, 0))});
}
Value w6221(const Call& c) { (void)c;  return Value(f6221(c[0], c[1])); }
// function 175188
Value w6309(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46919 = c.fn->held_()[0]; const Value t_46929 = c.fn->held_()[1]; const double dx_46930 = num(c.fn->held_()[2]); const Value G21_46920 = c.fn->held_()[3]; const double hit3_46921 = num(c.fn->held_()[4]); const double q2_46934 = num(c.fn->held_()[5]);  Value p_46938 = c[0]; 
(void)({ const Value t90175[] = {p_46938, get(P15_46919, NM(367), SITE(57847)), f6304(t_46929, hit3_46921), Value(1.0)}; call(G.mesh_1972, undefined, t90175, uint32_t(4)); });
(void)({ const Value t90176 = p_46938; ({ const Value t90177[] = {add(add(Value(dx_46930), get(G21_46920, NM(703), SITE(57848))), Value(0.16)), Value(0.86), Value(function(w6310, "", 1, {}, 2))}; invoke(t90176, NM(419), SITE(57849), t90177, uint32_t(3)); }); });
if (less(t_46929, Value(hit3_46921), 1)) {
(void)({ const Value t90178 = p_46938; ({ const Value t90179[] = {add(add(get(P15_46919, NM(367), SITE(57850)), Value(0.55)), Value((1.1 * q2_46934))), Value(0.1), Value(function(w6311, "", 1, {}, 2)), Value(((-q2_46934) * 11.0))}; invoke(t90178, NM(419), SITE(57851), t90179, uint32_t(4)); }); });
}
return undefined;
}
// ditched 175204
Value f6313(Value c2_46947) { 
const Value t90200 = c2_46947; needObject(t90200); Value P15_46948 = get(t90200, NM(832), SITE(57859)); Value G21_46949 = get(t90200, NM(468), SITE(57860)); Value X_46950 = get(P15_46948, NM(7), SITE(57861)); double len3_46951 = 13.0;

return made(SHAPE(1011), {Value(len3_46951), listed({Value(6.8)}), Value(function(w6315, "view", 1, {P15_46948}, 2)), listed({listed({Value(2.6), TX(3014), TX(4696)}), listed({Value(8.6), TX(3600), TX(4697)})}), listed({listed({Value(0.1), TX(4691), Value(0.0), Value(0.5), Value(len3_46951)}), listed({Value(1.0), TX(4698), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4692), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2002), Value(0.0), Value(0.2), Value(len3_46951)})}), Value(function(w6316, "at", 1, {P15_46948, X_46950}, 0))});
}
Value w6313(const Call& c) { (void)c;  return Value(f6313(c[0])); }
// function 175284
Value w6335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47017 = c[0]; 
return ({ const Value t90335[] = {p2_47017, Value(1.15)}; call(G.bow3_5976, undefined, t90335, uint32_t(2)); });
}
// service 175608
Value f6389(Value c2_47270) { Globals& G = *now_; 
const Value t90825 = c2_47270; needObject(t90825); Value G21_47271 = get(t90825, NM(468), SITE(58250)); Value d_47272 = ({ const Value t90826[] = {G21_47271}; call(G.side7_6003, undefined, t90826, uint32_t(1)); }); Value mx_47273 = ({ const Value t90827[] = {G21_47271}; call(G.lean4_6004, undefined, t90827, uint32_t(1)); }); Value ex_47274 = ({ const Value t90828[] = {get(G21_47271, NM(2093), SITE(58251)), Value((num(get(G21_47271, NM(160), SITE(58252))) - 1.35)), add(get(G21_47271, NM(160), SITE(58253)), Value(1.35))}; call(G.clamp50_5993, undefined, t90828, uint32_t(3)); }); bool lift6_47275 = equal(get(c2_47270, NM(731), SITE(58254)), TX(3123)); double up6_47276 = (lift6_47275 ? 1.62 : 0.0); double F7_47277 = (lift6_47275 ? 0.0 : (-G.DEEP5_5744)); double cut3_47278 = 2.5; Value wx_47279 = add(ex_47274, Value((less(ex_47274, get(G21_47271, NM(160), SITE(58255)), 1) ? (-0.6) : 0.6))); double dir_47280 = Jsign((num(ex_47274) - num(wx_47279))); double y02_47281 = (up6_47276 + Jmax(0.1, (num(get(G21_47271, NM(749), SITE(58256))) - 0.04))); double mouth2_47282 = (F7_47277 + (lift6_47275 ? 1.12 : 0.1));
return made(SHAPE(977), {TX(4204), Value(function(w6390, "view", 1, {Value(cut3_47278), ex_47274, Value(lift6_47275), mx_47273, d_47272}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_47278)}), listed({listed({Value(1.0), get(c2_47270, NM(731), SITE(58257)), TX(4204)})}), listed({listed({Value(0.02), TX(4206)}), listed({Value(0.78), TX(4774), Value(0.0), Value(0.5), Value(cut3_47278)}), listed({Value((cut3_47278 + 0.5)), TX(4775), Value(0.0), Value(0.5), Value((cut3_47278 + 1.79))}), listed({Value((cut3_47278 + 2.18)), TX(4776)})}), Value(function(w6391, "at", 1, {Value(cut3_47278), c2_47270, wx_47279, Value(dir_47280), Value(F7_47277), ex_47274, Value(y02_47281), Value(up6_47276), Value(lift6_47275), Value(mouth2_47282), mx_47273, d_47272, G21_47271}, 0))});
}
Value w6389(const Call& c) { (void)c;  return Value(f6389(c[0])); }
// at 175684
Value w6410(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47340 = num(c.fn->held_()[0]); const Value clear2_47341 = c.fn->held_()[1]; const Value c2_47338 = c.fn->held_()[2]; const Value G21_47339 = c.fn->held_()[3]; const Value d_47342 = c.fn->held_()[4]; const Value i_47343 = c.fn->held_()[5];  Value t_47344 = c[0]; 
Value y_47345 = ({ const Value t90939[] = {Value(y02_47340), clear2_47341, ({ const Value t90940[] = {t_47344, Value(0.25), Value(2.5)}; call(G.S21_5996, undefined, t90940, uint32_t(3)); })}; call(G.mix27_5992, undefined, t90939, uint32_t(3)); }); double dx_47346 = (1.05 * num(({ const Value t90941[] = {t_47344, Value(2.9), Value(4.3)}; call(G.S21_5996, undefined, t90941, uint32_t(3)); }))); Value h4_47347 = f6405(c2_47338, G21_47339, y_47345, dx_47346, (less(t_47344, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_47344) * 9.0)))) : 0.0)); double swing3_47348 = (less(t_47344, Value(2.9), 1) ? ({ double t90942 = (0.05 * std::sin(((num(t_47344) - 2.9) * 5.0))); (t90942 * std::exp(((-(num(t_47344) - 2.9)) * 0.7))); }) : 0.0); Value m3_47349 = ({ Value t90946 = get(c2_47338, NM(731), SITE(58312)); Value t90947 = listed({listed({Value(0.0), ({ Value t90945 = get(h4_47347, NM(114), SITE(58313)); add(t90945, Value((num(d_47342) * num(({ const Value t90943[] = {Value(0.72), Value(0.62), ({ const Value t90944[] = {t_47344, Value(2.5), Value(2.9)}; call(G.S21_5996, undefined, t90944, uint32_t(3)); })}; call(G.mix27_5992, undefined, t90943, uint32_t(3)); }))))); }), (less(t_47344, Value(2.6), 0) ? TX(242) : TX(1287))})}); f5930(t_47344, t90946, t90947, made(SHAPE(260), {Value((-num(d_47342)))})); });
if (less(t_47344, Value(2.6), 0)) {
(void)({ Value t90949 = ({ Value t90948 = get(h4_47347, NM(114), SITE(58314)); add(t90948, Value((num(d_47342) * 0.42))); }); f5931(m3_47349, t90949, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_47344) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t90950 = ((less(t_47344, Value(2.9), 1) && less(t_47344, Value(4.3), 0)) ? Value(((-num(t_47344)) * 6.0)) : ({ 0.0; undefined; })); set(m3_47349, NM(142), t90950, SITE(58315)); t90950; });
if (less(t_47344, Value(4.4), 1)) {
{
(void)({ const Value t90951 = TX(1113); set(m3_47349, NM(144), t90951, SITE(58316)); t90951; });
}
}
}
}
return made(SHAPE(1102), {made(SHAPE(993), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1146)}), listed({m3_47349}), listed({Value(function(w6411, "", 1, {h4_47347, i_47343, Value(swing3_47348), c2_47338}, 2))}), Value(less(y_47345, Value((num(clear2_47341) - 0.02)), 0))});
}
// talk2 176905
Value f6484(Value ctx_47655, Value st6_47656, Value id_47657) { Globals& G = *now_; 
Value q2_47658 = get(st6_47656, NM(2198), SITE(58590));
(void)({ const Value t91449[] = {G.soon_6046}; call(global(NM(1291), SITE(58591)), undefined, t91449, uint32_t(1)); });
if ((!truthy(q2_47658) || !truthy(ctx_47655))) {
return undefined;
}
(void)({ const Value t91450 = G.voice2_6044; ({ const Value t91451[] = {ctx_47655, get(st6_47656, NM(430), SITE(58592))}; invoke(t91450, NM(775), SITE(58593), t91451, uint32_t(2)); }); });
Value now4_47659 = call(G.clock4_6047, undefined, nullptr, uint32_t(0)); double rest5_47660 = (num(G.until_6045) - num(now4_47659)); double first4_47661 = Jmax(0.0, (-num(get(q2_47658, NM(153), SITE(58594)))));
if ((((rest5_47660 <= 0.0) || (rest5_47660 > 1.6)) || !truthy(get(get(G.voice2_6044, NM(132), SITE(58595)), NM(198), SITE(58596))))) {
(void)({ const Value t91452 = G.voice2_6044; invoke(t91452, NM(1112), SITE(58597), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t91453 = ((rest5_47660 > first4_47661) && (rest5_47660 <= 1.6)); !t91453 ? Value(t91453) : get(get(G.voice2_6044, NM(132), SITE(58598)), NM(198), SITE(58599)); }))) {
{
(void)({ const double t91454 = Jmin(num(get(q2_47658, NM(153), SITE(58600))), ((-rest5_47660) - 0.12)); set(q2_47658, NM(153), Value(t91454), SITE(58601)); t91454; });
(void)(G.soon_6046 = ({ const Value t91455[] = {Value(function(w6486, "", 0, {st6_47656, q2_47658, id_47657}, 2)), Value(((rest5_47660 + 0.12) * 1000.0))}; call(global(NM(588), SITE(58602)), undefined, t91455, uint32_t(2)); }));
}
} else {
(void)f6485(first4_47661, id_47657, st6_47656, q2_47658);
}
return undefined;
}
// edge7 178152
Value f6490(double k_47686, double N9_47684, Box* n3_47680, Value at18_47675, Value mid5_47681, double half6_47682, Value R5_47671, double deep4_47683) { 
Value l_47687 = Value(array());
{ double m3_47688 = 0.0;
for (; (m3_47688 <= N9_47684); (m3_47688 = (m3_47688 + 1.0))) {
{
double u_47689 = (((m3_47688 / N9_47684) * 2.0) - 1.0); double w_47690 = (std::sqrt((1.0 - (u_47689 * u_47689))) * (0.7 + ({ double t91508 = (0.3 * std::sin(({ double t91506 = (m3_47688 * 1.15); (t91506 + (num(n3_47680->v) * 1.7)); }))); (t91508 * std::cos(num(({ double t91507 = (m3_47688 * 0.6); add(Value(t91507), n3_47680->v); })))); })));
(void)({ const Value t91509 = l_47687; ({ const Value t91510[] = {({ const Value t91511[] = {add(mid5_47681, Value(((u_47689 * half6_47682) * ((k_47686 > 0.9) ? 1.0 : 0.8)))), add(add(R5_47671, Value(0.002)), Value(((deep4_47683 * k_47686) * w_47690)))}; call(at18_47675, undefined, t91511, uint32_t(2)); })}; invoke(t91509, NM(2), SITE(58639), t91510, uint32_t(1)); }); });
}
} }
{ double m3_47691 = N9_47684;
for (; (m3_47691 >= 0.0); (void)(m3_47691 = (m3_47691 - 2.0))) {
(void)({ const Value t91513 = l_47687; ({ const Value t91514[] = {({ const Value t91515[] = {add(mid5_47681, Value((((((m3_47691 / N9_47684) * 2.0) - 1.0) * half6_47682) * ((k_47686 > 0.9) ? 1.0 : 0.8)))), Value((num(R5_47671) - 0.004))}; call(at18_47675, undefined, t91515, uint32_t(2)); })}; invoke(t91513, NM(2), SITE(58640), t91514, uint32_t(1)); }); });
} }
return l_47687;
}
// function 182964
Value w6597(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_48144 = c.fn->held_()[0];  Value p3_48163 = c[0]; 
return ({ const Value t92479[] = {p3_48163, Value(0.0), Value(0.0), Value(0.043), get(f3_48144, NM(853), SITE(59454)), Value(less(get(f3_48144, NM(1198), SITE(59455)), Value(0.3), 1))}; call(G.patch5_6313, undefined, t92479, uint32_t(6)); });
}
// spray2 188219
Value f6673(Value v_48414) { Globals& G = *now_; 
(void)(v_48414 = ({ const Value t93262 = v_48414; !truthy(t93262) ? t93262 : call(G.nosOn_6565, undefined, nullptr, uint32_t(0)); }));
if (({ Value t93263 = v_48414; equal(t93263, G.spraying_6567); })) {
return undefined;
}
(void)(G.spraying_6567 = v_48414);
(void)({ const Value t93264 = G.host4_6487; ({ const Value t93265[] = {TX(2972), made(SHAPE(1179), {Value(11.0), Value(num(v_48414))})}; invoke(t93264, NM(2494), SITE(60235), t93265, uint32_t(2)); }); });
if (truthy(v_48414)) {
(void)({ const Value t93266[] = {Value(15.0)}; call(G.buzz_6544, undefined, t93266, uint32_t(1)); });
}
return undefined;
}
// f3 190183
Value f6708(Value h4_48491) { Globals& G = *now_; 
(void)({ Value t93841 = ({ const Value t93839[] = {TX(5030)}; call(G.__6479, undefined, t93839, uint32_t(1)); }); ({ const Value t93840 = ({ const Value t93835[] = {h4_48491, made(SHAPE(1206), {({ const Value t93836[] = {get(get(h4_48491, NM(1805), SITE(60840)), NM(50), SITE(60841))}; call(G.nextCourse_6824, undefined, t93836, uint32_t(1)); }), Value(!!truthy(get(h4_48491, NM(2011), SITE(60842)))), (truthy(get(h4_48491, NM(2011), SITE(60846))) ? get(({ Value t93837 = G.LEVELS3_4609; element(t93837, get(G.S36_6506, NM(465), SITE(60843))); }), NM(65), SITE(60844)) : ({ const Value t93838[] = {get(G.S36_6506, NM(465), SITE(60845)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.levelName_4611, undefined, t93838, uint32_t(2)); }))})}; call(G.card2_7864, undefined, t93835, uint32_t(2)); }); set(t93841, NM(83), t93840, SITE(60847)); t93840; }); });
return undefined;
}
Value w6708(const Call& c) { (void)c; const Value h4_48491 = c.fn->held_()[0]; return Value(f6708(h4_48491)); }
// function 938
Value w6881(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49036 = c[0]; Value b_49037 = c[1]; 
return Value(({ Value t95911 = ({ const Value t95907 = G.GROUPED_114; ({ const Value t95908[] = {a2_49036}; invoke(t95907, NM(383), SITE(62991), t95908, uint32_t(1)); }); }); (num(t95911) - num(({ const Value t95909 = G.GROUPED_114; ({ const Value t95910[] = {b_49037}; invoke(t95909, NM(383), SITE(62992), t95910, uint32_t(1)); }); }))); }));
}
// speed 990
Value f6898(Value l_49097, double y_49098, Value f3_49099, Value x_49086, double v_49072, Value S37_49069, Value race_49068, Value G21_49067, Value grey2_49071) { Globals& G = *now_; 
(void)({ const Value t96064 = ({ const Value t96063[] = {f3_49099, Value(600.0)}; call(G.F_31, undefined, t96063, uint32_t(2)); }); set(x_49086, NM(26), t96064, SITE(63208)); t96064; });
Value n3_49100 = get(({ const Value t96065 = x_49086; ({ const Value t96066[] = {TX(5378)}; invoke(t96065, NM(28), SITE(63209), t96066, uint32_t(1)); }); }), NM(29), SITE(63210));
(void)({ Value t96069 = add(l_49097, n3_49100); Value t96070 = ({ const Value t96067[] = {f3_49099, Value(600.0)}; call(G.F_31, undefined, t96067, uint32_t(2)); }); f4(x_49086, Value(v_49072), t96069, Value(y_49098), t96070, (truthy(({ const Value t96068 = get(S37_49069, NM(520), SITE(63213)); !truthy(t96068) ? t96068 : Value(!truthy(race_49068)); })) ? get(G.C_30, NM(32), SITE(63211)) : get(G.C_30, NM(39), SITE(63212))), undefined); });
(void)({ const Value t96071[] = {x_49086, get(G.U_21, NM(146), SITE(63214)), ({ Value t96072 = add(l_49097, n3_49100); add(t96072, Value((truthy(get(G21_49067, NM(614), SITE(63215))) ? 4.0 : 5.0))); }), Value(y_49098), Value(13.0), grey2_49071}; call(G.label_59, undefined, t96071, uint32_t(6)); });
return undefined;
}
// Q6 1943
Value f7006(double m3_49725, Value f3_49726, Value clk2_49426, Value clamp63_49428, Value p_49718, Value R5_49723) { 
Value w_49727 = ({ const Value t97426[] = {Value(((m3_49725 - 34.0) + (68.0 * num(({ const Value t97427[] = {f3_49726}; call(clamp63_49428, undefined, t97427, uint32_t(1)); })))))}; call(clk2_49426, undefined, t97426, uint32_t(1)); });
(void)({ const Value t97428 = p_49718; ({ const Value t97429[] = {R5_49723, Value(2.2), Value(((-108.0) + (std::cos(num(w_49727)) * 27.0))), Value(((-38.0) + (std::sin(num(w_49727)) * 27.0))), Value(((-108.0) + (std::cos(num(w_49727)) * 36.0))), Value(((-38.0) + (std::sin(num(w_49727)) * 36.0)))}; invoke(t97428, NM(49), SITE(64180), t97429, uint32_t(6)); }); });
return undefined;
}
// back 2085
Value w7013(const Call& c) { (void)c;   const Value LEAN4_49442 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4]; const Value figured_49456 = c.fn->held_()[5]; const Value LEAN0_49446 = c.fn->held_()[6];  Value p_49782 = c[0]; Value S37_49783 = c[1]; Value D10_49784 = c[2]; 
Value K2_49785 = TX(5688); Value B13_49786 = TX(5689);
(void)({ const Value t97600 = p_49782; ({ const Value t97601[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5635), TX(5632), Value(1.4)}; invoke(t97600, NM(307), SITE(64274), t97601, uint32_t(5)); }); });
(void)({ const Value t97602 = p_49782; ({ const Value t97603[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5690), TX(5478)}; invoke(t97602, NM(113), SITE(64275), t97603, uint32_t(7)); }); });

(void)f7014((-89.0), (-4.0), 58.0, 0.9, p_49782);
(void)f7014(28.0, (-2.0), 58.0, (-0.8), p_49782);
(void)({ const Value t97604 = p_49782; ({ const Value t97605[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t97606 = p_49782; ({ const Value t97607[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5691), TX(5692)}; invoke(t97606, NM(658), SITE(64276), t97607, uint32_t(6)); }); }), TX(5693), Value(0.8)}; invoke(t97604, NM(113), SITE(64277), t97605, uint32_t(8)); }); });
(void)({ const Value t97608 = p_49782; ({ const Value t97609[] = {S37_49783, get(S37_49783, NM(24), SITE(64278)), get(S37_49783, NM(251), SITE(64279)), Value(51.6), Value(5.0), TX(5694)}; invoke(t97608, NM(1074), SITE(64280), t97609, uint32_t(6)); }); });
(void)({ const Value t97610 = p_49782; ({ const Value t97611[] = {S37_49783, Value(54.0), made(SHAPE(1261), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_49785, K2_49785, K2_49785})})}; invoke(t97610, NM(2688), SITE(64281), t97611, uint32_t(3)); }); });
(void)({ const Value t97612 = p_49782; ({ const Value t97613[] = {S37_49783, Value(37.0), Value(12.5), B13_49786, made(SHAPE(1259), {LEAN4_49442, TX(5695)})}; invoke(t97612, NM(2689), SITE(64282), t97613, uint32_t(5)); }); });
(void)({ const Value t97614 = p_49782; ({ const Value t97615[] = {add(add(TX(5468), get(S37_49783, NM(2690), SITE(64283))), TX(2801)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4254), made(SHAPE(1262), {Value(38.0)})}; invoke(t97614, NM(109), SITE(64284), t97615, uint32_t(6)); }); });
(void)({ Value t97616 = f6962(D10_49784, TOP16_49448, bodyOf3_49438); f6973(p_49782, 28.0, (-2.0), 58.0, t97616, made(SHAPE(1281), {K2_49785, Value((-126.0)), Value(126.0)}), figured_49456, LEAN0_49446, U2_49437); });
(void)({ const Value t97617 = p_49782; ({ const Value t97618[] = {get(U2_49437, NM(146), SITE(64285)), Value(28.0), Value((-22.0)), Value(8.0), TX(4254)}; invoke(t97617, NM(109), SITE(64286), t97618, uint32_t(5)); }); });
for (Walk t97619(listed({listed({Value((-28.0)), TX(5426)}), listed({Value(25.0), TX(5425)})})); t97619.next();) { const Value t97620 = listOf(t97619.now()); Value y_49792 = element(t97620, 0.0); Value n3_49793 = element(t97620, 1.0);
{
{ double i_49794 = 0.0;
for (; (i_49794 <= 4.0); (i_49794 = (i_49794 + 1.0))) {
{
Value a2_49795 = ({ const Value t97622[] = {Value(((-52.0) + (i_49794 * 26.0)))}; call(clk2_49426, undefined, t97622, uint32_t(1)); }); double c2_49796 = std::cos(num(a2_49795)); double s2_49797 = std::sin(num(a2_49795));
(void)({ const Value t97623 = p_49782; ({ const Value t97624[] = {((less(y_49792, Value(0.0), 0) ? (i_49794 == 4.0) : (i_49794 == 0.0)) ? TX(5695) : K2_49785), Value((truthy(Jmod(i_49794, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_49796 * 27.0))), add(add(y_49792, Value(11.0)), Value((s2_49797 * 27.0))), Value((120.0 + (c2_49796 * 21.0))), add(add(y_49792, Value(11.0)), Value((s2_49797 * 21.0)))}; invoke(t97623, NM(49), SITE(64287), t97624, uint32_t(6)); }); });
}
} }
(void)({ const Value t97625 = p_49782; ({ const Value t97626[] = {n3_49793, Value(120.0), add(y_49792, Value(19.5)), Value(7.0), TX(4254), made(SHAPE(1272), {Value(5.4), Value(34.0)})}; invoke(t97625, NM(109), SITE(64288), t97626, uint32_t(6)); }); });
}
}
{ double i_49798 = 0.0;
for (; (i_49798 < 7.0); (i_49798 = (i_49798 + 1.0))) {
(void)({ const Value t97628 = p_49782; ({ const Value t97629[] = {Value(((-146.0) + (i_49798 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1820), TX(5696), Value(0.8)}; invoke(t97628, NM(113), SITE(64289), t97629, uint32_t(8)); }); });
} }
(void)({ const Value t97630 = p_49782; ({ const Value t97631[] = {TX(5697), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t97630, NM(49), SITE(64290), t97631, uint32_t(12)); }); });
(void)({ const Value t97632 = p_49782; ({ const Value t97633[] = {TX(5698), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t97632, NM(49), SITE(64291), t97633, uint32_t(8)); }); });
return undefined;
}
// live 2781
Value w7068(const Call& c) { (void)c; Value self = c.self;  const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value fuel2_49432 = c.fn->held_()[2]; const Value SOFT10_49444 = c.fn->held_()[3]; const Value U2_49437 = c.fn->held_()[4];  Value p_50188 = c[0]; Value S37_50189 = c[1]; Value D10_50190 = c[2]; Value v_50191 = c[3]; 
Value t_50192 = get(v_50191, NM(153), SITE(64881)); Value O2_50193 = TX(5878); const Value t98621 = listOf(get(self, NM(192), SITE(64882))); Value l_50194 = element(t98621, 0.0); Value m3_50195 = element(t98621, 1.0); Value q2_50196 = element(t98621, 2.0); const Value t98622 = listOf(get(self, NM(121), SITE(64883))); Value a2_50197 = element(t98622, 0.0); Value b_50198 = element(t98622, 1.0); Value r_50199 = element(t98622, 2.0);
(void)({ const Value t98628 = listed({listed({TX(5767), ({ const Value t98623 = get(v_50191, NM(132), SITE(64884)); !truthy(t98623) ? t98623 : Value(!truthy(get(t_50192, NM(2498), SITE(64885)))); })}), listed({TX(5767), ({ const Value t98626 = ({ const Value t98624 = get(v_50191, NM(132), SITE(64886)); !truthy(t98624) ? t98624 : get(t_50192, NM(2498), SITE(64887)); }); !truthy(t98626) ? t98626 : Value(less(({ const Value t98625 = get(t_50192, NM(2650), SITE(64888)); truthy(t98625) ? t98625 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t98627 = get(v_50191, NM(132), SITE(64889)); !truthy(t98627) ? t98627 : Value(!!truthy(get(t_50192, NM(2651), SITE(64890)))); })})}); ({ const Value t98629[] = {Value(function(w7069, "", 2, {p_50188, l_50194, m3_50195}, 2))}; invoke(t98628, NM(21), SITE(64891), t98629, uint32_t(1)); }); });
(void)({ Value t98630 = get(v_50191, NM(1072), SITE(64892)); double t98631 = (num(a2_50197) - 1.0); f6961(p_50188, t98630, Value(t98631), add(b_50198, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT10_49444); });
(void)({ Value t98634 = get(v_50191, NM(38), SITE(64893)); f6961(p_50188, t98634, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t98632 = v_50191; ({ const Value t98633[] = {TX(5449), TX(5879)}; invoke(t98632, NM(269), SITE(64894), t98633, uint32_t(2)); }); }), undefined, SOFT10_49444); });
(void)({ const Value t98635 = p_50188; ({ const Value t98636[] = {l_50194, m3_50195, ({ const Value t98637[] = {Value((218.0 - (76.0 * num(({ const Value t98638[] = {({ const Value t98639[] = {t_50192, D10_50190}; call(fuel2_49432, undefined, t98639, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t98638, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98637, uint32_t(1)); }), TX(5471), Value((num(q2_50196) - 5.0)), Value(3.4), O2_50193, Value(10.0)}; invoke(t98635, NM(1508), SITE(64895), t98636, uint32_t(8)); }); });
(void)({ const Value t98640 = p_50188; ({ const Value t98641[] = {l_50194, m3_50195, Value(6.4), TX(5880)}; invoke(t98640, NM(262), SITE(64896), t98641, uint32_t(4)); }); });
(void)({ const Value t98642 = p_50188; ({ const Value t98643[] = {l_50194, m3_50195, Value(6.4), Value(0.8), TX(5881)}; invoke(t98642, NM(48), SITE(64897), t98643, uint32_t(5)); }); });
for (Walk t98644(listed({listed({a2_50197, b_50198, ({ const Value t98646[] = {Value(((-162.0) + (290.0 * num(f6966(v_50191, Value(200.0), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t98646, uint32_t(1)); }), Value((num(r_50199) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t98647 = p_50188; ({ const Value t98648[] = {S37_50189, get(v_50191, NM(0), SITE(64898))}; invoke(t98647, NM(1497), SITE(64899), t98648, uint32_t(2)); }); }), Value(66.0)})})); t98644.next();) { const Value t98645 = listOf(t98644.now()); Value X_50203 = element(t98645, 0.0); Value y_50204 = element(t98645, 1.0); Value w_50205 = element(t98645, 2.0); Value n3_50206 = element(t98645, 3.0);
{
(void)({ const Value t98649 = p_50188; ({ const Value t98650[] = {X_50203, y_50204, w_50205, TX(5471), n3_50206, Value(4.6), O2_50193, Value(16.0)}; invoke(t98649, NM(1508), SITE(64900), t98650, uint32_t(8)); }); });
(void)({ const Value t98651 = p_50188; ({ const Value t98652[] = {X_50203, y_50204, Value(8.4), TX(5880)}; invoke(t98651, NM(262), SITE(64901), t98652, uint32_t(4)); }); });
(void)({ const Value t98653 = p_50188; ({ const Value t98654[] = {X_50203, y_50204, Value(8.4), Value(1.0), TX(5881)}; invoke(t98653, NM(48), SITE(64902), t98654, uint32_t(5)); }); });
}
}
return undefined;
}
// tape2 2864
Value f7077(Value s2_50258, Value x_50259, Value y_50260, double w_50261, Value p_50251) { if (missing(w_50261)) w_50261 = 40.0; 
if (((6.0 * num(get(p_50251, NM(164), SITE(64983)))) <= 5.0)) {
{
Value k_50262 = element(made(SHAPE(1292), {TX(5910), TX(5911), TX(242)}), s2_50258);
if (truthy(k_50262)) {
(void)({ const Value t98804 = p_50251; ({ const Value t98805[] = {k_50262, (equal(s2_50258, TX(5909)) ? x_50259 : add(x_50259, Value(10.0))), (equal(s2_50258, TX(5909)) ? add(y_50260, Value(4.0)) : Value((num(y_50260) - 15.4))), Value((8.6 / num(get(p_50251, NM(164), SITE(64984))))), TX(5912)}; invoke(t98804, NM(407), SITE(64985), t98805, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t98806 = p_50251; ({ const Value t98807[] = {Value((num(x_50259) - (w_50261 / 2.0))), Value((num(y_50260) - 4.6)), Value(w_50261), Value(9.2), Value(1.0), TX(5619), TX(5658), Value(0.5)}; invoke(t98806, NM(113), SITE(64986), t98807, uint32_t(8)); }); });
(void)({ const Value t98808 = p_50251; ({ const Value t98809[] = {s2_50258, x_50259, y_50260, Value(6.0), TX(5912), made(SHAPE(1293), {TX(5913), Value(700.0), Value((w_50261 - 5.0)), Value(5.0)})}; invoke(t98808, NM(109), SITE(64987), t98809, uint32_t(6)); }); });
return undefined;
}
// live 3266
Value w7111(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value SANS3_49440 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value U2_49437 = c.fn->held_()[8];  Value p_50506 = c[0]; Value S37_50507 = c[1]; Value D10_50508 = c[2]; Value v_50509 = c[3]; 
Value t_50510 = get(v_50509, NM(153), SITE(65310)); Value N9_50511 = TX(5996); Value hub2_50512 = TX(1820);
(void)({ const Value t99384 = listed({({ const Value t99382[] = {t_50510, D10_50508}; call(fuel2_49432, undefined, t99382, uint32_t(2)); }), ({ const Value t99383[] = {t_50510}; call(water5_49431, undefined, t99383, uint32_t(1)); })}); ({ const Value t99385[] = {Value(function(w7112, "", 2, {p_50506, clk2_49426, clamp63_49428, N9_50511, hub2_50512, self}, 2))}; invoke(t99384, NM(21), SITE(65311), t99385, uint32_t(1)); }); });
(void)({ const Value t99391 = listed({listed({TX(5767), ({ const Value t99386 = get(v_50509, NM(132), SITE(65312)); !truthy(t99386) ? t99386 : Value(!truthy(get(t_50510, NM(2498), SITE(65313)))); })}), listed({TX(5767), ({ const Value t99389 = ({ const Value t99387 = get(v_50509, NM(132), SITE(65314)); !truthy(t99387) ? t99387 : get(t_50510, NM(2498), SITE(65315)); }); !truthy(t99389) ? t99389 : Value(less(({ const Value t99388 = get(t_50510, NM(2650), SITE(65316)); truthy(t99388) ? t99388 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t99390 = get(v_50509, NM(132), SITE(65317)); !truthy(t99390) ? t99390 : Value(!!truthy(get(t_50510, NM(2651), SITE(65318)))); })}), listed({TX(5767), Value(!!truthy(get(t_50510, NM(1508), SITE(65319))))})}); ({ const Value t99392[] = {Value(function(w7113, "", 2, {p_50506}, 2))}; invoke(t99391, NM(21), SITE(65320), t99392, uint32_t(1)); }); });
(void)f6961(p_50506, get(v_50509, NM(1072), SITE(65321)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t99393 = p_50506; ({ const Value t99394[] = {get(v_50509, NM(38), SITE(65322)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t99395 = v_50509; ({ const Value t99396[] = {TX(5981), TX(5778)}; invoke(t99395, NM(269), SITE(65323), t99396, uint32_t(2)); }); }), ({ Obj* t99397 = object(2); copyInto(t99397, SANS3_49440); t99397->put(NM(1912), Value(14.0)); Value{t99397}; })}; invoke(t99393, NM(2687), SITE(65324), t99394, uint32_t(6)); }); });
for (Walk t99398(listed({listed({Value((-54.0)), ({ const Value t99400[] = {Value(((-112.0) + (224.0 * num(f6966(v_50509, f6962(D10_50508, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99400, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t99401 = p_50506; ({ const Value t99402[] = {S37_50507, get(v_50509, NM(0), SITE(65325))}; invoke(t99401, NM(1497), SITE(65326), t99402, uint32_t(2)); }); })})})); t99398.next();) { const Value t99399 = listOf(t99398.now()); Value X_50521 = element(t99399, 0.0); Value w_50522 = element(t99399, 1.0);
{
(void)({ const Value t99403 = p_50506; ({ const Value t99404[] = {X_50521, Value(12.0), w_50522, TX(5500), Value(48.0), Value(3.0), N9_50511, Value(0.0)}; invoke(t99403, NM(1508), SITE(65327), t99404, uint32_t(8)); }); });
(void)({ const Value t99405 = p_50506; ({ const Value t99406[] = {X_50521, Value(12.0), Value(10.0), hub2_50512}; invoke(t99405, NM(262), SITE(65328), t99406, uint32_t(4)); }); });
(void)({ const Value t99407 = p_50506; ({ const Value t99408[] = {X_50521, Value(12.0), Value(10.0), Value(0.8), TX(5997)}; invoke(t99407, NM(48), SITE(65329), t99408, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3421
Value w7128(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_49429 = c.fn->held_()[0]; const Value fuel2_49432 = c.fn->held_()[1]; const Value oilT2_49430 = c.fn->held_()[2]; const Value water5_49431 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value clamp63_49428 = c.fn->held_()[5]; const Value SANS3_49440 = c.fn->held_()[6]; const Value SOFT10_49444 = c.fn->held_()[7]; const Value TOP16_49448 = c.fn->held_()[8]; const Value bodyOf3_49438 = c.fn->held_()[9]; const Value U2_49437 = c.fn->held_()[10];  Value p_50608 = c[0]; Value S37_50609 = c[1]; Value D10_50610 = c[2]; Value v_50611 = c[3]; 
Value t_50612 = get(v_50611, NM(153), SITE(65454)); Value O2_50613 = TX(5496); Value hub2_50614 = TX(5529);
(void)({ const Value t99628 = listed({({ const Value t99624[] = {t_50612}; call(oilP2_49429, undefined, t99624, uint32_t(1)); }), ({ const Value t99625[] = {t_50612, D10_50610}; call(fuel2_49432, undefined, t99625, uint32_t(2)); }), ({ const Value t99626[] = {t_50612}; call(oilT2_49430, undefined, t99626, uint32_t(1)); }), ({ const Value t99627[] = {t_50612}; call(water5_49431, undefined, t99627, uint32_t(1)); })}); ({ const Value t99629[] = {Value(function(w7129, "", 2, {p_50608, clk2_49426, clamp63_49428, O2_50613, hub2_50614, self}, 2))}; invoke(t99628, NM(21), SITE(65455), t99629, uint32_t(1)); }); });
(void)({ const Value t99635 = listed({listed({TX(5767), ({ const Value t99630 = get(v_50611, NM(132), SITE(65456)); !truthy(t99630) ? t99630 : Value(!truthy(get(t_50612, NM(2498), SITE(65457)))); })}), listed({TX(5767), ({ const Value t99633 = ({ const Value t99631 = get(v_50611, NM(132), SITE(65458)); !truthy(t99631) ? t99631 : get(t_50612, NM(2498), SITE(65459)); }); !truthy(t99633) ? t99633 : Value(less(({ const Value t99632 = get(t_50612, NM(2650), SITE(65460)); truthy(t99632) ? t99632 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t99634 = get(v_50611, NM(132), SITE(65461)); !truthy(t99634) ? t99634 : Value(!!truthy(get(t_50612, NM(2651), SITE(65462)))); })}), listed({TX(5767), Value(!!truthy(get(t_50612, NM(1508), SITE(65463))))})}); ({ const Value t99636[] = {Value(function(w7130, "", 2, {p_50608}, 2))}; invoke(t99635, NM(21), SITE(65464), t99636, uint32_t(1)); }); });
(void)({ const Value t99637 = p_50608; ({ const Value t99638[] = {get(v_50611, NM(38), SITE(65465)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t99639 = v_50611; ({ const Value t99640[] = {TX(6019), TX(6025)}; invoke(t99639, NM(269), SITE(65466), t99640, uint32_t(2)); }); }), ({ Obj* t99641 = object(2); copyInto(t99641, SANS3_49440); t99641->put(NM(1912), Value(14.0)); Value{t99641}; })}; invoke(t99637, NM(2687), SITE(65467), t99638, uint32_t(6)); }); });
(void)f6961(p_50608, get(v_50611, NM(1072), SITE(65468)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT10_49444);
for (Walk t99642(listed({listed({Value((-58.0)), ({ const Value t99644[] = {Value(((-128.0) + (256.0 * num(f6966(v_50611, (less(({ const Value t99645 = get(get(D10_50610, NM(1099), SITE(65469)), NM(2489), SITE(65470)); truthy(t99645) ? t99645 : Value(0.0); }), Value(215.0), 1) ? f6962(D10_50610, TOP16_49448, bodyOf3_49438) : Value(220.0)), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99644, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t99646 = p_50608; ({ const Value t99647[] = {S37_50609, get(v_50611, NM(0), SITE(65471))}; invoke(t99646, NM(1497), SITE(65472), t99647, uint32_t(2)); }); })})})); t99642.next();) { const Value t99643 = listOf(t99642.now()); Value x_50622 = element(t99643, 0.0); Value w_50623 = element(t99643, 1.0);
{
(void)({ const Value t99648 = p_50608; ({ const Value t99649[] = {x_50622, Value((-4.0)), w_50623, TX(5471), Value(46.0), Value(4.2), O2_50613, Value(0.0)}; invoke(t99648, NM(1508), SITE(65473), t99649, uint32_t(8)); }); });
(void)({ const Value t99650 = p_50608; ({ const Value t99651[] = {x_50622, Value((-4.0)), Value(9.5), hub2_50614}; invoke(t99650, NM(262), SITE(65474), t99651, uint32_t(4)); }); });
(void)({ const Value t99652 = p_50608; ({ const Value t99653[] = {x_50622, Value((-4.0)), Value(9.5), Value(1.0), TX(5670)}; invoke(t99652, NM(48), SITE(65475), t99653, uint32_t(5)); }); });
}
}
return undefined;
}
// lamp 4759
Value w7209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51156 = c[0]; Value py2_51157 = c[1]; Value r_51158 = c[2]; Value c2_51159 = c[3]; Value on13_51160 = c[4]; Value t100612 = c[5]; if (t100612.undef()) t100612 = TX(6072); Box* rim4_51161 = box(t100612); 
Value off3_51162 = (truthy(get(self, NM(352), SITE(66101))) ? TX(6073) : TX(5579));
if (truthy(get(self, NM(352), SITE(66102)))) {
(void)(rim4_51161->v = TX(5453));
}
if (truthy(({ const Value t100613 = on13_51160; !truthy(t100613) ? t100613 : get(self, NM(125), SITE(66103)); }))) {
(void)({ const Value t100614 = get(self, NM(125), SITE(66104)); ({ const Value t100615[] = {Value(function(w7210, "", 0, {px3_51156, py2_51157, r_51158, c2_51159, on13_51160, Value(reinterpret_cast<uint64_t>(rim4_51161), 0), self}, 2))}; invoke(t100614, NM(2), SITE(66105), t100615, uint32_t(1)); }); });
}
if (truthy(on13_51160)) {
{
(void)({ const double t100616 = 0.22; set(get(self, NM(7), SITE(66106)), NM(30), Value(t100616), SITE(66107)); t100616; });
(void)({ const Value t100617 = self; ({ const Value t100618[] = {px3_51156, py2_51157, Value((num(r_51158) * 2.0)), c2_51159}; invoke(t100617, NM(262), SITE(66108), t100618, uint32_t(4)); }); });
(void)({ const double t100619 = 1.0; set(get(self, NM(7), SITE(66109)), NM(30), Value(t100619), SITE(66110)); t100619; });
}
}
(void)({ const Value t100620 = self; ({ const Value t100621[] = {px3_51156, py2_51157, Value((num(r_51158) * 1.18)), rim4_51161->v}; invoke(t100620, NM(262), SITE(66111), t100621, uint32_t(4)); }); });
(void)({ const Value t100622 = self; ({ const Value t100623[] = {px3_51156, py2_51157, r_51158, (truthy(on13_51160) ? c2_51159 : off3_51162)}; invoke(t100622, NM(262), SITE(66112), t100623, uint32_t(4)); }); });
if (truthy(on13_51160)) {
(void)({ const Value t100624 = self; ({ const Value t100625[] = {Value((num(px3_51156) - (num(r_51158) * 0.25))), Value((num(py2_51157) - (num(r_51158) * 0.3))), Value((num(r_51158) * 0.3)), TX(4773)}; invoke(t100624, NM(262), SITE(66113), t100625, uint32_t(4)); }); });
}
return undefined;
}
// crystal 4814
Value w7220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51205 = c[0]; 
Value h4_51206 = ({ const Value t100700[] = {q2_51205}; call(G.hue_145, undefined, t100700, uint32_t(1)); });
return Value((((({ Value t100701 = get(h4_51206, NM(266), SITE(66160)); (num(t100701) - num(get(h4_51206, NM(158), SITE(66161)))); }) >= 6.0) && (({ Value t100702 = get(h4_51206, NM(266), SITE(66162)); (num(t100702) - num(get(h4_51206, NM(127), SITE(66163)))); }) >= 7.0)) && less(get(h4_51206, NM(204), SITE(66164)), Value(0.4), 1)));
}
// line 4827
Value w7225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_51224 = c[0]; Value w_51225 = c[1]; Value q2_51226 = restArgs(c, 2); 
if (truthy(({ const bool t100719 = equal(Value(kindOf(c2_51224)), TX(112)); !t100719 ? Value(t100719) : ({ const Value t100718 = get(self, NM(36), SITE(66170)); truthy(t100718) ? t100718 : Value(less(get(({ const Value t100717[] = {c2_51224}; call(G.hue_145, undefined, t100717, uint32_t(1)); }), NM(204), SITE(66171)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t100720 = array(3); t100720->push(({ const Value t100721 = self; ({ const Value t100722[] = {c2_51224}; invoke(t100721, NM(160), SITE(66172), t100722, uint32_t(1)); }); })); t100720->push(w_51225); spread(t100720, q2_51226); const Value t100720r = call(superGet(HOMECLASS, NM(49), false, self), self, t100720->a, uint32_t(t100720->n)); keep(t100720); t100720r; });
}
return undefined;
}
// function 6134
Value w7342(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_51812 = c.fn->held_()[0]; const Value S37_51810 = c.fn->held_()[1]; const Value p_51809 = c.fn->held_()[2];  Value i_51814 = c[0]; Value f3_51815 = c[1]; 
if (truthy(({ const Value t102695 = v_51812; ({ const Value t102696[] = {Value((num(f3_51815) * num(get(S37_51810, NM(251), SITE(67428)))))}; invoke(t102695, NM(225), SITE(67429), t102696, uint32_t(1)); }); }))) {
(void)({ const Value t102697 = self; ({ const Value t102698[] = {p_51809, f3_51815, (({ double t102699 = (num(f3_51815) * num(get(S37_51810, NM(251), SITE(67430)))); less(Value(t102699), get(S37_51810, NM(24), SITE(67431)), 3); }) ? TX(6139) : TX(6195))}; invoke(t102697, NM(1707), SITE(67432), t102698, uint32_t(3)); }); });
}
return undefined;
}
// function 6381
Value w7371(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_51926 = c.fn->held_()[0]; const Value p_51921 = c.fn->held_()[1];  Value i_51934 = c[0]; Value f3_51935 = c[1]; 
if (less(f3_51935, b_51926, 2)) {
(void)({ const Value t103063 = self; ({ const Value t103064[] = {p_51921, Value(1.0), f3_51935, TX(6502), Value(14.0)}; invoke(t103063, NM(1707), SITE(67664), t103064, uint32_t(5)); }); });
}
return undefined;
}
// live 6658
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value p_52059 = c[0]; Value S37_52060 = c[1]; Value D10_52061 = c[2]; Value v_52062 = c[3]; 
if (!truthy(get(v_52062, NM(132), SITE(67927)))) {
return undefined;
}
Value G21_52063 = TX(6579); Value g_52064 = TX(6577); Value t_52065 = get(v_52062, NM(153), SITE(67928)); Value f3_52066 = (truthy(get(v_52062, NM(231), SITE(67931))) ? Value(1.0) : ({ const Value t103440[] = {Value(({ Value t103441 = get(v_52062, NM(0), SITE(67929)); (num(t103441) / num(get(S37_52060, NM(251), SITE(67930)))); }))}; call(G.clamp2_132, undefined, t103440, uint32_t(1)); }));
(void)({ const Value t103442 = p_52059; ({ const Value t103443[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_52066)))), Value(22.0), Value((108.0 * num(f3_52066))), G21_52063}; invoke(t103442, NM(245), SITE(67932), t103443, uint32_t(5)); }); });
(void)({ const Value t103444 = p_52059; ({ const Value t103445[] = {get(v_52062, NM(1072), SITE(67933)), Value(31.0), Value((-22.0)), Value(38.0), G21_52063, Value(0.0), made(SHAPE(1335), {Value(60.0), Value(0.1)})}; invoke(t103444, NM(2694), SITE(67934), t103445, uint32_t(7)); }); });
(void)({ const Value t103446 = p_52059; ({ const Value t103447[] = {get(v_52062, NM(2695), SITE(67935)), Value(28.0), Value(9.0), Value(9.4), g_52064, made(SHAPE(1332), {TX(5913)})}; invoke(t103446, NM(39), SITE(67936), t103447, uint32_t(6)); }); });
(void)({ const Value t103448 = p_52059; ({ const Value t103449[] = {get(v_52062, NM(38), SITE(67937)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t103450 = v_52062; ({ const Value t103451[] = {G21_52063, TX(6580)}; invoke(t103450, NM(269), SITE(67938), t103451, uint32_t(2)); }); }), Value(0.0), made(SHAPE(896), {Value(0.11)})}; invoke(t103448, NM(2694), SITE(67939), t103449, uint32_t(7)); }); });

(void)f7407((-115.0), listed({listed({TX(4111), Value(toStr(Value(Jround(num(({ const Value t103452 = G.U_21; ({ const Value t103453[] = {TX(5236), get(t_52065, NM(2499), SITE(67940))}; invoke(t103452, NM(329), SITE(67941), t103453, uint32_t(2)); }); })))))), ({ const Value t103454[] = {t_52065}; call(G.oilT_151, undefined, t103454, uint32_t(1)); })}), listed({({ const Value t103457 = ({ const Value t103455 = G.U_21; ({ const Value t103456[] = {TX(5324)}; invoke(t103455, NM(65), SITE(67942), t103456, uint32_t(1)); }); }); invoke(t103457, NM(1670), SITE(67943), nullptr, uint32_t(0)); }), ({ const Value t103461 = ({ const Value t103458 = G.U_21; ({ const Value t103459[] = {TX(5324), ({ const Value t103460 = get(t_52065, NM(2650), SITE(67944)); truthy(t103460) ? t103460 : Value(0.0); })}; invoke(t103458, NM(329), SITE(67945), t103459, uint32_t(2)); }); }); ({ const Value t103462[] = {({ const Value t103463 = G.U_21; ({ const Value t103464[] = {TX(5324), Value(1.0)}; invoke(t103463, NM(2618), SITE(67946), t103464, uint32_t(2)); }); })}; invoke(t103461, NM(195), SITE(67947), t103462, uint32_t(1)); }); }), ({ const Value t103465[] = {t_52065}; call(G.oilP_150, undefined, t103465, uint32_t(1)); })}), listed({TX(5429), Value(toStr(Value(Jround(num(({ const Value t103466 = G.U_21; ({ const Value t103467[] = {TX(5236), get(t_52065, NM(2649), SITE(67948))}; invoke(t103466, NM(329), SITE(67949), t103467, uint32_t(2)); }); })))))), ({ const Value t103468[] = {t_52065}; call(G.water_152, undefined, t103468, uint32_t(1)); })}), listed({TX(5425), Value(toStr(Value(Jround((100.0 * num(({ const Value t103469[] = {t_52065, D10_52061}; call(G.fuel_153, undefined, t103469, uint32_t(2)); }))))))), ({ const Value t103470[] = {t_52065, D10_52061}; call(G.fuel_153, undefined, t103470, uint32_t(2)); })})}), p_52059, g_52064, G21_52063);
(void)f7407(115.0, listed({listed({TX(5466), Value(toStr(get(v_52062, NM(2715), SITE(67950)))), f3_52066}), listed({(equal(get(get(D10_52061, NM(1099), SITE(67951)), NM(2047), SITE(67952)), TX(1230)) ? TX(6581) : TX(5439)), Value(toStr(Value(Jround((100.0 * num(({ const Value t103471[] = {({ const Value t103472[] = {t_52065, D10_52061}; call(G.press_154, undefined, t103472, uint32_t(2)); })}; call(G.clamp2_132, undefined, t103471, uint32_t(1)); }))))))), ({ const Value t103473[] = {t_52065, D10_52061}; call(G.press_154, undefined, t103473, uint32_t(2)); })}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t103474 = get(t_52065, NM(760), SITE(67953)); truthy(t103474) ? t103474 : Value(0.0); }))))))), ({ const Value t103475 = get(t_52065, NM(760), SITE(67954)); truthy(t103475) ? t103475 : Value(0.0); })}), listed({TX(6582), Value(toStr(Value(Jround(num(({ const Value t103476 = G.U_21; ({ const Value t103477[] = {TX(5236), ({ const Value t103478 = get(t_52065, NM(2578), SITE(67955)); truthy(t103478) ? t103478 : Value(20.0); })}; invoke(t103476, NM(329), SITE(67956), t103477, uint32_t(2)); }); })))))), Value(((num(({ const Value t103479 = get(t_52065, NM(2578), SITE(67957)); truthy(t103479) ? t103479 : Value(20.0); })) - 20.0) / 130.0))})}), p_52059, g_52064, G21_52063);
return undefined;
}
// lit 7038
Value w7438(const Call& c) { (void)c;   const bool on13_52225 = truthy(c.fn->held_()[0]); const bool test_52238 = truthy(c.fn->held_()[1]); const double rpm_52239 = num(c.fn->held_()[2]);  Value f3_52269 = c[0]; 
return Value((on13_52225 && (test_52238 || less(Value(rpm_52239), f3_52269, 3))));
}
// reach 7880
Value w7524(const Call& c) { Globals& G = *now_; (void)c;     Value i_52661 = c[0]; 
Value l_52662 = ({ const Value t104768 = ({ const Value t104767[] = {i_52661}; call(G.norm_221, undefined, t104767, uint32_t(1)); }); ({ const Value t104769[] = {Value(function(w7525, "", 1, {}, 2))}; invoke(t104768, NM(53), SITE(69210), t104769, uint32_t(1)); }); });
return (truthy(lengthOf(l_52662, SITE(69217))) ? listed({({ const Value t104770 = global(NM(14), SITE(69211)); ({ Arr* t104771 = array(1); spread(t104771, ({ const Value t104772 = l_52662; ({ const Value t104773[] = {Value(function(w7527, "", 1, {}, 2))}; invoke(t104772, NM(16), SITE(69212), t104773, uint32_t(1)); }); })); const Value t104771r = invoke(t104770, NM(252), SITE(69213), t104771->a, uint32_t(t104771->n)); keep(t104771); t104771r; }); }), ({ const Value t104774 = global(NM(14), SITE(69214)); ({ Arr* t104775 = array(1); spread(t104775, ({ const Value t104776 = l_52662; ({ const Value t104777[] = {Value(function(w7528, "", 1, {}, 2))}; invoke(t104776, NM(16), SITE(69215), t104777, uint32_t(1)); }); })); const Value t104775r = invoke(t104774, NM(251), SITE(69216), t104775->a, uint32_t(t104775->n)); keep(t104775); t104775r; }); })}) : null);
}
// function 7885
Value w7533(const Call& c) { (void)c;     Value c2_52678 = c[0]; 
return element(c2_52678, 1.0);
}
// angle 8006
Value w7557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52761 = c[0]; Value v_52762 = c[1]; 
double e_52763 = (({ Value t104959 = get(c2_52761, NM(431), SITE(69430)); (num(t104959) - num(get(c2_52761, NM(432), SITE(69431)))); }) * 0.014);
(void)(v_52762 = ({ const Value t104960[] = {v_52762, Value((num(get(c2_52761, NM(432), SITE(69432))) - e_52763)), add(get(c2_52761, NM(431), SITE(69433)), Value(e_52763))}; call(G.clamp3_184, undefined, t104960, uint32_t(3)); }));
if (truthy(get(c2_52761, NM(361), SITE(69434)))) {
{
Value b_52764 = get(c2_52761, NM(361), SITE(69435));
{ double i_52765 = 1.0;
for (; ({ double t104962 = i_52765; less(Value(t104962), lengthOf(b_52764, SITE(69436)), 0); }); (i_52765 = (i_52765 + 1.0))) {
if ((({ Value t104963 = v_52762; less(t104963, element(element(b_52764, i_52765), 0.0), 2); }) || ({ double t104964 = i_52765; (t104964 == (num(lengthOf(b_52764, SITE(69437))) - 1.0)); }))) {
return ({ const Value t104965[] = {({ const Value t104966[] = {element(element(b_52764, (i_52765 - 1.0)), 1.0), element(element(b_52764, i_52765), 1.0), Value(({ double t104969 = ({ Value t104967 = v_52762; (num(t104967) - num(element(element(b_52764, (i_52765 - 1.0)), 0.0))); }); (t104969 / ({ Value t104968 = element(element(b_52764, i_52765), 0.0); (num(t104968) - num(element(element(b_52764, (i_52765 - 1.0)), 0.0))); })); }))}; call(G.mix2_185, undefined, t104966, uint32_t(3)); })}; call(G.rad_186, undefined, t104965, uint32_t(1)); });
}
} }
}
}
return ({ const Value t104970[] = {({ const Value t104971[] = {element(get(c2_52761, NM(126), SITE(69438)), 0.0), element(get(c2_52761, NM(126), SITE(69439)), 1.0), Value(({ double t104974 = ({ Value t104972 = v_52762; (num(t104972) - num(get(c2_52761, NM(432), SITE(69440)))); }); (t104974 / ({ Value t104973 = get(c2_52761, NM(431), SITE(69441)); (num(t104973) - num(get(c2_52761, NM(432), SITE(69442)))); })); }))}; call(G.mix2_185, undefined, t104971, uint32_t(3)); })}; call(G.rad_186, undefined, t104970, uint32_t(1)); });
}
// function 8122
Value w7567(const Call& c) { (void)c;     Value c2_52815 = c[0]; 
return listed({get(c2_52815, NM(7), SITE(69607)), get(c2_52815, NM(271), SITE(69608)), get(c2_52815, NM(158), SITE(69609)), ({ const Value t105159 = ({ const Value t105158 = get(c2_52815, NM(146), SITE(69610)); truthy(t105158) ? t105158 : ({ Value t105156; t105156 = ({ const Value t105157 = get(c2_52815, NM(2735), SITE(69611)); if (t105157.none()) goto L105155; element(t105157, 0.0); }); L105155: t105156; }); }); truthy(t105159) ? t105159 : get(c2_52815, NM(269), SITE(69612)); })});
}
// now 8712
Value w7643(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t106112 = get(G.TICK_244, NM(153), SITE(70544)); !t106112.none() ? t106112 : ({ const Value t106111 = global(NM(585), SITE(70545)); invoke(t106111, NM(586), SITE(70546), nullptr, uint32_t(0)); }); });
}
// niche 9863
Value w7766(const Call& c) { (void)c;     Value q2_53787 = c[0]; 
return (equal(get(q2_53787, NM(116), SITE(71441)), TX(58)) ? made(SHAPE(1374), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_53787, NM(116), SITE(71440)), TX(59)) ? made(SHAPE(1374), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// frac 10189
Value w7782(const Call& c) { (void)c;     Value x_53835 = c[0]; 
return Value((num(x_53835) - std::floor(num(x_53835))));
}
// function 13250
Value w7972(const Call& c) { (void)c;   const Value l_54781 = c.fn->held_()[0]; const double at18_54782 = num(c.fn->held_()[1]);  Value __54786 = c[0]; Value e_54787 = c[1]; 
return element(l_54781, ({ Value t109399 = add(Value(at18_54782), e_54787); Jmod(num(t109399), num(lengthOf(l_54781, SITE(72871)))); }));
}
// flat 13945
Value w8030(const Call& c) { (void)c;     Value y_55142 = c[0]; 
return Value(function(w8031, "", 0, {y_55142}, 2));
}
// slabTop 13971
Value w8034(const Call& c) { (void)c;     Value S37_55145 = c[0]; Value o_55146 = c[1]; 
double m3_55147 = (num(({ Value t110312 = get(S37_55145, NM(1046), SITE(73463)); add(t110312, get(S37_55145, NM(1047), SITE(73464))); })) / 2.0);
return ({ Value t110318 = ({ Value t110315 = ({ const Value t110313 = S37_55145; ({ const Value t110314[] = {o_55146}; invoke(t110313, NM(203), SITE(73465), t110314, uint32_t(1)); }); }); add(t110315, get(S37_55145, NM(153), SITE(73466))); }); add(t110318, Value((truthy(get(S37_55145, NM(408), SITE(73469))) ? ({ Value t110317 = get(S37_55145, NM(408), SITE(73467)); (num(t110317) * Jmax(0.0, (1.0 - ({ double t110316 = std::fabs((num(o_55146) - m3_55147)); (t110316 / (m3_55147 - num(get(S37_55145, NM(1046), SITE(73468))))); })))); }) : 0.0))); });
}
// function 15014
Value w8173(const Call& c) { (void)c;   const Value K2_55713 = c.fn->held_()[0]; const Value i_55714 = c.fn->held_()[1]; const Value P15_55716 = c.fn->held_()[2];  Value q2_55746 = c[0]; 
return Value(({ Value t111936 = element(q2_55746, 1.0); less(t111936, Value((f8170(element(q2_55746, 0.0), K2_55713, i_55714, P15_55716) + 24.0)), 1); }));
}
// function 17648
Value w8337(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_57013 = c.fn->held_()[0]; const Value i_57005 = c.fn->held_()[1]; const Value type_57010 = c.fn->held_()[2];   
return ({ const Value t115924[] = {P1_57013, Value(({ double t115927 = Jmod(num(get(i_57005, NM(137), SITE(77226))), 5.0); (t115927 + (truthy(({ const Value t115925 = G.SOUTH_725; ({ const Value t115926[] = {type_57010}; invoke(t115925, NM(306), SITE(77227), t115926, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t115929 = G.BRICKED_724; ({ const Value t115930[] = {type_57010}; invoke(t115929, NM(306), SITE(77229), t115930, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t115928 = G.PALE_723; element(t115928, Jmod(num(get(i_57005, NM(137), SITE(77228))), 3.0)); })), (truthy(({ const Value t115931 = listed({TX(6886), TX(6820)}); ({ const Value t115932[] = {type_57010}; invoke(t115931, NM(306), SITE(77230), t115932, uint32_t(1)); }); })) ? G.SLATE_469 : G.TILE_470)}; call(G.kirk_727, undefined, t115924, uint32_t(4)); });
}
// hall 18097
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57350 = c[0]; Value r_57351 = c[1]; Value s2_57352 = c[2]; 
(void)({ const Value t116727 = P15_57350; ({ const Value t116728[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t116730 = G.BRICKS_739; element(t116730, double(i32((num(({ const Value t116729[] = {Value(2.0)}; call(r_57351, undefined, t116729, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t116727, NM(113), SITE(77666), t116728, uint32_t(5)); }); });
(void)({ const Value t116731 = P15_57350; ({ const Value t116732[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_57352, made(SHAPE(497), {Value(1.0), Value(0.4)})}; invoke(t116731, NM(284), SITE(77667), t116732, uint32_t(10)); }); });
(void)({ const Value t116733 = P15_57350; ({ const Value t116734[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t116733, NM(113), SITE(77668), t116734, uint32_t(5)); }); });
if (less(({ const Value t116735[] = {Value(3.0)}; call(r_57351, undefined, t116735, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t116736 = P15_57350; ({ const Value t116737[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_57350, NM(265), SITE(77669))))))}; invoke(t116736, NM(276), SITE(77670), t116737, uint32_t(3)); }); });
(void)({ const Value t116738 = P15_57350; ({ const Value t116739[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t116738, NM(262), SITE(77671), t116739, uint32_t(4)); }); });
(void)({ const Value t116740 = P15_57350; ({ const Value t116741[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t116740, NM(276), SITE(77672), t116741, uint32_t(3)); }); });
}
} else {
(void)({ const Value t116742 = P15_57350; ({ const Value t116743[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t116742, NM(285), SITE(77673), t116743, uint32_t(6)); }); });
}
return undefined;
}
// species 19046
Value w8454(const Call& c) { (void)c;     Value r_57594 = c[0]; 
return (less(r_57594, Value(0.55), 0) ? listed({TX(121), Value(8.0), Value(16.0)}) : (less(r_57594, Value(0.85), 0) ? listed({TX(6888), Value(7.0), Value(13.0)}) : listed({TX(97), Value(0.8), Value(2.4)})));
}
// warm3 19144
Value w8458(const Call& c) { (void)c;     Value K2_57598 = c[0]; 
return Value(less(get(get(K2_57598, NM(151), SITE(78006)), NM(135), SITE(78007)), Value(11.0), 1));
}
// bonfire 19794
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value K2_58003 = c[0]; Value q2_58004 = c[1]; Value T6_58005 = c[2]; 
Value P15_58006 = f139(K2_58003, T6_58005, undefined);
(void)({ const Value t118260 = T6_58005; ({ const Value t118261[] = {get(T6_58005, NM(7), SITE(78690)), get(T6_58005, NM(8), SITE(78691)), Value(4.0)}; invoke(t118260, NM(341), SITE(78692), t118261, uint32_t(3)); }); });
{ double e_58009 = 0.0;
for (; (e_58009 < 26.0); (e_58009 = (e_58009 + 1.0))) {
{
double u_58010 = Jmod((e_58009 * 0.618), 1.0); double a2_58011 = ((-3.7) + (7.4 * u_58010)); double h4_58012 = (1.0 + ({ double t118266 = (2.7 * std::sin((M_PI * num(({ const Value t118263[] = {Value((0.06 + (0.88 * u_58010)))}; call(G.clamp4_260, undefined, t118263, uint32_t(1)); }))))); (t118266 * (0.75 + (0.35 * num(({ const Value t118264 = T6_58005; ({ const Value t118265[] = {Value(e_58009)}; invoke(t118264, NM(158), SITE(78693), t118265, uint32_t(1)); }); }))))); })); double lean5_58013 = ({ double t118271 = ((0.5 - u_58010) * num(add(Value(1.6), ({ const Value t118267 = T6_58005; ({ const Value t118268[] = {Value((e_58009 + 30.0))}; invoke(t118267, NM(158), SITE(78694), t118268, uint32_t(1)); }); })))); (t118271 + ((num(({ const Value t118269 = T6_58005; ({ const Value t118270[] = {Value((e_58009 + 60.0))}; invoke(t118269, NM(158), SITE(78695), t118270, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t118272 = P15_58006; ({ const Value t118273[] = {listed({listed({listed({Value(a2_58011), Value(0.0)}), listed({Value((a2_58011 + lean5_58013)), Value(h4_58012)})})}), ({ Value t118274 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t118274, double(i32(e_58009) & i32(3.0))); }), Value(Jmax(1.2, ({ double t118277 = (0.12 + (0.14 * num(({ const Value t118275 = T6_58005; ({ const Value t118276[] = {Value((e_58009 + 90.0))}; invoke(t118275, NM(158), SITE(78696), t118276, uint32_t(1)); }); })))); (t118277 * num(get(T6_58005, NM(265), SITE(78697)))); })))}; invoke(t118272, NM(276), SITE(78698), t118273, uint32_t(3)); }); });
}
} }
(void)({ const Value t118278 = P15_58006; ({ const Value t118279[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t118278, NM(275), SITE(78699), t118279, uint32_t(3)); }); });
{ double e_58014 = 0.0;
for (; (e_58014 < 14.0); (e_58014 = (e_58014 + 1.0))) {
{
Value u_58015 = ({ const Value t118281 = T6_58005; ({ const Value t118282[] = {Value((e_58014 + 120.0))}; invoke(t118281, NM(158), SITE(78700), t118282, uint32_t(1)); }); }); double a2_58016 = ((-3.0) + (5.2 * num(u_58015)));
(void)({ const Value t118283 = P15_58006; ({ const Value t118284[] = {listed({listed({listed({Value(a2_58016), Value((0.15 + ({ double t118287 = (1.5 * std::sin((M_PI * num(u_58015)))); (t118287 * num(({ const Value t118285 = T6_58005; ({ const Value t118286[] = {Value((e_58014 + 140.0))}; invoke(t118285, NM(158), SITE(78701), t118286, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_58016 + 0.9)), ({ const Value t118288 = T6_58005; ({ const Value t118289[] = {Value(e_58014)}; invoke(t118288, NM(158), SITE(78702), t118289, uint32_t(1)); }); })), Value((0.3 + ({ double t118292 = (1.7 * std::sin((M_PI * num(u_58015)))); (t118292 * num(({ const Value t118290 = T6_58005; ({ const Value t118291[] = {Value((e_58014 + 160.0))}; invoke(t118290, NM(158), SITE(78703), t118291, uint32_t(1)); }); }))); })))})})}), ({ Value t118293 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t118293, Jmod(e_58014, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_58005, NM(265), SITE(78704))))))}; invoke(t118283, NM(276), SITE(78705), t118284, uint32_t(3)); }); });
}
} }
double on13_58007 = ({ double t118300 = ({ double t118298 = ({ Value t118297 = ({ const Value t118294 = get(K2_58003, NM(192), SITE(78706)); ({ const Value t118295[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t118294, NM(132), SITE(78707), t118295, uint32_t(4)); }); }); (num(t118297) * (1.0 - num(({ const Value t118296[] = {get(K2_58003, NM(133), SITE(78708)), Value(23.0), Value(23.9)}; call(G.ease_263, undefined, t118296, uint32_t(3)); })))); }); (t118298 * (less(get(K2_58003, NM(133), SITE(78709)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t118300 * (1.0 - num(({ const Value t118299[] = {get(get(K2_58003, NM(151), SITE(78710)), NM(134), SITE(78711)), Value(0.1), Value(0.4)}; call(G.ease_263, undefined, t118299, uint32_t(3)); })))); });
if ((on13_58007 < 0.02)) {
return undefined;
}
(void)({ const Value t118301 = P15_58006; ({ const Value t118302[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_58007)), Value(0.1)}; invoke(t118301, NM(289), SITE(78712), t118302, uint32_t(6)); }); });
const Value t118303 = K2_58003; needObject(t118303); Value c2_58008 = get(t118303, NM(160), SITE(78713));
for (Walk t118304(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t118304.next();) { const Value t118305 = listOf(t118304.now()); Value w_58017 = element(t118305, 0.0); Value h4_58018 = element(t118305, 1.0); Value q1_58019 = element(t118305, 2.0);
{
(void)({ const Value t118306 = c2_58008; invoke(t118306, NM(180), SITE(78714), nullptr, uint32_t(0)); });
(void)({ const Value t118307 = c2_58008; ({ const Value t118308[] = {({ const Value t118309 = P15_58006; ({ const Value t118310[] = {Value((-num(w_58017)))}; invoke(t118309, NM(114), SITE(78715), t118310, uint32_t(1)); }); }), ({ const Value t118311 = P15_58006; ({ const Value t118312[] = {Value(0.4)}; invoke(t118311, NM(271), SITE(78716), t118312, uint32_t(1)); }); })}; invoke(t118307, NM(187), SITE(78717), t118308, uint32_t(2)); }); });
{ double e_58020 = 0.0;
for (; (e_58020 <= 8.0); (e_58020 = (e_58020 + 1.0))) {
{
double u_58021 = (e_58020 / 8.0);
(void)({ const Value t118314 = c2_58008; ({ const Value t118315[] = {({ const Value t118316 = P15_58006; ({ const Value t118317[] = {({ Value t118320 = ({ const Value t118318[] = {Value((-num(w_58017))), w_58017, Value(u_58021)}; call(G.mix3_261, undefined, t118318, uint32_t(3)); }); add(t118320, Value((0.14 * std::sin(({ double t118319 = (num(get(K2_58003, NM(154), SITE(78718))) * 9.0); (t118319 + e_58020); }))))); })}; invoke(t118316, NM(114), SITE(78719), t118317, uint32_t(1)); }); }), ({ const Value t118321 = P15_58006; ({ const Value t118322[] = {Value((0.4 + ({ double t118324 = (num(h4_58018) * Jpow(std::sin((M_PI * u_58021)), 0.7)); (t118324 * (truthy(double(i32(e_58020) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t118323 = (num(get(K2_58003, NM(154), SITE(78720))) * 11.0); (t118323 + (e_58020 * 2.0)); })))))); })))}; invoke(t118321, NM(271), SITE(78721), t118322, uint32_t(1)); }); })}; invoke(t118314, NM(186), SITE(78722), t118315, uint32_t(2)); }); });
}
} }
(void)({ const Value t118325 = c2_58008; ({ const Value t118326[] = {({ const Value t118327 = P15_58006; ({ const Value t118328[] = {w_58017}; invoke(t118327, NM(114), SITE(78723), t118328, uint32_t(1)); }); }), ({ const Value t118329 = P15_58006; ({ const Value t118330[] = {Value(0.4)}; invoke(t118329, NM(271), SITE(78724), t118330, uint32_t(1)); }); })}; invoke(t118325, NM(186), SITE(78725), t118326, uint32_t(2)); }); });
(void)({ const Value t118331 = c2_58008; invoke(t118331, NM(185), SITE(78726), nullptr, uint32_t(0)); });
(void)({ const Value t118334 = ({ const Value t118332 = K2_58003; ({ const Value t118333[] = {q1_58019, Value((0.82 * on13_58007))}; invoke(t118332, NM(263), SITE(78727), t118333, uint32_t(2)); }); }); set(c2_58008, NM(27), t118334, SITE(78728)); t118334; });
(void)({ const Value t118335 = c2_58008; invoke(t118335, NM(182), SITE(78729), nullptr, uint32_t(0)); });
}
}
{ double e_58022 = 0.0;
for (; (e_58022 < 8.0); (e_58022 = (e_58022 + 1.0))) {
(void)({ const Value t118337[] = {K2_58003, q2_58004, Value(({ double t118338 = ((e_58022 < 4.0) ? (-9.0) : 4.4); (t118338 + (Jmod(e_58022, 4.0) * 1.2)); })), made(SHAPE(1458), {Value(((e_58022 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_58022, 3.0) == 1.0) ? TX(977) : ({ 0.0; undefined; })), Value(3.0), ({ Value t118339 = listed({TX(6854), TX(6909), TX(6938)}); element(t118339, Jmod(e_58022, 3.0)); })}), Value(e_58022)}; call(G.one2_789, undefined, t118337, uint32_t(5)); });
} }
return undefined;
}
// roadworks 19845
Value w8522(const Call& c) { (void)c;     Value K2_58035 = c[0]; Value q2_58036 = c[1]; Value T6_58037 = c[2]; 
Value P15_58038 = f139(K2_58035, T6_58037, undefined);
{ double e_58039 = 0.0;
for (; (e_58039 < 7.0); (e_58039 = (e_58039 + 1.0))) {
{
double a2_58040 = ((-8.0) + (e_58039 * 2.6));
(void)({ const Value t118386 = P15_58038; ({ const Value t118387[] = {listed({listed({Value((a2_58040 - 0.24)), Value(0.0)}), listed({Value((a2_58040 - 0.06)), Value(0.7)}), listed({Value((a2_58040 + 0.06)), Value(0.7)}), listed({Value((a2_58040 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t118386, NM(275), SITE(78764), t118387, uint32_t(2)); }); });
(void)({ const Value t118388 = P15_58038; ({ const Value t118389[] = {Value((a2_58040 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t118388, NM(113), SITE(78765), t118389, uint32_t(6)); }); });
}
} }
(void)({ const Value t118390 = P15_58038; ({ const Value t118391[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t118390, NM(275), SITE(78766), t118391, uint32_t(2)); }); });
(void)({ const Value t118392 = P15_58038; ({ const Value t118393[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t118392, NM(113), SITE(78767), t118393, uint32_t(5)); }); });
(void)({ const Value t118394 = P15_58038; ({ const Value t118395[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t118394, NM(262), SITE(78768), t118395, uint32_t(4)); }); });
(void)({ const Value t118396 = P15_58038; ({ const Value t118397[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t118396, NM(262), SITE(78769), t118397, uint32_t(4)); }); });
(void)({ const Value t118398 = P15_58038; ({ const Value t118399[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_58038, NM(269), SITE(78770)), Value(1.4)}; invoke(t118398, NM(276), SITE(78771), t118399, uint32_t(3)); }); });
if (less(get(get(K2_58035, NM(192), SITE(78772)), NM(378), SITE(78773)), Value((-3.0)), 1)) {
{ double e_58041 = 0.0;
for (; (e_58041 < 3.0); (e_58041 = (e_58041 + 1.0))) {
(void)({ const Value t118401 = K2_58035; ({ const Value t118402[] = {Value(({ double t118403 = (num(get(q2_58036, NM(78), SITE(78774))) - 6.0); (t118403 + (e_58041 * 3.1)); })), get(q2_58036, NM(139), SITE(78775)), ({ Obj* t118404 = object(8); copyInto(t118404, ({ const Value t118405 = K2_58035; ({ const Value t118406[] = {({ Value t118407 = get(q2_58036, NM(141), SITE(78776)); add(t118407, Value(e_58041)); })}; invoke(t118405, NM(379), SITE(78777), t118406, uint32_t(1)); }); })); t118404->put(NM(92), TX(6941)); t118404->put(NM(98), TX(6941)); t118404->put(NM(104), Value(4.0)); t118404->put(NM(105), TX(6942)); t118404->put(NM(144), ({ Value t118408 = listed({TX(979), TX(70), TX(979)}); element(t118408, e_58041); })); t118404->put(NM(58), ({ Value t118409 = listed({TX(980), TX(977), TX(1293)}); element(t118409, e_58041); })); t118404->put(NM(145), Value((truthy(double(i32(e_58041) & i32(1.0))) ? (-1.0) : 1.0))); Value{t118404}; })}; invoke(t118401, NM(157), SITE(78778), t118402, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_58035, NM(154), SITE(78779))) * 6.0)) > 0.0)) {
(void)({ const Value t118410 = P15_58038; ({ const Value t118411[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t118410, NM(287), SITE(78780), t118411, uint32_t(6)); }); });
}
return undefined;
}
// draw 23018
Value w8643(const Call& c) { (void)c;     Value x_58478 = c[0]; Value w_58479 = c[1]; Value h4_58480 = c[2]; Value r_58481 = c[3]; 
double W9_58482 = 160.0; double H6_58483 = Jround(((160.0 * num(h4_58480)) / num(w_58479))); Value o_58484 = ({ const Value t119110 = x_58478; ({ const Value t119111[] = {Value(W9_58482), Value(H6_58483)}; invoke(t119110, NM(829), SITE(79068), t119111, uint32_t(2)); }); }); Value q2_58485 = ({ const Value t119112 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t119113[] = {Value(function(w8644, "", 0, {r_58481}, 2))}; invoke(t119112, NM(16), SITE(79069), t119113, uint32_t(1)); }); });
{ double j_58487 = 0.0;
for (; (j_58487 < H6_58483); (j_58487 = (j_58487 + 1.0))) {
{ double i_58488 = 0.0;
for (; (i_58488 < W9_58482); (i_58488 = (i_58488 + 1.0))) {
{
double u_58489 = (i_58488 / 26.0); double v_58490 = (j_58487 / 26.0);
for (Walk t119116(q2_58485); t119116.next();) { const Value t119117 = listOf(t119116.now()); Value a2_58494 = element(t119117, 0.0); Value b_58495 = element(t119117, 1.0); Value c3_58496 = element(t119117, 2.0); Value d_58497 = element(t119117, 3.0);
{
double U2_58498 = ({ double t119118 = u_58489; (t119118 + (0.8 * std::sin(num(add(Value(((v_58490 * num(c3_58496)) * 1.4)), a2_58494))))); });
(void)(v_58490 = ({ double t119119 = v_58490; (t119119 + (0.8 * std::sin(num(add(Value(((u_58489 * num(d_58497)) * 1.4)), b_58495))))); }));
(void)(u_58489 = U2_58498);
}
}
double t_58491 = ({ double t119120 = (u_58489 * 0.55); (t119120 + (v_58490 * 0.4)); }); double k_58492 = (({ double t119121 = (j_58487 * W9_58482); (t119121 + i_58488); }) * 4.0); double dark5_58493 = (0.62 + (0.2 * std::sin(v_58490)));
(void)({ const double t119122 = ((255.0 * dark5_58493) * (0.36 + (0.34 * std::cos((6.283 * t_58491))))); put(get(o_58484, NM(596), SITE(79070)), Value(k_58492), Value(t119122)); t119122; });
(void)({ const double t119123 = ((255.0 * dark5_58493) * (0.36 + (0.34 * std::cos((6.283 * (t_58491 + 0.33)))))); put(get(o_58484, NM(596), SITE(79071)), Value((k_58492 + 1.0)), Value(t119123)); t119123; });
(void)({ const double t119124 = ((255.0 * dark5_58493) * (0.45 + (0.36 * std::cos((6.283 * (t_58491 + 0.62)))))); put(get(o_58484, NM(596), SITE(79072)), Value((k_58492 + 2.0)), Value(t119124)); t119124; });
(void)({ const double t119125 = 255.0; put(get(o_58484, NM(596), SITE(79073)), Value((k_58492 + 3.0)), Value(t119125)); t119125; });
}
} }
} }
Value c2_58486 = ({ const Value t119126 = global(NM(5), SITE(79074)); ({ const Value t119127[] = {TX(19)}; invoke(t119126, NM(41), SITE(79075), t119127, uint32_t(1)); }); });
(void)({ const double t119128 = W9_58482; set(c2_58486, NM(29), Value(t119128), SITE(79076)); t119128; });
(void)({ const double t119129 = H6_58483; set(c2_58486, NM(42), Value(t119129), SITE(79077)); t119129; });
(void)({ const Value t119132 = ({ const Value t119130 = c2_58486; ({ const Value t119131[] = {TX(20)}; invoke(t119130, NM(43), SITE(79078), t119131, uint32_t(1)); }); }); ({ const Value t119133[] = {o_58484, Value(0.0), Value(0.0)}; invoke(t119132, NM(602), SITE(79079), t119133, uint32_t(3)); }); });
(void)({ const Value t119134 = TX(452); set(x_58478, NM(724), t119134, SITE(79080)); t119134; });
(void)({ const Value t119135 = x_58478; ({ const Value t119136[] = {c2_58486, Value(0.0), Value(0.0), w_58479, h4_58480}; invoke(t119135, NM(47), SITE(79081), t119136, uint32_t(5)); }); });
return undefined;
}
// make3 26361
Value w8753(const Call& c) { (void)c;     Value s2_58854 = c[0]; Value ax2_58855 = c[1]; Value voids_58856 = c[2]; 
if (!truthy(s2_58854)) {
return null;
}
Value p_58857 = construct(global(NM(397), SITE(79462)), nullptr, uint32_t(0));
for (Walk t119836((truthy(({ const Value t119837 = global(NM(175), SITE(79463)); ({ const Value t119838[] = {s2_58854}; invoke(t119837, NM(1574), SITE(79464), t119838, uint32_t(1)); }); })) ? s2_58854 : listed({s2_58854}))); t119836.next();) { Value q2_58858 = t119836.now();
(void)f613(p_58857, q2_58858, ax2_58855, voids_58856);
}
return p_58857;
}
// function 26842
Value w8797(const Call& c) { (void)c;     Value t_58973 = c[0]; 
return ({ const Value t120095 = regex(TX(550), ""); ({ const Value t120096[] = {t_58973}; invoke(t120095, NM(231), SITE(79634), t120096, uint32_t(1)); }); });
}
// function 28436
Value w8843(const Call& c) { Globals& G = *now_; (void)c;   const double n3_59065 = num(c.fn->held_()[0]); const Value R5_59064 = c.fn->held_()[1];   
double t_59066 = ({ double t120272 = (n3_59065 / G.STEPS2_1088); (t120272 * G.TAU13_1050); }); const Value t120274 = listOf(({ const Value t120273 = get(R5_59064, NM(760), SITE(79720)); truthy(t120273) ? t120273 : Value(array()); })); Value px3_59067 = element(t120274, 0.0); Value py2_59068 = element(t120274, 1.0); Value pl_59069 = element(t120274, 2.0); Value J4_59071 = f559((truthy(get(R5_59064, NM(760), SITE(79721))) ? ({ Obj* t120275 = object(3); copyInto(t120275, R5_59064); t120275->put(NM(122), Value((-4.0))); t120275->put(NM(613), listed({f8844(0.0, px3_59067, pl_59069, t_59066, py2_59068), f8844(M_PI, px3_59067, pl_59069, t_59066, py2_59068)})); Value{t120275}; }) : R5_59064));
return made(SHAPE(1493), {J4_59071, null});
}
// quick 29250
Value w8891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_59187 = c[0]; 
return ((equal(how_59187, Value(G.LONG2_1136)) && !truthy(({ Value t120529 = get(get(self, NM(1216), SITE(79874)), NM(2016), SITE(79875)); element(t120529, G.LONG2_1136); }))) ? Value((less(({ const Value t120528 = self; invoke(t120528, NM(1347), SITE(79873), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1137 : G.SHORT4_1135)) : how_59187);
}
// function 30174
Value w8961(const Call& c) { (void)c;   const Value T6_59491 = c.fn->held_()[0];  Value a2_59503 = c[0]; Value b_59504 = c[1]; 
return Value(({ double t121459 = ({ double t121457 = ({ double t121456 = (truthy(get(a2_59503, NM(780), SITE(80836))) ? 0.0 : 10000.0); (t121456 + std::fabs(({ Value t121455 = get(a2_59503, NM(78), SITE(80837)); (num(t121455) - num(get(T6_59491, NM(78), SITE(80838)))); }))); }); (t121457 - (truthy(get(b_59504, NM(780), SITE(80839))) ? 0.0 : 10000.0)); }); (t121459 - std::fabs(({ Value t121458 = get(b_59504, NM(78), SITE(80840)); (num(t121458) - num(get(T6_59491, NM(78), SITE(80841)))); }))); }));
}
// function 30385
Value w8983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_59591 = c.fn->held_()[0]; const Value v_59592 = c.fn->held_()[1];  Value o_59617 = c[0]; 
return Value((((!truthy(get(o_59617, NM(562), SITE(81150))) && ({ Value t121715 = get(o_59617, NM(78), SITE(81151)); less(t121715, Value((num(s2_59591) - 30.0)), 1); })) && ({ double t121717 = (num(get(o_59617, NM(78), SITE(81152))) - num(s2_59591)); (t121717 < ({ double t121716 = G.FAR_1193; (t121716 + (num(v_59592) * 9.0)); })); })) && (less(get(o_59617, NM(145), SITE(81155)), Value(0.0), 1) ? ({ double t121718 = (num(get(o_59617, NM(78), SITE(81153))) - num(s2_59591)); (t121718 < (num(v_59592) * 9.0)); }) : ((num(get(o_59617, NM(78), SITE(81154))) - num(s2_59591)) > 0.0))));
}
// z 31056
Value w9045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59925 = c[0]; 
return ({ const Value t122493 = get(get(self, NM(571), SITE(81956)), NM(4), SITE(81957)); ({ const Value t122494[] = {get(o_59925, NM(78), SITE(81958)), get(o_59925, NM(54), SITE(81959)), get(o_59925, NM(145), SITE(81960))}; invoke(t122493, NM(139), SITE(81961), t122494, uint32_t(3)); }); });
}
// near 31656
Value w9101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60266 = c[0]; 
return Value(({ Value t123249 = add(({ Value t123248 = ({ const Value t123246[] = {o_60266}; call(G.halfOf_1216, undefined, t123246, uint32_t(1)); }); add(t123248, ({ const Value t123247[] = {get(self, NM(571), SITE(82683))}; call(G.halfOf_1216, undefined, t123247, uint32_t(1)); })); }), Value(0.2)); (num(t123249) / G.LANE_268); }));
}
// hips 34459
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value t_61366 = c[0]; 
return made(SHAPE(1567), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t126954[] = {t_61366}; call(G.sin2_1299, undefined, t126954, uint32_t(1)); }))))});
}
// fill 34597
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value t_61456 = c[0]; 
return made(SHAPE(1592), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t127115[] = {Value((num(t_61456) * 0.5))}; call(G.sin2_1299, undefined, t127115, uint32_t(1)); }))))});
}
// balance 34643
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value t_61491 = c[0]; 
return made(SHAPE(1016), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t127174[] = {Value((num(t_61491) * 3.0))}; call(G.sin2_1299, undefined, t127174, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t127175[] = {Value((num(t_61491) * 3.0))}; call(G.sin2_1299, undefined, t127175, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t127176[] = {Value((num(t_61491) * 3.0))}; call(G.sin2_1299, undefined, t127176, uint32_t(1)); })))), Value(0.88)});
}
// inLane 39033
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value du_62054 = c[0]; Value yaw_62055 = c[1]; 
return Value((less(({ const Value t128203[] = {du_62054}; call(G.abs4_1449, undefined, t128203, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t128204[] = {yaw_62055}; call(G.abs4_1449, undefined, t128204, uint32_t(1)); }), Value(0.06), 0)));
}
// ease4 39242
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value x_62145 = c[0]; Value a2_62146 = c[1]; Value b_62147 = c[2]; 
(void)(x_62145 = ({ const Value t128412[] = {Value(({ double t128413 = (num(x_62145) - num(a2_62146)); (t128413 / (num(b_62147) - num(a2_62146))); }))}; call(G.clamp6_1510, undefined, t128412, uint32_t(1)); }));
return Value(({ double t128415 = ({ Value t128414 = x_62145; (num(t128414) * num(x_62145)); }); (t128415 * (3.0 - (2.0 * num(x_62145)))); }));
}
// function 39891
Value w9595(const Call& c) { (void)c;   const Value k_62314 = c.fn->held_()[0];  Value v_62315 = c[0]; 
return Value((num(v_62315) * num(k_62314)));
}
// function 40055
Value w9609(const Call& c) { (void)c;   const Value B13_62405 = c.fn->held_()[0]; const Value P15_62407 = c.fn->held_()[1];  Value q2_62417 = c[0]; Value e_62418 = c[1]; 
{ double g_62419 = 0.0;
for (; (g_62419 < 3.0); (g_62419 = (g_62419 + 1.0))) {
(void)({ const Value t129383 = B13_62405; ({ const Value t129384[] = {Value(({ double t129385 = ((-6.0) + (num(e_62418) * 1.05)); (t129385 + (g_62419 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_62419) & i32(1.0))))), Value(0.15), ({ const Value t129386[] = {q2_62417}; call(P15_62407, undefined, t129386, uint32_t(1)); })}; invoke(t129383, NM(262), SITE(88384), t129384, uint32_t(4)); }); });
} }
return undefined;
}
// old 40139
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62468 = c[0]; Value i_62469 = c[1]; Value B13_62470 = c[2]; Value T6_62471 = c[3]; 
Value P15_62472 = get(T6_62471, NM(832), SITE(88443)); Value plaster_62473 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_62474 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_62475 = ({ const Value t129526[] = {K2_62468, T6_62471, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top_1525, undefined, t129526, uint32_t(3)); });
(void)({ const Value t129527 = B13_62470; ({ const Value t129528[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t129529[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_62472, undefined, t129529, uint32_t(1)); })}; invoke(t129527, NM(245), SITE(88444), t129528, uint32_t(5)); }); });
(void)({ const Value t129530 = B13_62470; ({ const Value t129531[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_62475}; invoke(t129530, NM(307), SITE(88445), t129531, uint32_t(2)); }); });
(void)({ const Value t129532 = B13_62470; ({ const Value t129533[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t129534[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_62472, undefined, t129534, uint32_t(1)); })}; invoke(t129532, NM(245), SITE(88446), t129533, uint32_t(5)); }); });
(void)({ const Value t129535 = B13_62470; ({ const Value t129536[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t129537[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_62472, undefined, t129537, uint32_t(1)); }), Value(false)}; invoke(t129535, NM(245), SITE(88447), t129536, uint32_t(6)); }); });
{ double e_62476 = 0.0;
for (; (e_62476 < 3.0); (e_62476 = (e_62476 + 1.0))) {
(void)({ const Value t129539 = B13_62470; ({ const Value t129540[] = {Value(9.2), Value((0.1 + (e_62476 * 0.3))), Value(0.9), Value(0.28), ({ const Value t129541[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_62472, undefined, t129541, uint32_t(1)); })}; invoke(t129539, NM(245), SITE(88448), t129540, uint32_t(5)); }); });
} }
(void)({ const Value t129542 = B13_62470; ({ const Value t129543[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t129544[] = {plaster_62473}; call(P15_62472, undefined, t129544, uint32_t(1)); })}; invoke(t129542, NM(245), SITE(88449), t129543, uint32_t(5)); }); });
(void)({ const Value t129545 = B13_62470; ({ const Value t129546[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_62475}; invoke(t129545, NM(307), SITE(88450), t129546, uint32_t(2)); }); });
if (less(get(B13_62470, NM(265), SITE(88451)), Value(5.0), 1)) {
(void)({ const Value t129547 = B13_62470; ({ const Value t129548[] = {({ Arr* t129549 = array(4); t129549->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t129549->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t129549->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t129549, ({ const Value t129550[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_1524, undefined, t129550, uint32_t(5)); })); Value{t129549}; }), Value(0.6), Value(0.35)}; invoke(t129547, NM(276), SITE(88452), t129548, uint32_t(3)); }); });
}
if (!truthy(get(T6_62471, NM(442), SITE(88453)))) {
(void)({ const Value t129551 = B13_62470; ({ const Value t129552[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_62475}; invoke(t129551, NM(245), SITE(88454), t129552, uint32_t(5)); }); });
}
(void)({ const Value t129553 = T6_62471; ({ const Value t129554[] = {B13_62470}; invoke(t129553, NM(430), SITE(88455), t129554, uint32_t(1)); }); });
(void)({ const Value t129555 = B13_62470; ({ const Value t129556[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t129557[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_62472, undefined, t129557, uint32_t(1)); })}; invoke(t129555, NM(245), SITE(88456), t129556, uint32_t(5)); }); });
(void)({ const Value t129558[] = {K2_62468, B13_62470, T6_62471, ({ const Value t129559[] = {i_62469}; call(G.larkOf_659, undefined, t129559, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_1522, undefined, t129558, uint32_t(8)); });
{ double e_62477 = 0.0;
for (; (e_62477 < 3.0); (e_62477 = (e_62477 + 1.0))) {
{
double x_62478 = ((-4.6) + (e_62477 * 3.2));
(void)({ const Value t129561 = B13_62470; ({ const Value t129562[] = {Value(x_62478), Value(4.05), Value(2.7), Value(1.6), ({ const Value t129563[] = {K2_62468, T6_62471, ({ const Value t129564[] = {get(i_62469, NM(137), SITE(88457)), Value(e_62477)}; call(G.hash_264, undefined, t129564, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_1521, undefined, t129563, uint32_t(4)); })}; invoke(t129561, NM(245), SITE(88458), t129562, uint32_t(5)); }); });
(void)({ const Value t129565 = B13_62470; ({ const Value t129566[] = {({ Arr* t129567 = array(2); t129567->push(listed({listed({Value((x_62478 + 1.35)), Value(4.05)}), listed({Value((x_62478 + 1.35)), Value(5.65)})})); spread(t129567, (less(get(B13_62470, NM(265), SITE(88459)), Value(6.0), 1) ? listed({listed({listed({Value(x_62478), Value(4.6)}), listed({Value((x_62478 + 2.7)), Value(4.6)})}), listed({listed({Value(x_62478), Value(5.1)}), listed({Value((x_62478 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t129567}; }), Value(0.9), Value(0.8), dark5_62474}; invoke(t129565, NM(276), SITE(88460), t129566, uint32_t(4)); }); });
}
} }
(void)({ const Value t129568 = B13_62470; ({ const Value t129569[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t129570[] = {dark5_62474}; call(P15_62472, undefined, t129570, uint32_t(1)); })}; invoke(t129568, NM(245), SITE(88461), t129569, uint32_t(5)); }); });
(void)({ const Value t129571 = B13_62470; ({ const Value t129572[] = {({ Arr* t129573 = array(2); spread(t129573, ({ const Value t129574[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_1524, undefined, t129574, uint32_t(5)); })); t129573->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t129573}; }), Value(Jmax(0.8, (0.05 * num(get(B13_62470, NM(265), SITE(88462)))))), Value(1.0), dark5_62474}; invoke(t129571, NM(276), SITE(88463), t129572, uint32_t(4)); }); });
if ((less(get(get(K2_62468, NM(192), SITE(88464)), NM(293), SITE(88465)), Value(0.3), 1) && !truthy(get(K2_62468, NM(529), SITE(88466))))) {
for (Walk t129575(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t129575.next();) { const Value t129576 = listOf(t129575.now()); Value x_62479 = element(t129576, 0.0); Value q2_62480 = element(t129576, 1.0);
{
(void)({ const Value t129577 = B13_62470; ({ const Value t129578[] = {x_62479, Value(3.72), Value(1.35), Value(0.82), ({ const Value t129579[] = {q2_62480}; call(P15_62472, undefined, t129579, uint32_t(1)); })}; invoke(t129577, NM(245), SITE(88467), t129578, uint32_t(5)); }); });
(void)({ const Value t129580 = B13_62470; ({ const Value t129581[] = {listed({listed({listed({add(x_62479, Value(0.45)), Value(3.72)}), listed({add(x_62479, Value(0.45)), Value(4.54)})}), listed({listed({add(x_62479, Value(0.9)), Value(3.72)}), listed({add(x_62479, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t129580, NM(276), SITE(88468), t129581, uint32_t(3)); }); });
}
}
}
{ double e_62481 = 0.0;
for (; (e_62481 < 4.0); (e_62481 = (e_62481 + 1.0))) {
{
double x_62482 = ((-7.6) + (e_62481 * 0.58));
(void)({ const Value t129583 = B13_62470; ({ const Value t129584[] = {Value(x_62482), Value(0.0), Value(0.42), Value(0.34), ({ const Value t129585[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_62472, undefined, t129585, uint32_t(1)); })}; invoke(t129583, NM(245), SITE(88469), t129584, uint32_t(5)); }); });
{ double g_62483 = 0.0;
for (; (g_62483 < 3.0); (g_62483 = (g_62483 + 1.0))) {
(void)({ const Value t129587 = B13_62470; ({ const Value t129588[] = {Value(((x_62482 + 0.08) + (g_62483 * 0.13))), Value((0.5 + (0.1 * double(i32(g_62483) & i32(1.0))))), Value(0.13), ({ const Value t129589[] = {(truthy(double(i32(e_62481) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_62483) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_62472, undefined, t129589, uint32_t(1)); })}; invoke(t129587, NM(262), SITE(88470), t129588, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_62471, NM(442), SITE(88471)))) {
{
(void)({ const Value t129590 = B13_62470; ({ const Value t129591[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t129592[] = {dark5_62474}; call(P15_62472, undefined, t129592, uint32_t(1)); }), Value(false)}; invoke(t129590, NM(245), SITE(88472), t129591, uint32_t(6)); }); });
(void)({ const Value t129593 = B13_62470; ({ const Value t129594[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t129595[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_62472, undefined, t129595, uint32_t(1)); })}; invoke(t129593, NM(245), SITE(88473), t129594, uint32_t(5)); }); });
(void)({ const Value t129596 = B13_62470; ({ const Value t129597[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_62474}; invoke(t129596, NM(276), SITE(88474), t129597, uint32_t(4)); }); });
(void)({ const Value t129598 = B13_62470; ({ const Value t129599[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t129600[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_62472, undefined, t129600, uint32_t(1)); })}; invoke(t129598, NM(262), SITE(88475), t129599, uint32_t(4)); }); });
(void)({ const Value t129601 = B13_62470; ({ const Value t129602[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t129603[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_62472, undefined, t129603, uint32_t(1)); })}; invoke(t129601, NM(262), SITE(88476), t129602, uint32_t(4)); }); });
(void)({ const Value t129604 = B13_62470; ({ const Value t129605[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t129604, NM(276), SITE(88477), t129605, uint32_t(4)); }); });
}
}
return undefined;
}
// function 41546
static Sleeper g9720(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_62895 = c.fn->held_()[0]; const Value eat_62896 = c.fn->held_()[1]; Value S37_62897 = c[0]; 
Value c2_62898 = ({ const Value t131008 = S37_62897; ({ const Value t131009[] = {TX(1517), get(S37_62897, NM(7), SITE(89713)), get(S37_62897, NM(139), SITE(89714)), ({ Obj* t131010 = object(3); t131010->put(NM(326), Value(1.6)); copyInto(t131010, get(o_62895, NM(1080), SITE(89715))); t131010->put(NM(39), ({ const Value t131019 = (({ Value t131015 = get(get(S37_62897, NM(1044), SITE(89722)), NM(54), SITE(89723)); equal(t131015, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t131011[] = {get(get(S37_62897, NM(1044), SITE(89716)), NM(4), SITE(89717)), get(get(S37_62897, NM(1044), SITE(89718)), NM(54), SITE(89719)), ({ Value t131013; t131013 = ({ const Value t131014 = get(o_62895, NM(1080), SITE(89720)); if (t131014.none()) goto L131012; get(t131014, NM(39), SITE(89721)); }); L131012: t131013; })}; call(G.wordAt_349, undefined, t131011, uint32_t(3)); })); !t131019.none() ? t131019 : ({ Value t131017; t131017 = ({ const Value t131018 = get(o_62895, NM(1080), SITE(89724)); if (t131018.none()) goto L131016; get(t131018, NM(39), SITE(89725)); }); L131016: t131017; }); })); Value{t131010}; })}; invoke(t131008, NM(719), SITE(89726), t131009, uint32_t(4)); }); }); Value a2_62899 = ({ const Value t131020 = S37_62897; ({ const Value t131021[] = {({ const Value t131022 = get(o_62895, NM(731), SITE(89727)); truthy(t131022) ? t131022 : TX(1065); }), TX(13), add(get(S37_62897, NM(139), SITE(89728)), Value(0.12))}; invoke(t131020, NM(1091), SITE(89729), t131021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t131023 = a2_62899; ({ const Value t131024[] = {Value((num(get(S37_62897, NM(7), SITE(89730))) - 0.3)), add(get(S37_62897, NM(139), SITE(89731)), Value(0.12))}; invoke(t131023, NM(1089), SITE(89732), t131024, uint32_t(2)); }); })});
(void)({ const double t131025 = 1.0; set(a2_62899, NM(145), Value(t131025), SITE(89733)); t131025; });
{ double i_62900 = 0.0;
for (; ({ double t131029 = i_62900; less(Value(t131029), ({ const Value t131027 = S37_62897; ({ const Value t131028[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t131027, NM(1090), SITE(89734), t131028, uint32_t(3)); }); }), 0); }); (i_62900 = (i_62900 + 1.0))) {
{
Value b_62901 = ({ const Value t131030 = S37_62897; ({ const Value t131031[] = {({ const Value t131032 = get(o_62895, NM(1081), SITE(89735)); truthy(t131032) ? t131032 : TX(1035); }), TX(9)}; invoke(t131030, NM(1091), SITE(89736), t131031, uint32_t(2)); }); });
if (truthy(get(o_62895, NM(1075), SITE(89737)))) {
(void)({ const Value t131033 = S37_62897; ({ const Value t131034[] = {get(o_62895, NM(1075), SITE(89738)), ({ const Value t131035 = get(o_62895, NM(1076), SITE(89739)); truthy(t131035) ? t131035 : Value((-24.0)); }), c2_62898}; invoke(t131033, NM(1075), SITE(89740), t131034, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t131036 = S37_62897; ({ const Value t131037[] = {({ const Value t131038 = b_62901; ({ const Value t131039[] = {add(get(S37_62897, NM(7), SITE(89741)), Value(1.5)), get(S37_62897, NM(139), SITE(89742))}; invoke(t131038, NM(1089), SITE(89743), t131039, uint32_t(2)); }); }), ({ const Value t131040 = a2_62899; ({ const Value t131041[] = {({ const Value t131042 = S37_62897; ({ const Value t131043[] = {TX(216), TX(1042), TX(1113), TX(1146)}; invoke(t131042, NM(1090), SITE(89744), t131043, uint32_t(4)); }); }), ({ const Value t131044 = S37_62897; ({ const Value t131045[] = {Value(4.0), Value(8.0)}; invoke(t131044, NM(146), SITE(89745), t131045, uint32_t(2)); }); }), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t131040, NM(1093), SITE(89746), t131041, uint32_t(3)); }); })}; invoke(t131036, NM(300), SITE(89747), t131037, uint32_t(2)); }); })});
(void)({ const double t131046 = (-1.0); set(b_62901, NM(145), Value(t131046), SITE(89748)); t131046; });
(void)(co_await Each{({ const Value t131047 = b_62901; ({ const Value t131048[] = {TX(828), Value(1.4)}; invoke(t131047, NM(1093), SITE(89749), t131048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131049 = S37_62897; ({ const Value t131050[] = {({ const Value t131051 = a2_62899; ({ const Value t131052[] = {({ const Value t131053 = get(o_62895, NM(1252), SITE(89750)); truthy(t131053) ? t131053 : TX(216); }), ({ const Value t131054 = S37_62897; ({ const Value t131055[] = {Value(3.0), Value(6.0)}; invoke(t131054, NM(146), SITE(89751), t131055, uint32_t(2)); }); })}; invoke(t131051, NM(1093), SITE(89752), t131052, uint32_t(2)); }); }), ({ const Value t131056 = b_62901; ({ const Value t131057[] = {TX(69), ({ const Value t131058 = S37_62897; ({ const Value t131059[] = {Value(3.0), Value(5.0)}; invoke(t131058, NM(146), SITE(89753), t131059, uint32_t(2)); }); })}; invoke(t131056, NM(1093), SITE(89754), t131057, uint32_t(2)); }); })}; invoke(t131049, NM(300), SITE(89755), t131050, uint32_t(2)); }); })});
(void)({ const Value t131061 = ({ const Value t131060 = get(o_62895, NM(58), SITE(89756)); truthy(t131060) ? t131060 : TX(1183); }); set(b_62901, NM(58), t131061, SITE(89757)); t131061; });
if (truthy(get(o_62895, NM(171), SITE(89758)))) {
(void)({ const Value t131064 = ({ const Value t131062 = S37_62897; ({ const Value t131063[] = {get(o_62895, NM(171), SITE(89759))}; invoke(t131062, NM(1090), SITE(89760), t131063, uint32_t(1)); }); }); set(b_62901, NM(171), t131064, SITE(89761)); t131064; });
}
(void)(co_await Each{({ const Value t131065 = b_62901; ({ const Value t131066[] = {({ Value t131069 = get(S37_62897, NM(7), SITE(89762)); add(t131069, ({ const Value t131067 = S37_62897; ({ const Value t131068[] = {Value(2.0), Value(3.0)}; invoke(t131067, NM(146), SITE(89763), t131068, uint32_t(2)); }); })); }), get(S37_62897, NM(139), SITE(89764))}; invoke(t131065, NM(1089), SITE(89765), t131066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131070 = b_62901; ({ const Value t131071[] = {eat_62896, ({ const Value t131072 = S37_62897; ({ const Value t131073[] = {Value(6.0), Value(14.0)}; invoke(t131072, NM(146), SITE(89766), t131073, uint32_t(2)); }); })}; invoke(t131070, NM(1093), SITE(89767), t131071, uint32_t(2)); }); })});
if (truthy(({ const Value t131074 = S37_62897; ({ const Value t131075[] = {Value(0.35)}; invoke(t131074, NM(254), SITE(89768), t131075, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t131076 = b_62901; ({ const Value t131077[] = {TX(1165), Value(1.6)}; invoke(t131076, NM(1093), SITE(89769), t131077, uint32_t(2)); }); })});
}
(void)({ const Value t131078 = ({ 0.0; undefined; }); set(b_62901, NM(58), t131078, SITE(89770)); t131078; });
(void)({ const Value t131079 = S37_62897; ({ const Value t131080[] = {({ const Value t131081 = b_62901; ({ const Value t131082[] = {Value(1.0)}; invoke(t131081, NM(590), SITE(89771), t131082, uint32_t(1)); }); })}; invoke(t131079, NM(343), SITE(89772), t131080, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t131083 = a2_62899; ({ const Value t131084[] = {TX(1113), Value(3.0)}; invoke(t131083, NM(1093), SITE(89773), t131084, uint32_t(2)); }); })});
(void)({ const bool t131085 = true; set(c2_62898, NM(1097), Value(t131085), SITE(89774)); t131085; });
(void)(co_await Each{({ const Value t131086 = a2_62899; ({ const Value t131087[] = {Value((-1.0))}; invoke(t131086, NM(590), SITE(89775), t131087, uint32_t(1)); }); })});
co_return undefined;
}
Value w9720(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9720(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41656
Value w9734(const Call& c) { (void)c;   const Value X_62934 = c.fn->held_()[0]; const Value S37_62929 = c.fn->held_()[1];  Value a2_62940 = c[0]; Value i_62941 = c[1]; 
(void)({ const double t131326 = (less(element(X_62934, i_62941), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_62940, NM(145), Value(t131326), SITE(89943)); t131326; });
(void)({ const Value t131328 = ({ const Value t131327 = TX(1523); set(a2_62940, NM(144), t131327, SITE(89944)); t131327; }); set(a2_62940, NM(496), t131328, SITE(89945)); t131328; });
return ({ const Value t131329 = S37_62929; ({ const Value t131330[] = {TX(1401), get(a2_62940, NM(7), SITE(89946)), add(get(a2_62940, NM(139), SITE(89947)), Value(0.02)), made(SHAPE(267), {TX(7183)})}; invoke(t131329, NM(719), SITE(89948), t131330, uint32_t(4)); }); });
}
// pick 47616
Value w9901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_63446 = restArgs(c, 0); 
if (truthy(({ const bool t134016 = equal(lengthOf(l_63446, SITE(91939)), Value(1.0)); !t134016 ? Value(t134016) : ({ const Value t134014 = global(NM(175), SITE(91940)); ({ const Value t134015[] = {element(l_63446, 0.0)}; invoke(t134014, NM(1574), SITE(91941), t134015, uint32_t(1)); }); }); }))) {
(void)(l_63446 = element(l_63446, 0.0));
}
return ({ Value t134019 = l_63446; element(t134019, double(i32(({ Value t134018 = ({ const Value t134017 = self; invoke(t134017, NM(158), SITE(91942), nullptr, uint32_t(0)); }); (num(t134018) * num(lengthOf(l_63446, SITE(91943)))); })) | i32(0.0))); });
}
// line 48464
Value w10046(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63884 = c.fn->held_()[0]; const Value X_63886 = c.fn->held_()[1]; const Value Y_63887 = c.fn->held_()[2]; const Value m3_63882 = c.fn->held_()[3]; const Value x_63880 = c.fn->held_()[4]; const Value d_63885 = c.fn->held_()[5]; const Value y_63881 = c.fn->held_()[6];  Value p_63907 = c[0]; Value col_63908 = c[1]; Value t135406 = c[2]; if (t135406.undef()) t135406 = Value(0.03); Value w_63909 = t135406; 
(void)({ const Value t135407 = c2_63884; invoke(t135407, NM(180), SITE(93214), nullptr, uint32_t(0)); });
(void)({ const Value t135408 = p_63907; ({ const Value t135409[] = {Value(function(w10047, "", 2, {c2_63884, X_63886, Y_63887, x_63880, m3_63882, d_63885, y_63881}, 2))}; invoke(t135408, NM(21), SITE(93215), t135409, uint32_t(1)); }); });
(void)({ const Value t135410 = col_63908; set(c2_63884, NM(179), t135410, SITE(93216)); t135410; });
(void)({ const Value t135412 = ({ const Value t135411[] = {Value(1.0), Value((num(w_63909) * num(m3_63882)))}; call(G.max8_1645, undefined, t135411, uint32_t(2)); }); set(c2_63884, NM(183), t135412, SITE(93217)); t135412; });
(void)({ const Value t135413 = TX(91); set(c2_63884, NM(178), t135413, SITE(93218)); t135413; });
(void)({ const Value t135414 = c2_63884; invoke(t135414, NM(184), SITE(93219), nullptr, uint32_t(0)); });
return undefined;
}
// jet 49265
Value w10129(const Call& c) { (void)c;     Value c2_64525 = c[0]; Value x_64526 = c[1]; Value y_64527 = c[2]; Value m3_64528 = c[3]; Value d_64529 = c[4]; Value o_64530 = c[5]; 
double k_64531 = Jmax(num(m3_64528), 0.55);
(void)({ const Value t136661 = c2_64525; invoke(t136661, NM(35), SITE(94006), nullptr, uint32_t(0)); });
(void)({ const Value t136662 = c2_64525; ({ const Value t136663[] = {x_64526, y_64527}; invoke(t136662, NM(201), SITE(94007), t136663, uint32_t(2)); }); });
(void)({ const Value t136664 = c2_64525; ({ const Value t136665[] = {Value((num(d_64529) * k_64531)), Value(k_64531)}; invoke(t136664, NM(176), SITE(94008), t136665, uint32_t(2)); }); });
(void)({ const Value t136668 = ({ const Value t136666 = o_64530; ({ const Value t136667[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t136666, NM(194), SITE(94009), t136667, uint32_t(1)); }); }); set(c2_64525, NM(27), t136668, SITE(94010)); t136668; });
(void)({ const Value t136669 = c2_64525; invoke(t136669, NM(180), SITE(94011), nullptr, uint32_t(0)); });
(void)({ const Value t136670 = c2_64525; ({ const Value t136671[] = {Value(8.0), Value(0.0)}; invoke(t136670, NM(187), SITE(94012), t136671, uint32_t(2)); }); });
(void)({ const Value t136672 = c2_64525; ({ const Value t136673[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t136672, NM(243), SITE(94013), t136673, uint32_t(4)); }); });
(void)({ const Value t136674 = c2_64525; ({ const Value t136675[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t136674, NM(243), SITE(94014), t136675, uint32_t(4)); }); });
(void)({ const Value t136676 = c2_64525; ({ const Value t136677[] = {Value((-3.6)), Value((-0.8))}; invoke(t136676, NM(186), SITE(94015), t136677, uint32_t(2)); }); });
(void)({ const Value t136678 = c2_64525; ({ const Value t136679[] = {Value((-5.9)), Value((-3.1))}; invoke(t136678, NM(186), SITE(94016), t136679, uint32_t(2)); }); });
(void)({ const Value t136680 = c2_64525; ({ const Value t136681[] = {Value((-7.2)), Value((-3.1))}; invoke(t136680, NM(186), SITE(94017), t136681, uint32_t(2)); }); });
(void)({ const Value t136682 = c2_64525; ({ const Value t136683[] = {Value((-6.6)), Value((-0.6))}; invoke(t136682, NM(186), SITE(94018), t136683, uint32_t(2)); }); });
(void)({ const Value t136684 = c2_64525; ({ const Value t136685[] = {Value((-7.4)), Value((-0.5))}; invoke(t136684, NM(186), SITE(94019), t136685, uint32_t(2)); }); });
(void)({ const Value t136686 = c2_64525; ({ const Value t136687[] = {Value((-7.4)), Value(0.4)}; invoke(t136686, NM(186), SITE(94020), t136687, uint32_t(2)); }); });
(void)({ const Value t136688 = c2_64525; ({ const Value t136689[] = {Value((-1.0)), Value(0.9)}; invoke(t136688, NM(186), SITE(94021), t136689, uint32_t(2)); }); });
(void)({ const Value t136690 = c2_64525; ({ const Value t136691[] = {Value(2.6), Value(0.85)}; invoke(t136690, NM(186), SITE(94022), t136691, uint32_t(2)); }); });
(void)({ const Value t136692 = c2_64525; ({ const Value t136693[] = {Value(3.1), Value(0.4)}; invoke(t136692, NM(186), SITE(94023), t136693, uint32_t(2)); }); });
(void)({ const Value t136694 = c2_64525; invoke(t136694, NM(185), SITE(94024), nullptr, uint32_t(0)); });
(void)({ const Value t136695 = c2_64525; invoke(t136695, NM(182), SITE(94025), nullptr, uint32_t(0)); });
(void)({ const Value t136698 = ({ const Value t136696 = o_64530; ({ const Value t136697[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t136696, NM(194), SITE(94026), t136697, uint32_t(1)); }); }); set(c2_64525, NM(27), t136698, SITE(94027)); t136698; });
(void)({ const Value t136699 = c2_64525; invoke(t136699, NM(180), SITE(94028), nullptr, uint32_t(0)); });
(void)({ const Value t136700 = c2_64525; ({ const Value t136701[] = {Value(4.5), Value((-0.68))}; invoke(t136700, NM(187), SITE(94029), t136701, uint32_t(2)); }); });
(void)({ const Value t136702 = c2_64525; ({ const Value t136703[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t136702, NM(243), SITE(94030), t136703, uint32_t(4)); }); });
(void)({ const Value t136704 = c2_64525; invoke(t136704, NM(185), SITE(94031), nullptr, uint32_t(0)); });
(void)({ const Value t136705 = c2_64525; invoke(t136705, NM(182), SITE(94032), nullptr, uint32_t(0)); });
(void)({ const Value t136706 = c2_64525; invoke(t136706, NM(180), SITE(94033), nullptr, uint32_t(0)); });
(void)({ const Value t136707 = c2_64525; ({ const Value t136708[] = {Value(1.4), Value(0.1)}; invoke(t136707, NM(187), SITE(94034), t136708, uint32_t(2)); }); });
(void)({ const Value t136709 = c2_64525; ({ const Value t136710[] = {Value((-3.6)), Value(0.28)}; invoke(t136709, NM(186), SITE(94035), t136710, uint32_t(2)); }); });
(void)({ const Value t136711 = c2_64525; ({ const Value t136712[] = {Value((-3.8)), Value(0.1)}; invoke(t136711, NM(186), SITE(94036), t136712, uint32_t(2)); }); });
(void)({ const Value t136713 = c2_64525; invoke(t136713, NM(185), SITE(94037), nullptr, uint32_t(0)); });
(void)({ const Value t136714 = c2_64525; invoke(t136714, NM(182), SITE(94038), nullptr, uint32_t(0)); });
(void)({ const Value t136715 = c2_64525; invoke(t136715, NM(40), SITE(94039), nullptr, uint32_t(0)); });
return undefined;
}
// step 50098
Value w10153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t136885 = c[0]; needObject(t136885); Value s2_64641 = get(t136885, NM(78), SITE(94173)); Value v_64642 = get(t136885, NM(188), SITE(94174)); Value time_64643 = get(t136885, NM(154), SITE(94175)); Value t136886 = get(t136885, NM(59), SITE(94176)); if (t136886.undef()) t136886 = Value(4.6); Value len3_64644 = t136886; Value t136887 = get(t136885, NM(224), SITE(94177)); if (t136887.undef()) t136887 = Value(0.0); Value dark5_64645 = t136887; Value here3_64646 = get(t136885, NM(151), SITE(94178)); Value doy_64647 = get(t136885, NM(359), SITE(94179)); Value t136888 = get(t136885, NM(1503), SITE(94180)); if (t136888.undef()) t136888 = Value(array()); Value cars6_64648 = t136888; Value t136889 = get(t136885, NM(1447), SITE(94181)); if (t136889.undef()) t136889 = Value((-99.0)); Value alarm_64649 = t136889; Value t136890 = get(t136885, NM(520), SITE(94182)); if (t136890.undef()) t136890 = Value(false); Value over24_64650 = t136890; 
(void)({ const Value t136891 = over24_64650; set(self, NM(520), t136891, SITE(94183)); t136891; });
Value dt_64651 = (looseEqual(get(self, NM(153), SITE(94185)), null) ? Value(0.0) : ({ const Value t136892[] = {Value((num(time_64643) - num(get(self, NM(153), SITE(94184))))), Value(0.0), Value(0.25)}; call(G.clamp4_260, undefined, t136892, uint32_t(3)); })); bool jump_64652 = (looseEqual(get(self, NM(153), SITE(94186)), null) || (std::fabs((num(s2_64641) - num(get(self, NM(78), SITE(94187))))) > 400.0));
(void)({ const Value t136893 = time_64643; set(self, NM(153), t136893, SITE(94188)); t136893; });
(void)({ const Value t136894 = s2_64641; set(self, NM(78), t136894, SITE(94189)); t136894; });
(void)({ const Value t136895 = v_64642; set(self, NM(188), t136895, SITE(94190)); t136895; });
(void)({ const Value t136896 = dark5_64645; set(self, NM(224), t136896, SITE(94191)); t136896; });
(void)({ const Value t136897 = here3_64646; set(self, NM(151), t136897, SITE(94192)); t136897; });
(void)({ const Value t136898 = doy_64647; set(self, NM(359), t136898, SITE(94193)); t136898; });
if (!truthy(get(get(get(self, NM(4), SITE(94194)), NM(79), SITE(94195)), NM(2910), SITE(94196)))) {
return undefined;
}
Value R5_64653 = get(self, NM(219), SITE(94197)); double a2_64654 = std::floor(({ double t136899 = (num(s2_64641) - 900.0); (t136899 / G.CELL6_1693); })); double b_64655 = std::floor(({ Value t136900 = add(s2_64641, R5_64653); (num(t136900) / G.CELL6_1693); }));
{ double n3_64656 = a2_64654;
for (; (n3_64656 <= b_64655); (n3_64656 = (n3_64656 + 1.0))) {
{
Value p_64657 = ({ const Value t136902 = self; ({ const Value t136903[] = {Value(n3_64656)}; invoke(t136902, NM(1005), SITE(94198), t136903, uint32_t(1)); }); });
if (truthy(({ const Value t136909 = ({ const bool t136906 = !truthy(p_64657); t136906 ? Value(t136906) : ({ const Value t136904 = get(self, NM(975), SITE(94199)); ({ const Value t136905[] = {Value(n3_64656)}; invoke(t136904, NM(58), SITE(94200), t136905, uint32_t(1)); }); }); }); truthy(t136909) ? t136909 : ({ const Value t136907 = get(self, NM(1033), SITE(94201)); ({ const Value t136908[] = {Value(n3_64656)}; invoke(t136907, NM(58), SITE(94202), t136908, uint32_t(1)); }); }); }))) {
continue;
}
double d_64658 = (num(get(p_64657, NM(78), SITE(94203))) - num(s2_64641));
if ((less(Value(d_64658), R5_64653, 1) || ((d_64658 < (-60.0)) && !jump_64652))) {
continue;
}
if ((d_64658 < Jmin(400.0, (num(R5_64653) * 0.6)))) {
{
(void)({ const Value t136910 = get(self, NM(1033), SITE(94204)); ({ const Value t136911[] = {Value(n3_64656), Value(1.0)}; invoke(t136910, NM(200), SITE(94205), t136911, uint32_t(2)); }); });
continue;
}
}
Value g_64659 = ({ const Value t136912 = self; ({ const Value t136913[] = {p_64657}; invoke(t136912, NM(1249), SITE(94206), t136913, uint32_t(1)); }); });
if (truthy(g_64659)) {
(void)({ const Value t136914 = get(self, NM(975), SITE(94207)); ({ const Value t136915[] = {Value(n3_64656), g_64659}; invoke(t136914, NM(200), SITE(94208), t136915, uint32_t(2)); }); });
} else {
(void)({ const Value t136916 = get(self, NM(1033), SITE(94209)); ({ const Value t136917[] = {Value(n3_64656), Value(1.0)}; invoke(t136916, NM(200), SITE(94210), t136917, uint32_t(2)); }); });
}
}
} }
for (Walk t136918(({ const Value t136919 = get(self, NM(1033), SITE(94211)); invoke(t136919, NM(479), SITE(94212), nullptr, uint32_t(0)); })); t136918.next();) { Value n3_64660 = t136918.now();
if (({ double t136921 = std::fabs((({ Value t136920 = add(n3_64660, Value(0.5)); (num(t136920) * G.CELL6_1693); }) - num(s2_64641))); (t136921 > (G.CELL6_1693 * 1.5)); })) {
(void)({ const Value t136922 = get(self, NM(1033), SITE(94213)); ({ const Value t136923[] = {n3_64660}; invoke(t136922, NM(537), SITE(94214), t136923, uint32_t(1)); }); });
}
}
for (Walk t136924(get(self, NM(975), SITE(94215))); t136924.next();) { const Value t136925 = listOf(t136924.now()); Value n3_64661 = element(t136925, 0.0); Value g_64662 = element(t136925, 1.0);
{
if (({ double t136926 = std::fabs((num(get(g_64662, NM(78), SITE(94216))) - num(s2_64641))); less(Value(t136926), add(R5_64653, Value(900.0)), 1); })) {
{
(void)({ const Value t136927 = get(self, NM(975), SITE(94217)); ({ const Value t136928[] = {n3_64661}; invoke(t136927, NM(537), SITE(94218), t136928, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t136929 = self; ({ const Value t136930[] = {g_64662, dt_64651, s2_64641, v_64642, len3_64644, cars6_64648, Value(((num(time_64643) - num(alarm_64649)) < 4.0))}; invoke(t136929, NM(1557), SITE(94219), t136930, uint32_t(7)); }); });
}
}
return undefined;
}
// word 50218
Value w10163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64719 = c[0]; Value far8_64720 = c[1]; 
for (Walk t137072(({ const Value t137073 = get(self, NM(975), SITE(94372)); invoke(t137073, NM(1374), SITE(94373), nullptr, uint32_t(0)); })); t137072.next();) { Value g_64721 = t137072.now();
{
double d_64722 = (({ Value t137074 = get(g_64721, NM(78), SITE(94374)); (num(t137074) - num(get(g_64721, NM(371), SITE(94375)))); }) - num(s2_64719));
if (((d_64722 < (((-num(get(g_64721, NM(371), SITE(94376)))) * 2.0) - 6.0)) || less(Value(d_64722), get(self, NM(219), SITE(94377)), 1))) {
continue;
}
Value N9_64723 = get(get(g_64721, NM(1157), SITE(94378)), NM(65), SITE(94379)); Value one9_64724 = get(get(g_64721, NM(1157), SITE(94380)), NM(802), SITE(94381));
if ((!truthy(get(g_64721, NM(136), SITE(94382))) && !truthy(get(g_64721, NM(1424), SITE(94383))))) {
{
if (truthy(({ const Value t137075 = get(g_64721, NM(508), SITE(94384)); truthy(t137075) ? t137075 : Value(less(get(g_64721, NM(153), SITE(94385)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t137077 = get(g_64721, NM(508), SITE(94386)); truthy(t137077) ? t137077 : ({ const bool t137076 = !truthy(get(g_64721, NM(136), SITE(94387))); !t137076 ? Value(t137076) : get(g_64721, NM(2170), SITE(94388)); }); }))) {
return (((d_64722 > (-4.0)) && (d_64722 < 60.0)) ? listed({TX(7289), TX(3024)}) : null);
}
if ((d_64722 < 45.0)) {
return ((std::fabs(num(get(self, NM(188), SITE(94391)))) < 2.0) ? listed({(truthy(get(g_64721, NM(1186), SITE(94389))) ? glue({N9_64723, TX(235), (truthy(one9_64724) ? TX(3239) : TX(7290)), TX(7291)}) : glue({N9_64723, TX(7292)})), TX(3024)}) : listed({glue({TX(7293), ({ const Value t137078 = N9_64723; invoke(t137078, NM(2152), SITE(94390), nullptr, uint32_t(0)); }), TX(7294)}), TX(2993)}));
}
return listed({glue({N9_64723, TX(7295), ({ const Value t137079[] = {Value(d_64722)}; call(far8_64720, undefined, t137079, uint32_t(1)); })}), ((d_64722 < ({ double t137081 = (std::fabs(num(get(self, NM(188), SITE(94392)))) * 5.0); (t137081 + (({ Value t137080 = get(self, NM(188), SITE(94393)); (num(t137080) * num(get(self, NM(188), SITE(94394)))); }) / 9.0)); })) ? TX(2993) : TX(5238))});
}
}
return null;
}
// hubclock 50491
Value w10216(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1935;
}
// tins 50511
Value w10236(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1934;
}
// function 50632
Value w10256(const Call& c) { (void)c;     Value i_64765 = c[0]; 
return Value(equal(get(i_64765, NM(57), SITE(94472)), TX(65)));
}
// wisp 51578
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65621 = c[0]; Value seed2_65622 = c[1]; Value ph_65623 = c[2]; 
Value r_65624 = ({ const Value t138637[] = {seed2_65622, Value(18.0)}; call(G.dice3_1752, undefined, t138637, uint32_t(2)); }); Value l_65625 = Value(array()); double n3_65626 = (3.0 + double(i32((num(call(r_65624, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_65627 = ({ const Value t138638[] = {Value((-0.42)), Value(0.42)}; call(r_65624, undefined, t138638, uint32_t(2)); }); Value q0_65628 = ({ const Value t138639[] = {Value(0.0), Value(9.0)}; call(r_65624, undefined, t138639, uint32_t(2)); });
{ double i_65629 = 0.0;
for (; (i_65629 < n3_65626); (i_65629 = (i_65629 + 1.0))) {
(void)({ const Value t138641 = l_65625; ({ const Value t138642[] = {listed({Value((num(W9_65621) * num(({ const Value t138643[] = {Value(0.28), Value(0.72)}; call(r_65624, undefined, t138643, uint32_t(2)); })))), ({ const Value t138644[] = {Value(0.3), Value(0.7)}; call(r_65624, undefined, t138644, uint32_t(2)); }), Value((num(W9_65621) * num(({ const Value t138645[] = {Value(0.22), Value(0.42)}; call(r_65624, undefined, t138645, uint32_t(2)); })))), ({ const Value t138646[] = {Value(0.07), Value(0.17)}; call(r_65624, undefined, t138646, uint32_t(2)); }), add(ang_65627, ({ const Value t138647[] = {Value((-0.16)), Value(0.16)}; call(r_65624, undefined, t138647, uint32_t(2)); })), ({ const Value t138648[] = {Value((-0.6)), Value(0.6)}; call(r_65624, undefined, t138648, uint32_t(2)); }), ({ const Value t138649[] = {Value(0.55), Value(1.0)}; call(r_65624, undefined, t138649, uint32_t(2)); }), ({ const Value t138650[] = {Value(0.0), Value(9.0)}; call(r_65624, undefined, t138650, uint32_t(2)); }), ({ const Value t138651[] = {Value((-0.5)), Value(0.5)}; call(r_65624, undefined, t138651, uint32_t(2)); })})}; invoke(t138641, NM(2), SITE(94891), t138642, uint32_t(1)); }); });
} }
return Value(function(w10394, "", 2, {q0_65628, ph_65623, l_65625}, 2));
}
// ground 54110
Value w10542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66497 = c[0]; Value X_66498 = c[1]; Value z_66499 = c[2]; 
return (less(z_66499, Value(52.0), 0) ? ({ const Value t140888 = get(self, NM(4), SITE(96783)); ({ const Value t140889[] = {X_66498}; invoke(t140888, NM(42), SITE(96784), t140889, uint32_t(1)); }); }) : ({ const Value t140890 = get(K2_66497, NM(79), SITE(96785)); ({ const Value t140891[] = {X_66498, z_66499}; invoke(t140890, NM(54), SITE(96786), t140891, uint32_t(2)); }); }));
}
// snowman 54620
Value w10580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_66671 = c[0]; Value P15_66672 = c[1]; Value r_66673 = c[2]; Value thumb_66674 = c[3]; 
Value w_66675 = get(c2_66671, NM(183), SITE(97296));
(void)({ const Value t141656 = ({ const Value t141655[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_66672, undefined, t141655, uint32_t(1)); }); set(c2_66671, NM(27), t141656, SITE(97297)); t141656; });
for (Walk t141657(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t141657.next();) { const Value t141658 = listOf(t141657.now()); Value y_66676 = element(t141658, 0.0); Value R5_66677 = element(t141658, 1.0);
{
(void)({ const Value t141659 = c2_66671; invoke(t141659, NM(180), SITE(97298), nullptr, uint32_t(0)); });
(void)({ const Value t141660 = c2_66671; ({ const Value t141661[] = {Value(0.0), y_66676, R5_66677, Value(0.0), Value(G.TAU27_1862)}; invoke(t141660, NM(196), SITE(97299), t141661, uint32_t(5)); }); });
(void)({ const Value t141662 = c2_66671; invoke(t141662, NM(182), SITE(97300), nullptr, uint32_t(0)); });
(void)({ const double t141663 = (num(w_66675) * 0.7); set(c2_66671, NM(183), Value(t141663), SITE(97301)); t141663; });
(void)({ const Value t141664 = c2_66671; invoke(t141664, NM(184), SITE(97302), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t141666 = ({ const Value t141665[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_66672, undefined, t141665, uint32_t(1)); }); set(c2_66671, NM(27), t141666, SITE(97303)); t141666; });
(void)({ const Value t141667 = c2_66671; invoke(t141667, NM(180), SITE(97304), nullptr, uint32_t(0)); });
(void)({ const Value t141668 = c2_66671; ({ const Value t141669[] = {Value(0.2), Value(1.74)}; invoke(t141668, NM(187), SITE(97305), t141669, uint32_t(2)); }); });
(void)({ const Value t141670 = c2_66671; ({ const Value t141671[] = {Value(0.52), Value(1.68)}; invoke(t141670, NM(186), SITE(97306), t141671, uint32_t(2)); }); });
(void)({ const Value t141672 = c2_66671; ({ const Value t141673[] = {Value(0.21), Value(1.64)}; invoke(t141672, NM(186), SITE(97307), t141673, uint32_t(2)); }); });
(void)({ const Value t141674 = c2_66671; invoke(t141674, NM(182), SITE(97308), nullptr, uint32_t(0)); });
(void)({ const Value t141676 = ({ const Value t141675[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_66672, undefined, t141675, uint32_t(1)); }); set(c2_66671, NM(27), t141676, SITE(97309)); t141676; });
(void)({ const Value t141677 = c2_66671; invoke(t141677, NM(180), SITE(97310), nullptr, uint32_t(0)); });
(void)({ const Value t141678 = c2_66671; ({ const Value t141679[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1862)}; invoke(t141678, NM(196), SITE(97311), t141679, uint32_t(5)); }); });
for (Walk t141680(listed({Value(1.05), Value(1.25)})); t141680.next();) { Value y_66678 = t141680.now();
{
(void)({ const Value t141681 = c2_66671; ({ const Value t141682[] = {Value(0.34), y_66678}; invoke(t141681, NM(187), SITE(97312), t141682, uint32_t(2)); }); });
(void)({ const Value t141683 = c2_66671; ({ const Value t141684[] = {Value(0.32), y_66678, Value(0.035), Value(0.0), Value(G.TAU27_1862)}; invoke(t141683, NM(196), SITE(97313), t141684, uint32_t(5)); }); });
}
}
(void)({ const Value t141685 = c2_66671; invoke(t141685, NM(182), SITE(97314), nullptr, uint32_t(0)); });
if (less(r_66673, Value(0.6), 0)) {
{
(void)({ const Value t141686 = c2_66671; ({ const Value t141687[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t141686, NM(46), SITE(97315), t141687, uint32_t(4)); }); });
(void)({ const Value t141688 = c2_66671; ({ const Value t141689[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t141688, NM(46), SITE(97316), t141689, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t141691 = ({ const Value t141690[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_66672, undefined, t141690, uint32_t(1)); }); set(c2_66671, NM(27), t141691, SITE(97317)); t141691; });
(void)({ const Value t141692 = c2_66671; invoke(t141692, NM(180), SITE(97318), nullptr, uint32_t(0)); });
(void)({ const Value t141693 = c2_66671; ({ const Value t141694[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t141693, NM(196), SITE(97319), t141694, uint32_t(5)); }); });
(void)({ const Value t141695 = c2_66671; invoke(t141695, NM(182), SITE(97320), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t141697 = ({ const Value t141696[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_66672, undefined, t141696, uint32_t(1)); }); set(c2_66671, NM(179), t141697, SITE(97321)); t141697; });
(void)({ const double t141698 = Jmax(0.05, num(w_66675)); set(c2_66671, NM(183), Value(t141698), SITE(97322)); t141698; });
(void)({ const Value t141699 = c2_66671; invoke(t141699, NM(180), SITE(97323), nullptr, uint32_t(0)); });
(void)({ const Value t141700 = c2_66671; ({ const Value t141701[] = {Value((-0.3)), Value(1.3)}; invoke(t141700, NM(187), SITE(97324), t141701, uint32_t(2)); }); });
(void)({ const Value t141702 = c2_66671; ({ const Value t141703[] = {Value((-0.75)), Value(1.05)}; invoke(t141702, NM(186), SITE(97325), t141703, uint32_t(2)); }); });
if (truthy(thumb_66674)) {
{
(void)({ const Value t141704 = c2_66671; ({ const Value t141705[] = {Value(0.3), Value(1.28)}; invoke(t141704, NM(187), SITE(97326), t141705, uint32_t(2)); }); });
(void)({ const Value t141706 = c2_66671; ({ const Value t141707[] = {Value(0.8), Value(1.36)}; invoke(t141706, NM(186), SITE(97327), t141707, uint32_t(2)); }); });
(void)({ const Value t141708 = c2_66671; ({ const Value t141709[] = {Value(0.84), Value(1.58)}; invoke(t141708, NM(186), SITE(97328), t141709, uint32_t(2)); }); });
(void)({ const Value t141710 = c2_66671; ({ const Value t141711[] = {Value(0.8), Value(1.36)}; invoke(t141710, NM(187), SITE(97329), t141711, uint32_t(2)); }); });
(void)({ const Value t141712 = c2_66671; ({ const Value t141713[] = {Value(0.96), Value(1.36)}; invoke(t141712, NM(186), SITE(97330), t141713, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t141714 = c2_66671; ({ const Value t141715[] = {Value(0.3), Value(1.28)}; invoke(t141714, NM(187), SITE(97331), t141715, uint32_t(2)); }); });
(void)({ const Value t141716 = c2_66671; ({ const Value t141717[] = {Value(0.72), Value(1.5)}; invoke(t141716, NM(186), SITE(97332), t141717, uint32_t(2)); }); });
}
}
(void)({ const Value t141718 = c2_66671; invoke(t141718, NM(184), SITE(97333), nullptr, uint32_t(0)); });
return undefined;
}
// compressor 56426
Value w10727(const Call& c) { (void)c;     Value p_67989 = c[0]; Value t144222 = c[1]; if (t144222.undef()) t144222 = Value(object()); Value s2_67990 = t144222; 
double j_67991 = (truthy(get(s2_67990, NM(132), SITE(99401))) ? (std::sin((num(get(s2_67990, NM(153), SITE(99400))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t144223 = p_67989; ({ const Value t144224[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t144223, NM(341), SITE(99402), t144224, uint32_t(3)); }); });
(void)({ const Value t144225 = p_67989; ({ const Value t144226[] = {Value(0.86), Value(0.09), Value(0.085), TX(552)}; invoke(t144225, NM(143), SITE(99403), t144226, uint32_t(4)); }); });
(void)({ const Value t144227 = p_67989; ({ const Value t144228[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5866)}; invoke(t144227, NM(158), SITE(99404), t144228, uint32_t(5)); }); });
(void)({ const Value t144229 = p_67989; ({ const Value t144230[] = {Value(0.0), Value(j_67991), Value(function(w10728, "", 1, {s2_67990}, 2))}; invoke(t144229, NM(419), SITE(99405), t144230, uint32_t(3)); }); });
return undefined;
}
// hex2 56803
Value w10787(const Call& c) { (void)c;     Value r_68159 = c[0]; Value t144833 = c[1]; if (t144833.undef()) t144833 = Value(6.0); Value n3_68160 = t144833; 
return ({ const Value t144834 = global(NM(175), SITE(99736)); ({ const Value t144835[] = {made(SHAPE(12), {n3_68160}), Value(function(w10788, "", 2, {n3_68160, r_68159}, 2))}; invoke(t144834, NM(131), SITE(99737), t144835, uint32_t(2)); }); });
}
// build 61371
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69904 = c[0]; Value X_69905 = c[1]; Value near14_69906 = c[2]; Value s2_69907 = c[3]; 
Value wallc_69908 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_69909 = get(K2_69904, NM(146), SITE(101887)); Value ZONES_69910 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_69912 = add(get(K2_69904, NM(312), SITE(101888)), Value(206.0));
(void)({ const Value t148777 = K2_69904; ({ const Value t148778[] = {Value(8.0), Value(function(w11107, "", 2, {end2_69912, K2_69904, wallc_69908, ZONES_69910}, 2))}; invoke(t148777, NM(1132), SITE(101889), t148778, uint32_t(2)); }); });
(void)({ const Value t148779 = K2_69904; ({ const Value t148780[] = {add(X_69905, Value(13.0)), Value(8.0)}; invoke(t148779, NM(54), SITE(101890), t148780, uint32_t(2)); }); });
(void)({ const Value t148781 = K2_69904; ({ const Value t148782[] = {Value(8.0), Value(function(w11108, "", 3, {end2_69912, K2_69904, wallc_69908}, 2))}; invoke(t148781, NM(1132), SITE(101891), t148782, uint32_t(2)); }); });
(void)({ const Value t148783 = K2_69904; ({ const Value t148784[] = {add(X_69905, Value(13.0)), Value(0.0)}; invoke(t148783, NM(54), SITE(101892), t148784, uint32_t(2)); }); });
{ double x_69930 = (num(X_69905) - 4.0);
for (; ({ double t148786 = x_69930; (t148786 < Jmin(num(add(X_69905, Value(30.0))), num(end2_69912))); }); (void)(x_69930 = (x_69930 + 8.5))) {
{
double e_69931 = ({ double t148787 = (x_69930 + 8.5); Jmin(t148787, num(add(X_69905, Value(30.0)))); });
(void)({ const Value t148788 = K2_69904; ({ const Value t148789[] = {Value(x_69930), Value(e_69931), Value(0.0), get(get(K2_69904, NM(1856), SITE(101893)), NM(279), SITE(101894)), Value(17.0), ({ const Value t148790[] = {wallc_69908, Value(0.92)}; call(G.dim_2106, undefined, t148790, uint32_t(2)); })}; invoke(t148788, NM(367), SITE(101895), t148789, uint32_t(6)); }); });
(void)({ const Value t148791 = K2_69904; ({ const Value t148792[] = {Value(x_69930), Value(e_69931), Value(1.0), Value(1.5), Value(16.97), f11106(Value(x_69930), ZONES_69910)}; invoke(t148791, NM(367), SITE(101896), t148792, uint32_t(6)); }); });
}
} }
(void)({ const Value t148793 = K2_69904; ({ const Value t148794[] = {Value((num(X_69905) - 4.0)), add(X_69905, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t148793, NM(367), SITE(101897), t148794, uint32_t(6)); }); });
(void)({ const Value t148795 = K2_69904; ({ const Value t148796[] = {Value((num(X_69905) - 4.0)), add(X_69905, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t148795, NM(367), SITE(101898), t148796, uint32_t(6)); }); });
if (((Jmod(num(n3_69909), 2.0) == 0.0) && less(X_69905, end2_69912, 0))) {
(void)({ const Value t148797 = K2_69904; ({ const Value t148798[] = {TX(7639), add(X_69905, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f11106(X_69905, ZONES_69910), made(SHAPE(1788), {Value(0.2)})}; invoke(t148797, NM(1854), SITE(101899), t148798, uint32_t(7)); }); });
}
if (truthy(({ const double t148799 = Jmod(num(n3_69909), 2.0); !truthy(t148799) ? Value(t148799) : Value(less(X_69905, end2_69912, 0)); }))) {
{
(void)({ const Value t148800 = K2_69904; ({ const Value t148801[] = {add(X_69905, Value(6.0)), Value(16.0)}; invoke(t148800, NM(54), SITE(101900), t148801, uint32_t(2)); }); });
(void)({ const Value t148802 = K2_69904; ({ const Value t148803[] = {add(X_69905, Value(5.0)), add(X_69905, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t148802, NM(113), SITE(101901), t148803, uint32_t(7)); }); });
(void)({ const Value t148804 = K2_69904; ({ const Value t148805[] = {add(X_69905, Value(5.1)), add(X_69905, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t148804, NM(113), SITE(101902), t148805, uint32_t(7)); }); });
(void)({ const Value t148806 = K2_69904; ({ const Value t148807[] = {add(X_69905, Value(5.1)), add(X_69905, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t148806, NM(367), SITE(101903), t148807, uint32_t(7)); }); });
(void)({ const Value t148808 = K2_69904; ({ const Value t148809[] = {TX(7640), add(X_69905, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_2107, NM(358), SITE(101904)), made(SHAPE(217), {Value(2.0)})}; invoke(t148808, NM(1854), SITE(101905), t148809, uint32_t(7)); }); });
(void)({ const Value t148810 = get(K2_69904, NM(288), SITE(101906)); ({ const Value t148811[] = {made(SHAPE(685), {add(X_69905, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t148810, NM(2), SITE(101907), t148811, uint32_t(1)); }); });
}
}
double who3_69913 = (less(near14_69906, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t148812(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t148812.next();) { const Value t148813 = listOf(t148812.now()); Value d_69932 = element(t148813, 0.0); Value k_69933 = element(t148813, 1.0);
{ double x_69934 = (num(X_69905) - 3.0);
for (; ({ double t148815 = x_69934; less(Value(t148815), add(X_69905, Value(29.0)), 0); }); (void)(x_69934 = (x_69934 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_69934 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t148816 = x_69934; (t148816 > (num(end2_69912) - 4.0)); }))) {
continue;
}
Value h4_69935 = ({ const Value t148817 = K2_69904; invoke(t148817, NM(158), SITE(101908), nullptr, uint32_t(0)); }); Value h22_69936 = ({ const Value t148818 = K2_69904; invoke(t148818, NM(158), SITE(101909), nullptr, uint32_t(0)); });
if (((less(d_69932, Value(2.0), 0) && (x_69934 > (-46.0))) && (x_69934 < 74.0))) {
continue;
}
if (less(h4_69935, Value((who3_69913 * (truthy(k_69933) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t148819 = K2_69904; ({ const Value t148820[] = {Value(x_69934), d_69932, ({ const Value t148821[] = {({ Value t148822 = G.CARS3_2110; element(t148822, double(i32((num(h22_69936) * num(lengthOf(G.CARS3_2110, SITE(101910))))) | i32(0.0))); }), Value(0.9)}; call(G.dim_2106, undefined, t148821, uint32_t(2)); }), Value(Jmod((num(h22_69936) * 7.0), 1.0))}; invoke(t148819, NM(752), SITE(101911), t148820, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t148823 = K2_69904; ({ const Value t148824[] = {add(X_69905, Value(13.0)), Value(1.0)}; invoke(t148823, NM(54), SITE(101912), t148824, uint32_t(2)); }); });
if ((less(X_69905, Value((-45.0)), 1) && less(X_69905, Value(90.0), 0))) {
{
for (Walk t148825(((((num(X_69905) - 3.0) < 24.5) && less(add(X_69905, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_69905) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_69905) - 3.0), 24.5)), add(X_69905, Value(29.0))})}) : listed({listed({Value((num(X_69905) - 3.0)), Value(Jmin(num(add(X_69905, Value(29.0))), 90.0))})}))); t148825.next();) { const Value t148826 = listOf(t148825.now()); Value a2_69937 = element(t148826, 0.0); Value b_69938 = element(t148826, 1.0);
if (less(b_69938, add(a2_69937, Value(1.0)), 1)) {
{
(void)({ const double t148827 = (0.46 * num(near14_69906)); set(K2_69904, NM(563), Value(t148827), SITE(101913)); t148827; });
(void)({ const Value t148828 = K2_69904; ({ const Value t148829[] = {a2_69937, b_69938, Value(1.5), Value(0.8)}; invoke(t148828, NM(1414), SITE(101914), t148829, uint32_t(4)); }); });
(void)({ const double t148830 = (0.2 * num(near14_69906)); set(K2_69904, NM(563), Value(t148830), SITE(101915)); t148830; });
(void)({ const Value t148831 = K2_69904; ({ const Value t148832[] = {a2_69937, b_69938, Value(2.3), Value(1.1), Value(0.3)}; invoke(t148831, NM(1414), SITE(101916), t148832, uint32_t(5)); }); });
}
}
}
(void)({ const double t148833 = 1.0; set(K2_69904, NM(563), Value(t148833), SITE(101917)); t148833; });
}
}
if ((less(s2_69907, Value(0.0), 0) && equal(n3_69909, Value(0.0)))) {
{
(void)({ const Value t148834 = K2_69904; ({ const Value t148835[] = {add(X_69905, Value(2.0)), Value(1.2)}; invoke(t148834, NM(54), SITE(101918), t148835, uint32_t(2)); }); });
(void)({ const Value t148836 = K2_69904; ({ const Value t148837[] = {add(X_69905, Value(1.6)), add(X_69905, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t148836, NM(113), SITE(101919), t148837, uint32_t(7)); }); });
(void)({ const Value t148838 = K2_69904; ({ const Value t148839[] = {add(X_69905, Value(1.7)), add(X_69905, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t148838, NM(367), SITE(101920), t148839, uint32_t(6)); }); });
(void)({ const Value t148840 = K2_69904; ({ const Value t148841[] = {add(X_69905, Value(1.7)), add(X_69905, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t148840, NM(367), SITE(101921), t148841, uint32_t(6)); }); });
(void)({ const Value t148842 = K2_69904; ({ const Value t148843[] = {add(X_69905, Value(2.3)), add(X_69905, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t148842, NM(367), SITE(101922), t148843, uint32_t(7)); }); });
(void)({ const Value t148844 = K2_69904; ({ const Value t148845[] = {add(X_69905, Value(1.75)), add(X_69905, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t148844, NM(113), SITE(101923), t148845, uint32_t(7)); }); });
(void)({ const Value t148846 = K2_69904; ({ const Value t148847[] = {add(X_69905, Value(1.77)), add(X_69905, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_2107, NM(1426), SITE(101924))}; invoke(t148846, NM(367), SITE(101925), t148847, uint32_t(6)); }); });
(void)({ const Value t148848 = K2_69904; ({ const Value t148849[] = {add(X_69905, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t148848, NM(752), SITE(101926), t148849, uint32_t(4)); }); });
(void)({ const Value t148850 = K2_69904; ({ const Value t148851[] = {add(X_69905, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t148850, NM(752), SITE(101927), t148851, uint32_t(4)); }); });
}
}
if ((less(s2_69907, Value(0.0), 0) && equal(n3_69909, Value(1.0)))) {
{
(void)({ const Value t148852 = K2_69904; ({ const Value t148853[] = {add(X_69905, Value(9.0)), Value(3.0)}; invoke(t148852, NM(54), SITE(101928), t148853, uint32_t(2)); }); });
(void)({ const Value t148854 = K2_69904; ({ const Value t148855[] = {add(X_69905, Value(7.0)), add(X_69905, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t148854, NM(113), SITE(101929), t148855, uint32_t(7)); }); });
(void)({ const Value t148856 = K2_69904; ({ const Value t148857[] = {add(X_69905, Value(7.0)), add(X_69905, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t148856, NM(367), SITE(101930), t148857, uint32_t(6)); }); });
(void)({ const Value t148858 = K2_69904; ({ const Value t148859[] = {add(X_69905, Value(7.1)), add(X_69905, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t148858, NM(367), SITE(101931), t148859, uint32_t(7)); }); });
for (Walk t148860(listed({Value(7.0), Value(8.8), Value(10.54)})); t148860.next();) { Value q2_69939 = t148860.now();
(void)({ const Value t148861 = K2_69904; ({ const Value t148862[] = {add(X_69905, q2_69939), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t148861, NM(498), SITE(101932), t148862, uint32_t(6)); }); });
}
(void)({ const Value t148863 = K2_69904; ({ const Value t148864[] = {add(X_69905, Value(6.8)), add(X_69905, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t148863, NM(113), SITE(101933), t148864, uint32_t(7)); }); });
(void)({ const Value t148865 = K2_69904; ({ const Value t148866[] = {add(X_69905, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t148865, NM(1424), SITE(101934), t148866, uint32_t(4)); }); });
(void)({ const Value t148867 = K2_69904; ({ const Value t148868[] = {TX(4123), add(X_69905, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_2107, NM(224), SITE(101935))}; invoke(t148867, NM(1854), SITE(101936), t148868, uint32_t(6)); }); });
(void)({ const Value t148869 = get(K2_69904, NM(288), SITE(101937)); ({ const Value t148870[] = {made(SHAPE(685), {add(X_69905, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t148869, NM(2), SITE(101938), t148870, uint32_t(1)); }); });
}
}
if ((less(s2_69907, Value(0.0), 1) && equal(n3_69909, Value(1.0)))) {
{
(void)({ const Value t148871 = K2_69904; ({ const Value t148872[] = {add(X_69905, Value(9.0)), Value(14.0)}; invoke(t148871, NM(54), SITE(101939), t148872, uint32_t(2)); }); });
(void)({ const Value t148873 = K2_69904; ({ const Value t148874[] = {add(X_69905, Value(5.0)), add(X_69905, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_69904, NM(1856), SITE(101940)), NM(279), SITE(101941)), ({ const Value t148875[] = {wallc_69908, Value(1.04)}; call(G.dim_2106, undefined, t148875, uint32_t(2)); })}; invoke(t148873, NM(113), SITE(101942), t148874, uint32_t(7)); }); });
(void)({ const Value t148876 = K2_69904; ({ const Value t148877[] = {add(X_69905, Value(7.6)), add(X_69905, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t148876, NM(367), SITE(101943), t148877, uint32_t(6)); }); });
(void)({ const Value t148878 = K2_69904; ({ const Value t148879[] = {add(X_69905, Value(8.0)), add(X_69905, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t148878, NM(367), SITE(101944), t148879, uint32_t(7)); }); });
(void)({ const Value t148880 = K2_69904; ({ const Value t148881[] = {add(X_69905, Value(7.7)), add(X_69905, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_2107, NM(1426), SITE(101945))}; invoke(t148880, NM(367), SITE(101946), t148881, uint32_t(6)); }); });
(void)({ const Value t148882 = K2_69904; ({ const Value t148883[] = {add(X_69905, Value(9.9)), add(X_69905, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_2107, NM(1426), SITE(101947))}; invoke(t148882, NM(367), SITE(101948), t148883, uint32_t(6)); }); });
(void)({ const Value t148884 = K2_69904; ({ const Value t148885[] = {add(X_69905, Value(8.7)), add(X_69905, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t148884, NM(367), SITE(101949), t148885, uint32_t(7)); }); });
(void)({ const Value t148886 = K2_69904; ({ const Value t148887[] = {TX(7639), add(X_69905, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(217), {Value(2.0)})}; invoke(t148886, NM(1854), SITE(101950), t148887, uint32_t(7)); }); });
(void)({ const Value t148888 = get(K2_69904, NM(288), SITE(101951)); ({ const Value t148889[] = {made(SHAPE(685), {add(X_69905, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t148888, NM(2), SITE(101952), t148889, uint32_t(1)); }); });
}
}
if ((less(s2_69907, Value(0.0), 0) && equal(n3_69909, Value(2.0)))) {
(void)({ const Value t148890 = K2_69904; ({ const Value t148891[] = {add(X_69905, Value(3.4)), Value(8.8)}; invoke(t148890, NM(3198), SITE(101953), t148891, uint32_t(2)); }); });
}
if (((less(s2_69907, Value(0.0), 1) && (Jmod(num(n3_69909), 3.0) == 2.0)) && less(X_69905, Value((num(end2_69912) - 40.0)), 0))) {
{
(void)({ const Value t148892 = K2_69904; ({ const Value t148893[] = {add(X_69905, Value(12.0)), Value(13.0)}; invoke(t148892, NM(54), SITE(101954), t148893, uint32_t(2)); }); });
(void)({ const Value t148894 = K2_69904; ({ const Value t148895[] = {add(X_69905, Value(2.0)), add(X_69905, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t148896[] = {wallc_69908, Value(0.8)}; call(G.dim_2106, undefined, t148896, uint32_t(2)); })}; invoke(t148894, NM(462), SITE(101955), t148895, uint32_t(7)); }); });
(void)({ const Value t148897 = K2_69904; ({ const Value t148898[] = {listed({listed({add(X_69905, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_69905, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_69905, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_69905, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t148899[] = {wallc_69908, Value(0.84)}; call(G.dim_2106, undefined, t148899, uint32_t(2)); })}; invoke(t148897, NM(838), SITE(101956), t148898, uint32_t(2)); }); });
{ double i_69940 = 0.0;
for (; (i_69940 < 6.0); (i_69940 = (i_69940 + 1.0))) {
(void)({ const Value t148901 = K2_69904; ({ const Value t148902[] = {listed({listed({({ Value t148903 = add(X_69905, Value(3.0)); add(t148903, Value((i_69940 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t148904 = add(X_69905, Value(4.7)); add(t148904, Value((i_69940 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t148905 = add(X_69905, Value(4.7)); add(t148905, Value((i_69940 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t148906 = add(X_69905, Value(3.0)); add(t148906, Value((i_69940 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_69940) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t148901, NM(838), SITE(101957), t148902, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// lonely 61963
Value w11120(const Call& c) { (void)c;     Value w_69983 = c[0]; Value s2_69984 = c[1]; 
Value c2_69985 = ({ const Value t149062 = w_69983; ({ const Value t149063[] = {s2_69984}; invoke(t149062, NM(118), SITE(102060), t149063, uint32_t(1)); }); });
return Value((((equal(get(get(w_69983, NM(79), SITE(102061)), NM(50), SITE(102062)), TX(64)) || equal(get(c2_69985, NM(457), SITE(102063)), TX(210))) || (equal(get(c2_69985, NM(457), SITE(102064)), TX(5053)) && !!truthy(get(get(c2_69985, NM(121), SITE(102065)), NM(130), SITE(102066))))) || equal(get(c2_69985, NM(457), SITE(102067)), TX(61))));
}
// typeOf 72940
Value w11709(const Call& c) { (void)c;     Value K2_73137 = c[0]; Value t_73138 = c[1]; 
return get(({ const Value t156650 = get(K2_73137, NM(150), SITE(106680)); ({ const Value t156651[] = {Value((num(({ Value t156652 = get(t_73138, NM(78), SITE(106681)); add(t156652, get(t_73138, NM(76), SITE(106682))); })) / 2.0))}; invoke(t156650, NM(118), SITE(106683), t156651, uint32_t(1)); }); }), NM(120), SITE(106684));
}
// night 73154
Value w11723(const Call& c) { (void)c;     Value e_73180 = c[0]; 
return Value(less(get(e_73180, NM(224), SITE(106736)), Value(0.75), 1));
}
// function 74216
Value w11794(const Call& c) { (void)c;   const Value R5_73413 = c.fn->held_()[0];  Value p_73419 = c[0]; 
return ({ Arr* t157070 = array(1); spread(t157070, p_73419); const Value t157070r = call(R5_73413, undefined, t157070->a, uint32_t(t157070->n)); keep(t157070); t157070r; });
}
// function 75284
Value w11892(const Call& c) { (void)c;   Box* e_74053 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_74064 = c[0]; 
return Value((num(v_74064) * (1.03 - (0.02 * num(e_74053->v)))));
}
// function 75404
Value w11902(const Call& c) { (void)c;     Value a2_74142 = c[0]; 
return listed({listed({a2_74142, Value(0.0)}), listed({a2_74142, Value(7.0)})});
}
// out5 75639
Value w11928(const Call& c) { (void)c;     Value K2_74280 = c[0]; 
return Value((less(get(get(K2_74280, NM(192), SITE(108425)), NM(378), SITE(108426)), Value((-4.0)), 1) && less(get(get(K2_74280, NM(151), SITE(108427)), NM(134), SITE(108428)), Value(0.3), 0)));
}
// orecarts 76521
Value w12038(const Call& c) { (void)c;     Value K2_74861 = c[0]; Value q2_74862 = c[1]; Value T6_74863 = c[2]; 
Value P15_74864 = f139(K2_74861, T6_74863, undefined);
(void)({ const Value t160921 = P15_74864; ({ const Value t160922[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t160921, NM(276), SITE(109292), t160922, uint32_t(3)); }); });
{ double e_74865 = 0.0;
for (; (e_74865 < 3.0); (e_74865 = (e_74865 + 1.0))) {
{
double a2_74866 = ((-2.8) + (e_74865 * 2.3));
(void)({ const Value t160924 = P15_74864; ({ const Value t160925[] = {listed({listed({Value((a2_74866 - 0.9)), Value(0.5)}), listed({Value((a2_74866 - 1.0)), Value(1.4)}), listed({Value((a2_74866 + 1.0)), Value(1.4)}), listed({Value((a2_74866 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t160924, NM(275), SITE(109293), t160925, uint32_t(2)); }); });
(void)({ const Value t160926 = P15_74864; ({ const Value t160927[] = {listed({listed({Value((a2_74866 - 0.9)), Value(1.4)}), listed({Value((a2_74866 - 0.3)), Value(1.8)}), listed({Value((a2_74866 + 0.5)), Value(1.7)}), listed({Value((a2_74866 + 0.9)), Value(1.4)})}), ({ Value t160928 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t160928, e_74865); })}; invoke(t160926, NM(275), SITE(109294), t160927, uint32_t(2)); }); });
for (Walk t160929(listed({Value((-0.5)), Value(0.5)})); t160929.next();) { Value b_74867 = t160929.now();
(void)({ const Value t160930 = P15_74864; ({ const Value t160931[] = {add(Value(a2_74866), b_74867), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t160930, NM(262), SITE(109295), t160931, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// rvbreak 76814
Value w12071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75061 = c[0]; Value q2_75062 = c[1]; Value T6_75063 = c[2]; 
Value P15_75064 = f139(K2_75061, T6_75063, undefined);
(void)({ const Value t161455 = T6_75063; ({ const Value t161456[] = {get(T6_75063, NM(7), SITE(109629)), get(T6_75063, NM(8), SITE(109630)), Value(5.4)}; invoke(t161455, NM(341), SITE(109631), t161456, uint32_t(3)); }); });
(void)({ const Value t161457 = P15_75064; ({ const Value t161458[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t161457, NM(275), SITE(109632), t161458, uint32_t(2)); }); });
(void)({ const Value t161459 = P15_75064; ({ const Value t161460[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t161461 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t161461, Jmod(std::fabs(num(get(q2_75062, NM(141), SITE(109633)))), 3.0)); }), Value(false)}; invoke(t161459, NM(275), SITE(109634), t161460, uint32_t(3)); }); });
(void)({ const Value t161462 = P15_75064; ({ const Value t161463[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_75062, NM(141), SITE(109635)), made(SHAPE(500), {Value(1.0)})}; invoke(t161462, NM(284), SITE(109636), t161463, uint32_t(10)); }); });
(void)({ const Value t161464 = P15_75064; ({ const Value t161465[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t161464, NM(275), SITE(109637), t161465, uint32_t(2)); }); });
for (Walk t161466(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t161466.next();) { Value a2_75065 = t161466.now();
{
(void)({ const Value t161467 = P15_75064; ({ const Value t161468[] = {a2_75065, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t161467, NM(262), SITE(109638), t161468, uint32_t(4)); }); });
(void)({ const Value t161469 = P15_75064; ({ const Value t161470[] = {a2_75065, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t161469, NM(262), SITE(109639), t161470, uint32_t(4)); }); });
}
}
(void)({ const Value t161471 = P15_75064; ({ const Value t161472[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t161471, NM(275), SITE(109640), t161472, uint32_t(2)); }); });
if (less(get(get(K2_75061, NM(151), SITE(109641)), NM(134), SITE(109642)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t161473[] = {K2_75061, q2_75062, Value((-3.6)), made(SHAPE(4), {TX(1224), Value(1.0)})}; call(G.one4_2537, undefined, t161473, uint32_t(4)); });
(void)({ const Value t161474[] = {K2_75061, q2_75062, Value((-1.6)), made(SHAPE(1818), {TX(1224), Value((-1.0)), TX(977)}), Value(1.0)}; call(G.one4_2537, undefined, t161474, uint32_t(5)); });
(void)({ const Value t161475 = K2_75061; ({ const Value t161476[] = {TX(869), add(get(q2_75062, NM(78), SITE(109643)), Value(0.6)), Value((num(get(q2_75062, NM(139), SITE(109644))) - 0.5)), made(SHAPE(1922), {Value((-1.0)), Value(0.6), TX(54), Value((num(get(K2_75061, NM(154), SITE(109645))) * 8.0))})}; invoke(t161475, NM(1114), SITE(109646), t161476, uint32_t(4)); }); });
return undefined;
}
// rimlodge 77384
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75427 = c[0]; Value i_75428 = c[1]; Value T6_75429 = c[2]; 
Value P15_75430 = ({ const Value t162459[] = {K2_75427, ({ const Value t162460[] = {K2_75427, i_75428, T6_75429}; call(G.atRoad_2555, undefined, t162460, uint32_t(3)); })}; call(G.kit4_2553, undefined, t162459, uint32_t(2)); }); Value log_75431 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_75432 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_75433 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f12124((-24.0), 19.0, 2.0, P15_75430, st6_75432, log_75431, i_75428, rf_75433);
(void)f12124(6.0, 19.0, 2.0, P15_75430, st6_75432, log_75431, i_75428, rf_75433);
(void)f12124((-6.0), 13.0, 3.0, P15_75430, st6_75432, log_75431, i_75428, rf_75433);
(void)({ const Value t162461 = P15_75430; ({ const Value t162462[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_75431}; invoke(t162461, NM(275), SITE(110227), t162462, uint32_t(2)); }); });
(void)({ const Value t162463 = P15_75430; ({ const Value t162464[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t162465 = P15_75430; ({ const Value t162466[] = {rf_75433}; invoke(t162465, NM(279), SITE(110228), t162466, uint32_t(1)); }); })}; invoke(t162463, NM(275), SITE(110229), t162464, uint32_t(2)); }); });
(void)({ const Value t162467 = P15_75430; ({ const Value t162468[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_75432}; invoke(t162467, NM(113), SITE(110230), t162468, uint32_t(5)); }); });
(void)({ const Value t162469 = P15_75430; ({ const Value t162470[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_75432}; invoke(t162469, NM(113), SITE(110231), t162470, uint32_t(5)); }); });
(void)({ const Value t162471 = P15_75430; ({ const Value t162472[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t162473 = P15_75430; ({ const Value t162474[] = {rf_75433}; invoke(t162473, NM(279), SITE(110232), t162474, uint32_t(1)); }); })}; invoke(t162471, NM(275), SITE(110233), t162472, uint32_t(2)); }); });
for (Walk t162475(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t162475.next();) { Value a2_75442 = t162475.now();
(void)({ const Value t162476 = P15_75430; ({ const Value t162477[] = {Value((num(a2_75442) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_75431, Value(false)}; invoke(t162476, NM(113), SITE(110234), t162477, uint32_t(6)); }); });
}
(void)({ const Value t162478 = P15_75430; ({ const Value t162479[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t162478, NM(113), SITE(110235), t162479, uint32_t(5)); }); });
(void)({ const Value t162480 = P15_75430; ({ const Value t162481[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_466, Value(0.3)}; invoke(t162480, NM(289), SITE(110236), t162481, uint32_t(5)); }); });
(void)({ const Value t162482 = P15_75430; ({ const Value t162483[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t162482, NM(290), SITE(110237), t162483, uint32_t(7)); }); });
if (less(({ const Value t162484[] = {K2_75427}; call(G.doyOf_474, undefined, t162484, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_75443 = 0.0;
for (; (e_75443 < 30.0); (e_75443 = (e_75443 + 1.0))) {
(void)({ const Value t162486 = P15_75430; ({ const Value t162487[] = {Value(((-24.0) + (e_75443 * 1.7))), Value(8.2), Value(1.8), ({ Value t162488 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t162488, Jmod(e_75443, 3.0)); }), Value(0.9)}; invoke(t162486, NM(287), SITE(110238), t162487, uint32_t(5)); }); });
} }
}
(void)({ const Value t162489 = P15_75430; ({ const Value t162490[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(123), Value(1.0)}; invoke(t162489, NM(291), SITE(110239), t162490, uint32_t(5)); }); });
(void)({ const Value t162491[] = {K2_75427, i_75428, Value((num(get(i_75428, NM(139), SITE(110240))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(1224), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(1224), Value(1.0)})}), listed({Value(3.4), made(SHAPE(264), {Value((-1.0)), TX(977)})}), listed({Value(10.0), made(SHAPE(260), {Value(1.0)})})})}; call(G.people4_2556, undefined, t162491, uint32_t(4)); });
(void)({ const Value t162492[] = {K2_75427, i_75428, Value((num(get(i_75428, NM(139), SITE(110241))) - 0.6)), listed({listed({Value((-17.0)), TX(2137), TX(720), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2194), TX(7817)})})}; call(G.cars3_2557, undefined, t162492, uint32_t(4)); });
return undefined;
}
// lobe 78181
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75584 = c[0]; Value x_75585 = c[1]; Value y_75586 = c[2]; Value rx_75587 = c[3]; Value ry_75588 = c[4]; Value t162761 = c[5]; if (t162761.undef()) t162761 = Value(14.0); Value n3_75589 = t162761; Value t162762 = c[6]; if (t162762.undef()) t162762 = Value(0.16); Value rough_75590 = t162762; 
Value l_75591 = Value(array());
{ double e_75592 = 0.0;
for (; less(Value(e_75592), n3_75589, 0); (e_75592 = (e_75592 + 1.0))) {
{
double a2_75593 = ({ double t162764 = (e_75592 / num(n3_75589)); (t162764 * G.TAU38_2585); }); double k_75594 = ({ double t162768 = (1.0 - num(rough_75590)); (t162768 + ({ double t162767 = ({ double t162766 = (2.0 * num(rough_75590)); (t162766 * num(({ const Value t162765[] = {s2_75584, Value(e_75592), n3_75589}; call(G.hash_264, undefined, t162765, uint32_t(3)); }))); }); (t162767 * (truthy(double(i32(e_75592) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t162769 = l_75591; ({ const Value t162770[] = {listed({add(x_75585, Value(((std::cos(a2_75593) * num(rx_75587)) * k_75594))), Value(Jmax(0.01, num(add(y_75586, Value(((std::sin(a2_75593) * num(ry_75588)) * k_75594))))))})}; invoke(t162769, NM(2), SITE(110433), t162770, uint32_t(1)); }); });
}
} }
return l_75591;
}
// lift6 80580
double f12449(Value X_77046, Value z_77047, Value K2_77032, Value i_77033) { 
return (less(z_77047, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t166458 = ({ const Value t166450 = K2_77032; ({ const Value t166451[] = {({ const Value t166452 = get(K2_77032, NM(150), SITE(112705)); ({ const Value t166453[] = {get(i_77033, NM(78), SITE(112706))}; invoke(t166452, NM(42), SITE(112707), t166453, uint32_t(1)); }); }), z_77047}; invoke(t166450, NM(324), SITE(112708), t166451, uint32_t(2)); }); }); (num(t166458) - num(({ const Value t166454 = K2_77032; ({ const Value t166455[] = {({ const Value t166456 = get(K2_77032, NM(79), SITE(112709)); ({ const Value t166457[] = {X_77046, z_77047}; invoke(t166456, NM(54), SITE(112710), t166457, uint32_t(2)); }); }), z_77047}; invoke(t166454, NM(324), SITE(112711), t166455, uint32_t(2)); }); }))); })));
}
// onPavement 80597
Value w12457(const Call& c) { (void)c;     Value K2_77061 = c[0]; 
Value Q6_77062 = ({ const Value t166471 = global(NM(51), SITE(112721)); ({ const Value t166472[] = {K2_77061}; invoke(t166471, NM(1595), SITE(112722), t166472, uint32_t(1)); }); });
(void)({ const Value t166473 = Value(function(w12459, "", 3, {K2_77061}, 2)); set(Q6_77062, NM(157), t166473, SITE(112723)); t166473; });
(void)({ const Value t166474 = Value(function(w12462, "", 4, {K2_77061}, 2)); set(Q6_77062, NM(1114), t166474, SITE(112724)); t166474; });
if (truthy(get(K2_77061, NM(710), SITE(112725)))) {
(void)({ const Value t166475 = Value(function(w12465, "", 7, {K2_77061}, 2)); set(Q6_77062, NM(710), t166475, SITE(112726)); t166475; });
}
return Q6_77062;
}
// board5 80669
Value w12469(const Call& c) { (void)c;     Value S37_77095 = c[0]; Value x_77096 = c[1]; Value w_77097 = c[2]; Value t166546 = c[3]; if (t166546.undef()) t166546 = Value(0.68); Value h4_77098 = t166546; Value col_77099 = c[4]; 
const Value t166547 = S37_77095; needObject(t166547); Value P15_77100 = get(t166547, NM(832), SITE(112756));
(void)({ const Value t166548 = P15_77100; ({ const Value t166549[] = {Value((num(x_77096) - (num(w_77097) / 2.0))), Value((num(h4_77098) - 0.09)), w_77097, Value(0.11), (truthy(col_77099) ? ({ const Value t166550 = S37_77095; ({ const Value t166551[] = {col_77099}; invoke(t166550, NM(270), SITE(112757), t166551, uint32_t(1)); }); }) : get(S37_77095, NM(823), SITE(112758)))}; invoke(t166548, NM(113), SITE(112759), t166549, uint32_t(5)); }); });
(void)({ const Value t166552 = P15_77100; ({ const Value t166553[] = {listed({listed({listed({Value(((num(x_77096) - (num(w_77097) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_77096) - (num(w_77097) / 2.0)) + 0.12)), Value((num(h4_77098) - 0.08))})}), listed({listed({Value((num(add(x_77096, Value((num(w_77097) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_77096, Value((num(w_77097) / 2.0)))) - 0.12)), Value((num(h4_77098) - 0.08))})})}), get(S37_77095, NM(823), SITE(112760)), get(S37_77095, NM(717), SITE(112761))}; invoke(t166552, NM(276), SITE(112762), t166553, uint32_t(3)); }); });
return undefined;
}
// coconuts 81008
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77239 = c[0]; 
const Value t166995 = S37_77239; needObject(t166995); Value P15_77240 = get(t166995, NM(832), SITE(113020)); Value mat5_77241 = get(t166995, NM(270), SITE(113021)); Value K2_77242 = get(t166995, NM(1157), SITE(113022));
(void)({ const Value t166996[] = {S37_77239, Value((-0.5)), ({ const Value t166997 = S37_77239; ({ const Value t166998[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166997, NM(1090), SITE(113023), t166998, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t166996, uint32_t(3)); });
(void)({ const Value t166999 = P15_77240; ({ const Value t167000[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t167001[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_77241, undefined, t167001, uint32_t(1)); })}; invoke(t166999, NM(113), SITE(113024), t167000, uint32_t(5)); }); });
(void)({ const Value t167002 = P15_77240; ({ const Value t167003[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t167004[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_77241, undefined, t167004, uint32_t(1)); })}; invoke(t167002, NM(262), SITE(113025), t167003, uint32_t(4)); }); });
(void)({ const Value t167005 = P15_77240; ({ const Value t167006[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t167007[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_77241, undefined, t167007, uint32_t(1)); })}; invoke(t167005, NM(262), SITE(113026), t167006, uint32_t(4)); }); });
(void)({ const Value t167008 = S37_77239; ({ const Value t167009[] = {Value(function(w12516, "", 0, {S37_77239}, 2))}; invoke(t167008, NM(594), SITE(113027), t167009, uint32_t(1)); }); });
(void)({ const Value t167010[] = {S37_77239, listed({Value(0.0)})}; call(G.buyers_2686, undefined, t167010, uint32_t(2)); });
(void)({ K2_77242; undefined; });
return undefined;
}
// function 81602
Value w12589(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_77607 = c.fn->held_()[0];  Value s2_77608 = c[0]; 
Value g_77609 = ({ const Value t167750[] = {s2_77608}; call(f3_77607, undefined, t167750, uint32_t(1)); });
(void)(G.FINE2_2719 = 0.0);
(void)({ const Value t167752 = ({ const Value t167751[] = {s2_77608}; call(f3_77607, undefined, t167751, uint32_t(1)); }); set(g_77609, NM(433), t167752, SITE(113388)); t167752; });
(void)(G.FINE2_2719 = 1.0);
return g_77609;
}
// kite 83228
Value w12693(const Call& c) { (void)c;     Value K2_78419 = c[0]; Value q2_78420 = c[1]; Value T6_78421 = c[2]; 
const Value t170159 = T6_78421; needObject(t170159); Value m3_78422 = get(t170159, NM(265), SITE(114972)); const Value t170160 = K2_78419; needObject(t170160); Value c2_78423 = get(t170160, NM(160), SITE(114973)); Value time_78424 = get(t170160, NM(154), SITE(114974)); Value x12_78425 = ({ Value t170161 = get(T6_78421, NM(7), SITE(114975)); add(t170161, Value(((9.0 + (1.5 * std::sin((num(time_78424) * 0.31)))) * num(m3_78422)))); }); double y12_78426 = ({ Value t170163 = add(get(get(K2_78419, NM(113), SITE(114976)), NM(8), SITE(114977)), Value(96.0)); Jmax(num(t170163), ({ Value t170162 = get(T6_78421, NM(8), SITE(114978)); (num(t170162) - ((17.0 + (1.2 * std::sin((num(time_78424) * 0.47)))) * num(m3_78422))); })); }); double a2_78427 = ((-0.3) + (0.16 * std::sin((num(time_78424) * 0.8)))); double s2_78428 = Jmax((1.5 * num(m3_78422)), 7.0);
for (Walk t170164(listed({Value(0.0), Value(1.0)})); t170164.next();) { Value e_78429 = t170164.now();
(void)({ const Value t170165 = K2_78419; ({ const Value t170166[] = {({ Value t170167 = get(q2_78420, NM(78), SITE(114979)); add(t170167, Value((num(e_78429) * 0.9))); }), get(q2_78420, NM(139), SITE(114980)), ({ Obj* t170168 = object(4); copyInto(t170168, ({ const Value t170169 = K2_78419; ({ const Value t170170[] = {add(get(q2_78420, NM(141), SITE(114981)), e_78429)}; invoke(t170169, NM(379), SITE(114982), t170170, uint32_t(1)); }); })); t170168->put(NM(164), Value(0.7)); t170168->put(NM(144), (truthy(e_78429) ? TX(1317) : TX(70))); t170168->put(NM(145), Value(1.0)); Value{t170168}; })}; invoke(t170165, NM(157), SITE(114983), t170166, uint32_t(3)); }); });
}
(void)({ const Value t170171 = c2_78423; invoke(t170171, NM(180), SITE(114984), nullptr, uint32_t(0)); });
(void)({ const Value t170172 = c2_78423; ({ const Value t170173[] = {({ Value t170174 = get(T6_78421, NM(7), SITE(114985)); add(t170174, Value((0.3 * num(m3_78422)))); }), Value(({ Value t170175 = get(T6_78421, NM(8), SITE(114986)); (num(t170175) - (0.8 * num(m3_78422))); }))}; invoke(t170172, NM(187), SITE(114987), t170173, uint32_t(2)); }); });
(void)({ const Value t170176 = c2_78423; ({ const Value t170177[] = {Value(({ double t170178 = (num(add(get(T6_78421, NM(7), SITE(114988)), x12_78425)) / 2.0); (t170178 + (2.0 * num(m3_78422))); })), Value(({ double t170179 = (num(add(get(T6_78421, NM(8), SITE(114989)), Value(y12_78426))) / 2.0); (t170179 + (3.0 * num(m3_78422))); })), x12_78425, Value(y12_78426)}; invoke(t170176, NM(243), SITE(114990), t170177, uint32_t(4)); }); });
(void)({ const Value t170182 = ({ const Value t170180 = K2_78419; ({ const Value t170181[] = {get(get(K2_78419, NM(192), SITE(114991)), NM(49), SITE(114992)), Value(0.4)}; invoke(t170180, NM(263), SITE(114993), t170181, uint32_t(2)); }); }); set(c2_78423, NM(179), t170182, SITE(114994)); t170182; });
(void)({ const double t170183 = 0.7; set(c2_78423, NM(183), Value(t170183), SITE(114995)); t170183; });
(void)({ const Value t170184 = c2_78423; invoke(t170184, NM(184), SITE(114996), nullptr, uint32_t(0)); });
(void)({ const Value t170185 = c2_78423; invoke(t170185, NM(35), SITE(114997), nullptr, uint32_t(0)); });
(void)({ const Value t170186 = c2_78423; ({ const Value t170187[] = {x12_78425, Value(y12_78426)}; invoke(t170186, NM(201), SITE(114998), t170187, uint32_t(2)); }); });
(void)({ const Value t170188 = c2_78423; ({ const Value t170189[] = {Value(a2_78427)}; invoke(t170188, NM(629), SITE(114999), t170189, uint32_t(1)); }); });
(void)({ const Value t170190 = c2_78423; invoke(t170190, NM(180), SITE(115000), nullptr, uint32_t(0)); });
(void)({ const Value t170191 = c2_78423; ({ const Value t170192[] = {Value(0.0), Value((-s2_78428))}; invoke(t170191, NM(187), SITE(115001), t170192, uint32_t(2)); }); });
(void)({ const Value t170193 = c2_78423; ({ const Value t170194[] = {Value((s2_78428 * 1.5)), Value(((-s2_78428) * 0.3)), Value((s2_78428 * 1.2)), Value((s2_78428 * 0.5))}; invoke(t170193, NM(243), SITE(115002), t170194, uint32_t(4)); }); });
(void)({ const Value t170195 = c2_78423; ({ const Value t170196[] = {Value((s2_78428 * 0.4)), Value((s2_78428 * 0.1)), Value(0.0), Value((s2_78428 * 0.7))}; invoke(t170195, NM(243), SITE(115003), t170196, uint32_t(4)); }); });
(void)({ const Value t170197 = c2_78423; ({ const Value t170198[] = {Value(((-s2_78428) * 0.4)), Value((s2_78428 * 0.1)), Value(((-s2_78428) * 1.2)), Value((s2_78428 * 0.5))}; invoke(t170197, NM(243), SITE(115004), t170198, uint32_t(4)); }); });
(void)({ const Value t170199 = c2_78423; ({ const Value t170200[] = {Value(((-s2_78428) * 1.5)), Value(((-s2_78428) * 0.3)), Value(0.0), Value((-s2_78428))}; invoke(t170199, NM(243), SITE(115005), t170200, uint32_t(4)); }); });
(void)({ const Value t170208 = ({ const Value t170201 = K2_78419; ({ const Value t170202[] = {({ const Value t170203 = get(K2_78419, NM(192), SITE(115006)); ({ const Value t170204[] = {({ Value t170207 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t170207, double(i32((num(({ const Value t170205 = T6_78421; ({ const Value t170206[] = {Value(3.0)}; invoke(t170205, NM(158), SITE(115007), t170206, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t170203, NM(297), SITE(115008), t170204, uint32_t(1)); }); }), Value(0.95)}; invoke(t170201, NM(263), SITE(115009), t170202, uint32_t(2)); }); }); set(c2_78423, NM(27), t170208, SITE(115010)); t170208; });
(void)({ const Value t170209 = c2_78423; invoke(t170209, NM(182), SITE(115011), nullptr, uint32_t(0)); });
(void)({ const Value t170212 = ({ const Value t170210 = K2_78419; ({ const Value t170211[] = {get(K2_78419, NM(49), SITE(115012)), Value(0.7)}; invoke(t170210, NM(263), SITE(115013), t170211, uint32_t(2)); }); }); set(c2_78423, NM(179), t170212, SITE(115014)); t170212; });
(void)({ const Value t170213 = c2_78423; invoke(t170213, NM(184), SITE(115015), nullptr, uint32_t(0)); });
(void)({ const Value t170214 = c2_78423; invoke(t170214, NM(180), SITE(115016), nullptr, uint32_t(0)); });
(void)({ const Value t170215 = c2_78423; ({ const Value t170216[] = {Value(0.0), Value((s2_78428 * 0.7))}; invoke(t170215, NM(187), SITE(115017), t170216, uint32_t(2)); }); });
{ double e_78430 = 1.0;
for (; (e_78430 < 9.0); (e_78430 = (e_78430 + 1.0))) {
(void)({ const Value t170218 = c2_78423; ({ const Value t170219[] = {Value(((std::sin(({ double t170220 = (num(time_78424) * 3.0); (t170220 + e_78430); })) * s2_78428) * 0.14)), Value((s2_78428 * (0.7 + (e_78430 * 0.3))))}; invoke(t170218, NM(186), SITE(115018), t170219, uint32_t(2)); }); });
} }
(void)({ const Value t170221 = c2_78423; invoke(t170221, NM(184), SITE(115019), nullptr, uint32_t(0)); });
(void)({ const Value t170222 = c2_78423; invoke(t170222, NM(40), SITE(115020), nullptr, uint32_t(0)); });
return undefined;
}
// plain3 83980
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value X_78768 = c[0]; Value z_78769 = c[1]; Value base11_78770 = c[2]; Value k_78771 = c[3]; Value sd_78772 = c[4]; 
double n3_78773 = ({ double t171076 = (num(({ const Value t171074[] = {sd_78772, k_78771, Value((num(X_78768) / ((num(z_78769) * 0.4) + 220.0)))}; call(G.noise_265, undefined, t171074, uint32_t(3)); })) * 0.7); (t171076 + (num(({ const Value t171075[] = {sd_78772, add(k_78771, Value(40.0)), Value((num(X_78768) / ((num(z_78769) * 0.14) + 60.0)))}; call(G.noise_265, undefined, t171075, uint32_t(3)); })) * 0.3)); }); double r_78774 = (1.06 - Jhypot(num(({ const Value t171077[] = {sd_78772, add(k_78771, Value(100.0)), Value((num(X_78768) / ((num(z_78769) * 0.3) + 800.0)))}; call(G.noise_265, undefined, t171077, uint32_t(3)); })), 0.16));
return Value(({ double t171078 = ((num(base11_78770) - 0.8) + ((Jmin(num(z_78769), 900.0) * 0.004) * n3_78773)); (t171078 + (less(z_78769, Value(5000.0), 0) ? 0.0 : ((less(z_78769, Value(9000.0), 0) ? 90.0 : (less(z_78769, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_78774) * r_78774)) + (0.3 * n3_78773))))); }));
}
// step5 85068
Value f12797(double a2_79183, double w2_79184, double y2_79185, double h4_79186, Value P15_79169, Value roof6_79173, Value gold2_79174, Value T6_79168) { 
(void)({ const Value t172389 = P15_79169; ({ const Value t172390[] = {listed({listed({Value((a2_79183 - w2_79184)), Value(y2_79185)}), listed({Value((a2_79183 - (w2_79184 * 0.78))), Value((y2_79185 + h4_79186))}), listed({Value((a2_79183 + (w2_79184 * 0.78))), Value((y2_79185 + h4_79186))}), listed({Value((a2_79183 + w2_79184)), Value(y2_79185)})}), roof6_79173}; invoke(t172389, NM(275), SITE(116383), t172390, uint32_t(2)); }); });
for (Walk t172391(listed({Value((-1.0)), Value(1.0)})); t172391.next();) { Value d_79187 = t172391.now();
(void)({ const Value t172392 = P15_79169; ({ const Value t172393[] = {listed({listed({Value((a2_79183 + (num(d_79187) * w2_79184))), Value(y2_79185)}), listed({Value((a2_79183 + (num(d_79187) * (w2_79184 + 1.0)))), Value((y2_79185 + 0.2)), Value((a2_79183 + (num(d_79187) * (w2_79184 + 1.2)))), Value((y2_79185 + 1.3))})}), null, gold2_79174}; invoke(t172392, NM(522), SITE(116384), t172393, uint32_t(3)); }); });
}
if (less(get(T6_79168, NM(265), SITE(116385)), Value(2.4), 1)) {
(void)({ const Value t172394 = P15_79169; ({ const Value t172395[] = {listed({({ Arr* t172396 = array(1); spread(t172396, ({ const Value t172397 = global(NM(175), SITE(116386)); ({ const Value t172398[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w12798, "", 2, {Value(a2_79183), Value(w2_79184), Value(y2_79185)}, 2))}; invoke(t172397, NM(131), SITE(116387), t172398, uint32_t(2)); }); })); Value{t172396}; })}), gold2_79174, Value(1.0)}; invoke(t172394, NM(276), SITE(116388), t172395, uint32_t(3)); }); });
}
return undefined;
}
// herders 86927
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80267 = c[0]; Value q2_80268 = c[1]; Value T6_80269 = c[2]; 
double dir_80270 = (less(({ const Value t175496 = T6_80269; ({ const Value t175497[] = {Value(1.0)}; invoke(t175496, NM(158), SITE(118225), t175497, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t175499 = listOf(({ const Value t175498[] = {K2_80267, T6_80269, Value(0.8), Value(36.0)}; call(G.pace2_2849, undefined, t175498, uint32_t(4)); })); Value u_80271 = element(t175499, 0.0); Value a2_80272 = element(t175499, 1.0); double n3_80273 = (5.0 + double(i32((num(({ const Value t175500 = T6_80269; ({ const Value t175501[] = {Value(2.0)}; invoke(t175500, NM(158), SITE(118226), t175501, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t175502[] = {K2_80267, a2_80272, Value(function(w12946, "", 0, {Value(n3_80273), K2_80267, q2_80268, Value(dir_80270), u_80271}, 2))}; call(G.faded_2850, undefined, t175502, uint32_t(3)); });
return undefined;
}
// bread 88595
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80668 = c[0]; 
const Value t176337 = S37_80668; needObject(t176337); Value P15_80669 = get(t176337, NM(832), SITE(118712)); Value mat5_80670 = get(t176337, NM(270), SITE(118713)); Value K2_80671 = get(t176337, NM(1157), SITE(118714)); Value q2_80672 = ({ Value t176338 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t176338, Jmod(num(get(S37_80668, NM(141), SITE(118715))), 3.0)); });
(void)({ const Value t176339[] = {S37_80668, Value(0.0), Value(1.7), q2_80672}; call(G.cart_2892, undefined, t176339, uint32_t(4)); });
(void)({ const Value t176340 = P15_80669; ({ const Value t176341[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t176342 = K2_80671; ({ const Value t176343[] = {({ const Value t176344 = K2_80671; ({ const Value t176345[] = {({ const Value t176346 = get(K2_80671, NM(192), SITE(118716)); ({ const Value t176347[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t176346, NM(297), SITE(118717), t176347, uint32_t(1)); }); }), G.WARM13_2667, Value(({ double t176348 = (0.75 * num(get(S37_80668, NM(225), SITE(118718)))); (t176348 * num(get(S37_80668, NM(590), SITE(118719)))); }))}; invoke(t176344, NM(264), SITE(118720), t176345, uint32_t(3)); }); }), Value(0.75)}; invoke(t176342, NM(263), SITE(118721), t176343, uint32_t(2)); }); })}; invoke(t176340, NM(113), SITE(118722), t176341, uint32_t(5)); }); });
(void)({ const Value t176349 = P15_80669; ({ const Value t176350[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t176351[] = {q2_80672}; call(mat5_80670, undefined, t176351, uint32_t(1)); })}; invoke(t176349, NM(113), SITE(118723), t176350, uint32_t(5)); }); });
(void)({ const Value t176352 = P15_80669; ({ const Value t176353[] = {(truthy(get(S37_80668, NM(3274), SITE(118724))) ? TX(8532) : TX(8533)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t176354 = K2_80671; ({ const Value t176355[] = {G.WHITE14_2668, Value(0.95)}; invoke(t176354, NM(263), SITE(118725), t176355, uint32_t(2)); }); })}; invoke(t176352, NM(39), SITE(118726), t176353, uint32_t(5)); }); });
(void)({ const Value t176356 = S37_80668; ({ const Value t176357[] = {Value(function(w13060, "", 0, {P15_80669, mat5_80670, S37_80668}, 2))}; invoke(t176356, NM(594), SITE(118727), t176357, uint32_t(1)); }); });
(void)({ const Value t176358[] = {S37_80668, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2890, undefined, t176358, uint32_t(2)); });
(void)({ const Value t176359 = S37_80668; ({ const Value t176360[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t176359, NM(1653), SITE(118728), t176360, uint32_t(3)); }); });
return undefined;
}
// fronts10 88782
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80757 = c[0]; Value look7_80758 = c[1]; 
Value sd_80759 = get(get(K2_80757, NM(150), SITE(118869)), NM(137), SITE(118870));
if (equal(look7_80758, TX(8537))) {
{
(void)({ const Value t176575[] = {K2_80757, Value(60.0), Value(4.4), Value(function(w13090, "", 3, {K2_80757, sd_80759}, 2))}; call(G.each2_2900, undefined, t176575, uint32_t(4)); });
}
} else {
(void)({ const Value t176576[] = {K2_80757, Value(60.0), Value(5.2), Value(function(w13091, "", 3, {K2_80757, sd_80759}, 2))}; call(G.each2_2900, undefined, t176576, uint32_t(4)); });
}
(void)f3094(K2_80757);
return undefined;
}
// function 89841
Value w13169(const Call& c) { (void)c;   const Value z_81008 = c.fn->held_()[0]; const Value K2_81006 = c.fn->held_()[1];  Value X_81014 = c[0]; 
return (less(z_81008, Value(52.0), 0) ? ({ const Value t177056 = get(K2_81006, NM(150), SITE(119125)); ({ const Value t177057[] = {X_81014}; invoke(t177056, NM(42), SITE(119126), t177057, uint32_t(1)); }); }) : ({ const Value t177058 = get(K2_81006, NM(79), SITE(119127)); ({ const Value t177059[] = {X_81014, z_81008}; invoke(t177058, NM(54), SITE(119128), t177059, uint32_t(2)); }); }));
}
// turn 90369
Value w13205(const Call& c) { (void)c;     Value t_81155 = c[0]; Value v_81156 = c[1]; Value half6_81157 = c[2]; 
double T6_81158 = ((2.0 * num(half6_81157)) / num(v_81156)); double q2_81159 = Jmod((Jmod((num(t_81155) / T6_81158), 2.0) + 2.0), 2.0);
return ((q2_81159 < 1.0) ? listed({Value((((q2_81159 * 2.0) - 1.0) * num(half6_81157))), Value(1.0)}) : listed({Value(((3.0 - (q2_81159 * 2.0)) * num(half6_81157))), Value((-1.0))}));
}
// function 90764
Value w13236(const Call& c) { (void)c;     Value x_81468 = c[0]; 
return listed({listed({listed({x_81468, Value(2.3)}), listed({Value((num(x_81468) - 1.2)), Value(1.7)}), listed({Value((num(x_81468) - 1.0)), Value(0.6)})}), listed({listed({add(x_81468, Value(0.4)), Value(2.3)}), listed({add(x_81468, Value(1.0)), Value(1.5)}), listed({add(x_81468, Value(1.4)), Value(0.6)})})});
}
// dunes2 92296
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value X_82391 = c[0]; Value z_82392 = c[1]; Value base11_82393 = c[2]; Value k_82394 = c[3]; Value sd_82395 = c[4]; Value w_82396 = c[5]; Value land2_82397 = c[6]; 
(void)({ const Value t181081 = land2_82397; ({ const Value t181082[] = {X_82391, Value(1000000000.0), Value(0.0)}; invoke(t181081, NM(368), SITE(121602), t181082, uint32_t(3)); }); });
Value shore6_82398 = ({ const Value t181083[] = {land2_82397, X_82391, add(({ const Value t181084[] = {sd_82395, X_82391}; call(G.SHORE_2712, undefined, t181084, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3029, undefined, t181083, uint32_t(4)); }); Value n3_82399 = ({ const Value t181085[] = {sd_82395, k_82394, X_82391, z_82392}; call(G.roll3_3027, undefined, t181085, uint32_t(4)); });
if (less(z_82392, shore6_82398, 0)) {
{
double top3_82400 = ({ double t181095 = ({ double t181093 = (({ Value t181088 = ({ const Value t181086[] = {z_82392, Value(58.0), Value(68.0)}; call(G.ease_263, undefined, t181086, uint32_t(3)); }); (num(t181088) * (1.0 - num(({ const Value t181087[] = {z_82392, Value(76.0), Value(92.0)}; call(G.ease_263, undefined, t181087, uint32_t(3)); })))); }) * 3.4); (t181093 * num(({ const Value t181089[] = {({ Value t181092 = ({ const Value t181090[] = {sd_82395, Value(1625.0), Value((num(X_82391) / 95.0))}; call(G.noise_265, undefined, t181090, uint32_t(3)); }); add(t181092, Value((0.4 * num(({ const Value t181091[] = {sd_82395, Value(1626.0), Value((num(X_82391) / 31.0))}; call(G.noise_265, undefined, t181091, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_263, undefined, t181089, uint32_t(3)); }))); }); (t181095 * (1.0 - (0.97 * num(({ const Value t181094[] = {w_82396, X_82391}; call(G.low5_3033, undefined, t181094, uint32_t(2)); }))))); });
return ({ Value t181100 = add(({ const Value t181096[] = {Value((num(base11_82393) - 0.5)), ({ const Value t181097[] = {Value(Jmax(2.2, (num(base11_82393) - 3.2))), Value(0.9), ({ const Value t181098[] = {z_82392, Value(66.0), shore6_82398}; call(G.ease_263, undefined, t181098, uint32_t(3)); })}; call(G.mix3_261, undefined, t181097, uint32_t(3)); }), ({ const Value t181099[] = {z_82392, Value(40.0), Value(58.0)}; call(G.ease_263, undefined, t181099, uint32_t(3)); })}; call(G.mix3_261, undefined, t181096, uint32_t(3)); }), Value(top3_82400)); add(t181100, Value((0.2 * num(n3_82399)))); });
}
}
return Value(((less(z_82392, Value(5000.0), 1) && less(({ const Value t181101[] = {sd_82395, add(k_82394, Value(200.0)), Value((num(X_82391) / 3400.0))}; call(G.noise_265, undefined, t181101, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_82392))) : (-8.0)));
}
// function 93229
Value w13419(const Call& c) { (void)c;     Value __82703 = c[0]; Value e_82704 = c[1]; 
return listed({Value(((-36.0) + (num(e_82704) * 9.0))), Value(3.6)});
}
// tippedhouse 93913
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83202 = c[0]; Value i_83203 = c[1]; Value T6_83204 = c[2]; 
Value P15_83205 = ({ const Value t183643[] = {K2_83202, T6_83204}; call(G.P04_3016, undefined, t183643, uint32_t(2)); }); const Value t183644 = T6_83204; needObject(t183644); Value mat5_83206 = get(t183644, NM(270), SITE(122929)); Value r_83207 = get(t183644, NM(158), SITE(122930)); Value w_83208 = ({ const Value t183645[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_83206, undefined, t183645, uint32_t(1)); }); Value g_83209 = ({ const Value t183646[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_83206, undefined, t183646, uint32_t(1)); }); Value br_83210 = ({ const Value t183647[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_83206, undefined, t183647, uint32_t(1)); });
(void)({ const Value t183648 = P15_83205; ({ const Value t183649[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_83210}; invoke(t183648, NM(275), SITE(122931), t183649, uint32_t(2)); }); });

(void)({ const Value t183650 = P15_83205; ({ const Value t183651[] = {f13490(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_83208}; invoke(t183650, NM(275), SITE(122932), t183651, uint32_t(2)); }); });
(void)({ const Value t183652 = P15_83205; ({ const Value t183653[] = {f13490(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_83208}; invoke(t183652, NM(275), SITE(122933), t183653, uint32_t(2)); }); });
(void)({ const Value t183654 = P15_83205; ({ const Value t183655[] = {({ const Value t183656 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t183657[] = {Value(function(w13492, "", 1, {}, 2))}; invoke(t183656, NM(16), SITE(122934), t183657, uint32_t(1)); }); }), w_83208, Value(Jmax(2.0, (0.9 * num(get(P15_83205, NM(265), SITE(122935))))))}; invoke(t183654, NM(276), SITE(122936), t183655, uint32_t(3)); }); });
(void)({ const Value t183658 = P15_83205; ({ const Value t183659[] = {({ const Value t183660 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t183661[] = {Value(function(w13493, "", 1, {}, 2))}; invoke(t183660, NM(16), SITE(122937), t183661, uint32_t(1)); }); }), g_83209, Value(1.0)}; invoke(t183658, NM(276), SITE(122938), t183659, uint32_t(3)); }); });
{ double f3_83220 = 0.0;
for (; (f3_83220 < 3.0); (f3_83220 = (f3_83220 + 1.0))) {
for (Walk t183663(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t183663.next();) { Value x_83221 = t183663.now();
(void)({ const Value t183664 = P15_83205; ({ const Value t183665[] = {f13490(listed({listed({Value((num(x_83221) - 0.9)), Value((1.6 + (f3_83220 * 4.0)))}), listed({add(x_83221, Value(0.9)), Value((1.6 + (f3_83220 * 4.0)))}), listed({add(x_83221, Value(0.9)), Value((4.0 + (f3_83220 * 4.0)))}), listed({Value((num(x_83221) - 0.9)), Value((4.0 + (f3_83220 * 4.0)))})})), ({ const Value t183666[] = {K2_83202, ({ const Value t183667[] = {get(i_83203, NM(137), SITE(122939)), Value(f3_83220), x_83221}; call(G.hash_264, undefined, t183667, uint32_t(3)); })}; call(G.pane3_2706, undefined, t183666, uint32_t(2)); })}; invoke(t183664, NM(275), SITE(122940), t183665, uint32_t(2)); }); });
}
} }
(void)({ const Value t183668 = P15_83205; ({ const Value t183669[] = {f13490(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_83209}; invoke(t183668, NM(275), SITE(122941), t183669, uint32_t(2)); }); });
(void)({ const Value t183670 = P15_83205; ({ const Value t183671[] = {f13490(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t183672[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_83206, undefined, t183672, uint32_t(1)); })}; invoke(t183670, NM(275), SITE(122942), t183671, uint32_t(2)); }); });
(void)({ const Value t183673 = P15_83205; ({ const Value t183674[] = {listed({f13490(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f13490(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t183675[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_83206, undefined, t183675, uint32_t(1)); }), Value(1.4)}; invoke(t183673, NM(276), SITE(122943), t183674, uint32_t(3)); }); });
(void)({ const Value t183676 = P15_83205; ({ const Value t183677[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t183678[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_83206, undefined, t183678, uint32_t(1)); })}; invoke(t183676, NM(113), SITE(122944), t183677, uint32_t(5)); }); });
(void)({ const Value t183679 = P15_83205; ({ const Value t183680[] = {({ Value t183681 = listed({TX(8797), TX(8798)}); element(t183681, double(i32(num(get(i_83203, NM(137), SITE(122945)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t183682[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_83206, undefined, t183682, uint32_t(1)); })}; invoke(t183679, NM(39), SITE(122946), t183680, uint32_t(5)); }); });
(void)({ const Value t183683[] = {K2_83202, P15_83205, ({ Value t183684 = listed({TX(8797), TX(8798)}); element(t183684, double(i32(num(get(i_83203, NM(137), SITE(122947)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2702, NM(1069), SITE(122948)), Value((less(get(get(K2_83202, NM(192), SITE(122949)), NM(224), SITE(122950)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2710, undefined, t183683, uint32_t(8)); });
if (less(get(get(K2_83202, NM(192), SITE(122951)), NM(224), SITE(122952)), Value(0.01), 1)) {
(void)({ const Value t183685[] = {K2_83202, ({ const Value t183686 = P15_83205; ({ const Value t183687[] = {Value(0.0)}; invoke(t183686, NM(114), SITE(122953), t183687, uint32_t(1)); }); }), ({ const Value t183688 = P15_83205; ({ const Value t183689[] = {Value(9.0)}; invoke(t183688, NM(271), SITE(122954), t183689, uint32_t(1)); }); }), Value((22.0 * num(get(P15_83205, NM(265), SITE(122955))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_83202, NM(192), SITE(122956)), NM(224), SITE(122957)))))}; call(G.glow3_2708, undefined, t183685, uint32_t(6)); });
}
{ double e_83222 = 0.0;
for (; (e_83222 < 4.0); (e_83222 = (e_83222 + 1.0))) {
(void)({ const Value t183691 = K2_83202; ({ const Value t183692[] = {Value(({ double t183693 = (num(get(i_83203, NM(78), SITE(122958))) - 20.0); (t183693 + (e_83222 * 2.2)); })), Value((num(get(i_83203, NM(139), SITE(122959))) - 2.0)), ({ Obj* t183694 = object(5); copyInto(t183694, ({ const Value t183695 = K2_83202; ({ const Value t183696[] = {({ Value t183697 = get(i_83203, NM(137), SITE(122960)); add(t183697, Value(e_83222)); })}; invoke(t183695, NM(379), SITE(122961), t183696, uint32_t(1)); }); })); t183694->put(NM(164), Value((truthy(double(i32(e_83222) & i32(1.0))) ? 0.7 : 1.0))); t183694->put(NM(144), ((e_83222 == 2.0) ? TX(1317) : TX(70))); t183694->put(NM(145), Value(1.0)); t183694->put(NM(58), ((e_83222 == 0.0) ? TX(978) : ({ 0.0; undefined; }))); Value{t183694}; })}; invoke(t183691, NM(157), SITE(122962), t183692, uint32_t(3)); }); });
} }
for (Walk t183698(listed({Value(22.0), Value(28.0)})); t183698.next();) { Value x_83223 = t183698.now();
(void)({ double t183701 = (9.0 + (3.0 * num(({ const Value t183699[] = {x_83223}; call(r_83207, undefined, t183699, uint32_t(1)); })))); double t183702 = double(i32(num(add(get(i_83203, NM(137), SITE(122963)), x_83223))) & i32(1023.0)); f3226(K2_83202, P15_83205, x_83223, Value(t183701), Value(t183702), ({ const Value t183700[] = {G.LEAF2_3012}; call(mat5_83206, undefined, t183700, uint32_t(1)); }), undefined); });
}
return undefined;
}
// B6 94361
Value w13537(const Call& c) { (void)c;     Value w_83529 = c[0]; Value d_83530 = c[1]; Value h4_83531 = c[2]; Value m3_83532 = restArgs(c, 3); 
return made(SHAPE(2004), {listed({w_83529, d_83530, h4_83531}), m3_83532});
}
// function 94935
Value w13595(const Call& c) { (void)c;     Value e_83712 = c[0]; 
return Value(less(get(e_83712, NM(224), SITE(123691)), Value(0.3), 1));
}
// function 94974
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value e_83714 = c[0]; 
return ({ const Value t184993 = ({ const Value t184992[] = {e_83714}; call(G.fair3_3093, undefined, t184992, uint32_t(1)); }); !truthy(t184993) ? t184993 : Value((less(get(e_83714, NM(359), SITE(123692)), Value(290.0), 1) || less(get(e_83714, NM(359), SITE(123693)), Value(150.0), 0))); });
}
// r 96626
Value f13748(double i_84328, Value sd_84316, Value s2_84318) { Globals& G = *now_; 
return ({ const Value t186045[] = {add(sd_84316, Value((num(s2_84318) * 7.0))), Value(61.0), Value(i_84328)}; call(G.hash_264, undefined, t186045, uint32_t(3)); });
}
// PLAY2 97846
Value w13864(const Call& c) { (void)c;     Value B13_84766 = c[0]; 
(void)({ const Value t187064 = B13_84766; ({ const Value t187065[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t187064, NM(49), SITE(124904), t187065, uint32_t(3)); }); });
(void)({ const Value t187066 = B13_84766; ({ const Value t187067[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t187066, NM(49), SITE(124905), t187067, uint32_t(4)); }); });
(void)({ const Value t187068 = B13_84766; ({ const Value t187069[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t187068, NM(49), SITE(124906), t187069, uint32_t(4)); }); });
(void)({ const Value t187070 = B13_84766; ({ const Value t187071[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t187070, NM(113), SITE(124907), t187071, uint32_t(5)); }); });
(void)({ const Value t187072 = B13_84766; ({ const Value t187073[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t187072, NM(49), SITE(124908), t187073, uint32_t(3)); }); });
return undefined;
}
// sunmast 100363
Value w13972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85161 = c[0]; Value i_85162 = c[1]; Value T6_85163 = c[2]; 
Value P15_85164 = ({ const Value t187925[] = {K2_85161, i_85162, T6_85163}; call(G.begin2_3370, undefined, t187925, uint32_t(3)); }); Value mat5_85165 = ({ const Value t187926[] = {K2_85161, T6_85163}; call(G.matOf_3387, undefined, t187926, uint32_t(2)); }); double n3_85166 = (3.0 + Jmod(num(get(i_85162, NM(137), SITE(125404))), 3.0));
{ double e_85167 = 0.0;
for (; (e_85167 < n3_85166); (e_85167 = (e_85167 + 1.0))) {
{
double x_85168 = ((e_85167 - ((n3_85166 - 1.0) / 2.0)) * 27.0); double h4_85169 = (24.0 + (5.0 * num(({ const Value t187928[] = {get(i_85162, NM(137), SITE(125405)), Value(e_85167)}; call(G.hash_264, undefined, t187928, uint32_t(2)); })))); double a2_85170 = (0.35 + (0.65 * std::fabs(std::cos(({ double t187932 = ({ Value t187931 = get(get(get(K2_85161, NM(347), SITE(125406)), NM(292), SITE(125407)), NM(353), SITE(125408)); (num(t187931) - num(({ const Value t187929 = get(K2_85161, NM(150), SITE(125409)); ({ const Value t187930[] = {get(i_85162, NM(78), SITE(125410))}; invoke(t187929, NM(455), SITE(125411), t187930, uint32_t(1)); }); }))); }); (t187932 + (e_85167 * 0.04)); }))))); double w_85171 = (4.4 * a2_85170);
(void)({ const Value t187933 = P15_85164; ({ const Value t187934[] = {listed({listed({listed({Value((x_85168 - 3.4)), Value(0.0)}), listed({Value(x_85168), Value(4.0)})}), listed({listed({Value((x_85168 + 3.4)), Value(0.0)}), listed({Value(x_85168), Value(4.0)})}), listed({listed({Value(x_85168), Value(0.0)}), listed({Value(x_85168), Value((h4_85169 + 1.4))})})}), ({ const Value t187935[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_85165, undefined, t187935, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_85164, NM(265), SITE(125412))))))}; invoke(t187933, NM(276), SITE(125413), t187934, uint32_t(3)); }); });
(void)({ const Value t187936 = P15_85164; ({ const Value t187937[] = {Value((x_85168 - w_85171)), Value(5.4), Value((2.0 * w_85171)), Value((h4_85169 - 5.4)), ({ const Value t187938[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_85165, undefined, t187938, uint32_t(1)); })}; invoke(t187936, NM(113), SITE(125414), t187937, uint32_t(5)); }); });
Value l_85172 = listed({listed({listed({Value(x_85168), Value(5.4)}), listed({Value(x_85168), Value(h4_85169)})})});
{ double y_85173 = 8.0;
for (; (y_85173 < h4_85169); (void)(y_85173 = (y_85173 + 3.0))) {
(void)({ const Value t187940 = l_85172; ({ const Value t187941[] = {listed({listed({Value((x_85168 - w_85171)), Value(y_85173)}), listed({Value((x_85168 + w_85171)), Value(y_85173)})})}; invoke(t187940, NM(2), SITE(125415), t187941, uint32_t(1)); }); });
} }
(void)({ const Value t187942 = P15_85164; ({ const Value t187943[] = {l_85172, ({ const Value t187944[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_85165, undefined, t187944, uint32_t(1)); }), Value(0.7)}; invoke(t187942, NM(276), SITE(125416), t187943, uint32_t(3)); }); });
if (less(get(get(K2_85161, NM(192), SITE(125417)), NM(311), SITE(125418)), Value(0.1), 1)) {
{
(void)({ const Value t187945 = get(K2_85161, NM(160), SITE(125419)); const Value t187947 = get(t187945, NM(30), SITE(125420)); const double t187948 = (num(t187947) * (0.3 * num(get(get(K2_85161, NM(192), SITE(125421)), NM(311), SITE(125422))))); set(t187945, NM(30), Value(t187948), SITE(125423)); t187948; });
(void)({ const Value t187949 = P15_85164; ({ const Value t187950[] = {listed({listed({Value((x_85168 - w_85171)), Value(9.0)}), listed({Value((x_85168 + w_85171)), Value(14.0)}), listed({Value((x_85168 + w_85171)), Value(19.0)}), listed({Value((x_85168 - w_85171)), Value(14.0)})}), ({ const Value t187951[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_85165, undefined, t187951, uint32_t(1)); }), Value(false)}; invoke(t187949, NM(275), SITE(125424), t187950, uint32_t(3)); }); });
(void)({ const Value t187952 = get(K2_85161, NM(160), SITE(125425)); const Value t187954 = get(t187952, NM(30), SITE(125426)); const double t187955 = (num(t187954) / (0.3 * num(get(get(K2_85161, NM(192), SITE(125427)), NM(311), SITE(125428))))); set(t187952, NM(30), Value(t187955), SITE(125429)); t187955; });
}
}
(void)({ const Value t187956[] = {K2_85161, P15_85164, Value(x_85168), Value((h4_85169 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_85167 * 0.7))}; call(G.blinker_3388, undefined, t187956, uint32_t(7)); });
}
} }
return undefined;
}
// koi 102426
Value w14129(const Call& c) { (void)c;     Value d_86045 = c[0]; 
return Value((less(d_86045, Value(104.0), 1) && less(d_86045, Value(127.0), 0)));
}
// go4 102697
Value f14174(double x_86317, double y_86318, double a2_86319, Value len3_86320, double w_86321, double n3_86322, Value m3_86314, Value rise_86312, Value wide4_86310, Value s2_86313) { Globals& G = *now_; 
double x12_86323 = (x_86317 + (std::sin(a2_86319) * num(len3_86320))); double y12_86324 = Jmin(1.0, (y_86318 + (std::cos(a2_86319) * num(len3_86320))));
(void)({ const Value t190785 = m3_86314; ({ const Value t190786[] = {({ const Value t190787[] = {Value(x_86317), Value(y_86318), Value(x12_86323), Value(y12_86324), Value(w_86321), Value((w_86321 * 0.6))}; call(G.stick3_2718, undefined, t190787, uint32_t(6)); })}; invoke(t190785, NM(2), SITE(127038), t190786, uint32_t(1)); }); });
if (truthy(n3_86322)) {
{ double i_86325 = 0.0;
for (; (i_86325 < ((n3_86322 > 2.0) ? 3.0 : 2.0)); (i_86325 = (i_86325 + 1.0))) {
(void)({ double t190793 = ({ double t190791 = (a2_86319 * num(rise_86312)); (t190791 + ({ double t190790 = ((i_86325 - ((n3_86322 > 2.0) ? 1.0 : 0.5)) * num(wide4_86310)); (t190790 * (0.8 + (0.5 * num(({ const Value t190789[] = {s2_86313, Value(((n3_86322 * 7.0) + i_86325)), lengthOf(m3_86314, SITE(127039))}; call(G.hash_264, undefined, t190789, uint32_t(3)); }))))); })); }); f14174(x12_86323, y12_86324, t190793, Value((num(len3_86320) * (0.64 + (0.14 * num(({ const Value t190792[] = {s2_86313, Value(i_86325), lengthOf(m3_86314, SITE(127040))}; call(G.hash_264, undefined, t190792, uint32_t(3)); })))))), (w_86321 * 0.56), (n3_86322 - 1.0), m3_86314, rise_86312, wide4_86310, s2_86313); });
} }
}
return undefined;
}
// function 102778
Value w14185(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86387 = c[0]; 
return ({ const Value t190873[] = {add(s2_86387, Value(4.0))}; call(G.thicket_2733, undefined, t190873, uint32_t(1)); });
}
// function 104409
Value w14255(const Call& c) { (void)c;   const Value X_86704 = c.fn->held_()[0]; const Value q2_86705 = c.fn->held_()[1]; const Value k_86706 = c.fn->held_()[2];  Value K3_86707 = c[0]; 
return ({ const Value t191377 = ({ const Value t191376 = K3_86707; Value t191375 = get(t191376, NM(1746), SITE(127294)); if (!truthy(t191375)) { t191375 = Value(array()); set(t191376, NM(1746), t191375, SITE(127295)); } t191375; }); ({ const Value t191378[] = {listed({X_86704, q2_86705, k_86706})}; invoke(t191377, NM(2), SITE(127296), t191378, uint32_t(1)); }); });
}
// face4 104880
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86870 = c[0]; Value P15_86871 = c[1]; Value a2_86872 = c[2]; Value b_86873 = c[3]; Value w_86874 = c[4]; Value h4_86875 = c[5]; Value k_86876 = c[6]; Value seed2_86877 = c[7]; 
const Value t191652 = K2_86870; needObject(t191652); Value c2_86878 = get(t191652, NM(160), SITE(127422)); Value L5_86879 = get(t191652, NM(192), SITE(127423)); Value t_86880 = add(Value((num(get(K2_86870, NM(154), SITE(127424))) * 0.35)), seed2_86877); double n3_86881 = std::floor(num(t_86880)); double u_86882 = (num(t_86880) - n3_86881); double on13_86883 = (0.4 + (0.6 * num(({ const Value t191653[] = {K2_86870}; call(G.eve3_3436, undefined, t191653, uint32_t(1)); }))));
(void)({ const Value t191654 = P15_86871; ({ const Value t191655[] = {a2_86872, b_86873, w_86874, h4_86875, ({ const Value t191656 = K2_86870; ({ const Value t191657[] = {({ const Value t191658 = K2_86870; ({ const Value t191659[] = {({ const Value t191660 = L5_86879; ({ const Value t191661[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t191660, NM(297), SITE(127425), t191661, uint32_t(1)); }); }), f14281(n3_86881, seed2_86877), Value(((0.55 * on13_86883) + 0.1))}; invoke(t191658, NM(264), SITE(127426), t191659, uint32_t(3)); }); })}; invoke(t191656, NM(263), SITE(127427), t191657, uint32_t(1)); }); })}; invoke(t191654, NM(113), SITE(127428), t191655, uint32_t(5)); }); });
(void)({ const Value t191662 = c2_86878; invoke(t191662, NM(35), SITE(127429), nullptr, uint32_t(0)); });
(void)({ const Value t191663 = c2_86878; invoke(t191663, NM(180), SITE(127430), nullptr, uint32_t(0)); });
(void)({ const Value t191664 = c2_86878; ({ const Value t191665[] = {({ const Value t191666 = P15_86871; ({ const Value t191667[] = {a2_86872}; invoke(t191666, NM(114), SITE(127431), t191667, uint32_t(1)); }); }), ({ const Value t191668 = P15_86871; ({ const Value t191669[] = {add(b_86873, h4_86875)}; invoke(t191668, NM(271), SITE(127432), t191669, uint32_t(1)); }); }), Value((num(w_86874) * num(get(P15_86871, NM(265), SITE(127433))))), Value((num(h4_86875) * num(get(P15_86871, NM(265), SITE(127434)))))}; invoke(t191664, NM(245), SITE(127435), t191665, uint32_t(4)); }); });
(void)({ const Value t191670 = c2_86878; invoke(t191670, NM(317), SITE(127436), nullptr, uint32_t(0)); });
Value A3_86885 = ({ const Value t191671[] = {add(add(Value(n3_86881), seed2_86877), k_86876), Value(4.0)}; call(G.mod2_3490, undefined, t191671, uint32_t(2)); }); Value B13_86886 = f14281((n3_86881 + 3.0), seed2_86877); Value col_86887 = ({ const Value t191672 = K2_86870; ({ const Value t191673[] = {B13_86886, Value(0.9)}; invoke(t191672, NM(263), SITE(127437), t191673, uint32_t(2)); }); }); double up6_86888 = ({ Value t191676 = ({ const Value t191674[] = {Value(u_86882), Value(0.0), Value(0.16)}; call(G.ease_263, undefined, t191674, uint32_t(3)); }); (num(t191676) * (1.0 - num(({ const Value t191675[] = {Value(u_86882), Value(0.9), Value(1.0)}; call(G.ease_263, undefined, t191675, uint32_t(3)); })))); });
if (equal(A3_86885, Value(0.0))) {
{
(void)({ const Value t191677 = P15_86871; ({ const Value t191678[] = {add(a2_86872, Value((num(w_86874) * (0.3 + (0.4 * u_86882))))), add(b_86873, Value((num(h4_86875) * 0.5))), Value((num(h4_86875) * 0.34)), col_86887, Value(false)}; invoke(t191677, NM(262), SITE(127438), t191678, uint32_t(5)); }); });
(void)({ const Value t191679 = P15_86871; ({ const Value t191680[] = {({ Value t191682 = listed({TX(2381), TX(9003), TX(9004), TX(9005)}); element(t191682, ({ const Value t191681[] = {Value(n3_86881), Value(4.0)}; call(G.mod2_3490, undefined, t191681, uint32_t(2)); })); }), add(a2_86872, Value((num(w_86874) / 2.0))), add(b_86873, Value((num(h4_86875) * 0.38))), Value((num(h4_86875) * 0.26)), ({ const Value t191683 = K2_86870; ({ const Value t191684[] = {G.WHITE26_3416, Value((0.96 * up6_86888))}; invoke(t191683, NM(263), SITE(127439), t191684, uint32_t(2)); }); })}; invoke(t191679, NM(39), SITE(127440), t191680, uint32_t(5)); }); });
}
} else {
if (equal(A3_86885, Value(1.0))) {
{
{ double e_86890 = 0.0;
for (; (e_86890 < 5.0); (e_86890 = (e_86890 + 1.0))) {
{
double x_86891 = ({ Value t191686 = add(a2_86872, Value(((Jmod(((e_86890 / 5.0) + (u_86882 * 0.3)), 1.0) * num(w_86874)) * 1.3))); (num(t191686) - (num(w_86874) * 0.15)); });
(void)({ const Value t191687 = P15_86871; ({ const Value t191688[] = {listed({listed({Value(x_86891), b_86873}), listed({Value((x_86891 + (num(w_86874) * 0.12))), b_86873}), listed({Value((x_86891 + (num(w_86874) * 0.26))), add(b_86873, h4_86875)}), listed({Value((x_86891 + (num(w_86874) * 0.14))), add(b_86873, h4_86875)})}), ({ const Value t191689 = K2_86870; ({ const Value t191690[] = {f14281((n3_86881 + e_86890), seed2_86877), Value(0.6)}; invoke(t191689, NM(263), SITE(127441), t191690, uint32_t(2)); }); }), Value(false)}; invoke(t191687, NM(275), SITE(127442), t191688, uint32_t(3)); }); });
}
} }
(void)({ const Value t191691 = P15_86871; ({ const Value t191692[] = {({ Value t191694 = listed({TX(9006), TX(9007), TX(9008), TX(2365)}); element(t191694, ({ const Value t191693[] = {Value(n3_86881), Value(4.0)}; call(G.mod2_3490, undefined, t191693, uint32_t(2)); })); }), add(a2_86872, Value((num(w_86874) / 2.0))), add(b_86873, Value((num(h4_86875) * 0.34))), Value((num(h4_86875) * 0.36)), ({ const Value t191695 = K2_86870; ({ const Value t191696[] = {G.WHITE26_3416, Value((0.96 * up6_86888))}; invoke(t191695, NM(263), SITE(127443), t191696, uint32_t(2)); }); })}; invoke(t191691, NM(39), SITE(127444), t191692, uint32_t(5)); }); });
}
} else {
if (equal(A3_86885, Value(2.0))) {
{
(void)({ const Value t191697 = P15_86871; ({ const Value t191698[] = {listed({listed({a2_86872, b_86873}), listed({add(a2_86872, Value((num(w_86874) * 0.3))), add(b_86873, Value((num(h4_86875) * 0.62)))}), listed({add(a2_86872, Value((num(w_86874) * 0.46))), add(b_86873, Value((num(h4_86875) * 0.4)))}), listed({add(a2_86872, Value((num(w_86874) * 0.7))), add(b_86873, Value((num(h4_86875) * 0.8)))}), listed({add(a2_86872, w_86874), add(b_86873, Value((num(h4_86875) * 0.3)))}), listed({add(a2_86872, w_86874), b_86873})}), col_86887, Value(false)}; invoke(t191697, NM(275), SITE(127445), t191698, uint32_t(3)); }); });
(void)({ const Value t191699 = P15_86871; ({ const Value t191700[] = {add(a2_86872, Value((num(w_86874) * 0.8))), add(b_86873, Value((num(h4_86875) * 0.74))), Value((num(h4_86875) * 0.1)), ({ const Value t191701 = K2_86870; ({ const Value t191702[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t191701, NM(263), SITE(127446), t191702, uint32_t(2)); }); }), Value(false)}; invoke(t191699, NM(262), SITE(127447), t191700, uint32_t(5)); }); });
(void)({ const Value t191703 = P15_86871; ({ const Value t191704[] = {TX(9009), add(a2_86872, Value((num(w_86874) * 0.4))), add(b_86873, Value((num(h4_86875) * 0.12))), Value((num(h4_86875) * 0.2)), ({ const Value t191705 = K2_86870; ({ const Value t191706[] = {G.WHITE26_3416, Value((0.96 * up6_86888))}; invoke(t191705, NM(263), SITE(127448), t191706, uint32_t(2)); }); })}; invoke(t191703, NM(39), SITE(127449), t191704, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t191707 = P15_86871; ({ const Value t191708[] = {add(a2_86872, Value((num(w_86874) * 0.3))), add(b_86873, Value((num(h4_86875) * 0.46))), Value((num(h4_86875) * 0.22)), ({ const Value t191709 = K2_86870; ({ const Value t191710[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t191709, NM(263), SITE(127450), t191710, uint32_t(2)); }); }), Value(false)}; invoke(t191707, NM(262), SITE(127451), t191708, uint32_t(5)); }); });
(void)({ const Value t191711 = P15_86871; ({ const Value t191712[] = {listed({listed({add(a2_86872, Value((num(w_86874) * 0.16))), b_86873}), listed({add(a2_86872, Value((num(w_86874) * 0.18))), add(b_86873, Value((num(h4_86875) * 0.3))), add(a2_86872, Value((num(w_86874) * 0.3))), add(b_86873, Value((num(h4_86875) * 0.3)))}), listed({add(a2_86872, Value((num(w_86874) * 0.44))), add(b_86873, Value((num(h4_86875) * 0.3))), add(a2_86872, Value((num(w_86874) * 0.46))), b_86873})}), col_86887, Value(false)}; invoke(t191711, NM(522), SITE(127452), t191712, uint32_t(3)); }); });
{
Value x_86892 = add(a2_86872, Value((num(w_86874) * 0.3))); Value y_86893 = add(b_86873, Value((num(h4_86875) * 0.46))); double R5_86894 = (num(h4_86875) * 0.22); Value hair_86895 = ({ const Value t191713 = K2_86870; ({ const Value t191714[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t191713, NM(263), SITE(127453), t191714, uint32_t(2)); }); });
(void)({ const Value t191715 = P15_86871; ({ const Value t191716[] = {listed({listed({Value((num(x_86892) - (R5_86894 * 1.08))), Value((num(y_86893) - (R5_86894 * 0.5)))}), listed({Value((num(x_86892) - (R5_86894 * 1.3))), add(y_86893, Value((R5_86894 * 1.2))), x_86892, add(y_86893, Value((R5_86894 * 1.2)))}), listed({add(x_86892, Value((R5_86894 * 1.3))), add(y_86893, Value((R5_86894 * 1.2))), add(x_86892, Value((R5_86894 * 1.08))), Value((num(y_86893) - (R5_86894 * 0.5)))}), listed({add(x_86892, Value((R5_86894 * 0.9))), add(y_86893, Value((R5_86894 * 0.5))), Value((num(x_86892) - (R5_86894 * 0.1))), add(y_86893, Value((R5_86894 * 0.42)))}), listed({Value((num(x_86892) - (R5_86894 * 0.8))), add(y_86893, Value((R5_86894 * 0.46))), Value((num(x_86892) - (R5_86894 * 1.08))), Value((num(y_86893) - (R5_86894 * 0.5)))})}), hair_86895, Value(false)}; invoke(t191715, NM(522), SITE(127454), t191716, uint32_t(3)); }); });
for (Walk t191717(listed({Value((-1.0)), Value(1.0)})); t191717.next();) { Value d_86896 = t191717.now();
(void)({ const Value t191718 = P15_86871; ({ const Value t191719[] = {add(x_86892, Value(((num(d_86896) * R5_86894) * 0.42))), Value((num(y_86893) - (R5_86894 * 0.02))), Value((R5_86894 * 0.09)), hair_86895, Value(false)}; invoke(t191718, NM(262), SITE(127455), t191719, uint32_t(5)); }); });
}
(void)({ const Value t191720 = P15_86871; ({ const Value t191721[] = {listed({listed({listed({Value((num(x_86892) - (R5_86894 * 0.2))), Value((num(y_86893) - (R5_86894 * 0.5)))}), listed({x_86892, Value((num(y_86893) - (R5_86894 * 0.56)))}), listed({add(x_86892, Value((R5_86894 * 0.2))), Value((num(y_86893) - (R5_86894 * 0.5)))})})}), ({ const Value t191722 = K2_86870; ({ const Value t191723[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t191722, NM(263), SITE(127456), t191723, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R5_86894) * num(get(P15_86871, NM(265), SITE(127457))))))}; invoke(t191720, NM(276), SITE(127458), t191721, uint32_t(3)); }); });
}
(void)({ const Value t191724[] = {K2_86870, P15_86871, ({ Value t191726 = listed({TX(9010), TX(9011), TX(9012)}); element(t191726, ({ const Value t191725[] = {Value(n3_86881), Value(3.0)}; call(G.mod2_3490, undefined, t191725, uint32_t(2)); })); }), add(a2_86872, Value((num(w_86874) * 0.74))), add(b_86873, Value((num(h4_86875) * 0.94))), Value((num(h4_86875) * 0.26)), ({ const Value t191727 = K2_86870; ({ const Value t191728[] = {G.WHITE26_3416, Value((0.96 * up6_86888))}; invoke(t191727, NM(263), SITE(127459), t191728, uint32_t(2)); }); })}; call(G.down2_3435, undefined, t191724, uint32_t(7)); });
}
}
}
}
(void)({ const Value t191729 = c2_86878; invoke(t191729, NM(40), SITE(127460), nullptr, uint32_t(0)); });
(void)({ const Value t191730[] = {K2_86870, P15_86871, a2_86872, b_86873, w_86874, h4_86875, f14281(n3_86881, seed2_86877), Value(0.7)}; call(G.halo4_3441, undefined, t191730, uint32_t(8)); });
(void)({ const Value t191731 = P15_86871; ({ const Value t191732[] = {a2_86872, b_86873, w_86874, h4_86875, null}; invoke(t191731, NM(113), SITE(127461), t191732, uint32_t(5)); }); });
return undefined;
}
// rim 106391
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87544 = c[0]; Value P15_87545 = c[1]; Value a2_87546 = c[2]; Value b_87547 = c[3]; Value y_87548 = c[4]; Value seed2_87549 = c[5]; Value n3_87550 = c[6]; 
Value f3_87551 = ({ const Value t193724[] = {K2_87544}; call(G.near6_2704, undefined, t193724, uint32_t(1)); });
{ Box* e_87552 = box(Value(0.0));
for (bool t193725 = false;; t193725 = true) { if (t193725) { e_87552 = box(e_87552->v); (e_87552->v = Value((num(e_87552->v) + 1.0)));
 } if (!less(e_87552->v, n3_87550, 0)) break;
{
double w_87553 = ({ double t193727 = ((num(b_87547) - num(a2_87546)) / num(n3_87550)); (t193727 * (0.42 + (0.22 * num(({ const Value t193726[] = {seed2_87549, e_87552->v, Value(11.0)}; call(G.hash_264, undefined, t193726, uint32_t(3)); }))))); });
Value x_87554 = add(a2_87546, Value((({ double t193728 = (num(b_87547) - num(a2_87546)); (t193728 * num(add(e_87552->v, Value(0.5)))); }) / num(n3_87550)))); double h4_87555 = (0.34 + (0.2 * num(({ const Value t193729[] = {seed2_87549, e_87552->v, Value(12.0)}; call(G.hash_264, undefined, t193729, uint32_t(3)); }))));
(void)({ const Value t193730 = P15_87545; ({ const Value t193731[] = {({ const Value t193732 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t193733[] = {Value(function(w14364, "", 2, {x_87554, Value(w_87553), seed2_87549, Value(reinterpret_cast<uint64_t>(e_87552), 0), y_87548, Value(h4_87555)}, 2))}; invoke(t193732, NM(16), SITE(128498), t193733, uint32_t(1)); }); }), ({ const Value t193734[] = {(truthy(({ const bool t193736 = less(get(K2_87544, NM(358), SITE(128499)), Value(0.4), 1); !t193736 ? Value(t193736) : Value(double(i32(num(e_87552->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t193735 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t193735, Jmod(num(e_87552->v), 3.0)); }))}; call(f3_87551, undefined, t193734, uint32_t(1)); })}; invoke(t193730, NM(275), SITE(128500), t193731, uint32_t(2)); }); });
}
} }
return undefined;
}
// solid2 106427
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87584 = c[0]; Value X_87585 = c[1]; 
Value w_87586 = get(K2_87584, NM(150), SITE(128526)); Value R5_87587 = get(({ const Value t193795 = w_87586; ({ const Value t193796[] = {X_87585}; invoke(t193795, NM(54), SITE(128527), t193796, uint32_t(1)); }); }), NM(404), SITE(128528)); Value r_87588 = element(get(get(w_87586, NM(79), SITE(128529)), NM(435), SITE(128530)), R5_87587);
if (truthy(({ const Value t193798 = ({ const bool t193797 = !truthy(r_87588); t193797 ? Value(t193797) : get(r_87588, NM(458), SITE(128531)); }); truthy(t193798) ? t193798 : Value(less(get(r_87588, NM(445), SITE(128532)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_87589 = (truthy(get(r_87588, NM(3321), SITE(128536))) ? Value(1.0) : ({ const Value t193799 = get(r_87588, NM(3320), SITE(128533)); !t193799.none() ? t193799 : Value((truthy(get(r_87588, NM(130), SITE(128535))) ? 0.22 : (truthy(get(r_87588, NM(1071), SITE(128534))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t193800[] = {get(w_87586, NM(137), SITE(128537)), Value(4801.0), Value(std::floor(((num(X_87585) / G.G12_3572) / 7.0)))}; call(G.hash_264, undefined, t193800, uint32_t(3)); }), p_87589, 0));
}
// mast3 106667
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87685 = c[0]; Value P15_87686 = c[1]; Value a2_87687 = c[2]; Value h4_87688 = c[3]; 
return ({ const Value t193979 = P15_87686; ({ const Value t193980[] = {listed({listed({listed({a2_87687, Value(0.0)}), listed({a2_87687, h4_87688})})}), ({ const Value t193982 = ({ const Value t193981[] = {K2_87685}; call(G.near6_2704, undefined, t193981, uint32_t(1)); }); ({ const Value t193983[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t193982, undefined, t193983, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_87686, NM(265), SITE(128638))))))}; invoke(t193979, NM(276), SITE(128639), t193980, uint32_t(3)); }); });
}
// cats 106815
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87777 = c[0]; Value q2_87778 = c[1]; Value T6_87779 = c[2]; 
double n3_87780 = (1.0 + double(i32((num(({ const Value t194266 = T6_87779; ({ const Value t194267[] = {Value(1.0)}; invoke(t194266, NM(158), SITE(128784), t194267, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_87781 = listed({TX(9060), TX(89), TX(2257), TX(7856), TX(9061)});
{ Box* e_87783 = box(Value(0.0));
for (bool t194268 = false;; t194268 = true) { if (t194268) { e_87783 = box(e_87783->v); (e_87783->v = Value((num(e_87783->v) + 1.0)));
 } if (!less(e_87783->v, Value(n3_87780), 0)) break;
{
bool w_87784 = less(({ const Value t194269 = T6_87779; ({ const Value t194270[] = {add(Value(3.0), e_87783->v)}; invoke(t194269, NM(158), SITE(128785), t194270, uint32_t(1)); }); }), Value(0.35), 0);
if (w_87784) {
(void)({ const Value t194271[] = {K2_87777, get(q2_87778, NM(78), SITE(128786)), get(q2_87778, NM(139), SITE(128787)), ({ double t194272 = (num(get(q2_87778, NM(141), SITE(128788))) * 3.0); add(Value(t194272), e_87783->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w14408, "", 3, {K2_87777, q2_87778, C7_87781, Value(reinterpret_cast<uint64_t>(e_87783), 0)}, 2))}; call(G.goes_3547, undefined, t194271, uint32_t(8)); });
} else {
(void)({ const Value t194273 = K2_87777; ({ const Value t194274[] = {TX(1624), ({ Value t194275 = get(q2_87778, NM(78), SITE(128789)); add(t194275, Value(((num(e_87783->v) - (n3_87780 / 2.0)) * 0.9))); }), get(q2_87778, NM(139), SITE(128790)), made(SHAPE(1843), {Value((less(({ const Value t194276 = T6_87779; ({ const Value t194277[] = {add(Value(6.0), e_87783->v)}; invoke(t194276, NM(158), SITE(128791), t194277, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_87781, ({ const Value t194278[] = {({ Value t194279 = get(q2_87778, NM(141), SITE(128792)); add(t194279, e_87783->v); }), Value(5.0)}; call(G.mod2_3490, undefined, t194278, uint32_t(2)); }))})}; invoke(t194273, NM(1114), SITE(128793), t194274, uint32_t(4)); }); });
}
}
} }
Value P15_87782 = ({ const Value t194280[] = {K2_87777, T6_87779}; call(G.at10_3582, undefined, t194280, uint32_t(2)); });
(void)({ const Value t194281 = P15_87782; ({ const Value t194282[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t194284 = ({ const Value t194283[] = {K2_87777}; call(G.near6_2704, undefined, t194283, uint32_t(1)); }); ({ const Value t194285[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t194284, undefined, t194285, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_87782, NM(265), SITE(128794))))))}; invoke(t194281, NM(276), SITE(128795), t194282, uint32_t(3)); }); });
return undefined;
}
// roadwork 106868
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87832 = c[0]; Value q2_87833 = c[1]; Value T6_87834 = c[2]; 
Value P15_87835 = ({ const Value t194399[] = {K2_87832, T6_87834}; call(G.at10_3582, undefined, t194399, uint32_t(2)); }); Value f3_87836 = ({ const Value t194400[] = {K2_87832}; call(G.near6_2704, undefined, t194400, uint32_t(1)); }); const Value t194401 = K2_87832; needObject(t194401); Value L5_87837 = get(t194401, NM(192), SITE(128874)); double on13_87838 = double(i32(std::floor((num(get(K2_87832, NM(154), SITE(128875))) * 1.3))) & i32(1.0));
(void)({ const Value t194402 = T6_87834; ({ const Value t194403[] = {get(T6_87834, NM(7), SITE(128876)), get(T6_87834, NM(8), SITE(128877)), Value(2.4)}; invoke(t194402, NM(341), SITE(128878), t194403, uint32_t(3)); }); });
{ double e_87841 = 0.0;
for (; (e_87841 < 6.0); (e_87841 = (e_87841 + 1.0))) {
{
double a2_87842 = ((-3.4) + (e_87841 * 1.3));
(void)({ const Value t194405 = P15_87835; ({ const Value t194406[] = {listed({listed({Value((a2_87842 - 0.2)), Value(0.0)}), listed({Value((a2_87842 - 0.05)), Value(0.68)}), listed({Value((a2_87842 + 0.05)), Value(0.68)}), listed({Value((a2_87842 + 0.2)), Value(0.0)})}), ({ const Value t194407[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_87836, undefined, t194407, uint32_t(1)); })}; invoke(t194405, NM(275), SITE(128879), t194406, uint32_t(2)); }); });
(void)({ const Value t194408 = P15_87835; ({ const Value t194409[] = {Value((a2_87842 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t194410[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_87836, undefined, t194410, uint32_t(1)); }), Value(false)}; invoke(t194408, NM(113), SITE(128880), t194409, uint32_t(6)); }); });
if (truthy(({ const bool t194412 = less(({ const Value t194411[] = {K2_87832}; call(G.eve3_3436, undefined, t194411, uint32_t(1)); }), Value(0.1), 1); !t194412 ? Value(t194412) : Value(double(i32((e_87841 + on13_87838)) & i32(1.0))); }))) {
{
(void)({ const Value t194413 = P15_87835; ({ const Value t194414[] = {Value(a2_87842), Value(0.76), Value(0.06), ({ const Value t194415 = K2_87832; ({ const Value t194416[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t194415, NM(263), SITE(128881), t194416, uint32_t(1)); }); }), Value(false)}; invoke(t194413, NM(262), SITE(128882), t194414, uint32_t(5)); }); });
(void)({ const Value t194417[] = {K2_87832, ({ const Value t194418 = P15_87835; ({ const Value t194419[] = {Value(a2_87842)}; invoke(t194418, NM(114), SITE(128883), t194419, uint32_t(1)); }); }), ({ const Value t194420 = P15_87835; ({ const Value t194421[] = {Value(0.76)}; invoke(t194420, NM(271), SITE(128884), t194421, uint32_t(1)); }); }), Value((0.8 * num(get(P15_87835, NM(265), SITE(128885))))), G.RED16_3420, Value((0.5 * num(({ const Value t194422[] = {K2_87832}; call(G.eve3_3436, undefined, t194422, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t194417, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t194423 = P15_87835; ({ const Value t194424[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t194425[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_87836, undefined, t194425, uint32_t(1)); })}; invoke(t194423, NM(113), SITE(128886), t194424, uint32_t(5)); }); });
(void)({ const Value t194426 = P15_87835; ({ const Value t194427[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t194428[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_87836, undefined, t194428, uint32_t(1)); }), Value(false)}; invoke(t194426, NM(113), SITE(128887), t194427, uint32_t(6)); }); });
(void)({ const Value t194429 = P15_87835; ({ const Value t194430[] = {TX(9074), Value(0.0), Value(0.64), Value(0.42), ({ const Value t194431[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_87836, undefined, t194431, uint32_t(1)); })}; invoke(t194429, NM(39), SITE(128888), t194430, uint32_t(5)); }); });
(void)({ const Value t194432 = P15_87835; ({ const Value t194433[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t194434[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_87836, undefined, t194434, uint32_t(1)); }), Value(1.0)}; invoke(t194432, NM(276), SITE(128889), t194433, uint32_t(3)); }); });
double w_87839 = std::sin((num(get(K2_87832, NM(154), SITE(128890))) * 2.6)); Value Q6_87840 = ({ const Value t194435[] = {K2_87832, ({ Value t194436 = get(T6_87834, NM(7), SITE(128891)); add(t194436, Value((4.2 * num(get(T6_87834, NM(265), SITE(128892)))))); }), get(T6_87834, NM(8), SITE(128893)), get(T6_87834, NM(265), SITE(128894)), get(T6_87834, NM(269), SITE(128895))}; call(G.pen6_3427, undefined, t194435, uint32_t(5)); });
(void)({ const Value t194437 = K2_87832; ({ const Value t194438[] = {add(get(q2_87833, NM(78), SITE(128896)), Value(4.2)), get(q2_87833, NM(139), SITE(128897)), ({ Obj* t194439 = object(7); copyInto(t194439, ({ const Value t194440 = K2_87832; ({ const Value t194441[] = {get(q2_87833, NM(141), SITE(128898))}; invoke(t194440, NM(379), SITE(128899), t194441, uint32_t(1)); }); })); t194439->put(NM(92), TX(9075)); t194439->put(NM(98), TX(9075)); t194439->put(NM(104), Value(4.0)); t194439->put(NM(105), TX(6792)); t194439->put(NM(145), Value((-1.0))); t194439->put(NM(144), TX(107)); Value{t194439}; })}; invoke(t194437, NM(157), SITE(128900), t194438, uint32_t(3)); }); });
(void)({ const Value t194442 = Q6_87840; ({ const Value t194443[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t194444[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_87836, undefined, t194444, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_87835, NM(265), SITE(128901))))))}; invoke(t194442, NM(276), SITE(128902), t194443, uint32_t(3)); }); });
(void)({ const Value t194445 = Q6_87840; ({ const Value t194446[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_87839 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_87839 * 0.7)))))})})}), ({ const Value t194447 = K2_87832; ({ const Value t194448[] = {({ const Value t194449 = K2_87832; ({ const Value t194450[] = {({ const Value t194451 = L5_87837; ({ const Value t194452[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t194451, NM(297), SITE(128903), t194452, uint32_t(1)); }); }), G.RED16_3420, ({ const Value t194453[] = {K2_87832}; call(G.eve3_3436, undefined, t194453, uint32_t(1)); })}; invoke(t194449, NM(264), SITE(128904), t194450, uint32_t(3)); }); })}; invoke(t194447, NM(263), SITE(128905), t194448, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_87835, NM(265), SITE(128906))))))}; invoke(t194445, NM(276), SITE(128907), t194446, uint32_t(3)); }); });
if (less(({ const Value t194454 = T6_87834; ({ const Value t194455[] = {Value(2.0)}; invoke(t194454, NM(158), SITE(128908), t194455, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_87843 = (-7.6);
(void)({ const Value t194456 = P15_87835; ({ const Value t194457[] = {Value(a2_87843), Value(0.3), Value(2.4), Value(0.9), ({ const Value t194458[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_87836, undefined, t194458, uint32_t(1)); })}; invoke(t194456, NM(113), SITE(128909), t194457, uint32_t(5)); }); });
(void)({ const Value t194459 = P15_87835; ({ const Value t194460[] = {Value((a2_87843 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t194461[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_87836, undefined, t194461, uint32_t(1)); })}; invoke(t194459, NM(113), SITE(128910), t194460, uint32_t(5)); }); });
(void)({ const Value t194462 = P15_87835; ({ const Value t194463[] = {Value((a2_87843 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t194464[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_87836, undefined, t194464, uint32_t(1)); }), Value(false)}; invoke(t194462, NM(113), SITE(128911), t194463, uint32_t(6)); }); });
(void)({ const Value t194465 = P15_87835; ({ const Value t194466[] = {Value((a2_87843 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t194467[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_87836, undefined, t194467, uint32_t(1)); })}; invoke(t194465, NM(113), SITE(128912), t194466, uint32_t(5)); }); });
(void)({ const Value t194468 = P15_87835; ({ const Value t194469[] = {({ const Value t194470 = listed({listed({Value((a2_87843 + 1.6)), Value(1.4)}), listed({Value((a2_87843 + 2.6)), Value(3.2), Value((a2_87843 + 3.4)), Value(2.6)}), listed({Value((a2_87843 + 4.0)), Value(1.4)}), listed({Value((a2_87843 + 3.8)), Value(1.3)}), listed({Value((a2_87843 + 3.2)), Value(2.3), Value((a2_87843 + 2.6)), Value(2.6)}), listed({Value((a2_87843 + 1.9)), Value(1.2)})}); ({ const Value t194471[] = {Value(function(w14417, "", 1, {}, 2))}; invoke(t194470, NM(16), SITE(128913), t194471, uint32_t(1)); }); }), ({ const Value t194472[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_87836, undefined, t194472, uint32_t(1)); })}; invoke(t194468, NM(522), SITE(128914), t194469, uint32_t(2)); }); });
(void)({ const Value t194473 = P15_87835; ({ const Value t194474[] = {listed({listed({Value((a2_87843 + 3.6)), Value(1.5)}), listed({Value((a2_87843 + 4.3)), Value(1.4)}), listed({Value((a2_87843 + 4.1)), Value(0.7)}), listed({Value((a2_87843 + 3.5)), Value(0.9)})}), ({ const Value t194475[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_87836, undefined, t194475, uint32_t(1)); })}; invoke(t194473, NM(275), SITE(128915), t194474, uint32_t(2)); }); });
}
}
return undefined;
}
// fireflies 106986
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87907 = c[0]; Value q2_87908 = c[1]; Value T6_87909 = c[2]; 
const Value t194672 = K2_87907; needObject(t194672); Value c2_87910 = get(t194672, NM(160), SITE(129026)); Value L5_87911 = get(t194672, NM(192), SITE(129027)); Value time_87912 = get(t194672, NM(154), SITE(129028));
if (less(get(get(K2_87907, NM(151), SITE(129029)), NM(134), SITE(129030)), Value(0.3), 1)) {
return undefined;
}
{ double j_87913 = 0.0;
for (; (j_87913 < 22.0); (j_87913 = (j_87913 + 1.0))) {
{
double p_87914 = Jpow(Jmax(0.0, std::sin(({ double t194675 = (num(time_87912) * (1.5 + (0.2 * Jmod(j_87913, 3.0)))); (t194675 + (4.0 * num(({ const Value t194674[] = {get(q2_87908, NM(141), SITE(129031)), Value(j_87913)}; call(G.hash_264, undefined, t194674, uint32_t(2)); })))); }))), 3.0);
if ((p_87914 < 0.05)) {
continue;
}
Value x_87915 = ({ Value t194680 = get(T6_87909, NM(7), SITE(129032)); add(t194680, Value(({ double t194679 = ({ double t194678 = ((num(({ const Value t194676[] = {get(q2_87908, NM(141), SITE(129033)), Value(j_87913), Value(1.0)}; call(G.hash_264, undefined, t194676, uint32_t(3)); })) - 0.5) * 26.0); (t194678 + (1.4 * std::sin(({ double t194677 = (num(time_87912) * 0.3); (t194677 + j_87913); })))); }); (t194679 * num(get(T6_87909, NM(265), SITE(129034)))); }))); }); double y_87916 = ({ Value t194685 = get(T6_87909, NM(8), SITE(129035)); (num(t194685) - ({ double t194684 = ({ double t194683 = (0.4 + (2.2 * num(({ const Value t194681[] = {get(q2_87908, NM(141), SITE(129036)), Value(j_87913), Value(2.0)}; call(G.hash_264, undefined, t194681, uint32_t(3)); })))); (t194683 + (0.4 * std::sin(({ double t194682 = (num(time_87912) * 0.5); (t194682 + (j_87913 * 2.0)); })))); }); (t194684 * num(get(T6_87909, NM(265), SITE(129037)))); })); });
(void)({ const Value t194686[] = {K2_87907, x_87915, Value(y_87916), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_87914) * num(({ const Value t194687[] = {K2_87907}; call(G.eve3_3436, undefined, t194687, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t194686, uint32_t(6)); });
(void)({ const Value t194691 = ({ const Value t194688 = K2_87907; ({ const Value t194689[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_87914 * num(({ const Value t194690[] = {K2_87907}; call(G.eve3_3436, undefined, t194690, uint32_t(1)); }))))}; invoke(t194688, NM(263), SITE(129038), t194689, uint32_t(2)); }); }); set(c2_87910, NM(27), t194691, SITE(129039)); t194691; });
(void)({ const Value t194692 = c2_87910; ({ const Value t194693[] = {Value((num(x_87915) - 0.8)), Value((y_87916 - 0.8)), Value(1.6), Value(1.6)}; invoke(t194692, NM(46), SITE(129040), t194693, uint32_t(4)); }); });
}
} }
return undefined;
}
// fireworks 107362
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88185 = c[0]; Value q2_88186 = c[1]; Value T6_88187 = c[2]; 
const Value t195560 = K2_88185; needObject(t195560); Value c2_88188 = get(t195560, NM(160), SITE(129575)); Value L5_88189 = get(t195560, NM(192), SITE(129576)); Value C7_88190 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t195561[] = {K2_88185}; call(G.eve3_3436, undefined, t195561, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t195562 = c2_88188; invoke(t195562, NM(35), SITE(129577), nullptr, uint32_t(0)); });
(void)({ const Value t195563 = TX(642); set(c2_88188, NM(238), t195563, SITE(129578)); t195563; });
{ Box* j_88191 = box(Value(0.0));
for (bool t195564 = false;; t195564 = true) { if (t195564) { j_88191 = box(j_88191->v); (j_88191->v = Value((num(j_88191->v) + 1.0)));
 } if (!less(j_88191->v, Value(4.0), 0)) break;
{
Value p_88192 = ({ double t195568 = ({ Value t195566 = get(K2_88185, NM(154), SITE(129579)); (num(t195566) / (3.4 + (0.7 * num(({ const Value t195565[] = {get(q2_88186, NM(141), SITE(129580)), j_88191->v}; call(G.hash_264, undefined, t195565, uint32_t(2)); }))))); }); add(Value(t195568), ({ const Value t195567[] = {get(q2_88186, NM(141), SITE(129581)), j_88191->v, Value(1.0)}; call(G.hash_264, undefined, t195567, uint32_t(3)); })); }); double k_88193 = std::floor(num(p_88192)); double u_88194 = (num(p_88192) - k_88193); Value X_88196 = ({ Value t195570 = get(T6_88187, NM(7), SITE(129582)); add(t195570, Value(({ double t195569 = ((num(f14468(1.0, q2_88186, j_88191, k_88193)) - 0.5) * 210.0); (t195569 * num(get(T6_88187, NM(265), SITE(129583)))); }))); }); double H6_88197 = ({ double t195571 = (90.0 + (130.0 * num(f14468(2.0, q2_88186, j_88191, k_88193)))); (t195571 * num(get(T6_88187, NM(265), SITE(129584)))); });
if (less(f14468(9.0, q2_88186, j_88191, k_88193), Value(0.2), 0)) {
continue;
}
if ((u_88194 < 0.25)) {
{
double e2_88207 = (u_88194 / 0.25);
(void)({ const Value t195575 = ({ const Value t195572 = K2_88185; ({ const Value t195573[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t195574[] = {K2_88185}; call(G.eve3_3436, undefined, t195574, uint32_t(1)); }))))}; invoke(t195572, NM(263), SITE(129585), t195573, uint32_t(2)); }); }); set(c2_88188, NM(27), t195575, SITE(129586)); t195575; });
(void)({ const Value t195576 = c2_88188; ({ const Value t195577[] = {Value((num(X_88196) - 0.7)), Value((num(get(T6_88187, NM(8), SITE(129587))) - (H6_88197 * (1.0 - Jpow((1.0 - e2_88207), 2.0))))), Value(1.4), Value(5.0)}; invoke(t195576, NM(46), SITE(129588), t195577, uint32_t(4)); }); });
continue;
}
}
double e_88198 = ((u_88194 - 0.25) / 0.75); double R5_88199 = (({ double t195578 = (34.0 + (40.0 * num(f14468(3.0, q2_88186, j_88191, k_88193)))); (t195578 * num(get(T6_88187, NM(265), SITE(129589)))); }) * (1.0 - Jpow((1.0 - e_88198), 3.0))); double a2_88200 = (Jpow((1.0 - e_88198), 1.2) * num(({ const Value t195579[] = {K2_88185}; call(G.eve3_3436, undefined, t195579, uint32_t(1)); }))); Value col_88201 = element(C7_88190, double(i32((num(f14468(4.0, q2_88186, j_88191, k_88193)) * 6.0)) | i32(0.0))); Value col2_88202 = element(C7_88190, double(i32((num(f14468(5.0, q2_88186, j_88191, k_88193)) * 6.0)) | i32(0.0))); double n3_88203 = 26.0; bool will_88204 = less(f14468(6.0, q2_88186, j_88191, k_88193), Value(0.3), 0); double fall3_88205 = (((e_88198 * e_88198) * (will_88204 ? 40.0 : 16.0)) * num(get(T6_88187, NM(265), SITE(129590))));
if ((e_88198 < 0.3)) {
(void)({ const Value t195580[] = {K2_88185, X_88196, Value((num(get(T6_88187, NM(8), SITE(129591))) - H6_88197)), Value(((R5_88199 * 1.6) + 8.0)), col_88201, Value(((0.5 * (1.0 - (e_88198 / 0.3))) * num(({ const Value t195581[] = {K2_88185}; call(G.eve3_3436, undefined, t195581, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t195580, uint32_t(6)); });
}
for (Walk t195582(listed({listed({Value(1.0), col_88201}), listed({Value(0.62), col2_88202})})); t195582.next();) { const Value t195583 = listOf(t195582.now()); Value rr2_88208 = element(t195583, 0.0); Value qq_88209 = element(t195583, 1.0);
{
(void)({ const Value t195584 = c2_88188; invoke(t195584, NM(180), SITE(129592), nullptr, uint32_t(0)); });
{ double s2_88210 = 0.0;
for (; (s2_88210 < n3_88203); (s2_88210 = (s2_88210 + 1.0))) {
{
Value A3_88211 = ({ double t195587 = ({ double t195586 = (s2_88210 / n3_88203); (t195586 * G.TAU54_3415); }); add(Value(t195587), f14468(7.0, q2_88186, j_88191, k_88193)); }); Value x_88212 = add(X_88196, Value(((std::cos(num(A3_88211)) * R5_88199) * num(rr2_88208)))); double y_88213 = (({ double t195588 = (num(get(T6_88187, NM(8), SITE(129593))) - H6_88197); (t195588 - ((std::sin(num(A3_88211)) * R5_88199) * num(rr2_88208))); }) + fall3_88205);
(void)({ const Value t195589 = c2_88188; ({ const Value t195590[] = {add(X_88196, Value((((std::cos(num(A3_88211)) * R5_88199) * num(rr2_88208)) * (will_88204 ? 0.5 : 0.8)))), Value((({ double t195591 = (num(get(T6_88187, NM(8), SITE(129594))) - H6_88197); (t195591 - (((std::sin(num(A3_88211)) * R5_88199) * num(rr2_88208)) * (will_88204 ? 0.5 : 0.8))); }) + (fall3_88205 * 0.8)))}; invoke(t195589, NM(187), SITE(129595), t195590, uint32_t(2)); }); });
(void)({ const Value t195592 = c2_88188; ({ const Value t195593[] = {x_88212, Value(y_88213)}; invoke(t195592, NM(186), SITE(129596), t195593, uint32_t(2)); }); });
}
} }
(void)({ const Value t195596 = ({ const Value t195594 = K2_88185; ({ const Value t195595[] = {qq_88209, Value(a2_88200)}; invoke(t195594, NM(263), SITE(129597), t195595, uint32_t(2)); }); }); set(c2_88188, NM(179), t195596, SITE(129598)); t195596; });
(void)({ const double t195597 = 1.3; set(c2_88188, NM(183), Value(t195597), SITE(129599)); t195597; });
(void)({ const Value t195598 = c2_88188; invoke(t195598, NM(184), SITE(129600), nullptr, uint32_t(0)); });
}
}
if (({ Value t195599 = get(get(K2_88185, NM(151), SITE(129601)), NM(404), SITE(129602)); !equal(t195599, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t195602 = ({ const Value t195600 = K2_88185; ({ const Value t195601[] = {col_88201, Value((0.1 * a2_88200))}; invoke(t195600, NM(263), SITE(129603), t195601, uint32_t(2)); }); }); set(c2_88188, NM(27), t195602, SITE(129604)); t195602; });
(void)({ const Value t195603 = c2_88188; ({ const Value t195604[] = {Value((num(X_88196) - 12.0)), ({ const Value t195605 = K2_88185; ({ const Value t195606[] = {Value(0.0), get(q2_88186, NM(139), SITE(129605))}; invoke(t195605, NM(324), SITE(129606), t195606, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t195603, NM(46), SITE(129607), t195604, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t195607 = c2_88188; invoke(t195607, NM(40), SITE(129608), nullptr, uint32_t(0)); });
return undefined;
}
// draw 108085
Value w14529(const Call& c) { (void)c;     Value K2_88550 = c[0]; 
(void)f3874(K2_88550);
(void)f3844(K2_88550, Value(true));
(void)f3850(K2_88550);
return undefined;
}
// function 110160
Value w14692(const Call& c) { (void)c;   const Value X_89186 = c.fn->held_()[0];  Value b_89187 = c[0]; 
return Value((less(X_89186, get(b_89187, NM(78), SITE(130817)), 1) && less(X_89186, get(b_89187, NM(76), SITE(130818)), 0)));
}
// edgeOf3 110648
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89256 = c[0]; Value s2_89257 = c[1]; Value z2_89258 = c[2]; Value rise_89259 = c[3]; 
return ({ Value t197679 = ({ const Value t197677[] = {Value((0.62 - (num(rise_89259) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_260, undefined, t197677, uint32_t(3)); }); add(t197679, Value((0.5 * (num(({ const Value t197678[] = {sd_89256, Value(86.0), Value(Jround((num(s2_89257) * 2.0))), Value(Jround((num(z2_89258) * 2.0)))}; call(G.hash_264, undefined, t197678, uint32_t(4)); })) - 0.5)))); });
}
// add11 113352
Value f14913(Value d_90402, double i_90403, Value q2_90404, Value h4_90405, Value col_90406, double sway2_90407, Value w_90356, Value s2_90377, Value side8_90375, Value all6_90366, Value bay4_90393, Value cut3_90392, Value sc_90350, Value out10_90351, Box* p_90391) { Globals& G = *now_; if (missing(sway2_90407)) sway2_90407 = 1.0; 
if (!truthy(q2_90404)) {
return undefined;
}
Value e_90408 = f14912(d_90402, (num(({ const Value t199407[] = {get(w_90356, NM(137), SITE(131980)), Value((6100.0 + i_90403)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199407, uint32_t(4)); })) - 0.5), bay4_90393, cut3_90392, side8_90375, sc_90350, s2_90377, out10_90351, p_90391);
if (truthy(e_90408)) {
(void)({ const Value t199408 = all6_90366; ({ const Value t199409[] = {listed({s2_90377, d_90402, e_90408, q2_90404, h4_90405, col_90406, Value(sway2_90407), Value(less(({ const Value t199410[] = {get(w_90356, NM(137), SITE(131981)), Value((6120.0 + i_90403)), s2_90377}; call(G.hash_264, undefined, t199410, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t199408, NM(2), SITE(131982), t199409, uint32_t(1)); }); });
}
return undefined;
}
// function 114058
Value w15063(const Call& c) { (void)c;     Value v_91236 = c[0]; 
return Value((num(v_91236) / 255.0));
}
// function 114492
Value w15165(const Call& c) { (void)c;     Value a2_91688 = c[0]; Value b_91689 = c[1]; 
return Value(({ const double t201241 = ({ Value t201239 = get(b_91689, NM(221), SITE(133239)); (num(t201239) - num(get(a2_91688, NM(221), SITE(133240)))); }); truthy(t201241) ? t201241 : ({ Value t201240 = get(b_91689, NM(957), SITE(133241)); (num(t201240) - num(get(a2_91688, NM(957), SITE(133242)))); }); }));
}
// constructor 114583
Value w15177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_91760 = c[0]; Value id_91761 = c[1]; Value q2_91762 = c[2]; 
(void)({ const Value t201347[] = {M7_91760, id_91761, q2_91762}; superCall(self, c.fn, t201347, uint32_t(3), fresh); });
(void)({ const double t201348 = (G.SHEET2_3930 / 2.0); set(self, NM(3369), Value(t201348), SITE(133355)); t201348; });
return self;
}
// canopy 116076
Value w15254(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_4084;
}
// hang 117685
Value w15317(const Call& c) { (void)c;     Value sc_92264 = c[0]; Value out10_92265 = c[1]; Value V5_92266 = c[2]; 
if (truthy(lengthOf(V5_92266, SITE(134086)))) {
(void)({ const Value t202389 = get(out10_92265, NM(418), SITE(134087)); ({ const Value t202390[] = {made(SHAPE(2197), {TX(868), get(out10_92265, NM(78), SITE(134088)), Value(true), Value(true), ({ const Value t202391 = get(sc_92264, NM(339), SITE(134089)); ({ const Value t202392[] = {TX(2524), ({ const Value t202393[] = {V5_92266}; construct(global(NM(549), SITE(134090)), t202393, uint32_t(1)); })}; invoke(t202391, NM(1440), SITE(134091), t202392, uint32_t(2)); }); }), made(SHAPE(2180), {f4685(sc_92264), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w15318, "free", 0, {}, 0))})})}; invoke(t202389, NM(2), SITE(134092), t202390, uint32_t(1)); }); });
}
return undefined;
}
// asia 117898
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92300 = c[0]; Value n3_92301 = c[1]; Value l_92302 = restArgs(c, 2); 
return ({ Arr* t202417 = array(2); t202417->push(K2_92300); spread(t202417, l_92302); const Value t202417r = call(G.skyline3_7355, undefined, t202417->a, uint32_t(t202417->n)); keep(t202417); t202417r; });
}
// function 118800
Value w15434(const Call& c) { (void)c;   const double k_92866 = num(c.fn->held_()[0]);  Value v_92875 = c[0]; 
return Value((num(v_92875) * k_92866));
}
// pt 119057
Value f15481(Value A3_93121, Value B13_93122, double f3_93123) { 
return ({ const Value t204279 = get(A3_93121, NM(254), SITE(135692)); ({ const Value t204280[] = {Value(function(w15482, "", 2, {B13_93122, Value(f3_93123)}, 2))}; invoke(t204279, NM(16), SITE(135693), t204280, uint32_t(1)); }); });
}
// sg 119690
Value w15607(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_93778 = c.fn->held_()[0]; const Value b_93779 = c.fn->held_()[1]; const Value i_93792 = c.fn->held_()[2]; const Value out10_93769 = c.fn->held_()[3];  Value X_93794 = c[0]; 
if (((less(X_93794, a2_93778, 3) && less(X_93794, b_93779, 0)) && !truthy(({ const Value t205511 = get(self, NM(351), SITE(136739)); !truthy(t205511) ? t205511 : ({ const Value t205509 = get(self, NM(351), SITE(136740)); ({ const Value t205510[] = {X_93794}; invoke(t205509, NM(3435), SITE(136741), t205510, uint32_t(1)); }); }); })))) {
(void)f15603(made(SHAPE(666), {TX(1583), i_93792, X_93794, Value(1.0)}), out10_93769);
}
return undefined;
}
// function 120228
Value w15670(const Call& c) { Globals& G = *now_; (void)c;   const Value at18_94199 = c.fn->held_()[0]; const Value i_94181 = c.fn->held_()[1]; const Value sg_94188 = c.fn->held_()[2]; const double lat2_94189 = num(c.fn->held_()[3]);  Value m3_94227 = c[0]; Value b_94228 = c[1]; 
Value q2_94229 = ({ const Value t206384[] = {({ const Value t206385[] = {Value(({ Value t206387 = ({ Value t206386 = get(i_94181, NM(114), SITE(137836)); add(t206386, Value((num(get(i_94181, NM(957), SITE(137837))) / 2.0))); }); (num(t206387) - (num(sg_94188) * num(m3_94227))); })), get(i_94181, NM(114), SITE(137838)), ({ Value t206388 = get(i_94181, NM(114), SITE(137839)); add(t206388, get(i_94181, NM(957), SITE(137840))); })}; call(G.clamp4_260, undefined, t206385, uint32_t(3)); }), Value((lat2_94189 + (num(sg_94188) * num(b_94228))))}; call(at18_94199, undefined, t206384, uint32_t(2)); });
return listed({element(q2_94229, 0.0), element(q2_94229, 2.0), element(q2_94229, 1.0)});
}
// beam 123287
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95173 = c[0]; Value x_95174 = c[1]; Value y02_95175 = c[2]; Value y12_95176 = c[3]; Value l_95177 = c[4]; Value t208624 = c[5]; if (t208624.undef()) t208624 = l_95177; Value r_95178 = t208624; 
(void)({ const Value t208625 = P15_95173; ({ const Value t208626[] = {({ const Value t208627[] = {Value((-num(x_95174))), Value((num(y02_95175) - 3.0)), x_95174, add(y02_95175, Value(1.0)), Value(1.0)}; call(G.bx3_4223, undefined, t208627, uint32_t(5)); }), TX(2634)}; invoke(t208625, NM(202), SITE(139431), t208626, uint32_t(2)); }); });
for (Walk t208628(listed({listed({Value((-1.0)), l_95177}), listed({Value(1.0), r_95178})})); t208628.next();) { const Value t208629 = listOf(t208628.now()); Value k_95179 = element(t208629, 0.0); Value col_95180 = element(t208629, 1.0);
{
Value d_95181 = (less(k_95179, Value(0.0), 0) ? ({ const Value t208630[] = {Value((-num(x_95174))), y02_95175, Value((-6.0)), y12_95176, Value(3.0)}; call(G.bx3_4223, undefined, t208630, uint32_t(5)); }) : ({ const Value t208631[] = {Value(6.0), y02_95175, x_95174, y12_95176, Value(3.0)}; call(G.bx3_4223, undefined, t208631, uint32_t(5)); }));
(void)({ const Value t208632 = P15_95173; ({ const Value t208633[] = {d_95181, col_95180}; invoke(t208632, NM(202), SITE(139432), t208633, uint32_t(2)); }); });
(void)({ const Value t208634 = P15_95173; ({ const Value t208635[] = {d_95181, y02_95175, y12_95176, listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t208634, NM(266), SITE(139433), t208635, uint32_t(4)); }); });
(void)({ const Value t208636 = P15_95173; ({ const Value t208637[] = {d_95181, Value(0.4), TX(246), Value(0.7)}; invoke(t208636, NM(204), SITE(139434), t208637, uint32_t(4)); }); });
}
}
(void)({ const Value t208638 = P15_95173; ({ const Value t208639[] = {({ const Value t208640[] = {Value((-6.0)), y02_95175, Value(6.0), Value((num(y12_95176) - 1.0)), Value(1.0)}; call(G.bx3_4223, undefined, t208640, uint32_t(5)); }), TX(2672), Value(0.8)}; invoke(t208638, NM(202), SITE(139435), t208639, uint32_t(3)); }); });
return undefined;
}
// lid 123315
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95182 = c[0]; 
(void)({ const Value t208641 = P15_95182; ({ const Value t208642[] = {({ const Value t208643[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4225, undefined, t208643, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.4), TX(293), Value(0.6)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t208641, NM(266), SITE(139436), t208642, uint32_t(4)); }); });
return undefined;
}
// nose 123476
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95206 = c[0]; 
(void)({ Value t208802 = ({ const Value t208801[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_4222, undefined, t208801, uint32_t(4)); }); f5033(P15_95206, t208802, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t208803 = P15_95206; ({ const Value t208804[] = {({ const Value t208805[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_4224, undefined, t208805, uint32_t(3)); }), Value(0.5), TX(2656), Value(0.8)}; invoke(t208803, NM(579), SITE(139491), t208804, uint32_t(4)); }); });
(void)({ const Value t208806 = P15_95206; ({ const Value t208807[] = {TX(1999), ({ const Value t208808[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_4222, undefined, t208808, uint32_t(4)); })}; invoke(t208806, NM(287), SITE(139492), t208807, uint32_t(2)); }); });
Value d_95207 = ({ const Value t208809[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t208809, uint32_t(7)); });
(void)({ const Value t208810[] = {P15_95206, d_95207, Value(58.0), Value(72.0)}; call(G.hole2_4248, undefined, t208810, uint32_t(4)); });
(void)({ const Value t208811[] = {P15_95206, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2672), Value(0.6)}; call(G.slats_4247, undefined, t208811, uint32_t(8)); });
(void)({ const Value t208812 = P15_95206; ({ const Value t208813[] = {d_95207, Value(1.2), TX(378), Value(0.8)}; invoke(t208812, NM(204), SITE(139493), t208813, uint32_t(4)); }); });
(void)({ const Value t208814[] = {P15_95206, ({ const Value t208815[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_4225, undefined, t208815, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_4248, undefined, t208814, uint32_t(4)); });
if (equal(({ const Value t208816 = get(get(P15_95206, NM(143), SITE(139494)), NM(770), SITE(139495)); truthy(t208816) ? t208816 : TX(618); }), TX(618))) {
{
(void)({ const Value t208817 = P15_95206; ({ const Value t208818[] = {({ const Value t208819[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_4224, undefined, t208819, uint32_t(3)); }), G.RDD_4259}; invoke(t208817, NM(127), SITE(139496), t208818, uint32_t(2)); }); });
(void)({ const Value t208820 = P15_95206; ({ const Value t208821[] = {({ const Value t208822[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_4224, undefined, t208822, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.9)}; invoke(t208820, NM(579), SITE(139497), t208821, uint32_t(4)); }); });
}
}
return undefined;
}
// first 123808
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95276 = c[0]; Value back6_95277 = c[1]; 
double x_95278 = (truthy(back6_95277) ? 1.0 : (-1.0));
(void)({ const Value t209142 = P15_95276; ({ const Value t209143[] = {({ const Value t209144[] = {Value(Jmin((76.0 * x_95278), (101.0 * x_95278))), Value(244.0), Value(Jmax((76.0 * x_95278), (101.0 * x_95278))), Value(257.0), Value(3.0)}; call(G.bx3_4223, undefined, t209144, uint32_t(5)); }), TX(2672)}; invoke(t209142, NM(202), SITE(139588), t209143, uint32_t(2)); }); });
(void)({ const Value t209145 = P15_95276; ({ const Value t209146[] = {({ const Value t209147[] = {Value(Jmin((76.0 * x_95278), (101.0 * x_95278))), Value(244.0), Value(Jmax((76.0 * x_95278), (101.0 * x_95278))), Value(257.0), Value(3.0)}; call(G.bx3_4223, undefined, t209147, uint32_t(5)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t209145, NM(204), SITE(139589), t209146, uint32_t(4)); }); });
return undefined;
}
// nose 124650
Value w15987(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95420 = c[0]; 
(void)({ const Value t210207[] = {P15_95420, ({ const Value t210208[] = {G.TROL_4292}; call(G.shell2_4228, undefined, t210208, uint32_t(1)); }), Value(function(w15988, "", 0, {P15_95420}, 2))}; call(G.inside9_4230, undefined, t210207, uint32_t(3)); });
(void)({ const Value t210209 = P15_95420; ({ const Value t210210[] = {({ const Value t210211[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_4223, undefined, t210211, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210209, NM(202), SITE(139888), t210210, uint32_t(2)); }); });
(void)({ const Value t210212 = P15_95420; ({ const Value t210213[] = {({ const Value t210214[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx3_4223, undefined, t210214, uint32_t(5)); }), Value(1.2), TX(2685), Value(0.9)}; invoke(t210212, NM(204), SITE(139889), t210213, uint32_t(4)); }); });
(void)f5051(P15_95420, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t210215 = P15_95420; ({ const Value t210216[] = {({ const Value t210217[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_4223, undefined, t210217, uint32_t(4)); }), TX(403)}; invoke(t210215, NM(127), SITE(139890), t210216, uint32_t(2)); }); });
(void)({ const Value t210218 = P15_95420; ({ const Value t210219[] = {({ const Value t210220[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx3_4223, undefined, t210220, uint32_t(4)); }), Value(0.6), TX(2629), Value(0.6)}; invoke(t210218, NM(579), SITE(139891), t210219, uint32_t(4)); }); });
(void)({ const Value t210221 = P15_95420; ({ const Value t210222[] = {({ const Value t210223[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_4224, undefined, t210223, uint32_t(3)); }), TX(2685)}; invoke(t210221, NM(202), SITE(139892), t210222, uint32_t(2)); }); });
(void)({ const Value t210224 = P15_95420; ({ const Value t210225[] = {({ const Value t210226[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov3_4224, undefined, t210226, uint32_t(3)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t210224, NM(204), SITE(139893), t210225, uint32_t(4)); }); });
(void)({ const Value t210227 = P15_95420; ({ const Value t210228[] = {({ const Value t210229[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_4224, undefined, t210229, uint32_t(3)); }), TX(1705)}; invoke(t210227, NM(202), SITE(139894), t210228, uint32_t(2)); }); });
(void)({ const Value t210230 = P15_95420; ({ const Value t210231[] = {({ const Value t210232[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov3_4224, undefined, t210232, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t210230, NM(266), SITE(139895), t210231, uint32_t(4)); }); });
(void)f5032(P15_95420, TX(216), Value(82.0), 80.0, 9.0, TX(378), undefined);
(void)({ const Value t210233 = P15_95420; ({ const Value t210234[] = {TX(1999), ({ const Value t210235[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov3_4224, undefined, t210235, uint32_t(3)); })}; invoke(t210233, NM(287), SITE(139896), t210234, uint32_t(2)); }); });
for (Walk t210236(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t210236.next();) { Value x_95421 = t210236.now();
(void)({ const Value t210237 = P15_95420; ({ const Value t210238[] = {({ const Value t210239[] = {Value((num(x_95421) - 12.0)), Value(56.0), add(x_95421, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx3_4223, undefined, t210239, uint32_t(5)); }), Value(0.9), TX(2685), Value(0.6)}; invoke(t210237, NM(204), SITE(139897), t210238, uint32_t(4)); }); });
}
(void)({ const Value t210240 = P15_95420; ({ const Value t210241[] = {({ const Value t210242[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_4222, undefined, t210242, uint32_t(4)); }), TX(2634)}; invoke(t210240, NM(202), SITE(139898), t210241, uint32_t(2)); }); });
{ double x_95422 = 8.0;
for (; (x_95422 < 100.0); (void)(x_95422 = (x_95422 + 14.0))) {
(void)({ const Value t210244 = P15_95420; ({ const Value t210245[] = {glue({TX(264), Value(x_95422), TX(9360), Value((x_95422 + 1.0)), TX(9361)}), Value(2.0), TX(2685), Value(0.55)}; invoke(t210244, NM(579), SITE(139899), t210245, uint32_t(4)); }); });
} }
(void)({ const Value t210246[] = {P15_95420, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2634)}; call(G.ears2_4239, undefined, t210246, uint32_t(6)); });
return undefined;
}
// nose 125347
Value w16034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95524 = c[0]; 
(void)({ const Value t210752 = P15_95524; ({ const Value t210753[] = {({ const Value t210754[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_4223, undefined, t210754, uint32_t(4)); }), TX(246), Value(0.3)}; invoke(t210752, NM(202), SITE(140040), t210753, uint32_t(3)); }); });
(void)({ const Value t210755[] = {P15_95524, Value(100.0), Value(312.0), TX(380)}; call(G.tops_4302, undefined, t210755, uint32_t(4)); });
(void)f5066(P15_95524, made(SHAPE(2263), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w16035, "lamps", 1, {}, 0))}));
(void)({ const Value t210756 = P15_95524; ({ const Value t210757[] = {({ const Value t210758[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_4225, undefined, t210758, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t210756, NM(204), SITE(140041), t210757, uint32_t(4)); }); });
(void)({ const Value t210759 = P15_95524; ({ const Value t210760[] = {({ const Value t210761[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_4223, undefined, t210761, uint32_t(5)); }), TX(380), Value(0.9)}; invoke(t210759, NM(202), SITE(140042), t210760, uint32_t(3)); }); });
return undefined;
}
// slim2 125977
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95660 = c[0]; Value x_95661 = c[1]; Value y_95662 = c[2]; Value t211430 = c[3]; if (t211430.undef()) t211430 = Value(34.0); Value r_95663 = t211430; Value t211431 = c[4]; if (t211431.undef()) t211431 = TX(2674); Value col_95664 = t211431; 
(void)({ const Value t211432 = P15_95660; ({ const Value t211433[] = {({ const Value t211434[] = {Value((num(x_95661) - 2.2)), y_95662, add(x_95661, Value(2.2)), add(y_95662, Value((2.0 * num(r_95663)))), Value(2.0)}; call(G.bx3_4223, undefined, t211434, uint32_t(5)); }), col_95664}; invoke(t211432, NM(202), SITE(140256), t211433, uint32_t(2)); }); });
return undefined;
}
// regolith 127135
Value w16166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95897 = c[0]; Value w_95898 = c[1]; Value y_95899 = c[2]; Value h4_95900 = c[3]; 
Value d_95901 = glue({TX(264), Value((-num(w_95898))), TX(1), y_95899, TX(2652), Value(((-num(w_95898)) * 0.8)), TX(1), add(y_95899, Value((num(h4_95900) * 0.62))), TX(235), Value(((-num(w_95898)) * 0.42)), TX(1), add(y_95899, Value((num(h4_95900) * 0.8))), TX(235), Value(((-num(w_95898)) * 0.12)), TX(1), add(y_95899, h4_95900), TX(2652), Value((num(w_95898) * 0.2)), TX(1), add(y_95899, Value((num(h4_95900) * 1.02))), TX(235), Value((num(w_95898) * 0.52)), TX(1), add(y_95899, Value((num(h4_95900) * 0.78))), TX(235), Value((num(w_95898) * 0.7)), TX(1), add(y_95899, Value((num(h4_95900) * 0.52))), TX(2652), Value((num(w_95898) * 0.84)), TX(1), add(y_95899, Value((num(h4_95900) * 0.36))), TX(235), Value((num(w_95898) * 0.94)), TX(1), add(y_95899, Value((num(h4_95900) * 0.2))), TX(235), w_95898, TX(1), y_95899, TX(266)});
(void)({ const Value t212850 = P15_95897; ({ const Value t212851[] = {d_95901, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t212850, NM(202), SITE(140777), t212851, uint32_t(2)); }); });
(void)({ const Value t212852[] = {P15_95897, d_95901, Value(function(w16167, "", 0, {w_95898, y_95899, h4_95900, P15_95897}, 2))}; call(G.inside9_4230, undefined, t212852, uint32_t(3)); });
(void)({ const Value t212853 = P15_95897; ({ const Value t212854[] = {d_95901, y_95899, add(y_95899, h4_95900), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.08)})})}; invoke(t212853, NM(266), SITE(140778), t212854, uint32_t(4)); }); });
return undefined;
}
// back 127175
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95910 = c[0]; 
(void)({ const Value t212879[] = {P15_95910, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_4347, undefined, t212879, uint32_t(5)); });
Value d_95911 = ({ const Value t212880[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_4223, undefined, t212880, uint32_t(5)); });
(void)({ const Value t212881 = P15_95910; ({ const Value t212882[] = {d_95911, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t212881, NM(202), SITE(140787), t212882, uint32_t(2)); }); });
(void)({ const Value t212883 = P15_95910; ({ const Value t212884[] = {d_95911, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t212883, NM(266), SITE(140788), t212884, uint32_t(4)); }); });
(void)({ const Value t212885 = P15_95910; ({ const Value t212886[] = {d_95911, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t212885, NM(204), SITE(140789), t212886, uint32_t(4)); }); });
(void)({ const Value t212887 = P15_95910; ({ const Value t212888[] = {({ const Value t212889[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_4223, undefined, t212889, uint32_t(5)); }), Value(0.6), TX(246), Value(0.5)}; invoke(t212887, NM(204), SITE(140790), t212888, uint32_t(4)); }); });
(void)({ const Value t212890[] = {P15_95910, ({ const Value t212891[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_4224, undefined, t212891, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_4266, undefined, t212890, uint32_t(5)); });
(void)({ const Value t212892 = P15_95910; ({ const Value t212893[] = {({ const Value t212894[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_4224, undefined, t212894, uint32_t(3)); }), Value(3.0), TX(2655), Value(1.0)}; invoke(t212892, NM(204), SITE(140791), t212893, uint32_t(4)); }); });
(void)({ const Value t212895 = P15_95910; ({ const Value t212896[] = {TX(9523), Value(2.0), TX(2655), Value(1.0)}; invoke(t212895, NM(204), SITE(140792), t212896, uint32_t(4)); }); });
(void)({ const Value t212897 = P15_95910; ({ const Value t212898[] = {({ const Value t212899[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_4224, undefined, t212899, uint32_t(3)); }), TX(2655)}; invoke(t212897, NM(127), SITE(140793), t212898, uint32_t(2)); }); });
(void)({ const Value t212900 = P15_95910; ({ const Value t212901[] = {({ const Value t212902[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_4224, undefined, t212902, uint32_t(3)); }), TX(2655)}; invoke(t212900, NM(127), SITE(140794), t212901, uint32_t(2)); }); });
(void)({ const Value t212903[] = {P15_95910, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_4267, undefined, t212903, uint32_t(6)); });
(void)({ const Value t212904[] = {P15_95910, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9524), Value(false), Value(2.0)}; call(G.lam_7763, undefined, t212904, uint32_t(5)); });
(void)({ const Value t212905[] = {P15_95910, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_4286, undefined, t212905, uint32_t(6)); });
(void)({ const Value t212906 = P15_95910; ({ const Value t212907[] = {({ const Value t212908[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_4223, undefined, t212908, uint32_t(5)); }), TX(2656), Value(0.7)}; invoke(t212906, NM(202), SITE(140795), t212907, uint32_t(3)); }); });
(void)({ const Value t212909 = P15_95910; ({ const Value t212910[] = {({ const Value t212911[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_4223, undefined, t212911, uint32_t(5)); }), Value(0.7), TX(246), Value(0.7)}; invoke(t212909, NM(204), SITE(140796), t212910, uint32_t(4)); }); });
return undefined;
}
// vent6 129717
Value f16288(double x_96523, double y_96524, double r_96525, Value P15_96514) { Globals& G = *now_; 
(void)({ const Value t217709 = P15_96514; ({ const Value t217710[] = {({ const Value t217711[] = {Value(x_96523), Value(y_96524), Value((r_96525 + 1.2))}; call(G.ring4_4357, undefined, t217711, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217709, NM(202), SITE(142436), t217710, uint32_t(2)); }); });
(void)({ const Value t217712 = P15_96514; ({ const Value t217713[] = {({ const Value t217714[] = {Value(x_96523), Value(y_96524), Value((r_96525 + 0.9))}; call(G.ring4_4357, undefined, t217714, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.8)}; invoke(t217712, NM(204), SITE(142437), t217713, uint32_t(4)); }); });
(void)({ const Value t217715 = P15_96514; ({ const Value t217716[] = {({ const Value t217717[] = {Value(x_96523), Value(y_96524), Value((r_96525 + 0.1))}; call(G.ring4_4357, undefined, t217717, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t217715, NM(202), SITE(142438), t217716, uint32_t(2)); }); });
(void)({ const Value t217718 = P15_96514; ({ const Value t217719[] = {({ const Value t217720[] = {Value(x_96523), Value(y_96524), Value((r_96525 - 0.7))}; call(G.ring4_4357, undefined, t217720, uint32_t(3)); }), TX(2672)}; invoke(t217718, NM(202), SITE(142439), t217719, uint32_t(2)); }); });
(void)({ const Value t217721 = P15_96514; ({ const Value t217722[] = {({ const Value t217723[] = {Value(x_96523), Value(y_96524), Value((r_96525 - 1.4))}; call(G.ring4_4357, undefined, t217723, uint32_t(3)); }), TX(246)}; invoke(t217721, NM(202), SITE(142440), t217722, uint32_t(2)); }); });
{ double q2_96526 = 0.0;
for (; (q2_96526 < 5.0); (q2_96526 = (q2_96526 + 1.0))) {
{
double a2_96527 = (((q2_96526 * M_PI) * 0.4) + 0.3);
(void)({ const Value t217725 = P15_96514; ({ const Value t217726[] = {glue({TX(264), Value(x_96523), TX(1), Value(y_96524), TX(245), Value((x_96523 + (std::cos(a2_96527) * (r_96525 - 1.6)))), TX(1), Value((y_96524 + (std::sin(a2_96527) * (r_96525 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t217725, NM(204), SITE(142441), t217726, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 130471
Value w16342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96827 = c[0]; 
Value c2_96828 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t219117[] = {P15_96827, Value(6.0), Value(23.0)}; call(G.stalks_4393, undefined, t219117, uint32_t(3)); });
for (Walk t219118(listed({Value((-1.0)), Value(1.0)})); t219118.next();) { Value k_96829 = t219118.now();
(void)({ const Value t219119[] = {P15_96827, listed({listed({Value((num(k_96829) * 5.0)), Value(0.6)}), listed({Value((num(k_96829) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_96828}; call(G.spoke2_4391, undefined, t219119, uint32_t(5)); });
}
(void)({ const Value t219120[] = {P15_96827, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_96828}; call(G.spoke2_4391, undefined, t219120, uint32_t(5)); });
(void)({ const Value t219121[] = {P15_96827, Value(18.2), Value(3.5), c2_96828}; call(G.rim2_4390, undefined, t219121, uint32_t(4)); });
(void)({ const Value t219122 = P15_96827; ({ const Value t219123[] = {({ const Value t219124[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_4383, undefined, t219124, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t219122, NM(204), SITE(142906), t219123, uint32_t(4)); }); });
(void)({ const Value t219125 = P15_96827; ({ const Value t219126[] = {({ const Value t219127[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_4383, undefined, t219127, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t219125, NM(202), SITE(142907), t219126, uint32_t(2)); }); });
(void)({ const Value t219128 = P15_96827; ({ const Value t219129[] = {({ const Value t219130[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_4383, undefined, t219130, uint32_t(3)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t219128, NM(204), SITE(142908), t219129, uint32_t(4)); }); });
(void)({ const Value t219131 = P15_96827; ({ const Value t219132[] = {({ const Value t219133[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_4383, undefined, t219133, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t219131, NM(266), SITE(142909), t219132, uint32_t(4)); }); });
(void)({ const Value t219134 = P15_96827; ({ const Value t219135[] = {({ const Value t219136[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_4383, undefined, t219136, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t219134, NM(202), SITE(142910), t219135, uint32_t(2)); }); });
(void)({ const Value t219137 = P15_96827; ({ const Value t219138[] = {({ const Value t219139[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_4383, undefined, t219139, uint32_t(3)); }), Value(0.3), TX(2672), Value(0.8)}; invoke(t219137, NM(204), SITE(142911), t219138, uint32_t(4)); }); });
{ double i_96830 = 0.0;
for (; (i_96830 < 6.0); (i_96830 = (i_96830 + 1.0))) {
{
double a2_96831 = (((i_96830 * M_PI) / 3.0) + 0.5);
(void)({ const Value t219141 = P15_96827; ({ const Value t219142[] = {({ const Value t219143[] = {({ const Value t219144[] = {Value((std::cos(a2_96831) * 7.3))}; call(G.R_4375, undefined, t219144, uint32_t(1)); }), ({ const Value t219145[] = {Value((0.4 + (std::sin(a2_96831) * 5.4)))}; call(G.R_4375, undefined, t219145, uint32_t(1)); }), Value(0.45)}; call(G.ov4_4383, undefined, t219143, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t219141, NM(202), SITE(142912), t219142, uint32_t(2)); }); });
}
} }
return undefined;
}
// bonnet 131750
Value w16389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97028 = c[0]; 
(void)({ const Value t221758 = P15_97028; ({ const Value t221759[] = {({ const Value t221760[] = {TX(11152)}; call(G.run4_4382, undefined, t221760, uint32_t(1)); }), Value(1.6), TX(378), Value(1.0)}; invoke(t221758, NM(579), SITE(143771), t221759, uint32_t(4)); }); });
(void)({ const Value t221761 = P15_97028; ({ const Value t221762[] = {({ const Value t221763[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_4383, undefined, t221763, uint32_t(3)); }), TX(2655)}; invoke(t221761, NM(127), SITE(143772), t221762, uint32_t(2)); }); });
(void)({ const Value t221764 = P15_97028; ({ const Value t221765[] = {({ const Value t221766[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_4383, undefined, t221766, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2655)}), listed({Value(1.0), TX(267), Value(0.7)})})}; invoke(t221764, NM(1923), SITE(143773), t221765, uint32_t(4)); }); });
(void)({ const Value t221767 = P15_97028; ({ const Value t221768[] = {({ const Value t221769[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_4383, undefined, t221769, uint32_t(3)); }), TX(2655)}; invoke(t221767, NM(127), SITE(143774), t221768, uint32_t(2)); }); });
(void)({ const Value t221770 = P15_97028; ({ const Value t221771[] = {({ const Value t221772[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_4383, undefined, t221772, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(378)})})}; invoke(t221770, NM(1923), SITE(143775), t221771, uint32_t(4)); }); });
Value h4_97029 = ({ const Value t221773[] = {TX(11153)}; call(G.half2_4379, undefined, t221773, uint32_t(1)); });
(void)({ const Value t221774 = P15_97028; ({ const Value t221775[] = {h4_97029, TX(378)}; invoke(t221774, NM(202), SITE(143776), t221775, uint32_t(2)); }); });
(void)({ const Value t221776 = P15_97028; ({ const Value t221777[] = {h4_97029, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(378)}), listed({Value(1.0), TX(267)})})}; invoke(t221776, NM(266), SITE(143777), t221777, uint32_t(4)); }); });
(void)({ const Value t221778 = P15_97028; ({ const Value t221779[] = {h4_97029, Value(0.4), TX(246), Value(0.5)}; invoke(t221778, NM(204), SITE(143778), t221779, uint32_t(4)); }); });
return undefined;
}
// draw 132481
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97231 = c[0]; 
Value o_97232 = ({ const Value t223002[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4432, undefined, t223002, uint32_t(3)); });
(void)({ const Value t223003 = P15_97231; ({ const Value t223004[] = {o_97232, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t223003, NM(204), SITE(144205), t223004, uint32_t(4)); }); });
(void)({ const Value t223005 = P15_97231; ({ const Value t223006[] = {({ const Value t223007[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4432, undefined, t223007, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t223005, NM(204), SITE(144206), t223006, uint32_t(4)); }); });
(void)({ const Value t223008 = P15_97231; ({ const Value t223009[] = {({ const Value t223010[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4432, undefined, t223010, uint32_t(3)); }), Value(0.3), TX(46), Value(0.7)}; invoke(t223008, NM(204), SITE(144207), t223009, uint32_t(4)); }); });
(void)({ const Value t223011 = P15_97231; ({ const Value t223012[] = {TX(11375), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t223011, NM(127), SITE(144208), t223012, uint32_t(2)); }); });
(void)({ const Value t223013 = P15_97231; ({ const Value t223014[] = {TX(11376), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t223013, NM(202), SITE(144209), t223014, uint32_t(2)); }); });
Value H6_97233 = TX(11377);
(void)({ const Value t223015 = P15_97231; ({ const Value t223016[] = {H6_97233, TX(2634)}; invoke(t223015, NM(202), SITE(144210), t223016, uint32_t(2)); }); });
(void)({ const Value t223017 = P15_97231; ({ const Value t223018[] = {H6_97233, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t223017, NM(266), SITE(144211), t223018, uint32_t(4)); }); });
(void)({ const Value t223019 = P15_97231; ({ const Value t223020[] = {H6_97233, Value(0.4), TX(246), Value(0.8)}; invoke(t223019, NM(204), SITE(144212), t223020, uint32_t(4)); }); });
(void)({ const Value t223021 = P15_97231; ({ const Value t223022[] = {({ const Value t223023[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box8_4433, undefined, t223023, uint32_t(5)); }), TX(46)}; invoke(t223021, NM(202), SITE(144213), t223022, uint32_t(2)); }); });
return undefined;
}
// seg 133810
Value w16476(const Call& c) { (void)c;     Value p_97512 = c[0]; 
Value s2_97513 = TX(2);
{ double i_97514 = 0.0;
for (; ({ double t225238 = (i_97514 + 1.0); less(Value(t225238), lengthOf(p_97512, SITE(145116)), 0); }); (i_97514 = (i_97514 + 1.0))) {
{
Value b_97515 = element(p_97512, i_97514); Value c2_97516 = element(p_97512, (i_97514 + 1.0)); Value a2_97517 = (truthy(element(b_97515, 2.0)) ? null : element(p_97512, (i_97514 - 1.0))); Value d_97518 = (truthy(element(c2_97516, 2.0)) ? null : element(p_97512, (i_97514 + 2.0))); double L5_97519 = ({ double t225241 = ({ Value t225239 = element(c2_97516, 0.0); (num(t225239) - num(element(b_97515, 0.0))); }); Jhypot(t225241, ({ Value t225240 = element(c2_97516, 1.0); (num(t225240) - num(element(b_97515, 1.0))); })); }); Value u_97521 = f16477(a2_97517, b_97515, c2_97516, L5_97519); Value v_97522 = f16477(b_97515, c2_97516, d_97518, L5_97519);
(void)(s2_97513 = ({ Value t225250 = s2_97513; add(t225250, glue({TX(1291), ({ const Value t225248 = ({ const Value t225246 = listed({({ Value t225242 = element(b_97515, 0.0); add(t225242, element(u_97521, 0.0)); }), ({ Value t225243 = element(b_97515, 1.0); add(t225243, element(u_97521, 1.0)); }), Value(({ Value t225244 = element(c2_97516, 0.0); (num(t225244) - num(element(v_97522, 0.0))); })), Value(({ Value t225245 = element(c2_97516, 1.0); (num(t225245) - num(element(v_97522, 1.0))); })), element(c2_97516, 0.0), element(c2_97516, 1.0)}); ({ const Value t225247[] = {Value(function(w16478, "", 1, {}, 2))}; invoke(t225246, NM(16), SITE(145117), t225247, uint32_t(1)); }); }); ({ const Value t225249[] = {TX(1)}; invoke(t225248, NM(17), SITE(145118), t225249, uint32_t(1)); }); })})); }));
}
} }
return s2_97513;
}
// rim3 133884
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97601 = c[0]; Value r_97602 = c[1]; Value t_97603 = c[2]; Value t225378 = c[3]; if (t225378.undef()) t225378 = TX(11117); Value col_97604 = t225378; Value t225379 = c[4]; if (t225379.undef()) t225379 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_97605 = t225379; 
Value e_97606 = ({ const Value t225380[] = {Value(0.0), Value(0.0), r_97602}; call(G.el_4465, undefined, t225380, uint32_t(3)); });
(void)({ const Value t225381 = P15_97601; ({ const Value t225382[] = {e_97606, t_97603, col_97604, Value(1.0)}; invoke(t225381, NM(204), SITE(145170), t225382, uint32_t(4)); }); });
(void)({ const Value t225383 = P15_97601; ({ const Value t225384[] = {({ const Value t225385[] = {Value(0.0), Value(0.0), Value((num(r_97602) - (num(t_97603) * 0.32)))}; call(G.el_4465, undefined, t225385, uint32_t(3)); }), Value((num(t_97603) * 0.3)), TX(246), Value(0.5)}; invoke(t225383, NM(204), SITE(145171), t225384, uint32_t(4)); }); });
(void)({ const Value t225386 = P15_97601; ({ const Value t225387[] = {glue({TX(264), Value(((-num(r_97602)) * 0.82)), TX(1), Value(({ double t225388 = (num(r_97602) * 0.57); (t225388 + (num(t_97603) * 0.2)); })), TX(6956), add(r_97602, Value((num(t_97603) * 0.2))), TX(1), add(r_97602, Value((num(t_97603) * 0.2))), TX(7129), Value((num(r_97602) * 0.82)), TX(1), Value(({ double t225389 = (num(r_97602) * 0.57); (t225389 + (num(t_97603) * 0.2)); }))}), Value((num(t_97603) * 0.22)), lit8_97605, Value(0.55)}; invoke(t225386, NM(204), SITE(145172), t225387, uint32_t(4)); }); });
return undefined;
}
// front 135090
Value w16540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97848 = c[0]; 
(void)({ const Value t227482 = P15_97848; ({ const Value t227483[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t227482, NM(754), SITE(145982), t227483, uint32_t(3)); }); });
(void)({ const Value t227484 = P15_97848; ({ const Value t227485[] = {TX(12314), TX(246)}; invoke(t227484, NM(202), SITE(145983), t227485, uint32_t(2)); }); });
(void)({ const Value t227486 = P15_97848; ({ const Value t227487[] = {TX(12315), TX(371)}; invoke(t227486, NM(127), SITE(145984), t227487, uint32_t(2)); }); });
Value O2_97849 = ({ const Value t227488[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_4462, undefined, t227488, uint32_t(1)); });
(void)({ const Value t227489[] = {P15_97848, O2_97849, Value(86.0), Value(134.2), made(SHAPE(2278), {Value(0.28)})}; call(G.shell3_4466, undefined, t227489, uint32_t(5)); });
(void)({ const Value t227490[] = {P15_97848, ({ const Value t227491[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_4462, undefined, t227491, uint32_t(1)); }), ({ const Value t227492[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4462, undefined, t227492, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane8_4467, undefined, t227490, uint32_t(5)); });
(void)({ const Value t227493 = P15_97848; ({ const Value t227494[] = {TX(12316), Value(1.0), TX(246)}; invoke(t227493, NM(204), SITE(145985), t227494, uint32_t(3)); }); });
(void)({ const Value t227495 = P15_97848; ({ const Value t227496[] = {({ const Value t227497[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_4462, undefined, t227497, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.5), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.2)})})}; invoke(t227495, NM(266), SITE(145986), t227496, uint32_t(4)); }); });
(void)({ const Value t227498 = P15_97848; ({ const Value t227499[] = {TX(12317), Value(0.5), TX(2629), Value(0.8)}; invoke(t227498, NM(579), SITE(145987), t227499, uint32_t(4)); }); });
(void)({ const Value t227500 = P15_97848; ({ const Value t227501[] = {TX(12318), Value(0.6), TX(293), Value(0.6)}; invoke(t227500, NM(579), SITE(145988), t227501, uint32_t(4)); }); });
(void)({ const Value t227502 = P15_97848; ({ const Value t227503[] = {TX(12319), Value(0.4), TX(2629), Value(0.5)}; invoke(t227502, NM(579), SITE(145989), t227503, uint32_t(4)); }); });
(void)({ const Value t227504[] = {P15_97848, TX(12320), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.4)}), listed({Value(1.0), TX(371), Value(0.3)})})}; call(G.side5_4470, undefined, t227504, uint32_t(5)); });
(void)({ const Value t227505[] = {P15_97848, TX(12321), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.2)})})}; call(G.side5_4470, undefined, t227505, uint32_t(5)); });
Value L5_97850 = TX(12322);
(void)({ const Value t227506 = P15_97848; ({ const Value t227507[] = {L5_97850, TX(246)}; invoke(t227506, NM(127), SITE(145990), t227507, uint32_t(2)); }); });
(void)({ const Value t227508 = P15_97848; ({ const Value t227509[] = {TX(216), TX(12323), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t227508, NM(287), SITE(145991), t227509, uint32_t(3)); }); });
(void)({ const Value t227510 = P15_97848; ({ const Value t227511[] = {TX(1999), TX(12324), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t227510, NM(287), SITE(145992), t227511, uint32_t(3)); }); });
if (!truthy(({ const Value t227512[] = {P15_97848, TX(216)}; call(G.on2_4468, undefined, t227512, uint32_t(2)); }))) {
{
(void)({ const Value t227513 = P15_97848; ({ const Value t227514[] = {TX(12323), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(267), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t227513, NM(1923), SITE(145993), t227514, uint32_t(4)); }); });
(void)({ const Value t227515 = P15_97848; ({ const Value t227516[] = {({ const Value t227517[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_4465, undefined, t227517, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t227515, NM(127), SITE(145994), t227516, uint32_t(3)); }); });
(void)({ const Value t227518 = P15_97848; ({ const Value t227519[] = {({ const Value t227520[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_4465, undefined, t227520, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t227518, NM(127), SITE(145995), t227519, uint32_t(3)); }); });
(void)({ const Value t227521 = P15_97848; ({ const Value t227522[] = {({ const Value t227523[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4464, undefined, t227523, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t227521, NM(127), SITE(145996), t227522, uint32_t(3)); }); });
(void)({ const Value t227524 = P15_97848; ({ const Value t227525[] = {({ const Value t227526[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_4464, undefined, t227526, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t227524, NM(579), SITE(145997), t227525, uint32_t(4)); }); });
(void)({ const Value t227527 = P15_97848; ({ const Value t227528[] = {({ const Value t227529[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_4465, undefined, t227529, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t227527, NM(127), SITE(145998), t227528, uint32_t(3)); }); });
}
}
{ double x_97855 = 35.4;
for (; (x_97855 < 63.0); (void)(x_97855 = (x_97855 + 1.7))) {
(void)({ const Value t227531 = P15_97848; ({ const Value t227532[] = {glue({TX(264), Value(x_97855), TX(12325), Value(x_97855), TX(12326)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t227531, NM(579), SITE(145999), t227532, uint32_t(4)); }); });
} }
for (Walk t227533(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t227533.next();) { Value y_97856 = t227533.now();
(void)({ const Value t227534 = P15_97848; ({ const Value t227535[] = {glue({TX(12327), y_97856, TX(9504), y_97856}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t227534, NM(579), SITE(146000), t227535, uint32_t(4)); }); });
}
(void)({ const Value t227536 = P15_97848; ({ const Value t227537[] = {L5_97850, Value(0.4), TX(246), Value(0.8)}; invoke(t227536, NM(579), SITE(146001), t227537, uint32_t(4)); }); });
Value f3_97851 = TX(12328); Value i_97852 = TX(12329);
(void)({ const Value t227538 = P15_97848; ({ const Value t227539[] = {f3_97851, TX(378)}; invoke(t227538, NM(202), SITE(146002), t227539, uint32_t(2)); }); });
(void)({ const Value t227540 = P15_97848; ({ const Value t227541[] = {f3_97851, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2655), Value(0.8)}), listed({Value(0.4), TX(378), Value(0.0)}), listed({Value(0.82), TX(267), Value(0.55)}), listed({Value(0.9), TX(2655), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t227540, NM(266), SITE(146003), t227541, uint32_t(4)); }); });
(void)({ const Value t227542 = P15_97848; ({ const Value t227543[] = {f3_97851, Value(0.45), TX(246), Value(0.8)}; invoke(t227542, NM(204), SITE(146004), t227543, uint32_t(4)); }); });
(void)({ const Value t227544 = P15_97848; ({ const Value t227545[] = {i_97852, TX(246)}; invoke(t227544, NM(202), SITE(146005), t227545, uint32_t(2)); }); });
{ double k_97857 = 0.0;
for (; (k_97857 < 20.0); (k_97857 = (k_97857 + 1.0))) {
if (truthy(Jmod(k_97857, 4.0))) {
(void)({ const Value t227547 = P15_97848; ({ const Value t227548[] = {glue({TX(12330), Value((52.8 + (k_97857 * 0.95))), TX(12331), Value((52.8 + (k_97857 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t227547, NM(204), SITE(146006), t227548, uint32_t(4)); }); });
}
} }
{ double k_97858 = 1.0;
for (; (k_97858 < 5.0); (k_97858 = (k_97858 + 1.0))) {
{
double y_97859 = (52.8 + (k_97858 * 3.8)); double x_97860 = (27.8 + (k_97858 * 0.32));
(void)({ const Value t227550 = P15_97848; ({ const Value t227551[] = {glue({TX(264), Value((-x_97860)), TX(1), Value(y_97859), TX(245), Value(x_97860), TX(1), Value(y_97859)}), Value(0.7), TX(2672), Value(1.0)}; invoke(t227550, NM(204), SITE(146007), t227551, uint32_t(4)); }); });
}
} }
(void)({ const Value t227552 = P15_97848; ({ const Value t227553[] = {TX(12332), Value(1.1), TX(378), Value(1.0)}; invoke(t227552, NM(204), SITE(146008), t227553, uint32_t(4)); }); });
(void)({ const Value t227554 = P15_97848; ({ const Value t227555[] = {i_97852, Value(0.4), TX(246), Value(0.8)}; invoke(t227554, NM(204), SITE(146009), t227555, uint32_t(4)); }); });
(void)({ const Value t227556 = P15_97848; ({ const Value t227557[] = {({ const Value t227558[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_4462, undefined, t227558, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(0.88), TX(293), Value(0.55)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t227556, NM(266), SITE(146010), t227557, uint32_t(4)); }); });
(void)({ const Value t227559 = P15_97848; ({ const Value t227560[] = {TX(12333), Value(0.7), TX(246), Value(0.8)}; invoke(t227559, NM(204), SITE(146011), t227560, uint32_t(4)); }); });
(void)({ const Value t227561 = P15_97848; ({ const Value t227562[] = {TX(12334), Value(0.7), TX(246), Value(0.75)}; invoke(t227561, NM(204), SITE(146012), t227562, uint32_t(4)); }); });
(void)({ const Value t227563 = P15_97848; ({ const Value t227564[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t227563, NM(670), SITE(146013), t227564, uint32_t(4)); }); });
(void)({ const Value t227565 = P15_97848; ({ const Value t227566[] = {({ const Value t227567[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_4462, undefined, t227567, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1913), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.65)})})}; invoke(t227565, NM(266), SITE(146014), t227566, uint32_t(4)); }); });
Value m3_97853 = TX(12335);
(void)({ const Value t227568 = P15_97848; ({ const Value t227569[] = {m3_97853, TX(246)}; invoke(t227568, NM(202), SITE(146015), t227569, uint32_t(2)); }); });
for (Walk t227570(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t227570.next();) { Value y_97861 = t227570.now();
(void)({ const Value t227571 = P15_97848; ({ const Value t227572[] = {glue({TX(12336), y_97861, TX(12337), y_97861}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t227571, NM(204), SITE(146016), t227572, uint32_t(4)); }); });
}
{ double x_97862 = (-38.0);
for (; (x_97862 < 40.0); (void)(x_97862 = (x_97862 + 2.4))) {
(void)({ const Value t227574 = P15_97848; ({ const Value t227575[] = {glue({TX(264), Value(x_97862), TX(12338), Value(x_97862), TX(12339)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t227574, NM(204), SITE(146017), t227575, uint32_t(4)); }); });
} }
for (Walk t227576(listed({Value(14.0), Value(30.0)})); t227576.next();) { Value x_97863 = t227576.now();
(void)({ const Value t227577 = P15_97848; ({ const Value t227578[] = {glue({TX(264), Value((num(x_97863) - 0.7)), TX(12340)}), TX(371)}; invoke(t227577, NM(127), SITE(146018), t227578, uint32_t(2)); }); });
}
Value s2_97854 = TX(12341);
(void)({ const Value t227579 = P15_97848; ({ const Value t227580[] = {s2_97854, TX(371)}; invoke(t227579, NM(202), SITE(146019), t227580, uint32_t(2)); }); });
(void)({ const Value t227581 = P15_97848; ({ const Value t227582[] = {s2_97854, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.35), TX(1913), Value(0.5)}), listed({Value(0.7), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t227581, NM(266), SITE(146020), t227582, uint32_t(4)); }); });
(void)({ const Value t227583 = P15_97848; ({ const Value t227584[] = {TX(12342), Value(0.4), TX(2629), Value(0.6)}; invoke(t227583, NM(204), SITE(146021), t227584, uint32_t(4)); }); });
(void)({ const Value t227585 = P15_97848; ({ const Value t227586[] = {TX(12343), Value(0.5), TX(2629), Value(0.6)}; invoke(t227585, NM(579), SITE(146022), t227586, uint32_t(4)); }); });
return undefined;
}
// bonnet 135150
Value w16541(const Call& c) { (void)c;     Value P15_97864 = c[0]; 
Value d_97865 = TX(12344);
(void)({ const Value t227587 = P15_97864; ({ const Value t227588[] = {d_97865, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t227587, NM(266), SITE(146023), t227588, uint32_t(4)); }); });
(void)({ const Value t227589 = P15_97864; ({ const Value t227590[] = {TX(12345), Value(0.6), TX(293), Value(0.5)}; invoke(t227589, NM(204), SITE(146024), t227590, uint32_t(4)); }); });
(void)({ const Value t227591 = P15_97864; ({ const Value t227592[] = {TX(12346), Value(0.6), TX(293), Value(0.5)}; invoke(t227591, NM(204), SITE(146025), t227592, uint32_t(4)); }); });
(void)({ const Value t227593 = P15_97864; ({ const Value t227594[] = {TX(12347), Value(0.8), TX(246), Value(0.9)}; invoke(t227593, NM(204), SITE(146026), t227594, uint32_t(4)); }); });
return undefined;
}
// oil 135583
Value w16556(const Call& c) { (void)c;     Value t_97965 = c[0]; 
return Value(less(({ const Value t228329 = get(t_97965, NM(2650), SITE(146312)); truthy(t228329) ? t228329 : Value(0.0); }), Value(0.7), 0));
}
// function 139741
Value w16796(const Call& c) { (void)c;     Value v_99409 = c[0]; 
return Value((num(v_99409) / 2.0));
}
// carries 139955
Value w16833(const Call& c) { Globals& G = *now_; (void)c;     Value o_99579 = c[0]; Value land2_99580 = c[1]; 
return (truthy(({ const Value t236075 = ({ const Value t236073 = ({ const Value t236072 = ({ const bool t236071 = (!equal(get(o_99579, NM(164), SITE(149021)), TX(1518)) || !equal(land2_99580, TX(79))); t236071 ? Value(t236071) : get(o_99579, NM(757), SITE(149022)); }); truthy(t236072) ? t236072 : get(o_99579, NM(742), SITE(149023)); }); truthy(t236073) ? t236073 : get(o_99579, NM(1666), SITE(149024)); }); truthy(t236075) ? t236075 : Value(({ Value t236074 = get(o_99579, NM(50), SITE(149025)); equal(t236074, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_99579, NM(104), SITE(149020))) ? TX(263) : ({ const Value t236070[] = {Value(std::fabs(num(get(o_99579, NM(50), SITE(149019)))))}; call(G.hauls_870, undefined, t236070, uint32_t(1)); })));
}
// step 140333
Value w16884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236523 = c[0]; if (t236523.undef()) t236523 = Value(1200000.0); Value most2_99704 = t236523; Value t236524 = c[1]; if (t236524.undef()) t236524 = Value(6.0); Value made5_99705 = t236524; Value t236525 = c[2]; if (t236525.undef()) t236525 = Value(5.0); Value long4_99706 = t236525; 
Value gl_99707 = get(self, NM(339), SITE(149568));
if (truthy(get(self, NM(265), SITE(149569)))) {
(void)({ const Value t236528 = ({ const Value t236526 = get(self, NM(265), SITE(149570)); ({ const Value t236527[] = {made5_99705, Value(2.0)}; invoke(t236526, NM(441), SITE(149571), t236527, uint32_t(2)); }); }); set(self, NM(1720), t236528, SITE(149572)); t236528; });
}
Value n3_99708 = Value(0.0); double i_99709 = 0.0; Value up6_99710 = Value(0.0);
Value t0_99711 = ({ const Value t236529 = global(NM(585), SITE(149573)); invoke(t236529, NM(586), SITE(149574), nullptr, uint32_t(0)); });
if (((less(most2_99704, Value(2000000.0), 0) && ((num(t0_99711) - num(({ const Value t236530 = get(self, NM(1296), SITE(149575)); truthy(t236530) ? t236530 : t0_99711; }))) > 22.0)) && less(lengthOf(get(self, NM(763), SITE(149576)), SITE(149577)), Value(240.0), 0))) {
(void)(most2_99704 = Value(Jmin(num(most2_99704), 400000.0)));
}
(void)({ const Value t236531 = t0_99711; set(self, NM(1296), t236531, SITE(149578)); t236531; });
{ for (; (({ double t236533 = i_99709; less(Value(t236533), lengthOf(get(self, NM(763), SITE(149579)), SITE(149580)), 0); }) && (({ Value t236534 = n3_99708; less(t236534, most2_99704, 0); }) && less(Value((num(({ const Value t236535 = global(NM(585), SITE(149581)); invoke(t236535, NM(586), SITE(149582), nullptr, uint32_t(0)); })) - num(t0_99711))), long4_99706, 0))); (i_99709 = (i_99709 + 1.0))) {
{
Value b_99712 = ({ const Value t236539 = ({ const Value t236536 = self; ({ const Value t236537[] = {({ Value t236538 = get(self, NM(763), SITE(149583)); element(t236538, i_99709); })}; invoke(t236536, NM(802), SITE(149584), t236537, uint32_t(1)); }); }); truthy(t236539) ? t236539 : Value(0.0); });
(void)(n3_99708 = add(n3_99708, b_99712));
if (truthy(get(({ Value t236540 = get(self, NM(763), SITE(149585)); element(t236540, i_99709); }), NM(614), SITE(149586)))) {
(void)(up6_99710 = add(up6_99710, b_99712));
}
}
} }
if (truthy(i_99709)) {
(void)({ const Value t236541 = get(self, NM(763), SITE(149587)); ({ const Value t236542[] = {Value(0.0), Value(i_99709)}; invoke(t236541, NM(344), SITE(149588), t236542, uint32_t(2)); }); });
}
while (truthy(({ const Value t236543 = lengthOf(get(self, NM(1745), SITE(149589)), SITE(149590)); !truthy(t236543) ? t236543 : Value((((num(t0_99711) - num(element(element(get(self, NM(1745), SITE(149591)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1745), SITE(149592)), SITE(149593)), Value(400.0), 1))); }))) {
{
const Value t236545 = listOf(({ const Value t236544 = get(self, NM(1745), SITE(149594)); invoke(t236544, NM(272), SITE(149595), nullptr, uint32_t(0)); })); Value w_99713 = element(t236545, 1.0); Value q2_99714 = element(t236545, 2.0);
if (equal(w_99713, TX(5009))) { (void)({ const Value t236546 = gl_99707; ({ const Value t236547[] = {q2_99714}; invoke(t236546, NM(508), SITE(149596), t236547, uint32_t(1)); }); });
 } else { (void)({ const Value t236548 = gl_99707; ({ const Value t236549[] = {q2_99714}; invoke(t236548, NM(1097), SITE(149597), t236549, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t236551 = ({ Value t236550 = n3_99708; less(t236550, up6_99710, 1); }); !t236551 ? Value(t236551) : get(self, NM(164), SITE(149598)); }))) {
(void)({ const Value t236552 = get(self, NM(164), SITE(149599)); ({ const Value t236553[] = {made(SHAPE(2330), {Value(({ Value t236554 = n3_99708; (num(t236554) - num(up6_99710)); }))})}; invoke(t236552, NM(2759), SITE(149600), t236553, uint32_t(1)); }); });
}
if (truthy(({ const Value t236555 = up6_99710; !truthy(t236555) ? t236555 : get(self, NM(614), SITE(149601)); }))) {
(void)({ const Value t236556 = get(self, NM(614), SITE(149602)); ({ const Value t236557[] = {made(SHAPE(2330), {up6_99710})}; invoke(t236556, NM(2759), SITE(149603), t236557, uint32_t(1)); }); });
}
return n3_99708;
}
// slim3 142690
Value w17071(const Call& c) { Globals& G = *now_; (void)c;     Value o_100899 = c[0]; 
return Value(less(({ const Value t239544[] = {o_100899}; call(G.halfOf_1216, undefined, t239544, uint32_t(1)); }), Value(0.5), 0));
}
// one9 143718
Value f17162(Value i_101327, Value gl_101319, Value lit8_101315) { 
(void)({ const Value t241021 = gl_101319; ({ const Value t241022[] = {get(i_101327, NM(153), SITE(153449))}; invoke(t241021, NM(1090), SITE(153450), t241022, uint32_t(1)); }); });
(void)({ const Value t241023 = gl_101319; ({ const Value t241024[] = {TX(3238), (truthy(({ const Value t241027 = get(i_101327, NM(225), SITE(153452)); !truthy(t241027) ? t241027 : Value(less(element(get(i_101327, NM(225), SITE(153453)), 0.0), Value(0.0), 3)); })) ? ({ const Value t241025 = lit8_101315; ({ const Value t241026[] = {Value(function(w17163, "", 2, {i_101327}, 2))}; invoke(t241025, NM(16), SITE(153451), t241026, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t241023, NM(200), SITE(153454), t241024, uint32_t(2)); }); });
(void)({ const Value t241028 = gl_101319; ({ const Value t241029[] = {get(i_101327, NM(482), SITE(153455))}; invoke(t241028, NM(334), SITE(153456), t241029, uint32_t(1)); }); });
return undefined;
}
// of4 144055
Value f17194(Value q2_101603, Value e_101587) { Globals& G = *now_; 
Value f3_101604 = f17191(q2_101603); Value M7_101605 = ({ const Value t241692[] = {get(q2_101603, NM(126), SITE(154076)), get(q2_101603, NM(190), SITE(154077)), get(q2_101603, NM(574), SITE(154078))}; call(G.turnOf2_4190, undefined, t241692, uint32_t(3)); });
return listed({listed({Value(({ double t241697 = ({ double t241696 = ({ Value t241694 = get(q2_101603, NM(7), SITE(154079)); (num(t241694) - ({ Value t241693 = element(M7_101605, 8.0); (num(t241693) * num(get(f3_101604, NM(139), SITE(154080)))); })); }); (t241696 + ({ Value t241695 = element(M7_101605, 4.0); (num(t241695) * num(get(f3_101604, NM(8), SITE(154081)))); })); }); (t241697 - num(element(e_101587, 0.0))); })), Value(({ double t241702 = ({ double t241701 = ({ Value t241699 = get(q2_101603, NM(8), SITE(154082)); (num(t241699) - ({ Value t241698 = element(M7_101605, 9.0); (num(t241698) * num(get(f3_101604, NM(139), SITE(154083)))); })); }); (t241701 + ({ Value t241700 = element(M7_101605, 5.0); (num(t241700) * num(get(f3_101604, NM(8), SITE(154084)))); })); }); (t241702 - num(element(e_101587, 1.0))); })), Value(({ double t241707 = ({ double t241706 = ({ Value t241704 = get(q2_101603, NM(139), SITE(154085)); (num(t241704) - ({ Value t241703 = element(M7_101605, 10.0); (num(t241703) * num(get(f3_101604, NM(139), SITE(154086)))); })); }); (t241706 + ({ Value t241705 = element(M7_101605, 6.0); (num(t241705) * num(get(f3_101604, NM(8), SITE(154087)))); })); }); (t241707 - num(element(e_101587, 2.0))); })), get(f3_101604, NM(7), SITE(154088))}), listed({Value(std::sin(num(get(q2_101603, NM(126), SITE(154089))))), Value((-num(element(M7_101605, 9.0)))), Value((-std::cos(num(get(q2_101603, NM(126), SITE(154090))))))})});
}
// tan 144214
Value f17213(double i_101736, Value shut3_101727, Value n3_101728, Value a2_101726) { 
Value p_101737 = f17211(i_101736, shut3_101727, a2_101726, n3_101728); Value u_101738 = f17211((i_101736 - 1.0), shut3_101727, a2_101726, n3_101728); Value v_101739 = f17211((i_101736 + 1.0), shut3_101727, a2_101726, n3_101728); double l_101740 = ({ double t241933 = f17212(p_101737, u_101738); (t241933 + f17212(v_101739, p_101737)); });
return (truthy(({ const Value t241936 = element(p_101737, 2.0); truthy(t241936) ? t241936 : Value((!truthy(shut3_101727) && ((i_101736 == 0.0) || (i_101736 == (num(n3_101728) - 1.0))))); })) ? null : listed({Value((({ Value t241934 = element(v_101739, 0.0); (num(t241934) - num(element(u_101738, 0.0))); }) / l_101740)), Value((({ Value t241935 = element(v_101739, 1.0); (num(t241935) - num(element(u_101738, 1.0))); }) / l_101740))}));
}
// door 144846
Value w17280(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102049 = c[0]; 
(void)({ const Value t242847 = D10_102049; ({ const Value t242848[] = {({ const Value t242849 = D10_102049; ({ const Value t242850[] = {Value(0.0), Value(60.0)}; invoke(t242849, NM(1230), SITE(154675), t242850, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.7), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t242847, NM(266), SITE(154676), t242848, uint32_t(2)); }); });
Value I2_102050 = TX(13874);
(void)({ const Value t242851 = D10_102049; ({ const Value t242852[] = {I2_102050, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t242851, NM(202), SITE(154677), t242852, uint32_t(2)); }); });
(void)({ const Value t242853 = D10_102049; ({ const Value t242854[] = {I2_102050, Value(0.6), TX(246), Value(0.8)}; invoke(t242853, NM(48), SITE(154678), t242854, uint32_t(4)); }); });
(void)({ const Value t242855 = D10_102049; ({ const Value t242856[] = {TX(13875), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t242855, NM(204), SITE(154679), t242856, uint32_t(4)); }); });
(void)({ const Value t242857 = D10_102049; ({ const Value t242858[] = {TX(13876), Value(0.4), TX(246), Value(0.8)}; invoke(t242857, NM(204), SITE(154680), t242858, uint32_t(4)); }); });
(void)({ const Value t242859 = D10_102049; ({ const Value t242860[] = {TX(13877), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t242859, NM(204), SITE(154681), t242860, uint32_t(4)); }); });
(void)({ const Value t242861 = D10_102049; ({ const Value t242862[] = {({ const Value t242863 = D10_102049; ({ const Value t242864[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t242863, NM(113), SITE(154682), t242864, uint32_t(5)); }); }), TX(2672), Value(1.0), Value(2.0)}; invoke(t242861, NM(202), SITE(154683), t242862, uint32_t(4)); }); });
(void)({ const Value t242865 = D10_102049; ({ const Value t242866[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(267), Value(0.5), Value(2.0)}; invoke(t242865, NM(204), SITE(154684), t242866, uint32_t(5)); }); });
(void)({ const Value t242867 = D10_102049; ({ const Value t242868[] = {({ const Value t242869 = D10_102049; ({ const Value t242870[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t242869, NM(15), SITE(154685), t242870, uint32_t(3)); }); }), TX(2672), Value(1.0), Value(2.0)}; invoke(t242867, NM(202), SITE(154686), t242868, uint32_t(4)); }); });
(void)({ const Value t242871[] = {D10_102049, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank3_4775, undefined, t242871, uint32_t(5)); });
(void)({ const Value t242872 = D10_102049; ({ const Value t242873[] = {TX(13878), Value(1.8), TX(246), Value(1.0), Value(5.0)}; invoke(t242872, NM(204), SITE(154687), t242873, uint32_t(5)); }); });
(void)({ const Value t242874 = D10_102049; ({ const Value t242875[] = {TX(13879), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t242874, NM(204), SITE(154688), t242875, uint32_t(5)); }); });
return undefined;
}
// far5 145219
Value w17309(const Call& c) { (void)c;     Value v_102143 = c[0]; Value t243368 = c[1]; if (t243368.undef()) t243368 = Value(0.0); Value x_102144 = t243368; 
return made(SHAPE(2381), {listed({add(Value(71.0), x_102144), v_102143}), listed({add(Value(98.0), x_102144), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_102144), Value((num(v_102143) - 0.8))}), Value((num(v_102143) - 1.6)), Value(128.0)});
}
// door 145814
Value w17340(const Call& c) { (void)c;     Value D10_102240 = c[0]; 
(void)({ const Value t244059 = D10_102240; ({ const Value t244060[] = {TX(13890), Value(0.4), TX(246), Value(0.8)}; invoke(t244059, NM(204), SITE(155249), t244060, uint32_t(4)); }); });
{ double b_102241 = 4.0;
for (; (b_102241 < 60.0); (void)(b_102241 = (b_102241 + 6.0))) {
(void)({ const Value t244062 = D10_102240; ({ const Value t244063[] = {({ const Value t244064 = D10_102240; ({ const Value t244065[] = {Value(b_102241), Value(1.7), Value(0.5)}; invoke(t244064, NM(15), SITE(155250), t244065, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t244062, NM(202), SITE(155251), t244063, uint32_t(2)); }); });
} }
(void)({ const Value t244066 = D10_102240; ({ const Value t244067[] = {({ const Value t244068 = D10_102240; ({ const Value t244069[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t244068, NM(113), SITE(155252), t244069, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t244066, NM(202), SITE(155253), t244067, uint32_t(2)); }); });
(void)({ const Value t244070 = D10_102240; ({ const Value t244071[] = {({ const Value t244072 = D10_102240; ({ const Value t244073[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t244072, NM(113), SITE(155254), t244073, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t244070, NM(48), SITE(155255), t244071, uint32_t(4)); }); });
(void)({ const Value t244074 = D10_102240; ({ const Value t244075[] = {({ const Value t244076 = D10_102240; ({ const Value t244077[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t244076, NM(113), SITE(155256), t244077, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t244074, NM(202), SITE(155257), t244075, uint32_t(2)); }); });
(void)({ const Value t244078 = D10_102240; ({ const Value t244079[] = {TX(14050), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t244078, NM(204), SITE(155258), t244079, uint32_t(5)); }); });
(void)({ const Value t244080 = D10_102240; ({ const Value t244081[] = {TX(14049), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t244080, NM(48), SITE(155259), t244081, uint32_t(4)); }); });
return undefined;
}
// fy 147407
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value y_102879 = c[0]; 
return Value(({ double t245668 = G.Fy_4892; (t245668 - (num(y_102879) * num(G.Fk_4893))); }));
}
// seam 149069
Value w17577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_103570 = ({ const Value t248013 = get(self, NM(1185), SITE(158551)); truthy(t248013) ? t248013 : G.FILL2_4846; }); double l_103571 = (equal(element(c2_103570, 0.0), TX(1692)) ? (({ double t248024 = ({ double t248020 = (num(({ const Value t248014[] = {({ const Value t248015 = c2_103570; ({ const Value t248016[] = {Value(1.0), Value(3.0)}; invoke(t248015, NM(232), SITE(158553), t248016, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(158552)), undefined, t248014, uint32_t(2)); })) * 0.3); (t248020 + (num(({ const Value t248017[] = {({ const Value t248018 = c2_103570; ({ const Value t248019[] = {Value(3.0), Value(5.0)}; invoke(t248018, NM(232), SITE(158555), t248019, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(158554)), undefined, t248017, uint32_t(2)); })) * 0.59)); }); (t248024 + (num(({ const Value t248021[] = {({ const Value t248022 = c2_103570; ({ const Value t248023[] = {Value(5.0), Value(7.0)}; invoke(t248022, NM(232), SITE(158557), t248023, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(158556)), undefined, t248021, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_103571 < 0.15) ? TX(14098) : TX(2756));
}
// thrown 149857
Value w17631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_103981 = c[0]; Value e_103982 = c[1]; Value X_103983 = c[2]; 
Value a2_103984 = ({ Value t249195; t249195 = ({ const Value t249196 = get(self, NM(548), SITE(159590)); if (t249196.none()) goto L249194; get(t249196, NM(1424), SITE(159591)); }); L249194: t249195; }); Value s2_103985 = ({ Value t249198; t249198 = ({ const Value t249199 = a2_103984; if (t249199.none()) goto L249197; get(t249199, NM(78), SITE(159592)); }); L249197: t249198; });
if ((!truthy(s2_103985) || !equal(get(self, NM(57), SITE(159593)), TX(2760)))) {
return o_103981;
}
Value n3_103986 = ({ const Value t249200[] = {Value((num(get(self, NM(153), SITE(159594))) / 0.08))}; call(G.clamp20_4921, undefined, t249200, uint32_t(1)); }); Value lean5_103987 = element(s2_103985, 1.0); Value y_103988 = add(({ Value t249202 = element(s2_103985, 0.0); add(t249202, ({ const Value t249201 = get(a2_103984, NM(8), SITE(159595)); truthy(t249201) ? t249201 : Value(0.0); })); }), Value((std::cos(num(lean5_103987)) * 0.62))); double x_103989 = ((({ Value t249204 = get(a2_103984, NM(7), SITE(159596)); Jmin(num(t249204), num(({ const Value t249203 = self; invoke(t249203, NM(1112), SITE(159597), nullptr, uint32_t(0)); }))); }) - num(X_103983)) + (std::sin(num(lean5_103987)) * 0.3));
(void)({ const Value t249206 = ({ const Value t249205[] = {get(o_103981, NM(202), SITE(159598)), Value((x_103989 - num(element(e_103982, 2.0)))), n3_103986}; call(G.mix14_4922, undefined, t249205, uint32_t(3)); }); set(o_103981, NM(202), t249206, SITE(159599)); t249206; });
(void)({ const Value t249208 = ({ const Value t249207[] = {get(o_103981, NM(578), SITE(159600)), Value((Jmax(0.35, num(y_103988)) - num(element(e_103982, 1.0)))), n3_103986}; call(G.mix14_4922, undefined, t249207, uint32_t(3)); }); set(o_103981, NM(578), t249208, SITE(159601)); t249208; });
(void)({ const Value t249209 = o_103981; const Value t249211 = get(t249209, NM(158), SITE(159602)); const double t249212 = (num(t249211) * (1.0 - num(n3_103986))); set(t249209, NM(158), Value(t249212), SITE(159603)); t249212; });
(void)({ const double t249215 = (num(({ const Value t249213[] = {Value(({ double t249214 = ((-(num(lean5_103987) - 0.2)) * 0.6); (t249214 - (Jmax(0.0, num(element(s2_103985, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_4921, undefined, t249213, uint32_t(3)); })) * num(n3_103986)); set(o_103981, NM(190), Value(t249215), SITE(159604)); t249215; });
(void)({ const double t249218 = ({ double t249217 = (num(element(get(self, NM(137), SITE(159605)), 2.0)) * 0.22); (t249217 * num(({ const Value t249216[] = {Value((num(get(self, NM(153), SITE(159606))) / 0.5))}; call(G.ease11_4923, undefined, t249216, uint32_t(1)); }))); }); set(o_103981, NM(574), Value(t249218), SITE(159607)); t249218; });
(void)({ const double t249221 = ({ double t249220 = (num(element(get(self, NM(137), SITE(159608)), 1.0)) * 0.18); (t249220 * num(({ const Value t249219[] = {Value((num(get(self, NM(153), SITE(159609))) / 0.6))}; call(G.ease11_4923, undefined, t249219, uint32_t(1)); }))); }); set(o_103981, NM(805), Value(t249221), SITE(159610)); t249221; });
(void)({ const Value t249222 = n3_103986; set(o_103981, NM(1097), t249222, SITE(159611)); t249222; });
return o_103981;
}
// mood 150639
Value w17714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104427 = c[0]; Value dt_104428 = c[1]; 
double u_104429 = Jmin(1.0, ({ Value t250269 = ({ const Value t250264 = get(t_104427, NM(1864), SITE(160652)); truthy(t250264) ? t250264 : Value(0.0); }); (num(t250269) / num(({ const Value t250268 = ({ Value t250266; t250266 = ({ const Value t250267 = get(self, NM(1443), SITE(160653)); if (t250267.none()) goto L250265; get(t250267, NM(1808), SITE(160654)); }); L250265: t250266; }); truthy(t250268) ? t250268 : Value(402.0); }))); })); double to2_104430 = ((less(get(t_104427, NM(1865), SITE(160657)), Value(4.0), 3) || equal(get(t_104427, NM(1865), SITE(160658)), Value(3.0))) ? 0.95 : (equal(get(t_104427, NM(1865), SITE(160656)), Value(2.0)) ? (0.45 + (0.4 * u_104429)) : (equal(get(t_104427, NM(1865), SITE(160655)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t250276 = ({ Value t250275 = ({ const Value t250270 = get(self, NM(713), SITE(160659)); !t250270.none() ? t250270 : Value(0.16); }); add(t250275, Value(({ double t250274 = (to2_104430 - num(({ const Value t250271 = get(self, NM(713), SITE(160660)); !t250271.none() ? t250271 : Value(0.16); }))); (t250274 * (1.0 - std::exp(({ double t250273 = (-num(dt_104428)); (t250273 * (less(Value(to2_104430), ({ const Value t250272 = get(self, NM(713), SITE(160661)); !t250272.none() ? t250272 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(713), t250276, SITE(160662)); t250276; });
return get(self, NM(713), SITE(160663));
}
// choose 152151
Value w17877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104983 = c[0]; 
bool mine6_104984 = (equal(v_104983, TX(14316)) || equal(v_104983, TX(14318)));
if (equal(get(self, NM(2491), SITE(162548)), v_104983)) {
return Value(true);
}
if (truthy(get(self, NM(2491), SITE(162549)))) {
(void)({ const Value t252168 = self; invoke(t252168, NM(76), SITE(162550), nullptr, uint32_t(0)); });
}
if ((!mine6_104984 || !truthy(call(G.net3_5009, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t252169 = v_104983; set(self, NM(2491), t252169, SITE(162551)); t252169; });
(void)({ const Value t252170 = self; invoke(t252170, NM(1101), SITE(162552), nullptr, uint32_t(0)); });
return Value(true);
}
// react 153014
Value w17944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_105202 = c[0]; Value g_105203 = c[1]; Value o_105204 = c[2]; 
if (((less(get(self, NM(3864), SITE(163683)), Value(0.15), 0) && less(pri_105202, Value(3.0), 0)) && ({ Value t253234 = ({ const Value t253233 = self; invoke(t253233, NM(1347), SITE(163684), nullptr, uint32_t(0)); }); less(t253234, Value((num(get(self, NM(3864), SITE(163685))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t253235 = self; ({ const Value t253236[] = {pri_105202, g_105203, o_105204}; invoke(t253235, NM(1065), SITE(163686), t253236, uint32_t(3)); }); });
}
// chain 153206
Value w17985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_105327 = get(get(self, NM(203), SITE(164089)), NM(2164), SITE(164090)); Value to2_105328 = (equal(({ Value t253657; t253657 = ({ const Value t253658 = get(get(self, NM(203), SITE(164094)), NM(430), SITE(164095)); if (t253658.none()) goto L253656; get(t253658, NM(3920), SITE(164096)); }); L253656: t253657; }), c2_105327) ? get(get(self, NM(203), SITE(164091)), NM(430), SITE(164092)) : get(c2_105327, NM(3919), SITE(164093)));
if (equal(c2_105327, get(self, NM(2164), SITE(164097)))) {
{
if (!equal(to2_105328, get(self, NM(543), SITE(164098)))) {
{
(void)({ const Value t253659 = get(self, NM(590), SITE(164099)); invoke(t253659, NM(3811), SITE(164100), nullptr, uint32_t(0)); });
(void)({ const Value t253660 = get(self, NM(590), SITE(164101)); ({ const Value t253661[] = {({ const Value t253662 = to2_105328; set(self, NM(543), t253662, SITE(164102)); t253662; })}; invoke(t253660, NM(3921), SITE(164103), t253661, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t253663 = c2_105327; set(self, NM(2164), t253663, SITE(164104)); t253663; });
(void)({ const Value t253664 = to2_105328; set(self, NM(543), t253664, SITE(164105)); t253664; });
(void)({ const Value t253665 = null; set(self, NM(776), t253665, SITE(164106)); t253665; });
(void)({ const Value t253666 = Value(object()); set(self, NM(531), t253666, SITE(164107)); t253666; });
(void)({ const Value t253667 = get(self, NM(1470), SITE(164108)); ({ const Value t253668[] = {Value(function(w17986, "", 1, {}, 2))}; invoke(t253667, NM(21), SITE(164109), t253668, uint32_t(1)); }); });

(void)({ const Value t253669 = f17987(0.0, c2_105327); set(self, NM(590), t253669, SITE(164110)); t253669; });
Value lim__105331 = ({ const Value t253670 = c2_105327; invoke(t253670, NM(3922), SITE(164111), nullptr, uint32_t(0)); });
(void)({ const double t253671 = (-12.0); set(get(lim__105331, NM(3923), SITE(164112)), NM(536), Value(t253671), SITE(164113)); t253671; });
(void)({ const double t253672 = 8.0; set(get(lim__105331, NM(610), SITE(164114)), NM(536), Value(t253672), SITE(164115)); t253672; });
(void)({ const double t253673 = 8.0; set(get(lim__105331, NM(1993), SITE(164116)), NM(536), Value(t253673), SITE(164117)); t253673; });
(void)({ const double t253674 = 0.004; set(get(lim__105331, NM(3924), SITE(164118)), NM(536), Value(t253674), SITE(164119)); t253674; });
(void)({ const double t253675 = 0.22; set(get(lim__105331, NM(3925), SITE(164120)), NM(536), Value(t253675), SITE(164121)); t253675; });
(void)({ const Value t253676 = f17988(TX(14435), 16000.0, c2_105327); set(self, NM(313), t253676, SITE(164122)); t253676; });
Value cut3_105332 = f17988(TX(14436), 110.0, c2_105327);
(void)({ const Value t253677 = f17987(1.0, c2_105327); set(self, NM(218), t253677, SITE(164123)); t253677; });
(void)({ const Value t253678 = get(self, NM(218), SITE(164124)); ({ const Value t253679[] = {cut3_105332}; invoke(t253678, NM(3921), SITE(164125), t253679, uint32_t(1)); }); });
(void)({ const Value t253680 = f17987(1.0, c2_105327); set(self, NM(694), t253680, SITE(164126)); t253680; });
(void)({ const Value t253681 = get(self, NM(694), SITE(164127)); ({ const Value t253682[] = {cut3_105332}; invoke(t253681, NM(3921), SITE(164128), t253682, uint32_t(1)); }); });
(void)({ const Value t253683 = cut3_105332; ({ const Value t253684[] = {get(self, NM(313), SITE(164129))}; invoke(t253683, NM(3921), SITE(164130), t253684, uint32_t(1)); }); });
(void)({ const Value t253685 = get(self, NM(313), SITE(164131)); ({ const Value t253686[] = {lim__105331}; invoke(t253685, NM(3921), SITE(164132), t253686, uint32_t(1)); }); });
(void)({ const Value t253687 = lim__105331; ({ const Value t253688[] = {get(self, NM(590), SITE(164133))}; invoke(t253687, NM(3921), SITE(164134), t253688, uint32_t(1)); }); });
(void)({ const Value t253689 = get(self, NM(590), SITE(164135)); ({ const Value t253690[] = {to2_105328}; invoke(t253689, NM(3921), SITE(164136), t253690, uint32_t(1)); }); });
Value d_105333 = ({ const Value t253691 = c2_105327; ({ const Value t253692[] = {Value(0.3)}; invoke(t253691, NM(3926), SITE(164137), t253692, uint32_t(1)); }); }); Value l_105334 = f17988(TX(14435), 2100.0, c2_105327); Value e_105335 = f17987(0.2, c2_105327);
(void)({ const double t253693 = 0.094; set(get(d_105333, NM(3927), SITE(164138)), NM(536), Value(t253693), SITE(164139)); t253693; });
(void)({ const Value t253694 = get(self, NM(218), SITE(164140)); ({ const Value t253695[] = {d_105333}; invoke(t253694, NM(3921), SITE(164141), t253695, uint32_t(1)); }); });
(void)({ const Value t253696 = d_105333; ({ const Value t253697[] = {l_105334}; invoke(t253696, NM(3921), SITE(164142), t253697, uint32_t(1)); }); });
(void)({ const Value t253698 = l_105334; ({ const Value t253699[] = {e_105335}; invoke(t253698, NM(3921), SITE(164143), t253699, uint32_t(1)); }); });
(void)({ const Value t253700 = e_105335; ({ const Value t253701[] = {cut3_105332}; invoke(t253700, NM(3921), SITE(164144), t253701, uint32_t(1)); }); });
Value fb2_105336 = f17987(0.42, c2_105327);
(void)({ const Value t253702 = l_105334; ({ const Value t253703[] = {fb2_105336}; invoke(t253702, NM(3921), SITE(164145), t253703, uint32_t(1)); }); });
(void)({ const Value t253704 = fb2_105336; ({ const Value t253705[] = {d_105333}; invoke(t253704, NM(3921), SITE(164146), t253705, uint32_t(1)); }); });
(void)({ const Value t253706 = f17987(1.0, c2_105327); set(self, NM(326), t253706, SITE(164147)); t253706; });
(void)({ const Value t253707 = get(self, NM(326), SITE(164148)); ({ const Value t253708[] = {get(self, NM(218), SITE(164149))}; invoke(t253707, NM(3921), SITE(164150), t253708, uint32_t(1)); }); });
Value w_105337 = ({ const Value t253709 = c2_105327; ({ const Value t253710[] = {Value(0.05)}; invoke(t253709, NM(3926), SITE(164151), t253710, uint32_t(1)); }); }); Value a2_105338 = f17987(0.55, c2_105327); Value b_105339 = f17987((-0.55), c2_105327); Value m3_105340 = ({ const Value t253711 = c2_105327; ({ const Value t253712[] = {Value(2.0)}; invoke(t253711, NM(3928), SITE(164152), t253712, uint32_t(1)); }); });
(void)({ const double t253713 = 0.0127; set(get(w_105337, NM(3927), SITE(164153)), NM(536), Value(t253713), SITE(164154)); t253713; });
(void)({ const Value t253714 = get(self, NM(326), SITE(164155)); ({ const Value t253715[] = {w_105337}; invoke(t253714, NM(3921), SITE(164156), t253715, uint32_t(1)); }); });
(void)({ const Value t253716 = w_105337; ({ const Value t253717[] = {a2_105338}; invoke(t253716, NM(3921), SITE(164157), t253717, uint32_t(1)); }); });
(void)({ const Value t253718 = w_105337; ({ const Value t253719[] = {b_105339}; invoke(t253718, NM(3921), SITE(164158), t253719, uint32_t(1)); }); });
(void)({ const Value t253720 = a2_105338; ({ const Value t253721[] = {m3_105340, Value(0.0), Value(0.0)}; invoke(t253720, NM(3921), SITE(164159), t253721, uint32_t(3)); }); });
(void)({ const Value t253722 = b_105339; ({ const Value t253723[] = {m3_105340, Value(0.0), Value(1.0)}; invoke(t253722, NM(3921), SITE(164160), t253723, uint32_t(3)); }); });
(void)({ const Value t253724 = m3_105340; ({ const Value t253725[] = {get(self, NM(218), SITE(164161))}; invoke(t253724, NM(3921), SITE(164162), t253725, uint32_t(1)); }); });
return undefined;
}
// function 153509
Value w18070(const Call& c) { (void)c;     Value e_105480 = c[0]; 
return Value((({ Value t254478 = ({ const Value t254474 = e_105480; ({ const Value t254475[] = {TX(2185), TX(14451), TX(61)}; invoke(t254474, NM(54), SITE(164671), t254475, uint32_t(3)); }); }); (num(t254478) * num(({ const Value t254476 = e_105480; ({ const Value t254477[] = {Value((-1.0)), Value(4.0)}; invoke(t254476, NM(405), SITE(164672), t254477, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153533
Value w18093(const Call& c) { Globals& G = *now_; (void)c;     Value e_105503 = c[0]; 
return Value((({ Value t254620 = ({ Value t254617 = ({ const Value t254615[] = {e_105503, TX(2044)}; call(G.at15_5054, undefined, t254615, uint32_t(2)); }); add(t254617, Value((0.6 * num(({ const Value t254616[] = {e_105503, TX(8393), TX(14458), TX(14456), TX(8389)}; call(G.at15_5054, undefined, t254616, uint32_t(5)); }))))); }); (num(t254620) * num(({ Value t254619 = ({ Value t254618 = get(e_105503, NM(293), SITE(164732)); add(t254618, get(e_105503, NM(732), SITE(164733))); }); add(t254619, Value((0.35 * num(get(e_105503, NM(352), SITE(164734)))))); }))); }) * 0.7));
}
// function 153561
Value w18119(const Call& c) { Globals& G = *now_; (void)c;     Value e_105529 = c[0]; 
return Value((({ Value t254767 = ({ Value t254765 = ({ const Value t254762 = e_105529; ({ const Value t254763[] = {TX(8632)}; invoke(t254762, NM(54), SITE(164812), t254763, uint32_t(1)); }); }); add(t254765, ({ const Value t254764[] = {e_105529, TX(8583)}; call(G.at15_5054, undefined, t254764, uint32_t(2)); })); }); (num(t254767) * num(({ Value t254766 = get(e_105529, NM(293), SITE(164813)); add(t254766, Value((0.5 * num(get(e_105529, NM(732), SITE(164814)))))); }))); }) * 0.35));
}
// function 153747
Value w18241(const Call& c) { (void)c;     Value e_105659 = c[0]; 
return Value((({ double t255517 = ({ double t255514 = ({ Value t255511 = ({ const Value t255509 = e_105659; ({ const Value t255510[] = {TX(1996)}; invoke(t255509, NM(54), SITE(165147), t255510, uint32_t(1)); }); }); (num(t255511) * (equal(get(e_105659, NM(79), SITE(165148)), TX(43)) ? 1.0 : 0.3)); }); (t255514 * num(({ const Value t255512 = e_105659; ({ const Value t255513[] = {Value((-2.0)), Value(3.0)}; invoke(t255512, NM(405), SITE(165149), t255513, uint32_t(2)); }); }))); }); (t255517 * num(add(({ const Value t255515 = e_105659; ({ const Value t255516[] = {Value(30.0), Value(190.0)}; invoke(t255515, NM(438), SITE(165150), t255516, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 153789
Value w18282(const Call& c) { (void)c;     Value e_105700 = c[0]; 
return Value((({ Value t255831 = ({ Value t255828 = get(e_105700, NM(352), SITE(165313)); add(t255828, Value((0.4 * num(get(e_105700, NM(732), SITE(165314)))))); }); (num(t255831) * num(add(Value(0.5), ({ const Value t255829 = e_105700; ({ const Value t255830[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t255829, NM(438), SITE(165315), t255830, uint32_t(3)); }); })))); }) * 0.9));
}
// function 154124
Value w18411(const Call& c) { (void)c;   const Value g_105912 = c.fn->held_()[0];  Value r4_105913 = c[0]; 
return Value(equal(get(r4_105913, NM(731), SITE(166128)), g_105912));
}
// play 154606
Value w18466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_106131 = c[0]; 
return ({ const Value t257743 = self; ({ const Value t257744[] = {q2_106131}; invoke(t257743, NM(237), SITE(166885), t257744, uint32_t(1)); }); });
}
// stop 154606
Value w18467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_106132 = c[0]; Value s2_106133 = c[1]; 
return ({ const Value t257745 = self; ({ const Value t257746[] = {v_106132, s2_106133}; invoke(t257745, NM(1084), SITE(166886), t257746, uint32_t(2)); }); });
}
// function 154737
Value w18483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_106203 = c[0]; 
return ({ const Value t258044 = self; ({ const Value t258045[] = {k2_106203}; invoke(t258044, NM(3029), SITE(167143), t258045, uint32_t(1)); }); });
}
// function 155043
Value w18516(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_106328 = c.fn->held_()[0]; const Value c2_106327 = c.fn->held_()[1]; const Value l_106326 = c.fn->held_()[2]; const Value top3_106325 = c.fn->held_()[3]; const Value dB_106324 = c.fn->held_()[4];  Value buf2_106329 = c[0]; 
if (truthy(({ const Value t258485 = ({ const bool t258484 = !truthy(buf2_106329); t258484 ? Value(t258484) : get(b_106328, NM(2323), SITE(167563)); }); truthy(t258485) ? t258485 : Value(!equal(c2_106327, get(self, NM(2164), SITE(167564)))); }))) {
return undefined;
}
Value s2_106330 = ({ const Value t258486 = c2_106327; invoke(t258486, NM(3934), SITE(167565), nullptr, uint32_t(0)); }); Value f3_106331 = ({ const Value t258487 = c2_106327; invoke(t258487, NM(3930), SITE(167566), nullptr, uint32_t(0)); }); Value g_106332 = ({ const Value t258488 = c2_106327; invoke(t258488, NM(3929), SITE(167567), nullptr, uint32_t(0)); }); const Value t258491 = listOf(({ const Value t258490 = get(({ Value t258489 = get(self, NM(3863), SITE(167568)); element(t258489, element(l_106326, 0.0)); }), NM(1106), SITE(167569)); truthy(t258490) ? t258490 : listed({Value(0.0), get(buf2_106329, NM(3938), SITE(167570))}); })); Value u_106333 = element(t258491, 0.0); Value v_106334 = element(t258491, 1.0);
(void)({ const Value t258492 = buf2_106329; set(s2_106330, NM(1761), t258492, SITE(167571)); t258492; });
(void)({ const bool t258493 = true; set(s2_106330, NM(1106), Value(t258493), SITE(167572)); t258493; });
(void)({ const Value t258494 = u_106333; set(s2_106330, NM(3943), t258494, SITE(167573)); t258494; });
(void)({ const Value t258495 = v_106334; set(s2_106330, NM(3944), t258495, SITE(167574)); t258495; });
(void)({ const Value t258496 = TX(14435); set(f3_106331, NM(120), t258496, SITE(167575)); t258496; });
(void)({ const Value t258497 = top3_106325; set(get(f3_106331, NM(3931), SITE(167576)), NM(536), t258497, SITE(167577)); t258497; });
(void)({ const double t258498 = 0.5; set(get(f3_106331, NM(1216), SITE(167578)), NM(536), Value(t258498), SITE(167579)); t258498; });
(void)({ const double t258499 = 0.0; set(get(g_106332, NM(828), SITE(167580)), NM(536), Value(t258499), SITE(167581)); t258499; });
(void)({ const Value t258500 = get(g_106332, NM(828), SITE(167582)); ({ const Value t258501[] = {Value(({ double t258504 = (({ Value t258503 = ({ const Value t258502[] = {add(dB_106324, Value(20.0))}; call(G.db2_5087, undefined, t258502, uint32_t(1)); }); (num(t258503) * num(get(self, NM(150), SITE(167583)))); }) / 0.8); (t258504 * num(get(self, NM(2505), SITE(167584)))); })), get(c2_106327, NM(3911), SITE(167585)), Value(0.5)}; invoke(t258500, NM(3913), SITE(167586), t258501, uint32_t(3)); }); });
(void)({ const Value t258505 = s2_106330; ({ const Value t258506[] = {f3_106331}; invoke(t258505, NM(3921), SITE(167587), t258506, uint32_t(1)); }); });
(void)({ const Value t258507 = f3_106331; ({ const Value t258508[] = {g_106332}; invoke(t258507, NM(3921), SITE(167588), t258508, uint32_t(1)); }); });
(void)({ const Value t258509 = g_106332; ({ const Value t258510[] = {get(c2_106327, NM(3919), SITE(167589))}; invoke(t258509, NM(3921), SITE(167590), t258510, uint32_t(1)); }); });
(void)({ const Value t258511 = Value(function(w18517, "", 0, {s2_106330, f3_106331, g_106332}, 2)); set(s2_106330, NM(3941), t258511, SITE(167591)); t258511; });
(void)({ const Value t258512 = s2_106330; ({ const Value t258513[] = {Value(0.0), u_106333}; invoke(t258512, NM(1101), SITE(167592), t258513, uint32_t(2)); }); });
(void)({ const Value t258514 = s2_106330; set(b_106328, NM(1022), t258514, SITE(167593)); t258514; });
(void)({ const Value t258515 = g_106332; set(b_106328, NM(828), t258515, SITE(167594)); t258515; });
return undefined;
}
// function 155503
Value w18556(const Call& c) { (void)c;   const Value t_106506 = c.fn->held_()[0];  Value s2_106507 = c[0]; 
return ({ const Value t259171 = s2_106507; ({ const Value t259172[] = {t_106506}; invoke(t259171, NM(1112), SITE(168262), t259172, uint32_t(1)); }); });
}
// function 155564
Value w18569(const Call& c) { (void)c;   const Value c2_106533 = c.fn->held_()[0]; Box* r_106534 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_106573 = c[0]; Value n3_106574 = c[1]; 
double y_106575 = 0.0; double a2_106576 = 0.0;
double p_106577 = (34.0 / num(get(c2_106533, NM(4026), SITE(168341))));
{ double i_106578 = 0.0;
for (; less(Value(i_106578), n3_106574, 0); (i_106578 = (i_106578 + 1.0))) {
{
if ((((f18563(r_106534) * 0.5) + 0.5) < p_106577)) {
(void)(a2_106576 = ({ double t259291 = a2_106576; (t259291 + (0.12 / (0.06 + std::fabs(f18563(r_106534))))); }));
}
(void)(a2_106576 = ({ double t259292 = a2_106576; (t259292 * (1.0 - (260.0 / num(get(c2_106533, NM(4026), SITE(168342)))))); }));
(void)(y_106575 = ({ double t259293 = f18563(r_106534); (t259293 * Jmin(a2_106576, 1.6)); }));
(void)({ double t259295 = i_106578; ({ const double t259294 = (0.3 * y_106575); put(x_106573, Value(t259295), Value(t259294)); t259294; }); });
}
} }
return undefined;
}
// function 155755
Value w18588(const Call& c) { (void)c;   const double t_106637 = num(c.fn->held_()[0]);  Value q3_106639 = c[0]; 
return Value(less(get(q3_106639, NM(54), SITE(168588)), Value(t_106637), 2));
}
// function 156237
Value w18696(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t260424 = listOf(c[0]); Value w_106942 = element(t260424, 0.0); Value c2_106943 = element(t260424, 1.0); 
return Value((({ Value t260426 = get(c2_106943, NM(604), SITE(169295)); less(t260426, add(({ Value t260425 = G.LIMIT_5119; element(t260425, get(get(self, NM(200), SITE(169296)), NM(604), SITE(169297))); }), Value(0.001)), 1); }) || !truthy(({ const Value t260427 = self; ({ const Value t260428[] = {({ Value t260429 = add(w_106942, TX(235)); add(t260429, get(c2_106943, NM(65), SITE(169298))); })}; invoke(t260427, NM(2931), SITE(169299), t260428, uint32_t(1)); }); }))));
}
// draw 157407
Value w18778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107428 = c[0]; Value light5_107429 = c[1]; 
if (!truthy(get(get(self, NM(78), SITE(170514)), NM(7), SITE(170515)))) {
return undefined;
}
if (!truthy(get(G.CHIP_47, NM(2039), SITE(170516)))) {
(void)({ Value t261900; t261900 = ({ const Value t261902 = ({ const Value t261901 = get(G.CHIP_47, NM(312), SITE(170517)); if (t261901.none()) goto L261899; get(t261901, NM(2378), SITE(170518)); }); if (t261902.none()) goto L261899; ({ const Value t261903[] = {Value(false)}; invoke(t261902, NM(2593), SITE(170519), t261903, uint32_t(1)); }); }); L261899: t261900; });
}
(void)({ Value t261905; t261905 = ({ const Value t261906 = get(self, NM(78), SITE(170520)); const Value t261907 = get(t261906, NM(2593), SITE(170521)); if (t261907.none()) goto L261904; ({ const Value t261908[] = {get(G.CHIP_47, NM(2039), SITE(170522))}; call(t261907, t261906, t261908, uint32_t(1)); }); }); L261904: t261905; });
{ Finally fin_261909([&] {
(void)({ Value t261911; t261911 = ({ const Value t261912 = get(self, NM(78), SITE(170523)); const Value t261913 = get(t261912, NM(76), SITE(170524)); if (t261913.none()) goto L261910; call(t261913, t261912, nullptr, uint32_t(0)); }); L261910: t261911; });
});
{
(void)({ const Value t261914 = self; ({ const Value t261915[] = {t_107428, light5_107429}; invoke(t261914, NM(297), SITE(170525), t261915, uint32_t(2)); }); });
}
}
return undefined;
}
// tell 157674
Value w18813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_107532 = c[0]; Value t262336 = c[1]; if (t262336.undef()) t262336 = Value(true); Value strip6_107533 = t262336; 
if ((Jmod(num(get(self, NM(146), SITE(170909))), 60.0) == 1.0)) {
{
(void)f1896();
(void)({ const Value t262337 = Value(object()); set(self, NM(2198), t262337, SITE(170910)); t262337; });
}
}
Value h4_107534 = get(self, NM(151), SITE(170911)); Value own9_107535 = ({ const Value t262339 = ({ const Value t262338 = strip6_107533; !truthy(t262338) ? t262338 : Value(!truthy(get(self, NM(1223), SITE(170912)))); }); !truthy(t262339) ? t262339 : Value(!truthy(get(self, NM(2319), SITE(170913)))); });
if (truthy(strip6_107533)) {
(void)({ const Value t262340 = self; ({ const Value t262341[] = {send2_107532}; invoke(t262340, NM(1265), SITE(170914), t262341, uint32_t(1)); }); });
}
(void)({ const Value t262342 = get(get(self, NM(3771), SITE(170915)), NM(2425), SITE(170916)); ({ const Value t262343[] = {send2_107532, made(SHAPE(962), {({ Obj* t262344 = object(5); copyInto(t262344, h4_107534); t262344->put(NM(115), Value(0.0)); t262344->put(NM(1985), (truthy(strip6_107533) ? get(h4_107534, NM(1985), SITE(170917)) : Value(0.0))); t262344->put(NM(616), (truthy(own9_107535) ? get(h4_107534, NM(302), SITE(170918)) : Value(0.0))); t262344->put(NM(531), (truthy(own9_107535) ? get(h4_107534, NM(135), SITE(170919)) : Value(20.0))); Value{t262344}; })})}; invoke(t262342, NM(2306), SITE(170920), t262343, uint32_t(2)); }); });
return undefined;
}
// dark 157700
Value w18816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1157), SITE(170952))) ? less(get(get(self, NM(1157), SITE(170950)), NM(225), SITE(170951)), Value(0.3), 1) : true));
}
// function 158096
Value w18869(const Call& c) { (void)c;     Value v_107916 = c[0]; 
return Value((num(v_107916) * 255.0));
}
// function 158145
Value w18876(const Call& c) { (void)c;     Value a2_107963 = c[0]; Value b_107964 = c[1]; 
return Value(({ Value t263257 = get(a2_107963, NM(143), SITE(171690)); (num(t263257) - num(get(b_107964, NM(143), SITE(171691)))); }));
}
// q2 158633
Value f18934(Value k_108246, Value L5_108240) { Globals& G = *now_; 
return ({ const Value t263723[] = {L5_108240, k_108246}; call(G.of3_5177, undefined, t263723, uint32_t(2)); });
}
// function 159733
Value w19016(const Call& c) { (void)c;      
return null;
}
// shine 161197
Value w19141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(288), SITE(175703))) ? (less(get(get(self, NM(288), SITE(175698)), NM(488), SITE(175699)), Value(0.3), 1) || less(get(get(self, NM(288), SITE(175700)), NM(471), SITE(175701)), Value(0.05), 1)) : !!truthy(get(self, NM(224), SITE(175702)))));
}
// filling 161537
Value f19182(Value X_109403, double Y_109404, Value x_109233, Box* fuel2_109276, Box* level2_109278) { Globals& G = *now_; 
(void)({ const Value t268085 = TX(12); set(x_109233, NM(27), t268085, SITE(176913)); t268085; });
(void)({ const Value t268086[] = {x_109233, fuel2_109276->v, X_109403, Value(Y_109404)}; call(G.ink_54, undefined, t268086, uint32_t(4)); });
(void)({ const Value t268087[] = {X_109403, Value(Y_109404)}; call(level2_109278->v, undefined, t268087, uint32_t(2)); });
return undefined;
}
// function 163219
Value w19347(const Call& c) { (void)c;   const Value id_110055 = c.fn->held_()[0];  Value q2_110059 = c[0]; 
return Value(equal(get(q2_110059, NM(50), SITE(178265)), id_110055));
}
// tease 165193
Value w19447(const Call& c) { (void)c;      
return TX(14940);
}
// lines 165735
Value w19614(const Call& c) { (void)c;     Value x_110769 = c[0]; 
return listed({listed({TX(2555), TX(15591), TX(15592)}), listed({TX(2555), TX(15593), TX(15594)}), listed({TX(2), TX(15595)}), listed({TX(2), TX(15596)}), listed({TX(14942), TX(15597), TX(15598)}), listed({TX(15599), TX(15600), TX(15598)}), listed({TX(3606), TX(15601), TX(15602)}), listed({TX(342), TX(15603)}), listed({TX(2), TX(15604)}), listed({TX(15111), TX(15605), TX(15606)}), listed({TX(15107), TX(15607), TX(4356)}), listed({TX(342), TX(15608), TX(3212)}), listed({TX(2), TX(15609), TX(15610)}), listed({TX(342), TX(15611)}), listed({TX(2556), TX(15612), TX(15613)}), listed({TX(2557), TX(15614), TX(3211)}), listed({TX(2557), TX(15615), TX(3211)}), listed({TX(2), TX(15616)}), listed({TX(342), TX(15608), TX(15617)}), listed({TX(14942), TX(15618), TX(15619)})});
}
// then 165894
Value w19648(const Call& c) { (void)c;     Value x_110814 = c[0]; Value k_110815 = c[1]; 
return ({ Arr* t271301 = array(4); spread(t271301, (equal(k_110815, TX(14929)) ? listed({listed({TX(2556), TX(15771), TX(14950)})}) : listed({listed({TX(2556), TX(15772), TX(14950)})}))); t271301->push(listed({TX(342), TX(15740)})); t271301->push(listed({TX(14919), TX(15773), TX(15774)})); t271301->push(listed({TX(2), TX(15775), TX(15663)})); Value{t271301}; });
}
// clamp38 166312
Value w19727(const Call& c) { (void)c;     Value x_110886 = c[0]; Value t271359 = c[1]; if (t271359.undef()) t271359 = Value(0.0); Value a2_110887 = t271359; Value t271360 = c[2]; if (t271360.undef()) t271360 = Value(1.0); Value b_110888 = t271360; 
return (less(x_110886, a2_110887, 0) ? a2_110887 : (less(x_110886, b_110888, 1) ? b_110888 : x_110886));
}
// expected 166904
Value w19812(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111052 = c[0]; Value t271606 = c[1]; if (t271606.undef()) t271606 = Value(2.0); Value dist_111053 = t271606; Value t271607 = c[2]; if (t271607.undef()) t271607 = TX(2); Value ground7_111054 = t271607; 
Value l_111055 = ({ const Value t271608[] = {car3_111052, dist_111053, ground7_111054}; call(G.lastRuns_5559, undefined, t271608, uint32_t(3)); }); Value own22_111056 = (truthy(get(car3_111052, NM(96), SITE(180388))) ? Value(1.0) : ({ const Value t271609[] = {get(car3_111052, NM(141), SITE(180387))}; call(G.shortK_5555, undefined, t271609, uint32_t(1)); }));
if (truthy(ground7_111054)) {
return (truthy(lengthOf(l_111055, SITE(180390))) ? f19813(l_111055) : Value(({ Value t271612 = ({ const Value t271610[] = {car3_111052, dist_111053}; call(G.expected_5560, undefined, t271610, uint32_t(2)); }); (num(t271612) * num(({ const Value t271611[] = {get(car3_111052, NM(141), SITE(180389)), dist_111053, ground7_111054}; call(G.over21_5552, undefined, t271611, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_111055, SITE(180391)))) {
return f19813(l_111055);
}
for (Walk t271613(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t271613.next();) { Value d_111062 = t271613.now();
if (!equal(d_111062, dist_111053)) {
{
Value o_111063 = ({ const Value t271614[] = {car3_111052, d_111062}; call(G.lastRuns_5559, undefined, t271614, uint32_t(2)); });
if (less(lengthOf(o_111063, SITE(180392)), Value(2.0), 3)) {
return Value(({ double t271620 = ({ double t271619 = (({ double t271618 = ({ Value t271616 = f19813(o_111063); (num(t271616) * num(element(get(({ Value t271615 = G.T5_5468; element(t271615, get(car3_111052, NM(141), SITE(180393))); }), NM(1989), SITE(180394)), dist_111053))); }); (t271618 / num(element(get(({ Value t271617 = G.T5_5468; element(t271617, get(car3_111052, NM(141), SITE(180395))); }), NM(1989), SITE(180396)), d_111062))); }) * 1.004); (t271619 * (equal(d_111062, Value(2.0)) ? (1.0 / num(own22_111056)) : 1.0)); }); (t271620 * num((equal(dist_111053, Value(2.0)) ? own22_111056 : Value(1.0)))); }));
}
}
}
}
double w_111058 = std::sin(({ double t271625 = ({ double t271623 = (num((equal(get(car3_111052, NM(50), SITE(180398)), TX(15916)) ? Value(7.0) : ({ const Value t271621 = get(car3_111052, NM(50), SITE(180397)); truthy(t271621) ? t271621 : Value(1.0); }))) * 12.9898); (t271623 + (num(lengthOf(({ const Value t271622[] = {car3_111052}; call(G.setting_5549, undefined, t271622, uint32_t(1)); }), SITE(180399))) * 4.1)); }); (t271625 + (num(({ const Value t271624 = get(car3_111052, NM(2099), SITE(180400)); truthy(t271624) ? t271624 : Value(1.0); })) * 31.0)); }));
return Value(({ double t271628 = ({ double t271626 = f5594(car3_111052, dist_111053, undefined); (t271626 * num((equal(dist_111053, Value(2.0)) ? own22_111056 : Value(1.0)))); }); (t271628 * (1.0 + ((0.01 + (0.02 * w_111058)) * (1.0 - (num(({ const Value t271627 = get(car3_111052, NM(2145), SITE(180401)); truthy(t271627) ? t271627 : Value(0.0); })) / 100.0))))); }));
}
// function 167299
Value w19882(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111175 = c[0]; 
return ({ const bool t271858 = equal(get(q2_111175, NM(164), SITE(180554)), TX(675)); t271858 ? Value(t271858) : ({ const Value t271856 = G.TWOSEATS_5615; ({ const Value t271857[] = {get(q2_111175, NM(141), SITE(180555))}; invoke(t271856, NM(306), SITE(180556), t271857, uint32_t(1)); }); }); });
}
// function 167299
Value w19886(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111179 = c[0]; 
return ({ const Value t271865 = ({ const Value t271864 = ({ const Value t271863[] = {q2_111179}; call(G.wet5_5618, undefined, t271863, uint32_t(1)); }); truthy(t271864) ? t271864 : Value(equal(get(q2_111179, NM(141), SITE(180561)), Value(30.0))); }); truthy(t271865) ? t271865 : Value(equal(get(q2_111179, NM(141), SITE(180562)), Value(22.0))); });
}
// win 167405
Value w19900(const Call& c) { (void)c;      
return made(SHAPE(2735), {TX(356), Value(1.0), TX(15943)});
}
// ok 167488
Value w19965(const Call& c) { (void)c;     Value s2_111254 = c[0]; 
return ({ const bool t271990 = (!truthy(get(get(s2_111254, NM(2102), SITE(180672)), NM(2275), SITE(180673))) && !truthy(get(get(s2_111254, NM(2102), SITE(180674)), NM(1146), SITE(180675)))); !t271990 ? Value(t271990) : lengthOf(get(s2_111254, NM(1503), SITE(180676)), SITE(180677)); });
}
// function 167832
Value w20030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111376 = c.fn->held_()[0]; const Value c2_111378 = c.fn->held_()[1];  Value x_111382 = c[0]; 
return ({ const Value t272428[] = {s2_111376, c2_111378, x_111382}; call(G.spell2_5596, undefined, t272428, uint32_t(3)); });
}
// skyText 168472
Value w20113(const Call& c) { (void)c;     Value e_111604 = c[0]; 
return (equal(({ Value t273294; t273294 = ({ const Value t273295 = get(e_111604, NM(347), SITE(181672)); if (t273295.none()) goto L273293; get(t273295, NM(134), SITE(181673)); }); L273293: t273294; }), TX(3520)) ? TX(16229) : (equal(({ Value t273291; t273291 = ({ const Value t273292 = get(e_111604, NM(347), SITE(181670)); if (t273292.none()) goto L273290; get(t273292, NM(134), SITE(181671)); }); L273290: t273291; }), TX(3521)) ? TX(16230) : TX(2)));
}
// roadRubber 168473
Value w20114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111605 = c[0]; Value e_111606 = c[1]; 
Value c2_111607 = ({ const Value t273296[] = {s2_111605}; call(G.carOf2_5663, undefined, t273296, uint32_t(1)); });
return ({ const Value t273302 = ({ const Value t273301 = ({ const Value t273300 = ({ const Value t273299 = c2_111607; !truthy(t273299) ? t273299 : ({ const Value t273297 = listed({TX(207), TX(3320)}); ({ const Value t273298[] = {get(get(c2_111607, NM(1422), SITE(181674)), NM(57), SITE(181675))}; invoke(t273297, NM(306), SITE(181676), t273298, uint32_t(1)); }); }); }); !truthy(t273300) ? t273300 : Value(f20115(get(c2_111607, NM(141), SITE(181677)))); }); !truthy(t273301) ? t273301 : get(e_111606, NM(2155), SITE(181678)); }); !truthy(t273302) ? t273302 : Value(f20115(get(get(e_111606, NM(2155), SITE(181679)), NM(141), SITE(181680)))); });
}
// function 168540
Value w20122(const Call& c) { Globals& G = *now_; (void)c;     Value i_111622 = c[0]; 
return element(G.T5_5468, i_111622);
}
// dayOf3 169476
Value w20153(const Call& c) { (void)c;     Value s2_111692 = c[0]; 
return (truthy(get(s2_111692, NM(2200), SITE(181833))) ? (equal(get(get(s2_111692, NM(2200), SITE(181831)), NM(57), SITE(181832)), TX(3260)) ? get(get(s2_111692, NM(2200), SITE(181821)), NM(293), SITE(181822)) : (truthy(({ const Value t273477 = ({ const Value t273475 = listed({TX(3517), TX(3518)}); ({ const Value t273476[] = {get(get(s2_111692, NM(2200), SITE(181826)), NM(57), SITE(181827))}; invoke(t273475, NM(306), SITE(181828), t273476, uint32_t(1)); }); }); truthy(t273477) ? t273477 : Value(equal(get(get(s2_111692, NM(2200), SITE(181829)), NM(1856), SITE(181830)), TX(227))); })) ? TX(3199) : (equal(({ Value t273473; t273473 = ({ const Value t273474 = get(get(s2_111692, NM(2200), SITE(181823)), NM(347), SITE(181824)); if (t273474.none()) goto L273472; get(t273474, NM(134), SITE(181825)); }); L273472: t273473; }), TX(3521)) ? TX(3256) : TX(3198)))) : TX(2));
}
// whoHas 169565
Value w20174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111733 = c[0]; Value c2_111734 = c[1]; 
return (({ Value t273558 = ({ Value t273556; t273556 = ({ const Value t273557 = get(c2_111734, NM(54), SITE(181935)); if (t273557.none()) goto L273555; element(t273557, 1.0); }); L273555: t273556; }); equal(t273558, get(c2_111734, NM(590), SITE(181936))); }) ? glue({get(({ Value t273554 = G.HANDS_5497; element(t273554, element(get(c2_111734, NM(54), SITE(181933)), 0.0)); }), NM(65), SITE(181934)), TX(16276)}) : TX(16277));
}
// function 169571
Value w20178(const Call& c) { (void)c;     Value x_111744 = c[0]; 
return get(x_111744, NM(763), SITE(182067));
}
// function 169579
Value w20186(const Call& c) { (void)c;     Value m3_111758 = c[0]; 
return ({ const Value t273703 = get(m3_111758, NM(2293), SITE(182103)); !t273703.none() ? t273703 : Value(0.0); });
}
// known 169816
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112030 = c[0]; 
return ({ const Value t274931 = G.TALE_5721; ({ const Value t274932[] = {s2_112030}; invoke(t274931, NM(774), SITE(183343), t274932, uint32_t(1)); }); });
}
// function 171035
Value w20475(const Call& c) { (void)c;   const Value tape2_112375 = c.fn->held_()[0];  Value p2_112405 = c[0]; 
return ({ const Value t276024 = p2_112405; ({ const Value t276025[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_112375, Value(0.0)}; invoke(t276024, NM(158), SITE(184659), t276025, uint32_t(6)); }); });
}
// function 171070
Value w20481(const Call& c) { (void)c;     Value p_112429 = c[0]; 
return element(p_112429, 0.0);
}
// function 171326
Value w20509(const Call& c) { (void)c;     Value c2_112502 = c[0]; 
return ({ const Value t276264 = get(c2_112502, NM(254), SITE(184913)); ({ const Value t276265[] = {({ const Value t276266 = c2_112502; ({ const Value t276267[] = {add(get(get(get(get(c2_112502, NM(832), SITE(184914)), NM(54), SITE(184915)), NM(3350), SITE(184916)), NM(7), SITE(184917)), Value(0.52))}; invoke(t276266, NM(114), SITE(184918), t276267, uint32_t(1)); }); }), get(get(c2_112502, NM(570), SITE(184919)), NM(119), SITE(184920)), Value(function(w20510, "", 1, {c2_112502}, 2))}; invoke(t276264, NM(54), SITE(184921), t276265, uint32_t(3)); }); });
}
// S15 171356
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value t_112513 = c[0]; Value a2_112514 = c[1]; Value b_112515 = c[2]; 
return ({ const Value t276291[] = {Value(({ double t276292 = (num(t_112513) - num(a2_112514)); (t276292 / (num(b_112515) - num(a2_112514))); }))}; call(G.ease16_5770, undefined, t276291, uint32_t(1)); });
}
// function 172245
Value w20634(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112761 = c.fn->held_()[0];  Value p_112762 = c[0]; 
return ({ const Value t276923[] = {p_112762, get(c2_112761, NM(153), SITE(185320)), get(c2_112761, NM(78), SITE(185321))}; call(G.stove_5821, undefined, t276923, uint32_t(3)); });
}
// at 172648
Value w20723(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112996 = c.fn->held_()[0]; const Value t0_112997 = c.fn->held_()[1];  Value t_112998 = c[0]; 
return made(SHAPE(2860), {({ const Value t277511 = w_112996; ({ const Value t277512[] = {t_112998}; invoke(t277511, NM(54), SITE(185783), t277512, uint32_t(1)); }); }), made(SHAPE(2861), {TX(4224), ({ const Value t277513[] = {t_112998, add(t0_112997, Value(0.6)), add(t0_112997, Value(5.0))}; call(G.on4_5802, undefined, t277513, uint32_t(3)); })})});
}
// still 172710
Value w20771(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_7997;
}
// function 172762
Value w20785(const Call& c) { (void)c;   const Value d_113016 = c.fn->held_()[0];  Value q2_113024 = c[0]; 
return Value((num(q2_113024) * (0.2 + (0.8 * num(d_113016)))));
}
// function 173114
Value w20793(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113046 = c.fn->held_()[0]; Box* n3_113045 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_113048 = c[0]; 
(void)({ const Value t277629 = get(p_113048, NM(7), SITE(185895)); invoke(t277629, NM(35), SITE(185896), nullptr, uint32_t(0)); });
(void)({ const Value t277630 = get(p_113048, NM(7), SITE(185897)); invoke(t277630, NM(180), SITE(185898), nullptr, uint32_t(0)); });
(void)({ const Value t277631 = get(p_113048, NM(7), SITE(185899)); ({ const Value t277632[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_113046)))), Value(0.6), Value(1.0)}; invoke(t277631, NM(245), SITE(185900), t277632, uint32_t(4)); }); });
(void)({ const Value t277633 = get(p_113048, NM(7), SITE(185901)); invoke(t277633, NM(317), SITE(185902), nullptr, uint32_t(0)); });
(void)({ const Value t277634 = p_113048; ({ const Value t277635[] = {TX(16953), ({ Value t277636 = listed({TX(16954), TX(4126), TX(4413)}); element(t277636, n3_113045->v); }), G.INK12_5867, Value(0.01)}; invoke(t277634, NM(248), SITE(185903), t277635, uint32_t(4)); }); });
(void)({ const Value t277637 = p_113048; ({ const Value t277638[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t277639 = listed({TX(16955), TX(4415), TX(4108)}); element(t277639, n3_113045->v); }), G.INK12_5867, Value(0.01)}; invoke(t277637, NM(143), SITE(185904), t277638, uint32_t(6)); }); });
(void)({ const Value t277640 = p_113048; ({ const Value t277641[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t277642 = listed({TX(16956), TX(16957), TX(4741)}); element(t277642, n3_113045->v); }), Value(0.05)}; invoke(t277640, NM(196), SITE(185905), t277641, uint32_t(7)); }); });
(void)({ const Value t277643 = get(p_113048, NM(7), SITE(185906)); invoke(t277643, NM(40), SITE(185907), nullptr, uint32_t(0)); });
return undefined;
}
// function 173899
Value w20884(const Call& c) { (void)c;     Value c2_113288 = c[0]; 
return ({ const Value t278338 = c2_113288; ({ const Value t278339[] = {TX(4459), Value(function(w20885, "", 1, {c2_113288}, 2))}; invoke(t278338, NM(2395), SITE(186402), t278339, uint32_t(2)); }); });
}
// shadesOn 174320
Value w20965(const Call& c) { (void)c;     Value p_113464 = c[0]; Value t278844 = c[1]; if (t278844.undef()) t278844 = Value(1.0); Value s2_113465 = t278844; 
(void)({ const Value t278845 = p_113464; ({ const Value t278846[] = {Value(((-0.07) * num(s2_113465))), Value(0.0), Value((0.06 * num(s2_113465))), Value((0.034 * num(s2_113465))), TX(14586), Value(0.0), Value(0.01)}; invoke(t278845, NM(158), SITE(186772), t278846, uint32_t(7)); }); });
(void)({ const Value t278847 = p_113464; ({ const Value t278848[] = {Value((0.01 * num(s2_113465))), Value(0.0), Value((0.06 * num(s2_113465))), Value((0.034 * num(s2_113465))), TX(14586), Value(0.0), Value(0.01)}; invoke(t278847, NM(158), SITE(186773), t278848, uint32_t(7)); }); });
(void)({ const Value t278849 = p_113464; ({ const Value t278850[] = {listed({listed({Value(((-0.07) * num(s2_113465))), Value((0.03 * num(s2_113465)))}), listed({Value((0.07 * num(s2_113465))), Value((0.03 * num(s2_113465)))})}), TX(14586), Value((0.008 * num(s2_113465)))}; invoke(t278849, NM(204), SITE(186774), t278850, uint32_t(3)); }); });
return undefined;
}
// function 174572
Value w21000(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_113578 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_113581 = c[0]; 
(void)({ const Value t279245 = p_113581; ({ const Value t279246[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t279247 = listed({TX(4412), TX(1741), TX(4126), TX(4413), TX(1848)}); element(t279247, Jmod(num(n3_113578->v), 5.0)); }), G.INK14_5937, Value(0.06)}; invoke(t279245, NM(158), SITE(187015), t279246, uint32_t(7)); }); });
(void)({ const Value t279248 = p_113581; ({ const Value t279249[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t279250 = listed({TX(4414), TX(4415), TX(4108)}); element(t279250, Jmod(num(n3_113578->v), 3.0)); }), G.INK14_5937, Value(0.01)}; invoke(t279248, NM(143), SITE(187016), t279249, uint32_t(6)); }); });
(void)({ const Value t279251 = p_113581; ({ const Value t279252[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t279253 = listed({TX(6448), TX(17169), TX(4589)}); element(t279253, Jmod(num(n3_113578->v), 3.0)); }), Value(0.06)}; invoke(t279251, NM(196), SITE(187017), t279252, uint32_t(7)); }); });
if (equal(n3_113578->v, Value(4.0))) {
(void)({ const Value t279254 = p_113581; ({ const Value t279255[] = {Value(0.02), Value(0.54), Value(function(w21001, "", 1, {}, 2))}; invoke(t279254, NM(419), SITE(187018), t279255, uint32_t(3)); }); });
}
return undefined;
}
// function 174717
Value w21022(const Call& c) { (void)c;     Value q2_113677 = c[0]; 
return ({ const Value t279499 = ({ const Value t279497 = ({ Arr* t279494 = array(1); spread(t279494, ({ const Value t279495 = Value(toStr(q2_113677)); ({ const Value t279496[] = {regex(TX(4825), "g")}; invoke(t279495, NM(2452), SITE(187146), t279496, uint32_t(1)); }); })); Value{t279494}; }); ({ const Value t279498[] = {Value(function(w21023, "", 1, {}, 2))}; invoke(t279497, NM(16), SITE(187147), t279498, uint32_t(1)); }); }); ({ const Value t279500[] = {Value(function(w21024, "", 1, {}, 2))}; invoke(t279499, NM(53), SITE(187148), t279500, uint32_t(1)); }); });
}
// fell 174747
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value d_113717 = c[0]; 
return made(SHAPE(2879), {glue({(equal(get(d_113717, NM(164), SITE(187186)), TX(4650)) ? TX(17195) : ({ const Value t279567 = get(({ Value t279566 = G.DOOMED_127; element(t279566, get(d_113717, NM(164), SITE(187183))); }), NM(101), SITE(187184)); ({ const Value t279568[] = {regex(TX(17196), ""), TX(481)}; invoke(t279567, NM(1642), SITE(187185), t279568, uint32_t(2)); }); })), TX(17197)}), (equal(get(d_113717, NM(2182), SITE(187190)), TX(3141)) ? listed({({ Obj* t279569 = object(6); copyInto(t279569, d_113717); t279569->put(NM(430), TX(2335)); t279569->put(NM(1098), TX(3298)); t279569->put(NM(133), ({ const Value t279570 = get(d_113717, NM(133), SITE(187187)); !t279570.none() ? t279570 : Value(14.0); })); t279569->put(NM(529), Value(0.0)); t279569->put(NM(1065), Value(function(w21045, "play", 1, {d_113717}, 2))); Value{t279569}; })}) : (equal(get(d_113717, NM(2182), SITE(187189)), TX(3025)) ? listed({({ Obj* t279571 = object(6); copyInto(t279571, d_113717); t279571->put(NM(430), TX(2335)); t279571->put(NM(1098), TX(17198)); t279571->put(NM(133), Value(15.0)); t279571->put(NM(529), Value(0.0)); t279571->put(NM(1065), Value(function(w21046, "play", 1, {d_113717}, 2))); Value{t279571}; })}) : listed({({ Obj* t279572 = object(5); copyInto(t279572, d_113717); t279572->put(NM(430), (equal(get(d_113717, NM(2182), SITE(187188)), TX(2973)) ? TX(3123) : TX(2335))); t279572->put(NM(1098), TX(3601)); t279572->put(NM(133), Value(15.0)); t279572->put(NM(1065), Value(function(w21047, "play", 1, {d_113717}, 2))); Value{t279572}; })})))});
}
// onseat 174911
Value w21065(const Call& c) { (void)c;     Value p_113755 = c[0]; Value x_113756 = c[1]; Value y_113757 = c[2]; Value bottle2_113758 = c[3]; 
(void)({ const Value t279627 = p_113755; ({ const Value t279628[] = {Value((num(x_113756) - 0.9)), Value((num(y_113757) - 0.7)), Value(1.8), Value(1.4), TX(463), Value(0.0)}; invoke(t279627, NM(158), SITE(187228), t279628, uint32_t(6)); }); });
(void)({ const Value t279629 = p_113755; ({ const Value t279630[] = {x_113756, y_113757, Value(function(w21066, "", 1, {bottle2_113758}, 2))}; invoke(t279629, NM(419), SITE(187229), t279630, uint32_t(3)); }); });
return undefined;
}
// function 176339
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114002 = c[0]; 
const Value t280063 = c2_114002; needObject(t280063); Value P15_114003 = get(t280063, NM(832), SITE(187529)); Value G21_114004 = get(t280063, NM(468), SITE(187530)); Value r_114005 = get(get(G21_114004, NM(387), SITE(187531)), NM(158), SITE(187532)); Value a2_114006 = add(get(P15_114003, NM(485), SITE(187533)), Value(0.5)); double v_114007 = 1.5; Value w_114008 = ({ const Value t280064[] = {TX(3121), get(P15_114003, NM(485), SITE(187534))}; construct(G.Way2_5779, t280064, uint32_t(2)); }); double stop2_114009 = ((num(get(P15_114003, NM(327), SITE(187535))) - num(r_114005)) - 0.05);

double hit3_114011 = 0.0;
while (((hit3_114011 < 6.0) && less(f21157(Value(hit3_114011), a2_114006, v_114007), Value(stop2_114009), 0))) {
(void)(hit3_114011 = (hit3_114011 + 0.01));
}
(void)({ const Value t280075 = ({ const Value t280073 = ({ const Value t280071 = ({ const Value t280069 = ({ const Value t280067 = ({ const Value t280065 = w_114008; ({ const Value t280066[] = {Value(1.0)}; invoke(t280065, NM(838), SITE(187536), t280066, uint32_t(1)); }); }); ({ const Value t280068[] = {TX(1286), Value(0.9)}; invoke(t280067, NM(1093), SITE(187537), t280068, uint32_t(2)); }); }); ({ const Value t280070[] = {Value(Jmin((stop2_114009 - 0.5), (num(get(P15_114003, NM(327), SITE(187538))) - 0.9))), Value(1.9), made(SHAPE(269), {Value(1.0)})}; invoke(t280069, NM(1089), SITE(187539), t280070, uint32_t(3)); }); }); ({ const Value t280072[] = {TX(216), Value(1.0)}; invoke(t280071, NM(1093), SITE(187540), t280072, uint32_t(2)); }); }); ({ const Value t280074[] = {get(P15_114003, NM(485), SITE(187541)), Value(1.0)}; invoke(t280073, NM(1089), SITE(187542), t280074, uint32_t(2)); }); }); invoke(t280075, NM(76), SITE(187543), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114008, NM(153), SITE(187544)), listed({listed({Value(0.5), TX(3121), TX(17233)})}), listed({listed({Value(0.0), TX(4647), Value(0.0), Value(0.4), Value(hit3_114011)}), listed({Value(hit3_114011), TX(4687), Value(0.0), Value(1.0)})}), Value(function(w21158, "at", 1, {Value(stop2_114009), P15_114003, w_114008, r_114005, G21_114004, a2_114006, c2_114002, Value(v_114007)}, 0))});
}
// function 176375
Value w21171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114043 = c.fn->held_()[0]; const Value a2_114039 = c.fn->held_()[1]; const Value P15_114038 = c.fn->held_()[2];  Value p_114044 = c[0]; 
Value u_114045 = ({ const Value t280151[] = {t_114043, Value(0.6), Value(4.8)}; call(G.S23_6023, undefined, t280151, uint32_t(3)); }); Value x_114046 = ({ const Value t280152[] = {add(a2_114039, Value(0.3)), Value((num(get(P15_114038, NM(204), SITE(187617))) - 1.3)), u_114045}; call(G.mix28_6020, undefined, t280152, uint32_t(3)); });
{ double n3_114047 = 0.0;
for (; (n3_114047 < 9.0); (n3_114047 = (n3_114047 + 1.0))) {
(void)({ const Value t280154 = p_114044; ({ const Value t280155[] = {Value((num(add(x_114046, Value((Jmod(n3_114047, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_114047 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_114047) & i32(1.0))) ? TX(4149) : TX(17237)), Value(0.0)}; invoke(t280154, NM(143), SITE(187618), t280155, uint32_t(5)); }); });
} }
return undefined;
}
// function 176528
Value w21212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114176 = c[0]; 
const Value t280525 = c2_114176; needObject(t280525); Value P15_114177 = get(t280525, NM(832), SITE(187905)); Value x_114178 = add(get(get(get(P15_114177, NM(54), SITE(187906)), NM(831), SITE(187907)), NM(7), SITE(187908)), Value(0.5)); Value w_114179 = ({ const Value t280526[] = {TX(3123), get(P15_114177, NM(485), SITE(187909)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280526, uint32_t(3)); });
(void)({ const Value t280529 = ({ const Value t280527 = w_114179; ({ const Value t280528[] = {add(x_114178, Value(0.4)), Value(1.15), made(SHAPE(169), {TX(3327)})}; invoke(t280527, NM(1089), SITE(187910), t280528, uint32_t(3)); }); }); ({ const Value t280530[] = {Value((-1.0))}; invoke(t280529, NM(838), SITE(187911), t280530, uint32_t(1)); }); });
Value t0_114180 = get(w_114179, NM(153), SITE(187912)); Value SHUT2_114181 = add(t0_114180, Value(1.9));
(void)({ const Value t280537 = ({ const Value t280535 = ({ const Value t280533 = ({ const Value t280531 = w_114179; ({ const Value t280532[] = {TX(1138), Value(2.6)}; invoke(t280531, NM(1093), SITE(187913), t280532, uint32_t(2)); }); }); ({ const Value t280534[] = {TX(1037), Value(1.4)}; invoke(t280533, NM(1093), SITE(187914), t280534, uint32_t(2)); }); }); ({ const Value t280536[] = {get(P15_114177, NM(485), SITE(187915)), Value(1.15)}; invoke(t280535, NM(1089), SITE(187916), t280536, uint32_t(2)); }); }); invoke(t280537, NM(76), SITE(187917), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114179, NM(153), SITE(187918)), Value(array()), listed({listed({SHUT2_114181, TX(183), Value(0.0), Value(0.2)})}), Value(function(w21213, "at", 1, {w_114179, SHUT2_114181, t0_114180, x_114178}, 2))});
}
// at 176533
Value w21213(const Call& c) { (void)c;   const Value w_114179 = c.fn->held_()[0]; const Value SHUT2_114181 = c.fn->held_()[1]; const Value t0_114180 = c.fn->held_()[2]; const Value x_114178 = c.fn->held_()[3];  Value t_114182 = c[0]; 
Value m3_114183 = ({ const Value t280538 = w_114179; ({ const Value t280539[] = {t_114182}; invoke(t280538, NM(54), SITE(187919), t280539, uint32_t(1)); }); }); bool shut3_114184 = less(t_114182, SHUT2_114181, 3);
if ((equal(get(m3_114183, NM(144), SITE(187920)), TX(1138)) && less(t_114182, add(t0_114180, Value(1.0)), 0))) {
(void)({ const Value t280540 = TX(3327); set(m3_114183, NM(58), t280540, SITE(187921)); t280540; });
}
return made(SHAPE(2913), {m3_114183, Value(shut3_114184), listed({Value(function(w21214, "", 1, {x_114178, t_114182, t0_114180, Value(shut3_114184)}, 2))})});
}
// some2 177087
static Sleeper g21301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_114356 = c.fn->held_()[0]; const Value c2_114347 = c.fn->held_()[1]; const Value get_114350 = c.fn->held_()[2]; const Value put7_114357 = c.fn->held_()[3]; Box* miss_114358 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_114375 = undefined;
for (; truthy(({ const Value t281083 = (k_114375 = ({ const Value t281082 = l_114356; invoke(t281082, NM(272), SITE(188400), nullptr, uint32_t(0)); })); !truthy(t281083) ? t281083 : Value(equal(get(self, NM(2137), SITE(188401)), c2_114347)); })); ) {
{ bool t281086 = false; Value t281085; try {
Value b_114376 = (co_await Wait{({ const Value t281087[] = {glue({get(self, NM(4286), SITE(188402)), k_114375, TX(14434)}), TX(17273)}; call(get_114350, undefined, t281087, uint32_t(2)); })});
(void)({ const Value t281088[] = {k_114375, (co_await Wait{f21294(b_114376, c2_114347)})}; call(put7_114357, undefined, t281088, uint32_t(2)); });
}
 catch (Thrown& t281084) { t281086 = true; t281085 = t281084.v; } if (t281086) { Value e_114377 = t281085;
(void)({ const Value t281089 = get(self, NM(2214), SITE(188403)); ({ const Value t281090[] = {k_114375}; invoke(t281089, NM(537), SITE(188404), t281090, uint32_t(1)); }); });
(miss_114358->v = Value((num(miss_114358->v) + 1.0)));
(void)({ const Value t281091 = global(NM(2462), SITE(188405)); ({ const Value t281092[] = {TX(17274), k_114375, e_114377}; invoke(t281091, NM(32), SITE(188406), t281092, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w21301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// act 177409
Value w21335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114489 = c[0]; Value t281518 = c[1]; if (t281518.undef()) t281518 = Value(object()); Value o_114490 = t281518; 
if (((equal(id_114489, TX(143)) && equal(get(self, NM(430), SITE(188820)), TX(3121))) && !truthy(({ const Value t281519 = Value(toStr(get(get(self, NM(763), SITE(188821)), NM(1185), SITE(188822)))); ({ const Value t281520[] = {TX(4732)}; invoke(t281519, NM(380), SITE(188823), t281520, uint32_t(1)); }); })))) {
(void)({ Value t281524 = get(self, NM(2795), SITE(188830)); ({ const Value t281523 = made(SHAPE(2927), {get(get(self, NM(763), SITE(188824)), NM(141), SITE(188825)), ({ const Value t281521 = get(get(self, NM(763), SITE(188826)), NM(1185), SITE(188827)); truthy(t281521) ? t281521 : Value(0.0); }), ({ const Value t281522 = get(get(self, NM(763), SITE(188828)), NM(1454), SITE(188829)); truthy(t281522) ? t281522 : Value(0.0); })}); set(t281524, NM(520), t281523, SITE(188831)); t281523; }); });
}
Value go4_114491 = Value(function(w21336, "go4", 0, {o_114490, self}, 2));
if ((!truthy(get(self, NM(2540), SITE(188832))) || !truthy(get(self, NM(430), SITE(188833))))) {
{
(void)call(go4_114491, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_114492 = f6462(id_114489, ({ Obj* t281525 = object(7); t281525->put(NM(468), get(self, NM(468), SITE(188834))); t281525->put(NM(731), ({ const Value t281526[] = {get(self, NM(430), SITE(188835))}; call(G.HOST_6069, undefined, t281526, uint32_t(1)); })); t281525->put(NM(430), get(self, NM(430), SITE(188836))); t281525->put(NM(1469), ({ const Value t281527[] = {get(self, NM(430), SITE(188837))}; call(G.VOICE3_6070, undefined, t281527, uint32_t(1)); })); t281525->put(NM(763), get(self, NM(763), SITE(188838))); t281525->put(NM(1185), ({ const Value t281528 = get(get(self, NM(763), SITE(188839)), NM(1185), SITE(188840)); truthy(t281528) ? t281528 : Value(0.0); })); copyInto(t281525, o_114490); Value{t281525}; })); Value week2_114493 = ({ const Value t281529 = get(get(self, NM(763), SITE(188841)), NM(1454), SITE(188842)); truthy(t281529) ? t281529 : Value(0.0); }); bool again4_114494 = equal(({ Value t281532 = ({ const Value t281531 = get(self, NM(2795), SITE(188845)); Value t281530 = get(t281531, NM(1867), SITE(188843)); if (!truthy(t281530)) { t281530 = Value(object()); set(t281531, NM(1867), t281530, SITE(188844)); } t281530; }); element(t281532, add(get(self, NM(430), SITE(188846)), id_114489)); }), week2_114493); bool short2_114495 = (!truthy(get(a2_114492, NM(34), SITE(188847))) && (again4_114494 || equal(get(self, NM(2540), SITE(188848)), Value(1.0))));
(void)({ Value t281534 = get(get(self, NM(2795), SITE(188849)), NM(1867), SITE(188850)); ({ const Value t281533 = week2_114493; put(t281534, add(get(self, NM(430), SITE(188851)), id_114489), t281533); t281533; }); });
(void)({ const Value t281535 = self; invoke(t281535, NM(35), SITE(188852), nullptr, uint32_t(0)); });
(void)({ const Value t281536 = null; set(self, NM(2306), t281536, SITE(188853)); t281536; });
(void)({ const Value t281537 = null; set(self, NM(2198), t281537, SITE(188854)); t281537; });
(void)({ const Value t281538 = self; invoke(t281538, NM(694), SITE(188855), nullptr, uint32_t(0)); });
Value lines7_114496 = ({ const Value t281541 = ({ const Value t281539 = get(a2_114492, NM(276), SITE(188856)); ({ const Value t281540[] = {Value(function(w21337, "", 1, {self}, 2))}; invoke(t281539, NM(16), SITE(188857), t281540, uint32_t(1)); }); }); ({ const Value t281542[] = {Value(function(w21338, "", 1, {}, 2))}; invoke(t281541, NM(53), SITE(188858), t281542, uint32_t(1)); }); });
if ((equal(id_114489, TX(2982)) && equal(get(self, NM(430), SITE(188859)), TX(3123)))) {
(void)({ const Value t281543 = lines7_114496; ({ const Value t281544[] = {listed({Value(12.0), TX(1303), TX(17275)})}; invoke(t281543, NM(2), SITE(188860), t281544, uint32_t(1)); }); });
}
if (truthy(get(o_114490, NM(1508), SITE(188861)))) {
{
Value own9_114501 = ({ const Value t281545 = lines7_114496; ({ const Value t281546[] = {Value(function(w21339, "", 1, {self}, 2))}; invoke(t281545, NM(53), SITE(188862), t281546, uint32_t(1)); }); });
(void)({ const double t281547 = 0.0; set(lines7_114496, NM(55), Value(t281547), SITE(188863)); t281547; });
(void)({ const Value t281548 = lines7_114496; ({ Arr* t281549 = array(1); spread(t281549, own9_114501); const Value t281549r = invoke(t281548, NM(2), SITE(188864), t281549->a, uint32_t(t281549->n)); keep(t281549); t281549r; }); });
}
}
(void)({ const Value t281552 = ({ Obj* t281550 = object(9); copyInto(t281550, a2_114492); t281550->put(NM(1508), get(o_114490, NM(1508), SITE(188865))); t281550->put(NM(131), (short2_114495 ? element(get(a2_114492, NM(128), SITE(188866)), 0.0) : Value(0.0))); t281550->put(NM(543), (short2_114495 ? element(get(a2_114492, NM(128), SITE(188867)), 1.0) : get(a2_114492, NM(59), SITE(188868)))); t281550->put(NM(276), lines7_114496); t281550->put(NM(578), Value(0.0)); t281550->put(NM(1089), go4_114491); t281550->put(NM(12), ({ const bool t281551 = equal(get(self, NM(430), SITE(188869)), TX(3121)); !t281551 ? Value(t281551) : get(o_114490, NM(12), SITE(188870)); })); t281550->put(NM(143), o_114490); Value{t281550}; }); set(self, NM(362), t281552, SITE(188871)); t281552; });
(void)({ Value t281554 = get(self, NM(362), SITE(188874)); ({ const Value t281553 = get(get(self, NM(362), SITE(188872)), NM(131), SITE(188873)); set(t281554, NM(578), t281553, SITE(188875)); t281553; }); });
if (truthy(({ const Value t281555 = get(a2_114492, NM(348), SITE(188876)); !truthy(t281555) ? t281555 : get(self, NM(483), SITE(188877)); }))) {
(void)({ const Value t281556 = global(NM(51), SITE(188878)); ({ const Value t281557[] = {get(self, NM(1455), SITE(188879)), ({ const Value t281558 = self; ({ const Value t281559[] = {get(self, NM(348), SITE(188880))}; invoke(t281558, NM(298), SITE(188881), t281559, uint32_t(1)); }); }), made(SHAPE(355), {Value(true)})}; invoke(t281556, NM(470), SITE(188882), t281557, uint32_t(3)); }); });
}
return get(self, NM(362), SITE(188883));
}
// function 177426
Value w21337(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t281566 = listOf(c[0]); Value t_114497 = element(t281566, 0.0); Value w_114498 = element(t281566, 1.0); Value when2_114499 = element(t281566, 2.0); 
return listed({t_114497, w_114498, (truthy(element(G.BY_6017, when2_114499)) ? when2_114499 : ({ Value t281569 = ({ const Value t281568 = get(self, NM(2795), SITE(188889)); Value t281567 = get(t281568, NM(2198), SITE(188887)); if (!truthy(t281567)) { t281567 = Value(object()); set(t281568, NM(2198), t281567, SITE(188888)); } t281567; }); f6470(t281569, w_114498, when2_114499, get(get(self, NM(188), SITE(188890)), NM(146), SITE(188891)), undefined); }))});
}
// function 177682
Value w21385(const Call& c) { (void)c;     Value q3_114612 = c[0]; 
return Value(equal(get(q3_114612, NM(50), SITE(189448)), TX(17295)));
}
// function 177949
Value w21429(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114774 = c.fn->held_()[0];  Value p2_114795 = c[0]; 
return ({ const Value t282637[] = {p2_114795, get(s2_114774, NM(4281), SITE(189966))}; call(G.drawing_5767, undefined, t282637, uint32_t(2)); });
}
// function 179193
Value w21632(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115338 = c.fn->held_()[0]; const Value y_115374 = c.fn->held_()[1];  Value __115375 = c[0]; Value i_115376 = c[1]; 
return listed({({ const Value t284060[] = {element(b_115338, 0.0), element(b_115338, 1.0), Value((num(i_115376) / 23.0))}; call(G.mix34_6136, undefined, t284060, uint32_t(3)); }), add(y_115374, Value((0.05 * std::sin(num(add(Value((num(i_115376) * 1.3)), y_115374))))))});
}
// function 179404
Value w21671(const Call& c) { Globals& G = *now_; (void)c;   const double H6_115520 = num(c.fn->held_()[0]);  Value p2_115541 = c[0]; 
(void)({ const Value t284414 = p2_115541; ({ const Value t284415[] = {Value((H6_115520 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17513), G.INK17_6134, Value(0.0), Value(0.02)}; invoke(t284414, NM(158), SITE(191215), t284415, uint32_t(8)); }); });
(void)({ const Value t284416 = p2_115541; ({ const Value t284417[] = {listed({listed({Value((H6_115520 + 1.05)), Value(1.5)}), listed({Value((H6_115520 + 1.05)), Value(2.22)})}), TX(17514), Value(0.045)}; invoke(t284416, NM(204), SITE(191216), t284417, uint32_t(3)); }); });
(void)({ const Value t284418 = p2_115541; ({ const Value t284419[] = {glue({TX(264), Value((H6_115520 + 0.46)), TX(17515), Value((H6_115520 + 0.47)), TX(17516), Value((H6_115520 + 0.68)), TX(17517), Value((H6_115520 + 0.89)), TX(17516), Value((H6_115520 + 0.9)), TX(17518)}), TX(17519), Value(0.0)}; invoke(t284418, NM(248), SITE(191217), t284419, uint32_t(3)); }); });
(void)({ const Value t284420 = p2_115541; ({ const Value t284421[] = {Value((H6_115520 + 0.68)), Value(1.89), Value(0.1), TX(17519), Value(0.0)}; invoke(t284420, NM(143), SITE(191218), t284421, uint32_t(5)); }); });
return undefined;
}
// function 180666
Value w21825(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t286210 = null; set(self, NM(119), t286210, SITE(192695)); t286210; });
(void)({ const bool t286211 = true; set(self, NM(1354), Value(t286211), SITE(192696)); t286211; });
return undefined;
}
// function 180988
Value w21875(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_116371 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_116372 = c[0]; 
return ({ const Value t286752 = self; ({ const Value t286753[] = {p6_116372, i_116371->v}; invoke(t286752, NM(998), SITE(193128), t286753, uint32_t(2)); }); });
}
// function 181127
Value w21886(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_116401 = c.fn->held_()[0]; const double f3_116405 = num(c.fn->held_()[1]); const double g_116406 = num(c.fn->held_()[2]); const Value y02_116402 = c.fn->held_()[3]; const Value w_116403 = c.fn->held_()[4]; const Value h4_116404 = c.fn->held_()[5];  Value p2_116408 = c[0]; 
(void)({ const Value t286842 = p2_116408; ({ const Value t286843[] = {Value((((num(a2_116401) - f3_116405) - g_116406) + 0.006)), Value((((num(y02_116402) - f3_116405) - g_116406) - 0.008)), add(w_116403, Value((2.0 * (f3_116405 + g_116406)))), add(h4_116404, Value((2.0 * (f3_116405 + g_116406)))), TX(17786), Value(0.0)}; invoke(t286842, NM(158), SITE(193204), t286843, uint32_t(6)); }); });
(void)({ const Value t286844 = p2_116408; ({ const Value t286845[] = {Value(((num(a2_116401) - f3_116405) - g_116406)), Value((num(y02_116402) - f3_116405)), add(w_116403, Value((2.0 * (f3_116405 + g_116406)))), add(add(h4_116404, Value((2.0 * f3_116405))), Value(g_116406)), TX(17605), G.INK20_6241, Value(0.0), Value(0.002)}; invoke(t286844, NM(158), SITE(193205), t286845, uint32_t(8)); }); });
(void)({ const Value t286846 = p2_116408; ({ const Value t286847[] = {Value((num(a2_116401) - g_116406)), Value((num(y02_116402) - g_116406)), add(w_116403, Value((2.0 * g_116406))), add(h4_116404, Value((2.0 * g_116406))), TX(17606), G.INK20_6241, Value(0.0), Value(0.002)}; invoke(t286846, NM(158), SITE(193206), t286847, uint32_t(8)); }); });
(void)({ const Value t286848 = p2_116408; ({ const Value t286849[] = {Value((num(a2_116401) - g_116406)), add(add(y02_116402, h4_116404), Value((g_116406 * 0.6))), add(w_116403, Value((2.0 * g_116406))), Value((g_116406 * 0.4)), TX(17609), Value(0.0)}; invoke(t286848, NM(158), SITE(193207), t286849, uint32_t(6)); }); });
(void)({ const Value t286850 = p2_116408; ({ const Value t286851[] = {add(add(a2_116401, w_116403), Value((g_116406 * 0.25))), add(y02_116402, Value((num(h4_116404) * 0.46))), Value((g_116406 * 0.5)), Value(0.03), TX(17543), G.INK20_6241, Value(0.0), Value(0.0014)}; invoke(t286850, NM(158), SITE(193208), t286851, uint32_t(8)); }); });
(void)({ const Value t286852 = p2_116408; ({ const Value t286853[] = {add(add(a2_116401, w_116403), Value((g_116406 * 0.3))), Value((num(add(y02_116402, Value((num(h4_116404) * 0.46)))) - 0.045)), Value((g_116406 * 0.36)), Value(0.055), TX(516), G.INK20_6241, Value(0.003), Value(0.0014)}; invoke(t286852, NM(158), SITE(193209), t286853, uint32_t(8)); }); });
(void)({ const Value t286854 = p2_116408; ({ const Value t286855[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17749), Value(0.0)}; invoke(t286854, NM(158), SITE(193210), t286855, uint32_t(6)); }); });
(void)({ const Value t286856 = self; ({ const Value t286857[] = {p2_116408}; invoke(t286856, NM(1823), SITE(193211), t286857, uint32_t(1)); }); });
(void)({ const Value t286858 = self; ({ const Value t286859[] = {p2_116408}; invoke(t286858, NM(4328), SITE(193212), t286859, uint32_t(1)); }); });
(void)({ const Value t286860 = p2_116408; ({ const Value t286861[] = {element(G.NAIL_6250, 0.0), element(G.NAIL_6250, 1.0), Value(0.005), TX(7369), G.INK20_6241, Value(0.0014)}; invoke(t286860, NM(143), SITE(193213), t286861, uint32_t(6)); }); });
(void)({ const Value t286862 = p2_116408; ({ const Value t286863[] = {Value((((num(a2_116401) - f3_116405) - g_116406) - 0.012)), Value((((num(y02_116402) - f3_116405) - g_116406) - 0.006)), add(add(w_116403, Value((2.0 * (f3_116405 + g_116406)))), Value(0.024)), Value(0.02), TX(17608), G.INK20_6241, Value(0.002), Value(0.0018)}; invoke(t286862, NM(158), SITE(193214), t286863, uint32_t(8)); }); });
(void)({ const Value t286864 = p2_116408; ({ const Value t286865[] = {Value(0.66), Value(0.0), Value(function(w21887, "", 1, {}, 2))}; invoke(t286864, NM(419), SITE(193215), t286865, uint32_t(3)); }); });
return undefined;
}
// outside 181229
Value w21900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116477 = c[0]; 
const Value t287030 = self; needObject(t287030); Value k_116478 = get(t287030, NM(164), SITE(193289)); Value g_116479 = get(t287030, NM(266), SITE(193290)); Value t_116480 = get(t287030, NM(153), SITE(193291)); Value P15_116481 = get(t287030, NM(832), SITE(193292)); const Value t287031 = listOf(G.PANE3_6246); Value a2_116482 = element(t287031, 0.0); Value y02_116483 = element(t287031, 1.0); Value pw_116484 = element(t287031, 2.0); Value ph_116485 = element(t287031, 3.0); double X_116486 = Jround((num(a2_116482) * num(k_116478))); double Y_116487 = Jround(({ Value t287032 = get(self, NM(257), SITE(193293)); (num(t287032) - (num(add(y02_116483, ph_116485)) * num(k_116478))); })); Value w_116488 = get(get(self, NM(305), SITE(193294)), NM(29), SITE(193295)); Value h4_116489 = get(get(self, NM(305), SITE(193296)), NM(42), SITE(193297)); Value fall3_116490 = (truthy(({ const Value t287034 = get(self, NM(562), SITE(193298)); truthy(t287034) ? t287034 : Value(!truthy(get(self, NM(1094), SITE(193299)))); })) ? Value(1.0) : ({ const Value t287033[] = {t_116480, Value(1.6), Value(7.6)}; call(G.st5_6220, undefined, t287033, uint32_t(3)); })); double X02_116491 = (X_116486 + (num(w_116488) / 2.0)); double Y02_116492 = ({ Value t287035 = add(Value(Y_116487), h4_116489); (num(t287035) - (G.DOWN3_6248 * num(g_116479))); }); Value live3_116493 = get(self, NM(1094), SITE(193300));
(void)({ const Value t287036 = x_116477; invoke(t287036, NM(35), SITE(193301), nullptr, uint32_t(0)); });
(void)({ const Value t287037 = x_116477; invoke(t287037, NM(180), SITE(193302), nullptr, uint32_t(0)); });
(void)({ const Value t287038 = x_116477; ({ const Value t287039[] = {Value(X_116486), Value(Y_116487), w_116488, h4_116489}; invoke(t287038, NM(245), SITE(193303), t287039, uint32_t(4)); }); });
(void)({ const Value t287040 = x_116477; invoke(t287040, NM(317), SITE(193304), nullptr, uint32_t(0)); });
(void)({ const Value t287041 = x_116477; ({ const Value t287042[] = {get(self, NM(305), SITE(193305)), Value(X_116486), Value(Y_116487)}; invoke(t287041, NM(47), SITE(193306), t287042, uint32_t(3)); }); });
(void)({ const Value t287043 = fall3_116490; set(x_116477, NM(30), t287043, SITE(193307)); t287043; });
(void)({ const Value t287044 = x_116477; ({ const Value t287045[] = {get(self, NM(273), SITE(193308)), Value(X_116486), Value(Y_116487)}; invoke(t287044, NM(47), SITE(193309), t287045, uint32_t(3)); }); });
(void)({ const double t287046 = 1.0; set(x_116477, NM(30), Value(t287046), SITE(193310)); t287046; });
double n3_116494 = 6.0; double W9_116495 = (std::ceil((num(w_116488) / n3_116494)) + 3.0); double H6_116496 = (std::ceil((num(h4_116489) / n3_116494)) + 3.0); Value m3_116497 = ({ const Value t287048 = self; Value t287047 = get(t287048, NM(224), SITE(193311)); if (!truthy(t287047)) { t287047 = ({ const Value t287049 = global(NM(5), SITE(193313)); ({ const Value t287050[] = {TX(19)}; invoke(t287049, NM(41), SITE(193314), t287050, uint32_t(1)); }); }); set(t287048, NM(224), t287047, SITE(193312)); } t287047; });
if ((!equal(get(m3_116497, NM(29), SITE(193315)), Value(W9_116495)) || !equal(get(m3_116497, NM(42), SITE(193316)), Value(H6_116496)))) {
{
(void)({ const double t287051 = W9_116495; set(m3_116497, NM(29), Value(t287051), SITE(193317)); t287051; });
(void)({ const double t287052 = H6_116496; set(m3_116497, NM(42), Value(t287052), SITE(193318)); t287052; });
}
}
Value y_116498 = ({ const Value t287053 = m3_116497; ({ const Value t287054[] = {TX(20)}; invoke(t287053, NM(43), SITE(193319), t287054, uint32_t(1)); }); }); Value e_116499 = (truthy(live3_116493) ? ({ const Value t287055[] = {t_116480, Value(0.2), Value(5.0)}; call(G.st5_6220, undefined, t287055, uint32_t(3)); }) : Value(1.0)); Value on13_116500 = (truthy(live3_116493) ? ({ const Value t287056[] = {t_116480, Value(2.2), Value(2.9)}; call(G.st5_6220, undefined, t287056, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t287057 = TX(110); set(y_116498, NM(238), t287057, SITE(193320)); t287057; });
(void)({ const Value t287060 = glue({TX(1892), ({ const Value t287058 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t287059[] = {Value(function(w21901, "", 1, {e_116499}, 2))}; invoke(t287058, NM(16), SITE(193321), t287059, uint32_t(1)); }); }), TX(22)}); set(y_116498, NM(27), t287060, SITE(193322)); t287060; });
(void)({ const Value t287061 = y_116498; ({ const Value t287062[] = {Value(0.0), Value(0.0), Value(W9_116495), Value(H6_116496)}; invoke(t287061, NM(46), SITE(193323), t287062, uint32_t(4)); }); });
(void)({ const Value t287063 = TX(642); set(y_116498, NM(238), t287063, SITE(193324)); t287063; });

for (Walk t287064(({ const Value t287066 = get(G.PLACES8_6185, NM(3145), SITE(193325)); ({ const Value t287067[] = {Value(object())}; invoke(t287066, NM(288), SITE(193326), t287067, uint32_t(1)); }); })); t287064.next();) { const Value t287065 = listOf(t287064.now()); Value u_116512 = element(t287065, 0.0); Value v_116513 = element(t287065, 1.0); Value rx_116514 = element(t287065, 2.0); Value ry_116515 = element(t287065, 3.0); Value col_116516 = element(t287065, 4.0); Value al_116517 = element(t287065, 5.0);
(void)f21902(u_116512, v_116513, rx_116514, ry_116515, col_116516, ((num(al_116517) * num(on13_116500)) * 0.9), y_116498, X02_116491, g_116479, X_116486, n3_116494, Y02_116492, Y_116487);
}
Value fire4_116502 = (truthy(({ const Value t287072 = live3_116493; !truthy(t287072) ? t287072 : Value(!looseEqual(get(P15_116481, NM(1282), SITE(193329)), null)); })) ? ({ const Value t287070 = ({ const Value t287068 = G.FIRE_6259; ({ const Value t287069[] = {Value(function(w21903, "", 1, {t_116480, P15_116481}, 2))}; invoke(t287068, NM(16), SITE(193327), t287069, uint32_t(1)); }); }); ({ const Value t287071[] = {Value(function(w21904, "", 1, {}, 2))}; invoke(t287070, NM(53), SITE(193328), t287071, uint32_t(1)); }); }) : Value(array()));
for (Walk t287073(fire4_116502); t287073.next();) { const Value t287074 = listOf(t287073.now()); Value u_116520 = element(t287074, 0.0); const Value t287075 = listOf(element(t287074, 1.0)); Value fx2_116521 = element(t287075, 1.0); Value fy2_116522 = element(t287075, 2.0); Value r_116523 = element(t287075, 3.0); Value col_116524 = element(t287075, 4.0);
{
double q2_116525 = ({ Value t287078 = ({ const Value t287076[] = {u_116520, Value(0.0), Value(0.14)}; call(G.st5_6220, undefined, t287076, uint32_t(3)); }); (num(t287078) * (1.0 - num(({ const Value t287077[] = {u_116520, Value(0.3), Value(2.1)}; call(G.st5_6220, undefined, t287077, uint32_t(3)); })))); });
(void)({ double t287079 = (3.4 * num(r_116523)); f21902(fx2_116521, fy2_116522, Value(t287079), Value((3.0 * num(r_116523))), col_116524, (0.4 * q2_116525), y_116498, X02_116491, g_116479, X_116486, n3_116494, Y02_116492, Y_116487); });
(void)f21902(fx2_116521, Value(0.0), Value((4.0 * num(r_116523))), Value(0.9), col_116524, (0.3 * q2_116525), y_116498, X02_116491, g_116479, X_116486, n3_116494, Y02_116492, Y_116487);
}
}
(void)({ const Value t287080 = TX(2010); set(x_116477, NM(238), t287080, SITE(193330)); t287080; });
(void)({ const Value t287081 = x_116477; ({ const Value t287082[] = {m3_116497, Value(0.0), Value(0.0), Value(W9_116495), Value(H6_116496), Value((X_116486 - n3_116494)), Value((Y_116487 - n3_116494)), Value((W9_116495 * n3_116494)), Value((H6_116496 * n3_116494))}; invoke(t287081, NM(47), SITE(193331), t287082, uint32_t(9)); }); });
(void)({ const Value t287083 = TX(110); set(x_116477, NM(238), t287083, SITE(193332)); t287083; });
Value p_116503 = ({ const Value t287084[] = {x_116477, g_116479}; construct(G.Pen7_6239, t287084, uint32_t(2)); });
(void)({ const Value t287085 = p_116503; ({ const Value t287086[] = {Value(X02_116491), Value(Y02_116492), Value(function(w21905, "", 1, {on13_116500}, 2))}; invoke(t287085, NM(54), SITE(193333), t287086, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_116502, SITE(193334)))) {
{
Value c2_116528 = ({ const Value t287088 = self; Value t287087 = get(t287088, NM(3597), SITE(193335)); if (!truthy(t287087)) { t287087 = ({ const Value t287089 = global(NM(5), SITE(193337)); ({ const Value t287090[] = {TX(19)}; invoke(t287089, NM(41), SITE(193338), t287090, uint32_t(1)); }); }); set(t287088, NM(3597), t287087, SITE(193336)); } t287087; });
if ((!equal(get(c2_116528, NM(29), SITE(193339)), w_116488) || !equal(get(c2_116528, NM(42), SITE(193340)), h4_116489))) {
{
(void)({ const Value t287091 = w_116488; set(c2_116528, NM(29), t287091, SITE(193341)); t287091; });
(void)({ const Value t287092 = h4_116489; set(c2_116528, NM(42), t287092, SITE(193342)); t287092; });
}
}
Value y2_116529 = ({ const Value t287093 = c2_116528; ({ const Value t287094[] = {TX(20)}; invoke(t287093, NM(43), SITE(193343), t287094, uint32_t(1)); }); });
(void)({ const Value t287095 = y2_116529; ({ const Value t287096[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t287095, NM(577), SITE(193344), t287096, uint32_t(6)); }); });
(void)({ const Value t287097 = TX(110); set(y2_116529, NM(238), t287097, SITE(193345)); t287097; });
(void)({ const Value t287098 = y2_116529; ({ const Value t287099[] = {Value(0.0), Value(0.0), w_116488, h4_116489}; invoke(t287098, NM(1880), SITE(193346), t287099, uint32_t(4)); }); });
(void)({ const Value t287101 = ({ const Value t287100[] = {y2_116529, g_116479}; construct(G.Pen7_6239, t287100, uint32_t(2)); }); ({ const Value t287102[] = {Value((num(w_116488) / 2.0)), Value((num(h4_116489) - (G.DOWN3_6248 * num(g_116479)))), Value(function(w21907, "", 1, {fire4_116502, self}, 2))}; invoke(t287101, NM(54), SITE(193347), t287102, uint32_t(3)); }); });
(void)({ const Value t287103 = y2_116529; ({ const Value t287104[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t287103, NM(577), SITE(193348), t287104, uint32_t(6)); }); });
(void)({ const Value t287105 = TX(2523); set(y2_116529, NM(238), t287105, SITE(193349)); t287105; });
(void)({ const Value t287106 = y2_116529; ({ const Value t287107[] = {get(self, NM(387), SITE(193350)), Value(0.0), Value(0.0)}; invoke(t287106, NM(47), SITE(193351), t287107, uint32_t(3)); }); });
(void)({ const Value t287108 = x_116477; ({ const Value t287109[] = {c2_116528, Value(X_116486), Value(Y_116487)}; invoke(t287108, NM(47), SITE(193352), t287109, uint32_t(3)); }); });
}
}
if (truthy(live3_116493)) {
{
double many4_116533 = 74.0; double come_116534 = ({ Value t287112 = ({ const Value t287110[] = {t_116480, Value(1.1), Value(3.6)}; call(G.st5_6220, undefined, t287110, uint32_t(3)); }); (num(t287112) * (1.0 - num(({ const Value t287111[] = {t_116480, Value((num(get(P15_116481, NM(76), SITE(193353))) - 2.2)), Value((num(get(P15_116481, NM(76), SITE(193354))) - 0.2))}; call(G.st5_6220, undefined, t287111, uint32_t(3)); })))); });
(void)({ const Value t287113 = TX(17800); set(x_116477, NM(27), t287113, SITE(193355)); t287113; });
{ double j_116535 = 0.0;
for (; (j_116535 < many4_116533); (j_116535 = (j_116535 + 1.0))) {
{
bool near14_116536 = (Jmod(j_116535, 3.0) == 0.0); const Value t287115 = listOf(f62(t_116480, Value((near14_116536 ? 0.2 : 0.13)), Value(j_116535), Value(71.0))); Value u_116537 = element(t287115, 0.0); Value r_116538 = element(t287115, 1.0); double size2_116539 = ((((near14_116536 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t287116[] = {Value(3.0)}; call(r_116538, undefined, t287116, uint32_t(1)); }))))) * num(w_116488)) / 200.0); Value show4_116540 = ({ const Value t287117[] = {Value(((come_116534 * many4_116533) - Jmod((j_116535 * 29.0), many4_116533)))}; call(G.clamp59_6242, undefined, t287117, uint32_t(1)); });
if (less(show4_116540, Value(0.0), 2)) {
continue;
}
(void)({ const double t287119 = ({ double t287118 = ((near14_116536 ? 0.95 : 0.7) * num(show4_116540)); (t287118 * Jmin(1.0, ((1.0 - num(u_116537)) * 9.0))); }); set(x_116477, NM(30), Value(t287119), SITE(193356)); t287119; });
(void)({ const Value t287120 = x_116477; invoke(t287120, NM(180), SITE(193357), nullptr, uint32_t(0)); });
(void)({ const Value t287121 = x_116477; ({ const Value t287122[] = {Value(({ double t287128 = (X_116486 + (((num(({ const Value t287123[] = {Value(1.0)}; call(r_116538, undefined, t287123, uint32_t(1)); })) * 1.1) - 0.05) * num(w_116488))); (t287128 + ({ double t287127 = (((4.0 + (5.0 * num(({ const Value t287124[] = {Value(2.0)}; call(r_116538, undefined, t287124, uint32_t(1)); })))) * num(w_116488)) / 200.0); (t287127 * std::sin(({ double t287126 = (num(t_116480) * num(add(Value(0.8), ({ const Value t287125[] = {Value(4.0)}; call(r_116538, undefined, t287125, uint32_t(1)); })))); (t287126 + j_116535); }))); })); })), Value(((Y_116487 + (num(u_116537) * (num(h4_116489) * (near14_116536 ? 1.02 : 0.86)))) - 3.0)), Value(size2_116539), Value(0.0), G.TAU85_6240}; invoke(t287121, NM(196), SITE(193358), t287122, uint32_t(5)); }); });
(void)({ const Value t287129 = x_116477; invoke(t287129, NM(182), SITE(193359), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t287130 = 1.0; set(x_116477, NM(30), Value(t287130), SITE(193360)); t287130; });
}
}
(void)({ const Value t287131 = x_116477; invoke(t287131, NM(40), SITE(193361), nullptr, uint32_t(0)); });
return undefined;
}
// live 181720
Value w21962(const Call& c) { Globals& G = *now_; (void)c;     Value p_116815 = c[0]; Value t_116816 = c[1]; 
Value x_116817 = ({ const Value t287762[] = {Value(4.6), Value(6.7), ({ const Value t287763[] = {t_116816, Value(0.9), Value(4.4)}; call(G.st5_6220, undefined, t287763, uint32_t(3)); })}; call(G.mix38_6265, undefined, t287762, uint32_t(3)); });
(void)({ const Value t287764[] = {p_116815, made(SHAPE(1169), {Value(0.0), Value(2.0)}), x_116817, Value(1.0), made(SHAPE(1171), {Value((num(x_116817) * 3.0)), Value(1.0)})}; call(G.auto_6277, undefined, t287764, uint32_t(5)); });
(void)({ const Value t287765[] = {p_116815, Value(9.15), TX(2748), ({ Obj* t287766 = object(4); t287766->put(NM(153), t_116816); t287766->put(NM(145), Value((-1.0))); t287766->put(NM(144), (less(t_116816, Value(4.5), 0) ? TX(1317) : TX(376))); copyInto(t287766, (less(t_116816, Value(4.5), 0) ? made(SHAPE(1009), {made(SHAPE(148), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t287767[] = {Value((num(t_116816) * 5.0))}; call(G.sin9_6268, undefined, t287767, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t287768[] = {Value(((num(t_116816) * 5.0) + 0.4))}; call(G.sin9_6268, undefined, t287768, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t287766}; })}; call(G.man2_6273, undefined, t287765, uint32_t(4)); });
(void)({ const Value t287769[] = {p_116815, t_116816, TX(4689), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2994), {TX(980), TX(205)})}; call(G.walk4_6274, undefined, t287769, uint32_t(5)); });
(void)({ const Value t287770 = p_116815; ({ const Value t287771[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17093), G.INK21_6263}; invoke(t287770, NM(247), SITE(193656), t287771, uint32_t(6)); }); });
return undefined;
}
// live 181740
Value w21965(const Call& c) { Globals& G = *now_; (void)c;     Value p_116820 = c[0]; Value t_116821 = c[1]; 
bool dead2_116822 = less(t_116821, Value(1.9), 1); Value on13_116823 = ({ const Value t287774[] = {Value((1.0 - ((num(t_116821) - 1.9) * 6.0)))}; call(G.clamp60_6264, undefined, t287774, uint32_t(1)); }); double hit3_116824 = ({ double t287775 = (1.0 - (std::fabs((num(t_116821) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t287775), (1.0 - (std::fabs((num(t_116821) - 4.37)) * 9.0))); });
(void)({ const Value t287776[] = {p_116820, Value(3.95), TX(2748), made(SHAPE(2996), {t_116821, Value((-1.0)), (less(t_116821, Value(5.0), 0) ? TX(1300) : TX(1285)), (less(t_116821, Value(5.0), 0) ? Value(0.0) : TX(1043))})}; call(G.man2_6273, undefined, t287776, uint32_t(4)); });
(void)({ const Value t287777[] = {p_116820, Value(1.55), TX(17889), made(SHAPE(2997), {TX(4349), TX(17890), TX(16956), Value(1.0), TX(17891), TX(16955), G.L_6271, t_116821, TX(979), (less(t_116821, Value(3.2), 0) ? made(SHAPE(1565), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t287778[] = {Value((num(t_116821) * 13.0))}; call(G.sin9_6268, undefined, t287778, uint32_t(1)); }))) * (dead2_116822 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_116821, Value(4.9), 0) ? made(SHAPE(1565), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_116824)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1565), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t287779[] = {Value((num(t_116821) * 9.0))}; call(G.sin9_6268, undefined, t287779, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6273, undefined, t287777, uint32_t(4)); });
(void)({ const Value t287780 = p_116820; ({ const Value t287781[] = {Value(1.85), Value(0.0), Value(function(w21966, "", 1, {Value(dead2_116822), Value(hit3_116824), on13_116823}, 2))}; invoke(t287780, NM(419), SITE(193658), t287781, uint32_t(3)); }); });
if (dead2_116822) {
(void)({ const Value t287782[] = {p_116820, t_116821, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t287783[] = {Value(((num(t_116821) - 1.9) * 2.0))}; call(G.clamp60_6264, undefined, t287783, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6280, undefined, t287782, uint32_t(11)); });
}
return undefined;
}
// function 181831
Value w21981(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181880
Value w21991(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116862 = c.fn->held_()[0];  Value p2_116872 = c[0]; 
(void)({ const Value t287925[] = {p2_116872}; call(G.bench_1919, undefined, t287925, uint32_t(1)); });
(void)({ const Value t287926 = p2_116872; ({ const Value t287927[] = {Value(0.5), Value(0.88), Value(function(w21992, "", 1, {q2_116862}, 2)), Value(0.0), Value(0.72)}; invoke(t287926, NM(419), SITE(193721), t287927, uint32_t(5)); }); });
(void)({ const Value t287928 = p2_116872; ({ const Value t287929[] = {Value(1.2), Value(0.88), Value(function(w21993, "", 1, {}, 2))}; invoke(t287928, NM(419), SITE(193722), t287929, uint32_t(3)); }); });
return undefined;
}
// cash 181923
Value w21999(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116891 = c[0]; 
return made(SHAPE(3007), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_6290, listed({listed({Value(0.6), TX(4686), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4686), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1043), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1043), Value((-2.0)), Value(0.4)})}), Value(function(w22000, "back", 3, {}, 2)), Value(function(w22001, "live", 2, {q2_116891}, 2))});
}
// back 182089
Value w22024(const Call& c) { Globals& G = *now_; (void)c;     Value p_116965 = c[0]; Value w_116966 = c[1]; Value h4_116967 = c[2]; 
return ({ const Value t288152[] = {p_116965, w_116966, h4_116967, made(SHAPE(3008), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6289, undefined, t288152, uint32_t(4)); });
}
// live 182631
Value w22117(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117199 = c.fn->held_()[0];  Value p_117200 = c[0]; Value t_117201 = c[1]; 
Value u_117202 = ({ const Value t288875[] = {t_117201, Value(3.0), Value(3.7)}; call(G.st5_6220, undefined, t288875, uint32_t(3)); });
if (less(t_117201, Value(2.2), 0)) {
(void)({ const Value t288876[] = {p_117200, t_117201, TX(3014), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6274, undefined, t288876, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_117199, NM(2105), SITE(194078)), TX(669)) && !equal(get(q2_117199, NM(2105), SITE(194079)), TX(4664)))) {
(void)({ const Value t288877 = p_117200; ({ const Value t288878[] = {Value(1.9), Value(0.74), Value(function(w22118, "", 1, {}, 2))}; invoke(t288877, NM(419), SITE(194080), t288878, uint32_t(3)); }); });
}
(void)({ const Value t288879[] = {p_117200, Value(2.0), TX(3014), made(SHAPE(3023), {t_117201, made(SHAPE(1593), {listed({({ const Value t288880[] = {Value(0.08), Value(0.46), u_117202}; call(G.mix38_6265, undefined, t288880, uint32_t(3)); }), ({ const Value t288881[] = {Value((-0.46)), Value((-0.16)), u_117202}; call(G.mix38_6265, undefined, t288881, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_117202)))), Value(0.03)})})}; call(G.man2_6273, undefined, t288879, uint32_t(4)); });
}
}
(void)({ const Value t288882[] = {p_117200, Value(3.35), TX(3117), made(SHAPE(3006), {add(t_117201, Value(1.0)), Value((-1.0)), TX(1300)})}; call(G.man2_6273, undefined, t288882, uint32_t(4)); });
if (less(u_117202, Value(0.2), 1)) {
(void)({ const Value t288883 = p_117200; ({ const Value t288884[] = {add(Value((2.0 + 0.03)), ({ const Value t288885[] = {Value(0.08), Value(0.46), u_117202}; call(G.mix38_6265, undefined, t288885, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t288886[] = {Value((-0.46)), Value((-0.16)), u_117202}; call(G.mix38_6265, undefined, t288886, uint32_t(3)); }))) - 0.03)), Value(function(w22119, "", 1, {t_117201}, 2))}; invoke(t288883, NM(419), SITE(194081), t288884, uint32_t(3)); }); });
}
return undefined;
}
// function 183210
Value w22182(const Call& c) { (void)c;   const Value x02_117440 = c.fn->held_()[0]; const Value x12_117442 = c.fn->held_()[1]; const Value y02_117441 = c.fn->held_()[2]; const Value y12_117443 = c.fn->held_()[3]; const Value sag_117444 = c.fn->held_()[4];  Value __117449 = c[0]; Value i_117450 = c[1]; 
return f22181((num(i_117450) / 20.0), x02_117440, x12_117442, y02_117441, y12_117443, sag_117444);
}
// function 184702
Value w22447(const Call& c) { Globals& G = *now_; (void)c;     Value p_118183 = c[0]; Value w_118184 = c[1]; Value h4_118185 = c[2]; 
(void)({ const Value t291495 = p_118183; ({ const Value t291496[] = {Value((-0.1)), Value((-0.1)), add(w_118184, Value(0.2)), add(h4_118185, Value(0.2)), TX(18288), Value(0.0)}; invoke(t291495, NM(158), SITE(195350), t291496, uint32_t(6)); }); });
(void)({ const Value t291497 = p_118183; ({ const Value t291498[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_118185, Value(0.2)), ({ const Value t291499 = p_118183; ({ const Value t291500[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18297)}), listed({Value(1.0), TX(18298)})}; invoke(t291499, NM(266), SITE(195351), t291500, uint32_t(6)); }); }), G.INK22_6318, Value(0.0), Value(0.003)}; invoke(t291497, NM(158), SITE(195352), t291498, uint32_t(8)); }); });
{ double i_118186 = 0.0;
for (; (i_118186 < 5.0); (i_118186 = (i_118186 + 1.0))) {
(void)({ const Value t291502 = p_118183; ({ const Value t291503[] = {listed({listed({Value((-0.1)), Value(((i_118186 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_118186 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_118186 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_118186 * 0.16) - 0.02))})}), (truthy(Jmod(i_118186, 2.0)) ? TX(4750) : TX(4506)), Value(0.0)}; invoke(t291502, NM(254), SITE(195353), t291503, uint32_t(3)); }); });
} }
return undefined;
}
// function 184907
Value w22495(const Call& c) { Globals& G = *now_; (void)c;   Box* i_118338 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_118339 = c[0]; 
(void)({ const Value t291825 = p2_118339; ({ const Value t291826[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t291827 = listed({TX(18188), TX(18380), TX(17412), TX(18533)}); element(t291827, i_118338->v); }), G.INK22_6318, Value(0.002), Value(0.0018)}; invoke(t291825, NM(158), SITE(195510), t291826, uint32_t(8)); }); });
if (!truthy(i_118338->v)) {
{
(void)({ const Value t291828 = p2_118339; ({ const Value t291829[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18534), G.INK22_6318, Value(0.0018)}; invoke(t291828, NM(254), SITE(195511), t291829, uint32_t(4)); }); });
(void)({ const Value t291830 = p2_118339; ({ const Value t291831[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18535), G.INK22_6318, Value(0.0), Value(0.0014)}; invoke(t291830, NM(158), SITE(195512), t291831, uint32_t(8)); }); });
(void)({ const Value t291832 = p2_118339; ({ const Value t291833[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(18188), Value(0.0)}; invoke(t291832, NM(254), SITE(195513), t291833, uint32_t(3)); }); });
(void)({ const Value t291834 = p2_118339; ({ const Value t291835[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18536), Value(0.0018)}; invoke(t291834, NM(204), SITE(195514), t291835, uint32_t(3)); }); });
(void)({ const Value t291836[] = {p2_118339, TX(18537), Value((-0.07)), Value((-0.05)), Value(0.045), TX(18186)}; call(G.hand5_6362, undefined, t291836, uint32_t(6)); });
}
}
return undefined;
}
// what 185175
Value w22550(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118507 = c[0]; Value h4_118508 = c[1]; 
return ({ const Value t292233 = p2_118507; ({ const Value t292234[] = {add(element(h4_118508, 0.0), Value(0.06)), Value((num(element(h4_118508, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1771), G.INK22_6318, Value(0.008), Value(0.003)}; invoke(t292233, NM(158), SITE(195702), t292234, uint32_t(8)); }); });
}
// choose 185302
Value w22574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118566 = c[0]; 
(void)({ const Value t292401 = k_118566; set(self, NM(1090), t292401, SITE(195821)); t292401; });
(void)({ const Value t292402 = get(self, NM(153), SITE(195822)); set(self, NM(4338), t292402, SITE(195823)); t292402; });
(void)({ const Value t292403 = null; set(self, NM(119), t292403, SITE(195824)); t292403; });
(void)({ const bool t292404 = true; set(self, NM(1354), Value(t292404), SITE(195825)); t292404; });
return undefined;
}
// function 185699
Value w22630(const Call& c) { (void)c;   const Value e_118713 = c.fn->held_()[0];  Value c2_118722 = c[0]; 
return Value(({ Value t292969 = get(c2_118722, NM(50), SITE(196413)); equal(t292969, get(e_118713, NM(2197), SITE(196414))); }));
}
// live 186237
Value w22744(const Call& c) { (void)c;      
return Value(0.0);
}
// function 186989
Value w22868(const Call& c) { Globals& G = *now_; (void)c;     Value o_119394 = c[0]; 
return ({ const Value t294940 = o_119394; !truthy(t294940) ? t294940 : made(SHAPE(1169), {get(o_119394, NM(141), SITE(198013)), ({ const Value t294939[] = {o_119394}; call(G.coatOf2_5542, undefined, t294939, uint32_t(1)); })}); });
}
// main 187035
Value w22892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_119446 = c[0]; Value t295053 = c[1]; if (t295053.undef()) t295053 = TX(2); Value small11_119447 = t295053; 
if (!truthy(c2_119446)) {
return TX(2);
}
double n3_119448 = (num(({ const Value t295054 = get(self, NM(75), SITE(198122)); ({ const Value t295055[] = {c2_119446}; invoke(t295054, NM(2), SITE(198123), t295055, uint32_t(1)); }); })) - 1.0);
return glue({TX(18952), Value(n3_119448), TX(14267), (truthy(get(c2_119446, NM(742), SITE(198124))) ? TX(5104) : TX(2)), TX(14272), ({ const Value t295056[] = {get(c2_119446, NM(2128), SITE(198125))}; call(G.h3_6465, undefined, t295056, uint32_t(1)); }), (truthy(({ const Value t295058[] = {c2_119446}; call(G.sum4_6468, undefined, t295058, uint32_t(1)); })) ? glue({TX(18953), ({ const Value t295057[] = {c2_119446}; call(G.sum4_6468, undefined, t295057, uint32_t(1)); }), TX(53)}) : TX(2)), (truthy(({ const Value t295061 = get(c2_119446, NM(742), SITE(198127)); truthy(t295061) ? t295061 : small11_119447; })) ? glue({TX(2926), ({ const Value t295059[] = {({ const Value t295060 = get(c2_119446, NM(742), SITE(198126)); truthy(t295060) ? t295060 : small11_119447; })}; call(G.h3_6465, undefined, t295059, uint32_t(1)); }), TX(2927)}) : TX(2)), TX(5108)});
}
// keepTank 187611
Value w23052(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t296142 = get(G.tanks_6527, NM(54), SITE(199205)); !equal(t296142, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6527, NM(54));
(void)({ const Value t296143 = G.store4_4979; ({ const Value t296144[] = {TX(19157), G.tanks_6527}; invoke(t296143, NM(200), SITE(199206), t296144, uint32_t(2)); }); });
}
}
return undefined;
}
// function 187639
Value w23057(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6530, undefined, nullptr, uint32_t(0))));
}
// function 188010
Value w23076(const Call& c) { Globals& G = *now_; (void)c;     Value t_119801 = c[0]; Value k_119802 = c[1]; 
Value r_119803 = get(G.S36_6506, NM(362), SITE(199422));
if (truthy(({ const Value t296419 = ({ const Value t296418 = r_119803; !truthy(t296418) ? t296418 : Value(less(get(t_119801, NM(1865), SITE(199423)), Value(1.0), 3)); }); !truthy(t296419) ? t296419 : Value(less(get(t_119801, NM(1865), SITE(199424)), Value(3.0), 2)); }))) {
{
Value q2_119804 = ({ const Value t296421 = r_119803; Value t296420 = get(t296421, NM(4378), SITE(199425)); if (!truthy(t296420)) { t296420 = listed({({ const Value t296422[] = {get(r_119803, NM(1151), SITE(199427)), Value(10.0), Value(3.0)}; construct(G.Tape_5005, t296422, uint32_t(3)); }), ({ const Value t296423[] = {get(r_119803, NM(0), SITE(199428)), Value(20.0), Value(0.0)}; construct(G.Tape_5005, t296423, uint32_t(3)); }), ({ const Value t296424[] = {get(r_119803, NM(1994), SITE(199429)), Value(20.0), Value(2.0)}; construct(G.Tape_5005, t296424, uint32_t(3)); })}); set(t296421, NM(4378), t296420, SITE(199426)); } t296420; });
(void)({ const Value t296425 = element(q2_119804, 0.0); ({ const Value t296426[] = {get(t_119801, NM(72), SITE(199430)), get(t_119801, NM(1864), SITE(199431)), Value(1400.0)}; invoke(t296425, NM(241), SITE(199432), t296426, uint32_t(3)); }); });
(void)({ const Value t296427 = element(q2_119804, 1.0); ({ const Value t296428[] = {get(t_119801, NM(72), SITE(199433)), get(t_119801, NM(0), SITE(199434)), Value(2800.0)}; invoke(t296427, NM(241), SITE(199435), t296428, uint32_t(3)); }); });
(void)({ const Value t296429 = element(q2_119804, 2.0); ({ const Value t296430[] = {get(t_119801, NM(72), SITE(199436)), get(t_119801, NM(760), SITE(199437)), Value(2800.0)}; invoke(t296429, NM(241), SITE(199438), t296430, uint32_t(3)); }); });
}
}
return undefined;
}
// function 188297
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value e_119849 = c[0]; 
if (G.passing_6571) {
return undefined;
}
(void)(G.given2_6578 = null);
(void)({ const Value t296616 = G.eaten_6574; ({ const Value t296617[] = {get(e_119849, NM(2531), SITE(199616))}; invoke(t296616, NM(537), SITE(199617), t296617, uint32_t(1)); }); });
if (truthy(({ const Value t296621 = call(G.ended_6549, undefined, nullptr, uint32_t(0)); truthy(t296621) ? t296621 : Value((({ Value t296618 = get(e_119849, NM(3799), SITE(199618)); !equal(t296618, G.body2_6480); }) && !truthy(({ const Value t296619 = get(e_119849, NM(3799), SITE(199619)); ({ const Value t296620[] = {TX(5152)}; invoke(t296619, NM(3800), SITE(199620), t296620, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_119850 = ({ const Value t296622 = get(e_119849, NM(3799), SITE(199621)); ({ const Value t296623[] = {TX(19223)}; invoke(t296622, NM(3800), SITE(199622), t296623, uint32_t(1)); }); });
if (truthy((truthy(b_119850) ? ({ const Value t296629 = get(b_119850, NM(2571), SITE(199623)); truthy(t296629) ? t296629 : ({ const Value t296628 = ({ const bool t296626 = equal(get(b_119850, NM(50), SITE(199624)), TX(107)); !t296626 ? Value(t296626) : ({ const Value t296624 = get(b_119850, NM(18), SITE(199625)); ({ const Value t296625[] = {TX(5091)}; invoke(t296624, NM(2520), SITE(199626), t296625, uint32_t(1)); }); }); }); !truthy(t296628) ? t296628 : Value((std::fabs(num(({ const Value t296627 = get(get(G.host4_6487, NM(586), SITE(199627)), NM(1959), SITE(199628)); truthy(t296627) ? t296627 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t296630 = get(e_119849, NM(3799), SITE(199629)); ({ const Value t296631[] = {TX(19224)}; invoke(t296630, NM(3800), SITE(199630), t296631, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_119851 = f6666(e_119849);
if (!truthy(to2_119851)) {
return undefined;
}
(void)({ const Value t296632 = e_119849; invoke(t296632, NM(2530), SITE(199631), nullptr, uint32_t(0)); });
(void)({ const Value t296633 = e_119849; invoke(t296633, NM(3821), SITE(199632), nullptr, uint32_t(0)); });
if (!truthy(b_119850)) {
{
(void)({ const Value t296634 = G.eaten_6574; ({ const Value t296635[] = {get(e_119849, NM(2531), SITE(199633))}; invoke(t296634, NM(241), SITE(199634), t296635, uint32_t(1)); }); });
return ({ const Value t296636[] = {to2_119851, e_119849}; call(G.handTo_6572, undefined, t296636, uint32_t(2)); });
}
}
(void)call(G.stays_6582, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6575 = made(SHAPE(3192), {b_119850, to2_119851, e_119849, ({ const Value t296637[] = {e_119849}; call(G.fingerTime_50, undefined, t296637, uint32_t(1)); }), ({ const Value t296638[] = {Value(function(w23105, "", 0, {}, 2)), Value(G.HELD2_6573)}; call(global(NM(588), SITE(199635)), undefined, t296638, uint32_t(2)); })}));
(void)({ const Value t296639 = get(b_119850, NM(18), SITE(199636)); ({ const Value t296640[] = {TX(3195)}; invoke(t296639, NM(241), SITE(199637), t296640, uint32_t(1)); }); });
return undefined;
}
// open9 190296
Value w23497(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298674 = get(G.S36_6506, NM(2513), SITE(201459)); !truthy(t298674) ? t298674 : Value(!truthy(get(({ const Value t298673[] = {TX(5030)}; call(G.__6479, undefined, t298673, uint32_t(1)); }), NM(1120), SITE(201460)))); });
}
// function 190363
Value w23531(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6642, undefined, nullptr, uint32_t(0));
}
// skip 190448
Value w23561(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.hello_6708)) {
return Value(false);
}
(void)({ const Value t298879 = G.hello_6708; invoke(t298879, NM(1010), SITE(201577), nullptr, uint32_t(0)); });
return Value(true);
}
// function 191494
Value w23618(const Call& c) { (void)c;     Value r_120413 = c[0]; 
return ({ const Value t299170[] = {r_120413, Value(0.0)}; call(global(NM(588), SITE(201923)), undefined, t299170, uint32_t(2)); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w113, "mould.js:25 function"},
{(const void*)w119, "mould.js:31 function"},
{(const void*)f254, "alpsview.js:14 q2"},
{(const void*)f262, "alpsview.js:113 P15"},
{(const void*)w495, "road.js:240 orbit"},
{(const void*)f564, "bones.js:25 arm3"},
{(const void*)w568, "bones.js:32 function"},
{(const void*)w670, "carart.js:1301 function"},
{(const void*)f741, "roadfine.js:29 glasses"},
{(const void*)f751, "roadcars.js:74 stand"},
{(const void*)w827, "figure.js:157 function"},
{(const void*)f833, "figure.js:161 leg3"},
{(const void*)w1116, "roadstop.js:29 function"},
{(const void*)w1172, "restplace.js:43 function"},
{(const void*)g1247, "stationlocal.js:71 function"}, {(const void*)w1247, "stationlocal.js:71 function"},
{(const void*)w1272, "stationlocal.js:90 when"},
{(const void*)w1274, "stationlocal.js:92 function"},
{(const void*)w1359, "stationlocal.js:139 function"},
{(const void*)w1394, "stationlocal.js:163 function"},
{(const void*)g1412, "stationwild.js:16 function"}, {(const void*)w1412, "stationwild.js:16 function"},
{(const void*)g1413, "stationwild.js:17 function"}, {(const void*)w1413, "stationwild.js:17 function"},
{(const void*)g1440, "stationwild.js:25 function"}, {(const void*)w1440, "stationwild.js:25 function"},
{(const void*)w1444, "stationwild.js:28 function"},
{(const void*)w1513, "stationwild.js:56 function"},
{(const void*)g1520, "stationwild.js:58 function"}, {(const void*)w1520, "stationwild.js:58 function"},
{(const void*)w1522, "stationwild.js:59 function"},
{(const void*)f1791, "stationway.js:56 clear2"},
{(const void*)f1816, "africabeasts.js:99 tail3"},
{(const void*)f1840, "blobs.js:10 outline"},
{(const void*)w1879, "clouds.js:245 function"},
{(const void*)f1911, "drift.js:9 drift"},
{(const void*)f1915, "weatherview.js:22 edge4"},
{(const void*)w1917, "weatherview.js:22 function"},
{(const void*)f2055, "roadpaint.js:75 e"},
{(const void*)w2087, "roadpaint.js:95 function"},
{(const void*)w2169, "sites.js:315 function"},
{(const void*)f2284, "roadview.js:382 ragged"},
{(const void*)f2300, "roadview.js:401 sideStreets"},
{(const void*)w2501, "roadview.js:766 function"},
{(const void*)f2511, "roadview.js:808 verge5"},
{(const void*)f2529, "roadview.js:191 PY"}, {(const void*)w2529, "roadview.js:191 PY"},
{(const void*)w2561, "roadview.js:215 function"},
{(const void*)w2671, "roadview.js:888 function"},
{(const void*)f2715, "nevadaview.js:77 r"},
{(const void*)f2762, "nevadaview.js:318 sash"},
{(const void*)f2790, "nevadaland.js:63 r"},
{(const void*)w2840, "nevadaland.js:163 function"},
{(const void*)w2841, "nevadaland.js:164 function"},
{(const void*)f2857, "nevadacanyon.js:36 piece2"},
{(const void*)w2875, "nevadacity.js:127 function"},
{(const void*)f2956, "africaview.js:106 water2"},
{(const void*)w3014, "africamarket.js:90 function"},
{(const void*)w3103, "asiaplaces.js:51 function"},
{(const void*)w3233, "floridaview.js:305 function"},
{(const void*)f3292, "floridaplaces.js:122 rooster"},
{(const void*)w3326, "moonlock.js:54 function"},
{(const void*)f3339, "moonstamp.js:38 make6"},
{(const void*)f3379, "mooncity.js:56 falls"},
{(const void*)f3380, "mooncity.js:58 puffs3"},
{(const void*)f3612, "moonlockview.js:111 G21"},
{(const void*)f3630, "moonrest.js:31 leg3"},
{(const void*)w3731, "japantokyo.js:15 function"},
{(const void*)w3778, "japantokyo.js:135 function"},
{(const void*)f3836, "japantokyo.js:217 at18"},
{(const void*)f3934, "japanplaces.js:91 steephouse"},
{(const void*)w4019, "gorge.js:47 function"},
{(const void*)f4067, "bridges.js:44 put7"},
{(const void*)w4159, "earth.js:99 function"},
{(const void*)f4238, "portal.js:54 f3"},
{(const void*)w4277, "mend.js:12 strips"},
{(const void*)f4284, "mend.js:17 lines7"},
{(const void*)f4325, "stakes.js:21 P15"},
{(const void*)w4376, "form3.js:69 function"},
{(const void*)w4477, "form3.js:173 function"},
{(const void*)f4554, "houses.js:56 T6"},
{(const void*)w4566, "lineup.js:41 tone3"},
{(const void*)f4715, "skyline.js:12 horizon"},
{(const void*)w4718, "skyline.js:14 paint"},
{(const void*)f4866, "solid.js:59 uS"},
{(const void*)f4958, "solid.js:114 at19"},
{(const void*)f5064, "traffic.js:380 rack"},
{(const void*)w5126, "gl.js:323 function"},
{(const void*)f5131, "pits.js:12 share9"},
{(const void*)f5137, "pools.js:19 splashes"},
{(const void*)w5169, "sides.js:11 clip"},
{(const void*)w5198, "crash.js:129 P15"},
{(const void*)w5210, "crash.js:137 function"},
{(const void*)w5315, "board.js:81 function"},
{(const void*)f5323, "board.js:124 trace3"},
{(const void*)f5396, "builder.js:107 page4"}, {(const void*)w5396, "builder.js:107 page4"},
{(const void*)f5443, "builder.js:41 mine6"}, {(const void*)w5443, "builder.js:41 mine6"},
{(const void*)w5444, "builder.js:41 function"},
{(const void*)w5706, "career.js:720 function"},
{(const void*)w5710, "career.js:722 function"},
{(const void*)w5748, "career.js:841 function"},
{(const void*)f5763, "career.js:875 seasonEnd"},
{(const void*)w5811, "career.js:935 function"},
{(const void*)w5819, "career.js:945 function"},
{(const void*)w5843, "shopyard.js:8 function"},
{(const void*)w5979, "shopollie.js:62 function"},
{(const void*)w6175, "shopshed.js:119 shedV10"},
{(const void*)w6186, "shopshed.js:130 function"},
{(const void*)f6221, "shopshed.js:182 seizes"}, {(const void*)w6221, "shopshed.js:182 seizes"},
{(const void*)w6309, "shopshed.js:272 function"},
{(const void*)f6313, "shopshed.js:275 ditched"}, {(const void*)w6313, "shopshed.js:275 ditched"},
{(const void*)w6335, "shopshed.js:296 function"},
{(const void*)f6389, "shopacts.js:44 service"}, {(const void*)w6389, "shopacts.js:44 service"},
{(const void*)w6410, "shopacts.js:65 at"},
{(const void*)f6484, "shopvoice.js:76 talk2"},
{(const void*)f6490, "shopdeal.js:11 edge7"},
{(const void*)w6597, "storynear.js:70 function"},
{(const void*)f6673, "main.js:223 spray2"},
{(const void*)f6708, "main.js:559 f3"}, {(const void*)w6708, "main.js:559 f3"},
{(const void*)w6881, "draw.js:251 function"},
{(const void*)f6898, "draw.js:265 speed"},
{(const void*)f7006, "dials2.js:100 Q6"},
{(const void*)w7013, "dials2.js:127 back"},
{(const void*)w7068, "dials2.js:276 live"},
{(const void*)f7077, "dials2.js:295 tape2"},
{(const void*)w7111, "dials2.js:376 live"},
{(const void*)w7128, "dials2.js:413 live"},
{(const void*)w7209, "dials.js:122 lamp"},
{(const void*)w7220, "dials.js:135 crystal"},
{(const void*)w7225, "dials.js:139 line"},
{(const void*)w7342, "dials.js:383 function"},
{(const void*)w7371, "dials.js:416 function"},
{(const void*)w7406, "dials.js:452 live"},
{(const void*)w7438, "dials.js:549 lit"},
{(const void*)w7524, "clocks.js:209 reach"},
{(const void*)w7533, "clocks.js:211 function"},
{(const void*)w7557, "clocks.js:239 angle"},
{(const void*)w7567, "clocks.js:264 function"},
{(const void*)w7643, "beat.js:6 now"},
{(const void*)w7766, "tunnelwall.js:24 niche"},
{(const void*)w7782, "flow.js:5 frac"},
{(const void*)w7972, "germanchurches.js:62 function"},
{(const void*)w8030, "slabs.js:4 flat"},
{(const void*)w8034, "slabs.js:32 slabTop"},
{(const void*)w8173, "alpsview.js:61 function"},
{(const void*)w8337, "germanysights.js:152 function"},
{(const void*)w8381, "germanyland.js:50 hall"},
{(const void*)w8454, "germanyregions.js:53 species"},
{(const void*)w8458, "germanylittles.js:4 warm3"},
{(const void*)w8520, "germanylittles.js:105 bonfire"},
{(const void*)w8522, "germanylittles.js:109 roadworks"},
{(const void*)w8643, "paint.js:76 draw"},
{(const void*)w8753, "carart.js:1213 make3"},
{(const void*)w8797, "carart.js:1336 function"},
{(const void*)w8843, "roadfine.js:74 function"},
{(const void*)w8891, "roadhorn.js:20 quick"},
{(const void*)w8961, "roadfast.js:77 function"},
{(const void*)w8983, "roadclose.js:41 function"},
{(const void*)w9045, "roadroom.js:25 z"},
{(const void*)w9101, "roadhand.js:75 near"},
{(const void*)w9273, "figure.js:15 hips"},
{(const void*)w9344, "figure.js:87 fill"},
{(const void*)w9375, "figure.js:118 balance"},
{(const void*)w9523, "roadyard.js:49 inLane"},
{(const void*)w9550, "stationroom.js:5 ease4"},
{(const void*)w9595, "stationkinds.js:44 function"},
{(const void*)w9609, "stationkinds.js:90 function"},
{(const void*)w9618, "stationkinds.js:116 old"},
{(const void*)g9720, "stationlocal.js:20 function"}, {(const void*)w9720, "stationlocal.js:20 function"},
{(const void*)w9734, "stationlocal.js:36 function"},
{(const void*)w9901, "stationlife.js:73 pick"},
{(const void*)w10046, "stationlife.js:248 line"},
{(const void*)w10129, "roadsky.js:77 jet"},
{(const void*)w10153, "roadherd.js:29 step"},
{(const void*)w10163, "roadherd.js:58 word"},
{(const void*)w10216, "shopthings.js:1 hubclock"},
{(const void*)w10236, "shopthings.js:1 tins"},
{(const void*)w10256, "roadage.js:53 function"},
{(const void*)w10393, "cloudpaint.js:156 wisp"},
{(const void*)w10542, "wild.js:44 ground"},
{(const void*)w10580, "wild.js:98 snowman"},
{(const void*)w10727, "shopthings.js:95 compressor"},
{(const void*)w10787, "shopwrecks.js:6 hex2"},
{(const void*)w11105, "sites.js:251 build"},
{(const void*)w11120, "gate.js:12 lonely"},
{(const void*)w11709, "nevadaland.js:144 typeOf"},
{(const void*)w11723, "nevadaregions.js:6 night"},
{(const void*)w11794, "nevadasights.js:22 function"},
{(const void*)w11892, "nevadasights.js:133 function"},
{(const void*)w11902, "nevadasights.js:146 function"},
{(const void*)w11928, "nevadalittles.js:12 out5"},
{(const void*)w12038, "nevadalittles.js:142 orecarts"},
{(const void*)w12071, "nevadalittles.js:186 rvbreak"},
{(const void*)w12123, "nevadacity.js:100 rimlodge"},
{(const void*)w12163, "africaplants.js:5 lobe"},
{(const void*)f12449, "stalls.js:16 lift6"},
{(const void*)w12457, "stalls.js:22 onPavement"},
{(const void*)w12469, "stalls.js:38 board5"},
{(const void*)w12515, "africamarket.js:38 coconuts"},
{(const void*)w12589, "asiaview.js:60 function"},
{(const void*)w12693, "asiaview.js:347 kite"},
{(const void*)w12747, "asiaplaces.js:29 plain3"},
{(const void*)f12797, "asiaplaces.js:199 step5"},
{(const void*)w12945, "africaplaces.js:207 herders"},
{(const void*)w13059, "asiabazaar.js:25 bread"},
{(const void*)w13089, "asiabazaar.js:56 fronts10"},
{(const void*)w13169, "floridaview.js:13 function"},
{(const void*)w13205, "floridaview.js:128 turn"},
{(const void*)w13236, "floridaview.js:176 function"},
{(const void*)w13375, "floridaplaces.js:30 dunes2"},
{(const void*)w13419, "floridaplaces.js:174 function"},
{(const void*)w13488, "floridaplaces.js:240 tippedhouse"},
{(const void*)w13537, "floridaplaces.js:300 B6"},
{(const void*)w13595, "florida.js:46 function"},
{(const void*)w13597, "florida.js:51 function"},
{(const void*)f13748, "moontown.js:30 r"},
{(const void*)w13864, "mooncity.js:90 PLAY2"},
{(const void*)w13972, "moonsights.js:20 sunmast"},
{(const void*)w14129, "japankit.js:16 koi"},
{(const void*)f14174, "japankit.js:96 go4"},
{(const void*)w14185, "japankit.js:105 function"},
{(const void*)w14255, "japantokyo.js:224 function"},
{(const void*)w14280, "japansights.js:26 face4"},
{(const void*)w14363, "japanplaces.js:98 rim"},
{(const void*)w14369, "japanroad.js:6 solid2"},
{(const void*)w14389, "japanlittles.js:30 mast3"},
{(const void*)w14407, "japanlittles.js:59 cats"},
{(const void*)w14416, "japanlittles.js:65 roadwork"},
{(const void*)w14425, "japanlittles.js:74 fireflies"},
{(const void*)w14467, "japanlittles.js:116 fireworks"},
{(const void*)w14529, "japanview.js:37 draw"},
{(const void*)w14692, "bridges.js:8 function"},
{(const void*)w14713, "earth.js:94 edgeOf3"},
{(const void*)f14913, "close.js:28 add11"},
{(const void*)w15063, "moon.js:146 function"},
{(const void*)w15165, "moon.js:214 function"},
{(const void*)w15177, "moon.js:232 constructor"},
{(const void*)w15254, "meet.js:1 canopy"},
{(const void*)w15317, "lines.js:14 hang"},
{(const void*)w15330, "skyline.js:8 asia"},
{(const void*)w15434, "scene.js:171 function"},
{(const void*)f15481, "scene.js:206 pt"},
{(const void*)w15607, "scene.js:337 sg"},
{(const void*)w15670, "scene.js:424 function"},
{(const void*)w15883, "traffic.js:115 beam"},
{(const void*)w15884, "traffic.js:124 lid"},
{(const void*)w15900, "traffic.js:143 nose"},
{(const void*)w15922, "traffic.js:195 first"},
{(const void*)w15987, "traffic.js:295 nose"},
{(const void*)w16034, "traffic.js:406 nose"},
{(const void*)w16087, "traffic.js:489 slim2"},
{(const void*)w16166, "traffic.js:629 regolith"},
{(const void*)w16171, "traffic.js:635 back"},
{(const void*)f16288, "v12.js:70 vent6"},
{(const void*)w16342, "young.js:205 draw"},
{(const void*)w16389, "young.js:659 bonnet"},
{(const void*)w16427, "street.js:102 draw"},
{(const void*)w16476, "icons.js:3 seg"},
{(const void*)w16495, "icons.js:27 rim3"},
{(const void*)w16540, "icons.js:543 front"},
{(const void*)w16541, "icons.js:564 bonnet"},
{(const void*)w16556, "tells.js:5 oil"},
{(const void*)w16796, "out.js:22 function"},
{(const void*)w16833, "fleet.js:14 carries"},
{(const void*)w16884, "mirror.js:26 step"},
{(const void*)w17071, "rear.js:6 slim3"},
{(const void*)f17162, "view.js:94 one9"},
{(const void*)f17194, "view.js:166 of4"},
{(const void*)f17213, "room.js:13 tan"},
{(const void*)w17280, "street.js:41 door"},
{(const void*)w17309, "icons.js:4 far5"},
{(const void*)w17340, "cars2.js:52 door"},
{(const void*)w17485, "scene.js:199 fy"},
{(const void*)w17577, "scene.js:600 seam"},
{(const void*)w17631, "crash.js:78 thrown"},
{(const void*)w17714, "strip.js:35 mood"},
{(const void*)w17877, "evening.js:30 choose"},
{(const void*)w17944, "crowd.js:211 react"},
{(const void*)w17985, "crowd.js:269 chain"},
{(const void*)w18070, "surroundlife.js:71 function"},
{(const void*)w18093, "surroundlife.js:95 function"},
{(const void*)w18119, "surroundlife.js:122 function"},
{(const void*)w18241, "surround.js:41 function"},
{(const void*)w18282, "surround.js:83 function"},
{(const void*)w18411, "surround.js:222 function"},
{(const void*)w18466, "station.js:37 play"},
{(const void*)w18467, "station.js:37 stop"},
{(const void*)w18483, "station.js:76 function"},
{(const void*)w18516, "station.js:142 function"},
{(const void*)w18556, "station.js:213 function"},
{(const void*)w18569, "station.js:227 function"},
{(const void*)w18588, "radio.js:38 function"},
{(const void*)w18696, "announcer.js:114 function"},
{(const void*)w18778, "stage.js:165 draw"},
{(const void*)w18813, "venue.js:57 tell"},
{(const void*)w18816, "venue.js:65 dark"},
{(const void*)w18869, "venue.js:140 function"},
{(const void*)w18876, "venue.js:151 function"},
{(const void*)f18934, "board.js:72 q2"},
{(const void*)w19016, "cast.js:7 function"},
{(const void*)w19141, "tour.js:184 shine"},
{(const void*)f19182, "tour.js:255 filling"},
{(const void*)w19347, "courses.js:41 function"},
{(const void*)w19447, "story.js:45 tease"},
{(const void*)w19614, "story.js:340 lines"},
{(const void*)w19648, "story.js:402 then"},
{(const void*)w19727, "careerroad.js:15 clamp38"},
{(const void*)w19812, "career.js:240 expected"},
{(const void*)w19882, "career.js:407 function"},
{(const void*)w19886, "career.js:407 function"},
{(const void*)w19900, "career.js:460 win"},
{(const void*)w19965, "career.js:500 ok"},
{(const void*)w20030, "career.js:569 function"},
{(const void*)w20113, "career.js:669 skyText"},
{(const void*)w20114, "career.js:670 roadRubber"},
{(const void*)w20122, "career.js:695 function"},
{(const void*)w20153, "career.js:913 dayOf3"},
{(const void*)w20174, "career.js:964 whoHas"},
{(const void*)w20178, "career.js:968 function"},
{(const void*)w20186, "career.js:971 function"},
{(const void*)w20328, "career.js:1073 known"},
{(const void*)w20475, "shopcar.js:34 function"},
{(const void*)w20481, "shopcar.js:40 function"},
{(const void*)w20509, "shopmarta.js:45 function"},
{(const void*)w20515, "shopway.js:3 S15"},
{(const void*)w20634, "shopollie.js:104 function"},
{(const void*)w20723, "shopollie.js:188 at"},
{(const void*)w20771, "shopdrive.js:1 still"},
{(const void*)w20785, "shopdrive.js:27 function"},
{(const void*)w20793, "shopdrive.js:61 function"},
{(const void*)w20884, "shophome.js:97 function"},
{(const void*)w20965, "shopshed.js:36 shadesOn"},
{(const void*)w21000, "shopshed.js:72 function"},
{(const void*)w21022, "shopshed.js:101 function"},
{(const void*)w21044, "shopshed.js:114 fell"},
{(const void*)w21065, "shopshed.js:177 onseat"},
{(const void*)w21156, "shoplife.js:28 function"},
{(const void*)w21171, "shoplife.js:31 function"},
{(const void*)w21212, "shoplife.js:45 function"},
{(const void*)w21213, "shoplife.js:45 at"},
{(const void*)g21301, "shopsound.js:32 some2"}, {(const void*)w21301, "shopsound.js:32 some2"},
{(const void*)w21335, "shop.js:27 act"},
{(const void*)w21337, "shop.js:30 function"},
{(const void*)w21385, "shop.js:74 function"},
{(const void*)w21429, "shop.js:116 function"},
{(const void*)w21632, "firstplaces.js:73 function"},
{(const void*)w21671, "firstplaces.js:124 function"},
{(const void*)w21825, "tin.js:40 function"},
{(const void*)w21875, "tin.js:110 function"},
{(const void*)w21886, "lastweek.js:30 function"},
{(const void*)w21900, "lastweek.js:62 outside"},
{(const void*)w21962, "weekcard.js:78 live"},
{(const void*)w21965, "weekcard.js:82 live"},
{(const void*)w21981, "weekcard.js:95 function"},
{(const void*)w21991, "weekcard.js:102 function"},
{(const void*)w21999, "weekcard.js:110 cash"},
{(const void*)w22024, "weekcard.js:124 back"},
{(const void*)w22117, "weekcard.js:186 live"},
{(const void*)w22182, "storyart.js:37 function"},
{(const void*)w22447, "storyart.js:193 function"},
{(const void*)w22495, "storyart.js:209 function"},
{(const void*)w22550, "storyart.js:229 what"},
{(const void*)w22574, "storyart.js:253 choose"},
{(const void*)w22630, "roadpages.js:27 function"},
{(const void*)w22744, "roadcards.js:85 live"},
{(const void*)w22868, "careerview.js:152 function"},
{(const void*)w22892, "careerview.js:175 main"},
{(const void*)w23052, "main.js:89 keepTank"},
{(const void*)w23057, "main.js:91 function"},
{(const void*)w23076, "main.js:169 function"},
{(const void*)w23104, "main.js:233 function"},
{(const void*)w23497, "main.js:576 open9"},
{(const void*)w23531, "main.js:588 function"},
{(const void*)w23561, "main.js:594 skip"},
{(const void*)w23618, "dyno.worker.js:8 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
