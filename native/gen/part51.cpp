#include "game.hpp"
// function 9376
Value w30(const Call& c) { (void)c;   const Value side7_7627 = c.fn->held_()[0]; const Value X_7626 = c.fn->held_()[1];  Value q2_7628 = c[0]; 
return Value((equal(get(q2_7628, NM(109), SITE(242)), side7_7627) && (std::fabs((num(get(q2_7628, NM(108), SITE(243))) - num(X_7626))) < 7.0)));
}
// h4 9514
Value f37(double e_7714, Value w_7681, Value side7_7685, double f3_7683, double j_7684) { Globals& G = *now_; 
return ({ const Value t459[] = {get(w_7681, NM(131), SITE(351)), Value(((5210.0 + e_7714) + (less(side7_7685, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7683), Value(j_7684)}; call(G.hash_228, undefined, t459, uint32_t(4)); });
}
// function 10201
Value w92(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8049 = c.fn->held_()[0]; const Value y_8050 = c.fn->held_()[1];  Value l_8051 = c[0]; 
return ({ const Value t998[] = {l_8051, x_8049, y_8050}; call(G.inside2_402, undefined, t998, uint32_t(3)); });
}
// mast 13314
Value f231(Value K_9243, Value P15_9244, Value a2_9245, double H6_9246, double on13_9247) { 
(void)({ const Value t2929 = P15_9244; ({ const Value t2930[] = {listed({listed({Value((num(a2_9245) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9245) - 1.6)), Value(H6_9246)})}), listed({listed({add(a2_9245, Value(2.6)), Value((-1.0))}), listed({add(a2_9245, Value(1.6)), Value(H6_9246)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_9244, NM(250), SITE(1898))))))}; invoke(t2929, NM(271), SITE(1899), t2930, uint32_t(5)); }); });
(void)({ const Value t2931 = P15_9244; ({ const Value t2932[] = {listed({listed({listed({Value((num(a2_9245) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9245) - 1.6)), Value(H6_9246)})}), listed({listed({add(a2_9245, Value(2.6)), Value((-1.0))}), listed({add(a2_9245, Value(1.6)), Value(H6_9246)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_9244, NM(250), SITE(1900))))))}; invoke(t2931, NM(261), SITE(1901), t2932, uint32_t(3)); }); });
(void)({ const Value t2933 = P15_9244; ({ const Value t2934[] = {Value((num(a2_9245) - 5.0)), Value(H6_9246), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2933, NM(107), SITE(1902), t2934, uint32_t(5)); }); });
if ((on13_9247 > 0.02)) {
{
(void)({ const Value t2935 = P15_9244; ({ const Value t2936[] = {Value((num(a2_9245) - 4.6)), Value((H6_9246 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2937 = K_9243; ({ const Value t2938[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_9247))}; invoke(t2937, NM(248), SITE(1903), t2938, uint32_t(2)); }); }), Value(false)}; invoke(t2935, NM(107), SITE(1904), t2936, uint32_t(6)); }); });
Value c2_9248 = get(K_9243, NM(154), SITE(1905)); double r_9249 = (26.0 * num(get(P15_9244, NM(250), SITE(1906)))); Value x_9250 = ({ const Value t2939 = P15_9244; ({ const Value t2940[] = {a2_9245}; invoke(t2939, NM(108), SITE(1907), t2940, uint32_t(1)); }); }); Value y_9251 = ({ const Value t2941 = P15_9244; ({ const Value t2942[] = {Value((H6_9246 + 2.5))}; invoke(t2941, NM(256), SITE(1908), t2942, uint32_t(1)); }); }); Value g_9252 = ({ const Value t2943 = c2_9248; ({ const Value t2944[] = {x_9250, y_9251, Value(0.0), x_9250, y_9251, Value(r_9249)}; invoke(t2943, NM(42), SITE(1909), t2944, uint32_t(6)); }); });
(void)({ const Value t2945 = g_9252; ({ const Value t2946[] = {Value(0.0), ({ const Value t2947 = K_9243; ({ const Value t2948[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_9247))}; invoke(t2947, NM(248), SITE(1910), t2948, uint32_t(2)); }); })}; invoke(t2945, NM(43), SITE(1911), t2946, uint32_t(2)); }); });
(void)({ const Value t2949 = g_9252; ({ const Value t2950[] = {Value(0.25), ({ const Value t2951 = K_9243; ({ const Value t2952[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_9247))}; invoke(t2951, NM(248), SITE(1912), t2952, uint32_t(2)); }); })}; invoke(t2949, NM(43), SITE(1913), t2950, uint32_t(2)); }); });
(void)({ const Value t2953 = g_9252; ({ const Value t2954[] = {Value(0.6), ({ const Value t2955 = K_9243; ({ const Value t2956[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_9247))}; invoke(t2955, NM(248), SITE(1914), t2956, uint32_t(2)); }); })}; invoke(t2953, NM(43), SITE(1915), t2954, uint32_t(2)); }); });
(void)({ const Value t2957 = g_9252; ({ const Value t2958[] = {Value(1.0), ({ const Value t2959 = K_9243; ({ const Value t2960[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2959, NM(248), SITE(1916), t2960, uint32_t(2)); }); })}; invoke(t2957, NM(43), SITE(1917), t2958, uint32_t(2)); }); });
(void)({ const Value t2961 = g_9252; set(c2_9248, NM(25), t2961, SITE(1918)); t2961; });
(void)({ const Value t2962 = c2_9248; ({ const Value t2963[] = {Value((num(x_9250) - r_9249)), Value((num(y_9251) - r_9249)), Value((2.0 * r_9249)), Value((2.0 * r_9249))}; invoke(t2962, NM(44), SITE(1919), t2963, uint32_t(4)); }); });
}
}
return undefined;
}
// code 19879
Value f402(Value t_10347) { 
return ({ const Value t5324 = ({ Arr* t5323 = array(1); spread(t5323, t_10347); Value{t5323}; }); ({ const Value t5325[] = {Value(function(w403, "", 2, {}, 2)), Value(7.0)}; invoke(t5324, NM(459), SITE(3403), t5325, uint32_t(2)); }); });
}
// pool4 21642
Value f509(double px3_10986, double py2_10987, double rx_10988, double ry_10989, Value col_10990, double A3_10991, Value c2_10976) { Globals& G = *now_; 
if ((A3_10991 < 0.01)) {
return undefined;
}
(void)({ const Value t6569 = c2_10976; invoke(t6569, NM(31), SITE(4435), nullptr, uint32_t(0)); });
(void)({ const Value t6570 = c2_10976; ({ const Value t6571[] = {Value(px3_10986), Value(py2_10987)}; invoke(t6570, NM(195), SITE(4436), t6571, uint32_t(2)); }); });
(void)({ const Value t6572 = c2_10976; ({ const Value t6573[] = {Value(1.0), Value((ry_10989 / rx_10988))}; invoke(t6572, NM(170), SITE(4437), t6573, uint32_t(2)); }); });
Value g_10992 = ({ const Value t6574 = c2_10976; ({ const Value t6575[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10988)}; invoke(t6574, NM(42), SITE(4438), t6575, uint32_t(6)); }); });
(void)({ const Value t6576 = g_10992; ({ const Value t6577[] = {Value(0.0), ({ const Value t6578[] = {col_10990, Value(A3_10991)}; call(G.rgba_868, undefined, t6578, uint32_t(2)); })}; invoke(t6576, NM(43), SITE(4439), t6577, uint32_t(2)); }); });
(void)({ const Value t6579 = g_10992; ({ const Value t6580[] = {Value(0.45), ({ const Value t6581[] = {col_10990, Value((A3_10991 * 0.42))}; call(G.rgba_868, undefined, t6581, uint32_t(2)); })}; invoke(t6579, NM(43), SITE(4440), t6580, uint32_t(2)); }); });
(void)({ const Value t6582 = g_10992; ({ const Value t6583[] = {Value(1.0), ({ const Value t6584[] = {col_10990, Value(0.0)}; call(G.rgba_868, undefined, t6584, uint32_t(2)); })}; invoke(t6582, NM(43), SITE(4441), t6583, uint32_t(2)); }); });
(void)({ const Value t6585 = g_10992; set(c2_10976, NM(25), t6585, SITE(4442)); t6585; });
(void)({ const Value t6586 = c2_10976; ({ const Value t6587[] = {Value((-rx_10988)), Value((-rx_10988)), Value((rx_10988 * 2.0)), Value((rx_10988 * 2.0))}; invoke(t6586, NM(44), SITE(4443), t6587, uint32_t(4)); }); });
(void)({ const Value t6588 = c2_10976; invoke(t6588, NM(38), SITE(4444), nullptr, uint32_t(0)); });
return undefined;
}
// lid 26883
Value w583(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value c2_11569 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5]; const Value line8_11573 = c.fn->held_()[6]; const Value area5_11575 = c.fn->held_()[7];   
Value X_11602 = add(x_11580, Value(0.02)); double Y_11603 = (num(y_11581) - 0.15); Value q2_11604 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f580(listed({listed({X_11602, Value((Y_11603 + 0.06))}), listed({x_11580, y_11581})}), 0.014, undefined, line8_11573, c2_11569, w_11570);
(void)({ const Value t8205 = c2_11569; invoke(t8205, NM(174), SITE(5684), nullptr, uint32_t(0)); });
(void)({ const Value t8206 = q2_11604; ({ const Value t8207[] = {Value(function(w584, "", 2, {q2_11604, c2_11569, X_11602, Value(Y_11603)}, 2))}; invoke(t8206, NM(21), SITE(5685), t8207, uint32_t(1)); }); });
(void)({ const Value t8208 = c2_11569; ({ const Value t8209[] = {add(X_11602, element(element(q2_11604, 0.0), 0.0)), add(Value(Y_11603), element(element(q2_11604, 0.0), 1.0)), add(X_11602, Value((num(({ Value t8210 = element(element(q2_11604, 0.0), 0.0); add(t8210, element(element(q2_11604, 1.0), 0.0)); })) / 2.0))), Value((Y_11603 + (num(({ Value t8211 = element(element(q2_11604, 0.0), 1.0); add(t8211, element(element(q2_11604, 1.0), 1.0)); })) / 2.0)))}; invoke(t8208, NM(227), SITE(5686), t8209, uint32_t(4)); }); });
(void)({ const Value t8214 = ({ const Value t8212[] = {({ const Value t8213 = get(o_11578, NM(700), SITE(5687)); truthy(t8213) ? t8213 : TX(383); })}; call(tint4_11572, undefined, t8212, uint32_t(1)); }); set(c2_11569, NM(25), t8214, SITE(5688)); t8214; });
(void)({ const Value t8215 = c2_11569; invoke(t8215, NM(176), SITE(5689), nullptr, uint32_t(0)); });
if (less(w_11570, Value(0.12), 0)) {
{
(void)({ const Value t8216 = line8_11573; set(c2_11569, NM(173), t8216, SITE(5690)); t8216; });
(void)({ const double t8217 = (0.7 * num(w_11570)); set(c2_11569, NM(177), Value(t8217), SITE(5691)); t8217; });
(void)({ const Value t8218 = c2_11569; invoke(t8218, NM(178), SITE(5692), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8219[] = {listed({listed({add(X_11602, Value(0.04)), Value((Y_11603 + 0.06))}), listed({add(X_11602, Value(0.115)), Value((Y_11603 + 0.068))}), listed({add(X_11602, Value(0.142)), Value((Y_11603 - 0.03))}), listed({add(X_11602, Value(0.05)), Value((Y_11603 - 0.03))})}), ({ const Value t8220[] = {TX(384)}; call(tint4_11572, undefined, t8220, uint32_t(1)); }), Value(false)}; call(area5_11575, undefined, t8219, uint32_t(3)); });
return undefined;
}
// beer 26933
Value w591(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
(void)({ double t8265 = (num(x_11580) - 0.035); double t8266 = (num(y_11581) - 0.04); f579(Value(t8265), Value(t8266), 0.08, 0.13, ({ const Value t8264[] = {TX(391)}; call(tint4_11572, undefined, t8264, uint32_t(1)); }), undefined, area5_11575); });
(void)({ double t8268 = (num(x_11580) - 0.035); Value t8269 = add(y_11581, Value(0.09)); f579(Value(t8268), t8269, 0.08, 0.035, ({ const Value t8267[] = {TX(392)}; call(tint4_11572, undefined, t8267, uint32_t(1)); }), Value(false), area5_11575); });
return undefined;
}
// function 29779
Value w755(const Call& c) { (void)c;   const double air_12426 = num(c.fn->held_()[0]);  Value p_12439 = c[0]; 
return listed({element(p_12439, 0.0), add(element(p_12439, 1.0), Value(air_12426))});
}
// function 31193
Value w808(const Call& c) { Globals& G = *now_; (void)c;   const double light5_12833 = num(c.fn->held_()[0]);  Value v_12837 = c[0]; 
return ({ const Value t13040[] = {Value(255.0), Value((num(v_12837) * light5_12833))}; call(G.min6_1202, undefined, t13040, uint32_t(2)); });
}
// l 31812
Value f822(Value d_12948, Value n3_12936, Value F6_12933, Value S37_12926, Value y12_12935, Value M7_12937, Value ym_12938, Value N8_12932, Value y02_12934) { 
return (truthy(n3_12936) ? ({ const Value t13229 = listed({listed({F6_12933, get(S37_12926, NM(120), SITE(8582)), y12_12935}), listed({M7_12937, get(S37_12926, NM(120), SITE(8583)), ym_12938}), listed({N8_12932, add(get(S37_12926, NM(120), SITE(8584)), n3_12936), y02_12934}), listed({N8_12932, Value((num(get(S37_12926, NM(121), SITE(8585))) - num(n3_12936))), y02_12934}), listed({M7_12937, get(S37_12926, NM(121), SITE(8586)), ym_12938}), listed({F6_12933, get(S37_12926, NM(121), SITE(8587)), y12_12935})}); ({ const Value t13230[] = {Value(function(w823, "", 1, {d_12948}, 2))}; invoke(t13229, NM(16), SITE(8588), t13230, uint32_t(1)); }); }) : ({ const Value t13231 = listed({listed({F6_12933, get(S37_12926, NM(120), SITE(8589)), y12_12935}), listed({N8_12932, get(S37_12926, NM(120), SITE(8590)), y02_12934}), listed({N8_12932, get(S37_12926, NM(121), SITE(8591)), y02_12934}), listed({F6_12933, get(S37_12926, NM(121), SITE(8592)), y12_12935})}); ({ const Value t13232[] = {Value(function(w824, "", 1, {d_12948}, 2))}; invoke(t13231, NM(16), SITE(8593), t13232, uint32_t(1)); }); }));
}
// show4 32803
Value f895(double z_13361, double x02_13362, Value x12_13363, Value draw4_13364, Value box10_13350, Value out10_13351, Value c2_13342) { 
Value B13_13365 = ({ const Value t14020[] = {Value(z_13361)}; call(box10_13350, undefined, t14020, uint32_t(1)); });
if (truthy(({ const Value t14021 = B13_13365; ({ const Value t14022[] = {Value(x02_13362), x12_13363}; invoke(t14021, NM(905), SITE(9142), t14022, uint32_t(2)); }); }))) {
(void)({ const Value t14023 = out10_13351; ({ const Value t14024[] = {listed({Value(z_13361), Value(function(w896, "", 0, {c2_13342, draw4_13364, B13_13365}, 2))})}; invoke(t14023, NM(2), SITE(9143), t14024, uint32_t(1)); }); });
}
return undefined;
}
// function 33027
Value w935(const Call& c) { (void)c;     Value v_13534 = c[0]; 
return Value((num(v_13534) * 0.75));
}
// function 33563
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13676 = c[0]; 
Value s2_13677 = ({ const Value t15261 = S37_13676; ({ const Value t15262[] = {Value((-1.0)), Value(1.0)}; invoke(t15261, NM(946), SITE(9812), t15262, uint32_t(2)); }); }); Value f3_13678 = ({ const Value t15263 = S37_13676; ({ const Value t15264[] = {TX(500), null, made(SHAPE(221), {(less(s2_13677, Value(0.0), 1) ? Value((num(element(get(S37_13676, NM(337), SITE(9813)), 0.0)) - 1.0)) : add(element(get(S37_13676, NM(337), SITE(9814)), 1.0), Value(1.0))), get(S37_13676, NM(133), SITE(9815)), TX(1022)})}; invoke(t15263, NM(948), SITE(9816), t15264, uint32_t(3)); }); }); Value b_13679 = ({ const Value t15265 = S37_13676; ({ const Value t15266[] = {TX(364), get(S37_13676, NM(7), SITE(9817)), get(S37_13676, NM(133), SITE(9818))}; invoke(t15265, NM(954), SITE(9819), t15266, uint32_t(3)); }); });
(void)({ const Value t15267 = s2_13677; set(f3_13678, NM(139), t15267, SITE(9820)); t15267; });
(void)(co_await Each{({ const Value t15268 = f3_13678; ({ const Value t15269[] = {Value(({ Value t15270 = get(S37_13676, NM(7), SITE(9821)); (num(t15270) - (num(s2_13677) * 1.5)); })), get(S37_13676, NM(133), SITE(9822)), made(SHAPE(207), {Value(0.9)})}; invoke(t15268, NM(945), SITE(9823), t15269, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15271 = S37_13676; ({ const Value t15272[] = {Value(2.0)}; invoke(t15271, NM(881), SITE(9824), t15272, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15273 = f3_13678; ({ const Value t15274[] = {Value(({ Value t15275 = get(S37_13676, NM(7), SITE(9825)); (num(t15275) - (num(s2_13677) * 0.4)); })), get(S37_13676, NM(133), SITE(9826)), made(SHAPE(207), {Value(0.4)})}; invoke(t15273, NM(945), SITE(9827), t15274, uint32_t(3)); }); })});
(void)({ const double t15276 = 1.0; set(f3_13678, NM(790), Value(t15276), SITE(9828)); t15276; });
(void)({ const Value t15277 = S37_13676; ({ const Value t15278[] = {TX(1023), Value((-26.0)), f3_13678}; invoke(t15277, NM(930), SITE(9829), t15278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15279 = S37_13676; ({ const Value t15280[] = {({ const Value t15281 = S37_13676; ({ const Value t15282[] = {Value(5.0), Value(10.0)}; invoke(t15281, NM(140), SITE(9830), t15282, uint32_t(2)); }); })}; invoke(t15279, NM(881), SITE(9831), t15280, uint32_t(1)); }); })});
(void)({ const double t15283 = 0.0; set(f3_13678, NM(790), Value(t15283), SITE(9832)); t15283; });
(void)({ const bool t15284 = true; set(b_13679, NM(955), Value(t15284), SITE(9833)); t15284; });
(void)(co_await Each{({ const Value t15285 = f3_13678; ({ const Value t15286[] = {(less(s2_13677, Value(0.0), 1) ? add(element(get(S37_13676, NM(337), SITE(9834)), 1.0), Value(1.0)) : Value((num(element(get(S37_13676, NM(337), SITE(9835)), 0.0)) - 1.0))), get(S37_13676, NM(133), SITE(9836)), made(SHAPE(207), {Value(3.0)})}; invoke(t15285, NM(945), SITE(9837), t15286, uint32_t(3)); }); })});
(void)({ const bool t15287 = true; set(f3_13678, NM(955), Value(t15287), SITE(9838)); t15287; });
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33603
Value w999(const Call& c) { (void)c;     Value q2_13696 = c[0]; 
return get(q2_13696, NM(885), SITE(9877));
}
// function 33741
Value w1021(const Call& c) { (void)c;     Value S37_13739 = c[0]; 
return ({ Obj* t15653 = object(4); copyInto(t15653, ({ const Value t15654 = S37_13739; ({ const Value t15655[] = {({ const Value t15656 = S37_13739; ({ const Value t15657[] = {TX(715), TX(943), TX(762)}; invoke(t15656, NM(946), SITE(10075), t15657, uint32_t(3)); }); })}; invoke(t15654, NM(936), SITE(10076), t15655, uint32_t(1)); }); })); t15653->put(NM(88), Value(1.0)); t15653->put(NM(95), Value(1.0)); t15653->put(NM(697), Value(1.0)); Value{t15653}; });
}
// function 34529
Value w1151(const Call& c) { (void)c;     Value a2_14014 = c[0]; 
return ({ const Value t17393 = a2_14014; ({ const Value t17394[] = {TX(835), Value(1.8), made(SHAPE(209), {Value(1.0)})}; invoke(t17393, NM(949), SITE(11246), t17394, uint32_t(3)); }); });
}
// function 34569
Value w1157(const Call& c) { (void)c;     Value b_14026 = c[0]; 
return Value(({ const double t17512 = (-1.0); set(b_14026, NM(139), Value(t17512), SITE(11318)); t17512; }));
}
// function 35679
Value w1284(const Call& c) { (void)c;     Value a2_14311 = c[0]; 
return ({ const Value t19830 = a2_14311; ({ const Value t19831[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t19830, NM(951), SITE(12955), t19831, uint32_t(2)); }); });
}
// function 38307
Value w1443(const Call& c) { (void)c;     Value a2_14845 = c[0]; 
return Value(({ const double t23109 = (-1.0); set(a2_14845, NM(139), Value(t23109), SITE(15045)); t23109; }));
}
// function 38323
Value w1450(const Call& c) { (void)c;     Value p_14861 = c[0]; Value q2_14862 = c[1]; 
return Value(({ Value t23160 = element(q2_14862, 1.0); (num(t23160) - num(element(p_14861, 1.0))); }));
}
// shadow 39957
Value f1530(Value K_15144, Value x_15145, Value y_15146, double w_15147) { Globals& G = *now_; 
if ((less(get(get(K_15144, NM(186), SITE(15771)), NM(277), SITE(15772)), Value(0.05), 1) && !truthy(get(K_15144, NM(895), SITE(15773))))) {
(void)({ Value t24173 = get(K_15144, NM(154), SITE(15774)); Value t24174 = ({ const Value t24172[] = {Value(1.1), Value((w_15147 * 0.09))}; call(G.max8_1345, undefined, t24172, uint32_t(2)); }); Value t24175 = Value(function(w1531, "", 1, {K_15144}, 2)); f73(t24173, x_15145, y_15146, w_15147, t24174, t24175, (0.28 * num(get(get(K_15144, NM(186), SITE(15775)), NM(277), SITE(15776))))); });
}
return undefined;
}
// function 43744
Value w1611(const Call& c) { (void)c;   const double x02_15878 = num(c.fn->held_()[0]); const double x12_15879 = num(c.fn->held_()[1]); const double y02_15880 = num(c.fn->held_()[2]); const double y12_15881 = num(c.fn->held_()[3]);  const Value t25925 = listOf(c[0]); Value x_15899 = element(t25925, 0.0); Value y_15900 = element(t25925, 1.0); 
return Value((((less(x_15899, Value((x02_15878 - 7.0)), 1) && less(x_15899, Value((x12_15879 + 7.0)), 0)) && less(y_15900, Value((y02_15880 - 5.0)), 1)) && less(y_15900, Value((y12_15881 + 5.0)), 0)));
}
// dirt 55171
Value f1913(Value K_18471, Value R4_18472, Value t_18473, double a2_18474, double b_18475) { Globals& G = *now_; 
const Value t31404 = K_18471; needObject(t31404); Value c2_18476 = get(t31404, NM(154), SITE(20560)); Value PX_18477 = get(t31404, NM(311), SITE(20561)); Value PY_18478 = get(t31404, NM(312), SITE(20562)); Value world_18479 = get(t31404, NM(144), SITE(20563)); Value css12_18480 = get(t31404, NM(248), SITE(20564)); Value mixc17_18481 = get(t31404, NM(249), SITE(20565)); Value L3_18482 = get(t31404, NM(186), SITE(20566)); Value frost_18483 = get(t31404, NM(296), SITE(20567)); Value smear_18484 = get(t31404, NM(387), SITE(20568)); Value WHITE34_18485 = get(t31404, NM(1051), SITE(20569)); Value BLACK22_18486 = get(t31404, NM(1052), SITE(20570)); Value hash3_18487 = get(t31404, NM(1322), SITE(20571)); Value noise4_18488 = get(t31404, NM(1323), SITE(20572)); Value here3_18489 = get(t31404, NM(145), SITE(20573)); Value white2_18490 = get(t31404, NM(347), SITE(20574)); Value H6_18491 = get(world_18479, NM(40), SITE(20575)); Value sd_18492 = get(world_18479, NM(131), SITE(20576)); Value RR_18493 = ({ const Value t31405 = world_18479; ({ const Value t31406[] = {Value(a2_18474)}; invoke(t31405, NM(422), SITE(20577), t31406, uint32_t(1)); }); }); Value q2_18494 = ({ const Value t31407[] = {get(world_18479, NM(78), SITE(20578)), RR_18493}; call(G.soilOf_256, undefined, t31407, uint32_t(2)); }); Value soil_18495 = ({ const Value t31408[] = {({ const Value t31409[] = {({ const Value t31410 = L3_18482; ({ const Value t31411[] = {q2_18494}; invoke(t31410, NM(282), SITE(20579), t31411, uint32_t(1)); }); }), Value(0.7)}; call(frost_18483, undefined, t31409, uint32_t(2)); }), get(L3_18482, NM(78), SITE(20580)), Value((0.18 * num(get(L3_18482, NM(218), SITE(20581)))))}; call(mixc17_18481, undefined, t31408, uint32_t(3)); }); Value wet7_18496 = ({ const Value t31412[] = {({ const Value t31413 = get(here3_18489, NM(508), SITE(20582)); truthy(t31413) ? t31413 : Value(0.0); })}; call(G.clamp11_1797, undefined, t31412, uint32_t(1)); }); Value body3_18497 = ({ const Value t31414[] = {soil_18495, ({ const Value t31415[] = {({ const Value t31416[] = {soil_18495, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc17_18481, undefined, t31416, uint32_t(3)); }), BLACK22_18486, Value(0.3)}; call(mixc17_18481, undefined, t31415, uint32_t(3)); }), Value((0.75 * num(wet7_18496)))}; call(mixc17_18481, undefined, t31414, uint32_t(3)); }); Value calm2_18498 = ({ const Value t31417[] = {Value((1.0 - (num(smear_18484) / 2.0)))}; call(G.clamp11_1797, undefined, t31417, uint32_t(1)); }); Value e0_18499 = Value(function(w1914, "e0", 1, {world_18479, noise4_18488, sd_18492, calm2_18498}, 2)); Value e1_18500 = Value(function(w1915, "e1", 1, {world_18479, noise4_18488, sd_18492, calm2_18498}, 2));
Value g_18502 = Value(function(w1917, "g", 1, {t_18473}, 2));
(void)({ g_18502; undefined; });
(void)({ const Value t31418[] = {K_18471, R4_18472, e0_18499, e1_18500, Value(a2_18474), Value(b_18475)}; call(G.band_1799, undefined, t31418, uint32_t(6)); });
(void)({ const Value t31420 = ({ const Value t31419[] = {body3_18497}; call(css12_18480, undefined, t31419, uint32_t(1)); }); set(c2_18476, NM(25), t31420, SITE(20583)); t31420; });
(void)({ const Value t31421 = c2_18476; invoke(t31421, NM(176), SITE(20584), nullptr, uint32_t(0)); });
if ((({ Value t31422 = get(t_18473, NM(120), SITE(20585)); less(t31422, get(R4_18472, NM(142), SITE(20586)), 1); }) || ({ Value t31423 = get(t_18473, NM(121), SITE(20587)); less(t31423, get(R4_18472, NM(143), SITE(20588)), 0); }))) {
{
for (Walk t31424(listed({get(t_18473, NM(120), SITE(20589)), get(t_18473, NM(121), SITE(20590))})); t31424.next();) { Value e_18508 = t31424.now();
if ((less(e_18508, get(R4_18472, NM(142), SITE(20591)), 1) && less(e_18508, get(R4_18472, NM(143), SITE(20592)), 0))) {
{
double d_18509 = (equal(e_18508, get(t_18473, NM(120), SITE(20593))) ? (-1.0) : 1.0);
(void)({ const Value t31425 = c2_18476; invoke(t31425, NM(174), SITE(20594), nullptr, uint32_t(0)); });
Value l_18510 = Value(array());
{ double k_18511 = 0.0;
for (; (k_18511 <= 9.0); (k_18511 = (k_18511 + 1.0))) {
{
double z_18512 = (28.0 + ((8.0 * k_18511) / 9.0));
(void)({ const Value t31427 = l_18510; ({ const Value t31428[] = {listed({add(e_18508, Value((d_18509 * (1.2 + (3.4 * num(({ const Value t31429[] = {sd_18492, Value(1745.0), Value(Jround(num(e_18508))), Value(k_18511)}; call(hash3_18487, undefined, t31429, uint32_t(4)); }))))))), Value(z_18512)})}; invoke(t31427, NM(2), SITE(20595), t31428, uint32_t(1)); }); });
}
} }
(void)({ const Value t31430 = c2_18476; ({ const Value t31431[] = {({ const Value t31432[] = {Value((num(e_18508) - (d_18509 * 0.1))), Value(28.0)}; call(PX_18477, undefined, t31432, uint32_t(2)); }), ({ const Value t31433[] = {({ const Value t31434[] = {e_18508}; call(H6_18491, undefined, t31434, uint32_t(1)); }), Value(28.0)}; call(PY_18478, undefined, t31433, uint32_t(2)); })}; invoke(t31430, NM(181), SITE(20596), t31431, uint32_t(2)); }); });
for (Walk t31435(l_18510); t31435.next();) { const Value t31436 = listOf(t31435.now()); Value X_18513 = element(t31436, 0.0); Value z_18514 = element(t31436, 1.0);
(void)({ const Value t31437 = c2_18476; ({ const Value t31438[] = {({ const Value t31439[] = {X_18513, z_18514}; call(PX_18477, undefined, t31439, uint32_t(2)); }), ({ const Value t31440[] = {({ const Value t31441[] = {X_18513}; call(H6_18491, undefined, t31441, uint32_t(1)); }), z_18514}; call(PY_18478, undefined, t31440, uint32_t(2)); })}; invoke(t31437, NM(180), SITE(20597), t31438, uint32_t(2)); }); });
}
(void)({ const Value t31442 = c2_18476; ({ const Value t31443[] = {({ const Value t31444[] = {Value((num(e_18508) - (d_18509 * 0.1))), Value(36.0)}; call(PX_18477, undefined, t31444, uint32_t(2)); }), ({ const Value t31445[] = {({ const Value t31446[] = {e_18508}; call(H6_18491, undefined, t31446, uint32_t(1)); }), Value(36.0)}; call(PY_18478, undefined, t31445, uint32_t(2)); })}; invoke(t31442, NM(180), SITE(20598), t31443, uint32_t(2)); }); });
(void)({ const Value t31447 = c2_18476; invoke(t31447, NM(179), SITE(20599), nullptr, uint32_t(0)); });
(void)({ const Value t31449 = ({ const Value t31448[] = {body3_18497, Value(0.75)}; call(css12_18480, undefined, t31448, uint32_t(2)); }); set(c2_18476, NM(25), t31449, SITE(20600)); t31449; });
(void)({ const Value t31450 = c2_18476; invoke(t31450, NM(176), SITE(20601), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31451(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t31451.next();) { const Value t31452 = listOf(t31451.now()); Value z_18515 = element(t31452, 0.0); Value w_18516 = element(t31452, 1.0); Value k_18517 = element(t31452, 2.0);
{
(void)({ const Value t31453[] = {K_18471, R4_18472, Value(function(w1918, "", 1, {z_18515, w_18516, noise4_18488, sd_18492}, 2)), Value(function(w1919, "", 1, {z_18515, w_18516, noise4_18488, sd_18492}, 2)), Value(a2_18474), Value(b_18475)}; call(G.band_1799, undefined, t31453, uint32_t(6)); });
(void)({ const Value t31456 = ({ const Value t31454[] = {({ const Value t31455[] = {body3_18497, BLACK22_18486, Value(0.5)}; call(mixc17_18481, undefined, t31455, uint32_t(3)); }), add(k_18517, Value((0.12 * num(wet7_18496))))}; call(css12_18480, undefined, t31454, uint32_t(2)); }); set(c2_18476, NM(25), t31456, SITE(20602)); t31456; });
(void)({ const Value t31457 = c2_18476; invoke(t31457, NM(176), SITE(20603), nullptr, uint32_t(0)); });
}
}
for (Walk t31458(listed({Value(30.0), Value(31.9), Value(33.7)})); t31458.next();) { Value z_18520 = t31458.now();
{
(void)({ const Value t31459[] = {K_18471, R4_18472, Value(function(w1920, "", 1, {z_18520, noise4_18488, sd_18492}, 2)), Value(function(w1921, "", 1, {z_18520}, 2)), Value(a2_18474), Value(b_18475)}; call(G.band_1799, undefined, t31459, uint32_t(6)); });
(void)({ const Value t31462 = ({ const Value t31460[] = {({ const Value t31461[] = {body3_18497, WHITE34_18485, Value(0.35)}; call(mixc17_18481, undefined, t31461, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_18496))))}; call(css12_18480, undefined, t31460, uint32_t(2)); }); set(c2_18476, NM(25), t31462, SITE(20604)); t31462; });
(void)({ const Value t31463 = c2_18476; invoke(t31463, NM(176), SITE(20605), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31464 = c2_18476; invoke(t31464, NM(174), SITE(20606), nullptr, uint32_t(0)); });
{ double i_18523 = std::floor((a2_18474 / 0.8));
for (; ((i_18523 * 0.8) < b_18475); (i_18523 = (i_18523 + 1.0))) {
{
Value h4_18524 = ({ const Value t31466[] = {sd_18492, Value(1759.0), Value(i_18523)}; call(hash3_18487, undefined, t31466, uint32_t(3)); });
if (less(h4_18524, Value(0.62), 1)) {
continue;
}
double X_18525 = (({ double t31467 = i_18523; (t31467 + (num(h4_18524) / 0.62)); }) * 0.8); Value z_18526 = ({ Value t31472 = ({ const Value t31468[] = {({ const Value t31469 = world_18479; ({ const Value t31470[] = {Value(X_18525)}; invoke(t31469, NM(141), SITE(20607), t31470, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t31468, uint32_t(1)); }); add(t31472, Value((7.6 * num(({ const Value t31471[] = {sd_18492, Value(1760.0), Value(i_18523)}; call(hash3_18487, undefined, t31471, uint32_t(3)); }))))); }); double w_18527 = ({ double t31474 = (0.05 + ((0.12 * Jpow(num(({ const Value t31473[] = {sd_18492, Value(1761.0), Value(i_18523)}; call(hash3_18487, undefined, t31473, uint32_t(3)); })), 3.0)) * 2.0)); (t31474 + (num(smear_18484) * 0.16)); }); double m3_18528 = ({ Value t31475 = get(K_18471, NM(196), SITE(20608)); (num(t31475) / num(add(z_18526, get(K_18471, NM(300), SITE(20609))))); });
if (((X_18525 > a2_18474) && (X_18525 < b_18475))) {
(void)({ const Value t31476 = c2_18476; ({ const Value t31477[] = {Value((num(({ const Value t31478[] = {Value(X_18525), z_18526}; call(PX_18477, undefined, t31478, uint32_t(2)); })) - (w_18527 * m3_18528))), Value((num(({ const Value t31479[] = {({ const Value t31480[] = {Value(X_18525)}; call(H6_18491, undefined, t31480, uint32_t(1)); }), z_18526}; call(PY_18478, undefined, t31479, uint32_t(2)); })) - (0.05 * m3_18528))), Value(((2.0 * w_18527) * m3_18528)), Value(Jmax(0.7, (0.05 * m3_18528)))}; invoke(t31476, NM(229), SITE(20610), t31477, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t31483 = ({ const Value t31481[] = {({ const Value t31482[] = {body3_18497, (less(white2_18490, Value(0.3), 1) ? WHITE34_18485 : BLACK22_18486), Value(0.42)}; call(mixc17_18481, undefined, t31482, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_18498)))))}; call(css12_18480, undefined, t31481, uint32_t(2)); }); set(c2_18476, NM(25), t31483, SITE(20611)); t31483; });
(void)({ const Value t31484 = c2_18476; invoke(t31484, NM(176), SITE(20612), nullptr, uint32_t(0)); });
if (truthy(({ const bool t31486 = less(wet7_18496, Value(0.25), 1); t31486 ? Value(t31486) : ({ const Value t31485[] = {world_18479}; call(G.soilWet_1805, undefined, t31485, uint32_t(1)); }); }))) {
{
double W9_18529 = Jmax(num(wet7_18496), 0.3);
(void)({ const Value t31487 = c2_18476; invoke(t31487, NM(174), SITE(20613), nullptr, uint32_t(0)); });
{ Box* i_18530 = box(Value(std::floor((a2_18474 / 21.0))));
for (bool t31488 = false;; t31488 = true) { if (t31488) { i_18530 = box(i_18530->v); (i_18530->v = Value((num(i_18530->v) + 1.0)));
 } if (!((num(i_18530->v) * 21.0) < b_18475)) break;
{

if (less(f1922(0.0, hash3_18487, sd_18492, i_18530), Value((0.25 + (0.6 * W9_18529))), 1)) {
continue;
}
double X_18532 = (num(({ Value t31489 = i_18530->v; add(t31489, f1922(1.0, hash3_18487, sd_18492, i_18530)); })) * 21.0); Value z_18533 = ({ Value t31490 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t31490, double(i32((num(f1922(2.0, hash3_18487, sd_18492, i_18530)) * 4.0)) | i32(0.0))); }); double m3_18534 = ({ Value t31491 = get(K_18471, NM(196), SITE(20614)); (num(t31491) / num(add(z_18533, get(K_18471, NM(300), SITE(20615))))); }); double r_18535 = ((0.7 + (1.5 * num(f1922(3.0, hash3_18487, sd_18492, i_18530)))) * m3_18534);
if (((X_18532 < (a2_18474 + 2.0)) || (X_18532 > (b_18475 - 2.0)))) {
continue;
}
(void)({ const Value t31492 = c2_18476; ({ const Value t31493[] = {add(({ const Value t31494[] = {Value(X_18532), z_18533}; call(PX_18477, undefined, t31494, uint32_t(2)); }), Value(r_18535)), ({ const Value t31495[] = {({ const Value t31496[] = {Value(X_18532)}; call(H6_18491, undefined, t31496, uint32_t(1)); }), z_18533}; call(PY_18478, undefined, t31495, uint32_t(2)); })}; invoke(t31492, NM(181), SITE(20616), t31493, uint32_t(2)); }); });
(void)({ const Value t31497 = c2_18476; ({ const Value t31498[] = {({ const Value t31499[] = {Value(X_18532), z_18533}; call(PX_18477, undefined, t31499, uint32_t(2)); }), ({ const Value t31500[] = {({ const Value t31501[] = {Value(X_18532)}; call(H6_18491, undefined, t31501, uint32_t(1)); }), z_18533}; call(PY_18478, undefined, t31500, uint32_t(2)); }), Value((r_18535 + ((num(smear_18484) * m3_18534) * 0.3))), Value(Jmax(0.9, (r_18535 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t31497, NM(175), SITE(20617), t31498, uint32_t(7)); }); });
}
} }
(void)({ const Value t31504 = ({ const Value t31502[] = {({ const Value t31503[] = {get(L3_18482, NM(289), SITE(20618)), body3_18497, Value(0.35)}; call(mixc17_18481, undefined, t31503, uint32_t(3)); }), Value(0.5)}; call(css12_18480, undefined, t31502, uint32_t(2)); }); set(c2_18476, NM(25), t31504, SITE(20619)); t31504; });
(void)({ const Value t31505 = c2_18476; invoke(t31505, NM(176), SITE(20620), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strong 55233
double f1927(Value p_18585) { 
return (0.36 + (0.64 * num(p_18585)));
}
// grass3 55388
bool f1975(Value q2_18724) { 
return (less(get(q2_18724, NM(523), SITE(20779)), Value(0.55), 1) && less(get(q2_18724, NM(1331), SITE(20780)), Value(3.4), 1));
}
Value w1975(const Call& c) { (void)c;  return Value(f1975(c[0])); }
// grey_ 55982
Value f2008(Value v_19116) { Globals& G = *now_; 
(void)(v_19116 = ({ const Value t32606[] = {v_19116, Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t32606, uint32_t(3)); }));
return element(({ const Value t32607[] = {listed({v_19116, v_19116, v_19116})}; call(G.lab_1826, undefined, t32607, uint32_t(1)); }), 0.0);
}
// at15 58135
Value f2062(Value S37_19917, Value T6_19918, Value v2_19919) { Globals& G = *now_; 
return listed({({ const Value t34929[] = {element(S37_19917, 0.0), element(T6_19918, 0.0), v2_19919}; call(G.mix3_225, undefined, t34929, uint32_t(3)); }), ({ const Value t34930[] = {element(S37_19917, 1.0), element(T6_19918, 1.0), v2_19919}; call(G.mix3_225, undefined, t34930, uint32_t(3)); })});
}
// function 59282
Value w2175(const Call& c) { Globals& G = *now_; (void)c;   const double m3_20697 = num(c.fn->held_()[0]); const Value lit7_20707 = c.fn->held_()[1]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_20698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_20699 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_20700 = c.fn->held_()[6]; Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_20701 = num(c.fn->held_()[8]); const Value i_20696 = c.fn->held_()[9];  const Value t37285 = listOf(c[0]); Value a2_20738 = element(t37285, 0.0); Value b_20739 = element(t37285, 1.0); Value j_20740 = c[1]; 
Value q2_20741 = ({ const Value t37286[] = {Value((m3_20697 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_224, undefined, t37286, uint32_t(3)); });
(void)({ Value t37288 = c2_19412->v; ({ const Value t37287 = f2171(Value(0.9), j_20740, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t37288, NM(25), t37287, SITE(23943)); t37287; }); });
(void)({ const Value t37289 = c2_19412->v; ({ const Value t37290[] = {({ Value t37291 = X_20698->v; add(t37291, Value((num(a2_20738) * m3_20697))); }), Value(({ Value t37292 = y_20699->v; (num(t37292) - (num(b_20739) * m3_20697)); })), q2_20741, q2_20741}; invoke(t37289, NM(44), SITE(23944), t37290, uint32_t(4)); }); });
return undefined;
}
// herd 59982
Value f2206(Value q2_21028, Value name_21029, Value more7_21030, Box* L3_19469, Box* c2_19412, Box* WX_19470, Box* here3_19440, Box* time_19427, Box* s2_19435, Box* v_19422, Box* land2_19430, Box* animal_19625, Box* lampK_19479, Box* glare_19486, Box* PX_19448, Box* PY_19449, Box* f3_19433, Box* dz_19425, Box* note2_19517, Value box10_19413, Box* right_19447, Value world_19414, Box* tone3_19512, Box* airy2_19510, Box* line8_19508, Box* carX_19443, Box* yh_19445, Box* H0_19442, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* white2_19463, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; if (missing(more7_21030)) more7_21030 = Value(object()); 
const Value t37844 = q2_21028; needObject(t37844); Value r_21031 = get(t37844, NM(152), SITE(24279)); Value z_21032 = get(t37844, NM(133), SITE(24280)); double up__21033 = ((equal(name_21029, TX(1870)) || equal(name_21029, TX(1871))) ? 1.0 : (1.0 - num(({ const Value t37845[] = {get(L3_19469->v, NM(367), SITE(24281)), ({ const Value t37846[] = {Value(12.0)}; call(r_21031, undefined, t37846, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1851, undefined, t37845, uint32_t(5)); }))));
if ((up__21033 <= 0.0)) {
return undefined;
}
(void)({ const double t37847 = up__21033; set(c2_19412->v, NM(45), Value(t37847), SITE(24282)); t37847; });
Value k2_21034 = ({ const Value t37848 = element(G.HERD_1932, name_21029); truthy(t37848) ? t37848 : name_21029; }); bool few_21035 = (((equal(name_21029, TX(1870)) || equal(name_21029, TX(1872))) || equal(name_21029, TX(520))) || equal(name_21029, TX(1871))); Value n3_21036 = ({ const Value t37853 = get(more7_21030, NM(140), SITE(24283)); truthy(t37853) ? t37853 : Value((few_21035 ? double(i32((2.0 + (num(({ const Value t37849[] = {Value(1.0)}; call(r_21031, undefined, t37849, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_21029, TX(1033)) ? double(i32((1.0 + (num(({ const Value t37850[] = {Value(1.0)}; call(r_21031, undefined, t37850, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_21029, TX(1873)) ? double(i32((5.0 + (num(({ const Value t37851[] = {Value(1.0)}; call(r_21031, undefined, t37851, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t37852[] = {Value(1.0)}; call(r_21031, undefined, t37852, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_21037 = ({ const Value t37855 = ({ const Value t37854 = get(more7_21030, NM(1471), SITE(24284)); truthy(t37854) ? t37854 : element(G.HIDE_1933, name_21029); }); truthy(t37855) ? t37855 : get(G.HIDE_1933, NM(1472), SITE(24285)); }); Value wide4_21038 = ({ const Value t37856 = get(more7_21030, NM(314), SITE(24286)); truthy(t37856) ? t37856 : Value((few_21035 ? 14.0 : (equal(name_21029, TX(1873)) ? 5.0 : ((equal(name_21029, TX(1874)) || equal(name_21029, TX(1875))) ? 9.0 : 24.0)))); }); Value one9_21039 = element(hide_21037, double(i32(({ Value t37858 = ({ const Value t37857[] = {Value(2.0)}; call(r_21031, undefined, t37857, uint32_t(1)); }); (num(t37858) * num(lengthOf(hide_21037, SITE(24287)))); })) | i32(0.0))); Value base10_21040 = get(element(G.BEASTS_1112, k2_21034), NM(444), SITE(24288)); Value HD_21041 = ({ const Value t37861 = WX_19470->v; !truthy(t37861) ? t37861 : ({ const Value t37859 = WX_19470->v; ({ const Value t37860[] = {here3_19440->v}; invoke(t37859, NM(1473), SITE(24289), t37860, uint32_t(1)); }); }); });
{ Box* j_21042 = box(Value(0.0));
for (bool t37862 = false;; t37862 = true) { if (t37862) { j_21042 = box(j_21042->v); (j_21042->v = Value((num(j_21042->v) + 1.0)));
 } if (!less(j_21042->v, n3_21036, 0)) break;
{
double T6_21044 = (26.0 + (30.0 * num(f2207(4.0, j_21042, q2_21028)))); double u_21045 = Jmod(({ double t37863 = (num(time_19427->v) / T6_21044); (t37863 + (num(f2207(5.0, j_21042, q2_21028)) * 2.0)); }), 2.0); double half5_21046 = Jmod(u_21045, 1.0); Value step4_21047 = ({ const Value t37864[] = {Value(half5_21046), Value(0.78), Value(0.97)}; call(G.ease_227, undefined, t37864, uint32_t(3)); }); double D__21048 = (1.1 * Jmax(0.5, num(base10_21040))); double to_21049 = ((u_21045 < 1.0) ? 1.0 : (-1.0)); double X13_21050 = (num(({ Value t37867 = ({ Value t37866 = get(q2_21028, NM(77), SITE(24290)); add(t37866, Value(({ double t37865 = (((num(f2207(0.0, j_21042, q2_21028)) - 0.5) * 2.0) * num(wide4_21038)); (t37865 * (truthy(HD_21041) ? (1.0 - (0.74 * num(get(HD_21041, NM(163), SITE(24291))))) : 1.0)); }))); }); add(t37867, Value(((num(((u_21045 < 1.0) ? step4_21047 : Value((1.0 - num(step4_21047))))) * D__21048) * 2.0))); })) - D__21048); bool walk6_21051 = ((half5_21046 > 0.78) && (half5_21046 < 0.97)); bool wary_21052 = (((few_21035 && (std::fabs((X13_21050 - num(s2_19435->v))) < 90.0)) && less(v_19422->v, Value(8.0), 1)) || ((({ double t37869 = (num(time_19427->v) - num(({ const Value t37868 = get(land2_19430->v, NM(1357), SITE(24292)); !t37868.none() ? t37868 : Value((-99.0)); }))); (t37869 > (0.3 * num(f2207(0.0, j_21042, q2_21028)))); }) && ({ double t37871 = (num(time_19427->v) - num(({ const Value t37870 = get(land2_19430->v, NM(1357), SITE(24293)); !t37870.none() ? t37870 : Value((-99.0)); }))); (t37871 < (4.0 + (4.0 * num(f2207(3.0, j_21042, q2_21028))))); })) && (std::fabs((X13_21050 - num(s2_19435->v))) < 130.0))); Value col_21053 = (less(f2207(6.0, j_21042, q2_21028), Value(0.65), 0) ? one9_21039 : element(hide_21037, double(i32(({ Value t37872 = f2207(7.0, j_21042, q2_21028); (num(t37872) * num(lengthOf(hide_21037, SITE(24294)))); })) | i32(0.0))));
(void)({ Value t37886 = (truthy(({ const Value t37875 = ({ const Value t37874 = j_21042->v; !truthy(t37874) ? t37874 : Value(equal(k2_21034, TX(492))); }); !truthy(t37875) ? t37875 : Value(less(f2207(8.0, j_21042, q2_21028), Value(0.16), 0)); })) ? TX(1876) : (truthy(({ const bool t37873 = equal(k2_21034, TX(1878)); !t37873 ? Value(t37873) : j_21042->v; })) ? TX(1877) : k2_21034)); f2202(t37886, Value(X13_21050), z_21032, made(SHAPE(426), {(truthy(({ const Value t37878 = ({ const Value t37877 = HD_21041; !truthy(t37877) ? t37877 : Value(({ Value t37876 = get(HD_21041, NM(163), SITE(24296)); less(t37876, Value((0.35 + (0.3 * num(f2207(12.0, j_21042, q2_21028))))), 1); })); }); !truthy(t37878) ? t37878 : Value(!walk6_21051); })) ? get(HD_21041, NM(1474), SITE(24295)) : Value((to_21049 * ((less(f2207(1.0, j_21042, q2_21028), Value(0.5), 0) && !walk6_21051) ? (-1.0) : 1.0)))), (walk6_21051 ? Value((({ double t37879 = ((num(step4_21047) * D__21048) * 2.0); (t37879 / (num(base10_21040) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_21051 || wary_21052) ? 0.0 : ({ double t37883 = (truthy(HD_21041) ? (0.42 * num(get(HD_21041, NM(163), SITE(24297)))) : 0.0); Jmax(t37883, ({ double t37882 = (truthy(HD_21041) ? (1.0 - num(get(HD_21041, NM(163), SITE(24298)))) : 1.0); (t37882 * num(({ const Value t37880[] = {Value(std::sin(({ double t37881 = (num(time_19427->v) * (0.1 + (0.08 * num(f2207(9.0, j_21042, q2_21028))))); (t37881 + (num(f2207(3.0, j_21042, q2_21028)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_227, undefined, t37880, uint32_t(3)); }))); })); }))), element(col_21053, 0.0), element(col_21053, 1.0), ({ double t37884 = (num(time_19427->v) * num(add(Value(1.0), f2207(2.0, j_21042, q2_21028)))); add(Value(t37884), j_21042->v); }), ({ const Value t37885 = get(more7_21030, NM(813), SITE(24299)); !truthy(t37885) ? t37885 : Value(less(f2207(10.0, j_21042, q2_21028), Value(0.6), 0)); })}), note2_19517, c2_19412, PX_19448, box10_19413, right_19447, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, airy2_19510, time_19427, line8_19508, WX_19470, here3_19440, carX_19443, s2_19435, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
if ((equal(name_21029, TX(1870)) && ((num(lampK_19479->v) * num(glare_19486->v)) > 0.02))) {
{
const Value t37889 = listOf(listed({f2318(Value(X13_21050), z_21032, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t37887 = land2_19430->v; ({ const Value t37888[] = {Value(X13_21050), z_21032}; invoke(t37887, NM(53), SITE(24300), t37888, uint32_t(2)); }); }), z_21032, yh_19445, H0_19442, f3_19433, dz_19425))})); Value x12_21055 = element(t37889, 0.0); Value y12_21056 = element(t37889, 1.0); double m3_21057 = (num(f3_19433->v) / num(add(z_21032, dz_19425->v)));
(void)({ Value t37892 = c2_19412->v; ({ const Value t37891 = ({ const Value t37890[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_19479->v)) * num(glare_19486->v)))}; call(G.css2_1815, undefined, t37890, uint32_t(2)); }); set(t37892, NM(25), t37891, SITE(24301)); t37891; }); });
(void)({ const Value t37893 = c2_19412->v; ({ const Value t37894[] = {add(x12_21055, Value((0.8 * m3_21057))), Value((num(y12_21056) - (1.5 * m3_21057))), Value(1.3), Value(1.3)}; invoke(t37893, NM(44), SITE(24302), t37894, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2206(const Call& c) { (void)c; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_19413 = c.fn->held_()[16]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_19414 = c.fn->held_()[18]; Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19415 = c.fn->held_()[25]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2206(c[0], c[1], c[2], L3_19469, c2_19412, WX_19470, here3_19440, time_19427, s2_19435, v_19422, land2_19430, animal_19625, lampK_19479, glare_19486, PX_19448, PY_19449, f3_19433, dz_19425, note2_19517, box10_19413, right_19447, world_19414, tone3_19512, airy2_19510, line8_19508, carX_19443, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)); }
// function 61012
Value w2286(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_21542 = num(c.fn->held_()[0]); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21538 = c.fn->held_()[2]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21537 = c.fn->held_()[4]; Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19415 = c.fn->held_()[7]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_21561 = c[0]; 
return ({ const Value t39306[] = {f2283(h5_21561, kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t39306, uint32_t(1)); });
}
// orb 57366
Value f2361(Value o_21966, double r_21967, Value moon3_21968, Value turn6_21941, Value box10_19413, Box* k_19432, Box* here3_19440, Box* L3_19469, Value world_19414, Box* sunEl_19452, Box* c2_19412, Box* view10_19450, Value st4_19415, Box* w_19417, Box* f3_19433, Value cx_21940, Box* yh_19445, Box* RG_19426, Box* ra_19464, Box* rt_19466, Box* rb_19465) { Globals& G = *now_; 
Value p_21969 = ({ Value t40064 = get(o_21966, NM(342), SITE(25567)); f2359(t40064, ({ Value t40063 = get(o_21966, NM(339), SITE(25568)); add(t40063, Value(({ double t40062 = (1.7 * G.RAD7_1879); (t40062 * (1.0 - num(({ const Value t40060[] = {Value(({ Value t40061 = get(o_21966, NM(339), SITE(25569)); (num(t40061) / G.RAD7_1879); })), Value(3.0), Value(20.0)}; call(G.ease_227, undefined, t40060, uint32_t(3)); })))); }))); }), view10_19450, st4_19415, w_19417, f3_19433, cx_21940, yh_19445); });
if (((!truthy(p_21969) || less(get(o_21966, NM(339), SITE(25570)), Value((-0.06)), 0)) || ({ Value t40066 = element(p_21969, 1.0); less(t40066, Value(({ Value t40065 = get(box10_19413, NM(8), SITE(25571)); (num(t40065) - Jmax((9.0 * r_21967), ((118.0 * num(k_19432->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t40067 = listOf(p_21969); Value X_21970 = element(t40067, 0.0); Value Y2_21971 = element(t40067, 1.0); double a2_21972 = ({ double t40075 = ({ double t40072 = ({ double t40070 = (truthy(moon3_21968) ? (1.0 - num(({ const Value t40068[] = {get(here3_19440->v, NM(201), SITE(25572)), Value(0.3), Value(0.85)}; call(G.ease_227, undefined, t40068, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_19440->v, NM(201), SITE(25573)))))); (t40070 * num((truthy(moon3_21968) ? ({ const Value t40069[] = {Value(0.4), Value(1.0), get(L3_19469->v, NM(341), SITE(25574))}; call(G.mix3_225, undefined, t40069, uint32_t(3)); }) : Value(1.0)))); }); (t40072 * (1.0 - num(({ const Value t40071[] = {get(L3_19469->v, NM(1175), SITE(25575)), Value((truthy(moon3_21968) ? 0.1 : 0.35)), Value((truthy(moon3_21968) ? 0.6 : 0.95))}; call(G.ease_227, undefined, t40071, uint32_t(3)); })))); }); (t40075 * (truthy(get(get(world_19414, NM(78), SITE(25577)), NM(153), SITE(25578))) ? (1.0 - ({ Value t40074 = f2323(TX(1816), RG_19426, ra_19464, rt_19466, rb_19465); (num(t40074) * num(({ const Value t40073[] = {Value((-num(get(o_21966, NM(339), SITE(25576))))), Value(0.005), Value(0.055)}; call(G.ease_227, undefined, t40073, uint32_t(3)); }))); })) : 1.0)); }); double low9_21973 = (1.0 - num(({ const Value t40076[] = {get(o_21966, NM(339), SITE(25579)), Value(0.0), Value(0.25)}; call(G.ease_227, undefined, t40076, uint32_t(3)); })));
if (!truthy(moon3_21968)) {
{
double R4_21976 = ({ double t40078 = ((118.0 * num(k_19432->v)) / 11.0); (t40078 * num(({ const Value t40077[] = {Value(0.75), Value(1.0), get(L3_19469->v, NM(649), SITE(25580))}; call(G.mix3_225, undefined, t40077, uint32_t(3)); }))); }); double A4_21977 = ({ double t40081 = (a2_21972 * num(({ const Value t40079[] = {Value(0.3), Value(0.62), get(L3_19469->v, NM(649), SITE(25581))}; call(G.mix3_225, undefined, t40079, uint32_t(3)); }))); (t40081 * num(({ const Value t40080[] = {sunEl_19452->v, Value((-3.4)), Value((-0.4))}; call(G.ease_227, undefined, t40080, uint32_t(3)); }))); }); Value h5_21978 = ({ const Value t40082 = c2_19412->v; ({ const Value t40083[] = {X_21970, Y2_21971, Value(0.0), X_21970, Y2_21971, Value(R4_21976)}; invoke(t40082, NM(42), SITE(25582), t40083, uint32_t(6)); }); }); Value q2_21979 = ({ const Value t40084[] = {get(L3_19469->v, NM(246), SITE(25583)), G.WHITE9_1891, Value((0.35 * num(({ const Value t40085[] = {sunEl_19452->v, Value(0.0), Value(8.0)}; call(G.ease_227, undefined, t40085, uint32_t(3)); }))))}; call(G.mixc2_1816, undefined, t40084, uint32_t(3)); });
(void)({ const Value t40086 = h5_21978; ({ const Value t40087[] = {Value(0.0), ({ const Value t40088[] = {q2_21979, Value(A4_21977)}; call(G.css2_1815, undefined, t40088, uint32_t(2)); })}; invoke(t40086, NM(43), SITE(25584), t40087, uint32_t(2)); }); });
(void)({ const Value t40089 = h5_21978; ({ const Value t40090[] = {Value(0.1), ({ const Value t40091[] = {q2_21979, Value((A4_21977 * 0.62))}; call(G.css2_1815, undefined, t40091, uint32_t(2)); })}; invoke(t40089, NM(43), SITE(25585), t40090, uint32_t(2)); }); });
(void)({ const Value t40092 = h5_21978; ({ const Value t40093[] = {Value(0.3), ({ const Value t40094[] = {get(L3_19469->v, NM(246), SITE(25586)), Value((A4_21977 * 0.25))}; call(G.css2_1815, undefined, t40094, uint32_t(2)); })}; invoke(t40092, NM(43), SITE(25587), t40093, uint32_t(2)); }); });
(void)({ const Value t40095 = h5_21978; ({ const Value t40096[] = {Value(0.62), ({ const Value t40097[] = {get(L3_19469->v, NM(246), SITE(25588)), Value((A4_21977 * 0.06))}; call(G.css2_1815, undefined, t40097, uint32_t(2)); })}; invoke(t40095, NM(43), SITE(25589), t40096, uint32_t(2)); }); });
(void)({ const Value t40098 = h5_21978; ({ const Value t40099[] = {Value(1.0), ({ const Value t40100[] = {get(L3_19469->v, NM(246), SITE(25590)), Value(0.0)}; call(G.css2_1815, undefined, t40100, uint32_t(2)); })}; invoke(t40098, NM(43), SITE(25591), t40099, uint32_t(2)); }); });
(void)({ const Value t40101 = h5_21978; set(c2_19412->v, NM(25), t40101, SITE(25592)); t40101; });
(void)({ const Value t40102 = c2_19412->v; ({ const Value t40103[] = {Value((num(X_21970) - R4_21976)), Value((num(Y2_21971) - R4_21976)), Value((2.0 * R4_21976)), Value((2.0 * R4_21976))}; invoke(t40102, NM(44), SITE(25593), t40103, uint32_t(4)); }); });
}
}
Value gl_21974 = ({ const Value t40104 = c2_19412->v; ({ const Value t40105[] = {X_21970, Y2_21971, Value((r_21967 * 0.6)), X_21970, Y2_21971, Value((r_21967 * 9.0))}; invoke(t40104, NM(42), SITE(25594), t40105, uint32_t(6)); }); }); Value col_21975 = (truthy(moon3_21968) ? ({ const Value t40106[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_21973)}; call(G.mixc2_1816, undefined, t40106, uint32_t(3)); }) : get(L3_19469->v, NM(246), SITE(25595)));
{
double g0_21980 = ((truthy(moon3_21968) ? ({ double t40107 = (0.26 * num(get(L3_19469->v, NM(341), SITE(25596)))); (t40107 * num(get(o_21966, NM(219), SITE(25597)))); }) : 0.2) * a2_21972);
(void)({ const Value t40108 = gl_21974; ({ const Value t40109[] = {Value(0.0), ({ const Value t40110[] = {col_21975, Value(g0_21980)}; call(G.css2_1815, undefined, t40110, uint32_t(2)); })}; invoke(t40108, NM(43), SITE(25598), t40109, uint32_t(2)); }); });
if (truthy(moon3_21968)) {
{
(void)({ const Value t40111 = gl_21974; ({ const Value t40112[] = {Value(0.12), ({ const Value t40113[] = {col_21975, Value((g0_21980 * 0.52))}; call(G.css2_1815, undefined, t40113, uint32_t(2)); })}; invoke(t40111, NM(43), SITE(25599), t40112, uint32_t(2)); }); });
(void)({ const Value t40114 = gl_21974; ({ const Value t40115[] = {Value(0.3), ({ const Value t40116[] = {col_21975, Value((g0_21980 * 0.22))}; call(G.css2_1815, undefined, t40116, uint32_t(2)); })}; invoke(t40114, NM(43), SITE(25600), t40115, uint32_t(2)); }); });
(void)({ const Value t40117 = gl_21974; ({ const Value t40118[] = {Value(0.6), ({ const Value t40119[] = {col_21975, Value((g0_21980 * 0.06))}; call(G.css2_1815, undefined, t40119, uint32_t(2)); })}; invoke(t40117, NM(43), SITE(25601), t40118, uint32_t(2)); }); });
}
}
(void)({ const Value t40120 = gl_21974; ({ const Value t40121[] = {Value(1.0), ({ const Value t40122[] = {col_21975, Value(0.0)}; call(G.css2_1815, undefined, t40122, uint32_t(2)); })}; invoke(t40120, NM(43), SITE(25602), t40121, uint32_t(2)); }); });
}
(void)({ const Value t40123 = gl_21974; set(c2_19412->v, NM(25), t40123, SITE(25603)); t40123; });
(void)({ const Value t40124 = c2_19412->v; ({ const Value t40125[] = {Value((num(X_21970) - (r_21967 * 9.0))), Value((num(Y2_21971) - (r_21967 * 9.0))), Value((r_21967 * 18.0)), Value((r_21967 * 18.0))}; invoke(t40124, NM(44), SITE(25604), t40125, uint32_t(4)); }); });
(void)({ Value t40128 = c2_19412->v; ({ const Value t40127 = ({ const Value t40126[] = {col_21975, Value((0.95 * a2_21972))}; call(G.css2_1815, undefined, t40126, uint32_t(2)); }); set(t40128, NM(25), t40127, SITE(25605)); t40127; }); });
if (!truthy(moon3_21968)) {
{
double seen2_21981 = (a2_21972 * (1.0 - num(({ const Value t40129[] = {get(here3_19440->v, NM(201), SITE(25606)), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t40129, uint32_t(3)); }))));
if ((seen2_21981 < 0.01)) {
return undefined;
}
double R4_21982 = (r_21967 * 1.5); Value q2_21983 = ({ const Value t40130 = c2_19412->v; ({ const Value t40131[] = {X_21970, Y2_21971, Value(0.0), X_21970, Y2_21971, Value(R4_21982)}; invoke(t40130, NM(42), SITE(25607), t40131, uint32_t(6)); }); }); Value core2_21984 = ({ const Value t40132[] = {get(L3_19469->v, NM(246), SITE(25608)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t40133[] = {Value(0.45), Value(0.95), ({ const Value t40134[] = {sunEl_19452->v, Value((-2.2)), Value(2.2)}; call(G.ease_227, undefined, t40134, uint32_t(3)); })}; call(G.mix3_225, undefined, t40133, uint32_t(3)); })}; call(G.mixc2_1816, undefined, t40132, uint32_t(3)); });
(void)({ const Value t40135 = q2_21983; ({ const Value t40136[] = {Value(0.0), ({ const Value t40137[] = {core2_21984, Value(seen2_21981)}; call(G.css2_1815, undefined, t40137, uint32_t(2)); })}; invoke(t40135, NM(43), SITE(25609), t40136, uint32_t(2)); }); });
(void)({ const Value t40138 = q2_21983; ({ const Value t40139[] = {Value(0.46), ({ const Value t40140[] = {core2_21984, Value(seen2_21981)}; call(G.css2_1815, undefined, t40140, uint32_t(2)); })}; invoke(t40138, NM(43), SITE(25610), t40139, uint32_t(2)); }); });
(void)({ const Value t40141 = q2_21983; ({ const Value t40142[] = {Value(0.64), ({ const Value t40143[] = {({ const Value t40144[] = {core2_21984, get(L3_19469->v, NM(246), SITE(25611)), Value(0.35)}; call(G.mixc2_1816, undefined, t40144, uint32_t(3)); }), Value((0.82 * seen2_21981))}; call(G.css2_1815, undefined, t40143, uint32_t(2)); })}; invoke(t40141, NM(43), SITE(25612), t40142, uint32_t(2)); }); });
(void)({ const Value t40145 = q2_21983; ({ const Value t40146[] = {Value(0.8), ({ const Value t40147[] = {get(L3_19469->v, NM(246), SITE(25613)), Value((0.3 * seen2_21981))}; call(G.css2_1815, undefined, t40147, uint32_t(2)); })}; invoke(t40145, NM(43), SITE(25614), t40146, uint32_t(2)); }); });
(void)({ const Value t40148 = q2_21983; ({ const Value t40149[] = {Value(1.0), ({ const Value t40150[] = {get(L3_19469->v, NM(246), SITE(25615)), Value(0.0)}; call(G.css2_1815, undefined, t40150, uint32_t(2)); })}; invoke(t40148, NM(43), SITE(25616), t40149, uint32_t(2)); }); });
(void)({ const Value t40151 = q2_21983; set(c2_19412->v, NM(25), t40151, SITE(25617)); t40151; });
(void)({ const Value t40152 = c2_19412->v; invoke(t40152, NM(174), SITE(25618), nullptr, uint32_t(0)); });
(void)({ const Value t40153 = c2_19412->v; ({ const Value t40154[] = {X_21970, Y2_21971, Value(R4_21982), Value(0.0), Value(G.TAU34_1878)}; invoke(t40153, NM(190), SITE(25619), t40154, uint32_t(5)); }); });
(void)({ const Value t40155 = c2_19412->v; invoke(t40155, NM(176), SITE(25620), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40162 = c2_19412->v; ({ const Value t40161 = ({ const Value t40156[] = {({ const Value t40157[] = {col_21975, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1816, undefined, t40157, uint32_t(3)); }), Value(({ double t40160 = ((0.05 + (0.045 * (1.0 - num(({ const Value t40158[] = {get(o_21966, NM(219), SITE(25621)), Value(0.02), Value(0.35)}; call(G.ease_227, undefined, t40158, uint32_t(3)); }))))) * a2_21972); (t40160 * num(({ const Value t40159[] = {get(L3_19469->v, NM(341), SITE(25622)), Value(0.3), Value(1.0)}; call(G.ease_227, undefined, t40159, uint32_t(3)); }))); }))}; call(G.css2_1815, undefined, t40156, uint32_t(2)); }); set(t40162, NM(25), t40161, SITE(25623)); t40161; }); });
(void)({ const Value t40163 = c2_19412->v; invoke(t40163, NM(174), SITE(25624), nullptr, uint32_t(0)); });
(void)({ const Value t40164 = c2_19412->v; ({ const Value t40165[] = {X_21970, Y2_21971, Value(r_21967), Value(0.0), Value(G.TAU34_1878)}; invoke(t40164, NM(190), SITE(25625), t40165, uint32_t(5)); }); });
(void)({ const Value t40166 = c2_19412->v; invoke(t40166, NM(176), SITE(25626), nullptr, uint32_t(0)); });
(void)({ const Value t40167 = c2_19412->v; invoke(t40167, NM(31), SITE(25627), nullptr, uint32_t(0)); });
(void)({ const Value t40168 = c2_19412->v; ({ const Value t40169[] = {X_21970, Y2_21971}; invoke(t40168, NM(195), SITE(25628), t40169, uint32_t(2)); }); });
(void)({ const Value t40170 = c2_19412->v; ({ const Value t40171[] = {Value(({ double t40173 = ((truthy(get(o_21966, NM(533), SITE(25629))) ? 1.0 : (-1.0)) * 0.55); (t40173 * (1.0 - num(({ const Value t40172[] = {get(o_21966, NM(339), SITE(25630)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t40172, uint32_t(3)); })))); }))}; invoke(t40170, NM(583), SITE(25631), t40171, uint32_t(1)); }); });
if (!truthy(get(o_21966, NM(533), SITE(25632)))) {
(void)({ const Value t40174 = c2_19412->v; ({ const Value t40175[] = {Value((-1.0)), Value(1.0)}; invoke(t40174, NM(170), SITE(25633), t40175, uint32_t(2)); }); });
}
(void)({ Value t40179 = c2_19412->v; ({ const Value t40178 = ({ const Value t40176[] = {(less(get(o_21966, NM(219), SITE(25634)), Value(0.4), 0) ? ({ const Value t40177[] = {col_21975, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1816, undefined, t40177, uint32_t(3)); }) : col_21975), Value(Jmin(1.0, ((less(get(o_21966, NM(219), SITE(25635)), Value(0.4), 0) ? 1.3 : 0.95) * a2_21972)))}; call(G.css2_1815, undefined, t40176, uint32_t(2)); }); set(t40179, NM(25), t40178, SITE(25636)); t40178; }); });
(void)({ const Value t40180 = c2_19412->v; invoke(t40180, NM(174), SITE(25637), nullptr, uint32_t(0)); });
(void)({ const Value t40181 = c2_19412->v; ({ const Value t40182[] = {Value(0.0), Value(0.0), Value(r_21967), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t40181, NM(190), SITE(25638), t40182, uint32_t(5)); }); });
(void)({ const Value t40183 = c2_19412->v; ({ const Value t40184[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_21966, NM(219), SITE(25639))))))) * r_21967)), Value(r_21967), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_21966, NM(219), SITE(25640)), Value(0.5), 0))}; invoke(t40183, NM(175), SITE(25641), t40184, uint32_t(8)); }); });
(void)({ const Value t40185 = c2_19412->v; invoke(t40185, NM(176), SITE(25642), nullptr, uint32_t(0)); });
(void)({ const Value t40186 = c2_19412->v; invoke(t40186, NM(38), SITE(25643), nullptr, uint32_t(0)); });
return undefined;
}
// function 57738
Value w2366(const Call& c) { (void)c;   Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22006 = c[0]; 
return Value(((equal(get(i_22006, NM(56), SITE(25652)), TX(47)) && less(Value((num(get(i_22006, NM(77), SITE(25653))) - 260.0)), X12_19548->v, 0)) && less(add(get(i_22006, NM(75), SITE(25654)), Value(260.0)), X02_19547->v, 1)));
}
// edge5 61620
Value f2443(Value p_22419, Value x_22363, Value w_22365) { Globals& G = *now_; 
return ({ const Value t40752[] = {Value((({ double t40753 = (num(p_22419) - num(x_22363)); Jmin(t40753, (num(add(x_22363, w_22365)) - num(p_22419))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t40752, uint32_t(3)); });
}
// buttes 64941
Value f2510(Value K_22746, Value n3_22747, Value z_22748, Value i0_22749, Value N8_22750, Value x02_22751, Value dx_22752, Value SP_22753, Value Y_22754) { Globals& G = *now_; 
const Value t41445 = listOf(element(G.ROW3_2109, z_22748)); Value G17_22755 = element(t41445, 0.0); Value p_22756 = element(t41445, 1.0); Value lo_22757 = element(t41445, 2.0); Value hi_22758 = element(t41445, 3.0); Value wide4_22759 = element(t41445, 4.0); Value sd_22760 = get(get(K_22746, NM(144), SITE(26579)), NM(131), SITE(26580)); double m3_22761 = ({ Value t41446 = get(K_22746, NM(196), SITE(26581)); (num(t41446) / num(add(z_22748, get(K_22746, NM(300), SITE(26582))))); }); double a2_22762 = (std::floor(((num(i0_22749) * num(dx_22752)) / num(G17_22755))) - 1.0); double b_22763 = (std::ceil(((num(add(i0_22749, N8_22750)) * num(dx_22752)) / num(G17_22755))) + 1.0); Value sun_22764 = ({ const Value t41447[] = {K_22746}; call(G.sunSide_2107, undefined, t41447, uint32_t(1)); }); Value g_22765 = ({ const Value t41448[] = {K_22746}; call(G.dusk_2108, undefined, t41448, uint32_t(1)); }); bool snow2_22766 = ({ Value t41449 = get(K_22746, NM(258), SITE(26583)); less(t41449, get(get(K_22746, NM(145), SITE(26584)), NM(40), SITE(26585)), 0); });
{ Box* i_22767 = box(Value(a2_22762));
for (bool t41450 = false;; t41450 = true) { if (t41450) { i_22767 = box(i_22767->v); (i_22767->v = Value((num(i_22767->v) + 1.0)));
 } if (!less(i_22767->v, Value(b_22763), 2)) break;
{
double X_22769 = (num(({ Value t41451 = add(i_22767->v, Value(0.15)); add(t41451, Value((0.7 * num(f2511(1.0, sd_22760, n3_22747, i_22767))))); })) * num(G17_22755)); Value on13_22770 = ({ const Value t41452 = get(K_22746, NM(144), SITE(26586)); ({ const Value t41453[] = {Value(X_22769), Value(function(w2512, "", 1, {}, 2))}; invoke(t41452, NM(317), SITE(26587), t41453, uint32_t(2)); }); });
if ((less(on13_22770, Value(0.5), 0) || less(f2511(0.0, sd_22760, n3_22747, i_22767), p_22756, 1))) {
continue;
}
Value kind3_22771 = (less(f2511(2.0, sd_22760, n3_22747, i_22767), Value(0.34), 0) ? TX(1837) : (less(f2511(2.0, sd_22760, n3_22747, i_22767), Value(0.6), 0) ? TX(1930) : (less(f2511(2.0, sd_22760, n3_22747, i_22767), Value(0.82), 0) ? TX(1931) : TX(1932)))); double h4_22772 = ({ double t41455 = (num(({ const Value t41454[] = {lo_22757, hi_22758, f2511(3.0, sd_22760, n3_22747, i_22767)}; call(G.mix3_225, undefined, t41454, uint32_t(3)); })) * m3_22761); (t41455 * (equal(kind3_22771, TX(1930)) ? 0.82 : 1.0)); }); double w_22773 = ({ double t41457 = ((num(wide4_22759) * num(({ const Value t41456[] = {Value(0.7), Value(1.25), f2511(4.0, sd_22760, n3_22747, i_22767)}; call(G.mix3_225, undefined, t41456, uint32_t(3)); }))) * m3_22761); (t41457 * (equal(kind3_22771, TX(1930)) ? 2.1 : (equal(kind3_22771, TX(1932)) ? 0.9 : 0.8))); }); Value px3_22774 = ({ const Value t41458 = K_22746; ({ const Value t41459[] = {Value(X_22769), z_22748}; invoke(t41458, NM(311), SITE(26588), t41459, uint32_t(2)); }); }); double j_22775 = Jround(((num(px3_22774) - num(x02_22751)) / num(SP_22753)));
if ((less(px3_22774, Value((num(get(get(K_22746, NM(107), SITE(26589)), NM(7), SITE(26590))) - w_22773)), 0) || less(px3_22774, add(get(K_22746, NM(315), SITE(26591)), Value(w_22773)), 1))) {
continue;
}
Value y_22776 = add(element(Y_22754, ({ const Value t41460[] = {Value(j_22775), Value(0.0), Value((num(N8_22750) - 1.0))}; call(G.clamp4_224, undefined, t41460, uint32_t(3)); })), Value(2.5));
(void)f2502(K_22746, px3_22774, y_22776, w_22773, h4_22772, made(SHAPE(448), {add(Value((num(i_22767->v) * 31.0)), n3_22747), kind3_22771, z_22748, sun_22764, g_22765, Value(snow2_22766), ({ Value t41461 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t41461, double(i32((num(f2511(5.0, sd_22760, n3_22747, i_22767)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// r 67205
Value f2632(double n4_23618, double s2_23608) { Globals& G = *now_; 
return ({ const Value t43214[] = {Value(s2_23608), Value(n4_23618)}; call(G.hash_228, undefined, t43214, uint32_t(2)); });
}
// f3 67922
Value f2650(double X_23733, Value sd_23678, Value n3_23663, Value w_23726) { Globals& G = *now_; 
return ({ Value t43473 = ({ const Value t43470[] = {sd_23678, ({ Value t43471 = add(Value(1730.0), n3_23663); add(t43471, Value(double(i32(num(w_23726)) | i32(0.0)))); }), Value((X_23733 / num(w_23726)))}; call(G.noise_229, undefined, t43470, uint32_t(3)); }); add(t43473, Value((0.4 * num(({ const Value t43472[] = {sd_23678, add(Value(1737.0), n3_23663), Value((X_23733 / (num(w_23726) * 0.37)))}; call(G.noise_229, undefined, t43472, uint32_t(3)); }))))); });
}
// stallRow 74842
Value f2783(Value K_24733, Value o_24734) { Globals& G = *now_; 
const Value t45549 = K_24733; needObject(t45549); Value world_24735 = get(t45549, NM(144), SITE(29086)); Value box10_24736 = get(t45549, NM(107), SITE(29087)); Value right_24737 = get(t45549, NM(315), SITE(29088)); Value PX_24738 = get(t45549, NM(311), SITE(29089)); Value around2_24739 = get(t45549, NM(212), SITE(29090)); Value z_24740 = ({ const Value t45550 = get(o_24734, NM(133), SITE(29091)); truthy(t45550) ? t45550 : Value(47.0); }); double m3_24741 = ({ Value t45551 = get(K_24733, NM(196), SITE(29092)); (num(t45551) / num(add(z_24740, get(K_24733, NM(300), SITE(29093))))); }); Value G17_24742 = ({ const Value t45552 = get(o_24734, NM(441), SITE(29094)); truthy(t45552) ? t45552 : Value(5.4); }); Value sd_24743 = ({ const Value t45553 = get(o_24734, NM(131), SITE(29095)); truthy(t45553) ? t45553 : Value(2700.0); }); Value xl_24744 = ({ const Value t45554[] = {get(K_24733, NM(77), SITE(29096)), z_24740}; call(PX_24738, undefined, t45554, uint32_t(2)); }); double a2_24745 = (std::floor((({ Value t45555 = get(K_24733, NM(77), SITE(29097)); (num(t45555) - ((num(xl_24744) - num(get(box10_24736, NM(7), SITE(29098)))) / m3_24741)); }) / num(G17_24742))) - 1.0); double b_24746 = (std::ceil((num(({ Value t45556 = get(K_24733, NM(77), SITE(29099)); add(t45556, Value(((num(right_24737) - num(xl_24744)) / m3_24741))); })) / num(G17_24742))) + 1.0);
(void)({ const double t45557 = 0.9; set(get(K_24733, NM(154), SITE(29100)), NM(177), Value(t45557), SITE(29101)); t45557; });
(void)({ const Value t45558 = TX(86); set(get(K_24733, NM(154), SITE(29102)), NM(171), t45558, SITE(29103)); t45558; });
{ double i_24747 = a2_24745;
for (; (i_24747 <= b_24746); (i_24747 = (i_24747 + 1.0))) {
{
double X_24748 = (({ double t45562 = (i_24747 + 0.5); (t45562 + ({ double t45561 = (truthy(get(get(K_24733, NM(146), SITE(29104)), NM(1365), SITE(29105))) ? 0.0 : 0.24); (t45561 * (num(({ const Value t45560[] = {get(world_24735, NM(131), SITE(29106)), sd_24743, Value(i_24747)}; call(G.hash_228, undefined, t45560, uint32_t(3)); })) - 0.5)); })); }) * num(G17_24742)); Value t_24749 = ({ const Value t45563 = around2_24739; ({ const Value t45564[] = {Value(function(w2784, "", 1, {Value(X_24748)}, 2))}; invoke(t45563, NM(370), SITE(29107), t45564, uint32_t(1)); }); });
if (!truthy(t_24749)) {
continue;
}
Value kinds4_24750 = ({ const Value t45565 = o_24734; ({ const Value t45566[] = {({ Value t45569 = get(K_24733, NM(389), SITE(29108)); element(t45569, get(({ const Value t45567 = world_24735; ({ const Value t45568[] = {Value(X_24748)}; invoke(t45567, NM(112), SITE(29109), t45568, uint32_t(1)); }); }), NM(114), SITE(29110))); })}; invoke(t45565, NM(1573), SITE(29111), t45566, uint32_t(1)); }); });
if (!truthy(kinds4_24750)) {
continue;
}
Value crowd4_24751 = ({ const Value t45570[] = {({ const Value t45571[] = {get(world_24735, NM(131), SITE(29112)), add(sd_24743, Value(1.0)), Value((X_24748 / 210.0))}; call(G.noise_229, undefined, t45571, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_227, undefined, t45570, uint32_t(3)); });
if (truthy(({ const bool t45583 = (({ Value t45578 = ({ const Value t45572[] = {get(world_24735, NM(131), SITE(29113)), add(sd_24743, Value(2.0)), Value(i_24747)}; call(G.hash_228, undefined, t45572, uint32_t(3)); }); less(t45578, Value(({ Value t45577 = ({ const Value t45573 = get(o_24734, NM(488), SITE(29114)); !t45573.none() ? t45573 : Value(0.86); }); (num(t45577) * num(({ Value t45576 = ({ const Value t45574 = get(o_24734, NM(1574), SITE(29115)); !t45574.none() ? t45574 : Value(0.22); }); add(t45576, Value(((1.0 - num(({ const Value t45575 = get(o_24734, NM(1574), SITE(29116)); !t45575.none() ? t45575 : Value(0.22); }))) * num(crowd4_24751)))); }))); })), 1); }) || !truthy(({ const Value t45579 = K_24733; ({ const Value t45580[] = {Value(X_24748), Value(((num(G17_24742) * 0.6) + 9.0))}; invoke(t45579, NM(320), SITE(29117), t45580, uint32_t(2)); }); }))); t45583 ? Value(t45583) : ({ const Value t45581 = around2_24739; ({ const Value t45582[] = {Value(function(w2785, "", 1, {Value(X_24748), o_24734, G17_24742}, 2))}; invoke(t45581, NM(55), SITE(29118), t45582, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_24752 = lengthOf(kinds4_24750, SITE(29119)); double R4_24753 = std::floor((i_24747 / num(n3_24752))); double e_24754 = Jmod(num(add(Value(Jmod(i_24747, num(n3_24752))), n3_24752)), num(n3_24752)); double off3_24755 = double(i32((num(({ const Value t45584[] = {get(world_24735, NM(131), SITE(29120)), add(sd_24743, Value(3.0)), Value(R4_24753)}; call(G.hash_228, undefined, t45584, uint32_t(3)); })) * num(n3_24752))) | i32(0.0)); Value step4_24756 = ({ const Value t45585 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t45586[] = {Value(function(w2786, "", 1, {n3_24752}, 2))}; invoke(t45585, NM(370), SITE(29121), t45586, uint32_t(1)); }); }); Value name_24757 = element(kinds4_24750, Jmod(((e_24754 * num(step4_24756)) + off3_24755), num(n3_24752))); Value S37_24758 = ({ double t45587 = double(i32(num(add(Value((i_24747 * 7.0)), sd_24743))) & i32(65535.0)); f2767(K_24733, Value(X_24748), z_24740, t45587, made(SHAPE(466), {get(o_24734, NM(151), SITE(29122)), get(o_24734, NM(399), SITE(29123))})); }); Value alone_24759 = get(get(K_24733, NM(146), SITE(29124)), NM(1365), SITE(29125));
if (truthy(alone_24759)) {
{
(void)({ const Value t45588 = get(K_24733, NM(154), SITE(29126)); invoke(t45588, NM(31), SITE(29127), nullptr, uint32_t(0)); });
(void)({ const Value t45589 = get(K_24733, NM(154), SITE(29128)); invoke(t45589, NM(174), SITE(29129), nullptr, uint32_t(0)); });
(void)({ const Value t45590 = get(K_24733, NM(154), SITE(29130)); ({ const Value t45591[] = {({ const Value t45592[] = {Value((i_24747 * num(G17_24742))), z_24740}; call(PX_24738, undefined, t45592, uint32_t(2)); }), Value((num(get(box10_24736, NM(8), SITE(29131))) - 4000.0)), Value((num(G17_24742) * m3_24741)), Value(9000.0)}; invoke(t45590, NM(229), SITE(29132), t45591, uint32_t(4)); }); });
(void)({ const Value t45593 = get(K_24733, NM(154), SITE(29133)); invoke(t45593, NM(305), SITE(29134), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45594 = get(o_24734, NM(322), SITE(29135)); const Value t45595 = element(t45594, name_24757); ({ const Value t45596[] = {S37_24758}; call(t45595, t45594, t45596, uint32_t(1)); }); });
if (less(({ const Value t45597 = S37_24758; ({ const Value t45598[] = {Value(77.0)}; invoke(t45597, NM(152), SITE(29136), t45598, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t45599 = S37_24758; ({ const Value t45600[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t45599, NM(1572), SITE(29137), t45600, uint32_t(3)); }); });
}
if (truthy(alone_24759)) {
(void)({ const Value t45601 = get(K_24733, NM(154), SITE(29138)); invoke(t45601, NM(38), SITE(29139), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// dark5 75264
bool f2788(Value c2_24782) { 
return less(({ Value t45734 = ({ Value t45733 = element(c2_24782, 0.0); add(t45733, element(c2_24782, 1.0)); }); add(t45734, element(c2_24782, 2.0)); }), Value(470.0), 0);
}
// function 76262
Value w2863(const Call& c) { (void)c;     Value q2_25292 = c[0]; 
return Value((truthy(get(q2_25292, NM(1096), SITE(29807))) ? 1.0 : 0.0));
}
// function 79973
Value w2946(const Call& c) { (void)c;   const Value world_26108 = c.fn->held_()[0]; const Value K_26095 = c.fn->held_()[1];  Value q2_26124 = c[0]; 
return Value((less(f2945(q2_26124, world_26108, K_26095), Value(6000.0), 0) ? 1.0 : 0.0));
}
// hut6 80141
Value f2959(Value K_26262, Value x_26263, Value y_26264, Value m3_26265, Value o_26266) { Globals& G = *now_; 
Value R4_26267 = get(get(({ const Value t48797 = get(K_26262, NM(144), SITE(30927)); ({ const Value t48798[] = {get(o_26266, NM(108), SITE(30928))}; invoke(t48797, NM(112), SITE(30929), t48798, uint32_t(1)); }); }), NM(115), SITE(30930)), NM(1440), SITE(30931));
if (!truthy(R4_26267)) {
return ({ const Value t48799 = G.view4_2387; ({ const Value t48800[] = {K_26262, x_26263, y_26264, m3_26265, o_26266}; invoke(t48799, NM(1440), SITE(30932), t48800, uint32_t(5)); }); });
}
const Value t48801 = o_26266; needObject(t48801); Value i_26268 = get(t48801, NM(135), SITE(30933)); Value n3_26269 = get(t48801, NM(140), SITE(30934)); Value z_26270 = get(t48801, NM(133), SITE(30935)); Value lit7_26271 = get(t48801, NM(219), SITE(30936)); Value P15_26272 = ({ const Value t48802[] = {K_26262, x_26263, y_26264, m3_26265, ({ const Value t48803 = K_26262; ({ const Value t48804[] = {({ const Value t48805 = K_26262; ({ const Value t48806[] = {({ const Value t48807 = K_26262; ({ const Value t48808[] = {get(get(K_26262, NM(186), SITE(30937)), NM(78), SITE(30938)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t48807, NM(249), SITE(30939), t48808, uint32_t(3)); }); }), get(get(K_26262, NM(186), SITE(30940)), NM(289), SITE(30941)), ({ const Value t48809 = K_26262; ({ const Value t48810[] = {z_26270}; invoke(t48809, NM(307), SITE(30942), t48810, uint32_t(1)); }); })}; invoke(t48805, NM(249), SITE(30943), t48806, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48811 = K_26262; ({ const Value t48812[] = {z_26270}; invoke(t48811, NM(307), SITE(30944), t48812, uint32_t(1)); }); })))))}; invoke(t48803, NM(248), SITE(30945), t48804, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t48802, uint32_t(5)); }); Value mat5_26273 = Value(function(w2960, "mat5", 1, {K_26262, z_26270}, 2)); Value r_26274 = Value(function(w2961, "r", 1, {i_26268, n3_26269}, 2));
(void)({ const double t48813 = 0.7; set(get(K_26262, NM(154), SITE(30946)), NM(177), Value(t48813), SITE(30947)); t48813; });
(void)({ lit7_26271; undefined; });
if (equal(R4_26267, TX(2067))) {
(void)({ double t48814 = (13.0 + (5.0 * num(f2961(Value(1.0), i_26268, n3_26269)))); f2957(K_26262, P15_26272, mat5_26273, r_26274, t48814, double(i32((num(f2961(Value(2.0), i_26268, n3_26269)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R4_26267, TX(1796))) {
{ Box* e_26277 = box(Value(0.0));
for (bool t48815 = false;; t48815 = true) { if (t48815) { e_26277 = box(e_26277->v); (e_26277->v = Value((num(e_26277->v) + 1.0)));
 } if (!({ Value t48816 = e_26277->v; less(t48816, Value((1.0 + double(i32((num(f2961(Value(3.0), i_26268, n3_26269)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q5_26278 = ({ const Value t48817[] = {K_26262, add(x_26263, Value(((num(e_26277->v) * 8.0) * num(m3_26265)))), y_26264, m3_26265, get(P15_26272, NM(254), SITE(30948))}; call(G.pen5_2429, undefined, t48817, uint32_t(5)); });
(void)({ Value t48819 = Value(function(w2962, "", 1, {r_26274, Value(reinterpret_cast<uint64_t>(e_26277), 0), i_26268, n3_26269}, 2)); double t48820 = (5.0 + (3.0 * num(f2961(add(Value(4.0), e_26277->v), i_26268, n3_26269)))); double t48821 = (3.0 + (2.6 * num(f2961(add(Value(9.0), e_26277->v), i_26268, n3_26269)))); Value t48822 = ({ Value t48818 = G.MUD_2559; element(t48818, double(i32((num(f2961(Value(20.0), i_26268, n3_26269)) * 4.0)) | i32(0.0))); }); f2958(K_26262, Q5_26278, mat5_26273, t48819, Value(t48820), Value(t48821), t48822, less(m3_26265, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t48823[] = {K_26262, P15_26272, mat5_26273, Value((num(i_26268) * 5.0)), made(SHAPE(475), {Value((-4.0)), Value((8.0 + (4.0 * num(f2961(Value(5.0), i_26268, n3_26269))))), ({ Value t48824 = G.LIME_2560; element(t48824, double(i32((num(f2961(Value(6.0), i_26268, n3_26269)) * 3.0)) | i32(0.0))); }), ({ Value t48825 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t48825, double(i32((num(f2961(Value(7.0), i_26268, n3_26269)) * 3.0)) | i32(0.0))); }), lit7_26271, Value(less(f2961(Value(8.0), i_26268, n3_26269), Value(0.5), 0))})}; call(G.tinhouse_6606, undefined, t48823, uint32_t(5)); });
}
}
return undefined;
}
Value w2959(const Call& c) { (void)c;  return Value(f2959(c[0], c[1], c[2], c[3], c[4])); }
// function 92148
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const Value U2_28260 = c.fn->held_()[2]; const Value it_28340 = c.fn->held_()[3]; const double C6_28338 = num(c.fn->held_()[4]); const double z_28335 = num(c.fn->held_()[5]); const Value r_28332 = c.fn->held_()[6]; const Value i_28331 = c.fn->held_()[7];   
return f3130(K_28245, Q5_28246, U2_28260, it_28340, C6_28338, z_28335, r_28332, i_28331, G.KIOSK_2958);
}
// function 92308
Value w3237(const Call& c) { (void)c;   const Value U2_28426 = c.fn->held_()[0]; const Value out10_28428 = c.fn->held_()[1]; const Value K_28424 = c.fn->held_()[2]; const Value Q5_28425 = c.fn->held_()[3];  Value i_28432 = c[0]; Value r_28433 = c[1]; 
double X_28434 = (num(add(i_28432, Value(0.5))) * 34.0);
if (truthy(({ const Value t53760 = U2_28426; ({ const Value t53761[] = {Value(X_28434), Value(58.0), Value(14.0)}; invoke(t53760, NM(1154), SITE(33855), t53761, uint32_t(3)); }); }))) {
(void)({ const Value t53762 = out10_28428; ({ const Value t53763[] = {listed({Value(57.6), Value(function(w3238, "", 0, {K_28424, Q5_28425, U2_28426, Value(X_28434), r_28433}, 2))})}; invoke(t53762, NM(2), SITE(33856), t53763, uint32_t(1)); }); });
}
return undefined;
}
// function 93176
Value w3321(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_29039 = c.fn->held_()[1];  Value B13_29055 = c[0]; 
return ({ const Value t55340 = G.TOWER2_2894; ({ const Value t55341[] = {B13_29055, Value(2.0), Value(1.4), Value(f3319(6.0, i_29044, Q5_29039))}; invoke(t55340, NM(1645), SITE(34819), t55341, uint32_t(4)); }); });
}
// PY 93218
Value w3330(const Call& c) { (void)c;     Value h4_29083 = c[0]; 
return Value((-num(h4_29083)));
}
// section 94163
Value f3380(Value K_29557, Value P15_29558, double a2_29559, double b_29560, double seal_29561) { Globals& G = *now_; if (missing(seal_29561)) seal_29561 = 0.0; 
if (((b_29560 - a2_29559) < 0.02)) {
return undefined;
}
(void)({ const Value t56318 = P15_29558; ({ const Value t56319[] = {Value((-G.T2_3029)), Value(a2_29559), Value((2.0 * G.T2_3029)), Value((b_29560 - a2_29559)), ({ const Value t56320[] = {K_29557, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3010, undefined, t56320, uint32_t(3)); }), Value(true)}; invoke(t56318, NM(107), SITE(35416), t56319, uint32_t(6)); }); });
if (less(get(P15_29558, NM(250), SITE(35417)), Value(9.0), 1)) {
{
Value l_29562 = Value(array());
{ double y_29563 = (std::ceil((a2_29559 / 0.3)) * 0.3);
for (; (y_29563 < (b_29560 - 0.05)); (void)(y_29563 = (y_29563 + 0.3))) {
(void)({ const Value t56322 = l_29562; ({ const Value t56323[] = {listed({listed({Value(((-G.T2_3029) + 0.05)), Value(y_29563)}), listed({Value(0.0), Value(Jmin(b_29560, (y_29563 + 0.14)))}), listed({Value((G.T2_3029 - 0.05)), Value(y_29563)})})}; invoke(t56322, NM(2), SITE(35418), t56323, uint32_t(1)); }); });
} }
(void)({ const Value t56324 = P15_29558; ({ const Value t56325[] = {l_29562, ({ const Value t56326[] = {K_29557, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3010, undefined, t56326, uint32_t(3)); }), Value(0.8)}; invoke(t56324, NM(261), SITE(35419), t56325, uint32_t(3)); }); });
}
}
if (truthy(seal_29561)) {
(void)({ const Value t56327 = P15_29558; ({ const Value t56328[] = {Value((-G.T2_3029)), Value(((seal_29561 > 0.0) ? (b_29560 - 0.12) : a2_29559)), Value((2.0 * G.T2_3029)), Value(0.12), ({ const Value t56329[] = {K_29557, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3010, undefined, t56329, uint32_t(3)); }), Value(false)}; invoke(t56327, NM(107), SITE(35420), t56328, uint32_t(6)); }); });
}
return undefined;
}
// sill2 94189
Value f3387(Value K_29574, Value q2_29575, Value X_29576) { Globals& G = *now_; 
const Value t56360 = ({ const Value t56359[] = {K_29574, X_29576}; call(G.quadOf_3028, undefined, t56359, uint32_t(2)); }); needObject(t56360); Value quad2_29577 = get(t56360, NM(1650), SITE(35441));
(void)({ const Value t56361[] = {G.Z0_3000, Value((num(G.Z1_3001) - 0.3)), Value(0.0), Value(0.0), TX(1496), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29577, undefined, t56361, uint32_t(8)); });
const Value t56362 = K_29574; needObject(t56362); Value c2_29578 = get(t56362, NM(154), SITE(35442)); const Value t56364 = ({ const Value t56363[] = {K_29574, X_29576}; call(G.quadOf_3028, undefined, t56363, uint32_t(2)); }); needObject(t56364); Value p_29579 = get(t56364, NM(236), SITE(35443));
(void)({ double t56367 = (num(G.Z0_3000) - 0.1); Value t56368 = G.Z1_3001; f3388(Value(t56367), t56368, (-0.9), 0.9, ({ const Value t56365[] = {K_29574, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t56366[] = {K_29574}; call(G.soft5_3009, undefined, t56366, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56365, uint32_t(3)); }), c2_29578, p_29579); });
(void)({ double t56370 = (num(G.Z0_3000) - 0.1); Value t56371 = G.Z1_3001; double t56372 = ((-G.T2_3029) - 0.06); double t56373 = (G.T2_3029 + 0.06); f3388(Value(t56370), t56371, t56372, t56373, ({ const Value t56369[] = {K_29574, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3010, undefined, t56369, uint32_t(3)); }), c2_29578, p_29579); });
{ Value z_29586 = G.Z0_3000;
for (; ({ Value t56375 = z_29586; less(t56375, Value((num(G.Z1_3001) - 0.6)), 0); }); (void)(z_29586 = add(z_29586, Value(1.2)))) {
{
(void)({ Value t56378 = z_29586; Value t56379 = add(z_29586, Value(0.6)); f3388(t56378, t56379, (-0.9), (-0.5), ({ const Value t56376[] = {K_29574, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56377[] = {K_29574}; call(G.soft5_3009, undefined, t56377, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56376, uint32_t(3)); }), c2_29578, p_29579); });
(void)({ Value t56383 = add(z_29586, Value(0.6)); double t56384 = ({ Value t56380 = G.Z1_3001; Jmin(num(t56380), num(add(z_29586, Value(1.2)))); }); f3388(t56383, Value(t56384), 0.5, 0.9, ({ const Value t56381[] = {K_29574, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56382[] = {K_29574}; call(G.soft5_3009, undefined, t56382, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56381, uint32_t(3)); }), c2_29578, p_29579); });
}
} }
(void)({ q2_29575; undefined; });
return undefined;
}
// G17 94314
Value f3401(Value X_29674, Value K_29664) { 
return ({ const Value t56655 = get(K_29664, NM(144), SITE(35605)); ({ const Value t56656[] = {X_29674}; invoke(t56655, NM(40), SITE(35606), t56656, uint32_t(1)); }); });
}
// leg3 95259
Value f3422(Value q2_29814, Value B13_29801, Value x_29804, Value P15_29803) { 
(void)({ const Value t56947 = B13_29801; ({ const Value t56948[] = {listed({listed({listed({add(x_29804, Value((num(q2_29814) * 1.78))), Value(0.0)}), listed({add(x_29804, Value((num(q2_29814) * 1.8))), Value(1.5)}), listed({add(x_29804, Value((num(q2_29814) * 1.5))), Value(2.3)})}), listed({listed({add(x_29804, Value((num(q2_29814) * 1.8))), Value(1.5)}), listed({add(x_29804, Value((num(q2_29814) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B13_29801, NM(250), SITE(35780)))))), Value(1.0), ({ const Value t56949[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_29803, undefined, t56949, uint32_t(1)); })}; invoke(t56947, NM(261), SITE(35781), t56948, uint32_t(4)); }); });
(void)({ const Value t56950 = B13_29801; ({ const Value t56951[] = {Value((num(add(x_29804, Value((num(q2_29814) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t56952[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_29803, undefined, t56952, uint32_t(1)); })}; invoke(t56950, NM(229), SITE(35782), t56951, uint32_t(5)); }); });
return undefined;
}
// trail2 95567
Value f3446(Value K_30023, Value o_30024, Value x_30025, Value y_30026, Value m3_30027) { Globals& G = *now_; 
double v_30028 = std::fabs(num(({ const Value t57370 = get(o_30024, NM(182), SITE(36060)); truthy(t57370) ? t57370 : Value(0.0); })));
if (truthy(({ const Value t57372 = ({ const bool t57371 = (v_30028 < 4.0); t57371 ? Value(t57371) : get(o_30024, NM(879), SITE(36061)); }); truthy(t57372) ? t57372 : get(K_30023, NM(149), SITE(36062)); }))) {
return undefined;
}
Value X_30029 = get(o_30024, NM(77), SITE(36063)); Value roof5_30030 = ({ const Value t57373[] = {get(K_30023, NM(144), SITE(36064)), X_30029}; call(G.roofOver_2862, undefined, t57373, uint32_t(2)); });
if (truthy(({ const Value t57383 = ({ const Value t57380 = ({ const Value t57376 = roof5_30030; truthy(t57376) ? t57376 : ({ const Value t57374 = G.FLOATS_3046; ({ const Value t57375[] = {get(o_30024, NM(158), SITE(36065))}; invoke(t57374, NM(57), SITE(36066), t57375, uint32_t(1)); }); }); }); truthy(t57380) ? t57380 : get(({ Value t57379 = get(K_30023, NM(389), SITE(36067)); element(t57379, get(({ const Value t57377 = get(K_30023, NM(144), SITE(36068)); ({ const Value t57378[] = {X_30029}; invoke(t57377, NM(112), SITE(36069), t57378, uint32_t(1)); }); }), NM(114), SITE(36070))); }), NM(124), SITE(36071)); }); truthy(t57383) ? t57383 : ({ const Value t57381 = get(K_30023, NM(212), SITE(36072)); ({ const Value t57382[] = {Value(function(w3447, "", 1, {X_30029}, 2))}; invoke(t57381, NM(55), SITE(36073), t57382, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t57384 = K_30023; needObject(t57384); Value c2_30031 = get(t57384, NM(154), SITE(36074)); Value L3_30032 = get(t57384, NM(186), SITE(36075)); Value css12_30033 = get(t57384, NM(248), SITE(36076)); Value mixc17_30034 = get(t57384, NM(249), SITE(36077)); Value time_30035 = get(t57384, NM(148), SITE(36078)); Value len2_30036 = ({ const Value t57385 = get(o_30024, NM(58), SITE(36079)); truthy(t57385) ? t57385 : Value(4.5); }); Value d_30037 = ({ const Value t57386 = get(o_30024, NM(139), SITE(36080)); truthy(t57386) ? t57386 : Value(1.0); }); double much2_30038 = ({ Value t57389 = ({ const Value t57387[] = {Value((v_30028 / 32.0))}; call(G.clamp4_224, undefined, t57387, uint32_t(1)); }); (num(t57389) * (0.55 + (0.45 * num(({ const Value t57388[] = {get(get(K_30023, NM(144), SITE(36081)), NM(131), SITE(36082)), Value(3600.0), Value((num(X_30029) / 90.0))}; call(G.noise_229, undefined, t57388, uint32_t(3)); }))))); }); Value col_30039 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_30040 = (Jsign(num(({ const Value t57390 = get(o_30024, NM(182), SITE(36083)); truthy(t57390) ? t57390 : Value(1.0); }))) * num(d_30037)); Value H6_30041 = get(get(K_30023, NM(144), SITE(36084)), NM(40), SITE(36085)); bool own9_30042 = !!truthy(get(o_30024, NM(119), SITE(36086))); Value l_30043 = ({ const Value t57391[] = {get(K_30023, NM(144), SITE(36087)), (own9_30042 ? TX(1405) : ({ const Value t57392 = get(o_30024, NM(49), SITE(36088)); !t57392.none() ? t57392 : Value(5.0); })), Value((num(X_30029) - ((dir_30040 * num(len2_30036)) * 0.36))), Value((dir_30040 * v_30028)), time_30035, made(SHAPE(542), {Value((own9_30042 ? 90.0 : 36.0)), Value((own9_30042 ? 40.0 : 22.0)), Value(function(w3448, "much", 1, {Value(v_30028), K_30023}, 2)), Value(function(w3449, "r", 2, {o_30024}, 2))})}; call(G.fly2_6717, undefined, t57391, uint32_t(6)); }); Value y02_30044 = ({ const Value t57393[] = {X_30029}; call(H6_30041, undefined, t57393, uint32_t(1)); });
(void)({ const Value t57394 = c2_30031; invoke(t57394, NM(174), SITE(36089), nullptr, uint32_t(0)); });
for (Walk t57395(l_30043); t57395.next();) { Value g_30049 = t57395.now();
{
const Value t57397 = listOf(({ const Value t57396[] = {g_30049, time_30035}; call(G.place3_2832, undefined, t57396, uint32_t(2)); })); Value gx_30050 = element(t57397, 0.0); Value gh_30051 = element(t57397, 1.0); double e_30052 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_30049, NM(231), SITE(36090))))) * num(m3_30027)));
(void)({ const Value t57398 = c2_30031; ({ const Value t57399[] = {Value((num(add(x_30025, Value(((num(gx_30050) - num(X_30029)) * num(m3_30027))))) - (e_30052 / 2.0))), Value(((num(y_30026) - ((num(add(({ const Value t57400[] = {gx_30050}; call(H6_30041, undefined, t57400, uint32_t(1)); }), gh_30051)) - num(y02_30044)) * num(m3_30027))) - (e_30052 / 2.0))), Value((e_30052 * 1.3)), Value(e_30052)}; invoke(t57398, NM(229), SITE(36091), t57399, uint32_t(4)); }); });
}
}
(void)({ const Value t57405 = ({ const Value t57401[] = {({ const Value t57402[] = {({ const Value t57403 = L3_30032; ({ const Value t57404[] = {col_30039}; invoke(t57403, NM(282), SITE(36092), t57404, uint32_t(1)); }); }), G.WHITE23_3084, Value(0.1)}; call(mixc17_30034, undefined, t57402, uint32_t(3)); }), Value(0.8)}; call(css12_30033, undefined, t57401, uint32_t(2)); }); set(c2_30031, NM(25), t57405, SITE(36093)); t57405; });
(void)({ const Value t57406 = c2_30031; invoke(t57406, NM(176), SITE(36094), nullptr, uint32_t(0)); });
return undefined;
}
Value w3446(const Call& c) { (void)c;  return Value(f3446(c[0], c[1], c[2], c[3], c[4])); }
// function 97350
Value w3508(const Call& c) { (void)c;   const Value z_30452 = c.fn->held_()[0]; const Value world_30463 = c.fn->held_()[1];  Value q2_30503 = c[0]; 
return Value(((((equal(get(q2_30503, NM(56), SITE(36702)), TX(194)) && ({ Value t58436 = get(q2_30503, NM(133), SITE(36703)); less(t58436, Value((num(z_30452) * 0.8)), 3); })) && less(get(q2_30503, NM(133), SITE(36704)), Value(2000.0), 0)) && !truthy(({ const Value t58437 = get(get(world_30463, NM(78), SITE(36705)), NM(1455), SITE(36706)); ({ const Value t58438[] = {get(q2_30503, NM(110), SITE(36707))}; invoke(t58437, NM(57), SITE(36708), t58438, uint32_t(1)); }); }))) && !equal(get(q2_30503, NM(110), SITE(36709)), TX(2246))));
}
// parking 98259
Value f3595(Value K_31115, Value P15_31116, double a2_31117, double w_31118, double s2_31119, Value X_31120) { Globals& G = *now_; 
Value f3_31121 = ({ const Value t59857[] = {K_31115}; call(G.near6_2426, undefined, t59857, uint32_t(1)); });
(void)({ const Value t59858 = P15_31116; ({ const Value t59859[] = {Value(a2_31117), Value(0.0), Value(w_31118), Value(0.06), ({ const Value t59860[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31121, undefined, t59860, uint32_t(1)); }), Value(false)}; invoke(t59858, NM(107), SITE(37408), t59859, uint32_t(6)); }); });
(void)({ const Value t59861 = P15_31116; ({ const Value t59862[] = {listed({listed({listed({Value(a2_31117), Value(0.0)}), listed({Value(a2_31117), Value(1.6)}), listed({Value((a2_31117 + w_31118)), Value(1.6)}), listed({Value((a2_31117 + w_31118)), Value(0.0)})}), listed({listed({Value(a2_31117), Value(0.8)}), listed({Value((a2_31117 + w_31118)), Value(0.8)})})}), ({ const Value t59863[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_31121, undefined, t59863, uint32_t(1)); }), Value(1.0)}; invoke(t59861, NM(261), SITE(37409), t59862, uint32_t(3)); }); });
double n3_31122 = Jmax(1.0, double(i32((w_31118 / 4.6)) | i32(0.0)));
{ double e_31123 = 0.0;
for (; (e_31123 < n3_31122); (e_31123 = (e_31123 + 1.0))) {
if (less(({ const Value t59865[] = {Value(s2_31119), Value(e_31123), Value(5.0)}; call(G.hash_228, undefined, t59865, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t59866 = K_31115; ({ const Value t59867[] = {made(SHAPE(502), {({ Value t59869 = listed({TX(2294), TX(2295), TX(2297), TX(2006), TX(2298)}); element(t59869, double(i32((num(({ const Value t59868[] = {Value(s2_31119), Value(e_31123)}; call(G.hash_228, undefined, t59868, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_31119 + e_31123)), ({ Value t59870 = add(X_31120, Value(a2_31117)); add(t59870, Value((((e_31123 + 0.5) * w_31118) / n3_31122))); }), Value((less(({ const Value t59871[] = {Value(s2_31119), Value(e_31123), Value(2.0)}; call(G.hash_228, undefined, t59871, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t59873 = get(get(get(get(K_31115, NM(144), SITE(37410)), NM(78), SITE(37411)), NM(613), SITE(37412)), NM(282), SITE(37413)); element(t59873, double(i32((num(({ const Value t59872[] = {Value(s2_31119), Value(e_31123), Value(3.0)}; call(G.hash_228, undefined, t59872, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3212 - 0.3)), Value(function(w3596, "", 1, {K_31115}, 2))}; invoke(t59866, NM(1501), SITE(37414), t59867, uint32_t(3)); }); });
}
} }
(void)({ const Value t59874 = P15_31116; ({ const Value t59875[] = {listed({listed({listed({Value((a2_31117 + 0.6)), Value(0.0)}), listed({Value((a2_31117 + 0.6)), Value(5.4)})})}), ({ const Value t59876[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31121, undefined, t59876, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_31116, NM(250), SITE(37415))))))}; invoke(t59874, NM(261), SITE(37416), t59875, uint32_t(3)); }); });
(void)({ const Value t59877[] = {K_31115, P15_31116, Value((a2_31117 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1493), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3165, undefined, t59877, uint32_t(9)); });
(void)({ const Value t59878[] = {K_31115, P15_31116, Value((a2_31117 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2299), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(555), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate4_3165, undefined, t59878, uint32_t(9)); });
(void)f3557(K_31115, P15_31116, Value(((a2_31117 + w_31118) - 1.6)), Value(s2_31119), MISSING);
return undefined;
}
// function 99195
Value w3679(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_31714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_31702 = c.fn->held_()[1]; const Value P15_31705 = c.fn->held_()[2]; const Value d_31717 = c.fn->held_()[3]; const double k_31715 = num(c.fn->held_()[4]); const double y_31716 = num(c.fn->held_()[5]); const Value s2_31709 = c.fn->held_()[6];   
if (!truthy(q2_31714->v)) {
return undefined;
}
(void)({ const Value t61468[] = {K_31702, P15_31705, Value((((num(d_31717) * 4.5) * k_31715) - (0.8 * k_31715))), Value(((3.4 * k_31715) + y_31716)), Value((1.6 * k_31715)), Value((1.0 * k_31715)), ({ const Value t61469[] = {({ const Value t61470 = get(G.WORD_3156, NM(886), SITE(38188)); ({ const Value t61471[] = {Value(function(w3680, "", 1, {}, 2))}; invoke(t61470, NM(52), SITE(38189), t61471, uint32_t(1)); }); }), ({ const Value t61472[] = {s2_31709, q2_31714->v, add(d_31717, Value(2.0))}; call(G.hash_228, undefined, t61472, uint32_t(3)); })}; call(G.pickOf3_3214, undefined, t61469, uint32_t(2)); }), ({ Value t61474 = G.BAND_3146; element(t61474, ({ const Value t61473[] = {add(add(s2_31709, Value((num(q2_31714->v) * 2.0))), d_31717), Value(8.0)}; call(G.mod2_3213, undefined, t61473, uint32_t(2)); })); }), made(SHAPE(554), {Value(0.8)})}; call(G.plate4_3165, undefined, t61468, uint32_t(9)); });
if (less(q2_31714->v, Value(5.0), 0)) {
(void)({ const Value t61475[] = {K_31702, P15_31705, Value(((num(d_31717) * 2.4) * k_31715)), Value(((6.0 * k_31715) + y_31716)), Value((0.7 * k_31715)), Value((0.9 * k_31715)), TX(2)}; call(G.chochin_3172, undefined, t61475, uint32_t(7)); });
}
return undefined;
}
// G17 104663
Value f3948(Value e_33679, bool wet__33658, Value sc_33649) { Globals& G = *now_; 
return (wet__33658 ? ({ const Value t65344[] = {sc_33649, get(e_33679, NM(1016), SITE(40558))}; call(G.H_2_3467, undefined, t65344, uint32_t(2)); }) : ({ const Value t65345[] = {sc_33649, get(e_33679, NM(1016), SITE(40559))}; call(G.G__3464, undefined, t65345, uint32_t(2)); }));
}
Value w3948(const Call& c) { (void)c; const bool wet__33658 = truthy(c.fn->held_()[0]); const Value sc_33649 = c.fn->held_()[1]; return Value(f3948(c[0], wet__33658, sc_33649)); }
// own9 108632
Value f4103(Value p_34964, Value c2_34965, double z_34966, Value y_34967, Value out10_34903) { 
return ({ const Value t67433 = out10_34903; ({ const Value t67434[] = {made(SHAPE(617), {p_34964, c2_34965, Value(z_34966), y_34967})}; invoke(t67433, NM(2), SITE(41625), t67434, uint32_t(1)); }); });
}
// mend 108877
Value f4135(Value w_35178, Value P15_35179, Value at15_35180, double S03_35181, Value S110_35182) { Globals& G = *now_; 
Value lies3_35183 = (truthy(get(w_35178, NM(117), SITE(41667))) ? ({ Value t67665 = ({ const Value t67662[] = {w_35178}; call(G.siteOf_3597, undefined, t67662, uint32_t(1)); }); Value t67666 = ({ const Value t67663[] = {Value((S03_35181 - num(get(get(w_35178, NM(117), SITE(41659)), NM(77), SITE(41660))))), Value((-62.0))}; call(G.max10_3601, undefined, t67663, uint32_t(2)); }); Value t67667 = ({ const Value t67664[] = {Value((num(S110_35182) - num(get(get(w_35178, NM(117), SITE(41661)), NM(77), SITE(41662))))), get(get(w_35178, NM(117), SITE(41663)), NM(75), SITE(41664))}; call(G.min10_3600, undefined, t67664, uint32_t(2)); }); f4092(t67665, t67666, t67667, get(get(w_35178, NM(117), SITE(41665)), NM(1753), SITE(41666))); }) : null);
if (truthy(({ const Value t67669 = lies3_35183; !truthy(t67669) ? t67669 : Value(((!truthy(lengthOf(lies3_35183, SITE(41668))) || ({ double t67668 = (S03_35181 - num(get(get(w_35178, NM(117), SITE(41669)), NM(77), SITE(41670)))); less(Value(t67668), get(get(w_35178, NM(117), SITE(41671)), NM(75), SITE(41672)), 1); })) || ((num(S110_35182) - num(get(get(w_35178, NM(117), SITE(41673)), NM(77), SITE(41674)))) < (-62.0)))); }))) {
return null;
}
Value A3_35184 = (truthy(lies3_35183) ? made(SHAPE(619), {Value(function(w4136, "strips", 0, {}, 2)), Value(function(w4137, "marks", 0, {}, 2)), Value(function(w4138, "look", 0, {w_35178}, 2))}) : ({ const Value t67670[] = {w_35178}; call(G.ageOf_1549, undefined, t67670, uint32_t(1)); })); Value V4_35185 = Value(array()); double step4_35186 = ({ Value t67671 = get(element(P15_35179, 1.0), NM(77), SITE(41675)); (num(t67671) - num(get(element(P15_35179, 0.0), NM(77), SITE(41676)))); });







for (Walk t67672(({ const Value t67673 = A3_35184; ({ const Value t67674[] = {Value(S03_35181), S110_35182}; invoke(t67673, NM(1317), SITE(41677), t67674, uint32_t(2)); }); })); t67672.next();) { Value q2_35316 = t67672.now();
if (({ Value t67675 = get(q2_35316, NM(1318), SITE(41678)); !equal(t67675, ({ 0.0; undefined; })); })) {
{
{ Value s2_35317 = get(q2_35316, NM(120), SITE(41679));
for (; ({ Value t67677 = s2_35317; less(t67677, Value((num(get(q2_35316, NM(121), SITE(41680))) - 0.01)), 0); }); ) {
{
Value e_35318 = ({ const Value t67678[] = {get(q2_35316, NM(121), SITE(41681)), Value((num(add(({ const Value t67679[] = {Value(((num(s2_35317) / step4_35186) + 0.000001))}; call(G.floor7_3602, undefined, t67679, uint32_t(1)); }), Value(1.0))) * step4_35186))}; call(G.min10_3600, undefined, t67678, uint32_t(2)); }); Value c0_35320 = ({ Value t67680 = get(q2_35316, NM(196), SITE(41682)); f4141(t67680, f4158(s2_35317, q2_35316)); }); Value c1_35321 = ({ Value t67681 = get(q2_35316, NM(196), SITE(41683)); f4141(t67681, f4158(e_35318, q2_35316)); }); Value l0_35322 = ({ Value t67684 = s2_35317; f4139(t67684, ({ const Value t67682 = q2_35316; ({ const Value t67683[] = {s2_35317}; invoke(t67682, NM(898), SITE(41684), t67683, uint32_t(1)); }); }), P15_35179, S03_35181, step4_35186, at15_35180); }); Value l1_35323 = ({ Value t67687 = s2_35317; f4139(t67687, ({ const Value t67685 = q2_35316; ({ const Value t67686[] = {s2_35317}; invoke(t67685, NM(899), SITE(41685), t67686, uint32_t(1)); }); }), P15_35179, S03_35181, step4_35186, at15_35180); }); Value r0_35324 = f4139(e_35318, ({ const Value t67688 = q2_35316; ({ const Value t67689[] = {e_35318}; invoke(t67688, NM(898), SITE(41686), t67689, uint32_t(1)); }); }), P15_35179, S03_35181, step4_35186, at15_35180); Value r12_35325 = f4139(e_35318, ({ const Value t67690 = q2_35316; ({ const Value t67691[] = {e_35318}; invoke(t67690, NM(899), SITE(41687), t67691, uint32_t(1)); }); }), P15_35179, S03_35181, step4_35186, at15_35180);
(void)f4140(l1_35323, 0.0, 0.0, 0.0, c0_35320, V4_35185);
(void)f4140(l0_35322, 0.0, 0.0, 0.0, c0_35320, V4_35185);
(void)f4140(r0_35324, 0.0, 0.0, 0.0, c1_35321, V4_35185);
(void)f4140(l1_35323, 0.0, 0.0, 0.0, c0_35320, V4_35185);
(void)f4140(r0_35324, 0.0, 0.0, 0.0, c1_35321, V4_35185);
(void)f4140(r12_35325, 0.0, 0.0, 0.0, c1_35321, V4_35185);
(void)(s2_35317 = e_35318);
}
} }
}
} else {
if (truthy(get(q2_35316, NM(504), SITE(41688)))) {
{
Value l_35328 = listed({listed({get(q2_35316, NM(120), SITE(41689)), ({ const Value t67692 = q2_35316; ({ const Value t67693[] = {get(q2_35316, NM(120), SITE(41690))}; invoke(t67692, NM(899), SITE(41691), t67693, uint32_t(1)); }); })})});
{ double s2_35329 = (num(({ const Value t67695[] = {Value(((num(get(q2_35316, NM(120), SITE(41692))) / step4_35186) + 0.01))}; call(G.ceil_3603, undefined, t67695, uint32_t(1)); })) * step4_35186);
for (; ({ double t67696 = s2_35329; less(Value(t67696), get(q2_35316, NM(121), SITE(41693)), 0); }); (void)(s2_35329 = (s2_35329 + step4_35186))) {
(void)({ const Value t67697 = l_35328; ({ const Value t67698[] = {listed({Value(s2_35329), ({ const Value t67699 = q2_35316; ({ const Value t67700[] = {Value(s2_35329)}; invoke(t67699, NM(899), SITE(41694), t67700, uint32_t(1)); }); })})}; invoke(t67697, NM(2), SITE(41695), t67698, uint32_t(1)); }); });
} }
(void)({ const Value t67701 = l_35328; ({ const Value t67702[] = {listed({get(q2_35316, NM(121), SITE(41696)), ({ const Value t67703 = q2_35316; ({ const Value t67704[] = {get(q2_35316, NM(121), SITE(41697))}; invoke(t67703, NM(899), SITE(41698), t67704, uint32_t(1)); }); })})}; invoke(t67701, NM(2), SITE(41699), t67702, uint32_t(1)); }); });
(void)f4154(l_35328, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_35186, S03_35181, S110_35182, V4_35185, P15_35179, at15_35180);
}
}
}
}
if (truthy(lies3_35183)) {
{

for (Walk t67705(lies3_35183); t67705.next();) { Value q2_35333 = t67705.now();
if (!truthy(get(q2_35333, NM(154), SITE(41700)))) {
if (truthy(get(q2_35333, NM(236), SITE(41701)))) { (void)({ Value t67706 = f4159(get(q2_35333, NM(236), SITE(41702)), w_35178); f4146(t67706, get(q2_35333, NM(196), SITE(41703)), w_35178, A3_35184, S03_35181, S110_35182, step4_35186, P15_35179, at15_35180, V4_35185); });
 } else { (void)({ Value t67707 = f4159(get(q2_35333, NM(198), SITE(41704)), w_35178); Value t67708 = get(q2_35333, NM(4), SITE(41705)); f4154(t67707, t67708, get(q2_35333, NM(196), SITE(41706)), undefined, step4_35186, S03_35181, S110_35182, V4_35185, P15_35179, at15_35180); });
 }
}
}
}
}
Value L3_35195 = Value(array());
{ Value j_35334 = ({ const Value t67710[] = {Value(((S03_35181 - 80.0) / G.CELL7_1524))}; call(G.floor7_3602, undefined, t67710, uint32_t(1)); });
for (; less(Value(({ Value t67711 = j_35334; (num(t67711) * G.CELL7_1524); })), S110_35182, 0); (j_35334 = Value((num(j_35334) + 1.0)))) {
for (Walk t67712(({ const Value t67713 = A3_35184; ({ const Value t67714[] = {j_35334}; invoke(t67713, NM(1040), SITE(41707), t67714, uint32_t(1)); }); })); t67712.next();) { Value m3_35335 = t67712.now();
{
if ((less(get(m3_35335, NM(121), SITE(41708)), Value(S03_35181), 0) || less(get(m3_35335, NM(120), SITE(41709)), S110_35182, 1))) {
continue;
}
if (equal(get(m3_35335, NM(147), SITE(41710)), TX(553))) {
(void)({ const Value t67715 = L3_35195; ({ const Value t67716[] = {m3_35335}; invoke(t67715, NM(2), SITE(41711), t67716, uint32_t(1)); }); });
} else {
{
(void)({ Value t67717 = get(m3_35335, NM(236), SITE(41712)); f4146(t67717, get(m3_35335, NM(196), SITE(41713)), w_35178, A3_35184, S03_35181, S110_35182, step4_35186, P15_35179, at15_35180, V4_35185); });
if (truthy(({ const bool t67718 = less(get(m3_35335, NM(221), SITE(41714)), Value(0.5), 1); t67718 ? Value(t67718) : get(m3_35335, NM(90), SITE(41715)); }))) {
(void)({ const Value t67719 = L3_35195; ({ const Value t67720[] = {made(SHAPE(620), {get(m3_35335, NM(236), SITE(41716)), Value(0.05), ({ const Value t67721 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67722[] = {Value(function(w4161, "", 0, {m3_35335}, 2))}; invoke(t67721, NM(16), SITE(41717), t67722, uint32_t(1)); }); }), Value(1.0)})}; invoke(t67719, NM(2), SITE(41718), t67720, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t67723(L3_35195); t67723.next();) { Value m3_35336 = t67723.now();
(void)({ Value t67724 = get(m3_35336, NM(236), SITE(41719)); Value t67725 = get(m3_35336, NM(4), SITE(41720)); Value t67726 = get(m3_35336, NM(196), SITE(41721)); f4154(t67724, t67725, t67726, get(m3_35336, NM(399), SITE(41722)), step4_35186, S03_35181, S110_35182, V4_35185, P15_35179, at15_35180); });
}
return (truthy(lengthOf(V4_35185, SITE(41724))) ? ({ const Value t67727[] = {V4_35185}; construct(global(NM(528), SITE(41723)), t67727, uint32_t(1)); }) : null);
}
// function 108923
Value w4152(const Call& c) { (void)c;     Value x_35255 = c[0]; Value y_35256 = c[1]; 
return Value((num(x_35255) - num(y_35256)));
}
// order 111465
Value f4238(Value l_36014) { Globals& G = *now_; 
Value g_36015 = ({ const Value t69271 = l_36014; ({ const Value t69272[] = {Value(function(w4239, "", 1, {}, 2))}; invoke(t69271, NM(52), SITE(42904), t69272, uint32_t(1)); }); });
{ double i_36019 = (num(lengthOf(g_36015, SITE(42905))) - 1.0);
for (; (i_36019 >= 0.0); (i_36019 = (i_36019 - 1.0))) {
{
Value s2_36020 = element(g_36015, i_36019);
double b_36021 = 0.0;
{ double e_36022 = (i_36019 + 1.0);
for (; ({ double t69275 = e_36022; less(Value(t69275), lengthOf(g_36015, SITE(42906)), 0); }); (e_36022 = (e_36022 + 1.0))) {
{
Value q2_36023 = element(g_36015, e_36022); Value c2_36024 = ({ const Value t69276[] = {get(s2_36020, NM(237), SITE(42907)), get(s2_36020, NM(238), SITE(42908)), get(q2_36023, NM(237), SITE(42909)), get(q2_36023, NM(238), SITE(42910))}; call(G.cross3_3700, undefined, t69276, uint32_t(4)); });
if (less(c2_36024, Value(0.2), 2)) {
continue;
}
if ((less(c2_36024, Value((0.8 * ({ Value t69277 = get(s2_36020, NM(4), SITE(42911)); Jmin(num(t69277), num(get(q2_36023, NM(4), SITE(42912)))); }))), 1) && (((equal(get(q2_36023, NM(56), SITE(42913)), TX(1905)) && ({ Value t69278 = get(s2_36020, NM(197), SITE(42914)); less(t69278, Value((0.5 * num(get(q2_36023, NM(197), SITE(42915))))), 0); })) && ({ Value t69279 = get(s2_36020, NM(4), SITE(42916)); less(t69279, Value((num(get(q2_36023, NM(4), SITE(42917))) * 0.7)), 1); })) || ((equal(get(s2_36020, NM(56), SITE(42918)), TX(1905)) && ({ Value t69280 = get(q2_36023, NM(197), SITE(42919)); less(t69280, Value((0.5 * num(get(s2_36020, NM(197), SITE(42920))))), 0); })) && ({ Value t69281 = get(q2_36023, NM(4), SITE(42921)); less(t69281, Value((num(get(s2_36020, NM(4), SITE(42922))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_36023, NM(56), SITE(42923)), TX(1905))) {
{
(void)({ const double t69283 = ({ Value t69282 = get(s2_36020, NM(887), SITE(42924)); Jmax(num(t69282), (num(get(q2_36023, NM(887), SITE(42925))) * 0.8)); }); set(s2_36020, NM(887), Value(t69283), SITE(42926)); t69283; });
(void)(b_36021 = ({ double t69286 = b_36021; Jmax(t69286, num(({ Value t69285 = get(q2_36023, NM(121), SITE(42927)); add(t69285, Value((({ Value t69284 = get(q2_36023, NM(887), SITE(42928)); (num(t69284) - num(get(s2_36020, NM(887), SITE(42929)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t69288 = ({ Value t69287 = get(q2_36023, NM(887), SITE(42930)); Jmax(num(t69287), (num(get(s2_36020, NM(887), SITE(42931))) * 0.8)); }); set(q2_36023, NM(887), Value(t69288), SITE(42932)); t69288; });
(void)(b_36021 = ({ double t69291 = b_36021; Jmax(t69291, num(({ Value t69290 = get(q2_36023, NM(121), SITE(42933)); add(t69290, Value((({ Value t69289 = get(q2_36023, NM(887), SITE(42934)); (num(t69289) - num(get(s2_36020, NM(887), SITE(42935)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_36024, Value((0.45 * num(get(s2_36020, NM(4), SITE(42936))))), 1) && !(({ Value t69292 = get(q2_36023, NM(197), SITE(42937)); less(t69292, Value((0.55 * num(get(s2_36020, NM(197), SITE(42938))))), 0); }) && ({ Value t69293 = get(q2_36023, NM(4), SITE(42939)); less(t69293, Value((0.5 * num(get(s2_36020, NM(4), SITE(42940))))), 0); })))) {
(void)(b_36021 = ({ double t69295 = b_36021; Jmax(t69295, num(add(({ Value t69294 = get(q2_36023, NM(121), SITE(42941)); add(t69294, get(q2_36023, NM(887), SITE(42942))); }), Value(0.8)))); }));
} else {
if (((({ Value t69296 = get(q2_36023, NM(4), SITE(42943)); less(t69296, Value((0.6 * num(get(s2_36020, NM(4), SITE(42944))))), 0); }) && less(c2_36024, Value((0.8 * num(get(q2_36023, NM(4), SITE(42945))))), 1)) && ({ Value t69297 = get(q2_36023, NM(197), SITE(42946)); less(t69297, Value((0.8 * num(get(s2_36020, NM(197), SITE(42947))))), 0); }))) {
(void)({ const Value t69298 = s2_36020; set(q2_36023, NM(414), t69298, SITE(42948)); t69298; });
}
}
}
} }
(void)({ const double t69299 = b_36021; set(s2_36020, NM(121), Value(t69299), SITE(42949)); t69299; });
}
} }
for (Walk t69300(g_36015); t69300.next();) { Value q2_36025 = t69300.now();
if (truthy(({ const Value t69301 = get(q2_36025, NM(414), SITE(42950)); !truthy(t69301) ? t69301 : Value(equal(get(q2_36025, NM(121), SITE(42951)), Value(0.0))); }))) {
{
(void)({ const double t69303 = ({ Value t69302 = get(q2_36025, NM(887), SITE(42952)); Jmin(num(t69302), (less(get(q2_36025, NM(197), SITE(42954)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_36025, NM(4), SITE(42953)))) : 1.8)); }); set(q2_36025, NM(887), Value(t69303), SITE(42955)); t69303; });
(void)({ const double t69305 = ({ Value t69304 = get(get(q2_36025, NM(414), SITE(42956)), NM(121), SITE(42957)); (num(t69304) - num(get(q2_36025, NM(887), SITE(42958)))); }); set(q2_36025, NM(121), Value(t69305), SITE(42959)); t69305; });
}
}
}
double base10_36016 = num(({ const Value t69306 = global(NM(14), SITE(42960)); ({ Arr* t69307 = array(2); t69307->push(Value(0.0)); spread(t69307, ({ const Value t69308 = g_36015; ({ const Value t69309[] = {Value(function(w4240, "", 1, {}, 2))}; invoke(t69308, NM(16), SITE(42961), t69309, uint32_t(1)); }); })); const Value t69307r = invoke(t69306, NM(302), SITE(42962), t69307->a, uint32_t(t69307->n)); keep(t69307); t69307r; }); }));
for (Walk t69310(g_36015); t69310.next();) { Value s2_36027 = t69310.now();
(void)({ const Value t69311 = s2_36027; const Value t69313 = get(t69311, NM(121), SITE(42963)); const double t69314 = (num(t69313) - base10_36016); set(t69311, NM(121), Value(t69314), SITE(42964)); t69314; });
}

for (Walk t69315(l_36014); t69315.next();) { Value s2_36031 = t69315.now();
if (equal(get(s2_36031, NM(1767), SITE(42965)), TX(2461))) {
(void)f4241(s2_36031);
}
}
for (Walk t69316(l_36014); t69316.next();) { Value s2_36032 = t69316.now();
if (equal(get(s2_36032, NM(1767), SITE(42966)), TX(2460))) {
{
Value u_36033 = ({ const Value t69317 = g_36015; ({ const Value t69318[] = {Value(function(w4242, "", 1, {s2_36032}, 2))}; invoke(t69317, NM(370), SITE(42967), t69318, uint32_t(1)); }); });
(void)({ const double t69319 = (truthy(u_36033) ? (num(get(u_36033, NM(121), SITE(42968))) - 0.5) : 0.0); set(s2_36032, NM(121), Value(t69319), SITE(42969)); t69319; });
}
}
}
return undefined;
}
// function 111698
Value w4273(const Call& c) { (void)c;     Value a2_36205 = c[0]; Value b_36206 = c[1]; 
return Value((num(a2_36205) - num(b_36206)));
}
// function 111939
Value w4335(const Call& c) { (void)c;   const Value p_36490 = c.fn->held_()[0];  Value e_36492 = c[0]; 
return Value(equal(element(e_36492, 0.0), p_36490));
}
// body 112320
Value w4381(const Call& c) { (void)c;   const Value at15_36775 = c.fn->held_()[0]; const Value out10_36765 = c.fn->held_()[1]; const Value sg_36771 = c.fn->held_()[2]; const Value lots_36777 = c.fn->held_()[3]; const Value drawn2_36769 = c.fn->held_()[4]; const Value ground5_36768 = c.fn->held_()[5]; const Value off3_36767 = c.fn->held_()[6]; const Value M7_36772 = c.fn->held_()[7]; const Value cols2_36773 = c.fn->held_()[8]; const Value sc_36763 = c.fn->held_()[9];  Value s2_36808 = c[0]; 
const Value t70420 = listOf(f4380(s2_36808, lots_36777, drawn2_36769, ground5_36768, off3_36767, sg_36771, M7_36772, cols2_36773, sc_36763, out10_36765)); Value y02_36809 = element(t70420, 0.0); Value d_36810 = element(t70420, 1.0); Value p_36811 = f4375(Value((num(({ Value t70421 = get(s2_36808, NM(237), SITE(43860)); add(t70421, get(s2_36808, NM(238), SITE(43861))); })) / 2.0)), cols2_36773, sc_36763, M7_36772, sg_36771, out10_36765);
return made(SHAPE(641), {Value(function(w4382, "at", 3, {at15_36775, y02_36809, out10_36765, off3_36767, sg_36771, cols2_36773, sc_36763, M7_36772}, 2)), listed({Value(({ double t70422 = (-num(sg_36771)); (t70422 * num(get(p_36811, NM(140), SITE(43862)))); })), Value((num(sg_36771) * num(get(p_36811, NM(154), SITE(43863)))))}), listed({Value((num(sg_36771) * num(get(p_36811, NM(154), SITE(43864))))), Value((num(sg_36771) * num(get(p_36811, NM(140), SITE(43865)))))}), Value((truthy(({ const Value t70427 = ({ const Value t70426 = get(s2_36808, NM(900), SITE(43869)); truthy(t70426) ? t70426 : Value(equal(get(s2_36808, NM(1767), SITE(43870)), TX(2460))); }); truthy(t70427) ? t70427 : Value(equal(get(s2_36808, NM(1767), SITE(43871)), TX(2153))); })) ? 0.0 : ({ double t70425 = ({ double t70424 = (0.3 + ((num(d_36810) * ({ Value t70423 = get(s2_36808, NM(238), SITE(43866)); (num(t70423) - num(get(s2_36808, NM(237), SITE(43867)))); })) / 14.0)); Jmax(t70424, ((num(y02_36809) - f4379(s2_36808, off3_36767, sg_36771, sc_36763, M7_36772, cols2_36773, out10_36765)) + 0.3)); }); (t70425 + Jmax(0.0, num(get(s2_36808, NM(239), SITE(43868))))); })))});
}
// T5 112404
double f4399(Value y_36916, Value c2_36903) { 
return ({ double t70566 = (num(get(c2_36903, NM(240), SITE(44005))) - num(y_36916)); (t70566 / ({ Value t70565 = get(c2_36903, NM(240), SITE(44006)); (num(t70565) - num(get(c2_36903, NM(239), SITE(44007)))); })); });
}
// at15 113897
Value f4506(Value X_37623, double o_37624, Value h4_37625, Value A3_37615, Value m3_37617, Value e_37620) { 
Value p_37626 = ({ const Value t72034 = get(A3_37615, NM(1459), SITE(44892)); ({ const Value t72035[] = {add(get(m3_37617, NM(77), SITE(44893)), X_37623), Value(o_37624), h4_37625}; invoke(t72034, NM(853), SITE(44894), t72035, uint32_t(3)); }); });
return listed({Value(({ Value t72036 = element(p_37626, 0.0); (num(t72036) - num(element(e_37620, 0.0))); })), Value(({ Value t72037 = element(p_37626, 1.0); (num(t72037) - num(element(e_37620, 1.0))); })), Value(({ Value t72038 = element(p_37626, 2.0); (num(t72038) - num(element(e_37620, 2.0))); }))});
}
// topH 117820
Value w4705(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_38741 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_38742 = num(c.fn->held_()[1]); const double zH_38624 = num(c.fn->held_()[2]); const Value Ol_38611 = c.fn->held_()[3]; Box* a2_38743 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_38769 = c[0]; 
double v_38770 = (num(z_38769) - num(z0_38741->v));
if (((v_38770 >= n3_38742) || less(z_38769, Value((zH_38624 - 6.0)), 0))) {
return null;
}
if ((v_38770 <= 0.0)) {
return ({ const Value t74297 = Ol_38611; ({ const Value t74298[] = {z_38769}; invoke(t74297, NM(858), SITE(46254), t74298, uint32_t(1)); }); });
}
double i_38771 = std::floor(v_38770);
return ({ const Value t74299[] = {element(a2_38743->v, i_38771), element(a2_38743->v, (i_38771 + 1.0)), Value((v_38770 - i_38771))}; call(G.mix3_225, undefined, t74299, uint32_t(3)); });
}
// function 117883
Value w4720(const Call& c) { (void)c;     Value p_38885 = c[0]; Value q2_38886 = c[1]; 
return Value((num(p_38885) - num(q2_38886)));
}
// tex3 118140
Value f4787(Value v_39187, double kS_38605, double S37_38597, double sideY_38606, double TT_38599) { 
return ({ Value t74673 = element(v_39187, 2.0); f4710(t74673, element(v_39187, 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); });
}
Value w4787(const Call& c) { (void)c; const double kS_38605 = num(c.fn->held_()[0]); const double S37_38597 = num(c.fn->held_()[1]); const double sideY_38606 = num(c.fn->held_()[2]); const double TT_38599 = num(c.fn->held_()[3]); return Value(f4787(c[0], kS_38605, S37_38597, sideY_38606, TT_38599)); }
// function 118267
Value w4804(const Call& c) { (void)c;   const Value roof5_38839 = c.fn->held_()[0]; const double H6_39353 = num(c.fn->held_()[1]); Box* run9_39354 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_39340 = c.fn->held_()[3]; const double dz_39344 = num(c.fn->held_()[4]); Box* best2_39355 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_39356 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_39363 = c[0]; Value i_39364 = c[1]; 
(void)(run9_39354->v = (truthy(({ const Value t74730 = ({ const Value t74729 = t_39363; !truthy(t74729) ? t74729 : Value(less(t_39363, add(roof5_38839, Value(((H6_39353 - num(roof5_38839)) * 0.55))), 1)); }); !truthy(t74730) ? t74730 : Value((!truthy(run9_39354->v) || (std::fabs((num(t_39363) - num(element(top3_39340, (num(i_39364) - 1.0))))) < 9.0))); })) ? add(run9_39354->v, Value(dz_39344)) : Value(0.0)));
if (({ Value t74731 = run9_39354->v; less(t74731, best2_39355->v, 1); })) {
{
(void)(best2_39355->v = run9_39354->v);
(void)(end_39356->v = i_39364);
}
}
return undefined;
}
// function 118501
Value w4842(const Call& c) { (void)c;     Value p_39567 = c[0]; 
return element(p_39567, 0.0);
}
// bump2 118552
Value w4856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_39625 = c[0]; Value y02_39626 = c[1]; Value y12_39627 = c[2]; Value kind3_39628 = c[3]; Value w_39629 = c[4]; Value t74928 = c[5]; if (t74928.undef()) t74928 = Value((num(w_39629) - 3.0)); Value w0_39630 = t74928; Value t74929 = c[6]; if (t74929.undef()) t74929 = Value(0.0); Value b_39631 = t74929; 
Value d_39632 = ({ const Value t74930[] = {y02_39626, w0_39630, y12_39627, w_39629, Value(Jmin(4.0, ((num(y12_39627) - num(y02_39626)) / 3.0))), Value(0.0), b_39631}; call(G.pan2_3925, undefined, t74930, uint32_t(7)); }); const Value t74931 = listOf(element(G.COLB_3936, kind3_39628)); Value lo_39633 = element(t74931, 0.0); Value hi_39634 = element(t74931, 1.0);
if (!equal(kind3_39628, TX(1499))) {
(void)({ const Value t74932 = P15_39625; ({ const Value t74933[] = {d_39632, lo_39633}; invoke(t74932, NM(196), SITE(46528), t74933, uint32_t(2)); }); });
}
(void)({ const Value t74934 = P15_39625; ({ const Value t74935[] = {d_39632, y02_39626, add(y12_39627, b_39631), (equal(kind3_39628, TX(1476)) ? listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.35), TX(1477), Value(0.1)}), listed({Value(0.55), hi_39634, Value(0.9)}), listed({Value(0.8), hi_39634, Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.8)})}) : listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(0.6), hi_39634, Value(0.0)}), listed({Value(1.0), hi_39634, Value((equal(kind3_39628, TX(1499)) ? 0.3 : 0.75))})}))}; invoke(t74934, NM(251), SITE(46529), t74935, uint32_t(4)); }); });
if (!equal(kind3_39628, TX(1499))) {
(void)({ const Value t74936 = P15_39625; ({ const Value t74937[] = {d_39632, Value((-num(w_39629))), w_39629, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.1), TX(1477), Value(0.0)}), listed({Value(0.9), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t74936, NM(1854), SITE(46530), t74937, uint32_t(4)); }); });
}
(void)({ const Value t74938 = P15_39625; ({ const Value t74939[] = {d_39632, Value(0.45), TX(1477), Value(0.5)}; invoke(t74938, NM(198), SITE(46531), t74939, uint32_t(4)); }); });
return undefined;
}
// function 120962
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39755 = c.fn->held_()[0];   
(void)({ const Value t75502 = P15_39755; ({ const Value t75503[] = {({ const Value t75504[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3923, undefined, t75504, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t75502, NM(196), SITE(46785), t75503, uint32_t(2)); }); });
return undefined;
}
// function 137573
Value w4952(const Call& c) { (void)c;   const double cr_40114 = num(c.fn->held_()[0]); Box* Y_40118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40115 = num(c.fn->held_()[2]);  Value q2_40124 = c[0]; Value i_40125 = c[1]; 
return Value(({ double t76309 = (num(q2_40124) * cr_40114); (t76309 + (num(element(Y_40118->v, i_40125)) * sr_40115)); }));
}
// outline3 140112
Value f4980(Value form2_40436, Value w_40437, Value h4_40438, Value turn5_40439) { Globals& G = *now_; 
Value f3_40440 = element(G.FORM3_4452, form2_40436); Value q2_40441 = Value(array()); double cs2_40442 = std::cos(num(turn5_40439)); double sn_40443 = std::sin(num(turn5_40439));
{ double i_40444 = 0.0;
for (; (i_40444 < 56.0); (i_40444 = (i_40444 + 1.0))) {
{
double a2_40445 = (((i_40444 / 56.0) * 2.0) * M_PI); double x_40446 = std::cos(a2_40445); double y_40447 = std::sin(a2_40445); Value n3_40448 = element(f3_40440, ((y_40447 >= 0.0) ? ((x_40446 >= 0.0) ? 0.0 : 1.0) : ((x_40446 < 0.0) ? 2.0 : 3.0))); double r_40449 = Jpow((Jpow(std::fabs(x_40446), num(n3_40448)) + Jpow(std::fabs(y_40447), num(n3_40448))), ((-1.0) / num(n3_40448))); double X_40450 = (((x_40446 * r_40449) * num(w_40437)) / 2.0); double Y_40451 = ((({ double t77009 = ((y_40447 * r_40449) * ({ double t77008 = (1.0 - num(element(f3_40440, 4.0))); (t77008 + ((num(element(f3_40440, 4.0)) * x_40446) * r_40449)); })); (t77009 + ((num(element(f3_40440, 5.0)) * x_40446) * r_40449)); }) * num(h4_40438)) / 2.0);
(void)({ const Value t77010 = q2_40441; ({ const Value t77011[] = {listed({Value(((X_40450 * cs2_40442) - (Y_40451 * sn_40443))), Value(((X_40450 * sn_40443) + (Y_40451 * cs2_40442)))})}; invoke(t77010, NM(2), SITE(47732), t77011, uint32_t(1)); }); });
}
} }
return q2_40441;
}
// function 142240
Value w5001(const Call& c) { (void)c;   const Value P15_40505 = c.fn->held_()[0]; const double e_40566 = num(c.fn->held_()[1]);  const Value t77256 = listOf(c[0]); Value z_40567 = element(t77256, 0.0); Value w_40568 = element(t77256, 1.0); Value h4_40569 = element(t77256, 2.0); 
return ({ const Value t77257[] = {Value((e_40566 * num(w_40568))), Value((num(h4_40569) - 0.012)), z_40567}; call(P15_40505, undefined, t77257, uint32_t(3)); });
}
// function 146940
Value w5041(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40922 = c[0]; 
return glue({TX(2753), ({ const Value t77983[] = {f3_40922}; call(G.esc_4637, undefined, t77983, uint32_t(1)); }), TX(2695)});
}
// function 151009
Value w5090(const Call& c) { (void)c;   const double far7_41127 = num(c.fn->held_()[0]); const Value near13_41146 = c.fn->held_()[1];  Value k_41151 = c[0]; 
return Value((!truthy(far7_41127) || !truthy(({ const Value t78405 = near13_41146; ({ const Value t78406[] = {k_41151}; invoke(t78405, NM(292), SITE(48573), t78406, uint32_t(1)); }); }))));
}
// turned2 155362
double f5099(Value beta_41195, Value gamma_41196, Value angle_41197) { Globals& G = *now_; 
double b_41198 = (num(beta_41195) * G.RAD11_4861); double g_41199 = (num(gamma_41196) * G.RAD11_4861); double x_41200 = (std::cos(b_41198) * std::sin(g_41199)); double y_41201 = (-std::sin(b_41198)); double a2_41202 = (num(angle_41197) * G.RAD11_4861);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_41200 * std::cos(a2_41202)) - (y_41201 * std::sin(a2_41202)))))) / G.RAD11_4861);
}
// function 160977
Value w5442(const Call& c) { (void)c;     Value x_42465 = c[0]; 
return ({ const Value t82405 = regex(TX(3546), ""); ({ const Value t82406[] = {x_42465}; invoke(t82405, NM(225), SITE(52485), t82406, uint32_t(1)); }); });
}
// at15 162313
Value f5548(Value id_42851, Value P15_42815) { 
return element(get(P15_42815, NM(53), SITE(53456)), id_42851);
}
// function 162416
Value w5591(const Call& c) { (void)c;     Value p2_42926 = c[0]; 
(void)({ const Value t83769 = p2_42926; ({ const Value t83770[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3865), Value(0.02)}; invoke(t83769, NM(137), SITE(53548), t83770, uint32_t(6)); }); });
(void)({ const Value t83771 = p2_42926; ({ const Value t83772[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3865)}; invoke(t83771, NM(236), SITE(53549), t83772, uint32_t(2)); }); });
(void)({ const Value t83773 = p2_42926; ({ const Value t83774[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3865), Value(0.026)}; invoke(t83773, NM(137), SITE(53550), t83774, uint32_t(6)); }); });
return undefined;
}
// function 163650
Value w5675(const Call& c) { (void)c;     Value p2_43275 = c[0]; 
(void)({ const Value t84465 = p2_43275; ({ const Value t84466[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4031)}; invoke(t84465, NM(152), SITE(53998), t84466, uint32_t(5)); }); });
(void)({ const Value t84467 = p2_43275; ({ const Value t84468[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4032)}; invoke(t84467, NM(152), SITE(53999), t84468, uint32_t(5)); }); });
return undefined;
}
// function 164137
Value w5722(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43379 = c.fn->held_()[0];  Value p4_43397 = c[0]; 
return ({ const Value t84816[] = {p4_43397, made(SHAPE(906), {t_43379, Value(1.0)})}; call(G.mouse_1736, undefined, t84816, uint32_t(2)); });
}
// function 165421
Value w5823(const Call& c) { (void)c;     Value p3_43744 = c[0]; 
(void)({ const Value t85998 = p3_43744; ({ const Value t85999[] = {TX(4321), TX(4087)}; invoke(t85998, NM(232), SITE(54786), t85999, uint32_t(2)); }); });
(void)({ const Value t86000 = p3_43744; ({ const Value t86001[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4322), Value(1.0), Value(0.02)}; invoke(t86000, NM(152), SITE(54787), t86001, uint32_t(7)); }); });
return undefined;
}
// function 165992
Value w5863(const Call& c) { Globals& G = *now_; (void)c;     Value i_43858 = c[0]; 
return listed({Value((std::cos(((num(i_43858) * num(G.TAU75_5423)) / 6.0)) * 0.024)), Value((std::sin(((num(i_43858) * num(G.TAU75_5423)) / 6.0)) * 0.024))});
}
// shedStar 166509
Value w5883(const Call& c) { Globals& G = *now_; (void)c;     const Value t86466 = c[0]; needObject(t86466); Value P15_43910 = get(t86466, NM(663), SITE(55024)); 
Value X_43911 = get(P15_43910, NM(154), SITE(55025)); double y02_43912 = 0.73; Value r_43913 = ({ const Value t86467[] = {TX(2821), add(X_43911, Value(1.3))}; construct(G.Way2_5266, t86467, uint32_t(2)); }); Value z_43914 = ({ const Value t86468[] = {TX(2840), Value((num(X_43911) - 1.2))}; construct(G.Way2_5266, t86468, uint32_t(2)); }); Value y_43915 = ({ const Value t86469[] = {TX(2925), Value((num(X_43911) - 2.7))}; construct(G.Way2_5266, t86469, uint32_t(2)); });
(void)({ const Value t86480 = ({ const Value t86478 = ({ const Value t86476 = ({ const Value t86474 = ({ const Value t86472 = ({ const Value t86470 = r_43913; ({ const Value t86471[] = {Value((-1.0))}; invoke(t86470, NM(674), SITE(55026), t86471, uint32_t(1)); }); }); ({ const Value t86473[] = {TX(807), Value(2.7)}; invoke(t86472, NM(949), SITE(55027), t86473, uint32_t(2)); }); }); ({ const Value t86475[] = {TX(3977), Value(1.2), made(SHAPE(925), {made(SHAPE(926), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86474, NM(949), SITE(55028), t86475, uint32_t(3)); }); }); ({ const Value t86477[] = {TX(976), Value(9.0)}; invoke(t86476, NM(949), SITE(55029), t86477, uint32_t(2)); }); }); ({ const Value t86479[] = {TX(837), Value(9.0)}; invoke(t86478, NM(949), SITE(55030), t86479, uint32_t(2)); }); }); invoke(t86480, NM(75), SITE(55031), nullptr, uint32_t(0)); });
(void)({ const Value t86491 = ({ const Value t86489 = ({ const Value t86487 = ({ const Value t86485 = ({ const Value t86483 = ({ const Value t86481 = z_43914; ({ const Value t86482[] = {Value((-1.0))}; invoke(t86481, NM(674), SITE(55032), t86482, uint32_t(1)); }); }); ({ const Value t86484[] = {TX(62), Value(2.4)}; invoke(t86483, NM(949), SITE(55033), t86484, uint32_t(2)); }); }); ({ const Value t86486[] = {Value(1.0)}; invoke(t86485, NM(674), SITE(55034), t86486, uint32_t(1)); }); }); ({ const Value t86488[] = {TX(835), Value(2.2)}; invoke(t86487, NM(949), SITE(55035), t86488, uint32_t(2)); }); }); ({ const Value t86490[] = {TX(511), Value(40.0)}; invoke(t86489, NM(949), SITE(55036), t86490, uint32_t(2)); }); }); invoke(t86491, NM(75), SITE(55037), nullptr, uint32_t(0)); });
(void)({ const Value t86500 = ({ const Value t86498 = ({ const Value t86496 = ({ const Value t86494 = ({ const Value t86492 = y_43915; ({ const Value t86493[] = {Value((num(X_43911) - 1.95)), Value(0.9)}; invoke(t86492, NM(945), SITE(55038), t86493, uint32_t(2)); }); }); ({ const Value t86495[] = {Value(1.0)}; invoke(t86494, NM(674), SITE(55039), t86495, uint32_t(1)); }); }); ({ const Value t86497[] = {TX(807), Value(5.4)}; invoke(t86496, NM(949), SITE(55040), t86497, uint32_t(2)); }); }); ({ const Value t86499[] = {TX(4405), Value(40.0)}; invoke(t86498, NM(949), SITE(55041), t86499, uint32_t(2)); }); }); invoke(t86500, NM(75), SITE(55042), nullptr, uint32_t(0)); });
return made(SHAPE(927), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5884, "view", 1, {X_43911, Value(y02_43912)}, 2)), listed({listed({Value(0.2), TX(2840), TX(4406)}), listed({Value(4.0), TX(2840), TX(4407)}), listed({Value(8.2), TX(2821), TX(4412)}), listed({Value(13.5), TX(2840), TX(4414)})}), listed({listed({Value(2.87), TX(667), Value(5.0)}), listed({Value(10.9), TX(1042)})}), Value(function(w5885, "at", 1, {z_43914, r_43913, y_43915, X_43911, Value(y02_43912)}, 0))});
}
// function 166520
Value w5889(const Call& c) { (void)c;     Value p2_43923 = c[0]; 
(void)({ const Value t86532 = p2_43923; ({ const Value t86533[] = {TX(4410), TX(4401)}; invoke(t86532, NM(232), SITE(55050), t86533, uint32_t(2)); }); });
return undefined;
}
// view 166690
Value w5919(const Call& c) { (void)c;   const double mid5_44018 = num(c.fn->held_()[0]); const Value f3_44017 = c.fn->held_()[1];  Value t_44019 = c[0]; 
return ((less(t_44019, Value(4.3), 0) || less(t_44019, Value(8.2), 1)) ? listed({Value(mid5_44018), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_44017, NM(7), SITE(55178))) - 0.2)), Value(0.62), Value(3.0)}));
}
// loses 166808
Value f5960(Value c2_44148, Value d_44149) { 
const Value t86901 = c2_44148; needObject(t86901); Value P15_44150 = get(t86901, NM(663), SITE(55309)); Value G17_44151 = get(t86901, NM(441), SITE(55310)); double t0_44153 = 2.6; double x02_44154 = (num(({ double t86902 = f5961(Value(t0_44153)); add(Value(t86902), get(G17_44151, NM(563), SITE(55311))); })) - 0.3); double len2_44156 = 12.0; Value end_44157 = f5962(Value(99.0), x02_44154, G17_44151, t0_44153);
return made(SHAPE(958), {Value(len2_44156), listed({Value(0.6)}), Value((len2_44156 - 0.2)), Value(function(w5963, "view", 1, {P15_44150, end_44157, G17_44151}, 2)), listed({listed({Value(8.4), TX(4380), TX(4452)})}), listed({listed({Value(t0_44153), TX(1460), Value(5.0), Value(0.3)}), listed({Value((t0_44153 + 0.28)), TX(4446), Value(3.0), Value(0.5)}), listed({Value((t0_44153 + 0.29)), TX(3980), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1182)})}), Value(function(w5964, "at", 1, {G17_44151, P15_44150, Value(t0_44153), d_44149, Value(x02_44154)}, 0))});
}
Value w5960(const Call& c) { (void)c;  return Value(f5960(c[0], c[1])); }
// at 166866
Value w5983(const Call& c) { Globals& G = *now_; (void)c;   const double half__44215 = num(c.fn->held_()[0]); const Value P15_44211 = c.fn->held_()[1]; const Value X_44213 = c.fn->held_()[2]; const double hit2_44214 = num(c.fn->held_()[3]);  Value t_44220 = c[0]; 
double dx_44221 = f5981(t_44220, hit2_44214); bool second3_44222 = less(t_44220, Value(half__44215), 1); double s2_44223 = (num(t_44220) - half__44215); Value up6_44224 = (second3_44222 ? ({ const Value t87027[] = {Value(s2_44223), Value(2.2), Value(4.2)}; call(G.S19_5425, undefined, t87027, uint32_t(3)); }) : Value(0.0)); bool off3_44225 = (s2_44223 > 3.8); Value lx2_44226 = (second3_44222 ? ({ Value t87031 = ({ const Value t87028[] = {add(get(P15_44211, NM(315), SITE(55418)), Value(2.4)), add(X_44213, Value(1.72)), ({ const Value t87029[] = {Value(s2_44223), Value(0.0), Value(2.0)}; call(G.S19_5425, undefined, t87029, uint32_t(3)); })}; call(G.mix25_5420, undefined, t87028, uint32_t(3)); }); add(t87031, Value((num(({ const Value t87030[] = {Value(s2_44223), Value(4.8), Value(7.0)}; call(G.S19_5425, undefined, t87030, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_44227 = Value(array());
if (!second3_44222) {
{
if (less(t_44220, Value(3.8), 1)) {
(void)({ const Value t87032 = M7_44227; ({ const Value t87033[] = {({ Obj* t87034 = object(3); copyInto(t87034, ({ Value t87035 = listed({listed({Value(0.0), Value((num(X_44213) - 3.0)), TX(65)}), listed({Value(5.6), Value((num(X_44213) - 3.0)), TX(1015)}), listed({Value(6.6), Value((num(X_44213) - 3.0)), TX(3977)})}); f5622(t_44220, TX(4464), t87035, Value(object())); })); t87034->put(NM(8), Value(0.0)); t87034->put(NM(139), Value((less(t_44220, Value(5.6), 0) ? 1.0 : 1.0))); Value{t87034}; })}; invoke(t87032, NM(2), SITE(55419), t87033, uint32_t(1)); }); });
}
(void)({ const Value t87036 = M7_44227; ({ const Value t87037[] = {({ Value t87038 = listed({listed({Value(0.0), add(X_44213, Value(1.5)), TX(65)}), listed({Value(2.2), add(X_44213, Value(1.5)), TX(983)}), listed({Value(4.2), add(X_44213, Value(1.5)), TX(65)}), listed({Value(5.4), add(X_44213, Value(1.3)), TX(807)})}); f5622(t_44220, TX(4465), t87038, made(SHAPE(209), {Value((-1.0))})); })}; invoke(t87036, NM(2), SITE(55420), t87037, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87039 = M7_44227; ({ const Value t87040[] = {made(SHAPE(963), {TX(4465), Value((num(get(P15_44211, NM(154), SITE(55421))) - 1.9)), Value(1.0), TX(833), t_44220}), made(SHAPE(963), {TX(4464), Value((num(get(P15_44211, NM(154), SITE(55422))) - 1.2)), Value((-1.0)), TX(834), t_44220}), made(SHAPE(963), {TX(3359), Value((num(get(P15_44211, NM(154), SITE(55423))) - 2.8)), Value(1.0), TX(834), add(t_44220, Value(1.0))}), made(SHAPE(967), {TX(2821), add(lx2_44226, Value(1.25)), Value((-1.0)), TX(2243), t_44220, Value(0.72), Value(1.0), TX(4466)})}; invoke(t87039, NM(2), SITE(55424), t87040, uint32_t(4)); }); });
}
}
return made(SHAPE(968), {Value(1.0), made(SHAPE(969), {Value(dx_44221)}), M7_44227, listed({Value(function(w5984, "", 1, {X_44213, Value(dx_44221), t_44220, Value(off3_44225)}, 2))}), made(SHAPE(272), {up6_44224}), listed({Value(function(w5986, "", 1, {P15_44211, t_44220}, 2))}), listed({Value(function(w5987, "", 1, {Value(second3_44222), lx2_44226, t_44220, up6_44224, Value(off3_44225), P15_44211}, 2))}), Value(function(w5993, "fx", 2, {t_44220, Value(hit2_44214), X_44213}, 2))});
}
// function 167307
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44581 = c.fn->held_()[0]; const Value old3_44583 = c.fn->held_()[1]; const double fl_44580 = num(c.fn->held_()[2]); const double R4_44577 = num(c.fn->held_()[3]); const Value ox_44585 = c.fn->held_()[4]; const Value oy_44586 = c.fn->held_()[5]; const Value mx_44578 = c.fn->held_()[6]; const Value hx7_44575 = c.fn->held_()[7]; const Value put7_44584 = c.fn->held_()[8]; const Value hy2_44576 = c.fn->held_()[9]; const Value w_44573 = c.fn->held_()[10]; const Value G17_44571 = c.fn->held_()[11]; const Value n3_44572 = c.fn->held_()[12]; const Value c2_44570 = c.fn->held_()[13];  Value p_44588 = c[0]; 
if (less(t_44581, Value(1.4), 3)) {
{
if (less(old3_44583, Value(0.9), 1)) {
(void)({ const Value t87731 = p_44588; ({ const Value t87732[] = {Value(fl_44580), Value(0.0), Value(function(w6076, "", 1, {Value(R4_44577)}, 2))}; invoke(t87731, NM(447), SITE(55866), t87732, uint32_t(3)); }); });
}
(void)({ const Value t87733 = p_44588; ({ const Value t87734[] = {ox_44585, (less(old3_44583, Value(0.97), 1) ? Value(0.02) : oy_44586), Value(function(w6077, "", 1, {Value(R4_44577)}, 2)), Value(0.0), Value(1.0), Value((less(old3_44583, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t87733, NM(447), SITE(55867), t87734, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t87735[] = {t_44581, Value(2.05), Value(2.7)}; call(G.on8_5484, undefined, t87735, uint32_t(3)); }))) {
(void)({ const Value t87736 = p_44588; ({ const Value t87737[] = {({ const Value t87738[] = {Value((num(mx_44578) - 0.32)), hx7_44575, put7_44584}; call(G.mix27_5479, undefined, t87738, uint32_t(3)); }), ({ const Value t87739[] = {Value(0.5), hy2_44576, put7_44584}; call(G.mix27_5479, undefined, t87739, uint32_t(3)); }), Value(function(w6078, "", 1, {Value(R4_44577)}, 2))}; invoke(t87736, NM(447), SITE(55868), t87737, uint32_t(3)); }); });
}
(void)({ const Value t87740 = p_44588; ({ const Value t87741[] = {Value(((num(hx7_44575) - num(get(w_44573, NM(152), SITE(55869)))) - 1.02)), Value(0.0), Value(function(w6079, "", 1, {w_44573, G17_44571, n3_44572, c2_44570}, 2))}; invoke(t87740, NM(447), SITE(55870), t87741, uint32_t(3)); }); });
if (less(t_44581, Value(4.4), 1)) {
(void)({ const Value t87742 = p_44588; ({ const Value t87743[] = {hx7_44575, hy2_44576, Value((R4_44577 * 0.7)), Value(((-1.0) + (num(t_44581) * 9.0))), Value((1.0 + (num(t_44581) * 9.0))), TX(4544), Value(0.02)}; invoke(t87742, NM(190), SITE(55871), t87743, uint32_t(7)); }); });
}
return undefined;
}
// draw 167382
Value w6098(const Call& c) { (void)c;   const Value X_44654 = c.fn->held_()[0]; const double arm3_44652 = num(c.fn->held_()[1]); const double L3_44653 = num(c.fn->held_()[2]); const double pump_44647 = num(c.fn->held_()[3]); const Value y_44645 = c.fn->held_()[4]; const Value G17_44644 = c.fn->held_()[5]; const Value d_44648 = c.fn->held_()[6]; const Value out10_44650 = c.fn->held_()[7];  Value p_44655 = c[0]; Value i_44656 = c[1]; Value t87839 = c[2]; if (t87839.undef()) t87839 = Value(object()); Value s2_44657 = t87839; 
(void)({ const Value t87840 = p_44655; ({ const Value t87841[] = {X_44654, Value(0.0), Value(function(w6099, "", 1, {Value(arm3_44652), Value(L3_44653), Value(pump_44647), i_44656, y_44645, s2_44657, G17_44644}, 2)), Value(0.0), d_44648, Value(1.0)}; invoke(t87840, NM(447), SITE(55918), t87841, uint32_t(6)); }); });
if (!equal(i_44656, ({ 0.0; undefined; }))) {
(void)({ const Value t87842 = p_44655; ({ const Value t87843[] = {Value((num(X_44654) - (num(d_44648) * num(out10_44650)))), y_44645, Value(function(w6100, "", 1, {i_44656, s2_44657}, 2)), ({ const Value t87844 = get(s2_44657, NM(2276), SITE(55919)); truthy(t87844) ? t87844 : Value(0.0); })}; invoke(t87842, NM(447), SITE(55920), t87843, uint32_t(4)); }); });
}
return undefined;
}
// function 167631
Value w6158(const Call& c) { (void)c;     Value q2_44879 = c[0]; 
return Value(less(element(q2_44879, 0.0), Value(4.0), 0));
}
// planOf2 172790
Value f6282(Value raced2_45414, Value cups2_45415) { Globals& G = *now_; 
Value P15_45416 = made(SHAPE(1075), {Value(array()), listed({listed({Value(0.0), TX(2925)})}), Value(array()), listed({listed({Value(2.4), TX(4670), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_45417 = get(P15_45416, NM(579), SITE(56889));
Box* t_45418 = box(Value(0.55));
(void)({ const Value t89181 = H6_45417; ({ const Value t89182[] = {({ Arr* t89183 = array(3); t89183->push(Value(0.1)); spread(t89183, G.OFF4_5738); t89183->push(TX(4671)); Value{t89183}; })}; invoke(t89181, NM(2), SITE(56890), t89182, uint32_t(1)); }); });
{ double n3_45419 = ({ double t89185 = G.WEEKS2_5740; (t89185 - G.LEFT3_5741); });
for (; ({ double t89186 = n3_45419; (t89186 < G.WEEKS2_5740); }); (n3_45419 = (n3_45419 + 1.0))) {
{
const Value t89188 = listOf(({ const Value t89187[] = {Value(n3_45419)}; call(G.cell2_5744, undefined, t89187, uint32_t(1)); })); Value x_45420 = element(t89188, 0.0); Value y_45421 = element(t89188, 1.0); Value W9_45422 = element(t89188, 2.0); Value h4_45423 = element(t89188, 3.0); double a2_45424 = (num(W9_45422) * 0.3); double b_45425 = (num(h4_45423) * 0.28);
(void)({ const Value t89189 = H6_45417; ({ const Value t89190[] = {listed({t_45418->v, Value((num(x_45420) - a2_45424)), add(y_45421, Value(b_45425)), TX(4671)}), listed({add(t_45418->v, Value(0.15)), add(x_45420, Value(a2_45424)), Value((num(y_45421) - b_45425)), TX(4671)}), listed({add(t_45418->v, Value(0.24)), add(x_45420, Value(a2_45424)), add(y_45421, Value(b_45425)), TX(4671)}), listed({add(t_45418->v, Value(0.39)), Value((num(x_45420) - a2_45424)), Value((num(y_45421) - b_45425)), TX(4671)})}; invoke(t89189, NM(2), SITE(56891), t89190, uint32_t(4)); }); });
(void)({ const Value t89191 = get(P15_45416, NM(485), SITE(56892)); ({ const Value t89192[] = {listed({t_45418->v, Value(n3_45419)})}; invoke(t89191, NM(2), SITE(56893), t89192, uint32_t(1)); }); });
(void)({ const Value t89193 = get(P15_45416, NM(2179), SITE(56894)); ({ const Value t89194[] = {listed({t_45418->v, TX(4561), Value(4.0), Value(0.75), Value(0.0), add(t_45418->v, Value(0.16))}), listed({add(t_45418->v, Value(0.24)), TX(4561), Value(3.0), Value(0.75), Value(0.0), add(t_45418->v, Value(0.4))})}; invoke(t89193, NM(2), SITE(56895), t89194, uint32_t(2)); }); });
(void)(t_45418->v = ({ Value t89195 = t_45418->v; add(t89195, Value(G.STEP13_5742)); }));
}
} }
(void)(t_45418->v = add(t_45418->v, Value(0.05)));
(void)({ const Value t89196 = H6_45417; ({ const Value t89197[] = {({ Arr* t89198 = array(3); t89198->push(t_45418->v); spread(t89198, G.OFF4_5738); t89198->push(Value(0.0)); Value{t89198}; })}; invoke(t89196, NM(2), SITE(56896), t89197, uint32_t(1)); }); });
if (truthy(raced2_45414)) {
{
(void)({ const Value t89199 = H6_45417; ({ const Value t89200[] = {({ Arr* t89201 = array(3); t89201->push(add(t_45418->v, Value(0.05))); spread(t89201, G.OFF4_5738); t89201->push(TX(4672)); Value{t89201}; }), listed({add(t_45418->v, Value(0.7)), add(element(G.NAIL_5737, 0.0), Value(0.004)), add(element(G.NAIL_5737, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_45418->v, Value(1.0)), add(element(G.NAIL_5737, 0.0), Value(0.05)), add(element(G.NAIL_5737, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t89202 = array(3); t89202->push(add(t_45418->v, Value(1.4))); spread(t89202, G.OFF4_5738); t89202->push(Value(0.0)); Value{t89202}; })}; invoke(t89199, NM(2), SITE(56897), t89200, uint32_t(4)); }); });
(void)({ const Value t89203 = add(t_45418->v, Value(0.7)); set(P15_45416, NM(2342), t89203, SITE(56898)); t89203; });
(void)({ const Value t89204 = get(P15_45416, NM(2179), SITE(56899)); ({ const Value t89205[] = {listed({get(P15_45416, NM(2342), SITE(56900)), TX(736), Value(2.0), Value(0.9)}), listed({add(get(P15_45416, NM(2342), SITE(56901)), Value(0.05)), TX(4449), Value((-5.0)), Value(0.9)})}; invoke(t89204, NM(2), SITE(56902), t89205, uint32_t(2)); }); });
(void)(t_45418->v = add(t_45418->v, Value(1.4)));
}
}
if (truthy(cups2_45415)) {
{
(void)({ const Value t89206 = H6_45417; ({ const Value t89207[] = {({ Arr* t89208 = array(3); t89208->push(add(t_45418->v, Value(0.1))); spread(t89208, G.OFF4_5738); t89208->push(TX(664)); Value{t89208}; }), listed({add(t_45418->v, Value(1.1)), add(element(G.CUP_5739, 0.0), Value(0.04)), add(element(G.CUP_5739, 1.0), Value(0.012)), TX(664)}), listed({add(t_45418->v, Value(1.3)), add(element(G.CUP_5739, 0.0), Value(0.04)), element(G.CUP_5739, 1.0), Value(0.0)}), listed({add(t_45418->v, Value(1.55)), add(element(G.CUP_5739, 0.0), Value(0.1)), add(element(G.CUP_5739, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t89209 = array(3); t89209->push(add(t_45418->v, Value(2.1))); spread(t89209, G.OFF4_5738); t89209->push(Value(0.0)); Value{t89209}; })}; invoke(t89206, NM(2), SITE(56903), t89207, uint32_t(5)); }); });
(void)({ const Value t89210 = add(t_45418->v, Value(1.3)); set(P15_45416, NM(194), t89210, SITE(56904)); t89210; });
(void)({ const Value t89211 = get(P15_45416, NM(2179), SITE(56905)); ({ const Value t89212[] = {listed({get(P15_45416, NM(194), SITE(56906)), TX(4444), Value((-2.0)), Value(0.4)})}; invoke(t89211, NM(2), SITE(56907), t89212, uint32_t(1)); }); });
(void)(t_45418->v = add(t_45418->v, Value(2.1)));
(void)({ const Value t89213 = t_45418->v; set(P15_45416, NM(1232), t89213, SITE(56908)); t89213; });
(void)({ const Value t89214 = G.FIRE_5746; ({ const Value t89215[] = {Value(function(w6283, "", 2, {P15_45416, Value(reinterpret_cast<uint64_t>(t_45418), 0)}, 2))}; invoke(t89214, NM(21), SITE(56909), t89215, uint32_t(1)); }); });
(void)({ const Value t89216 = get(P15_45416, NM(2179), SITE(56910)); ({ const Value t89217[] = {listed({add(t_45418->v, Value(0.7)), TX(836), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t89216, NM(2), SITE(56911), t89217, uint32_t(1)); }); });
(void)(t_45418->v = add(t_45418->v, Value(5.6)));
}
} else {
{
(void)({ const Value t89218 = get(P15_45416, NM(2179), SITE(56912)); ({ const Value t89219[] = {listed({add(t_45418->v, Value(0.9)), TX(4420), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t89218, NM(2), SITE(56913), t89219, uint32_t(1)); }); });
(void)(t_45418->v = add(t_45418->v, Value(2.2)));
}
}
(void)({ const double t89220 = Jmax(num(t_45418->v), 8.4); set(P15_45416, NM(75), Value(t89220), SITE(56914)); t89220; });
return P15_45416;
}
// function 178242
Value w6313(const Call& c) { (void)c;   const Value l_45556 = c.fn->held_()[0];  Value q2_45558 = c[0]; 
return Value(equal(get(q2_45558, NM(49), SITE(57169)), l_45556));
}
// channels 505
Value w6474(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46015 = c[0]; 
return ({ const Value t91917 = ({ const Value t91916[] = {car3_46015}; call(G.metric_53, undefined, t91916, uint32_t(1)); }); ({ const Value t91918[] = {Value(function(w6475, "", 1, {}, 2))}; invoke(t91917, NM(16), SITE(59801), t91918, uint32_t(1)); }); });
}
// k 976
Value f6545(Value d_46316) { 
return ({ const Value t92573 = get(d_46316, NM(1), SITE(60397)); ({ const Value t92574[] = {Value(function(w6546, "", 2, {d_46316}, 2))}; invoke(t92573, NM(16), SITE(60398), t92574, uint32_t(1)); }); });
}
Value w6545(const Call& c) { (void)c;  return Value(f6545(c[0])); }
// back 2669
Value w6696(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47328 = c[0]; Value S37_47329 = c[1]; Value D10_47330 = c[2]; 
Value W9_47331 = TX(5704); Value st4_47332 = made(SHAPE(1130), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t95044 = p_47328; ({ const Value t95045[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t95046 = p_47328; ({ const Value t95047[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5705), TX(5571), TX(5646)}; invoke(t95046, NM(1092), SITE(61890), t95047, uint32_t(7)); }); }), TX(5575), Value(1.4)}; invoke(t95044, NM(293), SITE(61891), t95045, uint32_t(5)); }); });
(void)({ const Value t95048 = get(p_47328, NM(7), SITE(61892)); ({ const Value t95049[] = {listed({Value(3.0), Value(2.4)})}; invoke(t95048, NM(1153), SITE(61893), t95049, uint32_t(1)); }); });
(void)({ const Value t95050 = TX(5706); set(get(p_47328, NM(7), SITE(61894)), NM(173), t95050, SITE(61895)); t95050; });
(void)({ const double t95051 = 0.8; set(get(p_47328, NM(7), SITE(61896)), NM(177), Value(t95051), SITE(61897)); t95051; });
(void)({ const Value t95052 = get(p_47328, NM(7), SITE(61898)); ({ const Value t95053[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t95052, NM(378), SITE(61899), t95053, uint32_t(4)); }); });
(void)({ const Value t95054 = get(p_47328, NM(7), SITE(61900)); ({ const Value t95055[] = {Value(array())}; invoke(t95054, NM(1153), SITE(61901), t95055, uint32_t(1)); }); });
(void)({ const Value t95056 = p_47328; ({ const Value t95057[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5213), TX(5707), Value(1.0)}; invoke(t95056, NM(107), SITE(61902), t95057, uint32_t(8)); }); });
for (Walk t95058(({ Arr* t95060 = array(3); t95060->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t95060->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t95060, ({ const Value t95061 = get(self, NM(1182), SITE(61903)); ({ const Value t95062[] = {Value(function(w6697, "", 1, {}, 2))}; invoke(t95061, NM(16), SITE(61904), t95062, uint32_t(1)); }); })); Value{t95060}; })); t95058.next();) { const Value t95059 = listOf(t95058.now()); Value x_47334 = element(t95059, 0.0); Value y_47335 = element(t95059, 1.0); Value r_47336 = element(t95059, 2.0);
{
(void)({ const Value t95063 = p_47328; ({ const Value t95064[] = {x_47334, y_47335, r_47336, Value(1.4), TX(5708)}; invoke(t95063, NM(47), SITE(61905), t95064, uint32_t(5)); }); });
(void)({ const Value t95065 = p_47328; ({ const Value t95066[] = {x_47334, y_47335, Value((num(r_47336) - 1.0)), TX(5458)}; invoke(t95065, NM(246), SITE(61906), t95066, uint32_t(4)); }); });
}
}
(void)({ const Value t95067 = p_47328; ({ const Value t95068[] = {S37_47329, Value((num(get(S37_47329, NM(1126), SITE(61907))) - 500.0)), get(S37_47329, NM(1126), SITE(61908)), Value(50.4), Value(4.0), TX(5709)}; invoke(t95067, NM(929), SITE(61909), t95068, uint32_t(6)); }); });
(void)({ const Value t95069 = p_47328; ({ const Value t95070[] = {S37_47329, get(S37_47329, NM(1126), SITE(61910)), get(S37_47329, NM(303), SITE(61911)), Value(50.4), Value(4.0), TX(5636)}; invoke(t95069, NM(929), SITE(61912), t95070, uint32_t(6)); }); });
(void)({ const Value t95071 = p_47328; ({ const Value t95072[] = {S37_47329, Value(53.0), made(SHAPE(1183), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47331, W9_47331, TX(5700)}), Value(5.0), TX(5480)})}; invoke(t95071, NM(2566), SITE(61913), t95072, uint32_t(3)); }); });
(void)({ const Value t95073 = p_47328; ({ const Value t95074[] = {S37_47329, Value(36.0), Value(8.4), W9_47331, made(SHAPE(1157), {({ Obj* t95075 = object(2); copyInto(t95075, st4_47332); t95075->put(NM(4), Value(0.6)); Value{t95075}; }), TX(5480)})}; invoke(t95073, NM(2567), SITE(61914), t95074, uint32_t(5)); }); });
(void)({ const Value t95076 = p_47328; ({ const Value t95077[] = {add(add(TX(5220), get(S37_47329, NM(2568), SITE(61915))), TX(5710)), Value(57.0), Value(32.0), Value(6.0), TX(5635), made(SHAPE(1160), {Value(40.0)})}; invoke(t95076, NM(103), SITE(61916), t95077, uint32_t(6)); }); });
(void)({ const Value t95078[] = {p_47328, Value((-57.0)), Value(14.0), Value(53.0), f6567(D10_47330, TOP13_46419, bodyOf3_46409), made(SHAPE(1182), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_47332, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_46427, undefined, t95078, uint32_t(6)); });
(void)({ const Value t95079 = p_47328; ({ const Value t95080[] = {get(U2_46408, NM(140), SITE(61917)), Value((-57.0)), Value(32.0), Value(6.4), TX(5635)}; invoke(t95079, NM(103), SITE(61918), t95080, uint32_t(5)); }); });
for (Walk t95081(({ const Value t95084 = get(self, NM(1182), SITE(61919)); invoke(t95084, NM(51), SITE(61920), nullptr, uint32_t(0)); })); t95081.next();) { const Value t95082 = listOf(t95081.now()); Value i_47337 = element(t95082, 0.0); const Value t95083 = listOf(element(t95082, 1.0)); Value X_47338 = element(t95083, 0.0); Value y_47339 = element(t95083, 1.0); Value n3_47340 = element(t95083, 2.0); Value a2_47341 = element(t95083, 3.0); Value b_47342 = element(t95083, 4.0); Value r_47343 = element(t95083, 5.0);
{
double f3_47344 = (num(r_47343) / 26.0);
{ double k_47345 = 0.0;
for (; (k_47345 <= 8.0); (k_47345 = (k_47345 + 1.0))) {
{
Value w_47346 = ({ const Value t95086[] = {Value(((-120.0) + (30.0 * k_47345)))}; call(clk2_46397, undefined, t95086, uint32_t(1)); }); double c2_47347 = std::cos(num(w_47346)); double s2_47348 = std::sin(num(w_47346)); bool q2_47349 = (Jmod(k_47345, 4.0) == 0.0);
(void)({ const Value t95087 = p_47328; ({ const Value t95088[] = {(((equal(i_47337, Value(1.0)) || equal(i_47337, Value(3.0))) ? (k_47345 == 8.0) : (k_47345 == 0.0)) ? TX(5639) : W9_47331), Value((q2_47349 ? 1.9 : 1.0)), add(X_47338, Value((c2_47347 * num(r_47343)))), add(y_47339, Value((s2_47348 * num(r_47343)))), add(X_47338, Value(((c2_47347 * (q2_47349 ? 20.0 : 22.6)) * f3_47344))), add(y_47339, Value(((s2_47348 * (q2_47349 ? 20.0 : 22.6)) * f3_47344)))}; invoke(t95087, NM(48), SITE(61921), t95088, uint32_t(6)); }); });
}
} }
if (equal(a2_47341, TX(1940))) {
{
(void)({ const Value t95089 = p_47328; ({ const Value t95090[] = {a2_47341, Value((num(X_47338) - 13.6)), add(y_47339, Value(11.0)), Value(7.0), W9_47331, made(SHAPE(122), {Value(5.0)})}; invoke(t95089, NM(103), SITE(61922), t95090, uint32_t(6)); }); });
(void)({ const Value t95091 = p_47328; ({ const Value t95092[] = {b_47342, add(X_47338, Value(13.6)), add(y_47339, Value(11.0)), Value(7.0), W9_47331, made(SHAPE(122), {Value(5.0)})}; invoke(t95091, NM(103), SITE(61923), t95092, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t95093 = p_47328; ({ const Value t95094[] = {a2_47341, Value((num(X_47338) - (13.6 * f3_47344))), add(y_47339, Value((14.0 * f3_47344))), Value(6.0), W9_47331, made(SHAPE(1174), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_47344))})}; invoke(t95093, NM(2565), SITE(61924), t95094, uint32_t(6)); }); });
(void)({ const Value t95095 = p_47328; ({ const Value t95096[] = {b_47342, add(X_47338, Value((13.6 * f3_47344))), add(y_47339, Value((14.0 * f3_47344))), Value(6.0), W9_47331, made(SHAPE(1174), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_47344))})}; invoke(t95095, NM(2565), SITE(61925), t95096, uint32_t(6)); }); });
}
}
(void)({ const Value t95097 = p_47328; ({ const Value t95098[] = {({ const Value t95099 = n3_47340; truthy(t95099) ? t95099 : TX(3880); }), X_47338, add(y_47339, Value((21.5 * f3_47344))), Value(5.0), TX(5635), made(SHAPE(1173), {Value(22.0), Value(4.0)})}; invoke(t95097, NM(103), SITE(61926), t95098, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3154
Value w6744(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value SANS3_46411 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value U2_46408 = c.fn->held_()[6];  Value p_47668 = c[0]; Value S37_47669 = c[1]; Value D10_47670 = c[2]; Value v_47671 = c[3]; 
Value t_47672 = get(v_47671, NM(147), SITE(62311)); Value N8_47673 = TX(5790); Value hub2_47674 = TX(1761);
(void)({ const Value t95787 = listed({({ const Value t95785[] = {t_47672, D10_47670}; call(fuel2_46403, undefined, t95785, uint32_t(2)); }), ({ const Value t95786[] = {t_47672}; call(water5_46402, undefined, t95786, uint32_t(1)); })}); ({ const Value t95788[] = {Value(function(w6745, "", 2, {p_47668, clk2_46397, clamp54_46399, N8_47673, hub2_47674, self}, 2))}; invoke(t95787, NM(21), SITE(62312), t95788, uint32_t(1)); }); });
(void)({ const Value t95794 = listed({listed({TX(5518), ({ const Value t95789 = get(v_47671, NM(126), SITE(62313)); !truthy(t95789) ? t95789 : Value(!truthy(get(t_47672, NM(2378), SITE(62314)))); })}), listed({TX(5518), ({ const Value t95792 = ({ const Value t95790 = get(v_47671, NM(126), SITE(62315)); !truthy(t95790) ? t95790 : get(t_47672, NM(2378), SITE(62316)); }); !truthy(t95792) ? t95792 : Value(less(({ const Value t95791 = get(t_47672, NM(2538), SITE(62317)); truthy(t95791) ? t95791 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95793 = get(v_47671, NM(126), SITE(62318)); !truthy(t95793) ? t95793 : Value(!!truthy(get(t_47672, NM(2579), SITE(62319)))); })}), listed({TX(5518), Value(!!truthy(get(t_47672, NM(579), SITE(62320))))})}); ({ const Value t95795[] = {Value(function(w6746, "", 2, {p_47668}, 2))}; invoke(t95794, NM(21), SITE(62321), t95795, uint32_t(1)); }); });
(void)f6566(p_47668, get(v_47671, NM(927), SITE(62322)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t95796 = p_47668; ({ const Value t95797[] = {get(v_47671, NM(35), SITE(62323)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t95798 = v_47671; ({ const Value t95799[] = {TX(5786), TX(5529)}; invoke(t95798, NM(254), SITE(62324), t95799, uint32_t(2)); }); }), ({ Obj* t95800 = object(2); copyInto(t95800, SANS3_46411); t95800->put(NM(2518), Value(14.0)); Value{t95800}; })}; invoke(t95796, NM(2565), SITE(62325), t95797, uint32_t(6)); }); });
for (Walk t95801(listed({listed({Value((-62.0)), ({ const Value t95803[] = {Value(((-110.0) + (220.0 * num(f6571(v_47671, Value(240.0), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95803, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t95804 = p_47668; ({ const Value t95805[] = {S37_47669, get(v_47671, NM(0), SITE(62326))}; invoke(t95804, NM(1411), SITE(62327), t95805, uint32_t(2)); }); })})})); t95801.next();) { const Value t95802 = listOf(t95801.now()); Value X_47683 = element(t95802, 0.0); Value w_47684 = element(t95802, 1.0);
{
(void)({ const Value t95806 = p_47668; ({ const Value t95807[] = {X_47683, Value(14.0), w_47684, TX(5252), Value(52.0), Value(2.6), N8_47673, Value(0.0)}; invoke(t95806, NM(579), SITE(62328), t95807, uint32_t(8)); }); });
(void)({ const Value t95808 = p_47668; ({ const Value t95809[] = {X_47683, Value(14.0), Value(10.5), hub2_47674}; invoke(t95808, NM(246), SITE(62329), t95809, uint32_t(4)); }); });
(void)({ const Value t95810 = p_47668; ({ const Value t95811[] = {X_47683, Value(14.0), Value(10.5), Value(0.8), TX(5405)}; invoke(t95810, NM(47), SITE(62330), t95811, uint32_t(5)); }); });
}
}
return undefined;
}
// z 4067
Value f6781(Value k_47910, double ax2_47911, double ay2_47912, double bx2_47913, double by3_47914, Value lit7_47897, Value x_47890, Value ch2_47900) { 
if (equal(Value(f6780(k_47910, ch2_47900)), lit7_47897)) {
{
(void)({ const Value t96223 = x_47890; ({ const Value t96224[] = {Value(ax2_47911), Value(ay2_47912)}; invoke(t96223, NM(181), SITE(62592), t96224, uint32_t(2)); }); });
(void)({ const Value t96225 = x_47890; ({ const Value t96226[] = {Value(bx2_47913), Value(by3_47914)}; invoke(t96225, NM(180), SITE(62593), t96226, uint32_t(2)); }); });
}
}
return undefined;
}
// every 4360
Value w6810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48090 = c[0]; Value pitch_48091 = c[1]; Value h4_48092 = c[2]; Value t96555 = c[3]; if (t96555.undef()) t96555 = Value(1.0); Value wide4_48093 = t96555; 
Value far7_48094 = lengthOf(Value(toStr(Value(Jround(({ Value t96556 = get(S37_48090, NM(303), SITE(62822)); (num(t96556) / num(get(S37_48090, NM(2568), SITE(62823)))); }))))), SITE(62824)); double need3_48095 = (({ double t96557 = (num(far7_48094) * num(wide4_48093)); (t96557 * Jmax(num(h4_48092), (7.0 / num(get(self, NM(158), SITE(62825)))))); }) * 1.06);
return ({ const Value t96560 = ({ const Value t96558 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t96559[] = {Value(function(w6811, "", 1, {pitch_48091, Value(need3_48095)}, 2))}; invoke(t96558, NM(370), SITE(62826), t96559, uint32_t(1)); }); }); truthy(t96560) ? t96560 : Value(10.0); });
}
// function 6230
Value w7006(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49005 = c.fn->held_()[0]; const Value S37_49003 = c.fn->held_()[1]; const Value p_49002 = c.fn->held_()[2];  Value i_49007 = c[0]; Value f4_49008 = c[1]; 
if (truthy(({ const Value t99387 = v_49005; ({ const Value t99388[] = {Value((num(f4_49008) * num(get(S37_49003, NM(303), SITE(64633)))))}; invoke(t99387, NM(219), SITE(64634), t99388, uint32_t(1)); }); }))) {
(void)({ const Value t99389 = self; ({ const Value t99390[] = {p_49002, f4_49008, (({ double t99391 = (num(f4_49008) * num(get(S37_49003, NM(303), SITE(64635)))); less(Value(t99391), get(S37_49003, NM(1126), SITE(64636)), 3); }) ? TX(6320) : TX(6321))}; invoke(t99389, NM(1626), SITE(64637), t99390, uint32_t(3)); }); });
}
return undefined;
}
// draw 6527
Value w7034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49151 = c[0]; Value o_49152 = c[1]; Value dt_49153 = c[2]; 
if (truthy(({ const Value t99757 = get(self, NM(957), SITE(64937)); !truthy(t99757) ? t99757 : Value((({ Value t99755 = get(self, NM(344), SITE(64938)); !equal(t99755, get(self, NM(592), SITE(64939))); }) || ({ Value t99756 = get(self, NM(2601), SITE(64940)); !equal(t99756, get(self, NM(132), SITE(64941))); }))); }))) {
(void)({ const Value t99758 = self; ({ const Value t99759[] = {get(self, NM(957), SITE(64942)), get(self, NM(2600), SITE(64943))}; invoke(t99758, NM(2371), SITE(64944), t99759, uint32_t(2)); }); });
}
Value x_49154 = ({ const Value t99760 = get(self, NM(77), SITE(64945)); invoke(t99760, NM(1215), SITE(64946), nullptr, uint32_t(0)); });
{
bool on14_49189 = !!truthy(get(t_49151, NM(1420), SITE(64947)));
if ((on14_49189 && !truthy(get(self, NM(126), SITE(64948))))) {
(void)({ const double t99761 = 1.5; set(self, NM(638), Value(t99761), SITE(64949)); t99761; });
}
(void)({ const bool t99762 = on14_49189; set(self, NM(126), Value(t99762), SITE(64950)); t99762; });
if (less(get(self, NM(638), SITE(64951)), Value(0.0), 1)) {
(void)({ const Value t99763 = self; const Value t99765 = get(t99763, NM(638), SITE(64952)); const double t99766 = (num(t99765) - num(dt_49153)); set(t99763, NM(638), Value(t99766), SITE(64953)); t99766; });
}
}
if ((!truthy(x_49154) || !truthy(get(self, NM(957), SITE(64954))))) {
return undefined;
}
Value D10_49155 = get(self, NM(232), SITE(64955)); Value S37_49156 = get(self, NM(631), SITE(64956)); Value red_49157 = get(S37_49156, NM(1126), SITE(64957)); Value want_49158 = ({ const Value t99767 = get(o_49152, NM(22), SITE(64958)); truthy(t99767) ? t99767 : TX(1405); }); bool help_49159 = (!equal(get(o_49152, NM(286), SITE(64959)), Value(false)) && !equal(want_49158, TX(3279))); Value kind3_49160 = (!help_49159 ? TX(3279) : (equal(want_49158, TX(1405)) ? get(D10_49155, NM(119), SITE(64960)) : want_49158)); bool row7_49161 = (!equal(kind3_49160, TX(3279)) && !equal(kind3_49160, TX(894))); Value best2_49162 = (less(get(t_49151, NM(2449), SITE(64962)), Value(0.0), 1) ? get(t_49151, NM(2449), SITE(64961)) : Value((num(red_49157) * 0.985)));
Value quiet4_49163 = get(self, NM(2166), SITE(64963));
if (((((!equal(get(self, NM(1404), SITE(64964)), Value(row7_49161)) || ({ Value t99768 = get(self, NM(1226), SITE(64965)); !equal(t99768, get(self, NM(30), SITE(64966))); })) || !equal(get(self, NM(2433), SITE(64967)), quiet4_49163)) || ({ Value t99769 = get(self, NM(202), SITE(64968)); !equal(t99769, (truthy(get(G.EYE_77, NM(1834), SITE(64970))) ? get(G.HUD_63, NM(202), SITE(64969)) : call(G.eights_72, undefined, nullptr, uint32_t(0)))); })) || ({ Value t99771 = get(self, NM(2396), SITE(64971)); !equal(t99771, ({ Value t99770 = get(G.U_21, NM(1047), SITE(64972)); add(t99770, get(G.U_21, NM(140), SITE(64973))); })); }))) {
{
(void)({ const Value t99773 = ({ Value t99772 = get(G.U_21, NM(1047), SITE(64974)); add(t99772, get(G.U_21, NM(140), SITE(64975))); }); set(self, NM(2396), t99773, SITE(64976)); t99773; });
(void)({ const bool t99774 = row7_49161; set(self, NM(1404), Value(t99774), SITE(64977)); t99774; });
(void)({ const Value t99775 = get(self, NM(30), SITE(64978)); set(self, NM(1226), t99775, SITE(64979)); t99775; });
(void)({ const Value t99776 = quiet4_49163; set(self, NM(2433), t99776, SITE(64980)); t99776; });
(void)({ const Value t99777 = (truthy(get(G.EYE_77, NM(1834), SITE(64982))) ? get(G.HUD_63, NM(202), SITE(64981)) : call(G.eights_72, undefined, nullptr, uint32_t(0))); set(self, NM(202), t99777, SITE(64983)); t99777; });
(void)({ const bool t99778 = true; set(get(self, NM(77), SITE(64984)), NM(2417), Value(t99778), SITE(64985)); t99778; });
}
}
Value L3_49164 = ({ const Value t99779 = self; ({ const Value t99780[] = {Value(row7_49161)}; invoke(t99779, NM(956), SITE(64986), t99780, uint32_t(1)); }); }); bool on13_49165 = !!truthy(get(t_49151, NM(1420), SITE(64987)));
Value A3_49166 = get(o_49152, NM(272), SITE(64988)); double dusk4_49167 = (truthy(A3_49166) ? (1.0 - num(({ const Value t99781 = global(NM(14), SITE(64989)); ({ Arr* t99782 = array(1); spread(t99782, get(A3_49166, NM(510), SITE(64990))); const Value t99782r = invoke(t99781, NM(303), SITE(64991), t99782->a, uint32_t(t99782->n)); keep(t99782); t99782r; }); }))) : 0.0); bool night11_49168 = (dusk4_49167 > 0.02); double shine5_49169 = (night11_49168 ? ({ Value t99785 = ({ const Value t99783[] = {get(A3_49166, NM(126), SITE(64992))}; call(G.clamp2_100, undefined, t99783, uint32_t(1)); }); (num(t99785) * num(({ const Value t99784[] = {Value(((dusk4_49167 - 0.12) / 0.4))}; call(G.clamp2_100, undefined, t99784, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t99794 = get(get(self, NM(77), SITE(64993)), NM(2417), SITE(64994)); truthy(t99794) ? t99794 : Value(({ Value t99793 = get(self, NM(2603), SITE(64995)); !equal(t99793, ({ Value t99792 = add(({ Value t99787; t99787 = ({ const Value t99788 = A3_49166; if (t99788.none()) goto L99786; get(t99788, NM(140), SITE(64996)); }); L99786: t99787; }), TX(529)); add(t99792, ({ Value t99790; t99790 = ({ const Value t99791 = A3_49166; if (t99791.none()) goto L99789; get(t99791, NM(196), SITE(64997)); }); L99789: t99790; })); })); })); }))) {
{
(void)({ const bool t99795 = false; set(self, NM(2604), Value(t99795), SITE(64998)); t99795; });
(void)({ const Value t99803 = ({ Value t99802 = add(({ Value t99797; t99797 = ({ const Value t99798 = A3_49166; if (t99798.none()) goto L99796; get(t99798, NM(140), SITE(64999)); }); L99796: t99797; }), TX(529)); add(t99802, ({ Value t99800; t99800 = ({ const Value t99801 = A3_49166; if (t99801.none()) goto L99799; get(t99801, NM(196), SITE(65000)); }); L99799: t99800; })); }); set(self, NM(2603), t99803, SITE(65001)); t99803; });
}
}
(void)({ const Value t99804 = get(self, NM(77), SITE(65002)); ({ const Value t99805[] = {Value(function(w7035, "", 1, {L3_49164, quiet4_49163, D10_49155, S37_49156, self}, 2))}; invoke(t99804, NM(2526), SITE(65003), t99805, uint32_t(1)); }); });
double air_49170 = num((night11_49168 ? ({ const Value t99806 = global(NM(14), SITE(65004)); ({ Arr* t99807 = array(1); spread(t99807, get(A3_49166, NM(510), SITE(65005))); const Value t99807r = invoke(t99806, NM(303), SITE(65006), t99807->a, uint32_t(t99807->n)); keep(t99807); t99807r; }); }) : Value(1.0))); Value self2_49171 = (truthy(({ const bool t99810 = on13_49165; !t99810 ? Value(t99810) : ({ const Value t99809 = get(D10_49155, NM(2018), SITE(65008)); truthy(t99809) ? t99809 : get(D10_49155, NM(2593), SITE(65009)); }); })) ? (truthy(get(D10_49155, NM(2018), SITE(65007))) ? ({ const Value t99808[] = {Value(0.5), Value(0.9), Value(shine5_49169)}; call(G.mix_102, undefined, t99808, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_49172 = Jmax(air_49170, num(self2_49171)); Value last4_49173 = (night11_49168 ? ({ const Value t99811[] = {Value(unlit2_49172), Value(1.0), Value((truthy(get(D10_49155, NM(2018), SITE(65010))) ? 0.0 : shine5_49169))}; call(G.mix_102, undefined, t99811, uint32_t(3)); }) : Value(1.0)); double first3_49174 = ((night11_49168 && !truthy(get(D10_49155, NM(2018), SITE(65011)))) ? Jmin(1.0, (num(({ const Value t99812[] = {Value(unlit2_49172), Value(Jmax(air_49170, 0.02)), Value(shine5_49169)}; call(G.mix_102, undefined, t99812, uint32_t(3)); })) / num(last4_49173))) : 1.0);
Value dim15_49175 = Value(function(w7037, "dim15", 1, {A3_49166, x_49154, self}, 2));
if (night11_49168) {
{
(void)({ const Value t99813[] = {Value(first3_49174)}; call(dim15_49175, undefined, t99813, uint32_t(1)); });
if (((shine5_49169 > 0.01) && !truthy(get(D10_49155, NM(2018), SITE(65012))))) {
(void)({ const Value t99814 = self; ({ const Value t99815[] = {x_49154, D10_49155, S37_49156, L3_49164, get(A3_49166, NM(140), SITE(65013)), Value(shine5_49169), get(A3_49166, NM(196), SITE(65014))}; invoke(t99814, NM(254), SITE(65015), t99815, uint32_t(7)); }); });
}
}
}
double sw_49176 = (less(get(self, NM(638), SITE(65017)), Value(0.3), 1) ? std::sin(({ Value t99817 = ({ const Value t99816[] = {Value(((1.5 - num(get(self, NM(638), SITE(65016)))) / 1.2))}; call(G.clamp2_100, undefined, t99816, uint32_t(1)); }); (num(t99817) * G.PI_98); })) : 0.0); double aim2_49177 = ({ Value t99819 = ({ const Value t99818 = get(t_49151, NM(0), SITE(65018)); truthy(t99818) ? t99818 : Value(0.0); }); Jmax(num(t99819), (sw_49176 * num(get(S37_49156, NM(303), SITE(65019))))); }); bool test_49178 = (on13_49165 && less(get(self, NM(638), SITE(65020)), Value(0.55), 1));
if (equal(Value(kindOf(get(D10_49155, NM(2561), SITE(65021)))), TX(1805))) {
{
if (({ Value t99824 = ({ const Value t99820 = self; const Value t99822 = get(t99820, NM(2062), SITE(65022)); const Value t99823 = add(t99822, dt_49153); set(t99820, NM(2062), t99823, SITE(65023)); t99823; }); less(t99824, Value(((1.0 / num(get(D10_49155, NM(2561), SITE(65024)))) - 0.002)), 3); })) {
{
(void)({ const double t99825 = 0.0; set(self, NM(2062), Value(t99825), SITE(65025)); t99825; });
(void)({ const double t99826 = aim2_49177; set(self, NM(1470), Value(t99826), SITE(65026)); t99826; });
}
}
(void)({ const Value t99827 = get(self, NM(1470), SITE(65027)); set(self, NM(140), t99827, SITE(65028)); t99827; });
}
} else {
if (less(dt_49153, Value(0.12), 1)) {
{
(void)({ const double t99828 = aim2_49177; set(self, NM(140), Value(t99828), SITE(65029)); t99828; });
(void)({ const double t99829 = 0.0; set(self, NM(2599), Value(t99829), SITE(65030)); t99829; });
}
} else {
{
const Value t99832 = listOf(({ const Value t99831 = ({ Value t99830 = G.MOVE_141; element(t99830, get(D10_49155, NM(2561), SITE(65031))); }); truthy(t99831) ? t99831 : get(G.MOVE_141, NM(430), SITE(65032)); })); Value q2_49197 = element(t99832, 0.0); Value z_49198 = element(t99832, 1.0); Value wob_49199 = element(t99832, 2.0); double m3_49200 = std::ceil((num(dt_49153) / 0.006)); double e_49201 = (num(dt_49153) / m3_49200);
{ double i_49202 = 0.0;
for (; (i_49202 < m3_49200); (i_49202 = (i_49202 + 1.0))) {
{
(void)({ const Value t99834 = self; const Value t99836 = get(t99834, NM(2599), SITE(65033)); const Value t99837 = add(t99836, Value((({ double t99840 = ({ double t99838 = (num(q2_49197) * num(q2_49197)); (t99838 * (aim2_49177 - num(get(self, NM(140), SITE(65034))))); }); (t99840 - ({ double t99839 = ((2.0 * num(z_49198)) * num(q2_49197)); (t99839 * num(get(self, NM(2599), SITE(65035)))); })); }) * e_49201))); set(t99834, NM(2599), t99837, SITE(65036)); t99837; });
(void)({ const Value t99841 = self; const Value t99843 = get(t99841, NM(140), SITE(65037)); const Value t99844 = add(t99843, Value((num(get(self, NM(2599), SITE(65038))) * e_49201))); set(t99841, NM(140), t99844, SITE(65039)); t99844; });
}
} }
if (!(std::fabs(num(get(self, NM(140), SITE(65040)))) < 1000000.0)) {
{
(void)({ const double t99845 = aim2_49177; set(self, NM(140), Value(t99845), SITE(65041)); t99845; });
(void)({ const double t99846 = 0.0; set(self, NM(2599), Value(t99846), SITE(65042)); t99846; });
}
}
(void)({ const Value t99848 = add(({ const Value t99847 = get(self, NM(1164), SITE(65043)); truthy(t99847) ? t99847 : Value(0.0); }), dt_49153); set(self, NM(1164), t99848, SITE(65044)); t99848; });
(void)({ const double t99854 = (truthy(({ const Value t99853 = wob_49199; !truthy(t99853) ? t99853 : get(t_49151, NM(2378), SITE(65049)); })) ? ({ double t99852 = ({ double t99850 = ((num(wob_49199) * num(get(S37_49156, NM(303), SITE(65045)))) * 0.0028); (t99850 * ({ double t99849 = std::sin((num(get(self, NM(1164), SITE(65046))) * 41.0)); (t99849 + std::sin((num(get(self, NM(1164), SITE(65047))) * 67.0))); })); }); (t99852 * num(({ const Value t99851[] = {Value((1.4 - ((aim2_49177 / num(get(S37_49156, NM(1126), SITE(65048)))) * 1.6)))}; call(G.clamp2_100, undefined, t99851, uint32_t(1)); }))); }) : 0.0); set(self, NM(2605), Value(t99854), SITE(65050)); t99854; });
}
}
}
double rpm_49179 = Jmax(0.0, num(({ Value t99856 = get(self, NM(140), SITE(65051)); add(t99856, ({ const Value t99855 = get(self, NM(2605), SITE(65052)); truthy(t99855) ? t99855 : Value(0.0); })); })));
if (less(Value(rpm_49179), get(self, NM(436), SITE(65053)), 1)) {
{
(void)({ const double t99857 = rpm_49179; set(self, NM(436), Value(t99857), SITE(65054)); t99857; });
(void)({ const double t99858 = 1.4; set(self, NM(2598), Value(t99858), SITE(65055)); t99858; });
}
} else {
if ((({ const Value t99859 = self; const Value t99861 = get(t99859, NM(2598), SITE(65056)); const double t99862 = (num(t99861) - num(dt_49153)); set(t99859, NM(2598), Value(t99862), SITE(65057)); t99862; }) < 0.0)) {
(void)({ const Value t99863 = self; const Value t99865 = get(t99863, NM(436), SITE(65058)); const Value t99866 = add(t99865, Value(({ double t99867 = (rpm_49179 - num(get(self, NM(436), SITE(65059)))); (t99867 * Jmin(1.0, (num(dt_49153) * 3.0))); }))); set(t99863, NM(436), t99866, SITE(65060)); t99866; });
}
}
(void)({ const Value t99868 = self; const Value t99870 = get(t99868, NM(380), SITE(65061)); const Value t99871 = add(t99870, Value(((({ double t99873 = Jmin(((num(({ const Value t99872 = get(t_49151, NM(0), SITE(65062)); truthy(t99872) ? t99872 : Value(0.0); })) / 60.0) * num(dt_49153)), 0.4); (t99873 * G.TAU2_99); }) / 40.0) * 6.0))); set(t99868, NM(380), t99871, SITE(65063)); t99871; });
(void)({ const Value t99874 = self; const Value t99876 = get(t99874, NM(861), SITE(65064)); const Value t99877 = add(t99876, dt_49153); set(t99874, NM(861), t99877, SITE(65065)); t99877; });
bool flash4_49180 = (Jmod(double(i32((num(get(self, NM(861), SITE(65066))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_49181 = ({ const Value t99878 = get(get(self, NM(957), SITE(65067)), NM(954), SITE(65068)); !truthy(t99878) ? t99878 : Value(equal(get(t_49151, NM(35), SITE(65069)), Value((-1.0)))); }); Value dark5_49182 = ({ const bool t99880 = !on13_49165; !t99880 ? Value(t99880) : ({ const Value t99879 = get(D10_49155, NM(2593), SITE(65070)); truthy(t99879) ? t99879 : get(D10_49155, NM(2018), SITE(65071)); }); });
Value gear_49183 = (equal(get(t_49151, NM(35), SITE(65076)), Value((-1.0))) ? (truthy(get(get(self, NM(957), SITE(65072)), NM(954), SITE(65073))) ? TX(1493) : TX(16)) : (!truthy(get(t_49151, NM(35), SITE(65075))) ? TX(17) : Value(toStr(get(t_49151, NM(35), SITE(65074)))))); double speed_49184 = (truthy(prop2_49181) ? (Jround((num(({ const Value t99881 = get(self, NM(789), SITE(65077)); ({ const Value t99882[] = {TX(1803), ({ const Value t99883 = get(t_49151, NM(0), SITE(65078)); truthy(t99883) ? t99883 : Value(0.0); }), get(S37_49156, NM(303), SITE(65079)), Value(0.0)}; invoke(t99881, NM(53), SITE(65080), t99882, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t99884 = get(self, NM(789), SITE(65081)); ({ const Value t99885[] = {TX(1660), Value(({ Value t99887 = ({ const Value t99886 = get(t_49151, NM(1891), SITE(65082)); truthy(t99886) ? t99886 : Value(0.0); }); (num(t99887) * num(get(G.U_21, NM(158), SITE(65083)))); })), Value(300.0), Value(0.0)}; invoke(t99884, NM(53), SITE(65084), t99885, uint32_t(4)); }); })))));
Value Q5_49185 = ({ const Value t99889 = self; Value t99888 = get(t99889, NM(581), SITE(65085)); if (!truthy(t99888)) { t99888 = Value(object()); set(t99889, NM(581), t99888, SITE(65086)); } t99888; });
for (Walk t99890(listed({listed({TX(5117), Value(0.0), Value(9.0)}), listed({TX(5115), Value(20.0), Value(5.0)}), listed({TX(5119), Value(20.0), Value(5.0)}), listed({TX(5110), Value(0.0), Value(4.0)}), listed({TX(1265), Value(0.0), Value(22.0)}), listed({TX(4943), Value((-1.0)), Value(22.0)})})); t99890.next();) { const Value t99891 = listOf(t99890.now()); Value k0_49203 = element(t99891, 0.0); Value rest5_49204 = element(t99891, 1.0); Value q2_49205 = element(t99891, 2.0);
{
Value to_49206 = (on13_49165 ? ({ const Value t99892 = element(t_49151, k0_49203); !t99892.none() ? t99892 : rest5_49204; }) : rest5_49204);
(void)({ const Value t99896 = (({ Value t99895 = element(Q5_49185, k0_49203); equal(t99895, ({ 0.0; undefined; })); }) ? to_49206 : ({ Value t99894 = element(Q5_49185, k0_49203); add(t99894, Value(({ double t99893 = (num(to_49206) - num(element(Q5_49185, k0_49203))); (t99893 * Jmin(1.0, (num(dt_49153) * num(q2_49205)))); }))); })); put(Q5_49185, k0_49203, t99896); t99896; });
}
}
Value v_49186 = made(SHAPE(1238), {({ Obj* t99897 = object(3); copyInto(t99897, t_49151); copyInto(t99897, Q5_49185); t99897->put(NM(574), (on13_49165 ? ({ const Value t99898 = get(t_49151, NM(574), SITE(65087)); truthy(t99898) ? t99898 : Value(0.0); }) : Value(0.0))); Value{t99897}; }), dt_49153, Value(on13_49165), Value((test_49178 && !!truthy(get(D10_49155, NM(2593), SITE(65088))))), Value(rpm_49179), Value((rpm_49179 > (num(red_49157) * 1.005))), Value(std::fabs(num(({ const Value t99899 = get(t_49151, NM(1891), SITE(65089)); truthy(t99899) ? t99899 : Value(0.0); })))), (truthy(({ const Value t99901 = dark5_49182; truthy(t99901) ? t99901 : quiet4_49163; })) ? TX(2) : (truthy(({ const bool t99900 = test_49178; !t99900 ? Value(t99900) : get(D10_49155, NM(2593), SITE(65090)); })) ? TX(5189) : gear_49183)), (truthy(({ const Value t99903 = dark5_49182; truthy(t99903) ? t99903 : quiet4_49163; })) ? TX(2) : (truthy(({ const bool t99902 = test_49178; !t99902 ? Value(t99902) : get(D10_49155, NM(2593), SITE(65091)); })) ? TX(6357) : Value(speed_49184))), (truthy(quiet4_49163) ? TX(2) : (truthy(prop2_49181) ? TX(5129) : get(G.U_21, NM(140), SITE(65092)))), (truthy(dark5_49182) ? TX(2) : (truthy(({ const bool t99906 = test_49178; !t99906 ? Value(t99906) : get(D10_49155, NM(2593), SITE(65096)); })) ? TX(6358) : Value((Jround((num(({ const Value t99904 = get(self, NM(789), SITE(65093)); ({ const Value t99905[] = {TX(5148), Value(rpm_49179), get(S37_49156, NM(303), SITE(65094)), Value(0.0)}; invoke(t99904, NM(53), SITE(65095), t99905, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7039, "ink", 2, {t_49151}, 2)), Value(function(w7040, "lit", 1, {Value(on13_49165), Value(test_49178), Value(rpm_49179)}, 2)), Value(less(lengthOf(get(L3_49164, NM(2602), SITE(65097)), SITE(65098)), Value(1.0), 1)), Value((equal(kind3_49160, TX(894)) && (test_49178 || (on13_49165 && ({ Value t99907 = get(t_49151, NM(0), SITE(65099)); less(t99907, Value((num(best2_49162) * 0.985)), 1); }))))), (equal(kind3_49160, TX(894)) ? (test_49178 ? Value(1.0) : ({ const Value t99908[] = {Value((((num(get(t_49151, NM(0), SITE(65100))) / num(best2_49162)) - 0.8) / 0.185))}; call(G.clamp2_100, undefined, t99908, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t99909 = get(v_49186, NM(257), SITE(65101)); set(self, NM(257), t99909, SITE(65102)); t99909; });
Value lit7_49187 = ({ const Value t99910 = get(L3_49164, NM(2602), SITE(65103)); ({ const Value t99911[] = {Value(function(w7041, "", 0, {}, 2))}; invoke(t99910, NM(16), SITE(65104), t99911, uint32_t(1)); }); }); Value said_49188 = (((!truthy(quiet4_49163) && !equal(get(v_49186, NM(35), SITE(65107)), TX(2))) && ({ Value t99912 = Value(toStr(get(v_49186, NM(927), SITE(65108)))); !equal(t99912, Value(toStr(get(v_49186, NM(35), SITE(65109))))); })) ? made(SHAPE(1239), {Value(toStr(get(v_49186, NM(927), SITE(65105)))), Value(toStr(get(v_49186, NM(35), SITE(65106)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t99913 = self; ({ const Value t99914[] = {x_49154, L3_49164, Value(function(w7042, "", 2, {x_49154, quiet4_49163, D10_49155, S37_49156, t_49151, o_49152, Value(rpm_49179), Value(on13_49165), L3_49164, v_49186, Value(first3_49174), last4_49173, said_49188, lit7_49187, self}, 2))}; invoke(t99913, NM(991), SITE(65110), t99914, uint32_t(3)); }); });
if (truthy(said_49188)) {
(void)({ const Value t99915 = listed({Value(!truthy(get(said_49188, NM(2586), SITE(65111)))), Value(!truthy(get(said_49188, NM(2585), SITE(65112))))}); set(self, NM(2589), t99915, SITE(65113)); t99915; });
}
if (less(last4_49173, Value(0.995), 0)) {
{
(void)({ const Value t99916[] = {last4_49173}; call(dim15_49175, undefined, t99916, uint32_t(1)); });
if (truthy(({ const Value t99917 = lit7_49187; ({ const Value t99918[] = {Value(function(w7043, "", 1, {}, 2))}; invoke(t99917, NM(55), SITE(65114), t99918, uint32_t(1)); }); }))) {
(void)({ const Value t99919 = self; ({ const Value t99920[] = {x_49154, L3_49164, Value(function(w7044, "", 2, {last4_49173, x_49154, lit7_49187}, 2))}; invoke(t99919, NM(991), SITE(65115), t99920, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t99924 = ({ const Value t99923 = ({ const Value t99922 = ({ const Value t99921 = get(element(get(L3_49164, NM(2602), SITE(65116)), 0.0), NM(152), SITE(65117)); !truthy(t99921) ? t99921 : Value(!truthy(quiet4_49163)); }); !truthy(t99922) ? t99922 : Value(!equal(get(v_49186, NM(35), SITE(65118)), TX(2))); }); !truthy(t99923) ? t99923 : get(self, NM(2589), SITE(65119)); }); !truthy(t99924) ? t99924 : Value(!truthy(get(G.low_60, NM(2421), SITE(65120)))); }))) {
(void)({ const Value t99925 = self; ({ const Value t99926[] = {x_49154, L3_49164, v_49186}; invoke(t99925, NM(2606), SITE(65121), t99926, uint32_t(3)); }); });
}
if (truthy(({ const bool t99928 = row7_49161; t99928 ? Value(t99928) : ({ const bool t99927 = equal(kind3_49160, TX(894)); !t99927 ? Value(t99927) : get(element(get(L3_49164, NM(2602), SITE(65122)), 0.0), NM(152), SITE(65123)); }); }))) {
(void)({ const Value t99929 = self; ({ const Value t99930[] = {x_49154, L3_49164, (row7_49161 ? kind3_49160 : TX(1388)), D10_49155, (test_49178 ? Value(1.0) : ({ const Value t99931[] = {Value((((num(get(t_49151, NM(0), SITE(65124))) / num(best2_49162)) - 0.74) / 0.245))}; call(G.clamp2_100, undefined, t99931, uint32_t(1)); })), Value((!test_49178 && ({ Value t99932 = get(t_49151, NM(0), SITE(65125)); less(t99932, Value((num(best2_49162) * 0.985)), 1); }))), Value(flash4_49180), Value(on13_49165)}; invoke(t99929, NM(72), SITE(65126), t99930, uint32_t(8)); }); });
}
(void)({ const Value t99935 = ({ const Value t99934 = ({ const Value t99933 = get(self, NM(791), SITE(65127)); truthy(t99933) ? t99933 : Value(less(get(G.EYE_77, NM(126), SITE(65128)), Value(0.5), 1)); }); truthy(t99934) ? t99934 : Value(less(get(G.HUD_63, NM(233), SITE(65129)), Value(0.0), 1)); }); set(self, NM(2531), t99935, SITE(65130)); t99935; });
if (truthy(get(self, NM(791), SITE(65131)))) {
(void)({ const Value t99936 = self; ({ const Value t99937[] = {x_49154, t_49151}; invoke(t99936, NM(482), SITE(65132), t99937, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(291), SITE(65133)))) {
{
if ((!truthy(get(self, NM(2531), SITE(65134))) || less(get(t_49151, NM(1901), SITE(65135)), Value(99.5), 0))) {
(void)({ const Value t99938 = self; ({ const Value t99939[] = {x_49154, Value(({ Value t99940 = get(L3_49164, NM(1088), SITE(65136)); (num(t99940) - num(get(L3_49164, NM(360), SITE(65137)))); })), get(L3_49164, NM(13), SITE(65138)), TX(5145), ({ const Value t99941 = get(t_49151, NM(1901), SITE(65139)); !t99941.none() ? t99941 : Value(100.0); }), Value(0.0)}; invoke(t99938, NM(2532), SITE(65140), t99939, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2531), SITE(65141))) || less(get(t_49151, NM(1908), SITE(65142)), Value(99.5), 0))) {
(void)({ const Value t99942 = self; ({ const Value t99943[] = {x_49154, ({ Value t99944 = get(L3_49164, NM(1088), SITE(65143)); add(t99944, get(L3_49164, NM(360), SITE(65144))); }), get(L3_49164, NM(13), SITE(65145)), TX(5146), ({ const Value t99945 = get(t_49151, NM(1908), SITE(65146)); !t99945.none() ? t99945 : Value(100.0); }), Value(1.0)}; invoke(t99942, NM(2532), SITE(65147), t99943, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t99946 = self; ({ const Value t99947[] = {x_49154, t_49151, L3_49164, Value(less(get(self, NM(638), SITE(65148)), Value(0.0), 1))}; invoke(t99946, NM(273), SITE(65149), t99947, uint32_t(4)); }); });
(void)({ const Value t99948 = self; ({ const Value t99949[] = {x_49154, t_49151, L3_49164}; invoke(t99948, NM(538), SITE(65150), t99949, uint32_t(3)); }); });
return undefined;
}
// V 6955
Value w7082(const Call& c) { (void)c;     Value x_49380 = c[0]; Value y_49381 = c[1]; Value r_49382 = c[2]; Value o_49383 = c[3]; 
return ({ Obj* t100324 = object(5); t100324->put(NM(158), TX(5149)); t100324->put(NM(7), x_49380); t100324->put(NM(8), y_49381); t100324->put(NM(152), r_49382); copyInto(t100324, o_49383); Value{t100324}; });
}
// bar 6961
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value p_49389 = c[0]; Value x_49390 = c[1]; Value y_49391 = c[2]; Value w_49392 = c[3]; Value h4_49393 = c[4]; Value f3_49394 = c[5]; Value on13_49395 = c[6]; Value t100326 = c[7]; if (t100326.undef()) t100326 = TX(2675); Value off3_49396 = t100326; 
(void)({ const Value t100327 = p_49389; ({ const Value t100328[] = {x_49390, y_49391, w_49392, h4_49393, off3_49396}; invoke(t100327, NM(229), SITE(65542), t100328, uint32_t(5)); }); });
(void)({ const Value t100329 = p_49389; ({ const Value t100330[] = {x_49390, y_49391, Value((num(w_49392) * num(({ const Value t100331[] = {f3_49394}; call(G.clamp3_152, undefined, t100331, uint32_t(1)); })))), h4_49393, on13_49395}; invoke(t100329, NM(229), SITE(65543), t100330, uint32_t(5)); }); });
return undefined;
}
// icon 6984
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_49413 = c[0]; Value x_49414 = c[1]; Value y_49415 = c[2]; Value h4_49416 = c[3]; Value c2_49417 = c[4]; 
if (((num(h4_49416) * num(get(self, NM(2608), SITE(65557)))) < 6.5)) {
return undefined;
}
(void)({ Value t100354 = get(self, NM(7), SITE(65560)); ({ const Value t100353 = ({ const Value t100352 = TX(86); set(get(self, NM(7), SITE(65558)), NM(171), t100352, SITE(65559)); t100352; }); set(t100354, NM(172), t100353, SITE(65561)); t100353; }); });
(void)({ const Value t100355 = c2_49417; set(get(self, NM(7), SITE(65562)), NM(173), t100355, SITE(65563)); t100355; });
(void)({ Value t100358 = get(self, NM(7), SITE(65565)); ({ const double t100357 = ({ double t100356 = (num(h4_49416) * 0.1); Jmax(t100356, (0.7 / num(get(self, NM(2608), SITE(65564))))); }); set(t100358, NM(177), Value(t100357), SITE(65566)); t100357; }); });
(void)({ const Value t100359 = G.icons_109; const Value t100360 = element(t100359, k_49413); ({ const Value t100361[] = {self, x_49414, y_49415, h4_49416, c2_49417, Value(({ double t100362 = (num(h4_49416) * 0.1); Jmax(t100362, (0.7 / num(get(self, NM(2608), SITE(65567))))); }))}; call(t100360, t100359, t100361, uint32_t(6)); }); });
(void)({ const Value t100363 = TX(706); set(get(self, NM(7), SITE(65568)), NM(172), t100363, SITE(65569)); t100363; });
(void)({ const Value t100364 = TX(1396); set(get(self, NM(7), SITE(65570)), NM(171), t100364, SITE(65571)); t100364; });
return undefined;
}
// w 7727
double f7175(Value q2_49792, Value r_49765, Value kc_49768) { 
return ({ double t101214 = (num(r_49765) * num(q2_49792)); Jmax(t101214, (0.75 / num(kc_49768))); });
}
// lcd 7791
Value w7179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49830 = c[0]; Value c2_49831 = c[1]; Value ink_49832 = c[2]; Value on13_49833 = c[3]; 
const Value t101231 = c2_49831; needObject(t101231); Value X_49834 = get(t101231, NM(7), SITE(66367)); Value Y_49835 = get(t101231, NM(256), SITE(66368)); Value w_49836 = get(t101231, NM(4), SITE(66369)); Value h4_49837 = get(t101231, NM(197), SITE(66370));
(void)({ const Value t101232 = p_49830; ({ const Value t101233[] = {Value((num(X_49834) - (num(w_49836) / 2.0))), Value((num(Y_49835) - (num(h4_49837) / 2.0))), w_49836, h4_49837, Value(0.3), (truthy(get(c2_49831, NM(219), SITE(66374))) ? ({ const Value t101234[] = {get(c2_49831, NM(375), SITE(66371))}; call(ink_49832, undefined, t101234, uint32_t(1)); }) : (truthy(on13_49833) ? ({ const Value t101235[] = {get(c2_49831, NM(375), SITE(66372)), get(c2_49831, NM(2617), SITE(66373))}; call(ink_49832, undefined, t101235, uint32_t(2)); }) : ({ const Value t101236[] = {TX(6461)}; call(ink_49832, undefined, t101236, uint32_t(1)); })))}; invoke(t101232, NM(107), SITE(66375), t101233, uint32_t(6)); }); });
(void)({ Value t101239 = get(p_49830, NM(7), SITE(66376)); ({ const Value t101238 = ({ const Value t101237[] = {TX(5203)}; call(ink_49832, undefined, t101237, uint32_t(1)); }); set(t101239, NM(173), t101238, SITE(66377)); t101238; }); });
(void)({ const double t101240 = 0.2; set(get(p_49830, NM(7), SITE(66378)), NM(177), Value(t101240), SITE(66379)); t101240; });
(void)({ const Value t101241 = get(p_49830, NM(7), SITE(66380)); invoke(t101241, NM(178), SITE(66381), nullptr, uint32_t(0)); });
(void)({ const Value t101245 = (truthy(get(c2_49831, NM(219), SITE(66384))) ? ({ const Value t101242[] = {({ const Value t101243[] = {get(c2_49831, NM(219), SITE(66382))}; call(G.rgb_156, undefined, t101243, uint32_t(1)); })}; call(G.css_157, undefined, t101242, uint32_t(1)); }) : ({ const Value t101244[] = {get(c2_49831, NM(2622), SITE(66383))}; call(ink_49832, undefined, t101244, uint32_t(1)); })); set(c2_49831, NM(188), t101245, SITE(66385)); t101245; });
return undefined;
}
// lone 7817
Value w7182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49860 = c[0]; Value c2_49861 = c[1]; Value ink_49862 = c[2]; 
const Value t101272 = c2_49861; needObject(t101272); Value r_49863 = get(t101272, NM(152), SITE(66414)); Value k_49864 = get(t101272, NM(158), SITE(66415)); const Value t101273 = listOf(get(c2_49861, NM(77), SITE(66416))); Value lo_49865 = element(t101273, 0.0); Value hi_49866 = element(t101273, 1.0); Value kc_49867 = get(p_49860, NM(2608), SITE(66417)); Value X_49868 = ({ Value t101274 = get(c2_49861, NM(7), SITE(66418)); add(t101274, element(get(c2_49861, NM(879), SITE(66419)), 0.0)); }); Value Y_49869 = ({ Value t101275 = get(c2_49861, NM(256), SITE(66420)); add(t101275, element(get(c2_49861, NM(879), SITE(66421)), 1.0)); }); double least_49870 = (G.LEAST2_161 / num(kc_49867)); double h4_49871 = Jmax((num(r_49863) * num(({ const Value t101276 = get(c2_49861, NM(2620), SITE(66422)); truthy(t101276) ? t101276 : Value(0.24); }))), least_49870); Value I2_49872 = get(c2_49861, NM(2564), SITE(66423));
(void)({ const Value t101277 = k_49864; set(self, NM(53), t101277, SITE(66424)); t101277; });
if ((h4_49871 > (num(r_49863) * 0.42))) {
return undefined;
}
Value lab2_49873 = get(c2_49861, NM(2626), SITE(66425));
if (!truthy(lab2_49873)) {
(void)(lab2_49873 = (equal(k_49864, TX(5115)) ? listed({listed({lo_49865, TX(4081)}), listed({Value((num(add(lo_49865, hi_49866)) / 2.0)), TX(5199)}), listed({hi_49866, TX(5187)})}) : (equal(k_49864, TX(6464)) ? listed({listed({Value(8.0), TX(5189)}), listed({Value(12.0), TX(6445)}), listed({Value(16.0), TX(5191)})}) : (equal(k_49864, TX(4943)) ? ({ const Value t101279 = ({ Arr* t101278 = array(5); t101278->push(listed({Value(std::ceil(num(lo_49865))), Value(toStr(Value(std::fabs(std::ceil(num(lo_49865))))))})); t101278->push(listed({Value(0.0), TX(10)})); t101278->push(listed({Value(1.0), TX(4641)})); spread(t101278, (less(hi_49866, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5656)})}) : Value(array()))); spread(t101278, (less(hi_49866, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6446)})}) : Value(array()))); Value{t101278}; }); ({ const Value t101280[] = {Value(function(w7183, "", 3, {}, 2))}; invoke(t101279, NM(52), SITE(66426), t101280, uint32_t(1)); }); }) : listed({listed({lo_49865, Value(toStr(lo_49865))}), listed({hi_49866, Value(toStr(hi_49866))})})))));
}
if (((equal(k_49864, TX(5115)) && !truthy(get(c2_49861, NM(2626), SITE(66427)))) && less(({ const Value t101281 = G.U_21; ({ const Value t101282[] = {TX(5006), Value(100.0)}; invoke(t101281, NM(317), SITE(66428), t101282, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_49873 = listed({listed({lo_49865, TX(5581)}), listed({Value((num(add(lo_49865, hi_49866)) / 2.0)), TX(6465)}), listed({hi_49866, TX(6466)})}));
}
if ((equal(k_49864, TX(5117)) && equal(({ const Value t101283 = G.U_21; ({ const Value t101284[] = {TX(5090)}; invoke(t101283, NM(64), SITE(66429), t101284, uint32_t(1)); }); }), TX(6467)))) {
(void)(lab2_49873 = ({ const Value t101285 = lab2_49873; ({ const Value t101286[] = {Value(function(w7185, "", 1, {}, 2))}; invoke(t101285, NM(16), SITE(66430), t101286, uint32_t(1)); }); }));
}
Value put7_49874 = Value(array());
for (Walk t101287(lab2_49873); t101287.next();) { const Value t101288 = listOf(t101287.now()); Value v_49881 = element(t101288, 0.0); Value s2_49882 = element(t101288, 1.0);
{
Value a2_49883 = ({ const Value t101289 = self; ({ const Value t101290[] = {c2_49861, v_49881}; invoke(t101289, NM(2478), SITE(66431), t101290, uint32_t(2)); }); }); double C6_49884 = std::cos(num(a2_49883)); double q2_49885 = std::sin(num(a2_49883)); double wd_49886 = ((num(lengthOf(s2_49882, SITE(66432))) * 0.72) * h4_49871); double R4_49887 = (({ Value t101291 = get(c2_49861, NM(2625), SITE(66433)); (num(t101291) - (num(r_49863) * 0.2)); }) - (((std::fabs(C6_49884) * wd_49886) + (std::fabs(q2_49885) * h4_49871)) / 2.0)); Value e_49888 = listed({s2_49882, add(X_49868, Value((C6_49884 * R4_49887))), add(Y_49869, Value((q2_49885 * R4_49887))), Value(wd_49886)});
if (truthy(({ const Value t101292 = put7_49874; ({ const Value t101293[] = {Value(function(w7186, "", 1, {e_49888, Value(wd_49886), Value(h4_49871)}, 2))}; invoke(t101292, NM(319), SITE(66434), t101293, uint32_t(1)); }); }))) {
(void)({ const Value t101294 = put7_49874; ({ const Value t101295[] = {e_49888}; invoke(t101294, NM(2), SITE(66435), t101295, uint32_t(1)); }); });
}
}
}
for (Walk t101296(put7_49874); t101296.next();) { const Value t101297 = listOf(t101296.now()); Value s2_49890 = element(t101297, 0.0); Value a2_49891 = element(t101297, 1.0); Value b_49892 = element(t101297, 2.0);
(void)({ const Value t101298 = self; ({ const Value t101299[] = {p_49860, s2_49890, a2_49891, b_49892, Value(h4_49871), I2_49872, ({ Obj* t101300 = object(2); copyInto(t101300, get(c2_49861, NM(146), SITE(66436))); t101300->put(NM(2542), Value(0.0)); Value{t101300}; })}; invoke(t101298, NM(1795), SITE(66437), t101299, uint32_t(7)); }); });
}
bool top3_49875 = (std::fabs(({ Value t101301 = element(get(c2_49861, NM(120), SITE(66438)), 1.0); (num(t101301) - num(element(get(c2_49861, NM(120), SITE(66439)), 0.0))); })) > 200.0);
if (truthy(({ const Value t101303 = ({ const Value t101302 = get(c2_49861, NM(1528), SITE(66440)); !truthy(t101302) ? t101302 : Value(!equal(get(c2_49861, NM(2477), SITE(66441)), Value(0.0))); }); !truthy(t101303) ? t101303 : Value(!truthy(get(c2_49861, NM(107), SITE(66442)))); }))) {
{
double hi__49893 = ({ double t101305 = (num(r_49863) * 0.42); Jmin(t101305, ({ double t101304 = (num(r_49863) * 0.3); Jmax(t101304, (7.0 / num(kc_49867))); })); }); Value m3_49894 = ({ const Value t101306[] = {Value(((num(({ Value t101307 = element(get(c2_49861, NM(120), SITE(66443)), 0.0); add(t101307, element(get(c2_49861, NM(120), SITE(66444)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_154, undefined, t101306, uint32_t(1)); }); double d_49895 = (truthy(({ const Value t101309 = ({ const bool t101308 = top3_49875; t101308 ? Value(t101308) : element(get(c2_49861, NM(879), SITE(66445)), 0.0); }); truthy(t101309) ? t101309 : element(get(c2_49861, NM(879), SITE(66446)), 1.0); })) ? 0.5 : 0.52); Value iy_49896 = add(Y_49869, Value((num(({ const Value t101314 = ({ Value t101311; t101311 = ({ const Value t101312 = get(c2_49861, NM(2477), SITE(66447)); if (t101312.none()) goto L101310; element(t101312, 1.0); }); L101310: t101311; }); !t101314.none() ? t101314 : Value(((std::sin(num(m3_49894)) * d_49895) * (truthy(({ const Value t101313 = element(get(c2_49861, NM(879), SITE(66448)), 0.0); truthy(t101313) ? t101313 : element(get(c2_49861, NM(879), SITE(66449)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_49863))));
(void)({ const Value t101315 = p_49860; ({ const Value t101316[] = {get(c2_49861, NM(1528), SITE(66450)), add(X_49868, Value((num(({ const Value t101321 = ({ Value t101318; t101318 = ({ const Value t101319 = get(c2_49861, NM(2477), SITE(66451)); if (t101319.none()) goto L101317; element(t101319, 0.0); }); L101317: t101318; }); !t101321.none() ? t101321 : Value(((std::cos(num(m3_49894)) * d_49895) * (truthy(({ const Value t101320 = element(get(c2_49861, NM(879), SITE(66452)), 0.0); truthy(t101320) ? t101320 : element(get(c2_49861, NM(879), SITE(66453)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_49863)))), iy_49896, Value(hi__49893), ({ const Value t101322[] = {get(c2_49861, NM(254), SITE(66454)), get(c2_49861, NM(140), SITE(66455)), Value(0.85)}; call(ink_49862, undefined, t101322, uint32_t(3)); })}; invoke(t101315, NM(1528), SITE(66456), t101316, uint32_t(5)); }); });
if (equal(k_49864, TX(6468))) {
(void)({ const Value t101323 = p_49860; ({ const Value t101324[] = {TX(1493), add(X_49868, Value((num(r_49863) * 0.34))), iy_49896, Value((hi__49893 * 0.8)), ({ const Value t101325[] = {get(c2_49861, NM(254), SITE(66457)), get(c2_49861, NM(140), SITE(66458)), Value(0.85)}; call(ink_49862, undefined, t101325, uint32_t(3)); })}; invoke(t101323, NM(2610), SITE(66459), t101324, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t101328 = ({ const Value t101327 = ({ const Value t101326 = get(c2_49861, NM(1528), SITE(66460)); !truthy(t101326) ? t101326 : Value(!equal(get(c2_49861, NM(2477), SITE(66461)), Value(0.0))); }); !truthy(t101327) ? t101327 : get(c2_49861, NM(107), SITE(66462)); }); !truthy(t101328) ? t101328 : Value(less(element(get(c2_49861, NM(107), SITE(66463)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t101329 = p_49860; ({ const Value t101330[] = {get(c2_49861, NM(1528), SITE(66464)), X_49868, ({ Value t101331 = get(c2_49861, NM(256), SITE(66465)); add(t101331, Value((num(element(get(c2_49861, NM(107), SITE(66466)), 1.0)) * 0.27))); }), Value(({ double t101332 = (num(element(get(c2_49861, NM(107), SITE(66467)), 1.0)) * 0.3); Jmax(t101332, (7.0 / num(kc_49867))); })), ({ const Value t101333[] = {get(c2_49861, NM(254), SITE(66468)), get(c2_49861, NM(140), SITE(66469)), Value(0.85)}; call(ink_49862, undefined, t101333, uint32_t(3)); })}; invoke(t101329, NM(1528), SITE(66470), t101330, uint32_t(5)); }); });
} else {
if (((equal(k_49864, TX(4943)) && !equal(get(c2_49861, NM(2477), SITE(66471)), Value(0.0))) && ({ double t101334 = ((num(r_49863) * 0.3) * num(kc_49867)); (t101334 > G.LEAST2_161); }))) {
(void)({ const Value t101335 = p_49860; ({ const Value t101336[] = {TX(5190), X_49868, add(Y_49869, Value((num(r_49863) * 0.56))), Value(Jmax((num(r_49863) * 0.2), least_49870)), ({ const Value t101337[] = {get(c2_49861, NM(254), SITE(66472)), get(c2_49861, NM(140), SITE(66473)), Value(0.85)}; call(ink_49862, undefined, t101337, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t101335, NM(2610), SITE(66474), t101336, uint32_t(8)); }); });
}
}
}
return undefined;
}
// event 8110
Value w7220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50000 = c[0]; Value d_50001 = c[1]; 
if (!truthy(get(self, NM(126), SITE(66894)))) {
return undefined;
}
Value at15_50002 = undefined;
{ try {
(void)(at15_50002 = ({ Value t101748; t101748 = ({ const Value t101749 = self; const Value t101750 = get(t101749, NM(538), SITE(66895)); if (t101750.none()) goto L101747; call(t101750, t101749, nullptr, uint32_t(0)); }); L101747: t101748; }));
}
 catch (Thrown& t101746) { (void)t101746; 
} }
(void)({ const Value t101751 = self; ({ const Value t101752[] = {made(SHAPE(1251), {k_50000, at15_50002, d_50001})}; invoke(t101751, NM(2), SITE(66896), t101752, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(641), SITE(66897)), SITE(66898)), Value(30.0), 1) || equal(k_50000, TX(6492))) || equal(k_50000, TX(2795)))) {
(void)({ const bool t101753 = true; set(self, NM(2660), Value(t101753), SITE(66899)); t101753; });
}
return undefined;
}
// pools 8903
Value w7309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50368 = c[0]; Value q2_50369 = c[1]; 
for (Walk t102680(get(K_50368, NM(212), SITE(67649))); t102680.next();) { Value u_50370 = t102680.now();
{
if (((!equal(get(u_50370, NM(56), SITE(67650)), TX(47)) || ({ Value t102681 = get(u_50370, NM(75), SITE(67651)); less(t102681, get(K_50368, NM(142), SITE(67652)), 0); })) || ({ Value t102682 = get(u_50370, NM(77), SITE(67653)); less(t102682, get(K_50368, NM(143), SITE(67654)), 1); }))) {
continue;
}
const Value t102683 = K_50368; needObject(t102683); Value c2_50371 = get(t102683, NM(154), SITE(67655)); Value f3_50372 = get(t102683, NM(196), SITE(67656)); Value dz_50373 = get(t102683, NM(300), SITE(67657)); Value PX_50374 = get(t102683, NM(311), SITE(67658)); Value PY_50375 = get(t102683, NM(312), SITE(67659)); Value world_50376 = get(t102683, NM(144), SITE(67660)); double m3_50377 = (num(f3_50372) / num(add(Value(31.0), dz_50373))); double v_50378 = std::fabs(num(get(K_50368, NM(182), SITE(67661)))); double W9_50379 = ((3.0 + (v_50378 * 0.034)) * m3_50377); double H6_50380 = (({ double t102684 = ((1.5 * num(f3_50372)) * 3.4); (t102684 / Jpow(num(add(Value(31.0), dz_50373)), 2.0)); }) * 1.6); double a2_50381 = ({ double t102686 = (0.15 * num(q2_50369)); (t102686 * (1.0 - (0.5 * num(({ const Value t102685[] = {Value(v_50378), Value(20.0), Value(75.0)}; call(G.ease_227, undefined, t102685, uint32_t(3)); }))))); });
{ double X_50382 = ({ double t102688 = (std::ceil((num(get(u_50370, NM(77), SITE(67662))) / 12.0)) * 12.0); Jmax(t102688, (std::floor((num(get(K_50368, NM(142), SITE(67663))) / 12.0)) * 12.0)); });
for (; ({ double t102690 = X_50382; (t102690 < ({ Value t102689 = get(u_50370, NM(75), SITE(67664)); Jmin(num(t102689), num(get(K_50368, NM(143), SITE(67665)))); })); }); (void)(X_50382 = (X_50382 + 12.0))) {
{
Value x_50383 = ({ const Value t102691[] = {Value(X_50382), Value(31.0)}; call(PX_50374, undefined, t102691, uint32_t(2)); }); Value y_50384 = ({ const Value t102692[] = {({ const Value t102693 = world_50376; ({ const Value t102694[] = {Value(X_50382)}; invoke(t102693, NM(40), SITE(67666), t102694, uint32_t(1)); }); }), Value(31.0)}; call(PY_50375, undefined, t102692, uint32_t(2)); });
if ((({ Value t102695 = add(x_50383, Value(W9_50379)); less(t102695, get(get(K_50368, NM(107), SITE(67667)), NM(7), SITE(67668)), 0); }) || ({ double t102696 = (num(x_50383) - W9_50379); less(Value(t102696), get(K_50368, NM(315), SITE(67669)), 1); }))) {
continue;
}
(void)({ const Value t102697 = c2_50371; invoke(t102697, NM(31), SITE(67670), nullptr, uint32_t(0)); });
(void)({ const Value t102698 = c2_50371; ({ const Value t102699[] = {x_50383, y_50384}; invoke(t102698, NM(195), SITE(67671), t102699, uint32_t(2)); }); });
(void)({ const Value t102700 = c2_50371; ({ const Value t102701[] = {Value(W9_50379), Value(H6_50380)}; invoke(t102700, NM(170), SITE(67672), t102701, uint32_t(2)); }); });
Value g_50385 = ({ const Value t102702 = c2_50371; ({ const Value t102703[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t102702, NM(42), SITE(67673), t102703, uint32_t(6)); }); });
(void)({ const Value t102704 = g_50385; ({ const Value t102705[] = {Value(0.0), ({ const Value t102706 = K_50368; ({ const Value t102707[] = {get(K_50368, NM(652), SITE(67674)), Value(a2_50381)}; invoke(t102706, NM(248), SITE(67675), t102707, uint32_t(2)); }); })}; invoke(t102704, NM(43), SITE(67676), t102705, uint32_t(2)); }); });
(void)({ const Value t102708 = g_50385; ({ const Value t102709[] = {Value(1.0), ({ const Value t102710 = K_50368; ({ const Value t102711[] = {get(K_50368, NM(652), SITE(67677)), Value(0.0)}; invoke(t102710, NM(248), SITE(67678), t102711, uint32_t(2)); }); })}; invoke(t102708, NM(43), SITE(67679), t102709, uint32_t(2)); }); });
(void)({ const Value t102712 = g_50385; set(c2_50371, NM(25), t102712, SITE(67680)); t102712; });
(void)({ const Value t102713 = c2_50371; ({ const Value t102714[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t102713, NM(44), SITE(67681), t102714, uint32_t(4)); }); });
(void)({ const Value t102715 = c2_50371; invoke(t102715, NM(38), SITE(67682), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// lamp 8954
Value w7314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50415 = c[0]; Value x_50416 = c[1]; Value y_50417 = c[2]; Value m3_50418 = c[3]; Value col_50419 = c[4]; Value t102762 = c[5]; if (t102762.undef()) t102762 = Value(1.0); Value a2_50420 = t102762; 
if (!truthy(get(self, NM(1484), SITE(67733)))) {
return undefined;
}
double l_50421 = Jmin(60.0, ((({ double t102763 = std::fabs(num(get(K_50415, NM(1428), SITE(67734)))); (t102763 * num(get(self, NM(1484), SITE(67735)))); }) * num(m3_50418)) * 0.45));
if ((l_50421 > 4.0)) {
for (Walk t102764(listed({Value((-1.0)), Value(1.0)})); t102764.next();) { Value d_50422 = t102764.now();
(void)({ const Value t102765 = self; ({ const Value t102766[] = {get(K_50415, NM(154), SITE(67736)), get(K_50415, NM(248), SITE(67737)), x_50416, y_50417, Value((num(d_50422) * l_50421)), col_50419, Value(({ double t102767 = (0.3 * num(a2_50420)); (t102767 * num(get(get(K_50415, NM(186), SITE(67738)), NM(218), SITE(67739)))); })), Value(1.8)}; invoke(t102765, NM(48), SITE(67740), t102766, uint32_t(8)); }); });
}
}
return undefined;
}
// shopstreet 13184
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51959 = c[0]; Value i_51960 = c[1]; Value T5_51961 = c[2]; 
Value P15_51962 = f128(K_51959, T5_51961, undefined); const Value t105894 = K_51959; needObject(t105894); Value c2_51963 = get(t105894, NM(154), SITE(69879)); Value L3_51964 = get(t105894, NM(186), SITE(69880)); double W9_51965 = 8.4; double D10_51966 = 13.0;
(void)({ const Value t105895 = P15_51962; ({ const Value t105896[] = {listed({listed({Value((-W9_51965)), Value(0.0)}), f7616(Value((-W9_51965)), 0.0, Value(f7615(Value(D10_51966)))), f7616(Value(W9_51965), 0.0, Value(f7615(Value(D10_51966)))), listed({Value(W9_51965), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t105895, NM(260), SITE(69881), t105896, uint32_t(2)); }); });
{
double u_51975 = f7615(Value(D10_51966)); const Value t105897 = listOf(f7616(Value((-W9_51965)), 0.0, Value(u_51975))); Value a2_51976 = element(t105897, 0.0); Value b_51977 = element(t105897, 1.0); const Value t105898 = listOf(f7616(Value(W9_51965), 0.0, Value(u_51975))); Value d_51978 = element(t105898, 0.0);
(void)({ const Value t105899 = P15_51962; ({ const Value t105900[] = {listed({listed({a2_51976, b_51977}), listed({a2_51976, add(b_51977, Value(4.0))}), listed({d_51978, add(b_51977, Value(4.0))}), listed({d_51978, b_51977})}), ({ const Value t105901 = K_51959; ({ const Value t105902[] = {get(get(K_51959, NM(186), SITE(69882)), NM(289), SITE(69883))}; invoke(t105901, NM(248), SITE(69884), t105902, uint32_t(1)); }); })}; invoke(t105899, NM(260), SITE(69885), t105900, uint32_t(2)); }); });
(void)({ const Value t105903 = P15_51962; ({ const Value t105904[] = {listed({listed({Value((-0.7)), b_51977}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_51977})}), ({ const Value t105905[] = {Value(0.86)}; call(G.stone_548, undefined, t105905, uint32_t(1)); })}; invoke(t105903, NM(260), SITE(69886), t105904, uint32_t(2)); }); });
(void)({ const Value t105906 = P15_51962; ({ const Value t105907[] = {Value((-0.35)), b_51977, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t105906, NM(107), SITE(69887), t105907, uint32_t(6)); }); });
for (Walk t105908(listed({Value((-1.35)), Value(0.55)})); t105908.next();) { Value q2_51979 = t105908.now();
{
(void)({ const Value t105909 = P15_51962; ({ const Value t105910[] = {q2_51979, b_51977, Value(0.9), Value((6.2 - num(b_51977))), ({ const Value t105911[] = {Value(0.94)}; call(G.stone_548, undefined, t105911, uint32_t(1)); })}; invoke(t105909, NM(107), SITE(69888), t105910, uint32_t(5)); }); });
(void)({ const Value t105912 = P15_51962; ({ const Value t105913[] = {add(q2_51979, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t105912, NM(107), SITE(69889), t105913, uint32_t(6)); }); });
(void)({ const Value t105914 = P15_51962; ({ const Value t105915[] = {listed({listed({q2_51979, Value(6.2)}), listed({add(q2_51979, Value(0.45)), Value(9.4)}), listed({add(q2_51979, Value(0.9)), Value(6.2)})}), ({ const Value t105916[] = {Value(0.8)}; call(G.stone_548, undefined, t105916, uint32_t(1)); })}; invoke(t105914, NM(260), SITE(69890), t105915, uint32_t(2)); }); });
}
}
}
{ double e_51980 = (D10_51966 - 1.0);
for (; (e_51980 >= 0.0); (e_51980 = (e_51980 - 1.0))) {
for (Walk t105918(listed({Value((-1.0)), Value(1.0)})); t105918.next();) { Value d_51981 = t105918.now();
{
double u0_51982 = f7615(Value(e_51980)); double u1_51983 = f7615(Value((e_51980 + 1.0))); double h4_51984 = (12.0 + (5.0 * num(({ const Value t105919[] = {get(i_51960, NM(131), SITE(69891)), Value(e_51980), add(d_51981, Value(2.0))}; call(G.hash_228, undefined, t105919, uint32_t(3)); })))); Value q2_51985 = ({ Value t105921 = G.TINTS_549; element(t105921, double(i32((num(({ const Value t105920[] = {get(i_51960, NM(131), SITE(69892)), Value(e_51980), add(d_51981, Value(5.0))}; call(G.hash_228, undefined, t105920, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_51986 = f7616(Value((num(d_51981) * W9_51965)), 0.0, Value(u0_51982)); Value B13_51987 = f7616(Value((num(d_51981) * W9_51965)), h4_51984, Value(u0_51982)); Value C6_51988 = f7616(Value((num(d_51981) * W9_51965)), h4_51984, Value(u1_51983)); Value E2_51989 = f7616(Value((num(d_51981) * W9_51965)), 0.0, Value(u1_51983));
(void)({ const Value t105922 = P15_51962; ({ const Value t105923[] = {listed({A3_51986, B13_51987, C6_51988, E2_51989}), q2_51985}; invoke(t105922, NM(260), SITE(69893), t105923, uint32_t(2)); }); });
(void)({ const Value t105924 = P15_51962; ({ const Value t105925[] = {listed({A3_51986, B13_51987, C6_51988, E2_51989}), Value((less(d_51981, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t105924, NM(265), SITE(69894), t105925, uint32_t(2)); }); });
Value s2_51990 = listed({({ double t105927 = (num(d_51981) * W9_51965); f7616(Value(t105927), 0.3, ({ const Value t105926[] = {Value(u0_51982), Value(u1_51983), Value(0.1)}; call(G.mix3_225, undefined, t105926, uint32_t(3)); })); }), ({ double t105929 = (num(d_51981) * W9_51965); f7616(Value(t105929), 3.2, ({ const Value t105928[] = {Value(u0_51982), Value(u1_51983), Value(0.1)}; call(G.mix3_225, undefined, t105928, uint32_t(3)); })); }), ({ double t105931 = (num(d_51981) * W9_51965); f7616(Value(t105931), 3.2, ({ const Value t105930[] = {Value(u0_51982), Value(u1_51983), Value(0.9)}; call(G.mix3_225, undefined, t105930, uint32_t(3)); })); }), ({ double t105933 = (num(d_51981) * W9_51965); f7616(Value(t105933), 0.3, ({ const Value t105932[] = {Value(u0_51982), Value(u1_51983), Value(0.9)}; call(G.mix3_225, undefined, t105932, uint32_t(3)); })); })});
(void)({ const Value t105934 = P15_51962; ({ const Value t105935[] = {s2_51990, ({ const Value t105936 = K_51959; ({ const Value t105937[] = {({ const Value t105938 = K_51959; ({ const Value t105939[] = {({ const Value t105940 = L3_51964; ({ const Value t105941[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t105940, NM(282), SITE(69895), t105941, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t105944 = (0.85 * num(({ const Value t105942 = L3_51964; ({ const Value t105943[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t105942, NM(126), SITE(69896), t105943, uint32_t(4)); }); }))); (t105944 * ((less(get(K_51959, NM(127), SITE(69897)), Value(21.5), 1) || less(get(K_51959, NM(127), SITE(69898)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t105938, NM(249), SITE(69899), t105939, uint32_t(3)); }); })}; invoke(t105936, NM(248), SITE(69900), t105937, uint32_t(1)); }); }), Value((e_51980 < 4.0))}; invoke(t105934, NM(260), SITE(69901), t105935, uint32_t(3)); }); });
(void)({ const Value t105945 = P15_51962; ({ const Value t105946[] = {listed({({ double t105948 = (num(d_51981) * W9_51965); f7616(Value(t105948), 3.3, ({ const Value t105947[] = {Value(u0_51982), Value(u1_51983), Value(0.06)}; call(G.mix3_225, undefined, t105947, uint32_t(3)); })); }), ({ double t105950 = (num(d_51981) * W9_51965); f7616(Value(t105950), 4.0, ({ const Value t105949[] = {Value(u0_51982), Value(u1_51983), Value(0.06)}; call(G.mix3_225, undefined, t105949, uint32_t(3)); })); }), ({ double t105952 = (num(d_51981) * W9_51965); f7616(Value(t105952), 4.0, ({ const Value t105951[] = {Value(u0_51982), Value(u1_51983), Value(0.94)}; call(G.mix3_225, undefined, t105951, uint32_t(3)); })); }), ({ double t105954 = (num(d_51981) * W9_51965); f7616(Value(t105954), 3.3, ({ const Value t105953[] = {Value(u0_51982), Value(u1_51983), Value(0.94)}; call(G.mix3_225, undefined, t105953, uint32_t(3)); })); })}), ({ Value t105955 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t105955, Jmod(num(add(add(Value((e_51980 * 2.0)), d_51981), Value(7.0))), 5.0)); }), Value(false)}; invoke(t105945, NM(260), SITE(69902), t105946, uint32_t(3)); }); });
if ((e_51980 < 6.0)) {
{ double f3_51991 = 0.0;
for (; (f3_51991 < 3.0); (f3_51991 = (f3_51991 + 1.0))) {
{ double k_51992 = 0.0;
for (; (k_51992 < 2.0); (k_51992 = (k_51992 + 1.0))) {
{
Value g_51993 = ({ const Value t105958[] = {Value(u0_51982), Value(u1_51983), Value((0.2 + (k_51992 * 0.42)))}; call(G.mix3_225, undefined, t105958, uint32_t(3)); }); Value g2_51994 = ({ const Value t105959[] = {Value(u0_51982), Value(u1_51983), Value((0.4 + (k_51992 * 0.42)))}; call(G.mix3_225, undefined, t105959, uint32_t(3)); }); double y_51995 = (5.0 + (f3_51991 * 3.0));
if (((y_51995 + 1.8) > h4_51984)) {
continue;
}
(void)({ const Value t105960 = P15_51962; ({ const Value t105961[] = {listed({f7616(Value((num(d_51981) * W9_51965)), y_51995, g_51993), f7616(Value((num(d_51981) * W9_51965)), (y_51995 + 1.7), g_51993), f7616(Value((num(d_51981) * W9_51965)), (y_51995 + 1.7), g2_51994), f7616(Value((num(d_51981) * W9_51965)), y_51995, g2_51994)}), ({ const Value t105962 = K_51959; ({ const Value t105963[] = {({ const Value t105964 = K_51959; ({ const Value t105965[] = {({ const Value t105966 = L3_51964; ({ const Value t105967[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t105966, NM(282), SITE(69903), t105967, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t105968 = L3_51964; ({ const Value t105969[] = {({ const Value t105970[] = {get(i_51960, NM(131), SITE(69904)), Value(e_51980), Value(f3_51991)}; call(G.hash_228, undefined, t105970, uint32_t(3)); }), ({ const Value t105971[] = {get(i_51960, NM(131), SITE(69905)), Value(e_51980), Value((f3_51991 + 4.0))}; call(G.hash_228, undefined, t105971, uint32_t(3)); })}; invoke(t105968, NM(284), SITE(69906), t105969, uint32_t(2)); }); }))))}; invoke(t105964, NM(249), SITE(69907), t105965, uint32_t(3)); }); })}; invoke(t105962, NM(248), SITE(69908), t105963, uint32_t(1)); }); }), Value(false)}; invoke(t105960, NM(260), SITE(69909), t105961, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_51969 = ({ const Value t105972[] = {K_51959}; call(G.doyOf_430, undefined, t105972, uint32_t(1)); }); bool xmas_51970 = (less(doy_51969, Value(328.0), 1) || less(doy_51969, Value(6.0), 0));
for (Walk t105973(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t105973.next();) { Value e_51996 = t105973.now();
{
double u_51997 = f7615(e_51996); Value l_51998 = Value(array());
{ double k_51999 = 0.0;
for (; (k_51999 <= 12.0); (k_51999 = (k_51999 + 1.0))) {
(void)({ const Value t105975 = l_51998; ({ const Value t105976[] = {({ double t105977 = ((-W9_51965) + (((2.0 * W9_51965) * k_51999) / 12.0)); f7616(Value(t105977), (8.6 - (1.4 * std::sin(((k_51999 / 12.0) * M_PI)))), Value(u_51997)); })}; invoke(t105975, NM(2), SITE(69910), t105976, uint32_t(1)); }); });
} }
(void)({ const Value t105978 = P15_51962; ({ const Value t105979[] = {listed({l_51998}), get(P15_51962, NM(254), SITE(69911)), Value(0.8)}; invoke(t105978, NM(261), SITE(69912), t105979, uint32_t(3)); }); });
if (xmas_51970) {
{ double k_52000 = 1.0;
for (; (k_52000 < 12.0); (k_52000 = (k_52000 + 1.0))) {
{
(void)({ const Value t105981 = P15_51962; ({ Arr* t105982 = array(4); spread(t105982, element(l_51998, k_52000)); t105982->push(Value(Jmax(1.2, ((0.3 * num(get(P15_51962, NM(250), SITE(69913)))) * (1.0 - u_51997))))); t105982->push(({ Value t105983 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t105983, Jmod(k_52000, 3.0)); })); t105982->push(Value(0.95)); const Value t105982r = invoke(t105981, NM(272), SITE(69914), t105982->a, uint32_t(t105982->n)); keep(t105982); t105982r; }); });
}
} }
}
}
}
if (less(get(get(K_51959, NM(186), SITE(69915)), NM(367), SITE(69916)), Value((-12.0)), 1)) {
{ double e_52001 = 0.0;
for (; (e_52001 < 16.0); (e_52001 = (e_52001 + 1.0))) {
{
double u_52002 = f7615(Value(((6.4 * (1.0 - (e_52001 / 16.0))) + 0.1))); Value v_52003 = ({ const Value t105985[] = {K_51959, Value(0.8), Value(0.3), ({ const Value t105986[] = {Value(e_52001), Value(4.0)}; call(G.hash_228, undefined, t105986, uint32_t(2)); })}; call(G.toFro_429, undefined, t105985, uint32_t(4)); }); const Value t105989 = listOf(f7616(({ double t105988 = (((num(({ const Value t105987[] = {Value(e_52001), get(i_51960, NM(131), SITE(69917))}; call(G.hash_228, undefined, t105987, uint32_t(2)); })) - 0.5) * W9_51965) * 1.7); add(Value(t105988), get(v_52003, NM(7), SITE(69918))); }), 0.0, Value(u_52002))); Value x_52004 = element(t105989, 0.0); Value y_52005 = element(t105989, 1.0); double k_52006 = (1.0 - u_52002); const Value t105992 = listOf(listed({({ const Value t105990 = P15_51962; ({ const Value t105991[] = {x_52004}; invoke(t105990, NM(108), SITE(69919), t105991, uint32_t(1)); }); })})); Value X_52007 = element(t105992, 0.0); double h4_52008 = ((1.72 * k_52006) * num(get(P15_51962, NM(250), SITE(69920))));
for (Walk t105993(listed({Value((-1.0)), Value(1.0)})); t105993.next();) { Value q2_52009 = t105993.now();
{
(void)({ const Value t105994 = c2_51963; invoke(t105994, NM(174), SITE(69921), nullptr, uint32_t(0)); });
(void)({ const Value t105995 = c2_51963; ({ const Value t105996[] = {add(X_52007, Value(((num(q2_52009) * h4_52008) * 0.02))), Value((num(({ const Value t105997 = P15_51962; ({ const Value t105998[] = {y_52005}; invoke(t105997, NM(256), SITE(69922), t105998, uint32_t(1)); }); })) - (h4_52008 * 0.5)))}; invoke(t105995, NM(181), SITE(69923), t105996, uint32_t(2)); }); });
(void)({ const Value t105999 = c2_51963; ({ const Value t106000[] = {add(X_52007, Value(({ double t106002 = (num(q2_52009) * h4_52008); (t106002 * (0.05 + (0.05 * std::fabs(std::sin(({ double t106001 = (num(get(K_51959, NM(148), SITE(69924))) * 2.6); (t106001 + e_52001); })))))); }))), ({ const Value t106003 = P15_51962; ({ const Value t106004[] = {y_52005}; invoke(t106003, NM(256), SITE(69925), t106004, uint32_t(1)); }); })}; invoke(t105999, NM(180), SITE(69926), t106000, uint32_t(2)); }); });
(void)({ const Value t106007 = ({ const Value t106005 = P15_51962; ({ const Value t106006[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t106005, NM(188), SITE(69927), t106006, uint32_t(1)); }); }); set(c2_51963, NM(173), t106007, SITE(69928)); t106007; });
(void)({ const double t106008 = Jmax(0.8, (h4_52008 * 0.085)); set(c2_51963, NM(177), Value(t106008), SITE(69929)); t106008; });
(void)({ const Value t106009 = c2_51963; invoke(t106009, NM(178), SITE(69930), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106010 = c2_51963; invoke(t106010, NM(174), SITE(69931), nullptr, uint32_t(0)); });
(void)({ const Value t106011 = c2_51963; ({ const Value t106012[] = {X_52007, Value((num(({ const Value t106013 = P15_51962; ({ const Value t106014[] = {y_52005}; invoke(t106013, NM(256), SITE(69932), t106014, uint32_t(1)); }); })) - (h4_52008 * 0.65))), Value((h4_52008 * 0.12)), Value((h4_52008 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t106011, NM(175), SITE(69933), t106012, uint32_t(7)); }); });
(void)({ const Value t106018 = ({ const Value t106015 = P15_51962; ({ const Value t106016[] = {({ Value t106017 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t106017, Jmod(e_52001, 5.0)); })}; invoke(t106015, NM(188), SITE(69934), t106016, uint32_t(1)); }); }); set(c2_51963, NM(25), t106018, SITE(69935)); t106018; });
(void)({ const Value t106019 = c2_51963; invoke(t106019, NM(176), SITE(69936), nullptr, uint32_t(0)); });
(void)({ const Value t106020 = c2_51963; invoke(t106020, NM(174), SITE(69937), nullptr, uint32_t(0)); });
(void)({ const Value t106021 = c2_51963; ({ const Value t106022[] = {X_52007, Value((num(({ const Value t106023 = P15_51962; ({ const Value t106024[] = {y_52005}; invoke(t106023, NM(256), SITE(69938), t106024, uint32_t(1)); }); })) - (h4_52008 * 0.92))), Value((h4_52008 * 0.085)), Value(0.0), Value(G.TAU7_420)}; invoke(t106021, NM(190), SITE(69939), t106022, uint32_t(5)); }); });
(void)({ const Value t106027 = ({ const Value t106025 = P15_51962; ({ const Value t106026[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t106025, NM(188), SITE(69940), t106026, uint32_t(1)); }); }); set(c2_51963, NM(25), t106027, SITE(69941)); t106027; });
(void)({ const Value t106028 = c2_51963; invoke(t106028, NM(176), SITE(69942), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t106029[] = {K_51959, i_51960, Value((num(get(i_51960, NM(133), SITE(69943))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(118), {TX(664)})}), listed({Value((-1.0)), made(SHAPE(1286), {Value(1.0), Value((num(get(K_51959, NM(148), SITE(69944))) * 5.0))})}), listed({Value(3.4), made(SHAPE(577), {TX(63)})}), listed({Value(6.0), made(SHAPE(209), {Value((-1.0))})})})}; call(G.people_555, undefined, t106029, uint32_t(4)); });
(void)({ const Value t106030 = P15_51962; ({ const Value t106031[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t106030, NM(274), SITE(69945), t106031, uint32_t(5)); }); });
for (Walk t106032(listed({Value((-1.0)), Value(1.0)})); t106032.next();) { Value d_52010 = t106032.now();
{
double a2_52011 = (less(d_52010, Value(0.0), 0) ? ((-W9_51965) - 15.0) : W9_51965);
(void)({ double t106033 = (16.5 + (2.0 * num(d_52010))); double t106034 = double(i32(num(add(get(i_51960, NM(131), SITE(69946)), d_52010))) & i32(1023.0)); f228(P15_51962, a2_52011, 15.0, t106033, t106034, get(P15_51962, NM(250), SITE(69947)), Value(true)); });
(void)({ const Value t106035 = P15_51962; ({ const Value t106036[] = {Value((a2_52011 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t106037 = K_51959; ({ const Value t106038[] = {({ const Value t106039 = K_51959; ({ const Value t106040[] = {({ const Value t106041 = L3_51964; ({ const Value t106042[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t106041, NM(282), SITE(69948), t106042, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t106043 = L3_51964; ({ const Value t106044[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t106043, NM(126), SITE(69949), t106044, uint32_t(4)); }); }))))}; invoke(t106039, NM(249), SITE(69950), t106040, uint32_t(3)); }); })}; invoke(t106037, NM(248), SITE(69951), t106038, uint32_t(1)); }); })}; invoke(t106035, NM(107), SITE(69952), t106036, uint32_t(5)); }); });
(void)({ const Value t106045 = P15_51962; ({ const Value t106046[] = {Value(a2_52011), Value(3.1), Value(15.0), Value(1.3), (less(d_52010, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t106045, NM(107), SITE(69953), t106046, uint32_t(5)); }); });
(void)({ const Value t106047 = P15_51962; ({ const Value t106048[] = {(less(d_52010, Value(0.0), 0) ? TX(6529) : TX(6530)), Value((a2_52011 + 7.5)), Value(3.34), Value(1.12)}; invoke(t106047, NM(37), SITE(69954), t106048, uint32_t(4)); }); });
}
}
return undefined;
}
// reachOf 13520
Value w7670(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52112 = c[0]; Value i_52113 = c[1]; 
Value k_52114 = ({ const Value t106337[] = {land2_52112, i_52113}; call(G.kindOf_603, undefined, t106337, uint32_t(2)); }); Value S37_52115 = element(G.SLABS_568, k_52114);
return (truthy(S37_52115) ? listed({add(get(S37_52115, NM(120), SITE(70187)), Value(1.0)), Value((num(get(S37_52115, NM(121), SITE(70188))) - 1.0))}) : (equal(k_52114, TX(139)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_52114, TX(129)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_52114, TX(138)) ? listed({add(get(G.FAMILY_590, NM(120), SITE(70189)), Value(0.4)), Value((num(get(G.FAMILY_590, NM(121), SITE(70190))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// function 14245
Value w7742(const Call& c) { (void)c;   const Value c2_52478 = c.fn->held_()[0]; const Value x_52472 = c.fn->held_()[1]; const Value m3_52474 = c.fn->held_()[2]; const Value y_52473 = c.fn->held_()[3];  const Value t107362 = listOf(c[0]); Value a2_52487 = element(t107362, 0.0); Value b_52488 = element(t107362, 1.0); Value i_52489 = c[1]; 
return ({ const Value t107363 = c2_52478; const Value t107364 = element(t107363, (truthy(i_52489) ? TX(106) : TX(107))); ({ const Value t107365[] = {f7739(a2_52487, x_52472, m3_52474), Value(f7740(b_52488, y_52473, m3_52474))}; call(t107364, t107363, t107365, uint32_t(2)); }); });
}
// crest2 14460
double f7762(Value a3_52642, double peak3_52623, double W9_52622, double h4_52621, Value i_52618, Value K_52617, Value P15_52620) { Globals& G = *now_; 
double u2_52643 = ((num(a3_52642) - peak3_52623) / W9_52622);
return ((std::fabs(u2_52643) >= 1.0) ? f7761(a3_52642, K_52617, i_52618, P15_52620) : ({ double t107823 = f7761(a3_52642, K_52617, i_52618, P15_52620); Jmax(t107823, (((h4_52621 * Jpow((1.0 - std::fabs(u2_52643)), 1.25)) + (((34.0 * num(({ const Value t107822[] = {get(i_52618, NM(131), SITE(71144)), Value(4.0), Value((num(a3_52642) / 38.0))}; call(G.noise_229, undefined, t107822, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_52643))))) * Jmin(1.0, (std::fabs(u2_52643) * 6.0)))) - 4.0)); }));
}
// bees 15120
Value w7817(const Call& c) { (void)c;     Value K_52948 = c[0]; Value q2_52949 = c[1]; Value T5_52950 = c[2]; 
const Value t108623 = K_52948; needObject(t108623); Value c2_52951 = get(t108623, NM(154), SITE(71726)); const Value t108624 = T5_52950; needObject(t108624); Value x_52952 = get(t108624, NM(7), SITE(71727)); Value y_52953 = get(t108624, NM(8), SITE(71728)); Value m3_52954 = get(t108624, NM(250), SITE(71729));
(void)({ const Value t108625 = T5_52950; ({ const Value t108626[] = {x_52952, y_52953, Value(2.0)}; invoke(t108625, NM(330), SITE(71730), t108626, uint32_t(3)); }); });
(void)({ const Value t108629 = ({ const Value t108627 = T5_52950; ({ const Value t108628[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t108627, NM(176), SITE(71731), t108628, uint32_t(1)); }); }); set(c2_52951, NM(25), t108629, SITE(71732)); t108629; });
(void)({ const Value t108630 = c2_52951; ({ const Value t108631[] = {Value((num(x_52952) - (2.0 * num(m3_52954)))), Value((num(y_52953) - (1.62 * num(m3_52954)))), Value((3.9 * num(m3_52954))), Value((1.3 * num(m3_52954)))}; invoke(t108630, NM(44), SITE(71733), t108631, uint32_t(4)); }); });
for (Walk t108632(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t108632.next();) { Value a2_52955 = t108632.now();
(void)({ const Value t108633 = c2_52951; ({ const Value t108634[] = {add(x_52952, Value((num(a2_52955) * num(m3_52954)))), Value((num(y_52953) - (0.4 * num(m3_52954)))), Value((0.13 * num(m3_52954))), Value((0.4 * num(m3_52954)))}; invoke(t108633, NM(44), SITE(71734), t108634, uint32_t(4)); }); });
}
{ double b_52956 = 0.0;
for (; (b_52956 < 2.0); (b_52956 = (b_52956 + 1.0))) {
{ double e_52957 = 0.0;
for (; (e_52957 < 6.0); (e_52957 = (e_52957 + 1.0))) {
{
(void)({ const Value t108645 = ({ const Value t108637 = T5_52950; ({ const Value t108638[] = {({ Value t108644 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t108644, ({ double t108643 = Jmod(num(({ double t108640 = ({ double t108639 = (e_52957 * 3.0); (t108639 + (b_52956 * 2.0)); }); add(Value(t108640), get(q2_52949, NM(135), SITE(71735))); })), 5.0); (t108643 + ((Jmod(num(({ double t108642 = ({ double t108641 = (e_52957 * 3.0); (t108641 + (b_52956 * 2.0)); }); add(Value(t108642), get(q2_52949, NM(135), SITE(71736))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t108637, NM(176), SITE(71737), t108638, uint32_t(1)); }); }); set(c2_52951, NM(25), t108645, SITE(71738)); t108645; });
(void)({ const Value t108646 = get(T5_52950, NM(254), SITE(71739)); set(c2_52951, NM(173), t108646, SITE(71740)); t108646; });
(void)({ const double t108647 = 0.7; set(c2_52951, NM(177), Value(t108647), SITE(71741)); t108647; });
(void)({ const Value t108648 = c2_52951; invoke(t108648, NM(174), SITE(71742), nullptr, uint32_t(0)); });
(void)({ const Value t108649 = c2_52951; ({ const Value t108650[] = {add(x_52952, Value((((e_52957 - 3.0) * 0.62) * num(m3_52954)))), Value((num(y_52953) - ((0.95 + (b_52956 * 0.62)) * num(m3_52954)))), Value((0.58 * num(m3_52954))), Value((0.56 * num(m3_52954)))}; invoke(t108649, NM(229), SITE(71743), t108650, uint32_t(4)); }); });
(void)({ const Value t108651 = c2_52951; invoke(t108651, NM(176), SITE(71744), nullptr, uint32_t(0)); });
(void)({ const Value t108652 = c2_52951; invoke(t108652, NM(178), SITE(71745), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t108655 = ({ const Value t108653 = T5_52950; ({ const Value t108654[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t108653, NM(176), SITE(71746), t108654, uint32_t(1)); }); }); set(c2_52951, NM(25), t108655, SITE(71747)); t108655; });
(void)({ const Value t108656 = c2_52951; invoke(t108656, NM(174), SITE(71748), nullptr, uint32_t(0)); });
(void)({ const Value t108657 = c2_52951; ({ const Value t108658[] = {Value((num(x_52952) - (2.25 * num(m3_52954)))), Value((num(y_52953) - (1.56 * num(m3_52954))))}; invoke(t108657, NM(181), SITE(71749), t108658, uint32_t(2)); }); });
(void)({ const Value t108659 = c2_52951; ({ const Value t108660[] = {add(x_52952, Value((2.15 * num(m3_52954)))), Value((num(y_52953) - (1.56 * num(m3_52954))))}; invoke(t108659, NM(180), SITE(71750), t108660, uint32_t(2)); }); });
(void)({ const Value t108661 = c2_52951; ({ const Value t108662[] = {add(x_52952, Value((1.95 * num(m3_52954)))), Value((num(y_52953) - (1.86 * num(m3_52954))))}; invoke(t108661, NM(180), SITE(71751), t108662, uint32_t(2)); }); });
(void)({ const Value t108663 = c2_52951; ({ const Value t108664[] = {Value((num(x_52952) - (2.05 * num(m3_52954)))), Value((num(y_52953) - (1.86 * num(m3_52954))))}; invoke(t108663, NM(180), SITE(71752), t108664, uint32_t(2)); }); });
(void)({ const Value t108665 = c2_52951; invoke(t108665, NM(179), SITE(71753), nullptr, uint32_t(0)); });
(void)({ const Value t108666 = c2_52951; invoke(t108666, NM(176), SITE(71754), nullptr, uint32_t(0)); });
(void)({ const Value t108667 = c2_52951; invoke(t108667, NM(178), SITE(71755), nullptr, uint32_t(0)); });
(void)({ const Value t108668 = K_52948; ({ const Value t108669[] = {add(get(q2_52949, NM(77), SITE(71756)), Value(2.9)), get(q2_52949, NM(133), SITE(71757)), made(SHAPE(1302), {TX(6606), TX(6606), Value(2.0), TX(6606), TX(666), Value((-1.0))})}; invoke(t108668, NM(151), SITE(71758), t108669, uint32_t(3)); }); });
return undefined;
}
// onionchurch 16429
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value K_53539 = c[0]; Value i_53540 = c[1]; Value T5_53541 = c[2]; 
(void)({ Value t110533 = get(T5_53541, NM(108), SITE(73061)); Value t110534 = add(get(T5_53541, NM(8), SITE(73062)), Value(1.0)); double t110535 = (num(get(T5_53541, NM(250), SITE(73063))) * 1.16); f245(K_53539, t110533, t110534, Value(t110535), made(SHAPE(1319), {get(i_53540, NM(131), SITE(73064)), Value(true), get(T5_53541, NM(255), SITE(73065)), get(T5_53541, NM(48), SITE(73066))})); });
Value P15_53542 = f128(K_53539, T5_53541, made(SHAPE(1285), {Value(1.0)}));
(void)({ const Value t110536 = P15_53542; ({ const Value t110537[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_426, Value(1.5)}; invoke(t110536, NM(90), SITE(73067), t110537, uint32_t(8)); }); });
(void)({ const Value t110538 = P15_53542; ({ const Value t110539[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_53540, NM(131), SITE(73068))}; invoke(t110538, NM(269), SITE(73069), t110539, uint32_t(9)); }); });
(void)({ const Value t110540 = P15_53542; ({ const Value t110541[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t110540, NM(107), SITE(73070), t110541, uint32_t(5)); }); });
(void)({ const Value t110542 = P15_53542; ({ const Value t110543[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(86), Value(Jmod(num(get(i_53540, NM(131), SITE(73071))), 5.0))}; invoke(t110542, NM(276), SITE(73072), t110543, uint32_t(5)); }); });
(void)({ const Value t110544 = P15_53542; ({ const Value t110545[] = {Value(46.0), Value(0.0), Value(13.0), TX(86), Value(2.0)}; invoke(t110544, NM(276), SITE(73073), t110545, uint32_t(5)); }); });
return undefined;
}
// birch 19437
Value w8128(const Call& c) { (void)c;     Value set8_55008 = c[0]; Value h4_55009 = c[1]; 
return ({ const Value t114456[] = {Value(6.0), Value(function(w8129, "", 1, {h4_55009}, 2))}; call(set8_55008, undefined, t114456, uint32_t(2)); });
}
// useHorns 21853
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value map_55262 = c[0]; 
return ({ const Value t114826 = global(NM(50), SITE(75614)); ({ const Value t114827[] = {G.number_872, map_55262}; invoke(t114826, NM(443), SITE(75615), t114827, uint32_t(2)); }); });
}
// function 22686
Value w8277(const Call& c) { (void)c;   const Value s2_55508 = c.fn->held_()[0];  Value o_55531 = c[0]; 
return Value(({ Value t115623 = get(o_55531, NM(77), SITE(76472)); less(t115623, add(s2_55508, Value(620.0)), 1); }));
}
// near13 23059
double f8323(Value o_55764, Value M7_55737) { 
return (num(({ Value t116231 = get(o_55764, NM(58), SITE(77112)); add(t116231, get(M7_55737, NM(58), SITE(77113))); })) / 2.0);
}
// cross 26125
Value w8535(const Call& c) { Globals& G = *now_; (void)c;     Value t_57075 = c[0]; 
return made(SHAPE(1413), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t120183[] = {Value((num(t_57075) * 0.6))}; call(G.sin2_1006, undefined, t120183, uint32_t(1)); }))))});
}
// r 32334
Value w8901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t123103[] = {get(get(self, NM(4), SITE(83118)), NM(131), SITE(83119)), Value(1450.0), ({ const Value t123107 = ({ Value t123105; t123105 = ({ const Value t123106 = get(self, NM(135), SITE(83120)); if (t123106.none()) goto L123104; get(t123106, NM(131), SITE(83121)); }); L123104: t123105; }); truthy(t123107) ? t123107 : Value(0.0); }), Value(({ const Value t123108 = self; const Value t123110 = get(t123108, NM(140), SITE(83122)); const double t123111 = (num(t123110) + 1.0); set(t123108, NM(140), Value(t123111), SITE(83123)); t123111; }))}; call(G.hash_228, undefined, t123103, uint32_t(4)); });
}
// snack 36956
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58685 = c[0]; 
Value L3_58686 = get(get(S37_58685, NM(966), SITE(84539)), NM(78), SITE(84540)); Value l_58687 = ({ Arr* t124660 = array(1); spread(t124660, G.FOOD_1314); Value{t124660}; });
if (less(get(get(S37_58685, NM(966), SITE(84541)), NM(129), SITE(84542)), Value(10.0), 0)) {
(void)({ const Value t124661 = l_58687; ({ const Value t124662[] = {Value(4.0), Value(1.0)}; invoke(t124661, NM(333), SITE(84543), t124662, uint32_t(2)); }); });
}
if ((equal(L3_58686, TX(35)) || equal(L3_58686, TX(42)))) {
(void)({ const Value t124663 = l_58687; ({ const Value t124664[] = {listed({TX(726), TX(718)}), listed({TX(745), TX(717)})}; invoke(t124663, NM(2), SITE(84544), t124664, uint32_t(2)); }); });
}
if (equal(L3_58686, TX(74))) {
(void)({ const Value t124665 = l_58687; ({ const Value t124666[] = {listed({TX(880), TX(718)}), listed({TX(733), TX(718)}), listed({TX(887), TX(718)})}; invoke(t124665, NM(2), SITE(84545), t124666, uint32_t(3)); }); });
}
if (equal(L3_58686, TX(136))) {
(void)({ const Value t124667 = l_58687; ({ const Value t124668[] = {listed({TX(880), TX(718)}), listed({TX(587), TX(1011)}), listed({TX(887), TX(718)})}; invoke(t124667, NM(2), SITE(84546), t124668, uint32_t(3)); }); });
}
if (equal(L3_58686, TX(57))) {
(void)({ const Value t124669 = l_58687; ({ const Value t124670[] = {listed({TX(733), TX(718)}), listed({TX(887), TX(718)})}; invoke(t124669, NM(2), SITE(84547), t124670, uint32_t(2)); }); });
}
if (equal(L3_58686, TX(33))) {
(void)({ const Value t124671 = l_58687; ({ const Value t124672[] = {listed({TX(587), TX(1011)}), listed({TX(887), TX(718)})}; invoke(t124671, NM(2), SITE(84548), t124672, uint32_t(2)); }); });
}
return ({ const Value t124673 = S37_58685; ({ const Value t124674[] = {l_58687}; invoke(t124673, NM(946), SITE(84549), t124674, uint32_t(1)); }); });
}
// moonFits 38224
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value p_58957 = c[0]; Value N8_58958 = c[1]; 
return (truthy(get(N8_58958, NM(510), SITE(85985))) ? ({ const bool t126712 = !truthy(get(p_58957, NM(944), SITE(85972))); !t126712 ? Value(t126712) : ({ const Value t126711 = ({ const Value t126700 = get(p_58957, NM(340), SITE(85973)); truthy(t126700) ? t126700 : ({ Value t126697; t126697 = ({ const Value t126698 = get(p_58957, NM(928), SITE(85974)); if (t126698.none()) goto L126696; ({ const Value t126699[] = {TX(59)}; invoke(t126698, NM(292), SITE(85975), t126699, uint32_t(1)); }); }); L126696: t126697; }); }); truthy(t126711) ? t126711 : ({ const bool t126710 = (!truthy(get(p_58957, NM(928), SITE(85976))) && !truthy(({ const Value t126701 = G.AWAY_1317; ({ const Value t126702[] = {get(p_58957, NM(49), SITE(85977))}; invoke(t126701, NM(57), SITE(85978), t126702, uint32_t(1)); }); }))); !t126710 ? Value(t126710) : ({ const bool t126709 = !truthy(({ Value t126704; t126704 = ({ const Value t126705 = get(p_58957, NM(977), SITE(85979)); if (t126705.none()) goto L126703; ({ const Value t126706[] = {TX(59)}; invoke(t126705, NM(292), SITE(85980), t126706, uint32_t(1)); }); }); L126703: t126704; })); t126709 ? Value(t126709) : ({ const Value t126707 = G.AIRY_1316; ({ const Value t126708[] = {get(p_58957, NM(49), SITE(85981))}; invoke(t126707, NM(57), SITE(85982), t126708, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_58957, NM(340), SITE(85983))) && !truthy(get(p_58957, NM(510), SITE(85984))))));
}
// function 39624
Value w9206(const Call& c) { (void)c;     Value t2_59282 = c[0]; 
return Value(!truthy(get(t2_59282, NM(1531), SITE(86975))));
}
// function 39888
Value w9263(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_59457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_59456 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t128313 = listOf(c[0]); Value zb_59476 = element(t128313, 0.0); Value a3_59477 = element(t128313, 1.0); Value b_59478 = element(t128313, 2.0); 
return Value(((less(({ const Value t128314[] = {Value((num(zb_59476) - num(z0_59457->v)))}; call(G.abs7_1346, undefined, t128314, uint32_t(1)); }), Value(1.0), 0) && less(x02_59456->v, a3_59477, 1)) && less(x02_59456->v, b_59478, 0)));
}
// one 39923
Value w9274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59506 = c[0]; 
Value P15_59507 = get(self, NM(956), SITE(87484));
return Value(function(w9275, "", 1, {P15_59507, a2_59506}, 2));
}
// stone 40070
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value K_59583 = c[0]; Value a2_59584 = c[1]; Value x_59585 = c[2]; Value y_59586 = c[3]; Value m3_59587 = c[4]; Value t_59588 = c[5]; Value line8_59589 = c[6]; 
Value P15_59590 = ({ const Value t128510[] = {K_59583, a2_59584, x_59585, y_59586, m3_59587, line8_59589}; call(G.pen2_1368, undefined, t128510, uint32_t(6)); }); Value k_59591 = ({ const Value t128511 = get(a2_59584, NM(192), SITE(87614)); truthy(t128511) ? t128511 : Value(1.0); });
if (truthy(get(a2_59584, NM(219), SITE(87615)))) {
{
Value g_59592 = ({ const Value t128512 = get(K_59583, NM(154), SITE(87616)); ({ const Value t128513[] = {x_59585, Value((num(y_59586) - (0.08 * num(m3_59587)))), Value(0.0), x_59585, Value((num(y_59586) - (0.08 * num(m3_59587)))), Value((0.9 * num(m3_59587)))}; invoke(t128512, NM(42), SITE(87617), t128513, uint32_t(6)); }); });
(void)({ const Value t128514 = g_59592; ({ const Value t128515[] = {Value(0.0), TX(6861)}; invoke(t128514, NM(43), SITE(87618), t128515, uint32_t(2)); }); });
(void)({ const Value t128516 = g_59592; ({ const Value t128517[] = {Value(1.0), TX(6862)}; invoke(t128516, NM(43), SITE(87619), t128517, uint32_t(2)); }); });
(void)({ const Value t128518 = g_59592; set(get(K_59583, NM(154), SITE(87620)), NM(25), t128518, SITE(87621)); t128518; });
(void)({ const Value t128519 = get(K_59583, NM(154), SITE(87622)); ({ const Value t128520[] = {Value((num(x_59585) - (0.9 * num(m3_59587)))), Value((num(y_59586) - num(m3_59587))), Value((1.8 * num(m3_59587))), Value((1.8 * num(m3_59587)))}; invoke(t128519, NM(44), SITE(87623), t128520, uint32_t(4)); }); });
}
}
(void)({ const Value t128521 = P15_59590; ({ const Value t128522[] = {listed({listed({Value(((-0.17) * num(k_59591))), Value(0.0)}), listed({Value(((-0.19) * num(k_59591))), Value(0.1)}), listed({Value(((-0.09) * num(k_59591))), Value(0.19)}), listed({Value((0.1 * num(k_59591))), Value(0.18)}), listed({Value((0.18 * num(k_59591))), Value(0.09)}), listed({Value((0.15 * num(k_59591))), Value(0.0)})}), (truthy(get(a2_59584, NM(219), SITE(87625))) ? TX(6863) : ({ const Value t128523[] = {({ const Value t128524 = get(a2_59584, NM(165), SITE(87624)); truthy(t128524) ? t128524 : TX(6864); })}; call(t_59588, undefined, t128523, uint32_t(1)); }))}; invoke(t128521, NM(293), SITE(87626), t128522, uint32_t(2)); }); });
return undefined;
}
// basin 40214
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value K_59820 = c[0]; Value a2_59821 = c[1]; Value x_59822 = c[2]; Value y_59823 = c[3]; Value m3_59824 = c[4]; Value t_59825 = c[5]; Value line8_59826 = c[6]; 
return ({ const Value t128779 = ({ const Value t128778[] = {K_59820, a2_59821, x_59822, y_59823, m3_59824, line8_59826}; call(G.pen2_1368, undefined, t128778, uint32_t(6)); }); ({ const Value t128780[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t128781[] = {TX(1296)}; call(t_59825, undefined, t128781, uint32_t(1)); })}; invoke(t128779, NM(293), SITE(87725), t128780, uint32_t(2)); }); });
}
// dots2 40910
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60212 = c[0]; Value x12_60213 = c[1]; Value y02_60214 = c[2]; Value y12_60215 = c[3]; Value g_60216 = c[4]; Value sd_60217 = c[5]; 
Value t_60218 = TX(2);
{ double j_60219 = 0.0; Value y_60220 = y02_60214;
for (; less(y_60220, y12_60215, 0); (void)(y_60220 = ({ Value t129819 = y_60220; add(t129819, Value((num(g_60216) * 0.8))); })), (j_60219 = (j_60219 + 1.0))) {
{ double i_60221 = 0.0; Value x_60222 = add(x02_60212, Value(((double(i32(j_60219) & i32(1.0)) * num(g_60216)) / 2.0)));
for (; less(x_60222, x12_60213, 0); (void)(x_60222 = add(x_60222, g_60216)), (i_60221 = (i_60221 + 1.0))) {
{
Value X_60223 = ({ Value t129824 = x_60222; add(t129824, Value(({ double t129823 = (num(g_60216) * 0.4); (t129823 * (num(({ const Value t129822[] = {sd_60217, Value(i_60221), Value(j_60219)}; call(G.hash_228, undefined, t129822, uint32_t(3)); })) - 0.5)); }))); }); Value Y_60224 = ({ Value t129827 = y_60220; add(t129827, Value(({ double t129826 = (num(g_60216) * 0.3); (t129826 * (num(({ const Value t129825[] = {sd_60217, Value(i_60221), Value(j_60219), Value(2.0)}; call(G.hash_228, undefined, t129825, uint32_t(4)); })) - 0.5)); }))); }); double r_60225 = (num(g_60216) * (0.2 + (0.1 * num(({ const Value t129828[] = {sd_60217, Value(i_60221), Value(j_60219), Value(3.0)}; call(G.hash_228, undefined, t129828, uint32_t(4)); })))));
(void)(t_60218 = ({ Value t129845 = t_60218; add(t129845, glue({TX(1694), ({ const Value t129829 = add(X_60223, Value(r_60225)); ({ const Value t129830[] = {Value(3.0)}; invoke(t129829, NM(189), SITE(88436), t129830, uint32_t(1)); }); }), TX(220), ({ const Value t129831 = Y_60224; ({ const Value t129832[] = {Value(3.0)}; invoke(t129831, NM(189), SITE(88437), t129832, uint32_t(1)); }); }), TX(1941), ({ const Value t129833 = X_60223; ({ const Value t129834[] = {Value(3.0)}; invoke(t129833, NM(189), SITE(88438), t129834, uint32_t(1)); }); }), TX(220), ({ const Value t129835 = add(Y_60224, Value((r_60225 * 0.8))); ({ const Value t129836[] = {Value(3.0)}; invoke(t129835, NM(189), SITE(88439), t129836, uint32_t(1)); }); }), TX(1941), ({ const Value t129837 = Value((num(X_60223) - r_60225)); ({ const Value t129838[] = {Value(3.0)}; invoke(t129837, NM(189), SITE(88440), t129838, uint32_t(1)); }); }), TX(220), ({ const Value t129839 = Y_60224; ({ const Value t129840[] = {Value(3.0)}; invoke(t129839, NM(189), SITE(88441), t129840, uint32_t(1)); }); }), TX(1941), ({ const Value t129841 = X_60223; ({ const Value t129842[] = {Value(3.0)}; invoke(t129841, NM(189), SITE(88442), t129842, uint32_t(1)); }); }), TX(220), ({ const Value t129843 = Value((num(Y_60224) - (r_60225 * 0.8))); ({ const Value t129844[] = {Value(3.0)}; invoke(t129843, NM(189), SITE(88443), t129844, uint32_t(1)); }); }), TX(3739)})); }));
}
} }
} }
return t_60218;
}
// draw 43412
Value w9450(const Call& c) { Globals& G = *now_; (void)c;     Value x_60557 = c[0]; Value w_60558 = c[1]; Value h4_60559 = c[2]; Value r_60560 = c[3]; 
Value g_60561 = ({ const Value t130446 = x_60557; ({ const Value t130447[] = {Value(0.0), Value(0.0), Value(0.0), h4_60559}; invoke(t130446, NM(280), SITE(88943), t130447, uint32_t(4)); }); });
(void)({ const Value t130448 = listed({listed({TX(6956), Value(0.0)}), listed({TX(6957), Value(0.35)}), listed({TX(6958), Value(0.6)}), listed({TX(5966), Value(0.8)}), listed({TX(6959), Value(1.0)})}); ({ const Value t130449[] = {Value(function(w9451, "", 1, {g_60561}, 2))}; invoke(t130448, NM(21), SITE(88944), t130449, uint32_t(1)); }); });
(void)({ const Value t130450 = g_60561; set(x_60557, NM(25), t130450, SITE(88945)); t130450; });
(void)({ const Value t130451 = x_60557; ({ const Value t130452[] = {Value(0.0), Value(0.0), w_60558, h4_60559}; invoke(t130451, NM(44), SITE(88946), t130452, uint32_t(4)); }); });
(void)({ const Value t130453[] = {x_60557, w_60558, h4_60559, Value(0.82), Value(0.1), TX(6960), r_60560}; call(G.hills_1442, undefined, t130453, uint32_t(7)); });
(void)({ const Value t130454[] = {x_60557, w_60558, h4_60559, Value(0.92), Value(0.08), TX(6961), r_60560}; call(G.hills_1442, undefined, t130454, uint32_t(7)); });
return undefined;
}
// archOf 46753
Value w9508(const Call& c) { Globals& G = *now_; (void)c;     Value i_60785 = c[0]; 
Value m3_60786 = ({ const Value t130910 = Value(toStr(({ const Value t130909 = ({ Value t130907; t130907 = ({ const Value t130908 = element(G.D4_1477, i_60785); if (t130908.none()) goto L130906; get(t130908, NM(951), SITE(89184)); }); L130906: t130907; }); truthy(t130909) ? t130909 : TX(2); }))); ({ const Value t130911[] = {regex(TX(7006), "")}; invoke(t130910, NM(1075), SITE(89185), t130911, uint32_t(1)); }); });
return (truthy(m3_60786) ? made(SHAPE(1547), {Value((num(element(m3_60786, 1.0)) / 100.0)), Value((num(({ const Value t130912 = element(m3_60786, 2.0); truthy(t130912) ? t130912 : Value(0.0); })) / 100.0)), Value((num(({ const Value t130913 = element(m3_60786, 3.0); truthy(t130913) ? t130913 : Value(0.0); })) / 100.0))}) : null);
}
// vivid 46793
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value h4_60836 = c[0]; 
return ({ const Value t131061 = G.VIV_1511; const Value t131062 = h4_60836; Value t131060 = element(t131061, t131062); if (t131060.none()) { t131060 = ({ const Value t131063 = Value(function(w9538, "", 0, {h4_60836}, 2)); call(t131063, undefined, nullptr, uint32_t(0)); }); put(t131061, t131062, t131060); } t131060; });
}
// rgb4 46800
Value w9542(const Call& c) { (void)c;     Value h4_60843 = c[0]; 
return ({ const Value t131097 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t131098[] = {Value(function(w9543, "", 1, {h4_60843}, 2))}; invoke(t131097, NM(16), SITE(89293), t131098, uint32_t(1)); }); });
}
// plane 48149
Value w9565(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6524;
}
// function 48663
Value w9726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61346 = c[0]; Value u_61347 = c[1]; 
return (less(u_61347, Value(0.6), 0) ? Value(0.0) : ({ const Value t132029 = ({ const Value t132027 = self; ({ const Value t132028[] = {X_61346, Value((-1.0)), Value(0.0)}; invoke(t132027, NM(537), SITE(89681), t132028, uint32_t(3)); }); }); !t132029.none() ? t132029 : Value(0.0); }));
}
// arc 49093
Value w9760(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61569 = c[0]; Value seed2_61570 = c[1]; Value ph_61571 = c[2]; 
Value r_61572 = ({ const Value t132347[] = {seed2_61570, Value(19.0)}; call(G.dice3_1568, undefined, t132347, uint32_t(2)); }); Value s2_61573 = ({ const Value t132348[] = {seed2_61570, Value(6.0)}; call(G.hash_228, undefined, t132348, uint32_t(2)); }); double mid5_61574 = (num(W9_61569) * num(({ const Value t132349[] = {Value(0.35), Value(0.65)}; call(r_61572, undefined, t132349, uint32_t(2)); }))); Value bow4_61575 = ({ const Value t132350[] = {Value(0.24), Value(0.36)}; call(r_61572, undefined, t132350, uint32_t(2)); }); Value tilt2_61576 = ({ const Value t132351[] = {Value((-0.1)), Value(0.1)}; call(r_61572, undefined, t132351, uint32_t(2)); }); Value steps3_61577 = ({ const Value t132352[] = {Value(2.2), Value(3.4)}; call(r_61572, undefined, t132352, uint32_t(2)); });
return Value(function(w9761, "", 2, {Value(mid5_61574), W9_61569, s2_61573, ph_61571, bow4_61575, tilt2_61576, steps3_61577}, 2));
}
// mam 49276
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61851 = c[0]; Value ph_61852 = c[1]; Value r_61853 = c[2]; 
Value a2_61854 = ({ const Value t132681[] = {Value((-0.8)), Value(0.8)}; call(r_61853, undefined, t132681, uint32_t(2)); }); double ca_61855 = std::cos(num(a2_61854)); double sa_61856 = std::sin(num(a2_61854)); Value k_61857 = ({ const Value t132682[] = {Value(1.15), Value(1.6)}; call(r_61853, undefined, t132682, uint32_t(2)); }); Value s0_61858 = ({ const Value t132683[] = {s2_61851, Value(7.0)}; call(G.hash_228, undefined, t132683, uint32_t(2)); }); Value s1_61859 = ({ const Value t132684[] = {s2_61851, Value(8.0)}; call(G.hash_228, undefined, t132684, uint32_t(2)); });
return Value(function(w9786, "", 3, {s0_61858, s1_61859, ph_61852, Value(ca_61855), Value(sa_61856), k_61857, s2_61851}, 2));
}
// place2 49493
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value K_61981 = c[0]; 
double d_61982 = ({ Value t132843 = get(get(get(K_61981, NM(336), SITE(89755)), NM(277), SITE(89756)), NM(342), SITE(89757)); (num(t132843) - num(get(K_61981, NM(337), SITE(89758)))); });
(void)(d_61982 = ({ double t132846 = d_61982; (t132846 - ({ double t132845 = G.TAU25_1587; (t132845 * Jround(({ double t132844 = d_61982; (t132844 / G.TAU25_1587); }))); })); }));
Value q2_61983 = ({ const Value t132847[] = {Value(d_61982), Value((-1.25)), Value(1.25)}; call(G.clamp4_224, undefined, t132847, uint32_t(3)); }); Value round14_61984 = get(get(K_61981, NM(146), SITE(89759)), NM(15), SITE(89760));
return made(SHAPE(1578), {Value(d_61982), ({ Value t132851 = ({ Value t132849 = get(get(K_61981, NM(107), SITE(89761)), NM(7), SITE(89762)); add(t132849, Value((({ Value t132848 = get(K_61981, NM(315), SITE(89763)); (num(t132848) - num(get(get(K_61981, NM(107), SITE(89764)), NM(7), SITE(89765)))); }) / 2.0))); }); add(t132851, Value(({ Value t132850 = get(K_61981, NM(196), SITE(89766)); (num(t132850) * (truthy(round14_61984) ? d_61982 : std::tan(num(q2_61983)))); }))); }), Value(({ Value t132855 = get(K_61981, NM(642), SITE(89767)); (num(t132855) - ({ double t132854 = ({ Value t132853 = get(K_61981, NM(196), SITE(89768)); (num(t132853) * std::tan(num(({ const Value t132852[] = {get(get(get(K_61981, NM(336), SITE(89769)), NM(277), SITE(89770)), NM(339), SITE(89771)), Value((-0.1)), Value(1.3)}; call(G.clamp4_224, undefined, t132852, uint32_t(3)); })))); }); (t132854 / (truthy(round14_61984) ? 1.0 : std::cos(num(q2_61983)))); })); })), Value((1.0 - num(({ const Value t132856[] = {Value(std::fabs(d_61982)), Value(0.8), Value(1.35)}; call(G.ease_227, undefined, t132856, uint32_t(3)); }))))});
}
// function 52124
Value w9960(const Call& c) { (void)c;   const double tip2_62785 = num(c.fn->held_()[0]); const double H6_62782 = num(c.fn->held_()[1]); const double N8_62792 = num(c.fn->held_()[2]);  Value __62805 = c[0]; Value i_62806 = c[1]; 
return Value((tip2_62785 + ((H6_62782 - tip2_62785) * Jpow((num(i_62806) / N8_62792), 1.35))));
}
// boxstand 53346
Value w10062(const Call& c) { (void)c;     Value p_63859 = c[0]; Value h4_63860 = c[1]; 
(void)({ const Value t137506 = p_63859; ({ const Value t137507[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_63860}), listed({Value((-0.17)), h4_63860})}), TX(7062)}; invoke(t137506, NM(236), SITE(93770), t137507, uint32_t(2)); }); });
(void)({ const Value t137508 = p_63859; ({ const Value t137509[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_63860) - 0.07))}), listed({Value((-0.1)), Value((num(h4_63860) - 0.07))})}), TX(7063), Value(0.0)}; invoke(t137508, NM(236), SITE(93771), t137509, uint32_t(3)); }); });
(void)({ const Value t137510 = p_63859; ({ const Value t137511[] = {Value((-0.19)), Value((num(h4_63860) - 0.025)), Value(0.38), Value(0.025), TX(233), Value(1.0), Value(0.008)}; invoke(t137510, NM(152), SITE(93772), t137511, uint32_t(7)); }); });
return undefined;
}
// function 53881
Value w10118(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64042 = c.fn->held_()[0]; const Value f3_64043 = c.fn->held_()[1]; const Value d_64044 = c.fn->held_()[2]; const Value w_64045 = c.fn->held_()[3];  Value p2_64057 = c[0]; 
return ({ const Value t138230[] = {p2_64057, s2_64042, f3_64043, d_64044, w_64045}; call(G.head2_1735, undefined, t138230, uint32_t(5)); });
}
// function 54166
Value w10160(const Call& c) { (void)c;   const Value G17_64153 = c.fn->held_()[0]; const Value j_64155 = c.fn->held_()[1]; const Value o_64156 = c.fn->held_()[2];  Value p2_64157 = c[0]; 
(void)({ const Value t138464 = p2_64157; ({ const Value t138465[] = {Value((num(get(G17_64153, NM(561), SITE(94285))) - 0.06)), add(Value((0.79 - num(get(G17_64153, NM(152), SITE(94286))))), j_64155), Value(function(w10161, "", 1, {o_64156}, 2))}; invoke(t138464, NM(447), SITE(94287), t138465, uint32_t(3)); }); });
(void)({ const Value t138466 = p2_64157; ({ const Value t138467[] = {Value(0.66), Value((1.45 - num(get(G17_64153, NM(152), SITE(94288))))), Value(function(w10162, "", 1, {o_64156}, 2))}; invoke(t138466, NM(447), SITE(94289), t138467, uint32_t(3)); }); });
return undefined;
}
// plan 54186
Value w10167(const Call& c) { (void)c;     Value i_64170 = c[0]; Value wide4_64171 = c[1]; Value G17_64172 = c[2]; 
return made(SHAPE(1617), {Value(array()), Value(object()), get(G17_64172, NM(154), SITE(94309)), Value((num(get(G17_64172, NM(154), SITE(94310))) - 2.3)), add(get(G17_64172, NM(154), SITE(94311)), Value(2.3)), add(get(G17_64172, NM(154), SITE(94312)), Value(2.6)), add(get(G17_64172, NM(154), SITE(94313)), Value(0.5))});
}
// key 54187
Value w10168(const Call& c) { (void)c;     Value s2_64173 = c[0]; 
return ({ const Value t138488 = listed({TX(3378), Value(Jround(num(get(s2_64173, NM(127), SITE(94314)))))}); invoke(t138488, NM(17), SITE(94315), nullptr, uint32_t(0)); });
}
// function 55032
Value w10229(const Call& c) { (void)c;     Value p_64493 = c[0]; Value q3_64494 = c[1]; 
return (({ double t139105 = ({ Value t139103 = get(q3_64494, NM(121), SITE(94754)); (num(t139103) - num(get(q3_64494, NM(120), SITE(94755)))); }); (t139105 > ({ Value t139104 = get(p_64493, NM(121), SITE(94756)); (num(t139104) - num(get(p_64493, NM(120), SITE(94757)))); })); }) ? q3_64494 : p_64493);
}
// lab 55627
Value w10238(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64517 = c[0]; 
Value r_64518 = ({ const Value t139129[] = {element(c2_64517, 0.0)}; call(G.lin1_1823, undefined, t139129, uint32_t(1)); }); Value g_64519 = ({ const Value t139130[] = {element(c2_64517, 1.0)}; call(G.lin1_1823, undefined, t139130, uint32_t(1)); }); Value b_64520 = ({ const Value t139131[] = {element(c2_64517, 2.0)}; call(G.lin1_1823, undefined, t139131, uint32_t(1)); }); double l_64521 = Jcbrt(({ double t139133 = ({ double t139132 = (0.4122214708 * num(r_64518)); (t139132 + (0.5363325363 * num(g_64519))); }); (t139133 + (0.0514459929 * num(b_64520))); })); double m3_64522 = Jcbrt(({ double t139135 = ({ double t139134 = (0.2119034982 * num(r_64518)); (t139134 + (0.6806995451 * num(g_64519))); }); (t139135 + (0.1073969566 * num(b_64520))); })); double s2_64523 = Jcbrt(({ double t139137 = ({ double t139136 = (0.0883024619 * num(r_64518)); (t139136 + (0.2817188376 * num(g_64519))); }); (t139137 + (0.6299787005 * num(b_64520))); }));
return listed({Value((((0.2104542553 * l_64521) + (0.793617785 * m3_64522)) - (0.0040720468 * s2_64523))), Value((((1.9779984951 * l_64521) - (2.428592205 * m3_64522)) + (0.4505937099 * s2_64523))), Value((((0.0259040371 * l_64521) + (0.7827717662 * m3_64522)) - (0.808675766 * s2_64523)))});
}
// function 56567
Value w10285(const Call& c) { (void)c;      
return made(SHAPE(1625), {({ const Value t139558 = ({ const Value t139557[] = {Value(1024.0)}; construct(global(NM(1311), SITE(95012)), t139557, uint32_t(1)); }); ({ const Value t139559[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t139558, NM(176), SITE(95013), t139559, uint32_t(1)); }); }), ({ const Value t139560[] = {Value(1024.0)}; construct(global(NM(528), SITE(95014)), t139560, uint32_t(1)); }), ({ const Value t139561[] = {Value(1024.0)}; construct(global(NM(1165), SITE(95015)), t139561, uint32_t(1)); })});
}
// dyke 56687
Value w10296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64825 = c[0]; 
return ({ const Value t139791[] = {({ const Value t139792[] = {get(get(self, NM(4), SITE(95123)), NM(131), SITE(95124)), Value(625.0), Value((num(X_64825) / 2100.0))}; call(G.noise_229, undefined, t139792, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_227, undefined, t139791, uint32_t(3)); });
}
// river3 61788
Value w10358(const Call& c) { (void)c;     Value K_65177 = c[0]; 
return ({ const Value t140517 = get(({ Value t140515 = get(K_65177, NM(389), SITE(95563)); element(t140515, get(K_65177, NM(390), SITE(95564))); }), NM(437), SITE(95565)); truthy(t140517) ? t140517 : get(({ Value t140516 = get(K_65177, NM(389), SITE(95566)); element(t140516, get(K_65177, NM(392), SITE(95567))); }), NM(437), SITE(95568)); });
}
// bell3 61872
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65272 = c[0]; Value a2_65273 = c[1]; Value b_65274 = c[2]; Value h4_65275 = c[3]; Value w_65276 = c[4]; Value s2_65277 = c[5]; Value t140654 = c[6]; if (t140654.undef()) t140654 = Value(0.0); Value kind3_65278 = t140654; Value t140655 = c[7]; if (t140655.undef()) t140655 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_65279 = t140655; 
(void)({ const Value t140656 = P15_65272; ({ const Value t140657[] = {a2_65273, b_65274, w_65276, h4_65275, q2_65279}; invoke(t140656, NM(107), SITE(95647), t140657, uint32_t(5)); }); });
(void)({ const Value t140658 = P15_65272; ({ const Value t140659[] = {listed({listed({listed({a2_65273, add(b_65274, Value((num(h4_65275) * 0.4)))}), listed({add(a2_65273, w_65276), add(b_65274, Value((num(h4_65275) * 0.4)))})}), listed({listed({a2_65273, add(b_65274, Value((num(h4_65275) * 0.7)))}), listed({add(a2_65273, w_65276), add(b_65274, Value((num(h4_65275) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t140658, NM(261), SITE(95648), t140659, uint32_t(3)); }); });
(void)({ const Value t140660 = P15_65272; ({ const Value t140661[] = {add(a2_65273, Value((num(w_65276) * 0.28))), add(b_65274, Value((num(h4_65275) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_65276) * 0.44)), Value((num(h4_65275) * 0.13)), s2_65277, made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t140660, NM(269), SITE(95649), t140661, uint32_t(10)); }); });
(void)({ const Value t140662 = P15_65272; ({ const Value t140663[] = {add(a2_65273, Value((num(w_65276) * 0.36))), add(b_65274, Value((num(h4_65275) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_65276) * 0.28)), Value((num(h4_65275) * 0.09)), add(s2_65277, Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.0)})}; invoke(t140662, NM(269), SITE(95650), t140663, uint32_t(10)); }); });
if (equal(kind3_65278, Value(0.0))) {
(void)({ const Value t140664 = P15_65272; ({ const Value t140665[] = {listed({listed({Value((num(a2_65273) - 0.5)), add(b_65274, h4_65275)}), listed({add(a2_65273, Value((num(w_65276) / 2.0))), ({ Value t140666 = add(b_65274, h4_65275); add(t140666, Value((num(w_65276) * 0.55))); })}), listed({add(add(a2_65273, w_65276), Value(0.5)), add(b_65274, h4_65275)})}), ({ const Value t140667 = P15_65272; ({ const Value t140668[] = {G.TERRA_1954}; invoke(t140667, NM(264), SITE(95651), t140668, uint32_t(1)); }); })}; invoke(t140664, NM(260), SITE(95652), t140665, uint32_t(2)); }); });
} else {
if (equal(kind3_65278, Value(1.0))) {
{
(void)({ const Value t140669 = P15_65272; ({ const Value t140670[] = {add(a2_65273, Value((num(w_65276) * 0.12))), add(b_65274, h4_65275), Value((num(w_65276) * 0.76)), Value((num(w_65276) * 0.5)), q2_65279}; invoke(t140669, NM(107), SITE(95653), t140670, uint32_t(5)); }); });
(void)({ const Value t140671 = P15_65272; ({ const Value t140672[] = {listed({listed({a2_65273, ({ Value t140673 = add(b_65274, h4_65275); add(t140673, Value((num(w_65276) * 0.5))); })}), listed({add(a2_65273, Value((num(w_65276) * 0.1))), ({ Value t140674 = add(b_65274, h4_65275); add(t140674, Value((num(w_65276) * 0.95))); })}), listed({add(a2_65273, Value((num(w_65276) / 2.0))), ({ Value t140675 = add(b_65274, h4_65275); add(t140675, Value((num(w_65276) * 1.3))); })}), listed({add(a2_65273, Value((num(w_65276) * 0.9))), ({ Value t140676 = add(b_65274, h4_65275); add(t140676, Value((num(w_65276) * 0.95))); })}), listed({add(a2_65273, w_65276), ({ Value t140677 = add(b_65274, h4_65275); add(t140677, Value((num(w_65276) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t140671, NM(260), SITE(95654), t140672, uint32_t(2)); }); });
}
} else {
(void)({ const Value t140678 = P15_65272; ({ const Value t140679[] = {listed({listed({Value((num(a2_65273) - 0.3)), add(b_65274, h4_65275)}), listed({add(a2_65273, Value((num(w_65276) / 2.0))), ({ Value t140680 = add(b_65274, h4_65275); add(t140680, Value((num(h4_65275) * 0.55))); })}), listed({add(add(a2_65273, w_65276), Value(0.3)), add(b_65274, h4_65275)})}), ({ const Value t140681 = P15_65272; ({ const Value t140682[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t140681, NM(264), SITE(95655), t140682, uint32_t(1)); }); })}; invoke(t140678, NM(260), SITE(95656), t140679, uint32_t(2)); }); });
}
}
return undefined;
}
// function 62479
Value w10413(const Call& c) { (void)c;   const double N8_65657 = num(c.fn->held_()[0]); const Value i_65648 = c.fn->held_()[1]; const double z1_65655 = num(c.fn->held_()[2]); const Value K_65647 = c.fn->held_()[3]; const Value s0_65654 = c.fn->held_()[4]; const double dir_65650 = num(c.fn->held_()[5]);  Value __65666 = c[0]; Value e_65667 = c[1]; 
return f10412((num(e_65667) / N8_65657), i_65648, z1_65655, K_65647, s0_65654, dir_65650);
}
// z 62909
double f10463(double u_65916) { 
return (96.0 + (280.0 * u_65916));
}
// species 63619
Value w10547(const Call& c) { (void)c;     Value r_66257 = c[0]; 
return (less(r_66257, Value(0.8), 0) ? listed({TX(1824), Value(10.0), Value(21.0)}) : (less(r_66257, Value(0.88), 0) ? listed({TX(109), Value(8.0), Value(16.0)}) : (less(r_66257, Value(0.94), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.4)}))));
}
// ocotillo 64792
Value w10680(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144332[] = {Value(5.0), G.ocotillo_2092}; call(G.set4_2086, undefined, t144332, uint32_t(2)); });
}
// rider4 65789
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_67222 = c[0]; Value X_67223 = c[1]; Value z_67224 = c[2]; Value dir_67225 = c[3]; Value seed2_67226 = c[4]; Value walk6_67227 = c[5]; 
double m3_67228 = ({ Value t145735 = get(K_67222, NM(196), SITE(98755)); (num(t145735) / num(add(z_67224, get(K_67222, NM(300), SITE(98756))))); }); Value x_67229 = ({ const Value t145736 = K_67222; ({ const Value t145737[] = {X_67223, z_67224}; invoke(t145736, NM(311), SITE(98757), t145737, uint32_t(2)); }); }); Value y_67230 = ({ const Value t145738 = K_67222; ({ const Value t145739[] = {({ const Value t145740 = get(K_67222, NM(78), SITE(98758)); ({ const Value t145741[] = {X_67223, z_67224}; invoke(t145740, NM(53), SITE(98759), t145741, uint32_t(2)); }); }), z_67224}; invoke(t145738, NM(312), SITE(98760), t145739, uint32_t(2)); }); }); Value P15_67231 = ({ const Value t145742[] = {K_67222, x_67229, y_67230, Value(m3_67228), ({ const Value t145743 = K_67222; ({ const Value t145744[] = {get(K_67222, NM(48), SITE(98761)), Value(0.85)}; invoke(t145743, NM(248), SITE(98762), t145744, uint32_t(2)); }); }), dir_67225}; call(G.pen4_2081, undefined, t145742, uint32_t(6)); }); Value o_67232 = ({ const Value t145745 = K_67222; ({ const Value t145746[] = {seed2_67226}; invoke(t145745, NM(368), SITE(98763), t145746, uint32_t(1)); }); }); double bob_67234 = (equal(walk6_67227, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_67227) * 2.0)))); const Value t145747 = K_67222; needObject(t145747); Value c2_67235 = get(t145747, NM(154), SITE(98764));
(void)({ const Value t145748 = K_67222; ({ const Value t145749[] = {TX(1989), X_67223, z_67224, made(SHAPE(479), {dir_67225, walk6_67227, Value(((equal(walk6_67227, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_67222, NM(148), SITE(98765))) * 0.13)), seed2_67226))) > 0.3)) ? 1.0 : 0.0)), ({ Value t145750 = listed({TX(7522), TX(482), TX(7523), TX(7524)}); element(t145750, Jmod(num(seed2_67226), 4.0)); }), TX(7525), add(Value((num(get(K_67222, NM(148), SITE(98766))) * 1.4)), seed2_67226)})}; invoke(t145748, NM(973), SITE(98767), t145749, uint32_t(4)); }); });
(void)({ const Value t145751 = TX(86); set(c2_67235, NM(172), t145751, SITE(98768)); t145751; });
Value leg3_67236 = listed({listed({Value(0.02), Value((1.66 + bob_67234))}), listed({Value(0.26), Value((1.22 + bob_67234))}), listed({Value(0.14), Value((0.82 + bob_67234))}), listed({Value(0.3), Value((0.8 + bob_67234))})}); double w_67237 = Jmax(1.3, (0.15 * m3_67228));
(void)({ const Value t145752 = P15_67231; ({ const Value t145753[] = {listed({leg3_67236}), ({ const Value t145754 = K_67222; ({ const Value t145755[] = {get(K_67222, NM(48), SITE(98769)), Value(0.8)}; invoke(t145754, NM(248), SITE(98770), t145755, uint32_t(2)); }); }), Value((w_67237 + 1.4))}; invoke(t145752, NM(261), SITE(98771), t145753, uint32_t(3)); }); });
(void)({ const Value t145756 = P15_67231; ({ const Value t145757[] = {listed({leg3_67236}), f10741(get(o_67232, NM(92), SITE(98772)), K_67222, z_67224), Value(w_67237)}; invoke(t145756, NM(261), SITE(98773), t145757, uint32_t(3)); }); });
(void)({ const Value t145758 = P15_67231; ({ const Value t145759[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_67234))}), listed({Value(0.03), Value((2.2 + bob_67234))})})}), f10741(get(o_67232, NM(86), SITE(98774)), K_67222, z_67224), Value(Jmax(2.0, (0.26 * m3_67228)))}; invoke(t145758, NM(261), SITE(98775), t145759, uint32_t(3)); }); });
(void)({ const Value t145760 = P15_67231; ({ const Value t145761[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_67234))}), listed({Value(0.2), Value((1.86 + bob_67234))}), listed({Value(0.46), Value((1.84 + bob_67234))})})}), f10741(get(o_67232, NM(86), SITE(98776)), K_67222, z_67224), Value(Jmax(1.1, (0.1 * m3_67228)))}; invoke(t145760, NM(261), SITE(98777), t145761, uint32_t(3)); }); });
(void)({ const Value t145762 = P15_67231; ({ const Value t145763[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_67234))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t145764 = K_67222; ({ const Value t145765[] = {get(K_67222, NM(48), SITE(98778)), Value(0.6)}; invoke(t145764, NM(248), SITE(98779), t145765, uint32_t(2)); }); }), Value(0.7)}; invoke(t145762, NM(261), SITE(98780), t145763, uint32_t(3)); }); });
(void)({ const Value t145766 = P15_67231; ({ const Value t145767[] = {Value(0.05), Value((2.4 + bob_67234)), Value(0.125), f10741(get(o_67232, NM(84), SITE(98781)), K_67222, z_67224)}; invoke(t145766, NM(246), SITE(98782), t145767, uint32_t(4)); }); });
(void)({ const Value t145768 = P15_67231; ({ const Value t145769[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_67234))}), listed({Value((-0.08)), Value((2.47 + bob_67234))}), listed({Value((-0.06)), Value((2.66 + bob_67234))}), listed({Value(0.14), Value((2.66 + bob_67234))}), listed({Value(0.17), Value((2.47 + bob_67234))}), listed({Value(0.32), Value((2.45 + bob_67234))}), listed({Value(0.3), Value((2.42 + bob_67234))}), listed({Value((-0.18)), Value((2.42 + bob_67234))})}), f10741(({ Value t145770 = G.HATS2_2119; element(t145770, Jmod(num(seed2_67226), 4.0)); }), K_67222, z_67224), Value((m3_67228 > 6.0))}; invoke(t145768, NM(260), SITE(98783), t145769, uint32_t(3)); }); });
(void)({ const Value t145771 = TX(706); set(c2_67235, NM(172), t145771, SITE(98784)); t145771; });
return undefined;
}
// utahjuniper 66510
Value w10838(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146887[] = {Value(6.0), G.utah_2155}; call(G.set5_2148, undefined, t146887, uint32_t(2)); });
}
// LIT3 66877
Value w10854(const Call& c) { (void)c;     Value K_67796 = c[0]; Value P15_67797 = c[1]; Value l_67798 = c[2]; Value col_67799 = c[3]; Value t147007 = c[4]; if (t147007.undef()) t147007 = Value(0.5); Value al_67800 = t147007; 
double v_67801 = (num(get(get(K_67796, NM(186), SITE(99523)), NM(218), SITE(99524))) * num(al_67800));
if ((v_67801 < 0.02)) {
return undefined;
}
double a0_67802 = 1000000000.0; double a1_67803 = (-1000000000.0);
for (Walk t147008(l_67798); t147008.next();) { const Value t147009 = listOf(t147008.now()); Value b_67805 = element(t147009, 1.0);
{
(void)(a0_67802 = Jmin(a0_67802, Jmax(0.0, num(b_67805))));
(void)(a1_67803 = Jmax(a1_67803, num(b_67805)));
}
}
Value g_67804 = ({ const Value t147010 = get(K_67796, NM(154), SITE(99525)); ({ const Value t147011[] = {Value(0.0), ({ const Value t147012 = P15_67797; ({ const Value t147013[] = {Value(a0_67802)}; invoke(t147012, NM(256), SITE(99526), t147013, uint32_t(1)); }); }), Value(0.0), ({ const Value t147014 = P15_67797; ({ const Value t147015[] = {Value(a1_67803)}; invoke(t147014, NM(256), SITE(99527), t147015, uint32_t(1)); }); })}; invoke(t147010, NM(280), SITE(99528), t147011, uint32_t(4)); }); });
(void)({ const Value t147016 = g_67804; ({ const Value t147017[] = {Value(0.0), ({ const Value t147018 = K_67796; ({ const Value t147019[] = {col_67799, Value(v_67801)}; invoke(t147018, NM(248), SITE(99529), t147019, uint32_t(2)); }); })}; invoke(t147016, NM(43), SITE(99530), t147017, uint32_t(2)); }); });
(void)({ const Value t147020 = g_67804; ({ const Value t147021[] = {Value(0.5), ({ const Value t147022 = K_67796; ({ const Value t147023[] = {col_67799, Value((v_67801 * 0.5))}; invoke(t147022, NM(248), SITE(99531), t147023, uint32_t(2)); }); })}; invoke(t147020, NM(43), SITE(99532), t147021, uint32_t(2)); }); });
(void)({ const Value t147024 = g_67804; ({ const Value t147025[] = {Value(1.0), ({ const Value t147026 = K_67796; ({ const Value t147027[] = {col_67799, Value((v_67801 * 0.26))}; invoke(t147026, NM(248), SITE(99533), t147027, uint32_t(2)); }); })}; invoke(t147024, NM(43), SITE(99534), t147025, uint32_t(2)); }); });
(void)({ const Value t147028 = P15_67797; ({ const Value t147029[] = {l_67798}; invoke(t147028, NM(259), SITE(99535), t147029, uint32_t(1)); }); });
(void)({ const Value t147030 = g_67804; set(get(K_67796, NM(154), SITE(99536)), NM(25), t147030, SITE(99537)); t147030; });
(void)({ const Value t147031 = get(K_67796, NM(154), SITE(99538)); invoke(t147031, NM(176), SITE(99539), nullptr, uint32_t(0)); });
return undefined;
}
// kit3 68252
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_68015 = c[0]; Value T5_68016 = c[1]; Value o_68017 = c[2]; 
return ({ const Value t147302 = global(NM(50), SITE(99729)); ({ const Value t147303[] = {f128(({ const Value t147304[] = {K_68015}; call(G.wintry_2232, undefined, t147304, uint32_t(1)); }), T5_68016, o_68017), made(SHAPE(447), {K_68015})}; invoke(t147302, NM(443), SITE(99730), t147303, uint32_t(2)); }); });
}
// marina 68964
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value K_68490 = c[0]; Value i_68491 = c[1]; Value T5_68492 = c[2]; 
Value o_68493 = ({ const Value t148592[] = {K_68490, i_68491, T5_68492, Value(0.0), Value(1.0)}; call(G.afloat2_1959, undefined, t148592, uint32_t(5)); });
if (!truthy(o_68493)) {
return undefined;
}
Value P15_68494 = ({ const Value t148593[] = {K_68490, get(o_68493, NM(550), SITE(100500)), made(SHAPE(848), {Value(Jmax(1.0, (2.6 / num(get(o_68493, NM(250), SITE(100501))))))})}; call(G.kit3_2233, undefined, t148593, uint32_t(3)); });
(void)({ const Value t148594 = P15_68494; ({ const Value t148595[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t148594, NM(107), SITE(100502), t148595, uint32_t(5)); }); });
{ double e_68495 = 0.0;
for (; (e_68495 < 3.0); (e_68495 = (e_68495 + 1.0))) {
{
double a2_68496 = ((-44.0) + (e_68495 * 19.0));
(void)({ const Value t148597 = P15_68494; ({ const Value t148598[] = {({ const Value t148599 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t148600[] = {Value(function(w11006, "", 1, {Value(a2_68496)}, 2))}; invoke(t148599, NM(16), SITE(100503), t148600, uint32_t(1)); }); }), get(P15_68494, NM(254), SITE(100504)), Value(1.0)}; invoke(t148597, NM(261), SITE(100505), t148598, uint32_t(3)); }); });
(void)({ const Value t148601 = P15_68494; ({ const Value t148602[] = {listed({listed({Value((a2_68496 - 1.0)), Value(4.0)}), listed({Value((a2_68496 + 8.4)), Value(5.2)}), listed({Value((a2_68496 + 17.8)), Value(4.0)}), listed({Value((a2_68496 + 17.8)), Value(3.6)}), listed({Value((a2_68496 - 1.0)), Value(3.6)})}), ({ const Value t148603 = P15_68494; ({ const Value t148604[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t148603, NM(264), SITE(100506), t148604, uint32_t(1)); }); })}; invoke(t148601, NM(260), SITE(100507), t148602, uint32_t(2)); }); });
{ double q2_68498 = 0.0;
for (; (q2_68498 < 3.0); (q2_68498 = (q2_68498 + 1.0))) {
{
double b_68499 = ((a2_68496 + 0.6) + (q2_68498 * 5.7)); double h4_68500 = (0.9 + (0.3 * num(({ const Value t148606[] = {get(i_68491, NM(131), SITE(100508)), Value(e_68495), Value(q2_68498)}; call(G.hash_228, undefined, t148606, uint32_t(3)); }))));
(void)({ const Value t148607 = P15_68494; ({ const Value t148608[] = {listed({listed({Value(b_68499), Value(0.1)}), listed({Value((b_68499 - 0.2)), Value(h4_68500)}), listed({Value((b_68499 + 3.4)), Value(h4_68500)}), listed({Value((b_68499 + 4.8)), Value(0.8)}), listed({Value((b_68499 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148607, NM(260), SITE(100509), t148608, uint32_t(2)); }); });
(void)({ const Value t148609 = P15_68494; ({ const Value t148610[] = {listed({listed({Value((b_68499 + 0.9)), Value(h4_68500)}), listed({Value((b_68499 + 1.3)), Value((h4_68500 + 0.8))}), listed({Value((b_68499 + 2.8)), Value((h4_68500 + 0.7))}), listed({Value((b_68499 + 3.4)), Value(h4_68500)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t148609, NM(260), SITE(100510), t148610, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t148611 = P15_68494; ({ const Value t148612[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t148611, NM(107), SITE(100511), t148612, uint32_t(5)); }); });
(void)({ const Value t148613 = P15_68494; ({ const Value t148614[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t148613, NM(107), SITE(100512), t148614, uint32_t(5)); }); });
(void)({ const Value t148615 = P15_68494; ({ const Value t148616[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_68491, NM(131), SITE(100513)), made(SHAPE(458), {Value(0.9)})}; invoke(t148615, NM(269), SITE(100514), t148616, uint32_t(10)); }); });
(void)({ const Value t148617 = P15_68494; ({ const Value t148618[] = {TX(7856), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t148617, NM(37), SITE(100515), t148618, uint32_t(5)); }); });
{ double e_68501 = 0.0;
for (; (e_68501 < 6.0); (e_68501 = (e_68501 + 1.0))) {
(void)({ const Value t148620 = P15_68494; ({ const Value t148621[] = {Value((17.0 + (e_68501 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t148620, NM(272), SITE(100516), t148621, uint32_t(4)); }); });
} }
for (Walk t148622(listed({Value(36.0), Value(41.0)})); t148622.next();) { Value a2_68502 = t148622.now();
(void)({ const Value t148623 = P15_68494; ({ const Value t148624[] = {listed({listed({listed({a2_68502, Value(0.0)}), listed({a2_68502, Value(11.0)})}), listed({listed({a2_68502, Value(2.0)}), listed({add(a2_68502, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t148623, NM(261), SITE(100517), t148624, uint32_t(3)); }); });
}
(void)({ const Value t148625 = P15_68494; ({ const Value t148626[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t148625, NM(260), SITE(100518), t148626, uint32_t(2)); }); });
(void)({ const Value t148627 = P15_68494; ({ const Value t148628[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148627, NM(260), SITE(100519), t148628, uint32_t(2)); }); });
(void)({ const Value t148629[] = {K_68490, P15_68494, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_433, undefined, t148629, uint32_t(5)); });
(void)({ const double t148630 = 1.0; set(get(K_68490, NM(154), SITE(100520)), NM(45), Value(t148630), SITE(100521)); t148630; });
return undefined;
}
// function 69204
Value w11025(const Call& c) { (void)c;   const Value b_68622 = c.fn->held_()[0];  Value __68623 = c[0]; Value e_68624 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_68624) * 3.0))), Value((equal(b_68622, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_68624) * 3.0))), add(b_68622, Value(0.9))})});
}
// sunkcar 69905
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value K_69110 = c[0]; Value q2_69111 = c[1]; Value T5_69112 = c[2]; 
Value P15_69113 = f128(K_69110, T5_69112, made(SHAPE(209), {Value((less(({ const Value t150257 = T5_69112; ({ const Value t150258[] = {Value(1.0)}; invoke(t150257, NM(152), SITE(101530), t150258, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150259 = get(K_69110, NM(154), SITE(101531)); invoke(t150259, NM(31), SITE(101532), nullptr, uint32_t(0)); });
(void)({ const Value t150260 = get(K_69110, NM(154), SITE(101533)); invoke(t150260, NM(174), SITE(101534), nullptr, uint32_t(0)); });
(void)({ const Value t150261 = get(K_69110, NM(154), SITE(101535)); ({ const Value t150262[] = {Value((num(get(T5_69112, NM(7), SITE(101536))) - 90.0)), Value((num(get(T5_69112, NM(8), SITE(101537))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t150261, NM(229), SITE(101538), t150262, uint32_t(4)); }); });
(void)({ const Value t150263 = get(K_69110, NM(154), SITE(101539)); invoke(t150263, NM(305), SITE(101540), nullptr, uint32_t(0)); });
(void)({ const Value t150264 = get(K_69110, NM(154), SITE(101541)); ({ const Value t150265[] = {get(T5_69112, NM(7), SITE(101542)), get(T5_69112, NM(8), SITE(101543))}; invoke(t150264, NM(195), SITE(101544), t150265, uint32_t(2)); }); });
(void)({ const Value t150266 = get(K_69110, NM(154), SITE(101545)); ({ const Value t150267[] = {Value((0.16 * num(get(P15_69113, NM(139), SITE(101546)))))}; invoke(t150266, NM(583), SITE(101547), t150267, uint32_t(1)); }); });
(void)({ const Value t150268 = get(K_69110, NM(154), SITE(101548)); ({ const Value t150269[] = {Value((-num(get(T5_69112, NM(7), SITE(101549))))), Value((-num(get(T5_69112, NM(8), SITE(101550)))))}; invoke(t150268, NM(195), SITE(101551), t150269, uint32_t(2)); }); });
(void)({ const Value t150270 = P15_69113; ({ const Value t150271[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t150270, NM(260), SITE(101552), t150271, uint32_t(2)); }); });
(void)({ const Value t150272 = P15_69113; ({ const Value t150273[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t150272, NM(260), SITE(101553), t150273, uint32_t(2)); }); });
(void)({ const Value t150274 = get(K_69110, NM(154), SITE(101554)); invoke(t150274, NM(38), SITE(101555), nullptr, uint32_t(0)); });
(void)({ const Value t150275 = P15_69113; ({ const Value t150276[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t150277 = K_69110; ({ const Value t150278[] = {({ const Value t150279 = K_69110; ({ const Value t150280[] = {get(get(K_69110, NM(186), SITE(101556)), NM(78), SITE(101557)), G.WHITE2_421, Value((0.3 * num(get(get(K_69110, NM(186), SITE(101558)), NM(278), SITE(101559)))))}; invoke(t150279, NM(249), SITE(101560), t150280, uint32_t(3)); }); }), Value(0.5)}; invoke(t150277, NM(248), SITE(101561), t150278, uint32_t(2)); }); }), Value(1.4)}; invoke(t150275, NM(261), SITE(101562), t150276, uint32_t(3)); }); });
return undefined;
}
// prairiedogs 70760
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_69621 = c[0]; Value q2_69622 = c[1]; Value T5_69623 = c[2]; 
Value P15_69624 = f128(K_69621, T5_69623, undefined); Value hide_69625 = ({ const Value t151518[] = {Value(std::sin(num(({ double t151519 = (num(get(K_69621, NM(148), SITE(102312))) * 0.17); add(Value(t151519), get(q2_69622, NM(135), SITE(102313))); })))), Value(0.86), Value(0.95)}; call(G.ease_227, undefined, t151518, uint32_t(3)); });
{ double e_69626 = 0.0;
for (; (e_69626 < 6.0); (e_69626 = (e_69626 + 1.0))) {
{
Value a2_69627 = ({ double t151523 = ((e_69626 - 2.5) * 1.7); add(Value(t151523), ({ const Value t151521 = T5_69623; ({ const Value t151522[] = {Value(e_69626)}; invoke(t151521, NM(152), SITE(102314), t151522, uint32_t(1)); }); })); }); bool up6_69628 = (std::sin(({ double t151524 = (num(get(K_69621, NM(148), SITE(102315))) * 0.3); (t151524 + (e_69626 * 2.0)); })) > 0.3);
(void)({ const Value t151525 = P15_69624; ({ const Value t151526[] = {listed({listed({Value((num(a2_69627) - 0.6)), Value(0.0)}), listed({Value((num(a2_69627) - 0.25)), Value(0.2)}), listed({add(a2_69627, Value(0.25)), Value(0.2)}), listed({add(a2_69627, Value(0.6)), Value(0.0)})}), ({ const Value t151527 = K_69621; ({ const Value t151528[] = {({ const Value t151529 = get(K_69621, NM(186), SITE(102316)); ({ const Value t151530[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t151529, NM(282), SITE(102317), t151530, uint32_t(1)); }); }), Value(0.5)}; invoke(t151527, NM(296), SITE(102318), t151528, uint32_t(2)); }); })}; invoke(t151525, NM(260), SITE(102319), t151526, uint32_t(2)); }); });
if ((less(hide_69625, Value(0.5), 0) || (e_69626 == 1.0))) {
(void)({ const Value t151531 = K_69621; ({ const Value t151532[] = {((up6_69628 || (e_69626 == 1.0)) ? TX(6603) : TX(786)), add(add(get(q2_69622, NM(77), SITE(102320)), a2_69627), Value(0.1)), get(q2_69622, NM(133), SITE(102321)), made(SHAPE(1749), {Value((truthy(double(i32(e_69626) & i32(1.0))) ? 1.0 : (-1.0))), TX(7949), Value(0.72), Value(({ Value t151535 = element(({ const Value t151533 = T5_69623; ({ const Value t151534[] = {add(get(q2_69622, NM(77), SITE(102322)), a2_69627)}; invoke(t151533, NM(53), SITE(102323), t151534, uint32_t(1)); }); }), 1.0); (num(t151535) - (0.14 * num(get(T5_69623, NM(250), SITE(102324))))); }))})}; invoke(t151531, NM(973), SITE(102325), t151532, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// cattletrail 70906
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_69730 = c[0]; Value q2_69731 = c[1]; Value T5_69732 = c[2]; 
Value g_69733 = ({ const Value t151802[] = {K_69730, Value(90.0), Value(1.1), Value((num(({ const Value t151803 = T5_69732; ({ const Value t151804[] = {Value(1.0)}; invoke(t151803, NM(152), SITE(102492), t151804, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151802, uint32_t(4)); }); Value d_69734 = ({ const Value t151805 = get(g_69733, NM(139), SITE(102493)); truthy(t151805) ? t151805 : Value(1.0); });
{ double e_69735 = 0.0;
for (; (e_69735 < 11.0); (e_69735 = (e_69735 + 1.0))) {
(void)({ const Value t151807 = K_69730; ({ const Value t151808[] = {(less(({ const Value t151809[] = {get(q2_69731, NM(135), SITE(102494)), Value(e_69735), Value(4.0)}; call(G.hash_228, undefined, t151809, uint32_t(3)); }), Value(0.2), 0) ? TX(1876) : TX(492)), Value(({ Value t151813 = ({ Value t151810 = get(q2_69731, NM(77), SITE(102495)); add(t151810, get(g_69733, NM(7), SITE(102496))); }); (num(t151813) - (num(d_69734) * num(({ double t151812 = (e_69735 * 2.5); add(Value(t151812), ({ const Value t151811[] = {get(q2_69731, NM(135), SITE(102497)), Value(e_69735)}; call(G.hash_228, undefined, t151811, uint32_t(2)); })); })))); })), ({ Value t151815 = get(q2_69731, NM(133), SITE(102498)); add(t151815, Value((2.2 * num(({ const Value t151814[] = {get(q2_69731, NM(135), SITE(102499)), Value(e_69735), Value(2.0)}; call(G.hash_228, undefined, t151814, uint32_t(3)); }))))); }), made(SHAPE(1752), {d_69734, Value(({ double t151816 = (num(get(K_69730, NM(148), SITE(102500))) * 2.6); (t151816 + (e_69735 * 1.3)); })), ({ Value t151817 = listed({TX(1035), TX(7861), TX(1009), TX(7907)}); element(t151817, Jmod(e_69735, 4.0)); }), ((Jmod(e_69735, 4.0) == 1.0) ? TX(7527) : ({ 0.0; undefined; })), ({ Value t151818 = get(K_69730, NM(148), SITE(102501)); add(t151818, Value(e_69735)); })})}; invoke(t151807, NM(973), SITE(102502), t151808, uint32_t(4)); }); });
} }
(void)f2660(K_69730, q2_69731, ({ Value t151819 = get(g_69733, NM(7), SITE(102503)); (num(t151819) - (num(d_69734) * 30.6)); }), d_69734, 1.1, T5_69732, MISSING);
(void)({ const Value t151820 = K_69730; ({ const Value t151821[] = {TX(554), Value(({ Value t151823 = ({ Value t151822 = get(q2_69731, NM(77), SITE(102504)); add(t151822, get(g_69733, NM(7), SITE(102505))); }); (num(t151823) - (num(d_69734) * 28.0)); })), get(q2_69731, NM(133), SITE(102506)), made(SHAPE(1657), {d_69734, Value((num(get(K_69730, NM(148), SITE(102507))) * 6.0)), TX(2160)})}; invoke(t151820, NM(973), SITE(102508), t151821, uint32_t(4)); }); });
return undefined;
}
// function 71241
Value w11254(const Call& c) { (void)c;   const double s2_69948 = num(c.fn->held_()[0]);  Value u_69951 = c[0]; 
return listed({Value((s2_69948 * num(f11252((num(u_69951) * 56.0))))), Value(({ double t152413 = (num(u_69951) * 56.0); (t152413 - (truthy(u_69951) ? 0.0 : 8.0)); }))});
}
// function 71319
Value w11264(const Call& c) { (void)c;   const double W9_69988 = num(c.fn->held_()[0]); const double u_70002 = num(c.fn->held_()[1]); const double vx_69990 = num(c.fn->held_()[2]); const double vy_69991 = num(c.fn->held_()[3]);  Value v_70003 = c[0]; 
double a2_70004 = (M_PI * (1.0 - num(v_70003)));
return f11261((std::cos(a2_70004) * W9_69988), (15.0 + (std::sin(a2_70004) * 12.0)), Value(u_70002), vx_69990, vy_69991);
}
// cheetah 72961
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value K_70758 = c[0]; Value q2_70759 = c[1]; Value T5_70760 = c[2]; 
Value P15_70761 = ({ const Value t153851[] = {K_70758, q2_70759, T5_70760}; call(G.straight2_2352, undefined, t153851, uint32_t(3)); });
(void)({ const Value t153852 = P15_70761; ({ const Value t153853[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t153854 = T5_70760; ({ const Value t153855[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t153854, NM(176), SITE(103609), t153855, uint32_t(1)); }); })}; invoke(t153852, NM(260), SITE(103610), t153853, uint32_t(2)); }); });
(void)({ const Value t153856 = K_70758; ({ const Value t153857[] = {TX(8030), get(q2_70759, NM(77), SITE(103611)), get(q2_70759, NM(133), SITE(103612)), made(SHAPE(1781), {Value((less(({ const Value t153858 = T5_70760; ({ const Value t153859[] = {Value(3.0)}; invoke(t153858, NM(152), SITE(103613), t153859, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t153860 = P15_70761; ({ const Value t153861[] = {Value(0.92)}; invoke(t153860, NM(256), SITE(103614), t153861, uint32_t(1)); }); }), Value((num(get(K_70758, NM(148), SITE(103615))) * 0.7))})}; invoke(t153856, NM(973), SITE(103616), t153857, uint32_t(4)); }); });
return undefined;
}
// angler 73307
Value w11485(const Call& c) { Globals& G = *now_; (void)c;     Value K_71023 = c[0]; Value q2_71024 = c[1]; Value T5_71025 = c[2]; 
Value P15_71026 = ({ const Value t154741[] = {K_71023, q2_71024, T5_71025}; call(G.straight2_2352, undefined, t154741, uint32_t(3)); });
(void)({ const Value t154742[] = {K_71023, q2_71024, made(SHAPE(1787), {TX(1338), Value((num(get(q2_71024, NM(77), SITE(104168))) - 5.0)), Value(5.4), TX(7857)})}; call(G.van_2366, undefined, t154742, uint32_t(3)); });
{ double j_71027 = 0.0;
for (; (j_71027 < 2.0); (j_71027 = (j_71027 + 1.0))) {
{
(void)({ const Value t154744 = K_71023; ({ const Value t154745[] = {({ Value t154746 = get(q2_71024, NM(77), SITE(104169)); add(t154746, Value((j_71027 * 2.4))); }), get(q2_71024, NM(133), SITE(104170)), ({ Obj* t154747 = object(3); copyInto(t154747, ({ const Value t154748 = K_71023; ({ const Value t154749[] = {({ Value t154750 = get(q2_71024, NM(135), SITE(104171)); add(t154750, Value(j_71027)); })}; invoke(t154748, NM(368), SITE(104172), t154749, uint32_t(1)); }); })); t154747->put(NM(98), Value(1.0)); t154747->put(NM(138), TX(696)); Value{t154747}; })}; invoke(t154744, NM(151), SITE(104173), t154745, uint32_t(3)); }); });
(void)({ const Value t154751 = P15_71026; ({ const Value t154752[] = {listed({listed({listed({Value(((j_71027 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_71027 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_71027)))}), listed({Value(((j_71027 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_71027)))})})}), get(T5_71025, NM(254), SITE(104174)), Value(1.0)}; invoke(t154751, NM(261), SITE(104175), t154752, uint32_t(3)); }); });
}
} }
(void)({ const Value t154753 = P15_71026; ({ const Value t154754[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t154755 = T5_71025; ({ const Value t154756[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t154755, NM(176), SITE(104176), t154756, uint32_t(1)); }); })}; invoke(t154753, NM(107), SITE(104177), t154754, uint32_t(5)); }); });
return undefined;
}
// devil 73344
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value K_71055 = c[0]; Value q2_71056 = c[1]; Value T5_71057 = c[2]; 
const Value t154793 = K_71055; needObject(t154793); Value c2_71058 = get(t154793, NM(154), SITE(104191)); double u_71059 = Jmod(num(({ double t154796 = (num(get(K_71055, NM(148), SITE(104192))) * 0.012); add(Value(t154796), ({ const Value t154794 = T5_71057; ({ const Value t154795[] = {Value(1.0)}; invoke(t154794, NM(152), SITE(104193), t154795, uint32_t(1)); }); })); })), 1.0); Value X_71060 = add(get(q2_71056, NM(77), SITE(104194)), Value(((u_71059 - 0.5) * 420.0))); double a2_71061 = (std::sin((u_71059 * M_PI)) * 0.5); Value x_71062 = ({ const Value t154797 = K_71055; ({ const Value t154798[] = {X_71060, get(q2_71056, NM(133), SITE(104195))}; invoke(t154797, NM(311), SITE(104196), t154798, uint32_t(2)); }); }); Value y_71063 = ({ const Value t154799 = K_71055; ({ const Value t154800[] = {({ const Value t154801 = get(K_71055, NM(78), SITE(104197)); ({ const Value t154802[] = {X_71060, get(q2_71056, NM(133), SITE(104198))}; invoke(t154801, NM(53), SITE(104199), t154802, uint32_t(2)); }); }), get(q2_71056, NM(133), SITE(104200))}; invoke(t154799, NM(312), SITE(104201), t154800, uint32_t(2)); }); }); double H6_71064 = (60.0 + (50.0 * num(({ const Value t154803 = T5_71057; ({ const Value t154804[] = {Value(2.0)}; invoke(t154803, NM(152), SITE(104202), t154804, uint32_t(1)); }); }))));
{ double j_71065 = 0.0;
for (; (j_71065 < 22.0); (j_71065 = (j_71065 + 1.0))) {
{
double h4_71066 = (j_71065 / 22.0); double w_71067 = ((1.6 + ((h4_71066 * h4_71066) * 9.0)) * num(get(T5_71057, NM(250), SITE(104203)))); double s2_71068 = ((std::sin(({ double t154806 = (num(get(K_71055, NM(148), SITE(104204))) * 5.0); (t154806 - (j_71065 * 0.9)); })) * w_71067) * 0.5);
(void)({ const Value t154815 = ({ const Value t154807 = K_71055; ({ const Value t154808[] = {({ const Value t154809 = K_71055; ({ const Value t154810[] = {({ const Value t154811 = K_71055; ({ const Value t154812[] = {get(q2_71056, NM(133), SITE(104205))}; invoke(t154811, NM(299), SITE(104206), t154812, uint32_t(1)); }); }), ({ const Value t154813 = K_71055; ({ const Value t154814[] = {get(get(K_71055, NM(186), SITE(104207)), NM(289), SITE(104208)), G.WARM12_2341, Value(0.2)}; invoke(t154813, NM(249), SITE(104209), t154814, uint32_t(3)); }); }), Value(0.5)}; invoke(t154809, NM(249), SITE(104210), t154810, uint32_t(3)); }); }), Value(((a2_71061 * 0.28) * (1.0 - (h4_71066 * 0.8))))}; invoke(t154807, NM(248), SITE(104211), t154808, uint32_t(2)); }); }); set(c2_71058, NM(25), t154815, SITE(104212)); t154815; });
(void)({ const Value t154816 = c2_71058; invoke(t154816, NM(174), SITE(104213), nullptr, uint32_t(0)); });
(void)({ const Value t154817 = c2_71058; ({ const Value t154818[] = {({ Value t154819 = add(x_71062, Value(s2_71068)); add(t154819, Value(((((h4_71066 * h4_71066) * 14.0) * num(get(T5_71057, NM(250), SITE(104214)))) * 0.8))); }), Value((num(y_71063) - ((h4_71066 * H6_71064) * num(get(T5_71057, NM(250), SITE(104215)))))), Value(w_71067), Value(((H6_71064 * num(get(T5_71057, NM(250), SITE(104216)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t154817, NM(175), SITE(104217), t154818, uint32_t(7)); }); });
(void)({ const Value t154820 = c2_71058; invoke(t154820, NM(176), SITE(104218), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// quivers 74106
Value w11571(const Call& c) { Globals& G = *now_; (void)c;     Value K_71535 = c[0]; Value i_71536 = c[1]; Value T5_71537 = c[2]; 
if (!truthy(({ const Value t156323[] = {K_71535, i_71536, Value((-40.0)), Value(40.0)}; call(G.wide2_2373, undefined, t156323, uint32_t(4)); }))) {
return undefined;
}
Value P15_71538 = ({ const Value t156324[] = {K_71535, i_71536, T5_71537}; call(G.at6_2372, undefined, t156324, uint32_t(3)); }); Value l_71539 = Value(array());
{ double e_71540 = 0.0;
for (; (e_71540 < 11.0); (e_71540 = (e_71540 + 1.0))) {
{
bool big3_71541 = less(({ const Value t156326 = T5_71537; ({ const Value t156327[] = {Value((e_71540 + 50.0))}; invoke(t156326, NM(152), SITE(105273), t156327, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t156328 = l_71539; ({ const Value t156329[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t156332 = (e_71540 * 0.618); add(Value(t156332), ({ const Value t156330 = T5_71537; ({ const Value t156331[] = {Value(70.0)}; invoke(t156330, NM(152), SITE(105274), t156331, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_71541 ? (3.0 + (2.4 * num(({ const Value t156333 = T5_71537; ({ const Value t156334[] = {Value(e_71540)}; invoke(t156333, NM(152), SITE(105275), t156334, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t156335 = T5_71537; ({ const Value t156336[] = {Value(e_71540)}; invoke(t156335, NM(152), SITE(105276), t156336, uint32_t(1)); }); }))))))})}; invoke(t156328, NM(2), SITE(105277), t156329, uint32_t(1)); }); });
}
} }
(void)({ const Value t156337[] = {K_71535, P15_71538, get(T5_71537, NM(255), SITE(105278)), l_71539, get(i_71536, NM(131), SITE(105279)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2377, undefined, t156337, uint32_t(6)); });
{ double e_71542 = 0.0;
for (; (e_71542 < 8.0); (e_71542 = (e_71542 + 1.0))) {
(void)({ double t156346 = ({ double t156342 = ({ double t156339 = (num(get(i_71536, NM(77), SITE(105280))) - 30.0); (t156339 + (e_71542 * 8.4)); }); (t156342 + (3.0 * num(({ const Value t156340 = T5_71537; ({ const Value t156341[] = {Value((e_71542 + 20.0))}; invoke(t156340, NM(152), SITE(105281), t156341, uint32_t(1)); }); })))); }); double t156347 = (num(get(i_71536, NM(133), SITE(105282))) - 1.0); double t156348 = (4.5 + (3.0 * num(({ const Value t156343 = T5_71537; ({ const Value t156344[] = {Value((e_71542 + 30.0))}; invoke(t156343, NM(152), SITE(105283), t156344, uint32_t(1)); }); })))); Value t156349 = ({ Value t156345 = get(i_71536, NM(131), SITE(105284)); add(t156345, Value(e_71542)); }); f2711(K_71535, TX(8090), Value(t156346), Value(t156347), Value(t156348), t156349, get(T5_71537, NM(255), SITE(105285)), undefined, undefined); });
} }
return undefined;
}
// onPavement 74728
Value w11609(const Call& c) { (void)c;     Value K_71723 = c[0]; 
Value Q5_71724 = ({ const Value t156880 = global(NM(50), SITE(105633)); ({ const Value t156881[] = {K_71723}; invoke(t156880, NM(1513), SITE(105634), t156881, uint32_t(1)); }); });
(void)({ const Value t156882 = Value(function(w11611, "", 3, {K_71723}, 2)); set(Q5_71724, NM(151), t156882, SITE(105635)); t156882; });
(void)({ const Value t156883 = Value(function(w11614, "", 4, {K_71723}, 2)); set(Q5_71724, NM(973), t156883, SITE(105636)); t156883; });
if (truthy(get(K_71723, NM(668), SITE(105637)))) {
(void)({ const Value t156884 = Value(function(w11617, "", 7, {K_71723}, 2)); set(Q5_71724, NM(668), t156884, SITE(105638)); t156884; });
}
return Q5_71724;
}
// function 74738
Value w11615(const Call& c) { (void)c;   const Value X_71737 = c.fn->held_()[0]; const Value z_71738 = c.fn->held_()[1]; const Value n3_71736 = c.fn->held_()[2]; const Value o_71739 = c.fn->held_()[3];  Value K2_71740 = c[0]; 
return f11610(K2_71740, X_71737, z_71738, Value(function(w11616, "", 0, {K2_71740, n3_71736, X_71737, z_71738, o_71739}, 2)));
}
// function 74738
Value w11616(const Call& c) { (void)c;   const Value K2_71740 = c.fn->held_()[0]; const Value n3_71736 = c.fn->held_()[1]; const Value X_71737 = c.fn->held_()[2]; const Value z_71738 = c.fn->held_()[3]; const Value o_71739 = c.fn->held_()[4];   
return ({ const Value t156903 = K2_71740; ({ const Value t156904[] = {n3_71736, X_71737, z_71738, o_71739}; invoke(t156903, NM(973), SITE(105650), t156904, uint32_t(4)); }); });
}
// market 76726
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value K_72550 = c[0]; Value i_72551 = c[1]; Value T5_72552 = c[2]; 
const Value t158946 = T5_72552; needObject(t158946); Value r_72553 = get(t158946, NM(152), SITE(106815)); Value y_72554 = ({ const Value t158947 = K_72550; ({ const Value t158948[] = {({ const Value t158949[] = {K_72550}; call(G.level_2483, undefined, t158949, uint32_t(1)); }), get(i_72551, NM(133), SITE(106816))}; invoke(t158947, NM(312), SITE(106817), t158948, uint32_t(2)); }); }); const Value t158950 = K_72550; needObject(t158950); Value c2_72555 = get(t158950, NM(154), SITE(106818)); double n3_72556 = 9.0;
{ double j_72557 = 0.0;
for (; (j_72557 < n3_72556); (j_72557 = (j_72557 + 1.0))) {
{
double run9_72558 = ((j_72557 > 6.0) ? (Jmod((Jmod(({ double t158954 = ({ double t158952 = (num(get(K_72550, NM(148), SITE(106819))) * 1.4); (t158952 * (truthy(double(i32(j_72557) & i32(1.0))) ? 1.0 : (-1.0))); }); (t158954 + (70.0 * num(({ const Value t158953[] = {Value(j_72557)}; call(r_72553, undefined, t158953, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_72559 = ((j_72557 > 6.0) ? run9_72558 : ({ double t158956 = ((j_72557 - 3.0) * 8.4); (t158956 + (3.0 * num(({ const Value t158955[] = {Value(j_72557)}; call(r_72553, undefined, t158955, uint32_t(1)); })))); })); double z_72560 = ({ Value t158958 = ({ Value t158957 = get(i_72551, NM(133), SITE(106820)); add(t158957, Value((truthy(double(i32(j_72557) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t158958) - ((j_72557 > 6.0) ? 14.0 : 0.0)); }); double m3_72561 = ({ Value t158959 = get(K_72550, NM(196), SITE(106821)); (num(t158959) / num(add(Value(z_72560), get(K_72550, NM(300), SITE(106822))))); }); Value P15_72562 = ({ const Value t158960[] = {K_72550, ({ const Value t158961 = K_72550; ({ const Value t158962[] = {add(get(i_72551, NM(77), SITE(106823)), Value(a2_72559)), Value(z_72560)}; invoke(t158961, NM(311), SITE(106824), t158962, uint32_t(2)); }); }), ({ Value t158967 = ({ const Value t158963 = K_72550; ({ const Value t158964[] = {({ const Value t158965[] = {K_72550}; call(G.level_2483, undefined, t158965, uint32_t(1)); }), Value(z_72560)}; invoke(t158963, NM(312), SITE(106825), t158964, uint32_t(2)); }); }); add(t158967, Value(((0.7 * std::sin(({ double t158966 = (num(get(K_72550, NM(148), SITE(106826))) * 0.9); (t158966 + j_72557); }))) * 0.5))); }), Value(m3_72561), get(T5_72552, NM(48), SITE(106827)), Value((less(({ const Value t158968[] = {Value((20.0 + j_72557))}; call(r_72553, undefined, t158968, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t158960, uint32_t(6)); }); bool big3_72563 = (less(({ const Value t158969[] = {Value((30.0 + j_72557))}; call(r_72553, undefined, t158969, uint32_t(1)); }), Value(0.42), 0) && (j_72557 < 7.0));
(void)({ const double t158970 = 0.9; set(c2_72555, NM(177), Value(t158970), SITE(106828)); t158970; });
(void)({ const Value t158971[] = {K_72550, ({ const Value t158972 = P15_72562; ({ const Value t158973[] = {Value(0.0)}; invoke(t158972, NM(108), SITE(106829), t158973, uint32_t(1)); }); }), ({ const Value t158974 = P15_72562; ({ const Value t158975[] = {Value(0.0)}; invoke(t158974, NM(256), SITE(106830), t158975, uint32_t(1)); }); }), Value(((big3_72563 ? 11.0 : 6.0) * m3_72561)), Value((0.5 * m3_72561))}; call(G.mirrorOf_2481, undefined, t158971, uint32_t(5)); });
if (big3_72563) {
{
(void)({ const Value t158976 = P15_72562; ({ const Value t158977[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t158978 = T5_72552; ({ const Value t158979[] = {({ Value t158981 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t158981, double(i32((num(({ const Value t158980[] = {Value((40.0 + j_72557))}; call(r_72553, undefined, t158980, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t158978, NM(255), SITE(106831), t158979, uint32_t(1)); }); })}; invoke(t158976, NM(501), SITE(106832), t158977, uint32_t(2)); }); });
(void)({ const Value t158982 = P15_72562; ({ const Value t158983[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t158984 = T5_72552; ({ const Value t158985[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t158984, NM(255), SITE(106833), t158985, uint32_t(1)); }); })}; invoke(t158982, NM(107), SITE(106834), t158983, uint32_t(5)); }); });
(void)({ const Value t158986 = P15_72562; ({ const Value t158987[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t158988 = T5_72552; ({ const Value t158989[] = {({ Value t158991 = G.TIN2_2471; element(t158991, double(i32((num(({ const Value t158990[] = {Value((50.0 + j_72557))}; call(r_72553, undefined, t158990, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t158988, NM(255), SITE(106835), t158989, uint32_t(1)); }); })}; invoke(t158986, NM(260), SITE(106836), t158987, uint32_t(2)); }); });
(void)({ const Value t158992 = P15_72562; ({ const Value t158993[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t158994[] = {K_72550, Value(0.1), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t158994, uint32_t(3)); })}; invoke(t158992, NM(107), SITE(106837), t158993, uint32_t(5)); }); });
(void)({ const Value t158995 = P15_72562; ({ const Value t158996[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t158997 = T5_72552; ({ const Value t158998[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t158997, NM(255), SITE(106838), t158998, uint32_t(1)); }); }), Value(1.0)}; invoke(t158995, NM(261), SITE(106839), t158996, uint32_t(3)); }); });
{ double e_72564 = 0.0;
for (; (e_72564 < 3.0); (e_72564 = (e_72564 + 1.0))) {
(void)({ const Value t159000 = P15_72562; ({ const Value t159001[] = {Value((3.6 + ((e_72564 - 1.0) * 0.5))), Value((6.4 - (e_72564 * 0.7))), Value(0.42), ({ const Value t159002 = T5_72552; ({ const Value t159003[] = {({ Value t159005 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t159005, Jmod(({ double t159004 = j_72557; (t159004 + e_72564); }), 3.0)); })}; invoke(t159002, NM(255), SITE(106840), t159003, uint32_t(1)); }); })}; invoke(t159000, NM(246), SITE(106841), t159001, uint32_t(4)); }); });
} }
if (less(get(T5_72552, NM(250), SITE(106842)), Value(1.4), 1)) {
{
(void)({ const Value t159006 = P15_72562; ({ const Value t159007[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t159008 = K_72550; ({ const Value t159009[] = {G.WHITE13_2419, Value(0.7)}; invoke(t159008, NM(248), SITE(106843), t159009, uint32_t(2)); }); })}; invoke(t159006, NM(501), SITE(106844), t159007, uint32_t(3)); }); });
(void)({ const Value t159012 = ({ const Value t159010 = T5_72552; ({ const Value t159011[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t159010, NM(255), SITE(106845), t159011, uint32_t(1)); }); }); set(c2_72555, NM(25), t159012, SITE(106846)); t159012; });
(void)({ const Value t159013 = P15_72562; ({ const Value t159014[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_72555, NM(25), SITE(106847))}; invoke(t159013, NM(246), SITE(106848), t159014, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t159015[] = {K_72550, P15_72562, Value(0.0), Value(6.4), ({ const Value t159016 = T5_72552; ({ const Value t159017[] = {({ Value t159019 = G.TEAK_2472; element(t159019, double(i32((num(({ const Value t159018[] = {Value((40.0 + j_72557))}; call(r_72553, undefined, t159018, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t159016, NM(255), SITE(106849), t159017, uint32_t(1)); }); })}; call(G.boat_2480, undefined, t159015, uint32_t(5)); });
}
if ((m3_72561 > 1.8)) {
{
{ double e_72567 = 0.0;
for (; (e_72567 < 6.0); (e_72567 = (e_72567 + 1.0))) {
(void)({ const Value t159021 = P15_72562; ({ const Value t159022[] = {Value(((big3_72563 ? 1.3 : (-1.6)) + (e_72567 * 0.42))), Value(((big3_72563 ? 1.35 : 0.62) + (double(i32(e_72567) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t159023 = T5_72552; ({ const Value t159024[] = {({ Value t159026 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t159026, Jmod(({ double t159025 = j_72557; (t159025 + double(i32(e_72567) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t159023, NM(255), SITE(106850), t159024, uint32_t(1)); }); }), Value(false)}; invoke(t159021, NM(246), SITE(106851), t159022, uint32_t(5)); }); });
} }
Value px3_72565 = ({ const Value t159027 = P15_72562; ({ const Value t159028[] = {Value((big3_72563 ? 2.2 : 1.7))}; invoke(t159027, NM(108), SITE(106852), t159028, uint32_t(1)); }); }); Value Q5_72566 = ({ const Value t159029[] = {K_72550, px3_72565, ({ const Value t159030 = P15_72562; ({ const Value t159031[] = {Value((big3_72563 ? 1.2 : 0.5))}; invoke(t159030, NM(256), SITE(106853), t159031, uint32_t(1)); }); }), Value(m3_72561), get(T5_72552, NM(48), SITE(106854)), get(P15_72562, NM(139), SITE(106855))}; call(G.pen5_2429, undefined, t159029, uint32_t(6)); });
(void)({ const Value t159032 = Q5_72566; ({ const Value t159033[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t159034 = T5_72552; ({ const Value t159035[] = {({ Value t159036 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t159036, Jmod(j_72557, 3.0)); })}; invoke(t159034, NM(255), SITE(106856), t159035, uint32_t(1)); }); })}; invoke(t159032, NM(260), SITE(106857), t159033, uint32_t(2)); }); });
(void)({ const Value t159037 = Q5_72566; ({ const Value t159038[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t159039 = T5_72552; ({ const Value t159040[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t159039, NM(255), SITE(106858), t159040, uint32_t(1)); }); })}; invoke(t159037, NM(246), SITE(106859), t159038, uint32_t(4)); }); });
(void)({ const Value t159041[] = {K_72550, px3_72565, ({ const Value t159042 = P15_72562; ({ const Value t159043[] = {Value((big3_72563 ? 1.2 : 0.5))}; invoke(t159042, NM(256), SITE(106860), t159043, uint32_t(1)); }); }), Value(m3_72561), Value(1.1), Value(0.3), Value(z_72560)}; call(G.cone4_2474, undefined, t159041, uint32_t(7)); });
if (!big3_72563) {
(void)({ const Value t159044 = P15_72562; ({ const Value t159045[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t159046 = (num(get(K_72550, NM(148), SITE(106861))) * 2.0); (t159046 + j_72557); })))))})})}), get(T5_72552, NM(48), SITE(106862)), Value(1.0)}; invoke(t159044, NM(261), SITE(106863), t159045, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_72550, NM(186), SITE(106864)), NM(218), SITE(106865)), Value(0.01), 1)) {
(void)({ const Value t159047[] = {K_72550, P15_72562, listed({listed({Value((big3_72563 ? 1.2 : (-2.4))), Value((big3_72563 ? 2.6 : 1.0))})}), (truthy(Jmod(j_72557, 3.0)) ? G.KEROSENE_2470 : get(G.NEON3_2424, NM(71), SITE(106866))), Value(1.0), Value(2.4)}; call(G.lampRow_2484, undefined, t159047, uint32_t(6)); });
}
}
} }
(void)({ y_72554; undefined; });
return undefined;
}
// buffalo 77353
Value w11838(const Call& c) { Globals& G = *now_; (void)c;     Value K_73024 = c[0]; Value q2_73025 = c[1]; Value T5_73026 = c[2]; 
const Value t160445 = T5_73026; needObject(t160445); Value r_73027 = get(t160445, NM(152), SITE(107807)); double n3_73028 = (1.0 + double(i32((num(({ const Value t160446[] = {Value(1.0)}; call(r_73027, undefined, t160446, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_73029 = 0.0;
for (; (j_73029 < 3.0); (j_73029 = (j_73029 + 1.0))) {
if (less(({ const Value t160448[] = {Value((12.0 + j_73029))}; call(r_73027, undefined, t160448, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t160449 = K_73024; ({ const Value t160450[] = {TX(8134), ({ double t160453 = ({ double t160451 = (num(get(q2_73025, NM(77), SITE(107808))) - 6.0); (t160451 + (j_73029 * 4.0)); }); add(Value(t160453), ({ const Value t160452[] = {Value((15.0 + j_73029))}; call(r_73027, undefined, t160452, uint32_t(1)); })); }), add(get(q2_73025, NM(133), SITE(107809)), Value(1.0)), made(SHAPE(1674), {Value((truthy(double(i32(j_73029) & i32(1.0))) ? 1.0 : (-1.0))), TX(8135)})}; invoke(t160449, NM(973), SITE(107810), t160450, uint32_t(4)); }); });
}
} }
{ double j_73030 = 0.0;
for (; (j_73030 < n3_73028); (j_73030 = (j_73030 + 1.0))) {
{
Value X_73031 = ({ Value t160457 = ({ Value t160455 = get(q2_73025, NM(77), SITE(107811)); add(t160455, Value(((j_73030 - (n3_73028 / 2.0)) * 4.4))); }); add(t160457, Value((2.0 * num(({ const Value t160456[] = {Value((3.0 + j_73030))}; call(r_73027, undefined, t160456, uint32_t(1)); }))))); }); double dir_73032 = (less(({ const Value t160458[] = {Value((6.0 + j_73030))}; call(r_73027, undefined, t160458, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t160459 = K_73024; ({ const Value t160460[] = {TX(1161), X_73031, get(q2_73025, NM(133), SITE(107812)), made(SHAPE(1825), {Value(dir_73032), ({ const Value t160461[] = {Value(std::sin(({ double t160464 = ({ double t160462 = (num(get(K_73024, NM(148), SITE(107813))) * 0.13); (t160462 + (j_73030 * 2.0)); }); (t160464 + (num(({ const Value t160463[] = {Value(2.0)}; call(r_73027, undefined, t160463, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_227, undefined, t160461, uint32_t(3)); }), ((Jmod(j_73030, 3.0) == 2.0) ? TX(8136) : TX(7535)), Value(({ double t160465 = (num(get(K_73024, NM(148), SITE(107814))) * 1.4); (t160465 + j_73030); })), TX(8137)})}; invoke(t160459, NM(973), SITE(107815), t160460, uint32_t(4)); }); });
if ((!truthy(j_73030) && less(({ const Value t160466[] = {Value(9.0)}; call(r_73027, undefined, t160466, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t160468 = listOf(({ const Value t160467[] = {K_73024, X_73031, get(q2_73025, NM(133), SITE(107816))}; call(G.foot4_2475, undefined, t160467, uint32_t(3)); })); Value x_73033 = element(t160468, 0.0); Value y_73034 = element(t160468, 1.0); Value m3_73035 = element(t160468, 2.0); Value P15_73036 = ({ const Value t160469[] = {K_73024, x_73033, y_73034, m3_73035, get(T5_73026, NM(254), SITE(107817)), Value(dir_73032)}; call(G.pen5_2429, undefined, t160469, uint32_t(6)); });
if (less(m3_73035, Value(3.0), 1)) {
{
(void)({ const Value t160470 = P15_73036; ({ const Value t160471[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t160472 = T5_73026; ({ const Value t160473[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t160472, NM(176), SITE(107818), t160473, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_73035))))}; invoke(t160470, NM(261), SITE(107819), t160471, uint32_t(3)); }); });
(void)({ const Value t160474 = P15_73036; ({ const Value t160475[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t160476 = T5_73026; ({ const Value t160477[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t160476, NM(176), SITE(107820), t160477, uint32_t(1)); }); })}; invoke(t160474, NM(260), SITE(107821), t160475, uint32_t(2)); }); });
(void)({ const Value t160478 = P15_73036; ({ const Value t160479[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t160480 = T5_73026; ({ const Value t160481[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t160480, NM(176), SITE(107822), t160481, uint32_t(1)); }); })}; invoke(t160478, NM(246), SITE(107823), t160479, uint32_t(4)); }); });
(void)({ const Value t160482[] = {K_73024, ({ const Value t160483 = P15_73036; ({ const Value t160484[] = {Value((-0.1))}; invoke(t160483, NM(108), SITE(107824), t160484, uint32_t(1)); }); }), y_73034, m3_73035, Value(2.2), Value(0.24), get(q2_73025, NM(133), SITE(107825))}; call(G.cone4_2474, undefined, t160482, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// function 78739
Value w11903(const Call& c) { (void)c;   const Value K_73465 = c.fn->held_()[0];  Value q2_73468 = c[0]; 
return Value(((equal(get(q2_73468, NM(56), SITE(108564)), TX(56)) && ({ double t161546 = (num(get(q2_73468, NM(77), SITE(108565))) - 700.0); less(Value(t161546), get(K_73465, NM(77), SITE(108566)), 0); })) && ({ Value t161547 = add(get(q2_73468, NM(75), SITE(108567)), Value(700.0)); less(t161547, get(K_73465, NM(77), SITE(108568)), 1); })));
}
// longtails 78859
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value K_73545 = c[0]; Value i_73546 = c[1]; Value T5_73547 = c[2]; 
const Value t161833 = T5_73547; needObject(t161833); Value r_73548 = get(t161833, NM(152), SITE(108744)); const Value t161834 = K_73545; needObject(t161834); Value c2_73549 = get(t161834, NM(154), SITE(108745)); double n3_73550 = (3.0 + double(i32((num(({ const Value t161835[] = {Value(1.0)}; call(r_73548, undefined, t161835, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_73551 = 0.0;
for (; (j_73551 < n3_73550); (j_73551 = (j_73551 + 1.0))) {
{
Value z_73552 = ({ Value t161837 = get(i_73546, NM(133), SITE(108746)); add(t161837, Value((Jmod(j_73551, 2.0) * 9.0))); }); double m3_73553 = ({ Value t161838 = get(K_73545, NM(196), SITE(108747)); (num(t161838) / num(add(z_73552, get(K_73545, NM(300), SITE(108748))))); }); Value P15_73554 = ({ const Value t161839[] = {K_73545, ({ const Value t161840 = K_73545; ({ const Value t161841[] = {({ Value t161842 = get(i_73546, NM(77), SITE(108749)); add(t161842, Value(((j_73551 - (n3_73550 / 2.0)) * 12.5))); }), z_73552}; invoke(t161840, NM(311), SITE(108750), t161841, uint32_t(2)); }); }), ({ Value t161846 = ({ const Value t161843 = K_73545; ({ const Value t161844[] = {Value(0.0), z_73552}; invoke(t161843, NM(312), SITE(108751), t161844, uint32_t(2)); }); }); add(t161846, Value((0.5 * std::sin(({ double t161845 = (num(get(K_73545, NM(148), SITE(108752))) * 0.9); (t161845 + (j_73551 * 2.0)); }))))); }), Value(m3_73553), get(T5_73547, NM(48), SITE(108753)), Value((less(({ const Value t161847[] = {Value(9.0)}; call(r_73548, undefined, t161847, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t161839, uint32_t(6)); }); Value q2_73555 = ({ const Value t161848 = T5_73547; ({ const Value t161849[] = {({ Value t161851 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t161851, double(i32((num(({ const Value t161850[] = {Value((10.0 + j_73551))}; call(r_73548, undefined, t161850, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t161848, NM(255), SITE(108754), t161849, uint32_t(1)); }); });
(void)({ const double t161852 = 0.9; set(c2_73549, NM(177), Value(t161852), SITE(108755)); t161852; });
(void)({ const Value t161853[] = {K_73545, ({ const Value t161854 = P15_73554; ({ const Value t161855[] = {Value(0.0)}; invoke(t161854, NM(108), SITE(108756), t161855, uint32_t(1)); }); }), ({ const Value t161856 = P15_73554; ({ const Value t161857[] = {Value(0.0)}; invoke(t161856, NM(256), SITE(108757), t161857, uint32_t(1)); }); }), Value((9.0 * m3_73553)), Value((0.7 * m3_73553))}; call(G.mirrorOf_2481, undefined, t161853, uint32_t(5)); });
(void)({ const Value t161858 = P15_73554; ({ const Value t161859[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_73555}; invoke(t161858, NM(501), SITE(108758), t161859, uint32_t(2)); }); });
(void)({ const Value t161860 = P15_73554; ({ const Value t161861[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t161862 = T5_73547; ({ const Value t161863[] = {({ Value t161864 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t161864, Jmod(j_73551, 3.0)); })}; invoke(t161862, NM(255), SITE(108759), t161863, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_73553)))}; invoke(t161860, NM(261), SITE(108760), t161861, uint32_t(3)); }); });
(void)({ const Value t161865 = P15_73554; ({ const Value t161866[] = {({ const Value t161867 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t161868[] = {Value(function(w11912, "", 1, {}, 2))}; invoke(t161867, NM(16), SITE(108761), t161868, uint32_t(1)); }); }), ({ const Value t161869 = T5_73547; ({ const Value t161870[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t161869, NM(255), SITE(108762), t161870, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_73553)))}; invoke(t161865, NM(261), SITE(108763), t161866, uint32_t(3)); }); });
(void)({ const Value t161871 = P15_73554; ({ const Value t161872[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t161873 = T5_73547; ({ const Value t161874[] = {({ Value t161876 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t161876, double(i32((num(({ const Value t161875[] = {Value((20.0 + j_73551))}; call(r_73548, undefined, t161875, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161873, NM(255), SITE(108764), t161874, uint32_t(1)); }); })}; invoke(t161871, NM(501), SITE(108765), t161872, uint32_t(2)); }); });
(void)({ const Value t161877 = P15_73554; ({ const Value t161878[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T5_73547, NM(48), SITE(108766)), Value(1.1)}; invoke(t161877, NM(261), SITE(108767), t161878, uint32_t(3)); }); });
(void)({ const Value t161879 = P15_73554; ({ const Value t161880[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t161881 = T5_73547; ({ const Value t161882[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t161881, NM(255), SITE(108768), t161882, uint32_t(1)); }); })}; invoke(t161879, NM(107), SITE(108769), t161880, uint32_t(5)); }); });
{ double e_73557 = 0.0;
for (; (e_73557 < 3.0); (e_73557 = (e_73557 + 1.0))) {
(void)({ const Value t161884 = P15_73554; ({ const Value t161885[] = {listed({listed({Value((5.8 - (e_73557 * 0.16))), Value((2.9 - (e_73557 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_73557 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t161887 = ({ double t161886 = (num(get(K_73545, NM(148), SITE(108770))) * 2.2); (t161886 + e_73557); }); (t161887 + j_73551); }))))), Value((1.7 - (e_73557 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_73557 * 0.2)))}), listed({Value((6.1 - (e_73557 * 0.16))), Value((2.9 - (e_73557 * 0.34)))})}), ({ const Value t161888 = T5_73547; ({ const Value t161889[] = {({ Value t161890 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t161890, e_73557); })}; invoke(t161888, NM(255), SITE(108771), t161889, uint32_t(1)); }); }), Value(false)}; invoke(t161884, NM(501), SITE(108772), t161885, uint32_t(3)); }); });
} }
if ((less(get(get(K_73545, NM(186), SITE(108773)), NM(218), SITE(108774)), Value(0.01), 1) && (Jmod(j_73551, 2.0) == 0.0))) {
(void)({ const Value t161891[] = {K_73545, P15_73554, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM15_2501, Value(0.8), Value(1.8)}; call(G.lampRow_2484, undefined, t161891, uint32_t(6)); });
}
}
} }
return undefined;
}
// roof5 78941
Value f11919(double a2_73609, double w_73610, double y_73611, double h4_73612, Value P15_73599, Value green4_73602, Value T5_73598) { 
(void)({ const Value t162089 = P15_73599; ({ const Value t162090[] = {listed({listed({Value((a2_73609 - w_73610)), Value((y_73611 + 0.5))}), listed({Value((a2_73609 - (w_73610 * 0.9))), Value(y_73611), Value((a2_73609 - (w_73610 * 0.74))), Value((y_73611 + h4_73612))}), listed({Value((a2_73609 + (w_73610 * 0.74))), Value((y_73611 + h4_73612))}), listed({Value((a2_73609 + (w_73610 * 0.9))), Value(y_73611), Value((a2_73609 + w_73610)), Value((y_73611 + 0.5))}), listed({Value((a2_73609 + (w_73610 * 0.88))), Value((y_73611 - 0.3))}), listed({Value((a2_73609 - (w_73610 * 0.88))), Value((y_73611 - 0.3))})}), green4_73602}; invoke(t162089, NM(501), SITE(108890), t162090, uint32_t(2)); }); });
for (Walk t162091(listed({Value((-1.0)), Value(1.0)})); t162091.next();) { Value d_73613 = t162091.now();
(void)({ const Value t162092 = P15_73599; ({ const Value t162093[] = {listed({listed({Value((a2_73609 + ((num(d_73613) * w_73610) * 0.7))), Value((y_73611 + h4_73612))}), listed({Value((a2_73609 + ((num(d_73613) * w_73610) * 0.5))), Value(((y_73611 + h4_73612) + 1.2)), Value((a2_73609 + ((num(d_73613) * w_73610) * 0.3))), Value(((y_73611 + h4_73612) + 0.5))}), listed({Value((a2_73609 + ((num(d_73613) * w_73610) * 0.16))), Value((y_73611 + h4_73612)), Value((a2_73609 + ((num(d_73613) * w_73610) * 0.1))), Value(((y_73611 + h4_73612) + 0.7))})}), null, ({ const Value t162094 = T5_73598; ({ const Value t162095[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t162094, NM(255), SITE(108891), t162095, uint32_t(1)); }); })}; invoke(t162092, NM(501), SITE(108892), t162093, uint32_t(3)); }); });
}
(void)({ const Value t162096 = P15_73599; ({ const Value t162097[] = {Value(a2_73609), Value(((y_73611 + h4_73612) + 0.7)), Value(0.32), ({ const Value t162098 = T5_73598; ({ const Value t162099[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t162098, NM(255), SITE(108893), t162099, uint32_t(1)); }); })}; invoke(t162096, NM(246), SITE(108894), t162097, uint32_t(4)); }); });
return undefined;
}
// kampung 79328
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value K_73908 = c[0]; Value i_73909 = c[1]; Value T5_73910 = c[2]; 
const Value t162967 = T5_73910; needObject(t162967); Value r_73911 = get(t162967, NM(152), SITE(109396)); Value P15_73912 = ({ const Value t162968[] = {K_73908, T5_73910, Value((less(({ const Value t162969[] = {Value(1.0)}; call(r_73911, undefined, t162969, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2504, undefined, t162968, uint32_t(4)); }); double n3_73913 = (2.0 + double(i32((num(({ const Value t162970[] = {Value(2.0)}; call(r_73911, undefined, t162970, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_73914 = box(Value(((-n3_73913) * 8.6)));
(void)({ const Value t162971[] = {K_73908, P15_73912, Value((num(a2_73914->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t162972 = T5_73910; ({ const Value t162973[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t162972, NM(255), SITE(109397), t162973, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t162971, uint32_t(6)); });
{ double j_73915 = 0.0;
for (; (j_73915 < n3_73913); (j_73915 = (j_73915 + 1.0))) {
{
double w_73916 = (9.0 + (2.6 * num(({ const Value t162975[] = {Value((10.0 + j_73915))}; call(r_73911, undefined, t162975, uint32_t(1)); })))); double up6_73917 = 1.4; Value wall5_73918 = ({ const Value t162976 = T5_73910; ({ const Value t162977[] = {({ Value t162979 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t162979, double(i32((num(({ const Value t162978[] = {Value((20.0 + j_73915))}; call(r_73911, undefined, t162978, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t162976, NM(255), SITE(109398), t162977, uint32_t(1)); }); }); Value trim_73919 = ({ const Value t162980 = T5_73910; ({ const Value t162981[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t162980, NM(255), SITE(109399), t162981, uint32_t(1)); }); }); Value roof5_73920 = ({ const Value t162982 = T5_73910; ({ const Value t162983[] = {({ Value t162985 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t162985, double(i32((num(({ const Value t162984[] = {Value((30.0 + j_73915))}; call(r_73911, undefined, t162984, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t162982, NM(255), SITE(109400), t162983, uint32_t(1)); }); });
(void)({ const Value t162986 = P15_73912; ({ const Value t162987[] = {({ const Value t162988 = global(NM(169), SITE(109401)); ({ const Value t162989[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11957, "", 2, {Value(reinterpret_cast<uint64_t>(a2_73914), 0), Value(w_73916), Value(up6_73917)}, 2))}; invoke(t162988, NM(125), SITE(109402), t162989, uint32_t(2)); }); }), ({ const Value t162990 = T5_73910; ({ const Value t162991[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t162990, NM(255), SITE(109403), t162991, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T5_73910, NM(250), SITE(109404))))))}; invoke(t162986, NM(261), SITE(109405), t162987, uint32_t(3)); }); });
(void)({ const Value t162992 = P15_73912; ({ const Value t162993[] = {a2_73914->v, Value(up6_73917), Value(w_73916), Value(2.8), wall5_73918}; invoke(t162992, NM(107), SITE(109406), t162993, uint32_t(5)); }); });
{ double e_73923 = 0.0;
for (; (e_73923 < 4.0); (e_73923 = (e_73923 + 1.0))) {
{
double x_73924 = num(({ Value t162995 = add(a2_73914->v, Value(0.7)); add(t162995, Value(((e_73923 * (w_73916 - 1.2)) / 4.0))); }));
(void)({ const Value t162996 = P15_73912; ({ const Value t162997[] = {Value(x_73924), Value((up6_73917 + 0.25)), Value(1.1), Value(2.1), ({ const Value t162998[] = {K_73908, ({ const Value t162999[] = {Value(({ double t163000 = (40.0 + (j_73915 * 4.0)); (t163000 + e_73923); }))}; call(r_73911, undefined, t162999, uint32_t(1)); })}; call(G.pane3_2428, undefined, t162998, uint32_t(2)); })}; invoke(t162996, NM(107), SITE(109407), t162997, uint32_t(5)); }); });
(void)({ const Value t163001 = P15_73912; ({ const Value t163002[] = {listed({listed({listed({Value((x_73924 + 0.55)), Value((up6_73917 + 0.25))}), listed({Value((x_73924 + 0.55)), Value((up6_73917 + 2.35))})}), listed({listed({Value(x_73924), Value((up6_73917 + 0.9))}), listed({Value((x_73924 + 1.1)), Value((up6_73917 + 0.9))})})}), trim_73919, Value(0.8)}; invoke(t163001, NM(261), SITE(109408), t163002, uint32_t(3)); }); });
}
} }
(void)({ const Value t163003 = P15_73912; ({ const Value t163004[] = {listed({listed({Value((num(a2_73914->v) - 1.0)), Value((up6_73917 + 2.6))}), listed({add(a2_73914->v, Value(1.6)), Value((up6_73917 + 5.4))}), listed({Value((num(add(a2_73914->v, Value(w_73916))) - 1.6)), Value((up6_73917 + 5.4))}), listed({add(add(a2_73914->v, Value(w_73916)), Value(1.0)), Value((up6_73917 + 2.6))})}), roof5_73920}; invoke(t163003, NM(260), SITE(109409), t163004, uint32_t(2)); }); });
(void)({ const Value t163005 = P15_73912; ({ const Value t163006[] = {listed({listed({add(a2_73914->v, Value((w_73916 * 0.3))), Value((up6_73917 + 2.6))}), listed({add(a2_73914->v, Value((w_73916 * 0.5))), Value((up6_73917 + 4.8))}), listed({add(a2_73914->v, Value((w_73916 * 0.7))), Value((up6_73917 + 2.6))})}), wall5_73918}; invoke(t163005, NM(260), SITE(109410), t163006, uint32_t(2)); }); });
(void)({ const Value t163007 = P15_73912; ({ const Value t163008[] = {listed({listed({listed({add(a2_73914->v, Value((w_73916 * 0.27))), Value((up6_73917 + 2.5))}), listed({add(a2_73914->v, Value((w_73916 * 0.5))), Value((up6_73917 + 5.0))}), listed({add(a2_73914->v, Value((w_73916 * 0.73))), Value((up6_73917 + 2.5))})})}), trim_73919, Value(Jmax(1.0, (0.16 * num(get(T5_73910, NM(250), SITE(109411))))))}; invoke(t163007, NM(261), SITE(109412), t163008, uint32_t(3)); }); });
(void)({ const Value t163009 = P15_73912; ({ const Value t163010[] = {listed({listed({Value((num(a2_73914->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_73914->v) - 2.2)), Value(0.9), Value((num(a2_73914->v) - 0.4)), Value((up6_73917 + 0.5))}), listed({a2_73914->v, Value((up6_73917 + 0.5))}), listed({a2_73914->v, Value(0.0)})}), ({ const Value t163011 = T5_73910; ({ const Value t163012[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t163011, NM(255), SITE(109413), t163012, uint32_t(1)); }); })}; invoke(t163009, NM(501), SITE(109414), t163010, uint32_t(2)); }); });
(void)({ const Value t163013 = P15_73912; ({ const Value t163014[] = {listed({listed({listed({Value((num(a2_73914->v) - 2.0)), Value(0.4)}), listed({a2_73914->v, Value(0.4)})}), listed({listed({Value((num(a2_73914->v) - 1.4)), Value(0.8)}), listed({a2_73914->v, Value(0.8)})})}), ({ const Value t163015 = T5_73910; ({ const Value t163016[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t163015, NM(255), SITE(109415), t163016, uint32_t(1)); }); }), Value(1.0)}; invoke(t163013, NM(261), SITE(109416), t163014, uint32_t(3)); }); });
if (less(({ const Value t163017[] = {Value((50.0 + j_73915))}; call(r_73911, undefined, t163017, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t163018[] = {K_73908, ({ Value t163020 = get(i_73909, NM(77), SITE(109417)); add(t163020, Value(({ Value t163019 = get(P15_73912, NM(139), SITE(109418)); (num(t163019) * num(add(a2_73914->v, Value((w_73916 * 0.5))))); }))); }), Value((num(get(i_73909, NM(133), SITE(109419))) - 1.6)), Value(double(i32(num(({ double t163021 = j_73915; add(Value(t163021), get(i_73909, NM(131), SITE(109420))); }))) & i32(7.0)))}; call(G.scoot_2491, undefined, t163018, uint32_t(4)); });
}
(void)({ const Value t163022[] = {K_73908, P15_73912, add(add(a2_73914->v, Value(w_73916)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t163023[] = {Value((60.0 + j_73915))}; call(r_73911, undefined, t163023, uint32_t(1)); }))))), Value((2.0 + j_73915)), ({ const Value t163024 = T5_73910; ({ const Value t163025[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t163024, NM(255), SITE(109421), t163025, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t163022, uint32_t(6)); });
(void)(a2_73914->v = ({ Value t163027 = a2_73914->v; add(t163027, Value(((w_73916 + 5.0) + (2.0 * num(({ const Value t163026[] = {Value((70.0 + j_73915))}; call(r_73911, undefined, t163026, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_73908, NM(186), SITE(109422)), NM(218), SITE(109423)), Value(0.01), 1)) {
(void)({ const Value t163028[] = {K_73908, P15_73912, listed({listed({Value((((-n3_73913) * 8.6) - 0.4)), Value(3.4)})}), G.WARM15_2501, Value(1.0), Value(2.4)}; call(G.lampRow_2484, undefined, t163028, uint32_t(6)); });
}
return undefined;
}
// sulphur 79509
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_74038 = c[0]; Value q2_74039 = c[1]; Value T5_74040 = c[2]; 
double n3_74041 = (2.0 + double(i32((num(({ const Value t163372 = T5_74040; ({ const Value t163373[] = {Value(1.0)}; invoke(t163372, NM(152), SITE(109634), t163373, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_74042 = (less(({ const Value t163374 = T5_74040; ({ const Value t163375[] = {Value(2.0)}; invoke(t163374, NM(152), SITE(109635), t163375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74043 = (Jmod((Jmod(({ double t163378 = (num(get(K_74038, NM(148), SITE(109636))) * 0.9); (t163378 + (num(({ const Value t163376 = T5_74040; ({ const Value t163377[] = {Value(3.0)}; invoke(t163376, NM(152), SITE(109637), t163377, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_74044 = 0.0;
for (; (j_74044 < n3_74041); (j_74044 = (j_74044 + 1.0))) {
{
Value X_74045 = ({ Value t163380 = get(q2_74039, NM(77), SITE(109638)); add(t163380, Value((dir_74042 * (u_74043 - (j_74044 * 3.6))))); }); Value a2_74046 = get(get(K_74038, NM(154), SITE(109639)), NM(45), SITE(109640));
(void)({ Value t163383 = get(K_74038, NM(154), SITE(109641)); ({ const double t163382 = (num(a2_74046) * num(({ const Value t163381[] = {Value(std::fabs(u_74043)), Value(32.0), Value(27.0)}; call(G.ease_227, undefined, t163381, uint32_t(3)); }))); set(t163383, NM(45), Value(t163382), SITE(109642)); t163382; }); });
(void)({ const Value t163384 = K_74038; ({ const Value t163385[] = {X_74045, get(q2_74039, NM(133), SITE(109643)), ({ Obj* t163386 = object(3); copyInto(t163386, ({ const Value t163387 = K_74038; ({ const Value t163388[] = {({ Value t163389 = get(q2_74039, NM(135), SITE(109644)); add(t163389, Value(j_74044)); })}; invoke(t163387, NM(368), SITE(109645), t163388, uint32_t(1)); }); })); t163386->put(NM(136), Value(((u_74043 * 4.0) + j_74044))); t163386->put(NM(139), Value(dir_74042)); Value{t163386}; })}; invoke(t163384, NM(151), SITE(109646), t163385, uint32_t(3)); }); });
const Value t163391 = listOf(({ const Value t163390[] = {K_74038, X_74045, get(q2_74039, NM(133), SITE(109647))}; call(G.foot4_2475, undefined, t163390, uint32_t(3)); })); Value x_74047 = element(t163391, 0.0); Value y_74048 = element(t163391, 1.0); Value m3_74049 = element(t163391, 2.0); Value P15_74050 = ({ const Value t163392[] = {K_74038, x_74047, y_74048, m3_74049, get(T5_74040, NM(254), SITE(109648)), Value(dir_74042)}; call(G.pen5_2429, undefined, t163392, uint32_t(6)); }); double b_74051 = (0.05 * std::sin(((u_74043 * 8.0) + j_74044)));
if (less(m3_74049, Value(3.0), 1)) {
{
(void)({ const Value t163393 = P15_74050; ({ const Value t163394[] = {listed({listed({Value((-1.0)), Value((1.3 + b_74051))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_74051))})}), null, ({ const Value t163395 = T5_74040; ({ const Value t163396[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t163395, NM(176), SITE(109649), t163396, uint32_t(1)); }); })}; invoke(t163393, NM(501), SITE(109650), t163394, uint32_t(3)); }); });
for (Walk t163397(listed({Value((-1.0)), Value(1.0)})); t163397.next();) { Value d_74052 = t163397.now();
{
(void)({ const Value t163398 = P15_74050; ({ const Value t163399[] = {listed({listed({listed({d_74052, Value((1.3 + b_74051))}), listed({Value((num(d_74052) - 0.24)), Value((0.6 + b_74051))})}), listed({listed({d_74052, Value((1.3 + b_74051))}), listed({add(d_74052, Value(0.24)), Value((0.6 + b_74051))})})}), get(T5_74040, NM(254), SITE(109651)), Value(0.7)}; invoke(t163398, NM(261), SITE(109652), t163399, uint32_t(3)); }); });
(void)({ const Value t163400 = P15_74050; ({ const Value t163401[] = {listed({listed({Value((num(d_74052) - 0.3)), Value((0.62 + b_74051))}), listed({Value((num(d_74052) - 0.22)), Value((0.24 + b_74051))}), listed({add(d_74052, Value(0.22)), Value((0.24 + b_74051))}), listed({add(d_74052, Value(0.3)), Value((0.62 + b_74051))})}), ({ const Value t163402 = T5_74040; ({ const Value t163403[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t163402, NM(176), SITE(109653), t163403, uint32_t(1)); }); })}; invoke(t163400, NM(260), SITE(109654), t163401, uint32_t(2)); }); });
(void)({ const Value t163404 = P15_74050; ({ const Value t163405[] = {({ const Value t163406[] = {add(get(q2_74039, NM(135), SITE(109655)), d_74052), d_74052, Value((0.74 + b_74051)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2443, undefined, t163406, uint32_t(7)); }), ({ const Value t163407 = T5_74040; ({ const Value t163408[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t163407, NM(176), SITE(109656), t163408, uint32_t(1)); }); })}; invoke(t163404, NM(260), SITE(109657), t163405, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t163409 = a2_74046; set(get(K_74038, NM(154), SITE(109658)), NM(45), t163409, SITE(109659)); t163409; });
}
} }
return undefined;
}
// capefarm 80349
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value K_74379 = c[0]; Value i_74380 = c[1]; Value T5_74381 = c[2]; 
const Value t164139 = T5_74381; needObject(t164139); Value r_74382 = get(t164139, NM(152), SITE(110096)); Value d_74383 = ({ const Value t164140[] = {T5_74381}; call(G.flip_2545, undefined, t164140, uint32_t(1)); }); double k_74384 = double(i32((num(({ const Value t164141[] = {Value(2.0)}; call(r_74382, undefined, t164141, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_74386 = ({ const Value t164142[] = {K_74379, T5_74381, d_74383}; call(G.P02_2542, undefined, t164142, uint32_t(3)); });
for (Walk t164143(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t164143.next();) { Value a2_74390 = t164143.now();
(void)({ Value t164146 = ({ Value t164144 = get(i_74380, NM(77), SITE(110097)); add(t164144, Value((num(d_74383) * num(a2_74390)))); }); Value t164147 = add(get(i_74380, NM(133), SITE(110098)), Value(2.0)); double t164148 = (11.0 + (3.0 * num(({ const Value t164145[] = {add(a2_74390, Value(60.0))}; call(r_74382, undefined, t164145, uint32_t(1)); })))); double t164149 = double(i32(num(add(get(i_74380, NM(131), SITE(110099)), a2_74390))) & i32(63.0)); f2711(K_74379, TX(8064), t164146, t164147, Value(t164148), Value(t164149), get(T5_74381, NM(255), SITE(110100)), undefined, undefined); });
}
(void)({ Value t164151 = get(T5_74381, NM(255), SITE(110101)); f2957(K_74379, P15_74386, t164151, r_74382, (19.0 + (4.0 * num(({ const Value t164150[] = {Value(3.0)}; call(r_74382, undefined, t164150, uint32_t(1)); })))), k_74384); });
Value Q5_74387 = ({ const Value t164152[] = {K_74379, f12021(24.0, K_74379, i_74380, d_74383), add(get(T5_74381, NM(8), SITE(110102)), Value(1.0)), get(T5_74381, NM(250), SITE(110103)), get(T5_74381, NM(48), SITE(110104)), d_74383}; call(G.pen5_2429, undefined, t164152, uint32_t(6)); });
(void)({ Value t164153 = get(T5_74381, NM(255), SITE(110105)); f2957(K_74379, Q5_74387, t164153, Value(function(w12022, "", 1, {r_74382}, 2)), 11.0, Jmod((k_74384 + 1.0), 3.0)); });
Value w_74388 = ({ const Value t164154 = T5_74381; ({ const Value t164155[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t164154, NM(255), SITE(110106), t164155, uint32_t(1)); }); });
(void)({ const Value t164156 = P15_74386; ({ const Value t164157[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_74388}; invoke(t164156, NM(107), SITE(110107), t164157, uint32_t(5)); }); });
(void)({ const Value t164158 = P15_74386; ({ const Value t164159[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_74388}; invoke(t164158, NM(107), SITE(110108), t164159, uint32_t(5)); }); });
(void)({ const Value t164160 = P15_74386; ({ const Value t164161[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_74388}; invoke(t164160, NM(501), SITE(110109), t164161, uint32_t(2)); }); });
(void)({ const Value t164162 = P15_74386; ({ const Value t164163[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t164164 = T5_74381; ({ const Value t164165[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t164164, NM(255), SITE(110110), t164165, uint32_t(1)); }); })}; invoke(t164162, NM(260), SITE(110111), t164163, uint32_t(2)); }); });
(void)({ const Value t164166 = P15_74386; ({ const Value t164167[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_74388, Value(Jmax(1.0, (0.3 * num(get(T5_74381, NM(250), SITE(110112))))))}; invoke(t164166, NM(261), SITE(110113), t164167, uint32_t(3)); }); });
if (less(get(get(K_74379, NM(186), SITE(110114)), NM(218), SITE(110115)), Value(0.01), 1)) {
(void)({ const Value t164168[] = {K_74379, P15_74386, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM16_2538, Value(1.0), Value(2.6)}; call(G.lampRow_2484, undefined, t164168, uint32_t(6)); });
}
return undefined;
}
// X 80350
Value f12021(double a2_74389, Value K_74379, Value i_74380, Value d_74383) { 
return ({ const Value t164169 = K_74379; ({ const Value t164170[] = {({ Value t164171 = get(i_74380, NM(77), SITE(110116)); add(t164171, Value((num(d_74383) * a2_74389))); }), get(i_74380, NM(133), SITE(110117))}; invoke(t164169, NM(311), SITE(110118), t164170, uint32_t(2)); }); });
}
// roll2 81319
Value w12130(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75104 = c[0]; Value k_75105 = c[1]; Value X_75106 = c[2]; Value z_75107 = c[3]; 
return Value(({ double t166362 = ({ double t166360 = (num(({ const Value t166358[] = {sd_75104, k_75105, Value((num(X_75106) / ((num(z_75107) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t166358, uint32_t(3)); })) * 0.6); (t166360 + (num(({ const Value t166359[] = {sd_75104, add(k_75105, Value(40.0)), Value((num(X_75106) / ((num(z_75107) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t166359, uint32_t(3)); })) * 0.28)); }); (t166362 + (num(({ const Value t166361[] = {sd_75104, add(k_75105, Value(80.0)), Value((num(X_75106) / ((num(z_75107) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t166361, uint32_t(3)); })) * 0.12)); }));
}
// stream2 81342
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value X_75145 = c[0]; Value z_75146 = c[1]; Value base10_75147 = c[2]; Value k_75148 = c[3]; Value sd_75149 = c[4]; Value w_75150 = c[5]; Value land2_75151 = c[6]; 
if (less(z_75146, Value(45.0), 0)) {
return base10_75147;
}
double T5_75152 = 0.0;
if (less(z_75146, Value(200.0), 0)) {
{
(void)({ const Value t166404 = land2_75151; ({ const Value t166405[] = {X_75145, Value(1000000000.0), Value(0.0)}; invoke(t166404, NM(357), SITE(111465), t166405, uint32_t(3)); }); });
for (Walk t166406(get(land2_75151, NM(193), SITE(111466))); t166406.next();) { Value i_75158 = t166406.now();
if (truthy(({ const Value t166407 = G.DRY3_2590; ({ const Value t166408[] = {get(i_75158, NM(110), SITE(111467))}; invoke(t166407, NM(57), SITE(111468), t166408, uint32_t(1)); }); }))) {
(void)(T5_75152 = ({ double t166410 = T5_75152; Jmax(t166410, (1.0 - num(({ const Value t166409[] = {Value(std::fabs((num(X_75145) - num(get(i_75158, NM(77), SITE(111469)))))), Value(70.0), Value(170.0)}; call(G.ease_227, undefined, t166409, uint32_t(3)); })))); }));
}
}
}
}
double bend3_75153 = (34.0 * num(({ const Value t166411[] = {sd_75149, Value(615.0), Value((num(X_75145) / 1500.0))}; call(G.noise_229, undefined, t166411, uint32_t(3)); }))); Value n3_75154 = ({ const Value t166412[] = {sd_75149, k_75148, X_75145, z_75146}; call(G.roll2_2585, undefined, t166412, uint32_t(4)); }); double a2_75155 = (84.0 + (bend3_75153 * 0.4)); double b_75156 = (330.0 + (bend3_75153 * 2.4)); Value bank7_75157 = ({ const Value t166413[] = {({ const Value t166414[] = {base10_75147, Value((G.RIVER3_2589 - 3.0)), Value(Jpow(num(({ const Value t166415[] = {z_75146, Value(45.0), Value(a2_75155)}; call(G.ease_227, undefined, t166415, uint32_t(3)); })), 0.55))}; call(G.mix3_225, undefined, t166414, uint32_t(3)); }), ({ const Value t166416[] = {Value((num(base10_75147) - (1.2 * num(({ const Value t166417[] = {z_75146, Value(45.0), Value(60.0)}; call(G.ease_227, undefined, t166417, uint32_t(3)); }))))), Value((G.RIVER3_2589 - 3.0)), ({ const Value t166418[] = {z_75146, Value(86.0), Value(126.0)}; call(G.ease_227, undefined, t166418, uint32_t(3)); })}; call(G.mix3_225, undefined, t166416, uint32_t(3)); }), Value(T5_75152)}; call(G.mix3_225, undefined, t166413, uint32_t(3)); });
if (less(z_75146, Value(b_75156), 0)) {
return bank7_75157;
}
return Value(({ double t166426 = (G.RIVER3_2589 + 1.2); Jmax(t166426, ({ double t166425 = ({ double t166422 = ({ double t166419 = (G.RIVER3_2589 + 2.6); (t166419 + (1.4 * num(n3_75154))); }); (t166422 + ({ Value t166421 = ({ const Value t166420[] = {z_75146, Value(420.0), Value(2600.0)}; call(G.ease_227, undefined, t166420, uint32_t(3)); }); (num(t166421) * (24.0 + (40.0 * num(n3_75154)))); })); }); (t166425 + ({ Value t166424 = ({ const Value t166423[] = {z_75146, Value(3000.0), Value(16000.0)}; call(G.ease_227, undefined, t166423, uint32_t(3)); }); (num(t166424) * (150.0 + (260.0 * num(n3_75154)))); })); })); }));
}
// function 82931
Value w12232(const Call& c) { (void)c;   const double w_75391 = num(c.fn->held_()[0]);  Value __75399 = c[0]; Value f3_75400 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_75400) * 3.1) + 9.3))}), listed({Value(w_75391), Value(((num(f3_75400) * 3.1) + 9.3))})});
}
// phsar 82977
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value K_75434 = c[0]; Value i_75435 = c[1]; Value T5_75436 = c[2]; 
Value P15_75437 = ({ const Value t167026[] = {K_75434, T5_75436, i_75435}; call(G.P03_2628, undefined, t167026, uint32_t(3)); }); Value mat5_75438 = ({ const Value t167027[] = {K_75434}; call(G.near6_2426, undefined, t167027, uint32_t(1)); }); const Value t167028 = K_75434; needObject(t167028); Value L3_75439 = get(t167028, NM(186), SITE(111802)); Value w_75440 = ({ const Value t167029[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_75438, undefined, t167029, uint32_t(1)); }); Value p_75441 = ({ const Value t167030[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_75438, undefined, t167030, uint32_t(1)); }); Value s2_75442 = ({ const Value t167031 = K_75434; ({ const Value t167032[] = {G.BLACK10_2391, Value(0.34)}; invoke(t167031, NM(248), SITE(111803), t167032, uint32_t(2)); }); });
(void)({ const Value t167033 = P15_75437; ({ const Value t167034[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_75440}; invoke(t167033, NM(107), SITE(111804), t167034, uint32_t(5)); }); });
(void)({ const Value t167035 = P15_75437; ({ const Value t167036[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_75441}; invoke(t167035, NM(107), SITE(111805), t167036, uint32_t(5)); }); });
{ double e_75444 = 0.0;
for (; (e_75444 < 20.0); (e_75444 = (e_75444 + 1.0))) {
{
double x_75445 = ((-30.8) + (e_75444 * 3.14));
if ((std::fabs((x_75445 + 1.0)) > 5.0)) {
{
(void)({ const Value t167038 = P15_75437; ({ const Value t167039[] = {Value(x_75445), Value(0.1), Value(2.2), Value(3.0), ({ const Value t167040 = K_75434; ({ const Value t167041[] = {({ const Value t167042 = K_75434; ({ const Value t167043[] = {({ const Value t167044 = L3_75439; ({ const Value t167045[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t167044, NM(282), SITE(111806), t167045, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_75439, NM(218), SITE(111807)))))}; invoke(t167042, NM(249), SITE(111808), t167043, uint32_t(3)); }); })}; invoke(t167040, NM(248), SITE(111809), t167041, uint32_t(1)); }); })}; invoke(t167038, NM(107), SITE(111810), t167039, uint32_t(5)); }); });
(void)({ const Value t167046 = P15_75437; ({ const Value t167047[] = {({ const Value t167048 = global(NM(169), SITE(111811)); ({ const Value t167049[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w12246, "", 2, {Value(x_75445)}, 2))}; invoke(t167048, NM(125), SITE(111812), t167049, uint32_t(2)); }); }), s2_75442, Value(1.0)}; invoke(t167046, NM(261), SITE(111813), t167047, uint32_t(3)); }); });
}
}
}
} }
Value y_75443 = Value(7.0);
for (Walk t167050(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t167050.next();) { const Value t167051 = listOf(t167050.now()); Value a2_75448 = element(t167051, 0.0); Value h4_75449 = element(t167051, 1.0);
{
(void)({ const Value t167052 = P15_75437; ({ const Value t167053[] = {Value((-num(a2_75448))), y_75443, Value((2.0 * num(a2_75448))), h4_75449, w_75440}; invoke(t167052, NM(107), SITE(111814), t167053, uint32_t(5)); }); });
(void)({ const Value t167054 = P15_75437; ({ const Value t167055[] = {Value(((-num(a2_75448)) - 0.3)), Value((num(add(y_75443, h4_75449)) - 0.45)), Value(((2.0 * num(a2_75448)) + 0.6)), Value(0.5), p_75441}; invoke(t167054, NM(107), SITE(111815), t167055, uint32_t(5)); }); });
{ double e_75450 = 0.0;
for (; ({ double t167057 = e_75450; (t167057 < (num(a2_75448) * 0.9)); }); (e_75450 = (e_75450 + 1.0))) {
{
double x_75451 = ({ double t167060 = ((-num(a2_75448)) + 1.0); (t167060 + ({ double t167059 = ({ double t167058 = e_75450; (t167058 * ((2.0 * num(a2_75448)) - 2.0)); }); (t167059 / (num(a2_75448) * 0.9)); })); });
(void)({ const Value t167061 = P15_75437; ({ const Value t167062[] = {Value((x_75451 - 0.32)), add(y_75443, Value(0.5)), Value(0.64), Value((num(h4_75449) - 1.2)), ({ const Value t167063 = K_75434; ({ const Value t167064[] = {({ const Value t167065 = K_75434; ({ const Value t167066[] = {({ const Value t167067 = L3_75439; ({ const Value t167068[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t167067, NM(282), SITE(111816), t167068, uint32_t(1)); }); }), G.WARM13_2389, Value((0.65 * num(get(L3_75439, NM(218), SITE(111817)))))}; invoke(t167065, NM(249), SITE(111818), t167066, uint32_t(3)); }); })}; invoke(t167063, NM(248), SITE(111819), t167064, uint32_t(1)); }); }), Value(false)}; invoke(t167061, NM(107), SITE(111820), t167062, uint32_t(6)); }); });
}
} }
(void)(y_75443 = add(y_75443, h4_75449));
}
}
(void)({ const Value t167069 = P15_75437; ({ const Value t167070[] = {listed({listed({Value((-3.0)), y_75443}), listed({Value((-2.8)), add(y_75443, Value(2.4)), Value(0.0), add(y_75443, Value(3.0))}), listed({Value(2.8), add(y_75443, Value(2.4)), Value(3.0), y_75443})}), w_75440}; invoke(t167069, NM(501), SITE(111821), t167070, uint32_t(2)); }); });
(void)({ const Value t167071 = P15_75437; ({ const Value t167072[] = {listed({listed({listed({Value(0.0), add(y_75443, Value(2.8))}), listed({Value(0.0), add(y_75443, Value(5.6))})})}), p_75441, Value(1.6)}; invoke(t167071, NM(261), SITE(111822), t167072, uint32_t(3)); }); });
(void)({ const Value t167073 = P15_75437; ({ const Value t167074[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_75441}; invoke(t167073, NM(501), SITE(111823), t167074, uint32_t(2)); }); });
(void)({ const Value t167075 = P15_75437; ({ const Value t167076[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t167077 = K_75434; ({ const Value t167078[] = {({ const Value t167079 = K_75434; ({ const Value t167080[] = {({ const Value t167081 = L3_75439; ({ const Value t167082[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t167081, NM(282), SITE(111824), t167082, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_75439, NM(218), SITE(111825)))))}; invoke(t167079, NM(249), SITE(111826), t167080, uint32_t(3)); }); })}; invoke(t167077, NM(248), SITE(111827), t167078, uint32_t(1)); }); })}; invoke(t167075, NM(501), SITE(111828), t167076, uint32_t(2)); }); });
(void)({ const Value t167083 = P15_75437; ({ const Value t167084[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t167085[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_75438, undefined, t167085, uint32_t(1)); })}; invoke(t167083, NM(107), SITE(111829), t167084, uint32_t(5)); }); });
(void)({ const Value t167086 = P15_75437; ({ const Value t167087[] = {TX(8216), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t167088 = K_75434; ({ const Value t167089[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t167088, NM(248), SITE(111830), t167089, uint32_t(1)); }); })}; invoke(t167086, NM(37), SITE(111831), t167087, uint32_t(5)); }); });
(void)({ const Value t167090 = P15_75437; ({ const Value t167091[] = {TX(8217), Value(2.4), Value(7.62), Value(0.8), ({ const Value t167092 = K_75434; ({ const Value t167093[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t167092, NM(248), SITE(111832), t167093, uint32_t(1)); }); })}; invoke(t167090, NM(37), SITE(111833), t167091, uint32_t(5)); }); });
if (less(get(L3_75439, NM(218), SITE(111834)), Value(0.02), 1)) {
{
(void)({ const Value t167094[] = {K_75434, ({ const Value t167095 = P15_75437; ({ const Value t167096[] = {Value(0.0)}; invoke(t167095, NM(108), SITE(111835), t167096, uint32_t(1)); }); }), ({ const Value t167097 = P15_75437; ({ const Value t167098[] = {Value(3.0)}; invoke(t167097, NM(256), SITE(111836), t167098, uint32_t(1)); }); }), Value((16.0 * num(get(T5_75436, NM(250), SITE(111837))))), G.WARM13_2389, Value((0.22 * num(get(L3_75439, NM(218), SITE(111838)))))}; call(G.glow3_2430, undefined, t167094, uint32_t(6)); });
(void)({ const Value t167099[] = {K_75434, P15_75437, ({ const Value t167100 = global(NM(169), SITE(111839)); ({ const Value t167101[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12247, "", 2, {}, 2))}; invoke(t167100, NM(125), SITE(111840), t167101, uint32_t(2)); }); }), G.WARM13_2389, Value(1.0), Value(2.0)}; call(G.lampRow_2484, undefined, t167099, uint32_t(6)); });
}
}
{ double e_75454 = 0.0;
for (; (e_75454 < 9.0); (e_75454 = (e_75454 + 1.0))) {
{
double a2_75455 = ((-29.0) + (e_75454 * 6.4));
if ((std::fabs(a2_75455) < 6.0)) {
continue;
}
(void)({ const Value t167103 = P15_75437; ({ const Value t167104[] = {listed({listed({Value((a2_75455 - 2.4)), Value(2.3)}), listed({Value((a2_75455 - 1.8)), Value(3.0)}), listed({Value((a2_75455 + 1.8)), Value(3.0)}), listed({Value((a2_75455 + 2.4)), Value(2.3)})}), ({ const Value t167105[] = {({ Value t167107 = G.CLOTHS_2393; element(t167107, Jmod(num(({ double t167106 = (e_75454 * 3.0); add(Value(t167106), get(i_75435, NM(131), SITE(111841))); })), 10.0)); })}; call(mat5_75438, undefined, t167105, uint32_t(1)); })}; invoke(t167103, NM(260), SITE(111842), t167104, uint32_t(2)); }); });
(void)({ const Value t167108 = P15_75437; ({ const Value t167109[] = {Value((a2_75455 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t167110[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_75438, undefined, t167110, uint32_t(1)); })}; invoke(t167108, NM(107), SITE(111843), t167109, uint32_t(5)); }); });
{ double k_75456 = 0.0;
for (; (k_75456 < 4.0); (k_75456 = (k_75456 + 1.0))) {
(void)({ const Value t167112 = P15_75437; ({ const Value t167113[] = {Value(((a2_75455 - 1.5) + (k_75456 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t167114[] = {({ Value t167116 = G.FRUITS_2607; element(t167116, Jmod(({ double t167115 = k_75456; (t167115 + (e_75454 * 2.0)); }), 7.0)); })}; call(mat5_75438, undefined, t167114, uint32_t(1)); }), Value(false)}; invoke(t167112, NM(107), SITE(111844), t167113, uint32_t(6)); }); });
} }
if (less(({ const Value t167117[] = {get(i_75435, NM(131), SITE(111845)), Value(e_75454)}; call(G.hash_228, undefined, t167117, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t167118 = K_75434; ({ const Value t167119[] = {add(add(get(i_75435, NM(77), SITE(111846)), Value(a2_75455)), Value(0.4)), Value((num(get(i_75435, NM(133), SITE(111847))) - 0.6)), ({ Obj* t167120 = object(3); copyInto(t167120, ({ const Value t167121 = K_75434; ({ const Value t167122[] = {Value(double(i32(num(({ Value t167123 = get(i_75435, NM(131), SITE(111848)); add(t167123, Value(e_75454)); }))) & i32(4095.0)))}; invoke(t167121, NM(368), SITE(111849), t167122, uint32_t(1)); }); })); t167120->put(NM(139), Value((truthy(double(i32(e_75454) & i32(1.0))) ? 1.0 : (-1.0)))); t167120->put(NM(138), TX(65)); Value{t167120}; })}; invoke(t167118, NM(151), SITE(111850), t167119, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 82985
Value w12246(const Call& c) { (void)c;   const double x_75445 = num(c.fn->held_()[0]);  Value __75446 = c[0]; Value k_75447 = c[1]; 
return listed({listed({Value((x_75445 + 0.1)), Value((4.0 + (num(k_75447) * 0.5)))}), listed({Value((x_75445 + 2.1)), Value((4.0 + (num(k_75447) * 0.5)))})});
}
// ground 83372
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value d_75607 = c[0]; 
return ({ const Value t167373[] = {d_75607, Value(26.0), Value(1.0)}; call(G.rice_2436, undefined, t167373, uint32_t(3)); });
}
// function 85016
Value w12394(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76173 = c.fn->held_()[0]; const Value w_76174 = c.fn->held_()[1]; const Value h4_76175 = c.fn->held_()[2];  Value u_76176 = c[0]; 
return listed({listed({Value((num(a2_76173) - (num(w_76174) * num(({ const Value t168889[] = {Value(0.6), Value(0.16), u_76176}; call(G.mix3_225, undefined, t168889, uint32_t(3)); }))))), Value((num(({ const Value t168890[] = {Value(2.6), Value(5.6), u_76176}; call(G.mix3_225, undefined, t168890, uint32_t(3)); })) * num(h4_76175)))}), listed({add(a2_76173, Value((num(w_76174) * num(({ const Value t168891[] = {Value(0.6), Value(0.16), u_76176}; call(G.mix3_225, undefined, t168891, uint32_t(3)); }))))), Value((num(({ const Value t168892[] = {Value(2.6), Value(5.6), u_76176}; call(G.mix3_225, undefined, t168892, uint32_t(3)); })) * num(h4_76175)))})});
}
// airboat 85811
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value K_76735 = c[0]; Value q2_76736 = c[1]; Value T5_76737 = c[2]; 
const Value t170662 = listOf(({ const Value t170658[] = {({ Value t170661 = get(K_76735, NM(148), SITE(113939)); add(t170661, Value((num(({ const Value t170659 = T5_76737; ({ const Value t170660[] = {Value(2.0)}; invoke(t170659, NM(152), SITE(113940), t170660, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2227, undefined, t170658, uint32_t(4)); })); Value u_76738 = element(t170662, 0.0); Value off3_76739 = element(t170662, 1.0); Value h4_76740 = element(t170662, 2.0); Value z_76741 = add(get(q2_76736, NM(133), SITE(113941)), off3_76739); Value X_76742 = add(get(q2_76736, NM(77), SITE(113942)), u_76738); double m3_76743 = ({ Value t170663 = get(K_76735, NM(196), SITE(113943)); (num(t170663) / num(add(z_76741, get(K_76735, NM(300), SITE(113944))))); }); Value x_76744 = ({ const Value t170664 = K_76735; ({ const Value t170665[] = {X_76742, z_76741}; invoke(t170664, NM(311), SITE(113945), t170665, uint32_t(2)); }); });
if ((less(x_76744, Value((num(get(get(K_76735, NM(107), SITE(113946)), NM(7), SITE(113947))) - 60.0)), 0) || less(x_76744, add(get(K_76735, NM(315), SITE(113948)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t170666 = 0.9; set(get(K_76735, NM(154), SITE(113949)), NM(177), Value(t170666), SITE(113950)); t170666; });
(void)({ Value t170673 = ({ const Value t170667[] = {K_76735, x_76744, ({ const Value t170668 = K_76735; ({ const Value t170669[] = {({ const Value t170670 = get(K_76735, NM(78), SITE(113951)); ({ const Value t170671[] = {X_76742, z_76741}; invoke(t170670, NM(53), SITE(113952), t170671, uint32_t(2)); }); }), z_76741}; invoke(t170668, NM(312), SITE(113953), t170669, uint32_t(2)); }); }), Value(m3_76743), get(T5_76737, NM(254), SITE(113954)), ({ const Value t170672[] = {h4_76740, Value(0.4)}; call(G.broad_2229, undefined, t170672, uint32_t(2)); })}; call(G.pen5_2429, undefined, t170667, uint32_t(6)); }); Value t170674 = Value(function(w12468, "", 1, {T5_76737}, 2)); f3019(K_76735, t170673, t170674, get(q2_76736, NM(135), SITE(113955)), u_76738, true); });
(void)({ const double t170675 = 1.0; set(get(K_76735, NM(154), SITE(113956)), NM(45), Value(t170675), SITE(113957)); t170675; });
return undefined;
}
// mareandfoal 88436
Value w12679(const Call& c) { (void)c;     Value K_78122 = c[0]; Value q2_78123 = c[1]; Value T5_78124 = c[2]; 
double d_78125 = (less(({ const Value t174862 = T5_78124; ({ const Value t174863[] = {Value(1.0)}; invoke(t174862, NM(152), SITE(116288), t174863, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_78126 = ({ Value t174864 = listed({TX(7500), TX(7501), TX(8368), TX(2131)}); element(t174864, Jmod(double(i32(num(get(q2_78123, NM(135), SITE(116289)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t174865 = K_78122; ({ const Value t174866[] = {TX(1033), get(q2_78123, NM(77), SITE(116290)), get(q2_78123, NM(133), SITE(116291)), made(SHAPE(1670), {Value(d_78125), Value(((std::sin((num(get(K_78122, NM(148), SITE(116292))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_78126, TX(611), get(K_78122, NM(148), SITE(116293))})}; invoke(t174865, NM(973), SITE(116294), t174866, uint32_t(4)); }); });
(void)({ const Value t174867 = K_78122; ({ const Value t174868[] = {TX(1033), add(get(q2_78123, NM(77), SITE(116295)), Value((2.8 * d_78125))), Value((num(get(q2_78123, NM(133), SITE(116296))) - 0.6)), made(SHAPE(1875), {Value((-d_78125)), Value(0.0), Value(0.56), TX(8486), TX(8487), Value((num(get(K_78122, NM(148), SITE(116297))) * 2.0))})}; invoke(t174867, NM(973), SITE(116298), t174868, uint32_t(4)); }); });
if (less(({ const Value t174869 = T5_78124; ({ const Value t174870[] = {Value(3.0)}; invoke(t174869, NM(152), SITE(116299), t174870, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t174871 = K_78122; ({ const Value t174872[] = {TX(1033), Value((num(get(q2_78123, NM(77), SITE(116300))) - (6.0 * d_78125))), add(get(q2_78123, NM(133), SITE(116301)), Value(5.0)), made(SHAPE(1670), {Value(d_78125), Value(1.0), TX(425), TX(524), add(get(K_78122, NM(148), SITE(116302)), Value(2.0))})}; invoke(t174871, NM(973), SITE(116303), t174872, uint32_t(4)); }); });
}
return undefined;
}
// beach3 88890
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value X_78322 = c[0]; Value z_78323 = c[1]; Value base10_78324 = c[2]; Value k_78325 = c[3]; Value sd_78326 = c[4]; 
Value shore6_78327 = add(({ const Value t175355[] = {sd_78326, X_78322}; call(G.SHORE_2434, undefined, t175355, uint32_t(2)); }), Value(6.0)); Value n3_78328 = ({ const Value t175356[] = {sd_78326, k_78325, X_78322, Value(((num(z_78323) * 0.42) + 230.0)), Value(((num(z_78323) * 0.15) + 70.0)), Value(((num(z_78323) * 0.05) + 22.0))}; call(G.N32_2817, undefined, t175356, uint32_t(6)); });
if (less(z_78323, shore6_78327, 0)) {
return ({ Value t175361 = ({ const Value t175357[] = {Value((num(base10_78324) - 0.6)), ({ const Value t175358[] = {Value(Jmax(2.3, (num(base10_78324) - 3.2))), Value(0.9), ({ const Value t175359[] = {z_78323, Value(58.0), shore6_78327}; call(G.ease_227, undefined, t175359, uint32_t(3)); })}; call(G.mix3_225, undefined, t175358, uint32_t(3)); }), ({ const Value t175360[] = {z_78323, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t175360, uint32_t(3)); })}; call(G.mix3_225, undefined, t175357, uint32_t(3)); }); add(t175361, Value((0.25 * num(n3_78328)))); });
}
return Value(((less(z_78323, Value(1500.0), 1) && less(({ const Value t175362[] = {sd_78326, k_78325, X_78322, z_78323, Value(0.3)}; call(G.key_2818, undefined, t175362, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_78323))) : (-8.0)));
}
// function 89331
Value w12758(const Call& c) { (void)c;     Value e_78377 = c[0]; 
return Value(less(get(get(e_78377, NM(145), SITE(116610)), NM(128), SITE(116611)), Value(0.2), 0));
}
// hallAt 90162
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value w_78526 = c[0]; Value s2_78527 = c[1]; 
return ({ const Value t175611 = ({ Value t175606; t175606 = ({ const Value t175609 = ({ const Value t175608 = ({ const Value t175607[] = {w_78526, s2_78527}; call(G.underAt_2859, undefined, t175607, uint32_t(2)); }); if (t175608.none()) goto L175605; get(t175608, NM(76), SITE(116809)); }); ({ const Value t175610[] = {Value(function(w12818, "", 1, {s2_78527}, 2))}; invoke(t175609, NM(370), SITE(116810), t175610, uint32_t(1)); }); }); L175605: t175606; }); truthy(t175611) ? t175611 : null; });
}
// low 90576
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78790 = c[0]; Value w_78791 = c[1]; Value h4_78792 = c[2]; Value sd_78793 = c[3]; 
double x_78794 = ((-num(w_78791)) / 2.0); Box* i_78795 = box(Value(0.0));
while (({ double t176071 = x_78794; (t176071 < ((num(w_78791) / 2.0) - 5.0)); })) {
{
double W9_78797 = ({ double t176073 = (7.0 + (7.0 * num(f12871(1.0, sd_78793, i_78795)))); Jmin(t176073, ({ double t176072 = (num(w_78791) / 2.0); (t176072 - x_78794); })); }); double hh_78798 = (num(h4_78792) * (0.4 + (0.6 * num(f12871(2.0, sd_78793, i_78795))))); Value st4_78799 = ({ Value t176074 = listed({element(G.STONE3_2884, 0.0), element(G.STONE3_2884, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t176074, double(i32((num(f12871(3.0, sd_78793, i_78795)) * 4.0)) | i32(0.0))); });
if (less(f12871(4.0, sd_78793, i_78795), Value(0.22), 0)) {
{
(void)({ const Value t176075 = B13_78790; ({ const Value t176076[] = {listed({listed({Value(x_78794), Value(0.0)}), listed({Value(x_78794), Value((hh_78798 * 0.3))}), listed({Value(x_78794), Value((hh_78798 * 0.8)), Value((x_78794 + (W9_78797 / 2.0))), Value((hh_78798 * 0.8))}), listed({Value((x_78794 + W9_78797)), Value((hh_78798 * 0.8)), Value((x_78794 + W9_78797)), Value((hh_78798 * 0.3))}), listed({Value((x_78794 + W9_78797)), Value(0.0)})}), st4_78799}; invoke(t176075, NM(260), SITE(117060), t176076, uint32_t(2)); }); });
(void)({ const Value t176077 = B13_78790; ({ const Value t176078[] = {Value((x_78794 + 1.0)), Value(((x_78794 + W9_78797) - 1.0)), Value(1.0), Value((hh_78798 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_78793, i_78795->v), Value(0.7)}; invoke(t176077, NM(1630), SITE(117061), t176078, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t176079 = B13_78790; ({ const Value t176080[] = {Value(x_78794), Value(0.0), Value(W9_78797), Value(hh_78798), st4_78799}; invoke(t176079, NM(107), SITE(117062), t176080, uint32_t(5)); }); });
(void)({ const Value t176081 = B13_78790; ({ const Value t176082[] = {Value((x_78794 + 0.6)), Value(((x_78794 + W9_78797) - 0.6)), Value(0.6), Value((hh_78798 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_78793, i_78795->v), Value(0.68)}; invoke(t176081, NM(1630), SITE(117063), t176082, uint32_t(10)); }); });
(void)({ const Value t176083 = B13_78790; ({ const Value t176084[] = {Value(x_78794), Value(hh_78798), Value(W9_78797), Value(1.6), add(sd_78793, i_78795->v)}; invoke(t176083, NM(71), SITE(117064), t176084, uint32_t(5)); }); });
}
}
(void)(x_78794 = (x_78794 + (W9_78797 + 0.4)));
(i_78795->v = Value((num(i_78795->v) + 1.0)));
}
}
return undefined;
}
// hall 90618
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78819 = c[0]; Value w_78820 = c[1]; Value h4_78821 = c[2]; Value sd_78822 = c[3]; 
double n3_78823 = 4.0; double W9_78824 = (num(w_78820) / n3_78823);
(void)({ const Value t176125 = B13_78819; ({ const Value t176126[] = {Value(((-num(w_78820)) / 2.0)), Value(0.0), w_78820, Value((num(h4_78821) * 0.72)), ({ Value t176127 = G.STONE3_2884; element(t176127, Jmod(num(add(sd_78822, Value(3.0))), 5.0)); })}; invoke(t176125, NM(107), SITE(117081), t176126, uint32_t(5)); }); });
{ double i_78825 = 0.0;
for (; (i_78825 < n3_78823); (i_78825 = (i_78825 + 1.0))) {
{
double x_78826 = ({ double t176129 = ((-num(w_78820)) / 2.0); (t176129 + (i_78825 * W9_78824)); });
(void)({ const Value t176130 = B13_78819; ({ const Value t176131[] = {listed({listed({Value(x_78826), Value((num(h4_78821) * 0.72))}), listed({Value((x_78826 + (W9_78824 * 0.2))), h4_78821}), listed({Value((x_78826 + W9_78824)), Value((num(h4_78821) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t176130, NM(260), SITE(117082), t176131, uint32_t(2)); }); });
(void)({ const Value t176132 = B13_78819; ({ const Value t176133[] = {listed({listed({Value((x_78826 + 0.4)), Value((num(h4_78821) * 0.74))}), listed({Value((x_78826 + (W9_78824 * 0.2))), Value((num(h4_78821) * 0.97))}), listed({Value((x_78826 + (W9_78824 * 0.26))), Value((num(h4_78821) * 0.92))}), listed({Value((x_78826 + (W9_78824 * 0.1))), Value((num(h4_78821) * 0.74))})}), ({ const Value t176134 = B13_78819; ({ const Value t176135[] = {G.WARM20_2877, Value(0.9), Value(0.3)}; invoke(t176134, NM(126), SITE(117083), t176135, uint32_t(3)); }); }), Value(0.0)}; invoke(t176132, NM(260), SITE(117084), t176133, uint32_t(3)); }); });
}
} }
(void)({ const Value t176136 = B13_78819; ({ const Value t176137[] = {Value((((-num(w_78820)) / 2.0) + 1.0)), Value(((num(w_78820) / 2.0) - 1.0)), Value((num(h4_78821) * 0.4)), Value((num(h4_78821) * 0.66)), Value(4.0), Value((num(h4_78821) * 0.13)), Value(0.8), Value(0.6), sd_78822, Value(0.86)}; invoke(t176136, NM(1630), SITE(117085), t176137, uint32_t(10)); }); });
{ double i_78827 = 0.0;
for (; (i_78827 < 3.0); (i_78827 = (i_78827 + 1.0))) {
{
double x_78828 = ({ double t176139 = ((-num(w_78820)) * 0.36); (t176139 + ((i_78827 * num(w_78820)) * 0.3)); });
(void)({ const Value t176140 = B13_78819; ({ const Value t176141[] = {Value(x_78828), Value(0.0), Value((num(w_78820) * 0.16)), Value((num(h4_78821) * 0.3)), ({ const Value t176142 = B13_78819; ({ const Value t176143[] = {G.AMBER_2881, Value(0.8), Value(0.25)}; invoke(t176142, NM(126), SITE(117086), t176143, uint32_t(3)); }); }), Value(0.5)}; invoke(t176140, NM(107), SITE(117087), t176141, uint32_t(6)); }); });
}
} }
(void)({ const Value t176144 = B13_78819; ({ const Value t176145[] = {add(TX(8567), Value((1.0 + Jmod(num(sd_78822), 9.0)))), Value((num(w_78820) * 0.22)), Value((num(h4_78821) * 0.52)), Value((num(h4_78821) * 0.12)), G.WARM20_2877}; invoke(t176144, NM(37), SITE(117088), t176145, uint32_t(5)); }); });
return undefined;
}
// crystal 90658
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78849 = c[0]; Value w_78850 = c[1]; Value h4_78851 = c[2]; Value sd_78852 = c[3]; 
Value col_78853 = ({ Value t176179 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t176179, Jmod(num(sd_78852), 4.0)); }); double n3_78854 = (5.0 + Jmod(num(sd_78852), 4.0));
if (truthy(get(B13_78849, NM(140), SITE(117098)))) {
(void)({ const Value t176180 = B13_78849; ({ const Value t176181[] = {Value(0.0), Value((num(h4_78851) * 0.25)), Value((num(w_78850) * 0.75)), col_78853, Value(0.4)}; invoke(t176180, NM(329), SITE(117099), t176181, uint32_t(5)); }); });
}
{ Box* i_78855 = box(Value(0.0));
for (bool t176182 = false;; t176182 = true) { if (t176182) { i_78855 = box(i_78855->v); (i_78855->v = Value((num(i_78855->v) + 1.0)));
 } if (!less(i_78855->v, Value(n3_78854), 0)) break;
{
double a2_78857 = ((num(f12878(1.0, sd_78852, i_78855)) - 0.5) * 1.5); double H6_78858 = ((num(h4_78851) * (0.4 + (0.6 * num(f12878(2.0, sd_78852, i_78855))))) * (1.0 - (0.3 * std::fabs(a2_78857)))); double W9_78859 = (H6_78858 * (0.07 + (0.05 * num(f12878(3.0, sd_78852, i_78855))))); double x_78860 = (((num(f12878(4.0, sd_78852, i_78855)) - 0.5) * num(w_78850)) * 0.5); Value t_78861 = listed({Value((x_78860 + (std::sin(a2_78857) * H6_78858))), Value((std::cos(a2_78857) * H6_78858))}); Value u_78862 = listed({Value(((std::cos(a2_78857) * W9_78859) / 2.0)), Value((((-std::sin(a2_78857)) * W9_78859) / 2.0))}); Value up6_78863 = listed({Value(((std::sin(a2_78857) * W9_78859) * 0.9)), Value(((std::cos(a2_78857) * W9_78859) * 0.9))});
Value p_78864 = listed({listed({Value((x_78860 - num(element(u_78862, 0.0)))), Value((-0.6))}), listed({Value(({ Value t176183 = element(t_78861, 0.0); (num(t176183) - num(element(u_78862, 0.0))); })), Value(({ Value t176184 = element(t_78861, 1.0); (num(t176184) - num(element(u_78862, 1.0))); }))}), listed({({ Value t176185 = element(t_78861, 0.0); add(t176185, element(up6_78863, 0.0)); }), ({ Value t176186 = element(t_78861, 1.0); add(t176186, element(up6_78863, 1.0)); })}), listed({({ Value t176187 = element(t_78861, 0.0); add(t176187, element(u_78862, 0.0)); }), ({ Value t176188 = element(t_78861, 1.0); add(t176188, element(u_78862, 1.0)); })}), listed({add(Value(x_78860), element(u_78862, 0.0)), Value((-0.6))})}); Value g_78865 = ({ const Value t176189 = get(B13_78849, NM(154), SITE(117100)); ({ const Value t176190[] = {Value(x_78860), Value(0.0), element(t_78861, 0.0), element(t_78861, 1.0)}; invoke(t176189, NM(280), SITE(117101), t176190, uint32_t(4)); }); });
Value c0_78866 = (truthy(get(B13_78849, NM(140), SITE(117102))) ? ({ const Value t176191[] = {col_78853, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2876, undefined, t176191, uint32_t(3)); }) : ({ const Value t176192[] = {col_78853, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2876, undefined, t176192, uint32_t(3)); })); Value c1_78867 = (truthy(get(B13_78849, NM(140), SITE(117103))) ? ({ const Value t176193[] = {col_78853, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2876, undefined, t176193, uint32_t(3)); }) : ({ const Value t176194[] = {col_78853, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2876, undefined, t176194, uint32_t(3)); }));
(void)({ const Value t176195 = g_78865; ({ const Value t176196[] = {Value(0.0), ({ const Value t176197[] = {c0_78866, Value(0.95)}; call(G.css3_2875, undefined, t176197, uint32_t(2)); })}; invoke(t176195, NM(43), SITE(117104), t176196, uint32_t(2)); }); });
(void)({ const Value t176198 = g_78865; ({ const Value t176199[] = {Value(0.5), ({ const Value t176200[] = {({ const Value t176201[] = {c0_78866, c1_78867, Value(0.6)}; call(G.mixc3_2876, undefined, t176201, uint32_t(3)); }), Value(0.92)}; call(G.css3_2875, undefined, t176200, uint32_t(2)); })}; invoke(t176198, NM(43), SITE(117105), t176199, uint32_t(2)); }); });
(void)({ const Value t176202 = g_78865; ({ const Value t176203[] = {Value(1.0), ({ const Value t176204[] = {({ const Value t176205[] = {c1_78867, c0_78866, Value(0.35)}; call(G.mixc3_2876, undefined, t176205, uint32_t(3)); }), Value(0.95)}; call(G.css3_2875, undefined, t176204, uint32_t(2)); })}; invoke(t176202, NM(43), SITE(117106), t176203, uint32_t(2)); }); });
(void)({ const Value t176206 = B13_78849; ({ const Value t176207[] = {p_78864, g_78865, Value(0.0)}; invoke(t176206, NM(260), SITE(117107), t176207, uint32_t(3)); }); });
(void)({ const Value t176208 = B13_78849; ({ const Value t176209[] = {listed({listed({Value(x_78860), Value((-0.6))}), listed({element(t_78861, 0.0), element(t_78861, 1.0)}), listed({({ Value t176210 = element(t_78861, 0.0); add(t176210, element(up6_78863, 0.0)); }), ({ Value t176211 = element(t_78861, 1.0); add(t176211, element(up6_78863, 1.0)); })}), listed({({ Value t176212 = element(t_78861, 0.0); add(t176212, element(u_78862, 0.0)); }), ({ Value t176213 = element(t_78861, 1.0); add(t176213, element(u_78862, 1.0)); })}), listed({add(Value(x_78860), element(u_78862, 0.0)), Value((-0.6))})}), ({ const Value t176214[] = {(truthy(get(B13_78849, NM(140), SITE(117108))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2875, undefined, t176214, uint32_t(2)); }), Value(0.0)}; invoke(t176208, NM(260), SITE(117109), t176209, uint32_t(3)); }); });
(void)({ const Value t176215 = B13_78849; ({ const Value t176216[] = {listed({element(p_78864, 0.0), element(p_78864, 1.0), element(p_78864, 2.0), element(p_78864, 3.0), element(p_78864, 4.0)}), ({ const Value t176217[] = {({ const Value t176218[] = {col_78853, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2876, undefined, t176218, uint32_t(3)); }), Value(0.75)}; call(G.css3_2875, undefined, t176217, uint32_t(2)); })}; invoke(t176215, NM(48), SITE(117110), t176216, uint32_t(2)); }); });
(void)({ const Value t176219 = B13_78849; ({ const Value t176220[] = {listed({listed({Value(x_78860), Value(0.0)}), listed({element(t_78861, 0.0), element(t_78861, 1.0)}), element(p_78864, 2.0)}), ({ const Value t176221[] = {({ const Value t176222[] = {col_78853, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2876, undefined, t176222, uint32_t(3)); }), Value(0.5)}; call(G.css3_2875, undefined, t176221, uint32_t(2)); })}; invoke(t176219, NM(48), SITE(117111), t176220, uint32_t(2)); }); });
}
} }
return undefined;
}
// pong 91034
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79104 = c[0]; 
(void)({ const Value t176750 = B13_79104; ({ const Value t176751[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t176750, NM(107), SITE(117321), t176751, uint32_t(5)); }); });
for (Walk t176752(listed({Value((-1.0)), Value(0.95)})); t176752.next();) { Value x_79105 = t176752.now();
(void)({ const Value t176753 = B13_79104; ({ const Value t176754[] = {listed({listed({x_79105, Value(0.0)}), listed({x_79105, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t176753, NM(48), SITE(117322), t176754, uint32_t(3)); }); });
}
(void)({ const Value t176755 = B13_79104; ({ const Value t176756[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE18_2897, Value(0.03)}; invoke(t176755, NM(48), SITE(117323), t176756, uint32_t(3)); }); });
return undefined;
}
// stall 91267
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79237 = c[0]; 
(void)({ const Value t177102 = E2_79237; ({ const Value t177103[] = {TX(7653), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_79237, NM(135), SITE(117550)))), 5.0))}; invoke(t177102, NM(466), SITE(117551), t177103, uint32_t(6)); }); });
if (less(get(E2_79237, NM(950), SITE(117552)), Value(0.2), 1)) {
{
(void)({ const Value t177104 = E2_79237; ({ const Value t177105[] = {Value(1.0), Value(0.5), made(SHAPE(1900), {({ Value t177106 = listed({TX(3977), TX(62), TX(976)}); element(t177106, Jmod(std::fabs(num(get(E2_79237, NM(135), SITE(117553)))), 3.0)); }), Value((-1.0)), TX(51), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t177104, NM(936), SITE(117554), t177105, uint32_t(5)); }); });
if (less(({ const Value t177107 = E2_79237; ({ const Value t177108[] = {Value(4.0)}; invoke(t177107, NM(152), SITE(117555), t177108, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t177109 = E2_79237; ({ const Value t177110[] = {Value(2.0), Value((-1.4)), made(SHAPE(1889), {TX(64), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t177109, NM(936), SITE(117556), t177110, uint32_t(5)); }); });
}
if (less(({ const Value t177111 = E2_79237; ({ const Value t177112[] = {Value(5.0)}; invoke(t177111, NM(152), SITE(117557), t177112, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t177113 = E2_79237; ({ const Value t177114[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(511), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t177113, NM(936), SITE(117558), t177114, uint32_t(5)); }); });
}
}
}
(void)({ const Value t177115[] = {E2_79237, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2920, undefined, t177115, uint32_t(4)); });
return undefined;
}
// boardWord 94391
Value w13111(const Call& c) { (void)c;     Value q2_79726 = c[0]; Value S37_79727 = c[1]; Value i_79728 = c[2]; Value k_79729 = c[3]; Value time_79730 = c[4]; 
bool pump_79731 = (std::fabs(num(element(get(S37_79727, NM(232), SITE(118159)), i_79728))) > 0.012);
return ({ Value t178091 = ({ Value t178090 = add(k_79729, Value(Jround(({ Value t178088 = element(get(S37_79727, NM(236), SITE(118160)), i_79728); (num(t178088) * (equal(k_79729, TX(2210)) ? 1013.0 : 300.0)); })))); add(t178090, (pump_79731 ? ({ Value t178089 = add(TX(2440), Value(Jsign(num(element(get(S37_79727, NM(232), SITE(118161)), i_79728))))); add(t178089, (equal(k_79729, TX(2210)) ? Value((Jmod((num(time_79730) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t178091, (less(element(get(S37_79727, NM(1616), SITE(118162)), i_79728), Value(0.3), 1) ? TX(2142) : TX(2))); });
}
// function 94989
Value w13148(const Call& c) { (void)c;     Value v_80022 = c[0]; 
return Value(Jmin(255.0, (num(v_80022) * 1.25)));
}
// function 96986
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81035 = c[0]; 
return ({ const Value t181270[] = {add(s2_81035, Value(4.0))}; call(G.thicket_2455, undefined, t181270, uint32_t(1)); });
}
// placeOf 97057
Value w13346(const Call& c) { (void)c;     Value w_81088 = c[0]; Value s2_81089 = c[1]; 
Value m3_81090 = ({ const Value t181403 = w_81088; Value t181402 = get(t181403, NM(3129), SITE(120006)); if (!truthy(t181402)) { t181402 = construct(global(NM(412), SITE(120008)), nullptr, uint32_t(0)); set(t181403, NM(3129), t181402, SITE(120007)); } t181402; }); Value c2_81091 = ({ const Value t181404 = w_81088; ({ const Value t181405[] = {s2_81089}; invoke(t181404, NM(112), SITE(120009), t181405, uint32_t(1)); }); }); Value RG_81092 = get(get(w_81088, NM(78), SITE(120010)), NM(408), SITE(120011));
Value q2_81093 = ({ const Value t181406 = m3_81090; ({ const Value t181407[] = {get(c2_81091, NM(371), SITE(120012))}; invoke(t181406, NM(191), SITE(120013), t181407, uint32_t(1)); }); });
if (({ Value t181408 = q2_81093; equal(t181408, ({ 0.0; undefined; })); })) {
{
Value a2_81094 = ({ const Value t181409 = w_81088; ({ const Value t181410[] = {Value(((num(get(c2_81091, NM(371), SITE(120014))) * 230000.0) + 100.0))}; invoke(t181409, NM(112), SITE(120015), t181410, uint32_t(1)); }); }); Value best2_81095 = null;
Value l_81096 = Value(array());
{ Value x_81099 = Value(((num(get(c2_81091, NM(371), SITE(120016))) * 230000.0) + 100.0)); double n3_81100 = 0.0;
for (; (n3_81100 < 40.0); (n3_81100 = (n3_81100 + 1.0))) {
{
(void)(a2_81094 = ({ const Value t181412 = w_81088; ({ const Value t181413[] = {x_81099}; invoke(t181412, NM(112), SITE(120017), t181413, uint32_t(1)); }); }));
if (({ Value t181414 = get(a2_81094, NM(371), SITE(120018)); !equal(t181414, get(c2_81091, NM(371), SITE(120019))); })) {
break;
}
(void)({ const Value t181415 = l_81096; ({ const Value t181416[] = {listed({get(a2_81094, NM(114), SITE(120020)), get(a2_81094, NM(123), SITE(120021)), get(a2_81094, NM(186), SITE(120022))})}; invoke(t181415, NM(2), SITE(120023), t181416, uint32_t(1)); }); });
(void)(x_81099 = add(({ Value t181417 = get(a2_81094, NM(123), SITE(120024)); add(t181417, get(a2_81094, NM(186), SITE(120025))); }), Value(50.0)));
}
} }
for (Walk t181418(listed({TX(2064), TX(890), TX(8665), TX(177)})); t181418.next();) { Value k_81101 = t181418.now();
if (!truthy(best2_81095)) {
(void)(best2_81095 = ({ const Value t181421 = ({ const Value t181419 = l_81096; ({ const Value t181420[] = {Value(function(w13347, "", 1, {k_81101, RG_81092}, 2))}; invoke(t181419, NM(370), SITE(120026), t181420, uint32_t(1)); }); }); truthy(t181421) ? t181421 : null; }));
}
}
Value mid5_81097 = ({ const Value t181423 = best2_81095; !truthy(t181423) ? t181423 : ({ Value t181422 = element(best2_81095, 1.0); add(t181422, Value((num(element(best2_81095, 2.0)) * 0.5))); }); }); Value rest5_81098 = ({ const Value t181429 = best2_81095; !truthy(t181429) ? t181429 : element(({ const Value t181427 = ({ const Value t181424 = w_81088; ({ const Value t181425[] = {element(best2_81095, 1.0), ({ Value t181426 = element(best2_81095, 1.0); add(t181426, element(best2_81095, 2.0)); }), TX(41)}; invoke(t181424, NM(74), SITE(120027), t181425, uint32_t(3)); }); }); ({ const Value t181428[] = {Value(function(w13348, "", 2, {mid5_81097}, 2))}; invoke(t181427, NM(67), SITE(120028), t181428, uint32_t(1)); }); }), 0.0); });
(void)(q2_81093 = (truthy(best2_81095) ? (truthy(rest5_81098) ? add(get(rest5_81098, NM(77), SITE(120029)), Value(300.0)) : mid5_81097) : null));
(void)({ const Value t181430 = m3_81090; ({ const Value t181431[] = {get(c2_81091, NM(371), SITE(120030)), q2_81093}; invoke(t181430, NM(194), SITE(120031), t181431, uint32_t(2)); }); });
if (less(get(m3_81090, NM(192), SITE(120032)), Value(12.0), 1)) {
(void)({ const Value t181432 = m3_81090; ({ const Value t181433[] = {get(({ const Value t181435 = ({ const Value t181434 = m3_81090; invoke(t181434, NM(458), SITE(120033), nullptr, uint32_t(0)); }); invoke(t181435, NM(514), SITE(120034), nullptr, uint32_t(0)); }), NM(515), SITE(120035))}; invoke(t181432, NM(516), SITE(120036), t181433, uint32_t(1)); }); });
}
}
}
return q2_81093;
}
// cover2 97584
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_81209 = c[0]; Value kind3_81210 = c[1]; Value x_81211 = c[2]; Value y_81212 = c[3]; Value w_81213 = c[4]; Value h4_81214 = c[5]; Value cw_81215 = c[6]; Value ch2_81216 = c[7]; Value al_81217 = c[8]; Value t181614 = c[9]; if (t181614.undef()) t181614 = Value(0.0); Value seed2_81218 = t181614; 
if (((less(al_81217, Value((0.02 + (0.1 * num(({ const Value t181615[] = {K_81209}; call(G.eve3_3159, undefined, t181615, uint32_t(1)); }))))), 0) || less(w_81213, Value(1.0), 0)) || less(h4_81214, Value(1.0), 0))) {
return undefined;
}
const Value t181616 = K_81209; needObject(t181616); Value c2_81219 = get(t181616, NM(154), SITE(120139)); double want_81220 = (num(cw_81215) * 2.4); double px3_81221 = ((want_81220 > 22.0) ? 28.0 : ((want_81220 > 10.0) ? 14.0 : ((want_81220 > 5.0) ? 7.0 : 4.0))); Value t_81222 = ({ const Value t181617[] = {K_81209, kind3_81210, Value(px3_81221)}; call(G.tex_3224, undefined, t181617, uint32_t(3)); });
if (!truthy(t_81222)) {
return undefined;
}
double sx_81223 = (num(cw_81215) / px3_81221); double sy_81224 = (num(ch2_81216) / px3_81221); double ox_81225 = (num(({ const Value t181618[] = {Value((num(seed2_81218) * 5.0)), Value(16.0)}; call(G.mod2_3213, undefined, t181618, uint32_t(2)); })) * px3_81221); double oy_81226 = (num(({ const Value t181619[] = {Value((num(seed2_81218) * 11.0)), Value(32.0)}; call(G.mod2_3213, undefined, t181619, uint32_t(2)); })) * px3_81221);
(void)({ const Value t181620 = c2_81219; invoke(t181620, NM(31), SITE(120140), nullptr, uint32_t(0)); });
(void)({ const Value t181621 = c2_81219; const Value t181623 = get(t181621, NM(45), SITE(120141)); const double t181624 = (num(t181623) * num(al_81217)); set(t181621, NM(45), Value(t181624), SITE(120142)); t181624; });
(void)({ const Value t181625 = c2_81219; ({ const Value t181626[] = {x_81211, y_81212}; invoke(t181625, NM(195), SITE(120143), t181626, uint32_t(2)); }); });
(void)({ const Value t181627 = c2_81219; ({ const Value t181628[] = {Value(sx_81223), Value(sy_81224)}; invoke(t181627, NM(170), SITE(120144), t181628, uint32_t(2)); }); });
(void)({ const Value t181629 = c2_81219; ({ const Value t181630[] = {Value((-ox_81225)), Value((-oy_81226))}; invoke(t181629, NM(195), SITE(120145), t181630, uint32_t(2)); }); });
(void)({ const Value t181631 = t_81222; set(c2_81219, NM(25), t181631, SITE(120146)); t181631; });
(void)({ const Value t181632 = c2_81219; ({ const Value t181633[] = {Value(ox_81225), Value(oy_81226), Value((num(w_81213) / sx_81223)), Value((num(h4_81214) / sy_81224))}; invoke(t181632, NM(44), SITE(120147), t181633, uint32_t(4)); }); });
(void)({ const Value t181634 = c2_81219; invoke(t181634, NM(38), SITE(120148), nullptr, uint32_t(0)); });
return undefined;
}
// function 99892
Value w13447(const Call& c) { (void)c;     Value a2_81685 = c[0]; 
return listed({listed({a2_81685, Value(2.0)}), listed({a2_81685, Value(17.0)})});
}
// factoryhall 99939
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value K_81719 = c[0]; Value i_81720 = c[1]; Value T5_81721 = c[2]; 
Value P15_81722 = ({ const Value t182649[] = {K_81719, T5_81721}; call(G.at7_3266, undefined, t182649, uint32_t(2)); }); Value q2_81723 = get(T5_81721, NM(255), SITE(120658)); Value s2_81724 = get(i_81720, NM(131), SITE(120659));
(void)({ const Value t182650 = P15_81722; ({ const Value t182651[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t182652[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_81723, undefined, t182652, uint32_t(1)); })}; invoke(t182650, NM(107), SITE(120660), t182651, uint32_t(5)); }); });
(void)({ const Value t182653 = P15_81722; ({ const Value t182654[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t182655[] = {({ Value t182657 = G.BAND_3146; element(t182657, ({ const Value t182656[] = {s2_81724, Value(7.0)}; call(G.mod2_3213, undefined, t182656, uint32_t(2)); })); })}; call(q2_81723, undefined, t182655, uint32_t(1)); }), Value(false)}; invoke(t182653, NM(107), SITE(120661), t182654, uint32_t(6)); }); });
(void)({ const Value t182658 = P15_81722; ({ const Value t182659[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t182660[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_81723, undefined, t182660, uint32_t(1)); })}; invoke(t182658, NM(107), SITE(120662), t182659, uint32_t(5)); }); });
(void)({ const Value t182661 = P15_81722; ({ const Value t182662[] = {({ Value t182664 = listed({TX(8696), TX(8697), TX(8698)}); element(t182664, ({ const Value t182663[] = {s2_81724, Value(3.0)}; call(G.mod2_3213, undefined, t182663, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t182665[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_81723, undefined, t182665, uint32_t(1)); })}; invoke(t182661, NM(37), SITE(120663), t182662, uint32_t(5)); }); });
(void)({ const Value t182666[] = {K_81719, P15_81722, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_81724, made(SHAPE(1958), {Value(0.9)})}; call(G.panes4_3166, undefined, t182666, uint32_t(10)); });
(void)({ const Value t182667 = P15_81722; ({ const Value t182668[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t182669[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_81723, undefined, t182669, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_81722, NM(250), SITE(120664))))))}; invoke(t182667, NM(261), SITE(120665), t182668, uint32_t(3)); }); });
(void)({ const Value t182670[] = {K_81719, P15_81722, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_81724}; call(G.steam_3208, undefined, t182670, uint32_t(8)); });
(void)({ const Value t182671[] = {K_81719, P15_81722, ({ const Value t182672 = global(NM(169), SITE(120666)); ({ const Value t182673[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13455, "", 2, {}, 2))}; invoke(t182672, NM(125), SITE(120667), t182673, uint32_t(2)); }); }), s2_81724}; call(G.trees_3271, undefined, t182671, uint32_t(4)); });
return undefined;
}
// swanboats 100137
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value K_81868 = c[0]; Value i_81869 = c[1]; Value T5_81870 = c[2]; 
{ double e_81871 = 0.0;
for (; (e_81871 < 5.0); (e_81871 = (e_81871 + 1.0))) {
{
const Value t183065 = listOf(({ const Value t183063[] = {({ Value t183064 = get(K_81868, NM(148), SITE(120850)); add(t183064, Value((40.0 * e_81871))); }), Value((0.5 + (0.12 * e_81871))), Value(11.0), Value(2.0)}; call(G.lap_2227, undefined, t183063, uint32_t(4)); })); Value u_81872 = element(t183065, 0.0); Value off3_81873 = element(t183065, 1.0); Value h4_81874 = element(t183065, 2.0); Value z_81875 = add(({ Value t183066 = get(i_81869, NM(133), SITE(120851)); add(t183066, Value((3.0 * e_81871))); }), off3_81873); Value P15_81876 = ({ const Value t183067[] = {K_81868, ({ const Value t183068 = K_81868; ({ const Value t183069[] = {add(({ Value t183070 = get(i_81869, NM(77), SITE(120852)); add(t183070, Value(((e_81871 - 2.0) * 13.0))); }), u_81872), z_81875}; invoke(t183068, NM(311), SITE(120853), t183069, uint32_t(2)); }); }), ({ const Value t183071 = K_81868; ({ const Value t183072[] = {Value(0.0), z_81875}; invoke(t183071, NM(312), SITE(120854), t183072, uint32_t(2)); }); }), Value(({ Value t183073 = get(K_81868, NM(196), SITE(120855)); (num(t183073) / num(add(z_81875, get(K_81868, NM(300), SITE(120856))))); })), get(T5_81870, NM(48), SITE(120857)), ({ const Value t183074[] = {h4_81874, Value(0.5)}; call(G.broad_2229, undefined, t183074, uint32_t(2)); })}; call(G.pen6_3150, undefined, t183067, uint32_t(6)); });
Value q2_81877 = ({ const Value t183075 = T5_81870; ({ const Value t183076[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t183075, NM(255), SITE(120858), t183076, uint32_t(1)); }); });
(void)({ const Value t183077 = P15_81876; ({ const Value t183078[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_81877}; invoke(t183077, NM(501), SITE(120859), t183078, uint32_t(2)); }); });
(void)({ const Value t183079 = P15_81876; ({ const Value t183080[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t183081 = T5_81870; ({ const Value t183082[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t183081, NM(255), SITE(120860), t183082, uint32_t(1)); }); }), Value(false)}; invoke(t183079, NM(260), SITE(120861), t183080, uint32_t(3)); }); });
(void)({ const Value t183083 = P15_81876; ({ const Value t183084[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t183085 = T5_81870; ({ const Value t183086[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t183085, NM(255), SITE(120862), t183086, uint32_t(1)); }); })}; invoke(t183083, NM(107), SITE(120863), t183084, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 101048
Value w13561(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82445 = c.fn->held_()[0]; const Value q2_82446 = c.fn->held_()[1]; const bool small11_82448 = truthy(c.fn->held_()[2]);  Value X_82450 = c[0]; Value j_82451 = c[1]; Value dir_82452 = c[2]; Value u_82453 = c[3]; 
return ({ const Value t184722 = K_82445; ({ const Value t184723[] = {X_82450, ({ Value t184724 = get(q2_82446, NM(133), SITE(121735)); add(t184724, Value((0.3 * double(i32(num(j_82451)) & i32(1.0))))); }), (small11_82448 ? ({ Obj* t184725 = object(8); copyInto(t184725, ({ const Value t184726 = K_82445; ({ const Value t184727[] = {add(get(q2_82446, NM(135), SITE(121736)), j_82451)}; invoke(t184726, NM(368), SITE(121737), t184727, uint32_t(1)); }); })); t184725->put(NM(158), Value(0.68)); t184725->put(NM(139), dir_82452); t184725->put(NM(136), Value((num(({ const Value t184728[] = {u_82453}; call(G.step3_3310, undefined, t184728, uint32_t(1)); })) / 0.68))); t184725->put(NM(98), Value(1.0)); t184725->put(NM(99), TX(8741)); t184725->put(NM(57), TX(76)); t184725->put(NM(163), ({ Value t184729 = listed({TX(8742), TX(8743), TX(8744), TX(8745)}); element(t184729, Jmod(num(j_82451), 4.0)); })); Value{t184725}; }) : ({ Obj* t184730 = object(4); copyInto(t184730, ({ const Value t184731[] = {K_82445, get(q2_82446, NM(135), SITE(121738)), j_82451}; call(G.uni_3311, undefined, t184731, uint32_t(3)); })); t184730->put(NM(158), Value(0.94)); t184730->put(NM(139), dir_82452); t184730->put(NM(136), add(({ const Value t184732[] = {u_82453}; call(G.step3_3310, undefined, t184732, uint32_t(1)); }), j_82451)); Value{t184730}; }))}; invoke(t184722, NM(151), SITE(121739), t184723, uint32_t(3)); }); });
}
// dim2 104160
Value w13815(const Call& c) { (void)c;     Value c2_83701 = c[0]; Value k_83702 = c[1]; 
return listed({Value((num(element(c2_83701, 0.0)) * num(k_83702))), Value((num(element(c2_83701, 1.0)) * num(k_83702))), Value((num(element(c2_83701, 2.0)) * num(k_83702)))});
}
// wall5 104919
Value f13859(Value o0_83979, Value o1_83980, double h0_83981, double h1_83982, Value col_83983, double d_83984, Value L3_83956, Value a2_83958, double s2_83972) { if (missing(d_83984)) d_83984 = 0.0; 
return ({ const Value t188086 = L3_83956; ({ const Value t188087[] = {({ const Value t188088[] = {Value((s2_83972 - d_83984)), o0_83979, Value(h0_83981)}; call(a2_83958, undefined, t188088, uint32_t(3)); }), ({ const Value t188089[] = {Value((s2_83972 - d_83984)), o1_83980, Value(h0_83981)}; call(a2_83958, undefined, t188089, uint32_t(3)); }), ({ const Value t188090[] = {Value((s2_83972 - d_83984)), o1_83980, Value(h1_83982)}; call(a2_83958, undefined, t188090, uint32_t(3)); }), ({ const Value t188091[] = {Value((s2_83972 - d_83984)), o0_83979, Value(h1_83982)}; call(a2_83958, undefined, t188091, uint32_t(3)); }), col_83983, Value(3.0)}; invoke(t188086, NM(1650), SITE(123762), t188087, uint32_t(6)); }); });
}
// frost 105556
Value f13911(Value q2_84290, Value c2_84283) { 
return ({ const Value t188691 = c2_84283; ({ const Value t188692[] = {q2_84290}; invoke(t188691, NM(296), SITE(124094), t188692, uint32_t(1)); }); });
}
// plastic 107432
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value K_85202 = c[0]; Value a2_85203 = c[1]; Value b_85204 = c[2]; 
{ double X_85205 = (std::ceil((num(a2_85203) / 2.0)) * 2.0);
for (; less(Value(X_85205), b_85204, 0); (void)(X_85205 = (X_85205 + 2.0))) {
{
Value c2_85206 = (truthy(double(i32(Jround((X_85205 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t190132 = K_85202; ({ const Value t190133[] = {listed({listed({Value((X_85205 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_85205 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_85205 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_85205 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t190134[] = {c2_85206, Value(0.92)}; call(G.dim8_3573, undefined, t190134, uint32_t(2)); })}; invoke(t190132, NM(674), SITE(124838), t190133, uint32_t(2)); }); });
(void)({ const Value t190135 = K_85202; ({ const Value t190136[] = {Value((X_85205 + 0.35)), Value((X_85205 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t190137[] = {c2_85206, Value(0.78)}; call(G.dim8_3573, undefined, t190137, uint32_t(2)); })}; invoke(t190135, NM(356), SITE(124839), t190136, uint32_t(6)); }); });
(void)({ const Value t190138 = K_85202; ({ const Value t190139[] = {Value((X_85205 + 0.1)), Value((X_85205 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t190140[] = {c2_85206, Value(1.06)}; call(G.dim8_3573, undefined, t190140, uint32_t(2)); })}; invoke(t190138, NM(434), SITE(124840), t190139, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 107544
Value w14063(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value lime_85233 = c.fn->held_()[1]; const Value bam_85234 = c.fn->held_()[2];  Value X_85322 = c[0]; Value i_85323 = c[1]; Value h4_85324 = c[2]; 
Value E2_85325 = add(X_85322, Value(4.2));
(void)({ double t190322 = (1.05 + (0.3 * num(call(h4_85324, undefined, nullptr, uint32_t(0))))); f14050(X_85322, 0.25, t190322, (0.24 * (num(({ const Value t190321[] = {Value(1.0)}; call(h4_85324, undefined, t190321, uint32_t(1)); })) - 0.5)), K_85229, bam_85234); });
(void)({ double t190324 = (0.16 + (0.22 * num(({ const Value t190323[] = {Value(2.0)}; call(h4_85324, undefined, t190323, uint32_t(1)); })))); f14051(X_85322, E2_85325, 0.25, 0.92, 0.92, t190324, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K_85229); });
{ double e_85326 = 1.0;
for (; (e_85326 < 6.0); (e_85326 = (e_85326 + 1.0))) {
if (less(({ const Value t190326[] = {Value(3.0), Value(e_85326)}; call(h4_85324, undefined, t190326, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_85327 = (e_85326 / 6.0); double y_85328 = (0.93 - (((4.0 * u_85327) * (1.0 - u_85327)) * 0.25));
(void)({ const Value t190327 = K_85229; ({ const Value t190328[] = {listed({listed({add(X_85322, Value((4.2 * u_85327))), Value(y_85328), Value(0.24)}), listed({add(add(X_85322, Value((4.2 * u_85327))), Value(0.1)), Value(y_85328), Value(0.24)}), listed({add(add(X_85322, Value((4.2 * u_85327))), Value(0.08)), Value((y_85328 - 0.26)), Value(0.24)}), listed({add(add(X_85322, Value((4.2 * u_85327))), Value(0.03)), Value((y_85328 - 0.3)), Value(0.24)})}), ({ Value t190329 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_85233, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t190329, Jmod(num(add(i_85323, Value(e_85326))), 4.0)); })}; invoke(t190327, NM(674), SITE(124909), t190328, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// up 107797
Value w14084(const Call& c) { (void)c;     Value X_85455 = c[0]; 
return (less(X_85455, Value(60.0), 0) ? TX(8863) : TX(8864));
}
// function 108050
Value w14096(const Call& c) { (void)c;   Box* X02_85542 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_85548 = c[0]; 
return Value(({ Value t191317 = element(q2_85548, 1.0); less(t191317, X02_85542->v, 1); }));
}
// function 108132
Value w14101(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value SHEET4_85528 = c.fn->held_()[1]; const Value PAINTS2_85530 = c.fn->held_()[2];  Value q2_85568 = c[0]; 
(void)({ const Value t191326 = K_85520; ({ const Value t191327[] = {q2_85568, Value(3.2), Value(2.8), element(SHEET4_85528, 1.0), made(SHAPE(1994), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t191328[] = {element(PAINTS2_85530, 3.0), Value(0.95)}; call(G.dim8_3573, undefined, t191328, uint32_t(2)); })})}; invoke(t191326, NM(1740), SITE(125418), t191327, uint32_t(5)); }); });
(void)({ const Value t191329 = K_85520; ({ const Value t191330[] = {add(q2_85568, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3574, NM(1748), SITE(125419))}; invoke(t191329, NM(246), SITE(125420), t191330, uint32_t(5)); }); });
(void)({ const Value t191331 = K_85520; ({ const Value t191332[] = {add(q2_85568, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3574, NM(218), SITE(125421))}; invoke(t191331, NM(246), SITE(125422), t191332, uint32_t(5)); }); });
{ double i_85569 = 0.0;
for (; (i_85569 < 7.0); (i_85569 = (i_85569 + 1.0))) {
(void)({ const Value t191334 = K_85520; ({ const Value t191335[] = {({ Value t191336 = add(q2_85568, Value(3.0)); add(t191336, Value((i_85569 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t191337 = add(q2_85568, Value(3.3)); add(t191337, Value((i_85569 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t191334, NM(603), SITE(125423), t191335, uint32_t(8)); }); });
} }
return undefined;
}
// function 110280
Value w14296(const Call& c) { (void)c;     Value f3_86510 = c[0]; 
return add(get(f3_86510, NM(1704), SITE(126532)), Value(0.5));
}
// at15 110472
Value f14341(Value p_86780, Value o_86781, Value h4_86782, Value pt_86768) { 
return ({ const Value t193408[] = {p_86780, o_86781, Value((num(h4_86782) - num(get(p_86780, NM(215), SITE(126694)))))}; call(pt_86768, undefined, t193408, uint32_t(3)); });
}
Value w14341(const Call& c) { (void)c; const Value pt_86768 = c.fn->held_()[0]; return Value(f14341(c[0], c[1], c[2], pt_86768)); }
// function 110981
Value w14450(const Call& c) { (void)c;   const double o0_87267 = num(c.fn->held_()[0]);  Value e_87270 = c[0]; 
return listed({Value(({ double t194167 = ({ double t194166 = (num(get(e_87270, NM(77), SITE(127393))) - o0_87267); Jhypot(t194166, num(get(e_87270, NM(133), SITE(127394)))); }); (t194167 + (equal(get(get(e_87270, NM(232), SITE(127395)), NM(56), SITE(127396)), TX(1133)) ? 400.0 : 0.0)); })), e_87270});
}
// near 112462
Value w14539(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3806;
}
// wander 114696
Value w14650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87960 = c[0]; Value o_87961 = c[1]; 
Value u_87962 = ({ const Value t195602[] = {o_87961, Value(120.0), Value(900.0)}; call(G.ease_227, undefined, t195602, uint32_t(3)); }); Value sd_87963 = get(get(self, NM(4), SITE(128465)), NM(131), SITE(128466));
return Value((less(u_87962, Value(0.0), 1) ? (num(u_87962) * ({ double t195607 = ({ double t195605 = (760.0 * num(({ const Value t195603[] = {sd_87963, Value(625.0), Value((num(o_87961) / 640.0)), Value((num(s2_87960) / 1900.0))}; call(G.noise2_230, undefined, t195603, uint32_t(4)); }))); (t195605 + (330.0 * num(({ const Value t195604[] = {sd_87963, Value(626.0), Value((num(o_87961) / 230.0)), Value((num(s2_87960) / 520.0))}; call(G.noise2_230, undefined, t195604, uint32_t(4)); })))); }); (t195607 + (90.0 * num(({ const Value t195606[] = {sd_87963, Value(627.0), Value((num(o_87961) / 90.0)), Value((num(s2_87960) / 200.0))}; call(G.noise2_230, undefined, t195606, uint32_t(4)); })))); })) : 0.0));
}
// f3 114777
Value f14661(Value X_88055, Value f0_88041, double out10_88045, Value H8_88046) { Globals& G = *now_; 
Value h4_88056 = ({ const Value t195759[] = {X_88055}; call(f0_88041, undefined, t195759, uint32_t(1)); });
return (((out10_88045 > 0.0) && less(h4_88056, H8_88046, 1)) ? ({ const Value t195760[] = {h4_88056, H8_88046, Value(out10_88045)}; call(G.mix3_225, undefined, t195760, uint32_t(3)); }) : h4_88056);
}
// grown 115501
Value w14785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88685 = c[0]; 
Value q2_88686 = get(self, NM(1470), SITE(129775));
if (truthy(({ const Value t197026 = q2_88686; !truthy(t197026) ? t197026 : Value(!equal(get(q2_88686, NM(158), SITE(129776)), k_88685)); }))) {
{
(void)({ const Value t197027 = self; ({ const Value t197028[] = {get(q2_88686, NM(581), SITE(129777))}; invoke(t197027, NM(488), SITE(129778), t197028, uint32_t(1)); }); });
(void)(q2_88686 = null);
}
}
(void)({ const Value t197029 = null; set(self, NM(1470), t197029, SITE(129779)); t197029; });
if (!truthy(q2_88686)) {
{
Value e_88687 = ({ const Value t197030 = self; ({ const Value t197031[] = {k_88685}; invoke(t197030, NM(3262), SITE(129780), t197031, uint32_t(1)); }); });
if ((!truthy(e_88687) || !truthy(lengthOf(get(get(self, NM(146), SITE(129781)), NM(3147), SITE(129782)), SITE(129783))))) {
return e_88687;
}
(void)(q2_88686 = made(SHAPE(2061), {k_88685, e_88687}));
}
}
(void)({ const Value t197032 = get(self, NM(146), SITE(129784)); ({ const Value t197033[] = {Value(4.0)}; invoke(t197032, NM(1443), SITE(129785), t197033, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(146), SITE(129786)), NM(3147), SITE(129787)), SITE(129788)))) {
return get(q2_88686, NM(581), SITE(129789));
}
(void)({ const Value t197034 = q2_88686; set(self, NM(1470), t197034, SITE(129790)); t197034; });
return null;
}
// function 115562
Value w14792(const Call& c) { Globals& G = *now_; (void)c;   const Value X_88718 = c.fn->held_()[0];  Value i_88726 = c[0]; 
return Value(((equal(get(i_88726, NM(56), SITE(129857)), TX(40)) || (equal(get(i_88726, NM(56), SITE(129858)), TX(41)) && ({ Value t197106 = get(i_88726, NM(131), SITE(129859)); !equal(t197106, ({ 0.0; undefined; })); }))) && ({ double t197107 = std::fabs((num(X_88718) - num(get(i_88726, NM(77), SITE(129860))))); less(Value(t197107), add(get(G.STOP_774, NM(125), SITE(129861)), Value(40.0)), 0); })));
}
// P15 115793
Value f14842(Value X_88999, double k_89000, Value C6_88889, Value at15_88881, Value side7_88901, Value q2_88982) { 
Value p_89001 = ({ const Value t197598[] = {X_88999}; call(C6_88889, undefined, t197598, uint32_t(1)); });
return ({ const Value t197599[] = {p_89001, Value((num(side7_88901) * ({ double t197600 = (num(f14840(p_89001, side7_88901)) - 0.05); (t197600 + ((f14839(X_88999, q2_88982) + 0.05) * k_89000)); }))), add(get(p_89001, NM(215), SITE(130207)), Value(0.015))}; call(at15_88881, undefined, t197599, uint32_t(3)); });
}
// function 116058
Value w14883(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_89304 = c.fn->held_()[0];  Value x_89319 = c[0]; 
return Value(({ Value t198557 = ({ const Value t198553 = get(self, NM(3159), SITE(131273)); ({ const Value t198554[] = {add(get(i_89304, NM(1828), SITE(131274)), x_89319), get(i_89304, NM(133), SITE(131275))}; invoke(t198553, NM(53), SITE(131276), t198554, uint32_t(2)); }); }); (num(t198557) - num(({ const Value t198555 = get(self, NM(3159), SITE(131277)); ({ const Value t198556[] = {get(i_89304, NM(1828), SITE(131278)), get(i_89304, NM(133), SITE(131279))}; invoke(t198555, NM(53), SITE(131280), t198556, uint32_t(2)); }); }))); }));
}
// quad2 116450
Value f14930(Value L3_89637, Value a2_89638, Value b_89639, Value y02_89640, Value y12_89641, double ua_89642, double ub_89643, Value c2_89612) { 
double va_89644 = ({ double t198956 = (num(get(c2_89612, NM(240), SITE(131741))) - num(y02_89640)); (t198956 / ({ Value t198955 = get(c2_89612, NM(240), SITE(131742)); (num(t198955) - num(get(c2_89612, NM(239), SITE(131743)))); })); }); double vb_89645 = ({ double t198958 = (num(get(c2_89612, NM(240), SITE(131744))) - num(y12_89641)); (t198958 / ({ Value t198957 = get(c2_89612, NM(240), SITE(131745)); (num(t198957) - num(get(c2_89612, NM(239), SITE(131746)))); })); });
(void)({ const Value t198959 = L3_89637; ({ const Value t198960[] = {element(a2_89638, 0.0), add(element(a2_89638, 2.0), y02_89640), element(a2_89638, 1.0), Value(ua_89642), Value(va_89644), element(b_89639, 0.0), add(element(b_89639, 2.0), y02_89640), element(b_89639, 1.0), Value(ub_89643), Value(va_89644), element(b_89639, 0.0), add(element(b_89639, 2.0), y12_89641), element(b_89639, 1.0), Value(ub_89643), Value(vb_89645), element(a2_89638, 0.0), add(element(a2_89638, 2.0), y02_89640), element(a2_89638, 1.0), Value(ua_89642), Value(va_89644), element(b_89639, 0.0), add(element(b_89639, 2.0), y12_89641), element(b_89639, 1.0), Value(ub_89643), Value(vb_89645), element(a2_89638, 0.0), add(element(a2_89638, 2.0), y12_89641), element(a2_89638, 1.0), Value(ua_89642), Value(vb_89645)}; invoke(t198959, NM(2), SITE(131747), t198960, uint32_t(30)); }); });
return undefined;
}
// shade8 116550
Value f14943(Value q3_89789, double f3_89790) { 
return listed({Value((num(element(q3_89789, 0.0)) * f3_89790)), Value((num(element(q3_89789, 1.0)) * f3_89790)), Value((num(element(q3_89789, 2.0)) * f3_89790))});
}
// tend 116862
Value w14970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89926 = c[0]; Value tex2_89927 = c[1]; Value all6_89928 = c[2]; 
Value q2_89929 = get(self, NM(1654), SITE(132393));
if (!truthy(q2_89929)) {
return undefined;
}
(void)({ const Value t199565 = tex2_89927; set(self, NM(1344), t199565, SITE(132394)); t199565; });
Value A3_89930 = ({ const Value t199566 = tex2_89927; ({ const Value t199567[] = {get(q2_89929, NM(49), SITE(132395))}; invoke(t199566, NM(191), SITE(132396), t199567, uint32_t(1)); }); }); Value g_89931 = get(gl_89926, NM(251), SITE(132397));
if (!truthy(A3_89930)) {
return undefined;
}
if (!truthy(get(self, NM(1404), SITE(132398)))) {
{
(void)({ const Value t199569 = self; Value t199568 = get(t199569, NM(1717), SITE(132399)); if (!truthy(t199568)) { t199568 = Value(array()); set(t199569, NM(1717), t199568, SITE(132400)); } t199568; });
Value i_89933 = ({ const Value t199570 = get(self, NM(1717), SITE(132401)); ({ const Value t199571[] = {Value(function(w14971, "", 1, {self}, 2))}; invoke(t199570, NM(460), SITE(132402), t199571, uint32_t(1)); }); });
Value t_89934 = (less(i_89933, Value(0.0), 0) ? null : element(get(self, NM(1717), SITE(132403)), i_89933));
if (((!truthy(t_89934) || ({ Value t199572 = get(t_89934, NM(4), SITE(132404)); !equal(t199572, get(A3_89930, NM(4), SITE(132405))); })) || ({ Value t199573 = get(t_89934, NM(197), SITE(132406)); !equal(t199573, get(A3_89930, NM(197), SITE(132407))); }))) {
{
if (truthy(t_89934)) {
{
(void)({ const Value t199574 = gl_89926; ({ const Value t199575[] = {t_89934}; invoke(t199574, NM(955), SITE(132408), t199575, uint32_t(1)); }); });
(void)({ const Value t199576 = get(self, NM(1717), SITE(132409)); ({ const Value t199577[] = {i_89933, Value(1.0)}; invoke(t199576, NM(333), SITE(132410), t199577, uint32_t(2)); }); });
}
}
(void)({ const Value t199578 = get(self, NM(1717), SITE(132411)); ({ const Value t199579[] = {(t_89934 = ({ const Value t199580 = gl_89926; ({ const Value t199581[] = {get(A3_89930, NM(4), SITE(132412)), get(A3_89930, NM(197), SITE(132413))}; invoke(t199580, NM(1523), SITE(132414), t199581, uint32_t(2)); }); }))}; invoke(t199578, NM(2), SITE(132415), t199579, uint32_t(1)); }); });
}
}
(void)({ const Value t199582 = t_89934; set(q2_89929, NM(147), t199582, SITE(132416)); t199582; });
}
}
Value n3_89932 = (truthy(({ const Value t199583 = all6_89928; truthy(t199583) ? t199583 : Value(!truthy(element(get(self, NM(158), SITE(132418)), 0.0))); })) ? get(A3_89930, NM(197), SITE(132417)) : Value(128.0));
(void)({ const Value t199584 = g_89931; ({ const Value t199585[] = {get(g_89931, NM(3291), SITE(132419)), get(get(q2_89929, NM(147), SITE(132420)), NM(196), SITE(132421))}; invoke(t199584, NM(3292), SITE(132422), t199585, uint32_t(2)); }); });
(void)({ const Value t199586 = g_89931; ({ const Value t199587[] = {Value(0.0), Value(0.0), get(A3_89930, NM(4), SITE(132423)), get(A3_89930, NM(197), SITE(132424))}; invoke(t199586, NM(3293), SITE(132425), t199587, uint32_t(4)); }); });
(void)({ const Value t199588 = g_89931; ({ const Value t199589[] = {get(g_89931, NM(3294), SITE(132426))}; invoke(t199588, NM(1727), SITE(132427), t199589, uint32_t(1)); }); });
(void)({ const Value t199590 = g_89931; ({ const Value t199591[] = {Value(0.0), get(self, NM(1404), SITE(132428)), get(A3_89930, NM(4), SITE(132429)), n3_89932}; invoke(t199590, NM(3295), SITE(132430), t199591, uint32_t(4)); }); });
(void)({ const Value t199592 = g_89931; ({ const Value t199593[] = {get(g_89931, NM(1726), SITE(132431))}; invoke(t199592, NM(1883), SITE(132432), t199593, uint32_t(1)); }); });
(void)({ const Value t199594 = g_89931; ({ const Value t199595[] = {get(g_89931, NM(3296), SITE(132433))}; invoke(t199594, NM(1883), SITE(132434), t199595, uint32_t(1)); }); });
(void)({ const Value t199596 = gl_89926; ({ const Value t199597[] = {A3_89930, Value(0.0)}; invoke(t199596, NM(946), SITE(132435), t199597, uint32_t(2)); }); });
(void)({ const Value t199598 = gl_89926; ({ const Value t199599[] = {TX(2426), made(SHAPE(2097), {Value(0.0)})}; invoke(t199598, NM(625), SITE(132436), t199599, uint32_t(2)); }); });
(void)({ const Value t199600 = g_89931; ({ const Value t199601[] = {get(get(gl_89926, NM(1650), SITE(132437)), NM(182), SITE(132438))}; invoke(t199600, NM(3297), SITE(132439), t199601, uint32_t(1)); }); });
(void)({ const Value t199602 = g_89931; ({ const Value t199603[] = {get(g_89931, NM(3298), SITE(132440)), Value(0.0), Value(4.0)}; invoke(t199602, NM(3299), SITE(132441), t199603, uint32_t(3)); }); });
(void)({ const Value t199604 = g_89931; ({ const Value t199605[] = {get(g_89931, NM(3294), SITE(132442))}; invoke(t199604, NM(1883), SITE(132443), t199605, uint32_t(1)); }); });
(void)({ const Value t199606 = g_89931; ({ const Value t199607[] = {get(g_89931, NM(3291), SITE(132444)), null}; invoke(t199606, NM(3292), SITE(132445), t199607, uint32_t(2)); }); });
(void)({ const Value t199608 = g_89931; ({ const Value t199609[] = {null}; invoke(t199608, NM(3297), SITE(132446), t199609, uint32_t(1)); }); });
(void)({ const Value t199610 = self; const Value t199612 = get(t199610, NM(1404), SITE(132447)); const Value t199613 = add(t199612, n3_89932); set(t199610, NM(1404), t199613, SITE(132448)); t199613; });
if (({ Value t199614 = get(self, NM(1404), SITE(132449)); less(t199614, get(A3_89930, NM(197), SITE(132450)), 3); })) {
{
(void)({ const Value t199615 = null; set(self, NM(1654), t199615, SITE(132451)); t199615; });
(void)({ const Value t199616 = self; ({ const Value t199617[] = {q2_89929}; invoke(t199616, NM(1064), SITE(132452), t199617, uint32_t(1)); }); });
}
}
return undefined;
}
// back 119416
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90457 = c[0]; 
(void)({ const Value t201101[] = {P15_90457, TX(9006)}; call(G.line5_3946, undefined, t201101, uint32_t(2)); });
(void)({ const Value t201102 = P15_90457; ({ const Value t201103[] = {({ const Value t201104[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3925, undefined, t201104, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t201102, NM(196), SITE(133244), t201103, uint32_t(3)); }); });
(void)({ const Value t201105[] = {P15_90457, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(9007), Value(true), Value(1.4)}; call(G.lam_7076, undefined, t201105, uint32_t(5)); });
(void)({ const Value t201106 = P15_90457; ({ const Value t201107[] = {({ const Value t201108[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3923, undefined, t201108, uint32_t(5)); }), TX(2555)}; invoke(t201106, NM(196), SITE(133245), t201107, uint32_t(2)); }); });
(void)({ const Value t201109 = P15_90457; ({ const Value t201110[] = {TX(1475), ({ const Value t201111[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3923, undefined, t201111, uint32_t(5)); })}; invoke(t201109, NM(272), SITE(133246), t201110, uint32_t(2)); }); });
(void)({ const Value t201112 = P15_90457; ({ const Value t201113[] = {TX(9008), Value(0.8), TX(2550), Value(0.5)}; invoke(t201112, NM(1855), SITE(133247), t201113, uint32_t(4)); }); });
return undefined;
}
// nose 119748
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90520 = c[0]; 
Value f3_90521 = ({ const Value t201540[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3922, undefined, t201540, uint32_t(6)); });
(void)({ const Value t201541 = P15_90520; ({ const Value t201542[] = {f3_90521}; invoke(t201541, NM(196), SITE(133361), t201542, uint32_t(1)); }); });
(void)({ const Value t201543 = P15_90520; ({ const Value t201544[] = {f3_90521, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3931, Value(0.5)}), listed({Value(0.5), G.SH_3931, Value(0.06)}), listed({Value(0.94), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t201543, NM(251), SITE(133362), t201544, uint32_t(4)); }); });
(void)({ const Value t201545 = P15_90520; ({ const Value t201546[] = {f3_90521, Value(0.7), TX(2550), Value(0.7)}; invoke(t201545, NM(198), SITE(133363), t201546, uint32_t(4)); }); });
(void)({ const Value t201547 = P15_90520; ({ const Value t201548[] = {({ const Value t201549[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3925, undefined, t201549, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t201547, NM(251), SITE(133364), t201548, uint32_t(4)); }); });
(void)({ const Value t201550 = P15_90520; ({ const Value t201551[] = {({ const Value t201552[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3925, undefined, t201552, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t201550, NM(198), SITE(133365), t201551, uint32_t(4)); }); });
(void)({ Value t201553 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4875(P15_90520, t201553, TX(12), made(SHAPE(2106), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t201554 = P15_90520; ({ const Value t201555[] = {TX(9028), Value(1.4), TX(1477), Value(0.9)}; invoke(t201554, NM(198), SITE(133366), t201555, uint32_t(4)); }); });
Value g_90522 = ({ const Value t201556[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3923, undefined, t201556, uint32_t(5)); });
(void)({ const Value t201557[] = {P15_90520, g_90522, Value(72.0), Value(108.0)}; call(G.hole2_3948, undefined, t201557, uint32_t(4)); });
(void)({ const Value t201558[] = {P15_90520, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2577), Value(0.8), Value(1.5)}; call(G.slats_3947, undefined, t201558, uint32_t(9)); });
(void)({ const Value t201559 = P15_90520; ({ const Value t201560[] = {g_90522, Value(1.2), TX(2555), Value(0.9)}; invoke(t201559, NM(198), SITE(133367), t201560, uint32_t(4)); }); });
(void)f4854(P15_90520, TX(202), Value(57.0), 92.0, 9.4, TX(2555), undefined);
(void)({ const Value t201561[] = {P15_90520, Value(77.0), Value(4.0), listed({listed({TX(1905), Value(99.0)})})}; call(G.discs_3985, undefined, t201561, uint32_t(4)); });
(void)({ const Value t201562 = P15_90520; ({ const Value t201563[] = {TX(8932), ({ const Value t201564[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3924, undefined, t201564, uint32_t(3)); })}; invoke(t201562, NM(272), SITE(133368), t201563, uint32_t(2)); }); });
(void)({ const Value t201565 = P15_90520; ({ const Value t201566[] = {({ const Value t201567[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3923, undefined, t201567, uint32_t(5)); }), TX(2555)}; invoke(t201565, NM(196), SITE(133369), t201566, uint32_t(2)); }); });
(void)({ const Value t201568 = P15_90520; ({ const Value t201569[] = {({ const Value t201570[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3923, undefined, t201570, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t201568, NM(251), SITE(133370), t201569, uint32_t(4)); }); });
(void)({ const Value t201571 = P15_90520; ({ const Value t201572[] = {TX(9029), Value(3.2), TX(2555), Value(1.0)}; invoke(t201571, NM(198), SITE(133371), t201572, uint32_t(4)); }); });
(void)({ const Value t201573 = P15_90520; ({ const Value t201574[] = {({ const Value t201575[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3923, undefined, t201575, uint32_t(5)); }), TX(2576), Value(0.7)}; invoke(t201573, NM(196), SITE(133372), t201574, uint32_t(3)); }); });
(void)({ const Value t201576 = P15_90520; ({ const Value t201577[] = {TX(9030), Value(3.0), TX(2577), Value(0.7)}; invoke(t201576, NM(198), SITE(133373), t201577, uint32_t(4)); }); });
(void)({ const Value t201578[] = {P15_90520, Value(75.0), TX(2572)}; call(G.plate5_7080, undefined, t201578, uint32_t(3)); });
(void)({ const Value t201579 = P15_90520; ({ const Value t201580[] = {({ const Value t201581[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3923, undefined, t201581, uint32_t(5)); }), TX(2555)}; invoke(t201579, NM(196), SITE(133374), t201580, uint32_t(2)); }); });
(void)({ const Value t201582 = P15_90520; ({ const Value t201583[] = {({ const Value t201584[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3923, undefined, t201584, uint32_t(5)); }), TX(2555)}; invoke(t201582, NM(196), SITE(133375), t201583, uint32_t(2)); }); });
(void)({ const Value t201585[] = {P15_90520, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2555)}; call(G.ears2_3939, undefined, t201585, uint32_t(6)); });
(void)({ const Value t201586 = P15_90520; ({ const Value t201587[] = {({ const Value t201588[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3923, undefined, t201588, uint32_t(5)); }), TX(2555)}; invoke(t201586, NM(121), SITE(133376), t201587, uint32_t(2)); }); });
(void)({ const Value t201589 = P15_90520; ({ const Value t201590[] = {({ const Value t201591[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3923, undefined, t201591, uint32_t(5)); }), TX(1648), Value(0.8)}; invoke(t201589, NM(121), SITE(133377), t201590, uint32_t(3)); }); });
return undefined;
}
// lid 119993
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90548 = c[0]; 
(void)({ const Value t201803 = P15_90548; ({ const Value t201804[] = {({ const Value t201805[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3923, undefined, t201805, uint32_t(4)); }), TX(2607)}; invoke(t201803, NM(196), SITE(133429), t201804, uint32_t(2)); }); });
(void)({ const Value t201806 = P15_90548; ({ const Value t201807[] = {({ const Value t201808[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3923, undefined, t201808, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t201806, NM(196), SITE(133430), t201807, uint32_t(3)); }); });
return undefined;
}
// back 120522
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90636 = c[0]; 
(void)({ const Value t202457[] = {P15_90636, ({ const Value t202458[] = {G.KTRU_3997}; call(G.shell2_3928, undefined, t202458, uint32_t(1)); }), Value(function(w15206, "", 0, {P15_90636}, 2))}; call(G.inside10_3930, undefined, t202457, uint32_t(3)); });
(void)({ const Value t202459[] = {P15_90636, ({ const Value t202460[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3925, undefined, t202460, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3966, undefined, t202459, uint32_t(5)); });
(void)({ const Value t202461[] = {P15_90636, ({ const Value t202462[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3925, undefined, t202462, uint32_t(5)); }), Value(function(w15207, "", 0, {P15_90636}, 2))}; call(G.inside10_3930, undefined, t202461, uint32_t(3)); });
(void)({ const Value t202463 = P15_90636; ({ const Value t202464[] = {TX(9075), Value(2.6), TX(2555), Value(1.0)}; invoke(t202463, NM(198), SITE(133614), t202464, uint32_t(4)); }); });
for (Walk t202465(listed({Value(20.0), Value(40.0)})); t202465.next();) { Value x_90638 = t202465.now();
(void)({ const Value t202466 = P15_90636; ({ const Value t202467[] = {glue({TX(1694), x_90638, TX(8974), x_90638, TX(9076)}), Value(1.8), TX(2555), Value(1.0)}; invoke(t202466, NM(1855), SITE(133615), t202467, uint32_t(4)); }); });
}
Value g_90637 = ({ const Value t202468[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3923, undefined, t202468, uint32_t(5)); });
(void)({ const Value t202469 = P15_90636; ({ const Value t202470[] = {g_90637}; invoke(t202469, NM(196), SITE(133616), t202470, uint32_t(1)); }); });
(void)({ const Value t202471 = P15_90636; ({ const Value t202472[] = {g_90637, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3931, Value(0.3)}), listed({Value(0.5), G.SH_3931, Value(0.06)}), listed({Value(0.92), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t202471, NM(251), SITE(133617), t202472, uint32_t(4)); }); });
(void)({ const Value t202473 = P15_90636; ({ const Value t202474[] = {g_90637, Value(0.7), TX(2550), Value(0.8)}; invoke(t202473, NM(198), SITE(133618), t202474, uint32_t(4)); }); });
for (Walk t202475(listed({Value(70.0), Value(79.0), Value(88.0)})); t202475.next();) { Value y_90639 = t202475.now();
(void)({ const Value t202476 = P15_90636; ({ const Value t202477[] = {glue({TX(9049), y_90639, TX(9050), y_90639}), Value(0.7), TX(2550), Value(0.5)}; invoke(t202476, NM(198), SITE(133619), t202477, uint32_t(4)); }); });
}
(void)({ const Value t202478 = P15_90636; ({ const Value t202479[] = {({ const Value t202480[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3923, undefined, t202480, uint32_t(5)); }), TX(2555)}; invoke(t202478, NM(121), SITE(133620), t202479, uint32_t(2)); }); });
for (Walk t202481(listed({Value(30.0)})); t202481.next();) { Value x_90640 = t202481.now();
(void)({ const Value t202482 = P15_90636; ({ const Value t202483[] = {({ const Value t202484[] = {Value((num(x_90640) - 3.0)), Value(58.0), add(x_90640, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3923, undefined, t202484, uint32_t(5)); }), TX(2555)}; invoke(t202482, NM(121), SITE(133621), t202483, uint32_t(2)); }); });
}
(void)({ const Value t202485 = P15_90636; ({ const Value t202486[] = {({ const Value t202487[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3923, undefined, t202487, uint32_t(5)); }), TX(2555)}; invoke(t202485, NM(196), SITE(133622), t202486, uint32_t(2)); }); });
(void)({ const Value t202488 = P15_90636; ({ const Value t202489[] = {({ const Value t202490[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3923, undefined, t202490, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t202488, NM(251), SITE(133623), t202489, uint32_t(4)); }); });
(void)({ const Value t202491[] = {P15_90636, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(9077), Value(false), Value(1.0), TX(2555)}; call(G.lam_7076, undefined, t202491, uint32_t(6)); });
(void)({ const Value t202492[] = {P15_90636, Value(47.0)}; call(G.keip_3994, undefined, t202492, uint32_t(2)); });
(void)({ const Value t202493[] = {P15_90636, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3938, undefined, t202493, uint32_t(4)); });
return undefined;
}
// nose 121213
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90747 = c[0]; 
(void)f4891(P15_90747, made(SHAPE(2114), {Value(121.0), Value(48.0), Value(296.0), TX(2607), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2555)}), ({ const Value t203024[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4008, undefined, t203024, uint32_t(5)); }), Value(1.0)}));
for (Walk t203025(listed({Value(84.0)})); t203025.next();) { Value x_90749 = t203025.now();
{
(void)({ const Value t203026 = P15_90747; ({ const Value t203027[] = {glue({TX(1694), x_90749, TX(9107), Value((num(x_90749) - 6.0)), TX(9108)}), Value(3.0), TX(2555), Value(1.0)}; invoke(t203026, NM(1855), SITE(133779), t203027, uint32_t(4)); }); });
(void)({ const Value t203028 = P15_90747; ({ const Value t203029[] = {({ const Value t203030[] = {Value((num(x_90749) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3924, undefined, t203030, uint32_t(3)); }), TX(2555)}; invoke(t203028, NM(121), SITE(133780), t203029, uint32_t(2)); }); });
(void)({ const Value t203031 = P15_90747; ({ const Value t203032[] = {TX(202), ({ const Value t203033[] = {Value((num(x_90749) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3924, undefined, t203033, uint32_t(3)); })}; invoke(t203031, NM(272), SITE(133781), t203032, uint32_t(2)); }); });
(void)({ const Value t203034 = P15_90747; ({ const Value t203035[] = {TX(1905), ({ const Value t203036[] = {add(x_90749, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3924, undefined, t203036, uint32_t(3)); })}; invoke(t203034, NM(272), SITE(133782), t203035, uint32_t(2)); }); });
}
}
Value b_90748 = ({ const Value t203037[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3922, undefined, t203037, uint32_t(6)); });
(void)({ const Value t203038 = P15_90747; ({ const Value t203039[] = {b_90748, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t203038, NM(196), SITE(133783), t203039, uint32_t(2)); }); });
(void)({ const Value t203040 = P15_90747; ({ const Value t203041[] = {b_90748, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.35), TX(1477), Value(0.0)}), listed({Value(0.6), TX(1628), Value(0.22)}), listed({Value(0.8), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t203040, NM(251), SITE(133784), t203041, uint32_t(4)); }); });
(void)({ const Value t203042 = P15_90747; ({ const Value t203043[] = {b_90748, Value(0.9), TX(1477), Value(0.6)}; invoke(t203042, NM(198), SITE(133785), t203043, uint32_t(4)); }); });
(void)({ const Value t203044 = P15_90747; ({ const Value t203045[] = {({ const Value t203046[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3923, undefined, t203046, uint32_t(5)); }), TX(2576)}; invoke(t203044, NM(196), SITE(133786), t203045, uint32_t(2)); }); });
{ double x_90750 = (-120.0);
for (; (x_90750 < 140.0); (void)(x_90750 = (x_90750 + 44.0))) {
(void)({ const Value t203048 = P15_90747; ({ const Value t203049[] = {glue({TX(1694), Value(x_90750), TX(9109), Value((x_90750 - 2.0)), TX(1), ({ const Value t203050[] = {Value((100.0 + (x_90750 * 0.05)))}; call(G.N4_3920, undefined, t203050, uint32_t(1)); })}), Value(1.0), TX(1477), Value(0.3)}; invoke(t203048, NM(198), SITE(133787), t203049, uint32_t(4)); }); });
} }
for (Walk t203051(listed({Value((-144.0)), Value(144.0)})); t203051.next();) { Value x_90751 = t203051.now();
{
(void)({ const Value t203052 = P15_90747; ({ const Value t203053[] = {({ const Value t203054[] = {Value((num(x_90751) - 3.0)), Value(92.0), add(x_90751, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3923, undefined, t203054, uint32_t(5)); }), TX(1628)}; invoke(t203052, NM(196), SITE(133788), t203053, uint32_t(2)); }); });
{ double y_90752 = 96.0;
for (; (y_90752 < 150.0); (void)(y_90752 = (y_90752 + 18.0))) {
(void)({ const Value t203056 = P15_90747; ({ const Value t203057[] = {({ const Value t203058[] = {Value((num(x_90751) - 3.0)), Value(y_90752), add(x_90751, Value(3.0)), Value((y_90752 + 9.0))}; call(G.bx_3923, undefined, t203058, uint32_t(4)); }), TX(45)}; invoke(t203056, NM(196), SITE(133789), t203057, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 121560
Value w15275(const Call& c) { (void)c; Value self = c.self;    Value P15_90826 = c[0]; 
(void)({ Value t203370 = get(self, NM(77), SITE(133892)); f4880(P15_90826, t203370, get(self, NM(2574), SITE(133893))); });
return undefined;
}
// first 123041
Value w15387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91121 = c[0]; Value back5_91122 = c[1]; 
(void)({ const Value t205194[] = {P15_91121, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_4038, undefined, t205194, uint32_t(4)); });
(void)({ const Value t205195 = P15_91121; ({ const Value t205196[] = {TX(9246), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t205195, NM(121), SITE(134491), t205196, uint32_t(2)); }); });
(void)({ const Value t205197 = P15_91121; ({ const Value t205198[] = {TX(9247), Value(4.0), TX(2594), Value(1.0)}; invoke(t205197, NM(1855), SITE(134492), t205198, uint32_t(4)); }); });
(void)({ const Value t205199 = P15_91121; ({ const Value t205200[] = {TX(9248), Value(2.6), TX(2594), Value(1.0)}; invoke(t205199, NM(198), SITE(134493), t205200, uint32_t(4)); }); });
Value e_91123 = ({ const Value t205201[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3924, undefined, t205201, uint32_t(4)); });
(void)f15388(P15_91121, e_91123, back5_91122);
(void)({ const Value t205202 = P15_91121; ({ const Value t205203[] = {TX(9249), Value(1.6), TX(2594), Value(1.0)}; invoke(t205202, NM(198), SITE(134494), t205203, uint32_t(4)); }); });
(void)({ const Value t205204 = P15_91121; ({ const Value t205205[] = {({ const Value t205206[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3923, undefined, t205206, uint32_t(5)); }), TX(1628)}; invoke(t205204, NM(196), SITE(134495), t205205, uint32_t(2)); }); });
if (!truthy(back5_91122)) {
{
for (Walk t205207(listed({Value((-34.0)), Value(34.0)})); t205207.next();) { Value x_91127 = t205207.now();
(void)f4903(P15_91121, x_91127, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t205208 = P15_91121; ({ const Value t205209[] = {({ const Value t205210[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3923, undefined, t205210, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t205208, NM(121), SITE(134496), t205209, uint32_t(2)); }); });
(void)({ const Value t205211 = P15_91121; ({ const Value t205212[] = {({ const Value t205213[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3923, undefined, t205213, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t205211, NM(121), SITE(134497), t205212, uint32_t(2)); }); });
(void)({ const Value t205214 = P15_91121; ({ const Value t205215[] = {({ const Value t205216[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3923, undefined, t205216, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t205214, NM(196), SITE(134498), t205215, uint32_t(2)); }); });
(void)({ const Value t205217 = P15_91121; ({ const Value t205218[] = {({ const Value t205219[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3923, undefined, t205219, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t205217, NM(196), SITE(134499), t205218, uint32_t(2)); }); });
}
}
return undefined;
}
// first 123187
Value w15401(const Call& c) { (void)c;     Value P15_91147 = c[0]; 
(void)({ const Value t205366 = P15_91147; ({ const Value t205367[] = {TX(9258), Value(1.2), TX(2594), Value(1.0)}; invoke(t205366, NM(198), SITE(134538), t205367, uint32_t(4)); }); });
(void)({ const Value t205368 = P15_91147; ({ const Value t205369[] = {TX(9259), TX(2607)}; invoke(t205368, NM(196), SITE(134539), t205369, uint32_t(2)); }); });
(void)({ const Value t205370 = P15_91147; ({ const Value t205371[] = {TX(9259), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t205370, NM(251), SITE(134540), t205371, uint32_t(4)); }); });
return undefined;
}
// hull4 123499
Value w15438(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_91212 = c[0]; Value low9_91213 = c[1]; 
return ({ const Value t205673[] = {({ Value t205678 = add(low9_91213, TX(220)); add(t205678, ({ const Value t205676 = ({ const Value t205674 = sec7_91212; ({ const Value t205675[] = {Value(function(w15439, "", 1, {}, 2))}; invoke(t205674, NM(16), SITE(134633), t205675, uint32_t(1)); }); }); ({ const Value t205677[] = {TX(220)}; invoke(t205676, NM(17), SITE(134634), t205677, uint32_t(1)); }); })); })}; call(G.m_4053, undefined, t205673, uint32_t(1)); });
}
// function 125676
Value w15515(const Call& c) { (void)c;     const Value t210159 = listOf(c[0]); Value x_91784 = element(t210159, 0.0); Value y_91785 = element(t210159, 1.0); Value c2_91786 = element(t210159, 2.0); 
return listed({Value((-num(x_91784))), y_91785, c2_91786});
}
// rear 126627
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92077 = c[0]; 
(void)({ const Value t212112 = P15_92077; ({ const Value t212113[] = {({ const Value t212114[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_4082, undefined, t212114, uint32_t(4)); }), TX(1477)}; invoke(t212112, NM(196), SITE(136839), t212113, uint32_t(2)); }); });
(void)({ const Value t212115 = P15_92077; ({ const Value t212116[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t212115, NM(568), SITE(136840), t212116, uint32_t(3)); }); });
(void)({ const Value t212117 = P15_92077; ({ const Value t212118[] = {({ const Value t212119[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_4082, undefined, t212119, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t212117, NM(251), SITE(136841), t212118, uint32_t(4)); }); });
(void)({ const Value t212120[] = {P15_92077, ({ const Value t212121[] = {G.E58r_4114}; call(G.half2_4077, undefined, t212121, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_4084, undefined, t212120, uint32_t(6)); });
(void)({ const Value t212122 = P15_92077; ({ const Value t212123[] = {({ const Value t212124[] = {TX(10525)}; call(G.run4_4080, undefined, t212124, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.65)}; invoke(t212122, NM(1855), SITE(136842), t212123, uint32_t(4)); }); });
(void)({ const Value t212125 = P15_92077; ({ const Value t212126[] = {({ const Value t212127[] = {TX(10526)}; call(G.shut_4079, undefined, t212127, uint32_t(1)); }), TX(1477), Value(0.5)}; invoke(t212125, NM(121), SITE(136843), t212126, uint32_t(3)); }); });
(void)({ const Value t212128[] = {P15_92077, ({ const Value t212129[] = {TX(10527)}; call(G.half2_4077, undefined, t212129, uint32_t(1)); }), ({ const Value t212130[] = {TX(10528)}; call(G.half2_4077, undefined, t212130, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_4086, undefined, t212128, uint32_t(5)); });
(void)({ const Value t212131 = P15_92077; ({ const Value t212132[] = {({ const Value t212133[] = {TX(10529)}; call(G.half2_4077, undefined, t212133, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t212131, NM(196), SITE(136844), t212132, uint32_t(2)); }); });
(void)({ const Value t212134 = P15_92077; ({ const Value t212135[] = {({ const Value t212136[] = {TX(10530)}; call(G.arch2_4078, undefined, t212136, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t212134, NM(198), SITE(136845), t212135, uint32_t(4)); }); });
(void)({ const Value t212137 = P15_92077; ({ const Value t212138[] = {({ const Value t212139[] = {TX(10531)}; call(G.shut_4079, undefined, t212139, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t212137, NM(121), SITE(136846), t212138, uint32_t(3)); }); });
(void)({ const Value t212140 = P15_92077; ({ const Value t212141[] = {({ const Value t212142[] = {TX(10532)}; call(G.shut_4079, undefined, t212142, uint32_t(1)); }), TX(1477)}; invoke(t212140, NM(196), SITE(136847), t212141, uint32_t(2)); }); });
(void)({ const Value t212143 = P15_92077; ({ const Value t212144[] = {({ const Value t212145[] = {TX(10533)}; call(G.shut_4079, undefined, t212145, uint32_t(1)); }), TX(1477)}; invoke(t212143, NM(121), SITE(136848), t212144, uint32_t(2)); }); });
(void)({ const Value t212146 = P15_92077; ({ const Value t212147[] = {({ const Value t212148[] = {TX(10534)}; call(G.half2_4077, undefined, t212148, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t212146, NM(251), SITE(136849), t212147, uint32_t(4)); }); });
for (Walk t212149(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t212149.next();) { Value y_92078 = t212149.now();
(void)({ const Value t212150 = P15_92077; ({ const Value t212151[] = {glue({TX(10535), y_92078, TX(10536)}), Value(0.4), TX(1477), Value(0.75)}; invoke(t212150, NM(198), SITE(136850), t212151, uint32_t(4)); }); });
}
(void)({ const Value t212152 = P15_92077; ({ const Value t212153[] = {({ const Value t212154[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_4081, undefined, t212154, uint32_t(3)); }), TX(1477)}; invoke(t212152, NM(196), SITE(136851), t212153, uint32_t(2)); }); });
(void)({ const Value t212155 = P15_92077; ({ const Value t212156[] = {({ const Value t212157[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_4081, undefined, t212157, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.6)}; invoke(t212155, NM(198), SITE(136852), t212156, uint32_t(4)); }); });
(void)({ const Value t212158 = P15_92077; ({ const Value t212159[] = {TX(1905), ({ const Value t212160[] = {TX(10537)}; call(G.shut_4079, undefined, t212160, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t212158, NM(272), SITE(136853), t212159, uint32_t(3)); }); });
(void)({ const Value t212161 = P15_92077; ({ const Value t212162[] = {TX(46), ({ const Value t212163[] = {TX(10538)}; call(G.shut_4079, undefined, t212163, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t212161, NM(272), SITE(136854), t212162, uint32_t(3)); }); });
(void)({ const Value t212164 = P15_92077; ({ const Value t212165[] = {TX(2569), ({ const Value t212166[] = {TX(10539)}; call(G.shut_4079, undefined, t212166, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t212164, NM(272), SITE(136855), t212165, uint32_t(3)); }); });
(void)({ const Value t212167 = P15_92077; ({ const Value t212168[] = {({ const Value t212169[] = {TX(10540)}; call(G.shut_4079, undefined, t212169, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t212167, NM(121), SITE(136856), t212168, uint32_t(2)); }); });
for (Walk t212170(listed({Value(57.2), Value(62.6), Value(65.0)})); t212170.next();) { Value y_92079 = t212170.now();
(void)({ const Value t212171 = P15_92077; ({ const Value t212172[] = {glue({TX(10541), y_92079, TX(10542)}), Value(0.25), TX(1477), Value(0.4)}; invoke(t212171, NM(1855), SITE(136857), t212172, uint32_t(4)); }); });
}
(void)({ const Value t212173 = P15_92077; ({ const Value t212174[] = {({ const Value t212175[] = {TX(10543)}; call(G.shut_4079, undefined, t212175, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t212173, NM(1856), SITE(136858), t212174, uint32_t(4)); }); });
(void)({ const Value t212176 = P15_92077; ({ const Value t212177[] = {({ const Value t212178[] = {TX(10544)}; call(G.shut_4079, undefined, t212178, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t212176, NM(121), SITE(136859), t212177, uint32_t(2)); }); });
(void)({ const Value t212179 = P15_92077; ({ const Value t212180[] = {({ const Value t212181[] = {TX(10545)}; call(G.half2_4077, undefined, t212181, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t212179, NM(251), SITE(136860), t212180, uint32_t(4)); }); });
(void)({ const Value t212182 = P15_92077; ({ const Value t212183[] = {({ const Value t212184[] = {TX(10546)}; call(G.arch2_4078, undefined, t212184, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t212182, NM(198), SITE(136861), t212183, uint32_t(4)); }); });
(void)({ const Value t212185 = P15_92077; ({ const Value t212186[] = {({ const Value t212187[] = {TX(10547)}; call(G.arch2_4078, undefined, t212187, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t212185, NM(198), SITE(136862), t212186, uint32_t(4)); }); });
(void)({ const Value t212188 = P15_92077; ({ const Value t212189[] = {({ const Value t212190[] = {TX(10548)}; call(G.arch2_4078, undefined, t212190, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t212188, NM(198), SITE(136863), t212189, uint32_t(4)); }); });
(void)({ const Value t212191 = P15_92077; ({ const Value t212192[] = {({ const Value t212193[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_4082, undefined, t212193, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t212191, NM(121), SITE(136864), t212192, uint32_t(3)); }); });
(void)({ const Value t212194 = P15_92077; ({ const Value t212195[] = {({ const Value t212196[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_4082, undefined, t212196, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t212194, NM(121), SITE(136865), t212195, uint32_t(2)); }); });
(void)({ const Value t212197 = P15_92077; ({ const Value t212198[] = {({ const Value t212199[] = {TX(10549)}; call(G.half2_4077, undefined, t212199, uint32_t(1)); }), TX(1477), Value(0.45)}; invoke(t212197, NM(196), SITE(136866), t212198, uint32_t(3)); }); });
(void)({ const Value t212200 = P15_92077; ({ const Value t212201[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t212200, NM(600), SITE(136867), t212201, uint32_t(4)); }); });
(void)({ const Value t212202 = P15_92077; ({ const Value t212203[] = {({ const Value t212204[] = {TX(10550)}; call(G.arch2_4078, undefined, t212204, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.35)}; invoke(t212202, NM(198), SITE(136868), t212203, uint32_t(4)); }); });
(void)({ const Value t212205 = P15_92077; ({ const Value t212206[] = {({ const Value t212207[] = {TX(10551)}; call(G.shut_4079, undefined, t212207, uint32_t(1)); }), TX(1477)}; invoke(t212205, NM(196), SITE(136869), t212206, uint32_t(2)); }); });
(void)({ const Value t212208 = P15_92077; ({ const Value t212209[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t212208, NM(772), SITE(136870), t212209, uint32_t(5)); }); });
(void)({ const Value t212210 = P15_92077; ({ const Value t212211[] = {({ const Value t212212[] = {TX(10552)}; call(G.run4_4080, undefined, t212212, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212210, NM(1855), SITE(136871), t212211, uint32_t(4)); }); });
return undefined;
}
// front 126955
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92123 = c[0]; 
(void)({ const Value t212834 = P15_92123; ({ const Value t212835[] = {({ const Value t212836[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4082, undefined, t212836, uint32_t(4)); }), TX(1477)}; invoke(t212834, NM(196), SITE(137072), t212835, uint32_t(2)); }); });
(void)({ const Value t212837 = P15_92123; ({ const Value t212838[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t212837, NM(568), SITE(137073), t212838, uint32_t(3)); }); });
(void)({ const Value t212839 = P15_92123; ({ const Value t212840[] = {({ const Value t212841[] = {G.E60f_4121}; call(G.half2_4077, undefined, t212841, uint32_t(1)); })}; invoke(t212839, NM(196), SITE(137074), t212840, uint32_t(1)); }); });
(void)({ const Value t212842 = P15_92123; ({ const Value t212843[] = {({ const Value t212844[] = {G.E60f_4121}; call(G.half2_4077, undefined, t212844, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(1.0), TX(1816), Value(0.08)})})}; invoke(t212842, NM(251), SITE(137075), t212843, uint32_t(4)); }); });
(void)({ const Value t212845[] = {P15_92123, get(get(P15_92123, NM(137), SITE(137076)), NM(1086), SITE(137077)), Value(function(w15581, "", 0, {P15_92123}, 2))}; call(G.dress7_4087, undefined, t212845, uint32_t(3)); });
(void)({ const Value t212846 = P15_92123; ({ const Value t212847[] = {({ const Value t212848[] = {TX(10687)}; call(G.half2_4077, undefined, t212848, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t212846, NM(251), SITE(137078), t212847, uint32_t(4)); }); });
(void)({ const Value t212849 = P15_92123; ({ const Value t212850[] = {({ const Value t212851[] = {TX(10688)}; call(G.shut_4079, undefined, t212851, uint32_t(1)); }), TX(1477)}; invoke(t212849, NM(121), SITE(137079), t212850, uint32_t(2)); }); });
(void)({ const Value t212852 = P15_92123; ({ const Value t212853[] = {TX(1905), ({ const Value t212854[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4082, undefined, t212854, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t212852, NM(272), SITE(137080), t212853, uint32_t(3)); }); });
(void)({ const Value t212855 = P15_92123; ({ const Value t212856[] = {({ const Value t212857[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4082, undefined, t212857, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t212855, NM(1856), SITE(137081), t212856, uint32_t(4)); }); });
for (Walk t212858(listed({Value(45.0), Value(46.8), Value(48.6)})); t212858.next();) { Value y_92127 = t212858.now();
(void)({ const Value t212859 = P15_92123; ({ const Value t212860[] = {glue({TX(10689), y_92127, TX(10690)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t212859, NM(1855), SITE(137082), t212860, uint32_t(4)); }); });
}
(void)({ const Value t212861 = P15_92123; ({ const Value t212862[] = {({ const Value t212863[] = {TX(10691)}; call(G.half2_4077, undefined, t212863, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t212861, NM(196), SITE(137083), t212862, uint32_t(3)); }); });
for (Walk t212864(listed({Value(33.2), Value(36.0), Value(38.8)})); t212864.next();) { Value y_92128 = t212864.now();
(void)({ const Value t212865 = P15_92123; ({ const Value t212866[] = {glue({TX(1694), Value(((-34.0) - ((num(y_92128) - 31.0) * 0.4))), TX(1), y_92128, TX(9358), Value((34.0 + ((num(y_92128) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t212865, NM(198), SITE(137084), t212866, uint32_t(4)); }); });
}
(void)({ const Value t212867 = P15_92123; ({ const Value t212868[] = {({ const Value t212869[] = {TX(10692)}; call(G.arch2_4078, undefined, t212869, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t212867, NM(198), SITE(137085), t212868, uint32_t(4)); }); });
(void)({ const Value t212870 = P15_92123; ({ const Value t212871[] = {({ const Value t212872[] = {TX(10693)}; call(G.half2_4077, undefined, t212872, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.26)})})}; invoke(t212870, NM(251), SITE(137086), t212871, uint32_t(4)); }); });
(void)({ const Value t212873 = P15_92123; ({ const Value t212874[] = {({ const Value t212875[] = {TX(10694)}; call(G.arch2_4078, undefined, t212875, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t212873, NM(198), SITE(137087), t212874, uint32_t(4)); }); });
(void)({ const Value t212876 = P15_92123; ({ const Value t212877[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t212876, NM(600), SITE(137088), t212877, uint32_t(4)); }); });
(void)({ const Value t212878 = P15_92123; ({ const Value t212879[] = {({ const Value t212880[] = {TX(10695)}; call(G.run4_4080, undefined, t212880, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212878, NM(1855), SITE(137089), t212879, uint32_t(4)); }); });
return undefined;
}
// dash 127706
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92251 = c[0]; 
(void)({ const Value t214343 = P15_92251; ({ const Value t214344[] = {({ const Value t214345[] = {TX(10953)}; call(G.run4_4080, undefined, t214345, uint32_t(1)); }), Value(2.0), TX(1477), Value(1.0)}; invoke(t214343, NM(1855), SITE(137572), t214344, uint32_t(4)); }); });
Value m3_92252 = ({ const Value t214346[] = {TX(10954)}; call(G.shut_4079, undefined, t214346, uint32_t(1)); });
(void)({ const Value t214347 = P15_92251; ({ const Value t214348[] = {m3_92252, TX(1477)}; invoke(t214347, NM(121), SITE(137573), t214348, uint32_t(2)); }); });
(void)({ const Value t214349 = P15_92251; ({ const Value t214350[] = {({ const Value t214351[] = {TX(10955)}; call(G.shut_4079, undefined, t214351, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t214349, NM(582), SITE(137574), t214350, uint32_t(4)); }); });
(void)({ const Value t214352 = P15_92251; ({ const Value t214353[] = {({ const Value t214354[] = {TX(10956)}; call(G.shut_4079, undefined, t214354, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t214352, NM(121), SITE(137575), t214353, uint32_t(2)); }); });
Value w_92253 = ({ const Value t214355[] = {TX(10957)}; call(G.shut_4079, undefined, t214355, uint32_t(1)); });
(void)({ const Value t214356 = P15_92251; ({ const Value t214357[] = {w_92253}; invoke(t214356, NM(121), SITE(137576), t214357, uint32_t(1)); }); });
(void)({ const Value t214358 = P15_92251; ({ const Value t214359[] = {w_92253, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214358, NM(1856), SITE(137577), t214359, uint32_t(4)); }); });
(void)({ const Value t214360 = P15_92251; ({ const Value t214361[] = {w_92253, Value(0.45), TX(2550), Value(0.7)}; invoke(t214360, NM(1855), SITE(137578), t214361, uint32_t(4)); }); });
Value h4_92254 = ({ const Value t214362[] = {TX(10958)}; call(G.half2_4077, undefined, t214362, uint32_t(1)); });
(void)({ const Value t214363 = P15_92251; ({ const Value t214364[] = {h4_92254, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t214363, NM(196), SITE(137579), t214364, uint32_t(2)); }); });
(void)({ const Value t214365 = P15_92251; ({ const Value t214366[] = {h4_92254, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t214365, NM(251), SITE(137580), t214366, uint32_t(4)); }); });
(void)({ const Value t214367 = P15_92251; ({ const Value t214368[] = {h4_92254, Value(0.4), TX(1477), Value(0.8)}; invoke(t214367, NM(198), SITE(137581), t214368, uint32_t(4)); }); });
(void)({ const Value t214369 = P15_92251; ({ const Value t214370[] = {({ const Value t214371[] = {TX(10959)}; call(G.half2_4077, undefined, t214371, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t214369, NM(196), SITE(137582), t214370, uint32_t(2)); }); });
for (Walk t214372(listed({listed({Value(14.6), Value((-21.0)), TX(2594)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1479)}), listed({Value((-15.6)), Value((-25.0)), TX(1479)})})); t214372.next();) { const Value t214373 = listOf(t214372.now()); Value x_92257 = element(t214373, 0.0); Value y2_92258 = element(t214373, 1.0); Value q2_92259 = element(t214373, 2.0);
(void)({ const Value t214374 = P15_92251; ({ const Value t214375[] = {({ const Value t214376[] = {x_92257, y2_92258, Value(0.8)}; call(G.ov2_4081, undefined, t214376, uint32_t(3)); }), q2_92259, Value(0.75)}; invoke(t214374, NM(196), SITE(137583), t214375, uint32_t(3)); }); });
}
(void)({ const Value t214377 = P15_92251; ({ const Value t214378[] = {({ const Value t214379[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_4082, undefined, t214379, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t214377, NM(196), SITE(137584), t214378, uint32_t(2)); }); });
Value y_92255 = ({ const Value t214380[] = {TX(10960)}; call(G.half2_4077, undefined, t214380, uint32_t(1)); });
(void)({ const Value t214381 = P15_92251; ({ const Value t214382[] = {y_92255, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t214381, NM(196), SITE(137585), t214382, uint32_t(2)); }); });
(void)({ const Value t214383 = P15_92251; ({ const Value t214384[] = {y_92255, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t214383, NM(251), SITE(137586), t214384, uint32_t(4)); }); });
(void)({ const Value t214385 = P15_92251; ({ const Value t214386[] = {y_92255, Value(0.45), TX(1477), Value(0.8)}; invoke(t214385, NM(198), SITE(137587), t214386, uint32_t(4)); }); });
(void)({ const Value t214387 = P15_92251; ({ const Value t214388[] = {({ const Value t214389[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_4081, undefined, t214389, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t214387, NM(121), SITE(137588), t214388, uint32_t(2)); }); });
(void)({ const Value t214390 = P15_92251; ({ const Value t214391[] = {({ const Value t214392[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_4081, undefined, t214392, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214390, NM(1856), SITE(137589), t214391, uint32_t(4)); }); });
(void)({ const Value t214393 = P15_92251; ({ const Value t214394[] = {({ const Value t214395[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_4081, undefined, t214395, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t214393, NM(121), SITE(137590), t214394, uint32_t(2)); }); });
(void)({ const Value t214396 = P15_92251; ({ const Value t214397[] = {({ const Value t214398[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_4081, undefined, t214398, uint32_t(3)); }), TX(2576)}; invoke(t214396, NM(196), SITE(137591), t214397, uint32_t(2)); }); });
(void)({ const Value t214399 = P15_92251; ({ const Value t214400[] = {({ const Value t214401[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_4081, undefined, t214401, uint32_t(3)); }), TX(1477)}; invoke(t214399, NM(196), SITE(137592), t214400, uint32_t(2)); }); });
Value t_92256 = ({ const Value t214402[] = {TX(10961)}; call(G.half2_4077, undefined, t214402, uint32_t(1)); });
(void)({ const Value t214403 = P15_92251; ({ const Value t214404[] = {t_92256}; invoke(t214403, NM(196), SITE(137593), t214404, uint32_t(1)); }); });
(void)({ const Value t214405 = P15_92251; ({ const Value t214406[] = {t_92256, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t214405, NM(251), SITE(137594), t214406, uint32_t(4)); }); });
(void)({ const Value t214407 = P15_92251; ({ const Value t214408[] = {t_92256, Value(0.45), TX(2550), Value(0.7)}; invoke(t214407, NM(198), SITE(137595), t214408, uint32_t(4)); }); });
return undefined;
}
// bonnet 128579
Value w15647(const Call& c) { (void)c;     Value P15_92478 = c[0]; 
(void)({ const Value t215776 = P15_92478; ({ const Value t215777[] = {TX(11236), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t215776, NM(251), SITE(138109), t215777, uint32_t(4)); }); });
(void)({ const Value t215778 = P15_92478; ({ const Value t215779[] = {TX(11237), Value(0.4), TX(2550), Value(0.6)}; invoke(t215778, NM(198), SITE(138110), t215779, uint32_t(4)); }); });
(void)({ const Value t215780 = P15_92478; ({ const Value t215781[] = {TX(11238), Value(0.9), TX(1477), Value(1.0)}; invoke(t215780, NM(198), SITE(138111), t215781, uint32_t(4)); }); });
(void)({ const Value t215782 = P15_92478; ({ const Value t215783[] = {TX(11239), Value(0.9), TX(1477), Value(1.0)}; invoke(t215782, NM(198), SITE(138112), t215783, uint32_t(4)); }); });
return undefined;
}
// draw 129595
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92705 = c[0]; 
Value o_92706 = TX(11630);
for (Walk t217530(listed({TX(11631), TX(11632), TX(11633)})); t217530.next();) { Value s2_92707 = t217530.now();
{
(void)({ const Value t217531 = P15_92705; ({ const Value t217532[] = {s2_92707, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t217531, NM(196), SITE(138817), t217532, uint32_t(2)); }); });
(void)({ const Value t217533 = P15_92705; ({ const Value t217534[] = {s2_92707, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t217533, NM(198), SITE(138818), t217534, uint32_t(4)); }); });
}
}
(void)({ const Value t217535 = P15_92705; ({ const Value t217536[] = {o_92706, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t217535, NM(198), SITE(138819), t217536, uint32_t(4)); }); });
(void)({ const Value t217537 = P15_92705; ({ const Value t217538[] = {o_92706, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t217537, NM(198), SITE(138820), t217538, uint32_t(4)); }); });
(void)({ const Value t217539 = P15_92705; ({ const Value t217540[] = {({ const Value t217541[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4130, undefined, t217541, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t217539, NM(196), SITE(138821), t217540, uint32_t(2)); }); });
(void)({ const Value t217542 = P15_92705; ({ const Value t217543[] = {({ const Value t217544[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4130, undefined, t217544, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t217542, NM(198), SITE(138822), t217543, uint32_t(4)); }); });
(void)({ const Value t217545 = P15_92705; ({ const Value t217546[] = {({ const Value t217547[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4130, undefined, t217547, uint32_t(3)); }), TX(1477)}; invoke(t217545, NM(196), SITE(138823), t217546, uint32_t(2)); }); });
(void)({ const Value t217548 = P15_92705; ({ const Value t217549[] = {({ const Value t217550[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4130, undefined, t217550, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t217548, NM(198), SITE(138824), t217549, uint32_t(4)); }); });
for (Walk t217551(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t217551.next();) { const Value t217552 = listOf(t217551.now()); Value x_92708 = element(t217552, 0.0); Value y_92709 = element(t217552, 1.0);
(void)({ const Value t217553 = P15_92705; ({ const Value t217554[] = {({ const Value t217555[] = {x_92708, y_92709, Value(0.6)}; call(G.ell_4130, undefined, t217555, uint32_t(3)); }), TX(2594)}; invoke(t217553, NM(196), SITE(138825), t217554, uint32_t(2)); }); });
}
return undefined;
}
// dash 130441
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92944 = c[0]; 
Value red_92945 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_92946 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t219073[] = {P15_92944, TX(11916), Value((-29.0)), Value((-23.4)), red_92945, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_4174, undefined, t219073, uint32_t(6)); });
(void)({ const Value t219074 = P15_92944; ({ const Value t219075[] = {TX(11917), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_92946, Value(0.9)}), listed({Value(1.0), lo_92946, Value(0.25)})})}; invoke(t219074, NM(251), SITE(139399), t219075, uint32_t(4)); }); });
(void)({ const Value t219076 = P15_92944; ({ const Value t219077[] = {TX(11918), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t219076, NM(198), SITE(139400), t219077, uint32_t(4)); }); });
Value b_92947 = TX(11919);
(void)({ const Value t219078 = P15_92944; ({ const Value t219079[] = {b_92947, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219078, NM(196), SITE(139401), t219079, uint32_t(2)); }); });
(void)({ const Value t219080 = P15_92944; ({ const Value t219081[] = {b_92947, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.7), TX(1477), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t219080, NM(251), SITE(139402), t219081, uint32_t(4)); }); });
(void)({ const Value t219082 = P15_92944; ({ const Value t219083[] = {b_92947, Value(0.5), TX(1477), Value(0.9)}; invoke(t219082, NM(198), SITE(139403), t219083, uint32_t(4)); }); });

(void)f15737((-39.0), (-22.0), (-29.4), (-18.6), P15_92944);
(void)f15737((-39.0), (-22.0), (-40.4), (-29.8), P15_92944);
(void)f15737(17.0, 34.4, (-29.4), (-18.6), P15_92944);
(void)f15737(17.0, 35.4, (-40.4), (-29.8), P15_92944);
{ double i_92953 = 0.0;
for (; (i_92953 < 4.0); (i_92953 = (i_92953 + 1.0))) {
{
(void)({ const Value t219085 = P15_92944; ({ const Value t219086[] = {({ const Value t219087[] = {Value((19.0 + (i_92953 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_4162, undefined, t219087, uint32_t(5)); }), TX(1477)}; invoke(t219085, NM(196), SITE(139404), t219086, uint32_t(2)); }); });
(void)({ const Value t219088 = P15_92944; ({ const Value t219089[] = {({ const Value t219090[] = {Value((20.0 + (i_92953 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_4162, undefined, t219090, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t219088, NM(196), SITE(139405), t219089, uint32_t(2)); }); });
}
} }
(void)({ const Value t219091[] = {P15_92944, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4171, undefined, t219091, uint32_t(6)); });
(void)({ const Value t219092[] = {P15_92944, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4171, undefined, t219092, uint32_t(6)); });
(void)({ const Value t219093 = P15_92944; ({ const Value t219094[] = {({ const Value t219095[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4162, undefined, t219095, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t219093, NM(196), SITE(139406), t219094, uint32_t(2)); }); });
(void)({ const Value t219096 = P15_92944; ({ const Value t219097[] = {({ const Value t219098[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4162, undefined, t219098, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t219096, NM(251), SITE(139407), t219097, uint32_t(4)); }); });
(void)({ const Value t219099[] = {P15_92944, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_4171, undefined, t219099, uint32_t(6)); });
(void)({ const Value t219100[] = {P15_92944, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_4175, undefined, t219100, uint32_t(5)); });
return undefined;
}
// mesh3 131036
Value f15757(double q2_93085, double x02_93086, double x12_93087, double y02_93088, double y12_93089, double w_93090, double h4_93091, Value c3_93092, double a2_93093, Value P15_93075) { 
Value p_93094 = TX(2);
double n3_93095 = (w_93090 / 2.0);
{ double i_93096 = 0.0; Box* x_93097 = box(Value(x02_93086));
for (bool t220136 = false;; t220136 = true) { if (t220136) { x_93097 = box(x_93097->v); (void)(x_93097->v = add(x_93097->v, Value((n3_93095 * 1.5))));
(i_93096 = (i_93096 + 1.0));
 } if (!less(x_93097->v, Value(x12_93087), 0)) break;
{ Box* y_93098 = box(Value((y02_93088 + (truthy(Jmod(i_93096, 2.0)) ? (h4_93091 / 2.0) : 0.0))));
for (bool t220137 = false;; t220137 = true) { if (t220137) { y_93098 = box(y_93098->v); (void)(y_93098->v = add(y_93098->v, Value(h4_93091)));
 } if (!less(y_93098->v, Value(y12_93089), 0)) break;
{
Value v_93099 = ({ const Value t220138 = listed({listed({Value(n3_93095), Value(0.0)}), listed({Value((n3_93095 / 2.0)), Value((h4_93091 / 2.0))}), listed({Value(((-n3_93095) / 2.0)), Value((h4_93091 / 2.0))}), listed({Value((-n3_93095)), Value(0.0)}), listed({Value(((-n3_93095) / 2.0)), Value(((-h4_93091) / 2.0))})}); ({ const Value t220139[] = {Value(function(w15758, "", 1, {Value(reinterpret_cast<uint64_t>(x_93097), 0), Value(reinterpret_cast<uint64_t>(y_93098), 0)}, 2))}; invoke(t220138, NM(16), SITE(139819), t220139, uint32_t(1)); }); });
(void)(p_93094 = ({ Value t220142 = p_93094; add(t220142, add(add(TX(1694), ({ const Value t220140 = v_93099; ({ const Value t220141[] = {TX(2547)}; invoke(t220140, NM(17), SITE(139820), t220141, uint32_t(1)); }); })), TX(220))); }));
}
} }
} }
(void)({ const Value t220143 = P15_93075; ({ const Value t220144[] = {p_93094, Value(q2_93085), c3_93092, Value(a2_93093)}; invoke(t220143, NM(1855), SITE(139821), t220144, uint32_t(4)); }); });
return undefined;
}
// dash 131332
Value w15766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93155 = c[0]; 
(void)({ const Value t220569[] = {P15_93155, TX(12215), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4174, undefined, t220569, uint32_t(5)); });
(void)({ const Value t220570 = P15_93155; ({ const Value t220571[] = {TX(12216), Value(0.4), TX(1477), Value(0.6)}; invoke(t220570, NM(198), SITE(139991), t220571, uint32_t(4)); }); });
(void)({ const Value t220572 = P15_93155; ({ const Value t220573[] = {({ const Value t220574[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4163, undefined, t220574, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t220572, NM(196), SITE(139992), t220573, uint32_t(2)); }); });
(void)({ const Value t220575 = P15_93155; ({ const Value t220576[] = {({ const Value t220577[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4163, undefined, t220577, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220575, NM(251), SITE(139993), t220576, uint32_t(4)); }); });
(void)({ const Value t220578 = P15_93155; ({ const Value t220579[] = {({ const Value t220580[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_4163, undefined, t220580, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t220578, NM(196), SITE(139994), t220579, uint32_t(2)); }); });
(void)({ const Value t220581 = P15_93155; ({ const Value t220582[] = {({ const Value t220583[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4163, undefined, t220583, uint32_t(3)); }), TX(1477)}; invoke(t220581, NM(196), SITE(139995), t220582, uint32_t(2)); }); });
(void)({ const Value t220584 = P15_93155; ({ const Value t220585[] = {({ const Value t220586[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4163, undefined, t220586, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t220584, NM(198), SITE(139996), t220585, uint32_t(4)); }); });
for (Walk t220587(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t220587.next();) { Value y_93159 = t220587.now();
(void)({ const Value t220588 = P15_93155; ({ const Value t220589[] = {glue({TX(12217), y_93159, TX(12218), y_93159}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t220588, NM(198), SITE(139997), t220589, uint32_t(4)); }); });
}
Value c2_93156 = TX(12219);
(void)({ const Value t220590 = P15_93155; ({ const Value t220591[] = {c2_93156, TX(1477)}; invoke(t220590, NM(196), SITE(139998), t220591, uint32_t(2)); }); });
(void)({ const Value t220592 = P15_93155; ({ const Value t220593[] = {c2_93156, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t220592, NM(198), SITE(139999), t220593, uint32_t(4)); }); });
(void)({ const Value t220594 = P15_93155; ({ const Value t220595[] = {c2_93156, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t220594, NM(196), SITE(140000), t220595, uint32_t(2)); }); });
(void)({ const Value t220596 = P15_93155; ({ const Value t220597[] = {c2_93156, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2594), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t220596, NM(251), SITE(140001), t220597, uint32_t(4)); }); });
(void)({ const Value t220598 = P15_93155; ({ const Value t220599[] = {c2_93156, Value(0.4), TX(1477), Value(0.7)}; invoke(t220598, NM(198), SITE(140002), t220599, uint32_t(4)); }); });
for (Walk t220600(listed({Value((-10.6)), Value(10.6)})); t220600.next();) { Value x_93160 = t220600.now();
(void)({ const Value t220601 = P15_93155; ({ const Value t220602[] = {({ const Value t220603[] = {x_93160, Value((-23.4)), Value(0.8)}; call(G.el_4163, undefined, t220603, uint32_t(3)); }), TX(1477)}; invoke(t220601, NM(196), SITE(140003), t220602, uint32_t(2)); }); });
}
Value m3_93157 = TX(12220);
(void)({ const Value t220604 = P15_93155; ({ const Value t220605[] = {m3_93157, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t220604, NM(196), SITE(140004), t220605, uint32_t(2)); }); });
(void)({ const Value t220606 = P15_93155; ({ const Value t220607[] = {m3_93157, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t220606, NM(251), SITE(140005), t220607, uint32_t(4)); }); });
(void)({ const Value t220608 = P15_93155; ({ const Value t220609[] = {m3_93157, Value(0.45), TX(1477), Value(0.7)}; invoke(t220608, NM(198), SITE(140006), t220609, uint32_t(4)); }); });
for (Walk t220610(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t220610.next();) { const Value t220611 = listOf(t220610.now()); Value x_93161 = element(t220611, 0.0); Value y_93162 = element(t220611, 1.0);
{
(void)({ const Value t220612 = P15_93155; ({ const Value t220613[] = {({ const Value t220614[] = {x_93161, y_93162, Value(4.3)}; call(G.el_4163, undefined, t220614, uint32_t(3)); }), TX(1477)}; invoke(t220612, NM(196), SITE(140007), t220613, uint32_t(2)); }); });
(void)({ const Value t220615 = P15_93155; ({ const Value t220616[] = {({ const Value t220617[] = {x_93161, y_93162, Value(3.8)}; call(G.el_4163, undefined, t220617, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t220615, NM(196), SITE(140008), t220616, uint32_t(2)); }); });
(void)({ const Value t220618 = P15_93155; ({ const Value t220619[] = {({ const Value t220620[] = {x_93161, y_93162, Value(3.0)}; call(G.el_4163, undefined, t220620, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t220618, NM(196), SITE(140009), t220619, uint32_t(2)); }); });
}
}
Value l_93158 = TX(12221);
(void)({ const Value t220621 = P15_93155; ({ const Value t220622[] = {l_93158, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t220621, NM(196), SITE(140010), t220622, uint32_t(2)); }); });
(void)({ const Value t220623 = P15_93155; ({ const Value t220624[] = {l_93158, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t220623, NM(251), SITE(140011), t220624, uint32_t(4)); }); });
(void)({ const Value t220625 = P15_93155; ({ const Value t220626[] = {l_93158, Value(0.5), TX(1477), Value(0.85)}; invoke(t220625, NM(198), SITE(140012), t220626, uint32_t(4)); }); });
(void)({ const Value t220627 = P15_93155; ({ const Value t220628[] = {({ const Value t220629[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_4162, undefined, t220629, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t220627, NM(196), SITE(140013), t220628, uint32_t(2)); }); });
(void)({ const Value t220630 = P15_93155; ({ const Value t220631[] = {({ const Value t220632[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_4162, undefined, t220632, uint32_t(5)); }), TX(1477)}; invoke(t220630, NM(196), SITE(140014), t220631, uint32_t(2)); }); });
(void)({ const Value t220633[] = {P15_93155, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4171, undefined, t220633, uint32_t(7)); });
(void)({ const Value t220634[] = {P15_93155, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4171, undefined, t220634, uint32_t(7)); });
(void)({ const Value t220635[] = {P15_93155, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_4175, undefined, t220635, uint32_t(5)); });
return undefined;
}
// rear 131930
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93358 = c[0]; 
Value D10_93359 = ({ const Value t221520[] = {G.B38_4207}; call(G.sym_4128, undefined, t221520, uint32_t(1)); });
(void)({ const Value t221521 = P15_93358; ({ const Value t221522[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t221521, NM(568), SITE(140360), t221522, uint32_t(3)); }); });
(void)({ const Value t221523[] = {P15_93358, Value(106.0), Value(14.0), Value(40.0)}; call(G.under9_4134, undefined, t221523, uint32_t(4)); });
for (Walk t221524(listed({Value((-11.0)), Value(11.0)})); t221524.next();) { Value x_93366 = t221524.now();
{
(void)({ const Value t221525 = P15_93358; ({ const Value t221526[] = {({ const Value t221527[] = {x_93366, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_4131, undefined, t221527, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t221525, NM(251), SITE(140361), t221526, uint32_t(4)); }); });
}
}
(void)({ const Value t221528 = P15_93358; ({ const Value t221529[] = {D10_93359}; invoke(t221528, NM(196), SITE(140362), t221529, uint32_t(1)); }); });
(void)({ const Value t221530[] = {P15_93358, D10_93359, Value(82.8), Value(30.0), Value(122.2)}; call(G.round12_4132, undefined, t221530, uint32_t(5)); });
(void)({ const Value t221531[] = {P15_93358, D10_93359, Value(62.0), Value(74.0), Value(84.0), TX(1409), Value(0.34)}; call(G.band5_4133, undefined, t221531, uint32_t(7)); });
(void)({ const Value t221532 = P15_93358; ({ const Value t221533[] = {TX(12405), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t221532, NM(1856), SITE(140363), t221533, uint32_t(4)); }); });
(void)({ const Value t221534 = P15_93358; ({ const Value t221535[] = {TX(12406), Value(0.5), TX(1470), Value(0.5)}; invoke(t221534, NM(1855), SITE(140364), t221535, uint32_t(4)); }); });
(void)({ const Value t221536 = P15_93358; ({ const Value t221537[] = {TX(12407), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t221536, NM(121), SITE(140365), t221537, uint32_t(2)); }); });
(void)({ const Value t221538 = P15_93358; ({ const Value t221539[] = {TX(12408), Value(0.7), TX(1476), Value(0.95)}; invoke(t221538, NM(1855), SITE(140366), t221539, uint32_t(4)); }); });
Value K_93360 = TX(12409);
(void)({ const Value t221540 = P15_93358; ({ const Value t221541[] = {({ const Value t221542[] = {K_93360}; call(G.sym_4128, undefined, t221542, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1409), Value(0.34)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t221540, NM(251), SITE(140367), t221541, uint32_t(4)); }); });
(void)({ const Value t221543 = P15_93358; ({ const Value t221544[] = {({ const Value t221545[] = {K_93360}; call(G.sym_4128, undefined, t221545, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t221543, NM(198), SITE(140368), t221544, uint32_t(4)); }); });
Value W9_93361 = ({ const Value t221546[] = {TX(12410)}; call(G.sym_4128, undefined, t221546, uint32_t(1)); }); Value V4_93362 = ({ const Value t221547[] = {TX(12411)}; call(G.sym_4128, undefined, t221547, uint32_t(1)); });
(void)({ const Value t221548[] = {P15_93358, W9_93361, V4_93362, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_4135, undefined, t221548, uint32_t(6)); });
(void)({ const Value t221549 = P15_93358; ({ const Value t221550[] = {W9_93361, Value(0.9), TX(1476), Value(0.95)}; invoke(t221549, NM(198), SITE(140369), t221550, uint32_t(4)); }); });
(void)({ const Value t221551 = P15_93358; ({ const Value t221552[] = {W9_93361, Value(0.25), TX(2550), Value(0.5)}; invoke(t221551, NM(198), SITE(140370), t221552, uint32_t(4)); }); });
for (Walk t221553(listed({Value((-10.0)), Value(10.0)})); t221553.next();) { Value x_93367 = t221553.now();
(void)({ const Value t221554 = P15_93358; ({ const Value t221555[] = {({ const Value t221556[] = {x_93367, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_4131, undefined, t221556, uint32_t(5)); }), TX(1476), Value((less(x_93367, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t221554, NM(196), SITE(140371), t221555, uint32_t(3)); }); });
}
Value R4_93363 = TX(12412);
(void)({ const Value t221557 = P15_93358; ({ const Value t221558[] = {R4_93363, TX(1477)}; invoke(t221557, NM(196), SITE(140372), t221558, uint32_t(2)); }); });
(void)({ const Value t221559 = P15_93358; ({ const Value t221560[] = {R4_93363, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1499), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t221559, NM(251), SITE(140373), t221560, uint32_t(4)); }); });
(void)({ const Value t221561 = P15_93358; ({ const Value t221562[] = {R4_93363, Value(0.4), TX(2550), Value(0.7)}; invoke(t221561, NM(198), SITE(140374), t221562, uint32_t(4)); }); });
(void)({ const Value t221563 = P15_93358; ({ const Value t221564[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t221563, NM(600), SITE(140375), t221564, uint32_t(4)); }); });
(void)({ const Value t221565 = P15_93358; ({ const Value t221566[] = {({ const Value t221567[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_4131, undefined, t221567, uint32_t(5)); }), TX(1476)}; invoke(t221565, NM(196), SITE(140376), t221566, uint32_t(2)); }); });
(void)({ const Value t221568 = P15_93358; ({ const Value t221569[] = {TX(2569), ({ const Value t221570[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_4131, undefined, t221570, uint32_t(5)); })}; invoke(t221568, NM(272), SITE(140377), t221569, uint32_t(2)); }); });
Value L3_93364 = TX(12413);
(void)({ const Value t221571 = P15_93358; ({ const Value t221572[] = {L3_93364, TX(1476)}; invoke(t221571, NM(121), SITE(140378), t221572, uint32_t(2)); }); });
(void)({ const Value t221573 = P15_93358; ({ const Value t221574[] = {L3_93364, Value(0.4), TX(2550), Value(0.75)}; invoke(t221573, NM(1855), SITE(140379), t221574, uint32_t(4)); }); });
(void)({ const Value t221575 = P15_93358; ({ const Value t221576[] = {TX(46), TX(12414), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t221575, NM(272), SITE(140380), t221576, uint32_t(3)); }); });
(void)({ const Value t221577 = P15_93358; ({ const Value t221578[] = {TX(1905), TX(12415), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t221577, NM(272), SITE(140381), t221578, uint32_t(3)); }); });
(void)({ const Value t221579 = P15_93358; ({ const Value t221580[] = {({ const Value t221581[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4130, undefined, t221581, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t221579, NM(121), SITE(140382), t221580, uint32_t(2)); }); });
(void)({ const Value t221582 = P15_93358; ({ const Value t221583[] = {({ const Value t221584[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4130, undefined, t221584, uint32_t(3)); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t221582, NM(1855), SITE(140383), t221583, uint32_t(4)); }); });
(void)({ const Value t221585 = P15_93358; ({ const Value t221586[] = {({ const Value t221587[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_4130, undefined, t221587, uint32_t(4)); }), TX(1628), Value(0.4)}; invoke(t221585, NM(121), SITE(140384), t221586, uint32_t(3)); }); });
{ double x_93368 = 44.0;
for (; (x_93368 < 63.0); (void)(x_93368 = (x_93368 + 1.5))) {
(void)({ const Value t221589 = P15_93358; ({ const Value t221590[] = {glue({TX(1694), Value(x_93368), TX(12416), Value(x_93368), TX(12178)}), Value(0.18), TX(1477), Value(0.3)}; invoke(t221589, NM(1855), SITE(140385), t221590, uint32_t(4)); }); });
} }
Value U2_93365 = TX(12417);
(void)({ const Value t221591 = P15_93358; ({ const Value t221592[] = {U2_93365, TX(1476)}; invoke(t221591, NM(121), SITE(140386), t221592, uint32_t(2)); }); });
(void)({ const Value t221593 = P15_93358; ({ const Value t221594[] = {U2_93365, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2550), Value(0.7)}), listed({Value(0.3), TX(2577), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t221593, NM(1856), SITE(140387), t221594, uint32_t(4)); }); });
(void)({ const Value t221595 = P15_93358; ({ const Value t221596[] = {U2_93365, Value(0.4), TX(2550), Value(0.7)}; invoke(t221595, NM(1855), SITE(140388), t221596, uint32_t(4)); }); });
(void)({ const Value t221597[] = {P15_93358, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_4209, undefined, t221597, uint32_t(4)); });
(void)({ const Value t221598 = P15_93358; ({ const Value t221599[] = {TX(12418), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t221598, NM(1856), SITE(140389), t221599, uint32_t(4)); }); });
for (Walk t221600(listed({Value((-11.0)), Value(11.0)})); t221600.next();) { Value x_93369 = t221600.now();
(void)({ const Value t221601 = P15_93358; ({ const Value t221602[] = {x_93369, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t221601, NM(772), SITE(140390), t221602, uint32_t(5)); }); });
}
return undefined;
}
// rear 132825
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93611 = c[0]; 
Value D10_93612 = ({ const Value t223111[] = {G.B43_4212}; call(G.sym_4128, undefined, t223111, uint32_t(1)); });
(void)({ const Value t223112 = P15_93611; ({ const Value t223113[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t223112, NM(568), SITE(140988), t223113, uint32_t(3)); }); });
(void)({ const Value t223114[] = {P15_93611, Value(128.0), Value(13.0), Value(34.0)}; call(G.under9_4134, undefined, t223114, uint32_t(4)); });
(void)({ const Value t223115 = P15_93611; ({ const Value t223116[] = {D10_93612}; invoke(t223115, NM(196), SITE(140989), t223116, uint32_t(1)); }); });
(void)({ const Value t223117[] = {P15_93611, D10_93612, Value(94.7), Value(16.0), Value(121.8)}; call(G.round12_4132, undefined, t223117, uint32_t(5)); });
(void)({ const Value t223118 = P15_93611; ({ const Value t223119[] = {TX(12704), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t223118, NM(121), SITE(140990), t223119, uint32_t(2)); }); });
(void)({ const Value t223120 = P15_93611; ({ const Value t223121[] = {TX(12705), Value(0.5), TX(2550), Value(0.5)}; invoke(t223120, NM(1855), SITE(140991), t223121, uint32_t(4)); }); });
Value W9_93613 = TX(12706);
(void)({ const Value t223122[] = {P15_93611, W9_93613, TX(12707), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_4135, undefined, t223122, uint32_t(6)); });
(void)({ const Value t223123 = P15_93611; ({ const Value t223124[] = {W9_93613, Value(0.5), TX(2555), Value(0.85)}; invoke(t223123, NM(198), SITE(140992), t223124, uint32_t(4)); }); });
{ double y_93620 = 99.4;
for (; (y_93620 < 115.0); (void)(y_93620 = (y_93620 + 2.4))) {
(void)({ const Value t223126 = P15_93611; ({ const Value t223127[] = {glue({TX(1694), Value((-(54.0 - ((y_93620 - 97.0) * 0.7)))), TX(1), Value(y_93620), TX(2574), Value((y_93620 + 1.4)), TX(220), Value((54.0 - ((y_93620 - 97.0) * 0.7))), TX(1), Value(y_93620)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t223126, NM(198), SITE(140993), t223127, uint32_t(4)); }); });
} }
(void)({ const Value t223128 = P15_93611; ({ const Value t223129[] = {TX(12708), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t223128, NM(251), SITE(140994), t223129, uint32_t(4)); }); });
(void)({ const Value t223130 = P15_93611; ({ const Value t223131[] = {TX(12709), Value(0.9), TX(1477), Value(0.85)}; invoke(t223130, NM(198), SITE(140995), t223131, uint32_t(4)); }); });
(void)({ const Value t223132 = P15_93611; ({ const Value t223133[] = {TX(12710), Value(0.5), TX(2550), Value(0.7)}; invoke(t223132, NM(1855), SITE(140996), t223133, uint32_t(4)); }); });
(void)({ const Value t223134 = P15_93611; ({ const Value t223135[] = {TX(1475), TX(12711), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t223134, NM(272), SITE(140997), t223135, uint32_t(3)); }); });
(void)({ const Value t223136 = P15_93611; ({ const Value t223137[] = {TX(12712), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t223136, NM(1856), SITE(140998), t223137, uint32_t(4)); }); });
(void)({ const Value t223138 = P15_93611; ({ const Value t223139[] = {TX(12713), Value(0.5), TX(2550), Value(0.6)}; invoke(t223138, NM(1855), SITE(140999), t223139, uint32_t(4)); }); });
(void)({ const Value t223140 = P15_93611; ({ const Value t223141[] = {({ const Value t223142[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4130, undefined, t223142, uint32_t(4)); }), TX(1476)}; invoke(t223140, NM(196), SITE(141000), t223141, uint32_t(2)); }); });
(void)({ const Value t223143 = P15_93611; ({ const Value t223144[] = {({ const Value t223145[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_4130, undefined, t223145, uint32_t(4)); }), TX(1499)}; invoke(t223143, NM(196), SITE(141001), t223144, uint32_t(2)); }); });
(void)({ const Value t223146 = P15_93611; ({ const Value t223147[] = {({ const Value t223148[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4130, undefined, t223148, uint32_t(4)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t223146, NM(198), SITE(141002), t223147, uint32_t(4)); }); });
(void)({ const Value t223149 = P15_93611; ({ const Value t223150[] = {({ const Value t223151[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_4130, undefined, t223151, uint32_t(4)); }), TX(1476)}; invoke(t223149, NM(196), SITE(141003), t223150, uint32_t(2)); }); });
Value R4_93614 = TX(12714);
(void)({ const Value t223152 = P15_93611; ({ const Value t223153[] = {R4_93614, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.7), TX(1470), Value(0.14)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t223152, NM(251), SITE(141004), t223153, uint32_t(4)); }); });
(void)({ const Value t223154 = P15_93611; ({ const Value t223155[] = {R4_93614, Value(0.4), TX(2550), Value(0.45)}; invoke(t223154, NM(198), SITE(141005), t223155, uint32_t(4)); }); });
(void)({ const Value t223156 = P15_93611; ({ const Value t223157[] = {({ const Value t223158[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_4131, undefined, t223158, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t223156, NM(196), SITE(141006), t223157, uint32_t(3)); }); });
(void)({ const Value t223159 = P15_93611; ({ const Value t223160[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t223159, NM(600), SITE(141007), t223160, uint32_t(4)); }); });
(void)({ const Value t223161 = P15_93611; ({ const Value t223162[] = {TX(12715), Value(0.4), TX(2550), Value(0.5)}; invoke(t223161, NM(198), SITE(141008), t223162, uint32_t(4)); }); });
(void)({ const Value t223163 = P15_93611; ({ const Value t223164[] = {TX(12716), Value(0.35), TX(2550), Value(0.4)}; invoke(t223163, NM(1855), SITE(141009), t223164, uint32_t(4)); }); });
Value L3_93615 = TX(12717);
(void)({ const Value t223165 = P15_93611; ({ const Value t223166[] = {L3_93615, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t223165, NM(121), SITE(141010), t223166, uint32_t(2)); }); });
(void)({ const Value t223167 = P15_93611; ({ const Value t223168[] = {TX(46), TX(12718), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t223167, NM(272), SITE(141011), t223168, uint32_t(3)); }); });
(void)({ const Value t223169 = P15_93611; ({ const Value t223170[] = {TX(46), TX(12719), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t223169, NM(272), SITE(141012), t223170, uint32_t(3)); }); });
(void)({ const Value t223171 = P15_93611; ({ const Value t223172[] = {TX(1905), TX(12720), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t223171, NM(272), SITE(141013), t223172, uint32_t(3)); }); });
{ double x_93621 = 57.0;
for (; (x_93621 < 80.0); (void)(x_93621 = (x_93621 + 2.2))) {
(void)({ const Value t223174 = P15_93611; ({ const Value t223175[] = {glue({TX(1694), Value(x_93621), TX(12721), Value((x_93621 - 0.6)), TX(12722)}), Value(0.22), TX(1477), Value(0.4)}; invoke(t223174, NM(1855), SITE(141014), t223175, uint32_t(4)); }); });
} }
(void)({ const Value t223176 = P15_93611; ({ const Value t223177[] = {L3_93615, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.55), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t223176, NM(1856), SITE(141015), t223177, uint32_t(4)); }); });
(void)({ const Value t223178 = P15_93611; ({ const Value t223179[] = {L3_93615, Value(0.5), TX(2550), Value(0.85)}; invoke(t223178, NM(1855), SITE(141016), t223179, uint32_t(4)); }); });
Value M7_93616 = TX(12723);
(void)({ const Value t223180 = P15_93611; ({ const Value t223181[] = {M7_93616, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t223180, NM(121), SITE(141017), t223181, uint32_t(2)); }); });
for (Walk t223182(listed({M7_93616})); t223182.next();) { Value q2_93622 = t223182.now();
{
(void)({ const Value t223183[] = {P15_93611, q2_93622, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4214, undefined, t223183, uint32_t(10)); });
}
}
if (truthy(({ const bool t223184 = !truthy(get(get(P15_93611, NM(137), SITE(141018)), NM(1006), SITE(141019))); t223184 ? Value(t223184) : Value(1.0); }))) {
{
Value N8_93623 = TX(12724);
(void)({ const Value t223185[] = {P15_93611, N8_93623, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4214, undefined, t223185, uint32_t(10)); });
}
}
(void)({ const Value t223186 = P15_93611; ({ const Value t223187[] = {TX(12725), TX(1477)}; invoke(t223186, NM(121), SITE(141020), t223187, uint32_t(2)); }); });
(void)({ const Value t223188 = P15_93611; ({ const Value t223189[] = {TX(12725), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t223188, NM(1855), SITE(141021), t223189, uint32_t(4)); }); });
(void)({ const Value t223190 = P15_93611; ({ const Value t223191[] = {M7_93616, Value(0.55), TX(2550), Value(0.85)}; invoke(t223190, NM(1855), SITE(141022), t223191, uint32_t(4)); }); });
Value U2_93617 = ({ const Value t223192[] = {TX(12726)}; call(G.sym_4128, undefined, t223192, uint32_t(1)); });
(void)({ const Value t223193 = P15_93611; ({ const Value t223194[] = {U2_93617, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223193, NM(196), SITE(141023), t223194, uint32_t(2)); }); });
(void)({ const Value t223195[] = {P15_93611, U2_93617, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_4214, undefined, t223195, uint32_t(10)); });
(void)({ const Value t223196 = P15_93611; ({ const Value t223197[] = {U2_93617, Value(0.5), TX(2550), Value(0.8)}; invoke(t223196, NM(198), SITE(141024), t223197, uint32_t(4)); }); });
Value T5_93618 = ({ const Value t223198[] = {TX(12727)}; call(G.sym_4128, undefined, t223198, uint32_t(1)); });
(void)({ const Value t223199 = P15_93611; ({ const Value t223200[] = {T5_93618, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t223199, NM(196), SITE(141025), t223200, uint32_t(2)); }); });
(void)({ const Value t223201 = P15_93611; ({ const Value t223202[] = {T5_93618, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t223201, NM(251), SITE(141026), t223202, uint32_t(4)); }); });
(void)({ const Value t223203 = P15_93611; ({ const Value t223204[] = {T5_93618, Value(0.35), TX(1477), Value(0.9)}; invoke(t223203, NM(198), SITE(141027), t223204, uint32_t(4)); }); });
(void)({ const Value t223205 = P15_93611; ({ const Value t223206[] = {TX(2569), TX(12728), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t223205, NM(272), SITE(141028), t223206, uint32_t(3)); }); });
(void)({ const Value t223207 = P15_93611; ({ const Value t223208[] = {TX(12728), Value(0.35), TX(1477), Value(0.9)}; invoke(t223207, NM(1855), SITE(141029), t223208, uint32_t(4)); }); });
Value Q5_93619 = TX(12729);
(void)({ const Value t223209 = P15_93611; ({ const Value t223210[] = {Q5_93619, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t223209, NM(196), SITE(141030), t223210, uint32_t(2)); }); });
(void)({ const Value t223211 = P15_93611; ({ const Value t223212[] = {Q5_93619, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t223211, NM(251), SITE(141031), t223212, uint32_t(4)); }); });
(void)({ const Value t223213 = P15_93611; ({ const Value t223214[] = {Q5_93619, Value(0.4), TX(1477), Value(0.9)}; invoke(t223213, NM(198), SITE(141032), t223214, uint32_t(4)); }); });
for (Walk t223215(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t223215.next();) { const Value t223216 = listOf(t223215.now()); Value x_93624 = element(t223216, 0.0); Value y_93625 = element(t223216, 1.0);
(void)({ const Value t223217 = P15_93611; ({ const Value t223218[] = {x_93624, y_93625, Value(4.7), Value(4.7), Value(false)}; invoke(t223217, NM(772), SITE(141033), t223218, uint32_t(5)); }); });
}
(void)({ const Value t223219 = P15_93611; ({ const Value t223220[] = {TX(12730), Value(0.4), TX(2550), Value(0.26)}; invoke(t223219, NM(1855), SITE(141034), t223220, uint32_t(4)); }); });
return undefined;
}
// function 133481
Value w15847(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93742 = c.fn->held_()[0];   
(void)({ const Value t224403[] = {P15_93742, G.T55f_4224, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_4084, undefined, t224403, uint32_t(6)); });
(void)({ const Value t224404[] = {P15_93742, ({ const Value t224405[] = {TX(12965)}; call(G.half2_4077, undefined, t224405, uint32_t(1)); }), ({ const Value t224406[] = {TX(12966)}; call(G.half2_4077, undefined, t224406, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_4086, undefined, t224404, uint32_t(5)); });
(void)({ const Value t224407 = P15_93742; ({ const Value t224408[] = {({ const Value t224409[] = {TX(12967)}; call(G.shut_4079, undefined, t224409, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t224407, NM(121), SITE(141453), t224408, uint32_t(3)); }); });
(void)({ const Value t224410 = P15_93742; ({ const Value t224411[] = {({ const Value t224412[] = {TX(12968)}; call(G.shut_4079, undefined, t224412, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t224410, NM(121), SITE(141454), t224411, uint32_t(3)); }); });
(void)({ const Value t224413 = P15_93742; ({ const Value t224414[] = {({ const Value t224415[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_4082, undefined, t224415, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t224413, NM(196), SITE(141455), t224414, uint32_t(3)); }); });
(void)({ const Value t224416 = P15_93742; ({ const Value t224417[] = {({ const Value t224418[] = {TX(12969)}; call(G.run4_4080, undefined, t224418, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t224416, NM(198), SITE(141456), t224417, uint32_t(4)); }); });
(void)({ const Value t224419 = P15_93742; ({ const Value t224420[] = {({ const Value t224421[] = {TX(12970)}; call(G.run4_4080, undefined, t224421, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t224419, NM(198), SITE(141457), t224420, uint32_t(4)); }); });
(void)({ const Value t224422 = P15_93742; ({ const Value t224423[] = {({ const Value t224424[] = {TX(12971)}; call(G.half2_4077, undefined, t224424, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t224422, NM(251), SITE(141458), t224423, uint32_t(4)); }); });
(void)({ const Value t224425 = P15_93742; ({ const Value t224426[] = {({ const Value t224427[] = {TX(12972)}; call(G.run4_4080, undefined, t224427, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t224425, NM(1855), SITE(141459), t224426, uint32_t(4)); }); });
(void)({ const Value t224428 = P15_93742; ({ const Value t224429[] = {({ const Value t224430[] = {TX(12973)}; call(G.shut_4079, undefined, t224430, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t224428, NM(1856), SITE(141460), t224429, uint32_t(4)); }); });
(void)({ const Value t224431 = P15_93742; ({ const Value t224432[] = {({ const Value t224433[] = {TX(12974)}; call(G.run4_4080, undefined, t224433, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t224431, NM(1855), SITE(141461), t224432, uint32_t(4)); }); });
(void)({ const Value t224434 = P15_93742; ({ const Value t224435[] = {({ const Value t224436[] = {TX(12975)}; call(G.half2_4077, undefined, t224436, uint32_t(1)); }), TX(2550), Value(0.55)}; invoke(t224434, NM(196), SITE(141462), t224435, uint32_t(3)); }); });
return undefined;
}
// unit 135580
Value w15991(const Call& c) { (void)c;     Value v_94559 = c[0]; 
double g_94560 = num(({ const Value t228178 = ({ const Value t228176 = global(NM(14), SITE(142602)); ({ Arr* t228177 = array(1); spread(t228177, v_94559); const Value t228177r = invoke(t228176, NM(1778), SITE(142603), t228177->a, uint32_t(t228177->n)); keep(t228177); t228177r; }); }); truthy(t228178) ? t228178 : Value(1.0); }));
return ({ const Value t228179 = v_94559; ({ const Value t228180[] = {Value(function(w15992, "", 1, {Value(g_94560)}, 2))}; invoke(t228179, NM(16), SITE(142604), t228180, uint32_t(1)); }); });
}
// skyJob 136062
Value w16069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94871 = c[0]; 
(void)({ const Value t228760 = made(SHAPE(2178), {get(q2_94871, NM(140), SITE(143108)), ({ const Value t228758 = get(self, NM(336), SITE(143109)); ({ const Value t228759[] = {q2_94871}; invoke(t228758, NM(3283), SITE(143110), t228759, uint32_t(1)); }); })}); set(self, NM(1979), t228760, SITE(143111)); t228760; });
return undefined;
}
// use 137646
Value w16210(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_95681 = c.fn->held_()[0]; const Value box10_95676 = c.fn->held_()[1]; const Value S37_95682 = c.fn->held_()[2];  Value kind3_95691 = c[0]; Value more7_95692 = c[1]; 
return ({ const Value t230873 = gl_95681; ({ const Value t230874[] = {kind3_95691, ({ Obj* t230875 = object(5); t230875->put(NM(107), box10_95676); t230875->put(NM(1117), S37_95682); t230875->put(NM(77), Value(0.0)); t230875->put(NM(468), get(self, NM(468), SITE(144926))); copyInto(t230875, more7_95692); Value{t230875}; })}; invoke(t230873, NM(625), SITE(144927), t230874, uint32_t(2)); }); });
}
// P15 138242
Value f16256(Value x_95936, Value y_95937, Value z_95938, Value q2_95922, Value M7_95925) { 
return listed({({ Value t231626 = ({ Value t231625 = ({ Value t231624 = get(q2_95922, NM(7), SITE(145641)); add(t231624, Value((num(element(M7_95925, 0.0)) * num(x_95936)))); }); add(t231625, Value((num(element(M7_95925, 4.0)) * num(y_95937)))); }); add(t231626, Value((num(element(M7_95925, 8.0)) * num(z_95938)))); }), ({ Value t231629 = ({ Value t231628 = ({ Value t231627 = get(q2_95922, NM(8), SITE(145642)); add(t231627, Value((num(element(M7_95925, 1.0)) * num(x_95936)))); }); add(t231628, Value((num(element(M7_95925, 5.0)) * num(y_95937)))); }); add(t231629, Value((num(element(M7_95925, 9.0)) * num(z_95938)))); }), ({ Value t231632 = ({ Value t231631 = ({ Value t231630 = get(q2_95922, NM(133), SITE(145643)); add(t231630, Value((num(element(M7_95925, 2.0)) * num(x_95936)))); }); add(t231631, Value((num(element(M7_95925, 6.0)) * num(y_95937)))); }); add(t231632, Value((num(element(M7_95925, 10.0)) * num(z_95938)))); })});
}
Value w16256(const Call& c) { (void)c; const Value q2_95922 = c.fn->held_()[0]; const Value M7_95925 = c.fn->held_()[1]; return Value(f16256(c[0], c[1], c[2], q2_95922, M7_95925)); }
// function 139402
Value w16358(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_96469 = c[0]; Value i_96470 = c[1]; 
return add(v2_96469, element(get(self, NM(832), SITE(146984)), i_96470));
}
// function 139566
Value w16371(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C6_96530 = c.fn->held_()[0]; const Value K_96523 = c.fn->held_()[1]; const Value L3_96524 = c.fn->held_()[2]; const Value s2_96526 = c.fn->held_()[3]; const Value time_96529 = c.fn->held_()[4];   
return f4959(self, C6_96530, K_96523, L3_96524, s2_96526, time_96529);
}
// function 139774
Value w16392(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_96712 = c.fn->held_()[0]; const double go4_96727 = num(c.fn->held_()[1]);  const Value t233873 = listOf(c[0]); Value q2_96740 = element(t233873, 1.0); Value lit7_96741 = element(t233873, 2.0); Value i_96742 = c[1]; 
(void)({ Value t233881 = get(q2_96740, NM(137), SITE(147578)); ({ const Value t233880 = ({ Value t233879 = ({ const Value t233874 = get(get(q2_96740, NM(137), SITE(147571)), NM(3447), SITE(147572)); !t233874.none() ? t233874 : (truthy(get(st4_96712, NM(541), SITE(147573))) ? lit7_96741 : Value(0.0)); }); add(t233879, Value(({ double t233878 = ({ double t233877 = (less(i_96742, Value(3.0), 0) ? (num(lit7_96741) * (1.0 - num(({ const Value t233875[] = {get(q2_96740, NM(232), SITE(147574)), Value(150.0), Value(250.0)}; call(G.ease_227, undefined, t233875, uint32_t(3)); })))) : 0.0); (t233877 - num(({ const Value t233876 = get(get(q2_96740, NM(137), SITE(147575)), NM(3447), SITE(147576)); !t233876.none() ? t233876 : Value(0.0); }))); }); (t233878 * (truthy(get(st4_96712, NM(541), SITE(147577))) ? 1.0 : go4_96727)); }))); }); set(t233881, NM(3447), t233880, SITE(147579)); t233880; }); });
return undefined;
}
// speaker 140130
Value w16454(const Call& c) { (void)c;     Value D10_97083 = c[0]; Value b_97084 = c[1]; Value h4_97085 = c[2]; Value r_97086 = c[3]; Value t234500 = c[4]; if (t234500.undef()) t234500 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_97087 = t234500; 
(void)({ const Value t234501 = D10_97083; ({ const Value t234502[] = {({ const Value t234503 = D10_97083; ({ const Value t234504[] = {b_97084, h4_97085, r_97086}; invoke(t234503, NM(15), SITE(147929), t234504, uint32_t(3)); }); }), col_97087}; invoke(t234501, NM(196), SITE(147930), t234502, uint32_t(2)); }); });
(void)({ const Value t234505 = D10_97083; ({ const Value t234506[] = {({ const Value t234507 = D10_97083; ({ const Value t234508[] = {b_97084, h4_97085, r_97086}; invoke(t234507, NM(15), SITE(147931), t234508, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t234505, NM(47), SITE(147932), t234506, uint32_t(4)); }); });
(void)({ const Value t234509 = D10_97083; ({ const Value t234510[] = {({ const Value t234511 = D10_97083; ({ const Value t234512[] = {b_97084, h4_97085, Value((num(r_97086) * 0.72))}; invoke(t234511, NM(15), SITE(147933), t234512, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t234509, NM(47), SITE(147934), t234510, uint32_t(4)); }); });
return undefined;
}
// crank 140135
Value w16455(const Call& c) { (void)c;     Value D10_97088 = c[0]; Value b_97089 = c[1]; Value h4_97090 = c[2]; Value x_97091 = c[3]; Value y_97092 = c[4]; Value t234513 = c[5]; if (t234513.undef()) t234513 = TX(2594); Value col_97093 = t234513; 
(void)({ const Value t234514 = D10_97088; ({ const Value t234515[] = {({ const Value t234516 = D10_97088; ({ const Value t234517[] = {b_97089, h4_97090, Value(2.4)}; invoke(t234516, NM(15), SITE(147935), t234517, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t234514, NM(196), SITE(147936), t234515, uint32_t(4)); }); });
(void)({ const Value t234518 = D10_97088; ({ const Value t234519[] = {({ const Value t234520 = D10_97088; ({ const Value t234521[] = {b_97089, h4_97090, Value(2.4)}; invoke(t234520, NM(15), SITE(147937), t234521, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t234518, NM(47), SITE(147938), t234519, uint32_t(5)); }); });
(void)({ const Value t234522 = D10_97088; ({ const Value t234523[] = {listed({listed({b_97089, h4_97090}), listed({add(b_97089, x_97091), add(h4_97090, y_97092)})}), Value(1.7), col_97093, Value(1.0), Value(3.0)}; invoke(t234522, NM(198), SITE(147939), t234523, uint32_t(5)); }); });
(void)({ const Value t234524 = D10_97088; ({ const Value t234525[] = {listed({listed({Value((num(b_97089) - 0.3)), h4_97090}), listed({Value((num(add(b_97089, x_97091)) - 0.3)), add(h4_97090, y_97092)})}), Value(0.3), TX(1628), Value(0.3), Value(3.0)}; invoke(t234524, NM(198), SITE(147940), t234525, uint32_t(5)); }); });
(void)({ const Value t234526 = D10_97088; ({ const Value t234527[] = {({ const Value t234528 = D10_97088; ({ const Value t234529[] = {add(b_97089, x_97091), add(h4_97090, y_97092), Value(2.0)}; invoke(t234528, NM(15), SITE(147941), t234529, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(6.0)}; invoke(t234526, NM(196), SITE(147942), t234527, uint32_t(4)); }); });
(void)({ const Value t234530 = D10_97088; ({ const Value t234531[] = {({ const Value t234532 = D10_97088; ({ const Value t234533[] = {add(b_97089, x_97091), add(h4_97090, y_97092), Value(2.0)}; invoke(t234532, NM(15), SITE(147943), t234533, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t234530, NM(47), SITE(147944), t234531, uint32_t(5)); }); });
return undefined;
}
// function 142141
Value w16604(const Call& c) { (void)c;     Value v_97658 = c[0]; 
return Value((num(v_97658) * 0.4));
}
// function 144912
Value w16800(const Call& c) { (void)c;   const Value x_98765 = c.fn->held_()[0]; const Value at15_98792 = c.fn->held_()[1];  Value p_98807 = c[0]; Value n3_98808 = c[1]; 
return (truthy(n3_98808) ? ({ const Value t240425 = x_98765; ({ Arr* t240426 = array(1); spread(t240426, ({ Arr* t240427 = array(1); spread(t240427, p_98807); const Value t240427r = call(at15_98792, undefined, t240427->a, uint32_t(t240427->n)); keep(t240427); t240427r; })); const Value t240426r = invoke(t240425, NM(180), SITE(152227), t240426->a, uint32_t(t240426->n)); keep(t240426); t240426r; }); }) : ({ const Value t240428 = x_98765; ({ Arr* t240429 = array(1); spread(t240429, ({ Arr* t240430 = array(1); spread(t240430, p_98807); const Value t240430r = call(at15_98792, undefined, t240430->a, uint32_t(t240430->n)); keep(t240430); t240430r; })); const Value t240429r = invoke(t240428, NM(181), SITE(152228), t240429->a, uint32_t(t240429->n)); keep(t240429); t240429r; }); }));
}
// ahead 146135
Value w16896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99471 = c[0]; Value box10_99472 = c[1]; Value st4_99473 = c[2]; Value q2_99474 = c[3]; 
if (truthy(({ const Value t242082 = get(q2_99474, NM(1366), SITE(153691)); !truthy(t242082) ? t242082 : ({ const Value t242081 = ({ Value t242076; t242076 = ({ const Value t242077 = get(q2_99474, NM(1466), SITE(153692)); if (t242077.none()) goto L242075; get(t242077, NM(1303), SITE(153693)); }); L242075: t242076; }); truthy(t242081) ? t242081 : Value(((equal(get(q2_99474, NM(1366), SITE(153694)), Value(1.0)) && equal(({ Value t242079; t242079 = ({ const Value t242080 = get(q2_99474, NM(1466), SITE(153695)); if (t242080.none()) goto L242078; get(t242080, NM(56), SITE(153696)); }); L242078: t242079; }), TX(2679))) && equal(get(get(get(q2_99474, NM(1466), SITE(153697)), NM(154), SITE(153698)), NM(56), SITE(153699)), TX(1279)))); }); }))) {
(void)(q2_99474 = ({ Obj* t242083 = object(2); copyInto(t242083, q2_99474); t242083->put(NM(1366), Value(0.0)); Value{t242083}; }));
}
(void)({ const double t242084 = 0.0; set(self, NM(1925), Value(t242084), SITE(153700)); t242084; });
Value t_99475 = get(self, NM(147), SITE(153701)); Value now4_99476 = ({ const Value t242085 = G.TICK_208; invoke(t242085, NM(966), SITE(153702), nullptr, uint32_t(0)); }); Value dt_99477 = ({ const Value t242086[] = {Value(((num(now4_99476) - num(get(self, NM(1297), SITE(153703)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_4620, undefined, t242086, uint32_t(3)); });
(void)({ const Value t242087 = now4_99476; set(self, NM(1297), t242087, SITE(153704)); t242087; });
if (truthy(get(self, NM(2195), SITE(153705)))) {
return null;
}
if (truthy(({ const Value t242091 = get(self, NM(1411), SITE(153706)); !truthy(t242091) ? t242091 : ({ const bool t242090 = ({ Value t242088 = get(get(self, NM(1411), SITE(153707)), NM(4), SITE(153708)); !equal(t242088, get(t_99475, NM(144), SITE(153709))); }); t242090 ? Value(t242090) : ({ const Value t242089 = get(get(self, NM(1411), SITE(153710)), NM(327), SITE(153711)); invoke(t242089, NM(1151), SITE(153712), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t242092 = get(get(self, NM(1411), SITE(153713)), NM(327), SITE(153714)); invoke(t242092, NM(1151), SITE(153715), nullptr, uint32_t(0)); }))) {
(void)({ const Value t242093 = self; ({ const Value t242094[] = {now4_99476}; invoke(t242093, NM(1151), SITE(153716), t242094, uint32_t(1)); }); });
}
(void)({ const Value t242095 = self; invoke(t242095, NM(75), SITE(153717), nullptr, uint32_t(0)); });
(void)({ const Value t242096 = now4_99476; set(self, NM(1583), t242096, SITE(153718)); t242096; });
}
}
if (truthy(({ const Value t242097 = get(self, NM(1583), SITE(153719)); !truthy(t242097) ? t242097 : Value(((num(now4_99476) - num(get(self, NM(1583), SITE(153720)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t242098 = false; set(self, NM(2079), Value(t242098), SITE(153721)); t242098; });
Value want_99478 = ({ const Value t242099 = self; invoke(t242099, NM(1431), SITE(153722), nullptr, uint32_t(0)); });
if (!truthy(want_99478)) {
{
(void)({ const double t242100 = 0.0; set(self, NM(158), Value(t242100), SITE(153723)); t242100; });
(void)({ const Value t242101 = self; invoke(t242101, NM(793), SITE(153724), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1411), SITE(153725)))) {
{
{ try {
(void)({ const Value t242104 = ({ const Value t242103[] = {get(t_99475, NM(144), SITE(153726))}; construct(G.Ahead_4440, t242103, uint32_t(1)); }); set(self, NM(1411), t242104, SITE(153727)); t242104; });
}
 catch (Thrown& t242102) { (void)t242102; Value e2_99495 = t242102.v;
(void)({ const Value t242105 = global(NM(2338), SITE(153728)); ({ const Value t242106[] = {TX(13900), get(e2_99495, NM(2652), SITE(153729))}; invoke(t242105, NM(36), SITE(153730), t242106, uint32_t(2)); }); });
(void)({ const Value t242107 = TX(13901); set(self, NM(2195), t242107, SITE(153731)); t242107; });
return null;
} }
}
}
(void)({ const Value t242108 = get(self, NM(500), SITE(153732)); ({ const Value t242109[] = {({ const Value t242110 = G.TICK_208; invoke(t242110, NM(53), SITE(153733), nullptr, uint32_t(0)); })}; invoke(t242108, NM(413), SITE(153734), t242109, uint32_t(1)); }); });
Value bare6_99479 = ({ const Value t242112 = ({ const Value t242111 = get(self, NM(542), SITE(153735)); !truthy(t242111) ? t242111 : Value(!equal(get(x_99471, NM(327), SITE(153736)), Value(true))); }); !truthy(t242112) ? t242112 : Value(!!truthy(get(get(x_99471, NM(1523), SITE(153737)), NM(3590), SITE(153738)))); });
Value i_99480 = ({ const Value t242114 = ({ const Value t242113[] = {get(st4_99473, NM(56), SITE(153739))}; call(G.bodyOf_91, undefined, t242113, uint32_t(1)); }); set(self, NM(957), t242114, SITE(153740)); t242114; }); Value A3_99481 = element(G.ART_1499, i_99480); Value p_99482 = ({ const Value t242115[] = {get(st4_99473, NM(56), SITE(153741))}; call(G.worn_1452, undefined, t242115, uint32_t(1)); }); Value id_99483 = ({ Value t242125 = ({ Value t242123 = ({ Value t242120 = ({ Value t242119 = add(({ Value t242117 = add(TX(674), i_99480); add(t242117, (truthy(({ Value t242116 = G.OUT2_1771; element(t242116, get(st4_99473, NM(56), SITE(153743))); })) ? add(TX(2535), get(st4_99473, NM(56), SITE(153742))) : TX(2))); }), TX(119)); add(t242119, ({ const Value t242118 = get(p_99482, NM(140), SITE(153744)); truthy(t242118) ? t242118 : TX(2); })); }); add(t242120, get(p_99482, NM(154), SITE(153745))); }); add(t242123, ({ const Value t242122 = ({ const Value t242121 = get(p_99482, NM(13), SITE(153746)); truthy(t242121) ? t242121 : get(p_99482, NM(517), SITE(153747)); }); truthy(t242122) ? t242122 : TX(2); })); }); add(t242125, (truthy(({ const Value t242124 = get(A3_99481, NM(1121), SITE(153748)); !truthy(t242124) ? t242124 : get(st4_99473, NM(117), SITE(153749)); })) ? TX(1444) : TX(2))); }); Value len2_99484 = lengthOf(A3_99481, SITE(153750));
(void)({ const Value t242126 = id_99483; set(self, NM(208), t242126, SITE(153751)); t242126; });
(void)({ const Value t242127 = get(st4_99473, NM(77), SITE(153752)); set(self, NM(3582), t242127, SITE(153753)); t242127; });
double dpr2_99485 = ({ Value t242130 = get(get(self, NM(500), SITE(153754)), NM(3), SITE(153755)); Jmin(num(t242130), ({ Value t242129 = get(get(x_99471, NM(1523), SITE(153756)), NM(27), SITE(153757)); (num(t242129) / Jmax(1.0, num(({ const Value t242128 = get(get(x_99471, NM(1523), SITE(153758)), NM(3591), SITE(153759)); truthy(t242128) ? t242128 : get(box10_99472, NM(4), SITE(153760)); })))); })); });
(void)({ const Value t242131 = null; set(self, NM(183), t242131, SITE(153761)); t242131; });
(void)({ const Value t242134 = (less(get(self, NM(158), SITE(153765)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_99474, NM(488), SITE(153762))))) : ({ const Value t242132[] = {({ Value t242133 = get(self, NM(397), SITE(153763)); add(t242133, Value((num((truthy(get(q2_99474, NM(488), SITE(153764))) ? dt_99477 : Value((-num(dt_99477))))) / 0.6))); })}; call(G.clamp21_4620, undefined, t242132, uint32_t(1)); })); set(self, NM(397), t242134, SITE(153766)); t242134; });
Value near13_99486 = (truthy(get(q2_99474, NM(1366), SITE(153768))) ? Value(0.0) : ({ const Value t242135 = get(q2_99474, NM(212), SITE(153767)); truthy(t242135) ? t242135 : Value(0.0); })); Value l0_99487 = (truthy(get(q2_99474, NM(1366), SITE(153770))) ? Value(0.0) : ({ const Value t242136 = get(q2_99474, NM(3592), SITE(153769)); truthy(t242136) ? t242136 : Value(0.0); })); Value e_99488 = ({ const Value t242137[] = {Value(((std::fabs(num(({ const Value t242138 = get(st4_99473, NM(182), SITE(153771)); truthy(t242138) ? t242138 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_4620, undefined, t242137, uint32_t(1)); });
(void)({ const Value t242139 = l0_99487; set(get(get(self, NM(1411), SITE(153772)), NM(336), SITE(153773)), NM(113), t242139, SITE(153774)); t242139; });
Value r_99489 = ({ const Value t242140 = get(self, NM(1411), SITE(153775)); ({ const Value t242141[] = {x_99471, box10_99472, ({ Obj* t242142 = object(18); copyInto(t242142, st4_99473); copyInto(t242142, (truthy(l0_99487) ? made(SHAPE(1228), {Value(({ double t242144 = (num(l0_99487) * (1.0 - ({ double t242143 = ((0.15 * num(e_99488)) * num(e_99488)); (t242143 * (3.0 - (2.0 * num(e_99488)))); }))); (t242144 * (1.0 + (0.28 * num(near13_99486)))); }))}) : Value(object()))); t242142->put(NM(2646), Value(dpr2_99485)); t242142->put(NM(291), bare6_99479); t242142->put(NM(818), Value(1.0)); t242142->put(NM(212), near13_99486); t242142->put(NM(832), ((equal(get(q2_99474, NM(1366), SITE(153777)), Value(2.0)) && !truthy(({ Value t242148; t242148 = ({ const Value t242149 = element(G.ENDS_4266, i_99480); if (t242149.none()) goto L242147; get(t242149, NM(1477), SITE(153778)); }); L242147: t242148; }))) ? TX(2439) : ({ const Value t242146 = ({ Value t242145 = G.EYE5_4621; element(t242145, get(q2_99474, NM(1366), SITE(153776))); }); truthy(t242146) ? t242146 : TX(347); }))); t242142->put(NM(567), ({ Value t242153 = ({ const Value t242150[] = {i_99480}; call(G.seat2_4485, undefined, t242150, uint32_t(1)); }); add(t242153, Value((equal(get(q2_99474, NM(1366), SITE(153779)), Value(2.0)) ? (num(({ const Value t242151[] = {i_99480, box10_99472, ({ const Value t242152[] = {box10_99472}; call(G.scaleOf_4622, undefined, t242152, uint32_t(1)); })}; call(G.aside4_4480, undefined, t242151, uint32_t(3)); })) / 100.0) : 0.0))); })); t242142->put(NM(444), ({ const Value t242154[] = {Value((num(get(A3_99481, NM(40), SITE(153780))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_4620, undefined, t242154, uint32_t(3)); })); t242142->put(NM(3397), ({ const Value t242155[] = {i_99480}; call(G.lensOf_4511, undefined, t242155, uint32_t(1)); })); t242142->put(NM(58), len2_99484); t242142->put(NM(1466), get(q2_99474, NM(1466), SITE(153781))); t242142->put(NM(3414), get(q2_99474, NM(3414), SITE(153782))); t242142->put(NM(3396), ({ const Value t242160 = (truthy(get(q2_99474, NM(314), SITE(153785))) ? ({ const Value t242156 = self; ({ const Value t242157[] = {i_99480, box10_99472, q2_99474}; invoke(t242156, NM(314), SITE(153783), t242157, uint32_t(3)); }); }) : ({ const Value t242158 = self; ({ const Value t242159[] = {i_99480, box10_99472, q2_99474}; invoke(t242158, NM(438), SITE(153784), t242159, uint32_t(3)); }); })); set(self, NM(289), t242160, SITE(153786)); t242160; })); t242142->put(NM(562), Value(({ double t242167 = Jmax(0.0, ((num(len2_99484) / 2.0) - 2.2)); (t242167 + ({ double t242166 = (truthy(get(q2_99474, NM(314), SITE(153787))) ? 15.0 : 10.5); (t242166 * num(({ const Value t242165 = ({ Value t242162; t242162 = ({ const Value t242164 = ({ const Value t242163 = get(st4_99473, NM(117), SITE(153788)); if (t242163.none()) goto L242161; get(t242163, NM(1824), SITE(153789)); }); if (t242164.none()) goto L242161; get(t242164, NM(542), SITE(153790)); }); L242161: t242162; }); truthy(t242165) ? t242165 : Value(0.0); }))); })); }))); t242142->put(NM(675), Value(({ double t242173 = (truthy(get(q2_99474, NM(314), SITE(153791))) ? 3.4 : 3.0); (t242173 * num(({ const Value t242172 = ({ Value t242169; t242169 = ({ const Value t242171 = ({ const Value t242170 = get(st4_99473, NM(117), SITE(153792)); if (t242170.none()) goto L242168; get(t242170, NM(1824), SITE(153793)); }); if (t242171.none()) goto L242168; get(t242171, NM(542), SITE(153794)); }); L242168: t242169; }); truthy(t242172) ? t242172 : Value(0.0); }))); }))); t242142->put(NM(639), (less(get(self, NM(158), SITE(153797)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(158), SITE(153796)), Value(0.0), 2) ? Value(0.001) : get(self, NM(158), SITE(153795))))); t242142->put(NM(957), made(SHAPE(2281), {get(q2_99474, NM(1466), SITE(153798)), Value(less(({ const Value t242177 = ({ Value t242175; t242175 = ({ const Value t242176 = get(st4_99473, NM(117), SITE(153799)); if (t242176.none()) goto L242174; get(t242176, NM(1807), SITE(153800)); }); L242174: t242175; }); !t242177.none() ? t242177 : Value(2.0); }), Value(1.0), 1)), id_99483, i_99480, made(SHAPE(2282), {i_99480, Value(!!truthy(get(st4_99473, NM(117), SITE(153801)))), get(st4_99473, NM(56), SITE(153802)), ({ Obj* t242178 = object(1); copyInto(t242178, p_99482); Value{t242178}; }), Value(true)}), Value(!!truthy(get(st4_99473, NM(1474), SITE(153803)))), ({ const Value t242179 = get(q2_99474, NM(219), SITE(153804)); truthy(t242179) ? t242179 : Value(0.0); }), ({ const Value t242183 = ({ Value t242181; t242181 = ({ const Value t242182 = get(st4_99473, NM(273), SITE(153805)); if (t242182.none()) goto L242180; get(t242182, NM(564), SITE(153806)); }); L242180: t242181; }); truthy(t242183) ? t242183 : Value(0.0); }), ({ Value t242185; t242185 = ({ const Value t242186 = get(st4_99473, NM(273), SITE(153807)); if (t242186.none()) goto L242184; get(t242186, NM(562), SITE(153808)); }); L242184: t242185; }), get(st4_99473, NM(861), SITE(153809)), get(q2_99474, NM(2277), SITE(153810))})); Value{t242142}; })}; invoke(t242140, NM(322), SITE(153811), t242141, uint32_t(3)); }); });
(void)({ const bool t242187 = !!truthy(r_99489); set(self, NM(2079), Value(t242187), SITE(153812)); t242187; });
if (truthy(get(self, NM(2138), SITE(153813)))) {
(void)({ const bool t242188 = true; set(self, NM(3581), Value(t242188), SITE(153814)); t242188; });
}
if (truthy(bare6_99479)) {
(void)({ const Value t242189 = self; ({ const Value t242190[] = {get(x_99471, NM(1523), SITE(153815)), box10_99472}; invoke(t242189, NM(665), SITE(153816), t242190, uint32_t(2)); }); });
}
if ((!truthy(r_99489) || (less(get(self, NM(158), SITE(153817)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1411), SITE(153818)), NM(1007), SITE(153819)), NM(872), SITE(153820)))))) {
return null;
}
double cool_99490 = ({ Value t242191 = get(t_99475, NM(144), SITE(153821)); f24(t242191, get(st4_99473, NM(77), SITE(153822))); }); double kin3_99491 = ({ Value t242192 = get(t_99475, NM(144), SITE(153823)); f25(t242192, get(st4_99473, NM(77), SITE(153824))); }); Value soon2_99492 = ({ const bool t242197 = (kin3_99491 > 0.0); t242197 ? Value(t242197) : ({ const Value t242195 = ({ const Value t242193 = get(t_99475, NM(144), SITE(153825)); ({ const Value t242194[] = {Value((num(get(st4_99473, NM(77), SITE(153826))) - 60.0)), add(get(st4_99473, NM(77), SITE(153827)), Value(420.0)), TX(47)}; invoke(t242193, NM(74), SITE(153828), t242194, uint32_t(3)); }); }); ({ const Value t242196[] = {Value(function(w16897, "", 1, {st4_99473}, 2))}; invoke(t242195, NM(55), SITE(153829), t242196, uint32_t(1)); }); }); }); Value lampLit_99493 = ({ const Value t242199 = self; Value t242198 = get(t242199, NM(3593), SITE(153830)); if (!truthy(t242198)) { t242198 = made(SHAPE(1614), {Value(function(w16898, "paint", 1, {}, 2))}); set(t242199, NM(3593), t242198, SITE(153831)); } t242198; }); Value tone3_99494 = Value(function(w16900, "tone3", 1, {r_99489, Value(kin3_99491)}, 2));
(void)({ const double t242200 = 1.0; set(lampLit_99493, NM(218), Value(t242200), SITE(153832)); t242200; });
(void)({ const double t242201 = cool_99490; set(lampLit_99493, NM(2174), Value(t242201), SITE(153833)); t242201; });
if (less(get(self, NM(158), SITE(153834)), Value(1.0), 3)) {
(void)({ Value t242208 = made(SHAPE(2283), {x_99471, G.css2_1815, G.mixc2_1816, box10_99472, get(r_99489, NM(286), SITE(153835)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2030(t242208, (({ Value t242207 = ({ const Value t242204 = ({ const Value t242203 = self; Value t242202 = get(t242203, NM(832), SITE(153836)); if (!truthy(t242202)) { t242202 = construct(G.Eye_1859, nullptr, uint32_t(0)); set(t242203, NM(832), t242202, SITE(153837)); } t242202; }); ({ const Value t242205[] = {Value(kin3_99491), get(st4_99473, NM(77), SITE(153838)), get(t_99475, NM(148), SITE(153839))}; invoke(t242204, NM(413), SITE(153840), t242205, uint32_t(3)); }); }); (num(t242207) * num(({ const Value t242206 = get(get(r_99489, NM(286), SITE(153841)), NM(278), SITE(153842)); truthy(t242206) ? t242206 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t242210 = equal(get(q2_99474, NM(1366), SITE(153843)), Value(1.0)); !t242210 ? Value(t242210) : ({ const Value t242209[] = {i_99480}; call(G.lensOf_4511, undefined, t242209, uint32_t(1)); }); }))) {
{
Value O2_99504 = get(get(self, NM(1411), SITE(153844)), NM(1007), SITE(153845)); Value v_99505 = ({ const Value t242211 = get(st4_99473, NM(182), SITE(153846)); truthy(t242211) ? t242211 : Value(0.0); }); Value h4_99506 = ({ const Value t242212 = get(p_99482, NM(154), SITE(153847)); ({ const Value t242213[] = {TX(1395), TX(2)}; invoke(t242212, NM(1561), SITE(153848), t242213, uint32_t(2)); }); }); Value body3_99507 = ({ const Value t242214 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242215[] = {Value(function(w16902, "", 1, {h4_99506}, 2))}; invoke(t242214, NM(16), SITE(153849), t242215, uint32_t(1)); }); });
(void)f4992(x_99471, box10_99472, made(SHAPE(2284), {i_99480, get(r_99489, NM(196), SITE(153850)), get(r_99489, NM(637), SITE(153851)), get(st4_99473, NM(77), SITE(153852)), v_99505, body3_99507, tone3_99494, Value(({ double t242217 = (({ double t242216 = (((truthy(get(get(self, NM(1411), SITE(153853)), NM(12), SITE(153854))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t242216 * num(get(O2_99504, NM(553), SITE(153855)))); }) / 0.0048); (t242217 / Jmax(90.0, (num(v_99505) * num(v_99505)))); })), (less(get(self, NM(158), SITE(153857)), Value(1.0), 3) ? Value(1.0) : get(self, NM(158), SITE(153856)))}));
}
}
if (truthy(({ const bool t242221 = equal(get(q2_99474, NM(1366), SITE(153858)), Value(2.0)); !t242221 ? Value(t242221) : ({ Value t242219; t242219 = ({ const Value t242220 = element(G.ENDS_4266, i_99480); if (t242220.none()) goto L242218; get(t242220, NM(1477), SITE(153859)); }); L242218: t242219; }); }))) {
{
Value O2_99509 = get(get(self, NM(1411), SITE(153860)), NM(1007), SITE(153861)); double v_99510 = std::fabs(num(({ const Value t242222 = get(st4_99473, NM(182), SITE(153862)); truthy(t242222) ? t242222 : Value(0.0); }))); Value k_99511 = ({ const Value t242223[] = {box10_99472}; call(G.scaleOf_4622, undefined, t242223, uint32_t(1)); }); Value H6_99512 = get(r_99489, NM(145), SITE(153863)); Value open11_99513 = ({ const Value t242225 = ({ const Value t242224 = get(element(G.ENDS_4266, i_99480), NM(667), SITE(153864)); truthy(t242224) ? t242224 : get(get(element(G.ENDS_4266, i_99480), NM(1477), SITE(153865)), NM(388), SITE(153866)); }); truthy(t242225) ? t242225 : get(A3_99481, NM(388), SITE(153867)); }); Value J4_99514 = get(get(self, NM(1411), SITE(153868)), NM(2951), SITE(153869)); Value T5_99515 = ({ Value t242227; t242227 = ({ const Value t242228 = J4_99514; if (t242228.none()) goto L242226; get(t242228, NM(1477), SITE(153870)); }); L242226: t242227; }); Value w_99516 = get(q2_99474, NM(1466), SITE(153871)); Value cx_99517 = ({ Value t242229 = get(box10_99472, NM(7), SITE(153872)); add(t242229, Value((num(get(box10_99472, NM(4), SITE(153873))) / 2.0))); }); double ax2_99518 = (num(cx_99517) - (num(({ const Value t242230[] = {i_99480, box10_99472, k_99511}; call(G.aside4_4480, undefined, t242230, uint32_t(3)); })) * num(k_99511))); Value cy_99519 = ({ Value t242231 = get(box10_99472, NM(8), SITE(153874)); add(t242231, get(r_99489, NM(637), SITE(153875))); }); double m3_99520 = (truthy(get(get(self, NM(1411), SITE(153876)), NM(12), SITE(153877))) ? (-1.0) : 1.0); Value hit2_99521 = (truthy(({ const Value t242232 = T5_99515; !truthy(t242232) ? t242232 : Value(equal(get(w_99516, NM(56), SITE(153878)), TX(2679))); })) ? made(SHAPE(2285), {k_99511, Value(ax2_99518), cy_99519}) : null); Value side7_99522 = ({ const Value t242234 = ({ Value t242233 = made(SHAPE(691), {Value((-1.0)), Value(1.0)}); element(t242233, get(get(element(G.ENDS_4266, i_99480), NM(1477), SITE(153879)), NM(109), SITE(153880))); }); truthy(t242234) ? t242234 : Value(0.0); });
(void)({ const Value t242235 = x_99471; invoke(t242235, NM(31), SITE(153881), nullptr, uint32_t(0)); });
if (truthy(T5_99515)) {
{
double f3_99523 = (70.0 * num(k_99511)); double dx_99524 = ((m3_99520 * num(get(T5_99515, NM(7), SITE(153882)))) * f3_99523); double dy_99525 = ({ double t242238 = ((-num(get(T5_99515, NM(8), SITE(153883)))) * f3_99523); (t242238 + ({ double t242237 = Jpow(num(({ const Value t242236 = get(J4_99514, NM(955), SITE(153884)); truthy(t242236) ? t242236 : Value(0.0); })), 2.0); (t242237 * num(get(box10_99472, NM(197), SITE(153885)))); })); }); double z_99526 = ({ double t242240 = (1.0 / (1.0 - num(({ const Value t242239[] = {Value((num(get(T5_99515, NM(212), SITE(153886))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_4620, undefined, t242239, uint32_t(3)); })))); Jmax(t242240, (1.0 + ((2.0 * std::fabs(dx_99524)) / num(get(box10_99472, NM(4), SITE(153887)))))); });
(void)({ const Value t242241 = x_99471; invoke(t242241, NM(174), SITE(153888), nullptr, uint32_t(0)); });
(void)({ const Value t242242 = x_99471; ({ const Value t242243[] = {get(box10_99472, NM(7), SITE(153889)), get(box10_99472, NM(8), SITE(153890)), get(box10_99472, NM(4), SITE(153891)), get(box10_99472, NM(197), SITE(153892))}; invoke(t242242, NM(229), SITE(153893), t242243, uint32_t(4)); }); });
(void)({ const Value t242244 = x_99471; invoke(t242244, NM(305), SITE(153894), nullptr, uint32_t(0)); });
(void)({ const Value t242245 = x_99471; ({ const Value t242246[] = {add(cx_99517, Value(dx_99524)), add(cy_99519, Value(dy_99525))}; invoke(t242245, NM(195), SITE(153895), t242246, uint32_t(2)); }); });
(void)({ const Value t242247 = x_99471; ({ const Value t242248[] = {Value(z_99526), Value(z_99526)}; invoke(t242247, NM(170), SITE(153896), t242248, uint32_t(2)); }); });
(void)({ const Value t242249 = x_99471; ({ const Value t242250[] = {Value((-num(cx_99517))), Value((-num(cy_99519)))}; invoke(t242249, NM(195), SITE(153897), t242250, uint32_t(2)); }); });
if (!truthy(get(J4_99514, NM(955), SITE(153898)))) {
{
(void)({ const Value t242251 = TX(5534); set(x_99471, NM(25), t242251, SITE(153899)); t242251; });
(void)({ const Value t242252 = x_99471; ({ const Value t242253[] = {get(box10_99472, NM(7), SITE(153900)), Value((num(({ Value t242254 = get(box10_99472, NM(8), SITE(153901)); add(t242254, get(box10_99472, NM(197), SITE(153902))); })) - 1.0)), get(box10_99472, NM(4), SITE(153903)), get(box10_99472, NM(197), SITE(153904))}; invoke(t242252, NM(44), SITE(153905), t242253, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t242256 = ({ const Value t242255 = hit2_99521; !truthy(t242255) ? t242255 : Value(!truthy(get(element(G.ENDS_4266, i_99480), NM(667), SITE(153906)))); }); !truthy(t242256) ? t242256 : get(get(element(G.ENDS_4266, i_99480), NM(1477), SITE(153907)), NM(2275), SITE(153908)); }))) {
(void)({ const Value t242257[] = {x_99471, w_99516, ({ Obj* t242258 = object(3); copyInto(t242258, hit2_99521); t242258->put(NM(580), Value(((-num(side7_99522)) * 24.0))); t242258->put(NM(286), get(r_99489, NM(286), SITE(153909))); Value{t242258}; })}; call(G.sheet7_7141, undefined, t242257, uint32_t(3)); });
}
}
}
if ((!truthy(open11_99513) && less(get(self, NM(158), SITE(153910)), Value(1.0), 3))) {
(void)({ const Value t242259 = get(self, NM(281), SITE(153911)); ({ const Value t242260[] = {x_99471, box10_99472, made(SHAPE(2286), {k_99511, Value((ax2_99518 - num(get(box10_99472, NM(7), SITE(153912))))), get(r_99489, NM(637), SITE(153913)), dt_99477, Value(v_99510), Value((truthy(({ const Value t242264 = get(H6_99512, NM(471), SITE(153916)); truthy(t242264) ? t242264 : get(H6_99512, NM(264), SITE(153917)); })) ? 0.0 : ({ Value t242263 = ({ const Value t242261 = get(H6_99512, NM(128), SITE(153914)); truthy(t242261) ? t242261 : Value(0.0); }); (num(t242263) * (1.0 - num(({ const Value t242262 = get(H6_99512, NM(918), SITE(153915)); truthy(t242262) ? t242262 : Value(0.0); })))); }))), Value((truthy(({ const Value t242268 = get(H6_99512, NM(471), SITE(153920)); truthy(t242268) ? t242268 : get(H6_99512, NM(264), SITE(153921)); })) ? 0.0 : ({ Value t242267 = ({ const Value t242265 = get(H6_99512, NM(128), SITE(153918)); truthy(t242265) ? t242265 : Value(0.0); }); (num(t242267) * num(({ const Value t242266 = get(H6_99512, NM(918), SITE(153919)); truthy(t242266) ? t242266 : Value(0.0); }))); }))), get(get(element(G.ENDS_4266, i_99480), NM(1477), SITE(153922)), NM(109), SITE(153923)), get(r_99489, NM(286), SITE(153924)), get(get(r_99489, NM(286), SITE(153925)), NM(218), SITE(153926))})}; invoke(t242259, NM(322), SITE(153927), t242260, uint32_t(3)); }); });
}
if (truthy(({ const Value t242269 = hit2_99521; !truthy(t242269) ? t242269 : Value(!truthy(open11_99513)); }))) {
(void)({ const Value t242270[] = {x_99471, w_99516, ({ Obj* t242271 = object(3); copyInto(t242271, hit2_99521); t242271->put(NM(218), get(get(r_99489, NM(286), SITE(153928)), NM(218), SITE(153929))); t242271->put(NM(109), ({ const Value t242272 = side7_99522; truthy(t242272) ? t242272 : Value((-1.0)); })); Value{t242271}; })}; call(G.pane8_7142, undefined, t242270, uint32_t(3)); });
}
(void)({ const Value t242273 = get(self, NM(1477), SITE(153930)); ({ const Value t242274[] = {x_99471, box10_99472, made(SHAPE(2287), {get(st4_99473, NM(56), SITE(153931)), Value(!truthy(get(q2_99474, NM(2035), SITE(153932)))), i_99480, get(q2_99474, NM(2271), SITE(153933)), ({ Value t242276; t242276 = ({ const Value t242278 = ({ const Value t242277 = get(q2_99474, NM(2271), SITE(153934)); if (t242277.none()) goto L242275; get(t242277, NM(2180), SITE(153935)); }); if (t242278.none()) goto L242275; get(t242278, NM(1907), SITE(153936)); }); L242275: t242276; }), get(q2_99474, NM(147), SITE(153937)), Value(Jmax(0.001, num(dt_99477))), p_99482, get(r_99489, NM(286), SITE(153938)), get(r_99489, NM(571), SITE(153939)), Value(kin3_99491), soon2_99492, lampLit_99493, ({ const Value t242279 = get(q2_99474, NM(219), SITE(153940)); truthy(t242279) ? t242279 : Value(0.0); }), get(st4_99473, NM(147), SITE(153941)), Value(dpr2_99485), ({ double t242286 = ({ double t242281 = (truthy(get(get(self, NM(1411), SITE(153942)), NM(12), SITE(153943))) ? (-1.0) : 1.0); (t242281 * num(({ const Value t242280[] = {Value(((((2.7 * 24.0) * num(get(O2_99509, NM(553), SITE(153944)))) / 0.0048) / Jmax(90.0, (v_99510 * v_99510)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_4620, undefined, t242280, uint32_t(3)); }))); }); add(Value(t242286), ({ const Value t242285 = ({ Value t242283; t242283 = ({ const Value t242284 = T5_99515; if (t242284.none()) goto L242282; get(t242284, NM(380), SITE(153945)); }); L242282: t242283; }); truthy(t242285) ? t242285 : Value(0.0); })); }), get(r_99489, NM(637), SITE(153946)), get(self, NM(183), SITE(153947)), k_99511, (({ Value t242289 = get(box10_99472, NM(4), SITE(153949)); less(t242289, get(box10_99472, NM(197), SITE(153950)), 1); }) ? ({ const Value t242287 = G.Cab_4495; ({ const Value t242288[] = {i_99480, box10_99472, k_99511, q2_99474}; invoke(t242287, NM(3589), SITE(153948), t242288, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(158), SITE(153952)), Value(1.0), 3) ? Value(1.0) : get(self, NM(158), SITE(153951)))})}; invoke(t242273, NM(322), SITE(153953), t242274, uint32_t(3)); }); });
if (truthy(({ const Value t242290 = hit2_99521; !truthy(t242290) ? t242290 : Value(!truthy(open11_99513)); }))) {
{
Value C6_99527 = get(element(G.ENDS_4266, i_99480), NM(1477), SITE(153954));
(void)({ const Value t242291[] = {x_99471, w_99516, made(SHAPE(2288), {k_99511, Value((ax2_99518 + (num(get(get(C6_99527, NM(568), SITE(153955)), NM(7), SITE(153956))) * num(k_99511)))), Value(({ Value t242295 = ({ Value t242292 = get(box10_99472, NM(8), SITE(153957)); add(t242292, get(get(self, NM(1477), SITE(153958)), NM(637), SITE(153959))); }); (num(t242295) - (num(({ const Value t242293 = G.Cab_4495; ({ const Value t242294[] = {i_99480}; invoke(t242293, NM(3457), SITE(153960), t242294, uint32_t(1)); }); })) * num(k_99511))); })), get(r_99489, NM(286), SITE(153961))})}; call(G.bag_7143, undefined, t242291, uint32_t(3)); });
}
}
(void)({ const Value t242296 = x_99471; invoke(t242296, NM(38), SITE(153962), nullptr, uint32_t(0)); });
}
}
(void)({ const double t242297 = 1.0; set(self, NM(158), Value(t242297), SITE(153963)); t242297; });
if (truthy(({ const bool t242298 = less(get(self, NM(158), SITE(153964)), Value(1.0), 3); !t242298 ? Value(t242298) : want_99478; }))) {
{
(void)({ const Value t242300 = add(({ const Value t242299 = get(self, NM(90), SITE(153965)); truthy(t242299) ? t242299 : Value(0.0); }), dt_99477); set(self, NM(90), t242300, SITE(153966)); t242300; });
if (less(get(self, NM(90), SITE(153967)), Value(5.0), 1)) {
{
(void)({ const double t242301 = (-20.0); set(self, NM(90), Value(t242301), SITE(153968)); t242301; });
(void)({ Value t242303; t242303 = ({ const Value t242306 = get(({ const Value t242304[] = {({ const Value t242305 = get(t_99475, NM(113), SITE(153969)); truthy(t242305) ? t242305 : get(t_99475, NM(144), SITE(153970)); })}; call(G.liveOf_1929, undefined, t242304, uint32_t(1)); }), NM(1372), SITE(153971)); if (t242306.none()) goto L242302; invoke(t242306, NM(193), SITE(153972), nullptr, uint32_t(0)); }); L242302: t242303; });
}
}
}
} else {
(void)({ const double t242307 = 0.0; set(self, NM(90), Value(t242307), SITE(153973)); t242307; });
}
return r_99489;
}
// close3 146286
Value w16915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t242360 = false; set(self, NM(2221), Value(t242360), SITE(154030)); t242360; });
(void)({ Value t242362; t242362 = ({ const Value t242363 = get(self, NM(1500), SITE(154031)); if (t242363.none()) goto L242361; invoke(t242363, NM(75), SITE(154032), nullptr, uint32_t(0)); }); L242361: t242362; });
(void)({ const Value t242364 = null; set(self, NM(1500), t242364, SITE(154033)); t242364; });
(void)({ const Value t242365 = null; set(self, NM(115), t242365, SITE(154034)); t242365; });
return undefined;
}
// side 147403
Value w17037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243942 = c[0]; if (t243942.undef()) t243942 = ({ const Value t243943 = get(self, NM(107), SITE(155596)); ({ const Value t243944[] = {TX(14072)}; invoke(t243943, NM(2425), SITE(155597), t243944, uint32_t(1)); }); }); Value el2_99982 = t243942; Value t243945 = c[1]; if (t243945.undef()) t243945 = get(self, NM(135), SITE(155598)); Value i_99983 = t243945; 
Value p_99984 = ({ const Value t243946 = el2_99982; !truthy(t243946) ? t243946 : f5057(el2_99982, i_99983, made(SHAPE(2318), {Value(50.0), Value(true), Value(function(w17038, "again", 0, {self}, 2))})); });
if (!truthy(p_99984)) {
return undefined;
}
const Value t243947 = p_99984; needObject(t243947); Value x_99985 = get(t243947, NM(7), SITE(155599)); Value k_99986 = get(t243947, NM(158), SITE(155600)); Value w_99987 = get(t243947, NM(4), SITE(155601)); Value h4_99988 = get(t243947, NM(197), SITE(155602)); Value a2_99989 = get(t243947, NM(120), SITE(155603)); Value q2_99990 = get(t243947, NM(581), SITE(155604)); Value l_99991 = get(t243947, NM(198), SITE(155605)); double x02_99992 = ({ double t243948 = ((num(w_99987) - ((num(q2_99990) - num(l_99991)) * num(k_99986))) / 2.0); (t243948 - (num(l_99991) * num(k_99986))); }); double y_99993 = (num(h4_99988) - 19.0); bool ft_99994 = less(get(G.U_21, NM(158), SITE(155606)), Value(1.0), 0);
(void)({ const Value t243949 = get(G.C_30, NM(1527), SITE(155607)); set(x_99985, NM(173), t243949, SITE(155608)); t243949; });
double A3_99996 = (x02_99992 + (num(get(element(get(a2_99989, NM(610), SITE(155609)), 0.0), NM(7), SITE(155610))) * num(k_99986))); double B13_99997 = (x02_99992 + (num(get(({ Value t243950 = get(a2_99989, NM(610), SITE(155611)); element(t243950, (num(lengthOf(get(a2_99989, NM(610), SITE(155612)), SITE(155613))) - 1.0)); }), NM(7), SITE(155614))) * num(k_99986)));
(void)({ const double t243951 = 1.0; set(x_99985, NM(177), Value(t243951), SITE(155615)); t243951; });
if ((B13_99997 > A3_99996)) {
{
(void)({ const Value t243952 = x_99985; invoke(t243952, NM(174), SITE(155616), nullptr, uint32_t(0)); });
for (Walk t243953(listed({Value(A3_99996), Value(B13_99997)})); t243953.next();) { Value p2_100002 = t243953.now();
{
(void)({ const Value t243954 = x_99985; ({ const Value t243955[] = {p2_100002, Value((y_99993 + 3.0))}; invoke(t243954, NM(181), SITE(155617), t243955, uint32_t(2)); }); });
(void)({ const Value t243956 = x_99985; ({ const Value t243957[] = {p2_100002, Value((y_99993 + 14.0))}; invoke(t243956, NM(180), SITE(155618), t243957, uint32_t(2)); }); });
}
}
(void)({ const Value t243958 = x_99985; ({ const Value t243959[] = {Value(A3_99996), Value((y_99993 + 9.0))}; invoke(t243958, NM(181), SITE(155619), t243959, uint32_t(2)); }); });
(void)({ const Value t243960 = x_99985; ({ const Value t243961[] = {Value(B13_99997), Value((y_99993 + 9.0))}; invoke(t243960, NM(180), SITE(155620), t243961, uint32_t(2)); }); });
(void)({ const Value t243962 = x_99985; invoke(t243962, NM(178), SITE(155621), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243964 = ({ const Value t243963[] = {Value(12.0)}; call(G.F_31, undefined, t243963, uint32_t(1)); }); set(x_99985, NM(24), t243964, SITE(155622)); t243964; });
(void)({ const Value t243965 = TX(11); set(x_99985, NM(28), t243965, SITE(155623)); t243965; });
Value s2_99998 = f17039(({ const Value t243969 = ({ const Value t243966[] = {i_99983}; call(G.base8_4642, undefined, t243966, uint32_t(1)); }); truthy(t243969) ? t243969 : Value(std::fabs(({ Value t243968 = get(({ Value t243967 = get(a2_99989, NM(610), SITE(155624)); element(t243967, (num(lengthOf(get(a2_99989, NM(610), SITE(155625)), SITE(155626))) - 1.0)); }), NM(7), SITE(155627)); (num(t243968) - num(get(element(get(a2_99989, NM(610), SITE(155628)), 0.0), NM(7), SITE(155629)))); }))); }), ft_99994); Value tw_99999 = add(get(({ const Value t243970 = x_99985; ({ const Value t243971[] = {s2_99998}; invoke(t243970, NM(26), SITE(155630), t243971, uint32_t(1)); }); }), NM(27), SITE(155631)), Value(10.0));
if ((B13_99997 > A3_99996)) {
{
(void)({ const Value t243972 = x_99985; ({ const Value t243973[] = {Value((((A3_99996 + B13_99997) / 2.0) - (num(tw_99999) / 2.0))), Value((y_99993 + 2.0)), tw_99999, Value(15.0)}; invoke(t243972, NM(1822), SITE(155632), t243973, uint32_t(4)); }); });
(void)({ const Value t243974 = get(G.C_30, NM(265), SITE(155633)); set(x_99985, NM(25), t243974, SITE(155634)); t243974; });
(void)({ const Value t243975 = x_99985; ({ const Value t243976[] = {s2_99998, Value(((A3_99996 + B13_99997) / 2.0)), Value((y_99993 + 13.0))}; invoke(t243975, NM(29), SITE(155635), t243976, uint32_t(3)); }); });
}
}
(void)({ const Value t243977 = get(G.C_30, NM(265), SITE(155636)); set(x_99985, NM(25), t243977, SITE(155637)); t243977; });
(void)({ const Value t243978 = TX(9); set(x_99985, NM(28), t243978, SITE(155638)); t243978; });
(void)({ const Value t243979 = x_99985; ({ const Value t243980[] = {glue({f17039(({ const Value t243982 = ({ const Value t243981[] = {i_99983}; call(G.long_4641, undefined, t243981, uint32_t(1)); }); truthy(t243982) ? t243982 : lengthOf(a2_99989, SITE(155639)); }), ft_99994), TX(14073)}), Value((num(w_99987) - 4.0)), Value(12.0)}; invoke(t243979, NM(29), SITE(155640), t243980, uint32_t(3)); }); });
(void)({ const Value t243983 = TX(12); set(x_99985, NM(28), t243983, SITE(155641)); t243983; });
Value c2_100000 = element(get(get(self, NM(3602), SITE(155642)), NM(1417), SITE(155643)), i_99983);
if (truthy(get(c2_100000, NM(411), SITE(155644)))) {
(void)({ const Value t243984 = x_99985; ({ const Value t243985[] = {get(c2_100000, NM(411), SITE(155645)), Value(4.0), Value(12.0)}; invoke(t243984, NM(29), SITE(155646), t243985, uint32_t(3)); }); });
}
return undefined;
}
// function 148878
Value w17288(const Call& c) { (void)c;     Value e_100518 = c[0]; 
return Value((({ Value t246478 = ({ const Value t246474 = e_100518; ({ const Value t246475[] = {TX(56), TX(204), TX(3378)}; invoke(t246474, NM(53), SITE(157668), t246475, uint32_t(3)); }); }); (num(t246478) * num(({ const Value t246476 = e_100518; ({ const Value t246477[] = {Value((-1.0)), Value(3.0)}; invoke(t246476, NM(394), SITE(157669), t246477, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148948
Value w17352(const Call& c) { Globals& G = *now_; (void)c;     Value e_100582 = c[0]; 
return Value(({ double t246970 = ({ double t246967 = ({ double t246964 = ({ Value t246962 = ({ const Value t246958 = e_100582; ({ const Value t246959[] = {Value(186.0), Value(276.0)}; invoke(t246958, NM(411), SITE(157884), t246959, uint32_t(2)); }); }); (num(t246962) * num(({ const Value t246960 = e_100582; ({ const Value t246961[] = {Value(14.0), Value(28.0)}; invoke(t246960, NM(394), SITE(157885), t246961, uint32_t(2)); }); }))); }); (t246964 * num(({ const Value t246963[] = {get(e_100582, NM(129), SITE(157886)), Value(17.0), Value(22.0)}; call(G.up3_4712, undefined, t246963, uint32_t(3)); }))); }); (t246967 * num(({ const Value t246965 = e_100582; ({ const Value t246966[] = {TX(228), TX(14125), TX(14121), TX(1849)}; invoke(t246965, NM(53), SITE(157887), t246966, uint32_t(4)); }); }))); }); (t246970 * (0.4 + (0.6 * num(({ const Value t246968 = e_100582; ({ const Value t246969[] = {Value(37.0)}; invoke(t246968, NM(70), SITE(157888), t246969, uint32_t(1)); }); }))))); }));
}
// function 148992
Value w17388(const Call& c) { (void)c;     Value e_100621 = c[0]; 
return Value(1.0);
}
// function 149156
Value w17498(const Call& c) { (void)c;     Value e_100736 = c[0]; 
return Value((({ double t247829 = ({ Value t247827 = ({ const Value t247825 = e_100736; ({ const Value t247826[] = {TX(56)}; invoke(t247825, NM(53), SITE(158340), t247826, uint32_t(1)); }); }); (num(t247827) * double(!equal(get(e_100736, NM(393), SITE(158341)), TX(14152)))); }); (t247829 * num(({ Value t247828 = get(e_100736, NM(278), SITE(158342)); add(t247828, get(e_100736, NM(3740), SITE(158343))); }))); }) * 0.7));
}
// function 149473
Value w17576(const Call& c) { (void)c;   const Value r_100896 = c.fn->held_()[0]; const Value m3_100899 = c.fn->held_()[1];  Value q2_100912 = c[0]; 
return Value((({ Value t248753 = get(q2_100912, NM(182), SITE(159090)); equal(t248753, get(r_100896, NM(182), SITE(159091))); }) && !truthy(get(m3_100899, NM(3763), SITE(159092)))));
}
// function 150868
Value w17729(const Call& c) { (void)c;   Box* r_101515 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_101550 = c[0]; Value n3_101551 = c[1]; 
double y_101552 = 0.0;
{ double i_101553 = 0.0;
for (; less(Value(i_101553), n3_101551, 0); (i_101553 = (i_101553 + 1.0))) {
(void)({ double t250935 = i_101553; ({ const double t250934 = (y_101552 = ({ double t250933 = y_101552; (t250933 + (0.32 * ({ double t250932 = f17724(r_101515); (t250932 - y_101552); }))); })); put(x_101550, Value(t250935), Value(t250934)); t250934; }); });
} }
return undefined;
}
// second 151250
Value w17770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251399 = ({ const Value t251397 = global(NM(50), SITE(161634)); ({ const Value t251398[] = {get(self, NM(966), SITE(161635))}; invoke(t251397, NM(458), SITE(161636), t251398, uint32_t(1)); }); }); ({ const Value t251400[] = {Value(function(w17771, "", 1, {}, 2))}; invoke(t251399, NM(370), SITE(161637), t251400, uint32_t(1)); }); });
}
// function 151504
Value w17840(const Call& c) { (void)c;     Value c2_101890 = c[0]; 
return get(c2_101890, NM(37), SITE(162058));
}
// function 151544
Value w17857(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t252070 = listOf(c[0]); Value w_101923 = element(t252070, 0.0); Value c2_101924 = element(t252070, 1.0); 
return Value((({ Value t252072 = get(c2_101924, NM(1071), SITE(162118)); less(t252072, add(({ Value t252071 = G.LIMIT_4779; element(t252071, get(get(self, NM(194), SITE(162119)), NM(1071), SITE(162120))); }), Value(0.001)), 1); }) || !truthy(({ const Value t252073 = self; ({ const Value t252074[] = {({ Value t252075 = add(w_101923, TX(220)); add(t252075, get(c2_101924, NM(64), SITE(162121))); })}; invoke(t252073, NM(2807), SITE(162122), t252074, uint32_t(1)); }); }))));
}
// function 152272
Value w17919(const Call& c) { (void)c;   const Value now4_102212 = c.fn->held_()[0];  Value n3_102240 = c[0]; 
return ({ const Value t253022 = now4_102212; ({ const Value t253023[] = {Value(function(w17920, "", 2, {n3_102240}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t253022, NM(459), SITE(162940), t253023, uint32_t(2)); }); });
}
// height 152968
Value f17967(Value X_102503, Value s2_102499, Value H6_102500, Value w_102498) { Globals& G = *now_; 
Value u_102504 = ({ const Value t253968[] = {Value((less(X_102503, s2_102499, 0) ? ((num(s2_102499) - 500.0) - num(X_102503)) : ((num(X_102503) - num(s2_102499)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_227, undefined, t253968, uint32_t(3)); });
return (less(u_102504, Value(0.0), 2) ? H6_102500 : ({ const Value t253969[] = {H6_102500, ({ const Value t253970 = w_102498; ({ const Value t253971[] = {X_102503}; invoke(t253970, NM(40), SITE(163727), t253971, uint32_t(1)); }); }), u_102504}; call(G.mix3_225, undefined, t253969, uint32_t(3)); }));
}
Value w17967(const Call& c) { (void)c; const Value s2_102499 = c.fn->held_()[0]; const Value H6_102500 = c.fn->held_()[1]; const Value w_102498 = c.fn->held_()[2]; return Value(f17967(c[0], s2_102499, H6_102500, w_102498)); }
// tone3 153446
Value f18035(Value q2_102941, Value I2_102938, Value L3_102935) { Globals& G = *now_; 
Value v_102942 = ({ const Value t254894 = I2_102938; ({ const Value t254895[] = {q2_102941}; invoke(t254894, NM(191), SITE(164506), t254895, uint32_t(1)); }); });
if (!truthy(v_102942)) {
(void)({ const Value t254896 = I2_102938; ({ const Value t254897[] = {q2_102941, (v_102942 = ({ const Value t254898[] = {({ const Value t254899[] = {({ const Value t254900 = L3_102935; ({ const Value t254901[] = {({ const Value t254902[] = {q2_102941}; call(G.hex3_1814, undefined, t254902, uint32_t(1)); })}; invoke(t254900, NM(282), SITE(164507), t254901, uint32_t(1)); }); }), get(L3_102935, NM(78), SITE(164508)), Value((0.3 * num(get(L3_102935, NM(218), SITE(164509)))))}; call(G.mixc2_1816, undefined, t254899, uint32_t(3)); })}; call(G.css2_1815, undefined, t254898, uint32_t(1)); }))}; invoke(t254896, NM(194), SITE(164510), t254897, uint32_t(2)); }); });
}
return v_102942;
}
Value w18035(const Call& c) { (void)c; const Value I2_102938 = c.fn->held_()[0]; const Value L3_102935 = c.fn->held_()[1]; return Value(f18035(c[0], I2_102938, L3_102935)); }
// function 153507
Value w18045(const Call& c) { (void)c;   const Value c2_102956 = c.fn->held_()[0]; const Value box10_102957 = c.fn->held_()[1]; const Value K_102955 = c.fn->held_()[2]; const Value s2_102959 = c.fn->held_()[3]; const Value k_102960 = c.fn->held_()[4]; const Value at15_102963 = c.fn->held_()[5]; const Value y02_102953 = c.fn->held_()[6]; const Value y12_102954 = c.fn->held_()[7];  Value p_102993 = c[0]; Value i_102994 = c[1]; 
return (truthy(i_102994) ? ({ const Value t255018 = c2_102956; ({ const Value t255019[] = {f18039(element(p_102993, 0.0), box10_102957, K_102955, s2_102959, k_102960), f18040(element(p_102993, 1.0), at15_102963, y02_102953, y12_102954)}; invoke(t255018, NM(180), SITE(164631), t255019, uint32_t(2)); }); }) : ({ const Value t255020 = c2_102956; ({ const Value t255021[] = {f18039(element(p_102993, 0.0), box10_102957, K_102955, s2_102959, k_102960), f18040(element(p_102993, 1.0), at15_102963, y02_102953, y12_102954)}; invoke(t255020, NM(181), SITE(164632), t255021, uint32_t(2)); }); }));
}
// r 153618
Value f18060(Value a2_103079, Value b_103080, double y02_103081, double y12_103082, Value q2_103083, Value ink_103075, Value c2_103077, Value x_103072, Value m3_103074, Value y_103073) { 
(void)({ const Value t255173 = ({ const Value t255172[] = {q2_103083}; call(ink_103075, undefined, t255172, uint32_t(1)); }); set(c2_103077, NM(25), t255173, SITE(164744)); t255173; });
(void)({ const Value t255174 = c2_103077; ({ const Value t255175[] = {add(x_103072, Value((num(a2_103079) * num(m3_103074)))), Value((num(y_103073) - (y12_103082 * num(m3_103074)))), Value(((num(b_103080) - num(a2_103079)) * num(m3_103074))), Value(((y12_103082 - y02_103081) * num(m3_103074)))}; invoke(t255174, NM(44), SITE(164745), t255175, uint32_t(4)); }); });
return undefined;
}
// note2 154856
Value w18167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103517 = c[0]; Value long5_103518 = c[1]; 
(void)({ const Value t256796 = made(SHAPE(2486), {k_103517, get(self, NM(148), SITE(166577)), long5_103518}); set(self, NM(104), t256796, SITE(166578)); t256796; });
return undefined;
}
// word 154915
Value w18172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103544 = c[0]; 
(void)({ const Value t256882 = get(t_103544, NM(1891), SITE(166664)); set(self, NM(3900), t256882, SITE(166665)); t256882; });
Value g_103545 = ({ const Value t256883 = self; ({ const Value t256884[] = {Value(function(w18173, "", 1, {}, 2))}; invoke(t256883, NM(1479), SITE(166666), t256884, uint32_t(1)); }); });
return (truthy(({ Value t256889; t256889 = ({ const Value t256890 = g_103545; if (t256890.none()) goto L256888; get(t256890, NM(475), SITE(166668)); }); L256888: t256889; })) ? g_103545 : ({ const Value t256887 = ({ const Value t256885 = self; ({ const Value t256886[] = {t_103544}; invoke(t256885, NM(3901), SITE(166667), t256886, uint32_t(1)); }); }); truthy(t256887) ? t256887 : g_103545; }));
}
// hit 156484
Value w18348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_104297 = c[0]; Value s2_104298 = c[1]; Value w_104299 = c[2]; Value t258948 = c[3]; if (t258948.undef()) t258948 = Value(0.0); Value after_104300 = t258948; 
(void)({ const Value t258949 = get(self, NM(1884), SITE(168762)); ({ const Value t258950[] = {made(SHAPE(2504), {({ Value t258951 = get(self, NM(550), SITE(168763)); add(t258951, Value((num(after_104300) / 1000.0))); }), ({ Value t258952 = get(self, NM(550), SITE(168764)); add(t258952, Value((num(add(after_104300, ms_104297)) / 1000.0))); }), s2_104298, w_104299})}; invoke(t258949, NM(2), SITE(168765), t258950, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1884), SITE(168766)), SITE(168767)), Value(12.0), 1)) {
(void)({ const Value t258953 = get(self, NM(1884), SITE(168768)); invoke(t258953, NM(257), SITE(168769), nullptr, uint32_t(0)); });
}
return undefined;
}
// act 157231
Value w18377(const Call& c) { (void)c;     Value x_104362 = c[0]; Value k_104363 = c[1]; 
(void)({ Value t259102 = get(x_104362, NM(196), SITE(168898)); ({ const double t259101 = (equal(k_104363, TX(14574)) ? 1.0 : 0.0); set(t259102, NM(630), Value(t259101), SITE(168899)); t259101; }); });
return undefined;
}
// none 157235
Value w18379(const Call& c) { (void)c;     Value x_104366 = c[0]; 
(void)({ const double t259103 = 1.0; set(get(x_104366, NM(196), SITE(168900)), NM(630), Value(t259103), SITE(168901)); t259103; });
return TX(14584);
}
// lines 157338
Value w18409(const Call& c) { (void)c;      
return listed({listed({TX(1446), TX(14700)}), listed({TX(2), TX(14701)}), listed({TX(3210), TX(14702), TX(14703)}), listed({TX(1446), TX(2249)}), listed({TX(2497), TX(14704), TX(14705)}), listed({TX(3210), TX(14706), TX(14703)}), listed({TX(2), TX(14707)}), listed({TX(3210), TX(14708), TX(6452)}), listed({TX(3210), TX(14709), TX(6452)}), listed({TX(2497), TX(14710), TX(14567)}), listed({TX(3210), TX(14711), TX(14712)}), listed({TX(3210), TX(14713), TX(14714)})});
}
// ask 157451
Value w18441(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(702), TX(14831), TX(14832)}), listed({TX(703), TX(14833), TX(14834)})})});
}
// act 157651
Value w18510(const Call& c) { (void)c;     Value x_104480 = c[0]; Value k_104481 = c[1]; 
if (equal(k_104481, TX(15071))) {
(void)({ Value t259172 = get(x_104480, NM(196), SITE(169010)); ({ const double t259171 = ({ Value t259170 = get(x_104480, NM(196), SITE(169008)); ({ const double t259169 = ({ const double t259168 = 1.0; set(get(x_104480, NM(196), SITE(169006)), NM(2065), Value(t259168), SITE(169007)); t259168; }); set(t259170, NM(3953), Value(t259169), SITE(169009)); t259169; }); }); set(t259172, NM(2064), Value(t259171), SITE(169011)); t259171; }); });
}
return undefined;
}
// with 157783
Value w18545(const Call& c) { (void)c;      
return made(SHAPE(2511), {TX(15234)});
}
// a 158449
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value i_104689 = c[0]; 
return ({ Value t259371 = (truthy(({ const Value t259367 = regex(TX(15540), ""); ({ const Value t259368[] = {({ const Value t259369[] = {i_104689}; call(G.carName_4958, undefined, t259369, uint32_t(1)); })}; invoke(t259367, NM(225), SITE(169286), t259368, uint32_t(1)); }); })) ? TX(15535) : TX(15536)); add(t259371, ({ const Value t259370[] = {i_104689}; call(G.carName_4958, undefined, t259370, uint32_t(1)); })); });
}
// flat9 158697
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104777 = c[0]; Value e_104778 = c[1]; Value t259527 = c[2]; if (t259527.undef()) t259527 = Value(2.0); Value dist_104779 = t259527; 
return ({ const bool t259532 = (equal(dist_104779, Value(2.0)) && !truthy(({ Value t259529; t259529 = ({ const Value t259530 = get(s2_104777, NM(2047), SITE(169406)); if (t259530.none()) goto L259528; get(t259530, NM(48), SITE(169407)); }); L259528: t259529; }))); !t259532 ? Value(t259532) : ({ const Value t259531[] = {e_104778}; call(G.atHome_5045, undefined, t259531, uint32_t(1)); }); });
}
// function 158789
Value w18758(const Call& c) { (void)c;     Value x_104844 = c[0]; 
return Value(!looseEqual(x_104844, null));
}
// labour 158837
Value w18772(const Call& c) { (void)c;     Value car3_104866 = c[0]; 
return Value((less(({ const Value t259695 = get(car3_104866, NM(2036), SITE(169512)); truthy(t259695) ? t259695 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t259694 = get(car3_104866, NM(2036), SITE(169511)); truthy(t259694) ? t259694 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// text 159266
Value w18839(const Call& c) { (void)c;      
return TX(15586);
}
// title 159268
Value w18844(const Call& c) { (void)c;      
return TX(15589);
}
// f3 160886
Value f19060(Value v_105400, Value s2_105396, Value e_105397) { Globals& G = *now_; 
return ({ const Value t261346[] = {Value(Jround(({ double t261351 = ({ Value t261350 = ({ const Value t261347[] = {s2_105396, ({ const Value t261348 = v_105400; truthy(t261348) ? t261348 : Value(0.0); })}; call(G.pays_5188, undefined, t261347, uint32_t(2)); }); (num(t261350) * num(({ const Value t261349 = get(e_105397, NM(60), SITE(170796)); truthy(t261349) ? t261349 : Value(1.0); }))); }); (t261351 * (truthy(get(e_105397, NM(1983), SITE(170797))) ? G.CLUTCHPAY_4994 : 1.0)); })))}; call(G.money_4941, undefined, t261346, uint32_t(1)); });
}
// refsOf 161272
Value w19080(const Call& c) { (void)c;     Value s2_105442 = c[0]; 
return ({ Arr* t261443 = array(3); spread(t261443, (truthy(get(s2_105442, NM(2090), SITE(170895))) ? listed({TX(3334)}) : Value(array()))); spread(t261443, ({ const Value t261444 = get(s2_105442, NM(1417), SITE(170896)); ({ const Value t261445[] = {Value(function(w19081, "", 1, {}, 2))}; invoke(t261444, NM(16), SITE(170897), t261445, uint32_t(1)); }); })); spread(t261443, ({ const Value t261446 = get(s2_105442, NM(2096), SITE(170898)); ({ const Value t261447[] = {Value(function(w19082, "", 2, {}, 2))}; invoke(t261446, NM(16), SITE(170899), t261447, uint32_t(1)); }); })); Value{t261443}; });
}
// function 161361
Value w19104(const Call& c) { (void)c;     Value m3_105489 = c[0]; 
return ({ const bool t261626 = !truthy(get(m3_105489, NM(879), SITE(171114))); t261626 ? Value(t261626) : ({ const Value t261624 = regex(TX(15940), ""); ({ const Value t261625[] = {get(m3_105489, NM(879), SITE(171115))}; invoke(t261624, NM(225), SITE(171116), t261625, uint32_t(1)); }); }); });
}
// function 161446
Value w19154(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105597 = c[0]; 
return ({ const Value t262172[] = {c3_105597}; call(G.winterCar_5180, undefined, t262172, uint32_t(1)); });
}
// function 161459
Value w19164(const Call& c) { (void)c;   const Value c2_105602 = c.fn->held_()[0]; const Value k_105603 = c.fn->held_()[1];  Value j_105619 = c[0]; 
return Value((((((((!(equal(j_105619, TX(3246)) && (less(get(c2_105602, NM(1901), SITE(171910)), Value(75.0), 1) || less(get(c2_105602, NM(1901), SITE(171911)), Value(0.0), 2))) && !(equal(j_105619, TX(3237)) && less(get(c2_105602, NM(1901), SITE(171912)), Value(90.0), 1))) && !truthy(({ const bool t262461 = equal(j_105619, TX(3236)); !t262461 ? Value(t262461) : ({ const bool t262460 = (less(get(c2_105602, NM(1901), SITE(171913)), Value(45.0), 1) || less(get(k_105603, NM(2079), SITE(171914)), Value(100000.0), 1)); t262460 ? Value(t262460) : get(c2_105602, NM(81), SITE(171915)); }); }))) && !truthy(({ const Value t262464 = get(c2_105602, NM(2024), SITE(171916)); !truthy(t262464) ? t262464 : ({ const Value t262462 = listed({TX(3246), TX(3237)}); ({ const Value t262463[] = {j_105619}; invoke(t262462, NM(292), SITE(171917), t262463, uint32_t(1)); }); }); }))) && !truthy(({ const Value t262467 = get(c2_105602, NM(419), SITE(171918)); !truthy(t262467) ? t262467 : ({ const Value t262465 = listed({TX(3246), TX(3237)}); ({ const Value t262466[] = {j_105619}; invoke(t262465, NM(292), SITE(171919), t262466, uint32_t(1)); }); }); }))) && !(equal(j_105619, TX(55)) && less(get(c2_105602, NM(1908), SITE(171920)), Value(80.0), 1))) && !(equal(j_105619, TX(2774)) && less(get(c2_105602, NM(1983), SITE(171921)), Value(75.0), 1))) && !(equal(j_105619, TX(2772)) && less(get(c2_105602, NM(1985), SITE(171922)), Value(75.0), 1))));
}
// engine 161506
Value w19194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105665 = c[0]; Value arg_105666 = c[1]; 
return ({ const Value t262566 = ({ const Value t262562 = G.W8_5207; ({ const Value t262563[] = {s2_105665, arg_105666}; invoke(t262562, NM(1969), SITE(172046), t262563, uint32_t(2)); }); }); truthy(t262566) ? t262566 : ({ const Value t262564 = G.V3_5206; ({ const Value t262565[] = {s2_105665}; invoke(t262564, NM(2157), SITE(172047), t262565, uint32_t(1)); }); }); });
}
// function 161541
Value w19226(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105717 = c.fn->held_()[0];  Value v_105724 = c[0]; 
return ({ const Value t262809[] = {(less(v_105724, get(get(s2_105717, NM(2023), SITE(172312)), NM(12), SITE(172313)), 3) ? TX(16334) : glue({TX(16335), ({ const Value t262810[] = {v_105724}; call(G.money_4941, undefined, t262810, uint32_t(1)); })})), listed({TX(16336), v_105724}), made(SHAPE(2594), {v_105724, (less(v_105724, get(get(s2_105717, NM(2023), SITE(172314)), NM(12), SITE(172315)), 3) ? TX(16337) : TX(16338))})}; call(G.ch_5198, undefined, t262809, uint32_t(3)); });
}
// land 161649
Value w19259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_105788 = ({ Value t262951; t262951 = ({ const Value t262953 = get(({ const Value t262952 = get(self, NM(3602), SITE(172466)); invoke(t262952, NM(3595), SITE(172467), nullptr, uint32_t(0)); }), NM(194), SITE(172468)); if (t262953.none()) goto L262950; get(t262953, NM(78), SITE(172469)); }); L262950: t262951; }); Value l_105789 = ({ const Value t262956 = element(G.LANDS8_5211, v_105788); truthy(t262956) ? t262956 : ({ const Value t262954 = G.LANDS8_5211; ({ const Value t262955[] = {Value(function(w19260, "", 1, {v_105788}, 2))}; invoke(t262954, NM(370), SITE(172470), t262955, uint32_t(1)); }); }); });
return ({ const Value t262957[] = {({ const Value t262961 = ({ Value t262959; t262959 = ({ const Value t262960 = l_105789; if (t262960.none()) goto L262958; get(t262960, NM(49), SITE(172471)); }); L262958: t262959; }); !t262961.none() ? t262961 : v_105788; })}; call(G.landOf3_5088, undefined, t262957, uint32_t(1)); });
}
// function 162509
Value w19336(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105974 = c.fn->held_()[0];  Value p_105975 = c[0]; 
(void)({ const Value t263504[] = {p_105975, ({ Obj* t263505 = object(4); t263505->put(NM(147), get(c2_105974, NM(147), SITE(173177))); t263505->put(NM(2477), ({ const Value t263506 = get(get(c2_105974, NM(77), SITE(173178)), NM(2477), SITE(173179)); !t263506.none() ? t263506 : Value(0.75); })); t263505->put(NM(879), get(get(c2_105974, NM(77), SITE(173180)), NM(4003), SITE(173181))); copyInto(t263505, ({ const Value t263507 = get(get(c2_105974, NM(77), SITE(173182)), NM(1834), SITE(173183)); truthy(t263507) ? t263507 : Value(object()); })); Value{t263505}; })}; call(G.television_1724, undefined, t263504, uint32_t(2)); });
if (!truthy(get(get(c2_105974, NM(77), SITE(173184)), NM(4003), SITE(173185)))) {
(void)({ const Value t263508 = p_105975; ({ const Value t263509[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t263510 = (0.05 * std::sin((num(get(c2_105974, NM(147), SITE(173186))) * 9.0))); (t263510 * std::sin((num(get(c2_105974, NM(147), SITE(173187))) * 5.3))); })))}; invoke(t263508, NM(329), SITE(173188), t263509, uint32_t(5)); }); });
}
return undefined;
}
// function 162782
Value w19383(const Call& c) { (void)c;     Value p_106123 = c[0]; 
return ({ const Value t263944 = ({ const Value t263942 = p_106123; ({ const Value t263943[] = {Value(function(w19384, "", 1, {}, 2))}; invoke(t263942, NM(16), SITE(173605), t263943, uint32_t(1)); }); }); ({ const Value t263945[] = {TX(220)}; invoke(t263944, NM(17), SITE(173606), t263945, uint32_t(1)); }); });
}
// function 163024
Value w19410(const Call& c) { (void)c;     Value c2_106192 = c[0]; 
return ({ const Value t264072 = get(c2_106192, NM(1518), SITE(173757)); ({ const Value t264073[] = {get(c2_106192, NM(7), SITE(173758))}; invoke(t264072, NM(3168), SITE(173759), t264073, uint32_t(1)); }); });
}
// cue 163113
Value w19426(const Call& c) { (void)c;     Value l_106230 = c[0]; Value k_106231 = c[1]; Value t264142 = c[2]; if (t264142.undef()) t264142 = Value(0.0); Value dB_106232 = t264142; Value t264143 = c[3]; if (t264143.undef()) t264143 = Value(0.5); Value at15_106233 = t264143; 
return ({ const Value t264144 = l_106230; ({ const Value t264145[] = {Value(function(w19427, "", 1, {k_106231, dB_106232, at15_106233}, 2))}; invoke(t264144, NM(16), SITE(173816), t264145, uint32_t(1)); }); });
}
// function 164175
Value w19578(const Call& c) { (void)c;   const Value i_106573 = c.fn->held_()[0]; const Value s2_106579 = c.fn->held_()[1];  Value p2_106586 = c[0]; 
return f1820(p2_106586, i_106573, ({ Obj* t264993 = object(2); t264993->put(NM(330), Value(0.0)); copyInto(t264993, s2_106579); Value{t264993}; }));
}
// function 165634
Value w19794(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106996 = c[0]; 
Value q2_106997 = get(get(get(c2_106996, NM(663), SITE(175325)), NM(53), SITE(175326)), NM(4038), SITE(175327));
if (!truthy(q2_106997)) {
return undefined;
}
(void)({ const Value t266201 = get(c2_106996, NM(236), SITE(175328)); ({ const Value t266202[] = {({ const Value t266203 = c2_106996; ({ const Value t266204[] = {add(get(q2_106997, NM(7), SITE(175329)), Value(1.28))}; invoke(t266203, NM(108), SITE(175330), t266204, uint32_t(1)); }); }), Value(({ Value t266206 = get(get(c2_106996, NM(549), SITE(175331)), NM(113), SITE(175332)); (num(t266206) - ({ double t266205 = (G.HIGH8_5381 - 0.02); (t266205 * num(get(get(c2_106996, NM(549), SITE(175333)), NM(158), SITE(175334)))); })); })), Value(function(w19795, "", 1, {c2_106996}, 2))}; invoke(t266201, NM(53), SITE(175335), t266202, uint32_t(3)); }); });
return undefined;
}
// function 165921
Value w19861(const Call& c) { (void)c;   Box* s2_107150 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107150->v = Value(Jmod((num(s2_107150->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 166215
Value w19893(const Call& c) { (void)c;     Value c2_107235 = c[0]; 
const Value t266966 = c2_107235; needObject(t266966); Value P15_107236 = get(t266966, NM(663), SITE(175806)); Value V4_107237 = get(t266966, NM(549), SITE(175807)); Value t_107238 = get(t266966, NM(147), SITE(175808)); double u_107239 = Jmod((num(t_107238) * 0.5), 7.0);
if (!equal(get(get(get(c2_107235, NM(377), SITE(175809)), NM(581), SITE(175810)), NM(1993), SITE(175811)), TX(1339))) {
return undefined;
}
Value a2_107240 = add(add(get(P15_107236, NM(154), SITE(175812)), Value(1.2)), Value(((u_107239 < 2.0) ? 0.0 : ((u_107239 < 3.0) ? ((u_107239 - 2.0) * 0.5) : ((u_107239 < 5.5) ? 0.5 : (0.5 - (((u_107239 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t266967 = get(c2_107235, NM(236), SITE(175813)); ({ const Value t266968[] = {({ const Value t266969 = c2_107235; ({ const Value t266970[] = {a2_107240}; invoke(t266969, NM(108), SITE(175814), t266970, uint32_t(1)); }); }), Value(({ Value t266971 = get(V4_107237, NM(113), SITE(175815)); (num(t266971) - (0.84 * num(get(V4_107237, NM(158), SITE(175816))))); })), Value(function(w19894, "", 1, {Value(u_107239)}, 2))}; invoke(t266967, NM(53), SITE(175817), t266968, uint32_t(3)); }); });
return undefined;
}
// side6 167321
Value w19999(const Call& c) { (void)c;     Value G17_107555 = c[0]; 
return Value((truthy(get(G17_107555, NM(582), SITE(176200))) ? (-1.0) : 1.0));
}
// function 167915
Value w20022(const Call& c) { (void)c;   const Value who4_107606 = c.fn->held_()[0]; const Value when2_107607 = c.fn->held_()[1];  Value l_107608 = c[0]; 
return Value((equal(element(l_107608, 1.0), who4_107606) && equal(element(l_107608, 2.0), when2_107607)));
}
// function 168116
Value w20082(const Call& c) { (void)c;   const Value t_107759 = c.fn->held_()[0]; const Value t0_107758 = c.fn->held_()[1]; const Value x_107756 = c.fn->held_()[2]; const Value G17_107755 = c.fn->held_()[3];  Value p_107761 = c[0]; 
double u_107762 = (((num(t_107759) - num(t0_107758)) - 3.2) / 0.8); double z_107763 = (0.09 * std::sin((u_107762 * M_PI)));
(void)({ const Value t268027 = p_107761; ({ const Value t268028[] = {listed({listed({Value(((num(x_107756) - 0.42) - z_107763)), Value((num(get(G17_107755, NM(444), SITE(176527))) * 0.72))}), listed({Value(((num(x_107756) - 0.42) + z_107763)), Value((num(get(G17_107755, NM(444), SITE(176528))) * 0.72))})}), TX(288), Value(0.012)}; invoke(t268027, NM(198), SITE(176529), t268028, uint32_t(3)); }); });
(void)({ const Value t268029 = p_107761; ({ const Value t268030[] = {listed({listed({Value((num(x_107756) - 0.42)), Value(((num(get(G17_107755, NM(444), SITE(176530))) * 0.72) - z_107763))}), listed({Value((num(x_107756) - 0.42)), Value(((num(get(G17_107755, NM(444), SITE(176531))) * 0.72) + z_107763))})}), TX(288), Value(0.012)}; invoke(t268029, NM(198), SITE(176532), t268030, uint32_t(3)); }); });
return undefined;
}
// at 168134
Value w20084(const Call& c) { (void)c;   const Value w_107766 = c.fn->held_()[0]; const Value k_107769 = c.fn->held_()[1]; const Value t0_107770 = c.fn->held_()[2]; const double a2_107767 = num(c.fn->held_()[3]); const Value P15_107765 = c.fn->held_()[4]; const Value h4_107768 = c.fn->held_()[5];  Value t_107772 = c[0]; 
Value m3_107773 = ({ const Value t268067 = w_107766; ({ const Value t268068[] = {t_107772}; invoke(t268067, NM(53), SITE(176562), t268068, uint32_t(1)); }); }); Value q2_107774 = ({ const Value t268069 = k_107769; ({ const Value t268070[] = {t_107772}; invoke(t268069, NM(53), SITE(176563), t268070, uint32_t(1)); }); }); Value front6_107775 = (truthy(m3_107773) ? (less(t_107772, t0_107770, 0) ? get(m3_107773, NM(7), SITE(176564)) : Value(a2_107767)) : Value(a2_107767)); Value gone2_107776 = (truthy(({ const Value t268072 = q2_107774; !truthy(t268072) ? t268072 : Value(less(t_107772, Value(({ Value t268071 = get(k_107769, NM(147), SITE(176567)); (num(t268071) - (((a2_107767 - num(get(P15_107765, NM(12), SITE(176568)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_107774, NM(7), SITE(176565)) : Value((less(t_107772, Value((num(get(k_107769, NM(147), SITE(176566))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2698), {({ const Value t268073 = h4_107768; ({ const Value t268074[] = {t_107772}; invoke(t268073, NM(53), SITE(176569), t268074, uint32_t(1)); }); }), listed({({ const Value t268076 = m3_107773; !truthy(t268076) ? t268076 : ({ Obj* t268075 = object(4); copyInto(t268075, m3_107773); t268075->put(NM(57), TX(664)); t268075->put(NM(165), TX(3899)); t268075->put(NM(668), Value(1.0)); Value{t268075}; }); }), q2_107774}), ({ const Value t268079 = ({ const Value t268077 = global(NM(169), SITE(176570)); ({ const Value t268078[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w20085, "", 2, {P15_107765}, 2))}; invoke(t268077, NM(125), SITE(176571), t268078, uint32_t(2)); }); }); ({ const Value t268080[] = {Value(function(w20086, "", 1, {front6_107775, gone2_107776}, 2))}; invoke(t268079, NM(52), SITE(176572), t268080, uint32_t(1)); }); })});
}
// function 168314
Value w20147(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168477
Value w20170(const Call& c) { (void)c;   const Value file2_107966 = c.fn->held_()[0];  Value r_107970 = c[0]; 
if (!truthy(get(r_107970, NM(1241), SITE(176981)))) {
throw Thrown{({ Value t268573 = add(file2_107966, TX(220)); add(t268573, get(r_107970, NM(2689), SITE(176982))); })};
}
return ({ const Value t268574 = r_107970; invoke(t268574, NM(3706), SITE(176983), nullptr, uint32_t(0)); });
}
// gain 168757
Value w20192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(146), SITE(177195))) ? ({ double t268816 = (num(get(get(self, NM(146), SITE(177191)), NM(144), SITE(177192))) / 0.8); (t268816 * num(get(get(self, NM(146), SITE(177193)), NM(2385), SITE(177194)))); }) : 0.0));
}
// duck 168760
Value w20193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5531, NM(126), SITE(177196)), NM(192), SITE(177197))) ? ({ const Value t268817[] = {Value(G.UNDER4_5540)}; call(G.db4_5536, undefined, t268817, uint32_t(1)); }) : Value(1.0));
}
// function 169458
Value w20298(const Call& c) { (void)c;   const Value P15_108317 = c.fn->held_()[0];  Value p2_108359 = c[0]; 
return f5597(p2_108359, P15_108317, Value(true));
}
// function 169474
Value w20299(const Call& c) { (void)c;   const Value G17_108326 = c.fn->held_()[0]; const double up6_108334 = num(c.fn->held_()[1]);  Value p2_108368 = c[0]; 
return f5601(p2_108368, G17_108326, Value(up6_108334), Value(false));
}
// start 170383
Value w20462(const Call& c) { Globals& G = *now_; (void)c;     Value d_108801 = c[0]; 
return made(SHAPE(2672), {TX(17036), listed({({ const Value t271172[] = {d_108801, made(SHAPE(2751), {get(d_108801, NM(435), SITE(179454)), get(d_108801, NM(465), SITE(179455)), Value(17.0), Value(function(w20463, "play", 1, {d_108801}, 2))})}; call(G.at14_5609, undefined, t271172, uint32_t(2)); }), ({ const Value t271173[] = {d_108801, made(SHAPE(2752), {TX(3379), Value(17.4), Value(0.0), Value(function(w20464, "play", 1, {d_108801}, 2))})}; call(G.at14_5609, undefined, t271173, uint32_t(2)); })})});
}
// done 170546
Value w20490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271419 = self; invoke(t271419, NM(514), SITE(179662), nullptr, uint32_t(0)); });
}
// px2 170620
Value w20502(const Call& c) { (void)c;     Value p_108870 = c[0]; Value a2_108871 = c[1]; Value b_108872 = c[2]; Value f3_108873 = c[3]; 
Value x_108874 = get(p_108870, NM(7), SITE(179721));
(void)({ const Value t271487 = x_108874; invoke(t271487, NM(31), SITE(179722), nullptr, uint32_t(0)); });
(void)({ const Value t271488 = x_108874; ({ const Value t271489[] = {a2_108871, b_108872}; invoke(t271488, NM(195), SITE(179723), t271489, uint32_t(2)); }); });
(void)({ const Value t271490 = x_108874; ({ const Value t271491[] = {Value((1.0 / num(get(p_108870, NM(158), SITE(179724))))), Value(((-1.0) / num(get(p_108870, NM(158), SITE(179725)))))}; invoke(t271490, NM(170), SITE(179726), t271491, uint32_t(2)); }); });
(void)({ const Value t271492[] = {x_108874, get(p_108870, NM(158), SITE(179727))}; call(f3_108873, undefined, t271492, uint32_t(2)); });
(void)({ const Value t271493 = x_108874; invoke(t271493, NM(38), SITE(179728), nullptr, uint32_t(0)); });
return undefined;
}
// canvas 171700
Value w20641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109456 = c[0]; Value h4_109457 = c[1]; 
Value c2_109458 = ({ const Value t273037 = global(NM(5), SITE(180776)); ({ const Value t273038[] = {TX(18)}; invoke(t273037, NM(39), SITE(180777), t273038, uint32_t(1)); }); });
(void)({ const double t273039 = Jmax(1.0, Jround(num(w_109456))); set(c2_109458, NM(27), Value(t273039), SITE(180778)); t273039; });
(void)({ const double t273040 = Jmax(1.0, Jround(num(h4_109457))); set(c2_109458, NM(40), Value(t273040), SITE(180779)); t273040; });
return c2_109458;
}
// function 172202
Value w20699(const Call& c) { Globals& G = *now_; (void)c;   const double w_109769 = num(c.fn->held_()[0]); const double h4_109770 = num(c.fn->held_()[1]); const double mouth2_109773 = num(c.fn->held_()[2]);  Value p2_109803 = c[0]; 
(void)({ const Value t273901 = p2_109803; ({ const Value t273902[] = {listed({listed({Value(((-w_109769) / 2.0)), Value((h4_109770 / 2.0))}), listed({Value((w_109769 / 2.0)), Value((h4_109770 / 2.0))}), listed({Value(((w_109769 / 2.0) - 0.012)), Value((((h4_109770 / 2.0) - 0.02) + (0.055 * mouth2_109773)))}), listed({Value((((-w_109769) / 2.0) + 0.012)), Value((((h4_109770 / 2.0) - 0.02) + (0.055 * mouth2_109773)))})}), ((mouth2_109773 > 0.4) ? TX(17337) : TX(17338)), Value(1.0), Value(0.0011)}; invoke(t273901, NM(236), SITE(181495), t273902, uint32_t(4)); }); });
(void)({ const Value t273903 = p2_109803; ({ const Value t273904[] = {listed({listed({Value((((-w_109769) / 2.0) + 0.01)), Value((((-h4_109770) / 2.0) + 0.02))}), listed({Value((((-w_109769) / 2.0) + 0.034)), Value((((-h4_109770) / 2.0) + 0.004))})}), TX(17339), Value(0.0012)}; invoke(t273903, NM(198), SITE(181496), t273904, uint32_t(3)); }); });
(void)({ const Value t273905 = p2_109803; ({ const Value t273906[] = {listed({listed({Value(((w_109769 / 2.0) - 0.03)), Value(((h4_109770 / 2.0) - 0.03))}), listed({Value(((w_109769 / 2.0) - 0.008)), Value(((h4_109770 / 2.0) - 0.05))})}), TX(17340), Value(0.0012)}; invoke(t273905, NM(198), SITE(181497), t273906, uint32_t(3)); }); });
(void)({ const Value t273907 = p2_109803; ({ const Value t273908[] = {listed({listed({Value((((-w_109769) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_109769 / 2.0) - 0.004)), Value((-0.016))})}), TX(17341), Value(0.003)}; invoke(t273907, NM(198), SITE(181498), t273908, uint32_t(3)); }); });
(void)({ const Value t273909 = p2_109803; ({ const Value t273910[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17342), Value(0.0016)}; invoke(t273909, NM(231), SITE(181499), t273910, uint32_t(7)); }); });
(void)({ const Value t273911[] = {p2_109803, TX(4129), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17343), Value(0.0021)}; call(G.hand3_5698, undefined, t273911, uint32_t(7)); });
return undefined;
}
// at15 172255
Value f20714(double v_109870, Value x02_109846, Value x12_109848, Value y02_109847, Value y12_109849) { Globals& G = *now_; 
return listed({({ const Value t273992[] = {x02_109846, x12_109848, Value(v_109870)}; call(G.mix35_5679, undefined, t273992, uint32_t(3)); }), ({ const Value t273993[] = {y02_109847, y12_109849, Value(v_109870)}; call(G.mix35_5679, undefined, t273993, uint32_t(3)); })});
}
// function 172650
Value w20762(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_110004 = c.fn->held_()[0]; const double gap3_110005 = num(c.fn->held_()[1]); const Value p_110002 = c.fn->held_()[2]; const Value size2_110006 = c.fn->held_()[3];  const Value t274420 = listOf(c[0]); Value at15_110007 = element(t274420, 0.0); Value what_110008 = element(t274420, 1.0); Value v_110009 = element(t274420, 2.0); Value i_110010 = c[1]; 
double u_110011 = (num(get(self, NM(147), SITE(181904))) - num(at15_110007));
if ((u_110011 <= 0.0)) {
return undefined;
}
double a2_110012 = ({ double t274422 = ({ double t274421 = (G.WIDE14_5709 / 2.0); (t274421 + ((num(i_110010) - ((num(n3_110004) - 1.0) / 2.0)) * gap3_110005)); }); (t274422 - (less(n3_110004, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_110013 = ({ Value t274426 = ({ const Value t274423 = self; ({ const Value t274424[] = {Value(a2_110012)}; invoke(t274423, NM(48), SITE(181905), t274424, uint32_t(1)); }); }); add(t274426, Value((0.14 * (1.0 - num(({ const Value t274425[] = {Value(u_110011), Value(0.0), Value(0.24)}; call(G.st3_5707, undefined, t274425, uint32_t(3)); })))))); }); double sway2_110014 = (truthy(get(self, NM(541), SITE(181906))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_110011))) * std::cos((u_110011 * 8.5))) * (truthy(Jmod(num(i_110010), 2.0)) ? 1.0 : (-1.0)))); const Value t274427 = listOf(G.SLIP_5716); Value w_110015 = element(t274427, 0.0); Value h4_110016 = element(t274427, 1.0); double lean5_110017 = ((num(({ const Value t274428[] = {Value(8.0), i_110010}; call(G.hash_228, undefined, t274428, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t274429 = p_110002; ({ const Value t274430[] = {Value((a2_110012 + 0.004)), Value((num(y_110013) - 0.004)), Value(function(w20763, "", 1, {w_110015, h4_110016}, 2)), Value((sway2_110014 + lean5_110017))}; invoke(t274429, NM(447), SITE(181907), t274430, uint32_t(4)); }); });
(void)({ const Value t274431 = p_110002; ({ const Value t274432[] = {Value(a2_110012), y_110013, Value(function(w20764, "", 1, {w_110015, h4_110016, i_110010, what_110008, size2_110006, v_110009, self}, 2)), Value((sway2_110014 + lean5_110017))}; invoke(t274431, NM(447), SITE(181908), t274432, uint32_t(4)); }); });
return undefined;
}
// function 174267
Value w21009(const Call& c) { Globals& G = *now_; (void)c;   Box* i_110861 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_110862 = c[0]; 
return ({ const Value t276610[] = {p3_110862, Value((0.18 + (0.034 * num(i_110861->v))))}; call(G.spanner_1718, undefined, t276610, uint32_t(2)); });
}
// function 174311
Value w21014(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110866 = c.fn->held_()[0]; const bool T5_110867 = truthy(c.fn->held_()[1]); const Value y02_110869 = c.fn->held_()[2]; const Value draw4_110868 = c.fn->held_()[3]; const Value big3_110870 = c.fn->held_()[4]; const Value t_110884 = c.fn->held_()[5]; const double foot8_110873 = num(c.fn->held_()[6]); const Value bw_110871 = c.fn->held_()[7]; const Value bh_110872 = c.fn->held_()[8];  Value p2_110885 = c[0]; 
(void)({ const Value t276673 = p2_110885; ({ const Value t276674[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t276673, NM(330), SITE(182940), t276674, uint32_t(3)); }); });
if (equal(get(q2_110866, NM(1993), SITE(182941)), TX(2629))) {
{
(void)({ const Value t276675 = p2_110885; ({ const Value t276676[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17662)}; invoke(t276675, NM(236), SITE(182942), t276676, uint32_t(2)); }); });
(void)({ const Value t276677 = p2_110885; ({ const Value t276678[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17662)}; invoke(t276677, NM(236), SITE(182943), t276678, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_110866, NM(1993), SITE(182944)), TX(4435))) {
for (Walk t276679(listed({Value((-0.42)), Value(0.42)})); t276679.next();) { Value a2_110886 = t276679.now();
{
(void)({ const Value t276680 = p2_110885; ({ const Value t276681[] = {Value((num(a2_110886) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4550), G.INK21_5750, Value(0.06)}; invoke(t276680, NM(152), SITE(182945), t276681, uint32_t(7)); }); });
{ double i_110887 = 0.0;
for (; (i_110887 < 9.0); (i_110887 = (i_110887 + 1.0))) {
(void)({ const Value t276683 = p2_110885; ({ const Value t276684[] = {Value(({ double t276685 = (num(a2_110886) - 0.28); (t276685 + (i_110887 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17686), Value(0.0)}; invoke(t276683, NM(152), SITE(182946), t276684, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t276686(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t276686.next();) { Value a2_110888 = t276686.now();
(void)({ const Value t276687 = p2_110885; ({ const Value t276688[] = {a2_110888, Value(0.0), Value(0.14), Value(0.09), TX(17662)}; invoke(t276687, NM(152), SITE(182947), t276688, uint32_t(5)); }); });
}
(void)({ const Value t276689 = p2_110885; ({ const Value t276690[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16799)}; invoke(t276689, NM(152), SITE(182948), t276690, uint32_t(5)); }); });
}
}
}
if (T5_110867) {
(void)({ const Value t276691 = p2_110885; ({ const Value t276692[] = {Value(0.0), Value(0.13), Value(function(w21015, "", 1, {}, 2))}; invoke(t276691, NM(447), SITE(182949), t276692, uint32_t(3)); }); });
} else {
{
(void)({ const Value t276693 = p2_110885; ({ const Value t276694[] = {Value(0.0), y02_110869, Value(function(w21016, "", 1, {draw4_110868}, 2)), Value(0.0), big3_110870}; invoke(t276693, NM(447), SITE(182950), t276694, uint32_t(5)); }); });
Value u_110890 = ({ const Value t276695[] = {Value(((num(t_110884) - 2.4) / 2.0))}; call(G.clamp52_5751, undefined, t276695, uint32_t(1)); });
if (less(u_110890, Value(1.0), 0)) {
(void)({ const Value t276696 = p2_110885; ({ const Value t276697[] = {Value(0.0), Value(foot8_110873), Value(function(w21017, "", 1, {bw_110871, bh_110872, u_110890, big3_110870, t_110884}, 2)), Value(0.0), big3_110870}; invoke(t276696, NM(447), SITE(182951), t276697, uint32_t(5)); }); });
} else {
(void)({ const Value t276698 = p2_110885; ({ const Value t276699[] = {Value(1.35), Value(0.0), Value(function(w21018, "", 1, {}, 2))}; invoke(t276698, NM(447), SITE(182952), t276699, uint32_t(3)); }); });
}
}
}
return undefined;
}
// drops 174936
Value w21087(const Call& c) { Globals& G = *now_; (void)c;     Value p_111151 = c[0]; Value t_111152 = c[1]; Value w_111153 = c[2]; Value h4_111154 = c[3]; Value n3_111155 = c[4]; 
(void)({ const Value t277208[] = {p_111151, t_111152, w_111153, h4_111154, n3_111155, Value(3.0)}; call(G.rain_5765, undefined, t277208, uint32_t(6)); });
(void)({ const Value t277209[] = {p_111151, t_111152, w_111153, Value(Jround((num(n3_111155) / 4.0)))}; call(G.splash_5766, undefined, t277209, uint32_t(4)); });
return undefined;
}
// mickrain 175452
Value w21181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277962[] = {Value(true)}; call(G.SHED_5837, undefined, t277962, uint32_t(1)); });
}
// back 175563
Value w21199(const Call& c) { Globals& G = *now_; (void)c;     Value p_111437 = c[0]; Value w_111438 = c[1]; Value h4_111439 = c[2]; 
(void)({ const Value t278117 = p_111437; ({ const Value t278118[] = {Value((-0.1)), Value(0.0), add(w_111438, Value(0.2)), add(h4_111439, Value(0.2)), TX(17942), Value(0.0)}; invoke(t278117, NM(152), SITE(183685), t278118, uint32_t(6)); }); });
(void)({ const Value t278119 = p_111437; ({ const Value t278120[] = {Value((-0.1)), Value(2.62), add(w_111438, Value(0.2)), Value(4.0), TX(17943), Value(0.0)}; invoke(t278119, NM(152), SITE(183686), t278120, uint32_t(6)); }); });
(void)({ const Value t278121 = p_111437; ({ const Value t278122[] = {Value((-0.1)), Value(2.6), add(w_111438, Value(0.2)), Value(0.14), TX(17944)}; invoke(t278121, NM(152), SITE(183687), t278122, uint32_t(5)); }); });
(void)({ const Value t278123 = p_111437; ({ const Value t278124[] = {Value((-0.1)), Value(0.0), add(w_111438, Value(0.2)), Value(0.9), TX(17945), Value(0.0)}; invoke(t278123, NM(152), SITE(183688), t278124, uint32_t(6)); }); });
(void)({ const Value t278125 = p_111437; ({ const Value t278126[] = {Value((-0.1)), Value(0.84), add(w_111438, Value(0.2)), Value(0.1), TX(4277), Value(0.0)}; invoke(t278125, NM(152), SITE(183689), t278126, uint32_t(6)); }); });
(void)({ const Value t278127 = p_111437; ({ const Value t278128[] = {TX(17946), Value(2.8), Value(1.32), Value(0.8), TX(4277)}; invoke(t278127, NM(147), SITE(183690), t278128, uint32_t(5)); }); });
for (Walk t278129(listed({Value(0.4), Value(5.55)})); t278129.next();) { Value a2_111440 = t278129.now();
(void)({ const Value t278130 = p_111437; ({ const Value t278131[] = {Value((less(a2_111440, Value(1.0), 0) ? 10.0 : 9.0)), a2_111440, Value(0.1), Value(0.86), made(SHAPE(870), {Value((less(a2_111440, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t278130, NM(957), SITE(183691), t278131, uint32_t(5)); }); });
}
(void)({ const Value t278132 = p_111437; ({ const Value t278133[] = {Value((-0.1)), Value((-2.0)), add(w_111438, Value(0.2)), Value(2.08), ({ const Value t278134 = p_111437; ({ const Value t278135[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17947)}), listed({Value(1.0), TX(17948)})}; invoke(t278134, NM(251), SITE(183692), t278135, uint32_t(6)); }); }), Value(0.0)}; invoke(t278132, NM(152), SITE(183693), t278133, uint32_t(6)); }); });
{ double a2_111441 = 0.1;
for (; less(Value(a2_111441), w_111438, 0); (void)(a2_111441 = (a2_111441 + 2.4))) {
(void)({ const Value t278137 = p_111437; ({ const Value t278138[] = {listed({listed({Value(a2_111441), Value(0.08)}), listed({Value((a2_111441 - 0.3)), Value((-0.12))})}), TX(17949), Value(0.04)}; invoke(t278137, NM(198), SITE(183694), t278138, uint32_t(3)); }); });
} }
for (Walk t278139(listed({Value(2.15), Value(5.0)})); t278139.next();) { Value a2_111442 = t278139.now();
{
(void)({ const Value t278140 = p_111437; ({ const Value t278141[] = {a2_111442, Value(0.0), Value(0.5), Value(2.7), ({ const Value t278142 = p_111437; ({ const Value t278143[] = {a2_111442, Value(0.0), add(a2_111442, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17950)}), listed({Value(0.5), TX(17951)}), listed({Value(1.0), TX(17952)})}; invoke(t278142, NM(251), SITE(183695), t278143, uint32_t(7)); }); }), G.INK22_5805}; invoke(t278140, NM(152), SITE(183696), t278141, uint32_t(6)); }); });
{ double i_111443 = 0.0;
for (; (i_111443 < 4.0); (i_111443 = (i_111443 + 1.0))) {
(void)({ const Value t278145 = p_111437; ({ const Value t278146[] = {listed({listed({a2_111442, Value((0.1 + (i_111443 * 0.3)))}), listed({add(a2_111442, Value(0.5)), Value((0.25 + (i_111443 * 0.3)))}), listed({add(a2_111442, Value(0.5)), Value((0.4 + (i_111443 * 0.3)))}), listed({a2_111442, Value((0.25 + (i_111443 * 0.3)))})}), (truthy(Jmod(i_111443, 2.0)) ? TX(4521) : TX(4277)), Value(0.0)}; invoke(t278145, NM(236), SITE(183697), t278146, uint32_t(3)); }); });
} }
}
}
for (Walk t278147(listed({Value(0.8), Value(3.6), Value(6.4)})); t278147.next();) { Value a2_111444 = t278147.now();
{
(void)({ const Value t278148 = p_111437; ({ const Value t278149[] = {a2_111444, Value(2.5), Value(1.2), Value(0.1), TX(17953)}; invoke(t278148, NM(152), SITE(183698), t278149, uint32_t(5)); }); });
(void)({ const Value t278150 = p_111437; ({ const Value t278151[] = {add(a2_111444, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17954), Value(0.0)}; invoke(t278150, NM(152), SITE(183699), t278151, uint32_t(6)); }); });
}
}
(void)({ const Value t278152 = p_111437; ({ const Value t278153[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17770), Value(0.0)}; invoke(t278152, NM(236), SITE(183700), t278153, uint32_t(3)); }); });
return undefined;
}
// function 175599
Value w21203(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111452 = c[0]; 
(void)({ const Value t278180 = p2_111452; ({ const Value t278181[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t278180, NM(330), SITE(183713), t278181, uint32_t(4)); }); });
(void)({ const Value t278182 = p2_111452; ({ const Value t278183[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17958), G.INK22_5805, Value(0.05)}; invoke(t278182, NM(152), SITE(183714), t278183, uint32_t(7)); }); });
(void)({ const Value t278184 = p2_111452; ({ const Value t278185[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17958), G.INK22_5805, Value(0.04)}; invoke(t278184, NM(152), SITE(183715), t278185, uint32_t(7)); }); });
(void)({ const Value t278186 = p2_111452; ({ const Value t278187[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5617), Value(0.04)}; invoke(t278186, NM(270), SITE(183716), t278187, uint32_t(3)); }); });
for (Walk t278188(listed({Value((-0.52)), Value(0.32)})); t278188.next();) { Value x_111453 = t278188.now();
(void)({ const Value t278189 = p2_111452; ({ const Value t278190[] = {x_111453, Value(0.13), Value(0.13), TX(5225)}; invoke(t278189, NM(137), SITE(183717), t278190, uint32_t(4)); }); });
}
(void)({ const Value t278191 = p2_111452; ({ const Value t278192[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17690)}; invoke(t278191, NM(231), SITE(183718), t278192, uint32_t(5)); }); });
return undefined;
}
// over 175665
Value w21216(const Call& c) { (void)c;     Value p_111484 = c[0]; 
return ({ const Value t278259 = p_111484; ({ const Value t278260[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t278259, NM(329), SITE(183745), t278260, uint32_t(5)); }); });
}
// railbroke 175668
Value w21218(const Call& c) { (void)c;      
return f6298(0.0);
}
// live 175683
Value w21221(const Call& c) { Globals& G = *now_; (void)c;     Value p_111489 = c[0]; Value t_111490 = c[1]; Value q3_111491 = c[2]; 
(void)({ const Value t278270[] = {p_111489, G.BERTS_5845, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14564), made(SHAPE(2804), {t_111490, TX(666), made(SHAPE(2863), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t278271[] = {Value((num(t_111490) * 6.0))}; call(G.sin11_5808, undefined, t278271, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t278272[] = {Value((num(t_111490) * 6.0))}; call(G.cos10_5809, undefined, t278272, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2498), ({ Obj* t278273 = object(2); t278273->put(NM(147), t_111490); copyInto(t278273, (truthy(({ const Value t278274 = q3_111491; ({ const Value t278275[] = {TX(2498), t_111490}; invoke(t278274, NM(2343), SITE(183749), t278275, uint32_t(2)); }); })) ? made(SHAPE(577), {TX(1066)}) : made(SHAPE(1669), {TX(1065), TX(664)}))); Value{t278273}; })})}), made(SHAPE(578), {Value(1.0)})}; call(G.inside12_5833, undefined, t278270, uint32_t(6)); });
return undefined;
}
// function 175994
Value w21272(const Call& c) { Globals& G = *now_; (void)c;   const Value i_111622 = c.fn->held_()[0]; const Value C6_111618 = c.fn->held_()[1];  Value p2_111623 = c[0]; 
(void)({ const Value t278734 = p2_111623; ({ const Value t278735[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_111622), 3.0) == 1.0) ? 0.42 : 0.55)), element(C6_111618, i_111622), G.INK22_5805, Value((truthy(Jmod(num(i_111622), 2.0)) ? 0.06 : 0.01))}; invoke(t278734, NM(152), SITE(183945), t278735, uint32_t(7)); }); });
if ((Jmod(num(i_111622), 3.0) == 0.0)) {
for (Walk t278736(listed({Value((-0.09)), Value(0.06)})); t278736.next();) { Value x_111624 = t278736.now();
(void)({ const Value t278737 = p2_111623; ({ const Value t278738[] = {x_111624, Value(0.5), Value(0.04), Value(0.4), TX(18038), Value(0.0)}; invoke(t278737, NM(152), SITE(183946), t278738, uint32_t(6)); }); });
}
}
return undefined;
}
// function 176256
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value p_111776 = c[0]; Value w_111777 = c[1]; Value h4_111778 = c[2]; 
(void)({ const Value t279024 = p_111776; ({ const Value t279025[] = {Value((-0.1)), Value((-0.1)), add(w_111777, Value(0.2)), add(h4_111778, Value(0.2)), TX(17884), Value(0.0)}; invoke(t279024, NM(152), SITE(184088), t279025, uint32_t(6)); }); });
for (Walk t279026(listed({Value(0.12), Value(0.56)})); t279026.next();) { Value a2_111779 = t279026.now();
(void)({ const Value t279027 = p_111776; ({ const Value t279028[] = {a2_111779, Value((num(h4_111778) * 0.42)), Value(0.34), h4_111778, TX(18093), G.INK22_5805, Value(0.01), Value(0.003)}; invoke(t279027, NM(152), SITE(184089), t279028, uint32_t(8)); }); });
}
(void)({ const Value t279029 = p_111776; ({ const Value t279030[] = {Value((-0.1)), Value((-0.1)), add(w_111777, Value(0.2)), Value((num(h4_111778) * 0.4)), ({ const Value t279031 = p_111776; ({ const Value t279032[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_111778) * 0.3)), listed({Value(0.0), TX(17983)}), listed({Value(1.0), TX(18094)})}; invoke(t279031, NM(251), SITE(184090), t279032, uint32_t(6)); }); }), G.INK22_5805}; invoke(t279029, NM(152), SITE(184091), t279030, uint32_t(6)); }); });
(void)({ const Value t279033 = p_111776; ({ const Value t279034[] = {listed({listed({Value((-0.1)), Value((num(h4_111778) * 0.1))}), listed({add(w_111777, Value(0.1)), Value((num(h4_111778) * 0.1))}), listed({add(w_111777, Value(0.1)), Value((num(h4_111778) * 0.17))}), listed({Value((-0.1)), Value((num(h4_111778) * 0.17))})}), TX(18095), Value(0.0)}; invoke(t279033, NM(236), SITE(184092), t279034, uint32_t(3)); }); });
return undefined;
}
// function 176600
Value w21393(const Call& c) { Globals& G = *now_; (void)c;     Value p_112011 = c[0]; Value w_112012 = c[1]; Value h4_112013 = c[2]; 
(void)({ const Value t279621[] = {p_112011, w_112012, h4_112013, TX(17971), TX(17972)}; call(G.night10_5769, undefined, t279621, uint32_t(5)); });
for (Walk t279622(listed({listed({Value(0.12), TX(17975)}), listed({Value(1.42), TX(17976)})})); t279622.next();) { const Value t279623 = listOf(t279622.now()); Value a2_112014 = element(t279623, 0.0); Value c2_112015 = element(t279623, 1.0);
{
(void)({ const Value t279624 = p_112011; ({ const Value t279625[] = {Value((num(a2_112014) - 0.3)), Value((num(h4_112013) * 0.2)), Value(0.72), Value((num(h4_112013) * 0.4)), c2_112015}; invoke(t279624, NM(152), SITE(184368), t279625, uint32_t(5)); }); });
(void)({ const Value t279626 = p_112011; ({ const Value t279627[] = {listed({listed({Value((num(a2_112014) - 0.4)), Value((num(h4_112013) * 0.6))}), listed({add(a2_112014, Value(0.5)), Value((num(h4_112013) * 0.6))}), listed({add(a2_112014, Value(0.36)), Value((num(h4_112013) * 0.74))}), listed({Value((num(a2_112014) - 0.26)), Value((num(h4_112013) * 0.74))})}), TX(17978)}; invoke(t279626, NM(236), SITE(184369), t279627, uint32_t(2)); }); });
(void)({ const Value t279628 = p_112011; ({ const Value t279629[] = {a2_112014, Value((num(h4_112013) * 0.2)), Value(0.16), Value((num(h4_112013) * 0.26)), TX(17941)}; invoke(t279628, NM(152), SITE(184370), t279629, uint32_t(5)); }); });
}
}
(void)({ const Value t279630 = p_112011; ({ const Value t279631[] = {Value((-0.1)), Value((-0.1)), add(w_112012, Value(0.2)), Value((num(h4_112013) * 0.32)), TX(17887), Value(0.0)}; invoke(t279630, NM(152), SITE(184371), t279631, uint32_t(6)); }); });
return undefined;
}
// function 176831
Value w21440(const Call& c) { Globals& G = *now_; (void)c;     Value p_112156 = c[0]; Value w_112157 = c[1]; Value h4_112158 = c[2]; 
(void)({ const Value t279965[] = {p_112156, w_112157, h4_112158, made(SHAPE(2913), {Value(0.46), listed({TX(18243), TX(18244)}), listed({TX(18245), TX(18246)}), TX(18247), TX(18248), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5856, undefined, t279965, uint32_t(4)); });
(void)({ const Value t279966 = p_112156; ({ const Value t279967[] = {Value((-0.1)), Value((num(h4_112158) * 0.9)), add(w_112157, Value(0.2)), Value((num(h4_112158) * 0.2)), TX(18112), G.INK22_5805, Value(0.0), Value(0.005)}; invoke(t279966, NM(152), SITE(184521), t279967, uint32_t(8)); }); });
(void)({ const Value t279968 = p_112156; ({ const Value t279969[] = {listed({listed({Value(1.42), Value((num(h4_112158) * 0.9))}), listed({Value(1.52), Value((num(h4_112158) * 0.9))}), listed({Value(1.8), Value((num(h4_112158) * 0.24))}), listed({Value(1.7), Value((num(h4_112158) * 0.24))})}), TX(18112), G.INK22_5805, Value(0.005)}; invoke(t279968, NM(236), SITE(184522), t279969, uint32_t(4)); }); });
(void)({ const Value t279970 = p_112156; ({ const Value t279971[] = {Value((-0.1)), Value((num(h4_112158) * 0.86)), add(w_112157, Value(0.2)), Value((num(h4_112158) * 0.045)), TX(257), Value(0.0)}; invoke(t279970, NM(152), SITE(184523), t279971, uint32_t(6)); }); });
return undefined;
}
// hang 177205
Value w21499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112344 = c[0]; 
Value d_112345 = ({ const Value t280499 = get(self, NM(339), SITE(184966)); ({ const Value t280500[] = {TX(18277)}; invoke(t280499, NM(2425), SITE(184967), t280500, uint32_t(1)); }); });
if (!truthy(d_112345)) {
return undefined;
}
(void)({ const Value t280501 = d_112345; ({ const Value t280502[] = {get(get(self, NM(3904), SITE(184968)), NM(107), SITE(184969))}; invoke(t280501, NM(2519), SITE(184970), t280502, uint32_t(1)); }); });
(void)({ Value t280504 = get(get(get(self, NM(3904), SITE(184972)), NM(107), SITE(184973)), NM(2418), SITE(184974)); ({ const Value t280503 = get(t_112344, NM(49), SITE(184971)); set(t280504, NM(2175), t280503, SITE(184975)); t280503; }); });
(void)({ const double t280505 = (-1.0); set(get(get(self, NM(3904), SITE(184976)), NM(107), SITE(184977)), NM(4111), Value(t280505), SITE(184978)); t280505; });
(void)({ const Value t280506 = self; ({ const Value t280507[] = {get(self, NM(3904), SITE(184979)), ({ const Value t280508 = get(self, NM(3602), SITE(184980)); ({ const Value t280509[] = {get(t_112344, NM(49), SITE(184981))}; invoke(t280508, NM(2052), SITE(184982), t280509, uint32_t(1)); }); })}; invoke(t280506, NM(466), SITE(184983), t280507, uint32_t(2)); }); });
return undefined;
}
// function 178008
Value w21688(const Call& c) { (void)c;     Value a2_112722 = c[0]; Value b_112723 = c[1]; 
return Value((num(a2_112722) - num(b_112723)));
}
// function 178019
Value w21699(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_112737 = c[0]; 
return glue({TX(18551), Value((num(({ const Value t282099 = get(self, NM(4120), SITE(186701)); ({ const Value t282100[] = {f3_112737}; invoke(t282099, NM(2), SITE(186702), t282100, uint32_t(1)); }); })) - 1.0)), TX(18552)});
}
// function 178442
Value w21775(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5945, undefined, nullptr, uint32_t(0))));
}
// function 179148
Value w21823(const Call& c) { Globals& G = *now_; (void)c;     Value e_112950 = c[0]; 
if (truthy(({ const Value t283102 = ({ const Value t283098 = get(e_112950, NM(3624), SITE(187634)); ({ const Value t283099[] = {TX(18670)}; invoke(t283098, NM(3625), SITE(187635), t283099, uint32_t(1)); }); }); truthy(t283102) ? t283102 : Value((({ Value t283101 = ({ const Value t283100 = global(NM(1058), SITE(187636)); invoke(t283100, NM(966), SITE(187637), nullptr, uint32_t(0)); }); (num(t283101) - num(G.tapped_5964)); }) < 50.0)); }))) {
return undefined;
}
Value to_112951 = null; double d_112952 = 26.0;
for (Walk t283103(({ const Value t283104 = global(NM(5), SITE(187638)); ({ const Value t283105[] = {TX(18671)}; invoke(t283104, NM(2428), SITE(187639), t283105, uint32_t(1)); }); })); t283103.next();) { Value c2_112953 = t283103.now();
{
if (truthy(({ const Value t283106 = get(c2_112953, NM(979), SITE(187640)); truthy(t283106) ? t283106 : get(c2_112953, NM(2445), SITE(187641)); }))) {
continue;
}
Value r_112954 = ({ const Value t283107 = c2_112953; invoke(t283107, NM(11), SITE(187642), nullptr, uint32_t(0)); }); double q2_112955 = ({ double t283114 = ({ double t283110 = ({ Value t283108 = get(r_112954, NM(12), SITE(187643)); (num(t283108) - num(get(e_112950, NM(2408), SITE(187644)))); }); Jmax(Jmax(t283110, 0.0), ({ Value t283109 = get(e_112950, NM(2408), SITE(187645)); (num(t283109) - num(get(r_112954, NM(315), SITE(187646)))); })); }); Jhypot(t283114, ({ double t283113 = ({ Value t283111 = get(r_112954, NM(13), SITE(187647)); (num(t283111) - num(get(e_112950, NM(2409), SITE(187648)))); }); Jmax(Jmax(t283113, 0.0), ({ Value t283112 = get(e_112950, NM(2409), SITE(187649)); (num(t283112) - num(get(r_112954, NM(1933), SITE(187650)))); })); })); });
if ((q2_112955 < d_112952)) {
{
(void)(d_112952 = q2_112955);
(void)(to_112951 = c2_112953);
}
}
}
}
if (truthy(to_112951)) {
{
(void)({ const Value t283115 = e_112950; invoke(t283115, NM(2413), SITE(187651), nullptr, uint32_t(0)); });
(void)({ const Value t283116 = to_112951; ({ const Value t283117[] = {({ const Value t283118[] = {TX(4851), made(SHAPE(2956), {get(e_112950, NM(2414), SITE(187652)), get(e_112950, NM(2408), SITE(187653)), get(e_112950, NM(2409), SITE(187654)), get(e_112950, NM(2507), SITE(187655)), Value(true)})}; construct(global(NM(2511), SITE(187656)), t283118, uint32_t(2)); })}; invoke(t283116, NM(2513), SITE(187657), t283117, uint32_t(1)); }); });
}
}
return undefined;
}
// aUp 179454
Value w21870(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6057 == 1.0)) {
(void)({ const Value t283314 = G.host3_5902; ({ const Value t283315[] = {TX(2777), made(SHAPE(1094), {Value(6.0), Value(0.0)})}; invoke(t283314, NM(2374), SITE(187851), t283315, uint32_t(2)); }); });
}
if ((G.holdA_6057 == 5.0)) {
(void)call(G.handUp_6026, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6057 = 0.0);
return undefined;
}
// function 179466
Value w21875(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283326 = G.host3_5902; ({ const Value t283327[] = {TX(2777), made(SHAPE(1094), {Value(6.0), Value(1.0)})}; invoke(t283326, NM(2374), SITE(187862), t283327, uint32_t(2)); }); });
}
// function 180042
Value w22030(const Call& c) { Globals& G = *now_; (void)c;     Value k_113163 = c[0]; 
return Value(({ Value t284101 = element(get(G.tour_6167, NM(194), SITE(188612)), k_113163); equal(t284101, element(G.TOUR_4846, k_113163)); }));
}
// on 180631
Value w22128(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_6192, NM(126), SITE(189049));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w30, "tunnelwall.js:21 function"},
{(const void*)f37, "townfolk.js:32 h4"},
{(const void*)w92, "leafwork.js:18 function"},
{(const void*)f231, "germanydom.js:98 mast"},
{(const void*)f402, "road.js:48 code"},
{(const void*)f509, "roadcars.js:142 pool4"},
{(const void*)w583, "figure.js:204 lid"},
{(const void*)w591, "figure.js:207 beer"},
{(const void*)w755, "wildkin.js:117 function"},
{(const void*)w808, "stationroom.js:83 function"},
{(const void*)f822, "stationkinds.js:138 l"},
{(const void*)f895, "restplace.js:39 show4"},
{(const void*)w935, "restplace.js:84 function"},
{(const void*)g989, "stationlocal.js:76 function"}, {(const void*)w989, "stationlocal.js:76 function"},
{(const void*)w999, "stationlocal.js:81 function"},
{(const void*)w1021, "stationlocal.js:98 function"},
{(const void*)w1151, "stationwild.js:17 function"},
{(const void*)w1157, "stationwild.js:19 function"},
{(const void*)w1284, "stationwild.js:65 function"},
{(const void*)w1443, "stationmoon.js:16 function"},
{(const void*)w1450, "stationmoon.js:17 function"},
{(const void*)f1530, "stationlife.js:234 shadow"},
{(const void*)w1611, "carpipes.js:24 function"},
{(const void*)f1913, "roadpaint.js:45 dirt"},
{(const void*)f1927, "roadpaint.js:60 strong"},
{(const void*)f1975, "roadpaint.js:86 grass3"}, {(const void*)w1975, "roadpaint.js:86 grass3"},
{(const void*)f2008, "light.js:122 grey_"},
{(const void*)f2062, "roadview.js:367 at15"},
{(const void*)w2175, "roadview.js:532 function"},
{(const void*)f2206, "roadview.js:596 herd"}, {(const void*)w2206, "roadview.js:596 herd"},
{(const void*)w2286, "roadview.js:762 function"},
{(const void*)f2361, "roadview.js:231 orb"},
{(const void*)w2366, "roadview.js:295 function"},
{(const void*)f2443, "roadview.js:868 edge5"},
{(const void*)f2510, "nevadaview.js:93 buttes"},
{(const void*)f2632, "nevadaland.js:169 r"},
{(const void*)f2650, "nevadacanyon.js:43 f3"},
{(const void*)f2783, "stalls.js:48 stallRow"},
{(const void*)f2788, "africamarket.js:63 dark5"},
{(const void*)w2863, "asiaview.js:170 function"},
{(const void*)w2946, "africaplaces.js:42 function"},
{(const void*)f2959, "africaplaces.js:75 hut6"}, {(const void*)w2959, "africaplaces.js:75 hut6"},
{(const void*)w3202, "mooncity.js:107 function"},
{(const void*)w3237, "mooncity.js:129 function"},
{(const void*)w3321, "mooncity.js:231 function"},
{(const void*)w3330, "mooncity.js:247 PY"},
{(const void*)f3380, "moonlockview.js:86 section"},
{(const void*)f3387, "moonlockview.js:93 sill2"},
{(const void*)f3401, "moonlockview.js:111 G17"},
{(const void*)f3422, "moonrest.js:31 leg3"},
{(const void*)f3446, "dreamview.js:56 trail2"}, {(const void*)w3446, "dreamview.js:56 trail2"},
{(const void*)w3508, "japankit.js:170 function"},
{(const void*)f3595, "japantokyo.js:167 parking"},
{(const void*)w3679, "japansights.js:39 function"},
{(const void*)f3948, "earth.js:91 G17"}, {(const void*)w3948, "earth.js:91 G17"},
{(const void*)f4103, "sites.js:317 own9"},
{(const void*)f4135, "mend.js:11 mend"},
{(const void*)w4152, "mend.js:20 function"},
{(const void*)f4238, "form3.js:81 order"},
{(const void*)w4273, "form3.js:151 function"},
{(const void*)w4335, "form3.js:171 function"},
{(const void*)w4381, "houses.js:36 body"},
{(const void*)f4399, "houses.js:52 T5"},
{(const void*)f4506, "meet.js:110 at15"},
{(const void*)w4705, "solid.js:50 topH"},
{(const void*)w4720, "solid.js:61 function"},
{(const void*)f4787, "solid.js:95 tex3"}, {(const void*)w4787, "solid.js:95 tex3"},
{(const void*)w4804, "solid.js:123 function"},
{(const void*)w4842, "traffic.js:19 function"},
{(const void*)w4856, "traffic.js:35 bump2"},
{(const void*)w4890, "traffic.js:380 function"},
{(const void*)w4952, "gl.js:286 function"},
{(const void*)f4980, "room.js:79 outline3"},
{(const void*)w5001, "fork.js:24 function"},
{(const void*)w5041, "carbook.js:20 function"},
{(const void*)w5090, "radio.js:24 function"},
{(const void*)f5099, "tilt.js:5 turned2"},
{(const void*)w5442, "career.js:840 function"},
{(const void*)f5548, "shoprudy.js:30 at15"},
{(const void*)w5591, "shoprudy.js:49 function"},
{(const void*)w5675, "shopollie.js:65 function"},
{(const void*)w5722, "shopollie.js:132 function"},
{(const void*)w5823, "shophome.js:64 function"},
{(const void*)w5863, "shopshed.js:26 function"},
{(const void*)w5883, "shopshed.js:134 shedStar"},
{(const void*)w5889, "shopshed.js:138 function"},
{(const void*)w5919, "shopshed.js:191 view"},
{(const void*)f5960, "shopshed.js:236 loses"}, {(const void*)w5960, "shopshed.js:236 loses"},
{(const void*)w5983, "shopshed.js:259 at"},
{(const void*)w6075, "shopacts.js:39 function"},
{(const void*)w6098, "shopacts.js:62 draw"},
{(const void*)w6158, "shopacts.js:177 function"},
{(const void*)f6282, "lastweek.js:14 planOf2"},
{(const void*)w6313, "main.js:37 function"},
{(const void*)w6474, "draw.js:110 channels"},
{(const void*)f6545, "draw.js:251 k"}, {(const void*)w6545, "draw.js:251 k"},
{(const void*)w6696, "dials2.js:333 back"},
{(const void*)w6744, "dials2.js:438 live"},
{(const void*)f6781, "dials.js:68 z"},
{(const void*)w6810, "dials.js:117 every"},
{(const void*)w7006, "dials.js:446 function"},
{(const void*)w7034, "dials.js:518 draw"},
{(const void*)w7082, "clocks.js:27 V"},
{(const void*)w7084, "clocks.js:33 bar"},
{(const void*)w7087, "clocks.js:38 icon"},
{(const void*)f7175, "clocks.js:275 w"},
{(const void*)w7179, "clocks.js:292 lcd"},
{(const void*)w7182, "clocks.js:299 lone"},
{(const void*)w7220, "report.js:24 event"},
{(const void*)w7309, "motion.js:92 pools"},
{(const void*)w7314, "motion.js:103 lamp"},
{(const void*)w7614, "germanydom.js:80 shopstreet"},
{(const void*)w7670, "pumproofs.js:42 reachOf"},
{(const void*)w7742, "alpsview.js:33 function"},
{(const void*)f7762, "alpsview.js:60 crest2"},
{(const void*)w7817, "alpsview.js:140 bees"},
{(const void*)w7882, "germanysights.js:75 onionchurch"},
{(const void*)w8128, "europe.js:23 birch"},
{(const void*)w8210, "roadhorn.js:7 useHorns"},
{(const void*)w8277, "roadfast.js:62 function"},
{(const void*)f8323, "roadclose.js:62 near13"},
{(const void*)w8535, "figure.js:12 cross"},
{(const void*)w8901, "roadstop.js:111 r"},
{(const void*)w9020, "stationplays.js:29 snack"},
{(const void*)w9114, "stationmoon.js:6 moonFits"},
{(const void*)w9206, "stationlife.js:145 function"},
{(const void*)w9263, "stationlife.js:210 function"},
{(const void*)w9274, "stationlife.js:220 one"},
{(const void*)w9300, "stationlife.js:252 stone"},
{(const void*)w9328, "stationlife.js:263 basin"},
{(const void*)w9383, "africabeasts.js:9 dots2"},
{(const void*)w9450, "paint.js:79 draw"},
{(const void*)w9508, "carart.js:1319 archOf"},
{(const void*)w9537, "carart.js:1336 vivid"},
{(const void*)w9542, "carart.js:1339 rgb4"},
{(const void*)w9565, "shopwrecks.js:1 plane"},
{(const void*)w9726, "roadage.js:151 function"},
{(const void*)w9760, "cloudpaint.js:119 arc"},
{(const void*)w9785, "cloudpaint.js:169 mam"},
{(const void*)w9801, "skylight.js:7 place2"},
{(const void*)w9960, "wild.js:146 function"},
{(const void*)w10062, "shopthings.js:49 boxstand"},
{(const void*)w10118, "shopthings.js:128 function"},
{(const void*)w10160, "shopwrecks.js:77 function"},
{(const void*)w10167, "shopwrecks.js:83 plan"},
{(const void*)w10168, "shopwrecks.js:83 key"},
{(const void*)w10229, "roadpaint.js:14 function"},
{(const void*)w10238, "light.js:17 lab"},
{(const void*)w10285, "roadview.js:41 function"},
{(const void*)w10296, "roadview.js:79 dyke"},
{(const void*)w10358, "alpssights.js:4 river3"},
{(const void*)w10369, "alpssights.js:22 bell3"},
{(const void*)w10413, "alpssights.js:91 function"},
{(const void*)f10463, "alpsvillage.js:67 z"},
{(const void*)w10547, "alpsregions.js:36 species"},
{(const void*)w10680, "nevadaview.js:42 ocotillo"},
{(const void*)w10740, "nevadaview.js:252 rider4"},
{(const void*)w10838, "nevadaland.js:31 utahjuniper"},
{(const void*)w10854, "nevadaland.js:106 LIT3"},
{(const void*)w10933, "nevadasights.js:6 kit3"},
{(const void*)w11005, "nevadasights.js:88 marina"},
{(const void*)w11025, "nevadasights.js:112 function"},
{(const void*)w11109, "nevadalittles.js:40 sunkcar"},
{(const void*)w11203, "nevadalittles.js:158 prairiedogs"},
{(const void*)w11221, "nevadalittles.js:180 cattletrail"},
{(const void*)w11254, "nevadacity.js:51 function"},
{(const void*)w11264, "nevadacity.js:65 function"},
{(const void*)w11434, "africalittles.js:47 cheetah"},
{(const void*)w11485, "africalittles.js:93 angler"},
{(const void*)w11489, "africalittles.js:97 devil"},
{(const void*)w11571, "africaview.js:74 quivers"},
{(const void*)w11609, "stalls.js:22 onPavement"},
{(const void*)w11615, "stalls.js:22 function"},
{(const void*)w11616, "stalls.js:22 function"},
{(const void*)w11791, "asiaview.js:254 market"},
{(const void*)w11838, "asiaview.js:336 buffalo"},
{(const void*)w11903, "asiaplaces.js:142 function"},
{(const void*)w11911, "asiaplaces.js:164 longtails"},
{(const void*)f11919, "asiaplaces.js:170 roof5"},
{(const void*)w11956, "asiaplaces.js:208 kampung"},
{(const void*)w11971, "asiaplaces.js:227 sulphur"},
{(const void*)w12020, "africaplaces.js:120 capefarm"},
{(const void*)f12021, "africaplaces.js:120 X"},
{(const void*)w12130, "africa.js:12 roll2"},
{(const void*)w12135, "africa.js:20 stream2"},
{(const void*)w12232, "asiabazaar.js:52 function"},
{(const void*)w12245, "asiabazaar.js:66 phsar"},
{(const void*)w12246, "asiabazaar.js:66 function"},
{(const void*)w12292, "asia.js:58 ground"},
{(const void*)w12394, "floridaview.js:185 function"},
{(const void*)w12467, "floridaview.js:268 airboat"},
{(const void*)w12679, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12729, "florida.js:11 beach3"},
{(const void*)w12758, "florida.js:71 function"},
{(const void*)w12817, "moonplace.js:28 hallAt"},
{(const void*)w12870, "moonstamp.js:70 low"},
{(const void*)w12874, "moonstamp.js:74 hall"},
{(const void*)w12877, "moonstamp.js:78 crystal"},
{(const void*)w12922, "moontown.js:60 pong"},
{(const void*)w12956, "moontown.js:100 stall"},
{(const void*)w13111, "moonlockview.js:130 boardWord"},
{(const void*)w13148, "moonstation.js:41 function"},
{(const void*)w13334, "japankit.js:105 function"},
{(const void*)w13346, "japankit.js:121 placeOf"},
{(const void*)w13368, "japantokyo.js:29 cover2"},
{(const void*)w13447, "japanplaces.js:33 function"},
{(const void*)w13454, "japanplaces.js:37 factoryhall"},
{(const void*)w13471, "japanplaces.js:52 swanboats"},
{(const void*)w13561, "japanlittles.js:61 function"},
{(const void*)w13815, "bridges.js:5 dim2"},
{(const void*)f13859, "roofs.js:52 wall5"},
{(const void*)f13911, "rails.js:28 frost"},
{(const void*)w14041, "sites.js:130 plastic"},
{(const void*)w14063, "sites.js:145 function"},
{(const void*)w14084, "sites.js:189 up"},
{(const void*)w14096, "sites.js:216 function"},
{(const void*)w14101, "sites.js:228 function"},
{(const void*)w14296, "moon.js:112 function"},
{(const void*)f14341, "moon.js:145 at15"}, {(const void*)w14341, "moon.js:145 at15"},
{(const void*)w14450, "moon.js:221 function"},
{(const void*)w14539, "meet.js:1 near"},
{(const void*)w14650, "scene.js:59 wander"},
{(const void*)f14661, "scene.js:83 f3"},
{(const void*)w14785, "scene.js:215 grown"},
{(const void*)w14792, "scene.js:227 function"},
{(const void*)f14842, "scene.js:268 P15"},
{(const void*)w14883, "scene.js:329 function"},
{(const void*)f14930, "scene.js:390 quad2"},
{(const void*)f14943, "scene.js:413 shade8"},
{(const void*)w14970, "sky.js:37 tend"},
{(const void*)w15119, "traffic.js:181 back"},
{(const void*)w15141, "traffic.js:228 nose"},
{(const void*)w15159, "traffic.js:258 lid"},
{(const void*)w15205, "traffic.js:316 back"},
{(const void*)w15253, "traffic.js:416 nose"},
{(const void*)w15275, "traffic.js:460 nose"},
{(const void*)w15387, "traffic.js:642 first"},
{(const void*)w15401, "traffic.js:657 first"},
{(const void*)w15438, "eight.js:15 hull4"},
{(const void*)w15515, "young.js:11 function"},
{(const void*)w15568, "young.js:332 rear"},
{(const void*)w15580, "young.js:457 front"},
{(const void*)w15607, "young.js:678 dash"},
{(const void*)w15647, "street.js:197 bonnet"},
{(const void*)w15687, "street.js:542 draw"},
{(const void*)w15736, "icons.js:360 dash"},
{(const void*)f15757, "icons.js:597 mesh3"},
{(const void*)w15766, "icons.js:705 dash"},
{(const void*)w15799, "cars3.js:168 rear"},
{(const void*)w15825, "cars3.js:405 rear"},
{(const void*)w15847, "cars2.js:170 function"},
{(const void*)w15991, "out.js:6 unit"},
{(const void*)w16069, "maker.js:39 skyJob"},
{(const void*)w16210, "sunmap.js:22 use"},
{(const void*)f16256, "others.js:60 P15"}, {(const void*)w16256, "others.js:60 P15"},
{(const void*)w16358, "view.js:81 function"},
{(const void*)w16371, "view.js:106 function"},
{(const void*)w16392, "view.js:155 function"},
{(const void*)w16454, "young.js:2 speaker"},
{(const void*)w16455, "young.js:3 crank"},
{(const void*)w16604, "glass.js:21 function"},
{(const void*)w16800, "scene.js:633 function"},
{(const void*)w16896, "ride.js:56 ahead"},
{(const void*)w16915, "strip.js:21 close3"},
{(const void*)w17037, "garage.js:74 side"},
{(const void*)w17288, "surroundlife.js:131 function"},
{(const void*)w17352, "surroundlife.js:199 function"},
{(const void*)w17388, "surroundlife.js:211 function"},
{(const void*)w17498, "surround.js:141 function"},
{(const void*)w17576, "surround.js:229 function"},
{(const void*)w17729, "station.js:227 function"},
{(const void*)w17770, "announcer.js:31 second"},
{(const void*)w17840, "announcer.js:103 function"},
{(const void*)w17857, "announcer.js:114 function"},
{(const void*)w17919, "stage.js:122 function"},
{(const void*)f17967, "venue.js:53 height"}, {(const void*)w17967, "venue.js:53 height"},
{(const void*)f18035, "venue.js:151 tone3"}, {(const void*)w18035, "venue.js:151 tone3"},
{(const void*)w18045, "venue.js:158 function"},
{(const void*)f18060, "venue.js:174 r"},
{(const void*)w18167, "tour.js:114 note2"},
{(const void*)w18172, "tour.js:134 word"},
{(const void*)w18348, "rumble.js:11 hit"},
{(const void*)w18377, "story.js:39 act"},
{(const void*)w18379, "story.js:41 none"},
{(const void*)w18409, "story.js:101 lines"},
{(const void*)w18441, "story.js:160 ask"},
{(const void*)w18510, "story.js:279 act"},
{(const void*)w18545, "story.js:339 with"},
{(const void*)w18680, "career.js:82 a"},
{(const void*)w18729, "career.js:237 flat9"},
{(const void*)w18758, "career.js:287 function"},
{(const void*)w18772, "career.js:313 labour"},
{(const void*)w18839, "career.js:486 text"},
{(const void*)w18844, "career.js:488 title"},
{(const void*)f19060, "career.js:824 f3"},
{(const void*)w19080, "career.js:920 refsOf"},
{(const void*)w19104, "career.js:966 function"},
{(const void*)w19154, "career.js:1007 function"},
{(const void*)w19164, "career.js:1011 function"},
{(const void*)w19194, "career.js:1033 engine"},
{(const void*)w19226, "career.js:1048 function"},
{(const void*)w19259, "careerrun.js:35 land"},
{(const void*)w19336, "shoprudy.js:66 function"},
{(const void*)w19383, "shopcar.js:40 function"},
{(const void*)w19410, "shopmarta.js:42 function"},
{(const void*)w19426, "shopway.js:18 cue"},
{(const void*)w19578, "shopollie.js:148 function"},
{(const void*)w19794, "shophome.js:100 function"},
{(const void*)w19861, "shopshed.js:5 function"},
{(const void*)w19893, "shopshed.js:58 function"},
{(const void*)w19999, "shopacts.js:43 side6"},
{(const void*)w20022, "shoplines.js:37 function"},
{(const void*)w20082, "shoplife.js:34 function"},
{(const void*)w20084, "shoplife.js:35 at"},
{(const void*)w20147, "shoplife.js:57 function"},
{(const void*)w20170, "shopvoice.js:46 function"},
{(const void*)w20192, "shopsound.js:22 gain"},
{(const void*)w20193, "shopsound.js:23 duck"},
{(const void*)w20298, "shop.js:86 function"},
{(const void*)w20299, "shop.js:90 function"},
{(const void*)w20462, "shopbig.js:65 start"},
{(const void*)w20490, "shopfilm.js:44 done"},
{(const void*)w20502, "firstplaces.js:11 px2"},
{(const void*)w20641, "firstevening.js:93 canvas"},
{(const void*)w20699, "firstevening.js:179 function"},
{(const void*)f20714, "firstevening.js:190 at15"},
{(const void*)w20762, "tin.js:97 function"},
{(const void*)w21009, "weekcard.js:178 function"},
{(const void*)w21014, "weekcard.js:182 function"},
{(const void*)w21087, "storyart.js:38 drops"},
{(const void*)w21181, "storyart.js:105 mickrain"},
{(const void*)w21199, "storyart.js:118 back"},
{(const void*)w21203, "storyart.js:119 function"},
{(const void*)w21216, "storyart.js:123 over"},
{(const void*)w21218, "storyart.js:124 railbroke"},
{(const void*)w21221, "storyart.js:126 live"},
{(const void*)w21272, "storyart.js:146 function"},
{(const void*)w21320, "storyart.js:181 function"},
{(const void*)w21393, "storyart.js:207 function"},
{(const void*)w21440, "storyart.js:223 function"},
{(const void*)w21499, "storyview.js:39 hang"},
{(const void*)w21688, "careerview.js:247 function"},
{(const void*)w21699, "careerview.js:251 function"},
{(const void*)w21775, "main.js:90 function"},
{(const void*)w21823, "main.js:242 function"},
{(const void*)w21870, "main.js:286 aUp"},
{(const void*)w21875, "main.js:287 function"},
{(const void*)w22030, "main.js:413 function"},
{(const void*)w22128, "main.js:500 on"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
