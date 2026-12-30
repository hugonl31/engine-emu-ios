#include "game.hpp"
// flood 10500
Value w141(const Call& c) { (void)c;   const Value L3_7924 = c.fn->held_()[0]; Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7921 = c.fn->held_()[2]; const Value Y_7933 = c.fn->held_()[3]; const Value css12_7922 = c.fn->held_()[4]; const double y_7929 = num(c.fn->held_()[5]); const double m3_7926 = num(c.fn->held_()[6]);  Value l_7989 = c[0]; Value t1255 = c[1]; if (t1255.undef()) t1255 = Value(0.4); Value a2_7990 = t1255; Value t1256 = c[2]; if (t1256.undef()) t1256 = Value(0.0); Value p_7991 = t1256; 
double v_7992 = (num(({ const Value t1257 = L3_7924; ({ const Value t1258[] = {p_7991}; invoke(t1257, NM(264), SITE(833), t1258, uint32_t(1)); }); })) * num(a2_7990));
if ((v_7992 < 0.01)) {
return undefined;
}
(void)({ const Value t1259 = P14_7939->v; ({ const Value t1260[] = {l_7989}; invoke(t1259, NM(244), SITE(834), t1260, uint32_t(1)); }); });
double a0_7993 = 1000000000.0; double a1_7994 = (-1000000000.0);
for (Walk t1261(l_7989); t1261.next();) { const Value t1262 = listOf(t1261.now()); Value b_7996 = element(t1262, 1.0);
{
(void)(a0_7993 = Jmin(a0_7993, num(b_7996)));
(void)(a1_7994 = Jmax(a1_7994, num(b_7996)));
}
}
Value G16_7995 = ({ const Value t1263 = c2_7921; ({ const Value t1264[] = {Value(0.0), Value(f128(Value(a0_7993), y_7929, m3_7926)), Value(0.0), Value(f128(Value(a1_7994), y_7929, m3_7926))}; invoke(t1263, NM(265), SITE(835), t1264, uint32_t(4)); }); });
(void)({ const Value t1265 = G16_7995; ({ const Value t1266[] = {Value(0.0), ({ const Value t1267[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7992)))}; call(css12_7922, undefined, t1267, uint32_t(2)); })}; invoke(t1265, NM(43), SITE(836), t1266, uint32_t(2)); }); });
(void)({ const Value t1268 = G16_7995; ({ const Value t1269[] = {Value(0.45), ({ const Value t1270[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7992))}; call(css12_7922, undefined, t1270, uint32_t(2)); })}; invoke(t1268, NM(43), SITE(837), t1269, uint32_t(2)); }); });
(void)({ const Value t1271 = G16_7995; ({ const Value t1272[] = {Value(1.0), ({ const Value t1273[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_7922, undefined, t1273, uint32_t(2)); })}; invoke(t1271, NM(43), SITE(838), t1272, uint32_t(2)); }); });
(void)({ const Value t1274 = G16_7995; set(c2_7921, NM(25), t1274, SITE(839)); t1274; });
(void)({ const Value t1275 = c2_7921; invoke(t1275, NM(161), SITE(840), nullptr, uint32_t(0)); });
return undefined;
}
// function 12505
Value w216(const Call& c) { Globals& G = *now_; (void)c;     Value k_8726 = c[0]; 
return Value(!truthy(({ const Value t2676 = G.RHINE_500; ({ const Value t2677[] = {k_8726}; invoke(t2676, NM(277), SITE(1736), t2677, uint32_t(1)); }); })));
}
// at14 14094
Value w247(const Call& c) { (void)c;   const Value a2_8993 = c.fn->held_()[0]; const double d_8949 = num(c.fn->held_()[1]); const Value m3_8945 = c.fn->held_()[2];  Value q2_8997 = c[0]; Value h4_8998 = c[1]; 
return listed({({ Value t3389 = element(a2_8993, 0.0); add(t3389, Value(((d_8949 * num(q2_8997)) * num(m3_8945)))); }), Value(({ Value t3390 = element(a2_8993, 1.0); (num(t3390) - (num(h4_8998) * num(m3_8945))); }))});
}
// r 15073
Value f257(double n3_9117, double k_9118, Value seed2_9102) { Globals& G = *now_; if (missing(k_9118)) k_9118 = 0.0; 
return ({ const Value t3674[] = {seed2_9102, Value(n3_9117), Value(k_9118)}; call(G.hash_226, undefined, t3674, uint32_t(3)); });
}
// box10 15162
Value f267(double x_9185, double y_9186, double u_9187, double v_9188, Value q2_9189, double up6_9190, Value P14_9167, Value a2_9168, double b_9169, Value K_9166, Value L3_9174, Value on13_9173) { 
return ({ const Value t3768 = P14_9167; ({ const Value t3769[] = {add(a2_9168, Value(x_9185)), Value((b_9169 + y_9186)), Value(u_9187), Value(v_9188), f264(q2_9189, up6_9190, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3768, NM(82), SITE(2368), t3769, uint32_t(6)); }); });
}
// function 19002
Value w302(const Call& c) { (void)c;     Value q2_9425 = c[0]; 
return Value((((equal(get(q2_9425, NM(56), SITE(2697)), TX(47)) || equal(get(q2_9425, NM(56), SITE(2698)), TX(56))) || equal(get(q2_9425, NM(56), SITE(2699)), TX(48))) || equal(get(q2_9425, NM(56), SITE(2700)), TX(173))));
}
// open_ 19324
Value f339(Value sights8_9543, Value seen2_9542, Box* x2_9718, Value was_9544, Value put__9545) { 
Value l_9725 = ({ const Value t4918 = sights8_9543; ({ const Value t4919[] = {Value(function(w340, "", 1, {seen2_9542, Value(reinterpret_cast<uint64_t>(x2_9718), 0), put__9545}, 2))}; invoke(t4918, NM(52), SITE(3070), t4919, uint32_t(1)); }); }); Value n4_9726 = ({ const Value t4920 = l_9725; ({ const Value t4921[] = {Value(function(w341, "", 1, {was_9544}, 2))}; invoke(t4920, NM(52), SITE(3071), t4921, uint32_t(1)); }); });
return (truthy(lengthOf(n4_9726, SITE(3072))) ? n4_9726 : l_9725);
}
// function 19035
Value w370(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9826 = c.fn->held_()[1];  const Value t5046 = listOf(c[0]); Value km_9832 = element(t5046, 1.0); Value i_9833 = c[1]; 
return Value((num(km_9832) * num(({ const Value t5047[] = {Value(0.78), Value(1.28), ({ const Value t5048[] = {seed2_9426->v, Value(21.0), j_9826, i_9833}; call(G.hash_226, undefined, t5048, uint32_t(4)); })}; call(G.mix3_223, undefined, t5047, uint32_t(3)); }))));
}
// function 19997
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const double id_10218 = num(c.fn->held_()[0]); const Value c2_10211 = c.fn->held_()[1]; const Value T4_10215 = c.fn->held_()[2]; const Value look7_10217 = c.fn->held_()[3]; const Value o_10212 = c.fn->held_()[4];  Value p_10225 = c[0]; Value i_10226 = c[1]; 
if (less(({ const Value t5707[] = {Value(id_10218), Value(56.0), i_10226}; call(G.hash_226, undefined, t5707, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5708 = element(p_10225, 0.0); Value t5709 = element(p_10225, 1.0); Value t5710 = add(Value((id_10218 * 7.0)), i_10226); f460(c2_10211, T4_10215, t5708, t5709, t5710, look7_10217, made(SHAPE(75), {get(o_10212, NM(542), SITE(3660))})); });
}
return undefined;
}
// pretzel 25666
Value w570(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value x_10991 = c.fn->held_()[2]; const Value y_10992 = c.fn->held_()[3];   
(void)({ const Value t7824 = ({ const Value t7823[] = {TX(353)}; call(tint4_10983, undefined, t7823, uint32_t(1)); }); set(c2_10980, NM(158), t7824, SITE(5319)); t7824; });
(void)({ const double t7825 = 0.035; set(c2_10980, NM(162), Value(t7825), SITE(5320)); t7825; });
(void)({ const Value t7826 = c2_10980; invoke(t7826, NM(159), SITE(5321), nullptr, uint32_t(0)); });
(void)({ const Value t7827 = c2_10980; ({ const Value t7828[] = {add(x_10991, Value(0.03)), add(y_10992, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_845)}; invoke(t7827, NM(175), SITE(5322), t7828, uint32_t(5)); }); });
(void)({ const Value t7829 = c2_10980; ({ const Value t7830[] = {Value((num(x_10991) - 0.02)), add(y_10992, Value(0.03))}; invoke(t7829, NM(166), SITE(5323), t7830, uint32_t(2)); }); });
(void)({ const Value t7831 = c2_10980; ({ const Value t7832[] = {add(x_10991, Value(0.08)), add(y_10992, Value(0.1))}; invoke(t7831, NM(165), SITE(5324), t7832, uint32_t(2)); }); });
(void)({ const Value t7833 = c2_10980; invoke(t7833, NM(163), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// function 26737
Value w679(const Call& c) { (void)c;   const Value face4_11146 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2];   
if (!truthy(face4_11146)) {
(void)({ const Value t9138 = c2_11072->v; ({ const Value t9139[] = {get(q2_11078, NM(200), SITE(5923))}; invoke(t9138, NM(163), SITE(5924), t9139, uint32_t(1)); }); });
}
return undefined;
}
// glow 30291
Value w825(const Call& c) { (void)c;   const Value css12_12493 = c.fn->held_()[0]; const Value L3_12495 = c.fn->held_()[1];  Value t12937 = c[0]; if (t12937.undef()) t12937 = Value(1.0); Value al_12508 = t12937; 
return ({ const Value t12938[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_12495, NM(203), SITE(8298))))) * num(al_12508)))}; call(css12_12493, undefined, t12938, uint32_t(2)); });
}
// function 30930
Value w848(const Call& c) { (void)c;   const Value near13_12586 = c.fn->held_()[0]; const Value i_12571 = c.fn->held_()[1];  Value X_12617 = c[0]; 
return add(f840(X_12617, i_12571), Value(0.25));
}
// board 31179
Value f890(Value K_12812, Value B12_12813, Value look7_12814, Value P14_12815, Value r_12816) { Globals& G = *now_; 
double x_12817 = G.BOARD_1088;
for (Walk t13639(listed({Value((-0.95)), Value(0.95)})); t13639.next();) { Value q2_12818 = t13639.now();
(void)({ const Value t13640 = B12_12813; ({ const Value t13641[] = {Value((num(add(Value(x_12817), q2_12818)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13642[] = {({ const Value t13643 = get(look7_12814, NM(621), SITE(8774)); ({ const Value t13644[] = {Value(function(w891, "", 1, {}, 2))}; invoke(t13643, NM(16), SITE(8775), t13644, uint32_t(1)); }); })}; call(P14_12815, undefined, t13642, uint32_t(1)); })}; invoke(t13640, NM(214), SITE(8776), t13641, uint32_t(5)); }); });
}
(void)({ const Value t13645 = B12_12813; ({ const Value t13646[] = {Value((x_12817 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13647[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12815, undefined, t13647, uint32_t(1)); })}; invoke(t13645, NM(214), SITE(8777), t13646, uint32_t(5)); }); });
(void)({ const Value t13648 = B12_12813; ({ const Value t13649[] = {listed({listed({Value((x_12817 - 0.8)), Value(0.85)}), listed({Value((x_12817 - 0.8)), Value(1.5)}), listed({Value((x_12817 - 0.3)), Value(1.72)}), listed({Value((x_12817 + 0.2)), Value(1.4)}), listed({Value((x_12817 + 0.8)), Value(1.6)}), listed({Value((x_12817 + 0.8)), Value(0.85)})}), ({ const Value t13650[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12815, undefined, t13650, uint32_t(1)); }), Value(false)}; invoke(t13648, NM(278), SITE(8778), t13649, uint32_t(3)); }); });
(void)({ const Value t13651 = B12_12813; ({ const Value t13652[] = {listed({listed({listed({Value((x_12817 - 0.8)), Value(1.2)}), listed({Value((x_12817 - 0.2)), Value(1.05)}), listed({Value((x_12817 + 0.3)), Value(1.3)}), listed({Value((x_12817 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13651, NM(246), SITE(8779), t13652, uint32_t(4)); }); });
(void)({ const Value t13653 = B12_12813; ({ const Value t13654[] = {add(Value((x_12817 - 0.5)), ({ const Value t13655[] = {Value(12.0)}; call(r_12816, undefined, t13655, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13656 = K_12812; ({ const Value t13657[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13656, NM(233), SITE(8780), t13657, uint32_t(2)); }); })}; invoke(t13653, NM(231), SITE(8781), t13654, uint32_t(4)); }); });
(void)({ const Value t13658 = B12_12813; ({ const Value t13659[] = {listed({listed({Value((x_12817 - 1.2)), Value(2.16)}), listed({Value(x_12817), Value(2.55)}), listed({Value((x_12817 + 1.2)), Value(2.16)})}), ({ const Value t13660[] = {get(look7_12814, NM(249), SITE(8782))}; call(P14_12815, undefined, t13660, uint32_t(1)); })}; invoke(t13658, NM(278), SITE(8783), t13659, uint32_t(2)); }); });
return undefined;
}
// function 31686
Value w937(const Call& c) { (void)c;     Value S38_12949 = c[0]; 
return ({ Obj* t14467 = object(4); copyInto(t14467, ({ const Value t14468 = S38_12949; ({ const Value t14469[] = {({ const Value t14470 = S38_12949; ({ const Value t14471[] = {TX(672), TX(886)}; invoke(t14470, NM(919), SITE(9192), t14471, uint32_t(2)); }); })}; invoke(t14468, NM(909), SITE(9193), t14469, uint32_t(1)); }); })); t14467->put(NM(147), ({ const Value t14472 = S38_12949; ({ const Value t14473[] = {TX(430), TX(961)}; invoke(t14472, NM(919), SITE(9194), t14473, uint32_t(2)); }); })); t14467->put(NM(143), Value(4.0)); t14467->put(NM(144), ({ const Value t14474 = S38_12949; ({ const Value t14475[] = {TX(837), TX(430)}; invoke(t14474, NM(919), SITE(9195), t14475, uint32_t(2)); }); })); Value{t14467}; });
}
// function 31859
Value w974(const Call& c) { (void)c;   const Value S37_13013 = c.fn->held_()[0];  Value b_13019 = c[0]; 
return ({ const Value t14853 = b_13019; ({ const Value t14854[] = {({ const Value t14855 = S37_13013; ({ const Value t14856[] = {TX(791), TX(974), TX(620)}; invoke(t14855, NM(919), SITE(9446), t14856, uint32_t(3)); }); }), Value(7.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14853, NM(922), SITE(9447), t14854, uint32_t(3)); }); });
}
// police 32613
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13267 = c[0]; Value x_13268 = c[1]; Value t16449 = c[2]; if (t16449.undef()) t16449 = Value(false); Value loud_13269 = t16449; 
double s2_13270 = (truthy(loud_13269) ? ({ ({ const Value t16450 = S37_13267; ({ const Value t16451[] = {TX(737), Value((-8.0)), made(SHAPE(197), {Value((num(element(get(S37_13267, NM(322), SITE(10546)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t16450, NM(902), SITE(10547), t16451, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13270; undefined; });
Value v_13271 = (co_await Each{({ const Value t16452 = S37_13267; ({ const Value t16453[] = {made(SHAPE(214), {TX(932), ({ const Value t16455 = ({ Value t16454 = G.COPS_1100; element(t16454, get(get(S37_13267, NM(939), SITE(10548)), NM(78), SITE(10549))); }); truthy(t16455) ? t16455 : TX(310); }), x_13268, loud_13269})}; invoke(t16452, NM(930), SITE(10550), t16453, uint32_t(1)); }); })});
if (!truthy(v_13271)) {
co_return null;
}
(void)({ const Value t16458 = ({ const Value t16457 = loud_13269; !truthy(t16457) ? t16457 : ({ const Value t16456[] = {S37_13267, TX(1062), v_13271, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t16456, uint32_t(4)); }); }); set(v_13271, NM(72), t16458, SITE(10551)); t16458; });
co_return v_13271;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32738
Value w1115(const Call& c) { (void)c;   const Value S37_13307 = c.fn->held_()[0];  Value b_13313 = c[0]; 
return ({ const Value t16817 = b_13313; ({ const Value t16818[] = {({ const Value t16819 = S37_13307; ({ const Value t16820[] = {TX(974), TX(60), TX(950)}; invoke(t16819, NM(919), SITE(10756), t16820, uint32_t(3)); }); }), Value(8.0)}; invoke(t16817, NM(922), SITE(10757), t16818, uint32_t(2)); }); });
}
// function 32744
Value w1118(const Call& c) { (void)c;     Value q2_13316 = c[0]; 
return Value(({ const bool t16823 = true; set(q2_13316, NM(928), Value(t16823), SITE(10760)); t16823; }));
}
// function 32985
Value w1139(const Call& c) { (void)c;     Value a2_13383 = c[0]; 
(void)({ const Value t17370 = TX(470); set(a2_13383, NM(113), t17370, SITE(11138)); t17370; });
(void)({ const Value t17371 = TX(470); set(a2_13383, NM(458), t17371, SITE(11139)); t17371; });
return undefined;
}
// function 33048
Value w1147(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value i_13401 = c[0]; 
return ({ const Value t17501 = S37_13397; ({ const Value t17502[] = {TX(1135), null, made(SHAPE(185), {Value(({ double t17503 = (num(element(get(S37_13397, NM(322), SITE(11244)), 0.0)) - 1.0); (t17503 - (num(i_13401) * 0.8)); })), Value((num(get(S37_13397, NM(108), SITE(11245))) - 0.06)), Value((truthy(i_13401) ? 0.75 : 1.0))})}; invoke(t17501, NM(921), SITE(11246), t17502, uint32_t(3)); }); });
}
// function 33359
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13474 = c[0]; 
Value a2_13475 = ({ const Value t18047 = S37_13474; ({ const Value t18048[] = {TX(689), TX(12)}; invoke(t18047, NM(920), SITE(11624), t18048, uint32_t(2)); }); }); Value b_13476 = ({ const Value t18049 = S37_13474; ({ const Value t18050[] = {({ const Value t18051 = S37_13474; ({ const Value t18052[] = {TX(672), TX(943)}; invoke(t18051, NM(919), SITE(11625), t18052, uint32_t(2)); }); }), TX(9)}; invoke(t18049, NM(920), SITE(11626), t18050, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18053 = S37_13474; ({ const Value t18054[] = {({ const Value t18055 = a2_13475; ({ const Value t18056[] = {Value((num(get(S37_13474, NM(7), SITE(11627))) - 0.6)), get(S37_13474, NM(108), SITE(11628))}; invoke(t18055, NM(918), SITE(11629), t18056, uint32_t(2)); }); }), ({ const Value t18057 = b_13476; ({ const Value t18058[] = {add(get(S37_13474, NM(7), SITE(11630)), Value(0.6)), get(S37_13474, NM(108), SITE(11631))}; invoke(t18057, NM(918), SITE(11632), t18058, uint32_t(2)); }); })}; invoke(t18053, NM(270), SITE(11633), t18054, uint32_t(2)); }); })});
(void)({ const Value t18059 = S37_13474; ({ const Value t18060[] = {TX(923), Value((-12.0)), a2_13475}; invoke(t18059, NM(902), SITE(11634), t18060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18061 = S37_13474; ({ const Value t18062[] = {({ const Value t18063 = a2_13475; ({ const Value t18064[] = {TX(923), Value(4.0)}; invoke(t18063, NM(922), SITE(11635), t18064, uint32_t(2)); }); }), ({ const Value t18065 = b_13476; ({ const Value t18066[] = {TX(923), Value(4.0)}; invoke(t18065, NM(922), SITE(11636), t18066, uint32_t(2)); }); })}; invoke(t18061, NM(270), SITE(11637), t18062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18067 = S37_13474; ({ const Value t18068[] = {({ const Value t18069 = a2_13475; ({ const Value t18070[] = {TX(1147), Value(1.0)}; invoke(t18069, NM(922), SITE(11638), t18070, uint32_t(2)); }); }), ({ const Value t18071 = b_13476; ({ const Value t18072[] = {TX(926), Value(1.0)}; invoke(t18071, NM(922), SITE(11639), t18072, uint32_t(2)); }); })}; invoke(t18067, NM(270), SITE(11640), t18068, uint32_t(2)); }); })});
{ double i_13478 = 0.0;
for (; (i_13478 < 3.0); (i_13478 = (i_13478 + 1.0))) {
{
(void)(co_await Each{({ const Value t18074 = S37_13474; ({ const Value t18075[] = {({ const Value t18076 = a2_13475; ({ const Value t18077[] = {(truthy(double(i32(i_13478) & i32(1.0))) ? TX(180) : TX(1148)), Value(1.1)}; invoke(t18076, NM(922), SITE(11641), t18077, uint32_t(2)); }); }), ({ const Value t18078 = b_13476; ({ const Value t18079[] = {(truthy(double(i32(i_13478) & i32(1.0))) ? TX(1148) : TX(180)), Value(1.1)}; invoke(t18078, NM(922), SITE(11642), t18079, uint32_t(2)); }); })}; invoke(t18074, NM(270), SITE(11643), t18075, uint32_t(2)); }); })});
(void)({ const Value t18080 = S37_13474; ({ const Value t18081[] = {TX(984), Value((-12.0)), a2_13475}; invoke(t18080, NM(902), SITE(11644), t18081, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18082 = S37_13474; ({ const Value t18083[] = {({ const Value t18084 = a2_13475; ({ const Value t18085[] = {TX(1005), Value(2.0)}; invoke(t18084, NM(922), SITE(11645), t18085, uint32_t(2)); }); }), ({ const Value t18086 = b_13476; ({ const Value t18087[] = {TX(1005), Value(2.0)}; invoke(t18086, NM(922), SITE(11646), t18087, uint32_t(2)); }); })}; invoke(t18082, NM(270), SITE(11647), t18083, uint32_t(2)); }); })});
Value w_13477 = ({ const Value t18088 = S37_13474; ({ const Value t18089[] = {TX(671), TX(9)}; invoke(t18088, NM(920), SITE(11648), t18089, uint32_t(2)); }); });
(void)({ const Value t18090 = TX(982); set(w_13477, NM(57), t18090, SITE(11649)); t18090; });
(void)(co_await Each{({ const Value t18091 = w_13477; ({ const Value t18092[] = {add(get(S37_13474, NM(7), SITE(11650)), Value(1.8)), get(S37_13474, NM(108), SITE(11651)), made(SHAPE(181), {Value(1.8)})}; invoke(t18091, NM(918), SITE(11652), t18092, uint32_t(3)); }); })});
(void)({ const double t18093 = (-1.0); set(w_13477, NM(114), Value(t18093), SITE(11653)); t18093; });
(void)({ const Value t18094 = S37_13474; ({ const Value t18095[] = {TX(57), add(get(S37_13474, NM(7), SITE(11654)), Value(1.3)), Value((num(get(S37_13474, NM(108), SITE(11655))) - 0.1)), made(SHAPE(183), {Value((-1.0))})}; invoke(t18094, NM(927), SITE(11656), t18095, uint32_t(4)); }); });
(void)({ const Value t18096 = S37_13474; ({ const Value t18097[] = {TX(983), Value((-8.0)), w_13477}; invoke(t18096, NM(902), SITE(11657), t18097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18098 = w_13477; ({ const Value t18099[] = {TX(935), Value(1.0)}; invoke(t18098, NM(922), SITE(11658), t18099, uint32_t(2)); }); })});
(void)({ const Value t18100 = S37_13474; ({ const Value t18101[] = {TX(995), get(S37_13474, NM(7), SITE(11659)), get(S37_13474, NM(108), SITE(11660)), Value(120.0), made(SHAPE(196), {Value(0.9)})}; invoke(t18100, NM(933), SITE(11661), t18101, uint32_t(5)); }); });
(void)({ const Value t18103 = ({ const Value t18102 = TX(629); set(b_13476, NM(113), t18102, SITE(11662)); t18102; }); set(a2_13475, NM(113), t18103, SITE(11663)); t18103; });
(void)(co_await Each{({ const Value t18104 = w_13477; ({ const Value t18105[] = {TX(923), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18104, NM(922), SITE(11664), t18105, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18106 = S37_13474; ({ const Value t18107[] = {({ const Value t18108 = a2_13475; ({ const Value t18109[] = {TX(708), Value(2.0)}; invoke(t18108, NM(922), SITE(11665), t18109, uint32_t(2)); }); }), ({ const Value t18110 = b_13476; ({ const Value t18111[] = {TX(708), Value(2.0)}; invoke(t18110, NM(922), SITE(11666), t18111, uint32_t(2)); }); })}; invoke(t18106, NM(270), SITE(11667), t18107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18112 = S37_13474; ({ const Value t18113[] = {({ const Value t18114 = a2_13475; ({ const Value t18115[] = {TX(1111), Value(2.0)}; invoke(t18114, NM(922), SITE(11668), t18115, uint32_t(2)); }); }), ({ const Value t18116 = b_13476; ({ const Value t18117[] = {TX(1111), Value(2.0)}; invoke(t18116, NM(922), SITE(11669), t18117, uint32_t(2)); }); })}; invoke(t18112, NM(270), SITE(11670), t18113, uint32_t(2)); }); })});
(void)({ const Value t18118 = S37_13474; ({ const Value t18119[] = {TX(732), Value((-16.0)), b_13476}; invoke(t18118, NM(902), SITE(11671), t18119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18120 = S37_13474; ({ const Value t18121[] = {({ const Value t18122 = a2_13475; ({ const Value t18123[] = {Value((-1.0))}; invoke(t18122, NM(924), SITE(11672), t18123, uint32_t(1)); }); }), ({ const Value t18124 = b_13476; ({ const Value t18125[] = {Value(1.0)}; invoke(t18124, NM(924), SITE(11673), t18125, uint32_t(1)); }); }), ({ const Value t18126 = w_13477; ({ const Value t18127[] = {Value(1.0)}; invoke(t18126, NM(924), SITE(11674), t18127, uint32_t(1)); }); })}; invoke(t18120, NM(270), SITE(11675), t18121, uint32_t(3)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34287
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13734 = c.fn->held_()[1]; const Value b_13735 = c.fn->held_()[2];  
while (truthy(on13_13736->v)) {
{
(void)({ const Value t20011 = l_13734; ({ const Value t20012[] = {Value(function(w1293, "", 2, {b_13735}, 2))}; invoke(t20011, NM(21), SITE(12922), t20012, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34856
Value w1351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13930 = c[0]; 
return ({ const Value t21243 = a2_13930; ({ const Value t21244[] = {Value(0.0), G.slow2_1121}; invoke(t21243, NM(924), SITE(13717), t21244, uint32_t(2)); }); });
}
// function 34918
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13958 = c[0]; 
Value l_13959 = ({ const Value t21399[] = {S37_13958, listed({TX(39), TX(671), TX(886), TX(672)}), Value(3.0)}; call(G.group3_1123, undefined, t21399, uint32_t(3)); });
(void)(co_await Each{({ const Value t21400 = S37_13958; ({ Arr* t21401 = array(1); spread(t21401, ({ const Value t21402 = l_13959; ({ const Value t21403[] = {Value(function(w1364, "", 2, {S37_13958}, 2))}; invoke(t21402, NM(16), SITE(13817), t21403, uint32_t(1)); }); })); const Value t21401r = invoke(t21400, NM(270), SITE(13818), t21401->a, uint32_t(t21401->n)); keep(t21401); t21401r; }); })});
for (Walk t21404(listed({TX(730), TX(1040), TX(256), TX(1035)})); t21404.next();) { Value p_13962 = t21404.now();
(void)(co_await Each{({ const Value t21405 = S37_13958; ({ Arr* t21406 = array(1); spread(t21406, ({ const Value t21407 = l_13959; ({ const Value t21408[] = {Value(function(w1365, "", 2, {p_13962}, 2))}; invoke(t21407, NM(16), SITE(13819), t21408, uint32_t(1)); }); })); const Value t21406r = invoke(t21405, NM(270), SITE(13820), t21406->a, uint32_t(t21406->n)); keep(t21406); t21406r; }); })});
}
(void)(co_await Each{({ const Value t21409 = S37_13958; ({ Arr* t21410 = array(1); spread(t21410, ({ const Value t21411 = l_13959; ({ const Value t21412[] = {Value(function(w1366, "", 1, {S37_13958}, 2))}; invoke(t21411, NM(16), SITE(13821), t21412, uint32_t(1)); }); })); const Value t21410r = invoke(t21409, NM(270), SITE(13822), t21410->a, uint32_t(t21410->n)); keep(t21410); t21410r; }); })});
(void)({ const Value t21413 = S37_13958; ({ const Value t21414[] = {TX(1034), Value((-23.0)), element(l_13959, 1.0)}; invoke(t21413, NM(902), SITE(13823), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = S37_13958; ({ Arr* t21416 = array(1); spread(t21416, ({ const Value t21417 = l_13959; ({ const Value t21418[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t21417, NM(16), SITE(13824), t21418, uint32_t(1)); }); })); const Value t21416r = invoke(t21415, NM(270), SITE(13825), t21416->a, uint32_t(t21416->n)); keep(t21416); t21416r; }); })});
(void)(co_await Each{({ const Value t21419 = S37_13958; ({ Arr* t21420 = array(1); spread(t21420, ({ const Value t21421 = l_13959; ({ const Value t21422[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13826), t21422, uint32_t(1)); }); })); const Value t21420r = invoke(t21419, NM(270), SITE(13827), t21420->a, uint32_t(t21420->n)); keep(t21420); t21420r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36432
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14114 = c[0]; 
Value l_14115 = ({ const Value t22349[] = {S37_14114, listed({TX(672), TX(886), TX(944), TX(39)}), Value(4.0)}; call(G.group4_1138, undefined, t22349, uint32_t(3)); }); Value c2_14116 = element(l_14115, 0.0);
(void)(co_await Each{({ const Value t22350 = S37_14114; ({ Arr* t22351 = array(1); spread(t22351, ({ const Value t22352 = l_14115; ({ const Value t22353[] = {Value(function(w1397, "", 2, {S37_14114}, 2))}; invoke(t22352, NM(16), SITE(14439), t22353, uint32_t(1)); }); })); const Value t22351r = invoke(t22350, NM(270), SITE(14440), t22351->a, uint32_t(t22351->n)); keep(t22351); t22351r; }); })});
(void)({ const double t22354 = 1.0; set(c2_14116, NM(114), Value(t22354), SITE(14441)); t22354; });
(void)({ const Value t22357 = ({ const Value t22355 = l_14115; ({ const Value t22356[] = {Value(1.0)}; invoke(t22355, NM(211), SITE(14442), t22356, uint32_t(1)); }); }); ({ const Value t22358[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22357, NM(21), SITE(14443), t22358, uint32_t(1)); }); });
{ double i_14120 = 0.0;
for (; (i_14120 < 3.0); (i_14120 = (i_14120 + 1.0))) {
(void)(co_await Each{({ const Value t22360 = S37_14114; ({ Arr* t22361 = array(2); t22361->push(({ const Value t22362 = c2_14116; ({ const Value t22363[] = {TX(620), Value(2.6), made(SHAPE(104), {TX(624)})}; invoke(t22362, NM(922), SITE(14444), t22363, uint32_t(3)); }); })); spread(t22361, ({ const Value t22366 = ({ const Value t22364 = l_14115; ({ const Value t22365[] = {Value(1.0)}; invoke(t22364, NM(211), SITE(14445), t22365, uint32_t(1)); }); }); ({ const Value t22367[] = {Value(function(w1399, "", 1, {S37_14114}, 2))}; invoke(t22366, NM(16), SITE(14446), t22367, uint32_t(1)); }); })); const Value t22361r = invoke(t22360, NM(270), SITE(14447), t22361->a, uint32_t(t22361->n)); keep(t22361); t22361r; }); })});
} }
(void)(co_await Each{({ const Value t22368 = S37_14114; ({ Arr* t22369 = array(2); t22369->push(({ const Value t22370 = c2_14116; ({ const Value t22371[] = {TX(470), Value(2.4)}; invoke(t22370, NM(922), SITE(14448), t22371, uint32_t(2)); }); })); spread(t22369, ({ const Value t22374 = ({ const Value t22372 = l_14115; ({ const Value t22373[] = {Value(1.0)}; invoke(t22372, NM(211), SITE(14449), t22373, uint32_t(1)); }); }); ({ const Value t22375[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22374, NM(16), SITE(14450), t22375, uint32_t(1)); }); })); const Value t22369r = invoke(t22368, NM(270), SITE(14451), t22369->a, uint32_t(t22369->n)); keep(t22369); t22369r; }); })});
(void)(co_await Each{({ const Value t22376 = S37_14114; ({ Arr* t22377 = array(1); spread(t22377, ({ const Value t22378 = l_14115; ({ const Value t22379[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t22378, NM(16), SITE(14452), t22379, uint32_t(1)); }); })); const Value t22377r = invoke(t22376, NM(270), SITE(14453), t22377->a, uint32_t(t22377->n)); keep(t22377); t22377r; }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36528
static Sleeper g1418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14153 = c.fn->held_()[0]; const Value c2_14156 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22620 = S37_14153; ({ const Value t22621[] = {Value(3.0)}; invoke(t22620, NM(856), SITE(14616), t22621, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22622 = c2_14156; ({ const Value t22623[] = {TX(941), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22622, NM(922), SITE(14617), t22623, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22624 = c2_14156; ({ const Value t22625[] = {TX(960), Value(4.0)}; invoke(t22624, NM(922), SITE(14618), t22625, uint32_t(2)); }); })});
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36602
static Sleeper g1429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14181 = c[0]; 
Value a2_14182 = ({ const Value t22782 = S37_14181; ({ const Value t22783[] = {TX(1277), Value((num(element(get(S37_14181, NM(322), SITE(14724)), 0.0)) - 2.0)), get(S37_14181, NM(108), SITE(14725)), made(SHAPE(183), {Value(1.0)})}; invoke(t22782, NM(927), SITE(14726), t22783, uint32_t(4)); }); }); Value b_14183 = ({ const Value t22784 = S37_14181; ({ const Value t22785[] = {TX(1277), add(element(get(S37_14181, NM(322), SITE(14727)), 1.0), Value(2.0)), add(get(S37_14181, NM(108), SITE(14728)), Value(0.06)), made(SHAPE(267), {Value((-1.0)), TX(1328)})}; invoke(t22784, NM(927), SITE(14729), t22785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22786 = S37_14181; ({ const Value t22787[] = {({ const Value t22788 = S37_14181; ({ const Value t22789[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14730))) - 0.55)), Value(1.3)}; invoke(t22788, NM(969), SITE(14731), t22789, uint32_t(3)); }); }), ({ const Value t22790 = S37_14181; ({ const Value t22791[] = {b_14183, add(get(S37_14181, NM(7), SITE(14732)), Value(0.55)), Value(1.3)}; invoke(t22790, NM(969), SITE(14733), t22791, uint32_t(3)); }); })}; invoke(t22786, NM(270), SITE(14734), t22787, uint32_t(2)); }); })});
{ double i_14184 = 0.0;
for (; ({ double t22795 = i_14184; less(Value(t22795), ({ const Value t22793 = S37_14181; ({ const Value t22794[] = {Value(2.0), Value(3.0)}; invoke(t22793, NM(919), SITE(14735), t22794, uint32_t(2)); }); }), 0); }); (i_14184 = (i_14184 + 1.0))) {
{
(void)(co_await Each{({ const Value t22796 = S37_14181; ({ const Value t22797[] = {Value(0.7)}; invoke(t22796, NM(856), SITE(14736), t22797, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22798 = S37_14181; ({ const Value t22799[] = {({ const Value t22800 = S37_14181; ({ const Value t22801[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14737))) - 0.8)), Value(0.8), Value(true)}; invoke(t22800, NM(969), SITE(14738), t22801, uint32_t(4)); }); }), ({ const Value t22802 = S37_14181; ({ const Value t22803[] = {b_14183, add(get(S37_14181, NM(7), SITE(14739)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22802, NM(969), SITE(14740), t22803, uint32_t(4)); }); })}; invoke(t22798, NM(270), SITE(14741), t22799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22804 = S37_14181; ({ const Value t22805[] = {Value(0.5)}; invoke(t22804, NM(856), SITE(14742), t22805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22806 = S37_14181; ({ const Value t22807[] = {({ const Value t22808 = S37_14181; ({ const Value t22809[] = {a2_14182, Value((num(get(S37_14181, NM(7), SITE(14743))) - 0.5)), Value(0.8)}; invoke(t22808, NM(969), SITE(14744), t22809, uint32_t(3)); }); }), ({ const Value t22810 = S37_14181; ({ const Value t22811[] = {b_14183, add(get(S37_14181, NM(7), SITE(14745)), Value(0.5)), Value(0.8)}; invoke(t22810, NM(969), SITE(14746), t22811, uint32_t(3)); }); })}; invoke(t22806, NM(270), SITE(14747), t22807, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22812 = S37_14181; ({ const Value t22813[] = {Value(1.4)}; invoke(t22812, NM(856), SITE(14748), t22813, uint32_t(1)); }); })});
(void)({ const double t22814 = (num(get(S37_14181, NM(108), SITE(14749))) - 0.2); set(b_14183, NM(108), Value(t22814), SITE(14750)); t22814; });
(void)(co_await Each{({ const Value t22815 = S37_14181; ({ const Value t22816[] = {b_14183, Value((num(element(get(S37_14181, NM(322), SITE(14751)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22815, NM(969), SITE(14752), t22816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22817 = S37_14181; ({ const Value t22818[] = {Value(0.4)}; invoke(t22817, NM(856), SITE(14753), t22818, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22819 = S37_14181; ({ const Value t22820[] = {a2_14182, add(element(get(S37_14181, NM(322), SITE(14754)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22819, NM(969), SITE(14755), t22820, uint32_t(3)); }); })});
(void)({ const bool t22822 = ({ const bool t22821 = true; set(b_14183, NM(928), Value(t22821), SITE(14756)); t22821; }); set(a2_14182, NM(928), Value(t22822), SITE(14757)); t22822; });
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36650
Value w1433(const Call& c) { (void)c;   const Value S37_14196 = c.fn->held_()[0];  Value a2_14200 = c[0]; Value i_14201 = c[1]; 
return ({ const Value t22918 = a2_14200; ({ const Value t22919[] = {add(Value((num(get(S37_14196, NM(7), SITE(14820))) - 2.2)), i_14201), get(S37_14196, NM(108), SITE(14821))}; invoke(t22918, NM(918), SITE(14822), t22919, uint32_t(2)); }); });
}
// r 36826
Value f1465(Value n3_14275, Value P14_14260) { Globals& G = *now_; 
return ({ const Value t23196[] = {({ const Value t23197 = get(P14_14260, NM(106), SITE(15008)); truthy(t23197) ? t23197 : Value(1.0); }), n3_14275}; call(G.hash_226, undefined, t23196, uint32_t(2)); });
}
// bodies2 36881
Value f1474(Value L3_14319) { 
if (truthy(({ const bool t23259 = ({ Value t23258 = get(L3_14319, NM(975), SITE(15039)); equal(t23258, get(L3_14319, NM(122), SITE(15040))); }); !t23259 ? Value(t23259) : get(L3_14319, NM(976), SITE(15041)); }))) {
return get(L3_14319, NM(976), SITE(15042));
}
(void)({ const Value t23260 = get(L3_14319, NM(122), SITE(15043)); set(L3_14319, NM(975), t23260, SITE(15044)); t23260; });
Value l_14320 = Value(array());
for (Walk t23261(({ const Value t23262 = L3_14319; invoke(t23262, NM(270), SITE(15045), nullptr, uint32_t(0)); })); t23261.next();) { Value a2_14321 = t23261.now();
{
if (truthy(({ const Value t23266 = ({ const Value t23265 = ({ const Value t23264 = ({ const Value t23263 = get(a2_14321, NM(928), SITE(15046)); truthy(t23263) ? t23263 : get(a2_14321, NM(952), SITE(15047)); }); truthy(t23264) ? t23264 : get(a2_14321, NM(431), SITE(15048)); }); truthy(t23265) ? t23265 : Value(less(get(a2_14321, NM(635), SITE(15049)), Value(0.3), 1)); }); truthy(t23266) ? t23266 : get(a2_14321, NM(977), SITE(15050)); }))) {
continue;
}
Value f3_14322 = f1462(a2_14321);
if (truthy(f3_14322)) {
(void)({ const Value t23267 = l_14320; ({ const Value t23268[] = {made(SHAPE(276), {a2_14321, element(f3_14322, 0.0), element(f3_14322, 1.0)})}; invoke(t23267, NM(2), SITE(15051), t23268, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23272 = get(L3_14319, NM(846), SITE(15052)); !truthy(t23272) ? t23272 : Value(equal(({ Value t23270; t23270 = ({ const Value t23271 = get(L3_14319, NM(929), SITE(15053)); if (t23271.none()) goto L23269; get(t23271, NM(56), SITE(15054)); }); L23269: t23270; }), TX(40))); }))) {
(void)({ const Value t23273 = l_14320; ({ const Value t23274[] = {made(SHAPE(276), {made(SHAPE(277), {Value((({ Value t23275 = get(get(L3_14319, NM(846), SITE(15055)), NM(7), SITE(15056)); (num(t23275) - (num(get(get(L3_14319, NM(846), SITE(15057)), NM(58), SITE(15058))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23273, NM(2), SITE(15059), t23274, uint32_t(1)); }); });
}
return ({ const Value t23276 = l_14320; set(L3_14319, NM(976), t23276, SITE(15060)); t23276; });
}
// hit2 36910
Value f1477(Value X_14346, Value Z6_14347, Value L3_14334, Value a2_14335, Value sit2_14338, Value w_14339, Value d_14340) { Globals& G = *now_; 
Value h4_14348 = ({ const Value t23312[] = {L3_14334, a2_14335, X_14346, Z6_14347, made(SHAPE(278), {Value(true)})}; call(G.touch_6092, undefined, t23312, uint32_t(5)); });
return (truthy(h4_14348) ? (truthy(({ const Value t23313 = sit2_14338; !truthy(t23313) ? t23313 : Value((equal(get(h4_14348, NM(64), SITE(15091)), TX(1332)) || equal(get(h4_14348, NM(64), SITE(15092)), TX(663)))); })) ? null : h4_14348) : (truthy(({ const Value t23314[] = {L3_14334, X_14346, Z6_14347, Value((num(w_14339) * 0.8)), Value((num(d_14340) * 0.5))}; call(G.deepIn_1158, undefined, t23314, uint32_t(5)); })) ? made(SHAPE(49), {TX(1338)}) : null));
}
// function 41732
Value w1558(const Call& c) { (void)c;     Value q2_15091 = c[0]; 
return element(q2_15091, 1.0);
}
// function 44676
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_15510 = c.fn->held_()[0]; const Value k_15533 = c.fn->held_()[1]; const Value K_15512 = c.fn->held_()[2]; const Value z_15534 = c.fn->held_()[3]; const Value d_15504 = c.fn->held_()[4]; const Value real3_15535 = c.fn->held_()[5]; const Value ax2_15506 = c.fn->held_()[6]; const Value S37_15513 = c.fn->held_()[7];  Value t_15538 = c[0]; Value n3_15539 = c[1]; 
if (truthy(({ Value t25859; t25859 = ({ const Value t25860 = element(get(V3_15510, NM(924), SITE(16934)), k_15533); if (t25860.none()) goto L25858; ({ const Value t25861[] = {n3_15539}; invoke(t25860, NM(57), SITE(16935), t25861, uint32_t(1)); }); }); L25858: t25859; }))) {
return undefined;
}
Value q2_15540 = element(K_15512, add(z_15534, n3_15539));
if (truthy(({ const bool t25863 = !truthy(q2_15540); t25863 ? Value(t25863) : ({ const Value t25862 = get(d_15504, NM(271), SITE(16936)); !truthy(t25862) ? t25862 : Value(!equal(get(q2_15540, NM(56), SITE(16937)), TX(203))); }); }))) {
return ({ const Value t25864 = real3_15535; ({ const Value t25865[] = {t_15538}; invoke(t25864, NM(2), SITE(16938), t25865, uint32_t(1)); }); });
}
if (equal(get(q2_15540, NM(56), SITE(16939)), TX(1441))) {
{
Value P14_15541 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15541, t_15538, ax2_15506, undefined);
(void)({ const Value t25866 = get(S37_15513, NM(1036), SITE(16940)); ({ const Value t25867[] = {made(SHAPE(309), {get(P14_15541, NM(270), SITE(16941)), get(q2_15540, NM(135), SITE(16942)), get(q2_15540, NM(1025), SITE(16943))})}; invoke(t25866, NM(2), SITE(16944), t25867, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_15540, NM(56), SITE(16945)), TX(203))) {
{
Value P14_15542 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15542, t_15538, ax2_15506, undefined);
Value y_15543 = ({ const Value t25869 = ({ const Value t25868 = get(P14_15542, NM(270), SITE(16946)); invoke(t25868, NM(637), SITE(16947), nullptr, uint32_t(0)); }); ({ const Value t25870[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25869, NM(16), SITE(16948), t25870, uint32_t(1)); }); });
(void)({ const Value t25871 = element(S37_15513, get(q2_15540, NM(56), SITE(16949))); ({ const Value t25872[] = {made(SHAPE(310), {f1614(t_15538, ax2_15506), ({ const Value t25873 = global(NM(14), SITE(16950)); ({ Arr* t25874 = array(1); spread(t25874, y_15543); const Value t25874r = invoke(t25873, NM(287), SITE(16951), t25874->a, uint32_t(t25874->n)); keep(t25874); t25874r; }); }), ({ const Value t25875 = global(NM(14), SITE(16952)); ({ Arr* t25876 = array(1); spread(t25876, y_15543); const Value t25876r = invoke(t25875, NM(288), SITE(16953), t25876->a, uint32_t(t25876->n)); keep(t25876); t25876r; }); })})}; invoke(t25871, NM(2), SITE(16954), t25872, uint32_t(1)); }); });
}
}
}
return undefined;
}
// put6 44830
Value f1636(Value q2_15635, Value f3_15636, Value w_15637, Value al_15638, Value base10_15591, Value ctx_15563, Value P14_15580, Value grey_15602, Value edge5_15596, Value ink_15582, double u_15589) { Globals& G = *now_; 
if (!truthy(q2_15635)) {
return undefined;
}
if (truthy(f3_15636)) {
{
(void)({ const Value t26164 = base10_15591; set(ctx_15563, NM(45), t26164, SITE(17253)); t26164; });
(void)({ const Value t26165 = f3_15636; set(ctx_15563, NM(25), t26165, SITE(17254)); t26165; });
(void)({ const Value t26166 = ctx_15563; ({ const Value t26167[] = {q2_15635}; invoke(t26166, NM(161), SITE(17255), t26167, uint32_t(1)); }); });
}
}
if (truthy(w_15637)) {
{
(void)f1635(w_15637, al_15638, u_15589, ctx_15563, base10_15591);
(void)({ const Value t26168 = (truthy(P14_15580) ? (((equal(q2_15635, G.hat_1304) || equal(q2_15635, G.visor_1305)) || equal(q2_15635, G.peak2_1306)) ? grey_15602 : edge5_15596) : ink_15582); set(ctx_15563, NM(158), t26168, SITE(17256)); t26168; });
(void)({ const Value t26169 = ctx_15563; ({ const Value t26170[] = {q2_15635}; invoke(t26169, NM(163), SITE(17257), t26170, uint32_t(1)); }); });
}
}
return undefined;
}
// rimOf 45287
Value f1668(Value sp_15791, Value m3_15792, Value roll4_15590, Value dir_15572, Value base10_15591, Value ctx_15563, Value o_15568, Value tone3_15581, Value lv_15576, double fin2_15578, Value P14_15580) { Globals& G = *now_; 
double back5_15793 = (num(roll4_15590) * num(dir_15572));
(void)({ const Value t26738 = base10_15591; set(ctx_15563, NM(45), t26738, SITE(17711)); t26738; });
(void)({ const Value t26739 = ctx_15563; invoke(t26739, NM(159), SITE(17712), nullptr, uint32_t(0)); });
(void)({ const Value t26740 = ctx_15563; ({ const Value t26741[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26740, NM(175), SITE(17713), t26741, uint32_t(5)); }); });
(void)({ const Value t26742 = G.VOID_1291; set(ctx_15563, NM(25), t26742, SITE(17714)); t26742; });
(void)({ const Value t26743 = ctx_15563; invoke(t26743, NM(161), SITE(17715), nullptr, uint32_t(0)); });
if (({ Value t26744 = get(o_15568, NM(295), SITE(17716)); !equal(t26744, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26746 = ({ const Value t26745[] = {TX(1536)}; call(tone3_15581, undefined, t26745, uint32_t(1)); }); set(ctx_15563, NM(158), t26746, SITE(17717)); t26746; });
(void)({ const double t26747 = 0.12; set(ctx_15563, NM(162), Value(t26747), SITE(17718)); t26747; });
(void)({ const Value t26748 = ctx_15563; invoke(t26748, NM(159), SITE(17719), nullptr, uint32_t(0)); });
(void)({ const Value t26749 = ctx_15563; ({ const Value t26750[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU22_1286)}; invoke(t26749, NM(175), SITE(17720), t26750, uint32_t(5)); }); });
(void)({ const Value t26751 = ctx_15563; invoke(t26751, NM(163), SITE(17721), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_15791, NM(1068), SITE(17722)))) {
{
double C5_15795 = (({ Value t26752 = element(get(get(sp_15791, NM(1068), SITE(17723)), NM(1120), SITE(17724)), 0.0); (num(t26752) * G.TAU22_1286); }) / 360.0);
(void)({ const Value t26754 = ({ const Value t26753[] = {TX(1537)}; call(tone3_15581, undefined, t26753, uint32_t(1)); }); set(ctx_15563, NM(25), t26754, SITE(17725)); t26754; });
(void)({ const Value t26755 = ctx_15563; invoke(t26755, NM(159), SITE(17726), nullptr, uint32_t(0)); });
(void)({ const Value t26756 = ctx_15563; ({ const Value t26757[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1286)}; invoke(t26756, NM(175), SITE(17727), t26757, uint32_t(5)); }); });
(void)({ const Value t26758 = ctx_15563; invoke(t26758, NM(161), SITE(17728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26759 = get(o_15568, NM(1034), SITE(17729)); !truthy(t26759) ? t26759 : get(ctx_15563, NM(1119), SITE(17730)); }))) {
{
(void)({ const Value t26760 = f1664((back5_15793 + 0.7), 0.12, ctx_15563); set(ctx_15563, NM(25), t26760, SITE(17731)); t26760; });
(void)({ const Value t26761 = ctx_15563; invoke(t26761, NM(161), SITE(17732), nullptr, uint32_t(0)); });
}
}
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26763 = ({ const Value t26762[] = {TX(1538)}; call(tone3_15581, undefined, t26762, uint32_t(1)); }); set(ctx_15563, NM(25), t26763, SITE(17733)); t26763; });
(void)({ const Value t26764 = ctx_15563; invoke(t26764, NM(159), SITE(17734), nullptr, uint32_t(0)); });
{ double k2_15797 = 0.0;
for (; (k2_15797 < 72.0); (k2_15797 = (k2_15797 + 1.0))) {
{
Value R3_15798 = ({ Value t26766 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26766, Jmod(k2_15797, 4.0)); }); double t_15799 = (({ double t26767 = k2_15797; (t26767 * G.TAU22_1286); }) / 72.0);
(void)({ const Value t26768 = ctx_15563; ({ const Value t26769[] = {Value(((num(R3_15798) * std::cos(t_15799)) + 0.009)), Value((num(R3_15798) * std::sin(t_15799)))}; invoke(t26768, NM(166), SITE(17735), t26769, uint32_t(2)); }); });
(void)({ const Value t26770 = ctx_15563; ({ const Value t26771[] = {Value((num(R3_15798) * std::cos(t_15799))), Value((num(R3_15798) * std::sin(t_15799))), Value(0.009), Value(0.0), Value(G.TAU22_1286)}; invoke(t26770, NM(175), SITE(17736), t26771, uint32_t(5)); }); });
}
} }
(void)({ const double t26772 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26772), SITE(17737)); t26772; });
(void)({ const Value t26773 = ctx_15563; invoke(t26773, NM(161), SITE(17738), nullptr, uint32_t(0)); });
(void)({ const Value t26774 = base10_15591; set(ctx_15563, NM(45), t26774, SITE(17739)); t26774; });
}
}
(void)({ const Value t26776 = ({ const Value t26775[] = {TX(1539)}; call(tone3_15581, undefined, t26775, uint32_t(1)); }); set(ctx_15563, NM(25), t26776, SITE(17740)); t26776; });
(void)({ const Value t26777 = ctx_15563; invoke(t26777, NM(159), SITE(17741), nullptr, uint32_t(0)); });
(void)({ const Value t26778 = ctx_15563; ({ const Value t26779[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1286)}; invoke(t26778, NM(175), SITE(17742), t26779, uint32_t(5)); }); });
(void)({ const Value t26780 = ctx_15563; invoke(t26780, NM(161), SITE(17743), nullptr, uint32_t(0)); });
(void)({ const Value t26781 = ctx_15563; invoke(t26781, NM(31), SITE(17744), nullptr, uint32_t(0)); });
(void)({ const Value t26782 = ctx_15563; ({ const Value t26783[] = {Value(((back5_15793 + (less(dir_15572, Value(0.0), 0) ? 0.0 : 0.0)) + C5_15795))}; invoke(t26782, NM(556), SITE(17745), t26783, uint32_t(1)); }); });
(void)({ const Value t26784 = TX(666); set(ctx_15563, NM(157), t26784, SITE(17746)); t26784; });

(void)({ const Value t26785 = TX(82); set(ctx_15563, NM(156), t26785, SITE(17747)); t26785; });
(void)f1669(0.5, 0.775, 0.74, TX(1447), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.6, 0.755, 0.71, ({ const Value t26786[] = {get(P14_15580, NM(535), SITE(17748)), TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26786, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.515, 0.755, 0.56, get(P14_15580, NM(535), SITE(17749)), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.7, 0.755, 0.53, ({ const Value t26787[] = {get(P14_15580, NM(535), SITE(17750)), TX(265), Value(0.45)}; call(G.mix5_1318, undefined, t26787, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
(void)f1669(0.515, 0.56, 0.53, ({ const Value t26788[] = {get(P14_15580, NM(535), SITE(17751)), TX(1492), Value(0.42)}; call(G.mix5_1318, undefined, t26788, uint32_t(3)); }), MISSING, ctx_15563, tone3_15581, base10_15591);
if (equal(lv_15576, Value(2.0))) {
{
for (Walk t26789(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26789.next();) { Value e_15805 = t26789.now();
{
(void)({ const Value t26790 = ctx_15563; invoke(t26790, NM(159), SITE(17752), nullptr, uint32_t(0)); });
(void)({ const Value t26791 = ctx_15563; ({ const Value t26792[] = {Value((0.6 * std::cos(num(e_15805)))), Value((0.6 * std::sin(num(e_15805)))), Value(0.062), Value(0.0), Value(G.TAU22_1286)}; invoke(t26791, NM(175), SITE(17753), t26792, uint32_t(5)); }); });
(void)({ const Value t26795 = ({ const Value t26793[] = {({ const Value t26794[] = {get(P14_15580, NM(535), SITE(17754)), TX(1492), Value(0.2)}; call(G.mix5_1318, undefined, t26794, uint32_t(3)); })}; call(tone3_15581, undefined, t26793, uint32_t(1)); }); set(ctx_15563, NM(25), t26795, SITE(17755)); t26795; });
(void)({ const double t26796 = ((num(base10_15591) * fin2_15578) * 0.8); set(ctx_15563, NM(45), Value(t26796), SITE(17756)); t26796; });
(void)({ const Value t26797 = ctx_15563; invoke(t26797, NM(161), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26798 = ctx_15563; invoke(t26798, NM(159), SITE(17758), nullptr, uint32_t(0)); });
(void)({ const Value t26799 = ctx_15563; ({ const Value t26800[] = {Value((0.608 * std::cos(num(e_15805)))), Value((0.608 * std::sin(num(e_15805)))), Value(0.046), Value(0.0), Value(G.TAU22_1286)}; invoke(t26799, NM(175), SITE(17759), t26800, uint32_t(5)); }); });
(void)({ const Value t26803 = ({ const Value t26801[] = {({ const Value t26802[] = {get(P14_15580, NM(535), SITE(17760)), TX(265), Value(0.18)}; call(G.mix5_1318, undefined, t26802, uint32_t(3)); })}; call(tone3_15581, undefined, t26801, uint32_t(1)); }); set(ctx_15563, NM(25), t26803, SITE(17761)); t26803; });
(void)({ const Value t26804 = ctx_15563; invoke(t26804, NM(161), SITE(17762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26806 = ({ const Value t26805[] = {TX(1447)}; call(tone3_15581, undefined, t26805, uint32_t(1)); }); set(ctx_15563, NM(25), t26806, SITE(17763)); t26806; });
for (Walk t26807(listed({Value((-0.63)), Value(0.63)})); t26807.next();) { Value e_15806 = t26807.now();
{
(void)({ const Value t26808 = ctx_15563; invoke(t26808, NM(159), SITE(17764), nullptr, uint32_t(0)); });
(void)({ const Value t26809 = ctx_15563; ({ const Value t26810[] = {Value((0.68 * std::cos(num(e_15806)))), Value((0.68 * std::sin(num(e_15806)))), Value(0.024), Value(0.0), Value(G.TAU22_1286)}; invoke(t26809, NM(175), SITE(17765), t26810, uint32_t(5)); }); });
(void)({ const Value t26811 = ctx_15563; invoke(t26811, NM(161), SITE(17766), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26812 = base10_15591; set(ctx_15563, NM(45), t26812, SITE(17767)); t26812; });
(void)({ const Value t26813 = ctx_15563; invoke(t26813, NM(38), SITE(17768), nullptr, uint32_t(0)); });
(void)({ const Value t26814 = TX(82); set(ctx_15563, NM(157), t26814, SITE(17769)); t26814; });
}
} else {
if (truthy(({ const Value t26815 = element(sp_15791, 3.0); truthy(t26815) ? t26815 : element(sp_15791, 4.0); }))) {
{
(void)({ const Value t26817 = ({ const Value t26816[] = {TX(1540)}; call(tone3_15581, undefined, t26816, uint32_t(1)); }); set(ctx_15563, NM(25), t26817, SITE(17770)); t26817; });
(void)({ const Value t26818 = ctx_15563; invoke(t26818, NM(159), SITE(17771), nullptr, uint32_t(0)); });
(void)({ const Value t26819 = ctx_15563; ({ const Value t26820[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1286)}; invoke(t26819, NM(175), SITE(17772), t26820, uint32_t(5)); }); });
(void)({ const Value t26821 = ctx_15563; invoke(t26821, NM(161), SITE(17773), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26822 = get(o_15568, NM(1034), SITE(17774)); !truthy(t26822) ? t26822 : get(ctx_15563, NM(1119), SITE(17775)); }))) {
{
(void)({ const Value t26823 = f1664((back5_15793 + 0.7), 0.8, ctx_15563); set(ctx_15563, NM(25), t26823, SITE(17776)); t26823; });
(void)({ const Value t26824 = ctx_15563; invoke(t26824, NM(161), SITE(17777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26826 = ({ const Value t26825[] = {TX(1541)}; call(tone3_15581, undefined, t26825, uint32_t(1)); }); set(ctx_15563, NM(25), t26826, SITE(17778)); t26826; });
(void)({ const Value t26827 = ctx_15563; invoke(t26827, NM(159), SITE(17779), nullptr, uint32_t(0)); });
(void)({ const Value t26828 = ctx_15563; ({ const Value t26829[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1286)}; invoke(t26828, NM(175), SITE(17780), t26829, uint32_t(5)); }); });
(void)({ const Value t26830 = ctx_15563; invoke(t26830, NM(161), SITE(17781), nullptr, uint32_t(0)); });
(void)({ const Value t26831 = ctx_15563; invoke(t26831, NM(31), SITE(17782), nullptr, uint32_t(0)); });
(void)({ const Value t26832 = ctx_15563; ({ const Value t26833[] = {Value(back5_15793)}; invoke(t26832, NM(556), SITE(17783), t26833, uint32_t(1)); }); });
(void)({ const Value t26835 = ({ const Value t26834[] = {get(P14_15580, NM(535), SITE(17784))}; call(tone3_15581, undefined, t26834, uint32_t(1)); }); set(ctx_15563, NM(158), t26835, SITE(17785)); t26835; });
(void)({ const Value t26836 = TX(666); set(ctx_15563, NM(157), t26836, SITE(17786)); t26836; });
(void)({ const double t26837 = 0.24; set(ctx_15563, NM(162), Value(t26837), SITE(17787)); t26837; });
(void)({ const Value t26838 = ctx_15563; invoke(t26838, NM(159), SITE(17788), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_15563; ({ const Value t26840[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26839, NM(175), SITE(17789), t26840, uint32_t(5)); }); });
(void)({ const Value t26841 = ctx_15563; invoke(t26841, NM(163), SITE(17790), nullptr, uint32_t(0)); });
(void)({ const Value t26842 = ctx_15563; invoke(t26842, NM(38), SITE(17791), nullptr, uint32_t(0)); });
(void)({ const Value t26843 = TX(82); set(ctx_15563, NM(157), t26843, SITE(17792)); t26843; });
}
}
}
}
Value g_15794 = ({ const Value t26844 = ctx_15563; ({ const Value t26845[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26844, NM(42), SITE(17793), t26845, uint32_t(6)); }); });
(void)({ const Value t26846 = g_15794; ({ const Value t26847[] = {Value(0.0), ({ const Value t26848[] = {({ const Value t26849[] = {m3_15792, TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t26849, uint32_t(3)); })}; call(tone3_15581, undefined, t26848, uint32_t(1)); })}; invoke(t26846, NM(43), SITE(17794), t26847, uint32_t(2)); }); });
(void)({ const Value t26850 = g_15794; ({ const Value t26851[] = {Value(0.35), ({ const Value t26852[] = {m3_15792}; call(tone3_15581, undefined, t26852, uint32_t(1)); })}; invoke(t26850, NM(43), SITE(17795), t26851, uint32_t(2)); }); });
(void)({ const Value t26853 = g_15794; ({ const Value t26854[] = {Value(0.82), ({ const Value t26855[] = {({ const Value t26856[] = {m3_15792, TX(1492), Value(0.18)}; call(G.mix5_1318, undefined, t26856, uint32_t(3)); })}; call(tone3_15581, undefined, t26855, uint32_t(1)); })}; invoke(t26853, NM(43), SITE(17796), t26854, uint32_t(2)); }); });
(void)({ const Value t26857 = g_15794; ({ const Value t26858[] = {Value(0.93), ({ const Value t26859[] = {({ const Value t26860[] = {m3_15792, TX(265), Value(0.28)}; call(G.mix5_1318, undefined, t26860, uint32_t(3)); })}; call(tone3_15581, undefined, t26859, uint32_t(1)); })}; invoke(t26857, NM(43), SITE(17797), t26858, uint32_t(2)); }); });
(void)({ const Value t26861 = g_15794; ({ const Value t26862[] = {Value(1.0), ({ const Value t26863[] = {({ const Value t26864[] = {m3_15792, TX(1492), Value(0.4)}; call(G.mix5_1318, undefined, t26864, uint32_t(3)); })}; call(tone3_15581, undefined, t26863, uint32_t(1)); })}; invoke(t26861, NM(43), SITE(17798), t26862, uint32_t(2)); }); });
if (truthy(element(sp_15791, 4.0))) {
{
(void)({ const Value t26865 = g_15794; set(ctx_15563, NM(158), t26865, SITE(17799)); t26865; });
(void)({ const Value t26866 = TX(666); set(ctx_15563, NM(157), t26866, SITE(17800)); t26866; });
(void)({ const Value t26867 = element(sp_15791, 4.0); set(ctx_15563, NM(162), t26867, SITE(17801)); t26867; });
(void)({ const Value t26868 = ctx_15563; ({ const Value t26869[] = {element(sp_15791, 0.0)}; invoke(t26868, NM(163), SITE(17802), t26869, uint32_t(1)); }); });
(void)({ const double t26870 = 0.11; set(ctx_15563, NM(162), Value(t26870), SITE(17803)); t26870; });
(void)({ const Value t26871 = ctx_15563; invoke(t26871, NM(159), SITE(17804), nullptr, uint32_t(0)); });
(void)({ const Value t26872 = ctx_15563; ({ const Value t26873[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU22_1286)}; invoke(t26872, NM(175), SITE(17805), t26873, uint32_t(5)); }); });
(void)({ const Value t26874 = ctx_15563; invoke(t26874, NM(163), SITE(17806), nullptr, uint32_t(0)); });
(void)({ const Value t26875 = TX(82); set(ctx_15563, NM(157), t26875, SITE(17807)); t26875; });
(void)({ const Value t26878 = ({ const Value t26876[] = {({ const Value t26877[] = {m3_15792, TX(1492), Value(0.25)}; call(G.mix5_1318, undefined, t26877, uint32_t(3)); })}; call(tone3_15581, undefined, t26876, uint32_t(1)); }); set(ctx_15563, NM(25), t26878, SITE(17808)); t26878; });
(void)({ const Value t26879 = ctx_15563; invoke(t26879, NM(159), SITE(17809), nullptr, uint32_t(0)); });
(void)({ const Value t26880 = ctx_15563; ({ const Value t26881[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU22_1286)}; invoke(t26880, NM(175), SITE(17810), t26881, uint32_t(5)); }); });
(void)({ const Value t26882 = ctx_15563; invoke(t26882, NM(161), SITE(17811), nullptr, uint32_t(0)); });
(void)({ const Value t26885 = ({ const Value t26883[] = {({ const Value t26884[] = {m3_15792, TX(1492), Value(0.7)}; call(G.mix5_1318, undefined, t26884, uint32_t(3)); })}; call(tone3_15581, undefined, t26883, uint32_t(1)); }); set(ctx_15563, NM(25), t26885, SITE(17812)); t26885; });
(void)({ const Value t26886 = ctx_15563; invoke(t26886, NM(159), SITE(17813), nullptr, uint32_t(0)); });
(void)({ const Value t26887 = ctx_15563; ({ const Value t26888[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU22_1286)}; invoke(t26887, NM(175), SITE(17814), t26888, uint32_t(5)); }); });
(void)({ const Value t26889 = ctx_15563; invoke(t26889, NM(161), SITE(17815), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26890 = g_15794; set(ctx_15563, NM(25), t26890, SITE(17816)); t26890; });
if (truthy(element(sp_15791, 3.0))) {
{
(void)({ const Value t26891 = ctx_15563; ({ const Value t26892[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26891, NM(161), SITE(17817), t26892, uint32_t(2)); }); });
if (truthy(({ const Value t26893 = get(o_15568, NM(1034), SITE(17818)); !truthy(t26893) ? t26893 : get(ctx_15563, NM(1119), SITE(17819)); }))) {
{
(void)({ const Value t26894 = ctx_15563; invoke(t26894, NM(31), SITE(17820), nullptr, uint32_t(0)); });
(void)({ const Value t26895 = ctx_15563; invoke(t26895, NM(159), SITE(17821), nullptr, uint32_t(0)); });
(void)({ const Value t26896 = ctx_15563; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t26896, NM(175), SITE(17822), t26897, uint32_t(5)); }); });
double hub2_15807 = (truthy(get(sp_15791, NM(1068), SITE(17823))) ? 0.1 : 0.3);
(void)({ const Value t26898 = ctx_15563; ({ const Value t26899[] = {Value(hub2_15807), Value(0.0)}; invoke(t26898, NM(166), SITE(17824), t26899, uint32_t(2)); }); });
(void)({ const Value t26900 = ctx_15563; ({ const Value t26901[] = {Value(0.0), Value(0.0), Value(hub2_15807), Value(0.0), Value(G.TAU22_1286)}; invoke(t26900, NM(175), SITE(17825), t26901, uint32_t(5)); }); });
(void)({ const Value t26902 = ctx_15563; ({ const Value t26903[] = {TX(207)}; invoke(t26902, NM(290), SITE(17826), t26903, uint32_t(1)); }); });
(void)({ const Value t26906 = f1664(back5_15793, ({ Value t26905 = ({ const Value t26904[] = {m3_15792}; call(G.lumOf_1330, undefined, t26904, uint32_t(1)); }); (num(t26905) * (truthy(get(sp_15791, NM(1068), SITE(17827))) ? 0.6 : 1.0)); }), ctx_15563); set(ctx_15563, NM(25), t26906, SITE(17828)); t26906; });
(void)({ const Value t26907 = ctx_15563; ({ const Value t26908[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26907, NM(161), SITE(17829), t26908, uint32_t(2)); }); });
(void)({ const Value t26909 = ctx_15563; invoke(t26909, NM(38), SITE(17830), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_15791, NM(1068), SITE(17831)))) {
{
Value S37_15808 = get(sp_15791, NM(1068), SITE(17832)); Value up6_15810 = listed({Value(std::sin(back5_15793)), Value(std::cos(back5_15793))});
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t26910 = ctx_15563; invoke(t26910, NM(31), SITE(17833), nullptr, uint32_t(0)); });
(void)({ const Value t26911 = ctx_15563; ({ const Value t26912[] = {element(sp_15791, 3.0), TX(207)}; invoke(t26911, NM(290), SITE(17834), t26912, uint32_t(2)); }); });
(void)({ const Value t26915 = ({ const Value t26913[] = {({ const Value t26914[] = {m3_15792, TX(1492), Value(0.62)}; call(G.mix5_1318, undefined, t26914, uint32_t(3)); })}; call(tone3_15581, undefined, t26913, uint32_t(1)); }); set(ctx_15563, NM(158), t26915, SITE(17835)); t26915; });
for (Walk t26916(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26916.next();) { const Value t26917 = listOf(t26916.now()); Value w_15823 = element(t26917, 0.0); Value v_15824 = element(t26917, 1.0);
{
(void)({ const Value t26918 = w_15823; set(ctx_15563, NM(162), t26918, SITE(17836)); t26918; });
(void)({ const double t26919 = ((num(base10_15591) * fin2_15578) * num(v_15824)); set(ctx_15563, NM(45), Value(t26919), SITE(17837)); t26919; });
(void)({ const Value t26920 = ctx_15563; ({ const Value t26921[] = {element(sp_15791, 0.0)}; invoke(t26920, NM(163), SITE(17838), t26921, uint32_t(1)); }); });
}
}
(void)({ const double t26922 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26922), SITE(17839)); t26922; });
for (Walk t26923(listed({listed({Value(0.91), Value(0.04), TX(1542), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(211), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(265), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(211), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(265), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1542), Value(0.6)})})); t26923.next();) { const Value t26924 = listOf(t26923.now()); Value R4_15825 = element(t26924, 0.0); Value w_15826 = element(t26924, 1.0); Value h4_15827 = element(t26924, 2.0); Value v_15828 = element(t26924, 3.0);
{
(void)({ const Value t26925 = ctx_15563; invoke(t26925, NM(159), SITE(17840), nullptr, uint32_t(0)); });
{ double k2_15829 = 0.0;
for (; (k2_15829 < 5.0); (k2_15829 = (k2_15829 + 1.0))) {
{
double t_15830 = ({ double t26928 = ((G.TAU22_1286 / 4.0) - (back5_15793 * 0.0)); (t26928 + (({ double t26927 = k2_15829; (t26927 * G.TAU22_1286); }) / 5.0)); }); double e_15831 = 0.0;
(void)({ const Value t26929 = ctx_15563; ({ const Value t26930[] = {Value((num(R4_15825) * std::cos((t_15830 + e_15831)))), Value((num(R4_15825) * std::sin((t_15830 + e_15831))))}; invoke(t26929, NM(166), SITE(17841), t26930, uint32_t(2)); }); });
(void)({ const Value t26931 = ctx_15563; ({ const Value t26932[] = {Value(0.0), Value(0.0), R4_15825, Value((t_15830 + e_15831)), Value(((t_15830 + (G.TAU22_1286 / 5.0)) - e_15831))}; invoke(t26931, NM(175), SITE(17842), t26932, uint32_t(5)); }); });
}
} }
(void)({ const Value t26934 = ({ const Value t26933[] = {h4_15827}; call(tone3_15581, undefined, t26933, uint32_t(1)); }); set(ctx_15563, NM(158), t26934, SITE(17843)); t26934; });
(void)({ const Value t26935 = w_15826; set(ctx_15563, NM(162), t26935, SITE(17844)); t26935; });
(void)({ const Value t26936 = TX(666); set(ctx_15563, NM(157), t26936, SITE(17845)); t26936; });
(void)({ const double t26937 = ((num(base10_15591) * fin2_15578) * num(v_15828)); set(ctx_15563, NM(45), Value(t26937), SITE(17846)); t26937; });
(void)({ const Value t26938 = ctx_15563; invoke(t26938, NM(163), SITE(17847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26939 = TX(82); set(ctx_15563, NM(157), t26939, SITE(17848)); t26939; });
(void)({ const Value t26940 = ctx_15563; invoke(t26940, NM(38), SITE(17849), nullptr, uint32_t(0)); });
(void)({ const double t26941 = (num(base10_15591) * fin2_15578); set(ctx_15563, NM(45), Value(t26941), SITE(17850)); t26941; });
(void)({ const Value t26942 = g_15794; set(ctx_15563, NM(25), t26942, SITE(17851)); t26942; });
(void)({ const Value t26943 = ctx_15563; ({ const Value t26944[] = {get(S37_15808, NM(560), SITE(17852))}; invoke(t26943, NM(161), SITE(17853), t26944, uint32_t(1)); }); });
if (truthy(get(ctx_15563, NM(1119), SITE(17854)))) {
{
(void)({ const Value t26946 = f1664(back5_15793, (num(({ const Value t26945[] = {m3_15792}; call(G.lumOf_1330, undefined, t26945, uint32_t(1)); })) * 0.6), ctx_15563); set(ctx_15563, NM(25), t26946, SITE(17855)); t26946; });
(void)({ const Value t26947 = ctx_15563; ({ const Value t26948[] = {get(S37_15808, NM(560), SITE(17856))}; invoke(t26947, NM(161), SITE(17857), t26948, uint32_t(1)); }); });
}
}
(void)({ const double t26949 = 0.012; set(ctx_15563, NM(162), Value(t26949), SITE(17858)); t26949; });
(void)({ const Value t26952 = ({ const Value t26950[] = {({ const Value t26951[] = {m3_15792, TX(1492), Value(0.6)}; call(G.mix5_1318, undefined, t26951, uint32_t(3)); })}; call(tone3_15581, undefined, t26950, uint32_t(1)); }); set(ctx_15563, NM(158), t26952, SITE(17859)); t26952; });
(void)({ const double t26953 = ((num(base10_15591) * fin2_15578) * 0.6); set(ctx_15563, NM(45), Value(t26953), SITE(17860)); t26953; });
(void)({ const Value t26954 = ctx_15563; ({ const Value t26955[] = {get(S37_15808, NM(1067), SITE(17861))}; invoke(t26954, NM(163), SITE(17862), t26955, uint32_t(1)); }); });
for (Walk t26956(listed({listed({Value(0.042), TX(265), Value(0.2)}), listed({Value(0.013), TX(265), Value(0.55)})})); t26956.next();) { const Value t26957 = listOf(t26956.now()); Value w_15832 = element(t26957, 0.0); Value h4_15833 = element(t26957, 1.0); Value v_15834 = element(t26957, 2.0);
{
(void)({ const Value t26958 = w_15832; set(ctx_15563, NM(162), t26958, SITE(17863)); t26958; });
(void)({ const Value t26960 = ({ const Value t26959[] = {h4_15833}; call(tone3_15581, undefined, t26959, uint32_t(1)); }); set(ctx_15563, NM(158), t26960, SITE(17864)); t26960; });
(void)({ const double t26961 = ((num(base10_15591) * fin2_15578) * num(v_15834)); set(ctx_15563, NM(45), Value(t26961), SITE(17865)); t26961; });
(void)({ const Value t26962 = ctx_15563; ({ const Value t26963[] = {get(S37_15808, NM(1066), SITE(17866))}; invoke(t26962, NM(163), SITE(17867), t26963, uint32_t(1)); }); });
}
}
(void)({ const Value t26965 = ({ const Value t26964[] = {TX(211)}; call(tone3_15581, undefined, t26964, uint32_t(1)); }); set(ctx_15563, NM(158), t26965, SITE(17868)); t26965; });
(void)({ const double t26966 = 0.036; set(ctx_15563, NM(162), Value(t26966), SITE(17869)); t26966; });
(void)({ const double t26967 = ((num(base10_15591) * fin2_15578) * 0.3); set(ctx_15563, NM(45), Value(t26967), SITE(17870)); t26967; });
(void)({ const Value t26968 = ctx_15563; invoke(t26968, NM(159), SITE(17871), nullptr, uint32_t(0)); });
{ double k2_15835 = 0.0;
for (; (k2_15835 < 5.0); (k2_15835 = (k2_15835 + 1.0))) {
{
double t_15836 = ({ double t26971 = (G.TAU22_1286 / 4.0); (t26971 + (({ double t26970 = k2_15835; (t26970 * G.TAU22_1286); }) / 5.0)); });
(void)({ const Value t26972 = ctx_15563; ({ const Value t26973[] = {Value((0.36 * std::cos(t_15836))), Value((0.36 * std::sin(t_15836)))}; invoke(t26972, NM(166), SITE(17872), t26973, uint32_t(2)); }); });
(void)({ const Value t26974 = ctx_15563; ({ const Value t26975[] = {Value((0.21 * std::cos(t_15836))), Value((0.21 * std::sin(t_15836)))}; invoke(t26974, NM(165), SITE(17873), t26975, uint32_t(2)); }); });
}
} }
(void)({ const Value t26976 = ctx_15563; invoke(t26976, NM(163), SITE(17874), nullptr, uint32_t(0)); });
}
}
const Value t26977 = listOf(get(S37_15808, NM(1121), SITE(17875))); Value N8_15811 = element(t26977, 0.0); Value R3_15812 = element(t26977, 1.0); Value size3_15813 = element(t26977, 2.0); Value from3_15814 = element(t26977, 3.0);
(void)({ const double t26978 = (num(base10_15591) * (equal(lv_15576, Value(2.0)) ? fin2_15578 : 0.6)); set(ctx_15563, NM(45), Value(t26978), SITE(17876)); t26978; });
{ double k2_15837 = 0.0;
for (; less(Value(k2_15837), N8_15811, 0); (k2_15837 = (k2_15837 + 1.0))) {
{
double t_15838 = (({ Value t26980 = add(from3_15814, Value(((k2_15837 * 360.0) / num(N8_15811)))); (num(t26980) * G.TAU22_1286); }) / 360.0); double x2_15839 = ((num(R3_15812) / 100.0) * std::cos(t_15838)); double y2_15840 = ((num(R3_15812) / 100.0) * std::sin(t_15838)); double z_15841 = (num(size3_15813) / 100.0);
(void)({ const Value t26981 = ctx_15563; invoke(t26981, NM(159), SITE(17877), nullptr, uint32_t(0)); });
(void)({ const Value t26982 = ctx_15563; ({ const Value t26983[] = {Value(x2_15839), Value(y2_15840), Value((z_15841 * 1.25)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26982, NM(175), SITE(17878), t26983, uint32_t(5)); }); });
(void)({ const Value t26985 = ({ const Value t26984[] = {TX(1543)}; call(tone3_15581, undefined, t26984, uint32_t(1)); }); set(ctx_15563, NM(25), t26985, SITE(17879)); t26985; });
(void)({ const Value t26986 = ctx_15563; invoke(t26986, NM(161), SITE(17880), nullptr, uint32_t(0)); });
(void)({ const Value t26987 = ctx_15563; invoke(t26987, NM(159), SITE(17881), nullptr, uint32_t(0)); });
(void)({ const Value t26988 = ctx_15563; ({ const Value t26989[] = {Value(x2_15839), Value(y2_15840), Value((z_15841 * 0.86)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26988, NM(175), SITE(17882), t26989, uint32_t(5)); }); });
(void)({ const Value t26992 = ({ double t26990 = (x2_15839 + ((num(element(up6_15810, 0.0)) * z_15841) * 0.3)); double t26991 = (y2_15840 + ((num(element(up6_15810, 1.0)) * z_15841) * 0.3)); f1670(t26990, t26991, z_15841, listed({listed({Value(0.0), TX(1544)}), listed({Value(0.55), TX(1545)}), listed({Value(1.0), TX(1546)})}), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t26992, SITE(17883)); t26992; });
(void)({ const Value t26993 = ctx_15563; invoke(t26993, NM(161), SITE(17884), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26994 = base10_15591; set(ctx_15563, NM(45), t26994, SITE(17885)); t26994; });
double c2_15815 = (num(element(get(S37_15808, NM(596), SITE(17886)), 0.0)) / 100.0);
(void)({ const Value t26995 = ctx_15563; invoke(t26995, NM(159), SITE(17887), nullptr, uint32_t(0)); });
(void)({ const Value t26996 = ctx_15563; ({ const Value t26997[] = {Value(0.0), Value(0.0), Value((c2_15815 * 1.12)), Value(0.0), Value(G.TAU22_1286)}; invoke(t26996, NM(175), SITE(17888), t26997, uint32_t(5)); }); });
(void)({ const Value t27000 = ({ const Value t26998[] = {({ const Value t26999[] = {m3_15792, TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26999, uint32_t(3)); })}; call(tone3_15581, undefined, t26998, uint32_t(1)); }); set(ctx_15563, NM(25), t27000, SITE(17889)); t27000; });
(void)({ const Value t27001 = ctx_15563; invoke(t27001, NM(161), SITE(17890), nullptr, uint32_t(0)); });
(void)({ const Value t27002 = ctx_15563; invoke(t27002, NM(159), SITE(17891), nullptr, uint32_t(0)); });
(void)({ const Value t27003 = ctx_15563; ({ const Value t27004[] = {Value(0.0), Value(0.0), Value(c2_15815), Value(0.0), Value(G.TAU22_1286)}; invoke(t27003, NM(175), SITE(17892), t27004, uint32_t(5)); }); });
(void)({ const Value t27009 = ({ double t27007 = ((num(element(up6_15810, 0.0)) * c2_15815) * 0.4); double t27008 = ((num(element(up6_15810, 1.0)) * c2_15815) * 0.4); f1670(t27007, t27008, (c2_15815 * 1.5), listed({listed({Value(0.0), ({ const Value t27005[] = {element(get(S37_15808, NM(596), SITE(17893)), 1.0), TX(265), Value(0.25)}; call(G.mix5_1318, undefined, t27005, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_15808, NM(596), SITE(17894)), 1.0)}), listed({Value(1.0), ({ const Value t27006[] = {element(get(S37_15808, NM(596), SITE(17895)), 1.0), TX(1492), Value(0.3)}; call(G.mix5_1318, undefined, t27006, uint32_t(3)); })})}), ctx_15563, tone3_15581); }); set(ctx_15563, NM(25), t27009, SITE(17896)); t27009; });
(void)({ const Value t27010 = ctx_15563; invoke(t27010, NM(161), SITE(17897), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27011 = ctx_15563; invoke(t27011, NM(159), SITE(17898), nullptr, uint32_t(0)); });
(void)({ const Value t27012 = ctx_15563; ({ const Value t27013[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1286)}; invoke(t27012, NM(175), SITE(17899), t27013, uint32_t(5)); }); });
(void)({ const Value t27014 = ctx_15563; invoke(t27014, NM(161), SITE(17900), nullptr, uint32_t(0)); });
if (less(element(sp_15791, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27015 = G.VOID_1291; set(ctx_15563, NM(25), t27015, SITE(17901)); t27015; });
(void)({ const Value t27016 = ctx_15563; ({ const Value t27017[] = {element(sp_15791, 0.0)}; invoke(t27016, NM(161), SITE(17902), t27017, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 48368
Value w1736(const Call& c) { (void)c;   const Value z_16728 = c.fn->held_()[0]; const Value f3_16621 = c.fn->held_()[1]; const Value dz_16622 = c.fn->held_()[2]; const Value r_16723 = c.fn->held_()[3]; const double id_16747 = num(c.fn->held_()[4]); const double seed2_16748 = num(c.fn->held_()[5]); const Value stay_16635 = c.fn->held_()[6]; const Value X_16745 = c.fn->held_()[7]; const double m3_16729 = num(c.fn->held_()[8]); const Value carX_16628 = c.fn->held_()[9]; const double at14_16742 = num(c.fn->held_()[10]); const double dr_16733 = num(c.fn->held_()[11]); const Value s2_16623 = c.fn->held_()[12]; const double come_16746 = num(c.fn->held_()[13]); const Value yh_16620 = c.fn->held_()[14]; const Value box10_16617 = c.fn->held_()[15]; const double soon2_16640 = num(c.fn->held_()[16]); const Value right_16618 = c.fn->held_()[17]; const Value here3_16626 = c.fn->held_()[18]; const double clear2_16633 = num(c.fn->held_()[19]); const Value L3_16616 = c.fn->held_()[20]; const Value H6_16629 = c.fn->held_()[21]; const Value K_16614 = c.fn->held_()[22]; const Value cx_16631 = c.fn->held_()[23]; const Value rain2_16634 = c.fn->held_()[24]; Box* SPOT2_16649 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16644 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16625 = c.fn->held_()[27]; const Value c2_16615 = c.fn->held_()[28];  Value q2_16765 = c[0]; Value n3_16766 = c[1]; 
if (less(element(q2_16765, 2.0), Value(0.0), 1)) {
(void)f1735(q2_16765, n3_16766, z_16728, f3_16621, dz_16622, r_16723, id_16747, seed2_16748, stay_16635, X_16745, m3_16729, carX_16628, at14_16742, dr_16733, s2_16623, come_16746, yh_16620, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, SPOT2_16649, drawn2_16644, time_16625, c2_16615);
}
return undefined;
}
// on13 53326
bool f1920(Value i_17908, Value R3_17901) { 
return (less(get(element(get(R3_17901, NM(1154), SITE(20070)), i_17908), NM(187), SITE(20071)), Value(0.5), 2) && less(get(element(get(R3_17901, NM(1154), SITE(20072)), i_17908), NM(1307), SITE(20073)), Value(0.4), 1));
}
Value w1920(const Call& c) { (void)c; const Value R3_17901 = c.fn->held_()[0]; return Value(f1920(c[0], R3_17901)); }
// grey_ 53871
Value f1946(Value v_18277) { Globals& G = *now_; 
(void)(v_18277 = ({ const Value t31657[] = {v_18277, Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t31657, uint32_t(3)); }));
return element(({ const Value t31658[] = {listed({v_18277, v_18277, v_18277})}; call(G.lab_1639, undefined, t31658, uint32_t(1)); }), 0.0);
}
// function 53898
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18110 = c.fn->held_()[0]; const Value own__18108 = c.fn->held_()[1]; const Value sun9_18071 = c.fn->held_()[2]; const Value sun2_18070 = c.fn->held_()[3]; const Value L3_18079 = c.fn->held_()[4]; const Value az_18047 = c.fn->held_()[5]; const Value angle_18041 = c.fn->held_()[6]; const Value el2_18043 = c.fn->held_()[7]; const double fog_18059 = num(c.fn->held_()[8]); const Value deck4_18081 = c.fn->held_()[9]; const Value rain2_18049 = c.fn->held_()[10]; const double low9_18060 = num(c.fn->held_()[11]); const double cw_18113 = num(c.fn->held_()[12]); const Value mood_18088 = c.fn->held_()[13]; const Value half5_18044 = c.fn->held_()[14]; const double D9_18040 = num(c.fn->held_()[15]);  Value x_18294 = c[0]; Value ve_18295 = c[1]; Value lay3_18296 = c[2]; 
(void)f1938(x_18294, one8_18110, 0.0, own__18108, az_18047, angle_18041, D9_18040);
Value s2_18297 = f1939(0.0, ({ const Value t31685[] = {ve_18295, Value(0.5), Value(45.0)}; call(G.clamp4_222, undefined, t31685, uint32_t(3)); }), one8_18110); Value src_18298 = (truthy(lay3_18296) ? sun9_18071 : sun2_18070); Value F6_18299 = element(get(L3_18079, NM(1206), SITE(20370)), lay3_18296);
double da_18300 = ({ double t31687 = std::fabs((num(az_18047) - num(({ const Value t31686[] = {x_18294}; call(angle_18041, undefined, t31686, uint32_t(1)); })))); Jmod(t31687, G.TAU31_1630); });
if ((da_18300 > M_PI)) {
(void)(da_18300 = ({ double t31688 = G.TAU31_1630; (t31688 - da_18300); }));
}
double c2_18301 = (0.5 + (0.5 * std::cos(da_18300))); double k_18302 = (num(F6_18299) * (0.24 + ((0.76 * c2_18301) * c2_18301))); Value day_2_18303 = ({ const Value t31689[] = {el2_18043, Value(1.0), Value(12.0)}; call(G.ease_225, undefined, t31689, uint32_t(3)); }); Value a1_18304 = ({ const Value t31690[] = {element(src_18298, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_222, undefined, t31690, uint32_t(3)); }); Value b1_18305 = ({ const Value t31691[] = {element(src_18298, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_222, undefined, t31691, uint32_t(3)); }); double fl_18306 = (1.0 - fog_18059);
double dusk4_18307 = (1.0 - num(day_2_18303)); Value under12_18308 = listed({Value(({ Value t31696 = ({ Value t31695 = element(s2_18297, 0.0); add(t31695, Value(((({ double t31694 = ({ double t31692 = (0.045 * num(day_2_18303)); (t31692 * (1.0 - (0.9 * num(deck4_18081)))); }); (t31694 - (((0.055 * dusk4_18307) * (1.0 - k_18302)) * num(({ const Value t31693[] = {el2_18043, Value((-7.0)), Value((-2.0))}; call(G.ease_225, undefined, t31693, uint32_t(3)); })))); }) + (0.075 * k_18302)) * fl_18306))); }); (num(t31696) - (0.05 * num(rain2_18049))); })), ({ const Value t31697[] = {Value((num(element(s2_18297, 1.0)) * 0.5)), Value((num(a1_18304) * 0.6)), Value(((0.72 * k_18302) * fl_18306))}; call(G.mix3_223, undefined, t31697, uint32_t(3)); }), ({ const Value t31698[] = {Value(((num(element(s2_18297, 2.0)) * 0.5) - 0.004)), Value((num(b1_18305) * 0.56)), Value(((0.7 * k_18302) * fl_18306))}; call(G.mix3_223, undefined, t31698, uint32_t(3)); })}); Value rim4_18309 = listed({({ Value t31701 = element(s2_18297, 0.0); add(t31701, Value((({ double t31700 = (({ double t31699 = (0.115 * num(day_2_18303)); (t31699 * (1.0 - (0.55 * num(deck4_18081)))); }) + (0.135 * k_18302)); (t31700 + (0.02 * num(get(L3_18079, NM(325), SITE(20371))))); }) * fl_18306))); }), ({ const Value t31702[] = {Value((num(element(s2_18297, 1.0)) * 0.4)), Value((num(a1_18304) * 0.7)), Value((((0.82 * k_18302) * fl_18306) + (((0.25 * num(day_2_18303)) * low9_18060) * fl_18306)))}; call(G.mix3_223, undefined, t31702, uint32_t(3)); }), ({ const Value t31703[] = {Value((num(element(s2_18297, 2.0)) * 0.35)), Value((num(b1_18305) * 0.76)), Value((((0.82 * k_18302) * fl_18306) + (((0.25 * num(day_2_18303)) * low9_18060) * fl_18306)))}; call(G.mix3_223, undefined, t31703, uint32_t(3)); })});
if ((cw_18113 < 0.01)) {
return listed({({ Arr* t31704 = array(1); spread(t31704, under12_18308); const Value t31704r = call(G.rgb5_1640, undefined, t31704->a, uint32_t(t31704->n)); keep(t31704); t31704r; }), ({ Arr* t31705 = array(1); spread(t31705, rim4_18309); const Value t31705r = call(G.rgb5_1640, undefined, t31705->a, uint32_t(t31705->n)); keep(t31705); t31705r; })});
}
double hu_18310 = (({ Value t31710 = ({ Value t31708 = ({ const Value t31706[] = {Value(4.0), Value((truthy(lay3_18296) ? 54.0 : 62.0)), ({ const Value t31707[] = {el2_18043, Value((truthy(lay3_18296) ? (-5.0) : (-3.0))), Value((truthy(lay3_18296) ? 3.0 : 4.0))}; call(G.ease_225, undefined, t31707, uint32_t(3)); })}; call(G.mix3_223, undefined, t31706, uint32_t(3)); }); add(t31708, Value((8.0 * num(mood_18088)))); }); (num(t31710) - (12.0 * num(({ const Value t31709[] = {Value((-num(half5_18044))), Value((-0.4)), Value(0.4)}; call(G.ease_225, undefined, t31709, uint32_t(3)); })))); }) * D9_18040); double C5_18311 = ((0.05 + (0.088 * k_18302)) * (truthy(lay3_18296) ? 0.82 : 1.0)); double g_18312 = (cw_18113 * num(({ const Value t31711[] = {Value(k_18302), Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t31711, uint32_t(3)); }))); double l0_18313 = ((Jmax(num(element(s2_18297, 0.0)), 0.3) - 0.13) + (0.05 * k_18302)); Value l1_18314 = ({ const Value t31712[] = {element(s2_18297, 0.0), Value(Jmin(0.82, ({ Value t31714 = add(element(s2_18297, 0.0), Value(0.2)); Jmax(num(t31714), (0.6 + (0.1 * num(({ const Value t31713[] = {el2_18043, Value((-3.0)), Value(3.0)}; call(G.ease_225, undefined, t31713, uint32_t(3)); }))))); }))), Value(k_18302)}; call(G.mix3_223, undefined, t31712, uint32_t(3)); });
return listed({({ const Value t31715[] = {({ const Value t31716[] = {element(under12_18308, 0.0), Value(l0_18313), Value(g_18312)}; call(G.mix3_223, undefined, t31716, uint32_t(3)); }), ({ const Value t31717[] = {element(under12_18308, 1.0), Value(((num(element(s2_18297, 1.0)) * 0.5) + 0.012)), Value(g_18312)}; call(G.mix3_223, undefined, t31717, uint32_t(3)); }), ({ const Value t31718[] = {element(under12_18308, 2.0), Value(((num(element(s2_18297, 2.0)) * 0.35) - 0.022)), Value(g_18312)}; call(G.mix3_223, undefined, t31718, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31715, uint32_t(3)); }), ({ const Value t31719[] = {({ const Value t31720[] = {element(rim4_18309, 0.0), l1_18314, Value(g_18312)}; call(G.mix3_223, undefined, t31720, uint32_t(3)); }), ({ const Value t31721[] = {element(rim4_18309, 1.0), Value((C5_18311 * std::cos(hu_18310))), Value(g_18312)}; call(G.mix3_223, undefined, t31721, uint32_t(3)); }), ({ const Value t31722[] = {element(rim4_18309, 2.0), Value((C5_18311 * std::sin(hu_18310))), Value(g_18312)}; call(G.mix3_223, undefined, t31722, uint32_t(3)); })}; call(G.rgb5_1640, undefined, t31719, uint32_t(3)); })});
}
// function 56331
Value w2031(const Call& c) { (void)c;     Value q2_19323 = c[0]; 
return Value(({ Value t34670 = get(q2_19323, NM(1380), SITE(22321)); !equal(t34670, ({ 0.0; undefined; })); }));
}
// lum2 58235
Value f2165(Value X_20298, Box* L3_18630, Value hot4_20287) { Globals& G = *now_; 
return ({ const Value t37540[] = {Value(({ double t37542 = (0.55 + (0.45 * (1.0 - num(get(L3_18630->v, NM(326), SITE(24010)))))); (t37542 + (0.45 * num(({ const Value t37541[] = {X_20298}; call(hot4_20287, undefined, t37541, uint32_t(1)); })))); }))}; call(G.clamp4_222, undefined, t37540, uint32_t(1)); });
}
// txt 58235
Value f2166(Value t_20299, Value x_20300, Value y_20301, Value col_20302, double size2_20303, double w2_20304, Box* c2_18573) { Globals& G = *now_; if (missing(size2_20303)) size2_20303 = 11.0; if (missing(w2_20304)) w2_20304 = 600.0; 
(void)({ Value t37545 = c2_18573->v; ({ const Value t37544 = ({ const Value t37543[] = {Value(size2_20303), Value(w2_20304)}; call(G.F_31, undefined, t37543, uint32_t(2)); }); set(t37545, NM(24), t37544, SITE(24011)); t37544; }); });
(void)({ const Value t37546 = TX(11); set(c2_18573->v, NM(28), t37546, SITE(24012)); t37546; });
(void)({ const Value t37547 = col_20302; set(c2_18573->v, NM(25), t37547, SITE(24013)); t37547; });
(void)({ const Value t37548 = c2_18573->v; ({ const Value t37549[] = {t_20299, x_20300, y_20301}; invoke(t37548, NM(29), SITE(24014), t37549, uint32_t(3)); }); });
(void)({ const Value t37550 = TX(12); set(c2_18573->v, NM(28), t37550, SITE(24015)); t37550; });
return undefined;
}
// function 58537
Value w2319(const Call& c) { (void)c;   Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_21130 = c.fn->held_()[1]; const Value laneZ3_18818 = c.fn->held_()[2]; const Value world_18575 = c.fn->held_()[3]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_18574 = c.fn->held_()[7]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18576 = c.fn->held_()[28]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2176(o_21130, f2317(o_21130, world_18575), undefined, world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, PY_18610, vel_18582, headlamp_18825, glare_18647, thick_18649, c2_18573, L3_18630, time_18588, own8_18581, mo_18580, veh_18823, carX_18604, s2_18596, yh_18606, H0_18603, need3_18638, bore2_18637, SOFT8_18633, onGround_18636, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, near13_18715, clearOf_18722, kit__18679, eye4_18602, note2_18677, rests_18577, facing_18617, w_18578);
}
// stripFronts 64549
Value f2519(Value K_22424) { Globals& G = *now_; 
Value L3_22425 = get(K_22424, NM(171), SITE(26579)); Value d_22426 = get(L3_22425, NM(203), SITE(26580));
(void)({ const Value t41562[] = {K_22424, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2520, "", 7, {L3_22425, d_22426}, 2))}; call(G.cells2_1988, undefined, t41562, uint32_t(6)); });
(void)f160(K_22424, made(SHAPE(426), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2527, "has", 1, {}, 2)), ({ const Value t41563[] = {Value(true)}; call(G.palmRow_1985, undefined, t41563, uint32_t(1)); })}));
return undefined;
}
// function 64661
Value w2533(const Call& c) { (void)c;   const double w_22477 = num(c.fn->held_()[0]); const double g_22485 = num(c.fn->held_()[1]);  Value b_22497 = c[0]; 
return listed({listed({Value(((w_22477 - g_22485) + 0.7)), b_22497}), listed({Value((w_22477 - 0.7)), b_22497})});
}
// side7 65372
double f2548(double i_22604, Value i0_22535, Value dx_22538, Value w_22596, Value sun_22568, Value k_22597, Value sd_22548, Value n3_22533) { 
return ({ double t42050 = (({ Value t42049 = f2547(({ double t42047 = (num(add(i0_22535, Value(i_22604))) * num(dx_22538)); (t42047 + (num(w_22596) * 0.2)); }), sd_22548, n3_22533, w_22596); (num(t42049) - num(f2547(({ double t42048 = (num(add(i0_22535, Value(i_22604))) * num(dx_22538)); (t42048 - (num(w_22596) * 0.2)); }), sd_22548, n3_22533, w_22596))); }) * num(sun_22568)); (t42050 * (truthy(k_22597) ? 1.0 : (-1.0))); });
}
// dome3 75521
Value f2786(double y02_24468, double y12_24469, double k_24470, Value col_24471, Value P14_24446, double a2_24447, double w_24458, Value h4_24448, bool fine_24453) { Globals& G = *now_; 
return ({ const Value t46044 = P14_24446; ({ const Value t46045[] = {listed({listed({Value((a2_24447 - (w_24458 * k_24470))), Value((num(h4_24448) * y02_24468))}), listed({Value((a2_24447 - ((w_24458 * k_24470) * 0.96))), Value((num(h4_24448) * num(({ const Value t46046[] = {Value(y02_24468), Value(y12_24469), Value(0.5)}; call(G.mix3_223, undefined, t46046, uint32_t(3)); })))), Value((a2_24447 - ((w_24458 * k_24470) * 0.34))), Value((num(h4_24448) * num(({ const Value t46047[] = {Value(y02_24468), Value(y12_24469), Value(0.82)}; call(G.mix3_223, undefined, t46047, uint32_t(3)); }))))}), listed({Value((a2_24447 - (w_24458 * 0.035))), Value((num(h4_24448) * y12_24469))}), listed({Value((a2_24447 + (w_24458 * 0.035))), Value((num(h4_24448) * y12_24469))}), listed({Value((a2_24447 + ((w_24458 * k_24470) * 0.34))), Value((num(h4_24448) * num(({ const Value t46048[] = {Value(y02_24468), Value(y12_24469), Value(0.82)}; call(G.mix3_223, undefined, t46048, uint32_t(3)); }))))}), listed({Value((a2_24447 + ((w_24458 * k_24470) * 0.96))), Value((num(h4_24448) * num(({ const Value t46049[] = {Value(y02_24468), Value(y12_24469), Value(0.5)}; call(G.mix3_223, undefined, t46049, uint32_t(3)); })))), Value((a2_24447 + (w_24458 * k_24470))), Value((num(h4_24448) * y02_24468))})}), col_24471, Value(fine_24453)}; invoke(t46044, NM(481), SITE(29285), t46045, uint32_t(3)); }); });
}
// function 76076
Value w2836(const Call& c) { (void)c;   const Value s2_24901 = c.fn->held_()[0];  Value q2_24925 = c[0]; 
return Value(((equal(get(q2_24925, NM(56), SITE(29797)), TX(52)) && less(Value((num(get(q2_24925, NM(77), SITE(29798))) - 900.0)), s2_24901, 0)) && less(add(get(q2_24925, NM(75), SITE(29799)), Value(900.0)), s2_24901, 1)));
}
// cityblock 77567
Value f2864(Value K_25200, Value P14_25201, Value r_25202, Value mat5_25203, Value i_25204, Value W8_25205, Value X_25206) { Globals& G = *now_; 
const Value t47542 = K_25200; needObject(t47542); Value L3_25207 = get(t47542, NM(171), SITE(30073)); Value c2_25208 = get(t47542, NM(128), SITE(30074)); Value town2_25209 = ({ const Value t47543 = get(K_25200, NM(197), SITE(30075)); ({ const Value t47544[] = {Value(function(w2865, "", 1, {X_25206}, 2))}; invoke(t47543, NM(355), SITE(30076), t47544, uint32_t(1)); }); }); Value named_25210 = (truthy(town2_25209) ? ({ const Value t47546 = ({ const Value t47545[] = {get(K_25200, NM(119), SITE(30077)), town2_25209, W8_25205, Value(5.0), Value(6.0)}; call(G.once_368, undefined, t47545, uint32_t(5)); }); ({ const Value t47547[] = {i_25204}; invoke(t47546, NM(357), SITE(30078), t47547, uint32_t(1)); }); }) : Value((-1.0))); Value u_25211 = (equal(named_25210, Value(4.0)) ? Value(0.6) : (less(named_25210, Value(0.0), 3) ? Value(0.1) : ({ const Value t47548[] = {Value(function(w2866, "", 1, {K_25200}, 2)), i_25204}; call(G.lot_2372, undefined, t47548, uint32_t(2)); }))); double w_25212 = (num(W8_25205) - 2.4);

if (less(u_25211, Value(0.28), 0)) {
{
double fl_25237 = (9.0 + double(i32((num(({ const Value t47549[] = {Value(2.0)}; call(r_25202, undefined, t47549, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_25238 = (3.4 + (fl_25237 * 3.3)); Value wall4_25239 = ({ const Value t47550[] = {({ Value t47552 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t47552, double(i32((num(({ const Value t47551[] = {Value(3.0)}; call(r_25202, undefined, t47551, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47550, uint32_t(1)); });
(void)({ const Value t47553 = P14_25201; ({ const Value t47554[] = {Value(0.0), Value(0.0), Value(w_25212), Value(h4_25238), wall4_25239}; invoke(t47553, NM(82), SITE(30079), t47554, uint32_t(5)); }); });
(void)f2868(0.0, w_25212, 4.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
(void)f2867(0.4, 3.6, (w_25212 - 0.8), (h4_25238 - 4.0), 7.0, fl_25237, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
if (less(named_25210, Value(0.0), 3)) {
{
(void)({ const Value t47555 = P14_25201; ({ const Value t47556[] = {Value((w_25212 * 0.3)), Value(h4_25238), Value((w_25212 * 0.4)), Value(2.6), wall4_25239}; invoke(t47555, NM(82), SITE(30080), t47556, uint32_t(5)); }); });
(void)({ const Value t47557 = P14_25201; ({ const Value t47558[] = {Value((w_25212 * 0.1)), Value((h4_25238 + 2.6)), Value((w_25212 * 0.8)), Value(2.4), ({ const Value t47559[] = {({ Value t47561 = G.STRONG_2152; element(t47561, double(i32((num(({ const Value t47560[] = {Value(5.0)}; call(r_25202, undefined, t47560, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47559, uint32_t(1)); })}; invoke(t47557, NM(82), SITE(30081), t47558, uint32_t(5)); }); });
(void)({ const Value t47562 = P14_25201; ({ const Value t47563[] = {element(listed({TX(2026), TX(2027), TX(2028), TX(2029)}), named_25210), Value((w_25212 / 2.0)), Value((h4_25238 + 3.1)), Value(1.5), ({ const Value t47564 = K_25200; ({ const Value t47565[] = {G.WHITE14_2345, Value(0.95)}; invoke(t47564, NM(233), SITE(30082), t47565, uint32_t(2)); }); })}; invoke(t47562, NM(37), SITE(30083), t47563, uint32_t(5)); }); });
if (less(get(L3_25207, NM(203), SITE(30084)), Value(0.01), 1)) {
(void)({ const Value t47566[] = {K_25200, ({ const Value t47567 = P14_25201; ({ const Value t47568[] = {Value((w_25212 / 2.0))}; invoke(t47567, NM(83), SITE(30085), t47568, uint32_t(1)); }); }), ({ const Value t47569 = P14_25201; ({ const Value t47570[] = {Value((h4_25238 + 3.8))}; invoke(t47569, NM(241), SITE(30086), t47570, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25201, NM(235), SITE(30087))))), G.WARM14_2346, Value((0.3 * num(get(L3_25207, NM(203), SITE(30088)))))}; call(G.glow2_2242, undefined, t47566, uint32_t(6)); });
}
}
} else {
(void)({ const Value t47571 = P14_25201; ({ const Value t47572[] = {listed({listed({listed({Value((w_25212 / 2.0)), Value(h4_25238)}), listed({Value((w_25212 / 2.0)), Value((h4_25238 + 9.0))})})}), ({ const Value t47573[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_25203, undefined, t47573, uint32_t(1)); }), Value(1.2)}; invoke(t47571, NM(246), SITE(30089), t47572, uint32_t(3)); }); });
}
}
} else {
if (less(u_25211, Value(0.46), 0)) {
{
double h4_25240 = (46.0 + (40.0 * num(({ const Value t47574[] = {Value(2.0)}; call(r_25202, undefined, t47574, uint32_t(1)); })))); Value glass3_25241 = ({ const Value t47575[] = {({ Value t47577 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t47577, double(i32((num(({ const Value t47576[] = {Value(3.0)}; call(r_25202, undefined, t47576, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47575, uint32_t(1)); });
(void)({ const Value t47578 = P14_25201; ({ const Value t47579[] = {Value((-0.6)), Value(0.0), Value((w_25212 + 1.2)), Value(5.0), ({ const Value t47580[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_25203, undefined, t47580, uint32_t(1)); })}; invoke(t47578, NM(82), SITE(30090), t47579, uint32_t(5)); }); });
(void)f2868((-0.4), (w_25212 + 0.8), 3.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
(void)({ const Value t47581 = P14_25201; ({ const Value t47582[] = {(less(({ const Value t47583[] = {Value(4.0)}; call(r_25202, undefined, t47583, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25240)}), listed({Value((w_25212 * 0.55)), Value((h4_25240 + 5.0))}), listed({Value((w_25212 - 1.0)), Value(h4_25240)}), listed({Value((w_25212 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25240)}), listed({Value((w_25212 - 1.0)), Value((h4_25240 + 7.0))}), listed({Value((w_25212 - 1.0)), Value(5.0)})})), glass3_25241}; invoke(t47581, NM(245), SITE(30091), t47582, uint32_t(2)); }); });
(void)f2867(1.4, 5.4, (w_25212 - 2.8), (h4_25240 - 7.0), 6.0, double(i32((h4_25240 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
(void)({ const Value t47584 = P14_25201; ({ const Value t47585[] = {({ const Value t47586 = global(NM(154), SITE(30092)); ({ const Value t47587[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2869, "", 2, {Value(w_25212), Value(h4_25240)}, 2))}; invoke(t47586, NM(100), SITE(30093), t47587, uint32_t(2)); }); }), ({ const Value t47588 = K_25200; ({ const Value t47589[] = {get(K_25200, NM(48), SITE(30094)), Value(0.22)}; invoke(t47588, NM(233), SITE(30095), t47589, uint32_t(2)); }); }), Value(0.7)}; invoke(t47584, NM(246), SITE(30096), t47585, uint32_t(3)); }); });
}
} else {
if (less(u_25211, Value(0.66), 0)) {
{
Value wall4_25244 = ({ const Value t47590[] = {({ Value t47592 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t47592, double(i32((num(({ const Value t47591[] = {Value(2.0)}; call(r_25202, undefined, t47591, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47590, uint32_t(1)); }); Value rim4_25245 = ({ const Value t47593[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_25203, undefined, t47593, uint32_t(1)); }); double h4_25246 = 13.4;
(void)({ const Value t47594 = P14_25201; ({ const Value t47595[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_25246)}), listed({Value((w_25212 - 3.0)), Value(h4_25246)}), listed({Value(w_25212), Value(h4_25246), Value(w_25212), Value((h4_25246 - 3.0))}), listed({Value(w_25212), Value(0.0)})}), wall4_25244}; invoke(t47594, NM(481), SITE(30097), t47595, uint32_t(2)); }); });
(void)f2868(0.0, w_25212, 4.0, i_25204, P14_25201, K_25200, L3_25207, mat5_25203);
{ double f3_25247 = 1.0;
for (; (f3_25247 < 4.0); (f3_25247 = (f3_25247 + 1.0))) {
{
(void)({ const Value t47597 = P14_25201; ({ const Value t47598[] = {Value((-0.3)), Value(((f3_25247 * 3.3) + 0.2)), Value((w_25212 + 0.5)), Value(0.4), rim4_25245, Value(false)}; invoke(t47597, NM(82), SITE(30098), t47598, uint32_t(6)); }); });
(void)({ double t47599 = ((f3_25247 * 3.3) + 0.8); Value t47600 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2867(0.6, t47599, (w_25212 - 1.4), 2.5, 7.0, 1.0, t47600, (20.0 + f3_25247), i_25204, c2_25208, P14_25201, K_25200, L3_25207); });
}
} }
(void)({ const Value t47601 = P14_25201; ({ const Value t47602[] = {Value((w_25212 * 0.36)), Value(h4_25246), Value((w_25212 * 0.22)), Value(3.4), wall4_25244}; invoke(t47601, NM(82), SITE(30099), t47602, uint32_t(5)); }); });
(void)({ const Value t47603 = P14_25201; ({ const Value t47604[] = {listed({listed({listed({Value((w_25212 * 0.47)), Value((h4_25246 + 3.4))}), listed({Value((w_25212 * 0.47)), Value((h4_25246 + 7.0))})})}), ({ const Value t47605[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_25203, undefined, t47605, uint32_t(1)); }), Value(1.2)}; invoke(t47603, NM(246), SITE(30100), t47604, uint32_t(3)); }); });
if (equal(named_25210, Value(4.0))) {
(void)({ const Value t47606 = P14_25201; ({ const Value t47607[] = {TX(2030), Value((w_25212 * 0.47)), Value((h4_25246 + 1.0)), Value(1.0), ({ const Value t47608 = K_25200; ({ const Value t47609[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t47608, NM(233), SITE(30101), t47609, uint32_t(2)); }); })}; invoke(t47606, NM(37), SITE(30102), t47607, uint32_t(5)); }); });
}
}
} else {
if (less(u_25211, Value(0.82), 0)) {
{
{ double e_25248 = 0.0;
for (; (e_25248 < 3.0); (e_25248 = (e_25248 + 1.0))) {
{
double a2_25249 = (e_25248 * 7.2); Value q2_25250 = ({ Value t47612 = G.STRONG_2152; element(t47612, double(i32((num(({ const Value t47611[] = {Value((10.0 + e_25248))}; call(r_25202, undefined, t47611, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t47613 = P14_25201; ({ const Value t47614[] = {Value(a2_25249), Value(0.1), Value(6.2), Value(2.6), ({ const Value t47615[] = {q2_25250}; call(mat5_25203, undefined, t47615, uint32_t(1)); })}; invoke(t47613, NM(82), SITE(30103), t47614, uint32_t(5)); }); });
if (less(get(P14_25201, NM(235), SITE(30104)), Value(4.0), 1)) {
(void)({ const Value t47616 = P14_25201; ({ const Value t47617[] = {({ const Value t47618 = global(NM(154), SITE(30105)); ({ const Value t47619[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2870, "", 2, {Value(a2_25249)}, 2))}; invoke(t47618, NM(100), SITE(30106), t47619, uint32_t(2)); }); }), ({ const Value t47620[] = {K_25200, Value(0.13)}; call(G.shade6_2352, undefined, t47620, uint32_t(2)); }), Value(0.6)}; invoke(t47616, NM(246), SITE(30107), t47617, uint32_t(3)); }); });
}
(void)({ const Value t47621 = P14_25201; ({ const Value t47622[] = {Value((a2_25249 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t47623 = K_25200; ({ const Value t47624[] = {({ const Value t47625 = K_25200; ({ const Value t47626[] = {({ const Value t47627 = L3_25207; ({ const Value t47628[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t47627, NM(267), SITE(30108), t47628, uint32_t(1)); }); }), G.WARM14_2346, Value((0.75 * num(get(L3_25207, NM(203), SITE(30109)))))}; invoke(t47625, NM(234), SITE(30110), t47626, uint32_t(3)); }); })}; invoke(t47623, NM(233), SITE(30111), t47624, uint32_t(1)); }); })}; invoke(t47621, NM(82), SITE(30112), t47622, uint32_t(5)); }); });
(void)({ const Value t47629 = P14_25201; ({ const Value t47630[] = {listed({listed({Value((a2_25249 + 0.3)), Value(2.2)}), listed({Value(a2_25249), Value(2.9)}), listed({Value((a2_25249 + 3.9)), Value(2.9)}), listed({Value((a2_25249 + 3.7)), Value(2.2)})}), ({ const Value t47631[] = {({ Value t47633 = G.STRONG_2152; element(t47633, double(i32((num(({ const Value t47632[] = {Value((20.0 + e_25248))}; call(r_25202, undefined, t47632, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47631, uint32_t(1)); })}; invoke(t47629, NM(245), SITE(30113), t47630, uint32_t(2)); }); });
(void)({ const Value t47634 = P14_25201; ({ const Value t47635[] = {Value((a2_25249 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t47636[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_25203, undefined, t47636, uint32_t(1)); })}; invoke(t47634, NM(82), SITE(30114), t47635, uint32_t(5)); }); });
(void)({ const Value t47637 = P14_25201; ({ const Value t47638[] = {({ Value t47639 = listed({TX(2031), TX(2032), TX(2033), TX(2034), TX(2035), TX(2036)}); element(t47639, Jmod(double(i32(num(add(i_25204, Value(e_25248)))) & i32(255.0)), 6.0)); }), Value((a2_25249 + 3.1)), Value(2.82), Value(0.5), ({ const Value t47640 = K_25200; ({ const Value t47641[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t47640, NM(233), SITE(30115), t47641, uint32_t(2)); }); })}; invoke(t47637, NM(37), SITE(30116), t47638, uint32_t(5)); }); });
if ((less(({ const Value t47642[] = {Value((30.0 + e_25248))}; call(r_25202, undefined, t47642, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t47643[] = {K_25200, add(i_25204, Value(e_25248))}; call(G.day10_2144, undefined, t47643, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t47644 = K_25200; ({ const Value t47645[] = {add(add(X_25206, Value(a2_25249)), Value(1.8)), Value(60.0), ({ Obj* t47646 = object(2); copyInto(t47646, ({ const Value t47647 = K_25200; ({ const Value t47648[] = {add(i_25204, Value(e_25248))}; invoke(t47647, NM(353), SITE(30117), t47648, uint32_t(1)); }); })); t47646->put(NM(114), Value((truthy(double(i32(e_25248) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t47646}; })}; invoke(t47644, NM(125), SITE(30118), t47645, uint32_t(3)); }); });
}
}
} }
(void)({ Value t47651 = add(add(X_25206, Value(w_25212)), Value(0.6)); Value t47652 = ({ 0.0; undefined; }); f2608(K_25200, TX(1978), t47651, Value(61.0), Value(8.0), i_25204, mat5_25203, t47652, ({ const Value t47649 = P14_25201; ({ const Value t47650[] = {Value(0.0)}; invoke(t47649, NM(241), SITE(30119), t47650, uint32_t(1)); }); })); });
}
} else {
if (less(u_25211, Value(0.93), 0)) {
{
double fl_25253 = (5.0 + double(i32((num(({ const Value t47653[] = {Value(2.0)}; call(r_25202, undefined, t47653, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_25254 = ({ const Value t47654[] = {({ Value t47656 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t47656, double(i32((num(({ const Value t47655[] = {Value(3.0)}; call(r_25202, undefined, t47655, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47654, uint32_t(1)); });
(void)({ const Value t47657 = P14_25201; ({ const Value t47658[] = {Value(0.0), Value(0.0), Value(w_25212), Value(((fl_25253 * 3.0) + 0.4)), wall4_25254}; invoke(t47657, NM(82), SITE(30120), t47658, uint32_t(5)); }); });
(void)f2867(0.5, 0.4, (w_25212 - 1.0), (fl_25253 * 3.0), 6.0, fl_25253, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_25204, c2_25208, P14_25201, K_25200, L3_25207);
{ double f3_25255 = 0.0;
for (; (f3_25255 < fl_25253); (f3_25255 = (f3_25255 + 1.0))) {
{
(void)({ const Value t47660 = P14_25201; ({ const Value t47661[] = {Value(0.4), Value(((f3_25255 * 3.0) + 0.3)), Value((w_25212 * 0.4)), Value(0.9), ({ const Value t47662[] = {({ Value t47664 = G.STRONG_2152; element(t47664, double(i32((num(({ const Value t47663[] = {Value(4.0)}; call(r_25202, undefined, t47663, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47662, uint32_t(1)); }), Value(less(get(P14_25201, NM(235), SITE(30121)), Value(4.0), 1))}; invoke(t47660, NM(82), SITE(30122), t47661, uint32_t(6)); }); });
(void)({ const Value t47665 = P14_25201; ({ const Value t47666[] = {Value((w_25212 * 0.56)), Value(((f3_25255 * 3.0) + 0.3)), Value((w_25212 * 0.4)), Value(0.9), ({ const Value t47667[] = {({ Value t47669 = G.STRONG_2152; element(t47669, double(i32((num(({ const Value t47668[] = {Value(4.0)}; call(r_25202, undefined, t47668, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25203, undefined, t47667, uint32_t(1)); }), Value(less(get(P14_25201, NM(235), SITE(30123)), Value(4.0), 1))}; invoke(t47665, NM(82), SITE(30124), t47666, uint32_t(6)); }); });
}
} }
{ double e_25256 = 0.0;
for (; (e_25256 < 4.0); (e_25256 = (e_25256 + 1.0))) {
(void)({ const Value t47671 = P14_25201; ({ const Value t47672[] = {listed({listed({listed({Value((w_25212 * (0.1 + (0.24 * e_25256)))), Value(((fl_25253 * 3.0) + 0.4))}), listed({Value((w_25212 * (0.1 + (0.24 * e_25256)))), Value(((fl_25253 * 3.0) + 1.6))})})}), ({ const Value t47673[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_25203, undefined, t47673, uint32_t(1)); }), Value(1.0)}; invoke(t47671, NM(246), SITE(30125), t47672, uint32_t(3)); }); });
} }
}
} else {
for (Walk t47674(listed({Value(4.0), Value(12.0), Value(19.0)})); t47674.next();) { Value a2_25257 = t47674.now();
(void)({ Value t47678 = (equal(a2_25257, Value(12.0)) ? TX(1978) : TX(1979)); Value t47679 = add(X_25206, a2_25257); double t47680 = (8.0 + (2.0 * num(({ const Value t47675[] = {a2_25257}; call(r_25202, undefined, t47675, uint32_t(1)); })))); Value t47681 = add(i_25204, a2_25257); Value t47682 = ({ 0.0; undefined; }); f2608(K_25200, t47678, t47679, Value(61.0), Value(t47680), t47681, mat5_25203, t47682, ({ const Value t47676 = P14_25201; ({ const Value t47677[] = {Value(0.0)}; invoke(t47676, NM(241), SITE(30126), t47677, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2864(const Call& c) { (void)c;  return Value(f2864(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 89992
Value f3166(double n3_27547, Value Q2_27531, Value z_27532, Box* i_27538) { Globals& G = *now_; 
return ({ const Value t52976[] = {get(Q2_27531, NM(106), SITE(33257)), Value((7620.0 + n3_27547)), Value(double(i32(num(z_27532)) | i32(0.0))), i_27538->v}; call(G.hash_226, undefined, t52976, uint32_t(4)); });
}
// function 90503
Value w3217(const Call& c) { (void)c;   const double X_27913 = num(c.fn->held_()[0]);  Value q2_27922 = c[0]; 
return Value(((equal(get(q2_27922, NM(56), SITE(33879)), TX(40)) && (std::fabs((X_27913 - num(get(q2_27922, NM(77), SITE(33880))))) < 200.0)) || (equal(get(q2_27922, NM(56), SITE(33881)), TX(41)) && (std::fabs((X_27913 - num(get(q2_27922, NM(77), SITE(33882))))) < 120.0))));
}
// tar3 92851
Value f3338(Value K_28857) { Globals& G = *now_; 
for (Walk t55878(({ const Value t55879[] = {get(K_28857, NM(119), SITE(35071)), Value((num(get(K_28857, NM(117), SITE(35072))) - 60.0)), add(get(K_28857, NM(118), SITE(35073)), Value(60.0))}; call(G.domesNear_2676, undefined, t55879, uint32_t(3)); })); t55878.next();) { Value d_28867 = t55878.now();
(void)f3197(K_28857, made(SHAPE(515), {add(get(d_28867, NM(77), SITE(35074)), Value(2.0)), Value((num(get(d_28867, NM(75), SITE(35075))) - 2.0)), TX(1410)}));
}
if (truthy(get(K_28857, NM(124), SITE(35076)))) {
return undefined;
}
const Value t55880 = K_28857; needObject(t55880); Value c2_28858 = get(t55880, NM(128), SITE(35077)); Value L3_28859 = get(t55880, NM(171), SITE(35078)); Value PX_28860 = get(t55880, NM(296), SITE(35079)); Value PY_28861 = get(t55880, NM(297), SITE(35080)); Value css12_28862 = get(t55880, NM(233), SITE(35081)); Value mixc16_28863 = get(t55880, NM(234), SITE(35082)); Value world_28864 = get(t55880, NM(119), SITE(35083)); Value f3_28865 = get(t55880, NM(181), SITE(35084)); Value dz_28866 = get(t55880, NM(285), SITE(35085));
if (less(get(K_28857, NM(370), SITE(35086)), Value(1.4), 0)) {
{
Value l_28868 = Value(array()); double q2_28869 = (1.0 - (num(get(K_28857, NM(370), SITE(35087))) / 1.4));
{ Box* e_28870 = box(Value(0.0));
for (bool t55881 = false;; t55881 = true) { if (t55881) { e_28870 = box(e_28870->v); (e_28870->v = Value((num(e_28870->v) + 1.0)));
 } if (!less(e_28870->v, Value(3.0), 0)) break;
{
double z_28871 = ({ Value t55883 = ({ Value t55882 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t55882, e_28870->v); }); (num(t55883) - num((less(get(K_28857, NM(285), SITE(35089)), Value(0.0), 1) ? get(K_28857, NM(285), SITE(35088)) : Value(0.0)))); }); double m3_28872 = (num(f3_28865) / num(add(Value(z_28871), dz_28866)));
if (less(add(Value(z_28871), dz_28866), Value(12.0), 0)) {
continue;
}
double G16_28873 = 5.2; double a2_28874 = (std::floor((({ Value t55886 = get(K_28857, NM(77), SITE(35090)); (num(t55886) - (({ Value t55885 = ({ const Value t55884[] = {get(K_28857, NM(77), SITE(35091)), Value(z_28871)}; call(PX_28860, undefined, t55884, uint32_t(2)); }); (num(t55885) - num(get(get(K_28857, NM(82), SITE(35092)), NM(7), SITE(35093)))); }) / m3_28872)); }) / G16_28873)) - 1.0); double b_28875 = (std::ceil((num(({ Value t55889 = get(K_28857, NM(77), SITE(35094)); add(t55889, Value((({ Value t55888 = get(K_28857, NM(300), SITE(35095)); (num(t55888) - num(({ const Value t55887[] = {get(K_28857, NM(77), SITE(35096)), Value(z_28871)}; call(PX_28860, undefined, t55887, uint32_t(2)); }))); }) / m3_28872))); })) / G16_28873)) + 1.0);
{ Box* i_28876 = box(Value(a2_28874));
for (bool t55890 = false;; t55890 = true) { if (t55890) { i_28876 = box(i_28876->v); (i_28876->v = Value((num(i_28876->v) + 1.0)));
 } if (!less(i_28876->v, Value(b_28875), 2)) break;
{
double X_28878 = (num(({ Value t55891 = i_28876->v; add(t55891, f3339(1.0, world_28864, e_28870, i_28876)); })) * G16_28873);
if (truthy(({ const Value t55902 = ({ const Value t55899 = ({ const bool t55896 = (less(f3339(0.0, world_28864, e_28870, i_28876), Value(0.5), 1) || !truthy(({ const Value t55892 = K_28857; ({ const Value t55893[] = {Value(X_28878), Value(26.0)}; invoke(t55892, NM(305), SITE(35097), t55893, uint32_t(2)); }); }))); t55896 ? Value(t55896) : ({ const Value t55894 = get(K_28857, NM(197), SITE(35098)); ({ const Value t55895[] = {Value(function(w3340, "", 1, {Value(X_28878)}, 2))}; invoke(t55894, NM(55), SITE(35099), t55895, uint32_t(1)); }); }); }); truthy(t55899) ? t55899 : Value(less(({ const Value t55897 = get(K_28857, NM(78), SITE(35100)); ({ const Value t55898[] = {Value(X_28878), Value(30.0)}; invoke(t55897, NM(306), SITE(35101), t55898, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t55902) ? t55902 : Value(less(({ const Value t55900 = world_28864; ({ const Value t55901[] = {Value(X_28878), Value(function(w3341, "", 1, {}, 2))}; invoke(t55900, NM(302), SITE(35102), t55901, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_28879 = (0.25 + (0.9 * Jpow(num(f3339(2.0, world_28864, e_28870, i_28876)), 2.0)));
(void)({ const Value t55903 = l_28868; ({ const Value t55904[] = {listed({({ const Value t55905[] = {Value(X_28878), Value(z_28871)}; call(PX_28860, undefined, t55905, uint32_t(2)); }), add(({ const Value t55906[] = {({ const Value t55907 = world_28864; ({ const Value t55908[] = {Value(X_28878)}; invoke(t55907, NM(40), SITE(35103), t55908, uint32_t(1)); }); }), Value(z_28871)}; call(PY_28861, undefined, t55906, uint32_t(2)); }), Value(2.0)), Value((R3_28879 * m3_28872)), Value(((R3_28879 * m3_28872) * 0.2))})}; invoke(t55903, NM(2), SITE(35104), t55904, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_28868, SITE(35105)))) {
{

(void)f3342(1.14, 0.0, 0.0, c2_28858, l_28868);
(void)({ const Value t55911 = ({ const Value t55909[] = {({ const Value t55910[] = {get(K_28857, NM(364), SITE(35106)), G.WHITE22_2890, Value(0.14)}; call(mixc16_28863, undefined, t55910, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55909, uint32_t(2)); }); set(c2_28858, NM(25), t55911, SITE(35107)); t55911; });
(void)({ const Value t55912 = c2_28858; invoke(t55912, NM(161), SITE(35108), nullptr, uint32_t(0)); });
(void)f3342(1.0, 0.0, 0.0, c2_28858, l_28868);
(void)({ const Value t55915 = ({ const Value t55913[] = {({ const Value t55914[] = {get(K_28857, NM(364), SITE(35109)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_28859, NM(263), SITE(35110))))))}; call(mixc16_28863, undefined, t55914, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55913, uint32_t(2)); }); set(c2_28858, NM(25), t55915, SITE(35111)); t55915; });
(void)({ const Value t55916 = c2_28858; invoke(t55916, NM(161), SITE(35112), nullptr, uint32_t(0)); });
(void)f3342(0.72, ((-num(get(L3_28859, NM(84), SITE(35113)))) * 0.2), 0.2, c2_28858, l_28868);
(void)({ const Value t55919 = ({ const Value t55917[] = {({ const Value t55918[] = {get(K_28857, NM(364), SITE(35114)), G.BLACK19_2891, Value(0.14)}; call(mixc16_28863, undefined, t55918, uint32_t(3)); }), Value(q2_28869)}; call(css12_28862, undefined, t55917, uint32_t(2)); }); set(c2_28858, NM(25), t55919, SITE(35115)); t55919; });
(void)({ const Value t55920 = c2_28858; invoke(t55920, NM(161), SITE(35116), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3338(const Call& c) { (void)c;  return Value(f3338(c[0])); }
// function 94671
Value w3405(const Call& c) { (void)c;   const Value z_29320 = c.fn->held_()[0]; const Value world_29331 = c.fn->held_()[1];  Value q2_29371 = c[0]; 
return Value(((((equal(get(q2_29371, NM(56), SITE(35766)), TX(172)) && ({ Value t56996 = get(q2_29371, NM(108), SITE(35767)); less(t56996, Value((num(z_29320) * 0.8)), 3); })) && less(get(q2_29371, NM(108), SITE(35768)), Value(2000.0), 0)) && !truthy(({ const Value t56997 = get(get(world_29331, NM(78), SITE(35769)), NM(1429), SITE(35770)); ({ const Value t56998[] = {get(q2_29371, NM(85), SITE(35771))}; invoke(t56997, NM(57), SITE(35772), t56998, uint32_t(1)); }); }))) && !equal(get(q2_29371, NM(85), SITE(35773)), TX(2204))));
}
// flats_ 95355
Value f3462(Value K_29839, Value P14_29840, Value a2_29841, Value w_29842, Value s2_29843, Value X_29844, Value fl_29845, Value Z6_29846) { Globals& G = *now_; if (missing(Z6_29846)) Z6_29846 = Value(G.FZ_3018); 
const Value t57989 = K_29839; needObject(t57989); Value L3_29847 = get(t57989, NM(171), SITE(36304)); Value f3_29848 = ({ const Value t57990[] = {K_29839}; call(G.near6_2238, undefined, t57990, uint32_t(1)); }); double h4_29850 = 2.95; double g_29851 = 3.6; double top2_29852 = (g_29851 + (num(fl_29845) * h4_29850)); Value ti_29853 = ({ Value t57991 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t57991, double(i32((num(f3463(1.0, s2_29843)) * 5.0)) | i32(0.0))); }); double n3_29854 = Jmax(2.0, double(i32((num(w_29842) / 3.4)) | i32(0.0))); bool fine_29855 = ((less(get(get(K_29839, NM(120), SITE(36305)), NM(103), SITE(36306)), Value(0.05), 0) && less(get(L3_29847, NM(263), SITE(36307)), Value(0.4), 1)) && less(({ const Value t57992[] = {K_29839}; call(G.hourOf_2954, undefined, t57992, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t57993[] = {K_29839, P14_29840, X_29844, a2_29841, w_29842, Value(top2_29852), Z6_29846, Value(11.0), ({ const Value t57994[] = {({ const Value t57995 = ti_29853; ({ const Value t57996[] = {Value(function(w3464, "", 1, {}, 2))}; invoke(t57995, NM(16), SITE(36308), t57996, uint32_t(1)); }); })}; call(f3_29848, undefined, t57994, uint32_t(1)); })}; call(G.flank2_3026, undefined, t57993, uint32_t(9)); });
(void)({ const Value t57997 = P14_29840; ({ const Value t57998[] = {a2_29841, Value(0.0), w_29842, Value(top2_29852), ({ const Value t57999[] = {ti_29853}; call(f3_29848, undefined, t57999, uint32_t(1)); })}; invoke(t57997, NM(82), SITE(36309), t57998, uint32_t(5)); }); });
(void)({ const Value t58000[] = {K_29839, P14_29840, add(a2_29841, Value(0.2)), Value(g_29851), Value((num(w_29842) - 0.4)), Value((num(fl_29845) * h4_29850)), Value((n3_29854 * 2.0)), fl_29845, s2_29843, made(SHAPE(531), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2972, undefined, t58000, uint32_t(10)); });
Value rail3_29856 = ({ const Value t58001[] = {({ const Value t58002 = ti_29853; ({ const Value t58003[] = {Value(function(w3465, "", 1, {}, 2))}; invoke(t58002, NM(16), SITE(36310), t58003, uint32_t(1)); }); })}; call(f3_29848, undefined, t58001, uint32_t(1)); });
{ double e_29860 = 0.0;
for (; less(Value(e_29860), fl_29845, 0); (e_29860 = (e_29860 + 1.0))) {
{
(void)({ const Value t58005 = P14_29840; ({ const Value t58006[] = {add(a2_29841, Value(0.1)), Value(((g_29851 + (e_29860 * h4_29850)) + 0.08)), Value((num(w_29842) - 0.2)), Value(0.92), rail3_29856, Value(false)}; invoke(t58005, NM(82), SITE(36311), t58006, uint32_t(6)); }); });
if (less(get(P14_29840, NM(235), SITE(36312)), Value(5.0), 1)) {
{ double k_29861 = 0.0;
for (; (k_29861 < n3_29854); (k_29861 = (k_29861 + 1.0))) {
{
Value v_29862 = ({ const Value t58008[] = {s2_29843, Value(e_29860), Value((k_29861 + 9.0))}; call(G.hash_226, undefined, t58008, uint32_t(3)); });
if ((fine_29855 && less(v_29862, Value(0.22), 0))) {
(void)({ const Value t58009 = P14_29840; ({ const Value t58010[] = {({ Value t58011 = add(a2_29841, Value(0.4)); add(t58011, Value(((k_29861 * num(w_29842)) / n3_29854))); }), Value(((g_29851 + (e_29860 * h4_29850)) + 0.2)), Value(((num(w_29842) / n3_29854) * 0.5)), Value(0.9), ({ const Value t58012[] = {({ const Value t58013[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_29862) * 4.5))}; call(G.pickOf2_3020, undefined, t58013, uint32_t(2)); })}; call(f3_29848, undefined, t58012, uint32_t(1)); }), Value(false)}; invoke(t58009, NM(82), SITE(36313), t58010, uint32_t(6)); }); });
} else {
if (less(v_29862, Value(0.8), 1)) {
(void)({ const Value t58014 = P14_29840; ({ const Value t58015[] = {({ Value t58016 = add(a2_29841, Value(0.3)); add(t58016, Value((((k_29861 + 0.6) * num(w_29842)) / n3_29854))); }), Value(((g_29851 + (e_29860 * h4_29850)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t58017[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_29848, undefined, t58017, uint32_t(1)); }), Value(false)}; invoke(t58014, NM(82), SITE(36314), t58015, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t58018 = P14_29840; ({ const Value t58019[] = {({ const Value t58022 = ({ const Value t58020 = global(NM(154), SITE(36315)); ({ const Value t58021[] = {made(SHAPE(11), {Value((n3_29854 + 1.0))}), Value(function(w3466, "", 2, {a2_29841, w_29842, Value(n3_29854), Value(g_29851), Value(top2_29852)}, 2))}; invoke(t58020, NM(100), SITE(36316), t58021, uint32_t(2)); }); }); ({ const Value t58023[] = {({ const Value t58024 = global(NM(154), SITE(36317)); ({ const Value t58025[] = {made(SHAPE(11), {fl_29845}), Value(function(w3467, "", 2, {a2_29841, Value(g_29851), Value(h4_29850), w_29842}, 2))}; invoke(t58024, NM(100), SITE(36318), t58025, uint32_t(2)); }); })}; invoke(t58022, NM(386), SITE(36319), t58023, uint32_t(1)); }); }), ({ const Value t58026[] = {K_29839, Value(0.22)}; call(G.shade7_2973, undefined, t58026, uint32_t(2)); }), Value(0.7)}; invoke(t58018, NM(246), SITE(36320), t58019, uint32_t(3)); }); });
(void)({ const Value t58027 = P14_29840; ({ const Value t58028[] = {Value((num(a2_29841) - 0.05)), Value(top2_29852), add(w_29842, Value(0.1)), Value(0.5), ({ const Value t58029[] = {({ const Value t58030 = ti_29853; ({ const Value t58031[] = {Value(function(w3468, "", 1, {}, 2))}; invoke(t58030, NM(16), SITE(36321), t58031, uint32_t(1)); }); })}; call(f3_29848, undefined, t58029, uint32_t(1)); })}; invoke(t58027, NM(82), SITE(36322), t58028, uint32_t(5)); }); });
if (less(f3463(2.0, s2_29843), Value(0.5), 0)) {
(void)({ const Value t58032 = P14_29840; ({ const Value t58033[] = {add(a2_29841, Value((num(w_29842) * 0.3))), Value((top2_29852 + 0.5)), Value(2.6), Value(2.1), ({ const Value t58034[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_29848, undefined, t58034, uint32_t(1)); })}; invoke(t58032, NM(82), SITE(36323), t58033, uint32_t(5)); }); });
}
if (less(f3463(3.0, s2_29843), Value(0.5), 0)) {
{
(void)({ Value t58035 = add(a2_29841, Value(0.2)); double t58036 = (num(w_29842) * 0.5); f3446(K_29839, P14_29840, t58035, t58036, g_29851, add(s2_29843, Value(5.0)), X_29844, undefined); });
(void)({ const Value t58037 = P14_29840; ({ const Value t58038[] = {add(a2_29841, Value((num(w_29842) * 0.56))), Value(0.0), Value((num(w_29842) * 0.4)), Value((g_29851 - 0.6)), ({ const Value t58039 = K_29839; ({ const Value t58040[] = {({ const Value t58041 = K_29839; ({ const Value t58042[] = {({ const Value t58043 = L3_29847; ({ const Value t58044[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t58043, NM(267), SITE(36324), t58044, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t58045[] = {K_29839}; call(G.eve3_2965, undefined, t58045, uint32_t(1)); }))))}; invoke(t58041, NM(234), SITE(36325), t58042, uint32_t(3)); }); })}; invoke(t58039, NM(233), SITE(36326), t58040, uint32_t(1)); }); })}; invoke(t58037, NM(82), SITE(36327), t58038, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58046 = P14_29840; ({ const Value t58047[] = {add(a2_29841, Value(0.2)), Value(0.0), Value((num(w_29842) - 0.4)), Value((g_29851 - 0.3)), ({ const Value t58048[] = {({ const Value t58049 = ti_29853; ({ const Value t58050[] = {Value(function(w3469, "", 1, {}, 2))}; invoke(t58049, NM(16), SITE(36328), t58050, uint32_t(1)); }); })}; call(f3_29848, undefined, t58048, uint32_t(1)); })}; invoke(t58046, NM(82), SITE(36329), t58047, uint32_t(5)); }); });
(void)({ const Value t58051 = P14_29840; ({ const Value t58052[] = {add(a2_29841, Value((num(w_29842) * 0.4))), Value(0.0), Value((num(w_29842) * 0.2)), Value(2.5), ({ const Value t58053 = K_29839; ({ const Value t58054[] = {({ const Value t58055 = K_29839; ({ const Value t58056[] = {({ const Value t58057 = L3_29847; ({ const Value t58058[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t58057, NM(267), SITE(36330), t58058, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t58059[] = {K_29839}; call(G.eve3_2965, undefined, t58059, uint32_t(1)); }))))}; invoke(t58055, NM(234), SITE(36331), t58056, uint32_t(3)); }); })}; invoke(t58053, NM(233), SITE(36332), t58054, uint32_t(1)); }); })}; invoke(t58051, NM(82), SITE(36333), t58052, uint32_t(5)); }); });
{ double e_29869 = 0.0;
for (; (e_29869 < 3.0); (e_29869 = (e_29869 + 1.0))) {
(void)({ const Value t58061 = P14_29840; ({ const Value t58062[] = {({ const Value t58063[] = {Value(({ double t58064 = (num(s2_29843) * 3.0); (t58064 + e_29869); })), add(a2_29841, Value((num(w_29842) * (0.1 + (0.12 * e_29869))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t58063, uint32_t(7)); }), ({ const Value t58065[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_29848, undefined, t58065, uint32_t(1)); }), Value(false)}; invoke(t58061, NM(245), SITE(36334), t58062, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3462(const Call& c) { (void)c;  return Value(f3462(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// r 96206
Value f3560(double n3_30450, double s2_30440) { Globals& G = *now_; 
return ({ const Value t59580[] = {Value(s2_30440), Value(n3_30450), Value(63.0)}; call(G.hash_226, undefined, t59580, uint32_t(3)); });
}
// lanterngate 96596
Value f3583(Value K_30637, Value i_30638, Value T4_30639) { Globals& G = *now_; 
Value P14_30640 = ({ const Value t60200[] = {K_30637, T4_30639}; call(G.at6_3072, undefined, t60200, uint32_t(2)); }); Value s2_30641 = get(i_30638, NM(106), SITE(37331));
(void)f3550(K_30637, P14_30640, 0.0, 11.6, made(SHAPE(554), {Value(1.0), TX(2310), TX(2311), s2_30641}));
for (Walk t60201(listed({Value((-1.0)), Value(1.0)})); t60201.next();) { Value d_30643 = t60201.now();
{
(void)({ const Value t60202[] = {K_30637, P14_30640, Value((num(d_30643) * 9.0)), Value(2.4)}; call(G.lantern_3066, undefined, t60202, uint32_t(4)); });
}
}
Value t_30642 = ({ const Value t60203[] = {K_30637}; call(G.hourOf_2954, undefined, t60203, uint32_t(1)); });
if ((less(t_30642, Value(6.0), 1) && less(t_30642, Value(22.0), 0))) {
{
{ double e_30644 = 0.0;
for (; (e_30644 < 5.0); (e_30644 = (e_30644 + 1.0))) {
(void)({ const Value t60205[] = {K_30637, get(i_30638, NM(77), SITE(37332)), Value(({ double t60206 = (num(get(i_30638, NM(108), SITE(37333))) - 0.7); (t60206 - (0.2 * Jmod(e_30644, 3.0))); })), Value(({ double t60207 = (num(s2_30641) * 5.0); (t60207 + e_30644); })), Value(24.0), Value((0.7 + (0.1 * e_30644))), ((Jmod(e_30644, 3.0) == 0.0) ? made(SHAPE(553), {TX(2312)}) : Value(object()))}; call(G.goes_3076, undefined, t60205, uint32_t(7)); });
} }
(void)({ const Value t60208[] = {K_30637, add(get(i_30638, NM(77), SITE(37334)), Value(7.0)), Value((num(get(i_30638, NM(108), SITE(37335))) - 0.7)), Value(2.0), s2_30641, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t60208, uint32_t(7)); });
}
}
return undefined;
}
Value w3583(const Call& c) { (void)c;  return Value(f3583(c[0], c[1], c[2])); }
// function 96968
Value w3609(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value __30921 = c[0]; Value e_30922 = c[1]; 
return listed({listed({Value(({ double t61105 = (num(a2_30920) - 15.0); (t61105 + (num(e_30922) * 5.0)); })), Value(0.7)}), listed({Value(({ double t61106 = (num(a2_30920) - 15.0); (t61106 + (num(e_30922) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_30922) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 100991
Value w3671(const Call& c) { (void)c;   const double M7_31377 = num(c.fn->held_()[0]); const double wide4_31369 = num(c.fn->held_()[1]); const Value k_31387 = c.fn->held_()[2]; const Value e_31388 = c.fn->held_()[3]; const double h4_31368 = num(c.fn->held_()[4]); const Value u_31386 = c.fn->held_()[5]; const Value put6_31372 = c.fn->held_()[6]; const Value q2_31373 = c.fn->held_()[7]; const Value side7_31367 = c.fn->held_()[8]; const double d0_31374 = num(c.fn->held_()[9]); const Value y02_31375 = c.fn->held_()[10]; const double lean5_31378 = num(c.fn->held_()[11]); const Value seed2_31370 = c.fn->held_()[12];  Value __31389 = c[0]; Value i_31390 = c[1]; 
double a2_31391 = ((num(i_31390) / M7_31377) * 6.2832); double b_31392 = ({ double t62024 = ((wide4_31369 / 2.0) * num(k_31387)); (t62024 * (0.8 + (0.4 * num(f3669(add(Value(5.0), e_31388), i_31390, seed2_31370))))); }); double y_31393 = (h4_31368 * num(add(u_31386, Value((truthy(({ const Value t62025 = e_31388; !truthy(t62025) ? t62025 : Value(less(e_31388, Value(5.0), 0)); })) ? (0.07 * (num(f3669(add(Value(12.0), e_31388), i_31390, seed2_31370)) - 0.5)) : 0.0)))));
return ({ const Value t62026[] = {q2_31373, Value(((num(side7_31367) * num(add((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38226)) : get(q2_31373, NM(1666), SITE(38227))), Value(d0_31374)))) + (b_31392 * std::sin(a2_31391)))), Value(((num(y02_31375) - (truthy(e_31388) ? 0.0 : 6.0)) + y_31393)), Value(((b_31392 * std::cos(a2_31391)) + (((lean5_31378 * num(u_31386)) * wide4_31369) * 0.5)))}; call(put6_31372, undefined, t62026, uint32_t(4)); });
}
// slab2 101910
Value f3726(double x02_31841, Value x12_31842, double y_31843, double h4_31844, Value col_31845, double e0_31846, double e1_31847, Value at14_31752, Value sc_31739, Value L3_31740) { Globals& G = *now_; if (missing(e0_31846)) e0_31846 = (-0.75); if (missing(e1_31847)) e1_31847 = 0.35; 
(void)({ Value t62731 = ({ const Value t62727[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62727, uint32_t(3)); }); Value t62732 = ({ const Value t62728[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62728, uint32_t(3)); }); Value t62733 = ({ const Value t62729[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62729, uint32_t(3)); }); f3720(t62731, t62732, t62733, ({ const Value t62730[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62730, uint32_t(3)); }), col_31845, L3_31740); });
(void)({ Value t62741 = ({ const Value t62734[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62734, uint32_t(3)); }); Value t62742 = ({ const Value t62735[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62735, uint32_t(3)); }); Value t62743 = ({ const Value t62736[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62736, uint32_t(3)); }); Value t62744 = ({ const Value t62737[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62737, uint32_t(3)); }); f3720(t62741, t62742, t62743, t62744, ({ const Value t62738 = sc_31739; ({ const Value t62739[] = {({ const Value t62740[] = {col_31845, Value(1.06)}; call(G.dim3_3256, undefined, t62740, uint32_t(2)); })}; invoke(t62738, NM(281), SITE(38576), t62739, uint32_t(1)); }); }), L3_31740); });
(void)({ Value t62750 = ({ const Value t62745[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62745, uint32_t(3)); }); Value t62751 = ({ const Value t62746[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62746, uint32_t(3)); }); Value t62752 = ({ const Value t62747[] = {x12_31842, Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62747, uint32_t(3)); }); Value t62753 = ({ const Value t62748[] = {Value(x02_31841), Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62748, uint32_t(3)); }); f3720(t62750, t62751, t62752, t62753, ({ const Value t62749[] = {col_31845, Value(0.55)}; call(G.dim3_3256, undefined, t62749, uint32_t(2)); }), L3_31740); });
(void)({ Value t62759 = ({ const Value t62754[] = {Value(x02_31841), Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62754, uint32_t(3)); }); Value t62760 = ({ const Value t62755[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62755, uint32_t(3)); }); Value t62761 = ({ const Value t62756[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62756, uint32_t(3)); }); Value t62762 = ({ const Value t62757[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62757, uint32_t(3)); }); f3720(t62759, t62760, t62761, t62762, ({ const Value t62758[] = {col_31845, Value(0.82)}; call(G.dim3_3256, undefined, t62758, uint32_t(2)); }), L3_31740); });
(void)({ Value t62768 = ({ const Value t62763[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62763, uint32_t(3)); }); Value t62769 = ({ const Value t62764[] = {x12_31842, Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62764, uint32_t(3)); }); Value t62770 = ({ const Value t62765[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62765, uint32_t(3)); }); Value t62771 = ({ const Value t62766[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62766, uint32_t(3)); }); f3720(t62768, t62769, t62770, t62771, ({ const Value t62767[] = {col_31845, Value(0.74)}; call(G.dim3_3256, undefined, t62767, uint32_t(2)); }), L3_31740); });
return undefined;
}
// old2 102427
Value f3796(Value sc_32424, Value L3_32425, Value out10_32426) { Globals& G = *now_; 
Value w_32427 = get(sc_32424, NM(4), SITE(39019));
if (truthy(({ const bool t63555 = !equal(get(get(w_32427, NM(78), SITE(39020)), NM(49), SITE(39021)), TX(33)); t63555 ? Value(t63555) : get(w_32427, NM(92), SITE(39022)); }))) {
return undefined;
}
double G16_32428 = 13.0; double deck4_32429 = 4.6; double O2_32430 = (-74.0); double half5_32431 = 3.0; Value col_32432 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C5_32433 = construct(global(NM(396), SITE(39023)), nullptr, uint32_t(0));
for (Walk t63556(({ const Value t63557 = w_32427; ({ const Value t63558[] = {get(out10_32426, NM(77), SITE(39024)), ({ Value t63559 = get(out10_32426, NM(77), SITE(39025)); add(t63559, get(out10_32426, NM(58), SITE(39026))); }), TX(56)}; invoke(t63557, NM(74), SITE(39027), t63558, uint32_t(3)); }); })); t63556.next();) { Value b_32446 = t63556.now();
{
if (((!truthy(get(b_32446, NM(371), SITE(39028))) || !less(get(b_32446, NM(58), SITE(39029)), Value(1450.0), 1)) || ({ Value t63560 = get(b_32446, NM(75), SITE(39030)); less(t63560, get(out10_32426, NM(77), SITE(39031)), 0); }))) {
continue;
}
Value gone2_32447 = ({ Value t63563 = get(b_32446, NM(77), SITE(39032)); add(t63563, Value(({ Value t63562 = get(b_32446, NM(58), SITE(39033)); (num(t63562) * (0.38 + (0.24 * num(({ const Value t63561[] = {Value(double(i32(num(get(b_32446, NM(77), SITE(39034)))) | i32(0.0))), Value(9.0)}; call(G.hash_226, undefined, t63561, uint32_t(2)); }))))); }))); });
{ double i_32450 = std::ceil((num(get(out10_32426, NM(77), SITE(39035))) / G16_32428));
for (; ({ double t63566 = (i_32450 * G16_32428); less(Value(t63566), ({ Value t63565 = get(out10_32426, NM(77), SITE(39036)); add(t63565, get(out10_32426, NM(58), SITE(39037))); }), 0); }); (i_32450 = (i_32450 + 1.0))) {
{
double X_32451 = (i_32450 * G16_32428);
if ((less(Value(X_32451), add(get(b_32446, NM(77), SITE(39038)), Value(40.0)), 0) || (X_32451 > (num(get(b_32446, NM(75), SITE(39039))) - 40.0)))) {
continue;
}
double top2_32452 = (f3799(X_32451, gone2_32447, G16_32428) ? 2.0 : (deck4_32429 - 0.9));
(void)({ Value t63567 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63568 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63569 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63567, t63568, t63569, f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.78), L3_32425, col_32432); });
(void)({ Value t63570 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63571 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63572 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63570, t63571, t63572, f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.66), L3_32425, col_32432); });
(void)({ Value t63573 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63574 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63575 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63573, t63574, t63575, f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.66), L3_32425, col_32432); });
(void)({ Value t63576 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); Value t63577 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); Value t63578 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63576, t63577, t63578, f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.95), L3_32425, col_32432); });
double a2_32453 = X_32451; double c2_32454 = (X_32451 + G16_32428);
if (((f3799(a2_32453, gone2_32447, G16_32428) || f3799(c2_32454, gone2_32447, G16_32428)) || (c2_32454 > (num(get(b_32446, NM(75), SITE(39040))) - 40.0)))) {
continue;
}
for (Walk t63579(listed({listed({Value(((O2_32430 + half5_32431) + 0.2)), Value(0.9)}), listed({Value(((O2_32430 - half5_32431) - 0.2)), Value(0.8)})})); t63579.next();) { const Value t63580 = listOf(t63579.now()); Value o_32455 = element(t63580, 0.0); Value k_32456 = element(t63580, 1.0);
(void)({ Value t63581 = f3797(Value(a2_32453), o_32455, Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63582 = f3797(Value(c2_32454), o_32455, Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63583 = f3797(Value(c2_32454), o_32455, Value(deck4_32429), C5_32433, sc_32424, out10_32426); f3798(t63581, t63582, t63583, f3797(Value(a2_32453), o_32455, Value(deck4_32429), C5_32433, sc_32424, out10_32426), k_32456, L3_32425, col_32432); });
}
(void)({ Value t63584 = f3797(Value(a2_32453), Value(((O2_32430 - half5_32431) - 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); Value t63585 = f3797(Value(c2_32454), Value(((O2_32430 - half5_32431) - 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); Value t63586 = f3797(Value(c2_32454), Value(((O2_32430 + half5_32431) + 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); f3798(t63584, t63585, t63586, f3797(Value(a2_32453), Value(((O2_32430 + half5_32431) + 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426), Value(1.02), L3_32425, col_32432); });
(void)({ Value t63587 = f3797(Value(a2_32453), Value((O2_32430 - half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63588 = f3797(Value(c2_32454), Value((O2_32430 - half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63589 = f3797(Value(c2_32454), Value((O2_32430 + half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); f3798(t63587, t63588, t63589, f3797(Value(a2_32453), Value((O2_32430 + half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426), Value(0.5), L3_32425, col_32432); });
for (Walk t63590(listed({Value((O2_32430 + half5_32431)), Value((O2_32430 - half5_32431))})); t63590.next();) { Value o_32457 = t63590.now();
{
for (Walk t63591(listed({Value(0.55), Value(1.0)})); t63591.next();) { Value y_32458 = t63591.now();
(void)({ const Value t63592 = L3_32425; ({ const Value t63593[] = {f3797(Value(a2_32453), o_32457, Value((num(add(Value(deck4_32429), y_32458)) - 0.05)), C5_32433, sc_32424, out10_32426), f3797(Value(c2_32454), o_32457, Value((num(add(Value(deck4_32429), y_32458)) - 0.05)), C5_32433, sc_32424, out10_32426), f3797(Value(c2_32454), o_32457, add(add(Value(deck4_32429), y_32458), Value(0.04)), C5_32433, sc_32424, out10_32426), f3797(Value(a2_32453), o_32457, add(add(Value(deck4_32429), y_32458), Value(0.04)), C5_32433, sc_32424, out10_32426), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t63592, NM(1626), SITE(39041), t63593, uint32_t(6)); }); });
}
for (Walk t63594(listed({Value(a2_32453), Value((a2_32453 + (G16_32428 / 2.0)))})); t63594.next();) { Value X2_32459 = t63594.now();
(void)({ const Value t63595 = L3_32425; ({ const Value t63596[] = {f3797(Value((num(X2_32459) - 0.05)), o_32457, Value(deck4_32429), C5_32433, sc_32424, out10_32426), f3797(add(X2_32459, Value(0.05)), o_32457, Value(deck4_32429), C5_32433, sc_32424, out10_32426), f3797(add(X2_32459, Value(0.05)), o_32457, Value((deck4_32429 + 1.1)), C5_32433, sc_32424, out10_32426), f3797(Value((num(X2_32459) - 0.05)), o_32457, Value((deck4_32429 + 1.1)), C5_32433, sc_32424, out10_32426), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t63595, NM(1626), SITE(39042), t63596, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 102700
Value w3815(const Call& c) { (void)c;   const Value c2_32460 = c.fn->held_()[0];  const Value t63743 = listOf(c[0]); Value x_32588 = element(t63743, 0.0); Value y_32589 = element(t63743, 1.0); Value i_32590 = c[1]; 
return (truthy(i_32590) ? ({ const Value t63744 = c2_32460; ({ const Value t63745[] = {x_32588, y_32589}; invoke(t63744, NM(165), SITE(39111), t63745, uint32_t(2)); }); }) : ({ const Value t63746 = c2_32460; ({ const Value t63747[] = {x_32588, y_32589}; invoke(t63746, NM(166), SITE(39112), t63747, uint32_t(2)); }); }));
}
// function 107553
Value w3967(const Call& c) { (void)c;     Value q2_33634 = c[0]; 
return Value((Jround((num(element(q2_33634, 1.0)) * 20.0)) / 20.0));
}
// function 107907
Value w4050(const Call& c) { (void)c;     Value s2_34048 = c[0]; 
return get(s2_34048, NM(96), SITE(40991));
}
// wire 109972
Value f4242(Value V3_35260, Value a2_35261, Value b_35262, Value sag_35263, double n3_35264) { Globals& G = *now_; 

{ double e_35270 = 0.0;
for (; (e_35270 < n3_35264); (e_35270 = (e_35270 + 1.0))) {
{
Value p_35271 = f4243((e_35270 / n3_35264), a2_35261, b_35262, sag_35263); Value q2_35272 = f4243(((e_35270 + 1.0) / n3_35264), a2_35261, b_35262, sag_35263);
(void)({ const Value t68630[] = {V3_35260, f4244(p_35271, (-0.26)), f4244(q2_35272, (-0.26)), f4244(q2_35272, 0.26), f4244(p_35271, 0.26), element(G.WIRE_3536, 0.0), Value(0.3), element(G.WIRE_3536, 1.0), Value(0.7)}; call(G.quad_3539, undefined, t68630, uint32_t(9)); });
}
} }
return undefined;
}
// function 110199
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35474 = c.fn->held_()[0]; const Value id_35468 = c.fn->held_()[1];  const Value t68932 = listOf(c[0]); Value zr_35481 = element(t68932, 0.0); Value W8_35482 = element(t68932, 1.0); Value high4_35483 = element(t68932, 2.0); Value per_35484 = element(t68932, 3.0); Value t68933 = element(t68932, 4.0); if (t68933.undef()) t68933 = zr_35481; Value z_35485 = t68933; 
Value q2_35486 = Value(array());
{ Box* x_35487 = box(Value((std::ceil(((num(get(c2_35474, NM(98), SITE(42727))) / num(W8_35482)) - 0.5)) * num(W8_35482))));
for (bool t68934 = false;; t68934 = true) { if (t68934) { x_35487 = box(x_35487->v); (void)(x_35487->v = add(x_35487->v, W8_35482));
 } if (!({ Value t68936 = ({ Value t68935 = x_35487->v; add(t68935, Value((num(W8_35482) / 2.0))); }); less(t68936, get(c2_35474, NM(75), SITE(42728)), 2); })) break;
{
Value i_35488 = made(SHAPE(628), {zr_35481, z_35485, W8_35482, Value((-1.0)), element(G.DRAW2_3555, id_35468)});
(void)({ const Value t68937 = q2_35486; ({ const Value t68938[] = {made(SHAPE(629), {({ Value t68939 = x_35487->v; add(t68939, Value((num(W8_35482) / 2.0))); }), z_35485, listed({add(W8_35482, Value(1.0)), high4_35483, per_35484}), Value(function(w4274, "paint", 1, {i_35488, Value(reinterpret_cast<uint64_t>(x_35487), 0), W8_35482}, 2))})}; invoke(t68937, NM(2), SITE(42729), t68938, uint32_t(1)); }); });
}
} }
return q2_35486;
}
// draw 112983
Value w4370(const Call& c) { (void)c;   const Value o_36002 = c.fn->held_()[0]; const Value wear4_36009 = c.fn->held_()[1]; const Value p_36008 = c.fn->held_()[2]; const Value K_36003 = c.fn->held_()[3];  Value c2_36030 = c[0]; Value k_36031 = c[1]; 
return ({ Value t69566 = ({ Obj* t69562 = object(24); copyInto(t69562, get(o_36002, NM(112), SITE(43103))); t69562->put(NM(543), wear4_36009); t69562->put(NM(135), get(o_36002, NM(56), SITE(43104))); t69562->put(NM(555), get(o_36002, NM(555), SITE(43105))); t69562->put(NM(77), Value(0.0)); t69562->put(NM(114), Value(1.0)); t69562->put(NM(542), Value(1.0)); t69562->put(NM(284), Value(function(w4371, "tone", 1, {}, 2))); t69562->put(NM(48), f4368(p_36008, 0.5)); t69562->put(NM(558), TX(1559)); t69562->put(NM(188), f4368(p_36008, 0.3)); t69562->put(NM(161), ({ const Value t69564 = ({ const bool t69563 = equal(get(o_36002, NM(56), SITE(43106)), TX(1969)); !t69563 ? Value(t69563) : get(o_36002, NM(1790), SITE(43107)); }); truthy(t69564) ? t69564 : p_36008; })); t69562->put(NM(561), ({ const Value t69565 = get(o_36002, NM(1790), SITE(43108)); truthy(t69565) ? t69565 : p_36008; })); t69562->put(NM(203), TX(2500)); t69562->put(NM(266), TX(2501)); t69562->put(NM(4), Value(1.1)); t69562->put(NM(247), Value(false)); t69562->put(NM(535), Value(false)); t69562->put(NM(574), Value(false)); t69562->put(NM(572), Value(false)); t69562->put(NM(530), Value(0.0)); t69562->put(NM(123), Value(0.0)); t69562->put(NM(326), Value(0.0)); t69562->put(NM(93), Value(true)); Value{t69562}; }); Value t69567 = Value(function(w4372, "", 1, {K_36003, k_36031}, 2)); Value t69568 = Value(function(w4373, "", 1, {k_36031}, 2)); double t69569 = (100.0 * num(k_36031)); f479(c2_36030, t69566, t69567, t69568, t69569, Value(function(w4374, "", 0, {}, 2))); });
}
// up6 113191
double f4404(double m4_36208, Value Ol_36120, Value len2_36112) { 
return (({ Value t70574 = f4403(m4_36208, Ol_36120, len2_36112); (num(t70574) - num(f4403((m4_36208 - 12.0), Ol_36120, len2_36112))); }) / 12.0);
}
// bare6 113196
Value f4406(Value z_36210, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return element(({ const Value t70575 = Ol_36120; ({ const Value t70576[] = {({ const Value t70577[] = {z_36210, Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70577, uint32_t(3)); })}; invoke(t70575, NM(53), SITE(43674), t70576, uint32_t(1)); }); }), 0.0);
}
// function 113371
Value w4436(const Call& c) { (void)c;   const double g_36427 = num(c.fn->held_()[0]);  Value t_36428 = c[0]; 
return Value(((-num(t_36428)) / g_36427));
}
// function 113746
Value w4521(const Call& c) { (void)c;     Value v_36915 = c[0]; 
return Value((num(v_36915) * 0.001));
}
// fun 141923
bool f4745(Value c2_38269) { Globals& G = *now_; 
return ({ Value t74040 = ({ const Value t74039[] = {c2_38269}; call(G.headOf_4327, undefined, t74039, uint32_t(1)); }); equal(t74040, G.FUN_4325); });
}
Value w4745(const Call& c) { (void)c;  return Value(f4745(c[0])); }
// function 142095
Value w4761(const Call& c) { (void)c;   const Value el2_38315 = c.fn->held_()[0]; const Value i_38316 = c.fn->held_()[1]; const Value o_38317 = c.fn->held_()[2];   
return f4759(el2_38315, i_38316, o_38317);
}
// function 142486
Value w4765(const Call& c) { (void)c;   const double top2_38343 = num(c.fn->held_()[0]);  Value own8_38356 = c[0]; 
return Value(function(w4766, "", 2, {own8_38356, Value(top2_38343)}, 2));
}
// on13 151105
Value f4814(Value f3_38680, Box* canHave2_38605, Value place9_38670) { 
return ({ const Value t74673 = ({ const Value t74672[] = {place9_38670}; call(canHave2_38605->v, undefined, t74672, uint32_t(1)); }); ({ const Value t74674[] = {f3_38680}; invoke(t74673, NM(277), SITE(46080), t74674, uint32_t(1)); }); });
}
// door4 151440
Value f4832(Value s2_38733, Value c2_38734, Box* cap4_38595, Box* stamp3_38577, Box* die2_38583) { Globals& G = *now_; 
if (truthy(({ const Value t74853 = get(c2_38734, NM(1952), SITE(46273)); truthy(t74853) ? t74853 : Value((less(get(c2_38734, NM(110), SITE(46274)), Value((-10.0)), 1) && !truthy(({ const Value t74851 = ({ Arr* t74846 = array(2); spread(t74846, ({ const Value t74847 = global(NM(50), SITE(46275)); ({ const Value t74848[] = {G.KITS_92}; invoke(t74847, NM(1296), SITE(46276), t74848, uint32_t(1)); }); })); spread(t74846, ({ const Value t74849 = global(NM(50), SITE(46277)); ({ const Value t74850[] = {G.DOOMED_93}; invoke(t74849, NM(1296), SITE(46278), t74850, uint32_t(1)); }); })); Value{t74846}; }); ({ const Value t74852[] = {Value(function(w4833, "", 1, {c2_38734}, 2))}; invoke(t74851, NM(55), SITE(46279), t74852, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_38735 = ({ const Value t74854[] = {get(c2_38734, NM(110), SITE(46280))}; call(G.kitOf_94, undefined, t74854, uint32_t(1)); }); Value off3_38736 = (!truthy(f4858(s2_38733, c2_38734, stamp3_38577)) ? TX(2811) : TX(2));
if (truthy(k_38735)) {
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38734, NM(49), SITE(46281))))}), glue({({ const Value t74855[] = {get(element(G.KITS_92, k_38735), NM(1200), SITE(46282))}; call(cap4_38595->v, undefined, t74855, uint32_t(1)); }), TX(2813)}), off3_38736})})})});
}
Value l_38737 = ({ const Value t74858 = ({ const Value t74856 = global(NM(50), SITE(46283)); ({ const Value t74857[] = {G.KITS_92}; invoke(t74856, NM(442), SITE(46284), t74857, uint32_t(1)); }); }); ({ const Value t74859[] = {Value(function(w4834, "", 1, {c2_38734, s2_38733}, 2))}; invoke(t74858, NM(52), SITE(46285), t74859, uint32_t(1)); }); }); Value d_38738 = f4869(s2_38733, c2_38734, die2_38583); Value more7_38739 = ({ const Value t74862 = ({ const Value t74860 = global(NM(50), SITE(46286)); ({ const Value t74861[] = {G.KITS_92}; invoke(t74860, NM(442), SITE(46287), t74861, uint32_t(1)); }); }); ({ const Value t74863[] = {Value(function(w4835, "", 1, {c2_38734, s2_38733}, 2))}; invoke(t74862, NM(55), SITE(46288), t74863, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_38737, SITE(46289))) && !truthy(d_38738)) && !truthy(more7_38739))) {
return Value(array());
}
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38734, NM(49), SITE(46290))))}), ({ const Value t74869 = ({ const Value t74867 = ({ Arr* t74864 = array(2); spread(t74864, ({ const Value t74865 = l_38737; ({ const Value t74866[] = {Value(function(w4836, "", 1, {}, 2))}; invoke(t74865, NM(16), SITE(46291), t74866, uint32_t(1)); }); })); spread(t74864, (truthy(d_38738) ? listed({get(element(G.DOOMED_93, d_38738), NM(64), SITE(46292))}) : Value(array()))); Value{t74864}; }); ({ const Value t74868[] = {TX(2762)}; invoke(t74867, NM(17), SITE(46293), t74868, uint32_t(1)); }); }); truthy(t74869) ? t74869 : TX(2814); }), off3_38736})})})});
}
Value w4832(const Call& c) { (void)c; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4832(c[0], c[1], cap4_38595, stamp3_38577, die2_38583)); }
// function 151063
Value w4867(const Call& c) { (void)c;   const Value l_38828 = c.fn->held_()[0]; const double n3_38830 = num(c.fn->held_()[1]);  Value __38832 = c[0]; Value k_38833 = c[1]; 
return element(l_38828, ({ Value t75115 = add(Value(n3_38830), k_38833); Jmod(num(t75115), num(lengthOf(l_38828, SITE(46570)))); }));
}
// rest 151249
Value w4895(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_38628 = c.fn->held_()[6]; const Value hit2_38580 = c.fn->held_()[7]; Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_38587 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_38906 = c[0]; Value id_38907 = c[1]; 
(void)({ const Value t75338[] = {s2_38906}; call(free4_38603, undefined, t75338, uint32_t(1)); });
Value c2_38908 = ({ const Value t75339[] = {s2_38906, id_38907}; call(own8_38578->v, undefined, t75339, uint32_t(2)); }); Value x_38909 = ({ const Value t75343 = ({ Value t75341; t75341 = ({ const Value t75342 = c2_38908; if (t75342.none()) goto L75340; get(t75342, NM(449), SITE(46763)); }); L75340: t75341; }); !truthy(t75343) ? t75343 : f4859(c2_38908); });
(void)({ const Value t75344[] = {({ const Value t75351 = ({ const Value t75347 = x_38909; !truthy(t75347) ? t75347 : Value(({ Value t75346 = get(c2_38908, NM(924), SITE(46764)); less(t75346, ({ const Value t75345[] = {s2_38906}; call(stamp3_38577->v, undefined, t75345, uint32_t(1)); }), 2); })); }); !truthy(t75351) ? t75351 : Value(!truthy(({ Value t75349; t75349 = ({ const Value t75350 = get(c2_38908, NM(1915), SITE(46765)); if (t75350.none()) goto L75348; get(t75350, NM(12), SITE(46766)); }); L75348: t75349; }))); }), TX(2811)}; call(need3_38574, undefined, t75344, uint32_t(2)); });
Value l_38910 = ({ const Value t75353 = get(({ Value t75352 = G.KITS_92; element(t75352, get(get(c2_38908, NM(449), SITE(46767)), NM(135), SITE(46768))); }), NM(626), SITE(46769)); ({ const Value t75354[] = {Value(function(w4896, "", 1, {c2_38908}, 2))}; invoke(t75353, NM(52), SITE(46770), t75354, uint32_t(1)); }); }); Value p_38911 = f4905(c2_38908, round53_38598, HANDS2_38566);
(void)({ const Value t75355[] = {s2_38906, get(p_38911, NM(477), SITE(46771))}; call(cash3_38572->v, undefined, t75355, uint32_t(2)); });
(void)({ const Value t75356[] = {s2_38906, Value((-num(get(p_38911, NM(477), SITE(46772))))), TX(2931)}; call(pay2_38571->v, undefined, t75356, uint32_t(3)); });
Value t_38912 = TX(2);
for (Walk t75357(l_38910); t75357.next();) { Value x2_38914 = t75357.now();
(void)(t_38912 = ({ Value t75359 = get(x2_38914, NM(49), SITE(46773)); f4810(s2_38906, c2_38908, t75359, ({ const Value t75358[] = {s2_38906, get(get(HANDS2_38566->v, NM(1979), SITE(46774)), NM(1974), SITE(46775))}; call(hit2_38580, undefined, t75358, uint32_t(2)); }), TX(2886), FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624); }));
}
(void)({ const Value t75362 = ({ Value t75361 = ({ const Value t75360[] = {s2_38906}; call(stamp3_38577->v, undefined, t75360, uint32_t(1)); }); add(t75361, get(p_38911, NM(1963), SITE(46776))); }); set(c2_38908, NM(924), t75362, SITE(46777)); t75362; });
(void)({ const Value t75363 = listed({TX(2886), get(c2_38908, NM(924), SITE(46778))}); set(c2_38908, NM(53), t75363, SITE(46779)); t75363; });
(void)({ const Value t75364 = glue({TX(2933), t_38912}); set(c2_38908, NM(1879), t75364, SITE(46780)); t75364; });
(void)({ const Value t75365[] = {s2_38906, TX(2886), get(({ Value t75366 = G.KITS_92; element(t75366, get(get(c2_38908, NM(449), SITE(46781)), NM(135), SITE(46782))); }), NM(6), SITE(46783)), TX(2934), ({ const Value t75369 = ({ const Value t75367 = l_38910; ({ const Value t75368[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t75367, NM(472), SITE(46784), t75368, uint32_t(1)); }); }); ({ const Value t75370[] = {Value(0.0), Value(8.0)}; invoke(t75369, NM(211), SITE(46785), t75370, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_38606->v, undefined, t75365, uint32_t(7)); });
(void)({ const Value t75371[] = {s2_38906, glue({TX(2935), ({ const Value t75372[] = {get(({ Value t75373 = G.KITS_92; element(t75373, get(get(c2_38908, NM(449), SITE(46786)), NM(135), SITE(46787))); }), NM(6), SITE(46788))}; call(carName2_38587->v, undefined, t75372, uint32_t(1)); }), TX(2936), ({ const Value t75374[] = {get(p_38911, NM(477), SITE(46789))}; call(money2_38597->v, undefined, t75374, uint32_t(1)); }), TX(2762), get(p_38911, NM(1963), SITE(46790)), TX(2937)})}; call(note2_38570->v, undefined, t75371, uint32_t(2)); });
return undefined;
}
// restOf 151309
Value f4905(Value c2_38936, Box* round53_38598, Box* HANDS2_38566) { Globals& G = *now_; 
Value l_38937 = ({ const Value t75445 = get(({ Value t75444 = G.KITS_92; element(t75444, get(get(c2_38936, NM(449), SITE(46836)), NM(135), SITE(46837))); }), NM(626), SITE(46838)); ({ const Value t75446[] = {Value(function(w4906, "", 1, {c2_38936}, 2))}; invoke(t75445, NM(52), SITE(46839), t75446, uint32_t(1)); }); });
return made(SHAPE(730), {({ const Value t75447[] = {({ const Value t75448 = l_38937; ({ const Value t75449[] = {Value(function(w4907, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0)}, 2)), Value(0.0)}; invoke(t75448, NM(498), SITE(46840), t75449, uint32_t(2)); }); })}; call(round53_38598->v, undefined, t75447, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t75450 = l_38937; ({ const Value t75451[] = {Value(function(w4908, "", 2, {}, 2)), Value(0.0)}; invoke(t75450, NM(498), SITE(46841), t75451, uint32_t(2)); }); })) / 8.0))))});
}
// R3 153087
Value f4992(bool win3_39225, Value why_39226, double margin_39227) { Globals& G = *now_; if (missing(margin_39227)) margin_39227 = 0.0; 
return made(SHAPE(758), {Value(win3_39225), why_39226, Value((truthy(margin_39227) ? Jmax(0.001, num(({ const Value t76131[] = {Value(std::fabs(margin_39227))}; call(G.r3_4602, undefined, t76131, uint32_t(1)); }))) : 0.0))});
}
// function 153437
Value w5036(const Call& c) { (void)c;     Value l_39381 = c[0]; 
return element(l_39381, 0.0);
}
// function 155371
Value w5151(const Call& c) { (void)c;     Value x_39820 = c[0]; 
return ({ const Value t78490 = regex(TX(3502), ""); ({ const Value t78491[] = {x_39820}; invoke(t78490, NM(210), SITE(49815), t78491, uint32_t(1)); }); });
}
// function 155511
Value w5167(const Call& c) { (void)c;   const Value s2_39847 = c.fn->held_()[0];  Value c2_39862 = c[0]; 
return ({ Value t78721 = get(s2_39847, NM(2031), SITE(50031)); ({ const Value t78720 = Value(object()); put(t78721, c2_39862, t78720); t78720; }); });
}
// function 155554
Value w5170(const Call& c) { Globals& G = *now_; (void)c;     Value l_39872 = c[0]; 
return Value(!truthy(({ const Value t78759 = G.GONE_4320; ({ const Value t78760[] = {get(get(l_39872, NM(930), SITE(50065)), NM(110), SITE(50066))}; invoke(t78759, NM(57), SITE(50067), t78760, uint32_t(1)); }); })));
}
// function 155628
Value w5205(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value g_39937 = c[0]; 
return ({ Obj* t79010 = object(2); copyInto(t79010, g_39937); t79010->put(NM(1953), ({ const Value t79011 = get(g_39937, NM(1953), SITE(50288)); ({ const Value t79012[] = {Value(function(w5206, "", 1, {s2_39882}, 2))}; invoke(t79011, NM(16), SITE(50289), t79012, uint32_t(1)); }); })); Value{t79010}; });
}
// still6 156576
Value f5244(Value x_40129, Value V3_40130, Value P14_40131, Value s2_40132) { Globals& G = *now_; 
const Value t79474 = V3_40130; needObject(t79474); Value k_40133 = get(t79474, NM(135), SITE(50604)); Value X_40134 = get(t79474, NM(83), SITE(50605)); Value g_40135 = get(t79474, NM(8), SITE(50606)); Value w_40136 = get(t79474, NM(4), SITE(50607)); Value h4_40137 = get(t79474, NM(182), SITE(50608)); Value B12_40138 = get(V3_40130, NM(88), SITE(50609)); Value p_40139 = ({ const Value t79475[] = {x_40129, k_40133}; construct(G.Pen2_1496, t79475, uint32_t(2)); }); Value R3_40140 = ({ const Value t79476[] = {Value(11.0)}; call(G.rng2_4897, undefined, t79476, uint32_t(1)); }); double top2_40141 = ({ double t79477 = (num(g_40135) - (0.42 * num(k_40133))); (t79477 - (G.HIGH5_4895 * num(k_40133))); }); double y02_40142 = Jmax(0.0, top2_40141);
Value G16_40143 = undefined;
(void)({ const Value t79478 = TX(3804); set(x_40129, NM(25), t79478, SITE(50610)); t79478; });
(void)({ const Value t79479 = x_40129; ({ const Value t79480[] = {Value(0.0), Value(0.0), w_40136, B12_40138}; invoke(t79479, NM(44), SITE(50611), t79480, uint32_t(4)); }); });
double bh_40144 = (0.075 * num(k_40133)); double bw_40145 = (0.25 * num(k_40133)); double rows3_40146 = std::ceil(((num(B12_40138) - y02_40142) / bh_40144));
{ double r_40149 = 0.0;
for (; (r_40149 < rows3_40146); (r_40149 = (r_40149 + 1.0))) {
{ double q2_40150 = (-1.0);
for (; ({ double t79483 = (q2_40150 * bw_40145); less(Value(t79483), add(w_40136, Value(bw_40145)), 0); }); (q2_40150 = (q2_40150 + 1.0))) {
{
double a2_40151 = ({ double t79484 = (q2_40150 * bw_40145); (t79484 + (truthy(double(i32(r_40149) & i32(1.0))) ? (bw_40145 / 2.0) : 0.0)); }); double b_40152 = (num(B12_40138) - ((r_40149 + 1.0) * bh_40144)); Value u_40153 = call(R3_40140, undefined, nullptr, uint32_t(0)); bool low9_40154 = ((r_40149 * 0.075) < 1.24);
(void)({ const Value t79485 = (low9_40154 ? glue({TX(2404), Value(double(i32((52.0 + (num(u_40153) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40153) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_40153) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((104.0 + (num(u_40153) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40153) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_40153) * 16.0))) | i32(0.0))), TX(21)})); set(x_40129, NM(25), t79485, SITE(50612)); t79485; });
(void)({ const Value t79486 = x_40129; ({ const Value t79487[] = {Value((a2_40151 + 0.5)), Value((b_40152 + 0.5)), Value((bw_40145 - 1.0)), Value((bh_40144 - 1.0))}; invoke(t79486, NM(44), SITE(50613), t79487, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t79488 = TX(3805); set(x_40129, NM(25), t79488, SITE(50614)); t79488; });
(void)({ const Value t79489 = x_40129; ({ const Value t79490[] = {Value(0.0), Value((num(B12_40138) - (1.24 * num(k_40133)))), w_40136, Value(Jmax(1.0, (0.012 * num(k_40133))))}; invoke(t79489, NM(44), SITE(50615), t79490, uint32_t(4)); }); });
(void)(G16_40143 = ({ const Value t79491 = x_40129; ({ const Value t79492[] = {Value(0.0), Value(y02_40142), Value(0.0), B12_40138}; invoke(t79491, NM(265), SITE(50616), t79492, uint32_t(4)); }); }));
(void)({ const Value t79493 = G16_40143; ({ const Value t79494[] = {Value(0.0), TX(3806)}; invoke(t79493, NM(43), SITE(50617), t79494, uint32_t(2)); }); });
(void)({ const Value t79495 = G16_40143; ({ const Value t79496[] = {Value(0.35), TX(3807)}; invoke(t79495, NM(43), SITE(50618), t79496, uint32_t(2)); }); });
(void)({ const Value t79497 = G16_40143; ({ const Value t79498[] = {Value(0.8), TX(3808)}; invoke(t79497, NM(43), SITE(50619), t79498, uint32_t(2)); }); });
(void)({ const Value t79499 = G16_40143; ({ const Value t79500[] = {Value(1.0), TX(3809)}; invoke(t79499, NM(43), SITE(50620), t79500, uint32_t(2)); }); });
(void)({ const Value t79501 = G16_40143; set(x_40129, NM(25), t79501, SITE(50621)); t79501; });
(void)({ const Value t79502 = x_40129; ({ const Value t79503[] = {Value(0.0), Value(y02_40142), w_40136, Value((num(B12_40138) - y02_40142))}; invoke(t79502, NM(44), SITE(50622), t79503, uint32_t(4)); }); });
{ double n3_40155 = 0.0;
for (; (n3_40155 < 7.0); (n3_40155 = (n3_40155 + 1.0))) {
{
double a2_40156 = (num(call(R3_40140, undefined, nullptr, uint32_t(0))) * num(w_40136)); double z_40157 = ((0.04 + (num(call(R3_40140, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_40133));
(void)(G16_40143 = ({ const Value t79505 = x_40129; ({ const Value t79506[] = {Value(0.0), Value(y02_40142), Value(0.0), Value((y02_40142 + (num(add(Value(1.0), call(R3_40140, undefined, nullptr, uint32_t(0)))) * num(k_40133))))}; invoke(t79505, NM(265), SITE(50623), t79506, uint32_t(4)); }); }));
(void)({ const Value t79507 = G16_40143; ({ const Value t79508[] = {Value(0.0), TX(3810)}; invoke(t79507, NM(43), SITE(50624), t79508, uint32_t(2)); }); });
(void)({ const Value t79509 = G16_40143; ({ const Value t79510[] = {Value(1.0), TX(3811)}; invoke(t79509, NM(43), SITE(50625), t79510, uint32_t(2)); }); });
(void)({ const Value t79511 = G16_40143; set(x_40129, NM(25), t79511, SITE(50626)); t79511; });
(void)({ const Value t79512 = x_40129; ({ const Value t79513[] = {Value(a2_40156), Value(y02_40142), Value(z_40157), Value((2.2 * num(k_40133)))}; invoke(t79512, NM(44), SITE(50627), t79513, uint32_t(4)); }); });
}
} }
if ((top2_40141 > 0.0)) {
{
(void)({ const Value t79514 = TX(3812); set(x_40129, NM(25), t79514, SITE(50628)); t79514; });
(void)({ const Value t79515 = x_40129; ({ const Value t79516[] = {Value(0.0), Value(0.0), w_40136, Value(top2_40141)}; invoke(t79515, NM(44), SITE(50629), t79516, uint32_t(4)); }); });
(void)({ const Value t79517 = p_40139; ({ const Value t79518[] = {Value(0.0), Value(top2_40141), Value(function(w5245, "", 1, {w_40136, k_40133, Value(top2_40141), X_40134, P14_40131}, 2))}; invoke(t79517, NM(53), SITE(50630), t79518, uint32_t(3)); }); });
if ((top2_40141 > (0.5 * num(k_40133)))) {
{
(void)({ const Value t79519 = p_40139; ({ const Value t79520[] = {({ const Value t79521[] = {Value((num(get(P14_40131, NM(128), SITE(50631))) - 1.7))}; call(X_40134, undefined, t79521, uint32_t(1)); }), Value((top2_40141 - (0.1 * num(k_40133)))), Value(function(w5246, "", 1, {}, 2))}; invoke(t79519, NM(53), SITE(50632), t79520, uint32_t(3)); }); });
(void)({ const Value t79522 = p_40139; ({ const Value t79523[] = {({ const Value t79524[] = {add(get(P14_40131, NM(128), SITE(50633)), Value(0.7))}; call(X_40134, undefined, t79524, uint32_t(1)); }), Value((top2_40141 - (0.1 * num(k_40133)))), Value(function(w5247, "", 1, {}, 2))}; invoke(t79522, NM(53), SITE(50634), t79523, uint32_t(3)); }); });
}
}
}
}
(void)(G16_40143 = ({ const Value t79525 = x_40129; ({ const Value t79526[] = {Value(0.0), B12_40138, Value(0.0), g_40135}; invoke(t79525, NM(265), SITE(50635), t79526, uint32_t(4)); }); }));
(void)({ const Value t79527 = G16_40143; ({ const Value t79528[] = {Value(0.0), TX(3813)}; invoke(t79527, NM(43), SITE(50636), t79528, uint32_t(2)); }); });
(void)({ const Value t79529 = G16_40143; ({ const Value t79530[] = {Value(1.0), TX(3814)}; invoke(t79529, NM(43), SITE(50637), t79530, uint32_t(2)); }); });
(void)({ const Value t79531 = G16_40143; set(x_40129, NM(25), t79531, SITE(50638)); t79531; });
(void)({ const Value t79532 = x_40129; ({ const Value t79533[] = {Value(0.0), B12_40138, w_40136, Value((num(g_40135) - num(B12_40138)))}; invoke(t79532, NM(44), SITE(50639), t79533, uint32_t(4)); }); });
for (Walk t79534(listed({listed({add(get(P14_40131, NM(128), SITE(50640)), Value(0.7)), Value(0.34)}), listed({add(get(P14_40131, NM(183), SITE(50641)), Value(0.3)), Value(0.2)}), listed({add(get(P14_40131, NM(126), SITE(50642)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_40131, NM(128), SITE(50643))) - 1.3)), Value(0.18)})})); t79534.next();) { const Value t79535 = listOf(t79534.now()); Value a2_40165 = element(t79535, 0.0); Value r_40166 = element(t79535, 1.0);
{
(void)({ const Value t79536 = TX(3815); set(x_40129, NM(25), t79536, SITE(50644)); t79536; });
(void)({ const Value t79537 = x_40129; invoke(t79537, NM(159), SITE(50645), nullptr, uint32_t(0)); });
(void)({ const Value t79538 = x_40129; ({ const Value t79539[] = {({ const Value t79540[] = {a2_40165}; call(X_40134, undefined, t79540, uint32_t(1)); }), Value((num(g_40135) - (0.17 * num(k_40133)))), Value((num(r_40166) * num(k_40133))), Value((0.055 * num(k_40133))), Value(0.0), Value(0.0), G.TAU68_4889}; invoke(t79538, NM(160), SITE(50646), t79539, uint32_t(7)); }); });
(void)({ const Value t79541 = x_40129; ({ const Value t79542[] = {({ Value t79544 = ({ const Value t79543[] = {a2_40165}; call(X_40134, undefined, t79543, uint32_t(1)); }); add(t79544, Value(((num(r_40166) * 0.7) * num(k_40133)))); }), Value((num(g_40135) - (0.13 * num(k_40133)))), Value(((num(r_40166) * 0.5) * num(k_40133))), Value((0.035 * num(k_40133))), Value(0.0), Value(0.0), G.TAU68_4889}; invoke(t79541, NM(160), SITE(50647), t79542, uint32_t(7)); }); });
(void)({ const Value t79545 = x_40129; invoke(t79545, NM(161), SITE(50648), nullptr, uint32_t(0)); });
(void)({ const Value t79546 = TX(3816); set(x_40129, NM(158), t79546, SITE(50649)); t79546; });
(void)({ const double t79547 = 1.0; set(x_40129, NM(162), Value(t79547), SITE(50650)); t79547; });
(void)({ const Value t79548 = x_40129; invoke(t79548, NM(159), SITE(50651), nullptr, uint32_t(0)); });
(void)({ const Value t79549 = x_40129; ({ const Value t79550[] = {Value(({ Value t79552 = ({ const Value t79551[] = {a2_40165}; call(X_40134, undefined, t79551, uint32_t(1)); }); (num(t79552) - ((num(r_40166) * 0.15) * num(k_40133))); })), Value((num(g_40135) - (0.175 * num(k_40133)))), Value(((num(r_40166) * 0.6) * num(k_40133))), Value((0.03 * num(k_40133))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t79549, NM(160), SITE(50652), t79550, uint32_t(7)); }); });
(void)({ const Value t79553 = x_40129; invoke(t79553, NM(163), SITE(50653), nullptr, uint32_t(0)); });
}
}
(void)f5286(x_40129, V3_40130, P14_40131, s2_40132, p_40139, R3_40140);

(void)f5249(TX(3786), Value(function(w5250, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3785), Value(function(w5251, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3787), Value(function(w5252, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3788), Value(function(w5256, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3792), Value(function(w5257, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(150), Value(function(w5260, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3789), Value(function(w5261, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3790), Value(function(w5262, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3795), Value(function(w5263, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
if (!equal(get(s2_40132, NM(2170), SITE(50654)), TX(3817))) {
(void)f5249(TX(3794), Value(function(w5264, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
}
(void)f5249(TX(3800), Value(function(w5265, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3802), Value(function(w5266, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(687), Value(function(w5268, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(1814), Value(function(w5269, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3781), G.vice_1526, undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3782), Value(function(w5270, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3784), Value(function(w5271, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(809), Value(function(w5272, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(2151), Value(function(w5273, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3801), Value(function(w5275, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3803), Value(function(w5277, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3799), Value(function(w5278, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3783), Value(function(w5280, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
if (truthy(({ Value t79555; t79555 = ({ const Value t79556 = get(s2_40132, NM(2171), SITE(50655)); if (t79556.none()) goto L79554; get(t79556, NM(1122), SITE(50656)); }); L79554: t79555; }))) {
(void)f5249(TX(3783), Value(function(w5282, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
}
(void)f5249(TX(3798), Value(function(w5284, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
return undefined;
}
Value w5244(const Call& c) { (void)c;  return Value(f5244(c[0], c[1], c[2], c[3])); }
// function 157613
Value w5341(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_40441 = c.fn->held_()[0]; const Value t_40448 = c.fn->held_()[1]; const double run9_40449 = num(c.fn->held_()[2]); const Value y02_40444 = c.fn->held_()[3];  Value p_40453 = c[0]; 
(void)({ const Value t80155 = p_40453; ({ const Value t80156[] = {Value((num(ex_40441) - 0.23)), Value(0.0), Value(function(w5342, "", 1, {t_40448}, 2))}; invoke(t80155, NM(431), SITE(51059), t80156, uint32_t(3)); }); });
if ((run9_40449 > 0.03)) {
(void)({ const Value t80157 = p_40453; ({ const Value t80158[] = {listed({listed({ex_40441, y02_40444}), listed({add(ex_40441, Value((0.005 * std::sin((num(t_40448) * 23.0))))), ({ const Value t80159[] = {y02_40444, Value(0.1), ({ const Value t80160[] = {t_40448, Value(0.6), Value(0.8)}; call(G.S16_4935, undefined, t80160, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80159, uint32_t(3)); })})}), TX(3935), Value((0.008 + (0.016 * run9_40449)))}; invoke(t80157, NM(183), SITE(51060), t80158, uint32_t(3)); }); });
}
return undefined;
}
// function 157899
Value w5363(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1];  Value p2_40553 = c[0]; 
return ({ const Value t80379 = p2_40553; ({ const Value t80380[] = {Value(0.0), Value(0.0), Value((num(w_40536) / num(k_40533))), Value(0.14), TX(3968)}; invoke(t80379, NM(126), SITE(51178), t80380, uint32_t(5)); }); });
}
// function 157987
Value w5376(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40592 = c[0]; 
(void)({ const Value t80445 = p2_40592; ({ const Value t80446[] = {TX(3990), TX(3991)}; invoke(t80445, NM(217), SITE(51211), t80446, uint32_t(2)); }); });
(void)({ const Value t80447 = p2_40592; ({ const Value t80448[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3992), G.BRASS_4962, Value(0.008)}; invoke(t80447, NM(126), SITE(51212), t80448, uint32_t(7)); }); });
(void)({ const Value t80449 = p2_40592; ({ const Value t80450[] = {({ const Value t80451 = global(NM(154), SITE(51213)); ({ const Value t80452[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w5377, "", 2, {}, 2))}; invoke(t80451, NM(100), SITE(51214), t80452, uint32_t(2)); }); }), TX(3993)}; invoke(t80449, NM(221), SITE(51215), t80450, uint32_t(2)); }); });
(void)({ const Value t80453 = p2_40592; ({ const Value t80454[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4962}; invoke(t80453, NM(112), SITE(51216), t80454, uint32_t(4)); }); });
(void)({ const Value t80455 = p2_40592; ({ const Value t80456[] = {Value(0.21), Value(0.51), Value(0.158), TX(3994)}; invoke(t80455, NM(112), SITE(51217), t80456, uint32_t(4)); }); });
return undefined;
}
// function 159581
Value w5489(const Call& c) { (void)c;     Value p3_41005 = c[0]; 
(void)({ const Value t81786 = p3_41005; ({ const Value t81787[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4230), Value(1.0), Value(0.02)}; invoke(t81786, NM(126), SITE(51904), t81787, uint32_t(7)); }); });
(void)({ const Value t81788 = p3_41005; ({ const Value t81789[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(210), Value(1.0), Value(0.02)}; invoke(t81788, NM(126), SITE(51905), t81789, uint32_t(7)); }); });
{ double n3_41006 = 0.0;
for (; (n3_41006 < 4.0); (n3_41006 = (n3_41006 + 1.0))) {
(void)({ const Value t81791 = p3_41005; ({ const Value t81792[] = {Value((0.06 + (n3_41006 * 0.06))), Value(0.06), Value(0.014), TX(1661), Value(0.0)}; invoke(t81791, NM(112), SITE(51906), t81792, uint32_t(5)); }); });
} }
return undefined;
}
// function 159660
Value w5497(const Call& c) { (void)c;     Value p2_41023 = c[0]; 
(void)({ const Value t81821 = p2_41023; ({ const Value t81822[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4239)}; invoke(t81821, NM(126), SITE(51923), t81822, uint32_t(5)); }); });
(void)({ const Value t81823 = p2_41023; ({ const Value t81824[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4240)}; invoke(t81823, NM(126), SITE(51924), t81824, uint32_t(5)); }); });
return undefined;
}
// view 161007
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const double x02_41309 = num(c.fn->held_()[0]); const double mid5_41311 = num(c.fn->held_()[1]);  Value t_41312 = c[0]; 
return (truthy(({ const Value t82682[] = {t_41312, Value(7.4), Value(10.6)}; call(G.on6_5089, undefined, t82682, uint32_t(3)); })) ? listed({Value((x02_41309 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t82678[] = {Value((mid5_41311 - 0.45)), Value(mid5_41311), ({ const Value t82679[] = {t_41312, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82679, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82678, uint32_t(3)); }), Value(1.15), ({ const Value t82680[] = {Value(1.12), Value(1.3), ({ const Value t82681[] = {t_41312, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82681, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82680, uint32_t(3)); })}));
}
// fx 161116
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41422 = c.fn->held_()[0]; const Value t_41430 = c.fn->held_()[1]; const double len2_41425 = num(c.fn->held_()[2]); const double dx_41431 = num(c.fn->held_()[3]);  Value x__41434 = c[0]; Value V3_41435 = c[1]; 
return ({ const Value t82835[] = {x__41434, V3_41435, G16_41422, t_41430, Value((0.6 * (1.0 - (0.5 * num(({ const Value t82836[] = {t_41430, Value(6.0), Value(len2_41425)}; call(G.S19_5088, undefined, t82836, uint32_t(3)); })))))), Value(dx_41431)}; call(G.fumes2_5121, undefined, t82835, uint32_t(6)); });
}
// fx 161183
Value w5679(const Call& c) { (void)c;   const double hit2_41499 = num(c.fn->held_()[0]); const Value t_41507 = c.fn->held_()[1]; const Value G16_41498 = c.fn->held_()[2]; const Value P14_41497 = c.fn->held_()[3];  Value x__41519 = c[0]; Value V3_41520 = c[1]; 
{ double n3_41521 = 0.0;
for (; (n3_41521 < 9.0); (n3_41521 = (n3_41521 + 1.0))) {
{
double s2_41522 = ((n3_41521 / 9.0) * hit2_41499); double u_41523 = ((num(t_41507) - s2_41522) / 1.8);
if (((u_41523 > 0.0) && (u_41523 < 1.0))) {
(void)({ Value t82986 = ({ const Value t82982 = V3_41520; ({ const Value t82983[] = {add(({ Value t82984 = get(G16_41498, NM(128), SITE(52612)); add(t82984, f5671(Value(s2_41522), hit2_41499)); }), Value(0.5))}; invoke(t82982, NM(83), SITE(52613), t82983, uint32_t(1)); }); }); double t82987 = ({ Value t82985 = get(V3_41520, NM(8), SITE(52614)); (num(t82985) - ((0.15 + (u_41523 * 0.7)) * num(get(V3_41520, NM(135), SITE(52615))))); }); double t82988 = ((0.2 + (u_41523 * 0.6)) * num(get(V3_41520, NM(135), SITE(52616)))); Value t82989 = listed({Value(196.0), Value(186.0), Value(164.0)}); f66(x__41519, t82986, Value(t82987), t82988, t82989, Value((0.55 * (1.0 - u_41523))), Value(n3_41521)); });
}
}
} }
if (less(t_41507, Value(hit2_41499), 1)) {
{ double n3_41524 = 0.0;
for (; (n3_41524 < 14.0); (n3_41524 = (n3_41524 + 1.0))) {
{
double u_41525 = ({ double t82991 = ((num(t_41507) - hit2_41499) * 1.4); (t82991 - (n3_41524 * 0.02)); });
if (((u_41525 < 0.0) || (u_41525 > 1.0))) {
continue;
}
(void)({ const Value t82992 = TX(4420); set(x__41519, NM(25), t82992, SITE(52617)); t82992; });
(void)({ const Value t82993 = x__41519; ({ const Value t82994[] = {({ const Value t82995 = V3_41520; ({ const Value t82996[] = {({ Value t82997 = add(get(P14_41497, NM(341), SITE(52618)), Value(0.6)); add(t82997, Value((((Jmod(n3_41524, 7.0) - 3.0) * 0.22) * u_41525))); })}; invoke(t82995, NM(83), SITE(52619), t82996, uint32_t(1)); }); }), Value(({ Value t82999 = get(V3_41520, NM(8), SITE(52620)); (num(t82999) - ({ double t82998 = ((((1.5 * u_41525) - ((1.6 * u_41525) * u_41525)) + 0.1) * (0.6 + (Jmod(n3_41524, 4.0) * 0.3))); (t82998 * num(get(V3_41520, NM(135), SITE(52621)))); })); })), Value(3.0), Value(3.0)}; invoke(t82993, NM(44), SITE(52622), t82994, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 161211
Value w5692(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41552 = c[0]; 
return ({ const Value t83030[] = {p2_41552, Value(0.44)}; call(G.sack_1579, undefined, t83030, uint32_t(2)); });
}
// function 161236
Value w5699(const Call& c) { (void)c;   const Value P14_41559 = c.fn->held_()[0];  Value m3_41576 = c[0]; 
return ({ const Value t83077 = ({ const Value t83075 = m3_41576; !truthy(t83075) ? t83075 : Value(({ Value t83074 = get(m3_41576, NM(7), SITE(52681)); less(t83074, Value((num(get(P14_41559, NM(12), SITE(52682))) - 0.5)), 1); })); }); !truthy(t83077) ? t83077 : Value(({ Value t83076 = get(m3_41576, NM(7), SITE(52683)); less(t83076, add(get(P14_41559, NM(300), SITE(52684)), Value(0.4)), 0); })); });
}
// function 161506
Value w5757(const Call& c) { (void)c;   const double l_41811 = num(c.fn->held_()[0]); const double W8_41813 = num(c.fn->held_()[1]); const Value high4_41803 = c.fn->held_()[2]; const double r_41812 = num(c.fn->held_()[3]); const Value V3_41798 = c.fn->held_()[4]; const Value G16_41802 = c.fn->held_()[5]; const Value k_41808 = c.fn->held_()[6]; const Value wx_41804 = c.fn->held_()[7];  Value p2_41814 = c[0]; 
(void)({ const Value t83511 = p2_41814; ({ const Value t83512[] = {Value(l_41811), Value(0.42), Value(W8_41813), Value((num(high4_41803) - 0.42)), ({ const Value t83513 = p2_41814; ({ const Value t83514[] = {Value(0.0), Value(0.42), Value(0.0), high4_41803, listed({Value(0.0), TX(1662)}), listed({Value(0.5), TX(1657)}), listed({Value(1.0), TX(1559)})}; invoke(t83513, NM(236), SITE(52984), t83514, uint32_t(7)); }); }), Value(0.0)}; invoke(t83511, NM(126), SITE(52985), t83512, uint32_t(6)); }); });
{ double a2_41818 = (std::ceil((l_41811 / 1.15)) * 1.15);
for (; (a2_41818 < r_41812); (void)(a2_41818 = (a2_41818 + 1.15))) {
{
(void)({ const Value t83516 = p2_41814; ({ const Value t83517[] = {listed({listed({Value(a2_41818), Value(0.42)}), listed({Value(a2_41818), high4_41803})}), TX(4482), Value(0.012)}; invoke(t83516, NM(183), SITE(52986), t83517, uint32_t(3)); }); });
(void)({ const Value t83518 = p2_41814; ({ const Value t83519[] = {listed({listed({Value((a2_41818 + 0.014)), Value(0.42)}), listed({Value((a2_41818 + 0.014)), high4_41803})}), TX(1649), Value(0.008)}; invoke(t83518, NM(183), SITE(52987), t83519, uint32_t(3)); }); });
}
} }
(void)({ const Value t83520 = p2_41814; ({ const Value t83521[] = {Value(l_41811), Value(0.0), Value(W8_41813), Value(0.42), ({ const Value t83522 = p2_41814; ({ const Value t83523[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4483)}), listed({Value(1.0), TX(4484)})}; invoke(t83522, NM(236), SITE(52988), t83523, uint32_t(6)); }); }), Value(0.0)}; invoke(t83520, NM(126), SITE(52989), t83521, uint32_t(6)); }); });
(void)({ const Value t83524 = p2_41814; ({ const Value t83525[] = {listed({listed({Value(l_41811), Value(0.42)}), listed({Value(r_41812), Value(0.42)})}), TX(4277), Value(0.014)}; invoke(t83524, NM(183), SITE(52990), t83525, uint32_t(3)); }); });
double u_41815 = 2.3;
{ double a2_41819 = (std::floor((l_41811 / u_41815)) * u_41815);
for (; (a2_41819 < r_41812); (void)(a2_41819 = (a2_41819 + u_41815))) {
{
(void)({ const Value t83527 = p2_41814; ({ const Value t83528[] = {Value((a2_41819 + 0.08)), Value((num(high4_41803) - 0.62)), Value((u_41815 - 0.16)), Value(0.44), TX(4485), Value(1.0), Value(0.02)}; invoke(t83527, NM(126), SITE(52991), t83528, uint32_t(7)); }); });
for (Walk t83529(listed({Value(0.1), Value(0.2), Value(0.3)})); t83529.next();) { Value q2_41820 = t83529.now();
(void)({ const Value t83530 = p2_41814; ({ const Value t83531[] = {Value((a2_41819 + 0.16)), add(add(Value((num(high4_41803) - 0.62)), q2_41820), Value(0.01)), Value((u_41815 - 0.32)), Value(0.035), TX(265), Value(0.0), Value(0.017)}; invoke(t83530, NM(126), SITE(52992), t83531, uint32_t(7)); }); });
}
(void)({ const Value t83532 = p2_41814; ({ const Value t83533[] = {Value((a2_41819 + 0.08)), Value((num(high4_41803) - 0.62)), Value((u_41815 - 0.16)), Value(0.44), null, TX(4486), Value(0.02), Value(0.02)}; invoke(t83532, NM(126), SITE(52993), t83533, uint32_t(8)); }); });
}
} }
(void)({ const Value t83534 = p2_41814; ({ const Value t83535[] = {Value(l_41811), Value((num(high4_41803) - 0.12)), Value(W8_41813), Value(0.12), TX(4487), Value(1.0)}; invoke(t83534, NM(126), SITE(52994), t83535, uint32_t(6)); }); });
{ double a2_41821 = (std::floor((l_41811 / 0.6)) * 0.6);
for (; (a2_41821 < r_41812); (void)(a2_41821 = (a2_41821 + 0.6))) {
(void)({ const Value t83537 = p2_41814; ({ const Value t83538[] = {listed({listed({Value(a2_41821), Value((num(high4_41803) - 0.12))}), listed({Value(a2_41821), high4_41803})}), TX(4488), Value(0.012)}; invoke(t83537, NM(183), SITE(52995), t83538, uint32_t(3)); }); });
} }
(void)({ const Value t83539 = p2_41814; ({ const Value t83540[] = {Value(l_41811), high4_41803, Value(W8_41813), Value(3.0), TX(1629), Value(1.0)}; invoke(t83539, NM(126), SITE(52996), t83540, uint32_t(6)); }); });
(void)({ const Value t83541 = p2_41814; ({ const Value t83542[] = {Value(l_41811), add(high4_41803, Value(0.16)), Value(W8_41813), Value(0.03), TX(367), Value(0.0)}; invoke(t83541, NM(126), SITE(52997), t83542, uint32_t(6)); }); });
Value mid5_41816 = (({ Value t83543 = get(V3_41798, NM(1058), SITE(52999)); equal(t83543, ({ 0.0; undefined; })); }) ? get(G16_41802, NM(128), SITE(52998)) : Value((l_41811 + (W8_41813 / 2.0)))); double s2_41817 = 0.3;
if (({ Value t83544 = add(high4_41803, Value(0.95)); less(t83544, Value(((num(get(V3_41798, NM(8), SITE(53000))) / num(k_41808)) + 0.1)), 0); })) {
{
(void)({ const Value t83545 = p2_41814; ({ const Value t83546[] = {Value((num(mid5_41816) - 1.35)), add(high4_41803, Value(0.3)), Value(2.7), Value(0.46), TX(4158), Value(1.0), Value(0.02)}; invoke(t83545, NM(126), SITE(53001), t83546, uint32_t(7)); }); });
(void)({ const Value t83547 = p2_41814; ({ const Value t83548[] = {TX(4489), mid5_41816, add(high4_41803, Value(0.43)), Value(s2_41817), TX(3684)}; invoke(t83547, NM(122), SITE(53002), t83548, uint32_t(5)); }); });
}
}
(void)({ const Value t83549 = p2_41814; ({ const Value t83550[] = {Value((num(wx_41804) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1636), Value(1.0), Value(0.03)}; invoke(t83549, NM(126), SITE(53003), t83550, uint32_t(7)); }); });
(void)({ const Value t83551 = p2_41814; ({ const Value t83552[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), TX(4490), Value(0.0)}; invoke(t83551, NM(126), SITE(53004), t83552, uint32_t(6)); }); });
(void)({ const Value t83553 = p2_41814; ({ const Value t83554[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), Value(function(w5758, "", 1, {wx_41804}, 2))}; invoke(t83553, NM(290), SITE(53005), t83554, uint32_t(5)); }); });
return undefined;
}
// function 161548
Value w5759(const Call& c) { (void)c;   const Value wx_41804 = c.fn->held_()[0]; const Value h4_41801 = c.fn->held_()[1]; const Value y_41809 = c.fn->held_()[2]; const Value k_41808 = c.fn->held_()[3]; const double l_41811 = num(c.fn->held_()[4]); const double W8_41813 = num(c.fn->held_()[5]); const double r_41812 = num(c.fn->held_()[6]); const Value t_41806 = c.fn->held_()[7];  Value p2_41823 = c[0]; 
(void)({ const Value t83559 = p2_41823; ({ const Value t83560[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t83559, NM(126), SITE(53008), t83560, uint32_t(8)); }); });
double deep4_41824 = (((num(h4_41801) - num(y_41809)) / num(k_41808)) + 0.1);
(void)({ const Value t83561 = p2_41823; ({ const Value t83562[] = {Value(l_41811), Value((-deep4_41824)), Value(W8_41813), Value(deep4_41824), TX(4493), Value(0.0)}; invoke(t83561, NM(126), SITE(53009), t83562, uint32_t(6)); }); });
(void)({ const Value t83563 = p2_41823; ({ const Value t83564[] = {Value(l_41811), Value((-0.42)), Value(W8_41813), Value(0.13), ({ const Value t83565 = p2_41823; ({ const Value t83566[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3828)}), listed({Value(1.0), TX(4494)})}; invoke(t83565, NM(236), SITE(53010), t83566, uint32_t(6)); }); }), Value(1.0)}; invoke(t83563, NM(126), SITE(53011), t83564, uint32_t(6)); }); });
{ double a2_41826 = (std::floor((l_41811 / 0.09)) * 0.09);
for (; (a2_41826 < r_41812); (void)(a2_41826 = (a2_41826 + 0.09))) {
(void)({ const Value t83568 = p2_41823; ({ const Value t83569[] = {listed({listed({Value(a2_41826), Value((-0.41))}), listed({Value((a2_41826 + 0.045)), Value((-0.3))})}), TX(4495), Value(0.008)}; invoke(t83568, NM(183), SITE(53012), t83569, uint32_t(3)); }); });
} }
(void)({ const Value t83570 = p2_41823; ({ const Value t83571[] = {Value(l_41811), Value((-0.1)), Value(W8_41813), Value(0.1), TX(1636), Value(1.0)}; invoke(t83570, NM(126), SITE(53013), t83571, uint32_t(6)); }); });
{ double a2_41827 = (std::floor((l_41811 / 0.075)) * 0.075);
for (; (a2_41827 < r_41812); (void)(a2_41827 = (a2_41827 + 0.075))) {
(void)({ const Value t83573 = p2_41823; ({ const Value t83574[] = {Value((a2_41827 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4493), Value(0.0)}; invoke(t83573, NM(126), SITE(53014), t83574, uint32_t(6)); }); });
} }
(void)({ const Value t83575 = p2_41823; ({ const Value t83576[] = {listed({listed({Value(l_41811), Value(0.0)}), listed({Value(r_41812), Value(0.0)})}), TX(1661), Value(0.014)}; invoke(t83575, NM(183), SITE(53015), t83576, uint32_t(3)); }); });
{ double a2_41828 = ((std::floor((l_41811 / 1.5)) * 1.5) + 0.4);
for (; (a2_41828 < r_41812); (void)(a2_41828 = (a2_41828 + 1.5))) {
(void)({ const Value t83578 = p2_41823; ({ const Value t83579[] = {Value(a2_41828), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t83578, NM(126), SITE(53016), t83579, uint32_t(6)); }); });
} }
double f3_41825 = Jmod((num(t_41806) * 0.9), 1.0);
{ double a2_41829 = (std::floor((l_41811 / 0.8)) * 0.8); double n3_41830 = 0.0;
for (; (a2_41829 < r_41812); (void)(a2_41829 = (a2_41829 + 0.8)), (n3_41830 = (n3_41830 + 1.0))) {
{
double u_41831 = Jmod((f3_41825 + (n3_41830 * 0.37)), 1.0);
(void)({ const Value t83581 = p2_41823; ({ const Value t83582[] = {listed({listed({Value((a2_41829 + 0.3)), Value(((-0.14) - (u_41831 * 0.1)))}), listed({Value((a2_41829 + 0.3)), Value(((-0.2) - (u_41831 * 0.1)))})}), glue({TX(4496), Value((0.28 * std::sin((u_41831 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t83581, NM(183), SITE(53017), t83582, uint32_t(3)); }); });
}
} }
return undefined;
}
// filmOf2 164502
Value f5916(Value a2_42489, Value s2_42490, Value n3_42491, Value coat3_42492) { Globals& G = *now_; 
Value l_42493 = ({ const Value t84741 = get(s2_42490, NM(1730), SITE(53772)); ({ const Value t84742[] = {Value(function(w5917, "", 1, {n3_42491}, 2))}; invoke(t84741, NM(355), SITE(53773), t84742, uint32_t(1)); }); }); Value said_42494 = ({ const Value t84748 = ({ Value t84744; t84744 = ({ const Value t84747 = ({ const Value t84745 = get(n3_42491, NM(2036), SITE(53774)); ({ const Value t84746[] = {Value((-1.0))}; invoke(t84745, NM(53), SITE(53775), t84746, uint32_t(1)); }); }); if (t84747.none()) goto L84743; get(t84747, NM(122), SITE(53776)); }); L84743: t84744; }); truthy(t84748) ? t84748 : TX(2); });
if (equal(a2_42489, TX(4584))) {
{
Value q2_42498 = ({ const Value t84749 = get(n3_42491, NM(1730), SITE(53777)); ({ const Value t84750[] = {Value(function(w5919, "", 1, {s2_42490}, 2))}; invoke(t84749, NM(355), SITE(53778), t84750, uint32_t(1)); }); }); Value o_42499 = ({ const Value t84753 = q2_42498; !truthy(t84753) ? t84753 : ({ const Value t84751 = get(s2_42490, NM(1730), SITE(53779)); ({ const Value t84752[] = {Value(function(w5921, "", 1, {q2_42498}, 2))}; invoke(t84751, NM(355), SITE(53780), t84752, uint32_t(1)); }); }); });
if (truthy(q2_42498)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84754 = object(2); copyInto(t84754, ({ const Value t84755[] = {n3_42491, q2_42498, coat3_42492}; call(G.dataOf_5252, undefined, t84755, uint32_t(3)); })); t84754->put(NM(75), (({ Value t84756 = get(q2_42498, NM(517), SITE(53781)); less(t84756, get(o_42499, NM(517), SITE(53782)), 0); }) ? TX(4563) : TX(3162))); Value{t84754}; })});
}
if (truthy(l_42493)) {
return made(SHAPE(938), {TX(4584), ({ Obj* t84757 = object(2); copyInto(t84757, ({ const Value t84758[] = {n3_42491, l_42493, coat3_42492}; call(G.dataOf_5252, undefined, t84758, uint32_t(3)); })); t84757->put(NM(75), (truthy(({ const Value t84759 = regex(TX(4585), ""); ({ const Value t84760[] = {said_42494}; invoke(t84759, NM(210), SITE(53783), t84760, uint32_t(1)); }); })) ? TX(4557) : TX(4558))); Value{t84757}; })});
}
}
}
if (truthy(({ const Value t84766 = ({ const Value t84763 = ({ const Value t84761 = listed({TX(4586), TX(4587)}); ({ const Value t84762[] = {a2_42489}; invoke(t84761, NM(277), SITE(53784), t84762, uint32_t(1)); }); }); !truthy(t84763) ? t84763 : l_42493; }); !truthy(t84766) ? t84766 : ({ const Value t84764 = get(n3_42491, NM(1391), SITE(53785)); ({ const Value t84765[] = {Value(function(w5922, "", 1, {l_42493}, 2))}; invoke(t84764, NM(55), SITE(53786), t84765, uint32_t(1)); }); }); }))) {
return made(SHAPE(938), {TX(4586), ({ Obj* t84767 = object(2); copyInto(t84767, ({ const Value t84768[] = {n3_42491, l_42493, coat3_42492}; call(G.dataOf_5252, undefined, t84768, uint32_t(3)); })); t84767->put(NM(340), Value((equal(a2_42489, TX(4587)) ? 1.0 : 0.0))); Value{t84767}; })});
}
Value gone2_42495 = ({ const Value t84769 = get(s2_42490, NM(1391), SITE(53787)); ({ const Value t84770[] = {Value(function(w5923, "", 1, {n3_42491}, 2))}; invoke(t84769, NM(355), SITE(53788), t84770, uint32_t(1)); }); });
if (truthy(({ const Value t84774 = ({ const Value t84771 = gone2_42495; !truthy(t84771) ? t84771 : Value(!truthy(get(gone2_42495, NM(1929), SITE(53789)))); }); !truthy(t84774) ? t84774 : ({ const bool t84773 = equal(a2_42489, TX(4588)); t84773 ? Value(t84773) : ({ const bool t84772 = equal(a2_42489, TX(2892)); !t84772 ? Value(t84772) : get(gone2_42495, NM(1959), SITE(53790)); }); }); }))) {
{
Value t_42506 = ({ const Value t84779 = ({ const Value t84777 = ({ const Value t84775 = get(n3_42491, NM(2036), SITE(53791)); ({ const Value t84776[] = {Value(function(w5925, "", 1, {}, 2))}; invoke(t84775, NM(16), SITE(53792), t84776, uint32_t(1)); }); }); ({ const Value t84778[] = {TX(1864)}; invoke(t84777, NM(17), SITE(53793), t84778, uint32_t(1)); }); }); ({ const Value t84780[] = {Value((-1600.0))}; invoke(t84779, NM(211), SITE(53794), t84780, uint32_t(1)); }); });
return made(SHAPE(938), {TX(3576), made(SHAPE(1013), {get(gone2_42495, NM(110), SITE(53795)), ({ const Value t84781[] = {gone2_42495}; call(coat3_42492, undefined, t84781, uint32_t(1)); }), ({ const Value t84782[] = {gone2_42495}; call(G.marks4_5234, undefined, t84782, uint32_t(1)); }), get(n3_42491, NM(1901), SITE(53796)), ({ double t84783 = ((num(get(n3_42491, NM(395), SITE(53797))) - 1.0) * 20.0); add(Value(t84783), get(n3_42491, NM(1901), SITE(53798))); }), (equal(a2_42489, TX(4588)) ? TX(4575) : (truthy(({ const Value t84786 = regex(TX(4591), ""); ({ const Value t84787[] = {t_42506}; invoke(t84786, NM(210), SITE(53800), t84787, uint32_t(1)); }); })) ? TX(721) : (truthy(({ const Value t84784 = regex(TX(4590), ""); ({ const Value t84785[] = {t_42506}; invoke(t84784, NM(210), SITE(53799), t84785, uint32_t(1)); }); })) ? TX(3903) : TX(4589))))})});
}
}
return null;
}
// crease 169074
Value f5996(double x_42826, Value y_42827, Value p_42809) { 
return ({ const Value t85406 = p_42809; ({ const Value t85407[] = {listed({listed({Value(x_42826), Value((num(y_42827) - 0.006))}), listed({Value((x_42826 + 0.004)), add(y_42827, Value(0.006))})}), TX(4711), Value(0.0022)}; invoke(t85406, NM(183), SITE(54313), t85407, uint32_t(3)); }); });
}
// CRASH 170368
Value f5998(double held5_42841) { 
return made(SHAPE(1036), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4416), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w5999, "back", 3, {Value(held5_42841)}, 2)), Value(function(w6002, "live", 3, {Value(held5_42841)}, 2)), Value(function(w6004, "over", 1, {Value(held5_42841)}, 2))});
}
// function 173189
Value w6041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42977 = c[0]; 
return Value(({ Value t85973 = element(s2_42977, 1.0); less(t85973, add(get(get(get(G.S36_5584, NM(930), SITE(54899)), NM(1433), SITE(54900)), NM(1704), SITE(54901)), Value(3.0)), 2); }));
}
// fuelOff 174793
Value f6075() { Globals& G = *now_; 
if (truthy(G.holdOut_5832)) {
{
(void)({ const Value t86447[] = {G.holdOut_5832}; call(global(NM(1214), SITE(55392)), undefined, t86447, uint32_t(1)); });
(void)f6071(TX(663));
}
}
(void)({ const bool t86448 = false; set(G.tour_5829, NM(517), Value(t86448), SITE(55393)); t86448; });
return undefined;
}
// wear 657
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value x_43402 = c[0]; Value name_43403 = c[1]; Value l_43404 = c[2]; Value y_43405 = c[3]; Value w_43406 = c[4]; Value v_43407 = c[5]; 
Value c2_43408 = (less(v_43407, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(57120)) : (less(v_43407, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(57121)) : get(G.C_30, NM(1097), SITE(57122))));
(void)({ const Value t88005[] = {x_43402, name_43403, l_43404, Value((num(y_43405) - 18.2)), Value(11.5), TX(5097)}; call(G.label_52, undefined, t88005, uint32_t(6)); });
(void)({ double t88007 = (num(y_43405) - 4.5); Value t88008 = ({ const Value t88006[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t88006, uint32_t(2)); }); f4(x_43402, Value(std::ceil(num(v_43407))), l_43404, Value(t88007), t88008, (equal(c2_43408, get(G.C_30, NM(857), SITE(57124))) ? get(G.C_30, NM(37), SITE(57123)) : c2_43408), TX(12)); });
(void)({ const Value t88009 = TX(5098); set(x_43402, NM(25), t88009, SITE(57125)); t88009; });
(void)({ const Value t88010 = x_43402; ({ const Value t88011[] = {l_43404, y_43405, w_43406, Value(2.0)}; invoke(t88010, NM(44), SITE(57126), t88011, uint32_t(4)); }); });
(void)({ const Value t88012 = c2_43408; set(x_43402, NM(25), t88012, SITE(57127)); t88012; });
(void)({ const Value t88013 = x_43402; ({ const Value t88014[] = {l_43404, y_43405, Value((num(w_43406) * num(({ const Value t88015[] = {Value((num(v_43407) / 100.0))}; call(G.clamp_34, undefined, t88015, uint32_t(1)); })))), Value(2.0)}; invoke(t88013, NM(44), SITE(57128), t88014, uint32_t(4)); }); });
(void)({ const Value t88016 = get(G.C_30, NM(37), SITE(57129)); set(x_43402, NM(25), t88016, SITE(57130)); t88016; });
(void)({ const Value t88017 = x_43402; ({ const Value t88018[] = {Value((num(add(l_43404, Value((num(w_43406) * num(({ const Value t88019[] = {Value((num(v_43407) / 100.0))}; call(G.clamp_34, undefined, t88019, uint32_t(1)); })))))) - 1.0)), Value((num(y_43405) - 1.5)), Value(2.0), Value(5.0)}; invoke(t88017, NM(44), SITE(57131), t88018, uint32_t(4)); }); });
return undefined;
}
// max 1753
Value w6311(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3020
Value w6422(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44861 = c.fn->held_()[1]; const Value W8_44864 = c.fn->held_()[2];  const Value t91528 = listOf(c[0]); Value x_44867 = element(t91528, 0.0); Value y_44868 = element(t91528, 1.0); Value i_44869 = c[1]; 
{ double k_44870 = 0.0;
for (; (k_44870 <= 4.0); (k_44870 = (k_44870 + 1.0))) {
{
Value a2_44871 = ({ const Value t91530[] = {Value(((-58.0) + (k_44870 * 29.0)))}; call(clk2_43698, undefined, t91530, uint32_t(1)); }); double c2_44872 = std::cos(num(a2_44871)); double s2_44873 = std::sin(num(a2_44871));
(void)({ const Value t91531 = p_44861; ({ const Value t91532[] = {((equal(i_44869, Value(1.0)) ? (k_44870 == 0.0) : (less(i_44869, Value(1.0), 1) && (k_44870 == 4.0))) ? TX(5509) : W8_44864), Value((truthy(Jmod(k_44870, 2.0)) ? 1.1 : 2.0)), add(x_44867, Value((c2_44872 * 24.0))), add(add(y_44868, Value(9.0)), Value((s2_44873 * 24.0))), add(x_44867, Value((c2_44872 * 18.0))), add(add(y_44868, Value(9.0)), Value((s2_44873 * 18.0)))}; invoke(t91531, NM(48), SITE(59355), t91532, uint32_t(6)); }); });
}
} }
(void)({ const Value t91533 = p_44861; ({ const Value t91534[] = {element(listed({TX(3837), TX(5131), TX(5127), TX(5135)}), i_44869), x_44867, add(y_44868, Value(23.0)), Value(7.0), TX(5174), made(SHAPE(1123), {Value(5.4), Value(44.0)})}; invoke(t91533, NM(596), SITE(59356), t91534, uint32_t(6)); }); });
return undefined;
}
// seg 3999
Value w6467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45149 = box(c[0]); Value px3_45150 = c[1]; Value py2_45151 = c[2]; Value h4_45152 = c[3]; Value on13_45153 = c[4]; Value ghost2_45154 = c[5]; Value t92044 = c[6]; if (t92044.undef()) t92044 = Value(object()); Value o_45155 = t92044; 
if (truthy(({ const Value t92045 = get(self, NM(2103), SITE(59667)); !truthy(t92045) ? t92045 : Value(equal(s2_45149->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59668)))) {
(void)({ const Value t92046 = self; ({ const Value t92047[] = {s2_45149->v, px3_45150, py2_45151}; invoke(t92046, NM(1969), SITE(59669), t92047, uint32_t(3)); }); });
}
if (truthy(({ const Value t92049 = get(self, NM(94), SITE(59670)); !truthy(t92049) ? t92049 : ({ const Value t92048[] = {on13_45153}; call(G.bright_112, undefined, t92048, uint32_t(1)); }); }))) {
(void)({ const Value t92050 = get(self, NM(94), SITE(59671)); ({ const Value t92051[] = {Value(function(w6468, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45149), 0), px3_45150, py2_45151, h4_45152, on13_45153, o_45155, self}, 2))}; invoke(t92050, NM(2), SITE(59672), t92051, uint32_t(1)); }); });
}
Value x_45156 = get(self, NM(7), SITE(59673)); Value n3_45157 = ({ const Value t92052 = get(o_45155, NM(1611), SITE(59674)); truthy(t92052) ? t92052 : Value(0.0); }); Value sl_45158 = ({ const Value t92053 = get(o_45155, NM(2485), SITE(59675)); !t92053.none() ? t92053 : Value(0.1); });
(void)(s2_45149->v = Value(toStr(s2_45149->v)));
if (truthy(n3_45157)) {
(void)(s2_45149->v = ({ const Value t92054 = s2_45149->v; ({ const Value t92055[] = {n3_45157, TX(197)}; invoke(t92054, NM(987), SITE(59676), t92055, uint32_t(2)); }); }));
}
double w_45159 = (num(h4_45152) * num(({ const Value t92056 = get(o_45155, NM(4), SITE(59677)); truthy(t92056) ? t92056 : Value(0.54); }))); double g_45160 = (num(h4_45152) * 0.2); double th2_45161 = (num(h4_45152) * num(({ const Value t92057 = get(o_45155, NM(122), SITE(59678)); truthy(t92057) ? t92057 : Value(0.13); }))); double W8_45162 = ((num(lengthOf(s2_45149->v, SITE(59679))) * (w_45159 + g_45160)) - g_45160); double sx_45163 = (truthy(get(o_45155, NM(2461), SITE(59681))) ? Jmin(1.0, ({ Value t92058 = get(o_45155, NM(2461), SITE(59680)); (num(t92058) / (W8_45162 + (num(h4_45152) * num(sl_45158)))); })) : 1.0); Value al_45164 = ({ const Value t92059 = get(o_45155, NM(272), SITE(59682)); truthy(t92059) ? t92059 : Value(0.0); });
(void)({ const Value t92060 = x_45156; invoke(t92060, NM(31), SITE(59683), nullptr, uint32_t(0)); });
(void)({ const Value t92061 = x_45156; ({ const Value t92062[] = {px3_45150, py2_45151}; invoke(t92061, NM(180), SITE(59684), t92062, uint32_t(2)); }); });
(void)({ const Value t92063 = x_45156; ({ const Value t92064[] = {Value(sx_45163), Value(1.0)}; invoke(t92063, NM(155), SITE(59685), t92064, uint32_t(2)); }); });
(void)({ const Value t92065 = x_45156; ({ const Value t92066[] = {Value(1.0), Value(0.0), Value((-num(sl_45158))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92065, NM(1499), SITE(59686), t92066, uint32_t(6)); }); });
double p0_45165 = (truthy(al_45164) ? (less(al_45164, Value(0.0), 1) ? (-W8_45162) : 0.0) : ((-W8_45162) / 2.0));
(void)({ const Value t92067 = TX(666); set(x_45156, NM(157), t92067, SITE(59687)); t92067; });
(void)({ const double t92068 = th2_45161; set(x_45156, NM(162), Value(t92068), SITE(59688)); t92068; });
for (Walk t92069(listed({Value(0.0), Value(1.0)})); t92069.next();) { Value lit6_45166 = t92069.now();
{
Value col_45167 = (truthy(lit6_45166) ? on13_45153 : ghost2_45154);
if (!truthy(col_45167)) {
continue;
}
(void)({ const Value t92070 = col_45167; set(x_45156, NM(158), t92070, SITE(59689)); t92070; });
(void)({ const Value t92071 = x_45156; invoke(t92071, NM(159), SITE(59690), nullptr, uint32_t(0)); });
double p_45168 = p0_45165;
for (Walk t92072(s2_45149->v); t92072.next();) { Value ch2_45169 = t92072.now();
{
Value m3_45170 = ({ const Value t92073 = element(G.SEG_104, ch2_45169); !t92073.none() ? t92073 : Value(0.0); }); double t_45171 = (((-num(h4_45152)) / 2.0) + (th2_45161 / 2.0)); double b_45172 = ((num(h4_45152) / 2.0) - (th2_45161 / 2.0)); double l_45173 = (p_45168 + (th2_45161 / 2.0)); double r_45174 = ((p_45168 + w_45159) - (th2_45161 / 2.0)); double e_45175 = (th2_45161 * 0.58); Value z_45176 = listed({listed({Value(l_45173), Value(t_45171), Value(r_45174), Value(t_45171)}), listed({Value(r_45174), Value(t_45171), Value(r_45174), Value(0.0)}), listed({Value(r_45174), Value(0.0), Value(r_45174), Value(b_45172)}), listed({Value(l_45173), Value(b_45172), Value(r_45174), Value(b_45172)}), listed({Value(l_45173), Value(0.0), Value(l_45173), Value(b_45172)}), listed({Value(l_45173), Value(t_45171), Value(l_45173), Value(0.0)}), listed({Value(l_45173), Value(0.0), Value(r_45174), Value(0.0)})});
{ double i_45177 = 0.0;
for (; (i_45177 < 7.0); (i_45177 = (i_45177 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45170)) >> (u32(i_45177) & 31))) & i32(1.0))), lit6_45166)) {
{
const Value t92075 = listOf(element(z_45176, i_45177)); Value ax2_45178 = element(t92075, 0.0); Value ay2_45179 = element(t92075, 1.0); Value bx2_45180 = element(t92075, 2.0); Value by3_45181 = element(t92075, 3.0); double dx_45182 = (equal(ax2_45178, bx2_45180) ? 0.0 : e_45175); double dy_45183 = (equal(ay2_45179, by3_45181) ? 0.0 : e_45175);
(void)({ const Value t92076 = x_45156; ({ const Value t92077[] = {add(ax2_45178, Value(dx_45182)), add(ay2_45179, Value(dy_45183))}; invoke(t92076, NM(166), SITE(59691), t92077, uint32_t(2)); }); });
(void)({ const Value t92078 = x_45156; ({ const Value t92079[] = {Value((num(bx2_45180) - dx_45182)), Value((num(by3_45181) - dy_45183))}; invoke(t92078, NM(165), SITE(59692), t92079, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t92080 = lit6_45166; !truthy(t92080) ? t92080 : Value(equal(ch2_45169, TX(16))); }))) {
{
(void)({ const Value t92081 = x_45156; ({ const Value t92082[] = {Value(((l_45173 + r_45174) / 2.0)), Value((e_45175 * 0.6))}; invoke(t92081, NM(166), SITE(59693), t92082, uint32_t(2)); }); });
(void)({ const Value t92083 = x_45156; ({ const Value t92084[] = {Value((r_45174 - (th2_45161 * 0.1))), Value((b_45172 + (th2_45161 / 2.0)))}; invoke(t92083, NM(165), SITE(59694), t92084, uint32_t(2)); }); });
}
}
(void)(p_45168 = (p_45168 + (w_45159 + g_45160)));
}
}
(void)({ const Value t92085 = x_45156; invoke(t92085, NM(163), SITE(59695), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_45155, NM(2532), SITE(59696)))) {
(void)({ Value t92087; t92087 = ({ const Value t92088 = _Pen_45071->v; const Value t92089 = get(t92088, NM(476), SITE(59697)); if (t92089.none()) goto L92086; ({ const Value t92090[] = {x_45156, ({ const Value t92091 = s2_45149->v; invoke(t92091, NM(1056), SITE(59698), nullptr, uint32_t(0)); }), Value((p0_45165 + (({ Value t92093 = lengthOf(s2_45149->v, SITE(59699)); (num(t92093) - num(lengthOf(({ const Value t92092 = s2_45149->v; invoke(t92092, NM(2533), SITE(59700), nullptr, uint32_t(0)); }), SITE(59701)))); }) * (w_45159 + g_45160)))), Value(((-num(h4_45152)) / 2.0)), Value(((num(lengthOf(({ const Value t92094 = s2_45149->v; invoke(t92094, NM(1056), SITE(59702), nullptr, uint32_t(0)); }), SITE(59703))) * (w_45159 + g_45160)) - g_45160)), h4_45152}; call(t92089, t92088, t92090, uint32_t(6)); }); }); L92086: t92087; });
}
(void)({ const Value t92095 = x_45156; invoke(t92095, NM(38), SITE(59704), nullptr, uint32_t(0)); });
return undefined;
}
// rect 4133
Value w6478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45253 = c[0]; Value t_45254 = c[1]; Value w_45255 = c[2]; Value h4_45256 = c[3]; Value c2_45257 = c[4]; 
(void)({ const Value t92210 = c2_45257; set(get(self, NM(7), SITE(59782)), NM(25), t92210, SITE(59783)); t92210; });
(void)({ const Value t92211 = get(self, NM(7), SITE(59784)); ({ const Value t92212[] = {l_45253, t_45254, w_45255, h4_45256}; invoke(t92211, NM(44), SITE(59785), t92212, uint32_t(4)); }); });
return undefined;
}
// disc 4471
Value w6528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45530 = c[0]; Value py2_45531 = c[1]; Value r_45532 = c[2]; Value c2_45533 = c[3]; 
if (truthy(({ const Value t92688 = c2_45533; !truthy(t92688) ? t92688 : Value(equal(get(self, NM(700), SITE(60106)), c2_45533)); }))) {
{
(void)({ const Value t92689 = self; ({ const Value t92690[] = {px3_45530, py2_45531, r_45532, TX(5405), TX(5406)}; invoke(t92689, NM(683), SITE(60107), t92690, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t92698 = ({ const Value t92694 = get(self, NM(2537), SITE(60108)); truthy(t92694) ? t92694 : ({ const Value t92693 = get(self, NM(32), SITE(60109)); !truthy(t92693) ? t92693 : ({ const Value t92691 = self; ({ const Value t92692[] = {px3_45530, py2_45531}; invoke(t92691, NM(479), SITE(60110), t92692, uint32_t(2)); }); }); }); }); truthy(t92698) ? t92698 : Value(((equal(Value(kindOf(c2_45533)), TX(100)) && less(r_45532, Value(4.0), 0)) && (less(get(({ const Value t92695[] = {c2_45533}; call(G.hue_111, undefined, t92695, uint32_t(1)); }), NM(183), SITE(60111)), Value(0.88), 1) || (less(get(({ const Value t92696[] = {c2_45533}; call(G.hue_111, undefined, t92696, uint32_t(1)); }), NM(77), SITE(60112)), Value(0.5), 1) && less(get(({ const Value t92697[] = {c2_45533}; call(G.hue_111, undefined, t92697, uint32_t(1)); }), NM(183), SITE(60113)), Value(0.3), 1))))); }))) {
(void)({ const Value t92699[] = {px3_45530, py2_45531, r_45532, (equal(Value(kindOf(c2_45533)), TX(100)) ? ({ const Value t92700 = self; ({ const Value t92701[] = {c2_45533}; invoke(t92700, NM(128), SITE(60114), t92701, uint32_t(1)); }); }) : c2_45533)}; call(superGet(HOMECLASS, NM(231), false, self), self, t92699, uint32_t(4)); });
}
return undefined;
}
// pos 5116
Value w6583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45780 = c[0]; Value r_45781 = c[1]; 
Value f3_45782 = ({ const Value t93684[] = {Value((num(r_45781) / num(get(S37_45780, NM(288), SITE(60731)))))}; call(G.clamp2_98, undefined, t93684, uint32_t(1)); });
return listed({({ const Value t93685 = self; ({ const Value t93686[] = {f3_45782}; invoke(t93685, NM(83), SITE(60732), t93686, uint32_t(1)); }); }), ({ Value t93690 = add(({ const Value t93687 = self; ({ const Value t93688[] = {f3_45782}; invoke(t93687, NM(13), SITE(60733), t93688, uint32_t(1)); }); }), Value(12.0)); add(t93690, Value((9.0 * num(({ const Value t93689[] = {Value((num(f3_45782) * 3.0))}; call(G.clamp2_98, undefined, t93689, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// side7 5345
Value f6604(double x02_45889, double y02_45890, double x12_45891, double y12_45892, double n3_45893, Value edge5_45885, Box* s2_45883) { Globals& G = *now_; 
{ double i_45894 = 0.0;
for (; (i_45894 < n3_45893); (i_45894 = (i_45894 + 1.0))) {
(void)({ const Value t94086 = edge5_45885; ({ const Value t94087[] = {({ Value t94089 = ({ const Value t94088[] = {Value(x02_45889), Value(x12_45891), Value((i_45894 / n3_45893))}; call(G.mix_100, undefined, t94088, uint32_t(3)); }); add(t94089, Value((f6603(s2_45883) * 5.0))); }), ({ Value t94091 = ({ const Value t94090[] = {Value(y02_45890), Value(y12_45892), Value((i_45894 / n3_45893))}; call(G.mix_100, undefined, t94090, uint32_t(3)); }); add(t94091, Value((f6603(s2_45883) * 5.0))); })}; invoke(t94086, NM(2), SITE(60980), t94087, uint32_t(2)); }); });
} }
return undefined;
}
// function 5926
Value w6657(const Call& c) { (void)c;   const Value p_46149 = c.fn->held_()[0]; const Value f3_46153 = c.fn->held_()[1]; const Value v_46152 = c.fn->held_()[2];  Value i_46156 = c[0]; Value q2_46157 = c[1]; 
return ({ const Value t94869 = p_46149; ({ const Value t94870[] = {Value(104.0), Value((80.0 - (num(i_46156) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t94871 = less(q2_46157, f3_46153, 0); t94871 ? Value(t94871) : get(v_46152, NM(210), SITE(61482)); })) ? TX(6195) : TX(6192))}; invoke(t94869, NM(214), SITE(61483), t94870, uint32_t(5)); }); });
}
// function 6652
Value w6734(const Call& c) { (void)c;     Value l_46515 = c[0]; 
return ({ Value t95914; t95914 = ({ const Value t95915 = l_46515; if (t95915.none()) goto L95913; lengthOf(t95915, SITE(62358)); }); L95913: t95914; });
}
// ink 6669
Value w6736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46519 = c[0]; Value D9_46520 = c[1]; Value S37_46521 = c[2]; Value L3_46522 = c[3]; Value n3_46523 = c[4]; Value f3_46524 = c[5]; Value face4_46525 = c[6]; 
Value s2_46526 = get(self, NM(77), SITE(62360)); Value b_46527 = ({ const Value t95921 = self; Value t95920 = get(t95921, NM(204), SITE(62361)); if (!truthy(t95920)) { t95920 = ({ const Value t95922 = global(NM(5), SITE(62363)); ({ const Value t95923[] = {TX(18)}; invoke(t95922, NM(39), SITE(62364), t95923, uint32_t(1)); }); }); set(t95921, NM(204), t95920, SITE(62362)); } t95920; });
if (!truthy(get(self, NM(2548), SITE(62365)))) {
{
(void)({ const bool t95924 = true; set(self, NM(2548), Value(t95924), SITE(62366)); t95924; });
(void)({ const Value t95925 = get(get(s2_46526, NM(324), SITE(62367)), NM(27), SITE(62368)); set(b_46527, NM(27), t95925, SITE(62369)); t95925; });
(void)({ const Value t95926 = get(get(s2_46526, NM(324), SITE(62370)), NM(40), SITE(62371)); set(b_46527, NM(40), t95926, SITE(62372)); t95926; });
Value c2_46528 = ({ const Value t95927 = b_46527; ({ const Value t95928[] = {TX(19)}; invoke(t95927, NM(41), SITE(62373), t95928, uint32_t(1)); }); });
(void)({ const Value t95929 = c2_46528; invoke(t95929, NM(31), SITE(62374), nullptr, uint32_t(0)); });
(void)({ const Value t95930 = c2_46528; ({ const Value t95931[] = {get(s2_46526, NM(217), SITE(62375)), Value(0.0), Value(0.0), get(s2_46526, NM(217), SITE(62376)), Value(0.0), Value(0.0)}; invoke(t95930, NM(1039), SITE(62377), t95931, uint32_t(6)); }); });
(void)({ const Value t95932 = c2_46528; ({ const Value t95933[] = {Value(0.0), Value(0.0), get(s2_46526, NM(4), SITE(62378)), get(s2_46526, NM(182), SITE(62379))}; invoke(t95932, NM(1771), SITE(62380), t95933, uint32_t(4)); }); });
(void)({ const Value t95934 = self; ({ const Value t95935[] = {c2_46528, L3_46522, Value(function(w6737, "", 1, {n3_46523, c2_46528, s2_46526, face4_46525, D9_46520, S37_46521, self}, 2))}; invoke(t95934, NM(964), SITE(62381), t95935, uint32_t(3)); }); });
(void)({ const Value t95936 = c2_46528; invoke(t95936, NM(38), SITE(62382), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95937 = f3_46524; set(x_46519, NM(45), t95937, SITE(62383)); t95937; });
(void)({ const Value t95938 = x_46519; ({ const Value t95939[] = {b_46527, Value(0.0), Value(0.0), get(s2_46526, NM(4), SITE(62384)), get(s2_46526, NM(182), SITE(62385))}; invoke(t95938, NM(46), SITE(62386), t95939, uint32_t(5)); }); });
(void)({ const double t95940 = 1.0; set(x_46519, NM(45), Value(t95940), SITE(62387)); t95940; });
return undefined;
}
// fits3 6817
double f6749(Value s3_46609, Value x_46602, double room8_46606) { Globals& G = *now_; 
(void)({ const Value t96127 = ({ const Value t96126[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t96126, uint32_t(2)); }); set(x_46602, NM(24), t96127, SITE(62605)); t96127; });
return Jmin(13.0, ((13.0 * room8_46606) / num(get(({ const Value t96128 = x_46602; ({ const Value t96129[] = {s3_46609}; invoke(t96128, NM(26), SITE(62606), t96129, uint32_t(1)); }); }), NM(27), SITE(62607)))));
}
// v 6933
Value w6768(const Call& c) { (void)c;     Value t_46671 = c[0]; 
return Value((truthy(get(t_46671, NM(2322), SITE(62680))) ? 0.55 : 0.0));
}
// norm 7407
Value w6807(const Call& c) { Globals& G = *now_; (void)c;     Value i_46860 = c[0]; 
Value P14_46861 = element(G.PANELS_182, i_46860);
if (!truthy(P14_46861)) {
return Value(array());
}
const Value t96538 = P14_46861; needObject(t96538); Value list5_46862 = get(t96538, NM(74), SITE(62929)); Value look7_46863 = restOf(t96538, {NM(74)});
return ({ const Value t96539 = list5_46862; ({ const Value t96540[] = {Value(function(w6808, "", 1, {look7_46863}, 2))}; invoke(t96539, NM(16), SITE(62930), t96540, uint32_t(1)); }); });
}
// function 7912
Value w6881(const Call& c) { (void)c;     Value d_47235 = c[0]; 
return ({ Value t97460 = ({ const Value t97458 = d_47235; invoke(t97458, NM(1267), SITE(63844), nullptr, uint32_t(0)); }); add(t97460, Value((num(({ const Value t97459 = d_47235; invoke(t97459, NM(1268), SITE(63845), nullptr, uint32_t(0)); })) / 60.0))); });
}
// event 8719
Value w6991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_47553 = c[0]; Value t98315 = c[1]; if (t98315.undef()) t98315 = Value(0.0); Value a2_47554 = t98315; 
Value t_47555 = ({ const Value t98316 = get(self, NM(122), SITE(64569)); truthy(t98316) ? t98316 : Value(object()); });
if ((equal(e_47553, Value(1.0)) && (less(get(t_47555, NM(2647), SITE(64570)), Value(0.5), 1) || less(get(t_47555, NM(236), SITE(64571)), Value(0.12), 1)))) {
(void)({ const Value t98317 = self; ({ const Value t98318[] = {({ const Value t98319[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t98320 = get(t_47555, NM(236), SITE(64572)); truthy(t98320) ? t98320 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_222, undefined, t98319, uint32_t(3)); })}; invoke(t98317, NM(858), SITE(64573), t98318, uint32_t(1)); }); });
} else {
if (equal(e_47553, Value(24.0))) {
(void)({ const Value t98321 = self; ({ const Value t98322[] = {Value(3.4)}; invoke(t98321, NM(858), SITE(64574), t98322, uint32_t(1)); }); });
} else {
if ((equal(e_47553, Value(5.0)) || equal(e_47553, Value(6.0)))) {
(void)({ const Value t98323 = self; ({ const Value t98324[] = {Value(2.8)}; invoke(t98323, NM(858), SITE(64575), t98324, uint32_t(1)); }); });
} else {
if (equal(e_47553, Value(20.0))) {
(void)({ const Value t98325 = self; ({ const Value t98326[] = {Value(2.2)}; invoke(t98325, NM(858), SITE(64576), t98326, uint32_t(1)); }); });
} else {
if (equal(e_47553, Value(3.0))) {
(void)({ const Value t98327 = self; ({ const Value t98328[] = {Value(1.0)}; invoke(t98327, NM(858), SITE(64577), t98328, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_47554; undefined; });
return undefined;
}
// strandkorb 12238
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value K_48768 = c[0]; Value q2_48769 = c[1]; Value T4_48770 = c[2]; 
if (less(get(get(K_48768, NM(120), SITE(66376)), NM(104), SITE(66377)), Value(9.0), 0)) {
return undefined;
}
double n3_48771 = (5.0 + double(i32((num(({ const Value t100667 = T4_48770; ({ const Value t100668[] = {Value(1.0)}; invoke(t100667, NM(126), SITE(66378), t100668, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48772 = 0.0;
for (; (e_48772 < n3_48771); (e_48772 = (e_48772 + 1.0))) {
{
Value X_48773 = ({ Value t100672 = ({ Value t100670 = get(T4_48770, NM(83), SITE(66379)); add(t100670, Value(((e_48772 - (n3_48771 / 2.0)) * 4.4))); }); add(t100672, Value((2.0 * num(({ const Value t100671[] = {get(q2_48769, NM(110), SITE(66380)), Value(e_48772)}; call(G.hash_226, undefined, t100671, uint32_t(2)); }))))); }); const Value t100675 = listOf(({ const Value t100673 = T4_48770; ({ const Value t100674[] = {X_48773}; invoke(t100673, NM(53), SITE(66381), t100674, uint32_t(1)); }); })); Value x_48774 = element(t100675, 0.0); Value y_48775 = element(t100675, 1.0); double m3_48776 = (num(get(T4_48770, NM(235), SITE(66382))) * 1.1); Value P14_48777 = ({ const Value t100676[] = {K_48768, x_48774, y_48775, Value(m3_48776), get(T4_48770, NM(239), SITE(66383)), Value((less(({ const Value t100677[] = {get(q2_48769, NM(110), SITE(66384)), Value(e_48772), Value(1.0)}; call(G.hash_226, undefined, t100677, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_465, undefined, t100676, uint32_t(6)); }); Value stripe_48778 = ({ Value t100679 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t100679, double(i32((num(({ const Value t100678[] = {get(q2_48769, NM(110), SITE(66385)), Value(e_48772), Value(2.0)}; call(G.hash_226, undefined, t100678, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t100680 = 0.8; set(get(K_48768, NM(128), SITE(66386)), NM(162), Value(t100680), SITE(66387)); t100680; });
(void)({ const Value t100681 = P14_48777; ({ const Value t100682[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t100683 = T4_48770; ({ const Value t100684[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t100683, NM(161), SITE(66388), t100684, uint32_t(1)); }); })}; invoke(t100681, NM(245), SITE(66389), t100682, uint32_t(2)); }); });
(void)({ const Value t100685 = P14_48777; ({ const Value t100686[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t100687 = T4_48770; ({ const Value t100688[] = {stripe_48778}; invoke(t100687, NM(161), SITE(66390), t100688, uint32_t(1)); }); })}; invoke(t100685, NM(245), SITE(66391), t100686, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 12671
Value w7244(const Call& c) { (void)c;   const Value k_48991 = c.fn->held_()[0];  Value v_48993 = c[0]; 
return Value((num(v_48993) * num(k_48991)));
}
// smoke 13240
Value w7293(const Call& c) { Globals& G = *now_; (void)c;     Value K_49300 = c[0]; Value x_49301 = c[1]; Value y_49302 = c[2]; Value m3_49303 = c[3]; Value h4_49304 = c[4]; 
const Value t102055 = K_49300; needObject(t102055); Value c2_49305 = get(t102055, NM(128), SITE(67201)); Value css12_49306 = get(t102055, NM(233), SITE(67202)); Value mixc16_49307 = get(t102055, NM(234), SITE(67203)); Value L3_49308 = get(t102055, NM(171), SITE(67204));
Value col_49309 = ({ const Value t102056[] = {get(L3_49308, NM(274), SITE(67205)), G.WHITE5_540, Value(0.3)}; call(mixc16_49307, undefined, t102056, uint32_t(3)); });
{ double e_49310 = 0.0;
for (; (e_49310 < 9.0); (e_49310 = (e_49310 + 1.0))) {
{
Value u_49311 = ({ Value t102058 = get(K_49300, NM(123), SITE(67206)); f58(t102058, 0.09, e_49310, Value(9.0), h4_49304); });
Value X_49312 = add(x_49301, Value((({ double t102062 = (({ double t102060 = (num(u_49311) * 9.0); (t102060 + (std::sin(({ double t102059 = (num(u_49311) * 7.0); (t102059 + (num(h4_49304) * 9.0)); })) * 0.7)); }) * num(m3_49303)); (t102062 * (-Jsign(num(({ const Value t102061 = get(get(K_49300, NM(120), SITE(67207)), NM(273), SITE(67208)); truthy(t102061) ? t102061 : Value(1.0); }))))); }) * 0.5))); double Y_49313 = (num(y_49302) - ((num(u_49311) * 7.0) * num(m3_49303))); double r_49314 = ((0.22 + (num(u_49311) * 1.25)) * num(m3_49303));
(void)({ double t102063 = (0.34 * Jpow((1.0 - num(u_49311)), 1.4)); f66(c2_49305, X_49312, Value(Y_49313), r_49314, col_49309, Value(t102063), Value(e_49310)); });
}
} }
(void)({ css12_49306; undefined; });
return undefined;
}
// alpchurch 13517
Value w7302(const Call& c) { (void)c;     Value K_49353 = c[0]; Value i_49354 = c[1]; Value T4_49355 = c[2]; 
(void)({ Value t102129 = get(T4_49355, NM(83), SITE(67246)); Value t102130 = add(get(T4_49355, NM(8), SITE(67247)), Value(1.0)); Value t102131 = get(T4_49355, NM(235), SITE(67248)); f237(K_49353, t102129, t102130, t102131, made(SHAPE(1248), {get(i_49354, NM(106), SITE(67249)), get(T4_49355, NM(240), SITE(67250)), get(T4_49355, NM(48), SITE(67251))})); });
if (truthy(get(i_49354, NM(276), SITE(67252)))) {
return undefined;
}
Value P14_49356 = f126(K_49353, T4_49355, undefined); Value kind3_49357 = (less(({ const Value t102132 = T4_49355; ({ const Value t102133[] = {Value(3.0)}; invoke(t102132, NM(126), SITE(67253), t102133, uint32_t(1)); }); }), Value(0.5), 0) ? TX(82) : TX(105));
(void)({ const Value t102134 = P14_49356; ({ const Value t102135[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_49357, Value(Jmod(num(get(i_49354, NM(106), SITE(67254))), 5.0))}; invoke(t102134, NM(261), SITE(67255), t102135, uint32_t(5)); }); });
if (less(({ const Value t102136 = T4_49355; ({ const Value t102137[] = {Value(4.0)}; invoke(t102136, NM(126), SITE(67256), t102137, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102138 = P14_49356; ({ const Value t102139[] = {Value(23.0), Value(0.0), Value(11.0), kind3_49357, Value((Jmod(num(get(i_49354, NM(106), SITE(67257))), 5.0) + 1.0))}; invoke(t102138, NM(261), SITE(67258), t102139, uint32_t(5)); }); });
}
return undefined;
}
// gondola 13737
Value w7324(const Call& c) { (void)c;     Value K_49508 = c[0]; Value i_49509 = c[1]; Value T4_49510 = c[2]; 
(void)f242(K_49508, i_49509, T4_49510, 0.0);
return undefined;
}
// cooling 15198
Value w7401(const Call& c) { (void)c;     Value P14_50072 = c[0]; Value a2_50073 = c[1]; Value w_50074 = c[2]; Value h4_50075 = c[3]; Value s2_50076 = c[4]; Value al_50077 = c[5]; 
Value l_50078 = Value(array()); double n3_50079 = 14.0;
{ double e_50081 = 0.0;
for (; (e_50081 <= n3_50079); (e_50081 = (e_50081 + 1.0))) {
{
double u_50082 = (e_50081 / n3_50079); double q2_50083 = (0.5 * (0.62 + (0.38 * Jpow(((u_50082 - 0.74) / 0.74), 2.0))));
(void)({ const Value t104479 = l_50078; ({ const Value t104480[] = {listed({Value((u_50082 * num(h4_50075))), Value(q2_50083)})}; invoke(t104479, NM(2), SITE(69030), t104480, uint32_t(1)); }); });
}
} }

(void)({ const Value t104481 = P14_50072; ({ const Value t104482[] = {({ Arr* t104483 = array(2); spread(t104483, f7402((-1.0), l_50078, a2_50073, w_50074)); spread(t104483, ({ const Value t104484 = f7402(1.0, l_50078, a2_50073, w_50074); invoke(t104484, NM(201), SITE(69031), nullptr, uint32_t(0)); })); Value{t104483}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t104481, NM(245), SITE(69032), t104482, uint32_t(3)); }); });
(void)({ const Value t104485 = P14_50072; ({ const Value t104486[] = {({ Arr* t104487 = array(2); spread(t104487, f7402(1.0, l_50078, a2_50073, w_50074)); spread(t104487, ({ const Value t104490 = ({ const Value t104488 = f7402(1.0, l_50078, a2_50073, w_50074); ({ const Value t104489[] = {Value(function(w7404, "", 1, {a2_50073}, 2))}; invoke(t104488, NM(16), SITE(69033), t104489, uint32_t(1)); }); }); invoke(t104490, NM(201), SITE(69034), nullptr, uint32_t(0)); })); Value{t104487}; }), Value(0.15)}; invoke(t104485, NM(250), SITE(69035), t104486, uint32_t(2)); }); });
(void)({ const Value t104491 = P14_50072; ({ const Value t104492[] = {listed({f7402((-1.0), l_50078, a2_50073, w_50074), f7402(1.0, l_50078, a2_50073, w_50074), listed({listed({Value((num(a2_50073) - (num(element(element(l_50078, n3_50079), 1.0)) * num(w_50074)))), h4_50075}), listed({add(a2_50073, Value((num(element(element(l_50078, n3_50079), 1.0)) * num(w_50074)))), h4_50075})})})}; invoke(t104491, NM(246), SITE(69036), t104492, uint32_t(1)); }); });
(void)({ const Value t104493 = P14_50072; ({ const Value t104494[] = {a2_50073, add(h4_50075, Value(2.0)), Value((num(w_50074) * 0.24)), Value((num(w_50074) * 0.62)), Value((num(h4_50075) * 1.5)), al_50077, Value(13.0)}; invoke(t104493, NM(260), SITE(69037), t104494, uint32_t(7)); }); });
return undefined;
}
// function 16431
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value K_50808 = c[0]; Value i_50809 = c[1]; Value T4_50810 = c[2]; 
Value y_50811 = ({ const Value t106753 = K_50808; ({ const Value t106754[] = {Value(0.0), get(i_50809, NM(108), SITE(70381))}; invoke(t106753, NM(297), SITE(70382), t106754, uint32_t(2)); }); });
if (less(y_50811, get(K_50808, NM(294), SITE(70383)), 1)) {
return undefined;
}
double k_50812 = double(i32((num(({ const Value t106755 = T4_50810; ({ const Value t106756[] = {Value(1.0)}; invoke(t106755, NM(126), SITE(70384), t106756, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50813 = (less(({ const Value t106757 = T4_50810; ({ const Value t106758[] = {Value(2.0)}; invoke(t106757, NM(126), SITE(70385), t106758, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50814 = ({ Value t106764 = get(i_50809, NM(77), SITE(70386)); add(t106764, ({ const Value t106759[] = {K_50808, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t106760 = T4_50810; ({ const Value t106761[] = {Value(3.0)}; invoke(t106760, NM(126), SITE(70387), t106761, uint32_t(1)); }); }))))), ({ const Value t106762 = T4_50810; ({ const Value t106763[] = {Value(4.0)}; invoke(t106762, NM(126), SITE(70388), t106763, uint32_t(1)); }); }), Value(dir_50813)}; call(G.run_400, undefined, t106759, uint32_t(5)); })); }); Value g_50815 = ({ const Value t106765 = K_50808; ({ const Value t106766[] = {Value(0.11), get(T4_50810, NM(235), SITE(70389))}; invoke(t106765, NM(30), SITE(70390), t106766, uint32_t(2)); }); }); Value P14_50816 = ({ Value t106770 = ({ Obj* t106767 = object(3); copyInto(t106767, T4_50810); t106767->put(NM(83), ({ const Value t106768 = K_50808; ({ const Value t106769[] = {x_50814, get(i_50809, NM(108), SITE(70391))}; invoke(t106768, NM(296), SITE(70392), t106769, uint32_t(2)); }); })); t106767->put(NM(8), y_50811); Value{t106767}; }); f126(K_50808, t106770, made(SHAPE(1274), {g_50815, Value(dir_50813)})); }); Value len2_50817 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_50812);
if ((std::fabs((({ Value t106773 = ({ const Value t106771 = P14_50816; ({ const Value t106772[] = {Value(0.0)}; invoke(t106771, NM(83), SITE(70393), t106772, uint32_t(1)); }); }); (num(t106773) - num(get(get(K_50808, NM(82), SITE(70394)), NM(7), SITE(70395)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_50812 < 2.0)) {
{
(void)({ const Value t106774[] = {P14_50816, len2_50817, Value(13.0), ({ Value t106777 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t106777, double(i32((num(({ const Value t106775 = T4_50810; ({ const Value t106776[] = {Value(5.0)}; invoke(t106775, NM(126), SITE(70396), t106776, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_574, undefined, t106774, uint32_t(5)); });
(void)({ const Value t106778 = P14_50816; ({ const Value t106779[] = {Value(((-num(len2_50817)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106778, NM(82), SITE(70397), t106779, uint32_t(5)); }); });
(void)({ const Value t106780 = P14_50816; ({ const Value t106781[] = {Value(((-num(len2_50817)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106780, NM(82), SITE(70398), t106781, uint32_t(5)); }); });
(void)({ const Value t106782 = P14_50816; ({ const Value t106783[] = {Value(((-num(len2_50817)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_50809, NM(106), SITE(70399))}; invoke(t106782, NM(254), SITE(70400), t106783, uint32_t(9)); }); });
(void)({ const Value t106784 = P14_50816; ({ const Value t106785[] = {Value(((-num(len2_50817)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t106784, NM(82), SITE(70401), t106785, uint32_t(6)); }); });
if (!truthy(k_50812)) {
{ double e_50818 = 0.0;
for (; (e_50818 < 9.0); (e_50818 = (e_50818 + 1.0))) {
{
double h4_50819 = (1.0 + double(i32((num(({ const Value t106787 = T4_50810; ({ const Value t106788[] = {Value(6.0), Value(e_50818)}; invoke(t106787, NM(126), SITE(70402), t106788, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_50820 = 0.0;
for (; (q2_50820 < h4_50819); (q2_50820 = (q2_50820 + 1.0))) {
(void)({ const Value t106790 = P14_50816; ({ const Value t106791[] = {Value(({ double t106792 = ((-num(len2_50817)) * 0.34); (t106792 + (e_50818 * 14.4)); })), Value((13.4 + (q2_50820 * 5.0))), Value(13.4), Value(5.0), ({ Value t106796 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t106796, double(i32((num(({ const Value t106793 = T4_50810; ({ const Value t106794[] = {Value(7.0), Value(({ double t106795 = (e_50818 * 5.0); (t106795 + q2_50820); }))}; invoke(t106793, NM(126), SITE(70403), t106794, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_50810, NM(235), SITE(70404)), Value(0.5), 1))}; invoke(t106790, NM(82), SITE(70405), t106791, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t106797 = P14_50816; ({ const Value t106798[] = {listed({listed({listed({Value(((-num(len2_50817)) * 0.34)), Value(15.6)}), listed({Value((num(len2_50817) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_50817) * 0.3)), Value(13.0)}), listed({Value((num(len2_50817) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_50810, NM(235), SITE(70406))))))}; invoke(t106797, NM(246), SITE(70407), t106798, uint32_t(3)); }); });
}
(void)({ const Value t106799 = P14_50816; ({ const Value t106800[] = {listed({listed({listed({Value((num(len2_50817) * 0.44)), Value(14.0)}), listed({Value((num(len2_50817) * 0.44)), Value(28.0)})})}), get(P14_50816, NM(239), SITE(70408)), Value(0.7)}; invoke(t106799, NM(246), SITE(70409), t106800, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t106801[] = {P14_50816, len2_50817, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_574, undefined, t106801, uint32_t(5)); });
(void)({ const Value t106802 = P14_50816; ({ const Value t106803[] = {Value(((-num(len2_50817)) * 0.42)), Value(11.0), Value((num(len2_50817) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106802, NM(82), SITE(70410), t106803, uint32_t(5)); }); });
(void)({ const Value t106804 = P14_50816; ({ const Value t106805[] = {Value(((-num(len2_50817)) * 0.36)), Value(21.0), Value((num(len2_50817) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106804, NM(82), SITE(70411), t106805, uint32_t(5)); }); });
(void)({ const Value t106806 = P14_50816; ({ const Value t106807[] = {Value(((-num(len2_50817)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_50817) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_50809, NM(106), SITE(70412)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106806, NM(254), SITE(70413), t106807, uint32_t(10)); }); });
(void)({ const Value t106808 = P14_50816; ({ const Value t106809[] = {Value(((-num(len2_50817)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t106808, NM(82), SITE(70414), t106809, uint32_t(5)); }); });
(void)({ const Value t106810 = P14_50816; ({ const Value t106811[] = {Value(((-num(len2_50817)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t106810, NM(260), SITE(70415), t106811, uint32_t(8)); }); });
}
}
(void)({ const Value t106812 = P14_50816; ({ const Value t106813[] = {Value((num(len2_50817) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_393, Value(0.9)}; invoke(t106812, NM(257), SITE(70416), t106813, uint32_t(5)); }); });
(void)({ const Value t106814 = P14_50816; ({ const Value t106815[] = {Value(((-num(len2_50817)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_393, Value(0.9)}; invoke(t106814, NM(257), SITE(70417), t106815, uint32_t(5)); }); });
return undefined;
}
// function 16816
Value w7529(const Call& c) { (void)c;   const Value l_51107 = c.fn->held_()[0]; const Value T4_51108 = c.fn->held_()[1];  Value p_51112 = c[0]; 
return listed({listed({Value(({ double t107403 = ({ Value t107402 = get(p_51112, NM(7), SITE(70767)); (num(t107402) - num(get(element(l_51107, 0.0), NM(7), SITE(70768)))); }); (t107403 / num(get(T4_51108, NM(235), SITE(70769)))); })), Value((-0.2))}), listed({Value(({ double t107405 = ({ Value t107404 = get(p_51112, NM(7), SITE(70770)); (num(t107404) - num(get(element(l_51107, 0.0), NM(7), SITE(70771)))); }); (t107405 / num(get(T4_51108, NM(235), SITE(70772)))); })), Value(1.0)})});
}
// function 16860
Value w7545(const Call& c) { (void)c;   const Value barns_51172 = c.fn->held_()[0]; const Value gate3_51174 = c.fn->held_()[1]; const Value pane9_51173 = c.fn->held_()[2];  const Value t107503 = listOf(c[0]); Value a2_51175 = element(t107503, 0.0); Value w_51176 = element(t107503, 1.0); Value H6_51177 = element(t107503, 2.0); Value R3_51178 = element(t107503, 3.0); Value e_51179 = c[1]; 
if (truthy(({ const Value t107504 = e_51179; !truthy(t107504) ? t107504 : barns_51172; }))) {
{
(void)({ const Value t107505 = gate3_51174; ({ const Value t107506[] = {listed({add(a2_51175, Value((num(w_51176) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_51176) * 0.4))), Value(Jmin(3.6, (num(H6_51177) - 0.8)))})}; invoke(t107505, NM(2), SITE(70823), t107506, uint32_t(1)); }); });
if (less(w_51176, Value(10.0), 1)) {
(void)({ const Value t107507 = pane9_51173; ({ const Value t107508[] = {listed({add(a2_51175, Value((num(w_51176) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_51175, Value((num(w_51176) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t107507, NM(2), SITE(70824), t107508, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_51180 = Jmax(2.0, Jround((num(w_51176) / 2.9))); double d_51181 = (num(w_51176) / n3_51180); double q2_51182 = double(i32((n3_51180 / 2.0)) | i32(0.0));
{ double g_51183 = 0.0;
for (; (g_51183 < n3_51180); (g_51183 = (g_51183 + 1.0))) {
{
Value u_51184 = add(a2_51175, Value((d_51181 * (g_51183 + 0.5))));
if ((g_51183 == q2_51182)) {
(void)({ const Value t107510 = gate3_51174; ({ const Value t107511[] = {listed({Value((num(u_51184) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t107510, NM(2), SITE(70825), t107511, uint32_t(1)); }); });
} else {
(void)({ const Value t107512 = pane9_51173; ({ const Value t107513[] = {listed({Value((num(u_51184) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t107512, NM(2), SITE(70826), t107513, uint32_t(1)); }); });
}
{ double b_51185 = 3.5;
for (; less(Value((b_51185 + 1.6)), H6_51177, 0); (void)(b_51185 = (b_51185 + 2.8))) {
(void)({ const Value t107515 = pane9_51173; ({ const Value t107516[] = {listed({Value((num(u_51184) - 0.5)), Value(b_51185), Value(1.0), Value(1.2)})}; invoke(t107515, NM(2), SITE(70827), t107516, uint32_t(1)); }); });
} }
}
} }
if (less(R3_51178, Value(3.6), 1)) {
(void)({ const Value t107517 = pane9_51173; ({ const Value t107518[] = {listed({Value((num(add(a2_51175, Value((num(w_51176) / 2.0)))) - 0.5)), add(H6_51177, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t107517, NM(2), SITE(70828), t107518, uint32_t(1)); }); });
}
return undefined;
}
// bed 17811
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51343 = c[0]; Value a2_51344 = c[1]; Value w_51345 = c[2]; Value n3_51346 = c[3]; Value cols_51347 = c[4]; Value t107769 = c[5]; if (t107769.undef()) t107769 = Value(0.0); Value b_51348 = t107769; Value t107770 = c[6]; if (t107770.undef()) t107770 = Value(0.6); Value h4_51349 = t107770; 
(void)({ const Value t107771 = P14_51343; ({ const Value t107772[] = {({ Arr* t107773 = array(3); t107773->push(listed({a2_51344, b_51348})); spread(t107773, ({ const Value t107774 = global(NM(154), SITE(71031)); ({ const Value t107775[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w7601, "", 2, {a2_51344, w_51345, b_51348, h4_51349}, 2))}; invoke(t107774, NM(100), SITE(71032), t107775, uint32_t(2)); }); })); t107773->push(listed({add(a2_51344, w_51345), b_51348})); Value{t107773}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t107771, NM(245), SITE(71033), t107772, uint32_t(2)); }); });
{ double e_51352 = 0.0;
for (; less(Value(e_51352), n3_51346, 0); (e_51352 = (e_51352 + 1.0))) {
{
double u_51353 = (0.08 + (0.84 * num(({ const Value t107777[] = {Value(e_51352), n3_51346}; call(G.hash_226, undefined, t107777, uint32_t(2)); }))));
(void)({ const Value t107778 = P14_51343; ({ const Value t107779[] = {add(a2_51344, Value((num(w_51345) * u_51353))), add(add(b_51348, Value(((num(h4_51349) * (0.3 + (0.55 * num(({ const Value t107780[] = {Value(e_51352), n3_51346, Value(2.0)}; call(G.hash_226, undefined, t107780, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_51353))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t107781[] = {Value(e_51352), n3_51346, Value(3.0)}; call(G.hash_226, undefined, t107781, uint32_t(3)); }))))), element(cols_51347, ({ double t107782 = e_51352; Jmod(t107782, num(lengthOf(cols_51347, SITE(71034)))); })), Value(false)}; invoke(t107778, NM(231), SITE(71035), t107779, uint32_t(5)); }); });
}
} }
return undefined;
}
// P3 20117
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value t_51910 = c[0]; 
return (G.DOM_713 ? ({ const Value t109219[] = {t_51910}; construct(global(NM(369), SITE(71894)), t109219, uint32_t(1)); }) : t_51910);
}
// rgba 20586
Value w7733(const Call& c) { (void)c;     Value c2_51981 = c[0]; Value a2_51982 = c[1]; 
return glue({TX(85), element(c2_51981, 0.0), TX(1), element(c2_51981, 1.0), TX(1), element(c2_51981, 2.0), TX(1), ({ const Value t109380 = Value(Jmax(0.0, Jmin(1.0, num(a2_51982)))); ({ const Value t109381[] = {Value(3.0)}; invoke(t109380, NM(174), SITE(71977), t109381, uint32_t(1)); }); }), TX(21)});
}
// plan 21522
Value w7804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52255 = c[0]; Value v_52256 = c[1]; Value c2_52257 = c[2]; 
Value T4_52258 = get(self, NM(830), SITE(72827)); Value w_52259 = get(T4_52258, NM(4), SITE(72828));
{ Box* x_52260 = box(add(s2_52255, Value(Jmax(1900.0, (num(v_52256) * num(({ const Value t110175 = self; ({ const Value t110176[] = {Value(55.0), Value(100.0)}; invoke(t110175, NM(431), SITE(72829), t110176, uint32_t(2)); }); }))))))); double n3_52261 = 0.0;
for (bool t110174 = false;; t110174 = true) { if (t110174) { x_52260 = box(x_52260->v); (n3_52261 = (n3_52261 + 1.0));
(void)(x_52260->v = add(x_52260->v, Value(130.0)));
 } if (!(n3_52261 < 60.0)) break;
{
bool ok2_52262 = true;
for (Walk t110177(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t110177.next();) { Value a2_52263 = t110177.now();
{
Value q2_52264 = ({ const Value t110178 = get(T4_52258, NM(80), SITE(72830)); ({ const Value t110179[] = {add(x_52260->v, a2_52263)}; invoke(t110178, NM(53), SITE(72831), t110179, uint32_t(1)); }); });
if (truthy(({ const Value t110187 = ({ const Value t110183 = ({ const Value t110182 = ({ const Value t110181 = ({ const Value t110180 = get(q2_52264, NM(99), SITE(72832)); truthy(t110180) ? t110180 : get(q2_52264, NM(453), SITE(72833)); }); truthy(t110181) ? t110181 : Value(less(get(q2_52264, NM(481), SITE(72834)), Value((1.0 / 420.0)), 1)); }); truthy(t110182) ? t110182 : Value((std::fabs(num(get(q2_52264, NM(391), SITE(72835)))) > 0.045)); }); truthy(t110183) ? t110183 : Value(equal(get(q2_52264, NM(412), SITE(72836)), TX(175))); }); truthy(t110187) ? t110187 : Value(({ Value t110186 = get(q2_52264, NM(1071), SITE(72837)); !equal(t110186, get(({ const Value t110184 = get(T4_52258, NM(80), SITE(72838)); ({ const Value t110185[] = {x_52260->v}; invoke(t110184, NM(53), SITE(72839), t110185, uint32_t(1)); }); }), NM(1071), SITE(72840))); })); }))) {
(void)(ok2_52262 = false);
}
}
}
if (truthy(({ const bool t110188 = ok2_52262; !t110188 ? Value(t110188) : get(T4_52258, NM(289), SITE(72841)); }))) {
{
for (Walk t110189(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t110189.next();) { Value a2_52265 = t110189.now();
if (truthy(({ const Value t110197 = ({ const Value t110194 = ({ const Value t110190 = get(T4_52258, NM(289), SITE(72842)); ({ const Value t110191[] = {add(x_52260->v, a2_52265), Value(1.0)}; invoke(t110190, NM(505), SITE(72843), t110191, uint32_t(2)); }); }); truthy(t110194) ? t110194 : ({ const Value t110192 = get(T4_52258, NM(289), SITE(72844)); ({ const Value t110193[] = {add(x_52260->v, a2_52265), Value(1.0)}; invoke(t110192, NM(382), SITE(72845), t110193, uint32_t(2)); }); }); }); truthy(t110197) ? t110197 : Value(less(({ const Value t110195 = get(T4_52258, NM(289), SITE(72846)); ({ const Value t110196[] = {add(x_52260->v, a2_52265), Value(1.0)}; invoke(t110195, NM(1291), SITE(72847), t110196, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_52262 = false);
}
}
}
}
if (truthy(({ const bool t110202 = !ok2_52262; t110202 ? Value(t110202) : ({ const Value t110200 = ({ const Value t110198 = w_52259; ({ const Value t110199[] = {Value((num(x_52260->v) - 420.0)), add(x_52260->v, Value(420.0))}; invoke(t110198, NM(74), SITE(72848), t110199, uint32_t(2)); }); }); ({ const Value t110201[] = {Value(function(w7805, "", 1, {Value(reinterpret_cast<uint64_t>(x_52260), 0)}, 2))}; invoke(t110200, NM(55), SITE(72849), t110201, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t110203 = made(SHAPE(1321), {x_52260->v, get(c2_52257, NM(183), SITE(72850)), null}); set(self, NM(1989), t110203, SITE(72851)); t110203; });
return undefined;
}
} }
return undefined;
}
// theirs 22636
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52858 = c[0]; Value v_52859 = c[1]; 
Value w_52860 = get(get(self, NM(830), SITE(74292)), NM(4), SITE(74293));
double m3_52861 = 9.0;
for (Walk t111619(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t111619.next();) { Value a2_52862 = t111619.now();
(void)(m3_52861 = ({ double t111623 = m3_52861; Jmin(t111623, num(({ const Value t111620[] = {({ const Value t111621 = w_52860; ({ const Value t111622[] = {add(s2_52858, Value((num(a2_52862) * Jmax(0.0, num(v_52859)))))}; invoke(t111621, NM(116), SITE(74294), t111622, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_241, undefined, t111620, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_52861));
}
// function 27994
Value w8201(const Call& c) { (void)c;   const Value x_54070 = c.fn->held_()[0]; const Value k_54069 = c.fn->held_()[1]; const Value y_54071 = c.fn->held_()[2];  Value p_54072 = c[0]; 
return listed({add(x_54070, Value(((num(element(p_54072, 0.0)) - num(x_54070)) * num(k_54069)))), (less(element(p_54072, 1.0), Value(0.01), 0) ? element(p_54072, 1.0) : add(y_54071, Value(((num(element(p_54072, 1.0)) - num(y_54071)) * num(k_54069)))))});
}
// function 29238
Value w8259(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54310 = c.fn->held_()[0]; const Value X_54303 = c.fn->held_()[1]; const Value R3_54306 = c.fn->held_()[2];  Value d_54311 = c[0]; 
return Value(({ double t115562 = std::fabs(((({ Value t115561 = get(i_54310, NM(77), SITE(78147)); (num(t115561) - num(get(G.STOP_674, NM(100), SITE(78148)))); }) - num(d_54311)) - num(X_54303))); less(Value(t115562), add(R3_54306, Value(8.0)), 0); }));
}
// tight 29379
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54406 = c[0]; 
return ({ const Value t115754[] = {Value(1.9), Value((0.92 * num(len2_54406)))}; call(G.max5_998, undefined, t115754, uint32_t(2)); });
}
// keep 29758
static Sleeper g8338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54549 = c[0]; Value k_54550 = c[1]; 
Value p_54551 = get(self, NM(221), SITE(78637));
{ for (; ; ) {
{
if (truthy(get(self, NM(2819), SITE(78638)))) {
{
(void)({ const double t116157 = (-num(get(p_54551, NM(77), SITE(78639)))); set(k_54550, NM(114), Value(t116157), SITE(78640)); t116157; });
(void)({ const Value t116159 = ({ const Value t116158 = TX(790); set(k_54550, NM(458), t116158, SITE(78641)); t116158; }); set(k_54550, NM(113), t116159, SITE(78642)); t116159; });
(void)(co_await Each{({ const Value t116160 = S37_54549; ({ const Value t116161[] = {Value(function(w8339, "", 0, {self}, 2)), Value(60.0)}; invoke(t116160, NM(935), SITE(78643), t116161, uint32_t(2)); }); })});
(void)({ const double t116162 = 0.0; set(k_54550, NM(458), Value(t116162), SITE(78644)); t116162; });
(void)(co_await Each{({ const Value t116163 = k_54550; ({ const Value t116164[] = {TX(926), Value(2.4)}; invoke(t116163, NM(922), SITE(78645), t116164, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116165 = k_54550; ({ const Value t116166[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t116165, NM(922), SITE(78646), t116166, uint32_t(3)); }); })});
continue;
}
}
Value a2_54552 = element(get(self, NM(554), SITE(78647)), 0.0);
if (truthy(({ const Value t116172 = ({ const Value t116170 = ({ const Value t116167 = a2_54552; !truthy(t116167) ? t116167 : get(a2_54552, NM(431), SITE(78648)); }); !truthy(t116170) ? t116170 : Value(less(({ const Value t116168[] = {Value(({ Value t116169 = get(a2_54552, NM(7), SITE(78649)); (num(t116169) - num(get(p_54551, NM(863), SITE(78650)))); }))}; call(G.abs5_1044, undefined, t116168, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t116172) ? t116172 : Value(({ Value t116171 = get(a2_54552, NM(111), SITE(78651)); equal(t116171, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t116173 = (-num(get(p_54551, NM(77), SITE(78652)))); set(k_54550, NM(114), Value(t116173), SITE(78653)); t116173; });
(void)(co_await Each{({ const Value t116174 = k_54550; ({ const Value t116175[] = {(truthy(get(self, NM(2818), SITE(78655))) ? ({ const Value t116176 = S37_54549; ({ const Value t116177[] = {TX(180), TX(58)}; invoke(t116176, NM(919), SITE(78654), t116177, uint32_t(2)); }); }) : TX(60)), ({ const Value t116178 = S37_54549; ({ const Value t116179[] = {Value(0.8), Value(1.8)}; invoke(t116178, NM(115), SITE(78656), t116179, uint32_t(2)); }); })}; invoke(t116174, NM(922), SITE(78657), t116175, uint32_t(2)); }); })});
if (truthy(({ const bool t116182 = !truthy(get(self, NM(2818), SITE(78658))); !t116182 ? Value(t116182) : ({ const Value t116180 = S37_54549; ({ const Value t116181[] = {Value(0.5)}; invoke(t116180, NM(221), SITE(78659), t116181, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116183 = k_54550; ({ const Value t116184[] = {TX(959), Value(1.0)}; invoke(t116183, NM(922), SITE(78660), t116184, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_54553 = Value(function(w8340, "busy3", 0, {self}, 2)); Value r_54554 = ({ const Value t116185 = S37_54549; invoke(t116185, NM(126), SITE(78661), nullptr, uint32_t(0)); });
if (less(r_54554, Value(0.22), 0)) {
{
(void)({ const Value t116186 = get(p_54551, NM(77), SITE(78662)); set(k_54550, NM(114), t116186, SITE(78663)); t116186; });
(void)(co_await Each{({ const Value t116187 = k_54550; ({ const Value t116188[] = {TX(470), ({ const Value t116189 = S37_54549; ({ const Value t116190[] = {Value(1.0), Value(3.0)}; invoke(t116189, NM(115), SITE(78664), t116190, uint32_t(2)); }); })}; invoke(t116187, NM(922), SITE(78665), t116188, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116191 = k_54550; ({ const Value t116192[] = {TX(180), ({ const Value t116193 = S37_54549; ({ const Value t116194[] = {Value(1.0), Value(4.0)}; invoke(t116193, NM(115), SITE(78666), t116194, uint32_t(2)); }); }), made(SHAPE(183), {get(p_54551, NM(77), SITE(78667))})}; invoke(t116191, NM(922), SITE(78668), t116192, uint32_t(3)); }); })});
(void)({ const double t116195 = (-num(get(p_54551, NM(77), SITE(78669)))); set(k_54550, NM(114), Value(t116195), SITE(78670)); t116195; });
}
} else {
if (less(r_54554, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t116196 = k_54550; ({ const Value t116197[] = {TX(1217), Value(3.4)}; invoke(t116196, NM(922), SITE(78671), t116197, uint32_t(2)); }); })});
}
} else {
{
Value T4_54555 = ({ Value t116200 = get(S37_54549, NM(122), SITE(78672)); add(t116200, ({ const Value t116198 = S37_54549; ({ const Value t116199[] = {Value(3.0), Value(9.0)}; invoke(t116198, NM(115), SITE(78673), t116199, uint32_t(2)); }); })); }); Value o_54556 = ({ const Value t116201 = S37_54549; ({ const Value t116202[] = {TX(60), TX(941), TX(59), TX(692), TX(180), TX(60), TX(762), TX(925)}; invoke(t116201, NM(919), SITE(78674), t116202, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t116203 = k_54550; ({ const Value t116204[] = {o_54556, Value(function(w8341, "", 0, {busy3_54553, S37_54549, T4_54555}, 2)), made(SHAPE(104), {(equal(o_54556, TX(59)) ? TX(59) : (equal(o_54556, TX(925)) ? TX(693) : (equal(o_54556, TX(692)) ? TX(781) : ({ 0.0; undefined; }))))})}; invoke(t116203, NM(922), SITE(78675), t116204, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30356
Value w8353(const Call& c) { (void)c;   const Value w_54590 = c.fn->held_()[0]; const Value th2_54589 = c.fn->held_()[1];  Value K_54591 = c[0]; Value i_54592 = c[1]; Value B12_54593 = c[2]; Value T4_54594 = c[3]; Value box10_54595 = c[4]; 
const Value t116358 = K_54591; needObject(t116358); Value css12_54596 = get(t116358, NM(233), SITE(78784)); Value L3_54597 = get(t116358, NM(171), SITE(78785)); Value c2_54598 = get(t116358, NM(128), SITE(78786)); Value F6_54599 = ({ const Value t116359[] = {Value(22.0)}; call(box10_54595, undefined, t116359, uint32_t(1)); }); double y_54600 = 4.75;
(void)({ const Value t116360 = c2_54598; invoke(t116360, NM(159), SITE(78787), nullptr, uint32_t(0)); });
(void)({ const Value t116361 = c2_54598; ({ const Value t116362[] = {({ const Value t116363 = B12_54593; ({ const Value t116364[] = {Value((-num(w_54590)))}; invoke(t116363, NM(83), SITE(78788), t116364, uint32_t(1)); }); }), ({ const Value t116365 = B12_54593; ({ const Value t116366[] = {Value(y_54600)}; invoke(t116365, NM(241), SITE(78789), t116366, uint32_t(1)); }); })}; invoke(t116361, NM(166), SITE(78790), t116362, uint32_t(2)); }); });
(void)({ const Value t116367 = c2_54598; ({ const Value t116368[] = {({ const Value t116369 = B12_54593; ({ const Value t116370[] = {w_54590}; invoke(t116369, NM(83), SITE(78791), t116370, uint32_t(1)); }); }), ({ const Value t116371 = B12_54593; ({ const Value t116372[] = {Value(y_54600)}; invoke(t116371, NM(241), SITE(78792), t116372, uint32_t(1)); }); })}; invoke(t116367, NM(165), SITE(78793), t116368, uint32_t(2)); }); });
(void)({ const Value t116373 = c2_54598; ({ const Value t116374[] = {({ const Value t116375 = F6_54599; ({ const Value t116376[] = {w_54590}; invoke(t116375, NM(83), SITE(78794), t116376, uint32_t(1)); }); }), ({ const Value t116377 = F6_54599; ({ const Value t116378[] = {Value(y_54600)}; invoke(t116377, NM(241), SITE(78795), t116378, uint32_t(1)); }); })}; invoke(t116373, NM(165), SITE(78796), t116374, uint32_t(2)); }); });
(void)({ const Value t116379 = c2_54598; ({ const Value t116380[] = {({ const Value t116381 = F6_54599; ({ const Value t116382[] = {Value((-num(w_54590)))}; invoke(t116381, NM(83), SITE(78797), t116382, uint32_t(1)); }); }), ({ const Value t116383 = F6_54599; ({ const Value t116384[] = {Value(y_54600)}; invoke(t116383, NM(241), SITE(78798), t116384, uint32_t(1)); }); })}; invoke(t116379, NM(165), SITE(78799), t116380, uint32_t(2)); }); });
(void)({ const Value t116385 = c2_54598; invoke(t116385, NM(164), SITE(78800), nullptr, uint32_t(0)); });
(void)({ const Value t116391 = ({ const Value t116386[] = {({ const Value t116387 = K_54591; ({ const Value t116388[] = {({ const Value t116389 = T4_54594; ({ const Value t116390[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t116389, NM(633), SITE(78801), t116390, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_54597, NM(203), SITE(78802)))))}; invoke(t116387, NM(234), SITE(78803), t116388, uint32_t(3)); }); })}; call(css12_54596, undefined, t116386, uint32_t(1)); }); set(c2_54598, NM(25), t116391, SITE(78804)); t116391; });
(void)({ const Value t116392 = c2_54598; invoke(t116392, NM(161), SITE(78805), nullptr, uint32_t(0)); });
(void)({ const Value t116393 = B12_54593; ({ const Value t116394[] = {Value((-num(w_54590))), Value(y_54600), Value((2.0 * num(w_54590))), th2_54589, ({ const Value t116395 = T4_54594; ({ const Value t116396[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t116395, NM(633), SITE(78806), t116396, uint32_t(1)); }); })}; invoke(t116393, NM(214), SITE(78807), t116394, uint32_t(5)); }); });
(void)({ const Value t116397 = B12_54593; ({ const Value t116398[] = {Value((-num(w_54590))), Value((y_54600 + (num(th2_54589) * 0.32))), Value((2.0 * num(w_54590))), Value((num(th2_54589) * 0.36)), ({ const Value t116399[] = {({ const Value t116400 = T4_54594; ({ const Value t116401[] = {get(T4_54594, NM(867), SITE(78808))}; invoke(t116400, NM(633), SITE(78809), t116401, uint32_t(1)); }); })}; call(css12_54596, undefined, t116399, uint32_t(1)); }), Value(false)}; invoke(t116397, NM(214), SITE(78810), t116398, uint32_t(6)); }); });
if (less(get(L3_54597, NM(203), SITE(78811)), Value(0.01), 1)) {
{
(void)({ const Value t116405 = ({ const Value t116402[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t116403 = L3_54597; ({ const Value t116404[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t116403, NM(101), SITE(78812), t116404, uint32_t(4)); }); }))))}; call(css12_54596, undefined, t116402, uint32_t(2)); }); set(c2_54598, NM(25), t116405, SITE(78813)); t116405; });
(void)({ const Value t116406 = c2_54598; ({ const Value t116407[] = {({ const Value t116408 = B12_54593; ({ const Value t116409[] = {Value((-num(w_54590)))}; invoke(t116408, NM(83), SITE(78814), t116409, uint32_t(1)); }); }), Value((num(({ const Value t116410 = B12_54593; ({ const Value t116411[] = {Value(y_54600)}; invoke(t116410, NM(241), SITE(78815), t116411, uint32_t(1)); }); })) - 1.0)), Value(({ double t116412 = (2.0 * num(w_54590)); (t116412 * num(get(B12_54593, NM(235), SITE(78816)))); })), Value(1.4)}; invoke(t116406, NM(44), SITE(78817), t116407, uint32_t(4)); }); });
}
}
return undefined;
}
// doorOf 30431
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value world_54627 = c[0]; Value i_54628 = c[1]; 
Value R3_54629 = ({ const Value t116510[] = {world_54627, i_54628}; call(G.roomOf_1066, undefined, t116510, uint32_t(2)); });
return (truthy(R3_54629) ? ({ Value t116511 = element(get(R3_54629, NM(861), SITE(78859)), 0.0); add(t116511, Value((num(element(get(R3_54629, NM(861), SITE(78860)), 1.0)) / 2.0))); }) : ({ const Value t116515 = ({ Value t116513; t116513 = ({ const Value t116514 = get(get(world_54627, NM(78), SITE(78861)), NM(522), SITE(78862)); if (t116514.none()) goto L116512; get(t116514, NM(861), SITE(78863)); }); L116512: t116513; }); !t116515.none() ? t116515 : Value(3.2); }));
}
// function 36329
static Sleeper g8576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55318 = c[0]; 
Value s2_55319 = ({ const Value t120160 = S37_55318; ({ const Value t120161[] = {TX(12), TX(9)}; invoke(t120160, NM(919), SITE(81734), t120161, uint32_t(2)); }); }); Value a2_55320 = ({ const Value t120162 = S37_55318; ({ const Value t120163[] = {({ const Value t120164 = S37_55318; ({ const Value t120165[] = {TX(912), TX(886), TX(672)}; invoke(t120164, NM(919), SITE(81735), t120165, uint32_t(3)); }); }), s2_55319}; invoke(t120162, NM(920), SITE(81736), t120163, uint32_t(2)); }); });
(void)({ const Value t120166 = TX(151); set(a2_55320, NM(57), t120166, SITE(81737)); t120166; });
(void)({ const Value t120169 = ({ const Value t120167 = S37_55318; ({ const Value t120168[] = {TX(857), TX(74), TX(6745)}; invoke(t120167, NM(919), SITE(81738), t120168, uint32_t(3)); }); }); set(a2_55320, NM(149), t120169, SITE(81739)); t120169; });
(void)(co_await Each{({ const Value t120170 = a2_55320; ({ const Value t120171[] = {get(S37_55318, NM(7), SITE(81740)), get(S37_55318, NM(108), SITE(81741))}; invoke(t120170, NM(918), SITE(81742), t120171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120172 = a2_55320; ({ const Value t120173[] = {TX(59), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t120172, NM(922), SITE(81743), t120173, uint32_t(3)); }); })});
if (truthy(({ const Value t120174 = S37_55318; ({ const Value t120175[] = {Value(0.3)}; invoke(t120174, NM(221), SITE(81744), t120175, uint32_t(1)); }); }))) {
{
Value c2_55321 = ({ const Value t120176 = S37_55318; ({ const Value t120177[] = {TX(151), add(get(S37_55318, NM(7), SITE(81745)), Value(0.4)), get(S37_55318, NM(108), SITE(81746))}; invoke(t120176, NM(927), SITE(81747), t120177, uint32_t(3)); }); });
(void)({ const Value t120178 = S37_55318; ({ const Value t120179[] = {TX(984), Value((-18.0)), c2_55321}; invoke(t120178, NM(902), SITE(81748), t120179, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120180 = a2_55320; ({ const Value t120181[] = {TX(926), Value(1.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120180, NM(922), SITE(81749), t120181, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120182 = a2_55320; ({ const Value t120183[] = {TX(789), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120182, NM(922), SITE(81750), t120183, uint32_t(3)); }); })});
(void)({ const bool t120184 = true; set(c2_55321, NM(928), Value(t120184), SITE(81751)); t120184; });
}
}
(void)(co_await Each{({ const Value t120185 = a2_55320; ({ const Value t120186[] = {Value((equal(s2_55319, TX(12)) ? 1.0 : (-1.0)))}; invoke(t120185, NM(924), SITE(81752), t120186, uint32_t(1)); }); })});
co_return undefined;
}
Value w8576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 37434
static Sleeper g8625(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_55519 = c[0]; 
Value t_55520 = Value(0.0);
while (less(t_55520, secs_55519, 0)) {
(void)(t_55520 = ({ Value t120800 = t_55520; add(t120800, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side 37483
Value w8638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55537 = c.fn->held_()[0]; const bool near13_55540 = truthy(c.fn->held_()[1]);   
double w_55541 = ((num(({ const Value t120838[] = {g_55537}; call(G.width_1013, undefined, t120838, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t120841 = f8635(g_55537); add(Value(t120841), (near13_55540 ? Value((-num(({ const Value t120839[] = {Value(1.35), Value(w_55541)}; call(G.max8_1163, undefined, t120839, uint32_t(2)); })))) : ({ const Value t120840[] = {Value(1.45), Value(w_55541)}; call(G.max8_1163, undefined, t120840, uint32_t(2)); }))); });
}
// covered 37921
Value w8712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55760 = c[0]; Value z_55761 = c[1]; Value half5_55762 = c[2]; 
Value E2_55763 = get(self, NM(805), SITE(83065));
if ((!truthy(E2_55763) || equal(get(get(self, NM(929), SITE(83066)), NM(56), SITE(83067)), TX(41)))) {
return Value((truthy(({ const Value t121607 = ({ const Value t121606 = get(self, NM(846), SITE(83075)); !truthy(t121606) ? t121606 : E2_55763; }); !truthy(t121607) ? t121607 : Value(less(z_55761, get(get(self, NM(846), SITE(83076)), NM(108), SITE(83077)), 1)); })) ? (num(({ const Value t121604 = self; ({ const Value t121605[] = {x_55760, z_55761, half5_55762, get(get(self, NM(846), SITE(83068)), NM(7), SITE(83069)), get(get(self, NM(846), SITE(83070)), NM(108), SITE(83071)), Value((num(get(get(self, NM(846), SITE(83072)), NM(58), SITE(83073))) / 2.0))}; invoke(t121604, NM(542), SITE(83074), t121605, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_55764 = Value(0.0);
if (less(z_55761, Value(18.2), 1)) {
{ double q2_55765 = (-2.0);
for (; (q2_55765 < 3.0); (q2_55765 = (q2_55765 + 1.0))) {
(void)(c2_55764 = ({ const Value t121609[] = {c2_55764, ({ const Value t121610 = self; ({ const Value t121611[] = {x_55760, z_55761, half5_55762, Value((q2_55765 * 6.6)), Value(18.2), Value(0.5)}; invoke(t121610, NM(542), SITE(83078), t121611, uint32_t(6)); }); })}; call(G.max8_1163, undefined, t121609, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t121612 = get(self, NM(846), SITE(83079)); !truthy(t121612) ? t121612 : Value(less(z_55761, get(get(self, NM(846), SITE(83080)), NM(108), SITE(83081)), 1)); }))) {
(void)(c2_55764 = ({ const Value t121613[] = {c2_55764, Value((0.6 * num(({ const Value t121614 = self; ({ const Value t121615[] = {x_55760, z_55761, half5_55762, get(get(self, NM(846), SITE(83082)), NM(7), SITE(83083)), get(get(self, NM(846), SITE(83084)), NM(108), SITE(83085)), Value(((num(get(get(self, NM(846), SITE(83086)), NM(58), SITE(83087))) / 2.0) - 0.3))}; invoke(t121614, NM(542), SITE(83088), t121615, uint32_t(6)); }); }))))}; call(G.max8_1163, undefined, t121613, uint32_t(2)); }));
}
return c2_55764;
}
// chair 38280
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value K_56071 = c[0]; Value a2_56072 = c[1]; Value x_56073 = c[2]; Value y_56074 = c[3]; Value m3_56075 = c[4]; Value t_56076 = c[5]; Value line8_56077 = c[6]; 
Value P14_56078 = ({ const Value t122160[] = {K_56071, a2_56072, x_56073, y_56074, m3_56075, line8_56077}; call(G.pen2_1186, undefined, t122160, uint32_t(6)); }); Value q2_56079 = ({ const Value t122161[] = {({ const Value t122162 = get(a2_56072, NM(149), SITE(83443)); truthy(t122162) ? t122162 : TX(6806); })}; call(t_56076, undefined, t122161, uint32_t(1)); });
(void)({ const Value t122163 = P14_56078; ({ const Value t122164[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_56079, Value(0.06)}; invoke(t122163, NM(48), SITE(83444), t122164, uint32_t(3)); }); });
(void)({ const Value t122165 = P14_56078; ({ const Value t122166[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122167[] = {TX(394)}; call(t_56076, undefined, t122167, uint32_t(1)); }), Value(0.025)}; invoke(t122165, NM(48), SITE(83445), t122166, uint32_t(3)); }); });
(void)({ const Value t122168 = P14_56078; ({ const Value t122169[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t122170[] = {TX(394)}; call(t_56076, undefined, t122170, uint32_t(1)); }), Value(0.025)}; invoke(t122168, NM(48), SITE(83446), t122169, uint32_t(3)); }); });
return undefined;
}
// constructor 39746
Value w8854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56620 = c[0]; 
(void)({ const Value t123357 = w_56620; set(self, NM(4), t123357, SITE(84236)); t123357; });
(void)({ const Value t123358 = null; set(self, NM(122), t123358, SITE(84237)); t123358; });
(void)({ const double t123359 = 0.0; set(self, NM(77), Value(t123359), SITE(84238)); t123359; });
(void)({ const double t123360 = 0.0; set(self, NM(167), Value(t123360), SITE(84239)); t123360; });
(void)({ const Value t123361 = construct(global(NM(396), SITE(84240)), nullptr, uint32_t(0)); set(self, NM(790), t123361, SITE(84241)); t123361; });
(void)({ const Value t123362 = construct(global(NM(396), SITE(84242)), nullptr, uint32_t(0)); set(self, NM(860), t123362, SITE(84243)); t123362; });
(void)({ const Value t123363 = construct(global(NM(396), SITE(84244)), nullptr, uint32_t(0)); set(self, NM(801), t123363, SITE(84245)); t123363; });
(void)({ const double t123364 = 0.0; set(self, NM(1448), Value(t123364), SITE(84246)); t123364; });
(void)({ const double t123365 = 0.0; set(self, NM(203), Value(t123365), SITE(84247)); t123365; });
return self;
}
// function 39899
Value w8872(const Call& c) { (void)c;     Value q2_56734 = c[0]; 
return get(q2_56734, NM(83), SITE(84499));
}
// racer 44809
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value i_57252 = c[0]; Value coat3_57253 = c[1]; Value bare6_57254 = c[2]; 
return ({ Obj* t124642 = object(4); t124642->put(NM(133), TX(6924)); t124642->put(NM(132), TX(6925)); t124642->put(NM(143), (truthy(bare6_57254) ? null : TX(1565))); copyInto(t124642, ({ const Value t124643[] = {i_57252, coat3_57253}; call(G.dress_1334, undefined, t124643, uint32_t(2)); })); Value{t124642}; });
}
// mix 46188
Value w9072(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1490;
}
// lanes2 46418
Value f9147(Value X_57453, Value w_57397) { Globals& G = *now_; 
Value q2_57454 = ({ const Value t125045 = w_57397; ({ const Value t125046[] = {X_57453}; invoke(t125045, NM(116), SITE(85333), t125046, uint32_t(1)); }); });
return listed({({ const Value t125047[] = {q2_57454, Value(1.0)}; call(G.lanesOf_241, undefined, t125047, uint32_t(2)); }), ({ const Value t125048[] = {q2_57454, Value((-1.0))}; call(G.lanesOf_241, undefined, t125048, uint32_t(2)); }), q2_57454});
}
// function 46529
Value w9163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value near13_57408 = c.fn->held_()[2]; const Value far7_57409 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value rubble2_57494 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57556 = c[0]; 
double X_57557 = (S03_57399 + ({ Value t125237 = ({ const Value t125236[] = {Value(0.0)}; call(h4_57556, undefined, t125236, uint32_t(1)); }); (num(t125237) * G.CELL7_1340); })); double l_57558 = (2.5 + (9.0 * Jpow(num(({ const Value t125238[] = {Value(1.0)}; call(h4_57556, undefined, t125238, uint32_t(1)); })), 1.5))); double side7_57559 = (less(({ const Value t125239[] = {Value(2.0)}; call(h4_57556, undefined, t125239, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_57560 = (0.16 + (0.36 * num(({ const Value t125240[] = {Value(3.0)}; call(h4_57556, undefined, t125240, uint32_t(1)); }))));
if (truthy(f9150(Value(X_57557), Value((X_57557 + l_57558)), free4_57407, N8_57400))) {
(void)({ const Value t125241 = self; ({ const Value t125242[] = {Value(X_57557), Value(l_57558), Value(d_57560), Value(side7_57559), near13_57408, far7_57409, j_57395, ({ const Value t125243[] = {Value(4.0)}; call(h4_57556, undefined, t125243, uint32_t(1)); }), Value(function(w9164, "", 1, {area5_57405, rubble2_57494, out10_57396}, 2))}; invoke(t125241, NM(2864), SITE(85367), t125242, uint32_t(9)); }); });
}
return undefined;
}
// function 46712
Value w9200(const Call& c) { (void)c;   const Value P14_57741 = c.fn->held_()[0]; const Value g_57743 = c.fn->held_()[1];  Value x_57745 = c[0]; Value y_57746 = c[1]; 
(void)(x_57745 = Value((num(x_57745) * num(P14_57741))));
(void)(y_57746 = Value((num(y_57746) * num(P14_57741))));
double i_57747 = std::floor(num(x_57745)); double j_57748 = std::floor(num(y_57746));
double m3_57749 = 9.0;
{ double b_57750 = (-1.0);
for (; (b_57750 < 2.0); (b_57750 = (b_57750 + 1.0))) {
{ double a2_57751 = (-1.0);
for (; (a2_57751 < 2.0); (a2_57751 = (a2_57751 + 1.0))) {
{
double o_57752 = (({ double t125552 = (Jmod(num(add(Value((j_57748 + b_57750)), P14_57741)), num(P14_57741)) * num(P14_57741)); (t125552 + Jmod(num(add(Value((i_57747 + a2_57751)), P14_57741)), num(P14_57741))); }) * 2.0); double dx_57753 = ({ Value t125554 = ({ double t125553 = (i_57747 + a2_57751); add(Value(t125553), element(g_57743, o_57752)); }); (num(t125554) - num(x_57745)); }); double dy_57754 = ({ Value t125556 = ({ double t125555 = (j_57748 + b_57750); add(Value(t125555), element(g_57743, (o_57752 + 1.0))); }); (num(t125556) - num(y_57746)); }); double d_57755 = ((dx_57753 * dx_57753) + (dy_57754 * dy_57754));
if ((d_57755 < m3_57749)) {
(void)(m3_57749 = d_57755);
}
}
} }
} }
return Value(m3_57749);
}
// function 46898
Value w9209(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_57783 = c.fn->held_()[0]; const Value ox_57795 = c.fn->held_()[1]; const Value oy_57796 = c.fn->held_()[2]; const Value foot8_57788 = c.fn->held_()[3]; const Value torn_57790 = c.fn->held_()[4]; const Value crisp_57789 = c.fn->held_()[5]; const Value base10_57793 = c.fn->held_()[6]; const Value hazy2_57794 = c.fn->held_()[7]; const Value Z6_57784 = c.fn->held_()[8]; const Value dark5_57791 = c.fn->held_()[9]; const Value high4_57792 = c.fn->held_()[10]; const Value C5_57785 = c.fn->held_()[11];  Value x_57797 = c[0]; Value y_57798 = c[1]; Value o_57799 = c[2]; 
Value s2_57800 = element(S37_57783, o_57799);
if (less(s2_57800, Value((-0.075)), 0)) {
{
(void)(G.A_1380 = (G.H2_1381 = (G.O_1382 = Value(0.0))));
(void)(G.F__1383 = Value(0.0));
return undefined;
}
}
(void)(G.F__1383 = ({ const Value t125584[] = {s2_57800, Value((-0.012)), Value(0.035)}; call(G.ease_225, undefined, t125584, uint32_t(3)); }));
Value g_57801 = ({ const Value t125585[] = {add(Value((num(x_57797) * 0.95)), ox_57795), add(Value((num(y_57798) * 0.95)), oy_57796)}; call(G.wo_1379, undefined, t125585, uint32_t(2)); }); Value f3_57802 = ({ const Value t125586[] = {add(Value((num(x_57797) * 1.3)), ox_57795), add(Value((num(y_57798) * 1.3)), oy_57796)}; call(G.fb_1378, undefined, t125586, uint32_t(2)); }); Value f22_57803 = ({ const Value t125587[] = {add(Value((num(x_57797) * 4.3)), oy_57796), add(Value((num(y_57798) * 4.3)), ox_57795)}; call(G.fb_1378, undefined, t125587, uint32_t(2)); }); Value f32_57804 = ({ const Value t125588[] = {add(Value((num(x_57797) * 9.1)), ox_57795), add(Value((num(y_57798) * 9.1)), oy_57796)}; call(G.fb_1378, undefined, t125588, uint32_t(2)); }); double low9_57805 = (1.0 - num(({ const Value t125589[] = {y_57798, foot8_57788, add(foot8_57788, Value(0.22))}; call(G.ease_225, undefined, t125589, uint32_t(3)); }))); Value t_57806 = ({ const Value t125590[] = {add(torn_57790, Value((0.5 * low9_57805)))}; call(G.clamp4_222, undefined, t125590, uint32_t(1)); }); double q2_57807 = (num(({ Value t125593 = ({ Value t125592 = ({ Value t125591 = add(s2_57800, Value((0.012 * (num(g_57801) - 0.52)))); add(t125591, Value(((0.012 + (0.022 * num(t_57806))) * num(f22_57803)))); }); add(t125592, Value(((0.008 + (0.008 * num(t_57806))) * num(f32_57804)))); }); add(t125593, Value((num(torn_57790) * ((0.05 * num(f3_57802)) - 0.012)))); })) - (0.01 * low9_57805)); double e_57808 = ({ double t125594 = ((0.022 + (0.035 * (1.0 - num(crisp_57789)))) + (0.055 * low9_57805)); (t125594 + (0.045 * num(torn_57790))); });
(void)(G.A_1380 = Value(({ double t125608 = ({ double t125605 = ({ Value t125601 = ({ const Value t125595[] = {Value(q2_57807), Value((-0.004)), Value(e_57808)}; call(G.ease_225, undefined, t125595, uint32_t(3)); }); Jmax(num(t125601), ({ double t125600 = (0.42 * num(({ const Value t125596[] = {({ Value t125597 = add(s2_57800, Value((0.03 * num(f3_57802)))); add(t125597, Value((0.034 * num(f22_57803)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_225, undefined, t125596, uint32_t(3)); }))); (t125600 * num(({ const Value t125598[] = {({ Value t125599 = add(Value(0.55), f3_57802); add(t125599, Value((0.8 * num(f22_57803)))); })}; call(G.clamp4_222, undefined, t125598, uint32_t(1)); }))); })); }); (t125605 * num(({ const Value t125602[] = {y_57798, Value(({ double t125603 = (num(foot8_57788) - 0.016); (t125603 + (num(base10_57793) * num(f3_57802))); })), ({ Value t125604 = add(foot8_57788, Value(0.03)); add(t125604, Value((num(base10_57793) * num(add(Value(1.4), f3_57802))))); })}; call(G.ease_225, undefined, t125602, uint32_t(3)); }))); }); (t125608 * num(({ const Value t125606[] = {Value((1.0 - num(hazy2_57794))), Value(1.0), ({ const Value t125607[] = {y_57798, foot8_57788, add(foot8_57788, Value(0.3))}; call(G.ease_225, undefined, t125607, uint32_t(3)); })}; call(G.mix3_223, undefined, t125606, uint32_t(3)); }))); })));
(void)(G.H2_1381 = ({ Value t125610 = ({ Value t125609 = element(Z6_57784, o_57799); add(t125609, Value((0.004 * num(g_57801)))); }); add(t125610, Value((0.01 * num(f3_57802)))); }));
(void)(G.O_1382 = ({ const Value t125611[] = {({ Value t125617 = ({ Value t125616 = ({ Value t125615 = ({ double t125614 = (num(dark5_57791) * (1.0 - num(({ const Value t125612[] = {y_57798, foot8_57788, add(foot8_57788, high4_57792)}; call(G.ease_225, undefined, t125612, uint32_t(3)); })))); add(Value(t125614), ({ const Value t125613[] = {element(C5_57785, o_57799)}; call(G.clamp4_222, undefined, t125613, uint32_t(1)); })); }); add(t125615, Value((0.5 * Jmin(0.0, num(element(C5_57785, o_57799)))))); }); add(t125616, Value((0.05 * (1.0 - num(g_57801))))); }); add(t125617, Value((0.1 * num(f3_57802)))); })}; call(G.clamp4_222, undefined, t125611, uint32_t(1)); }));
return undefined;
}
// rad 47314
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58284 = c[0]; Value ph_58285 = c[1]; Value r_58286 = c[2]; 
Value a2_58287 = ({ const Value t126235[] = {Value((-0.3)), Value(0.3)}; call(r_58286, undefined, t126235, uint32_t(2)); }); double ca_58288 = std::cos(num(a2_58287)); double sa_58289 = std::sin(num(a2_58287)); Value k_58290 = ({ const Value t126236[] = {Value(1.6), Value(2.4)}; call(r_58286, undefined, t126236, uint32_t(2)); }); Value s0_58291 = ({ const Value t126237[] = {s2_58284, Value(7.0)}; call(G.hash_226, undefined, t126237, uint32_t(2)); }); Value s1_58292 = ({ const Value t126238[] = {s2_58284, Value(8.0)}; call(G.hash_226, undefined, t126238, uint32_t(2)); }); double feather2_58293 = ({ Value t126240 = ({ const Value t126239[] = {Value(0.6), Value(1.3)}; call(r_58286, undefined, t126239, uint32_t(2)); }); (num(t126240) * (less(call(r_58286, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9254, "", 3, {s0_58291, s1_58292, Value(sa_58289), Value(ca_58288), k_58290, s2_58284, ph_58285, Value(feather2_58293)}, 2));
}
// umbrella 49278
Value w9355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58781 = c[0]; Value e_58782 = c[1]; Value c2_58783 = c[2]; Value P14_58784 = c[3]; Value t_58785 = c[4]; 
Value g_58786 = ({ const Value t127891[] = {({ Value t127892 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t127892, double(i32((num(get(e_58782, NM(990), SITE(87086))) * 4.0)) | i32(0.0))); })}; call(P14_58784, undefined, t127891, uint32_t(1)); });
(void)({ const Value t127893 = c2_58783; ({ const Value t127894[] = {Value(({ double t127895 = ((num(t_58785) * num(get(e_58782, NM(530), SITE(87087)))) * 0.7); (t127895 + (0.6 * std::sin((num(t_58785) * 3.0)))); }))}; invoke(t127893, NM(556), SITE(87088), t127894, uint32_t(1)); }); });
(void)({ const Value t127896 = self; ({ const Value t127897[] = {c2_58783, g_58786, Value(0.0)}; invoke(t127896, NM(465), SITE(87089), t127897, uint32_t(3)); }); });
return undefined;
}
// broken 49284
Value w9356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58787 = c[0]; Value col_58788 = c[1]; Value y_58789 = c[2]; 
(void)({ const Value t127898 = c2_58787; invoke(t127898, NM(159), SITE(87090), nullptr, uint32_t(0)); });
(void)({ const Value t127899 = c2_58787; ({ const Value t127900[] = {Value(0.0), y_58789}; invoke(t127899, NM(166), SITE(87091), t127900, uint32_t(2)); }); });
(void)({ const Value t127901 = c2_58787; ({ const Value t127902[] = {Value(0.0), Value((num(y_58789) - 0.8))}; invoke(t127901, NM(165), SITE(87092), t127902, uint32_t(2)); }); });
(void)({ const Value t127903 = c2_58787; ({ const Value t127904[] = {Value(0.0), Value((num(y_58789) - 0.9)), Value(0.08), Value((num(y_58789) - 0.9))}; invoke(t127903, NM(212), SITE(87093), t127904, uint32_t(4)); }); });
(void)({ const Value t127905 = c2_58787; invoke(t127905, NM(163), SITE(87094), nullptr, uint32_t(0)); });
(void)({ const Value t127906 = c2_58787; invoke(t127906, NM(159), SITE(87095), nullptr, uint32_t(0)); });
(void)({ const Value t127907 = c2_58787; ({ const Value t127908[] = {Value(0.0), y_58789}; invoke(t127907, NM(166), SITE(87096), t127908, uint32_t(2)); }); });
(void)({ const Value t127909 = c2_58787; ({ const Value t127910[] = {Value((-0.3)), add(y_58789, Value(0.05)), Value((-0.52)), add(y_58789, Value(0.42))}; invoke(t127909, NM(212), SITE(87097), t127910, uint32_t(4)); }); });
(void)({ const Value t127911 = c2_58787; ({ const Value t127912[] = {Value((-0.34)), add(y_58789, Value(0.3))}; invoke(t127911, NM(165), SITE(87098), t127912, uint32_t(2)); }); });
(void)({ const Value t127913 = c2_58787; ({ const Value t127914[] = {Value((-0.2)), add(y_58789, Value(0.5))}; invoke(t127913, NM(165), SITE(87099), t127914, uint32_t(2)); }); });
(void)({ const Value t127915 = c2_58787; ({ const Value t127916[] = {Value(0.0), add(y_58789, Value(0.28))}; invoke(t127915, NM(165), SITE(87100), t127916, uint32_t(2)); }); });
(void)({ const Value t127917 = c2_58787; ({ const Value t127918[] = {Value(0.2), add(y_58789, Value(0.5))}; invoke(t127917, NM(165), SITE(87101), t127918, uint32_t(2)); }); });
(void)({ const Value t127919 = c2_58787; ({ const Value t127920[] = {Value(0.34), add(y_58789, Value(0.3))}; invoke(t127919, NM(165), SITE(87102), t127920, uint32_t(2)); }); });
(void)({ const Value t127921 = c2_58787; ({ const Value t127922[] = {Value(0.52), add(y_58789, Value(0.42))}; invoke(t127921, NM(165), SITE(87103), t127922, uint32_t(2)); }); });
(void)({ const Value t127923 = c2_58787; ({ const Value t127924[] = {Value(0.3), add(y_58789, Value(0.05)), Value(0.0), y_58789}; invoke(t127923, NM(212), SITE(87104), t127924, uint32_t(4)); }); });
(void)({ const Value t127925 = c2_58787; invoke(t127925, NM(164), SITE(87105), nullptr, uint32_t(0)); });
(void)({ const Value t127926 = col_58788; set(c2_58787, NM(25), t127926, SITE(87106)); t127926; });
(void)({ const Value t127927 = c2_58787; invoke(t127927, NM(161), SITE(87107), nullptr, uint32_t(0)); });
(void)({ const Value t127928 = c2_58787; invoke(t127928, NM(163), SITE(87108), nullptr, uint32_t(0)); });
return undefined;
}
// hat 49305
Value w9357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58790 = c[0]; Value e_58791 = c[1]; Value c2_58792 = c[2]; Value P14_58793 = c[3]; Value t_58794 = c[4]; 
(void)({ const Value t127929 = c2_58792; ({ const Value t127930[] = {Value(0.0), Value(0.16)}; invoke(t127929, NM(180), SITE(87109), t127930, uint32_t(2)); }); });
(void)({ const Value t127931 = c2_58792; ({ const Value t127932[] = {Value(({ double t127933 = ((-num(t_58794)) * 7.0); (t127933 * Jsign(num(get(e_58791, NM(2918), SITE(87110))))); }))}; invoke(t127931, NM(556), SITE(87111), t127932, uint32_t(1)); }); });
(void)({ const Value t127935 = ({ const Value t127934[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_58793, undefined, t127934, uint32_t(1)); }); set(c2_58792, NM(25), t127935, SITE(87112)); t127935; });
(void)({ const Value t127936 = c2_58792; invoke(t127936, NM(159), SITE(87113), nullptr, uint32_t(0)); });
(void)({ const Value t127937 = c2_58792; ({ const Value t127938[] = {Value((-0.25)), Value((-0.05))}; invoke(t127937, NM(166), SITE(87114), t127938, uint32_t(2)); }); });
(void)({ const Value t127939 = c2_58792; ({ const Value t127940[] = {Value(0.25), Value((-0.05))}; invoke(t127939, NM(165), SITE(87115), t127940, uint32_t(2)); }); });
(void)({ const Value t127941 = c2_58792; ({ const Value t127942[] = {Value(0.13), Value((-0.02))}; invoke(t127941, NM(165), SITE(87116), t127942, uint32_t(2)); }); });
(void)({ const Value t127943 = c2_58792; ({ const Value t127944[] = {Value(0.1), Value(0.15)}; invoke(t127943, NM(165), SITE(87117), t127944, uint32_t(2)); }); });
(void)({ const Value t127945 = c2_58792; ({ const Value t127946[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t127945, NM(212), SITE(87118), t127946, uint32_t(4)); }); });
(void)({ const Value t127947 = c2_58792; ({ const Value t127948[] = {Value((-0.13)), Value((-0.02))}; invoke(t127947, NM(165), SITE(87119), t127948, uint32_t(2)); }); });
(void)({ const Value t127949 = c2_58792; invoke(t127949, NM(164), SITE(87120), nullptr, uint32_t(0)); });
(void)({ const Value t127950 = c2_58792; invoke(t127950, NM(161), SITE(87121), nullptr, uint32_t(0)); });
(void)({ const Value t127951 = c2_58792; invoke(t127951, NM(163), SITE(87122), nullptr, uint32_t(0)); });
return undefined;
}
// washing 49341
Value w9360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58804 = c[0]; Value e_58805 = c[1]; Value c2_58806 = c[2]; Value P14_58807 = c[3]; Value t_58808 = c[4]; 
double f3_58809 = std::sin(num(({ double t127980 = (num(t_58808) * 9.0); add(Value(t127980), get(e_58805, NM(49), SITE(87141))); }))); double g_58810 = std::sin((num(t_58808) * 6.3));
(void)({ const Value t127981 = c2_58806; ({ const Value t127982[] = {Value(({ double t127983 = (0.5 * std::sin((num(t_58808) * 2.1))); (t127983 + ((num(t_58808) * num(get(e_58805, NM(530), SITE(87142)))) * 0.25)); }))}; invoke(t127981, NM(556), SITE(87143), t127982, uint32_t(1)); }); });
(void)({ const Value t127984 = self; ({ const Value t127985[] = {c2_58806, P14_58807, Value(double(i32((num(get(e_58805, NM(990), SITE(87144))) * 5.0)) | i32(0.0))), Value(f3_58809), Value(g_58810)}; invoke(t127984, NM(2922), SITE(87145), t127985, uint32_t(5)); }); });
return undefined;
}
// all6 50518
Value f9459(Value l_59459, Value c2_59418) { Globals& G = *now_; 
(void)({ const Value t129769 = c2_59418; invoke(t129769, NM(159), SITE(88566), nullptr, uint32_t(0)); });
for (Walk t129770(l_59459); t129770.next();) { const Value t129771 = listOf(t129770.now()); Value x_59460 = element(t129771, 0.0); Value y_59461 = element(t129771, 1.0); Value rx_59462 = element(t129771, 2.0); Value ry_59463 = element(t129771, 3.0); Value p_59464 = element(t129771, 4.0);
{
double u_59465 = (num(rx_59462) * 0.45); double d_59466 = (num(ry_59463) * 0.3);
(void)({ const Value t129772 = c2_59418; ({ const Value t129773[] = {add(x_59460, rx_59462), y_59461}; invoke(t129772, NM(166), SITE(88567), t129773, uint32_t(2)); }); });
(void)({ const Value t129774 = c2_59418; ({ const Value t129775[] = {x_59460, y_59461, rx_59462, ry_59463, Value((-num(p_59464))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129774, NM(160), SITE(88568), t129775, uint32_t(7)); }); });
(void)({ const Value t129776 = c2_59418; ({ const Value t129777[] = {Value((num(x_59460) - (u_59465 * 0.2))), add(y_59461, Value(d_59466))}; invoke(t129776, NM(166), SITE(88569), t129777, uint32_t(2)); }); });
(void)({ const Value t129778 = c2_59418; ({ const Value t129779[] = {Value((num(x_59460) - (num(rx_59462) * 0.75))), add(y_59461, Value(d_59466)), Value(u_59465), Value((num(ry_59463) * 0.62)), Value((-num(p_59464))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129778, NM(160), SITE(88570), t129779, uint32_t(7)); }); });
(void)({ const Value t129780 = c2_59418; ({ const Value t129781[] = {add(add(x_59460, Value((num(rx_59462) * 0.7))), Value(u_59465)), Value((num(y_59461) - d_59466))}; invoke(t129780, NM(166), SITE(88571), t129781, uint32_t(2)); }); });
(void)({ const Value t129782 = c2_59418; ({ const Value t129783[] = {add(x_59460, Value((num(rx_59462) * 0.7))), Value((num(y_59461) - d_59466)), Value(u_59465), Value((num(ry_59463) * 0.55)), Value((-num(p_59464))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129782, NM(160), SITE(88572), t129783, uint32_t(7)); }); });
}
}
return undefined;
}
// radio 51680
Value w9554(const Call& c) { Globals& G = *now_; (void)c;     Value p_60294 = c[0]; Value t131372 = c[1]; if (t131372.undef()) t131372 = Value(object()); Value s2_60295 = t131372; 
(void)({ const Value t131373 = p_60294; ({ const Value t131374[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1502, Value(0.014)}; invoke(t131373, NM(175), SITE(89733), t131374, uint32_t(7)); }); });
(void)({ const Value t131375 = p_60294; ({ const Value t131376[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7057), Value(0.008)}; invoke(t131375, NM(183), SITE(89734), t131376, uint32_t(3)); }); });
(void)({ const Value t131377 = p_60294; ({ const Value t131378[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t131379 = get(s2_60295, NM(128), SITE(89735)); truthy(t131379) ? t131379 : TX(7058); }), Value(1.0), Value(0.015)}; invoke(t131377, NM(126), SITE(89736), t131378, uint32_t(7)); }); });
(void)({ const Value t131380 = p_60294; ({ const Value t131381[] = {Value(0.085), Value(0.085), Value(0.062), TX(4337)}; invoke(t131380, NM(112), SITE(89737), t131381, uint32_t(4)); }); });
(void)({ const Value t131382 = p_60294; ({ const Value t131383[] = {Value(0.085), Value(0.085), Value(0.03), TX(7059), Value(0.0)}; invoke(t131382, NM(112), SITE(89738), t131383, uint32_t(5)); }); });
(void)({ const Value t131384 = p_60294; ({ const Value t131385[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_60295, NM(101), SITE(89739)), Value(false)) ? TX(7060) : TX(7061))}; invoke(t131384, NM(126), SITE(89740), t131385, uint32_t(5)); }); });
(void)({ const Value t131386 = p_60294; ({ const Value t131387[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t131388 = get(s2_60295, NM(2054), SITE(89741)); !t131388.none() ? t131388 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t131389 = get(s2_60295, NM(2054), SITE(89742)); !t131389.none() ? t131389 : Value(0.4); }))))), Value(0.143)})}), G.RED6_1503, Value(0.006)}; invoke(t131386, NM(183), SITE(89743), t131387, uint32_t(3)); }); });
for (Walk t131390(listed({Value(0.185), Value(0.235)})); t131390.next();) { Value a2_60296 = t131390.now();
(void)({ const Value t131391 = p_60294; ({ const Value t131392[] = {a2_60296, Value(0.06), Value(0.016), TX(7057)}; invoke(t131391, NM(112), SITE(89744), t131392, uint32_t(4)); }); });
}
return undefined;
}
// function 52880
Value w9675(const Call& c) { (void)c;   const Value f3_60709 = c.fn->held_()[0]; const Value dz_60710 = c.fn->held_()[1]; const Value PX_60706 = c.fn->held_()[2]; const Value PY_60707 = c.fn->held_()[3]; const Value H6_60717 = c.fn->held_()[4]; const Value box10_60704 = c.fn->held_()[5]; const Value right_60705 = c.fn->held_()[6]; const Value c2_60714 = c.fn->held_()[7]; const Value css12_60711 = c.fn->held_()[8]; const Value mixc16_60712 = c.fn->held_()[9]; const Value K_60703 = c.fn->held_()[10]; const Value L3_60713 = c.fn->held_()[11]; const Value WHITE32_60715 = c.fn->held_()[12]; const Value BLACK22_60716 = c.fn->held_()[13];  const Value t132359 = listOf(c[0]); Value k_60721 = element(t132359, 0.0); Value l_60722 = element(t132359, 1.0); 
return listed({Value(((num(k_60721) * 1.2) - 0.3)), Value(function(w9676, "", 0, {l_60722, f3_60709, dz_60710, PX_60706, PY_60707, H6_60717, box10_60704, right_60705, c2_60714, css12_60711, mixc16_60712, K_60703, L3_60713, WHITE32_60715, BLACK22_60716}, 2))});
}
// hexOf2 54347
Value w9739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61005 = c[0]; 
return add(TX(1341), ({ const Value t132908 = ({ const Value t132906 = Value(({ double t132905 = ({ double t132903 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t132901[] = {element(c2_61005, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132901, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t132903 + double(int32_t(u32(num(({ const Value t132902[] = {element(c2_61005, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132902, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t132905 + double(i32(num(({ const Value t132904[] = {element(c2_61005, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t132904, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t132907[] = {Value(16.0)}; invoke(t132906, NM(986), SITE(90692), t132907, uint32_t(1)); }); }); ({ const Value t132909[] = {Value(1.0)}; invoke(t132908, NM(211), SITE(90693), t132909, uint32_t(1)); }); }));
}
// terrace2 60135
Value w9880(const Call& c) { Globals& G = *now_; (void)c;     Value K_61983 = c[0]; Value l_61984 = c[1]; Value T4_61985 = c[2]; 
for (Walk t135271(l_61984); t135271.next();) { Value p_61986 = t135271.now();
{
Value h4_61987 = Value(function(w9881, "h4", 1, {T4_61985, p_61986}, 2)); Value P14_61988 = f126(K_61983, made(SHAPE(33), {get(p_61986, NM(7), SITE(92133)), add(get(p_61986, NM(8), SITE(92134)), Value(1.0)), get(T4_61985, NM(235), SITE(92135)), ({ const Value t135272[] = {K_61983, get(T4_61985, NM(108), SITE(92136))}; call(G.matAt2_1786, undefined, t135272, uint32_t(2)); }), get(T4_61985, NM(239), SITE(92137)), h4_61987}), undefined);
if (less(f9881(Value(1.0), T4_61985, p_61986), Value(0.17), 0)) {
{
{ double e_61991 = 0.0;
for (; (e_61991 < 3.0); (e_61991 = (e_61991 + 1.0))) {
(void)({ const Value t135274 = P14_61988; ({ const Value t135275[] = {Value(((-4.0) + (e_61991 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9881(Value((20.0 + e_61991)), T4_61985, p_61986))))), (less(f9881(Value(2.0), T4_61985, p_61986), Value(0.7), 0) ? TX(105) : TX(82)), Value(double(i32(num(({ double t135276 = e_61991; add(Value(t135276), get(p_61986, NM(110), SITE(92138))); }))) & i32(7.0)))}; invoke(t135274, NM(261), SITE(92139), t135275, uint32_t(5)); }); });
} }
continue;
}
}
double w_61989 = (9.5 + (4.5 * num(f9881(Value(3.0), T4_61985, p_61986))));
(void)({ double t135281 = ({ Value t135277 = get(p_61986, NM(7), SITE(92140)); (num(t135277) - ((w_61989 / 2.0) * num(get(T4_61985, NM(235), SITE(92141))))); }); Value t135282 = add(get(p_61986, NM(8), SITE(92142)), Value(1.0)); Value t135283 = get(T4_61985, NM(235), SITE(92143)); f231(K_61983, Value(t135281), t135282, t135283, made(SHAPE(1250), {Value(w_61989), Value((1.0 + double(i32((num(f9881(Value(4.0), T4_61985, p_61986)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t135279 = ({ double t135278 = (num(get(T4_61985, NM(236), SITE(92144))) * 13.0); (t135278 + (num(get(p_61986, NM(110), SITE(92145))) * 5.0)); }); add(Value(t135279), get(T4_61985, NM(108), SITE(92146))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9881(Value(5.0), T4_61985, p_61986), Value(0.74), 0)), ({ const Value t135280[] = {K_61983, get(T4_61985, NM(108), SITE(92147))}; call(G.matAt2_1786, undefined, t135280, uint32_t(2)); }), get(T4_61985, NM(239), SITE(92148))})); });
if (less(f9881(Value(6.0), T4_61985, p_61986), Value(0.4), 0)) {
(void)({ const Value t135284 = P14_61988; ({ const Value t135285[] = {Value(((w_61989 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9881(Value(7.0), T4_61985, p_61986))))), TX(105), Value(double(i32(num(get(p_61986, NM(110), SITE(92149)))) & i32(7.0)))}; invoke(t135284, NM(261), SITE(92150), t135285, uint32_t(5)); }); });
}
}
}
return undefined;
}
// r 60603
Value f9951(double q2_62313, Value sd_62291, Box* g_62306, Value n3_62283) { Globals& G = *now_; 
return ({ const Value t136131[] = {sd_62291, Value((1710.0 + q2_62313)), g_62306->v, n3_62283}; call(G.hash_226, undefined, t136131, uint32_t(4)); });
}
// snowy2 60878
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value e_62431 = c[0]; 
return ({ const bool t136281 = less(get(e_62431, NM(332), SITE(92763)), Value(0.5), 1); !t136281 ? Value(t136281) : ({ const Value t136280[] = {e_62431}; call(G.day2_1841, undefined, t136280, uint32_t(1)); }); });
}
// bath 60882
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value e_62435 = c[0]; 
return ({ const bool t136287 = (less(get(e_62435, NM(333), SITE(92770)), Value(160.0), 1) && less(get(e_62435, NM(333), SITE(92771)), Value(250.0), 0)); !t136287 ? Value(t136287) : ({ const Value t136286[] = {e_62435}; call(G.day2_1841, undefined, t136286, uint32_t(1)); }); });
}
// heap2 61164
Value w10011(const Call& c) { (void)c;     Value P14_62497 = c[0]; Value a2_62498 = c[1]; Value b_62499 = c[2]; Value n3_62500 = c[3]; Value r_62501 = c[4]; Value cols_62502 = c[5]; 
{ double e_62503 = 0.0;
for (; less(Value(e_62503), n3_62500, 0); (e_62503 = (e_62503 + 1.0))) {
(void)({ const Value t136347 = P14_62497; ({ const Value t136348[] = {({ Value t136349 = add(a2_62498, Value(((Jmod(e_62503, 5.0) * num(r_62501)) * 1.9))); add(t136349, Value(((double(i32((e_62503 / 5.0)) | i32(0.0)) * num(r_62501)) * 0.9))); }), add(b_62499, Value(((double(i32((e_62503 / 5.0)) | i32(0.0)) * num(r_62501)) * 1.6))), r_62501, element(cols_62502, ({ double t136350 = e_62503; Jmod(t136350, num(lengthOf(cols_62502, SITE(92839)))); })), Value(false)}; invoke(t136347, NM(231), SITE(92840), t136348, uint32_t(5)); }); });
} }
return undefined;
}
// drivein 63049
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K_63297 = c[0]; Value i_63298 = c[1]; Value T4_63299 = c[2]; 
const Value t138351 = T4_63299; needObject(t138351); Value r_63300 = get(t138351, NM(126), SITE(93973)); const Value t138352 = K_63297; needObject(t138352); Value c2_63301 = get(t138352, NM(128), SITE(93974)); Value css12_63302 = get(t138352, NM(233), SITE(93975)); Value L3_63303 = get(t138352, NM(171), SITE(93976)); Value time_63304 = get(t138352, NM(123), SITE(93977)); Value P14_63305 = ({ const Value t138353[] = {K_63297, get(T4_63299, NM(83), SITE(93978)), add(get(T4_63299, NM(8), SITE(93979)), Value(1.0)), get(T4_63299, NM(235), SITE(93980)), get(T4_63299, NM(48), SITE(93981))}; call(G.pen4_1892, undefined, t138353, uint32_t(5)); }); double W8_63306 = 24.0; double H6_63307 = 11.0; double b_63308 = 5.0; double on13_63309 = ({ Value t138355 = ({ const Value t138354[] = {get(L3_63303, NM(203), SITE(93982)), Value(0.5), Value(0.8)}; call(G.ease_225, undefined, t138354, uint32_t(3)); }); (num(t138355) * (less(get(get(K_63297, NM(120), SITE(93983)), NM(103), SITE(93984)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t138356 = 0.9; set(c2_63301, NM(162), Value(t138356), SITE(93985)); t138356; });
(void)({ const Value t138357 = P14_63305; ({ const Value t138358[] = {({ const Value t138361 = ({ const Value t138359 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t138360[] = {Value(function(w10166, "", 1, {Value(b_63308)}, 2))}; invoke(t138359, NM(16), SITE(93986), t138360, uint32_t(1)); }); }); ({ const Value t138362[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_63308)})}), listed({listed({Value(5.0), Value(b_63308)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t138361, NM(386), SITE(93987), t138362, uint32_t(1)); }); }), get(T4_63299, NM(48), SITE(93988)), Value(1.0)}; invoke(t138357, NM(246), SITE(93989), t138358, uint32_t(3)); }); });
(void)({ const Value t138363 = P14_63305; ({ const Value t138364[] = {Value(((-W8_63306) / 2.0)), Value(b_63308), Value(W8_63306), Value(H6_63307), (truthy(on13_63309) ? ({ const Value t138365[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_63302, undefined, t138365, uint32_t(1)); }) : ({ const Value t138366 = T4_63299; ({ const Value t138367[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t138366, NM(240), SITE(93990), t138367, uint32_t(1)); }); }))}; invoke(t138363, NM(82), SITE(93991), t138364, uint32_t(5)); }); });
if ((on13_63309 > 0.05)) {
{
(void)({ const Value t138368 = c2_63301; invoke(t138368, NM(31), SITE(93992), nullptr, uint32_t(0)); });
(void)({ const Value t138369 = c2_63301; invoke(t138369, NM(159), SITE(93993), nullptr, uint32_t(0)); });
(void)({ const Value t138370 = c2_63301; ({ const Value t138371[] = {add(({ const Value t138372 = P14_63305; ({ const Value t138373[] = {Value(((-W8_63306) / 2.0))}; invoke(t138372, NM(83), SITE(93994), t138373, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t138374 = P14_63305; ({ const Value t138375[] = {Value((b_63308 + H6_63307))}; invoke(t138374, NM(241), SITE(93995), t138375, uint32_t(1)); }); }), Value(1.0)), Value(((W8_63306 * num(get(T4_63299, NM(235), SITE(93996)))) - 2.0)), Value(((H6_63307 * num(get(T4_63299, NM(235), SITE(93997)))) - 2.0))}; invoke(t138370, NM(214), SITE(93998), t138371, uint32_t(4)); }); });
(void)({ const Value t138376 = c2_63301; invoke(t138376, NM(290), SITE(93999), nullptr, uint32_t(0)); });
Value n3_63311 = ({ double t138377 = std::floor((num(time_63304) / 7.0)); add(Value(t138377), get(i_63298, NM(106), SITE(94000))); }); double k_63312 = Jmod(num(n3_63311), 4.0); double u_63313 = Jmod((num(time_63304) / 7.0), 1.0); Value g_63314 = ({ const Value t138378 = c2_63301; ({ const Value t138379[] = {Value(0.0), ({ const Value t138380 = P14_63305; ({ const Value t138381[] = {Value((b_63308 + H6_63307))}; invoke(t138380, NM(241), SITE(94001), t138381, uint32_t(1)); }); }), Value(0.0), ({ const Value t138382 = P14_63305; ({ const Value t138383[] = {Value(b_63308)}; invoke(t138382, NM(241), SITE(94002), t138383, uint32_t(1)); }); })}; invoke(t138378, NM(265), SITE(94003), t138379, uint32_t(4)); }); }); Value col_63315 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_63312);
(void)({ const Value t138384 = g_63314; ({ const Value t138385[] = {Value(0.0), ({ const Value t138386[] = {element(col_63315, 0.0), Value(on13_63309)}; call(css12_63302, undefined, t138386, uint32_t(2)); })}; invoke(t138384, NM(43), SITE(94004), t138385, uint32_t(2)); }); });
(void)({ const Value t138387 = g_63314; ({ const Value t138388[] = {Value(1.0), ({ const Value t138389[] = {element(col_63315, 1.0), Value(on13_63309)}; call(css12_63302, undefined, t138389, uint32_t(2)); })}; invoke(t138387, NM(43), SITE(94005), t138388, uint32_t(2)); }); });
(void)({ const Value t138390 = g_63314; set(c2_63301, NM(25), t138390, SITE(94006)); t138390; });
(void)({ const Value t138391 = c2_63301; ({ const Value t138392[] = {({ const Value t138393 = P14_63305; ({ const Value t138394[] = {Value((-12.0))}; invoke(t138393, NM(83), SITE(94007), t138394, uint32_t(1)); }); }), ({ const Value t138395 = P14_63305; ({ const Value t138396[] = {Value((b_63308 + H6_63307))}; invoke(t138395, NM(241), SITE(94008), t138396, uint32_t(1)); }); }), Value((W8_63306 * num(get(T4_63299, NM(235), SITE(94009))))), Value((H6_63307 * num(get(T4_63299, NM(235), SITE(94010)))))}; invoke(t138391, NM(44), SITE(94011), t138392, uint32_t(4)); }); });
Value B12_63316 = ({ const Value t138397[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_63302, undefined, t138397, uint32_t(2)); });
if ((k_63312 == 0.0)) {
{
(void)({ const Value t138398 = P14_63305; ({ const Value t138399[] = {listed({listed({Value((-12.0)), Value(b_63308)}), listed({Value((-12.0)), Value((b_63308 + 3.0))}), listed({Value((-6.0)), Value((b_63308 + 5.5))}), listed({Value((-3.0)), Value((b_63308 + 3.0))}), listed({Value(2.0), Value((b_63308 + 6.4))}), listed({Value(6.0), Value((b_63308 + 3.0))}), listed({Value(12.0), Value((b_63308 + 4.4))}), listed({Value(12.0), Value(b_63308)})}), B12_63316, Value(false)}; invoke(t138398, NM(245), SITE(94012), t138399, uint32_t(3)); }); });
(void)({ const Value t138400 = P14_63305; ({ const Value t138401[] = {Value(4.0), Value((b_63308 + 8.0)), Value(1.2), ({ const Value t138402[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_63309)}; call(css12_63302, undefined, t138402, uint32_t(2)); })}; invoke(t138400, NM(231), SITE(94013), t138401, uint32_t(4)); }); });
}
} else {
if ((k_63312 == 1.0)) {
{
(void)({ const Value t138403 = P14_63305; ({ const Value t138404[] = {Value(((-3.4) + u_63313)), Value((b_63308 + 6.0)), Value(1.7), B12_63316}; invoke(t138403, NM(231), SITE(94014), t138404, uint32_t(4)); }); });
(void)({ const Value t138405 = P14_63305; ({ const Value t138406[] = {Value((2.6 - u_63313)), Value((b_63308 + 5.6)), Value(1.6), B12_63316}; invoke(t138405, NM(231), SITE(94015), t138406, uint32_t(4)); }); });
(void)({ const Value t138407 = P14_63305; ({ const Value t138408[] = {listed({listed({Value(((-6.0) + u_63313)), Value(b_63308)}), listed({Value(((-5.0) + u_63313)), Value((b_63308 + 4.4))}), listed({Value(((-1.6) + u_63313)), Value((b_63308 + 4.4))}), listed({Value(((-1.0) + u_63313)), Value(b_63308)})}), B12_63316, Value(false)}; invoke(t138407, NM(245), SITE(94016), t138408, uint32_t(3)); }); });
(void)({ const Value t138409 = P14_63305; ({ const Value t138410[] = {listed({listed({Value((0.6 - u_63313)), Value(b_63308)}), listed({Value((1.2 - u_63313)), Value((b_63308 + 4.0))}), listed({Value((4.4 - u_63313)), Value((b_63308 + 4.0))}), listed({Value((5.4 - u_63313)), Value(b_63308)})}), B12_63316, Value(false)}; invoke(t138409, NM(245), SITE(94017), t138410, uint32_t(3)); }); });
}
} else {
if ((k_63312 == 2.0)) {
{
(void)({ const Value t138411 = B12_63316; set(c2_63301, NM(25), t138411, SITE(94018)); t138411; });
(void)({ const Value t138412 = c2_63301; ({ const Value t138413[] = {({ const Value t138414 = P14_63305; ({ const Value t138415[] = {Value((-12.0))}; invoke(t138414, NM(83), SITE(94019), t138415, uint32_t(1)); }); }), ({ const Value t138416 = P14_63305; ({ const Value t138417[] = {Value((b_63308 + 2.0))}; invoke(t138416, NM(241), SITE(94020), t138417, uint32_t(1)); }); }), Value((W8_63306 * num(get(T4_63299, NM(235), SITE(94021))))), Value((2.0 * num(get(T4_63299, NM(235), SITE(94022)))))}; invoke(t138412, NM(44), SITE(94023), t138413, uint32_t(4)); }); });
(void)({ Value t138422 = ({ const Value t138418 = P14_63305; ({ const Value t138419[] = {Value(((-9.0) + (17.0 * u_63313)))}; invoke(t138418, NM(83), SITE(94024), t138419, uint32_t(1)); }); }); Value t138423 = ({ const Value t138420 = P14_63305; ({ const Value t138421[] = {Value((b_63308 + 1.8))}; invoke(t138420, NM(241), SITE(94025), t138421, uint32_t(1)); }); }); double t138424 = (2.2 * num(get(T4_63299, NM(235), SITE(94026)))); f737(c2_63301, TX(977), t138422, t138423, Value(t138424), made(SHAPE(1622), {Value(1.0), Value((num(time_63304) * 9.0)), B12_63316, B12_63316})); });
(void)({ const Value t138425 = P14_63305; ({ const Value t138426[] = {Value(((-8.9) + (17.0 * u_63313))), Value((b_63308 + 7.4)), Value(0.6), B12_63316}; invoke(t138425, NM(231), SITE(94027), t138426, uint32_t(4)); }); });
(void)({ const Value t138427 = P14_63305; ({ const Value t138428[] = {listed({listed({Value(((-9.5) + (17.0 * u_63313))), Value((b_63308 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_63313))), Value((b_63308 + 5.0))})}), B12_63316, Value(false)}; invoke(t138427, NM(245), SITE(94028), t138428, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t138429 = P14_63305; ({ const Value t138430[] = {listed({listed({Value(((-3.0) + (2.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_63313))), Value((b_63308 + 8.4))}), listed({Value((1.0 + (2.0 * u_63313))), Value((b_63308 + 8.4))}), listed({Value((3.0 + (2.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value((1.0 + (2.0 * u_63313))), Value((b_63308 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_63313))), Value((b_63308 + 6.4))})}), B12_63316, Value(false)}; invoke(t138429, NM(245), SITE(94029), t138430, uint32_t(3)); }); });
(void)({ const Value t138431 = P14_63305; ({ const Value t138432[] = {listed({listed({Value(((-1.0) + (2.0 * u_63313))), Value((b_63308 + 6.4))}), listed({Value((1.0 + (2.0 * u_63313))), Value((b_63308 + 6.4))}), listed({Value((3.0 + (2.0 * u_63313))), Value(b_63308)}), listed({Value(((-3.0) + (2.0 * u_63313))), Value(b_63308)})}), ({ const Value t138433[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_63302, undefined, t138433, uint32_t(2)); }), Value(false)}; invoke(t138431, NM(245), SITE(94030), t138432, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t138434 = c2_63301; invoke(t138434, NM(38), SITE(94031), nullptr, uint32_t(0)); });
(void)({ const Value t138435[] = {K_63297, get(T4_63299, NM(83), SITE(94032)), ({ const Value t138436 = P14_63305; ({ const Value t138437[] = {Value(b_63308)}; invoke(t138436, NM(241), SITE(94033), t138437, uint32_t(1)); }); }), Value((26.0 * num(get(T4_63299, NM(235), SITE(94034))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_63309) * (0.8 + (0.2 * num(({ const Value t138438[] = {Value(4.0), Value(1.0), Value((num(time_63304) * 5.0))}; call(G.noise_227, undefined, t138438, uint32_t(3)); }))))))}; call(G.glow_1893, undefined, t138435, uint32_t(6)); });
}
}
if ((on13_63309 > 0.3)) {
{
{ double e_63317 = 0.0;
for (; (e_63317 < 7.0); (e_63317 = (e_63317 + 1.0))) {
if (less(({ const Value t138440[] = {Value((20.0 + e_63317))}; call(r_63300, undefined, t138440, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_63318 = ({ double t138441 = (num(get(i_63298, NM(77), SITE(94035))) - 22.0); (t138441 + (e_63317 * 7.0)); });
(void)({ const Value t138442 = K_63297; ({ const Value t138443[] = {made(SHAPE(1262), {({ Value t138445 = listed({TX(1959), TX(1284), TX(2056), TX(2058), TX(6554)}); element(t138445, double(i32((num(({ const Value t138444[] = {Value((30.0 + e_63317))}; call(r_63300, undefined, t138444, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_63318), Value(((e_63317 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t138447 = listed({TX(1963), TX(1960), TX(362), TX(7410)}); element(t138447, double(i32((num(({ const Value t138446[] = {Value((40.0 + e_63317))}; call(r_63300, undefined, t138446, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_63298, NM(108), SITE(94036))) - 9.0)), Value(function(w10167, "", 1, {K_63297, i_63298}, 2))}; invoke(t138442, NM(1476), SITE(94037), t138443, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t138448 = P14_63305; ({ const Value t138449[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t138450 = T4_63299; ({ const Value t138451[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138450, NM(240), SITE(94038), t138451, uint32_t(1)); }); })}; invoke(t138448, NM(82), SITE(94039), t138449, uint32_t(5)); }); });
(void)({ const Value t138452 = P14_63305; ({ const Value t138453[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t138454 = T4_63299; ({ const Value t138455[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t138454, NM(240), SITE(94040), t138455, uint32_t(1)); }); })}; invoke(t138452, NM(82), SITE(94041), t138453, uint32_t(5)); }); });
(void)({ const Value t138456[] = {K_63297, P14_63305, TX(7423), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1889, NM(896), SITE(94042)), ({ const Value t138457[] = {K_63297, get(i_63298, NM(106), SITE(94043))}; call(G.flick_1896, undefined, t138457, uint32_t(2)); })}; call(G.neonText_1895, undefined, t138456, uint32_t(8)); });
return undefined;
}
// nosedown 63541
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63669 = c[0]; Value q2_63670 = c[1]; Value T4_63671 = c[2]; 
Value cols_63672 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_63673 = 0.0;
for (; (j_63673 < 7.0); (j_63673 = (j_63673 + 1.0))) {
{
const Value t139554 = listOf(({ const Value t139551 = T4_63671; ({ const Value t139552[] = {({ Value t139553 = get(q2_63670, NM(77), SITE(94824)); add(t139553, Value(((j_63673 - 3.0) * 3.1))); })}; invoke(t139551, NM(53), SITE(94825), t139552, uint32_t(1)); }); })); Value x_63674 = element(t139554, 0.0); Value y_63675 = element(t139554, 1.0); Value P14_63676 = ({ const Value t139555[] = {K_63669, x_63674, y_63675, get(T4_63671, NM(235), SITE(94826)), get(T4_63671, NM(239), SITE(94827))}; call(G.pen4_1892, undefined, t139555, uint32_t(5)); });
(void)({ const Value t139556 = T4_63671; ({ const Value t139557[] = {x_63674, y_63675, Value(0.9)}; invoke(t139556, NM(315), SITE(94828), t139557, uint32_t(3)); }); });
Value l_63677 = ({ const Value t139558 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t139559[] = {Value(function(w10231, "", 1, {}, 2))}; invoke(t139558, NM(16), SITE(94829), t139559, uint32_t(1)); }); });
(void)({ const Value t139560 = P14_63676; ({ const Value t139561[] = {l_63677, ({ const Value t139562 = T4_63671; ({ const Value t139563[] = {element(cols_63672, Jmod(num(({ double t139564 = j_63673; add(Value(t139564), get(q2_63670, NM(110), SITE(94830))); })), 7.0))}; invoke(t139562, NM(161), SITE(94831), t139563, uint32_t(1)); }); })}; invoke(t139560, NM(245), SITE(94832), t139561, uint32_t(2)); }); });
(void)({ const Value t139565 = P14_63676; ({ const Value t139566[] = {({ const Value t139567 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t139568[] = {Value(function(w10232, "", 1, {}, 2))}; invoke(t139567, NM(16), SITE(94833), t139568, uint32_t(1)); }); }), ({ const Value t139569 = T4_63671; ({ const Value t139570[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t139569, NM(161), SITE(94834), t139570, uint32_t(1)); }); })}; invoke(t139565, NM(245), SITE(94835), t139566, uint32_t(2)); }); });
for (Walk t139571(listed({Value(1.0), Value(3.7)})); t139571.next();) { Value b_63682 = t139571.now();
{
(void)({ const Value t139572 = P14_63676; ({ const Value t139573[] = {Value((0.55 + (num(b_63682) * 0.2))), b_63682, Value(0.36), ({ const Value t139574 = T4_63671; ({ const Value t139575[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t139574, NM(161), SITE(94836), t139575, uint32_t(1)); }); }), Value(true)}; invoke(t139572, NM(231), SITE(94837), t139573, uint32_t(5)); }); });
(void)({ const Value t139576 = P14_63676; ({ const Value t139577[] = {Value((0.55 + (num(b_63682) * 0.2))), b_63682, Value(0.17), ({ const Value t139578 = T4_63671; ({ const Value t139579[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t139578, NM(161), SITE(94838), t139579, uint32_t(1)); }); })}; invoke(t139576, NM(231), SITE(94839), t139577, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_63673) & i32(1.0)))) {
(void)({ const Value t139580 = P14_63676; ({ const Value t139581[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t139582 = T4_63671; ({ const Value t139583[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t139582, NM(161), SITE(94840), t139583, uint32_t(1)); }); }), Value(1.5)}; invoke(t139580, NM(246), SITE(94841), t139581, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// dusk3 65487
Value w10363(const Call& c) { (void)c;     Value e_64156 = c[0]; 
return Value(less(get(e_64156, NM(203), SITE(95261)), Value(0.45), 1));
}
// stripmall 66244
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value K_64604 = c[0]; Value i_64605 = c[1]; Value T4_64606 = c[2]; 
Value P14_64607 = ({ const Value t141415[] = {K_64604, T4_64606}; call(G.kit3_2042, undefined, t141415, uint32_t(2)); }); Value Q2_64608 = ({ const Value t141416[] = {K_64604, get(T4_64606, NM(83), SITE(95876)), get(T4_64606, NM(8), SITE(95877)), get(T4_64606, NM(235), SITE(95878)), get(T4_64606, NM(48), SITE(95879))}; call(G.pen4_1892, undefined, t141416, uint32_t(5)); }); Value W8_64609 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_64610 = listed({TX(7756), TX(7757), TX(7758), TX(1957), TX(7759), TX(7760), TX(7033), TX(7761), TX(7762), TX(7763)});
(void)({ const Value t141417 = P14_64607; ({ const Value t141418[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_64609}; invoke(t141417, NM(82), SITE(95880), t141418, uint32_t(5)); }); });
(void)({ const Value t141419 = P14_64607; ({ const Value t141420[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t141419, NM(245), SITE(95881), t141420, uint32_t(2)); }); });
(void)({ const Value t141421 = P14_64607; ({ const Value t141422[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_64609}; invoke(t141421, NM(245), SITE(95882), t141422, uint32_t(2)); }); });
{ double e_64611 = 0.0;
for (; (e_64611 < 6.0); (e_64611 = (e_64611 + 1.0))) {
{
double a2_64612 = ((-23.4) + (e_64611 * 8.0)); Value w_64613 = element(n3_64610, Jmod(num(({ Value t141424 = get(i_64605, NM(106), SITE(95883)); add(t141424, Value((e_64611 * 3.0))); })), 10.0));
(void)({ const Value t141425 = P14_64607; ({ const Value t141426[] = {Value(a2_64612), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t141427 = get(i_64605, NM(106), SITE(95884)); add(t141427, Value(e_64611)); }), made(SHAPE(432), {Value(0.85)})}; invoke(t141425, NM(254), SITE(95885), t141426, uint32_t(10)); }); });
(void)({ const Value t141428 = P14_64607; ({ const Value t141429[] = {Value((a2_64612 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t141428, NM(82), SITE(95886), t141429, uint32_t(5)); }); });
(void)({ const Value t141430[] = {K_64604, Q2_64608, w_64613, Value((a2_64612 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_64613, SITE(95887)))))), ({ Value t141432 = listed({get(G.NEON2_1889, NM(1097), SITE(95888)), get(G.NEON2_1889, NM(1538), SITE(95889)), get(G.NEON2_1889, NM(896), SITE(95890)), get(G.NEON2_1889, NM(808), SITE(95891)), get(G.NEON2_1889, NM(71), SITE(95892)), get(G.NEON2_1889, NM(332), SITE(95893))}); element(t141432, Jmod(num(({ double t141431 = e_64611; add(Value(t141431), get(i_64605, NM(106), SITE(95894))); })), 6.0)); })}; call(G.neonText_1895, undefined, t141430, uint32_t(7)); });
}
} }
(void)({ const Value t141433[] = {P14_64607, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1773, undefined, t141433, uint32_t(5)); });
(void)({ const Value t141434[] = {P14_64607, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1773, undefined, t141434, uint32_t(5)); });
(void)({ const Value t141435[] = {K_64604, i_64605, Value((num(get(i_64605, NM(108), SITE(95895))) - 1.0)), listed({listed({Value((-20.0)), TX(2056), ({ Value t141436 = G.PAINT_2052; element(t141436, Jmod(num(get(i_64605, NM(106), SITE(95896))), 7.0)); })}), listed({Value((-13.0)), TX(1959), ({ Value t141437 = G.PAINT_2052; element(t141437, Jmod(num(add(get(i_64605, NM(106), SITE(95897)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1284), ({ Value t141438 = G.PAINT_2052; element(t141438, Jmod(num(add(get(i_64605, NM(106), SITE(95898)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2057), ({ Value t141439 = G.PAINT_2052; element(t141439, Jmod(num(add(get(i_64605, NM(106), SITE(95899)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(946), TX(7764)})})}; call(G.cars2_2049, undefined, t141435, uint32_t(4)); });
(void)({ const Value t141440[] = {K_64604, i_64605, Value((num(get(i_64605, NM(108), SITE(95900))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(10.0), made(SHAPE(187), {Value((-1.0)), TX(321)})})})}; call(G.people3_2048, undefined, t141440, uint32_t(4)); });
return undefined;
}
// people4 68429
Value w10678(const Call& c) { (void)c;     Value K_65964 = c[0]; Value i_65965 = c[1]; Value z_65966 = c[2]; Value l_65967 = c[3]; 
if (((less(get(get(K_65964, NM(120), SITE(98140)), NM(103), SITE(98141)), Value(0.3), 1) && !truthy(get(({ Value t145014 = get(K_65964, NM(372), SITE(98142)); element(t145014, get(K_65964, NM(373), SITE(98143))); }), NM(99), SITE(98144)))) || (less(get(get(K_65964, NM(171), SITE(98145)), NM(352), SITE(98146)), Value((-6.0)), 0) && !truthy(get(({ Value t145015 = get(K_65964, NM(372), SITE(98147)); element(t145015, get(K_65964, NM(373), SITE(98148))); }), NM(99), SITE(98149)))))) {
return undefined;
}
(void)({ const Value t145016 = l_65967; ({ const Value t145017[] = {Value(function(w10679, "", 2, {K_65964, i_65965, z_65966}, 2))}; invoke(t145016, NM(21), SITE(98150), t145017, uint32_t(1)); }); });
return undefined;
}
// species 69663
Value w10755(const Call& c) { (void)c;     Value r_66441 = c[0]; 
return (less(r_66441, Value(0.6), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_66441, Value(0.82), 0) ? listed({TX(7718), Value(2.0), Value(4.6)}) : listed({TX(7540), Value(0.8), Value(1.8)})));
}
// jacaranda 69946
Value w10806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146549[] = {Value(5.0), Value(function(w10807, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146549, uint32_t(2)); });
}
// function 70989
Value w10959(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_67383 = c.fn->held_()[0]; const Value T4_67376 = c.fn->held_()[1]; const Value i_67375 = c.fn->held_()[2];   
(void)({ const Value t148217 = W8_67383; ({ const Value t148218[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_67376, NM(48), SITE(99982)), Value(0.7)}; invoke(t148217, NM(246), SITE(99983), t148218, uint32_t(3)); }); });
{ double e_67392 = 0.0;
for (; (e_67392 < 5.0); (e_67392 = (e_67392 + 1.0))) {
(void)({ const Value t148220 = W8_67383; ({ const Value t148221[] = {Value(((-1.8) + (e_67392 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t148222 = T4_67376; ({ const Value t148223[] = {({ Value t148225 = G.STRONG_2152; element(t148225, Jmod(num(({ Value t148224 = get(i_67375, NM(106), SITE(99984)); add(t148224, Value((e_67392 * 3.0))); })), 9.0)); })}; invoke(t148222, NM(240), SITE(99985), t148223, uint32_t(1)); }); }), Value(false)}; invoke(t148220, NM(82), SITE(99986), t148221, uint32_t(6)); }); });
} }
return undefined;
}
// camping 71279
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_67564 = c[0]; Value i_67565 = c[1]; Value T4_67566 = c[2]; 
if (truthy(({ const Value t148881[] = {K_67564, i_67565, Value((-14.0)), Value(16.0)}; call(G.wide2_2182, undefined, t148881, uint32_t(4)); }))) {
(void)({ Value t148882 = get(i_67565, NM(77), SITE(100480)); Value t148883 = get(i_67565, NM(108), SITE(100481)); Value t148884 = get(i_67565, NM(106), SITE(100482)); f2620(K_67564, t148882, t148883, t148884, made(SHAPE(1757), {get(T4_67566, NM(240), SITE(100483)), get(T4_67566, NM(48), SITE(100484))})); });
}
return undefined;
}
// seals 71602
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value K_67772 = c[0]; Value i_67773 = c[1]; Value T03_67774 = c[2]; 
if (!truthy(({ const Value t149554[] = {K_67772, i_67773, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149554, uint32_t(4)); }))) {
return undefined;
}
Value T4_67775 = ({ const Value t149555[] = {K_67772, i_67773, T03_67774, Value((-4.0))}; call(G.shoreline_2194, undefined, t149555, uint32_t(4)); }); Value y_67776 = ({ const Value t149556 = K_67772; ({ const Value t149557[] = {Value(1.3), get(T4_67775, NM(108), SITE(100916))}; invoke(t149556, NM(297), SITE(100917), t149557, uint32_t(2)); }); }); Value P14_67777 = ({ const Value t149558[] = {K_67772, get(T4_67775, NM(83), SITE(100918)), y_67776, get(T4_67775, NM(235), SITE(100919)), get(T4_67775, NM(48), SITE(100920))}; call(G.pen4_1892, undefined, t149558, uint32_t(5)); });
(void)({ const Value t149559 = P14_67777; ({ const Value t149560[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t149561 = T4_67775; ({ const Value t149562[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t149561, NM(240), SITE(100921), t149562, uint32_t(1)); }); })}; invoke(t149559, NM(245), SITE(100922), t149560, uint32_t(2)); }); });
{ double j_67778 = 0.0;
for (; (j_67778 < 34.0); (j_67778 = (j_67778 + 1.0))) {
{
double x_67779 = ((-31.0) + (63.0 * num(({ const Value t149564 = T4_67775; ({ const Value t149565[] = {Value((j_67778 + 100.0))}; invoke(t149564, NM(126), SITE(100923), t149565, uint32_t(1)); }); })))); double b_67780 = (0.9 - (1.4 * num(({ const Value t149566 = T4_67775; ({ const Value t149567[] = {Value((j_67778 + 140.0))}; invoke(t149566, NM(126), SITE(100924), t149567, uint32_t(1)); }); })))); double d_67781 = (less(({ const Value t149568 = T4_67775; ({ const Value t149569[] = {Value((j_67778 + 180.0))}; invoke(t149568, NM(126), SITE(100925), t149569, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_67782 = (less(({ const Value t149571 = T4_67775; ({ const Value t149572[] = {Value((j_67778 + 220.0))}; invoke(t149571, NM(126), SITE(100927), t149572, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t149570 = (num(get(K_67772, NM(123), SITE(100926))) * 1.4); (t149570 + j_67778); })))) : 0.16); double k_67783 = (less(({ const Value t149573 = T4_67775; ({ const Value t149574[] = {Value((j_67778 + 260.0))}; invoke(t149573, NM(126), SITE(100928), t149574, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t149575 = P14_67777; ({ const Value t149576[] = {listed({f11023((-1.0), 0.0, x_67779, d_67781, k_67783, b_67780), f11023((-0.8), 0.3, x_67779, d_67781, k_67783, b_67780), f11023((-0.1), 0.5, x_67779, d_67781, k_67783, b_67780), f11023(0.3, (0.42 + (up6_67782 * 0.6)), x_67779, d_67781, k_67783, b_67780), f11023(0.42, (0.55 + up6_67782), x_67779, d_67781, k_67783, b_67780), f11023(0.62, (0.56 + up6_67782), x_67779, d_67781, k_67783, b_67780), f11023(0.8, (0.42 + up6_67782), x_67779, d_67781, k_67783, b_67780), f11023(0.62, (0.3 + (up6_67782 * 0.4)), x_67779, d_67781, k_67783, b_67780), f11023(0.7, 0.0, x_67779, d_67781, k_67783, b_67780)}), ({ const Value t149577 = T4_67775; ({ const Value t149578[] = {({ Value t149579 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t149579, Jmod(j_67778, 3.0)); })}; invoke(t149577, NM(240), SITE(100929), t149578, uint32_t(1)); }); }), Value(less(get(T4_67775, NM(235), SITE(100930)), Value(2.4), 1))}; invoke(t149575, NM(245), SITE(100931), t149576, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 79208
Value w11590(const Call& c) { (void)c;     Value r_71332 = c[0]; 
return (less(r_71332, Value(0.34), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71332, Value(0.62), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : (less(r_71332, Value(0.8), 0) ? listed({TX(8007), Value(6.0), Value(11.0)}) : listed({TX(2037), Value(3.0), Value(5.0)}))));
}
// citrustower 82456
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72334 = c[0]; Value i_72335 = c[1]; Value T4_72336 = c[2]; 
Value P14_72337 = ({ const Value t162054[] = {K_72334, i_72335, T4_72336}; call(G.begin_2479, undefined, t162054, uint32_t(3)); }); Value q2_72338 = ({ const Value t162055 = T4_72336; ({ const Value t162056[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162055, NM(240), SITE(108476), t162056, uint32_t(1)); }); });
(void)({ const Value t162057 = P14_72337; ({ const Value t162058[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t162059 = T4_72336; ({ const Value t162060[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t162059, NM(240), SITE(108477), t162060, uint32_t(1)); }); })}; invoke(t162057, NM(82), SITE(108478), t162058, uint32_t(5)); }); });
(void)({ const Value t162061 = P14_72337; ({ const Value t162062[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_72338}; invoke(t162061, NM(82), SITE(108479), t162062, uint32_t(5)); }); });
(void)({ const Value t162063 = P14_72337; ({ const Value t162064[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t162065 = T4_72336; ({ const Value t162066[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t162065, NM(240), SITE(108480), t162066, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_72337, NM(235), SITE(108481))))))}; invoke(t162063, NM(246), SITE(108482), t162064, uint32_t(3)); }); });
(void)({ const Value t162067 = P14_72337; ({ const Value t162068[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t162069 = T4_72336; ({ const Value t162070[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t162069, NM(240), SITE(108483), t162070, uint32_t(1)); }); })}; invoke(t162067, NM(82), SITE(108484), t162068, uint32_t(5)); }); });
(void)({ const Value t162071 = P14_72337; ({ const Value t162072[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_72338}; invoke(t162071, NM(82), SITE(108485), t162072, uint32_t(5)); }); });
(void)({ const Value t162073 = P14_72337; ({ const Value t162074[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t162073, NM(246), SITE(108486), t162074, uint32_t(1)); }); });
(void)({ const Value t162075[] = {K_72334, P14_72337, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72334, NM(123), SITE(108487))) * 2.0)))))}; call(G.lampRow_2292, undefined, t162075, uint32_t(5)); });
(void)({ const Value t162076[] = {K_72334, P14_72337, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t162076, uint32_t(4)); });
return undefined;
}
// surfers 82845
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_72594 = c[0]; Value q2_72595 = c[1]; Value T4_72596 = c[2]; 
const Value t162869 = K_72594; needObject(t162869); Value c2_72597 = get(t162869, NM(128), SITE(108947)); Value css12_72598 = get(t162869, NM(233), SITE(108948)); Value L3_72599 = get(t162869, NM(171), SITE(108949));
{ double j_72600 = 0.0;
for (; (j_72600 < 4.0); (j_72600 = (j_72600 + 1.0))) {
{
double z_72601 = ({ Value t162871 = get(q2_72595, NM(108), SITE(108950)); (num(t162871) * (1.0 + (0.09 * j_72600))); }); double m3_72602 = ({ Value t162872 = get(K_72594, NM(181), SITE(108951)); (num(t162872) / num(add(Value(z_72601), get(K_72594, NM(285), SITE(108952))))); }); double t_72603 = Jmod(num(({ double t162875 = (num(get(K_72594, NM(123), SITE(108953))) * 0.06); add(Value(t162875), ({ const Value t162873 = T4_72596; ({ const Value t162874[] = {Value(j_72600)}; invoke(t162873, NM(126), SITE(108954), t162874, uint32_t(1)); }); })); })), 1.0); bool go4_72604 = (t_72603 > 0.6); double u_72605 = ((t_72603 - 0.6) / 0.4); double X_72606 = (({ double t162876 = (num(get(q2_72595, NM(77), SITE(108955))) - 12.0); (t162876 + (j_72600 * 7.0)); }) + (go4_72604 ? (u_72605 * 26.0) : 0.0)); Value x_72607 = ({ const Value t162877 = K_72594; ({ const Value t162878[] = {Value(X_72606), Value(z_72601)}; invoke(t162877, NM(296), SITE(108956), t162878, uint32_t(2)); }); }); double y_72608 = ({ Value t162882 = ({ const Value t162879 = K_72594; ({ const Value t162880[] = {Value(0.0), Value(z_72601)}; invoke(t162879, NM(297), SITE(108957), t162880, uint32_t(2)); }); }); (num(t162882) - (go4_72604 ? ((0.5 * std::sin((M_PI * u_72605))) * m3_72602) : ((0.1 * m3_72602) * std::sin(num(({ Value t162881 = get(K_72594, NM(123), SITE(108958)); add(t162881, Value(j_72600)); })))))); }); Value P14_72609 = ({ const Value t162883[] = {K_72594, x_72607, Value(y_72608), Value(m3_72602), get(T4_72596, NM(239), SITE(108959))}; call(G.pen5_2241, undefined, t162883, uint32_t(5)); });
if (go4_72604) {
{
double a2_72611 = std::sin((M_PI * Jmin(1.0, (u_72605 * 1.1))));
(void)({ const Value t162884 = P14_72609; ({ const Value t162885[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_72611)), Value(1.4), Value((1.1 * a2_72611))}), listed({Value(5.0), Value((0.9 * a2_72611)), Value(9.0), Value((-0.1))})}), ({ const Value t162886[] = {({ const Value t162887 = K_72594; ({ const Value t162888[] = {({ const Value t162889 = K_72594; ({ const Value t162890[] = {get(L3_72599, NM(274), SITE(108960)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_72599, NM(263), SITE(108961)))))}; invoke(t162889, NM(234), SITE(108962), t162890, uint32_t(3)); }); }), G.WHITE15_2468, Value((0.3 * num(get(L3_72599, NM(263), SITE(108963)))))}; invoke(t162887, NM(234), SITE(108964), t162888, uint32_t(3)); }); }), Value((0.8 * a2_72611))}; call(css12_72598, undefined, t162886, uint32_t(2)); }), Value(false)}; invoke(t162884, NM(481), SITE(108965), t162885, uint32_t(3)); }); });
(void)({ const Value t162891 = P14_72609; ({ const Value t162892[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_72611))}), listed({Value(2.0), Value((0.7 * a2_72611))})})}), ({ const Value t162893[] = {G.WHITE15_2468, Value(((0.7 * a2_72611) * (0.3 + (0.7 * num(get(L3_72599, NM(263), SITE(108966)))))))}; call(css12_72598, undefined, t162893, uint32_t(2)); }), Value(1.6)}; invoke(t162891, NM(246), SITE(108967), t162892, uint32_t(3)); }); });
}
}
(void)({ const Value t162894 = P14_72609; ({ const Value t162895[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_72604 ? 0.32 : 0.16))})})}), ({ const Value t162896 = T4_72596; ({ const Value t162897[] = {({ Value t162898 = G.SHADE_2475; element(t162898, Jmod(j_72600, 6.0)); })}; invoke(t162896, NM(161), SITE(108968), t162897, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72602)))}; invoke(t162894, NM(246), SITE(108969), t162895, uint32_t(3)); }); });
Value skin3_72610 = ({ const Value t162899 = T4_72596; ({ const Value t162900[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t162899, NM(161), SITE(108970), t162900, uint32_t(1)); }); });
if ((go4_72604 && (u_72605 < 0.94))) {
{
(void)({ const Value t162901 = P14_72609; ({ const Value t162902[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_72610, Value(Jmax(1.2, (0.16 * m3_72602)))}; invoke(t162901, NM(246), SITE(108971), t162902, uint32_t(3)); }); });
(void)({ const Value t162903 = P14_72609; ({ const Value t162904[] = {Value(0.1), Value(1.55), Value(0.15), skin3_72610, Value(false)}; invoke(t162903, NM(231), SITE(108972), t162904, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t162905 = P14_72609; ({ const Value t162906[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t162907 = T4_72596; ({ const Value t162908[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t162907, NM(161), SITE(108973), t162908, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_72602)))}; invoke(t162905, NM(246), SITE(108974), t162906, uint32_t(3)); }); });
(void)({ const Value t162909 = P14_72609; ({ const Value t162910[] = {Value(0.03), Value(0.95), Value(0.15), skin3_72610, Value(false)}; invoke(t162909, NM(231), SITE(108975), t162910, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// regatta 84424
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value K_73258 = c[0]; Value i_73259 = c[1]; Value T4_73260 = c[2]; 
const Value t164616 = T4_73260; needObject(t164616); Value r_73261 = get(t164616, NM(126), SITE(110085)); double w_73262 = (num(get(K_73258, NM(123), SITE(110086))) * 1.1);
{ double e_73263 = 8.0;
for (; (e_73263 >= 0.0); (e_73263 = (e_73263 - 1.0))) {
{
const Value t164621 = listOf(({ const Value t164618[] = {Value(({ double t164620 = (w_73262 + (num(({ const Value t164619[] = {Value(e_73263)}; call(r_73261, undefined, t164619, uint32_t(1)); })) * 60.0)); (t164620 + (e_73263 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2036, undefined, t164618, uint32_t(4)); })); Value u_73264 = element(t164621, 0.0); Value off3_73265 = element(t164621, 1.0); Value turned3_73266 = element(t164621, 2.0); Value z_73267 = add(({ Value t164622 = get(i_73259, NM(108), SITE(110087)); add(t164622, Value((e_73263 * 14.0))); }), off3_73265); double cl_73268 = (1.0 - num(({ const Value t164623[] = {get(get(K_73258, NM(171), SITE(110088)), NM(203), SITE(110089)), Value(0.55), Value(0.9)}; call(G.ease_225, undefined, t164623, uint32_t(3)); }))); double m3_73269 = ({ Value t164624 = get(K_73258, NM(181), SITE(110090)); (num(t164624) / num(add(z_73267, get(K_73258, NM(285), SITE(110091))))); });
if ((cl_73268 < 0.02)) {
continue;
}
Value P14_73270 = ({ const Value t164625[] = {K_73258, ({ const Value t164626 = K_73258; ({ const Value t164627[] = {add(get(i_73259, NM(77), SITE(110092)), u_73264), z_73267}; invoke(t164626, NM(296), SITE(110093), t164627, uint32_t(2)); }); }), ({ const Value t164628 = K_73258; ({ const Value t164629[] = {Value((0.1 * std::sin(num(({ Value t164630 = get(K_73258, NM(123), SITE(110094)); add(t164630, Value(e_73263)); }))))), z_73267}; invoke(t164628, NM(297), SITE(110095), t164629, uint32_t(2)); }); }), Value(m3_73269), get(T4_73260, NM(48), SITE(110096)), ({ const Value t164631[] = {turned3_73266, Value(0.3)}; call(G.broad_2038, undefined, t164631, uint32_t(2)); })}; call(G.pen5_2241, undefined, t164625, uint32_t(6)); }); const Value t164632 = K_73258; needObject(t164632); Value c2_73271 = get(t164632, NM(128), SITE(110097)); double h4_73272 = (9.0 + (3.0 * num(({ const Value t164633[] = {Value((20.0 + e_73263))}; call(r_73261, undefined, t164633, uint32_t(1)); })))); double lean5_73273 = (0.16 + (0.05 * std::sin(({ double t164634 = (num(get(K_73258, NM(123), SITE(110098))) * 0.5); (t164634 + e_73263); })))); Value f3_73274 = get(T4_73260, NM(240), SITE(110099)); Value g0_73275 = get(c2_73271, NM(45), SITE(110100));
(void)({ const double t164635 = (num(g0_73275) * cl_73268); set(c2_73271, NM(45), Value(t164635), SITE(110101)); t164635; });

(void)({ const Value t164636[] = {K_73258, P14_73270, Value(0.0), Value(7.4), ({ const Value t164637[] = {(truthy(Jmod(e_73263, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t164638 = G.TRIMS_2581; element(t164638, Jmod(e_73263, 5.0)); }))}; call(f3_73274, undefined, t164637, uint32_t(1)); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2466, undefined, t164636, uint32_t(6)); });
(void)({ const Value t164639 = P14_73270; ({ const Value t164640[] = {listed({f11965(0.2, 1.0, lean5_73273), f11965(0.2, h4_73272, lean5_73273), f11965((-3.2), 1.2, lean5_73273)}), ({ const Value t164641[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_73274, undefined, t164641, uint32_t(1)); })}; invoke(t164639, NM(245), SITE(110102), t164640, uint32_t(2)); }); });
(void)({ const Value t164642 = P14_73270; ({ const Value t164643[] = {listed({f11965(0.6, (h4_73272 * 0.86), lean5_73273), f11965(3.6, 0.9, lean5_73273), f11965(0.8, 1.0, lean5_73273)}), ({ const Value t164644[] = {(truthy(Jmod(e_73263, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t164646 = G.TRIMS_2581; element(t164646, Jmod(num(({ double t164645 = e_73263; add(Value(t164645), get(i_73259, NM(106), SITE(110103))); })), 5.0)); }))}; call(f3_73274, undefined, t164644, uint32_t(1)); })}; invoke(t164642, NM(245), SITE(110104), t164643, uint32_t(2)); }); });
(void)({ const Value t164647 = P14_73270; ({ const Value t164648[] = {listed({listed({f11965(0.4, 0.6, lean5_73273), f11965(0.4, (h4_73272 + 0.4), lean5_73273)})}), ({ const Value t164649[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_73274, undefined, t164649, uint32_t(1)); }), Value(1.0)}; invoke(t164647, NM(246), SITE(110105), t164648, uint32_t(3)); }); });
(void)({ const Value t164650[] = {K_73258, P14_73270, Value((-2.2)), Value(0.8), ({ const Value t164651[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_73274, undefined, t164651, uint32_t(1)); }), ({ const Value t164652[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_73274, undefined, t164652, uint32_t(1)); })}; call(G.body_2553, undefined, t164650, uint32_t(6)); });
(void)({ const Value t164653 = g0_73275; set(c2_73271, NM(45), t164653, SITE(110106)); t164653; });
}
} }
return undefined;
}
// oakcamp 85011
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K_73663 = c[0]; Value i_73664 = c[1]; Value T4_73665 = c[2]; 
Value P14_73666 = ({ const Value t165955[] = {K_73663, T4_73665}; call(G.P04_2543, undefined, t165955, uint32_t(2)); }); const Value t165956 = T4_73665; needObject(t165956); Value mat5_73667 = get(t165956, NM(240), SITE(110804)); Value r_73668 = get(t165956, NM(126), SITE(110805));
for (Walk t165957(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t165957.next();) { const Value t165958 = listOf(t165957.now()); Value x_73670 = element(t165958, 0.0); Value h4_73671 = element(t165958, 1.0);
(void)({ double t165960 = double(i32(num(add(get(i_73664, NM(106), SITE(110806)), x_73670))) & i32(1023.0)); f2912(K_73663, P14_73666, x_73670, h4_73671, Value(t165960), ({ const Value t165959[] = {G.OAK_2540}; call(mat5_73667, undefined, t165959, uint32_t(1)); }), TX(2050)); });
}
(void)({ const Value t165961 = P14_73666; ({ const Value t165962[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t165963[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_73667, undefined, t165963, uint32_t(1)); })}; invoke(t165961, NM(481), SITE(110807), t165962, uint32_t(2)); }); });
for (Walk t165964(listed({Value((-15.6)), Value((-11.0))})); t165964.next();) { Value x_73672 = t165964.now();
(void)({ const Value t165965 = P14_73666; ({ const Value t165966[] = {x_73672, Value(1.6), Value(2.0), Value(0.9), ({ const Value t165967[] = {K_73663, ({ const Value t165968[] = {add(x_73672, Value(20.0))}; call(r_73668, undefined, t165968, uint32_t(1)); })}; call(G.pane3_2240, undefined, t165967, uint32_t(2)); })}; invoke(t165965, NM(82), SITE(110808), t165966, uint32_t(5)); }); });
}
(void)({ const Value t165969 = P14_73666; ({ const Value t165970[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t165971[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_73667, undefined, t165971, uint32_t(1)); })}; invoke(t165969, NM(82), SITE(110809), t165970, uint32_t(5)); }); });
(void)({ const Value t165972 = P14_73666; ({ const Value t165973[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t165974[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73667, undefined, t165974, uint32_t(1)); })}; invoke(t165972, NM(231), SITE(110810), t165973, uint32_t(4)); }); });
(void)({ const Value t165975 = P14_73666; ({ const Value t165976[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t165977[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73667, undefined, t165977, uint32_t(1)); })}; invoke(t165975, NM(245), SITE(110811), t165976, uint32_t(2)); }); });
for (Walk t165978(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t165978.next();) { const Value t165979 = listOf(t165978.now()); Value x_73673 = element(t165979, 0.0); Value q2_73674 = element(t165979, 1.0);
{
(void)({ const Value t165980 = P14_73666; ({ const Value t165981[] = {listed({listed({Value((num(x_73673) - 2.2)), Value(0.0)}), listed({Value((num(x_73673) - 1.6)), Value(1.8), x_73673, Value(2.0)}), listed({add(x_73673, Value(1.6)), Value(1.8), add(x_73673, Value(2.2)), Value(0.0)})}), ({ const Value t165982[] = {q2_73674}; call(mat5_73667, undefined, t165982, uint32_t(1)); })}; invoke(t165980, NM(481), SITE(110812), t165981, uint32_t(2)); }); });
(void)({ const Value t165983 = P14_73666; ({ const Value t165984[] = {listed({listed({Value((num(x_73673) - 0.6)), Value(0.0)}), listed({x_73673, Value(1.5)}), listed({add(x_73673, Value(0.6)), Value(0.0)})}), ({ const Value t165985[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_73667, undefined, t165985, uint32_t(1)); })}; invoke(t165983, NM(245), SITE(110813), t165984, uint32_t(2)); }); });
if ((less(get(get(K_73663, NM(171), SITE(110814)), NM(203), SITE(110815)), Value(0.02), 1) && less(({ const Value t165986[] = {x_73673}; call(r_73668, undefined, t165986, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t165987[] = {K_73663, ({ const Value t165988 = P14_73666; ({ const Value t165989[] = {x_73673}; invoke(t165988, NM(83), SITE(110816), t165989, uint32_t(1)); }); }), ({ const Value t165990 = P14_73666; ({ const Value t165991[] = {Value(0.9)}; invoke(t165990, NM(241), SITE(110817), t165991, uint32_t(1)); }); }), Value((2.6 * num(get(P14_73666, NM(235), SITE(110818))))), G.WARM16_2536, Value((0.4 * num(get(get(K_73663, NM(171), SITE(110819)), NM(203), SITE(110820)))))}; call(G.glow2_2242, undefined, t165987, uint32_t(6)); });
}
}
}
(void)({ const Value t165992 = P14_73666; ({ const Value t165993[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t165994[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_73667, undefined, t165994, uint32_t(1)); })}; invoke(t165992, NM(245), SITE(110821), t165993, uint32_t(2)); }); });
Value n3_73669 = get(get(K_73663, NM(171), SITE(110822)), NM(203), SITE(110823));
if (less(n3_73669, Value(0.1), 1)) {
{
{ double e_73675 = 0.0;
for (; (e_73675 < 5.0); (e_73675 = (e_73675 + 1.0))) {
{
double h4_73676 = (1.0 + (0.5 * std::sin(({ double t165996 = (num(get(K_73663, NM(123), SITE(110824))) * 9.0); (t165996 + (e_73675 * 2.0)); }))));
(void)({ const Value t165997 = P14_73666; ({ const Value t165998[] = {listed({listed({Value(((-1.4) + (e_73675 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_73675 * 0.4))), Value(h4_73676)}), listed({Value(((-0.9) + (e_73675 * 0.4))), Value(0.0)})}), ({ const Value t165999 = K_73663; ({ const Value t166000[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_73675))), Value(80.0)}), Value(0.9)}; invoke(t165999, NM(233), SITE(110825), t166000, uint32_t(2)); }); }), Value(false)}; invoke(t165997, NM(245), SITE(110826), t165998, uint32_t(3)); }); });
}
} }
(void)({ const Value t166001[] = {K_73663, ({ const Value t166002 = P14_73666; ({ const Value t166003[] = {Value((-0.4))}; invoke(t166002, NM(83), SITE(110827), t166003, uint32_t(1)); }); }), ({ const Value t166004 = P14_73666; ({ const Value t166005[] = {Value(0.7)}; invoke(t166004, NM(241), SITE(110828), t166005, uint32_t(1)); }); }), Value((7.0 * num(get(P14_73666, NM(235), SITE(110829))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_73669)))}; call(G.glow2_2242, undefined, t166001, uint32_t(6)); });
}
}
{ double e_73677 = 0.0;
for (; (e_73677 < 4.0); (e_73677 = (e_73677 + 1.0))) {
(void)({ const Value t166007 = K_73663; ({ const Value t166008[] = {Value(({ double t166010 = ({ double t166009 = (num(get(i_73664, NM(77), SITE(110830))) - 4.0); (t166009 + (e_73677 * 2.4)); }); (t166010 + ((e_73677 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_73664, NM(108), SITE(110831))) - 1.0)), ({ Obj* t166011 = object(5); copyInto(t166011, ({ const Value t166012 = K_73663; ({ const Value t166013[] = {({ Value t166014 = get(i_73664, NM(106), SITE(110832)); add(t166014, Value(e_73677)); })}; invoke(t166012, NM(353), SITE(110833), t166013, uint32_t(1)); }); })); t166011->put(NM(113), TX(866)); t166011->put(NM(538), TX(1976)); t166011->put(NM(114), Value(((e_73677 > 1.0) ? (-1.0) : 1.0))); t166011->put(NM(57), ((e_73677 == 1.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t166011}; })}; invoke(t166007, NM(125), SITE(110834), t166008, uint32_t(3)); }); });
} }
return undefined;
}
// terrace3 86077
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_74347 = c[0]; Value i_74348 = c[1]; Value X_74349 = c[2]; Value m3_74350 = c[3]; 

if ((less(f12130(Value(1.0), K_74347, i_74348), Value(0.62), 1) || less(get(get(K_74347, NM(120), SITE(111947)), NM(103), SITE(111948)), Value(0.4), 1))) {
return undefined;
}
Value mat5_74352 = ({ const Value t168038[] = {K_74347}; call(G.near6_2238, undefined, t168038, uint32_t(1)); }); Value P14_74353 = ({ const Value t168039[] = {K_74347, ({ const Value t168040 = K_74347; ({ const Value t168041[] = {X_74349, Value(56.6)}; invoke(t168040, NM(296), SITE(111949), t168041, uint32_t(2)); }); }), add(({ const Value t168042 = K_74347; ({ const Value t168043[] = {({ const Value t168044 = get(K_74347, NM(119), SITE(111950)); ({ const Value t168045[] = {add(X_74349, Value(9.0))}; invoke(t168044, NM(40), SITE(111951), t168045, uint32_t(1)); }); }), Value(56.6)}; invoke(t168042, NM(297), SITE(111952), t168043, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t168046 = get(K_74347, NM(181), SITE(111953)); (num(t168046) / num(add(Value(56.6), get(K_74347, NM(285), SITE(111954))))); })), ({ const Value t168047 = K_74347; ({ const Value t168048[] = {get(K_74347, NM(48), SITE(111955)), Value(0.7)}; invoke(t168047, NM(233), SITE(111956), t168048, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t168039, uint32_t(5)); }); Value q2_74354 = ({ const Value t168049[] = {({ Value t168050 = G.SHADE_2475; element(t168050, double(i32((num(f12130(Value(2.0), K_74347, i_74348)) * 6.0)) | i32(0.0))); })}; call(mat5_74352, undefined, t168049, uint32_t(1)); });
(void)({ const double t168051 = 0.9; set(get(K_74347, NM(128), SITE(111957)), NM(162), Value(t168051), SITE(111958)); t168051; });
{ double e_74356 = 0.0;
for (; (e_74356 < 4.0); (e_74356 = (e_74356 + 1.0))) {
{
double a2_74357 = (2.4 + (e_74356 * 4.0));
(void)({ const Value t168053[] = {K_74347, P14_74353, Value(a2_74357), Value(2.5), q2_74354, Value(0.0)}; call(G.parasol2_2516, undefined, t168053, uint32_t(6)); });
(void)({ const Value t168054 = P14_74353; ({ const Value t168055[] = {Value((a2_74357 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t168056[] = {G.CREAM4_2596}; call(mat5_74352, undefined, t168056, uint32_t(1)); })}; invoke(t168054, NM(82), SITE(111959), t168055, uint32_t(5)); }); });
(void)({ const Value t168057 = P14_74353; ({ const Value t168058[] = {listed({listed({listed({Value(a2_74357), Value(0.0)}), listed({Value(a2_74357), Value(0.7)})})}), get(P14_74353, NM(239), SITE(111960)), Value(1.0)}; invoke(t168057, NM(246), SITE(111961), t168058, uint32_t(3)); }); });
if ((less(get(get(K_74347, NM(171), SITE(111962)), NM(352), SITE(111963)), Value((-22.0)), 1) && less(get(K_74347, NM(102), SITE(111964)), Value(8.0), 1))) {
{
for (Walk t168059(listed({Value((-1.0)), Value(1.0)})); t168059.next();) { Value d_74358 = t168059.now();
if (less(f12130(add(Value((10.0 + (e_74356 * 2.0))), d_74358), K_74347, i_74348), Value(0.72), 0)) {
(void)({ const Value t168060 = K_74347; ({ const Value t168061[] = {({ Value t168062 = add(X_74349, Value(a2_74357)); add(t168062, Value((num(d_74358) * 0.85))); }), Value(56.4), ({ Obj* t168063 = object(5); copyInto(t168063, ({ const Value t168064 = K_74347; ({ const Value t168065[] = {Value(double(i32(num(add(Value(({ double t168066 = (num(i_74348) * 11.0); (t168066 + (e_74356 * 2.0)); })), d_74358))) & i32(4095.0)))}; invoke(t168064, NM(353), SITE(111965), t168065, uint32_t(1)); }); })); t168063->put(NM(113), TX(866)); t168063->put(NM(538), TX(1006)); t168063->put(NM(114), Value((-num(d_74358)))); t168063->put(NM(57), (less(d_74358, Value(0.0), 1) ? TX(623) : ({ 0.0; undefined; }))); Value{t168063}; })}; invoke(t168060, NM(125), SITE(111966), t168061, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t168067 = P14_74353; ({ const Value t168068[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t168069[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_74352, undefined, t168069, uint32_t(1)); })}; invoke(t168067, NM(245), SITE(111967), t168068, uint32_t(2)); }); });
(void)({ m3_74350; undefined; });
return undefined;
}
// function 86709
Value w12182(const Call& c) { (void)c;     Value e_74484 = c[0]; 
return Value(less(get(e_74484, NM(203), SITE(112102)), Value(0.3), 1));
}
// kept 87703
Value w12266(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2694, NM(177), SITE(112458)), G.sum_2695});
}
// cabin 91222
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75739 = c[0]; Value w_75740 = c[1]; Value h4_75741 = c[2]; Value sd_75742 = c[3]; 
(void)({ const Value t170834[] = {B12_75739, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170834, uint32_t(3)); });
(void)({ const Value t170835 = B12_75739; ({ const Value t170836[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t170837 = B12_75739; ({ const Value t170838[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t170837, NM(101), SITE(113571), t170838, uint32_t(3)); }); }), Value(0.8)}; invoke(t170835, NM(82), SITE(113572), t170836, uint32_t(6)); }); });
(void)({ const Value t170839 = B12_75739; ({ const Value t170840[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170839, NM(82), SITE(113573), t170840, uint32_t(5)); }); });
(void)({ const Value t170841 = B12_75739; ({ const Value t170842[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170841, NM(82), SITE(113574), t170842, uint32_t(5)); }); });
{ double e_75743 = 0.0;
for (; (e_75743 < 3.0); (e_75743 = (e_75743 + 1.0))) {
{
(void)({ const Value t170844 = B12_75739; ({ const Value t170845[] = {Value((1.3 + (e_75743 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t170844, NM(82), SITE(113575), t170845, uint32_t(6)); }); });
(void)({ const Value t170846 = B12_75739; ({ const Value t170847[] = {Value((1.36 + (e_75743 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t170848 = B12_75739; ({ const Value t170849[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t170848, NM(101), SITE(113576), t170849, uint32_t(3)); }); }), Value(0.0)}; invoke(t170846, NM(82), SITE(113577), t170847, uint32_t(6)); }); });
}
} }
(void)({ const Value t170850 = B12_75739; ({ const Value t170851[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170850, NM(82), SITE(113578), t170851, uint32_t(6)); }); });
{ double e_75744 = 0.0;
for (; (e_75744 < 6.0); (e_75744 = (e_75744 + 1.0))) {
(void)({ const Value t170853 = B12_75739; ({ const Value t170854[] = {Value(((-3.68) + (Jmod(e_75744, 3.0) * 0.6))), Value((2.75 + ((e_75744 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t170855 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t170855, Jmod(num(add(Value(e_75744), sd_75742)), 3.0)); }), Value(0.0)}; invoke(t170853, NM(82), SITE(113579), t170854, uint32_t(6)); }); });
} }
(void)({ const Value t170856 = B12_75739; ({ const Value t170857[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_75742, Value(1.4)}; invoke(t170856, NM(71), SITE(113580), t170857, uint32_t(6)); }); });
(void)({ const Value t170858 = B12_75739; ({ const Value t170859[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t170858, NM(48), SITE(113581), t170859, uint32_t(3)); }); });
(void)({ const Value t170860 = B12_75739; ({ const Value t170861[] = {TX(8521), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170860, NM(37), SITE(113582), t170861, uint32_t(5)); }); });
(void)({ const Value t170862[] = {B12_75739, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170862, uint32_t(2)); });
return undefined;
}
// crash 91897
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K_75943 = c[0]; Value i_75944 = c[1]; Value T4_75945 = c[2]; 
const Value t171297 = K_75943; needObject(t171297); Value c2_75946 = get(t171297, NM(128), SITE(113843)); Value L3_75947 = get(t171297, NM(171), SITE(113844)); Value time_75948 = get(t171297, NM(123), SITE(113845)); Value P14_75949 = ({ const Value t171298[] = {K_75943, i_75944, T4_75945}; call(G.begin2_2900, undefined, t171298, uint32_t(3)); }); Value mat5_75950 = ({ const Value t171299[] = {K_75943, T4_75945}; call(G.matOf_2917, undefined, t171299, uint32_t(2)); }); Value n3_75951 = get(L3_75947, NM(203), SITE(113846)); double d_75952 = (truthy(double(i32(num(get(i_75944, NM(106), SITE(113847)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_75954 = ({ const Value t171300 = K_75943; ({ const Value t171301[] = {get(i_75944, NM(108), SITE(113848)), get(K_75943, NM(364), SITE(113849))}; invoke(t171300, NM(284), SITE(113850), t171301, uint32_t(2)); }); }); Value low9_75955 = ({ const Value t171302 = K_75943; ({ const Value t171303[] = {({ const Value t171304 = K_75943; ({ const Value t171305[] = {dust2_75954, G.BLACK18_2845, Value(0.42)}; invoke(t171304, NM(234), SITE(113851), t171305, uint32_t(3)); }); })}; invoke(t171302, NM(233), SITE(113852), t171303, uint32_t(1)); }); }); Value high4_75956 = ({ const Value t171306 = K_75943; ({ const Value t171307[] = {({ const Value t171308 = K_75943; ({ const Value t171309[] = {dust2_75954, G.WHITE20_2844, Value(0.12)}; invoke(t171308, NM(234), SITE(113853), t171309, uint32_t(3)); }); })}; invoke(t171306, NM(233), SITE(113854), t171307, uint32_t(1)); }); });
(void)({ const double t171310 = 0.9; set(c2_75946, NM(162), Value(t171310), SITE(113855)); t171310; });
(void)({ const Value t171311 = P14_75949; ({ const Value t171312[] = {listed({listed({Value(f12545((-150.0), d_75952)), Value(0.0)}), listed({Value(f12545((-96.0), d_75952)), Value(1.4), Value(f12545((-46.0), d_75952)), Value(8.0)}), listed({Value(f12545((-34.0), d_75952)), Value(4.0), Value(f12545((-30.0), d_75952)), Value(0.0)})}), high4_75956}; invoke(t171311, NM(481), SITE(113856), t171312, uint32_t(2)); }); });
(void)({ const Value t171313 = P14_75949; ({ const Value t171314[] = {listed({listed({Value(f12545((-138.0), d_75952)), Value(0.1)}), listed({Value(f12545((-90.0), d_75952)), Value(1.2), Value(f12545((-44.0), d_75952)), Value(5.4)}), listed({Value(f12545((-36.0), d_75952)), Value(2.0), Value(f12545((-32.0), d_75952)), Value(0.1)})}), low9_75955, Value(false)}; invoke(t171313, NM(481), SITE(113857), t171314, uint32_t(3)); }); });
(void)({ const Value t171315 = c2_75946; invoke(t171315, NM(31), SITE(113858), nullptr, uint32_t(0)); });
(void)({ const Value t171316 = c2_75946; invoke(t171316, NM(159), SITE(113859), nullptr, uint32_t(0)); });
(void)({ const Value t171317 = c2_75946; ({ const Value t171318[] = {({ const Value t171319 = P14_75949; ({ const Value t171320[] = {Value((-90.0))}; invoke(t171319, NM(83), SITE(113860), t171320, uint32_t(1)); }); }), ({ const Value t171321 = P14_75949; ({ const Value t171322[] = {Value(70.0)}; invoke(t171321, NM(241), SITE(113861), t171322, uint32_t(1)); }); }), Value((180.0 * num(get(P14_75949, NM(235), SITE(113862))))), Value((70.0 * num(get(P14_75949, NM(235), SITE(113863)))))}; invoke(t171317, NM(214), SITE(113864), t171318, uint32_t(4)); }); });
(void)({ const Value t171323 = c2_75946; invoke(t171323, NM(290), SITE(113865), nullptr, uint32_t(0)); });
(void)({ const Value t171324 = c2_75946; ({ const Value t171325[] = {({ const Value t171326 = P14_75949; ({ const Value t171327[] = {Value(f12545(4.0, d_75952))}; invoke(t171326, NM(83), SITE(113866), t171327, uint32_t(1)); }); }), ({ const Value t171328 = P14_75949; ({ const Value t171329[] = {Value(6.0)}; invoke(t171328, NM(241), SITE(113867), t171329, uint32_t(1)); }); })}; invoke(t171324, NM(180), SITE(113868), t171325, uint32_t(2)); }); });
(void)({ const Value t171330 = c2_75946; ({ const Value t171331[] = {Value(((-0.34) * d_75952))}; invoke(t171330, NM(556), SITE(113869), t171331, uint32_t(1)); }); });
double R3_75957 = (42.0 * num(get(P14_75949, NM(235), SITE(113870)))); Value g_75958 = ({ const Value t171332 = c2_75946; ({ const Value t171333[] = {Value(0.0), Value(((-R3_75957) * 0.32)), Value(0.0), Value((R3_75957 * 0.24))}; invoke(t171332, NM(265), SITE(113871), t171333, uint32_t(4)); }); });
(void)({ const Value t171334 = g_75958; ({ const Value t171335[] = {Value(0.0), ({ const Value t171336 = K_75943; ({ const Value t171337[] = {({ const Value t171338 = K_75943; ({ const Value t171339[] = {({ const Value t171340 = mat5_75950; ({ const Value t171341[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t171340, NM(1631), SITE(113872), t171341, uint32_t(1)); }); }), G.WHITE20_2844, Value((0.25 * num(get(L3_75947, NM(263), SITE(113873)))))}; invoke(t171338, NM(234), SITE(113874), t171339, uint32_t(3)); }); })}; invoke(t171336, NM(233), SITE(113875), t171337, uint32_t(1)); }); })}; invoke(t171334, NM(43), SITE(113876), t171335, uint32_t(2)); }); });
(void)({ const Value t171342 = g_75958; ({ const Value t171343[] = {Value(0.55), ({ const Value t171344 = K_75943; ({ const Value t171345[] = {({ const Value t171346 = mat5_75950; ({ const Value t171347[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t171346, NM(1631), SITE(113877), t171347, uint32_t(1)); }); })}; invoke(t171344, NM(233), SITE(113878), t171345, uint32_t(1)); }); })}; invoke(t171342, NM(43), SITE(113879), t171343, uint32_t(2)); }); });
(void)({ const Value t171348 = g_75958; ({ const Value t171349[] = {Value(0.62), ({ const Value t171350 = K_75943; ({ const Value t171351[] = {({ const Value t171352 = mat5_75950; ({ const Value t171353[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t171352, NM(1631), SITE(113880), t171353, uint32_t(1)); }); })}; invoke(t171350, NM(233), SITE(113881), t171351, uint32_t(1)); }); })}; invoke(t171348, NM(43), SITE(113882), t171349, uint32_t(2)); }); });
(void)({ const Value t171354 = g_75958; ({ const Value t171355[] = {Value(1.0), ({ const Value t171356 = K_75943; ({ const Value t171357[] = {({ const Value t171358 = mat5_75950; ({ const Value t171359[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t171358, NM(1631), SITE(113883), t171359, uint32_t(1)); }); })}; invoke(t171356, NM(233), SITE(113884), t171357, uint32_t(1)); }); })}; invoke(t171354, NM(43), SITE(113885), t171355, uint32_t(2)); }); });
(void)({ const Value t171360 = c2_75946; invoke(t171360, NM(159), SITE(113886), nullptr, uint32_t(0)); });
(void)({ const Value t171361 = c2_75946; ({ const Value t171362[] = {Value((-R3_75957)), Value(0.0)}; invoke(t171361, NM(166), SITE(113887), t171362, uint32_t(2)); }); });
(void)({ const Value t171363 = c2_75946; ({ const Value t171364[] = {Value(((-R3_75957) * 0.7)), Value(((-R3_75957) * 0.13)), Value(((-R3_75957) * 0.5)), Value(((-R3_75957) * 0.2)), Value(((-R3_75957) * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171363, NM(213), SITE(113888), t171364, uint32_t(6)); }); });
(void)({ const Value t171365 = c2_75946; ({ const Value t171366[] = {Value(((-R3_75957) * 0.22)), Value(((-R3_75957) * 0.38)), Value((R3_75957 * 0.22)), Value(((-R3_75957) * 0.38)), Value((R3_75957 * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171365, NM(213), SITE(113889), t171366, uint32_t(6)); }); });
(void)({ const Value t171367 = c2_75946; ({ const Value t171368[] = {Value((R3_75957 * 0.5)), Value(((-R3_75957) * 0.2)), Value((R3_75957 * 0.7)), Value(((-R3_75957) * 0.13)), Value(R3_75957), Value(0.0)}; invoke(t171367, NM(213), SITE(113890), t171368, uint32_t(6)); }); });
(void)({ const Value t171369 = c2_75946; ({ const Value t171370[] = {Value((R3_75957 * 0.6)), Value((R3_75957 * 0.15)), Value((R3_75957 * 0.3)), Value((R3_75957 * 0.2)), Value(0.0), Value((R3_75957 * 0.2))}; invoke(t171369, NM(213), SITE(113891), t171370, uint32_t(6)); }); });
(void)({ const Value t171371 = c2_75946; ({ const Value t171372[] = {Value(((-R3_75957) * 0.3)), Value((R3_75957 * 0.2)), Value(((-R3_75957) * 0.6)), Value((R3_75957 * 0.15)), Value((-R3_75957)), Value(0.0)}; invoke(t171371, NM(213), SITE(113892), t171372, uint32_t(6)); }); });
(void)({ const Value t171373 = c2_75946; invoke(t171373, NM(164), SITE(113893), nullptr, uint32_t(0)); });
(void)({ const Value t171374 = g_75958; set(c2_75946, NM(25), t171374, SITE(113894)); t171374; });
(void)({ const Value t171375 = c2_75946; invoke(t171375, NM(161), SITE(113895), nullptr, uint32_t(0)); });
(void)({ const Value t171378 = ({ const Value t171376 = K_75943; ({ const Value t171377[] = {get(K_75943, NM(48), SITE(113896)), Value(0.85)}; invoke(t171376, NM(233), SITE(113897), t171377, uint32_t(2)); }); }); set(c2_75946, NM(158), t171378, SITE(113898)); t171378; });
(void)({ const Value t171379 = c2_75946; invoke(t171379, NM(163), SITE(113899), nullptr, uint32_t(0)); });
(void)({ const Value t171380 = c2_75946; invoke(t171380, NM(159), SITE(113900), nullptr, uint32_t(0)); });
(void)({ const Value t171381 = c2_75946; ({ const Value t171382[] = {Value(((-R3_75957) * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171381, NM(166), SITE(113901), t171382, uint32_t(2)); }); });
(void)({ const Value t171383 = c2_75946; ({ const Value t171384[] = {Value(0.0), Value(((-R3_75957) * 0.15)), Value((R3_75957 * 0.3)), Value(((-R3_75957) * 0.22))}; invoke(t171383, NM(212), SITE(113902), t171384, uint32_t(4)); }); });
(void)({ const Value t171385 = c2_75946; ({ const Value t171386[] = {Value((-R3_75957)), Value(0.0)}; invoke(t171385, NM(166), SITE(113903), t171386, uint32_t(2)); }); });
(void)({ const Value t171387 = c2_75946; ({ const Value t171388[] = {Value(0.0), Value((R3_75957 * 0.1)), Value(R3_75957), Value(0.0)}; invoke(t171387, NM(212), SITE(113904), t171388, uint32_t(4)); }); });
{ double e_75962 = 0.0;
for (; (e_75962 < 9.0); (e_75962 = (e_75962 + 1.0))) {
{
double u_75963 = ((e_75962 - 4.0) / 4.6);
(void)({ const Value t171390 = c2_75946; ({ const Value t171391[] = {Value(((R3_75957 * u_75963) * 0.34)), Value((((-R3_75957) * 0.19) + ((R3_75957 * 0.04) * (1.0 - (u_75963 * u_75963)))))}; invoke(t171390, NM(166), SITE(113905), t171391, uint32_t(2)); }); });
(void)({ const Value t171392 = c2_75946; ({ const Value t171393[] = {Value(((R3_75957 * u_75963) * 0.86)), Value(((R3_75957 * 0.03) * (1.0 - (u_75963 * u_75963))))}; invoke(t171392, NM(165), SITE(113906), t171393, uint32_t(2)); }); });
}
} }
(void)({ const double t171394 = 0.7; set(c2_75946, NM(162), Value(t171394), SITE(113907)); t171394; });
(void)({ const Value t171399 = ({ const Value t171395 = K_75943; ({ const Value t171396[] = {({ const Value t171397 = K_75943; ({ const Value t171398[] = {get(K_75943, NM(48), SITE(113908)), G.BLACK18_2845, Value(0.3)}; invoke(t171397, NM(234), SITE(113909), t171398, uint32_t(3)); }); }), Value(0.5)}; invoke(t171395, NM(233), SITE(113910), t171396, uint32_t(2)); }); }); set(c2_75946, NM(158), t171399, SITE(113911)); t171399; });
(void)({ const Value t171400 = c2_75946; invoke(t171400, NM(163), SITE(113912), nullptr, uint32_t(0)); });
(void)({ const Value t171401 = c2_75946; invoke(t171401, NM(159), SITE(113913), nullptr, uint32_t(0)); });
(void)({ const Value t171402 = c2_75946; ({ const Value t171403[] = {Value((R3_75957 * 0.34)), Value(((-R3_75957) * 0.12))}; invoke(t171402, NM(166), SITE(113914), t171403, uint32_t(2)); }); });
(void)({ const Value t171404 = c2_75946; ({ const Value t171405[] = {Value((R3_75957 * 0.5)), Value(((-R3_75957) * 0.15))}; invoke(t171404, NM(165), SITE(113915), t171405, uint32_t(2)); }); });
(void)({ const Value t171406 = c2_75946; ({ const Value t171407[] = {Value((R3_75957 * 0.58)), Value(((-R3_75957) * 0.05))}; invoke(t171406, NM(165), SITE(113916), t171407, uint32_t(2)); }); });
(void)({ const Value t171408 = c2_75946; ({ const Value t171409[] = {Value((R3_75957 * 0.47)), Value(((-R3_75957) * 0.01))}; invoke(t171408, NM(165), SITE(113917), t171409, uint32_t(2)); }); });
(void)({ const Value t171410 = c2_75946; ({ const Value t171411[] = {Value((R3_75957 * 0.4)), Value(((-R3_75957) * 0.05))}; invoke(t171410, NM(165), SITE(113918), t171411, uint32_t(2)); }); });
(void)({ const Value t171412 = c2_75946; invoke(t171412, NM(164), SITE(113919), nullptr, uint32_t(0)); });
(void)({ const Value t171415 = ({ const Value t171413 = K_75943; ({ const Value t171414[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t171413, NM(233), SITE(113920), t171414, uint32_t(1)); }); }); set(c2_75946, NM(25), t171415, SITE(113921)); t171415; });
(void)({ const Value t171416 = c2_75946; invoke(t171416, NM(161), SITE(113922), nullptr, uint32_t(0)); });
double a2_75959 = (0.3 + ({ double t171417 = (0.22 * std::sin((num(time_75948) * 0.31))); (t171417 * std::sin((num(time_75948) * 0.083))); }));
{ double e_75964 = 0.0;
for (; (e_75964 < 7.0); (e_75964 = (e_75964 + 1.0))) {
{
double u_75965 = ((e_75964 - 3.0) / 3.4); Value q2_75966 = ({ const Value t171419[] = {Value((a2_75959 + (0.6 * ((std::sin(({ double t171420 = (num(time_75948) * 0.5); (t171420 - e_75964); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_222, undefined, t171419, uint32_t(1)); });
(void)({ const Value t171423 = ({ const Value t171421 = K_75943; ({ const Value t171422[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_75966}; invoke(t171421, NM(233), SITE(113923), t171422, uint32_t(2)); }); }); set(c2_75946, NM(25), t171423, SITE(113924)); t171423; });
(void)({ const Value t171424 = c2_75946; ({ const Value t171425[] = {Value((((R3_75957 * u_75965) * 0.8) - 1.2)), Value((((R3_75957 * 0.035) * (1.0 - (u_75965 * u_75965))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t171424, NM(44), SITE(113925), t171425, uint32_t(4)); }); });
if (less(n3_75951, Value(0.1), 1)) {
(void)({ const Value t171426[] = {K_75943, Value(((R3_75957 * u_75965) * 0.8)), Value((R3_75957 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_75966)) * num(n3_75951)))}; call(G.glow2_2242, undefined, t171426, uint32_t(6)); });
}
}
} }
(void)({ const Value t171427 = c2_75946; invoke(t171427, NM(38), SITE(113926), nullptr, uint32_t(0)); });
(void)({ const Value t171428 = P14_75949; ({ const Value t171429[] = {listed({listed({Value(f12545((-52.0), d_75952)), Value(0.0)}), listed({Value(f12545((-34.0), d_75952)), Value(11.0), Value(f12545((-8.0), d_75952)), Value(5.6)}), listed({Value(f12545(12.0, d_75952)), Value(2.2), Value(f12545(34.0, d_75952)), Value(7.4)}), listed({Value(f12545(52.0, d_75952)), Value(9.0), Value(f12545(70.0, d_75952)), Value(0.0)})}), ({ const Value t171430 = K_75943; ({ const Value t171431[] = {dust2_75954}; invoke(t171430, NM(233), SITE(113927), t171431, uint32_t(1)); }); }), Value(false)}; invoke(t171428, NM(481), SITE(113928), t171429, uint32_t(3)); }); });
(void)({ const Value t171432 = P14_75949; ({ const Value t171433[] = {listed({listed({Value(f12545((-52.0), d_75952)), Value(0.0)}), listed({Value(f12545((-34.0), d_75952)), Value(11.0), Value(f12545((-8.0), d_75952)), Value(5.6)}), listed({Value(f12545(12.0, d_75952)), Value(2.2), Value(f12545(34.0, d_75952)), Value(7.4)}), listed({Value(f12545(52.0, d_75952)), Value(9.0), Value(f12545(70.0, d_75952)), Value(0.0)})}), null}; invoke(t171432, NM(481), SITE(113929), t171433, uint32_t(2)); }); });
Value posts3_75960 = Value(array());
{ double e_75967 = (-6.0);
for (; (e_75967 <= 6.0); (e_75967 = (e_75967 + 1.0))) {
(void)({ const Value t171435 = posts3_75960; ({ const Value t171436[] = {listed({listed({Value((e_75967 * 13.0)), Value(0.0)}), listed({Value((e_75967 * 13.0)), Value(1.7)})})}; invoke(t171435, NM(2), SITE(113930), t171436, uint32_t(1)); }); });
} }
(void)({ const Value t171437 = P14_75949; ({ const Value t171438[] = {posts3_75960, ({ const Value t171439[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_75950, undefined, t171439, uint32_t(1)); }), Value(1.4)}; invoke(t171437, NM(246), SITE(113931), t171438, uint32_t(3)); }); });
(void)({ const Value t171440 = P14_75949; ({ const Value t171441[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t171442[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_75950, undefined, t171442, uint32_t(1)); }), Value(0.9)}; invoke(t171440, NM(246), SITE(113932), t171441, uint32_t(3)); }); });
for (Walk t171443(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t171443.next();) { Value X_75968 = t171443.now();
{
(void)({ const Value t171444 = P14_75949; ({ const Value t171445[] = {listed({listed({listed({X_75968, Value(0.0)}), listed({X_75968, Value(10.0)})})}), null, Value(1.1)}; invoke(t171444, NM(246), SITE(113933), t171445, uint32_t(3)); }); });
(void)({ const Value t171446 = P14_75949; ({ const Value t171447[] = {Value((num(X_75968) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t171448[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_75950, undefined, t171448, uint32_t(1)); })}; invoke(t171446, NM(82), SITE(113934), t171447, uint32_t(5)); }); });
if (less(n3_75951, Value(0.02), 1)) {
{
(void)({ const Value t171449[] = {K_75943, ({ const Value t171450 = P14_75949; ({ const Value t171451[] = {X_75968}; invoke(t171450, NM(83), SITE(113935), t171451, uint32_t(1)); }); }), ({ const Value t171452 = P14_75949; ({ const Value t171453[] = {Value(10.0)}; invoke(t171452, NM(241), SITE(113936), t171453, uint32_t(1)); }); }), Value((13.0 * num(get(P14_75949, NM(235), SITE(113937))))), G.COOL2_2684, Value((0.8 * num(n3_75951)))}; call(G.glow2_2242, undefined, t171449, uint32_t(6)); });
(void)({ const Value t171456 = ({ const Value t171454 = K_75943; ({ const Value t171455[] = {G.COOL2_2684, Value((0.1 * num(n3_75951)))}; invoke(t171454, NM(233), SITE(113938), t171455, uint32_t(2)); }); }); set(c2_75946, NM(25), t171456, SITE(113939)); t171456; });
(void)({ const Value t171457 = c2_75946; invoke(t171457, NM(159), SITE(113940), nullptr, uint32_t(0)); });
(void)({ const Value t171458 = c2_75946; ({ const Value t171459[] = {({ const Value t171460 = P14_75949; ({ const Value t171461[] = {X_75968}; invoke(t171460, NM(83), SITE(113941), t171461, uint32_t(1)); }); }), ({ const Value t171462 = P14_75949; ({ const Value t171463[] = {Value(10.0)}; invoke(t171462, NM(241), SITE(113942), t171463, uint32_t(1)); }); })}; invoke(t171458, NM(166), SITE(113943), t171459, uint32_t(2)); }); });
(void)({ const Value t171464 = c2_75946; ({ const Value t171465[] = {({ const Value t171466 = P14_75949; ({ const Value t171467[] = {Value(((num(X_75968) * 0.4) - 18.0))}; invoke(t171466, NM(83), SITE(113944), t171467, uint32_t(1)); }); }), ({ const Value t171468 = P14_75949; ({ const Value t171469[] = {Value(0.0)}; invoke(t171468, NM(241), SITE(113945), t171469, uint32_t(1)); }); })}; invoke(t171464, NM(165), SITE(113946), t171465, uint32_t(2)); }); });
(void)({ const Value t171470 = c2_75946; ({ const Value t171471[] = {({ const Value t171472 = P14_75949; ({ const Value t171473[] = {Value(((num(X_75968) * 0.4) + 16.0))}; invoke(t171472, NM(83), SITE(113947), t171473, uint32_t(1)); }); }), ({ const Value t171474 = P14_75949; ({ const Value t171475[] = {Value(0.0)}; invoke(t171474, NM(241), SITE(113948), t171475, uint32_t(1)); }); })}; invoke(t171470, NM(165), SITE(113949), t171471, uint32_t(2)); }); });
(void)({ const Value t171476 = c2_75946; invoke(t171476, NM(161), SITE(113950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t171477 = P14_75949; ({ const Value t171478[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t171479[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_75950, undefined, t171479, uint32_t(1)); })}; invoke(t171477, NM(481), SITE(113951), t171478, uint32_t(2)); }); });
(void)({ const Value t171480 = P14_75949; ({ const Value t171481[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t171482 = K_75943; ({ const Value t171483[] = {({ const Value t171484 = K_75943; ({ const Value t171485[] = {({ const Value t171486 = mat5_75950; ({ const Value t171487[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t171486, NM(1631), SITE(113952), t171487, uint32_t(1)); }); }), G.WARM18_2683, Value((0.9 * num(n3_75951)))}; invoke(t171484, NM(234), SITE(113953), t171485, uint32_t(3)); }); })}; invoke(t171482, NM(233), SITE(113954), t171483, uint32_t(1)); }); })}; invoke(t171480, NM(82), SITE(113955), t171481, uint32_t(5)); }); });
for (Walk t171488(listed({listed({Value((-40.0)), TX(2194)}), listed({Value(44.0), TX(2194)}), listed({Value(84.0), TX(2202)})})); t171488.next();) { const Value t171489 = listOf(t171488.now()); Value X_75969 = element(t171489, 0.0); Value k_75970 = element(t171489, 1.0);
(void)({ const Value t171490 = K_75943; ({ const Value t171491[] = {made(SHAPE(477), {k_75970, add(Value(Jmod(num(get(i_75944, NM(106), SITE(113956))), 90.0)), X_75969), add(get(i_75944, NM(77), SITE(113957)), X_75969), Value((less(X_75969, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7778), Value(0.0), Value(1.0)}), Value((num(get(i_75944, NM(108), SITE(113958))) - 6.0)), Value(function(w12546, "", 1, {K_75943, i_75944}, 2))}; invoke(t171490, NM(1476), SITE(113959), t171491, uint32_t(3)); }); });
}
{ double e_75972 = 0.0;
for (; (e_75972 < 6.0); (e_75972 = (e_75972 + 1.0))) {
(void)({ const Value t171493[] = {K_75943, Value(({ double t171496 = ({ double t171494 = (num(get(i_75944, NM(77), SITE(113960))) - 22.0); (t171494 + (e_75972 * 9.4)); }); (t171496 + (1.5 * std::sin(({ double t171495 = (num(time_75948) * 0.1); (t171495 + e_75972); })))); })), Value((num(get(i_75944, NM(108), SITE(113961))) - 9.0)), made(SHAPE(1877), {Value((truthy(double(i32(e_75972) & i32(1.0))) ? (-1.0) : 1.0)), ((e_75972 == 2.0) ? TX(625) : ({ 0.0; undefined; })), element(G.HUE2_2909, 2.0)})}; call(G.standing_2846, undefined, t171493, uint32_t(4)); });
} }
return undefined;
}
// open 92396
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_76157 = c[0]; Value i_76158 = c[1]; Value B12_76159 = c[2]; Value T4_76160 = c[3]; Value P14_76161 = c[4]; Value mat5_76162 = c[5]; Value F6_76163 = c[6]; 
const Value t172109 = K_76157; needObject(t172109); Value c2_76164 = get(t172109, NM(128), SITE(114298)); Value L3_76165 = get(t172109, NM(171), SITE(114299)); Value H6_76166 = Value(function(w12572, "H6", 1, {}, 2));
for (Walk t172110(listed({Value((-9.0)), Value(9.0)})); t172110.next();) { Value a2_76168 = t172110.now();
{
(void)({ const Value t172111 = P14_76161; ({ const Value t172112[] = {Value((num(a2_76168) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_76168)) / 14.0))), ({ const Value t172113[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_76162, undefined, t172113, uint32_t(1)); })}; invoke(t172111, NM(82), SITE(114300), t172112, uint32_t(5)); }); });
(void)({ const Value t172114 = P14_76161; ({ const Value t172115[] = {listed({listed({listed({a2_76168, Value(3.7)}), listed({Value((num(a2_76168) - 3.0)), Value(f12572(Value(((num(a2_76168) - 3.0) / 14.0))))})}), listed({listed({a2_76168, Value(3.7)}), listed({add(a2_76168, Value(3.0)), Value(f12572(Value((num(add(a2_76168, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t172114, NM(246), SITE(114301), t172115, uint32_t(3)); }); });
}
}
(void)({ const Value t172116 = c2_76164; invoke(t172116, NM(159), SITE(114302), nullptr, uint32_t(0)); });
(void)({ const Value t172117 = c2_76164; ({ const Value t172118[] = {({ const Value t172119 = B12_76159; ({ const Value t172120[] = {Value((-14.0))}; invoke(t172119, NM(83), SITE(114303), t172120, uint32_t(1)); }); }), ({ const Value t172121 = B12_76159; ({ const Value t172122[] = {Value(f12572(Value((-1.0))))}; invoke(t172121, NM(241), SITE(114304), t172122, uint32_t(1)); }); })}; invoke(t172117, NM(166), SITE(114305), t172118, uint32_t(2)); }); });
(void)({ const Value t172123 = c2_76164; ({ const Value t172124[] = {({ const Value t172125 = B12_76159; ({ const Value t172126[] = {Value(14.0)}; invoke(t172125, NM(83), SITE(114306), t172126, uint32_t(1)); }); }), ({ const Value t172127 = B12_76159; ({ const Value t172128[] = {Value(f12572(Value(1.0)))}; invoke(t172127, NM(241), SITE(114307), t172128, uint32_t(1)); }); })}; invoke(t172123, NM(165), SITE(114308), t172124, uint32_t(2)); }); });
(void)({ const Value t172129 = c2_76164; ({ const Value t172130[] = {({ const Value t172131 = F6_76163; ({ const Value t172132[] = {Value(14.0)}; invoke(t172131, NM(83), SITE(114309), t172132, uint32_t(1)); }); }), ({ const Value t172133 = F6_76163; ({ const Value t172134[] = {Value(f12572(Value(1.0)))}; invoke(t172133, NM(241), SITE(114310), t172134, uint32_t(1)); }); })}; invoke(t172129, NM(165), SITE(114311), t172130, uint32_t(2)); }); });
(void)({ const Value t172135 = c2_76164; ({ const Value t172136[] = {({ const Value t172137 = F6_76163; ({ const Value t172138[] = {Value((-14.0))}; invoke(t172137, NM(83), SITE(114312), t172138, uint32_t(1)); }); }), ({ const Value t172139 = F6_76163; ({ const Value t172140[] = {Value(f12572(Value((-1.0))))}; invoke(t172139, NM(241), SITE(114313), t172140, uint32_t(1)); }); })}; invoke(t172135, NM(165), SITE(114314), t172136, uint32_t(2)); }); });
(void)({ const Value t172141 = c2_76164; invoke(t172141, NM(164), SITE(114315), nullptr, uint32_t(0)); });
(void)({ const Value t172148 = ({ const Value t172142 = K_76157; ({ const Value t172143[] = {({ const Value t172144 = K_76157; ({ const Value t172145[] = {({ const Value t172146 = T4_76160; ({ const Value t172147[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t172146, NM(633), SITE(114316), t172147, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_76165, NM(203), SITE(114317)))))}; invoke(t172144, NM(234), SITE(114318), t172145, uint32_t(3)); }); })}; invoke(t172142, NM(233), SITE(114319), t172143, uint32_t(1)); }); }); set(c2_76164, NM(25), t172148, SITE(114320)); t172148; });
(void)({ const Value t172149 = c2_76164; invoke(t172149, NM(161), SITE(114321), nullptr, uint32_t(0)); });
(void)({ const Value t172150 = P14_76161; ({ const Value t172151[] = {listed({listed({Value((-14.4)), Value((f12572(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f12572(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.62))})}), ({ const Value t172152[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_76162, undefined, t172152, uint32_t(1)); })}; invoke(t172150, NM(245), SITE(114322), t172151, uint32_t(2)); }); });
(void)({ const Value t172153 = P14_76161; ({ const Value t172154[] = {listed({listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f12572(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f12572(Value((-1.0))) + 0.38))})}), ({ const Value t172155[] = {get(T4_76160, NM(867), SITE(114323))}; call(mat5_76162, undefined, t172155, uint32_t(1)); })}; invoke(t172153, NM(245), SITE(114324), t172154, uint32_t(2)); }); });
{ double e_76169 = (-7.0);
for (; (e_76169 < 7.0); (e_76169 = (e_76169 + 1.0))) {
(void)({ const Value t172157 = P14_76161; ({ const Value t172158[] = {listed({listed({Value(((e_76169 * 2.0) + 0.1)), Value((f12572(Value((e_76169 / 7.0))) + 0.66))}), listed({Value(((e_76169 * 2.0) + 1.9)), Value((f12572(Value(((e_76169 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_76169 * 2.0) + 2.2)), Value((f12572(Value(((e_76169 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_76169 * 2.0) + 0.4)), Value((f12572(Value((e_76169 / 7.0))) + 1.15))})}), ({ const Value t172159[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76162, undefined, t172159, uint32_t(1)); })}; invoke(t172157, NM(245), SITE(114325), t172158, uint32_t(2)); }); });
} }
(void)({ const Value t172160[] = {K_76157, B12_76159, H6_76166, Value(14.0)}; call(G.lampsUnder_2874, undefined, t172160, uint32_t(4)); });
return undefined;
}
// room 92481
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value i_76217 = c[0]; 
return ({ Obj* t172287 = object(1); copyInto(t172287, ({ Value t172289 = G.ROOM10_2869; element(t172289, ({ const Value t172288[] = {i_76217}; call(G.kindOf5_2865, undefined, t172288, uint32_t(1)); })); })); Value{t172287}; });
}
// sacks 92513
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value B12_76243 = c[0]; Value P14_76244 = c[1]; Value line8_76245 = c[2]; Value h4_76246 = c[3]; Value sd_76247 = c[4]; 
Value p_76248 = line8_76245; Value up6_76249 = ({ const Value t172338 = p_76248; ({ const Value t172339[] = {Value(function(w12587, "", 2, {h4_76246, p_76248}, 2))}; invoke(t172338, NM(16), SITE(114427), t172339, uint32_t(1)); }); });
(void)({ const Value t172340 = B12_76243; ({ const Value t172341[] = {({ Arr* t172342 = array(2); spread(t172342, p_76248); spread(t172342, ({ const Value t172344 = ({ const Value t172343 = up6_76249; invoke(t172343, NM(211), SITE(114428), nullptr, uint32_t(0)); }); invoke(t172344, NM(201), SITE(114429), nullptr, uint32_t(0)); })); Value{t172342}; }), ({ const Value t172345[] = {G.GREY3_2879}; call(P14_76244, undefined, t172345, uint32_t(1)); })}; invoke(t172340, NM(278), SITE(114430), t172341, uint32_t(2)); }); });
Value l_76250 = Value(array());
for (Walk t172346(listed({Value(0.36), Value(0.68)})); t172346.next();) { Value u_76254 = t172346.now();
(void)({ const Value t172347 = l_76250; ({ const Value t172348[] = {({ const Value t172349 = p_76248; ({ const Value t172350[] = {Value(function(w12588, "", 2, {up6_76249, u_76254}, 2))}; invoke(t172349, NM(16), SITE(114431), t172350, uint32_t(1)); }); })}; invoke(t172347, NM(2), SITE(114432), t172348, uint32_t(1)); }); });
}
{ double i_76258 = 1.0;
for (; ({ double t172352 = i_76258; (t172352 < (num(lengthOf(p_76248, SITE(114433))) - 1.0)); }); (i_76258 = (i_76258 + 1.0))) {
{ double r_76259 = 0.0;
for (; (r_76259 < 3.0); (r_76259 = (r_76259 + 1.0))) {
{
double v_76260 = ({ double t172356 = ({ double t172355 = ({ double t172354 = i_76258; (t172354 + (double(i32(r_76259) & i32(1.0)) * 0.5)); }); (t172355 / (num(lengthOf(p_76248, SITE(114434))) - 1.0)); }); (t172356 * (num(lengthOf(p_76248, SITE(114435))) - 1.0)); }); double a2_76261 = Jmin((num(lengthOf(p_76248, SITE(114436))) - 2.0), std::floor(v_76260)); double f3_76262 = (v_76260 - a2_76261); Value x_76263 = ({ Value t172358 = element(element(p_76248, a2_76261), 0.0); add(t172358, Value((({ Value t172357 = element(element(p_76248, (a2_76261 + 1.0)), 0.0); (num(t172357) - num(element(element(p_76248, a2_76261), 0.0))); }) * f3_76262))); }); Value y_76264 = ({ Value t172360 = element(element(p_76248, a2_76261), 1.0); add(t172360, Value((({ Value t172359 = element(element(p_76248, (a2_76261 + 1.0)), 1.0); (num(t172359) - num(element(element(p_76248, a2_76261), 1.0))); }) * f3_76262))); }); double H6_76265 = ({ Value t172361 = element(element(up6_76249, a2_76261), 1.0); (num(t172361) - num(element(element(p_76248, a2_76261), 1.0))); });
(void)({ const Value t172362 = l_76250; ({ const Value t172363[] = {listed({listed({x_76263, add(y_76264, Value((H6_76265 * num(({ Value t172364 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t172364, r_76259); })))))}), listed({add(x_76263, Value((0.02 * (num(({ const Value t172365[] = {sd_76247, Value(i_76258)}; call(G.hash_226, undefined, t172365, uint32_t(2)); })) - 0.5)))), add(y_76264, Value((H6_76265 * num(({ Value t172366 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t172366, r_76259); })))))})})}; invoke(t172362, NM(2), SITE(114437), t172363, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t172367 = B12_76243; ({ const Value t172368[] = {l_76250, Value(0.7), Value(0.42)}; invoke(t172367, NM(246), SITE(114438), t172368, uint32_t(3)); }); });
return undefined;
}
// small8 92692
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_76288 = c[0]; Value T4_76289 = c[1]; 
(void)({ const double t172405 = 0.9; set(get(K_76288, NM(128), SITE(114480)), NM(162), Value(t172405), SITE(114481)); t172405; });
return ({ const Value t172406[] = {K_76288, get(T4_76289, NM(7), SITE(114482)), get(T4_76289, NM(8), SITE(114483)), get(T4_76289, NM(235), SITE(114484)), get(T4_76289, NM(239), SITE(114485))}; call(G.pen5_2241, undefined, t172406, uint32_t(5)); });
}
// ropeway 93266
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_76483 = c[0]; Value i_76484 = c[1]; Value T4_76485 = c[2]; 
Value P14_76486 = ({ const Value t172928[] = {K_76483, i_76484, T4_76485}; call(G.begin2_2900, undefined, t172928, uint32_t(3)); }); Value mat5_76487 = ({ const Value t172929[] = {K_76483, T4_76485}; call(G.matOf_2917, undefined, t172929, uint32_t(2)); }); bool red_76488 = false; Value A3_76489 = listed({Value((-88.0)), Value(22.0)}); Value B12_76490 = listed({Value(92.0), Value(50.0)});
for (Walk t172930(listed({A3_76489, B12_76490})); t172930.next();) { const Value t172931 = listOf(t172930.now()); Value x_76492 = element(t172931, 0.0); Value h4_76493 = element(t172931, 1.0);
{
(void)({ const Value t172932 = P14_76486; ({ const Value t172933[] = {f3355(P14_76486, x_76492, 4.0, 2.0, h4_76493, 6.0), null, Value(1.0)}; invoke(t172932, NM(246), SITE(114793), t172933, uint32_t(3)); }); });
(void)({ const Value t172934 = P14_76486; ({ const Value t172935[] = {Value((num(x_76492) - 5.0)), h4_76493, Value(10.0), Value(2.4), ({ const Value t172936[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_76487, undefined, t172936, uint32_t(1)); })}; invoke(t172934, NM(82), SITE(114794), t172935, uint32_t(5)); }); });
(void)({ const Value t172937[] = {K_76483, P14_76486, x_76492, add(h4_76493, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_76492}; call(G.blinker_2918, undefined, t172937, uint32_t(7)); });
}
}

(void)({ const Value t172938 = P14_76486; ({ const Value t172939[] = {listed({({ const Value t172940 = global(NM(154), SITE(114795)); ({ const Value t172941[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w12635, "", 2, {A3_76489, B12_76490}, 2))}; invoke(t172940, NM(100), SITE(114796), t172941, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_76489, 0.0), add(element(A3_76489, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_76490, 0.0), add(element(B12_76490, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t172938, NM(246), SITE(114797), t172939, uint32_t(3)); }); });
for (Walk t172942(listed({Value(0.0), Value(1.0)})); t172942.next();) { Value o_76497 = t172942.now();
{
const Value t172945 = listOf(({ const Value t172943[] = {({ Value t172944 = get(K_76483, NM(123), SITE(114798)); add(t172944, Value((num(o_76497) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2903, undefined, t172943, uint32_t(3)); })); Value d_76498 = element(t172945, 0.0); const Value t172946 = listOf(f12634(add(Value(0.5), (truthy(o_76497) ? Value((-num(d_76498))) : d_76498)), A3_76489, B12_76490)); Value x_76499 = element(t172946, 0.0); Value y_76500 = element(t172946, 1.0); Value c2_76501 = get(K_76483, NM(128), SITE(114799));
(void)({ const Value t172947 = P14_76486; ({ const Value t172948[] = {listed({listed({listed({x_76499, y_76500}), listed({x_76499, Value((num(y_76500) - 3.4))})})}), null, Value(1.0)}; invoke(t172947, NM(246), SITE(114800), t172948, uint32_t(3)); }); });
(void)({ const Value t172949 = P14_76486; ({ const Value t172950[] = {listed({listed({Value((num(x_76499) - 4.0)), Value((num(y_76500) - 8.0))}), listed({Value((num(x_76499) - 4.4)), Value((num(y_76500) - 4.6))}), listed({Value((num(x_76499) - 3.6)), Value((num(y_76500) - 3.4)), x_76499, Value((num(y_76500) - 3.4))}), listed({add(x_76499, Value(3.6)), Value((num(y_76500) - 3.4)), add(x_76499, Value(4.4)), Value((num(y_76500) - 4.6))}), listed({add(x_76499, Value(4.0)), Value((num(y_76500) - 8.0))})}), ({ const Value t172951[] = {(red_76488 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_76487, undefined, t172951, uint32_t(1)); })}; invoke(t172949, NM(481), SITE(114801), t172950, uint32_t(2)); }); });
(void)({ const Value t172953 = ({ const Value t172952[] = {K_76483, Value((0.3 + (0.2 * num(o_76497))))}; call(G.pane3_2240, undefined, t172952, uint32_t(2)); }); set(c2_76501, NM(25), t172953, SITE(114802)); t172953; });
(void)({ const Value t172954 = c2_76501; ({ const Value t172955[] = {({ const Value t172956 = P14_76486; ({ const Value t172957[] = {Value((num(x_76499) - 3.4))}; invoke(t172956, NM(83), SITE(114803), t172957, uint32_t(1)); }); }), ({ const Value t172958 = P14_76486; ({ const Value t172959[] = {Value((num(y_76500) - 4.4))}; invoke(t172958, NM(241), SITE(114804), t172959, uint32_t(1)); }); }), Value((6.8 * num(get(P14_76486, NM(235), SITE(114805))))), Value((1.9 * num(get(P14_76486, NM(235), SITE(114806)))))}; invoke(t172954, NM(44), SITE(114807), t172955, uint32_t(4)); }); });
}
}
return undefined;
}
// g 93385
Value f12644(Value X__76579, Value K_76559, Value q2_76560) { 
return ({ const Value t173140 = K_76559; ({ const Value t173141[] = {(less(get(q2_76560, NM(108), SITE(114921)), Value(52.0), 0) ? ({ const Value t173142 = get(K_76559, NM(119), SITE(114916)); ({ const Value t173143[] = {X__76579}; invoke(t173142, NM(40), SITE(114917), t173143, uint32_t(1)); }); }) : ({ const Value t173144 = get(K_76559, NM(78), SITE(114918)); ({ const Value t173145[] = {X__76579, get(q2_76560, NM(108), SITE(114919))}; invoke(t173144, NM(53), SITE(114920), t173145, uint32_t(2)); }); })), get(q2_76560, NM(108), SITE(114922))}; invoke(t173140, NM(297), SITE(114923), t173141, uint32_t(2)); }); });
}
// function 93542
Value w12659(const Call& c) { (void)c;   const Value K_76681 = c.fn->held_()[0];  Value X_76686 = c[0]; 
return ({ const Value t173456 = get(K_76681, NM(119), SITE(115163)); ({ const Value t173457[] = {X_76686}; invoke(t173456, NM(40), SITE(115164), t173457, uint32_t(1)); }); });
}
// laid 93700
Value w12675(const Call& c) { (void)c;     Value f3_76743 = c[0]; 
return Value(function(w12676, "", 6, {f3_76743}, 2));
}
// susuki 93964
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value d_76795 = c[0]; 
return ({ const Value t173599[] = {d_76795, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2957, undefined, t173599, uint32_t(5)); });
}
// treeOf 94312
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value k_77131 = c[0]; Value s2_77132 = c[1]; 
return ({ const Value t174175 = ({ Value t174173 = ({ const Value t174172 = ({ const Value t174170 = ({ Value t174165; t174165 = ({ const Value t174166 = G.POOL3_2999; if (t174166.none()) goto L174164; element(t174166, k_77131); }); L174164: t174165; }); truthy(t174170) ? t174170 : ({ Value t174168; t174168 = ({ const Value t174169 = element(G.HELD_2998, k_77131); if (t174169.none()) goto L174167; element(t174169, 0.0); }); L174167: t174168; }); }); truthy(t174172) ? t174172 : ({ const Value t174171[] = {Value(1.0), G.sugi_2981}; call(G.set6_2249, undefined, t174171, uint32_t(2)); }); }); element(t174173, Jmod(num(s2_77132), 6.0)); }); truthy(t174175) ? t174175 : element(({ const Value t174174[] = {Value(1.0), G.sugi_2981}; call(G.set6_2249, undefined, t174174, uint32_t(2)); }), 0.0); });
}
// seasonHue 94768
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value K_77194 = c[0]; 
Value d_77195 = ({ const Value t174327[] = {K_77194}; call(G.dayOf2_2953, undefined, t174327, uint32_t(1)); }); Value r_77196 = ({ const Value t174328 = G.WHEN_2958; ({ const Value t174329[] = {d_77195}; invoke(t174328, NM(621), SITE(115524), t174329, uint32_t(1)); }); }); double b_77197 = ({ Value t174332 = ({ const Value t174330 = G.WHEN_2958; ({ const Value t174331[] = {d_77195}; invoke(t174330, NM(276), SITE(115525), t174331, uint32_t(1)); }); }); (num(t174332) * (1.0 - num(r_77196))); }); Value s2_77198 = ({ const Value t174333 = G.WHEN_2958; ({ const Value t174334[] = {Value((num(d_77195) - 5.0))}; invoke(t174333, NM(3058), SITE(115526), t174334, uint32_t(1)); }); });
return listed({({ const Value t174335[] = {({ const Value t174336[] = {({ const Value t174337[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_77196}; call(G.rgb7_2960, undefined, t174337, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_77197 * 0.85))}; call(G.rgb7_2960, undefined, t174336, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_77198) * 0.5))}; call(G.rgb7_2960, undefined, t174335, uint32_t(3)); }), ({ const Value t174338[] = {({ const Value t174339[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_77196}; call(G.rgb7_2960, undefined, t174339, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_77197 * 0.8))}; call(G.rgb7_2960, undefined, t174338, uint32_t(3)); })});
}
// fadeAt 94807
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value u_77219 = c[0]; Value a2_77220 = c[1]; Value b_77221 = c[2]; Value r_77222 = c[3]; 
return Value(({ Value t174405 = ({ const Value t174403[] = {Value(((num(u_77219) - num(a2_77220)) / num(r_77222)))}; call(G.clamp4_222, undefined, t174403, uint32_t(1)); }); (num(t174405) * num(({ const Value t174404[] = {Value(((num(b_77221) - num(u_77219)) / num(r_77222)))}; call(G.clamp4_222, undefined, t174404, uint32_t(1)); }))); }));
}
// mod2 94816
Value w12772(const Call& c) { (void)c;     Value a2_77231 = c[0]; Value n3_77232 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_77231), num(n3_77232))), n3_77232)), num(n3_77232)));
}
// function 94836
Value w12778(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77242 = c.fn->held_()[0];  Value K2_77250 = c[0]; 
return ({ const Value t174420[] = {K2_77250, ({ const Value t174421 = P14_77242; ({ const Value t174422[] = {Value(0.0)}; invoke(t174421, NM(83), SITE(115569), t174422, uint32_t(1)); }); }), ({ const Value t174423 = P14_77242; ({ const Value t174424[] = {Value(0.0)}; invoke(t174423, NM(241), SITE(115570), t174424, uint32_t(1)); }); }), get(P14_77242, NM(235), SITE(115571)), get(P14_77242, NM(239), SITE(115572))}; call(G.pen6_2956, undefined, t174420, uint32_t(5)); });
}
// footbridge 97348
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value K_77880 = c[0]; Value i_77881 = c[1]; Value T4_77882 = c[2]; 
Value P14_77883 = ({ const Value t175714[] = {K_77880, T4_77882}; call(G.at6_3072, undefined, t175714, uint32_t(2)); }); Value q2_77884 = get(T4_77882, NM(240), SITE(116226)); double w_77885 = 46.0;
Value deck4_77887 = Value(array()); Value top2_77888 = Value(array()); Value l_77889 = Value(array());
{ double e_77891 = 0.0;
for (; (e_77891 <= 16.0); (e_77891 = (e_77891 + 1.0))) {
{
double u_77892 = (e_77891 / 16.0);
(void)({ const Value t175716 = deck4_77887; ({ const Value t175717[] = {listed({Value(((-w_77885) + ((2.0 * w_77885) * u_77892))), Value(f12883(u_77892, K_77880))})}; invoke(t175716, NM(2), SITE(116227), t175717, uint32_t(1)); }); });
(void)({ const Value t175718 = top2_77888; ({ const Value t175719[] = {listed({Value(((-w_77885) + ((2.0 * w_77885) * u_77892))), Value((22.0 - (11.4 * std::sin((u_77892 * M_PI)))))})}; invoke(t175718, NM(2), SITE(116228), t175719, uint32_t(1)); }); });
(void)({ const Value t175720 = l_77889; ({ const Value t175721[] = {listed({element(deck4_77887, e_77891), element(top2_77888, e_77891)})}; invoke(t175720, NM(2), SITE(116229), t175721, uint32_t(1)); }); });
}
} }
for (Walk t175722(listed({Value((-w_77885)), Value(w_77885)})); t175722.next();) { Value a2_77893 = t175722.now();
{
(void)({ const Value t175723 = P14_77883; ({ const Value t175724[] = {Value((num(a2_77893) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t175725[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_77884, undefined, t175725, uint32_t(1)); })}; invoke(t175723, NM(82), SITE(116230), t175724, uint32_t(5)); }); });
(void)({ const Value t175726 = P14_77883; ({ const Value t175727[] = {listed({listed({Value((num(a2_77893) - ((14.0 * Jsign(num(a2_77893))) * (-1.0)))), Value((-8.0))}), listed({add(a2_77893, Value(((14.0 * Jsign(num(a2_77893))) * (-0.2)))), Value(13.0)}), listed({add(a2_77893, Value((Jsign(num(a2_77893)) * 26.0))), Value(18.0)}), listed({add(a2_77893, Value((Jsign(num(a2_77893)) * 30.0))), Value((-8.0))})}), ({ const Value t175728[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_77884, undefined, t175728, uint32_t(1)); })}; invoke(t175726, NM(245), SITE(116231), t175727, uint32_t(2)); }); });
(void)({ const Value t175729[] = {K_77880, P14_77883, add(a2_77893, Value((Jsign(num(a2_77893)) * 12.0))), Value(13.0), TX(2293), Value(1.0), null, Value(12.0)}; call(G.grow2_3006, undefined, t175729, uint32_t(8)); });
(void)({ const Value t175730[] = {K_77880, P14_77883, add(a2_77893, Value((Jsign(num(a2_77893)) * 20.0))), Value(17.0), TX(2330), Value(2.0), null, Value(14.0)}; call(G.grow2_3006, undefined, t175730, uint32_t(8)); });
}
}
(void)({ const Value t175731 = P14_77883; ({ const Value t175732[] = {l_77889, get(T4_77882, NM(48), SITE(116232)), Value(0.7)}; invoke(t175731, NM(246), SITE(116233), t175732, uint32_t(3)); }); });
(void)({ const Value t175733 = P14_77883; ({ const Value t175734[] = {listed({top2_77888}), ({ const Value t175735[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_77884, undefined, t175735, uint32_t(1)); }), Value(1.4)}; invoke(t175733, NM(246), SITE(116234), t175734, uint32_t(3)); }); });
(void)({ const Value t175736 = P14_77883; ({ const Value t175737[] = {listed({deck4_77887}), ({ const Value t175738[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_77884, undefined, t175738, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_77883, NM(235), SITE(116235))))))}; invoke(t175736, NM(246), SITE(116236), t175737, uint32_t(3)); }); });
if (less(get(get(K_77880, NM(171), SITE(116237)), NM(263), SITE(116238)), Value(0.3), 1)) {
{ double e_77894 = 0.0;
for (; (e_77894 < 2.0); (e_77894 = (e_77894 + 1.0))) {
{
double u_77895 = Jmod(num(({ double t175743 = ({ double t175740 = (num(get(K_77880, NM(123), SITE(116239))) * 0.012); (t175740 + (e_77894 * 0.37)); }); add(Value(t175743), ({ const Value t175741 = T4_77882; ({ const Value t175742[] = {Value(3.0)}; invoke(t175741, NM(126), SITE(116240), t175742, uint32_t(1)); }); })); })), 1.0); double x_77896 = ((-w_77885) + ((2.0 * w_77885) * u_77895)); Value k_77897 = ({ const Value t175744 = K_77880; ({ const Value t175745[] = {({ Value t175746 = get(i_77881, NM(106), SITE(116241)); add(t175746, Value(e_77894)); })}; invoke(t175744, NM(353), SITE(116242), t175745, uint32_t(1)); }); }); double a2_77898 = Jmin(Jmin(1.0, (u_77895 * 12.0)), ((1.0 - u_77895) * 12.0));
(void)({ const Value t175747 = P14_77883; ({ const Value t175748[] = {listed({listed({listed({Value(x_77896), Value((f12883(u_77895, K_77880) + 0.4))}), listed({Value(x_77896), Value((f12883(u_77895, K_77880) + 1.6))})})}), ({ const Value t175749 = K_77880; ({ const Value t175750[] = {({ const Value t175751 = K_77880; ({ const Value t175752[] = {get(k_77897, NM(130), SITE(116243))}; invoke(t175751, NM(1474), SITE(116244), t175752, uint32_t(1)); }); }), Value(a2_77898)}; invoke(t175749, NM(233), SITE(116245), t175750, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_77883, NM(235), SITE(116246))))))}; invoke(t175747, NM(246), SITE(116247), t175748, uint32_t(3)); }); });
(void)({ const Value t175753 = P14_77883; ({ const Value t175754[] = {Value(x_77896), Value((f12883(u_77895, K_77880) + 1.9)), Value(0.2), ({ const Value t175755 = K_77880; ({ const Value t175756[] = {({ const Value t175757 = K_77880; ({ const Value t175758[] = {get(k_77897, NM(132), SITE(116248))}; invoke(t175757, NM(1474), SITE(116249), t175758, uint32_t(1)); }); }), Value(a2_77898)}; invoke(t175755, NM(233), SITE(116250), t175756, uint32_t(2)); }); }), Value(false)}; invoke(t175753, NM(231), SITE(116251), t175754, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 97568
Value w12899(const Call& c) { (void)c;     Value __78046 = c[0]; Value q2_78047 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_78047) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_78047) * 2.5))), Value(0.9)})});
}
// bump 98216
Value w12961(const Call& c) { (void)c;     Value t_78449 = c[0]; Value m3_78450 = c[1]; Value w_78451 = c[2]; 
return Value(std::exp(({ double t177303 = (-Jpow((Jmod(((num(t_78449) - num(m3_78450)) + 36.0), 24.0) - 12.0), 2.0)); (t177303 / ((2.0 * num(w_78451)) * num(w_78451))); })));
}
// function 98994
Value w13045(const Call& c) { (void)c;   const Value P14_79002 = c.fn->held_()[0]; const Value W8_79004 = c.fn->held_()[1]; const Value f3_79003 = c.fn->held_()[2];  const Value t179061 = listOf(c[0]); Value t_79010 = element(t179061, 0.0); Value e_79011 = element(t179061, 1.0); 
(void)({ const Value t179062 = P14_79002; ({ const Value t179063[] = {Value(((-1.2) + (num(e_79011) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_79004}; invoke(t179062, NM(82), SITE(118077), t179063, uint32_t(5)); }); });
(void)({ const Value t179064 = P14_79002; ({ const Value t179065[] = {t_79010, Value(((-0.84) + (num(e_79011) * 0.86))), Value(3.08), Value(0.5), ({ const Value t179066[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_79003, undefined, t179066, uint32_t(1)); })}; invoke(t179064, NM(37), SITE(118078), t179065, uint32_t(5)); }); });
return undefined;
}
// knolls2 99657
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value X_79347 = c[0]; Value z_79348 = c[1]; Value base10_79349 = c[2]; Value k_79350 = c[3]; Value sd_79351 = c[4]; 
Value n3_79352 = ({ const Value t179803[] = {sd_79351, k_79350, X_79347, Value(((num(z_79348) * 0.42) + 190.0)), Value(((num(z_79348) * 0.15) + 60.0)), Value(((num(z_79348) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179803, uint32_t(6)); }); double off3_79353 = Jmax(0.0, (num(z_79348) - 40.0)); Value r_79354 = ({ const Value t179804[] = {sd_79351, add(k_79350, Value(100.0)), X_79347, Value(((num(z_79348) * 0.3) + 210.0))}; call(G.ridge6_3160, undefined, t179804, uint32_t(4)); });
return ({ Value t179807 = ({ Value t179806 = add(base10_79349, Value(((Jmin(off3_79353, 340.0) * 0.15) * ({ double t179805 = (0.35 + (0.95 * num(r_79354))); (t179805 + (0.3 * num(n3_79352))); })))); add(t179806, Value((less(z_79348, Value(500.0), 1) ? ((Jmin(num(z_79348), 5000.0) * 0.02) * num(r_79354)) : 0.0))); }); add(t179807, Value((less(z_79348, Value(5000.0), 1) ? (160.0 * num(r_79354)) : 0.0))); });
}
// true 100375
Value w13147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79429 = c[0]; 
if (({ Value t179906 = get(get(self, NM(4), SITE(118487)), NM(437), SITE(118488)); !equal(t179906, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(118489)), NM(437), SITE(118490));
}
Value c2_79430 = ({ const Value t179907 = get(self, NM(4), SITE(118491)); ({ const Value t179908[] = {s2_79429}; invoke(t179907, NM(87), SITE(118492), t179908, uint32_t(1)); }); });
return element(({ const Value t179909 = c2_79430; ({ const Value t179910[] = {Value((num(s2_79429) - num(get(c2_79430, NM(98), SITE(118493)))))}; invoke(t179909, NM(438), SITE(118494), t179910, uint32_t(1)); }); }), 1.0);
}
// nose 101636
Value f13267(double g_80040, double N8_80041, double y02_80042, double y12_80043, double w2_80044, Value c3_80045, double h4_79986, Value L3_79980, double near13_79988, double back5_79989, Value m3_79985, Value U2_79983, Value V3_79984) { 
double a2_80046 = (g_80040 * (h4_79986 - N8_80041)); double z_80047 = (g_80040 * h4_79986); double q2_80048 = (g_80040 * (h4_79986 - (N8_80041 * 0.42))); double y2_80049 = (y12_80043 - ((y12_80043 - y02_80042) * 0.34));
for (Walk t180908(listed({listed({Value(a2_80046), Value(q2_80048), Value(y12_80043), Value(y2_80049)}), listed({Value(q2_80048), Value(z_80047), Value(y2_80049), Value((y02_80042 + 0.5))})})); t180908.next();) { const Value t180909 = listOf(t180908.now()); Value u0_80050 = element(t180909, 0.0); Value u1_80051 = element(t180909, 1.0); Value a1_80052 = element(t180909, 2.0); Value b1_80053 = element(t180909, 3.0);
{
double lo_80054 = 1.0;
(void)({ const Value t180910 = L3_79980; ({ const Value t180911[] = {f13259(u0_80050, Value(lo_80054), Value((near13_79988 * w2_80044)), m3_79985, U2_79983, V3_79984), f13259(u1_80051, Value(lo_80054), Value((near13_79988 * w2_80044)), m3_79985, U2_79983, V3_79984), f13259(u1_80051, b1_80053, Value(((near13_79988 * w2_80044) * 0.96)), m3_79985, U2_79983, V3_79984), f13259(u0_80050, a1_80052, Value((near13_79988 * w2_80044)), m3_79985, U2_79983, V3_79984), c3_80045, Value(3.0)}; invoke(t180910, NM(1626), SITE(119255), t180911, uint32_t(6)); }); });
(void)({ const Value t180912 = L3_79980; ({ const Value t180913[] = {f13259(u0_80050, a1_80052, Value((-w2_80044)), m3_79985, U2_79983, V3_79984), f13259(u0_80050, a1_80052, Value(w2_80044), m3_79985, U2_79983, V3_79984), f13259(u1_80051, b1_80053, Value((w2_80044 * 0.96)), m3_79985, U2_79983, V3_79984), f13259(u1_80051, b1_80053, Value(((-w2_80044) * 0.96)), m3_79985, U2_79983, V3_79984), f13260(c3_80045, 1.04), Value(3.0)}; invoke(t180912, NM(1626), SITE(119256), t180913, uint32_t(6)); }); });
}
}
if ((back5_79989 == g_80040)) {
(void)({ const Value t180914 = L3_79980; ({ const Value t180915[] = {f13259(Value(z_80047), Value(1.0), Value((-w2_80044)), m3_79985, U2_79983, V3_79984), f13259(Value(z_80047), Value(1.0), Value(w2_80044), m3_79985, U2_79983, V3_79984), f13259(Value(z_80047), Value((y02_80042 + 0.5)), Value((w2_80044 * 0.96)), m3_79985, U2_79983, V3_79984), f13259(Value(z_80047), Value((y02_80042 + 0.5)), Value(((-w2_80044) * 0.96)), m3_79985, U2_79983, V3_79984), f13260(c3_80045, 0.82), Value(3.0)}; invoke(t180914, NM(1626), SITE(119257), t180915, uint32_t(6)); }); });
}
return undefined;
}
// function 102769
Value w13286(const Call& c) { (void)c;     Value q2_80141 = c[0]; 
return listed({element(q2_80141, 0.0), ({ const Value t180976 = ({ const Value t180974 = ({ const Value t180972 = q2_80141; ({ const Value t180973[] = {Value(2.0)}; invoke(t180972, NM(211), SITE(119308), t180973, uint32_t(1)); }); }); ({ const Value t180975[] = {TX(197)}; invoke(t180974, NM(20), SITE(119309), t180975, uint32_t(1)); }); }); ({ const Value t180977[] = {Value(function(w13287, "", 1, {}, 2))}; invoke(t180976, NM(16), SITE(119310), t180977, uint32_t(1)); }); })});
}
// lorry 102909
Value w13312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80280 = c[0]; Value d_80281 = c[1]; Value c2_80282 = c[2]; Value t181158 = c[3]; if (t181158.undef()) t181158 = Value(6.0); Value people9_80283 = t181158; 
(void)({ const Value t181159 = self; ({ const Value t181160[] = {add(X_80280, Value(3.0)), d_80281}; invoke(t181159, NM(53), SITE(119415), t181160, uint32_t(2)); }); });
Value D9_80284 = add(d_80281, Value(2.2)); Value hue3_80285 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t181161 = self; ({ const Value t181162[] = {X_80280, add(X_80280, Value(5.0)), d_80281, D9_80284, Value(0.95), Value(1.15), get(G.C2_3308, NM(621), SITE(119416))}; invoke(t181161, NM(82), SITE(119417), t181162, uint32_t(7)); }); });
(void)({ const Value t181163 = self; ({ const Value t181164[] = {X_80280, add(X_80280, Value(5.0)), Value(1.15), Value(1.95), d_80281, c2_80282}; invoke(t181163, NM(341), SITE(119418), t181164, uint32_t(6)); }); });
(void)({ const Value t181165 = self; ({ const Value t181166[] = {X_80280, add(X_80280, Value(5.0)), Value(1.15), Value(1.95), D9_80284, ({ const Value t181167[] = {c2_80282, Value(0.7)}; call(G.dim6_3307, undefined, t181167, uint32_t(2)); })}; invoke(t181165, NM(341), SITE(119419), t181166, uint32_t(6)); }); });
(void)({ const Value t181168 = self; ({ const Value t181169[] = {X_80280, d_80281, D9_80284, Value(1.15), Value(1.95), ({ const Value t181170[] = {c2_80282, Value(0.8)}; call(G.dim6_3307, undefined, t181170, uint32_t(2)); })}; invoke(t181168, NM(84), SITE(119420), t181169, uint32_t(6)); }); });
{ double i_80286 = 0.0;
for (; (i_80286 < 5.0); (i_80286 = (i_80286 + 1.0))) {
{
(void)({ const Value t181172 = self; ({ const Value t181173[] = {({ Value t181174 = add(X_80280, Value(0.12)); add(t181174, Value(i_80286)); }), ({ Value t181175 = add(X_80280, Value(0.88)); add(t181175, Value(i_80286)); }), Value(1.28), Value(1.8), Value((num(d_80281) - 0.012)), element(hue3_80285, Jmod(i_80286, 3.0))}; invoke(t181172, NM(341), SITE(119421), t181173, uint32_t(6)); }); });
(void)({ const Value t181176 = self; ({ const Value t181177[] = {({ Value t181178 = add(X_80280, Value(0.5)); add(t181178, Value(i_80286)); }), Value(1.54), Value(0.18), Value((num(d_80281) - 0.02)), (truthy(double(i32(i_80286) & i32(1.0))) ? c2_80282 : ({ const Value t181179[] = {c2_80282, Value(1.25)}; call(G.dim6_3307, undefined, t181179, uint32_t(2)); }))}; invoke(t181176, NM(231), SITE(119422), t181177, uint32_t(5)); }); });
}
} }
(void)({ const Value t181180 = self; ({ const Value t181181[] = {add(X_80280, Value(5.15)), add(X_80280, Value(6.9)), d_80281, D9_80284, Value(0.6), Value(2.5), ({ const Value t181182[] = {c2_80282, Value(1.04)}; call(G.dim6_3307, undefined, t181182, uint32_t(2)); })}; invoke(t181180, NM(82), SITE(119423), t181181, uint32_t(7)); }); });
(void)({ const Value t181183 = self; ({ const Value t181184[] = {add(X_80280, Value(5.5)), add(X_80280, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_80281) - 0.015)), get(G.C2_3308, NM(266), SITE(119424))}; invoke(t181183, NM(341), SITE(119425), t181184, uint32_t(6)); }); });
(void)({ const Value t181185 = self; ({ const Value t181186[] = {add(X_80280, Value(5.15)), add(X_80280, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_80281) - 0.1)), element(hue3_80285, 0.0)}; invoke(t181185, NM(341), SITE(119426), t181186, uint32_t(6)); }); });
{ double i_80287 = 0.0;
for (; (i_80287 < 6.0); (i_80287 = (i_80287 + 1.0))) {
(void)({ const Value t181188 = self; ({ const Value t181189[] = {({ Value t181190 = add(X_80280, Value(5.3)); add(t181190, Value((i_80287 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_80281) - 0.12)), (truthy(double(i32(i_80287) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3308, NM(332), SITE(119427)))}; invoke(t181188, NM(231), SITE(119428), t181189, uint32_t(5)); }); });
} }
(void)({ const Value t181191 = self; ({ const Value t181192[] = {add(X_80280, Value(6.9)), add(d_80281, Value(0.1)), Value((num(D9_80284) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3308, NM(266), SITE(119429))}; invoke(t181191, NM(84), SITE(119430), t181192, uint32_t(6)); }); });
(void)({ const Value t181193 = self; ({ const Value t181194[] = {listed({add(X_80280, Value(1.1)), add(X_80280, Value(5.9))}), Value((num(d_80281) - 0.03)), Value(0.5)}; invoke(t181193, NM(1432), SITE(119431), t181194, uint32_t(3)); }); });
{ double i_80288 = 0.0;
for (; less(Value(i_80288), people9_80283, 0); (i_80288 = (i_80288 + 1.0))) {
(void)({ const Value t181196 = self; ({ const Value t181197[] = {({ Value t181198 = add(X_80280, Value(0.35)); add(t181198, Value((Jmod(i_80288, 6.0) * 0.82))); }), ({ Value t181199 = add(d_80281, Value(0.45)); add(t181199, Value(((i_80288 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t181196, NM(1659), SITE(119432), t181197, uint32_t(3)); }); });
} }
return undefined;
}
// banyan 103148
Value w13341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80486 = c[0]; Value d_80487 = c[1]; Value h4_80488 = c[2]; Value t181564 = c[3]; if (t181564.undef()) t181564 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_80489 = t181564; 
(void)({ const Value t181565 = self; ({ const Value t181566[] = {X_80486, d_80487}; invoke(t181565, NM(53), SITE(119616), t181566, uint32_t(2)); }); });
double w_80490 = (num(h4_80488) * 0.75);
for (Walk t181567(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t181567.next();) { const Value t181568 = listOf(t181567.now()); Value e_80491 = element(t181568, 0.0); Value g_80492 = element(t181568, 1.0); Value q2_80493 = element(t181568, 2.0);
(void)({ const Value t181569 = self; ({ const Value t181570[] = {Value(({ Value t181571 = add(X_80486, e_80491); (num(t181571) - (num(q2_80493) / 2.0)); })), ({ Value t181572 = add(X_80486, e_80491); add(t181572, Value((num(q2_80493) / 2.0))); }), Value(({ Value t181573 = add(d_80487, g_80492); (num(t181573) - (num(q2_80493) / 2.0)); })), ({ Value t181574 = add(d_80487, g_80492); add(t181574, Value((num(q2_80493) / 2.0))); }), Value(0.0), Value((num(h4_80488) * 0.55)), ({ const Value t181575[] = {get(G.C2_3308, NM(209), SITE(119617)), Value((0.9 + (0.2 * num(q2_80493))))}; call(G.dim6_3307, undefined, t181575, uint32_t(2)); })}; invoke(t181569, NM(82), SITE(119618), t181570, uint32_t(7)); }); });
}
{ double i_80494 = 0.0;
for (; (i_80494 < 9.0); (i_80494 = (i_80494 + 1.0))) {
{
double a2_80495 = (((i_80494 / 9.0) * M_PI) * 2.0); double u_80496 = (0.35 + (0.6 * num(({ const Value t181577[] = {Value(i_80494), Value(671.0), X_80486}; call(G.hash_226, undefined, t181577, uint32_t(3)); }))));
(void)({ const Value t181578 = self; ({ const Value t181579[] = {add(X_80486, Value(((std::cos(a2_80495) * w_80490) * u_80496))), add(d_80487, Value((((std::sin(a2_80495) * w_80490) * u_80496) * 0.7))), Value((truthy(Jmod(i_80494, 3.0)) ? (num(h4_80488) * 0.2) : 0.0)), Value((num(h4_80488) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_80494, 3.0) == 0.0))))), ({ const Value t181580[] = {get(G.C2_3308, NM(209), SITE(119619)), Value(0.86)}; call(G.dim6_3307, undefined, t181580, uint32_t(2)); })}; invoke(t181578, NM(460), SITE(119620), t181579, uint32_t(6)); }); });
}
} }
{ double i_80497 = 0.0;
for (; (i_80497 < 9.0); (i_80497 = (i_80497 + 1.0))) {
{
double a2_80498 = (((i_80497 / 8.0) * M_PI) * 2.0); double q2_80499 = ((i_80497 == 8.0) ? 0.0 : (w_80490 * 0.62));
(void)({ const Value t181582 = self; ({ const Value t181583[] = {add(X_80486, Value((std::cos(a2_80498) * q2_80499))), Value((num(h4_80488) * ((i_80497 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_80497 * 2.1))))))), add(d_80487, Value(((std::sin(a2_80498) * q2_80499) * 0.72))), Value((num(h4_80488) * (0.26 + (0.05 * num(({ const Value t181584[] = {Value(i_80497), Value(672.0), X_80486}; call(G.hash_226, undefined, t181584, uint32_t(3)); })))))), ({ const Value t181585[] = {c2_80489, Value((0.84 + (0.24 * num(({ const Value t181586[] = {Value(i_80497), Value(673.0), X_80486}; call(G.hash_226, undefined, t181586, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t181585, uint32_t(2)); }), Value(0.62)}; invoke(t181582, NM(709), SITE(119621), t181583, uint32_t(6)); }); });
}
} }
return undefined;
}
// steps 103461
Value w13363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80703 = c[0]; Value w_80704 = c[1]; Value d_80705 = c[2]; Value rows3_80706 = c[3]; Value t182068 = c[4]; if (t182068.undef()) t182068 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_80707 = t182068; 
(void)({ const Value t182069 = self; ({ const Value t182070[] = {add(X_80703, Value((num(w_80704) / 2.0))), d_80705}; invoke(t182069, NM(53), SITE(119836), t182070, uint32_t(2)); }); });
{ double r_80710 = 0.0;
for (; less(Value(r_80710), rows3_80706, 0); (r_80710 = (r_80710 + 1.0))) {
{
double y2_80711 = (0.55 + (r_80710 * 0.42)); Value e2_80712 = add(d_80705, Value((r_80710 * 0.8)));
(void)({ const Value t182072 = self; ({ const Value t182073[] = {X_80703, add(X_80703, w_80704), Value((y2_80711 - 0.09)), Value(y2_80711), e2_80712, c2_80707}; invoke(t182072, NM(341), SITE(119837), t182073, uint32_t(6)); }); });
(void)({ const Value t182074 = self; ({ const Value t182075[] = {X_80703, add(X_80703, w_80704), e2_80712, add(e2_80712, Value(0.34)), Value(y2_80711), Value(y2_80711), ({ const Value t182076[] = {c2_80707, Value(1.08)}; call(G.dim6_3307, undefined, t182076, uint32_t(2)); })}; invoke(t182074, NM(418), SITE(119838), t182075, uint32_t(7)); }); });
(void)({ const Value t182077 = self; ({ const Value t182078[] = {X_80703, add(X_80703, w_80704), Value((y2_80711 - 0.42)), Value((y2_80711 - 0.09)), add(e2_80712, Value(0.3)), ({ const Value t182079[] = {get(G.C2_3308, NM(203), SITE(119839)), Value(1.15)}; call(G.dim6_3307, undefined, t182079, uint32_t(2)); })}; invoke(t182077, NM(341), SITE(119840), t182078, uint32_t(6)); }); });
(void)({ const Value t182080 = self; ({ const Value t182081[] = {add(X_80703, Value(0.2)), Value((num(add(X_80703, w_80704)) - 0.2)), add(e2_80712, Value(0.16)), Value(y2_80711)}; invoke(t182080, NM(3105), SITE(119841), t182081, uint32_t(4)); }); });
}
} }
double y_80708 = (0.55 + ((num(rows3_80706) - 1.0) * 0.42)); Value e_80709 = add(d_80705, Value((num(rows3_80706) * 0.8)));
{ double i_80713 = 0.0;
for (; (i_80713 <= 3.0); (i_80713 = (i_80713 + 1.0))) {
{
Value q2_80714 = add(X_80703, Value(((num(w_80704) * i_80713) / 3.0)));
(void)({ const Value t182083 = self; ({ const Value t182084[] = {Value((num(q2_80714) - 0.03)), Value(0.0), d_80705, add(q2_80714, Value(0.03)), Value(y_80708), e_80709, Value(0.05), get(G.C2_3308, NM(1699), SITE(119842))}; invoke(t182083, NM(576), SITE(119843), t182084, uint32_t(8)); }); });
(void)({ const Value t182085 = self; ({ const Value t182086[] = {q2_80714, e_80709, Value(0.0), Value((y_80708 + 1.0)), Value(0.06), get(G.C2_3308, NM(1699), SITE(119844))}; invoke(t182085, NM(460), SITE(119845), t182086, uint32_t(6)); }); });
}
} }
(void)({ const Value t182087 = self; ({ const Value t182088[] = {X_80703, add(X_80703, w_80704), Value((y_80708 + 0.95)), Value((y_80708 + 1.0)), e_80709, get(G.C2_3308, NM(1699), SITE(119846))}; invoke(t182087, NM(341), SITE(119847), t182088, uint32_t(6)); }); });
(void)({ const Value t182089 = self; ({ const Value t182090[] = {X_80703, add(X_80703, w_80704), Value((y_80708 + 0.5)), Value((y_80708 + 0.54)), e_80709, get(G.C2_3308, NM(1699), SITE(119848))}; invoke(t182089, NM(341), SITE(119849), t182090, uint32_t(6)); }); });
return undefined;
}
// rail 103539
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K_80756 = c[0]; Value a2_80757 = c[1]; Value b_80758 = c[2]; 
{ double X_80759 = (std::ceil((num(a2_80757) / 4.0)) * 4.0);
for (; less(Value(X_80759), b_80758, 0); (void)(X_80759 = (X_80759 + 4.0))) {
(void)({ const Value t182185 = K_80756; ({ const Value t182186[] = {Value(X_80759), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t182187[] = {get(G.C2_3308, NM(1699), SITE(119880)), Value(0.8)}; call(G.dim6_3307, undefined, t182187, uint32_t(2)); })}; invoke(t182185, NM(460), SITE(119881), t182186, uint32_t(6)); }); });
} }
(void)({ const Value t182188 = K_80756; ({ const Value t182189[] = {a2_80757, b_80758, Value(0.46), Value(0.62), Value(0.04), ({ const Value t182190[] = {get(G.C2_3308, NM(1699), SITE(119882)), Value(1.04)}; call(G.dim6_3307, undefined, t182190, uint32_t(2)); })}; invoke(t182188, NM(341), SITE(119883), t182189, uint32_t(6)); }); });
(void)({ const Value t182191 = K_80756; ({ const Value t182192[] = {a2_80757, b_80758, Value(0.62), Value(0.66), Value(0.06), ({ const Value t182193[] = {get(G.C2_3308, NM(1699), SITE(119884)), Value(0.72)}; call(G.dim6_3307, undefined, t182193, uint32_t(2)); })}; invoke(t182191, NM(341), SITE(119885), t182192, uint32_t(6)); }); });
(void)({ const Value t182194 = K_80756; ({ const Value t182195[] = {a2_80757, b_80758, Value(0.66), Value(0.82), Value(0.04), ({ const Value t182196[] = {get(G.C2_3308, NM(1699), SITE(119886)), Value(1.12)}; call(G.dim6_3307, undefined, t182196, uint32_t(2)); })}; invoke(t182194, NM(341), SITE(119887), t182195, uint32_t(6)); }); });
return undefined;
}
// own5 105462
Value w13474(const Call& c) { (void)c;     Value l_81324 = restArgs(c, 0); 
return ({ const Value t183868 = l_81324; ({ const Value t183869[] = {Value(function(w13475, "", 1, {}, 2))}; invoke(t183868, NM(16), SITE(120764), t183869, uint32_t(1)); }); });
}
// stopNear 106279
Value f13631(Value s2_82156, Value stops2_82143) { 
return ({ const Value t185287 = stops2_82143; ({ const Value t185288[] = {Value(function(w13632, "", 1, {s2_82156}, 2))}; invoke(t185287, NM(55), SITE(121628), t185288, uint32_t(1)); }); });
}
Value w13631(const Call& c) { (void)c; const Value stops2_82143 = c.fn->held_()[0]; return Value(f13631(c[0], stops2_82143)); }
// function 106497
Value w13713(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82498 = c[0]; 
return Value((num(({ const Value t185657[] = {f3_82498}; call(o_82496, undefined, t185657, uint32_t(1)); })) - 0.8));
}
// call 108484
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83120 = c[0]; Value phase2_83121 = c[1]; 
return (less(phase2_83121, Value(1.0), 3) ? TX(2448) : (less(pos_83120, Value(G.WIDE9_3449), 3) ? TX(662) : (less(pos_83120, Value((-G.EARLY_3450)), 3) ? TX(2447) : (less(pos_83120, Value((-1.5)), 1) ? TX(678) : TX(1348)))));
}
// put 110385
Value w13940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83399 = c[0]; Value col_83400 = c[1]; Value k_83401 = c[2]; Value t187305 = c[3]; if (t187305.undef()) t187305 = Value(0.0); Value w0_83402 = t187305; Value t187306 = c[4]; if (t187306.undef()) t187306 = Value(0.0); Value w1_83403 = t187306; 
if (({ double t187307 = (num(add(get(self, NM(115), SITE(123218)), Value(1.0))) * 24.0); less(Value(t187307), get(get(self, NM(96), SITE(123219)), NM(3128), SITE(123220)), 1); })) {
{
Value b_83406 = ({ const Value t187308[] = {Value((num(get(get(self, NM(96), SITE(123221)), NM(3128), SITE(123222))) * 2.0))}; construct(global(NM(1749), SITE(123223)), t187308, uint32_t(1)); });
(void)({ const Value t187310 = ({ const Value t187309[] = {b_83406}; construct(global(NM(1137), SITE(123224)), t187309, uint32_t(1)); }); ({ const Value t187311[] = {get(self, NM(853), SITE(123225))}; invoke(t187310, NM(179), SITE(123226), t187311, uint32_t(1)); }); });
(void)({ const Value t187312 = b_83406; set(self, NM(96), t187312, SITE(123227)); t187312; });
(void)({ const Value t187314 = ({ const Value t187313[] = {b_83406}; construct(global(NM(510), SITE(123228)), t187313, uint32_t(1)); }); set(self, NM(181), t187314, SITE(123229)); t187314; });
(void)({ const Value t187316 = ({ const Value t187315[] = {b_83406}; construct(global(NM(1137), SITE(123230)), t187315, uint32_t(1)); }); set(self, NM(853), t187316, SITE(123231)); t187316; });
}
}
double i_83404 = (num(get(self, NM(115), SITE(123232))) * 6.0); double j_83405 = ((num(get(self, NM(115), SITE(123233))) * 24.0) + 12.0);
(void)({ Value t187318 = get(self, NM(181), SITE(123234)); ({ const Value t187317 = element(p_83399, 0.0); put(t187318, Value(i_83404), t187317); t187317; }); });
(void)({ Value t187320 = get(self, NM(181), SITE(123235)); ({ const Value t187319 = element(p_83399, 1.0); put(t187320, Value((i_83404 + 1.0)), t187319); t187319; }); });
(void)({ Value t187322 = get(self, NM(181), SITE(123236)); ({ const Value t187321 = element(p_83399, 2.0); put(t187322, Value((i_83404 + 2.0)), t187321); t187321; }); });
(void)({ Value t187325 = get(self, NM(853), SITE(123237)); ({ const Value t187324 = ({ const Value t187323[] = {element(col_83400, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187323, uint32_t(3)); }); put(t187325, Value(j_83405), t187324); t187324; }); });
(void)({ Value t187328 = get(self, NM(853), SITE(123238)); ({ const Value t187327 = ({ const Value t187326[] = {element(col_83400, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187326, uint32_t(3)); }); put(t187328, Value((j_83405 + 1.0)), t187327); t187327; }); });
(void)({ Value t187331 = get(self, NM(853), SITE(123239)); ({ const Value t187330 = ({ const Value t187329[] = {element(col_83400, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187329, uint32_t(3)); }); put(t187331, Value((j_83405 + 2.0)), t187330); t187330; }); });
(void)({ const Value t187332 = k_83401; put(get(self, NM(853), SITE(123240)), Value((j_83405 + 3.0)), t187332); t187332; });
(void)({ const Value t187333 = w0_83402; put(get(self, NM(181), SITE(123241)), Value((i_83404 + 4.0)), t187333); t187333; });
(void)({ const Value t187334 = w1_83403; put(get(self, NM(181), SITE(123242)), Value((i_83404 + 5.0)), t187334); t187334; });
({ const Value t187335 = self; const Value t187337 = get(t187335, NM(115), SITE(123243)); const double t187338 = (num(t187337) + 1.0); set(t187335, NM(115), Value(t187338), SITE(123244)); t187338; });
return undefined;
}
// at14 110645
Value w13974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value A3_83551 = c.fn->held_()[0]; const Value side7_83543 = c.fn->held_()[1]; const Value B12_83552 = c.fn->held_()[2]; const double n3_83553 = num(c.fn->held_()[3]); const Value u_83554 = c.fn->held_()[4];  Value j2_83567 = c[0]; 
(void)({ const Value t187710 = self; ({ const Value t187711[] = {A3_83551, side7_83543, j2_83567}; invoke(t187710, NM(3182), SITE(123573), t187711, uint32_t(3)); }); });
(void)({ const Value t187712 = self; ({ const Value t187713[] = {B12_83552, side7_83543, j2_83567}; invoke(t187712, NM(3182), SITE(123574), t187713, uint32_t(3)); }); });
return ({ const Value t187714[] = {element(element(get(A3_83551, NM(126), SITE(123575)), n3_83553), j2_83567), element(element(get(B12_83552, NM(126), SITE(123576)), n3_83553), j2_83567), u_83554}; call(G.mix3_223, undefined, t187714, uint32_t(3)); });
}
// function 110678
Value w13979(const Call& c) { (void)c;   const double d2_83611 = num(c.fn->held_()[0]);  Value v_83612 = c[0]; 
return Value((num(v_83612) * d2_83611));
}
// function 111016
Value w14061(const Call& c) { (void)c;     Value i_83939 = c[0]; 
return Value((equal(get(i_83939, NM(56), SITE(124364)), TX(40)) || (equal(get(i_83939, NM(56), SITE(124365)), TX(41)) && ({ Value t188475 = get(i_83939, NM(106), SITE(124366)); !equal(t188475, ({ 0.0; undefined; })); }))));
}
// shade8 112004
Value f14215(Value q3_85009, double f3_85010) { 
return listed({Value((num(element(q3_85009, 0.0)) * f3_85010)), Value((num(element(q3_85009, 1.0)) * f3_85010)), Value((num(element(q3_85009, 2.0)) * f3_85010))});
}
// f 112583
Value w14270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85276 = c[0]; Value t191386 = c[1]; if (t191386.undef()) t191386 = TX(1446); Value col_85277 = t191386; Value t191387 = c[2]; if (t191387.undef()) t191387 = Value(1.0); Value a2_85278 = t191387; 
if (truthy(({ const Value t191388 = get(self, NM(1166), SITE(127349)); !truthy(t191388) ? t191388 : Value(equal(col_85277, TX(1446))); }))) {
(void)({ const Value t191390 = element(({ const Value t191389[] = {d_85276}; call(G.path3_3606, undefined, t191389, uint32_t(1)); }), 0.0); set(self, NM(133), t191390, SITE(127350)); t191390; });
}
(void)({ const Value t191391 = self; ({ const Value t191392[] = {element(({ const Value t191393[] = {d_85276}; call(G.path3_3606, undefined, t191393, uint32_t(1)); }), 0.0), col_85277, a2_85278}; invoke(t191391, NM(3239), SITE(127351), t191392, uint32_t(3)); }); });
return undefined;
}
// function 112710
Value w14296(const Call& c) { (void)c;   const Value r_85385 = c.fn->held_()[0]; Box* l_85384 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_85387 = c.fn->held_()[2];  Value __85389 = c[0]; Value i_85390 = c[1]; 
double a2_85391 = Jmax(0.0, (num(i_85390) - num(r_85385))); double b_85392 = ({ Value t191596 = lengthOf(l_85384->v, SITE(127471)); Jmin(num(t191596), num(add(add(i_85390, r_85385), Value(1.0)))); });
return Value((({ Value t191597 = element(s2_85387, b_85392); (num(t191597) - num(element(s2_85387, a2_85391))); }) / (b_85392 - a2_85391)));
}
// back 114588
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85617 = c[0]; 
(void)({ const Value t192215 = P14_85617; ({ const Value t192216[] = {TX(8871), Value(0.5), TX(2505), Value(0.7)}; invoke(t192215, NM(183), SITE(127666), t192216, uint32_t(4)); }); });
(void)({ const Value t192217[] = {P14_85617, TX(8872)}; call(G.line5_3651, undefined, t192217, uint32_t(2)); });
(void)({ const Value t192218 = P14_85617; ({ const Value t192219[] = {({ const Value t192220[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3628, undefined, t192220, uint32_t(4)); }), TX(2510), Value(0.8)}; invoke(t192218, NM(181), SITE(127667), t192219, uint32_t(3)); }); });
(void)({ const Value t192221[] = {P14_85617, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8873), Value(false), Value(4.0)}; call(G.lam_6673, undefined, t192221, uint32_t(5)); });
(void)({ const Value t192222 = P14_85617; ({ const Value t192223[] = {({ const Value t192224[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3628, undefined, t192224, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192222, NM(181), SITE(127668), t192223, uint32_t(3)); }); });
(void)({ const Value t192225 = P14_85617; ({ const Value t192226[] = {TX(1421), ({ const Value t192227[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3628, undefined, t192227, uint32_t(5)); })}; invoke(t192225, NM(257), SITE(127669), t192226, uint32_t(2)); }); });
(void)({ const Value t192228 = P14_85617; ({ const Value t192229[] = {({ const Value t192230[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3629, undefined, t192230, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t192228, NM(96), SITE(127670), t192229, uint32_t(3)); }); });
return undefined;
}
// nose 114791
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85667 = c[0]; 
Value d_85668 = ({ const Value t192397[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3630, undefined, t192397, uint32_t(7)); });
(void)({ const Value t192398 = P14_85667; ({ const Value t192399[] = {d_85668, TX(1423)}; invoke(t192398, NM(181), SITE(127723), t192399, uint32_t(2)); }); });
(void)({ const Value t192400 = P14_85667; ({ const Value t192401[] = {d_85668, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192400, NM(236), SITE(127724), t192401, uint32_t(4)); }); });
(void)({ const Value t192402[] = {P14_85667, ({ const Value t192403[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3630, undefined, t192403, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3653, undefined, t192402, uint32_t(4)); });
for (Walk t192404(listed({Value(80.5), Value(89.5)})); t192404.next();) { Value y_85669 = t192404.now();
(void)({ const Value t192405 = P14_85667; ({ const Value t192406[] = {glue({TX(8881), y_85669, TX(8882), y_85669}), Value(2.0), TX(1423), Value(0.9)}; invoke(t192405, NM(183), SITE(127725), t192406, uint32_t(4)); }); });
}
{ double x_85670 = 9.0;
for (; (x_85670 < 54.0); (void)(x_85670 = (x_85670 + 9.0))) {
(void)({ const Value t192408 = P14_85667; ({ const Value t192409[] = {glue({TX(1643), Value(x_85670), TX(8883), Value(x_85670), TX(8884)}), Value(0.7), TX(2532), Value(0.8)}; invoke(t192408, NM(1805), SITE(127726), t192409, uint32_t(4)); }); });
} }
(void)({ Value t192411 = ({ const Value t192410[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3628, undefined, t192410, uint32_t(5)); }); f4565(P14_85667, t192411, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192412 = P14_85667; ({ const Value t192413[] = {TX(1857), ({ const Value t192414[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3627, undefined, t192414, uint32_t(6)); })}; invoke(t192412, NM(257), SITE(127727), t192413, uint32_t(2)); }); });
(void)({ const Value t192415 = P14_85667; ({ const Value t192416[] = {({ const Value t192417[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t192417, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t192415, NM(96), SITE(127728), t192416, uint32_t(3)); }); });
(void)({ const Value t192418 = P14_85667; ({ const Value t192419[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t192418, NM(573), SITE(127729), t192419, uint32_t(4)); }); });
return undefined;
}
// nose 116300
Value w14504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85918 = c[0]; 
(void)f4596(P14_85918, 5.0);
(void)({ const Value t194131 = P14_85918; ({ const Value t194132[] = {({ const Value t194133[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3628, undefined, t194133, uint32_t(5)); }), TX(2532)}; invoke(t194131, NM(181), SITE(128193), t194132, uint32_t(2)); }); });
{ double y_85919 = 146.0;
for (; (y_85919 < 246.0); (void)(y_85919 = (y_85919 + 12.0))) {
(void)({ const Value t194135 = P14_85918; ({ const Value t194136[] = {glue({TX(8973), Value(y_85919), TX(8974), Value(y_85919)}), Value(1.0), TX(1424), Value(0.4)}; invoke(t194135, NM(183), SITE(128194), t194136, uint32_t(4)); }); });
} }
(void)({ const Value t194137 = P14_85918; ({ const Value t194138[] = {({ const Value t194139[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194139, uint32_t(5)); }), TX(2532)}; invoke(t194137, NM(96), SITE(128195), t194138, uint32_t(2)); }); });
(void)({ const Value t194140 = P14_85918; ({ const Value t194141[] = {({ const Value t194142[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194142, uint32_t(4)); }), TX(2510)}; invoke(t194140, NM(96), SITE(128196), t194141, uint32_t(2)); }); });
return undefined;
}
// lamps 116875
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_86022 = c[0]; 
(void)({ const Value t194680 = P15_86022; ({ const Value t194681[] = {({ const Value t194682[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3628, undefined, t194682, uint32_t(5)); }), TX(2510)}; invoke(t194680, NM(96), SITE(128372), t194681, uint32_t(2)); }); });
for (Walk t194683(listed({Value(82.0), Value(103.0)})); t194683.next();) { Value x_86023 = t194683.now();
(void)f4564(P15_86022, TX(180), x_86023, 105.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194684 = P15_86022; ({ const Value t194685[] = {TX(1857), ({ const Value t194686[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3628, undefined, t194686, uint32_t(5)); })}; invoke(t194684, NM(257), SITE(128373), t194685, uint32_t(2)); }); });
return undefined;
}
// mirrorglass 117616
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86195 = c[0]; Value x_86196 = c[1]; Value y_86197 = c[2]; 
return ({ const Value t195483 = P14_86195; ({ const Value t195484[] = {({ const Value t195485[] = {x_86196, y_86197, Value(5.0), Value(3.2)}; call(G.ov_3629, undefined, t195485, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t195483, NM(96), SITE(128630), t195484, uint32_t(2)); }); });
}
// dash 120287
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86754 = c[0]; 
(void)({ const Value t199873 = P14_86754; ({ const Value t199874[] = {({ const Value t199875[] = {TX(9777)}; call(G.s_3757, undefined, t199875, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199873, NM(181), SITE(130107), t199874, uint32_t(2)); }); });
(void)({ const Value t199876 = P14_86754; ({ const Value t199877[] = {({ const Value t199878[] = {TX(9778)}; call(G.s_3757, undefined, t199878, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199876, NM(181), SITE(130108), t199877, uint32_t(2)); }); });
(void)({ const Value t199879 = P14_86754; ({ const Value t199880[] = {({ const Value t199881[] = {TX(9778)}; call(G.s_3757, undefined, t199881, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t199879, NM(236), SITE(130109), t199880, uint32_t(4)); }); });
(void)({ const Value t199882 = P14_86754; ({ const Value t199883[] = {({ const Value t199884[] = {TX(9779)}; call(G.s_3757, undefined, t199884, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t199882, NM(183), SITE(130110), t199883, uint32_t(4)); }); });
Value R3_86755 = ({ const Value t199885[] = {TX(9780)}; call(G.s_3757, undefined, t199885, uint32_t(1)); });
(void)({ const Value t199886 = P14_86754; ({ const Value t199887[] = {R3_86755, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t199886, NM(181), SITE(130111), t199887, uint32_t(2)); }); });
(void)({ const Value t199888 = P14_86754; ({ const Value t199889[] = {R3_86755, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t199888, NM(236), SITE(130112), t199889, uint32_t(4)); }); });
for (Walk t199890(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t199890.next();) { Value x_86757 = t199890.now();
(void)({ const Value t199891 = P14_86754; ({ const Value t199892[] = {glue({TX(1643), x_86757, TX(9781)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t199891, NM(183), SITE(130113), t199892, uint32_t(4)); }); });
}
Value A3_86756 = ({ const Value t199893[] = {TX(9782)}; call(G.s_3757, undefined, t199893, uint32_t(1)); });
(void)({ const Value t199894 = P14_86754; ({ const Value t199895[] = {A3_86756, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199894, NM(181), SITE(130114), t199895, uint32_t(2)); }); });
(void)({ const Value t199896 = P14_86754; ({ const Value t199897[] = {A3_86756, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t199896, NM(236), SITE(130115), t199897, uint32_t(4)); }); });
(void)({ const Value t199898 = P14_86754; ({ const Value t199899[] = {A3_86756, Value(0.4), TX(1424), Value(0.7)}; invoke(t199898, NM(183), SITE(130116), t199899, uint32_t(4)); }); });
(void)({ const Value t199900 = P14_86754; ({ const Value t199901[] = {({ const Value t199902[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3761, undefined, t199902, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199900, NM(181), SITE(130117), t199901, uint32_t(2)); }); });
(void)({ const Value t199903 = P14_86754; ({ const Value t199904[] = {({ const Value t199905[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3761, undefined, t199905, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199903, NM(236), SITE(130118), t199904, uint32_t(4)); }); });
(void)({ const Value t199906 = P14_86754; ({ const Value t199907[] = {({ const Value t199908[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3760, undefined, t199908, uint32_t(3)); }), TX(1424)}; invoke(t199906, NM(181), SITE(130119), t199907, uint32_t(2)); }); });
(void)({ const Value t199909 = P14_86754; ({ const Value t199910[] = {({ const Value t199911[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3760, undefined, t199911, uint32_t(3)); }), TX(45)}; invoke(t199909, NM(181), SITE(130120), t199910, uint32_t(2)); }); });
(void)({ const Value t199912 = P14_86754; ({ const Value t199913[] = {({ const Value t199914[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3760, undefined, t199914, uint32_t(3)); }), TX(1424)}; invoke(t199912, NM(181), SITE(130121), t199913, uint32_t(2)); }); });
(void)({ const Value t199915 = P14_86754; ({ const Value t199916[] = {TX(9783), Value(0.9), TX(1423), Value(1.0)}; invoke(t199915, NM(183), SITE(130122), t199916, uint32_t(4)); }); });
(void)({ const Value t199917 = P14_86754; ({ const Value t199918[] = {({ const Value t199919[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3760, undefined, t199919, uint32_t(3)); }), TX(1424)}; invoke(t199917, NM(181), SITE(130123), t199918, uint32_t(2)); }); });
(void)({ const Value t199920 = P14_86754; ({ const Value t199921[] = {({ const Value t199922[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3760, undefined, t199922, uint32_t(3)); }), TX(1423)}; invoke(t199920, NM(181), SITE(130124), t199921, uint32_t(2)); }); });
for (Walk t199923(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t199923.next();) { const Value t199924 = listOf(t199923.now()); Value x_86758 = element(t199924, 0.0); Value y_86759 = element(t199924, 1.0);
(void)({ const Value t199925 = P14_86754; ({ const Value t199926[] = {({ const Value t199927[] = {x_86758, y_86759, Value(0.5)}; call(G.ring3_3760, undefined, t199927, uint32_t(3)); }), TX(1424)}; invoke(t199925, NM(181), SITE(130125), t199926, uint32_t(2)); }); });
}
for (Walk t199928(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t199928.next();) { Value x_86760 = t199928.now();
{
(void)({ const Value t199929 = P14_86754; ({ const Value t199930[] = {({ const Value t199931[] = {x_86760, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t199931, uint32_t(5)); }), TX(1424)}; invoke(t199929, NM(181), SITE(130126), t199930, uint32_t(2)); }); });
(void)({ const Value t199932 = P14_86754; ({ const Value t199933[] = {({ const Value t199934[] = {x_86760, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t199934, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199932, NM(183), SITE(130127), t199933, uint32_t(4)); }); });
}
}
(void)({ const Value t199935 = P14_86754; ({ const Value t199936[] = {({ const Value t199937[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3760, undefined, t199937, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t199935, NM(181), SITE(130128), t199936, uint32_t(2)); }); });
(void)({ const Value t199938 = P14_86754; ({ const Value t199939[] = {({ const Value t199940[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3760, undefined, t199940, uint32_t(3)); }), TX(1424)}; invoke(t199938, NM(181), SITE(130129), t199939, uint32_t(2)); }); });
(void)({ const Value t199941 = P14_86754; ({ const Value t199942[] = {({ const Value t199943[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3760, undefined, t199943, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t199941, NM(183), SITE(130130), t199942, uint32_t(4)); }); });
(void)({ const Value t199944 = P14_86754; ({ const Value t199945[] = {({ const Value t199946[] = {TX(9784)}; call(G.s_3757, undefined, t199946, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199944, NM(181), SITE(130131), t199945, uint32_t(2)); }); });
(void)({ const Value t199947 = P14_86754; ({ const Value t199948[] = {({ const Value t199949[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3761, undefined, t199949, uint32_t(5)); }), TX(2531)}; invoke(t199947, NM(181), SITE(130132), t199948, uint32_t(2)); }); });
(void)({ const Value t199950 = P14_86754; ({ const Value t199951[] = {({ const Value t199952[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3761, undefined, t199952, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t199950, NM(183), SITE(130133), t199951, uint32_t(4)); }); });
(void)({ const Value t199953 = P14_86754; ({ const Value t199954[] = {({ const Value t199955[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199955, uint32_t(3)); }), TX(1423)}; invoke(t199953, NM(181), SITE(130134), t199954, uint32_t(2)); }); });
(void)({ const Value t199956 = P14_86754; ({ const Value t199957[] = {({ const Value t199958[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199958, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(0.62), TX(1575), Value(0.5)}), listed({Value(0.78), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199956, NM(236), SITE(130135), t199957, uint32_t(4)); }); });
(void)({ const Value t199959 = P14_86754; ({ const Value t199960[] = {({ const Value t199961[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199961, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199959, NM(183), SITE(130136), t199960, uint32_t(4)); }); });
(void)({ const Value t199962 = P14_86754; ({ const Value t199963[] = {({ const Value t199964[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3760, undefined, t199964, uint32_t(3)); }), TX(1424)}; invoke(t199962, NM(181), SITE(130137), t199963, uint32_t(2)); }); });
(void)({ const Value t199965 = P14_86754; ({ const Value t199966[] = {({ const Value t199967[] = {TX(9785)}; call(G.s_3757, undefined, t199967, uint32_t(1)); }), TX(1424)}; invoke(t199965, NM(181), SITE(130138), t199966, uint32_t(2)); }); });
(void)({ const Value t199968 = P14_86754; ({ const Value t199969[] = {({ const Value t199970[] = {TX(9786)}; call(G.s_3757, undefined, t199970, uint32_t(1)); }), TX(1424)}; invoke(t199968, NM(181), SITE(130139), t199969, uint32_t(2)); }); });
(void)({ const Value t199971 = P14_86754; ({ const Value t199972[] = {({ const Value t199973[] = {TX(9787)}; call(G.s_3757, undefined, t199973, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199971, NM(181), SITE(130140), t199972, uint32_t(2)); }); });
return undefined;
}
// function 121093
Value w14777(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86968 = c.fn->held_()[0]; const Value f3_86969 = c.fn->held_()[1];  Value s2_86970 = c[0]; 
Value k_86971 = add(n3_86968, s2_86970);
Value v_86972 = ({ const Value t201462 = G.kept12_3776; ({ const Value t201463[] = {k_86971}; invoke(t201462, NM(176), SITE(130665), t201463, uint32_t(1)); }); });
if (({ Value t201464 = v_86972; equal(t201464, ({ 0.0; undefined; })); })) {
(void)({ const Value t201465 = G.kept12_3776; ({ const Value t201466[] = {k_86971, (v_86972 = ({ const Value t201467[] = {s2_86970}; call(f3_86969, undefined, t201467, uint32_t(1)); }))}; invoke(t201465, NM(179), SITE(130666), t201466, uint32_t(2)); }); });
}
return v_86972;
}
// rear 122359
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87338 = c[0]; 
(void)({ const Value t204099 = P14_87338; ({ const Value t204100[] = {({ const Value t204101[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t204101, uint32_t(4)); }), TX(1424)}; invoke(t204099, NM(181), SITE(131534), t204100, uint32_t(2)); }); });
(void)({ const Value t204102 = P14_87338; ({ const Value t204103[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t204102, NM(539), SITE(131535), t204103, uint32_t(3)); }); });
(void)({ const Value t204104 = P14_87338; ({ const Value t204105[] = {({ const Value t204106[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t204106, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t204104, NM(236), SITE(131536), t204105, uint32_t(4)); }); });
(void)({ const Value t204107 = P14_87338; ({ const Value t204108[] = {({ const Value t204109[] = {G.E60r_3824}; call(G.half2_3782, undefined, t204109, uint32_t(1)); })}; invoke(t204107, NM(181), SITE(131537), t204108, uint32_t(1)); }); });
(void)({ const Value t204110 = P14_87338; ({ const Value t204111[] = {({ const Value t204112[] = {G.E60r_3824}; call(G.half2_3782, undefined, t204112, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t204110, NM(236), SITE(131538), t204111, uint32_t(4)); }); });
(void)({ const Value t204113[] = {P14_87338, get(get(P14_87338, NM(112), SITE(131539)), NM(1056), SITE(131540)), Value(function(w14850, "", 0, {P14_87338}, 2))}; call(G.dress6_3792, undefined, t204113, uint32_t(3)); });
(void)({ const Value t204114 = P14_87338; ({ const Value t204115[] = {({ const Value t204116[] = {TX(10546)}; call(G.half2_3782, undefined, t204116, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204114, NM(236), SITE(131541), t204115, uint32_t(4)); }); });
(void)({ const Value t204117 = P14_87338; ({ const Value t204118[] = {({ const Value t204119[] = {TX(10547)}; call(G.arch2_3783, undefined, t204119, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t204117, NM(183), SITE(131542), t204118, uint32_t(4)); }); });
(void)({ const Value t204120 = P14_87338; ({ const Value t204121[] = {({ const Value t204122[] = {TX(10548)}; call(G.half2_3782, undefined, t204122, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t204120, NM(181), SITE(131543), t204121, uint32_t(3)); }); });
(void)({ const Value t204123 = P14_87338; ({ const Value t204124[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t204123, NM(573), SITE(131544), t204124, uint32_t(4)); }); });
(void)({ const Value t204125 = P14_87338; ({ const Value t204126[] = {({ const Value t204127[] = {TX(10549)}; call(G.shut_3784, undefined, t204127, uint32_t(1)); }), TX(1424)}; invoke(t204125, NM(181), SITE(131545), t204126, uint32_t(2)); }); });
(void)({ const Value t204128 = P14_87338; ({ const Value t204129[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t204128, NM(743), SITE(131546), t204129, uint32_t(5)); }); });
(void)({ const Value t204130 = P14_87338; ({ const Value t204131[] = {({ const Value t204132[] = {TX(10550)}; call(G.shut_3784, undefined, t204132, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204130, NM(96), SITE(131547), t204131, uint32_t(2)); }); });
(void)({ const Value t204133 = P14_87338; ({ const Value t204134[] = {({ const Value t204135[] = {TX(10551)}; call(G.run4_3785, undefined, t204135, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204133, NM(1805), SITE(131548), t204134, uint32_t(4)); }); });
return undefined;
}
// knob 125126
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88018 = c[0]; Value x_88019 = c[1]; Value y_88020 = c[2]; Value r_88021 = c[3]; Value t209056 = c[4]; if (t209056.undef()) t209056 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_88022 = t209056; 
(void)({ const Value t209057 = P14_88018; ({ const Value t209058[] = {({ const Value t209059[] = {x_88019, y_88020, r_88021}; call(G.el_3868, undefined, t209059, uint32_t(3)); }), TX(1424)}; invoke(t209057, NM(181), SITE(133373), t209058, uint32_t(2)); }); });
(void)({ const Value t209060 = P14_88018; ({ const Value t209061[] = {({ const Value t209062[] = {x_88019, y_88020, Value((num(r_88021) * 0.8))}; call(G.el_3868, undefined, t209062, uint32_t(3)); }), col_88022}; invoke(t209060, NM(181), SITE(133374), t209061, uint32_t(2)); }); });
(void)({ const Value t209063 = P14_88018; ({ const Value t209064[] = {glue({TX(1643), x_88019, TX(1), add(y_88020, Value((num(r_88021) * 0.2))), TX(2502), x_88019, TX(1), add(y_88020, Value((num(r_88021) * 0.75)))}), Value((num(r_88021) * 0.18)), TX(2549), Value(0.8)}; invoke(t209063, NM(183), SITE(133375), t209064, uint32_t(4)); }); });
return undefined;
}
// rear 128516
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88890 = c[0]; 
(void)({ const Value t214845 = P14_88890; ({ const Value t214846[] = {({ const Value t214847[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t214847, uint32_t(4)); }), TX(1424)}; invoke(t214845, NM(181), SITE(135631), t214846, uint32_t(2)); }); });
(void)({ const Value t214848 = P14_88890; ({ const Value t214849[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t214848, NM(539), SITE(135632), t214849, uint32_t(3)); }); });
(void)({ const Value t214850[] = {P14_88890, ({ const Value t214851[] = {G.E45r_3924}; call(G.half2_3782, undefined, t214851, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3789, undefined, t214850, uint32_t(6)); });
Value T4_88891 = ({ const Value t214852[] = {TX(12668)}; call(G.half2_3782, undefined, t214852, uint32_t(1)); });
(void)({ const Value t214853 = P14_88890; ({ const Value t214854[] = {T4_88891, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214853, NM(181), SITE(135633), t214854, uint32_t(2)); }); });
(void)({ const Value t214855 = P14_88890; ({ const Value t214856[] = {T4_88891, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t214855, NM(236), SITE(135634), t214856, uint32_t(4)); }); });
(void)({ const Value t214857 = P14_88890; ({ const Value t214858[] = {({ const Value t214859[] = {TX(12669)}; call(G.shut_3784, undefined, t214859, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214857, NM(1806), SITE(135635), t214858, uint32_t(4)); }); });
(void)({ const Value t214860 = P14_88890; ({ const Value t214861[] = {({ const Value t214862[] = {TX(12670)}; call(G.shut_3784, undefined, t214862, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t214860, NM(1806), SITE(135636), t214861, uint32_t(4)); }); });
(void)({ const Value t214863 = P14_88890; ({ const Value t214864[] = {({ const Value t214865[] = {TX(12671)}; call(G.run4_3785, undefined, t214865, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t214863, NM(1805), SITE(135637), t214864, uint32_t(4)); }); });
(void)({ const Value t214866 = P14_88890; ({ const Value t214867[] = {({ const Value t214868[] = {TX(12672)}; call(G.half2_3782, undefined, t214868, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t214866, NM(181), SITE(135638), t214867, uint32_t(2)); }); });
(void)({ const Value t214869 = P14_88890; ({ const Value t214870[] = {({ const Value t214871[] = {TX(12673)}; call(G.half2_3782, undefined, t214871, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t214869, NM(236), SITE(135639), t214870, uint32_t(4)); }); });
(void)({ const Value t214872 = P14_88890; ({ const Value t214873[] = {({ const Value t214874[] = {TX(12674)}; call(G.shut_3784, undefined, t214874, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t214872, NM(96), SITE(135640), t214873, uint32_t(3)); }); });
(void)({ const Value t214875 = P14_88890; ({ const Value t214876[] = {({ const Value t214877[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3787, undefined, t214877, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214875, NM(181), SITE(135641), t214876, uint32_t(3)); }); });
Value l_88892 = ({ const Value t214878[] = {TX(12675)}; call(G.half2_3782, undefined, t214878, uint32_t(1)); });
(void)({ const Value t214879 = P14_88890; ({ const Value t214880[] = {l_88892, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t214879, NM(236), SITE(135642), t214880, uint32_t(4)); }); });
(void)({ const Value t214881 = P14_88890; ({ const Value t214882[] = {({ const Value t214883[] = {TX(12676)}; call(G.run4_3785, undefined, t214883, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t214881, NM(183), SITE(135643), t214882, uint32_t(4)); }); });
(void)({ const Value t214884 = P14_88890; ({ const Value t214885[] = {({ const Value t214886[] = {TX(12677)}; call(G.shut_3784, undefined, t214886, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t214884, NM(96), SITE(135644), t214885, uint32_t(2)); }); });
for (Walk t214887(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t214887.next();) { Value y_88897 = t214887.now();
(void)({ const Value t214888 = P14_88890; ({ const Value t214889[] = {glue({TX(12678), y_88897, TX(12679)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t214888, NM(1805), SITE(135645), t214889, uint32_t(4)); }); });
}
Value lip_88893 = ({ const Value t214890[] = {TX(12680)}; call(G.half2_3782, undefined, t214890, uint32_t(1)); });
(void)({ const Value t214891 = P14_88890; ({ const Value t214892[] = {lip_88893}; invoke(t214891, NM(181), SITE(135646), t214892, uint32_t(1)); }); });
(void)({ const Value t214893 = P14_88890; ({ const Value t214894[] = {lip_88893, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t214893, NM(236), SITE(135647), t214894, uint32_t(4)); }); });
(void)({ const Value t214895 = P14_88890; ({ const Value t214896[] = {({ const Value t214897[] = {TX(12681)}; call(G.arch2_3783, undefined, t214897, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t214895, NM(183), SITE(135648), t214896, uint32_t(4)); }); });
(void)({ const Value t214898 = P14_88890; ({ const Value t214899[] = {({ const Value t214900[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3787, undefined, t214900, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t214898, NM(96), SITE(135649), t214899, uint32_t(3)); }); });
(void)({ const Value t214901 = P14_88890; ({ const Value t214902[] = {TX(1421), ({ const Value t214903[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3787, undefined, t214903, uint32_t(5)); }), TX(8814)}; invoke(t214901, NM(257), SITE(135650), t214902, uint32_t(3)); }); });
Value h4_88894 = ({ const Value t214904[] = {TX(12682)}; call(G.half2_3782, undefined, t214904, uint32_t(1)); });
(void)({ const Value t214905 = P14_88890; ({ const Value t214906[] = {h4_88894, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(0.5), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214905, NM(236), SITE(135651), t214906, uint32_t(4)); }); });
(void)({ const Value t214907 = P14_88890; ({ const Value t214908[] = {({ const Value t214909[] = {TX(12683)}; call(G.arch2_3783, undefined, t214909, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t214907, NM(183), SITE(135652), t214908, uint32_t(4)); }); });
for (Walk t214910(listed({listed({Value(55.6), Value(71.6), TX(46)}), listed({Value(40.0), Value(72.6), TX(1857)})})); t214910.next();) { const Value t214911 = listOf(t214910.now()); Value x_88898 = element(t214911, 0.0); Value y_88899 = element(t214911, 1.0); Value k_88900 = element(t214911, 2.0);
{
(void)({ const Value t214912 = P14_88890; ({ const Value t214913[] = {({ const Value t214914[] = {x_88898, y_88899, Value(7.0)}; call(G.ov2_3786, undefined, t214914, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t214912, NM(96), SITE(135653), t214913, uint32_t(2)); }); });
(void)({ const Value t214915 = P14_88890; ({ const Value t214916[] = {TX(160), ({ const Value t214917[] = {x_88898, y_88899, Value(5.9)}; call(G.ov2_3786, undefined, t214917, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t214915, NM(257), SITE(135654), t214916, uint32_t(3)); }); });
if (equal(k_88900, TX(46))) {
(void)({ const Value t214918 = P14_88890; ({ const Value t214919[] = {TX(4892), ({ const Value t214920[] = {x_88898, y_88899, Value(3.5)}; call(G.ov2_3786, undefined, t214920, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t214918, NM(257), SITE(135655), t214919, uint32_t(3)); }); });
} else {
(void)({ const Value t214921 = P14_88890; ({ const Value t214922[] = {TX(1857), ({ const Value t214923[] = {x_88898, y_88899, Value(3.2)}; call(G.ov2_3786, undefined, t214923, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t214921, NM(257), SITE(135656), t214922, uint32_t(3)); }); });
}
(void)({ const Value t214924 = P14_88890; ({ const Value t214925[] = {({ const Value t214926[] = {x_88898, y_88899, Value(4.2)}; call(G.ov2_3786, undefined, t214926, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t214924, NM(1805), SITE(135657), t214925, uint32_t(4)); }); });
(void)({ const Value t214927 = P14_88890; ({ const Value t214928[] = {({ const Value t214929[] = {x_88898, y_88899, Value(5.9)}; call(G.ov2_3786, undefined, t214929, uint32_t(3)); }), Value((num(y_88899) - 6.0)), add(y_88899, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t214927, NM(1806), SITE(135658), t214928, uint32_t(4)); }); });
(void)({ const Value t214930 = P14_88890; ({ const Value t214931[] = {({ const Value t214932[] = {Value((num(x_88898) - 1.8)), add(y_88899, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov2_3786, undefined, t214932, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t214930, NM(96), SITE(135659), t214931, uint32_t(3)); }); });
}
}
(void)({ const Value t214933 = P14_88890; ({ const Value t214934[] = {({ const Value t214935[] = {TX(12684)}; call(G.run4_3785, undefined, t214935, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214933, NM(183), SITE(135660), t214934, uint32_t(4)); }); });
(void)({ const Value t214936 = P14_88890; ({ const Value t214937[] = {({ const Value t214938[] = {TX(12685)}; call(G.run4_3785, undefined, t214938, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214936, NM(183), SITE(135661), t214937, uint32_t(4)); }); });
Value M7_88895 = ({ const Value t214939[] = {TX(12686)}; call(G.half2_3782, undefined, t214939, uint32_t(1)); });
(void)({ const Value t214940 = P14_88890; ({ const Value t214941[] = {M7_88895, TX(1424)}; invoke(t214940, NM(181), SITE(135662), t214941, uint32_t(2)); }); });
(void)({ const Value t214942 = P14_88890; ({ const Value t214943[] = {M7_88895, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t214942, NM(236), SITE(135663), t214943, uint32_t(4)); }); });
(void)({ const Value t214944 = P14_88890; ({ const Value t214945[] = {({ const Value t214946[] = {TX(12687)}; call(G.arch2_3783, undefined, t214946, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.3)}; invoke(t214944, NM(183), SITE(135664), t214945, uint32_t(4)); }); });
(void)({ const Value t214947 = P14_88890; ({ const Value t214948[] = {({ const Value t214949[] = {TX(12688)}; call(G.arch2_3783, undefined, t214949, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t214947, NM(183), SITE(135665), t214948, uint32_t(4)); }); });
{ double y_88901 = 31.0;
for (; (y_88901 < 53.0); (void)(y_88901 = (y_88901 + 1.7))) {
{
double w_88902 = ((y_88901 < 42.0) ? (60.0 - ((y_88901 - 31.0) * 0.42)) : (55.0 - ((y_88901 - 42.0) * 2.1)));
if ((w_88902 > 27.0)) {
(void)({ const Value t214951 = P14_88890; ({ const Value t214952[] = {glue({TX(12689), Value(y_88901), TX(9242), Value(Jround(w_88902))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t214951, NM(1805), SITE(135666), t214952, uint32_t(4)); }); });
}
}
} }
{ double x_88903 = 29.0;
for (; (x_88903 < 58.0); (void)(x_88903 = (x_88903 + 2.2))) {
(void)({ const Value t214954 = P14_88890; ({ const Value t214955[] = {glue({TX(1643), Value(x_88903), TX(12690), Value(Jround(((x_88903 < 44.0) ? 51.0 : (50.0 - ((x_88903 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t214954, NM(1805), SITE(135667), t214955, uint32_t(4)); }); });
} }
(void)({ const Value t214956 = P14_88890; ({ const Value t214957[] = {TX(12691), ({ const Value t214958[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t214958, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214956, NM(257), SITE(135668), t214957, uint32_t(3)); }); });
(void)({ const Value t214959 = P14_88890; ({ const Value t214960[] = {TX(12691), ({ const Value t214961[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3787, undefined, t214961, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214959, NM(257), SITE(135669), t214960, uint32_t(3)); }); });
(void)({ const Value t214962 = P14_88890; ({ const Value t214963[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t214962, NM(573), SITE(135670), t214963, uint32_t(4)); }); });
Value D9_88896 = ({ const Value t214964[] = {TX(12692)}; call(G.half2_3782, undefined, t214964, uint32_t(1)); });
(void)({ const Value t214965 = P14_88890; ({ const Value t214966[] = {D9_88896, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t214965, NM(236), SITE(135671), t214966, uint32_t(4)); }); });
(void)({ const Value t214967 = P14_88890; ({ const Value t214968[] = {({ const Value t214969[] = {TX(12692)}; call(G.half2_3782, undefined, t214969, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t214967, NM(183), SITE(135672), t214968, uint32_t(4)); }); });
for (Walk t214970(listed({Value(18.0), Value(32.0), Value(46.0)})); t214970.next();) { Value x_88904 = t214970.now();
(void)({ const Value t214971 = P14_88890; ({ const Value t214972[] = {glue({TX(1643), x_88904, TX(12693), Value((num(x_88904) - 0.6)), TX(1), Value((less(x_88904, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214971, NM(1805), SITE(135673), t214972, uint32_t(4)); }); });
}
(void)({ const Value t214973 = P14_88890; ({ const Value t214974[] = {({ const Value t214975[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3787, undefined, t214975, uint32_t(5)); }), TX(1424)}; invoke(t214973, NM(181), SITE(135674), t214974, uint32_t(2)); }); });
(void)({ const Value t214976 = P14_88890; ({ const Value t214977[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214976, NM(743), SITE(135675), t214977, uint32_t(5)); }); });
(void)({ const Value t214978 = P14_88890; ({ const Value t214979[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214978, NM(743), SITE(135676), t214979, uint32_t(5)); }); });
(void)({ const Value t214980 = P14_88890; ({ const Value t214981[] = {({ const Value t214982[] = {TX(12694)}; call(G.half2_3782, undefined, t214982, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t214980, NM(181), SITE(135677), t214981, uint32_t(3)); }); });
(void)({ const Value t214983 = P14_88890; ({ const Value t214984[] = {({ const Value t214985[] = {TX(12695)}; call(G.run4_3785, undefined, t214985, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t214983, NM(1805), SITE(135678), t214984, uint32_t(4)); }); });
return undefined;
}
// bonnet 129158
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89001 = c[0]; 
Value d_89002 = ({ const Value t216192[] = {TX(12945)}; call(G.shut_3784, undefined, t216192, uint32_t(1)); });
(void)({ const Value t216193 = P14_89001; ({ const Value t216194[] = {d_89002}; invoke(t216193, NM(181), SITE(136089), t216194, uint32_t(1)); }); });
(void)({ const Value t216195 = P14_89001; ({ const Value t216196[] = {d_89002, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216195, NM(236), SITE(136090), t216196, uint32_t(4)); }); });
(void)({ const Value t216197 = P14_89001; ({ const Value t216198[] = {({ const Value t216199[] = {TX(12946)}; call(G.run4_3785, undefined, t216199, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216197, NM(183), SITE(136091), t216198, uint32_t(4)); }); });
(void)({ const Value t216200 = P14_89001; ({ const Value t216201[] = {({ const Value t216202[] = {TX(12947)}; call(G.run4_3785, undefined, t216202, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t216200, NM(183), SITE(136092), t216201, uint32_t(4)); }); });
return undefined;
}
// draw 130610
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89510 = c[0]; Value L3_89511 = c[1]; Value X_89512 = c[2]; 
(void)({ const Value t218950[] = {P14_89510, L3_89511, X_89512, made(SHAPE(2095), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3968, undefined, t218950, uint32_t(4)); });
return undefined;
}
// draw 130937
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89753 = c[0]; Value L3_89754 = c[1]; Value X_89755 = c[2]; 
const Value t219499 = listOf(({ const Value t219498[] = {P14_89753, L3_89754, X_89755, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219498, uint32_t(4)); })); Value x_89756 = element(t219499, 0.0); Value y_89757 = element(t219499, 1.0);
if (truthy(get(get(P14_89753, NM(112), SITE(137082)), NM(381), SITE(137083)))) {
(void)({ const Value t219500[] = {P14_89753, Value(0.0), Value(0.0), Value(0.0), add(L3_89754, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3954, undefined, t219500, uint32_t(7)); });
} else {
(void)({ const Value t219501 = P14_89753; ({ const Value t219502[] = {glue({TX(13362), ({ const Value t219503[] = {add(y_89757, Value(4.0))}; call(G.N5_3952, undefined, t219503, uint32_t(1)); })}), Value(2.4), TX(1575), Value(0.22)}; invoke(t219501, NM(183), SITE(137084), t219502, uint32_t(4)); }); });
}
(void)({ const Value t219504[] = {P14_89753, ({ const Value t219505[] = {Value((num(x_89756) * 0.86)), Value(0.0), Value((num(x_89756) * 0.84)), Value((num(y_89757) - 14.0))}; call(G.two5_3965, undefined, t219505, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t219504, uint32_t(4)); });
return undefined;
}
// hex7 131010
Value w15253(const Call& c) { (void)c;     Value s2_89760 = c[0]; 
return ({ const Value t219506 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219507[] = {Value(function(w15254, "", 1, {s2_89760}, 2))}; invoke(t219506, NM(16), SITE(137085), t219507, uint32_t(1)); }); });
}
// function 131059
Value w15269(const Call& c) { (void)c;     Value v_89802 = c[0]; 
return Value(Jround((num(v_89802) * 20.0)));
}
// function 131078
Value w15278(const Call& c) { (void)c;     Value v_89836 = c[0]; 
return Value((num(v_89836) / 2.0));
}
// at9 131116
Value w15290(const Call& c) { (void)c;     Value x_89883 = c[0]; Value tail3_89884 = c[1]; 
return Value(((num(x_89883) - num(tail3_89884)) * 100.0));
}
// function 131896
Value w15388(const Call& c) { (void)c;   const Value size2_90200 = c.fn->held_()[0];  Value t_90202 = c[0]; 
return Value(equal(get(t_90202, NM(4), SITE(137982)), size2_90200));
}
// function 132614
Value w15461(const Call& c) { (void)c;     Value a2_90716 = c[0]; Value b_90717 = c[1]; 
return Value(({ Value t221724 = get(b_90717, NM(337), SITE(138906)); (num(t221724) - num(get(a2_90716, NM(337), SITE(138907)))); }));
}
// beam2 133321
Value w15512(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_91070 = c.fn->held_()[0]; const Value K_91071 = c.fn->held_()[1]; const Value L3_91072 = c.fn->held_()[2];  Value o_91074 = c[0]; 
return ({ const Value t222737 = self; ({ const Value t222738[] = {o_91074, A3_91070, K_91071, L3_91072}; invoke(t222737, NM(247), SITE(139939), t222738, uint32_t(4)); }); });
}
// css6 133649
Value w15540(const Call& c) { (void)c;     Value c2_91288 = c[0]; Value t223132 = c[1]; if (t223132.undef()) t223132 = Value(1.0); Value a2_91289 = t223132; 
return glue({TX(85), Value(double(i32(num(element(c2_91288, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91288, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91288, 2.0))) | i32(0.0))), TX(1), a2_91289, TX(21)});
}
// put4 133909
Value w15546(const Call& c) { (void)c;     Value o_91347 = c[0]; Value k_91348 = c[1]; 
double g_91349 = (num(({ Value t223250 = ({ Value t223249 = element(o_91347, 0.0); add(t223249, element(o_91347, 1.0)); }); add(t223250, element(o_91347, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_91347, 0.0)) * 0.9) + (g_91349 * 0.1)) * num(k_91348)) * 0.99) + 5.0)), Value(((((num(element(o_91347, 1.0)) * 0.9) + (g_91349 * 0.1)) * num(k_91348)) + 6.0)), Value((((((num(element(o_91347, 2.0)) * 0.9) + (g_91349 * 0.1)) * num(k_91348)) * 0.97) + 6.0))});
}
// clamp15 137011
Value w15841(const Call& c) { (void)c;     Value x_92708 = c[0]; Value t227998 = c[1]; if (t227998.undef()) t227998 = Value(0.0); Value a2_92709 = t227998; Value t227999 = c[2]; if (t227999.undef()) t227999 = Value(1.0); Value b_92710 = t227999; 
return (less(x_92708, a2_92709, 0) ? a2_92709 : (less(x_92708, b_92710, 1) ? b_92710 : x_92708));
}
// function 138791
Value w15987(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t229738 = 0.0; set(self, NM(3427), Value(t229738), SITE(144896)); t229738; });
(void)({ const double t229739 = Jmin(num(get(self, NM(1279), SITE(144897))), 0.45); set(self, NM(1279), Value(t229739), SITE(144898)); t229739; });
return undefined;
}
// function 141999
Value w16237(const Call& c) { (void)c;   const Value id_94961 = c.fn->held_()[0];  Value p_94963 = c[0]; 
return Value(!equal(get(p_94963, NM(49), SITE(149375)), id_94961));
}
// function 142785
Value w16325(const Call& c) { (void)c;     Value p2_95194 = c[0]; 
return get(get(p2_95194, NM(128), SITE(150254)), NM(909), SITE(150255));
}
// mix 143651
Value w16413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95467 = c[0]; Value dt_95468 = c[1]; 
if ((!truthy(({ const Value t236550 = self; invoke(t236550, NM(3630), SITE(151396), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(182), SITE(151397)), NM(1992), SITE(151398)), NM(520), SITE(151399)), TX(13999)))) {
return undefined;
}
(void)({ const Value t236551 = self; invoke(t236551, NM(3450), SITE(151400), nullptr, uint32_t(0)); });
Value here3_95469 = ({ const Value t236552 = self; invoke(t236552, NM(120), SITE(151401), nullptr, uint32_t(0)); }); Value S37_95470 = get(self, NM(3580), SITE(151402)); Value c2_95471 = get(self, NM(1992), SITE(151403)); Value a2_95472 = get(c2_95471, NM(3626), SITE(151404));
double x_95473 = (Jmax(0.0, (std::fabs((num(({ const Value t236553 = get(t_95467, NM(1755), SITE(151405)); truthy(t236553) ? t236553 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_95474 = Jmax(0.42, (1.0 / (1.0 + (x_95473 * x_95473)))); double loud_95475 = (truthy(get(t_95467, NM(2322), SITE(151409))) ? ({ Value t236560 = ({ const Value t236554[] = {Value(({ Value t236557 = ({ const Value t236555 = get(t_95467, NM(0), SITE(151406)); truthy(t236555) ? t236555 : Value(0.0); }); (num(t236557) / num(({ const Value t236556 = get(t_95467, NM(1845), SITE(151407)); truthy(t236556) ? t236556 : Value(7000.0); }))); }))}; call(G.lim2_4383, undefined, t236554, uint32_t(1)); }); (num(t236560) * (0.3 + (0.7 * num(({ const Value t236558[] = {({ const Value t236559 = get(t_95467, NM(2647), SITE(151408)); truthy(t236559) ? t236559 : Value(0.0); })}; call(G.lim2_4383, undefined, t236558, uint32_t(1)); }))))); }) : 0.0); bool talk3_95476 = less(({ const Value t236561 = get(t_95467, NM(2286), SITE(151410)); truthy(t236561) ? t236561 : Value(0.0); }), Value(0.0), 1); double open11_95477 = (equal(get(self, NM(726), SITE(151411)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t236563 = add(({ const Value t236562 = get(self, NM(378), SITE(151412)); truthy(t236562) ? t236562 : Value(0.0); }), dt_95468); set(self, NM(378), t236563, SITE(151413)); t236563; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t236564 = 0.0; set(self, NM(378), Value(t236564), SITE(151414)); t236564; });
(void)({ const double t236566 = (num(({ const Value t236565 = get(self, NM(409), SITE(151415)); !t236565.none() ? t236565 : Value(0.0); })) - 0.05); set(self, NM(409), Value(t236566), SITE(151416)); t236566; });
if (less(get(self, NM(409), SITE(151417)), Value(0.0), 2)) {
{
(void)({ const double t236567 = (1.5 + (3.0 * chance())); set(self, NM(409), Value(t236567), SITE(151418)); t236567; });
(void)({ const double t236568 = ((chance() * 2.0) - 1.0); set(self, NM(3662), Value(t236568), SITE(151419)); t236568; });
}
}
(void)({ const Value t236574 = ({ Value t236573 = ({ const Value t236569 = get(self, NM(1256), SITE(151420)); truthy(t236569) ? t236569 : Value(0.0); }); add(t236573, Value((({ Value t236572 = ({ const Value t236570 = get(self, NM(3662), SITE(151421)); truthy(t236570) ? t236570 : Value(0.0); }); (num(t236572) - num(({ const Value t236571 = get(self, NM(1256), SITE(151422)); truthy(t236571) ? t236571 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1256), t236574, SITE(151423)); t236574; });
Value w_95478 = get(self, NM(1256), SITE(151424));
(void)({ const Value t236575 = get(get(self, NM(924), SITE(151425)), NM(627), SITE(151426)); ({ const Value t236576[] = {Value(({ double t236578 = (((((num(get(self, NM(2329), SITE(151427))) * open11_95477) * (0.35 + (0.65 * near13_95474))) * (talk3_95476 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_95475))) * 1.4); (t236578 * num(({ const Value t236577[] = {Value((2.6 * num(w_95478)))}; call(G.db_4384, undefined, t236577, uint32_t(1)); }))); })), a2_95472, Value(0.12)}; invoke(t236575, NM(3628), SITE(151428), t236576, uint32_t(3)); }); });
(void)({ const Value t236579 = get(get(self, NM(284), SITE(151429)), NM(3646), SITE(151430)); ({ const Value t236580[] = {Value(({ double t236581 = ((equal(get(self, NM(726), SITE(151431)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_95474))); (t236581 * (1.0 + (0.3 * num(w_95478)))); })), a2_95472, Value(0.15)}; invoke(t236579, NM(3628), SITE(151432), t236580, uint32_t(3)); }); });
Value kind3_95479 = (truthy(here3_95469) ? element(listed({TX(2), TX(1013), TX(14000), TX(72)}), S37_95470) : TX(2));
if (truthy(({ const bool t236589 = !equal(({ const Value t236585 = ({ Value t236583; t236583 = ({ const Value t236584 = get(self, NM(571), SITE(151433)); if (t236584.none()) goto L236582; get(t236584, NM(56), SITE(151434)); }); L236582: t236583; }); truthy(t236585) ? t236585 : TX(2); }), kind3_95479); t236589 ? Value(t236589) : ({ Value t236587; t236587 = ({ const Value t236588 = get(self, NM(571), SITE(151435)); if (t236588.none()) goto L236586; get(t236588, NM(2132), SITE(151436)); }); L236586: t236587; }); }))) {
{
if (truthy(get(self, NM(571), SITE(151437)))) {
{
(void)({ const Value t236590 = self; ({ const Value t236591[] = {get(self, NM(571), SITE(151438)), Value(0.0), Value(2.0), Value(true)}; invoke(t236590, NM(984), SITE(151439), t236591, uint32_t(4)); }); });
if (truthy(get(get(self, NM(571), SITE(151440)), NM(2132), SITE(151441)))) {
(void)({ const Value t236592 = add(get(self, NM(122), SITE(151442)), Value(20.0)); set(self, NM(3663), t236592, SITE(151443)); t236592; });
}
(void)({ const Value t236593 = null; set(self, NM(571), t236593, SITE(151444)); t236593; });
}
}
if (truthy(({ const Value t236597 = ({ const Value t236594 = kind3_95479; !truthy(t236594) ? t236594 : Value(!truthy(get(self, NM(3210), SITE(151445)))); }); !truthy(t236597) ? t236597 : Value(({ Value t236596 = get(self, NM(122), SITE(151446)); less(t236596, ({ const Value t236595 = get(self, NM(3663), SITE(151447)); truthy(t236595) ? t236595 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t236598 = true; set(self, NM(3210), Value(t236598), SITE(151448)); t236598; });
(void)({ const Value t236601 = ({ const Value t236599 = self; ({ const Value t236600[] = {kind3_95479}; invoke(t236599, NM(937), SITE(151449), t236600, uint32_t(1)); }); }); ({ const Value t236602[] = {Value(function(w16414, "", 1, {self}, 2))}; invoke(t236601, NM(1219), SITE(151450), t236602, uint32_t(1)); }); });
}
}
}
}
Value want_95480 = ({ const Value t236603 = self; invoke(t236603, NM(289), SITE(151451), nullptr, uint32_t(0)); });
if (truthy(({ Value t236605; t236605 = ({ const Value t236606 = get(self, NM(571), SITE(151452)); if (t236606.none()) goto L236604; get(t236606, NM(627), SITE(151453)); }); L236604: t236605; }))) {
(void)({ const Value t236607 = get(get(get(self, NM(571), SITE(151454)), NM(627), SITE(151455)), NM(627), SITE(151456)); ({ const Value t236608[] = {get(want_95480, NM(571), SITE(151457)), a2_95472, Value((less(get(self, NM(2138), SITE(151459)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3584), SITE(151458))) ? 0.5 : 0.6)))}; invoke(t236607, NM(3628), SITE(151460), t236608, uint32_t(3)); }); });
}
for (Keys t236609(G.LAYER_4385); t236609.next();) { Value k_95482 = t236609.now();
{
Value L3_95483 = ({ const Value t236611 = get(self, NM(490), SITE(151461)); const Value t236612 = k_95482; Value t236610 = element(t236611, t236612); if (!truthy(t236610)) { t236610 = made(SHAPE(2286), {null, Value(0.0), Value((-99.0))}); put(t236611, t236612, t236610); } t236610; }); Value up6_95484 = element(want_95480, k_95482); Value soon2_95485 = ({ const bool t236617 = less(up6_95484, Value(0.003), 1); t236617 ? Value(t236617) : ({ const Value t236616 = here3_95469; !truthy(t236616) ? t236616 : ({ const Value t236613 = G.LAYER_4385; const Value t236614 = element(t236613, k_95482); ({ const Value t236615[] = {self}; call(t236614, t236613, t236615, uint32_t(1)); }); }); }); });
if (truthy(({ Value t236619; t236619 = ({ const Value t236620 = get(L3_95483, NM(96), SITE(151462)); if (t236620.none()) goto L236618; get(t236620, NM(2132), SITE(151463)); }); L236618: t236619; }))) {
{
(void)({ const Value t236621 = null; set(L3_95483, NM(96), t236621, SITE(151464)); t236621; });
(void)({ const Value t236622 = add(get(self, NM(122), SITE(151465)), Value(20.0)); set(L3_95483, NM(1559), t236622, SITE(151466)); t236622; });
}
}
if (truthy(({ const Value t236626 = ({ const Value t236624 = ({ const Value t236623 = soon2_95485; !truthy(t236623) ? t236623 : Value(!truthy(get(L3_95483, NM(96), SITE(151467)))); }); !truthy(t236624) ? t236624 : Value(!truthy(get(L3_95483, NM(923), SITE(151468)))); }); !truthy(t236626) ? t236626 : Value(({ Value t236625 = get(self, NM(122), SITE(151469)); less(t236625, get(L3_95483, NM(1559), SITE(151470)), 1); })); }))) {
{
(void)({ const bool t236627 = true; set(L3_95483, NM(923), Value(t236627), SITE(151471)); t236627; });
(void)({ const Value t236630 = ({ const Value t236628 = self; ({ const Value t236629[] = {k_95482}; invoke(t236628, NM(937), SITE(151472), t236629, uint32_t(1)); }); }); ({ const Value t236631[] = {Value(function(w16415, "", 1, {L3_95483, self}, 2))}; invoke(t236630, NM(1219), SITE(151473), t236631, uint32_t(1)); }); });
}
}
if (truthy(({ Value t236633; t236633 = ({ const Value t236634 = get(L3_95483, NM(96), SITE(151474)); if (t236634.none()) goto L236632; get(t236634, NM(627), SITE(151475)); }); L236632: t236633; }))) {
{
(void)({ const Value t236635 = get(get(get(L3_95483, NM(96), SITE(151476)), NM(627), SITE(151477)), NM(627), SITE(151478)); ({ const Value t236636[] = {up6_95484, a2_95472, Value(0.5)}; invoke(t236635, NM(3628), SITE(151479), t236636, uint32_t(3)); }); });
if (truthy(soon2_95485)) {
(void)({ const Value t236637 = get(self, NM(122), SITE(151480)); set(L3_95483, NM(53), t236637, SITE(151481)); t236637; });
} else {
if ((({ Value t236638 = get(self, NM(122), SITE(151482)); (num(t236638) - num(get(L3_95483, NM(53), SITE(151483)))); }) > 25.0)) {
{
(void)({ const Value t236639 = self; ({ const Value t236640[] = {get(L3_95483, NM(96), SITE(151484)), Value(0.0), Value(0.5), Value(true)}; invoke(t236639, NM(984), SITE(151485), t236640, uint32_t(4)); }); });
(void)({ const Value t236641 = null; set(L3_95483, NM(96), t236641, SITE(151486)); t236641; });
}
}
}
}
}
}
}
return undefined;
}
// function 143806
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value e_95582 = c[0]; 
return Value((({ double t237263 = ({ Value t237260 = ({ const Value t237257[] = {e_95582, TX(14023), TX(14024)}; call(G.at12_4391, undefined, t237257, uint32_t(3)); }); (num(t237260) * num(({ const Value t237258 = e_95582; ({ const Value t237259[] = {Value((-1.0)), Value(4.0)}; invoke(t237258, NM(377), SITE(151794), t237259, uint32_t(2)); }); }))); }); (t237263 * num((equal(get(e_95582, NM(376), SITE(151796)), TX(14024)) ? Value(0.7) : ({ const Value t237261 = e_95582; ({ const Value t237262[] = {Value(270.0), Value(110.0)}; invoke(t237261, NM(395), SITE(151795), t237262, uint32_t(2)); }); })))); }) * 0.9));
}
// function 143899
Value w16586(const Call& c) { Globals& G = *now_; (void)c;     Value e_95668 = c[0]; 
return Value(({ Value t237910 = ({ const Value t237907[] = {e_95668, TX(14002), TX(14005), TX(2022)}; call(G.at12_4391, undefined, t237907, uint32_t(4)); }); (num(t237910) * num(({ Value t237909 = ({ Value t237908 = get(e_95668, NM(326), SITE(152081)); add(t237908, Value((0.5 * num(get(e_95668, NM(3665), SITE(152082)))))); }); add(t237909, Value((0.5 * num(get(e_95668, NM(3664), SITE(152083)))))); }))); }));
}
// function 143948
Value w16625(const Call& c) { Globals& G = *now_; (void)c;     Value e_95710 = c[0]; 
return Value(({ Value t238095 = ({ const Value t238094[] = {get(e_95710, NM(273), SITE(152186)), Value(2.0), Value(5.0)}; call(G.up3_4389, undefined, t238094, uint32_t(3)); }); (num(t238095) * num(get(e_95710, NM(263), SITE(152187)))); }));
}
// function 144024
Value w16652(const Call& c) { (void)c;     Value e_95742 = c[0]; 
return Value((({ double t238185 = ({ double t238182 = ({ Value t238179 = ({ const Value t238177 = e_95742; ({ const Value t238178[] = {TX(1854)}; invoke(t238177, NM(53), SITE(152216), t238178, uint32_t(1)); }); }); (num(t238179) * (equal(get(e_95742, NM(78), SITE(152217)), TX(42)) ? 1.0 : 0.3)); }); (t238182 * num(({ const Value t238180 = e_95742; ({ const Value t238181[] = {Value((-2.0)), Value(3.0)}; invoke(t238180, NM(377), SITE(152218), t238181, uint32_t(2)); }); }))); }); (t238185 * num(add(({ const Value t238183 = e_95742; ({ const Value t238184[] = {Value(30.0), Value(190.0)}; invoke(t238183, NM(395), SITE(152219), t238184, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// noise 144991
Value w16893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240660 = c[0]; if (t240660.undef()) t240660 = Value(object()); const Value t240661 = t240660; needObject(t240661); Value what_96275 = get(t240661, NM(85), SITE(154172)); Value t240662 = get(t240661, NM(1337), SITE(154173)); if (t240662.undef()) t240662 = Value(40.0); Value dist_96276 = t240662; Value t240663 = get(t240661, NM(741), SITE(154174)); if (t240663.undef()) t240663 = Value(0.0); Value pan3_96277 = t240663; Value t240664 = get(t240661, NM(422), SITE(154175)); if (t240664.undef()) t240664 = Value(1.0); Value level2_96278 = t240664; 
if (truthy(({ const Value t240668 = ({ const bool t240667 = (!truthy(get(self, NM(1879), SITE(154176))) || !truthy(what_96275)); t240667 ? Value(t240667) : ({ const Value t240665 = G.NOT_MINE_4436; ({ const Value t240666[] = {what_96275}; invoke(t240665, NM(57), SITE(154177), t240666, uint32_t(1)); }); }); }); truthy(t240668) ? t240668 : get(self, NM(917), SITE(154178)); }))) {
return Value(false);
}
if (equal(what_96275, TX(6955))) {
{
(void)({ const Value t240671 = ({ const Value t240669[] = {Value(({ const double t240670 = num(level2_96278); truthy(t240670) ? t240670 : 0.0; }))}; call(G.lim5_4423, undefined, t240669, uint32_t(1)); }); set(self, NM(103), t240671, SITE(154179)); t240671; });
(void)({ const Value t240672 = get(self, NM(122), SITE(154180)); set(self, NM(2936), t240672, SITE(154181)); t240672; });
return Value(true);
}
}
if (truthy(({ const bool t240673 = equal(what_96275, TX(1760)); !t240673 ? Value(t240673) : get(self, NM(1736), SITE(154182)); }))) {
{
(void)({ const Value t240674 = get(self, NM(3712), SITE(154183)); ({ const Value t240675[] = {Value((Jmax(80.0, num(dist_96276)) / G.SOUND_4426))}; invoke(t240674, NM(1164), SITE(154184), t240675, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_96275, TX(1760))) {
{
double d_96284 = Jmax(80.0, num(dist_96276)); Value k2_96285 = ((d_96284 < 900.0) ? TX(14105) : ((d_96284 < 2600.0) ? ({ Value t240677 = listed({TX(14106), TX(14107)}); element(t240677, double(i32((num(({ const Value t240676 = self; invoke(t240676, NM(1269), SITE(154185), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t240679 = listed({TX(14107), TX(14108)}); element(t240679, double(i32((num(({ const Value t240678 = self; invoke(t240678, NM(1269), SITE(154186), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_96284 > 16000.0) || ({ Value t240681 = get(self, NM(122), SITE(154187)); less(t240681, ({ const Value t240680 = get(get(self, NM(458), SITE(154188)), NM(1164), SITE(154189)); !t240680.none() ? t240680 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t240683 = get(self, NM(458), SITE(154191)); ({ const Value t240682 = add(get(self, NM(122), SITE(154190)), Value(3.0)); set(t240683, NM(1164), t240682, SITE(154192)); t240682; }); });
(void)({ const Value t240684 = get(self, NM(3712), SITE(154193)); ({ const Value t240685[] = {Value((d_96284 / G.SOUND_4426))}; invoke(t240684, NM(1164), SITE(154194), t240685, uint32_t(1)); }); });
(void)({ const Value t240686 = self; ({ const Value t240687[] = {k2_96285, Value((d_96284 / G.SOUND_4426)), Value((1.0 - (13.0 * std::log10((d_96284 / 300.0))))), made(SHAPE(2325), {Value((num(pan3_96277) * 0.5)), ({ const Value t240688[] = {Value((d_96284 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4423, undefined, t240688, uint32_t(3)); }), Value(2.0)})}; invoke(t240686, NM(3623), SITE(154195), t240687, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_96279 = element(G.SAYS_4433, what_96275);
if ((!truthy(q2_96279) || ({ Value t240690 = get(self, NM(122), SITE(154196)); less(t240690, ({ const Value t240689 = element(get(self, NM(458), SITE(154197)), what_96275); !t240689.none() ? t240689 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_96280 = ({ const Value t240691[] = {Value((1.15 - Jpow((num(get(self, NM(1830), SITE(154198))) / 95.0), 1.4)))}; call(G.lim5_4423, undefined, t240691, uint32_t(1)); });
if (less(by3_96280, Value(0.08), 0)) {
return Value(false);
}
Value all6_96281 = ({ const Value t240692 = element(q2_96279, 0.0); ({ const Value t240693[] = {Value(function(w16894, "", 1, {self}, 2))}; invoke(t240692, NM(472), SITE(154199), t240693, uint32_t(1)); }); }); Value L3_96282 = ({ const Value t240694 = all6_96281; ({ const Value t240695[] = {Value(function(w16895, "", 1, {all6_96281, what_96275, self}, 2))}; invoke(t240694, NM(52), SITE(154200), t240695, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96282, SITE(154201)))) {
return Value(false);
}
Value k_96283 = element(L3_96282, double(i32(({ Value t240697 = ({ const Value t240696 = self; invoke(t240696, NM(1269), SITE(154202), nullptr, uint32_t(0)); }); (num(t240697) * num(lengthOf(L3_96282, SITE(154203)))); })) | i32(0.0)));
(void)({ const Value t240700 = k_96283; put(({ const Value t240699 = self; Value t240698 = get(t240699, NM(1896), SITE(154204)); if (!truthy(t240698)) { t240698 = Value(object()); set(t240699, NM(1896), t240698, SITE(154205)); } t240698; }), what_96275, t240700); t240700; });
(void)({ Value t240705 = get(self, NM(458), SITE(154208)); ({ const Value t240704 = ({ Value t240703 = get(self, NM(122), SITE(154206)); add(t240703, Value(({ Value t240702 = element(q2_96279, 2.0); (num(t240702) * (0.8 + (0.6 * num(({ const Value t240701 = self; invoke(t240701, NM(1269), SITE(154207), nullptr, uint32_t(0)); }))))); }))); }); put(t240705, what_96275, t240704); t240704; }); });
(void)({ const Value t240706 = self; ({ const Value t240707[] = {k_96283, Value((0.05 + (0.2 * num(({ const Value t240708 = self; invoke(t240708, NM(1269), SITE(154209), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_96279, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_96276)) / 10.0)))) + (20.0 * std::log10(num(by3_96280))))), made(SHAPE(2326), {pan3_96277, dist_96276, Value((equal(what_96275, TX(6960)) ? 1.0 : 0.0)), Value(({ Value t240711 = ({ const Value t240709 = element(q2_96279, 3.0); truthy(t240709) ? t240709 : Value(1.0); }); (num(t240711) * (0.96 + (0.08 * num(({ const Value t240710 = self; invoke(t240710, NM(1269), SITE(154210), nullptr, uint32_t(0)); }))))); }))})}; invoke(t240706, NM(3623), SITE(154211), t240707, uint32_t(4)); }); });
return Value(true);
}
// G16 145796
Value f16970(Value n4_96605, double v_96606, double s2_96607, Value a2_96592) { if (missing(s2_96607)) s2_96607 = 0.5; 
return ({ const Value t241888 = get(n4_96605, NM(627), SITE(155370)); ({ const Value t241889[] = {Value(v_96606), a2_96592, Value(s2_96607)}; invoke(t241888, NM(3628), SITE(155371), t241889, uint32_t(3)); }); });
}
// function 146016
Value w16994(const Call& c) { (void)c;   const Value m3_96707 = c.fn->held_()[0];  Value k_96713 = c[0]; 
return element(m3_96707, k_96713);
}
// function 146363
Value w17055(const Call& c) { (void)c;     Value q2_96900 = c[0]; 
return Value(less(element(q2_96900, 1.0), Value(0.0), 1));
}
// step 146681
Value w17131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97086 = c[0]; Value dt_97087 = c[1]; 
Value v_97088 = (equal(get(get(self, NM(1989), SITE(156493)), NM(56), SITE(156494)), TX(8796)) ? Value(0.0) : ({ const Value t243240 = get(t_97086, NM(1402), SITE(156492)); !t243240.none() ? t243240 : Value(0.0); })); double spin_97089 = (equal(get(get(self, NM(1989), SITE(156496)), NM(56), SITE(156497)), TX(8796)) ? 0.0 : Jmax(0.0, ((num(({ const Value t243241 = get(t_97086, NM(2551), SITE(156495)); truthy(t243241) ? t243241 : Value(0.0); })) / 3.6) - std::fabs(num(v_97088)))));
(void)({ const Value t243242 = self; const Value t243244 = get(t243242, NM(123), SITE(156498)); const Value t243245 = add(t243244, dt_97087); set(t243242, NM(123), t243245, SITE(156499)); t243245; });
(void)({ const Value t243246 = self; const Value t243248 = get(t243246, NM(80), SITE(156500)); const Value t243249 = add(t243248, Value((num(v_97088) * num(dt_97087)))); set(t243246, NM(80), t243249, SITE(156501)); t243249; });
(void)({ const double t243250 = std::fabs(num(v_97088)); set(self, NM(899), Value(t243250), SITE(156502)); t243250; });
(void)({ const Value t243251 = self; const Value t243253 = get(t243251, NM(490), SITE(156503)); const Value t243254 = add(t243253, Value(({ double t243257 = ({ Value t243256 = ({ const Value t243255[] = {Value((num(get(self, NM(899), SITE(156504))) / 30.0))}; call(G.clamp22_4466, undefined, t243255, uint32_t(1)); }); (num(t243256) - num(get(self, NM(490), SITE(156505)))); }); (t243257 * Jmin(1.0, (num(dt_97087) * 0.9))); }))); set(t243251, NM(490), t243254, SITE(156506)); t243254; });
(void)({ const Value t243258 = self; const Value t243260 = get(t243258, NM(2156), SITE(156507)); const Value t243261 = add(t243260, Value((({ double t243262 = (2.0 + (34.0 * num(get(self, NM(490), SITE(156508))))); (t243262 * (less(get(self, NM(490), SITE(156509)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_97087)))); set(t243258, NM(2156), t243261, SITE(156510)); t243261; });
{
Value b_97096 = ({ const Value t243263[] = {Value((num(get(self, NM(490), SITE(156511))) * 1.5))}; call(G.clamp22_4466, undefined, t243263, uint32_t(1)); });
(void)({ const Value t243266 = ({ Value t243265 = ({ const Value t243264 = get(self, NM(928), SITE(156512)); truthy(t243264) ? t243264 : Value(0.0); }); add(t243265, Value(((9.0 * num(b_97096)) * num(dt_97087)))); }); set(self, NM(928), t243266, SITE(156513)); t243266; });
(void)({ const Value t243269 = ({ Value t243268 = ({ const Value t243267 = get(self, NM(3764), SITE(156514)); truthy(t243267) ? t243267 : Value(0.0); }); add(t243268, Value(((7.0 + (15.0 * num(b_97096))) * num(dt_97087)))); }); set(self, NM(3764), t243269, SITE(156515)); t243269; });
}
Value push_97090 = ({ const Value t243270[] = {Value((Jmax(0.0, num(({ const Value t243271 = get(t_97086, NM(2), SITE(156516)); truthy(t243271) ? t243271 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4466, undefined, t243270, uint32_t(1)); });
(void)({ const Value t243272 = self; const Value t243274 = get(t243272, NM(570), SITE(156517)); const Value t243275 = add(t243274, Value(({ double t243276 = (num(push_97090) - num(get(self, NM(570), SITE(156518)))); (t243276 * Jmin(1.0, (num(dt_97087) * 6.0))); }))); set(t243272, NM(570), t243275, SITE(156519)); t243275; });
(void)({ const Value t243277 = self; const Value t243279 = get(t243277, NM(314), SITE(156520)); const Value t243280 = add(t243279, Value(({ double t243285 = ({ Value t243284 = ({ const Value t243281[] = {Value((({ Value t243283 = ({ const Value t243282 = get(t_97086, NM(1842), SITE(156521)); truthy(t243282) ? t243282 : Value(0.0); }); (num(t243283) * (less(get(self, NM(899), SITE(156522)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4466, undefined, t243281, uint32_t(1)); }); (num(t243284) - num(get(self, NM(314), SITE(156523)))); }); (t243285 * Jmin(1.0, (num(dt_97087) / (less(get(t_97086, NM(1842), SITE(156524)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t243277, NM(314), t243280, SITE(156525)); t243280; });
Value want_97091 = (equal(get(get(self, NM(1989), SITE(156527)), NM(56), SITE(156528)), TX(8796)) ? Value(0.0) : ({ const Value t243286[] = {Value((num(({ const Value t243287 = get(t_97086, NM(2), SITE(156526)); truthy(t243287) ? t243287 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4466, undefined, t243286, uint32_t(3)); })); double n3_97092 = Jmax(1.0, std::ceil((num(dt_97087) / 0.004))); double e_97093 = (num(dt_97087) / n3_97092);
{ double i_97097 = 0.0;
for (; (i_97097 < n3_97092); (i_97097 = (i_97097 + 1.0))) {
{
(void)({ const Value t243289 = self; const Value t243291 = get(t243289, NM(2752), SITE(156529)); const Value t243292 = add(t243291, Value((({ double t243293 = ((num(want_97091) - num(get(self, NM(53), SITE(156530)))) * 380.0); (t243293 - (num(get(self, NM(2752), SITE(156531))) * 11.0)); }) * e_97093))); set(t243289, NM(2752), t243292, SITE(156532)); t243292; });
(void)({ const Value t243294 = self; const Value t243296 = get(t243294, NM(53), SITE(156533)); const Value t243297 = add(t243296, Value((num(get(self, NM(2752), SITE(156534))) * e_97093))); set(t243294, NM(53), t243297, SITE(156535)); t243297; });
}
} }
(void)({ const Value t243298 = v_97088; set(get(self, NM(1989), SITE(156536)), NM(3448), t243298, SITE(156537)); t243298; });
(void)({ Value t243300 = get(self, NM(1989), SITE(156539)); ({ const bool t243299 = less(get(self, NM(899), SITE(156538)), Value(0.5), 1); set(t243300, NM(1444), Value(t243299), SITE(156540)); t243299; }); });
(void)({ Value t243302 = get(self, NM(1989), SITE(156542)); ({ const double t243301 = (num(get(self, NM(490), SITE(156541))) * 6.5); set(t243302, NM(3471), Value(t243301), SITE(156543)); t243301; }); });
(void)({ const Value t243303 = get(self, NM(1989), SITE(156544)); ({ const Value t243304[] = {({ Obj* t243305 = object(7); copyInto(t243305, t_97086); t243305->put(NM(1830), Value(0.0)); t243305->put(NM(1402), Value(0.0)); t243305->put(NM(2551), Value((spin_97089 * 3.6))); t243305->put(NM(236), ({ const Value t243306[] = {Value((num(({ const Value t243307 = get(t_97086, NM(2), SITE(156545)); truthy(t243307) ? t243307 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4466, undefined, t243306, uint32_t(3)); })); t243305->put(NM(977), Value(0.0)); t243305->put(NM(1756), Value(0.0)); Value{t243305}; }), dt_97087, ({ Value t243309 = get(({ Value t243308 = G.ART_1315; element(t243308, get(self, NM(110), SITE(156546))); }), NM(532), SITE(156547)); add(t243309, get(self, NM(53), SITE(156548))); })}; invoke(t243303, NM(397), SITE(156549), t243304, uint32_t(3)); }); });
bool full_97094 = (((less(({ const Value t243311 = ({ const Value t243310 = get(t_97086, NM(547), SITE(156550)); !t243310.none() ? t243310 : get(t_97086, NM(2647), SITE(156551)); }); !t243311.none() ? t243311 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(1989), SITE(156552)), NM(56), SITE(156553)), TX(8796)) || (less(get(t_97086, NM(35), SITE(156554)), Value(0.0), 1) && (spin_97089 < 4.0)))) && !less(get(t_97086, NM(2387), SITE(156555)), Value(0.0), 1)) && less(get(t_97086, NM(2322), SITE(156556)), Value(0.0), 1));
if (full_97094) {
{
if (!truthy(get(self, NM(524), SITE(156557)))) {
{
if (less(lengthOf(({ const Value t243312 = get(self, NM(2194), SITE(156558)); ({ const Value t243313[] = {Value(function(w17132, "", 1, {}, 2))}; invoke(t243312, NM(52), SITE(156559), t243313, uint32_t(1)); }); }), SITE(156560)), Value(10.0), 1)) {
(void)({ const Value t243314 = get(self, NM(2194), SITE(156561)); set(self, NM(1271), t243314, SITE(156562)); t243314; });
}
(void)({ const Value t243315 = Value(array()); set(self, NM(2194), t243315, SITE(156563)); t243315; });
}
}
(void)({ const Value t243316 = (truthy(get(self, NM(524), SITE(156565))) ? add(get(self, NM(2303), SITE(156564)), dt_97087) : Value(0.0)); set(self, NM(2303), t243316, SITE(156566)); t243316; });
double n4_97098 = Jround((num(get(t_97086, NM(0), SITE(156567))) / 100.0));
if ((less(get(t_97086, NM(1842), SITE(156568)), Value(0.0), 1) && less(get(self, NM(2303), SITE(156569)), Value(0.3), 1))) {
(void)({ Value t243319 = get(self, NM(2194), SITE(156574)); ({ const Value t243318 = (truthy(element(get(self, NM(2194), SITE(156573)), n4_97098)) ? Value(({ double t243317 = (num(element(get(self, NM(2194), SITE(156570)), n4_97098)) * 0.7); (t243317 + (num(get(t_97086, NM(1842), SITE(156571))) * 0.3)); })) : get(t_97086, NM(1842), SITE(156572))); put(t243319, Value(n4_97098), t243318); t243318; }); });
}
}
}
(void)({ const bool t243320 = full_97094; set(self, NM(524), Value(t243320), SITE(156575)); t243320; });
(void)({ const double t243322 = ((less(get(t_97086, NM(2322), SITE(156577)), Value(0.0), 1) && (full_97094 || ({ Value t243321 = get(t_97086, NM(0), SITE(156578)); less(t243321, Value((num(get(t_97086, NM(1845), SITE(156579))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3683), SITE(156576))) - num(dt_97087)))); set(self, NM(3683), Value(t243322), SITE(156580)); t243322; });
Value m3_97095 = get(self, NM(1659), SITE(156581));
(void)({ const Value t243323 = m3_97095; const Value t243325 = get(t243323, NM(122), SITE(156582)); const double t243326 = (num(t243325) - num(dt_97087)); set(t243323, NM(122), Value(t243326), SITE(156583)); t243326; });
(void)({ const Value t243327 = self; ({ const Value t243328[] = {t_97086, dt_97087}; invoke(t243327, NM(3765), SITE(156584), t243328, uint32_t(2)); }); });
(void)({ const Value t243329 = self; ({ const Value t243330[] = {t_97086, dt_97087}; invoke(t243329, NM(3766), SITE(156585), t243330, uint32_t(2)); }); });
if (((!truthy(get(m3_97095, NM(1559), SITE(156586))) && !truthy(lengthOf(get(m3_97095, NM(554), SITE(156587)), SITE(156588)))) && less(get(m3_97095, NM(122), SITE(156589)), Value(0.0), 2))) {
{
(void)({ const Value t243333 = (truthy(get(self, NM(860), SITE(156591))) ? TX(816) : (less(get(self, NM(899), SITE(156590)), Value(12.0), 1) ? ({ const Value t243331[] = {listed({TX(762), TX(941), TX(93), TX(3906)})}; call(G.any_4475, undefined, t243331, uint32_t(1)); }) : ({ const Value t243332[] = {listed({TX(941), TX(93), TX(762), TX(3906), TX(621), TX(93), TX(988)})}; call(G.any_4475, undefined, t243332, uint32_t(1)); }))); set(m3_97095, NM(113), t243333, SITE(156592)); t243333; });
(void)({ const double t243334 = (truthy(get(self, NM(860), SITE(156593))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_97095, NM(122), Value(t243334), SITE(156594)); t243334; });
(void)({ const bool t243335 = false; set(self, NM(860), Value(t243335), SITE(156595)); t243335; });
}
}
if (truthy(({ const Value t243339 = ({ const Value t243338 = ({ const bool t243336 = !full_97094; !t243336 ? Value(t243336) : lengthOf(get(self, NM(2194), SITE(156596)), SITE(156597)); }); !truthy(t243338) ? t243338 : Value(({ Value t243337 = get(t_97086, NM(0), SITE(156598)); less(t243337, Value((num(get(t_97086, NM(1845), SITE(156599))) * 0.9)), 1); })); }); !truthy(t243339) ? t243339 : Value(!truthy(get(self, NM(2340), SITE(156600)))); }))) {
{
(void)({ const bool t243341 = ({ const bool t243340 = true; set(self, NM(2340), Value(t243340), SITE(156601)); t243340; }); set(self, NM(860), Value(t243341), SITE(156602)); t243341; });
(void)({ const double t243342 = Jmin(num(get(m3_97095, NM(122), SITE(156603))), 0.6); set(m3_97095, NM(122), Value(t243342), SITE(156604)); t243342; });
}
}
if (full_97094) {
(void)({ const bool t243343 = false; set(self, NM(2340), Value(t243343), SITE(156605)); t243343; });
}
return undefined;
}
// at 147942
Value w17223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_97600 = c.fn->held_()[0]; const Value height_97604 = c.fn->held_()[1]; const Value a2_97603 = c.fn->held_()[2]; const Value s2_97601 = c.fn->held_()[3]; const Value H6_97602 = c.fn->held_()[4];  Value X_97610 = c[0]; Value t_97611 = c[1]; 
Value o_97612 = ({ Obj* t244997 = object(9); copyInto(t244997, ({ const Value t244998 = w_97600; ({ const Value t244999[] = {X_97610, t_97611}; invoke(t244998, NM(53), SITE(157975), t244999, uint32_t(2)); }); })); t244997->put(NM(40), f17217(X_97610, s2_97601, H6_97602, w_97600)); t244997->put(NM(391), Value(0.0)); t244997->put(NM(438), Value(0.0)); t244997->put(NM(481), Value(0.0)); t244997->put(NM(411), a2_97603); t244997->put(NM(453), null); t244997->put(NM(485), null); t244997->put(NM(99), null); Value{t244997}; }); Value h4_97613 = get(self, NM(120), SITE(157976));
if (truthy(h4_97613)) {
{
for (Keys t245000(h4_97613); t245000.next();) { Value k_97614 = t245000.now();
if (!truthy(({ const Value t245001 = G.PLACE4_4487; ({ const Value t245002[] = {k_97614}; invoke(t245001, NM(57), SITE(157977), t245002, uint32_t(1)); }); }))) {
(void)({ const Value t245003 = element(h4_97613, k_97614); put(o_97612, k_97614, t245003); t245003; });
}
}
}
}
return o_97612;
}
// storeys 148376
Value w17281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_98000 = c[0]; Value PY_98001 = c[1]; Value m3_98002 = c[2]; Value foot8_98003 = c[3]; 
const Value t245786 = get(self, NM(988), SITE(158650)); needObject(t245786); Value c2_98004 = get(t245786, NM(128), SITE(158651)); Value box10_98005 = get(t245786, NM(82), SITE(158652)); Value right_98006 = get(t245786, NM(300), SITE(158653)); Value L3_98007 = get(t245786, NM(171), SITE(158654)); Value s2_98008 = get(t245786, NM(77), SITE(158655)); Value H6_98009 = get(get(G.SITES_3322, NM(2094), SITE(158656)), NM(249), SITE(158657)); Value top2_98010 = ({ const Value t245787[] = {H6_98009, Value(0.0)}; call(PY_98001, undefined, t245787, uint32_t(2)); }); double up6_98011 = (3.3 * num(m3_98002)); double slab2_98012 = (0.42 * num(m3_98002)); double D9_98013 = (26.0 * num(m3_98002)); Value x02_98014 = ({ const Value t245788[] = {Value(((std::floor((num(s2_98008) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_98000, undefined, t245788, uint32_t(2)); }); double P82_98015 = ({ Value t245791 = ({ const Value t245789[] = {Value(8.0), Value(6.0)}; call(PX_98000, undefined, t245789, uint32_t(2)); }); (num(t245791) - num(({ const Value t245790[] = {Value(0.0), Value(6.0)}; call(PX_98000, undefined, t245790, uint32_t(2)); }))); });
{ double i_98016 = 0.0; Value y_98017 = top2_98010;
for (; (({ Value t245793 = y_98017; less(t245793, Value((num(get(box10_98005, NM(8), SITE(158658))) - up6_98011)), 1); }) && (i_98016 < 9.0)); (i_98016 = (i_98016 + 1.0)), (void)(y_98017 = Value((num(y_98017) - up6_98011)))) {
{
double k_98018 = Jpow(0.62, (i_98016 + 1.0));
(void)({ const Value t245798 = ({ const Value t245794[] = {({ const Value t245795[] = {get(L3_98007, NM(13), SITE(158659)), ({ const Value t245796 = L3_98007; ({ const Value t245797[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t245796, NM(267), SITE(158660), t245797, uint32_t(1)); }); }), Value(k_98018)}; call(G.mixc2_1629, undefined, t245795, uint32_t(3)); })}; call(G.css2_1628, undefined, t245794, uint32_t(1)); }); set(c2_98004, NM(25), t245798, SITE(158661)); t245798; });
(void)({ const Value t245799 = c2_98004; ({ const Value t245800[] = {get(box10_98005, NM(7), SITE(158662)), Value((num(y_98017) - up6_98011)), get(box10_98005, NM(4), SITE(158663)), Value(((up6_98011 - slab2_98012) + 1.0))}; invoke(t245799, NM(44), SITE(158664), t245800, uint32_t(4)); }); });
Value lamp8_98019 = ({ const Value t245801[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_98018) + 0.12))}; call(G.css2_1628, undefined, t245801, uint32_t(2)); }); Value far7_98020 = ({ const Value t245802[] = {({ const Value t245803[] = {get(L3_98007, NM(13), SITE(158665)), ({ const Value t245804 = L3_98007; ({ const Value t245805[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t245804, NM(267), SITE(158666), t245805, uint32_t(1)); }); }), Value(k_98018)}; call(G.mixc2_1629, undefined, t245803, uint32_t(3)); })}; call(G.css2_1628, undefined, t245802, uint32_t(1)); }); Value car3_98021 = ({ const Value t245806[] = {({ const Value t245807[] = {get(L3_98007, NM(13), SITE(158667)), ({ const Value t245808 = L3_98007; ({ const Value t245809[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t245808, NM(267), SITE(158668), t245809, uint32_t(1)); }); }), Value(k_98018)}; call(G.mixc2_1629, undefined, t245807, uint32_t(3)); })}; call(G.css2_1628, undefined, t245806, uint32_t(1)); });
(void)({ D9_98013; undefined; });
{ double n3_98022 = 0.0;
for (; (n3_98022 < 24.0); (n3_98022 = (n3_98022 + 1.0))) {
{
Value x_98023 = add(x02_98014, Value((n3_98022 * P82_98015))); double id_98024 = ({ double t245811 = (std::floor((num(s2_98008) / 8.0)) - 10.0); (t245811 + n3_98022); });
if ((less(x_98023, add(right_98006, Value(P82_98015)), 1) || less(x_98023, Value((num(get(box10_98005, NM(7), SITE(158669))) - P82_98015)), 0))) {
continue;
}
(void)({ const Value t245812 = far7_98020; set(c2_98004, NM(25), t245812, SITE(158670)); t245812; });
(void)({ const Value t245813 = c2_98004; ({ const Value t245814[] = {x_98023, Value((num(y_98017) - up6_98011)), Value((0.5 * num(m3_98002))), Value((up6_98011 - slab2_98012))}; invoke(t245813, NM(44), SITE(158671), t245814, uint32_t(4)); }); });
if (less(({ const Value t245815[] = {Value(83.0), Value(i_98016), Value(id_98024)}; call(G.hash_226, undefined, t245815, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t245816 = lamp8_98019; set(c2_98004, NM(25), t245816, SITE(158672)); t245816; });
(void)({ const Value t245817 = c2_98004; ({ const Value t245818[] = {Value(({ Value t245819 = add(x_98023, Value((P82_98015 * 0.5))); (num(t245819) - (1.1 * num(m3_98002))); })), Value(({ double t245820 = (num(y_98017) - up6_98011); (t245820 + (0.16 * num(m3_98002))); })), Value((2.2 * num(m3_98002))), Value(Jmax(1.0, (0.09 * num(m3_98002))))}; invoke(t245817, NM(44), SITE(158673), t245818, uint32_t(4)); }); });
}
}
(void)({ const Value t245821 = car3_98021; set(c2_98004, NM(25), t245821, SITE(158674)); t245821; });
{ double e_98025 = 0.0;
for (; (e_98025 < 3.0); (e_98025 = (e_98025 + 1.0))) {
if (less(({ const Value t245823[] = {Value(84.0), Value(i_98016), Value(id_98024), Value(e_98025)}; call(G.hash_226, undefined, t245823, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_98026 = add(x_98023, Value((({ double t245824 = (((0.9 + (e_98025 * 2.05)) * num(m3_98002)) * P82_98015); (t245824 / (8.0 * num(m3_98002))); }) * 1.02))); double w_98027 = (((1.5 * P82_98015) / 8.0) / 1.0); double g_98028 = (num(y_98017) - slab2_98012);
(void)({ const Value t245825 = c2_98004; invoke(t245825, NM(159), SITE(158675), nullptr, uint32_t(0)); });
(void)({ const Value t245826 = c2_98004; ({ const Value t245827[] = {q2_98026, Value((g_98028 - (0.1 * num(m3_98002))))}; invoke(t245826, NM(166), SITE(158676), t245827, uint32_t(2)); }); });
(void)({ const Value t245828 = c2_98004; ({ const Value t245829[] = {q2_98026, Value((g_98028 - (0.72 * num(m3_98002))))}; invoke(t245828, NM(165), SITE(158677), t245829, uint32_t(2)); }); });
(void)({ const Value t245830 = c2_98004; ({ const Value t245831[] = {add(q2_98026, Value((w_98027 * 0.14))), Value((g_98028 - (0.8 * num(m3_98002))))}; invoke(t245830, NM(165), SITE(158678), t245831, uint32_t(2)); }); });
(void)({ const Value t245832 = c2_98004; ({ const Value t245833[] = {add(q2_98026, Value((w_98027 * 0.24))), Value((g_98028 - (1.36 * num(m3_98002))))}; invoke(t245832, NM(165), SITE(158679), t245833, uint32_t(2)); }); });
(void)({ const Value t245834 = c2_98004; ({ const Value t245835[] = {add(q2_98026, Value((w_98027 * 0.76))), Value((g_98028 - (1.36 * num(m3_98002))))}; invoke(t245834, NM(165), SITE(158680), t245835, uint32_t(2)); }); });
(void)({ const Value t245836 = c2_98004; ({ const Value t245837[] = {add(q2_98026, Value((w_98027 * 0.86))), Value((g_98028 - (0.8 * num(m3_98002))))}; invoke(t245836, NM(165), SITE(158681), t245837, uint32_t(2)); }); });
(void)({ const Value t245838 = c2_98004; ({ const Value t245839[] = {add(q2_98026, Value(w_98027)), Value((g_98028 - (0.72 * num(m3_98002))))}; invoke(t245838, NM(165), SITE(158682), t245839, uint32_t(2)); }); });
(void)({ const Value t245840 = c2_98004; ({ const Value t245841[] = {add(q2_98026, Value(w_98027)), Value((g_98028 - (0.1 * num(m3_98002))))}; invoke(t245840, NM(165), SITE(158683), t245841, uint32_t(2)); }); });
(void)({ const Value t245842 = c2_98004; invoke(t245842, NM(161), SITE(158684), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t245848 = ({ const Value t245843[] = {({ const Value t245844 = L3_98007; ({ const Value t245845[] = {({ const Value t245846 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t245847[] = {Value(function(w17282, "", 1, {Value(k_98018)}, 2))}; invoke(t245846, NM(16), SITE(158685), t245847, uint32_t(1)); }); })}; invoke(t245844, NM(267), SITE(158686), t245845, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t245843, uint32_t(1)); }); set(c2_98004, NM(25), t245848, SITE(158687)); t245848; });
(void)({ const Value t245849 = c2_98004; ({ const Value t245850[] = {get(box10_98005, NM(7), SITE(158688)), Value((num(y_98017) - slab2_98012)), get(box10_98005, NM(4), SITE(158689)), Value(slab2_98012)}; invoke(t245849, NM(44), SITE(158690), t245850, uint32_t(4)); }); });
(void)({ const Value t245856 = ({ const Value t245851[] = {({ const Value t245852 = L3_98007; ({ const Value t245853[] = {({ const Value t245854 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t245855[] = {Value(function(w17283, "", 1, {Value(k_98018)}, 2))}; invoke(t245854, NM(16), SITE(158691), t245855, uint32_t(1)); }); })}; invoke(t245852, NM(267), SITE(158692), t245853, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t245851, uint32_t(1)); }); set(c2_98004, NM(25), t245856, SITE(158693)); t245856; });
(void)({ const Value t245857 = c2_98004; ({ const Value t245858[] = {get(box10_98005, NM(7), SITE(158694)), Value((num(y_98017) - (slab2_98012 * 0.16))), get(box10_98005, NM(4), SITE(158695)), Value((slab2_98012 * 0.16))}; invoke(t245857, NM(44), SITE(158696), t245858, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 148410
Value w17283(const Call& c) { (void)c;   const double k_98018 = num(c.fn->held_()[0]);  Value v_98030 = c[0]; 
return Value((num(v_98030) * (0.6 + (0.4 * k_98018))));
}
// marks 148517
Value w17299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_98116 = c[0]; Value k_98117 = c[1]; 
Value K_98118 = get(self, NM(988), SITE(158899));
if ((!truthy(({ Value t246064; t246064 = ({ const Value t246065 = K_98118; if (t246065.none()) goto L246063; get(t246065, NM(423), SITE(158900)); }); L246063: t246064; })) || less(get(get(K_98118, NM(120), SITE(158901)), NM(2907), SITE(158902)), Value(0.5), 1))) {
return undefined;
}
const Value t246066 = K_98118; needObject(t246066); Value c2_98119 = get(t246066, NM(128), SITE(158903)); Value box10_98120 = get(t246066, NM(82), SITE(158904)); Value right_98121 = get(t246066, NM(300), SITE(158905)); Value s2_98122 = get(t246066, NM(77), SITE(158906)); Value L3_98123 = get(t246066, NM(171), SITE(158907)); Value S37_98124 = get(t246066, NM(1746), SITE(158908)); double y02_98125 = (num(element(get(K_98118, NM(423), SITE(158909)), 0.0)) - 3.0); Value y12_98126 = element(get(K_98118, NM(423), SITE(158910)), 1.0); Value near13_98128 = ({ const Value t246067 = get(self, NM(197), SITE(158911)); !t246067.none() ? t246067 : Value((y02_98125 + 60.0)); }); Value far7_98129 = ({ const Value t246068 = get(self, NM(337), SITE(158912)); !t246068.none() ? t246068 : Value((y02_98125 + 14.0)); }); double edge5_98130 = Jmin(num(y12_98126), num(add(near13_98128, Value(((3.25 * (num(near13_98128) - num(far7_98129))) / 3.7))))); Value pale2_98131 = (equal(get(S37_98124, NM(66), SITE(158913)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_98132 = Value(function(w17301, "ink", 1, {L3_98123, K_98118}, 2)); Value flat10_98133 = Value(function(w17302, "flat10", 1, {self}, 2));
(void)({ const Value t246069 = c2_98119; invoke(t246069, NM(31), SITE(158914), nullptr, uint32_t(0)); });
(void)({ const Value t246070 = c2_98119; const Value t246072 = get(t246070, NM(45), SITE(158915)); const double t246073 = (num(t246072) * 0.86); set(t246070, NM(45), Value(t246073), SITE(158916)); t246073; });
if ((!equal(get(S37_98124, NM(483), SITE(158917)), TX(458)) && !equal(get(S37_98124, NM(483), SITE(158918)), TX(2409)))) {
{
if (f17303(Value((-0.4)), Value(0.1), box10_98120, right_98121, K_98118, s2_98122, k_98117)) {
{
(void)({ const Value t246075 = ({ const Value t246074[] = {pale2_98131}; call(flat10_98133, undefined, t246074, uint32_t(1)); }); set(c2_98119, NM(25), t246075, SITE(158919)); t246075; });
(void)({ const Value t246076 = c2_98119; ({ const Value t246077[] = {f17300(Value((-0.09)), box10_98120, K_98118, s2_98122, k_98117), Value(y02_98125), Value(Jmax(2.0, (0.18 * num(k_98117)))), Value((edge5_98130 - y02_98125))}; invoke(t246076, NM(44), SITE(158920), t246077, uint32_t(4)); }); });
(void)({ const Value t246078 = c2_98119; const Value t246080 = get(t246078, NM(45), SITE(158921)); const double t246081 = (num(t246080) * 0.8); set(t246078, NM(45), Value(t246081), SITE(158922)); t246081; });
(void)({ const Value t246082 = c2_98119; ({ const Value t246083[] = {f17300(Value((-0.33)), box10_98120, K_98118, s2_98122, k_98117), Value(y02_98125), Value(Jmax(1.0, (0.06 * num(k_98117)))), Value((edge5_98130 - y02_98125))}; invoke(t246082, NM(44), SITE(158923), t246083, uint32_t(4)); }); });
(void)({ const Value t246084 = c2_98119; const Value t246086 = get(t246084, NM(45), SITE(158924)); const double t246087 = (num(t246086) / 0.8); set(t246084, NM(45), Value(t246087), SITE(158925)); t246087; });
}
}
if (f17303(finish2_98116, add(finish2_98116, Value(1.7)), box10_98120, right_98121, K_98118, s2_98122, k_98117)) {
{ double i_98144 = 0.0;
for (; (i_98144 < 16.0); (i_98144 = (i_98144 + 1.0))) {
for (Walk t246089(listed({Value(0.0), Value(1.0)})); t246089.next();) { Value j_98145 = t246089.now();
{
double a2_98146 = (y02_98125 + (((edge5_98130 - y02_98125) * i_98144) / 16.0));
(void)({ const Value t246091 = ({ const Value t246090[] = {(truthy(double(i32(num(add(Value(i_98144), j_98145))) & i32(1.0))) ? pale2_98131 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat10_98133, undefined, t246090, uint32_t(1)); }); set(c2_98119, NM(25), t246091, SITE(158926)); t246091; });
(void)({ const Value t246092 = c2_98119; ({ const Value t246093[] = {f17300(add(finish2_98116, Value((num(j_98145) * 0.8))), box10_98120, K_98118, s2_98122, k_98117), Value(a2_98146), Value(((0.8 * num(k_98117)) + 0.5)), Value((((edge5_98130 - y02_98125) / 16.0) + 0.5))}; invoke(t246092, NM(44), SITE(158927), t246093, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t246094 = c2_98119; invoke(t246094, NM(38), SITE(158928), nullptr, uint32_t(0)); });
if (less(get(c2_98119, NM(45), SITE(158929)), Value(0.98), 1)) {
{
double m4_98148 = (num(k_98117) * 0.62);
for (Walk t246095(({ const Value t246096 = get(self, NM(101), SITE(158930)); truthy(t246096) ? t246096 : Value(array()); })); t246095.next();) { Value f3_98150 = t246095.now();
{
if (!({ double t246097 = (num(element(element(get(f3_98150, NM(221), SITE(158931)), 0.0), 0.0)) - 1.0); f17303(Value(t246097), add(element(element(get(f3_98150, NM(221), SITE(158932)), 2.0), 0.0), Value(1.0)), box10_98120, right_98121, K_98118, s2_98122, k_98117); })) {
continue;
}
Value base10_98151 = ({ const Value t246098[] = {f17304(((-7.15) - num(element(get(f3_98150, NM(236), SITE(158933)), 1.0))), far7_98129, y02_98125, near13_98128), Value(y02_98125), y12_98126}; call(G.clamp4_222, undefined, t246098, uint32_t(3)); });
(void)({ const Value t246101 = ({ const Value t246099 = self; ({ const Value t246100[] = {get(f3_98150, NM(128), SITE(158934)), get(f3_98150, NM(135), SITE(158935)), get(f3_98150, NM(122), SITE(158936))}; invoke(t246099, NM(284), SITE(158937), t246100, uint32_t(3)); }); }); set(c2_98119, NM(25), t246101, SITE(158938)); t246101; });
(void)({ const Value t246102 = c2_98119; invoke(t246102, NM(159), SITE(158939), nullptr, uint32_t(0)); });
if (truthy(get(f3_98150, NM(112), SITE(158940)))) {
{
double r_98152 = (({ Value t246103 = element(element(get(f3_98150, NM(221), SITE(158941)), 1.0), 0.0); (num(t246103) - num(element(element(get(f3_98150, NM(221), SITE(158942)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t246104 = c2_98119; ({ const Value t246105[] = {f17300(add(element(element(get(f3_98150, NM(221), SITE(158943)), 0.0), 0.0), Value(r_98152)), box10_98120, K_98118, s2_98122, k_98117), Value(({ double t246107 = (num(base10_98151) - (num(add(element(element(get(f3_98150, NM(221), SITE(158944)), 0.0), 1.0), Value(r_98152))) * m4_98148)); (t246107 + ((({ Value t246106 = element(get(f3_98150, NM(236), SITE(158945)), 1.0); (num(t246106) - num(get(f3_98150, NM(217), SITE(158946)))); }) * m4_98148) * 0.25)); })), Value(Jmax(0.3, (r_98152 * m4_98148))), Value(0.0), Value(G.TAU66_4480)}; invoke(t246104, NM(175), SITE(158947), t246105, uint32_t(5)); }); });
(void)({ const Value t246108 = c2_98119; invoke(t246108, NM(161), SITE(158948), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t246109 = get(f3_98150, NM(221), SITE(158949)); ({ const Value t246110[] = {Value(function(w17305, "", 2, {base10_98151, Value(m4_98148), f3_98150, c2_98119, box10_98120, K_98118, s2_98122, k_98117}, 2))}; invoke(t246109, NM(21), SITE(158950), t246110, uint32_t(1)); }); });
(void)({ const Value t246111 = c2_98119; invoke(t246111, NM(161), SITE(158951), nullptr, uint32_t(0)); });
}
}
if (({ double t246112 = (G.TREE4_4490 - 1.0); f17303(Value(t246112), Value((G.TREE4_4490 + 1.0)), box10_98120, right_98121, K_98118, s2_98122, k_98117); })) {
(void)({ const Value t246113 = self; ({ const Value t246114[] = {f17300(Value(G.TREE4_4490), box10_98120, K_98118, s2_98122, k_98117), f17304((-1.85), far7_98129, y02_98125, near13_98128), Value((num(k_98117) * 0.8)), ink_98132, S37_98124}; invoke(t246113, NM(3787), SITE(158952), t246114, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t246116 = get(S37_98124, NM(249), SITE(158953)); truthy(t246116) ? t246116 : Value(!({ double t246115 = (num(finish2_98116) - 6.0); f17303(Value(t246115), add(finish2_98116, Value(6.0)), box10_98120, right_98121, K_98118, s2_98122, k_98117); })); }))) {
return undefined;
}
double foot8_98135 = y02_98125; double m3_98136 = (num(k_98117) * 0.6);
if (truthy(get(S37_98124, NM(552), SITE(158954)))) {
{
Value bam_98166 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_98167 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t246117(listed({Value(0.0), Value(0.13)})); t246117.next();) { Value e_98168 = t246117.now();
(void)({ Value t246119 = listed({listed({Value((num(e_98168) - 0.05)), Value(0.0)}), listed({add(e_98168, Value(0.05)), Value(0.0)}), listed({add(e_98168, Value(0.09)), Value(5.3)}), listed({e_98168, Value(5.3)})}); f17307(t246119, ({ const Value t246118[] = {bam_98166, Value((truthy(e_98168) ? 0.84 : 1.0))}; call(G.dim11_4489, undefined, t246118, uint32_t(2)); }), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
}
(void)({ Value t246120 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17307(t246120, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
(void)({ Value t246121 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17307(t246121, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
{ double i_98169 = 0.0;
for (; (i_98169 < 26.0); (i_98169 = (i_98169 + 1.0))) {
{
const Value t246124 = listOf(({ double t246123 = (0.06 + (0.1 * std::sin((i_98169 * 1.1)))); f17306(Value(t246123), Value((0.5 + (i_98169 * 0.16))), finish2_98116, m3_98136, foot8_98135, box10_98120, K_98118, s2_98122, k_98117); })); Value x_98170 = element(t246124, 0.0); Value y_98171 = element(t246124, 1.0);
(void)({ const Value t246125 = f17301(element(gold_98167, (truthy(Jmod(i_98169, 4.0)) ? 0.0 : 1.0)), L3_98123, K_98118); set(c2_98119, NM(25), t246125, SITE(158955)); t246125; });
(void)({ const Value t246126 = c2_98119; invoke(t246126, NM(159), SITE(158956), nullptr, uint32_t(0)); });
(void)({ const Value t246127 = c2_98119; ({ const Value t246128[] = {x_98170, y_98171, Value(Jmax(1.0, (0.1 * m3_98136))), Value(0.0), Value(G.TAU66_4480)}; invoke(t246127, NM(175), SITE(158957), t246128, uint32_t(5)); }); });
(void)({ const Value t246129 = c2_98119; invoke(t246129, NM(161), SITE(158958), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_98172 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f17307(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_98172, ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117);
(void)({ Value t246131 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f17307(t246131, ({ const Value t246130[] = {steel_98172, Value(0.8)}; call(G.dim11_4489, undefined, t246130, uint32_t(2)); }), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
(void)({ Value t246132 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f17307(t246132, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
{ double j_98173 = 0.0;
for (; (j_98173 < 3.0); (j_98173 = (j_98173 + 1.0))) {
(void)({ Value t246134 = listed({listed({Value(((-0.34) + (double(i32(j_98173) & i32(1.0)) * 0.34))), Value((5.9 + (j_98173 * 0.43)))}), listed({Value((double(i32(j_98173) & i32(1.0)) * 0.34)), Value((5.9 + (j_98173 * 0.43)))}), listed({Value((double(i32(j_98173) & i32(1.0)) * 0.34)), Value((6.33 + (j_98173 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_98173) & i32(1.0)) * 0.34))), Value((6.33 + (j_98173 * 0.43)))})}); f17307(t246134, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
} }
}
}
return undefined;
}
// with 151668
Value w17594(const Call& c) { (void)c;      
return made(SHAPE(2443), {TX(14496)});
}
// tease 151699
Value w17603(const Call& c) { (void)c;      
return TX(14527);
}
// log 151739
Value w17616(const Call& c) { (void)c;     Value x_99178 = c[0]; Value k_99179 = c[1]; 
return glue({TX(14577), (equal(k_99179, TX(7986)) ? TX(14578) : TX(14579))});
}
// lines 151996
Value w17702(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14888)}), listed({TX(14645), TX(14889), TX(14387)}), listed({TX(2), TX(14890)}), listed({TX(14891), TX(14892), TX(14893)}), listed({TX(1392), TX(941)}), listed({TX(2), TX(14894)}), listed({TX(1392), TX(14895)}), listed({TX(2480), TX(14896), TX(14897)}), listed({TX(2480), TX(14898), TX(14899)}), listed({TX(2480), TX(14900), TX(14901)})});
}
// ask 152059
Value w17718(const Call& c) { (void)c;      
return listed({TX(14979), listed({listed({TX(2964), TX(14980), TX(14981)}), listed({TX(2963), TX(14982), TX(14983)}), listed({TX(2397), TX(14984), TX(14985)}), listed({TX(2783), TX(14986), TX(14987)})})});
}
// log 152248
Value w17762(const Call& c) { (void)c;     Value x_99319 = c[0]; Value k_99320 = c[1]; Value was_99321 = c[2]; 
return (truthy(was_99321) ? TX(15174) : TX(15175));
}
// r3 152661
Value w17841(const Call& c) { (void)c;     Value x_99399 = c[0]; 
return Value((Jround((num(x_99399) * 1000.0)) / 1000.0));
}
// newPrice 152991
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99527 = c[0]; Value i_99528 = c[1]; 
return ({ const Value t249768[] = {Value((num(({ Value t249771 = ({ Value t249770 = get(element(G.CARS4_4615, i_99528), NM(2016), SITE(162934)); add(t249770, Value((0.14 * num(({ Value t249769 = get(element(G.CARS4_4615, i_99528), NM(1916), SITE(162935)); add(t249769, get(element(G.CARS4_4615, i_99528), NM(82), SITE(162936))); }))))); }); add(t249771, Value((0.2 * num(get(element(G.CARS4_4615, i_99528), NM(2017), SITE(162937)))))); })) * 1.28))}; call(G.round52_4605, undefined, t249768, uint32_t(1)); });
}
// builtHorn 153158
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value i_99628 = c[0]; 
return made(SHAPE(700), {(truthy(({ Value t249959; t249959 = ({ const Value t249960 = element(G.BUILT_4729, i_99628); if (t249960.none()) goto L249958; get(t249960, NM(115), SITE(163068)); }); L249958: t249959; })) ? ({ const Value t249957 = ({ Value t249954; t249954 = ({ const Value t249956 = ({ const Value t249955[] = {get(element(G.BUILT_4729, i_99628), NM(115), SITE(163066))}; call(G.hornAt_4731, undefined, t249955, uint32_t(1)); }); if (t249956.none()) goto L249953; get(t249956, NM(64), SITE(163067)); }); L249953: t249954; }); truthy(t249957) ? t249957 : TX(15359); }) : (truthy(element(G.BUILT_4729, i_99628)) ? TX(203) : TX(15359))), ({ const Value t249964 = ({ Value t249962; t249962 = ({ const Value t249963 = element(G.BUILT_4729, i_99628); if (t249963.none()) goto L249961; get(t249963, NM(37), SITE(163069)); }); L249961: t249962; }); truthy(t249964) ? t249964 : TX(15360); })});
}
// text 153609
Value w18051(const Call& c) { (void)c;      
return TX(15405);
}
// function 153612
Value w18059(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99749 = c.fn->held_()[0];  Value c2_99750 = c[0]; 
return ({ const Value t250193[] = {s2_99749, c2_99750}; call(G.fit_4783, undefined, t250193, uint32_t(2)); });
}
// buy 153808
Value w18121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99827 = c[0]; Value id_99828 = c[1]; 
(void)({ const Value t250383[] = {s2_99827}; call(G.free2_4792, undefined, t250383, uint32_t(1)); });
Value l_99829 = ({ const Value t250384 = get(s2_99827, NM(1730), SITE(163405)); ({ const Value t250385[] = {Value(function(w18122, "", 1, {id_99828}, 2))}; invoke(t250384, NM(355), SITE(163406), t250385, uint32_t(1)); }); });
(void)({ const Value t250386[] = {l_99829, TX(15431)}; call(G.need2_4791, undefined, t250386, uint32_t(2)); });
(void)({ const Value t250387[] = {Value(less(lengthOf(get(s2_99827, NM(1391), SITE(163407)), SITE(163408)), Value(4.0), 0)), TX(15439)}; call(G.need2_4791, undefined, t250387, uint32_t(2)); });
(void)({ const Value t250388[] = {s2_99827, get(l_99829, NM(517), SITE(163409))}; call(G.cash_4794, undefined, t250388, uint32_t(2)); });
(void)f4981(s2_99827, Value((-num(get(l_99829, NM(517), SITE(163410))))), TX(3247));
Value car3_99830 = get(l_99829, NM(930), SITE(163411));
for (Walk t250389(get(l_99829, NM(1896), SITE(163412))); t250389.next();) { Value f3_99832 = t250389.now();
{
Value x_99833 = ({ const Value t250390 = get(car3_99830, NM(1912), SITE(163413)); ({ const Value t250391[] = {Value(function(w18123, "", 1, {f3_99832}, 2))}; invoke(t250390, NM(355), SITE(163414), t250391, uint32_t(1)); }); });
if (truthy(x_99833)) {
(void)({ const bool t250392 = true; set(x_99833, NM(1896), Value(t250392), SITE(163415)); t250392; });
}
}
}
(void)({ const Value t250393 = get(l_99829, NM(517), SITE(163416)); set(car3_99830, NM(1934), t250393, SITE(163417)); t250393; });
(void)({ const Value t250394 = get(s2_99827, NM(1391), SITE(163418)); ({ const Value t250395[] = {car3_99830}; invoke(t250394, NM(2), SITE(163419), t250395, uint32_t(1)); }); });
(void)({ const Value t250398 = ({ const Value t250396 = get(s2_99827, NM(1730), SITE(163420)); ({ const Value t250397[] = {Value(function(w18124, "", 1, {l_99829}, 2))}; invoke(t250396, NM(52), SITE(163421), t250397, uint32_t(1)); }); }); set(s2_99827, NM(1730), t250398, SITE(163422)); t250398; });
(void)({ Value t250401 = get(s2_99827, NM(1926), SITE(163425)); ({ const Value t250400 = add(({ const Value t250399 = get(get(s2_99827, NM(1926), SITE(163423)), NM(2120), SITE(163424)); truthy(t250399) ? t250399 : Value(0.0); }), Value(1.0)); set(t250401, NM(2120), t250400, SITE(163426)); t250400; }); });
(void)({ const Value t250402[] = {s2_99827, ({ const Value t250403[] = {s2_99827, TX(4586), listed({glue({TX(15440), ({ const Value t250404[] = {get(car3_99830, NM(110), SITE(163427))}; call(G.a_4633, undefined, t250404, uint32_t(1)); }), TX(3122), ({ const Value t250405[] = {get(l_99829, NM(517), SITE(163428))}; call(G.money_4604, undefined, t250405, uint32_t(1)); }), TX(2762), (truthy(({ const Value t250407 = get(l_99829, NM(1896), SITE(163430)); ({ const Value t250408[] = {Value(function(w18125, "", 1, {}, 2))}; invoke(t250407, NM(55), SITE(163431), t250408, uint32_t(1)); }); })) ? TX(15441) : ({ const Value t250406[] = {get(car3_99830, NM(110), SITE(163429)), TX(15442), TX(15443)}; call(G.by2_4632, undefined, t250406, uint32_t(3)); }))}), glue({({ const Value t250409[] = {get(l_99829, NM(517), SITE(163432))}; call(G.money_4604, undefined, t250409, uint32_t(1)); }), TX(15444), ({ const Value t250410[] = {get(car3_99830, NM(110), SITE(163433))}; call(G.a_4633, undefined, t250410, uint32_t(1)); }), TX(2801)}), glue({({ const Value t250411[] = {({ const Value t250412[] = {get(car3_99830, NM(110), SITE(163434))}; call(G.a_4633, undefined, t250412, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250411, uint32_t(1)); }), TX(15445), ({ const Value t250413[] = {get(l_99829, NM(517), SITE(163435))}; call(G.money_4604, undefined, t250413, uint32_t(1)); }), TX(15446), (truthy(get(l_99829, NM(2081), SITE(163436))) ? TX(15447) : TX(15448))})})}; call(G.say2_4613, undefined, t250403, uint32_t(3)); })}; call(G.note_4681, undefined, t250402, uint32_t(2)); });
return undefined;
}
// function 153824
Value w18125(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99836 = c[0]; 
return Value(less(get(element(G.FAULTS_4637, f3_99836), NM(525), SITE(163439)), Value(0.1), 1));
}
// finalNote 154540
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100080 = c[0]; Value f3_100081 = c[1]; Value who4_100082 = c[2]; 
Value k_100083 = ({ Value t251467 = G.CARS4_4615; element(t251467, get(c2_100080, NM(110), SITE(164216))); }); Value best2_100084 = (less(get(k_100083, NM(627), SITE(164218)), Value(0.02), 1) ? get(k_100083, NM(1922), SITE(164217)) : Value(1.0));
if (truthy(get(c2_100080, NM(1923), SITE(164219)))) {
return (!equal(best2_100084, f3_100081) ? TX(15649) : (equal(f3_100081, Value(1.0)) ? TX(15650) : glue({TX(15651), ({ const Value t251468[] = {get(k_100083, NM(627), SITE(164220))}; call(G.sec5_4606, undefined, t251468, uint32_t(1)); }), TX(3249)})));
}
return (equal(who4_100082, TX(2880)) ? element(made(SHAPE(2479), {TX(15652), TX(15653), TX(15654)}), f3_100081) : element(made(SHAPE(2479), {glue({TX(15655), ({ const Value t251469[] = {get(c2_100080, NM(110), SITE(164221)), (equal(({ const Value t251470[] = {get(c2_100080, NM(110), SITE(164222))}; call(G.bodyOf_89, undefined, t251470, uint32_t(1)); }), Value(12.0)) ? TX(15656) : TX(15657)), TX(15658)}; call(G.by2_4632, undefined, t251469, uint32_t(3)); }), TX(15659)}), TX(15660), TX(15661)}), f3_100081));
}
// otherBuilder 154791
Value w18236(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100135 = c[0]; Value car3_100136 = c[1]; 
double mine5_100137 = f4986(car3_100136, undefined, undefined); Value near13_100138 = ({ const Value t251582 = ({ Arr* t251581 = array(10); spread(t251581, get(get(G.GROUPS2_4653, NM(2020), SITE(164320)), NM(1391), SITE(164321))); t251581->push(Value(0.0)); t251581->push(Value(1.0)); t251581->push(Value(6.0)); t251581->push(Value(7.0)); t251581->push(Value(9.0)); t251581->push(Value(10.0)); t251581->push(Value(11.0)); t251581->push(Value(21.0)); t251581->push(Value(22.0)); Value{t251581}; }); ({ const Value t251583[] = {Value(function(w18237, "", 1, {Value(mine5_100137)}, 2))}; invoke(t251582, NM(52), SITE(164322), t251583, uint32_t(1)); }); }); Value i_100139 = ({ const Value t251584[] = {s2_100135, (truthy(lengthOf(near13_100138, SITE(164324))) ? near13_100138 : listed({get(car3_100136, NM(110), SITE(164323))}))}; call(G.pick4_4609, undefined, t251584, uint32_t(2)); });
return made(SHAPE(792), {i_100139, ({ const Value t251585[] = {Value(({ double t251587 = (mine5_100137 * num(({ const Value t251586[] = {s2_100135, Value(0.965), Value(1.05)}; call(G.between5_4610, undefined, t251586, uint32_t(3)); }))); (t251587 / num(element(get(element(G.T3_4620, i_100139), NM(1861), SITE(164325)), 2.0))); }))}; call(G.r3_4602, undefined, t251585, uint32_t(1)); })});
}
// place6 155587
Value w18256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100186 = c[0]; 
for (Walk t251676(listed({TX(3581), TX(3336), TX(15381)})); t251676.next();) { Value c2_100187 = t251676.now();
{
Value l_100188 = f4997(s2_100186, c2_100187); Value k_100189 = ({ const Value t251677 = l_100188; ({ const Value t251678[] = {Value(function(w18257, "", 1, {}, 2))}; invoke(t251677, NM(500), SITE(164396), t251678, uint32_t(1)); }); });
if (less(k_100189, Value(0.0), 3)) {
return glue({({ const Value t251679[] = {add(k_100189, Value(1.0))}; call(G.nth_4836, undefined, t251679, uint32_t(1)); }), TX(3474), get(element(G.CLASSES_4651, c2_100187), NM(64), SITE(164397))});
}
}
}
return TX(2);
}
// hopeOf 155600
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100202 = c[0]; Value c2_100203 = c[1]; Value dist_100204 = c[2]; 
Value m3_100205 = ({ const Value t251713[] = {s2_100202, get(c2_100203, NM(110), SITE(164449)), dist_100204}; call(G.markOf_4853, undefined, t251713, uint32_t(3)); }); Value e_100206 = ({ const Value t251714[] = {c2_100203, dist_100204}; call(G.expected_4712, undefined, t251714, uint32_t(2)); });
return glue({TX(15697), ({ const Value t251715[] = {m3_100205}; call(G.sec5_4606, undefined, t251715, uint32_t(1)); }), TX(3480), (less(e_100206, m3_100205, 2) ? TX(15698) : (less(e_100206, Value((num(m3_100205) * 1.008)), 2) ? TX(15699) : glue({TX(15700), ({ const Value t251716[] = {Value((num(e_100206) - num(m3_100205)))}; call(G.sec5_4606, undefined, t251716, uint32_t(1)); }), TX(15701)}))), TX(197)});
}
// function 155759
Value w18315(const Call& c) { (void)c;     Value x_100324 = c[0]; Value y_100325 = c[1]; 
return Value(({ Value t252339 = ({ const Value t252337 = get(y_100325, NM(1973), SITE(165115)); truthy(t252337) ? t252337 : Value(0.0); }); (num(t252339) - num(({ const Value t252338 = get(x_100324, NM(1973), SITE(165116)); truthy(t252338) ? t252338 : Value(0.0); }))); }));
}
// rented 155824
Value w18376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100421 = c[0]; 
Value c2_100422 = get(s2_100421, NM(2027), SITE(165572));
if (!truthy(c2_100422)) {
return ({ const Value t252808 = G.V2_4869; ({ const Value t252809[] = {s2_100421}; invoke(t252808, NM(1901), SITE(165573), t252809, uint32_t(1)); }); });
}
Value k_100423 = ({ Value t252810 = G.CARS4_4615; element(t252810, get(c2_100422, NM(110), SITE(165574))); }); Value l_100424 = ({ const Value t252815 = ({ const Value t252813 = ({ const Value t252811 = f5080(s2_100421); ({ const Value t252812[] = {Value(function(w18377, "", 1, {s2_100421}, 2))}; invoke(t252811, NM(16), SITE(165575), t252812, uint32_t(1)); }); }); ({ const Value t252814[] = {Value(function(w18378, "", 1, {}, 2))}; invoke(t252813, NM(52), SITE(165576), t252814, uint32_t(1)); }); }); ({ const Value t252816[] = {Value(function(w18379, "", 2, {}, 2))}; invoke(t252815, NM(67), SITE(165577), t252816, uint32_t(1)); }); });
return made(SHAPE(2536), {TX(16035), glue({({ const Value t252817[] = {get(c2_100422, NM(110), SITE(165578))}; call(G.carName_4621, undefined, t252817, uint32_t(1)); }), TX(15787)}), glue({TX(16036), ({ const Value t252818[] = {get(c2_100422, NM(2028), SITE(165579))}; call(G.money_4604, undefined, t252818, uint32_t(1)); }), TX(3494), (truthy(get(c2_100422, NM(2142), SITE(165581))) ? glue({TX(197), ({ const Value t252819[] = {get(c2_100422, NM(2142), SITE(165580))}; call(G.money_4604, undefined, t252819, uint32_t(1)); }), TX(16037)}) : TX(2))}), get(c2_100422, NM(110), SITE(165582)), ({ const Value t252820[] = {c2_100422}; call(G.coatOf_4694, undefined, t252820, uint32_t(1)); }), listed({listed({TX(16038), Value(toStr(get(k_100423, NM(395), SITE(165583))))}), listed({TX(16039), glue({({ const Value t252821[] = {({ const Value t252822[] = {c2_100422}; call(G.expected_4712, undefined, t252822, uint32_t(1)); })}; call(G.sec5_4606, undefined, t252821, uint32_t(1)); }), TX(2683)})}), listed({TX(2659), ({ const Value t252823[] = {get(c2_100422, NM(1840), SITE(165584))}; call(G.cond_4860, undefined, t252823, uint32_t(1)); })}), listed({TX(2677), ({ const Value t252824[] = {get(c2_100422, NM(1847), SITE(165585))}; call(G.cond_4860, undefined, t252824, uint32_t(1)); })}), listed({TX(2692), glue({Value(Jround(num(get(get(c2_100422, NM(1696), SITE(165586)), NM(12), SITE(165587))))), TX(4815)})})}), listed({TX(2892)}), listed({made(SHAPE(708), {TX(16040), (truthy(lengthOf(l_100424, SITE(165588))) ? TX(2) : TX(16041)), ({ const Value t252825 = l_100424; ({ const Value t252826[] = {Value(function(w18380, "", 2, {s2_100421}, 2))}; invoke(t252825, NM(16), SITE(165589), t252826, uint32_t(1)); }); })})})});
}
// function 155836
Value w18380(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100421 = c.fn->held_()[0];  const Value t252836 = c[0]; needObject(t252836); Value q2_100429 = get(t252836, NM(554), SITE(165602)); Value m3_100430 = get(t252836, NM(235), SITE(165603)); Value n3_100431 = c[1]; 
return ({ const Value t252837[] = {glue({get(q2_100429, NM(263), SITE(165604)), TX(2765), get(q2_100429, NM(64), SITE(165605))}), listed({TX(3621), get(q2_100429, NM(193), SITE(165606))}), made(SHAPE(2538), {({ const Value t252838[] = {q2_100429, s2_100421}; call(G.shortly_4852, undefined, t252838, uint32_t(2)); }), ({ const Value t252839 = get(m3_100430, NM(2096), SITE(165607)); !t252839.none() ? t252839 : Value(0.0); }), (truthy(({ const Value t252842 = get(m3_100430, NM(854), SITE(165609)); !truthy(t252842) ? t252842 : Value(!truthy(({ const Value t252840 = regex(TX(3657), ""); ({ const Value t252841[] = {get(m3_100430, NM(854), SITE(165610))}; invoke(t252840, NM(210), SITE(165611), t252841, uint32_t(1)); }); }))); })) ? get(m3_100430, NM(854), SITE(165608)) : TX(2)), Value(!truthy(n3_100431))})}; call(G.go_4862, undefined, t252837, uint32_t(3)); });
}
// function 155874
Value w18414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value v_100492 = c[0]; 
return ({ const Value t253092[] = {glue({TX(16140), ({ const Value t253093[] = {v_100492}; call(G.money_4604, undefined, t253093, uint32_t(1)); })}), listed({TX(3013), v_100492}), made(SHAPE(2492), {v_100492, glue({TX(16141), ({ const Value t253094[] = {Value((num(v_100492) * 1.12))}; call(G.money_4604, undefined, t253094, uint32_t(1)); }), TX(2801)}), (({ Value t253096 = get(get(s2_100484, NM(1926), SITE(165882)), NM(3894), SITE(165883)); less(t253096, ({ const Value t253095[] = {s2_100484}; call(G.stamp2_4718, undefined, t253095, uint32_t(1)); }), 1); }) ? TX(15523) : TX(2))})}; call(G.ch_4861, undefined, t253092, uint32_t(3)); });
}
// add10 156083
bool f18461(Value k_100604, bool yes_100605, double need3_100606, Value n3_100597, double q2_100598) { 
(void)({ const Value t253452 = (yes_100605 ? add(({ const Value t253451 = element(n3_100597, k_100604); truthy(t253451) ? t253451 : Value(0.0); }), Value(q2_100598)) : Value(0.0)); put(n3_100597, k_100604, t253452); t253452; });
return less(element(n3_100597, k_100604), Value(need3_100606), 3);
}
// hit2 156089
Value w18463(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100595 = c.fn->held_()[0];  Value k_100610 = c[0]; 
if (truthy(({ const Value t253455 = get(r_100595, NM(1903), SITE(166306)); ({ const Value t253456[] = {k_100610}; invoke(t253455, NM(57), SITE(166307), t253456, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t253457 = get(r_100595, NM(1903), SITE(166308)); ({ const Value t253458[] = {k_100610}; invoke(t253457, NM(232), SITE(166309), t253458, uint32_t(1)); }); });
Value x_100611 = ({ Value t253460; t253460 = ({ const Value t253461 = get(get(r_100595, NM(1615), SITE(166310)), NM(1941), SITE(166311)); if (t253461.none()) goto L253459; ({ const Value t253462[] = {Value(function(w18464, "", 1, {k_100610}, 2))}; invoke(t253461, NM(355), SITE(166312), t253462, uint32_t(1)); }); }); L253459: t253460; });
if (truthy(x_100611)) {
{
(void)({ const bool t253463 = true; set(x_100611, NM(2340), Value(t253463), SITE(166313)); t253463; });
(void)({ const Value t253464 = get(self, NM(3527), SITE(166314)); ({ const Value t253465[] = {get(x_100611, NM(122), SITE(166315)), TX(4967), Value(6000.0)}; invoke(t253464, NM(967), SITE(166316), t253465, uint32_t(3)); }); });
}
}
return undefined;
}
// still 156288
Value w18500(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6839;
}
// function 157083
Value w18566(const Call& c) { (void)c;   const Value tape2_100838 = c.fn->held_()[0];  Value p2_100868 = c[0]; 
return ({ const Value t254136 = p2_100868; ({ const Value t254137[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_100838, Value(0.0)}; invoke(t254136, NM(126), SITE(167101), t254137, uint32_t(6)); }); });
}
// LIVE 157500
Value w18630(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4991;
}
// burrow 158109
Value w18696(const Call& c) { (void)c;     Value p_101141 = c[0]; Value V3_101142 = c[1]; Value P14_101143 = c[2]; Value s2_101144 = c[3]; 
return ({ const Value t254788 = p_101141; ({ const Value t254789[] = {({ const Value t254790 = V3_101142; ({ const Value t254791[] = {get(P14_101143, NM(2201), SITE(167599))}; invoke(t254790, NM(83), SITE(167600), t254791, uint32_t(1)); }); }), ({ Value t254792 = get(V3_101142, NM(8), SITE(167601)); add(t254792, Value((0.47 * num(get(V3_101142, NM(135), SITE(167602)))))); }), Value(function(w18697, "", 1, {}, 2))}; invoke(t254788, NM(53), SITE(167603), t254789, uint32_t(3)); }); });
}
// function 158192
Value w18709(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101177 = c.fn->held_()[0]; const Value G16_101176 = c.fn->held_()[1];  Value p2_101185 = c[0]; 
(void)({ const Value t254931 = p2_101185; ({ const Value t254932[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t254931, NM(315), SITE(167675), t254932, uint32_t(3)); }); });
(void)({ const Value t254933[] = {p2_101185, add(up6_101177, get(G16_101176, NM(528), SITE(167676)))}; call(G.stand2_1509, undefined, t254933, uint32_t(2)); });
return undefined;
}
// function 158293
Value w18724(const Call& c) { (void)c;     Value c2_101224 = c[0]; 
return ({ const Value t255033 = c2_101224; ({ const Value t255034[] = {TX(3947), Value(function(w18725, "", 1, {c2_101224}, 2))}; invoke(t255033, NM(2212), SITE(167761), t255034, uint32_t(2)); }); });
}
// function 159954
Value w18979(const Call& c) { (void)c;   const Value c2_101753 = c.fn->held_()[0];  Value p2_101757 = c[0]; 
return ({ const Value t256465 = p2_101757; ({ const Value t256466[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_101753, NM(77), SITE(168867)), NM(1346), SITE(168868)), TX(4063)) ? TX(16522) : TX(16418)), Value(0.0)}; invoke(t256465, NM(216), SITE(168869), t256466, uint32_t(6)); }); });
}
// function 160490
Value w19071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101982 = c[0]; 
(void)({ const Value t257194 = p3_101982; ({ const Value t257195[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t257194, NM(315), SITE(169333), t257195, uint32_t(3)); }); });
{ double n3_101983 = 0.0;
for (; (n3_101983 < 3.0); (n3_101983 = (n3_101983 + 1.0))) {
{
(void)({ const Value t257197 = p3_101982; ({ const Value t257198[] = {Value((-0.3)), Value((n3_101983 * 0.22)), Value(0.6), Value(0.21), TX(1710), G.INK13_5087, Value(0.08)}; invoke(t257197, NM(126), SITE(169334), t257198, uint32_t(7)); }); });
(void)({ const Value t257199 = p3_101982; ({ const Value t257200[] = {Value((-0.3)), Value(((n3_101983 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_101983) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t257199, NM(126), SITE(169335), t257200, uint32_t(6)); }); });
(void)({ const Value t257201 = p3_101982; ({ const Value t257202[] = {Value((-0.13)), Value(((n3_101983 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_101983) & i32(1.0))) ? TX(4443) : TX(5458)), Value(0.0)}; invoke(t257201, NM(126), SITE(169336), t257202, uint32_t(6)); }); });
}
} }
(void)({ const Value t257203 = p3_101982; ({ const Value t257204[] = {TX(16598), Value(0.0), TX(1710), Value(0.05)}; invoke(t257203, NM(217), SITE(169337), t257204, uint32_t(4)); }); });
return undefined;
}
// offer 160778
Value w19123(const Call& c) { Globals& G = *now_; (void)c;     Value d_102154 = c[0]; 
return made(SHAPE(2611), {(truthy(({ const Value t257621[] = {d_102154}; call(G.kin2_5092, undefined, t257621, uint32_t(1)); })) ? TX(2793) : TX(2794)), listed({({ Obj* t257622 = object(6); copyInto(t257622, d_102154); t257622->put(NM(419), TX(2201)); t257622->put(NM(929), TX(3335)); t257622->put(NM(102), Value(18.4)); t257622->put(NM(488), Value(0.0)); t257622->put(NM(890), Value(function(w19124, "play", 1, {d_102154}, 0))); Value{t257622}; })})});
}
// function 160786
Value w19126(const Call& c) { (void)c;   const Value who4_102159 = c.fn->held_()[0];  Value l_102167 = c[0]; Value n3_102168 = c[1]; 
return listed({Value((1.6 + (num(n3_102168) * 3.4))), who4_102159, l_102167});
}
// backseat 160986
Value w19160(const Call& c) { (void)c;     Value p_102226 = c[0]; Value x_102227 = c[1]; Value y_102228 = c[2]; 
(void)({ const Value t257780 = p_102226; ({ const Value t257781[] = {Value((num(x_102227) - 0.9)), Value((num(y_102228) - 0.7)), Value(1.8), Value(1.4), TX(3779), Value(0.0)}; invoke(t257780, NM(126), SITE(169690), t257781, uint32_t(6)); }); });
(void)({ const Value t257782 = p_102226; ({ const Value t257783[] = {x_102227, y_102228, Value(function(w19161, "", 1, {}, 2))}; invoke(t257782, NM(431), SITE(169691), t257783, uint32_t(3)); }); });
return undefined;
}
// stream5 161863
Value w19189(const Call& c) { (void)c;     Value x_102328 = c[0]; Value X_102329 = c[1]; Value Y_102330 = c[2]; Value k_102331 = c[3]; Value t_102332 = c[4]; Value high4_102333 = c[5]; 
(void)({ const Value t257918 = TX(82); set(x_102328, NM(157), t257918, SITE(169783)); t257918; });
{ double i_102334 = 0.0;
for (; (i_102334 < 26.0); (i_102334 = (i_102334 + 1.0))) {
{
const Value t257920 = listOf(f59(t_102332, Value(5.0), Value(i_102334), Value(7.0))); Value u_102335 = element(t257920, 0.0); Value r_102336 = element(t257920, 1.0); double v_102337 = (1.1 + (1.5 * num(({ const Value t257921[] = {Value(1.0)}; call(r_102336, undefined, t257921, uint32_t(1)); })))); double h4_102338 = (0.1 + (0.5 * num(({ const Value t257922[] = {Value(2.0)}; call(r_102336, undefined, t257922, uint32_t(1)); })))); double a2_102339 = ((v_102337 * num(u_102335)) * 0.75); double b_102340 = ({ double t257923 = ((h4_102338 * num(u_102335)) * 0.6); (t257923 - (((1.1 * num(u_102335)) * num(u_102335)) * 0.5)); });
if ((b_102340 < (-num(high4_102333)))) {
continue;
}
(void)({ const Value t257924 = glue({TX(1480), Value(double(i32((225.0 - (95.0 * num(u_102335)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_102335)))) | i32(0.0))), TX(1), Value((1.0 - num(u_102335))), TX(21)}); set(x_102328, NM(158), t257924, SITE(169784)); t257924; });
(void)({ const double t257925 = Jmax(1.0, (0.009 * num(k_102331))); set(x_102328, NM(162), Value(t257925), SITE(169785)); t257925; });
(void)({ const Value t257926 = x_102328; invoke(t257926, NM(159), SITE(169786), nullptr, uint32_t(0)); });
(void)({ const Value t257927 = x_102328; ({ const Value t257928[] = {add(X_102329, Value((a2_102339 * num(k_102331)))), Value((num(Y_102330) - (b_102340 * num(k_102331))))}; invoke(t257927, NM(166), SITE(169787), t257928, uint32_t(2)); }); });
(void)({ const Value t257929 = x_102328; ({ const Value t257930[] = {add(X_102329, Value(((a2_102339 + (0.09 * v_102337)) * num(k_102331)))), Value((num(Y_102330) - ((b_102340 + ((h4_102338 - (1.8 * num(u_102335))) * 0.05)) * num(k_102331))))}; invoke(t257929, NM(165), SITE(169788), t257930, uint32_t(2)); }); });
(void)({ const Value t257931 = x_102328; invoke(t257931, NM(163), SITE(169789), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 162362
Value w19241(const Call& c) { (void)c;   const Value x_102450 = c.fn->held_()[0]; const Value t_102447 = c.fn->held_()[1]; const bool sit2_102451 = truthy(c.fn->held_()[2]); const Value u_102449 = c.fn->held_()[3]; const bool back5_102448 = truthy(c.fn->held_()[4]);  Value p_102452 = c[0]; 
return ({ const Value t258125 = p_102452; ({ const Value t258126[] = {x_102450, Value(0.0), Value(function(w19242, "", 1, {t_102447, Value(sit2_102451), u_102449}, 2)), Value(0.0), Value((back5_102448 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t258125, NM(431), SITE(169934), t258126, uint32_t(6)); }); });
}
// function 162548
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102615 = c[0]; 
const Value t258583 = c2_102615; needObject(t258583); Value P14_102616 = get(t258583, NM(633), SITE(170298)); Value G16_102617 = get(t258583, NM(425), SITE(170299)); double d_102618 = (truthy(get(G16_102617, NM(555), SITE(170300))) ? (-1.0) : 1.0); double x_102619 = (truthy(get(G16_102617, NM(555), SITE(170304))) ? (num(get(G16_102617, NM(1916), SITE(170301))) - 0.55) : ({ double t258584 = (num(get(G16_102617, NM(532), SITE(170302))) - 0.15); Jmin(t258584, num(add(get(G16_102617, NM(1916), SITE(170303)), Value(0.62)))); })); Value w_102620 = ({ const Value t258585[] = {TX(2886), get(P14_102616, NM(447), SITE(170305))}; construct(G.Way2_4929, t258585, uint32_t(2)); });
(void)({ const Value t258588 = ({ const Value t258586 = w_102620; ({ const Value t258587[] = {Value(x_102619)}; invoke(t258586, NM(918), SITE(170306), t258587, uint32_t(1)); }); }); ({ const Value t258589[] = {Value((-d_102618))}; invoke(t258588, NM(644), SITE(170307), t258589, uint32_t(1)); }); });
Value t0_102621 = get(w_102620, NM(122), SITE(170308));
(void)({ const Value t258596 = ({ const Value t258594 = ({ const Value t258592 = ({ const Value t258590 = w_102620; ({ const Value t258591[] = {TX(4364), Value(4.0), made(SHAPE(107), {TX(4530), TX(4072)})}; invoke(t258590, NM(922), SITE(170309), t258591, uint32_t(3)); }); }); ({ const Value t258593[] = {TX(61), Value(1.6)}; invoke(t258592, NM(922), SITE(170310), t258593, uint32_t(2)); }); }); ({ const Value t258595[] = {get(P14_102616, NM(447), SITE(170311))}; invoke(t258594, NM(918), SITE(170312), t258595, uint32_t(1)); }); }); invoke(t258596, NM(75), SITE(170313), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102620, NM(122), SITE(170314)), listed({listed({add(t0_102621, Value(3.0)), TX(2886), TX(16708)})}), Value(array()), Value(function(w19298, "at", 1, {w_102620, Value(x_102619), Value(d_102618), G16_102617, t0_102621}, 2))});
}
// function 162653
Value w19340(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163474
Value w19428(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t259678 = listOf(c[0]); Value t_102960 = element(t259678, 0.0); Value w_102961 = element(t259678, 1.0); Value when_102962 = element(t259678, 2.0); 
return listed({t_102960, w_102961, (truthy(element(G.BY_5167, when_102962)) ? when_102962 : ({ Value t259681 = ({ const Value t259680 = get(self, NM(2626), SITE(171331)); Value t259679 = get(t259680, NM(2039), SITE(171329)); if (!truthy(t259679)) { t259679 = Value(object()); set(t259680, NM(2039), t259679, SITE(171330)); } t259679; }); f5862(t259681, w_102961, when_102962, get(get(self, NM(167), SITE(171332)), NM(115), SITE(171333)), undefined); }))});
}
// function 163587
Value w19444(const Call& c) { (void)c;   const Value q2_103002 = c.fn->held_()[0]; const Value now4_102999 = c.fn->held_()[1];   
return Value(({ Value t259916 = element(q2_103002, 4.0); (num(t259916) - num(call(now4_102999, undefined, nullptr, uint32_t(0)))); }));
}
// room 164063
Value w19539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103281 = get(get(get(self, NM(360), SITE(172476)), NM(2626), SITE(172477)), NM(419), SITE(172478));
return (truthy(element(G.ROOM12_5217, r_103281)) ? r_103281 : TX(3335));
}
// frame 164165
Value w19568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103351 = c[0]; 
Value s2_103352 = get(self, NM(360), SITE(172712)); Value n3_103353 = ({ const Value t261079 = ({ Value t261076; t261076 = ({ const Value t261077 = get(self, NM(3527), SITE(172713)); const Value t261078 = get(t261077, NM(2367), SITE(172714)); if (t261078.none()) goto L261075; call(t261078, t261077, nullptr, uint32_t(0)); }); L261075: t261076; }); !t261079.none() ? t261079 : Value(2.0); });
if (truthy(({ const Value t261085 = ({ const bool t261080 = !truthy(get(get(self, NM(82), SITE(172715)), NM(1856), SITE(172716))); t261080 ? Value(t261080) : get(global(NM(5), SITE(172717)), NM(952), SITE(172718)); }); truthy(t261085) ? t261085 : ({ Value t261082; t261082 = ({ const Value t261083 = get(self, NM(3527), SITE(172719)); const Value t261084 = get(t261083, NM(2856), SITE(172720)); if (t261084.none()) goto L261081; call(t261084, t261083, nullptr, uint32_t(0)); }); L261081: t261082; }); }))) {
return undefined;
}
(void)({ const Value t261086 = get(self, NM(902), SITE(172721)); ({ const Value t261087[] = {get(s2_103352, NM(419), SITE(172722))}; invoke(t261086, NM(371), SITE(172723), t261087, uint32_t(1)); }); });
if (!equal(n3_103353, get(s2_103352, NM(2367), SITE(172724)))) {
{
(void)({ const Value t261088 = n3_103353; set(s2_103352, NM(2367), t261088, SITE(172725)); t261088; });
(void)({ const bool t261089 = true; set(self, NM(1273), Value(t261089), SITE(172726)); t261089; });
}
}
if (!truthy(n3_103353)) {
{
Value at14_103355 = ({ const Value t261090 = listed({get(get(self, NM(128), SITE(172727)), NM(3516), SITE(172728)), get(get(self, NM(128), SITE(172729)), NM(3562), SITE(172730))}); invoke(t261090, NM(17), SITE(172731), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1273), SITE(172732))) && equal(at14_103355, get(self, NM(177), SITE(172733))))) {
return undefined;
}
(void)({ const Value t261091 = at14_103355; set(self, NM(177), t261091, SITE(172734)); t261091; });
(void)({ const Value t261092 = s2_103352; ({ const Value t261093[] = {Value(0.000001)}; invoke(t261092, NM(397), SITE(172735), t261093, uint32_t(1)); }); });
(void)({ const Value t261094 = s2_103352; invoke(t261094, NM(3326), SITE(172736), nullptr, uint32_t(0)); });
(void)({ const Value t261095 = s2_103352; invoke(t261095, NM(307), SITE(172737), nullptr, uint32_t(0)); });
(void)({ const bool t261096 = false; set(self, NM(1273), Value(t261096), SITE(172738)); t261096; });
return undefined;
}
}
Value wait_103354 = ({ const Value t261098 = add(({ const Value t261097 = get(self, NM(856), SITE(172739)); truthy(t261097) ? t261097 : Value(0.0); }), dt_103351); set(self, NM(856), t261098, SITE(172740)); t261098; });
if ((!truthy(get(self, NM(1273), SITE(172741))) && less(wait_103354, Value((truthy(({ const Value t261101 = ({ const Value t261100 = ({ const Value t261099 = get(s2_103352, NM(336), SITE(172742)); truthy(t261099) ? t261099 : get(s2_103352, NM(2112), SITE(172743)); }); truthy(t261100) ? t261100 : get(s2_103352, NM(2039), SITE(172744)); }); truthy(t261101) ? t261101 : Value(!truthy(get(get(s2_103352, NM(1343), SITE(172745)), NM(523), SITE(172746)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t261102 = 0.0; set(self, NM(856), Value(t261102), SITE(172747)); t261102; });
(void)({ const bool t261103 = false; set(self, NM(1273), Value(t261103), SITE(172748)); t261103; });
(void)({ const Value t261104 = s2_103352; ({ const Value t261105[] = {wait_103354}; invoke(t261104, NM(397), SITE(172749), t261105, uint32_t(1)); }); });
(void)({ const Value t261106 = s2_103352; invoke(t261106, NM(307), SITE(172750), nullptr, uint32_t(0)); });
if (({ bool t261109 = !!truthy(get(s2_103352, NM(336), SITE(172751))); !equal(Value(t261109), ({ const Value t261107 = get(get(self, NM(82), SITE(172752)), NM(18), SITE(172753)); ({ const Value t261108[] = {TX(16776)}; invoke(t261107, NM(2345), SITE(172754), t261108, uint32_t(1)); }); })); })) {
(void)({ const Value t261110 = self; invoke(t261110, NM(1954), SITE(172755), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 164312
Value w19587(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103410 = c[0]; 
(void)({ const Value t261191 = p2_103410; ({ const Value t261192[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t261191, NM(315), SITE(172827), t261192, uint32_t(3)); }); });
(void)({ const Value t261193 = p2_103410; ({ const Value t261194[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4140)}; invoke(t261193, NM(221), SITE(172828), t261194, uint32_t(2)); }); });
(void)({ const Value t261195 = p2_103410; ({ const Value t261196[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(210), Value(0.012)}; invoke(t261195, NM(175), SITE(172829), t261196, uint32_t(7)); }); });
(void)({ const Value t261197 = p2_103410; ({ const Value t261198[] = {TX(16795), TX(16796), G.INK14_5231, Value(0.008)}; invoke(t261197, NM(217), SITE(172830), t261198, uint32_t(4)); }); });
return undefined;
}
// back 164322
Value w19588(const Call& c) { (void)c;     Value p_103411 = c[0]; Value P14_103412 = c[1]; 
return ({ const Value t261199 = p_103411; ({ const Value t261200[] = {Value((num(get(P14_103412, NM(300), SITE(172831))) - 0.42)), Value(0.02), Value(function(w19589, "", 1, {}, 2)), Value(0.18)}; invoke(t261199, NM(431), SITE(172832), t261200, uint32_t(4)); }); });
}
// look5 164377
Value w19604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_103452 = c[0]; Value G16_103453 = c[1]; Value t261276 = c[2]; if (t261276.undef()) t261276 = Value(1.32); Value more7_103454 = t261276; 
Value a2_103455 = add(({ const Value t261277[] = {P14_103452}; call(G.spot4_5242, undefined, t261277, uint32_t(1)); }), more7_103454); double w_103456 = ((num(a2_103455) - num(get(G16_103453, NM(534), SITE(172889)))) + 0.35);
return listed({Value((num(add(get(G16_103453, NM(534), SITE(172890)), a2_103455)) / 2.0)), Value(1.15), ({ const Value t261278[] = {Value((({ Value t261279 = get(P14_103452, NM(300), SITE(172891)); (num(t261279) - num(get(P14_103452, NM(12), SITE(172892)))); }) / w_103456)), Value(1.0), Value(1.4)}; call(G.clamp43_5228, undefined, t261278, uint32_t(3)); })});
}
// sound 164833
Value w19666(const Call& c) { (void)c;   const Value snd_103603 = c.fn->held_()[0];  Value q2_103605 = restArgs(c, 0); 
return ({ Value t261581; t261581 = ({ const Value t261582 = snd_103603; if (t261582.none()) goto L261580; ({ Arr* t261583 = array(1); spread(t261583, q2_103605); const Value t261583r = invoke(t261582, NM(890), SITE(173136), t261583->a, uint32_t(t261583->n)); keep(t261583); t261583r; }); }); L261580: t261581; });
}
// close 164884
Value w19679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173236)))) {
return undefined;
}
(void)({ const bool t261714 = false; set(self, NM(101), Value(t261714), SITE(173237)); t261714; });
if (truthy(get(get(self, NM(509), SITE(173238)), NM(336), SITE(173239)))) {
(void)({ Value t261716; t261716 = ({ const Value t261717 = get(self, NM(3527), SITE(173240)); const Value t261718 = get(t261717, NM(2103), SITE(173241)); if (t261718.none()) goto L261715; call(t261718, t261717, nullptr, uint32_t(0)); }); L261715: t261716; });
}
(void)({ Value t261720; t261720 = ({ const Value t261721 = get(self, NM(902), SITE(173242)); if (t261721.none()) goto L261719; invoke(t261721, NM(3968), SITE(173243), nullptr, uint32_t(0)); }); L261719: t261720; });
if (truthy(get(self, NM(2136), SITE(173244)))) {
{
(void)({ const bool t261722 = false; set(self, NM(2136), Value(t261722), SITE(173245)); t261722; });
(void)({ Value t261724; t261724 = ({ const Value t261725 = get(self, NM(3527), SITE(173246)); const Value t261726 = get(t261725, NM(1969), SITE(173247)); if (t261726.none()) goto L261723; ({ const Value t261727[] = {null}; call(t261726, t261725, t261727, uint32_t(1)); }); }); L261723: t261724; });
}
}
(void)({ const Value t261728 = null; set(get(self, NM(509), SITE(173248)), NM(336), t261728, SITE(173249)); t261728; });
(void)({ const Value t261729 = null; set(get(self, NM(509), SITE(173250)), NM(2039), t261729, SITE(173251)); t261729; });
(void)({ const Value t261730 = get(get(self, NM(324), SITE(173252)), NM(18), SITE(173253)); ({ const Value t261731[] = {TX(4620)}; invoke(t261730, NM(2375), SITE(173254), t261731, uint32_t(1)); }); });
(void)({ const Value t261732 = get(self, NM(82), SITE(173255)); invoke(t261732, NM(2375), SITE(173256), nullptr, uint32_t(0)); });
Value d_103619 = get(self, NM(1328), SITE(173257));
(void)({ const Value t261733 = null; set(self, NM(1328), t261733, SITE(173258)); t261733; });
(void)({ Value t261735; t261735 = ({ const Value t261736 = d_103619; if (t261736.none()) goto L261734; call(t261736, undefined, nullptr, uint32_t(0)); }); L261734: t261735; });
return undefined;
}
// walkRound 164928
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103624 = c[0]; Value id_103625 = c[1]; 
Value l_103626 = ({ const Value t261753 = get(s2_103624, NM(1730), SITE(173277)); ({ const Value t261754[] = {Value(function(w19683, "", 1, {id_103625}, 2))}; invoke(t261753, NM(355), SITE(173278), t261754, uint32_t(1)); }); });
return (truthy(l_103626) ? made(SHAPE(938), {TX(82), ({ const Value t261755[] = {s2_103624, l_103626, G.coatOf_4694}; call(G.dataOf_5252, undefined, t261755, uint32_t(3)); })}) : null);
}
// lit 165407
Value w19752(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103965 = c[0]; 
return ({ const Value t262435[] = {get(c2_103965, NM(122), SITE(173607)), Value(G.SIGN3_5323), Value((G.SIGN3_5323 + 0.3))}; call(G.st_5288, undefined, t262435, uint32_t(3)); });
}
// st2 165655
Value w19784(const Call& c) { Globals& G = *now_; (void)c;     Value t_104092 = c[0]; Value a2_104093 = c[1]; Value b_104094 = c[2]; 
return ({ const Value t262845[] = {Value(({ double t262846 = (num(t_104092) - num(a2_104093)); (t262846 / (num(b_104094) - num(a2_104093))); }))}; call(G.ease24_5343, undefined, t262845, uint32_t(1)); });
}
// function 165681
Value w19788(const Call& c) { (void)c;     Value q2_104098 = c[0]; 
return element(q2_104098, 1.0);
}
// function 166633
Value w19910(const Call& c) { (void)c;     Value q2_104652 = c[0]; 
return Value(!equal(element(q2_104652, 0.0), TX(2775)));
}
// put 166877
Value w19935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104725 = c[0]; 
Value say5_104726 = glue({(truthy(lengthOf(get(d_104725, NM(2047), SITE(175306)), SITE(175307))) ? add(({ const Value t264513 = ({ const Value t264511 = get(d_104725, NM(2047), SITE(175303)); ({ const Value t264512[] = {Value(function(w19936, "", 1, {d_104725}, 2))}; invoke(t264511, NM(16), SITE(175304), t264512, uint32_t(1)); }); }); ({ const Value t264514[] = {TX(2680)}; invoke(t264513, NM(17), SITE(175305), t264514, uint32_t(1)); }); }), TX(2762)) : TX(2)), TX(17179), ({ const Value t264515 = d_104725; ({ const Value t264516[] = {get(d_104725, NM(939), SITE(175308))}; invoke(t264515, NM(885), SITE(175309), t264516, uint32_t(1)); }); })});
(void)({ const Value t264517 = get(self, NM(82), SITE(175310)); ({ const Value t264518[] = {TX(4822), say5_104726}; invoke(t264517, NM(2356), SITE(175311), t264518, uint32_t(2)); }); });
if (({ Value t264522 = ({ Value t264520; t264520 = ({ const Value t264521 = get(self, NM(217), SITE(175312)); if (t264521.none()) goto L264519; get(t264521, NM(193), SITE(175313)); }); L264519: t264520; }); equal(t264522, get(d_104725, NM(193), SITE(175314))); })) {
{
(void)({ const Value t264523 = d_104725; set(self, NM(217), t264523, SITE(175315)); t264523; });
(void)({ const Value t264524 = self; invoke(t264524, NM(2278), SITE(175316), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t264525 = self; ({ const Value t264526[] = {d_104725, ({ Value t264528 = get(d_104725, NM(100), SITE(175317)); f5979(t264528, ({ const Value t264527[] = {get(d_104725, NM(2047), SITE(175318))}; call(G.slipsOf_5385, undefined, t264527, uint32_t(1)); })); }), lengthOf(get(d_104725, NM(2047), SITE(175319)), SITE(175320))}; invoke(t264525, NM(1188), SITE(175321), t264526, uint32_t(3)); }); });
return undefined;
}
// function 166930
Value w19943(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104749 = c.fn->held_()[0];  Value p2_104750 = c[0]; 
(void)({ const Value t264613 = p2_104750; ({ const Value t264614[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264613, NM(315), SITE(175382), t264614, uint32_t(4)); }); });
(void)({ const Value t264615 = p2_104750; ({ const Value t264616[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6199)}; invoke(t264615, NM(221), SITE(175383), t264616, uint32_t(2)); }); });
(void)({ const Value t264617 = p2_104750; ({ const Value t264618[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t264619 = p2_104750; ({ const Value t264620[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17190)}), listed({Value(0.5), TX(17191)}), listed({Value(1.0), TX(17192)})}; invoke(t264619, NM(236), SITE(175384), t264620, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t264617, NM(126), SITE(175385), t264618, uint32_t(7)); }); });
(void)({ const Value t264621 = p2_104750; ({ const Value t264622[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17193), G.INK18_5366, Value(0.0), Value(0.0016)}; invoke(t264621, NM(126), SITE(175386), t264622, uint32_t(8)); }); });
(void)({ const Value t264623 = p2_104750; ({ const Value t264624[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w19944, "", 1, {q2_104749}, 2))}; invoke(t264623, NM(290), SITE(175387), t264624, uint32_t(5)); }); });
(void)({ const Value t264625 = p2_104750; ({ const Value t264626[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1707), Value(0.003)}; invoke(t264625, NM(183), SITE(175388), t264626, uint32_t(3)); }); });
(void)({ const Value t264627 = p2_104750; ({ const Value t264628[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13740), Value(0.003)}; invoke(t264627, NM(183), SITE(175389), t264628, uint32_t(3)); }); });
return undefined;
}
// night10 167514
Value w20023(const Call& c) { (void)c;     Value p_105121 = c[0]; Value w_105122 = c[1]; Value h4_105123 = c[2]; Value a2_105124 = c[3]; Value b_105125 = c[4]; 
(void)({ const Value t265453 = p_105121; ({ const Value t265454[] = {Value((-0.1)), Value((-0.1)), add(w_105122, Value(0.2)), add(h4_105123, Value(0.2)), ({ const Value t265455 = p_105121; ({ const Value t265456[] = {Value(0.0), Value(0.0), Value(0.0), h4_105123, listed({Value(0.0), b_105125}), listed({Value(1.0), a2_105124})}; invoke(t265455, NM(236), SITE(175924), t265456, uint32_t(6)); }); }), Value(0.0)}; invoke(t265453, NM(126), SITE(175925), t265454, uint32_t(6)); }); });
return undefined;
}
// towerin 169782
Value w20366(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5507;
}
// live 169915
Value w20387(const Call& c) { Globals& G = *now_; (void)c;     Value p_106207 = c[0]; Value t_106208 = c[1]; Value q3_106209 = c[2]; 
(void)({ const Value t268428 = q3_106209; ({ const Value t268429[] = {p_106207, t_106208, TX(2973), Value(1.65), made(SHAPE(551), {TX(60)})}; invoke(t268428, NM(1977), SITE(177254), t268429, uint32_t(5)); }); });
(void)({ const Value t268430 = p_106207; ({ const Value t268431[] = {Value(3.2), Value(0.0), Value(function(w20388, "", 1, {}, 2))}; invoke(t268430, NM(431), SITE(177255), t268431, uint32_t(3)); }); });
(void)({ const Value t268432[] = {p_106207, t_106208, Value(3.22), Value(0.86)}; call(G.steam3_5431, undefined, t268432, uint32_t(4)); });
(void)({ const Value t268433 = q3_106209; ({ const Value t268434[] = {p_106207, t_106208, TX(2776), Value(4.05), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268433, NM(1977), SITE(177256), t268434, uint32_t(5)); }); });
Value a2_106210 = ({ const Value t268435 = q3_106209; ({ const Value t268436[] = {p_106207, t_106208, TX(14614), Value(6.7), made(SHAPE(2796), {Value((-1.0)), TX(17754), TX(17754), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t268435, NM(1977), SITE(177257), t268436, uint32_t(6)); }); });
if (!equal(a2_106210, null)) {
{
(void)({ const Value t268437 = p_106207; ({ const Value t268438[] = {a2_106210, Value(0.0), Value(function(w20390, "", 1, {}, 2))}; invoke(t268437, NM(431), SITE(177258), t268438, uint32_t(3)); }); });
}
}
return undefined;
}
// function 170325
Value w20458(const Call& c) { (void)c;   const Value p_106375 = c.fn->held_()[0]; const Value C5_106380 = c.fn->held_()[1]; const Value q3_106377 = c.fn->held_()[2]; const Value t_106376 = c.fn->held_()[3]; const Value back5_106378 = c.fn->held_()[4];  Value who4_106383 = c[0]; Value i_106384 = c[1]; 
(void)({ const Value t269002 = p_106375; ({ const Value t269003[] = {Value((num(f20457(i_106384, back5_106378)) - 0.03)), Value(0.16), Value(function(w20459, "", 1, {i_106384, C5_106380}, 2))}; invoke(t269002, NM(431), SITE(177496), t269003, uint32_t(3)); }); });
(void)({ const Value t269004 = q3_106377; ({ const Value t269005[] = {p_106375, t_106376, who4_106383, f20457(i_106384, back5_106378), ({ Obj* t269006 = object(6); t269006->put(NM(114), Value((truthy(Jmod(num(i_106384), 2.0)) ? (-1.0) : 1.0))); t269006->put(NM(538), Value(1.0)); t269006->put(NM(113), ({ Value t269007 = listed({TX(1009), TX(1166), TX(1010)}); element(t269007, Jmod(num(i_106384), 3.0)); })); copyInto(t269006, (truthy(Jmod(num(i_106384), 3.0)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t269006->put(NM(1682), Value(1.0)); t269006->put(NM(315), Value(0.0)); Value{t269006}; }), Value(0.16)}; invoke(t269004, NM(1977), SITE(177497), t269005, uint32_t(6)); }); });
return undefined;
}
// function 170698
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106609 = c[0]; 
(void)({ const Value t269506 = p2_106609; ({ const Value t269507[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17180), G.INK21_5468, Value(0.004)}; invoke(t269506, NM(216), SITE(177735), t269507, uint32_t(7)); }); });
(void)({ const Value t269508 = p2_106609; ({ const Value t269509[] = {TX(17929), TX(17180), G.INK21_5468, Value(0.004)}; invoke(t269508, NM(217), SITE(177736), t269509, uint32_t(4)); }); });
(void)({ const Value t269510 = p2_106609; ({ const Value t269511[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3722), Value(0.0)}; invoke(t269510, NM(126), SITE(177737), t269511, uint32_t(6)); }); });
return undefined;
}
// function 170874
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value p_106730 = c[0]; Value w_106731 = c[1]; Value h4_106732 = c[2]; 
(void)({ const Value t269792[] = {p_106730, w_106731, h4_106732, made(SHAPE(2831), {Value(0.4), listed({TX(17967), TX(17968)}), listed({TX(17969), TX(17970)}), TX(17971), TX(17972)})}; call(G.FAR13_5519, undefined, t269792, uint32_t(4)); });
(void)({ const Value t269793 = p_106730; ({ const Value t269794[] = {Value(0.98), Value(((num(h4_106732) * 0.4) - 0.02)), Value(function(w20566, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t269793, NM(431), SITE(177872), t269794, uint32_t(5)); }); });
(void)({ const Value t269795[] = {p_106730, Value((-0.1)), Value((num(h4_106732) - 0.06)), Value(1.1), Value((num(h4_106732) - 0.12)), Value(0.06)}; call(G.bunting_5489, undefined, t269795, uint32_t(6)); });
(void)({ const Value t269796[] = {p_106730, Value(1.1), Value((num(h4_106732) - 0.12)), Value(2.2), Value((num(h4_106732) - 0.04)), Value(0.06)}; call(G.bunting_5489, undefined, t269796, uint32_t(6)); });
return undefined;
}
// bolts 171033
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106830 = c[0]; 
return ({ const Value t270032[] = {Value(0.9), Value(0.0), Value(function(w20598, "", 3, {}, 2)), made(SHAPE(2835), {(less(({ Value t270034; t270034 = ({ const Value t270035 = get(q2_106830, NM(302), SITE(177987)); if (t270035.none()) goto L270033; get(t270035, NM(115), SITE(177988)); }); L270033: t270034; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t270037; t270037 = ({ const Value t270038 = get(q2_106830, NM(302), SITE(177989)); if (t270038.none()) goto L270036; get(t270038, NM(115), SITE(177990)); }); L270036: t270037; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t270040; t270040 = ({ const Value t270041 = get(q2_106830, NM(302), SITE(177991)); if (t270041.none()) goto L270039; get(t270041, NM(115), SITE(177992)); }); L270039: t270040; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17716), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(6955), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20599, "live", 3, {}, 2)), (less(({ Value t270043; t270043 = ({ const Value t270044 = get(q2_106830, NM(302), SITE(177993)); if (t270044.none()) goto L270042; get(t270044, NM(115), SITE(177994)); }); L270042: t270043; }), Value(20.0), 1) ? null : Value(function(w20602, "", 3, {}, 2)))})}; call(G.FLAT2_5511, undefined, t270032, uint32_t(4)); });
}
// function 171995
Value w20759(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_107211 = c[0]; 
return Value(({ Value t271428 = get(x_107211, NM(49), SITE(179227)); equal(t271428, get(self, NM(101), SITE(179228))); }));
}
// function 172221
Value w20818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107346 = c[0]; 
return ({ const Value t271955 = self; ({ const Value t271956[] = {c2_107346}; invoke(t271955, NM(1380), SITE(179833), t271956, uint32_t(1)); }); });
}
// function 173150
Value w20984(const Call& c) { Globals& G = *now_; (void)c;     Value e_107660 = c[0]; 
if (!truthy(call(G.ended_5626, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_107661 = !truthy(get(({ const Value t273126[] = {TX(4762)}; call(G.__5557, undefined, t273126, uint32_t(1)); }), NM(952), SITE(180937)));
if (truthy(({ const bool t273129 = up6_107661; !t273129 ? Value(t273129) : ({ const Value t273127 = get(e_107660, NM(3549), SITE(180938)); ({ const Value t273128[] = {TX(18465)}; invoke(t273127, NM(3550), SITE(180939), t273128, uint32_t(1)); }); }); }))) {
{
(void)f6038(false);
(void)(G.swallow_5628 = ({ const Value t273130 = global(NM(1028), SITE(180940)); invoke(t273130, NM(939), SITE(180941), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t273131 = get(e_107660, NM(3549), SITE(180942)); ({ const Value t273132[] = {TX(18466)}; invoke(t273131, NM(3550), SITE(180943), t273132, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_107662 = ({ const Value t273133 = get(e_107660, NM(3549), SITE(180944)); ({ const Value t273134[] = {TX(18467)}; invoke(t273133, NM(3550), SITE(180945), t273134, uint32_t(1)); }); });
if (truthy(({ const Value t273135 = pedal2_107662; !truthy(t273135) ? t273135 : Value(!up6_107661); }))) {
return undefined;
}
(void)f6038(!up6_107661);
(void)({ const Value t273136 = e_107660; invoke(t273136, NM(2357), SITE(180946), nullptr, uint32_t(0)); });
if (truthy(pedal2_107662)) {
(void)({ const Value t273137 = e_107660; invoke(t273137, NM(3573), SITE(180947), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5627 = ({ const Value t273138 = global(NM(1028), SITE(180948)); invoke(t273138, NM(939), SITE(180949), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 173461
Value w21009(const Call& c) { Globals& G = *now_; (void)c;     Value e_107709 = c[0]; 
if (truthy(({ const Value t273351 = G.owed_5651; !truthy(t273351) ? t273351 : ({ const Value t273349 = G.owed_5651; ({ const Value t273350[] = {get(e_107709, NM(3549), SITE(181168))}; invoke(t273349, NM(2345), SITE(181169), t273350, uint32_t(1)); }); }); }))) {
(void)(G.owed_5651 = null);
} else {
if (truthy(({ const Value t273357 = ({ const Value t273354 = G.given2_5652; !truthy(t273354) ? t273354 : ({ const Value t273352 = G.given2_5652; ({ const Value t273353[] = {get(e_107709, NM(3549), SITE(181170))}; invoke(t273352, NM(2345), SITE(181171), t273353, uint32_t(1)); }); }); }); !truthy(t273357) ? t273357 : Value((({ Value t273356 = ({ const Value t273355 = global(NM(1028), SITE(181172)); invoke(t273355, NM(939), SITE(181173), nullptr, uint32_t(0)); }); (num(t273356) - num(G.givenAt_5653)); }) < 500.0)); }))) {
{
(void)(G.given2_5652 = null);
(void)({ const Value t273358 = e_107709; invoke(t273358, NM(2357), SITE(181174), nullptr, uint32_t(0)); });
(void)({ const Value t273359 = e_107709; invoke(t273359, NM(3573), SITE(181175), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t273368 = ({ const Value t273362 = get(G.eaten_5648, NM(177), SITE(181176)); !truthy(t273362) ? t273362 : ({ const Value t273360 = get(e_107709, NM(3549), SITE(181177)); ({ const Value t273361[] = {TX(18469)}; invoke(t273360, NM(3550), SITE(181178), t273361, uint32_t(1)); }); }); }); !truthy(t273368) ? t273368 : (({ Value t273367 = get(e_107709, NM(2358), SITE(181183)); equal(t273367, ({ 0.0; undefined; })); }) ? Value((({ Value t273364 = ({ const Value t273363 = global(NM(1028), SITE(181179)); invoke(t273363, NM(939), SITE(181180), nullptr, uint32_t(0)); }); (num(t273364) - num(G.upAt_5654)); }) < 400.0)) : ({ const Value t273365 = G.eaten_5648; ({ const Value t273366[] = {get(e_107709, NM(2358), SITE(181181))}; invoke(t273365, NM(57), SITE(181182), t273366, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t273369 = G.eaten_5648; invoke(t273369, NM(178), SITE(181184), nullptr, uint32_t(0)); });
(void)({ const Value t273370 = e_107709; invoke(t273370, NM(2357), SITE(181185), nullptr, uint32_t(0)); });
(void)({ const Value t273371 = e_107709; invoke(t273371, NM(3573), SITE(181186), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// power 173762
Value w21054(const Call& c) { Globals& G = *now_; (void)c;     Value v_107744 = c[0]; 
(void)({ const Value t273572 = G.host3_5565; ({ const Value t273573[] = {TX(2669), made(SHAPE(61), {v_107744})}; invoke(t273572, NM(2318), SITE(181390), t273573, uint32_t(2)); }); });
if (truthy(v_107744)) {
(void)({ const Value t273574[] = {Value(15.0)}; call(G.buzz_5622, undefined, t273574, uint32_t(1)); });
}
return undefined;
}
// easy 173832
Value w21071(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5584, NM(2327), SITE(181450)), NM(508), SITE(181451)), Value(2.0), 0));
}
// function 174092
Value w21121(const Call& c) { Globals& G = *now_; (void)c;     Value e_107795 = c[0]; 
if (!equal(get(G.S36_5584, NM(322), SITE(181676)), TX(2787))) {
(void)f21118(e_107795);
}
return undefined;
}
// function 174367
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value k_107928 = c[0]; 
return ({ const Value t274407 = ({ const Value t274404 = G.TOUCH_5819; ({ const Value t274405[] = {k_107928}; invoke(t274404, NM(277), SITE(182206), t274405, uint32_t(1)); }); }); truthy(t274407) ? t274407 : Value(({ Value t274406 = element(get(G.S36_5584, NM(2360), SITE(182207)), k_107928); equal(t274406, element(G.CONTROLS_5582, k_107928)); })); });
}
// talk 174844
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value st4_107989 = c[0]; Value id_107990 = c[1]; 
return f5876(get(G.host3_5565, NM(1992), SITE(182520)), st4_107989, id_107990);
}
// page 175041
Value w21358(const Call& c) { Globals& G = *now_; (void)c;     Value d_108020 = c[0]; 
if (!truthy(get(G.S36_5584, NM(2337), SITE(182647)))) {
return undefined;
}
if (truthy(({ const Value t274943 = G.sheet9_5780; !truthy(t274943) ? t274943 : Value(!equal(G.sheet9_5780, TX(2974))); }))) {
{
Value k_108021 = ({ const Value t274944 = G.PAGES2_5784; ({ const Value t274945[] = {Value(function(w21359, "", 1, {}, 2))}; invoke(t274944, NM(16), SITE(182648), t274945, uint32_t(1)); }); });
(void)f6061(element(k_108021, ({ Value t274949 = ({ Value t274948 = add(({ const Value t274946 = k_108021; ({ const Value t274947[] = {G.sheet9_5780}; invoke(t274946, NM(357), SITE(182649), t274947, uint32_t(1)); }); }), d_108020); add(t274948, lengthOf(k_108021, SITE(182650))); }); Jmod(num(t274949), num(lengthOf(k_108021, SITE(182651)))); })), Value(true));
(void)({ const Value t274950[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274950, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_5780)) {
{
Value v_108023 = ({ const Value t274954 = ({ Arr* t274951 = array(1); spread(t274951, ({ const Value t274952 = global(NM(5), SITE(182652)); ({ const Value t274953[] = {TX(18945)}; invoke(t274952, NM(2372), SITE(182653), t274953, uint32_t(1)); }); })); Value{t274951}; }); ({ const Value t274955[] = {Value(function(w21360, "", 1, {}, 2))}; invoke(t274954, NM(16), SITE(182654), t274955, uint32_t(1)); }); });
(void)f6068(element(v_108023, ({ Value t274959 = ({ Value t274958 = add(({ const Value t274956 = v_108023; ({ const Value t274957[] = {(truthy(get(G.S36_5584, NM(1784), SITE(182656))) ? TX(4802) : get(G.S36_5584, NM(322), SITE(182655)))}; invoke(t274956, NM(357), SITE(182657), t274957, uint32_t(1)); }); }), d_108020); add(t274958, lengthOf(v_108023, SITE(182658))); }); Jmod(num(t274959), num(lengthOf(v_108023, SITE(182659)))); })), undefined);
(void)({ const Value t274960[] = {null}; call(G.point_5845, undefined, t274960, uint32_t(1)); });
}
}
}
return undefined;
}
// function 175582
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value e_108056 = c[0]; 
Value l_108057 = ({ const Value t275033 = get(e_108056, NM(422), SITE(182768)); truthy(t275033) ? t275033 : Value(0.0); }); Value k_108058 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_108057);
(void)({ const Value t275034[] = {get(G.WARM_37, NM(1947), SITE(182770))}; call(global(NM(1214), SITE(182769)), undefined, t275034, uint32_t(1)); });
if (less(k_108058, get(G.WARM_37, NM(135), SITE(182771)), 2)) {
(void)({ const Value t275035 = k_108058; set(G.WARM_37, NM(135), t275035, SITE(182772)); t275035; });
} else {
(void)({ Value t275038 = G.WARM_37; ({ const Value t275037 = ({ const Value t275036[] = {Value(function(w21374, "", 0, {k_108058}, 2)), Value(60000.0)}; call(global(NM(1030), SITE(182773)), undefined, t275036, uint32_t(2)); }); set(t275038, NM(1947), t275037, SITE(182774)); t275037; }); });
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w141, "germanykit.js:19 flood"},
{(const void*)w216, "germanchurches.js:49 function"},
{(const void*)w247, "alpsview.js:114 at14"},
{(const void*)f257, "window.js:8 r"},
{(const void*)f267, "window.js:20 box10"},
{(const void*)w302, "road.js:10 function"},
{(const void*)f339, "road.js:138 open_"},
{(const void*)w370, "road.js:27 function"},
{(const void*)w463, "roadfine.js:51 function"},
{(const void*)w570, "figure.js:207 pretzel"},
{(const void*)w679, "fauna.js:195 function"},
{(const void*)w825, "roadstop.js:52 glow"},
{(const void*)w848, "restplace.js:23 function"},
{(const void*)f890, "restplace.js:81 board"},
{(const void*)w937, "stationlocal.js:70 function"},
{(const void*)w974, "stationlocal.js:94 function"},
{(const void*)g1093, "stationwild.js:8 police"}, {(const void*)w1093, "stationwild.js:8 police"},
{(const void*)w1115, "stationwild.js:19 function"},
{(const void*)w1118, "stationwild.js:19 function"},
{(const void*)w1139, "stationwild.js:30 function"},
{(const void*)w1147, "stationwild.js:33 function"},
{(const void*)g1181, "stationwild.js:51 function"}, {(const void*)w1181, "stationwild.js:51 function"},
{(const void*)g1292, "stationrest.js:63 function"}, {(const void*)w1292, "stationrest.js:63 function"},
{(const void*)w1351, "stationmoonrest.js:35 function"},
{(const void*)g1363, "stationmoonrest.js:41 function"}, {(const void*)w1363, "stationmoonrest.js:41 function"},
{(const void*)g1396, "stationmoon.js:16 function"}, {(const void*)w1396, "stationmoon.js:16 function"},
{(const void*)g1418, "stationmoon.js:21 function"}, {(const void*)w1418, "stationmoon.js:21 function"},
{(const void*)g1429, "stationmoon.js:28 function"}, {(const void*)w1429, "stationmoon.js:28 function"},
{(const void*)w1433, "stationmoon.js:30 function"},
{(const void*)f1465, "stationway.js:22 r"},
{(const void*)f1474, "stationway.js:33 bodies2"},
{(const void*)f1477, "stationway.js:44 hit2"},
{(const void*)w1558, "carpipes.js:24 function"},
{(const void*)w1624, "carart.js:1300 function"},
{(const void*)f1636, "carart.js:1354 put6"},
{(const void*)f1668, "carart.js:1415 rimOf"},
{(const void*)w1736, "clouds.js:220 function"},
{(const void*)f1920, "roadpaint.js:90 on13"}, {(const void*)w1920, "roadpaint.js:90 on13"},
{(const void*)f1946, "light.js:122 grey_"},
{(const void*)w1953, "light.js:134 function"},
{(const void*)w2031, "roadview.js:388 function"},
{(const void*)f2165, "roadview.js:645 lum2"},
{(const void*)f2166, "roadview.js:645 txt"},
{(const void*)w2319, "roadview.js:689 function"},
{(const void*)f2519, "nevadaland.js:156 stripFronts"},
{(const void*)w2533, "nevadaland.js:170 function"},
{(const void*)f2548, "nevadacanyon.js:43 side7"},
{(const void*)f2786, "asiaplaces.js:41 dome3"},
{(const void*)w2836, "asiaplaces.js:140 function"},
{(const void*)f2864, "africaplaces.js:96 cityblock"}, {(const void*)w2864, "africaplaces.js:96 cityblock"},
{(const void*)f3166, "mooncity.js:177 r"},
{(const void*)w3217, "mooncity.js:231 function"},
{(const void*)f3338, "dreamview.js:47 tar3"}, {(const void*)w3338, "dreamview.js:47 tar3"},
{(const void*)w3405, "japankit.js:170 function"},
{(const void*)f3462, "japantokyo.js:135 flats_"}, {(const void*)w3462, "japantokyo.js:135 flats_"},
{(const void*)f3560, "japantowns.js:32 r"},
{(const void*)f3583, "japansights.js:50 lanterngate"}, {(const void*)w3583, "japansights.js:50 lanterngate"},
{(const void*)w3609, "japansights.js:90 function"},
{(const void*)w3671, "coarse.js:46 function"},
{(const void*)f3726, "portal.js:49 slab2"},
{(const void*)f3796, "bridges.js:46 old2"},
{(const void*)w3815, "fans.js:60 function"},
{(const void*)w3967, "form3.js:139 function"},
{(const void*)w4050, "form3.js:183 function"},
{(const void*)f4242, "lines.js:17 wire"},
{(const void*)w4273, "skyline.js:14 function"},
{(const void*)w4370, "solid.js:12 draw"},
{(const void*)f4404, "solid.js:42 up6"},
{(const void*)f4406, "solid.js:43 bare6"},
{(const void*)w4436, "solid.js:65 function"},
{(const void*)w4521, "solid.js:131 function"},
{(const void*)f4745, "order.js:10 fun"}, {(const void*)w4745, "order.js:10 fun"},
{(const void*)w4761, "garage.js:12 function"},
{(const void*)w4765, "ground.js:29 function"},
{(const void*)f4814, "builder.js:30 on13"},
{(const void*)f4832, "builder.js:101 door4"}, {(const void*)w4832, "builder.js:101 door4"},
{(const void*)w4867, "builder.js:15 function"},
{(const void*)w4895, "builder.js:51 rest"},
{(const void*)f4905, "builder.js:59 restOf"},
{(const void*)f4992, "career.js:266 R3"},
{(const void*)w5036, "career.js:413 function"},
{(const void*)w5151, "career.js:857 function"},
{(const void*)w5167, "career.js:887 function"},
{(const void*)w5170, "career.js:898 function"},
{(const void*)w5205, "career.js:931 function"},
{(const void*)f5244, "shoprudy.js:18 still6"}, {(const void*)w5244, "shoprudy.js:18 still6"},
{(const void*)w5341, "shopunder.js:33 function"},
{(const void*)w5363, "shopollie.js:53 function"},
{(const void*)w5376, "shopollie.js:65 function"},
{(const void*)w5489, "shophome.js:48 function"},
{(const void*)w5497, "shophome.js:54 function"},
{(const void*)w5614, "shopshed.js:184 view"},
{(const void*)w5651, "shopshed.js:226 fx"},
{(const void*)w5679, "shopshed.js:254 fx"},
{(const void*)w5692, "shopshed.js:263 function"},
{(const void*)w5699, "shopshed.js:272 function"},
{(const void*)w5757, "shoppaint.js:58 function"},
{(const void*)w5759, "shoppaint.js:67 function"},
{(const void*)f5916, "shopdeal.js:111 filmOf2"},
{(const void*)f5996, "storynear.js:89 crease"},
{(const void*)f5998, "storyart.js:152 CRASH"},
{(const void*)w6041, "main.js:186 function"},
{(const void*)f6075, "main.js:471 fuelOff"},
{(const void*)w6192, "draw.js:173 wear"},
{(const void*)w6311, "dials2.js:137 max"},
{(const void*)w6422, "dials2.js:411 function"},
{(const void*)w6467, "dials.js:57 seg"},
{(const void*)w6478, "dials.js:80 rect"},
{(const void*)w6528, "dials.js:146 disc"},
{(const void*)w6583, "dials.js:276 pos"},
{(const void*)f6604, "dials.js:317 side7"},
{(const void*)w6657, "dials.js:408 function"},
{(const void*)w6734, "dials.js:541 function"},
{(const void*)w6736, "dials.js:547 ink"},
{(const void*)f6749, "dials.js:580 fits3"},
{(const void*)w6768, "clocks.js:21 v"},
{(const void*)w6807, "clocks.js:201 norm"},
{(const void*)w6881, "clocks.js:321 function"},
{(const void*)w6991, "motion.js:41 event"},
{(const void*)w7199, "germanyview.js:128 strandkorb"},
{(const void*)w7244, "germanydom.js:21 function"},
{(const void*)w7293, "alpsview.js:9 smoke"},
{(const void*)w7302, "alpsview.js:38 alpchurch"},
{(const void*)w7324, "alpsview.js:70 gondola"},
{(const void*)w7401, "germanysights.js:6 cooling"},
{(const void*)w7485, "germanysights.js:180 function"},
{(const void*)w7529, "germanyland.js:59 function"},
{(const void*)w7545, "germanyland.js:78 function"},
{(const void*)w7600, "germanylittles.js:10 bed"},
{(const void*)w7708, "roadcars.js:5 P3"},
{(const void*)w7733, "roadcars.js:132 rgba"},
{(const void*)w7804, "roadfast.js:66 plan"},
{(const void*)w7925, "roadhand.js:20 theirs"},
{(const void*)w8201, "wildkin.js:25 function"},
{(const void*)w8259, "roadside.js:70 function"},
{(const void*)w8288, "roadyard.js:31 tight"},
{(const void*)g8338, "stationroom.js:50 keep"}, {(const void*)w8338, "stationroom.js:50 keep"},
{(const void*)w8353, "roadstop.js:74 function"},
{(const void*)w8358, "roadstop.js:94 doorOf"},
{(const void*)g8576, "stationplays.js:126 function"}, {(const void*)w8576, "stationplays.js:126 function"},
{(const void*)g8625, "stationlife.js:96 wait"}, {(const void*)w8625, "stationlife.js:96 wait"},
{(const void*)w8638, "stationlife.js:105 side"},
{(const void*)w8712, "stationlife.js:191 covered"},
{(const void*)w8776, "stationlife.js:261 chair"},
{(const void*)w8854, "roadherd.js:15 constructor"},
{(const void*)w8872, "roadherd.js:52 function"},
{(const void*)w9018, "carart.js:1348 racer"},
{(const void*)w9072, "shopthings.js:1 mix"},
{(const void*)f9147, "roadage.js:92 lanes2"},
{(const void*)w9163, "roadage.js:120 function"},
{(const void*)w9200, "cloudpaint.js:11 function"},
{(const void*)w9209, "cloudpaint.js:64 function"},
{(const void*)w9253, "cloudpaint.js:180 rad"},
{(const void*)w9355, "wild.js:52 umbrella"},
{(const void*)w9356, "wild.js:54 broken"},
{(const void*)w9357, "wild.js:55 hat"},
{(const void*)w9360, "wild.js:58 washing"},
{(const void*)f9459, "weatherview.js:93 all6"},
{(const void*)w9554, "shopthings.js:113 radio"},
{(const void*)w9675, "roaddust.js:53 function"},
{(const void*)w9739, "roadview.js:20 hexOf2"},
{(const void*)w9880, "alpsvillage.js:12 terrace2"},
{(const void*)f9951, "alpsland.js:27 r"},
{(const void*)w9979, "alpsregions.js:5 snowy2"},
{(const void*)w9983, "alpsregions.js:5 bath"},
{(const void*)w10011, "alpslittles.js:8 heap2"},
{(const void*)w10165, "nevadaview.js:215 drivein"},
{(const void*)w10230, "nevadaview.js:295 nosedown"},
{(const void*)w10363, "nevadathird.js:4 dusk3"},
{(const void*)w10438, "nevadasights.js:73 stripmall"},
{(const void*)w10678, "nevadacity.js:7 people4"},
{(const void*)w10755, "nevada.js:57 species"},
{(const void*)w10806, "africaplants.js:32 jacaranda"},
{(const void*)w10959, "africaview.js:26 function"},
{(const void*)w10995, "africaview.js:55 camping"},
{(const void*)w11022, "africaview.js:80 seals"},
{(const void*)w11590, "africa.js:97 species"},
{(const void*)w11823, "floridaview.js:195 citrustower"},
{(const void*)w11854, "floridaview.js:233 surfers"},
{(const void*)w11964, "floridaplaces.js:149 regatta"},
{(const void*)w12014, "floridaplaces.js:204 oakcamp"},
{(const void*)w12129, "floridacity.js:42 terrace3"},
{(const void*)w12182, "florida.js:76 function"},
{(const void*)w12266, "moonstamp.js:33 kept"},
{(const void*)w12502, "moonlockview.js:30 cabin"},
{(const void*)w12544, "moonsights.js:24 crash"},
{(const void*)w12571, "moonstation.js:62 open"},
{(const void*)w12578, "moonstation.js:70 room"},
{(const void*)w12586, "moonrest.js:9 sacks"},
{(const void*)w12596, "dreamview.js:8 small8"},
{(const void*)w12633, "dreamview.js:122 ropeway"},
{(const void*)f12644, "dreamview.js:141 g"},
{(const void*)w12659, "dreamview.js:163 function"},
{(const void*)w12675, "dream.js:17 laid"},
{(const void*)w12697, "japankit.js:16 susuki"},
{(const void*)w12755, "japankit.js:106 treeOf"},
{(const void*)w12767, "japankit.js:181 seasonHue"},
{(const void*)w12769, "japankit.js:187 fadeAt"},
{(const void*)w12772, "japantokyo.js:7 mod2"},
{(const void*)w12778, "japantokyo.js:18 function"},
{(const void*)w12882, "japanplaces.js:43 footbridge"},
{(const void*)w12899, "japanplaces.js:63 function"},
{(const void*)w12961, "japanlittles.js:40 bump"},
{(const void*)w13045, "japanlittles.js:126 function"},
{(const void*)w13116, "japan.js:21 knolls2"},
{(const void*)w13147, "track.js:9 true"},
{(const void*)f13267, "rails.js:80 nose"},
{(const void*)w13286, "sites.js:15 function"},
{(const void*)w13312, "sites.js:45 lorry"},
{(const void*)w13341, "sites.js:81 banyan"},
{(const void*)w13363, "sites.js:118 steps"},
{(const void*)w13371, "sites.js:131 rail"},
{(const void*)w13474, "backs.js:4 own5"},
{(const void*)f13631, "moon.js:126 stopNear"}, {(const void*)w13631, "moon.js:126 stopNear"},
{(const void*)w13713, "moon.js:161 function"},
{(const void*)w13867, "lineup.js:25 call"},
{(const void*)w13940, "scene.js:23 put"},
{(const void*)w13974, "scene.js:74 at14"},
{(const void*)w13979, "scene.js:84 function"},
{(const void*)w14061, "scene.js:139 function"},
{(const void*)f14215, "scene.js:326 shade8"},
{(const void*)w14270, "pen.js:25 f"},
{(const void*)w14296, "skin.js:6 function"},
{(const void*)w14370, "traffic.js:136 back"},
{(const void*)w14387, "traffic.js:174 nose"},
{(const void*)w14504, "traffic.js:367 nose"},
{(const void*)w14541, "traffic.js:436 lamps"},
{(const void*)w14603, "traffic.js:544 mirrorglass"},
{(const void*)w14754, "eight.js:494 dash"},
{(const void*)w14777, "young.js:5 function"},
{(const void*)w14849, "young.js:439 rear"},
{(const void*)w14977, "icons.js:26 knob"},
{(const void*)w15104, "cars2.js:16 rear"},
{(const void*)w15128, "cars2.js:246 bonnet"},
{(const void*)w15206, "hoods.js:54 draw"},
{(const void*)w15252, "hoods.js:110 draw"},
{(const void*)w15253, "ends.js:4 hex7"},
{(const void*)w15269, "out.js:17 function"},
{(const void*)w15278, "out.js:22 function"},
{(const void*)w15290, "out.js:36 at9"},
{(const void*)w15388, "herd.js:9 function"},
{(const void*)w15461, "folk.js:30 function"},
{(const void*)w15512, "others.js:57 beam2"},
{(const void*)w15540, "rear.js:31 css6"},
{(const void*)w15546, "hall.js:3 put4"},
{(const void*)w15841, "glass.js:3 clamp15"},
{(const void*)w15987, "scene.js:398 function"},
{(const void*)w16237, "profile.js:17 function"},
{(const void*)w16325, "crowd.js:67 function"},
{(const void*)w16413, "crowd.js:302 mix"},
{(const void*)w16500, "surroundlife.js:91 function"},
{(const void*)w16586, "surroundlife.js:182 function"},
{(const void*)w16625, "surroundlife.js:210 function"},
{(const void*)w16652, "surround.js:41 function"},
{(const void*)w16893, "station.js:72 noise"},
{(const void*)f16970, "station.js:217 G16"},
{(const void*)w16994, "radio.js:34 function"},
{(const void*)w17055, "announcer.js:70 function"},
{(const void*)w17131, "stage.js:28 step"},
{(const void*)w17223, "venue.js:54 at"},
{(const void*)w17281, "venue.js:143 storeys"},
{(const void*)w17283, "venue.js:147 function"},
{(const void*)w17299, "venue.js:163 marks"},
{(const void*)w17594, "story.js:100 with"},
{(const void*)w17603, "story.js:115 tease"},
{(const void*)w17616, "story.js:135 log"},
{(const void*)w17702, "story.js:286 lines"},
{(const void*)w17718, "story.js:318 ask"},
{(const void*)w17762, "story.js:386 log"},
{(const void*)w17841, "career.js:14 r3"},
{(const void*)w17905, "career.js:213 newPrice"},
{(const void*)w17955, "career.js:301 builtHorn"},
{(const void*)w18051, "career.js:493 text"},
{(const void*)w18059, "career.js:496 function"},
{(const void*)w18121, "career.js:556 buy"},
{(const void*)w18125, "career.js:557 function"},
{(const void*)w18206, "career.js:643 finalNote"},
{(const void*)w18236, "career.js:724 otherBuilder"},
{(const void*)w18256, "career.js:907 place6"},
{(const void*)w18265, "career.js:916 hopeOf"},
{(const void*)w18315, "career.js:999 function"},
{(const void*)w18376, "career.js:1028 rented"},
{(const void*)w18380, "career.js:1031 function"},
{(const void*)w18414, "career.js:1048 function"},
{(const void*)f18461, "careerrun.js:62 add10"},
{(const void*)w18463, "careerrun.js:62 hit2"},
{(const void*)w18500, "shoprudy.js:1 still"},
{(const void*)w18566, "shopcar.js:34 function"},
{(const void*)w18630, "shopollie.js:1 LIVE"},
{(const void*)w18696, "shopollie.js:79 burrow"},
{(const void*)w18709, "shopollie.js:85 function"},
{(const void*)w18724, "shopollie.js:104 function"},
{(const void*)w18979, "shophome.js:98 function"},
{(const void*)w19071, "shopshed.js:52 function"},
{(const void*)w19123, "shopshed.js:107 offer"},
{(const void*)w19126, "shopshed.js:109 function"},
{(const void*)w19160, "shopshed.js:178 backseat"},
{(const void*)w19189, "shopacts.js:127 stream5"},
{(const void*)w19241, "shoplife.js:25 function"},
{(const void*)w19297, "shoplife.js:43 function"},
{(const void*)w19340, "shoplife.js:57 function"},
{(const void*)w19428, "shop.js:30 function"},
{(const void*)w19444, "shop.js:47 function"},
{(const void*)w19539, "shopview.js:22 room"},
{(const void*)w19568, "shopview.js:53 frame"},
{(const void*)w19587, "shopdeal.js:43 function"},
{(const void*)w19588, "shopdeal.js:47 back"},
{(const void*)w19604, "shopdeal.js:58 look5"},
{(const void*)w19666, "shopfilm.js:37 sound"},
{(const void*)w19679, "shopfilm.js:45 close"},
{(const void*)w19682, "shopfilm.js:55 walkRound"},
{(const void*)w19752, "firstplaces.js:118 lit"},
{(const void*)w19784, "firstevening.js:7 st2"},
{(const void*)w19788, "firstevening.js:26 function"},
{(const void*)w19910, "tin.js:16 function"},
{(const void*)w19935, "tin.js:70 put"},
{(const void*)w19943, "tin.js:86 function"},
{(const void*)w20023, "weekcard.js:32 night10"},
{(const void*)w20366, "storyart.js:105 towerin"},
{(const void*)w20387, "storyart.js:119 live"},
{(const void*)w20458, "storyart.js:146 function"},
{(const void*)w20526, "storyart.js:188 function"},
{(const void*)w20565, "storyart.js:202 function"},
{(const void*)w20597, "storyart.js:213 bolts"},
{(const void*)w20759, "careerview.js:112 function"},
{(const void*)w20818, "careerview.js:182 function"},
{(const void*)w20984, "main.js:173 function"},
{(const void*)w21009, "main.js:240 function"},
{(const void*)w21054, "main.js:285 power"},
{(const void*)w21071, "main.js:291 easy"},
{(const void*)w21121, "main.js:326 function"},
{(const void*)w21225, "main.js:412 function"},
{(const void*)w21293, "main.js:479 talk"},
{(const void*)w21358, "main.js:507 page"},
{(const void*)w21373, "main.js:625 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
