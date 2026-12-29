#include "game.hpp"
// r 7569
Value f51(Value n4_6523, Value i_6515) { Globals& G = *now_; 
return ({ const Value t437[] = {get(i_6515, NM(72), SITE(354)), n4_6523, Value(0.0)}; call(G.hash_29, undefined, t437, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value i_6515 = c.fn->held_()[0]; return Value(f51(c[0], i_6515)); }
// function 10415
Value w185(const Call& c) { (void)c;     Value q2_7718 = c[0]; 
return Value(less(element(q2_7718, 1.0), Value(10.0), 0));
}
// function 10995
Value w199(const Call& c) { (void)c;   const Value c2_7792 = c.fn->held_()[0]; const Value x_7788 = c.fn->held_()[1]; const Value m3_7790 = c.fn->held_()[2]; const Value y_7789 = c.fn->held_()[3];  const Value t2772 = listOf(c[0]); Value a2_7828 = element(t2772, 0.0); Value b_7829 = element(t2772, 1.0); Value i_7830 = c[1]; 
return ({ const Value t2773 = c2_7792; const Value t2774 = element(t2773, (truthy(i_7830) ? TX(87) : TX(88))); ({ const Value t2775[] = {f196(a2_7828, x_7788, m3_7790), Value(f197(b_7829, y_7789, m3_7790))}; call(t2774, t2773, t2775, uint32_t(2)); }); });
}
// done2 11114
Value f204(Value f3_7874, Value c2_7853, Value wall4_7860, Value fl_7859, Value css11_7854) { 
(void)({ const Value t2897 = c2_7853; invoke(t2897, NM(137), SITE(1853), nullptr, uint32_t(0)); });
(void)({ const Value t2898 = f3_7874; set(c2_7853, NM(49), t2898, SITE(1854)); t2898; });
(void)({ const Value t2899 = c2_7853; invoke(t2899, NM(134), SITE(1855), nullptr, uint32_t(0)); });
if ((equal(f3_7874, wall4_7860) && less(fl_7859, Value(0.01), 1))) {
{
(void)({ const Value t2901 = ({ const Value t2900[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_7859)))}; call(css11_7854, undefined, t2900, uint32_t(2)); }); set(c2_7853, NM(49), t2901, SITE(1856)); t2901; });
(void)({ const Value t2902 = c2_7853; invoke(t2902, NM(134), SITE(1857), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2903 = c2_7853; invoke(t2903, NM(136), SITE(1858), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 14468
double f226(Value b_8070, Value y_8042, Value m3_8043) { 
return (num(y_8042) - (num(b_8070) * num(m3_8043)));
}
Value w226(const Call& c) { (void)c; const Value y_8042 = c.fn->held_()[0]; const Value m3_8043 = c.fn->held_()[1]; return Value(f226(c[0], y_8042, m3_8043)); }
// function 16803
Value w270(const Call& c) { (void)c;   const double a2_8489 = num(c.fn->held_()[0]); const Value b_8490 = c.fn->held_()[1];  Value t_8491 = c[0]; 
return Value((less(Value(a2_8489), element(t_8491, 1.0), 0) && less(b_8490, element(t_8491, 0.0), 1)));
}
// beach4 16605
Value f329(Value q2_8684, Box* REG_8253) { 
return ({ const Value t4546 = f328(q2_8684, REG_8253); !truthy(t4546) ? t4546 : Value(!truthy(f310(q2_8684, TX(186), REG_8253))); });
}
// at11 17741
Value f421(Value x_9127, Value s2_9107, Value dir_9108, Value mid6_9111) { 
return add(s2_9107, Value((num(dir_9108) * (num(x_9127) - num(mid6_9111)))));
}
// function 17897
Value w430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9146 = c.fn->held_()[0]; const Value o_9147 = c.fn->held_()[1]; const double m3_9150 = num(c.fn->held_()[2]); const double w_9161 = num(c.fn->held_()[3]); const Value night_2_9165 = c.fn->held_()[4];  Value e_9182 = c[0]; Value i_9183 = c[1]; 
return ({ const Value t5522[] = {c2_9146, o_9147, e_9182, i_9183, Value(m3_9150), Value(w_9161), night_2_9165}; call(G.carried_5273, undefined, t5522, uint32_t(7)); });
}
// fish 22453
Value w543(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
(void)({ const Value t7158 = c2_9739; invoke(t7158, NM(132), SITE(4832), nullptr, uint32_t(0)); });
(void)({ const Value t7159 = c2_9739; ({ const Value t7160[] = {add(x_9750, Value(0.02)), Value((num(y_9751) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7159, NM(133), SITE(4833), t7160, uint32_t(7)); }); });
(void)({ const Value t7162 = ({ const Value t7161[] = {TX(373)}; call(tint4_9742, undefined, t7161, uint32_t(1)); }); set(c2_9739, NM(49), t7162, SITE(4834)); t7162; });
(void)({ const Value t7163 = c2_9739; invoke(t7163, NM(134), SITE(4835), nullptr, uint32_t(0)); });
(void)({ const Value t7164[] = {listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.09)), Value((num(y_9751) - 0.5))}), listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.38))})}), ({ const Value t7165[] = {TX(373)}; call(tint4_9742, undefined, t7165, uint32_t(1)); })}; call(area5_9745, undefined, t7164, uint32_t(2)); });
return undefined;
}
// ratchet 22471
Value w548(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7176 = listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.012))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.008))})}); f495(t7176, 0.034, ({ const Value t7175[] = {TX(63)}; call(tint4_9742, undefined, t7175, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7178 = listed({listed({add(x_9750, Value(0.05)), add(y_9751, Value(0.006))}), listed({add(x_9750, Value(0.17)), add(y_9751, Value(0.028))})}); f495(t7178, 0.02, ({ const Value t7177[] = {TX(377)}; call(tint4_9742, undefined, t7177, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7179[] = {add(x_9750, Value(0.185)), add(y_9751, Value(0.032)), Value(0.026), ({ const Value t7180[] = {TX(376)}; call(tint4_9742, undefined, t7180, uint32_t(1)); })}; call(disc_9746, undefined, t7179, uint32_t(4)); });
return undefined;
}
// function 23245
Value w603(const Call& c) { (void)c;     Value l_10042 = c[0]; 
return get(l_10042, NM(305), SITE(5319));
}
// P14 26862
Value f751(Value q2_11213, Value mixc12_11201, Value L2_11202) { Globals& G = *now_; 
Value o_11214 = ({ const Value t12061[] = {({ const Value t12062 = L2_11202; ({ const Value t12063[] = {q2_11213}; invoke(t12062, NM(229), SITE(7747), t12063, uint32_t(1)); }); }), get(L2_11202, NM(62), SITE(7748)), Value(0.12)}; call(mixc12_11201, undefined, t12061, uint32_t(3)); });
return (less(get(L2_11202, NM(179), SITE(7750)), Value(0.01), 1) ? ({ const Value t12064[] = {o_11214, ({ const Value t12065[] = {q2_11213}; call(G.lampOn_873, undefined, t12065, uint32_t(1)); }), Value((0.42 * num(get(L2_11202, NM(179), SITE(7749)))))}; call(mixc12_11201, undefined, t12064, uint32_t(3)); }) : o_11214);
}
Value w751(const Call& c) { (void)c; const Value mixc12_11201 = c.fn->held_()[0]; const Value L2_11202 = c.fn->held_()[1]; return Value(f751(c[0], mixc12_11201, L2_11202)); }
// function 29086
Value w1011(const Call& c) { (void)c;     Value a2_11942 = c[0]; 
return ({ const Value t15454 = a2_11942; ({ const Value t15455[] = {Value(1.0)}; invoke(t15454, NM(892), SITE(9913), t15455, uint32_t(1)); }); });
}
// function 29141
static Sleeper g1017(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11956 = c[0]; 
const Value t15544 = listOf(({ const Value t15543[] = {S37_11956, TX(653), Value(2.0)}; call(G.group_920, undefined, t15543, uint32_t(3)); })); Value a2_11957 = element(t15544, 0.0); Value b_11958 = element(t15544, 1.0);
(void)(co_await Each{({ const Value t15545 = S37_11956; ({ const Value t15546[] = {({ const Value t15547 = a2_11957; ({ const Value t15548[] = {add(get(S37_11956, NM(0), SITE(9973)), Value(0.5)), get(S37_11956, NM(74), SITE(9974)), made(SHAPE(169), {Value(0.8)})}; invoke(t15547, NM(886), SITE(9975), t15548, uint32_t(3)); }); }), ({ const Value t15549 = b_11958; ({ const Value t15550[] = {Value((num(get(S37_11956, NM(0), SITE(9976))) - 0.5)), get(S37_11956, NM(74), SITE(9977)), made(SHAPE(169), {Value(0.8)})}; invoke(t15549, NM(886), SITE(9978), t15550, uint32_t(3)); }); })}; invoke(t15545, NM(232), SITE(9979), t15546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15551[] = {S37_11956, a2_11957, b_11958, Value(14.0)}; call(G.chat_5348, undefined, t15551, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15552 = S37_11956; ({ const Value t15553[] = {({ const Value t15554 = a2_11957; ({ const Value t15555[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15554, NM(892), SITE(9980), t15555, uint32_t(2)); }); }), ({ const Value t15556 = b_11958; ({ const Value t15557[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15556, NM(892), SITE(9981), t15557, uint32_t(2)); }); })}; invoke(t15552, NM(232), SITE(9982), t15553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1017(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1017(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30105
Value w1124(const Call& c) { (void)c;   const Value S37_12206 = c.fn->held_()[0];  Value a2_12210 = c[0]; Value i_12211 = c[1]; 
return ({ const Value t17650 = Value(function(w1125, "", 0, {a2_12210, S37_12206, i_12211}, 0)); call(t17650, undefined, nullptr, uint32_t(0)); });
}
// function 30719
static Sleeper g1200(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12382 = c[0]; 
Value a2_12383 = ({ const Value t18812 = S37_12382; ({ const Value t18813[] = {({ const Value t18814 = S37_12382; ({ const Value t18815[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t18814, NM(887), SITE(12162), t18815, uint32_t(4)); }); }), ({ const Value t18816 = S37_12382; ({ const Value t18817[] = {TX(35), TX(32)}; invoke(t18816, NM(887), SITE(12163), t18817, uint32_t(2)); }); })}; invoke(t18812, NM(888), SITE(12164), t18813, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18818 = a2_12383; ({ const Value t18819[] = {get(S37_12382, NM(0), SITE(12165)), get(S37_12382, NM(74), SITE(12166))}; invoke(t18818, NM(886), SITE(12167), t18819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18820 = a2_12383; ({ const Value t18821[] = {TX(166), Value(1.6)}; invoke(t18820, NM(890), SITE(12168), t18821, uint32_t(2)); }); })});
Value b_12384 = ({ const Value t18822 = S37_12382; ({ const Value t18823[] = {TX(920), get(S37_12382, NM(0), SITE(12169)), add(get(S37_12382, NM(74), SITE(12170)), Value(0.1)), made(SHAPE(177), {({ const Value t18824 = S37_12382; ({ const Value t18825[] = {TX(1196), TX(1197), TX(1198)}; invoke(t18824, NM(887), SITE(12171), t18825, uint32_t(3)); }); })})}; invoke(t18822, NM(895), SITE(12172), t18823, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18826 = a2_12383; ({ const Value t18827[] = {TX(1130), Value(3.0)}; invoke(t18826, NM(890), SITE(12173), t18827, uint32_t(2)); }); })});
Value t0_12385 = get(S37_12382, NM(93), SITE(12174)); Value T4_12386 = ({ const Value t18828 = S37_12382; ({ const Value t18829[] = {Value(35.0), Value(80.0)}; invoke(t18828, NM(86), SITE(12175), t18829, uint32_t(2)); }); });
while (less(Value((num(get(S37_12382, NM(93), SITE(12176))) - num(t0_12385))), T4_12386, 0)) {
{
(void)(co_await Each{({ const Value t18830 = a2_12383; ({ const Value t18831[] = {TX(1199), Value(8.0)}; invoke(t18830, NM(890), SITE(12177), t18831, uint32_t(2)); }); })});
if (truthy(({ const Value t18832 = S37_12382; ({ const Value t18833[] = {Value(0.6)}; invoke(t18832, NM(571), SITE(12178), t18833, uint32_t(1)); }); }))) {
(void)({ const Value t18834 = S37_12382; ({ const Value t18835[] = {TX(988), Value((-28.0)), a2_12383}; invoke(t18834, NM(870), SITE(12179), t18835, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t18836 = a2_12383; ({ const Value t18837[] = {TX(1130), Value(2.0)}; invoke(t18836, NM(890), SITE(12180), t18837, uint32_t(2)); }); })});
(void)({ const Value t18838 = a2_12383; ({ const Value t18839[] = {TX(1200), Value((-24.0))}; invoke(t18838, NM(935), SITE(12181), t18839, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18840 = a2_12383; ({ const Value t18841[] = {TX(711), Value(3.3)}; invoke(t18840, NM(890), SITE(12182), t18841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18842 = a2_12383; ({ const Value t18843[] = {TX(166), Value(1.6)}; invoke(t18842, NM(890), SITE(12183), t18843, uint32_t(2)); }); })});
(void)({ const bool t18844 = true; set(b_12384, NM(896), Value(t18844), SITE(12184)); t18844; });
(void)(co_await Each{({ const Value t18845 = a2_12383; invoke(t18845, NM(892), SITE(12185), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30852
Value w1219(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value a2_12435 = c[0]; Value i_12436 = c[1]; 
return ({ const Value t19127 = a2_12435; ({ const Value t19128[] = {Value(({ double t19129 = (num(get(S37_12425, NM(0), SITE(12365))) - 0.9); (t19129 + (num(i_12436) * 1.8)); })), get(S37_12425, NM(74), SITE(12366))}; invoke(t19127, NM(886), SITE(12367), t19128, uint32_t(2)); }); });
}
// function 30871
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12441 = c[0]; 
Value a2_12442 = ({ const Value t19140 = S37_12441; ({ const Value t19141[] = {({ const Value t19142 = S37_12441; ({ const Value t19143[] = {TX(653), TX(699), TX(670)}; invoke(t19142, NM(887), SITE(12376), t19143, uint32_t(3)); }); }), TX(32)}; invoke(t19140, NM(888), SITE(12377), t19141, uint32_t(2)); }); });
(void)({ const Value t19144 = TX(1131); set(a2_12442, NM(10), t19144, SITE(12378)); t19144; });
(void)(co_await Each{({ const Value t19145 = a2_12442; ({ const Value t19146[] = {get(S37_12441, NM(0), SITE(12379)), get(S37_12441, NM(74), SITE(12380))}; invoke(t19145, NM(886), SITE(12381), t19146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19147 = a2_12442; ({ const Value t19148[] = {TX(166), Value(2.0)}; invoke(t19147, NM(890), SITE(12382), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = ({ 0.0; undefined; }); set(a2_12442, NM(10), t19149, SITE(12383)); t19149; });
Value c2_12443 = ({ const Value t19150 = S37_12441; ({ const Value t19151[] = {TX(987), get(S37_12441, NM(0), SITE(12384)), add(get(S37_12441, NM(74), SITE(12385)), Value(0.04))}; invoke(t19150, NM(895), SITE(12386), t19151, uint32_t(3)); }); }); Value g_12444 = ({ const Value t19152 = S37_12441; ({ const Value t19153[] = {TX(1210), add(get(S37_12441, NM(0), SITE(12387)), Value(1.0)), get(S37_12441, NM(74), SITE(12388))}; invoke(t19152, NM(895), SITE(12389), t19153, uint32_t(3)); }); }); Value k_12445 = ({ const Value t19154 = S37_12441; ({ const Value t19155[] = {TX(744), add(get(S37_12441, NM(0), SITE(12390)), Value(1.0)), Value((num(get(S37_12441, NM(74), SITE(12391))) - 0.04)), made(SHAPE(219), {Value(0.8), Value(0.16)})}; invoke(t19154, NM(895), SITE(12392), t19155, uint32_t(4)); }); });
(void)({ const double t19156 = 1.0; set(a2_12442, NM(85), Value(t19156), SITE(12393)); t19156; });
(void)({ const Value t19157 = TX(847); set(a2_12442, NM(433), t19157, SITE(12394)); t19157; });
{ double i_12446 = 0.0;
for (; ({ double t19161 = i_12446; less(Value(t19161), ({ const Value t19159 = S37_12441; ({ const Value t19160[] = {Value(5.0), Value(7.0)}; invoke(t19159, NM(887), SITE(12395), t19160, uint32_t(2)); }); }), 0); }); (i_12446 = (i_12446 + 1.0))) {
(void)(co_await Each{({ const Value t19162 = a2_12442; ({ const Value t19163[] = {({ const Value t19164 = S37_12441; ({ const Value t19165[] = {TX(847), TX(1149), TX(990), TX(847)}; invoke(t19164, NM(887), SITE(12396), t19165, uint32_t(4)); }); }), ({ const Value t19166 = S37_12441; ({ const Value t19167[] = {Value(5.0), Value(10.0)}; invoke(t19166, NM(86), SITE(12397), t19167, uint32_t(2)); }); }), made(SHAPE(95), {({ const Value t19168 = S37_12441; ({ const Value t19169[] = {TX(606), ({ 0.0; undefined; }), TX(657)}; invoke(t19168, NM(887), SITE(12398), t19169, uint32_t(3)); }); }), TX(1150)})}; invoke(t19162, NM(890), SITE(12399), t19163, uint32_t(3)); }); })});
} }
(void)({ const double t19170 = 0.0; set(a2_12442, NM(433), Value(t19170), SITE(12400)); t19170; });
(void)({ const bool t19171 = true; set(k_12445, NM(896), Value(t19171), SITE(12401)); t19171; });
(void)(co_await Each{({ const Value t19172 = a2_12442; ({ const Value t19173[] = {TX(166), Value(3.0)}; invoke(t19172, NM(890), SITE(12402), t19173, uint32_t(2)); }); })});
(void)({ const bool t19175 = ({ const bool t19174 = true; set(g_12444, NM(896), Value(t19174), SITE(12403)); t19174; }); set(c2_12443, NM(896), Value(t19175), SITE(12404)); t19175; });
(void)(co_await Each{({ const Value t19176 = a2_12442; ({ const Value t19177[] = {Value(1.0)}; invoke(t19176, NM(892), SITE(12405), t19177, uint32_t(1)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31079
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12496 = c.fn->held_()[0]; const Value g_12500 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19620 = S37_12496; ({ const Value t19621[] = {Value(1.5)}; invoke(t19620, NM(822), SITE(12707), t19621, uint32_t(1)); }); })});
(void)({ const double t19622 = (-num(get(g_12500, NM(85), SITE(12708)))); set(g_12500, NM(85), Value(t19622), SITE(12709)); t19622; });
(void)({ const double t19623 = 1.0; set(g_12500, NM(351), Value(t19623), SITE(12710)); t19623; });
(void)(co_await Each{({ const Value t19624 = S37_12496; ({ const Value t19625[] = {Value(2.0)}; invoke(t19624, NM(822), SITE(12711), t19625, uint32_t(1)); }); })});
(void)({ const Value t19626 = ({ 0.0; undefined; }); set(g_12500, NM(351), t19626, SITE(12712)); t19626; });
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33206
Value w1358(const Call& c) { (void)c;   const Value S37_12888 = c.fn->held_()[0];  Value a2_12892 = c[0]; Value i_12893 = c[1]; 
return ({ const Value t22026 = a2_12892; ({ const Value t22027[] = {add(Value((num(get(S37_12888, NM(0), SITE(14250))) - 2.2)), i_12893), get(S37_12888, NM(74), SITE(14251))}; invoke(t22026, NM(886), SITE(14252), t22027, uint32_t(2)); }); });
}
// function 35925
Value w1426(const Call& c) { (void)c;   const Value c2_13187 = c.fn->held_()[0]; const Value q2_13193 = c.fn->held_()[1]; const double turn4_13212 = num(c.fn->held_()[2]); const Value f3_13244 = c.fn->held_()[3];   
(void)({ const Value t22942 = c2_13187; ({ Arr* t22943 = array(1); spread(t22943, get(q2_13193, NM(571), SITE(14997))); const Value t22943r = invoke(t22942, NM(153), SITE(14998), t22943->a, uint32_t(t22943->n)); keep(t22943); t22943r; }); });
(void)({ const Value t22944 = c2_13187; ({ const Value t22945[] = {Value(turn4_13212)}; invoke(t22944, NM(526), SITE(14999), t22945, uint32_t(1)); }); });
(void)call(f3_13244, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 41215
Value w1556(const Call& c) { (void)c;     const Value t24989 = listOf(c[0]); Value n3_14245 = element(t24989, 0.0); Value s2_14246 = element(t24989, 1.0); 
return listed({n3_14245, f1533(s2_14246)});
}
// lit6 44072
bool f1758(Value k_15509, Value now3_15506) { 
return (equal(k_15509, now3_15506) || (equal(now3_15506, TX(23)) && !equal(k_15509, TX(20))));
}
// spot6 45728
Value f1791(Value r_16224, double gen_16225, Value stay_16208, Value STILL_16211, Value da_16210, Value dz_16195, Value H5_16202) { Globals& G = *now_; if (missing(gen_16225)) gen_16225 = 0.0; 
if (truthy(({ const bool t29222 = !truthy(stay_16208); t29222 ? Value(t29222) : get(r_16224, NM(1172), SITE(19054)); }))) {
{
(void)({ const Value t29223 = get(r_16224, NM(74), SITE(19055)); set(STILL_16211, NM(585), t29223, SITE(19056)); t29223; });
(void)({ const double t29225 = (num(da_16210) * num(add(({ const Value t29224 = get(r_16224, NM(74), SITE(19057)); truthy(t29224) ? t29224 : Value(0.0); }), dz_16195))); set(STILL_16211, NM(80), Value(t29225), SITE(19058)); t29225; });
return STILL_16211;
}
}
double span6_16226 = (num(get(r_16224, NM(74), SITE(19059))) * 0.5); Value u_16227 = ({ double t29229 = ({ double t29227 = (num(({ Value t29226 = get(stay_16208, NM(1204), SITE(19060)); add(t29226, element(get(H5_16202, NM(1197), SITE(19061)), 2.0)); })) / span6_16226); (t29227 + (num(get(r_16224, NM(1192), SITE(19062))) * 0.618)); }); add(Value(t29229), ({ const Value t29228[] = {get(H5_16202, NM(72), SITE(19063)), Value(3150.0)}; call(G.hash_29, undefined, t29228, uint32_t(2)); })); }); double n3_16228 = (std::floor(num(u_16227)) + gen_16225); double p_16229 = (num(u_16227) - n3_16228); double Z5_16230 = (num(get(r_16224, NM(74), SITE(19064))) * (1.25 - (0.5 * p_16229))); double key7_16231 = ((num(get(r_16224, NM(1192), SITE(19065))) * 4.0) + double(i32(n3_16228) & i32(3.0)));
Value q2_16232 = ({ const Value t29230 = get(stay_16208, NM(573), SITE(19066)); ({ const Value t29231[] = {Value(key7_16231)}; invoke(t29230, NM(147), SITE(19067), t29231, uint32_t(1)); }); });
if ((!truthy(q2_16232) || !equal(get(q2_16232, NM(86), SITE(19068)), Value(n3_16228)))) {
(void)({ const Value t29232 = get(stay_16208, NM(573), SITE(19069)); ({ const Value t29233[] = {Value(key7_16231), (q2_16232 = made(SHAPE(314), {Value(n3_16228), Value(Z5_16230), Value(0.0), Value(span6_16226)}))}; invoke(t29232, NM(150), SITE(19070), t29233, uint32_t(2)); }); });
}
if (!equal(get(q2_16232, NM(585), SITE(19071)), Value(Z5_16230))) {
{
(void)({ const Value t29234 = q2_16232; const Value t29236 = get(t29234, NM(1205), SITE(19072)); const Value t29237 = add(t29236, Value((num(da_16210) * (num(get(q2_16232, NM(585), SITE(19073))) - Z5_16230)))); set(t29234, NM(1205), t29237, SITE(19074)); t29237; });
(void)({ const double t29238 = Z5_16230; set(q2_16232, NM(585), Value(t29238), SITE(19075)); t29238; });
}
}
(void)({ Value t29241 = q2_16232; ({ const Value t29240 = ({ Value t29239 = get(q2_16232, NM(1205), SITE(19076)); add(t29239, Value((num(da_16210) * num(add(Value(Z5_16230), dz_16195))))); }); set(t29241, NM(80), t29240, SITE(19077)); t29240; }); });
(void)({ const double t29242 = p_16229; set(q2_16232, NM(571), Value(t29242), SITE(19078)); t29242; });
return q2_16232;
}
// at11 50188
Value f1878(double u_17396, Value v2_17397, Value w__17398, double al_17399, Value g_17376, Value sky3_17372, Value body3_17370, Value rim4_17371, double full_17373, double hide_17375) { Globals& G = *now_; 
return ({ const Value t32070 = g_17376; ({ const Value t32071[] = {Value(u_17396), ({ const Value t32072[] = {({ const Value t32073[] = {sky3_17372, ({ const Value t32074[] = {body3_17370, rim4_17371, v2_17397}; call(G.mixc_1313, undefined, t32074, uint32_t(3)); }), Value((full_17373 * num(w__17398)))}; call(G.mixc_1313, undefined, t32073, uint32_t(3)); }), Value((al_17399 * hide_17375))}; call(G.css_1312, undefined, t32072, uint32_t(2)); })}; invoke(t32070, NM(226), SITE(20861), t32071, uint32_t(2)); }); });
}
// all6 51301
Value f1941(double most_17916, Box* c2_17093, Value l_17912, Value draw4_17913) { 
(void)({ const Value t33458 = c2_17093->v; invoke(t33458, NM(132), SITE(21654), nullptr, uint32_t(0)); });
{ double i_17917 = 0.0;
for (; ({ double t33460 = i_17917; less(Value(t33460), lengthOf(l_17912, SITE(21655)), 0); }); (void)(i_17917 = (i_17917 + 5.0))) {
if (less(element(l_17912, (i_17917 + 3.0)), Value(most_17916), 2)) {
(void)({ const Value t33461[] = {Value(i_17917)}; call(draw4_17913, undefined, t33461, uint32_t(1)); });
}
} }
return undefined;
}
// function 51354
Value w1948(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33544 = c2_17093->v; invoke(t33544, NM(134), SITE(21699), nullptr, uint32_t(0)); });
}
// dust2 52236
Value f2002(Value X_18403, Value H5_18404, Value z_18405, Value dir_18406, Value n3_18407, Value long3_18408, Value tall_18409, Value a0_18410, Value fast_18411, Box* f3_17114, Box* dz_17106, Box* time_17108, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* tone3_17186, Box* L2_17146, Box* here3_17117, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* ground4_17179, Box* airy2_17184, Value st4_17096) { Globals& G = *now_; if (missing(fast_18411)) fast_18411 = Value(5.0); 
double m3_18412 = (num(f3_17114->v) / num(add(z_18405, dz_17106->v)));
{ double j_18413 = 0.0;
for (; less(Value(j_18413), n3_18407, 0); (j_18413 = (j_18413 + 1.0))) {
{
double go4_18414 = ({ double t34913 = ((num(time_17108->v) * num(fast_18411)) / num(long3_18408)); (t34913 + (j_18413 / num(n3_18407))); }); Value a2_18415 = ({ Value t34916 = ({ const Value t34914[] = {Value(go4_18414)}; call(G.frac__1436, undefined, t34914, uint32_t(1)); }); add(t34916, Value((((num(({ const Value t34915[] = {Value(j_18413), Value(78.0), Value(std::floor(go4_18414))}; call(G.hash_29, undefined, t34915, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_18407)))); });
if ((less(a2_18415, Value(0.0), 0) || less(a2_18415, Value(1.0), 1))) {
continue;
}
double X13_18416 = (num(X_18403) - ((num(dir_18406) * num(a2_18415)) * num(long3_18408)));
double r_18417 = (({ double t34918 = Jmin(0.9, (0.12 + (num(tall_18409) * 0.5))); (t34918 + ({ double t34917 = (num(tall_18409) * 0.7); (t34917 * Jpow(num(a2_18415), 0.7)); })); }) * m3_18412);
for (Walk t34919(listed({Value(0.0), Value(1.0), Value(2.0)})); t34919.next();) { Value e_18418 = t34919.now();
(void)({ Value t34930 = c2_17093->v; double t34931 = ({ Value t34920 = f2094(Value(X13_18416), z_18405, carX_17120, s2_17116, f3_17114, dz_17106); (num(t34920) - (((((num(dir_18406) * num(e_18418)) * num(long3_18408)) / num(n3_18407)) / 3.0) * m3_18412)); }); double t34932 = ({ double t34924 = f2095(({ const Value t34921[] = {Value(X13_18416)}; call(H5_18404, undefined, t34921, uint32_t(1)); }), z_18405, yh_17122, H0_17119, f3_17114, dz_17106); (t34924 - Jmax((r_18417 * 0.72), ((0.35 + ({ double t34923 = (num(a2_18415) * num(tall_18409)); (t34923 * (0.55 + (0.5 * num(({ const Value t34922[] = {Value(j_18413), e_18418, Value(77.0)}; call(G.hash_29, undefined, t34922, uint32_t(3)); }))))); })) * m3_18412))); }); double t34933 = (r_18417 * (1.0 - (0.14 * num(e_18418)))); Value t34934 = ({ const Value t34925[] = {f2114(z_18405, undefined, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), ({ const Value t34926[] = {get(L2_17146->v, NM(238), SITE(22497)), G.WARM7_1385, Value(0.15)}; call(G.mixc_1313, undefined, t34926, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1313, undefined, t34925, uint32_t(3)); }); double t34935 = ({ double t34929 = ({ double t34928 = ({ double t34927 = (num(a0_18410) * 0.85); (t34927 * (1.0 - num(a2_18415))); }); (t34928 * Jmin(1.0, (num(a2_18415) * 14.0))); }); (t34929 * (1.0 - num(get(here3_17117->v, NM(463), SITE(22498))))); }); f52(t34930, Value(t34931), Value(t34932), t34933, t34934, Value(t34935), add(Value(j_18413), e_18418)); });
}
}
} }
return undefined;
}
Value w2002(const Call& c) { (void)c; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17096 = c.fn->held_()[15]; return Value(f2002(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17114, dz_17106, time_17108, c2_17093, PX_17125, PY_17126, tone3_17186, L2_17146, here3_17117, carX_17120, s2_17116, yh_17122, H0_17119, ground4_17179, airy2_17184, st4_17096)); }
// function 52270
Value w2008(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18449 = c[0]; Value i_18450 = c[1]; 
return ({ const Value t35114 = c2_17093->v; const Value t35115 = element(t35114, (truthy(i_18450) ? TX(87) : TX(88))); ({ const Value t35116[] = {element(p_18449, 0.0), Value(({ Value t35117 = element(p_18449, 1.0); (num(t35117) - num(element(p_18449, 2.0))); }))}; call(t35115, t35114, t35116, uint32_t(2)); }); });
}
// lift6 52719
Value f2039(Value X_18620, Value world_17095) { 
return ({ const Value t35544 = world_17095; ({ const Value t35545[] = {X_18620}; invoke(t35544, NM(338), SITE(22829), t35545, uint32_t(1)); }); });
}
// piste 54786
Value f2215(Value K_19622, Value i_19623, Value T4_19624) { Globals& G = *now_; 
const Value t37410 = K_19622; needObject(t37410); Value c2_19625 = get(t37410, NM(99), SITE(24058)); Value css11_19626 = get(t37410, NM(188), SITE(24059)); Value L2_19627 = get(t37410, NM(190), SITE(24060)); Value R3_19628 = ({ const Value t37411[] = {i_19623}; call(G.runOf_1480, undefined, t37411, uint32_t(1)); }); Value white2_19629 = ({ const Value t37412[] = {K_19622}; call(G.snowy_1467, undefined, t37412, uint32_t(1)); }); Value zs_19630 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_19632 = f2216((-1.0), zs_19630, K_19622, R3_19628); Value r_19633 = f2216(1.0, zs_19630, K_19622, R3_19628);
if ((({ Value t37417 = ({ const Value t37413 = global(NM(39), SITE(24061)); ({ Arr* t37414 = array(1); spread(t37414, ({ const Value t37415 = l_19632; ({ const Value t37416[] = {Value(function(w2218, "", 1, {}, 2))}; invoke(t37415, NM(41), SITE(24062), t37416, uint32_t(1)); }); })); const Value t37414r = invoke(t37413, NM(251), SITE(24063), t37414->a, uint32_t(t37414->n)); keep(t37414); t37414r; }); }); less(t37417, add(get(K_19622, NM(264), SITE(24064)), Value(60.0)), 1); }) || ({ Value t37422 = ({ const Value t37418 = global(NM(39), SITE(24065)); ({ Arr* t37419 = array(1); spread(t37419, ({ const Value t37420 = r_19633; ({ const Value t37421[] = {Value(function(w2219, "", 1, {}, 2))}; invoke(t37420, NM(41), SITE(24066), t37421, uint32_t(1)); }); })); const Value t37419r = invoke(t37418, NM(252), SITE(24067), t37419->a, uint32_t(t37419->n)); keep(t37419); t37419r; }); }); less(t37422, Value((num(get(get(K_19622, NM(204), SITE(24068)), NM(0), SITE(24069))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t37423(listed({l_19632, r_19633})); t37423.next();) { Value q2_19643 = t37423.now();
{ double n3_19644 = 1.0;
for (; ({ double t37425 = n3_19644; less(Value(t37425), lengthOf(q2_19643, SITE(24070)), 0); }); (n3_19644 = (n3_19644 + 1.0))) {
(void)({ Value t37428 = element(q2_19643, n3_19644); ({ const double t37427 = ({ Value t37426 = element(element(q2_19643, n3_19644), 1.0); Jmin(num(t37426), (num(element(element(q2_19643, (n3_19644 - 1.0)), 1.0)) - 0.3)); }); put(t37428, Value(1.0), Value(t37427)); t37427; }); });
} }
}
(void)({ const Value t37429 = c2_19625; invoke(t37429, NM(132), SITE(24071), nullptr, uint32_t(0)); });
(void)({ const Value t37430 = l_19632; ({ const Value t37431[] = {Value(function(w2220, "", 2, {c2_19625}, 2))}; invoke(t37430, NM(12), SITE(24072), t37431, uint32_t(1)); }); });
(void)({ const Value t37434 = ({ const Value t37433 = ({ const Value t37432 = r_19633; invoke(t37432, NM(187), SITE(24073), nullptr, uint32_t(0)); }); invoke(t37433, NM(177), SITE(24074), nullptr, uint32_t(0)); }); ({ const Value t37435[] = {Value(function(w2221, "", 1, {c2_19625}, 2))}; invoke(t37434, NM(12), SITE(24075), t37435, uint32_t(1)); }); });
(void)({ const Value t37436 = c2_19625; invoke(t37436, NM(137), SITE(24076), nullptr, uint32_t(0)); });
Value g_19634 = ({ const Value t37437 = c2_19625; ({ const Value t37438[] = {Value(0.0), element(element(l_19632, 0.0), 1.0), Value(0.0), element(({ const Value t37439 = l_19632; ({ const Value t37440[] = {Value((-1.0))}; invoke(t37439, NM(6), SITE(24077), t37440, uint32_t(1)); }); }), 1.0)}; invoke(t37437, NM(225), SITE(24078), t37438, uint32_t(4)); }); }); Value a2_19635 = (truthy(white2_19629) ? ({ const Value t37441 = K_19622; ({ const Value t37442[] = {get(L2_19627, NM(62), SITE(24079)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L2_19627, NM(223), SITE(24080))))))}; invoke(t37441, NM(189), SITE(24081), t37442, uint32_t(3)); }); }) : ({ const Value t37443 = L2_19627; ({ const Value t37444[] = {listed({Value(116.0), Value(142.0), Value(74.0)})}; invoke(t37443, NM(229), SITE(24082), t37444, uint32_t(1)); }); })); Value b_19636 = (truthy(white2_19629) ? ({ const Value t37445 = K_19622; ({ const Value t37446[] = {a2_19635, get(L2_19627, NM(238), SITE(24083)), Value(0.35)}; invoke(t37445, NM(189), SITE(24084), t37446, uint32_t(3)); }); }) : ({ const Value t37447 = K_19622; ({ const Value t37448[] = {({ const Value t37449 = L2_19627; ({ const Value t37450[] = {listed({Value(104.0), Value(130.0), Value(76.0)})}; invoke(t37449, NM(229), SITE(24085), t37450, uint32_t(1)); }); }), get(L2_19627, NM(238), SITE(24086)), Value(0.3)}; invoke(t37447, NM(189), SITE(24087), t37448, uint32_t(3)); }); }));
(void)({ const Value t37451 = g_19634; ({ const Value t37452[] = {Value(0.0), ({ const Value t37453[] = {({ const Value t37454 = K_19622; ({ const Value t37455[] = {a2_19635, get(L2_19627, NM(62), SITE(24088)), Value((truthy(white2_19629) ? 0.0 : (0.3 * (1.0 - num(get(L2_19627, NM(223), SITE(24089)))))))}; invoke(t37454, NM(189), SITE(24090), t37455, uint32_t(3)); }); })}; call(css11_19626, undefined, t37453, uint32_t(1)); })}; invoke(t37451, NM(226), SITE(24091), t37452, uint32_t(2)); }); });
(void)({ const Value t37456 = g_19634; ({ const Value t37457[] = {Value(1.0), ({ const Value t37458[] = {({ const Value t37459 = K_19622; ({ const Value t37460[] = {b_19636, get(L2_19627, NM(62), SITE(24092)), Value((truthy(white2_19629) ? 0.0 : (0.3 * (1.0 - num(get(L2_19627, NM(223), SITE(24093)))))))}; invoke(t37459, NM(189), SITE(24094), t37460, uint32_t(3)); }); })}; call(css11_19626, undefined, t37458, uint32_t(1)); })}; invoke(t37456, NM(226), SITE(24095), t37457, uint32_t(2)); }); });
(void)({ const Value t37461 = g_19634; set(c2_19625, NM(49), t37461, SITE(24096)); t37461; });
(void)({ const Value t37462 = c2_19625; invoke(t37462, NM(134), SITE(24097), nullptr, uint32_t(0)); });
if (truthy(white2_19629)) {
{
(void)({ const Value t37463 = c2_19625; invoke(t37463, NM(132), SITE(24098), nullptr, uint32_t(0)); });
{ Box* u_19648 = box(Value((-3.0)));
for (bool t37464 = false;; t37464 = true) { if (t37464) { u_19648 = box(u_19648->v); (u_19648->v = Value((num(u_19648->v) + 1.0)));
 } if (!less(u_19648->v, Value(3.0), 2)) break;
(void)({ const Value t37467 = ({ const Value t37465 = zs_19630; ({ const Value t37466[] = {Value(0.0), Value(9.0)}; invoke(t37465, NM(187), SITE(24099), t37466, uint32_t(2)); }); }); ({ const Value t37468[] = {Value(function(w2222, "", 2, {R3_19628, Value(reinterpret_cast<uint64_t>(u_19648), 0), c2_19625, K_19622}, 2))}; invoke(t37467, NM(12), SITE(24100), t37468, uint32_t(1)); }); });
} }
(void)({ const Value t37472 = ({ const Value t37469[] = {({ const Value t37470 = K_19622; ({ const Value t37471[] = {get(L2_19627, NM(62), SITE(24101)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L2_19627, NM(223), SITE(24102))))))}; invoke(t37470, NM(189), SITE(24103), t37471, uint32_t(3)); }); }), Value(0.3)}; call(css11_19626, undefined, t37469, uint32_t(2)); }); set(c2_19625, NM(131), t37472, SITE(24104)); t37472; });
(void)({ const double t37473 = 0.8; set(c2_19625, NM(135), Value(t37473), SITE(24105)); t37473; });
(void)({ const Value t37474 = c2_19625; invoke(t37474, NM(136), SITE(24106), nullptr, uint32_t(0)); });
}
}
for (Walk t37475(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t37475.next();) { Value z_19652 = t37475.now();
for (Walk t37476(listed({Value((-1.0)), Value(1.0)})); t37476.next();) { Value d_19653 = t37476.now();
{
Value P14_19654 = ({ const Value t37477[] = {K_19622, ({ Value t37482 = ({ const Value t37478 = R3_19628; ({ const Value t37479[] = {z_19652}; invoke(t37478, NM(76), SITE(24107), t37479, uint32_t(1)); }); }); add(t37482, Value((num(d_19653) * ((num(({ const Value t37480 = R3_19628; ({ const Value t37481[] = {z_19652}; invoke(t37480, NM(32), SITE(24108), t37481, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_19652, get(i_19623, NM(72), SITE(24109))}; call(G.at3_1466, undefined, t37477, uint32_t(4)); });
(void)({ const Value t37483 = P14_19654; ({ const Value t37484[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_19629) ? (less(d_19653, Value(0.0), 1) ? G.RED5_1461 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_19654, NM(191), SITE(24110))))))}; invoke(t37483, NM(205), SITE(24111), t37484, uint32_t(3)); }); });
}
}
}
bool lateRun_19637 = (Jmod(Jmod(num(({ Value t37485 = get(get(K_19622, NM(90), SITE(24112)), NM(320), SITE(24113)); add(t37485, Value(double(i32((num(get(get(K_19622, NM(92), SITE(24114)), NM(93), SITE(24115))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night10_19638 = (((less(get(L2_19627, NM(179), SITE(24116)), Value(0.3), 1) && lateRun_19637) && less(get(K_19622, NM(68), SITE(24117)), Value(16.0), 1)) && less(get(K_19622, NM(68), SITE(24118)), Value(21.6), 0));
if (truthy(({ const Value t37486 = white2_19629; !truthy(t37486) ? t37486 : Value(night10_19638); }))) {
for (Walk t37487(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t37487.next();) { Value z_19655 = t37487.now();
{
Value P14_19656 = ({ const Value t37488[] = {K_19622, Value((({ Value t37493 = ({ const Value t37489 = R3_19628; ({ const Value t37490[] = {z_19655}; invoke(t37489, NM(76), SITE(24119), t37490, uint32_t(1)); }); }); (num(t37493) - (num(({ const Value t37491 = R3_19628; ({ const Value t37492[] = {z_19655}; invoke(t37491, NM(32), SITE(24120), t37492, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_19655, Value(3.0)}; call(G.at3_1466, undefined, t37488, uint32_t(4)); });
(void)({ const Value t37494 = P14_19656; ({ const Value t37495[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t37494, NM(205), SITE(24121), t37495, uint32_t(3)); }); });
(void)({ const Value t37496 = P14_19656; ({ const Value t37497[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t37496, NM(217), SITE(24122), t37497, uint32_t(5)); }); });
(void)({ const Value t37498 = P14_19656; ({ const Value t37499[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t37498, NM(219), SITE(24123), t37499, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t37501 = ({ const Value t37500 = white2_19629; !truthy(t37500) ? t37500 : Value(less(get(L2_19627, NM(179), SITE(24124)), Value(0.3), 1)); }); !truthy(t37501) ? t37501 : Value(!night10_19638); }))) {
{
Value a3_19657 = ({ const Value t37502[] = {K_19622, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_269, undefined, t37502, uint32_t(4)); }); double z_19658 = (150.0 + ((130.0 * num(add(get(a3_19657, NM(0), SITE(24125)), Value(1.0)))) / 2.0)); Value P14_19659 = ({ const Value t37503[] = {K_19622, add(({ const Value t37504 = R3_19628; ({ const Value t37505[] = {Value(z_19658)}; invoke(t37504, NM(76), SITE(24126), t37505, uint32_t(1)); }); }), Value(6.0)), Value(z_19658)}; call(G.at3_1466, undefined, t37503, uint32_t(3)); });
(void)({ const Value t37506 = P14_19659; ({ const Value t37507[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED5_1461}; invoke(t37506, NM(204), SITE(24127), t37507, uint32_t(5)); }); });
(void)({ const Value t37508 = P14_19659; ({ const Value t37509[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t37508, NM(204), SITE(24128), t37509, uint32_t(5)); }); });
(void)({ const Value t37510 = P14_19659; ({ const Value t37511[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t37510, NM(204), SITE(24129), t37511, uint32_t(5)); }); });
(void)({ const Value t37512 = P14_19659; ({ const Value t37513[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t37512, NM(217), SITE(24130), t37513, uint32_t(5)); }); });
(void)({ const Value t37514 = P14_19659; ({ const Value t37515[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t37514, NM(219), SITE(24131), t37515, uint32_t(5)); }); });
}
}
if (truthy(white2_19629)) {
{
if ((less(get(L2_19627, NM(321), SITE(24132)), Value(0.0), 1) || night10_19638)) {
{ Box* j_19660 = box(Value(15.0));
for (bool t37516 = false;; t37516 = true) { if (t37516) { j_19660 = box(j_19660->v); (j_19660->v = Value((num(j_19660->v) - 1.0)));
 } if (!less(j_19660->v, Value(0.0), 3)) break;
{
double u_19662 = Jmod(num(({ double t37518 = ({ Value t37517 = get(K_19622, NM(94), SITE(24133)); (num(t37517) / (40.0 + (26.0 * num(f2223(1.0, i_19623, j_19660))))); }); add(Value(t37518), f2223(2.0, i_19623, j_19660)); })), 1.0); double z_19663 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_19662)))); double f3_19664 = ({ double t37520 = ({ Value t37519 = get(K_19622, NM(94), SITE(24134)); (num(t37519) * (1.1 + (0.5 * num(f2223(3.0, i_19623, j_19660))))); }); (t37520 + (6.0 * num(f2223(4.0, i_19623, j_19660)))); }); Value w_19665 = ({ const Value t37521 = R3_19628; ({ const Value t37522[] = {Value(z_19663)}; invoke(t37521, NM(32), SITE(24135), t37522, uint32_t(1)); }); }); Value X_19666 = ({ Value t37525 = ({ const Value t37523 = R3_19628; ({ const Value t37524[] = {Value(z_19663)}; invoke(t37523, NM(76), SITE(24136), t37524, uint32_t(1)); }); }); add(t37525, Value((num(w_19665) * ((0.22 * std::sin(f3_19664)) + (0.22 * (num(f2223(5.0, i_19623, j_19660)) - 0.5)))))); }); double m3_19667 = ({ Value t37526 = get(K_19622, NM(154), SITE(24137)); (num(t37526) / num(add(Value(z_19663), get(K_19622, NM(249), SITE(24138))))); }); double s2_19668 = ((1.72 * m3_19667) * (less(f2223(6.0, i_19623, j_19660), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_19668 < 1.6)) {
continue;
}
Value x_19669 = ({ const Value t37527 = K_19622; ({ const Value t37528[] = {X_19666, Value(z_19663)}; invoke(t37527, NM(260), SITE(24139), t37528, uint32_t(2)); }); }); Value y_19670 = ({ const Value t37529 = K_19622; ({ const Value t37530[] = {({ const Value t37531 = get(K_19622, NM(62), SITE(24140)); ({ const Value t37532[] = {X_19666, Value(z_19663)}; invoke(t37531, NM(6), SITE(24141), t37532, uint32_t(2)); }); }), Value(z_19663)}; invoke(t37529, NM(261), SITE(24142), t37530, uint32_t(2)); }); }); double lean5_19671 = std::cos(f3_19664);
if (((s2_19668 > 5.0) && (std::fabs(lean5_19671) < 0.55))) {
(void)({ double t37533 = (num(x_19669) - ((Jsign(std::sin(f3_19664)) * s2_19668) * 0.3)); double t37534 = (num(y_19670) - (s2_19668 * 0.08)); Value t37535 = listed({Value(236.0), Value(240.0), Value(244.0)}); f52(c2_19625, Value(t37533), Value(t37534), (s2_19668 * 0.22), t37535, Value(0.4), j_19660->v); });
}
(void)({ const Value t37536[] = {K_19622, x_19669, y_19670, Value(s2_19668), Value(lean5_19671), ({ const Value t37537[] = {({ const Value t37538 = L2_19627; ({ const Value t37539[] = {({ const Value t37540[] = {({ Value t37542 = G.SUITS_1464; element(t37542, Jmod(num(({ Value t37541 = j_19660->v; add(t37541, get(i_19623, NM(72), SITE(24143))); })), 9.0)); })}; call(G.hex3_1482, undefined, t37540, uint32_t(1)); })}; invoke(t37538, NM(229), SITE(24144), t37539, uint32_t(1)); }); })}; call(css11_19626, undefined, t37537, uint32_t(1)); }), Value(less(f2223(7.0, i_19623, j_19660), Value(0.3), 0))}; call(G.rider3_1481, undefined, t37536, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t37543 = c2_19625; invoke(t37543, NM(132), SITE(24145), nullptr, uint32_t(0)); });
{ double n3_19673 = 0.0;
for (; (n3_19673 <= 60.0); (n3_19673 = (n3_19673 + 1.0))) {
{
double z_19674 = (95.0 * std::exp(((std::log(5.0) * n3_19673) / 60.0))); Value X_19675 = ({ Value t37550 = ({ const Value t37545 = R3_19628; ({ const Value t37546[] = {Value(z_19674)}; invoke(t37545, NM(76), SITE(24146), t37546, uint32_t(1)); }); }); add(t37550, Value(({ double t37549 = (num(({ const Value t37547 = R3_19628; ({ const Value t37548[] = {Value(z_19674)}; invoke(t37547, NM(32), SITE(24147), t37548, uint32_t(1)); }); })) * 0.36); (t37549 * std::sin((n3_19673 * 0.62))); }))); });
(void)({ const Value t37551 = c2_19625; const Value t37552 = element(t37551, (truthy(n3_19673) ? TX(87) : TX(88))); ({ const Value t37553[] = {({ const Value t37554 = K_19622; ({ const Value t37555[] = {X_19675, Value(z_19674)}; invoke(t37554, NM(260), SITE(24148), t37555, uint32_t(2)); }); }), ({ const Value t37556 = K_19622; ({ const Value t37557[] = {({ const Value t37558 = get(K_19622, NM(62), SITE(24149)); ({ const Value t37559[] = {X_19675, Value(z_19674)}; invoke(t37558, NM(6), SITE(24150), t37559, uint32_t(2)); }); }), Value(z_19674)}; invoke(t37556, NM(261), SITE(24151), t37557, uint32_t(2)); }); })}; call(t37552, t37551, t37553, uint32_t(2)); }); });
}
} }
(void)({ const Value t37562 = ({ const Value t37560 = T4_19624; ({ const Value t37561[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t37560, NM(197), SITE(24152), t37561, uint32_t(1)); }); }); set(c2_19625, NM(131), t37562, SITE(24153)); t37562; });
(void)({ const double t37563 = 2.2; set(c2_19625, NM(135), Value(t37563), SITE(24154)); t37563; });
(void)({ const Value t37564 = TX(70); set(c2_19625, NM(129), t37564, SITE(24155)); t37564; });
(void)({ const Value t37565 = c2_19625; invoke(t37565, NM(136), SITE(24156), nullptr, uint32_t(0)); });
if (truthy(({ const Value t37567 = ({ const Value t37566[] = {K_19622}; call(G.out2_1468, undefined, t37566, uint32_t(1)); }); !truthy(t37567) ? t37567 : Value(less(get(L2_19627, NM(321), SITE(24157)), Value(0.0), 1)); }))) {
{ double j_19676 = 0.0;
for (; (j_19676 < 5.0); (j_19676 = (j_19676 + 1.0))) {
{
double u_19677 = Jmod(({ double t37571 = (num(get(K_19622, NM(94), SITE(24158))) / 48.0); (t37571 + (({ double t37570 = j_19676; (t37570 + (0.8 * num(({ const Value t37569[] = {Value(j_19676), get(i_19623, NM(72), SITE(24159))}; call(G.hash_29, undefined, t37569, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_19678 = (60.0 * (1.0 - u_19677)); double z_19679 = (95.0 * std::exp(((std::log(5.0) * n3_19678) / 60.0))); Value X_19680 = ({ Value t37576 = ({ const Value t37572 = R3_19628; ({ const Value t37573[] = {Value(z_19679)}; invoke(t37572, NM(76), SITE(24160), t37573, uint32_t(1)); }); }); add(t37576, Value(((num(({ const Value t37574 = R3_19628; ({ const Value t37575[] = {Value(z_19679)}; invoke(t37574, NM(32), SITE(24161), t37575, uint32_t(1)); }); })) * 0.36) * std::sin((n3_19678 * 0.62))))); }); Value P14_19681 = ({ const Value t37577[] = {K_19622, X_19680, Value(z_19679), Value(j_19676)}; call(G.at3_1466, undefined, t37577, uint32_t(4)); }); double dir_19682 = ((std::cos((n3_19678 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_19683 = ((std::fabs(std::sin((n3_19678 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_19681, NM(191), SITE(24162)), Value(1.1), 0)) {
continue;
}
for (Walk t37578(listed({Value((-0.55)), Value(0.55)})); t37578.next();) { Value b2_19684 = t37578.now();
(void)({ const Value t37579 = P14_19681; ({ const Value t37580[] = {b2_19684, Value((0.36 + f3_19683)), Value(0.34), null}; invoke(t37579, NM(207), SITE(24163), t37580, uint32_t(4)); }); });
}
(void)({ const Value t37581 = P14_19681; ({ const Value t37582[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_19683))}), listed({Value((-0.1)), Value((0.85 + f3_19683))}), listed({Value(0.4), Value((0.9 + f3_19683))}), listed({Value(0.55), Value((0.36 + f3_19683))})})}), ({ Value t37583 = G.SUITS__1479; element(t37583, Jmod(j_19676, 6.0)); }), Value(1.2)}; invoke(t37581, NM(205), SITE(24164), t37582, uint32_t(3)); }); });
(void)({ const Value t37584 = P14_19681; ({ const Value t37585[] = {Value((-0.2)), Value((0.95 + f3_19683)), Value((0.25 * dir_19682)), Value((1.5 + f3_19683)), Value(0.36), ({ Value t37586 = G.SUITS__1479; element(t37586, Jmod((j_19676 + 2.0), 6.0)); })}; invoke(t37584, NM(206), SITE(24165), t37585, uint32_t(6)); }); });
(void)({ const Value t37587 = P14_19681; ({ const Value t37588[] = {Value((0.34 * dir_19682)), Value((1.72 + f3_19683)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t37587, NM(207), SITE(24166), t37588, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2215(const Call& c) { (void)c;  return Value(f2215(c[0], c[1], c[2])); }
// function 58147
Value w2300(const Call& c) { (void)c;   Box* i_20152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_20156 = c.fn->held_()[1]; const Value q2_20157 = c.fn->held_()[2]; const Value world_20134 = c.fn->held_()[3];  Value n3_20161 = c[0]; 
return (equal(i_20152->v, chapel_20156) ? (equal(n3_20161, Value(2.0)) ? Value(0.9) : f2297(n3_20161, world_20134, i_20152)) : (equal(n3_20161, Value(2.0)) ? get(q2_20157, NM(107), SITE(24791)) : (equal(n3_20161, Value(5.0)) ? ({ const Value t38532 = get(q2_20157, NM(1478), SITE(24792)); !t38532.none() ? t38532 : f2297(Value(5.0), world_20134, i_20152); }) : (equal(n3_20161, get(q2_20157, NM(18), SITE(24794))) ? get(q2_20157, NM(6), SITE(24793)) : f2297(n3_20161, world_20134, i_20152)))));
}
// boards10 58151
Value f2302(double a2_20179, double b_20180, double h0_20181, double h1_20182, bool all6_20174, Value P14_20163, Value K_20162) { Globals& G = *now_; 
if (!all6_20174) {
return undefined;
}
Value l_20183 = Value(array());
{ double y_20184 = (h0_20181 + 0.4);
for (; (y_20184 < h1_20182); (void)(y_20184 = (y_20184 + 0.5))) {
(void)({ const Value t38754 = l_20183; ({ const Value t38755[] = {listed({listed({Value(a2_20179), Value(y_20184)}), listed({Value(b_20180), Value(y_20184)})})}; invoke(t38754, NM(5), SITE(24887), t38755, uint32_t(1)); }); });
} }
(void)({ const Value t38756 = P14_20163; ({ const Value t38757[] = {l_20183, ({ const Value t38758 = K_20162; ({ const Value t38759[] = {G.BLACK7_1564, Value(0.13)}; invoke(t38758, NM(188), SITE(24888), t38759, uint32_t(2)); }); }), Value(0.6)}; invoke(t38756, NM(205), SITE(24889), t38757, uint32_t(3)); }); });
return undefined;
}
// function 58910
Value w2357(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20593 = c.fn->held_()[0]; const double X_20591 = num(c.fn->held_()[1]); const Value w_20592 = c.fn->held_()[2];  Value q2_20595 = c[0]; 
return Value((((equal(get(q2_20595, NM(9), SITE(25301)), TX(159)) && ({ Value t39410 = get(q2_20595, NM(74), SITE(25302)); less(t39410, Value((num(z_20593) - 25.0)), 1); })) && ({ Value t39414 = add(Value(X_20591), w_20592); less(t39414, Value(({ Value t39413 = get(q2_20595, NM(81), SITE(25303)); (num(t39413) - num(({ const Value t39412 = ({ Value t39411 = G.HALF2_1657; element(t39411, get(q2_20595, NM(140), SITE(25304))); }); truthy(t39412) ? t39412 : Value(50.0); }))); })), 1); })) && less(Value(X_20591), ({ Value t39417 = get(q2_20595, NM(81), SITE(25305)); add(t39417, ({ const Value t39416 = ({ Value t39415 = G.HALF2_1657; element(t39415, get(q2_20595, NM(140), SITE(25306))); }); truthy(t39416) ? t39416 : Value(50.0); })); }), 0)));
}
// suburbWall 59172
Value f2387(Value K_20748) { Globals& G = *now_; 
double z_20749 = 92.0; double m3_20750 = ({ Value t39828 = get(K_20748, NM(154), SITE(25513)); (num(t39828) / num(add(Value(z_20749), get(K_20748, NM(249), SITE(25514))))); }); Value sd_20751 = get(get(K_20748, NM(90), SITE(25515)), NM(72), SITE(25516)); double G14_20752 = 23.0; Value xl_20753 = ({ const Value t39829 = K_20748; ({ const Value t39830[] = {get(K_20748, NM(81), SITE(25517)), Value(z_20749)}; invoke(t39829, NM(260), SITE(25518), t39830, uint32_t(2)); }); }); double a2_20754 = (std::floor((({ Value t39831 = get(K_20748, NM(81), SITE(25519)); (num(t39831) - ((num(xl_20753) - num(get(get(K_20748, NM(204), SITE(25520)), NM(0), SITE(25521)))) / m3_20750)); }) / G14_20752)) - 1.0); double b_20755 = std::ceil((num(({ Value t39832 = get(K_20748, NM(81), SITE(25522)); add(t39832, Value(((num(get(K_20748, NM(264), SITE(25523))) - num(xl_20753)) / m3_20750))); })) / G14_20752)); Value on13_20756 = ({ const Value t39833[] = {K_20748, TX(1796)}; call(G.share_1632, undefined, t39833, uint32_t(2)); });
{ Box* i_20757 = box(Value(a2_20754));
for (bool t39834 = false;; t39834 = true) { if (t39834) { i_20757 = box(i_20757->v); (i_20757->v = Value((num(i_20757->v) + 1.0)));
 } if (!less(i_20757->v, Value(b_20755), 2)) break;
{
double X_20758 = (num(i_20757->v) * G14_20752);
if (truthy(({ const bool t39842 = ((less(({ const Value t39835[] = {Value(X_20758)}; call(on13_20756, undefined, t39835, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t39836 = get(K_20748, NM(173), SITE(25524)); ({ const Value t39837[] = {Value(function(w2388, "", 1, {Value(X_20758), Value(G14_20752)}, 2))}; invoke(t39836, NM(8), SITE(25525), t39837, uint32_t(1)); }); }))) || !truthy(({ const Value t39838 = K_20748; ({ const Value t39839[] = {Value(X_20758), Value(40.0)}; invoke(t39838, NM(269), SITE(25526), t39839, uint32_t(2)); }); }))); t39842 ? Value(t39842) : ({ const Value t39840 = get(K_20748, NM(173), SITE(25527)); ({ const Value t39841[] = {Value(function(w2389, "", 1, {Value(X_20758), Value(G14_20752)}, 2))}; invoke(t39840, NM(8), SITE(25528), t39841, uint32_t(1)); }); }); }))) {
continue;
}
Value r_20759 = Value(function(w2390, "r", 1, {sd_20751, Value(reinterpret_cast<uint64_t>(i_20757), 0)}, 2)); Value P14_20760 = ({ const Value t39843 = global(NM(2), SITE(25529)); ({ const Value t39844[] = {f89(K_20748, made(SHAPE(29), {({ const Value t39845 = K_20748; ({ const Value t39846[] = {Value(X_20758), Value(z_20749)}; invoke(t39845, NM(260), SITE(25530), t39846, uint32_t(2)); }); }), add(({ const Value t39847 = K_20748; ({ const Value t39848[] = {({ const Value t39849 = get(K_20748, NM(62), SITE(25531)); ({ const Value t39850[] = {Value((X_20758 + (G14_20752 / 2.0))), Value(z_20749)}; invoke(t39849, NM(6), SITE(25532), t39850, uint32_t(2)); }); }), Value(z_20749)}; invoke(t39847, NM(261), SITE(25533), t39848, uint32_t(2)); }); }), Value(2.0)), Value(m3_20750), ({ const Value t39851[] = {K_20748, Value(z_20749)}; call(G.near23_1502, undefined, t39851, uint32_t(2)); }), ({ const Value t39852 = K_20748; ({ const Value t39853[] = {get(K_20748, NM(195), SITE(25534)), Value(0.5)}; invoke(t39852, NM(188), SITE(25535), t39853, uint32_t(2)); }); }), r_20759}), undefined), made(SHAPE(399), {K_20748})}; invoke(t39843, NM(400), SITE(25536), t39844, uint32_t(2)); }); });
if (less(f2390(Value(0.0), sd_20751, i_20757), Value(0.84), 0)) {
(void)({ double t39854 = double(i32(num(i_20757->v)) & i32(1023.0)); f2378(P14_20760, 19.0, t39854, less(f2390(Value(2.0), sd_20751, i_20757), Value(0.5), 0)); });
} else {
(void)({ const Value t39855[] = {P14_20760, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_20757->v)) & i32(15.0)))}; call(G.palm_1452, undefined, t39855, uint32_t(5)); });
}
(void)({ const Value t39856 = P14_20760; ({ const Value t39857[] = {Value((-0.5)), Value((-0.6)), Value((G14_20752 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t39856, NM(204), SITE(25537), t39857, uint32_t(5)); }); });
}
} }
return undefined;
}
// f3 59832
Value f2397(double X_20835, Value sd_20780, Value n3_20765, Value w_20828) { Globals& G = *now_; 
return ({ Value t40010 = ({ const Value t40007[] = {sd_20780, ({ Value t40008 = add(Value(1730.0), n3_20765); add(t40008, Value(double(i32(num(w_20828)) | i32(0.0)))); }), Value((X_20835 / num(w_20828)))}; call(G.noise_30, undefined, t40007, uint32_t(3)); }); add(t40010, Value((0.4 * num(({ const Value t40009[] = {sd_20780, add(Value(1737.0), n3_20765), Value((X_20835 / (num(w_20828) * 0.37)))}; call(G.noise_30, undefined, t40009, uint32_t(3)); }))))); });
}
// bottom 59876
Value f2400(Value K_20860, Value z_20861, Value i0_20862, Value N8_20863, Value x02_20864, Value dx_20865) { Globals& G = *now_; 
if ((!equal(z_20861, Value(15000.0)) || !(equal(get(({ Value t40023 = get(K_20860, NM(344), SITE(25624)); element(t40023, get(K_20860, NM(345), SITE(25625))); }), NM(1496), SITE(25626)), TX(1798)) || equal(get(({ Value t40024 = get(K_20860, NM(344), SITE(25627)); element(t40024, get(K_20860, NM(347), SITE(25628))); }), NM(1496), SITE(25629)), TX(1798))))) {
return undefined;
}
const Value t40025 = K_20860; needObject(t40025); Value c2_20866 = get(t40025, NM(99), SITE(25630)); Value css11_20867 = get(t40025, NM(188), SITE(25631)); Value L2_20868 = get(t40025, NM(190), SITE(25632)); Value on13_20869 = ({ const Value t40026[] = {K_20860, TX(1797)}; call(G.share2_1699, undefined, t40026, uint32_t(2)); }); Value al_20870 = ({ const Value t40027[] = {get(K_20860, NM(81), SITE(25633))}; call(on13_20869, undefined, t40027, uint32_t(1)); });
if (less(al_20870, Value(0.02), 0)) {
return undefined;
}
Value y02_20871 = ({ const Value t40028 = K_20860; ({ const Value t40029[] = {Value(1700.0), z_20861}; invoke(t40028, NM(261), SITE(25634), t40029, uint32_t(2)); }); }); Value y12_20872 = ({ const Value t40030 = K_20860; ({ const Value t40031[] = {Value(G.RIVER_1690), z_20861}; invoke(t40030, NM(261), SITE(25635), t40031, uint32_t(2)); }); }); Value g_20873 = ({ const Value t40032 = c2_20866; ({ const Value t40033[] = {Value(0.0), y02_20871, Value(0.0), y12_20872}; invoke(t40032, NM(225), SITE(25636), t40033, uint32_t(4)); }); });
(void)({ const Value t40034 = g_20873; ({ const Value t40035[] = {Value(0.0), ({ const Value t40036[] = {get(L2_20868, NM(238), SITE(25637)), Value(0.0)}; call(css11_20867, undefined, t40036, uint32_t(2)); })}; invoke(t40034, NM(226), SITE(25638), t40035, uint32_t(2)); }); });
(void)({ const Value t40037 = g_20873; ({ const Value t40038[] = {Value(1.0), ({ const Value t40039[] = {({ const Value t40040 = K_20860; ({ const Value t40041[] = {get(L2_20868, NM(238), SITE(25639)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L2_20868, NM(223), SITE(25640)))))}; invoke(t40040, NM(189), SITE(25641), t40041, uint32_t(3)); }); }), Value((0.34 * num(al_20870)))}; call(css11_20867, undefined, t40039, uint32_t(2)); })}; invoke(t40037, NM(226), SITE(25642), t40038, uint32_t(2)); }); });
(void)({ const Value t40042 = g_20873; set(c2_20866, NM(49), t40042, SITE(25643)); t40042; });
(void)({ const Value t40043 = c2_20866; ({ const Value t40044[] = {get(get(K_20860, NM(204), SITE(25644)), NM(0), SITE(25645)), y02_20871, Value(({ Value t40045 = get(K_20860, NM(264), SITE(25646)); (num(t40045) - num(get(get(K_20860, NM(204), SITE(25647)), NM(0), SITE(25648)))); })), Value((num(get(K_20860, NM(258), SITE(25649))) - num(y02_20871)))}; invoke(t40043, NM(235), SITE(25650), t40044, uint32_t(4)); }); });
double m3_20874 = ({ Value t40046 = get(K_20860, NM(154), SITE(25651)); (num(t40046) / num(add(z_20861, get(K_20860, NM(249), SITE(25652))))); }); Value sd_20875 = get(get(K_20860, NM(90), SITE(25653)), NM(72), SITE(25654)); double G14_20876 = 900.0;
(void)({ const Value t40047 = c2_20866; invoke(t40047, NM(132), SITE(25655), nullptr, uint32_t(0)); });
{ Box* j_20877 = box(Value((std::floor(((num(i0_20862) * num(dx_20865)) / G14_20876)) - 1.0)));
for (bool t40048 = false;; t40048 = true) { if (t40048) { j_20877 = box(j_20877->v); (j_20877->v = Value((num(j_20877->v) + 1.0)));
 } if (!({ Value t40049 = j_20877->v; less(t40049, Value((((num(add(i0_20862, N8_20863)) * num(dx_20865)) / G14_20876) + 1.0)), 2); })) break;
{

if (less(f2401(0.0, sd_20875, j_20877), Value(0.42), 1)) {
continue;
}
double X_20879 = (num(({ Value t40050 = j_20877->v; add(t40050, f2401(1.0, sd_20875, j_20877)); })) * G14_20876); Value x_20880 = ({ const Value t40051 = K_20860; ({ const Value t40052[] = {Value(X_20879), z_20861}; invoke(t40051, NM(260), SITE(25656), t40052, uint32_t(2)); }); }); double w_20881 = ((200.0 + (500.0 * num(f2401(2.0, sd_20875, j_20877)))) * m3_20874); Value y_20882 = ({ const Value t40053 = K_20860; ({ const Value t40054[] = {Value(({ double t40055 = (G.RIVER_1690 - 40.0); (t40055 + (90.0 * num(f2401(3.0, sd_20875, j_20877)))); })), z_20861}; invoke(t40053, NM(261), SITE(25657), t40054, uint32_t(2)); }); });
(void)({ const Value t40056 = c2_20866; ({ const Value t40057[] = {Value((num(x_20880) - (w_20881 / 2.0))), y_20882}; invoke(t40056, NM(139), SITE(25658), t40057, uint32_t(2)); }); });
(void)({ const Value t40058 = c2_20866; ({ const Value t40059[] = {x_20880, Value((num(y_20882) - 1.3)), add(x_20880, Value((w_20881 / 2.0))), add(y_20882, Value(0.4))}; invoke(t40058, NM(322), SITE(25659), t40059, uint32_t(4)); }); });
(void)({ const Value t40060 = c2_20866; ({ const Value t40061[] = {x_20880, add(y_20882, Value(1.0)), Value((num(x_20880) - (w_20881 / 2.0))), y_20882}; invoke(t40060, NM(322), SITE(25660), t40061, uint32_t(4)); }); });
}
} }
(void)({ const Value t40065 = ({ const Value t40062[] = {({ const Value t40063 = K_20860; ({ const Value t40064[] = {get(L2_20868, NM(238), SITE(25661)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L2_20868, NM(223), SITE(25662)))))}; invoke(t40063, NM(189), SITE(25663), t40064, uint32_t(3)); }); }), Value((0.6 * num(al_20870)))}; call(css11_20867, undefined, t40062, uint32_t(2)); }); set(c2_20866, NM(49), t40065, SITE(25664)); t40065; });
(void)({ const Value t40066 = c2_20866; invoke(t40066, NM(134), SITE(25665), nullptr, uint32_t(0)); });
return undefined;
}
// tank 64490
Value f2452(Value K_21188, Value P14_21189, Value mat5_21190, double x_21191, double up6_21192) { Globals& G = *now_; if (missing(up6_21192)) up6_21192 = 1.6; 
(void)({ const Value t40822 = P14_21189; ({ const Value t40823[] = {listed({listed({listed({Value((x_21191 - 0.7)), Value(0.0)}), listed({Value((x_21191 - 0.6)), Value(up6_21192)})}), listed({listed({Value((x_21191 + 0.7)), Value(0.0)}), listed({Value((x_21191 + 0.6)), Value(up6_21192)})}), listed({listed({Value((x_21191 - 0.7)), Value(0.1)}), listed({Value((x_21191 + 0.6)), Value(up6_21192)})})}), ({ const Value t40824[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_21190, undefined, t40824, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_21189, NM(191), SITE(26141))))))}; invoke(t40822, NM(205), SITE(26142), t40823, uint32_t(3)); }); });
(void)({ const Value t40825 = P14_21189; ({ const Value t40826[] = {listed({listed({Value((x_21191 - 0.8)), Value(up6_21192)}), listed({Value((x_21191 - 0.8)), Value((up6_21192 + 1.5))}), listed({Value((x_21191 - 0.5)), Value((up6_21192 + 1.8))}), listed({Value((x_21191 + 0.5)), Value((up6_21192 + 1.8))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 1.5))}), listed({Value((x_21191 + 0.8)), Value(up6_21192)})}), ({ const Value t40827[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_21190, undefined, t40827, uint32_t(1)); })}; invoke(t40825, NM(203), SITE(26143), t40826, uint32_t(2)); }); });
if (truthy(({ const Value t40828[] = {P14_21189}; call(G.all2_1831, undefined, t40828, uint32_t(1)); }))) {
(void)({ const Value t40829 = P14_21189; ({ const Value t40830[] = {listed({listed({listed({Value((x_21191 - 0.8)), Value((up6_21192 + 0.5))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 0.5))})}), listed({listed({Value((x_21191 - 0.8)), Value((up6_21192 + 1.0))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 1.0))})})}), ({ const Value t40831 = K_21188; ({ const Value t40832[] = {G.BLACK8_1826, Value(0.2)}; invoke(t40831, NM(188), SITE(26144), t40832, uint32_t(2)); }); }), Value(0.7)}; invoke(t40829, NM(205), SITE(26145), t40830, uint32_t(3)); }); });
}
return undefined;
}
// name 66072
Value f2478(double y_21380, double h4_21381, Value on13_21382, Value P14_21364, Value word3_21372, double W6_21375, Value K_21363, Value lit6_21369) { Globals& G = *now_; 
return ({ const Value t41278 = P14_21364; ({ const Value t41279[] = {word3_21372, Value((W6_21375 / 2.0)), Value(y_21380), Value(Jmin(h4_21381, (((W6_21375 * 0.86) / num(lengthOf(word3_21372, SITE(26407)))) * 1.75))), ({ const Value t41280 = K_21363; ({ const Value t41281[] = {(f2477(on13_21382) ? ({ const Value t41282 = K_21363; ({ const Value t41283[] = {G.WHITE10_1824, G.WARM9_1825, Value((0.2 * num(lit6_21369)))}; invoke(t41282, NM(189), SITE(26408), t41283, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t41284 = get(get(K_21363, NM(190), SITE(26409)), NM(223), SITE(26410)); Jmax(num(t41284), (0.6 * num(lit6_21369))); }))))}; invoke(t41280, NM(188), SITE(26411), t41281, uint32_t(2)); }); })}; invoke(t41278, NM(60), SITE(26412), t41279, uint32_t(5)); }); });
}
// function 66078
Value w2481(const Call& c) { (void)c;     Value __21388 = c[0]; Value e_21389 = c[1]; 
return listed({listed({Value((0.2 + (num(e_21389) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_21389) * 0.35))), Value(2.6)})});
}
// function 70475
Value w2678(const Call& c) { (void)c;   const Value c2_23039 = c.fn->held_()[0]; const Value PX_23043 = c.fn->held_()[1]; const double z_23048 = num(c.fn->held_()[2]); const double m3_23049 = num(c.fn->held_()[3]); const Value PY_23044 = c.fn->held_()[4]; const Value world_23042 = c.fn->held_()[5];  Value X_23088 = c[0]; Value i_23089 = c[1]; 
return ({ const Value t44873 = c2_23039; const Value t44874 = element(t44873, (truthy(i_23089) ? TX(87) : TX(88))); ({ const Value t44875[] = {({ const Value t44876[] = {X_23088, Value(z_23048)}; call(PX_23043, undefined, t44876, uint32_t(2)); }), Value((f2676(X_23088, PY_23044, world_23042, z_23048, m3_23049) + (0.35 * m3_23049)))}; call(t44874, t44873, t44875, uint32_t(2)); }); });
}
// function 83910
Value w2962(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; Box* e_25406 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_25302 = c.fn->held_()[3];   
return ({ double t49932 = (40.0 + (num(e_25406->v) * 0.7)); double t49933 = (3.0 + (num(e_25406->v) * 0.35)); double t49934 = (0.7 * num(busy3_25302)); Value t49935 = add(Value(10.0), e_25406->v); f2925(K_25295, Q_25296, t49932, t49933, 34.0, t49934, num(t49935), made(SHAPE(456), {Value(true), Value(0.4), Value(0.0), Value(function(w2963, "look", 1, {}, 2))})); });
}
// litAt 84205
Value f3002(double u_25637, Value mixc12_25619, Value day17_25626) { 
return ({ const Value t50610[] = {({ const Value t50611[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_25637)}; call(mixc12_25619, undefined, t50611, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_25626))))}; call(mixc12_25619, undefined, t50610, uint32_t(3)); });
}
// boats 84450
Value f3020(Value K_25771, Value Q_25772) { Globals& G = *now_; 
if (truthy(get(K_25771, NM(1557), SITE(32091)))) {
return undefined;
}
for (Walk t50900(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t50900.next();) { const Value t50901 = listOf(t50900.now()); Value z_25773 = element(t50901, 0.0); Value v_25774 = element(t50901, 1.0); Value G14_25775 = element(t50901, 2.0);
{
const Value t50903 = listOf(({ const Value t50902[] = {K_25771, z_25773, Value(20.0)}; call(G.span3_2414, undefined, t50902, uint32_t(3)); })); Value x02_25776 = element(t50903, 0.0); Value x12_25777 = element(t50903, 1.0); double off3_25778 = (num(v_25774) * num(get(K_25771, NM(94), SITE(32092))));
{ Box* i_25779 = box(Value(std::floor(((num(x02_25776) - off3_25778) / num(G14_25775)))));
for (bool t50904 = false;; t50904 = true) { if (t50904) { i_25779 = box(i_25779->v); (i_25779->v = Value((num(i_25779->v) + 1.0)));
 } if (!({ Value t50905 = i_25779->v; less(t50905, Value(std::ceil(((num(x12_25777) - off3_25778) / num(G14_25775)))), 2); })) break;
{

if (less(f3021(0.0, Q_25772, z_25773, i_25779), Value(0.7), 1)) {
continue;
}
double X_25781 = ((num(({ Value t50906 = i_25779->v; add(t50906, f3021(1.0, Q_25772, z_25773, i_25779)); })) * num(G14_25775)) + off3_25778);
if ((less(Value(X_25781), add(({ const Value t50907 = Q_25772; ({ const Value t50908[] = {z_25773}; invoke(t50907, NM(100), SITE(32093), t50908, uint32_t(1)); }); }), Value(14.0)), 0) || (X_25781 > (num(({ const Value t50909 = Q_25772; ({ const Value t50910[] = {z_25773}; invoke(t50909, NM(169), SITE(32094), t50910, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_25782 = ({ Value t50911 = get(K_25771, NM(154), SITE(32095)); (num(t50911) / num(add(z_25773, get(K_25771, NM(249), SITE(32096))))); }); Value P14_25783 = ({ const Value t50912[] = {K_25771, ({ const Value t50913 = K_25771; ({ const Value t50914[] = {Value(X_25781), z_25773}; invoke(t50913, NM(260), SITE(32097), t50914, uint32_t(2)); }); }), ({ const Value t50915 = K_25771; ({ const Value t50916[] = {Value(({ double t50921 = ({ Value t50919 = ({ const Value t50917 = Q_25772; ({ const Value t50918[] = {Value(X_25781)}; invoke(t50917, NM(336), SITE(32098), t50918, uint32_t(1)); }); }); (num(t50919) - G.DEEP_2450); }); (t50921 + (0.06 * std::sin(num(({ double t50920 = (num(get(K_25771, NM(94), SITE(32099))) * 0.9); add(Value(t50920), i_25779->v); }))))); })), z_25773}; invoke(t50915, NM(261), SITE(32100), t50916, uint32_t(2)); }); }), Value(m3_25782), ({ const Value t50922 = K_25771; ({ const Value t50923[] = {get(K_25771, NM(195), SITE(32101)), Value(0.7)}; invoke(t50922, NM(188), SITE(32102), t50923, uint32_t(2)); }); }), Value(Jsign(num(v_25774)))}; call(G.pen4_1916, undefined, t50912, uint32_t(6)); }); bool big3_25785 = less(f3021(2.0, Q_25772, z_25773, i_25779), Value(0.4), 0);
(void)({ const double t50924 = 0.8; set(get(K_25771, NM(99), SITE(32103)), NM(135), Value(t50924), SITE(32104)); t50924; });
if (big3_25785) {
{
(void)({ const Value t50925 = P14_25783; ({ const Value t50926[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3022(listed({Value(206.0), Value(208.0), Value(204.0)}), K_25771)}; invoke(t50925, NM(456), SITE(32105), t50926, uint32_t(2)); }); });
(void)({ const Value t50927 = P14_25783; ({ const Value t50928[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t50929 = K_25771; ({ const Value t50930[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_25771, NM(190), SITE(32106)), NM(179), SITE(32107))))))}; invoke(t50929, NM(188), SITE(32108), t50930, uint32_t(2)); }); })}; invoke(t50927, NM(456), SITE(32109), t50928, uint32_t(2)); }); });
(void)({ const Value t50931 = P14_25783; ({ const Value t50932[] = {({ const Value t50933 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t50934[] = {Value(function(w3023, "", 1, {}, 2))}; invoke(t50933, NM(41), SITE(32110), t50934, uint32_t(1)); }); })}; invoke(t50931, NM(205), SITE(32111), t50932, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t50935 = P14_25783; ({ const Value t50936[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3022(({ const Value t50938 = ({ Value t50937 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t50937, double(i32(Jmod(num(i_25779->v), 3.0)) & i32(3.0))); }); truthy(t50938) ? t50938 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_25771)}; invoke(t50935, NM(456), SITE(32112), t50936, uint32_t(2)); }); });
(void)({ const Value t50939 = P14_25783; ({ const Value t50940[] = {Value((-0.6)), Value(1.5), Value(0.24), f3022(listed({Value(180.0), Value(140.0), Value(110.0)}), K_25771)}; invoke(t50939, NM(207), SITE(32113), t50940, uint32_t(4)); }); });
(void)({ const Value t50941 = P14_25783; ({ const Value t50942[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3022(listed({Value(70.0), Value(90.0), Value(120.0)}), K_25771), Value(Jmax(1.4, (0.4 * m3_25782)))}; invoke(t50941, NM(205), SITE(32114), t50942, uint32_t(3)); }); });
}
}
(void)({ Value t50946 = get(K_25771, NM(99), SITE(32116)); ({ const Value t50945 = ({ const Value t50943 = K_25771; ({ const Value t50944[] = {G.WARM17_2357, Value(0.28)}; invoke(t50943, NM(188), SITE(32115), t50944, uint32_t(2)); }); }); set(t50946, NM(49), t50945, SITE(32117)); t50945; }); });
{ double e_25789 = 0.0;
for (; (e_25789 < 4.0); (e_25789 = (e_25789 + 1.0))) {
(void)({ const Value t50948 = get(K_25771, NM(99), SITE(32118)); ({ const Value t50949[] = {Value(({ Value t50952 = ({ const Value t50950 = P14_25783; ({ const Value t50951[] = {Value(0.0)}; invoke(t50950, NM(76), SITE(32119), t50951, uint32_t(1)); }); }); (num(t50952) - (((4.0 - e_25789) * m3_25782) * 0.6)); })), ({ const Value t50953 = P14_25783; ({ const Value t50954[] = {Value(((-0.5) - (e_25789 * 0.7)))}; invoke(t50953, NM(198), SITE(32120), t50954, uint32_t(1)); }); }), Value((((4.0 - e_25789) * m3_25782) * 1.2)), Value(1.0)}; invoke(t50948, NM(235), SITE(32121), t50949, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// pave 84688
Value f3046(Value K_25944, Value h4_25945) { Globals& G = *now_; 
const Value t51341 = K_25944; needObject(t51341); Value c2_25946 = get(t51341, NM(99), SITE(32366)); Value PX_25947 = get(t51341, NM(260), SITE(32367)); Value PY_25948 = get(t51341, NM(261), SITE(32368)); Value world_25949 = get(t51341, NM(90), SITE(32369)); Value bot_25950 = get(t51341, NM(258), SITE(32370)); Value L2_25951 = get(t51341, NM(190), SITE(32371));
if (({ double t51344 = ({ Value t51342 = get(h4_25945, NM(169), SITE(32372)); Jmin(num(t51342), num(get(K_25944, NM(89), SITE(32373)))); }); (t51344 <= ({ Value t51343 = get(h4_25945, NM(100), SITE(32374)); Jmax(num(t51343), num(get(K_25944, NM(88), SITE(32375)))); })); })) {
return undefined;
}
if (equal(get(h4_25945, NM(9), SITE(32376)), TX(1394))) {
{
(void)({ const Value t51345 = c2_25946; invoke(t51345, NM(54), SITE(32377), nullptr, uint32_t(0)); });
for (Walk t51346(get(K_25944, NM(173), SITE(32378))); t51346.next();) { Value q2_25952 = t51346.now();
{
if ((((!equal(get(q2_25952, NM(9), SITE(32379)), TX(17)) && !equal(get(q2_25952, NM(9), SITE(32380)), TX(18))) || ({ Value t51347 = get(q2_25952, NM(81), SITE(32381)); less(t51347, get(h4_25945, NM(100), SITE(32382)), 0); })) || ({ Value t51348 = get(q2_25952, NM(81), SITE(32383)); less(t51348, get(h4_25945, NM(169), SITE(32384)), 1); }))) {
continue;
}
double R3_25953 = 222.0; double n3_25954 = 74.0;
if ((({ Value t51349 = add(get(q2_25952, NM(81), SITE(32385)), Value(R3_25953)); less(t51349, get(K_25944, NM(88), SITE(32386)), 0); }) || ({ double t51350 = (num(get(q2_25952, NM(81), SITE(32387))) - R3_25953); less(Value(t51350), get(K_25944, NM(89), SITE(32388)), 1); }))) {
continue;
}
(void)({ const Value t51351 = c2_25946; invoke(t51351, NM(132), SITE(32389), nullptr, uint32_t(0)); });
(void)({ const Value t51352 = c2_25946; ({ const Value t51353[] = {Value((num(get(get(K_25944, NM(204), SITE(32390)), NM(0), SITE(32391))) - 40.0)), Value((num(get(get(K_25944, NM(204), SITE(32392)), NM(33), SITE(32393))) - 40.0)), Value((({ Value t51354 = get(K_25944, NM(264), SITE(32394)); (num(t51354) - num(get(get(K_25944, NM(204), SITE(32395)), NM(0), SITE(32396)))); }) + 80.0)), Value(((num(bot_25950) - num(get(get(K_25944, NM(204), SITE(32397)), NM(33), SITE(32398)))) + 80.0))}; invoke(t51352, NM(227), SITE(32399), t51353, uint32_t(4)); }); });
(void)({ const Value t51355 = c2_25946; ({ const Value t51356[] = {({ const Value t51357[] = {Value((num(get(q2_25952, NM(81), SITE(32400))) - R3_25953)), Value(28.2)}; call(PX_25947, undefined, t51357, uint32_t(2)); }), ({ const Value t51358[] = {({ const Value t51359 = world_25949; ({ const Value t51360[] = {Value((num(get(q2_25952, NM(81), SITE(32401))) - R3_25953))}; invoke(t51359, NM(338), SITE(32402), t51360, uint32_t(1)); }); }), Value(28.2)}; call(PY_25948, undefined, t51358, uint32_t(2)); })}; invoke(t51355, NM(139), SITE(32403), t51356, uint32_t(2)); }); });
{ double i_25958 = 0.0;
for (; (i_25958 <= n3_25954); (i_25958 = (i_25958 + 1.0))) {
(void)f3047(Value(({ double t51362 = (num(get(q2_25952, NM(81), SITE(32404))) - R3_25953); (t51362 + (((2.0 * R3_25953) * i_25958) / n3_25954)); })), 28.2, c2_25946, PX_25947, PY_25948, world_25949);
} }
{ double i_25959 = n3_25954;
for (; (i_25959 >= 0.0); (i_25959 = (i_25959 - 1.0))) {
{
double d_25960 = ((-R3_25953) + (((2.0 * R3_25953) * i_25959) / n3_25954));
(void)({ Value t51365 = add(get(q2_25952, NM(81), SITE(32405)), Value(d_25960)); f3047(t51365, Jmin(28.2, num(({ const Value t51364[] = {Value(d_25960)}; call(G.tarmac_823, undefined, t51364, uint32_t(1)); }))), c2_25946, PX_25947, PY_25948, world_25949); });
}
} }
(void)({ const Value t51366 = c2_25946; invoke(t51366, NM(137), SITE(32406), nullptr, uint32_t(0)); });
(void)({ const Value t51367 = c2_25946; ({ const Value t51368[] = {TX(194)}; invoke(t51367, NM(254), SITE(32407), t51368, uint32_t(1)); }); });
}
}
}
}
{
double a2_25961 = ({ Value t51369 = get(h4_25945, NM(100), SITE(32408)); Jmax(num(t51369), num(get(K_25944, NM(88), SITE(32409)))); }); double b_25962 = ({ Value t51370 = get(h4_25945, NM(169), SITE(32410)); Jmin(num(t51370), num(get(K_25944, NM(89), SITE(32411)))); });
if ((b_25962 <= a2_25961)) {
return undefined;
}
double zb_25963 = ({ double t51372 = Jmax(4.0, ({ double t51371 = (4.6 * num(get(K_25944, NM(154), SITE(32412)))); (t51371 / Jmax(1.0, (num(bot_25950) - num(get(K_25944, NM(574), SITE(32413)))))); })); (t51372 - num(get(K_25944, NM(249), SITE(32414)))); }); Value col_25964 = ({ Value t51373 = made(SHAPE(473), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t51373, get(h4_25945, NM(9), SITE(32415))); }); double n3_25965 = Jmax(2.0, std::ceil(((b_25962 - a2_25961) / 8.0)));
(void)({ const Value t51374 = c2_25946; invoke(t51374, NM(132), SITE(32416), nullptr, uint32_t(0)); });
{ double i_25967 = 0.0;
for (; (i_25967 <= n3_25965); (i_25967 = (i_25967 + 1.0))) {
{
Value X_25968 = ({ const Value t51376[] = {Value(a2_25961), Value(b_25962), Value((i_25967 / n3_25965))}; call(G.mix_26, undefined, t51376, uint32_t(3)); });
(void)({ const Value t51377 = c2_25946; ({ const Value t51378[] = {({ const Value t51379[] = {X_25968, Value(28.1)}; call(PX_25947, undefined, t51379, uint32_t(2)); }), ({ const Value t51380[] = {add(({ const Value t51381 = world_25949; ({ const Value t51382[] = {X_25968}; invoke(t51381, NM(338), SITE(32417), t51382, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_25948, undefined, t51380, uint32_t(2)); })}; invoke(t51377, NM(138), SITE(32418), t51378, uint32_t(2)); }); });
}
} }
(void)({ const Value t51383 = c2_25946; ({ const Value t51384[] = {({ const Value t51385[] = {Value(b_25962), Value(zb_25963)}; call(PX_25947, undefined, t51385, uint32_t(2)); }), add(bot_25950, Value(2.0))}; invoke(t51383, NM(138), SITE(32419), t51384, uint32_t(2)); }); });
(void)({ const Value t51386 = c2_25946; ({ const Value t51387[] = {({ const Value t51388[] = {Value(a2_25961), Value(zb_25963)}; call(PX_25947, undefined, t51388, uint32_t(2)); }), add(bot_25950, Value(2.0))}; invoke(t51386, NM(138), SITE(32420), t51387, uint32_t(2)); }); });
(void)({ const Value t51389 = c2_25946; invoke(t51389, NM(137), SITE(32421), nullptr, uint32_t(0)); });
(void)({ const Value t51396 = ({ const Value t51390 = K_25944; ({ const Value t51391[] = {({ const Value t51392 = K_25944; ({ const Value t51393[] = {({ const Value t51394 = L2_25951; ({ const Value t51395[] = {col_25964}; invoke(t51394, NM(229), SITE(32422), t51395, uint32_t(1)); }); }), get(L2_25951, NM(62), SITE(32423)), Value(0.12)}; invoke(t51392, NM(189), SITE(32424), t51393, uint32_t(3)); }); })}; invoke(t51390, NM(188), SITE(32425), t51391, uint32_t(1)); }); }); set(c2_25946, NM(49), t51396, SITE(32426)); t51396; });
(void)({ const Value t51397 = c2_25946; invoke(t51397, NM(134), SITE(32427), nullptr, uint32_t(0)); });
(void)({ const Value t51398 = c2_25946; invoke(t51398, NM(54), SITE(32428), nullptr, uint32_t(0)); });
(void)({ const Value t51399 = c2_25946; invoke(t51399, NM(254), SITE(32429), nullptr, uint32_t(0)); });
for (Walk t51400(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t51402 = made(SHAPE(473), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t51402, get(h4_25945, NM(9), SITE(32430))); })})})); t51400.next();) { const Value t51401 = listOf(t51400.now()); Value z0_25969 = element(t51401, 0.0); Value z1_25970 = element(t51401, 1.0); Value q2_25971 = element(t51401, 2.0);
{
if (less(add(z1_25970, get(K_25944, NM(249), SITE(32431))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t51403 = c2_25946; invoke(t51403, NM(132), SITE(32432), nullptr, uint32_t(0)); });
(void)({ const Value t51404 = c2_25946; ({ const Value t51405[] = {({ const Value t51406[] = {Value(a2_25961), z0_25969}; call(PX_25947, undefined, t51406, uint32_t(2)); }), ({ const Value t51407[] = {({ const Value t51408 = world_25949; ({ const Value t51409[] = {Value(a2_25961)}; invoke(t51408, NM(338), SITE(32433), t51409, uint32_t(1)); }); }), z0_25969}; call(PY_25948, undefined, t51407, uint32_t(2)); })}; invoke(t51404, NM(139), SITE(32434), t51405, uint32_t(2)); }); });
{ double i_25972 = 1.0;
for (; (i_25972 <= n3_25965); (i_25972 = (i_25972 + 1.0))) {
{
Value X_25973 = ({ const Value t51411[] = {Value(a2_25961), Value(b_25962), Value((i_25972 / n3_25965))}; call(G.mix_26, undefined, t51411, uint32_t(3)); });
(void)({ const Value t51412 = c2_25946; ({ const Value t51413[] = {({ const Value t51414[] = {X_25973, z0_25969}; call(PX_25947, undefined, t51414, uint32_t(2)); }), ({ const Value t51415[] = {({ const Value t51416 = world_25949; ({ const Value t51417[] = {X_25973}; invoke(t51416, NM(338), SITE(32435), t51417, uint32_t(1)); }); }), z0_25969}; call(PY_25948, undefined, t51415, uint32_t(2)); })}; invoke(t51412, NM(138), SITE(32436), t51413, uint32_t(2)); }); });
}
} }
{ double i_25974 = n3_25965;
for (; (i_25974 >= 0.0); (i_25974 = (i_25974 - 1.0))) {
{
Value X_25975 = ({ const Value t51419[] = {Value(a2_25961), Value(b_25962), Value((i_25974 / n3_25965))}; call(G.mix_26, undefined, t51419, uint32_t(3)); });
(void)({ const Value t51420 = c2_25946; ({ const Value t51421[] = {({ const Value t51422[] = {X_25975, z1_25970}; call(PX_25947, undefined, t51422, uint32_t(2)); }), ({ const Value t51423[] = {({ const Value t51424 = world_25949; ({ const Value t51425[] = {X_25975}; invoke(t51424, NM(338), SITE(32437), t51425, uint32_t(1)); }); }), z1_25970}; call(PY_25948, undefined, t51423, uint32_t(2)); })}; invoke(t51420, NM(138), SITE(32438), t51421, uint32_t(2)); }); });
}
} }
(void)({ const Value t51426 = c2_25946; invoke(t51426, NM(137), SITE(32439), nullptr, uint32_t(0)); });
(void)({ const Value t51433 = ({ const Value t51427 = K_25944; ({ const Value t51428[] = {({ const Value t51429 = K_25944; ({ const Value t51430[] = {({ const Value t51431 = L2_25951; ({ const Value t51432[] = {q2_25971}; invoke(t51431, NM(229), SITE(32440), t51432, uint32_t(1)); }); }), get(L2_25951, NM(62), SITE(32441)), Value(0.14)}; invoke(t51429, NM(189), SITE(32442), t51430, uint32_t(3)); }); })}; invoke(t51427, NM(188), SITE(32443), t51428, uint32_t(1)); }); }); set(c2_25946, NM(49), t51433, SITE(32444)); t51433; });
(void)({ const Value t51434 = c2_25946; invoke(t51434, NM(134), SITE(32445), nullptr, uint32_t(0)); });
}
}
double calm2_25966 = (1.0 - num(({ const Value t51435[] = {Value((num(get(K_25944, NM(343), SITE(32446))) / 1.1))}; call(G.clamp_25, undefined, t51435, uint32_t(1)); })));
if ((calm2_25966 > 0.04)) {
{
(void)({ const Value t51436 = c2_25946; invoke(t51436, NM(132), SITE(32447), nullptr, uint32_t(0)); });
{ double X_25976 = (std::ceil((a2_25961 / 3.0)) * 3.0);
for (; (X_25976 < b_25962); (void)(X_25976 = (X_25976 + 3.0))) {
{
(void)({ const Value t51438 = c2_25946; ({ const Value t51439[] = {({ const Value t51440[] = {Value(X_25976), Value(28.0)}; call(PX_25947, undefined, t51440, uint32_t(2)); }), ({ const Value t51441[] = {({ const Value t51442 = world_25949; ({ const Value t51443[] = {Value(X_25976)}; invoke(t51442, NM(338), SITE(32448), t51443, uint32_t(1)); }); }), Value(28.0)}; call(PY_25948, undefined, t51441, uint32_t(2)); })}; invoke(t51438, NM(139), SITE(32449), t51439, uint32_t(2)); }); });
(void)({ const Value t51444 = c2_25946; ({ const Value t51445[] = {({ const Value t51446[] = {Value(X_25976), Value(24.7)}; call(PX_25947, undefined, t51446, uint32_t(2)); }), ({ const Value t51447[] = {({ const Value t51448 = world_25949; ({ const Value t51449[] = {Value(X_25976)}; invoke(t51448, NM(338), SITE(32450), t51449, uint32_t(1)); }); }), Value(24.7)}; call(PY_25948, undefined, t51447, uint32_t(2)); })}; invoke(t51444, NM(138), SITE(32451), t51445, uint32_t(2)); }); });
}
} }
(void)({ const Value t51452 = ({ const Value t51450 = K_25944; ({ const Value t51451[] = {get(K_25944, NM(195), SITE(32452)), Value((0.2 * calm2_25966))}; invoke(t51450, NM(188), SITE(32453), t51451, uint32_t(2)); }); }); set(c2_25946, NM(131), t51452, SITE(32454)); t51452; });
(void)({ const double t51453 = 0.8; set(c2_25946, NM(135), Value(t51453), SITE(32455)); t51453; });
(void)({ const Value t51454 = c2_25946; invoke(t51454, NM(136), SITE(32456), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51455 = c2_25946; invoke(t51455, NM(61), SITE(32457), nullptr, uint32_t(0)); });
}
if (equal(get(h4_25945, NM(9), SITE(32458)), TX(1394))) {
(void)({ const Value t51456 = c2_25946; invoke(t51456, NM(61), SITE(32459), nullptr, uint32_t(0)); });
}
return undefined;
}
// edgeOf2 85992
Value f3140(Value K_26682, Value q2_26683, Value S37_26684, double k_26685) { Globals& G = *now_; 
Value X_26686 = element(get(q2_26683, NM(1547), SITE(33339)), k_26685); Value o_26687 = element(get(S37_26684, NM(80), SITE(33340)), k_26685); double m3_26688 = ({ Value t52902 = get(K_26682, NM(154), SITE(33341)); (num(t52902) / num(({ Value t52901 = G.Z0_2480; add(t52901, get(K_26682, NM(249), SITE(33342))); }))); }); const Value t52904 = ({ const Value t52903[] = {K_26682, X_26686}; call(G.quadOf_2508, undefined, t52903, uint32_t(2)); }); needObject(t52904); Value p_26689 = get(t52904, NM(571), SITE(33343)); Value P14_26690 = ({ Arr* t52905 = array(4); t52905->push(K_26682); spread(t52905, ({ const Value t52906[] = {G.Z0_2480, Value(0.0)}; call(p_26689, undefined, t52906, uint32_t(2)); })); t52905->push(Value(m3_26688)); t52905->push(({ const Value t52907 = K_26682; ({ const Value t52908[] = {G.BLACK16_2485, Value(0.7)}; invoke(t52907, NM(188), SITE(33344), t52908, uint32_t(2)); }); })); const Value t52905r = call(G.pen4_1916, undefined, t52905->a, uint32_t(t52905->n)); keep(t52905); t52905r; }); double up6_26691 = (G.HALF3_2483 * num(o_26687));
(void)({ const double t52909 = 0.9; set(get(K_26682, NM(99), SITE(33345)), NM(135), Value(t52909), SITE(33346)); t52909; });
if (((G.HALF3_2483 - up6_26691) > 0.03)) {
(void)f3126(K_26682, P14_26690, 0.0, (G.HALF3_2483 - up6_26691), 1.0);
}
if (({ double t52910 = (G.HALF3_2483 + up6_26691); (t52910 < G.H3_2482); })) {
(void)({ double t52912 = (G.HALF3_2483 + up6_26691); f3126(K_26682, P14_26690, t52912, ({ double t52911 = G.H3_2482; Jmin(t52911, (G.GATE_2314 + up6_26691)); }), (-1.0)); });
}
return undefined;
}
// function 89905
Value w3335(const Call& c) { (void)c;   const Value K_28104 = c.fn->held_()[0];  Value q2_28123 = c[0]; 
return ({ const Value t56140 = get(K_28104, NM(90), SITE(35205)); ({ const Value t56141[] = {q2_28123}; invoke(t56140, NM(338), SITE(35206), t56141, uint32_t(1)); }); });
}
// function 91375
Value w3459(const Call& c) { (void)c;   const double h4_29096 = num(c.fn->held_()[0]); const Value w_29099 = c.fn->held_()[1]; const Value K_29093 = c.fn->held_()[2]; const Value s2_29097 = c.fn->held_()[3]; const double a2_29095 = num(c.fn->held_()[4]); const Value P14_29094 = c.fn->held_()[5]; const Value f3_29098 = c.fn->held_()[6];  const Value t58967 = listOf(c[0]); Value q2_29102 = element(t58967, 0.0); Value L__29103 = element(t58967, 1.0); Value e_29104 = c[1]; 
double y_29105 = ((h4_29096 - 0.9) - (num(e_29104) * 1.5)); double d_29106 = ((1.0 - num(w_29099)) * 0.9); Value up6_29109 = Value(array()); Value lo_29110 = Value(array());
{ double i_29113 = 0.0;
for (; (i_29113 <= 6.0); (i_29113 = (i_29113 + 1.0))) {
{
double u_29114 = (i_29113 / 6.0); double k_29115 = ((0.46 * (1.0 - (0.55 * u_29114))) * (0.8 + (0.2 * num(w_29099))));
(void)({ const Value t58969 = up6_29109; ({ const Value t58970[] = {listed({Value(f3461(u_29114, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(u_29114, K_29093, e_29104, s2_29097, d_29106, L__29103)) + k_29115))})}; invoke(t58969, NM(5), SITE(36571), t58970, uint32_t(1)); }); });
(void)({ const Value t58971 = lo_29110; ({ const Value t58972[] = {listed({Value(f3461(u_29114, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(u_29114, K_29093, e_29104, s2_29097, d_29106, L__29103)) - k_29115))})}; invoke(t58971, NM(5), SITE(36572), t58972, uint32_t(1)); }); });
}
} }
(void)({ const Value t58973 = P14_29094; ({ const Value t58974[] = {({ Arr* t58975 = array(5); spread(t58975, up6_29109); t58975->push(listed({Value(f3461(1.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.42))})); t58975->push(listed({Value(f3461(1.05, a2_29095, L__29103, w_29099)), Value((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)))})); t58975->push(listed({Value(f3461(1.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(1.0, K_29093, e_29104, s2_29097, d_29106, L__29103)) - 0.42))})); spread(t58975, ({ const Value t58976 = lo_29110; invoke(t58976, NM(177), SITE(36573), nullptr, uint32_t(0)); })); Value{t58975}; }), ({ const Value t58977[] = {q2_29102}; call(f3_29098, undefined, t58977, uint32_t(1)); })}; invoke(t58973, NM(203), SITE(36574), t58974, uint32_t(2)); }); });
(void)({ const Value t58978 = P14_29094; ({ const Value t58979[] = {Value(f3461(0.12, a2_29095, L__29103, w_29099)), Value(((y_29105 + f3460(0.12, K_29093, e_29104, s2_29097, d_29106, L__29103)) + 0.08)), Value(0.15), ({ const Value t58980[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_29098, undefined, t58980, uint32_t(1)); }), Value(false)}; invoke(t58978, NM(207), SITE(36575), t58979, uint32_t(5)); }); });
if (less(get(P14_29094, NM(191), SITE(36576)), Value(4.0), 1)) {
(void)({ const Value t58981 = P14_29094; ({ const Value t58982[] = {({ const Value t58983 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t58984[] = {Value(function(w3462, "", 1, {Value(y_29105), Value(a2_29095), L__29103, w_29099, K_29093, e_29104, s2_29097, Value(d_29106)}, 2))}; invoke(t58983, NM(41), SITE(36577), t58984, uint32_t(1)); }); }), ({ const Value t58985[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_29098, undefined, t58985, uint32_t(1)); }), Value(0.8)}; invoke(t58981, NM(205), SITE(36578), t58982, uint32_t(3)); }); });
}
return undefined;
}
// sum5 95316
Value f3514(Value q2_29525) { 
return ({ Value t59778 = ({ Value t59777 = element(q2_29525, 0.0); add(t59777, element(q2_29525, 1.0)); }); add(t59778, element(q2_29525, 2.0)); });
}
// uv 98345
Value f3652(Value a2_30360, Value y_30361, Value b_30362, Box* B8_30124, Value s2_30112, Value U2_30102, Value sx_30355, Value c0_30096, Value c1_30097, Value card2_30091, double W6_30100, double T4_30101) { 
double t_30363 = ({ double t61452 = (num(b_30362) - num(B8_30124->v)); Jmod(t61452, (2.0 * num(get(s2_30112, NM(32), SITE(38338))))); });
if (({ double t61453 = t_30363; less(Value(t61453), get(s2_30112, NM(32), SITE(38339)), 1); })) {
(void)(t_30363 = ({ double t61454 = (2.0 * num(get(s2_30112, NM(32), SITE(38340)))); (t61454 - t_30363); }));
}
return f3600(((less(sx_30355, Value(0.0), 1) ? less(get(s2_30112, NM(297), SITE(38343)), c0_30096, 0) : less(get(s2_30112, NM(597), SITE(38344)), c1_30097, 2)) ? Value(({ Value t61455 = get(s2_30112, NM(597), SITE(38341)); (num(t61455) - t_30363); })) : ({ Value t61456 = get(s2_30112, NM(297), SITE(38342)); add(t61456, Value(t_30363)); })), y_30361, card2_30091, W6_30100, T4_30101);
}
Value w3652(const Call& c) { (void)c; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_30112 = c.fn->held_()[1]; const Value U2_30102 = c.fn->held_()[2]; const Value sx_30355 = c.fn->held_()[3]; const Value c0_30096 = c.fn->held_()[4]; const Value c1_30097 = c.fn->held_()[5]; const Value card2_30091 = c.fn->held_()[6]; const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]); return Value(f3652(c[0], c[1], c[2], B8_30124, s2_30112, U2_30102, sx_30355, c0_30096, c1_30097, card2_30091, W6_30100, T4_30101)); }
// h4 98899
Value f3736(double e_30877, double n3_30844) { Globals& G = *now_; 
return ({ const Value t62135[] = {Value(411.0), Value(n3_30844), Value(e_30877)}; call(G.hash_29, undefined, t62135, uint32_t(3)); });
}
// hash3 99347
double f3760(double q2_31041) { 
double s2_31042 = (std::sin(((q2_31041 * 91.7) + 3.1)) * 43758.5453);
return (s2_31042 - std::floor(s2_31042));
}
// function 99366
Value w3761(const Call& c) { (void)c;     Value a2_31048 = c[0]; Value b_31049 = c[1]; 
return Value(({ Value t62479 = element(b_31049, 0.0); (num(t62479) - num(element(a2_31048, 0.0))); }));
}
// P14 99956
Value f3809(Value o_31369, Value g_31370, Value w_31367) { 
return listed({({ Value t63016 = element(o_31369, 0.0); add(t63016, Value((num(element(w_31367, 0.0)) * num(g_31370)))); }), element(o_31369, 1.0), ({ Value t63017 = element(o_31369, 2.0); add(t63017, Value((num(element(w_31367, 2.0)) * num(g_31370)))); })});
}
// sy 101787
double f3830(Value y_31472, Value A3_31440) { 
return ({ Value t63281 = get(A3_31440, NM(33), SITE(39548)); (num(t63281) - (num(y_31472) * num(get(A3_31440, NM(107), SITE(39549))))); });
}
// at11 101832
Value f3841(Value z_31526, double d_31527, Value y02_31521, Value y12_31522, Value trim__31461, Value two6_31447, Value body__31460, Value D9_31455, Value A3_31440, Value high4_31439, Value S37_31438) { 
Value o_31529 = f3842(0.6, y02_31521, y12_31522, z_31526, d_31527, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438);
return f3836((({ Value t63322 = lengthOf(({ const Value t63320 = o_31529; ({ const Value t63321[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t63320, NM(4), SITE(39558), t63321, uint32_t(1)); }); }), SITE(39559)); less(t63322, Value((num(lengthOf(o_31529, SITE(39560))) * 0.3)), 1); }) ? o_31529 : f3842(0.16, y02_31521, y12_31522, z_31526, d_31527, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438)), 2.0);
}
// function 101916
Value w3852(const Call& c) { (void)c;   const Value y_31613 = c.fn->held_()[0]; const Value trim__31461 = c.fn->held_()[1]; const Value two6_31447 = c.fn->held_()[2]; const Value body__31460 = c.fn->held_()[3];  Value v_31617 = c[0]; Value e_31618 = c[1]; 
return Value((num(element(f3832(add(y_31613, Value(2.0)), trim__31461, two6_31447, body__31460), e_31618)) - num(v_31617)));
}
// up6 102165
double f3900(double m4_31841, Value Ol_31774, Value len_31766) { 
return (({ Value t64155 = f3899(m4_31841, Ol_31774, len_31766); (num(t64155) - num(f3899((m4_31841 - 12.0), Ol_31774, len_31766))); }) / 12.0);
}
// card2 102280
Value f3918(double z_31957, double r_31958, double dir_31959, double X_31953, double Y_31954, Value V3_31802, Value len_31766, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
Value a2_31960 = listed({Value((-X_31953)), Value(0.0), Value(z_31957)}); Value b_31961 = listed({Value(X_31953), Value(0.0), Value(z_31957)}); Value d_31962 = listed({Value(X_31953), Value(Y_31954), Value(z_31957)}); Value e_31963 = listed({Value((-X_31953)), Value(Y_31954), Value(z_31957)}); double m3_31964 = (truthy(r_31958) ? 2.0 : 1.0); Value n3_31966 = listed({Value(0.0), Value(0.0), Value(((dir_31959 > 0.0) ? (-1.0) : 1.0))});
for (Walk t64224(listed({a2_31960, b_31961, d_31962, a2_31960, d_31962, e_31963})); t64224.next();) { Value p_31968 = t64224.now();
(void)f3917(p_31968, f3919(p_31968, dir_31959, r_31958, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762), Value(6.0), m3_31964, n3_31966, V3_31802, len_31766);
}
return undefined;
}
// pipe6 102339
bool f3930(double z_32048, double y_32049, Value pz_31985, Value py2_31986) { 
return (less(Value(z_32048), pz_31985, 0) && less(Value(y_32049), py2_31986, 0));
}
// us_ 102375
Value f3943(Value i_32091, Value ring5_31981) { 
return element(element(element(ring5_31981, i_32091), 0.0), 2.0);
}
// f3 102413
Value w3953(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// d 102435
double f3958(Value z_32152, Value skin2_31993, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755, Value bay4_31974) { 
const Value t64442 = listOf(f3924(z_32152, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32153 = element(t64442, 0.0); Value b_32154 = element(t64442, 1.0);
return ({ double t64443 = (num(t_32153) - Jmin(3.2, ((num(t_32153) - num(b_32154)) * 0.25))); Jmin(t64443, num(get(skin2_31993, NM(38), SITE(40164)))); });
}
// function 120643
Value w4100(const Call& c) { (void)c;   const Value b_32891 = c.fn->held_()[0]; const Value a2_32890 = c.fn->held_()[1];  Value h4_32898 = c[0]; 
return Value(((!equal(get(h4_32898, NM(9), SITE(40806)), TX(1639)) && less(get(h4_32898, NM(100), SITE(40807)), b_32891, 0)) && less(get(h4_32898, NM(169), SITE(40808)), a2_32890, 1)));
}
// V3 125445
Value f4127(Value a2_33049, Value b_33050, double s2_33046, double y_33047) { 
return glue({TX(2295), Value((num(a2_33049) * s2_33046)), TX(25), Value((y_33047 + 2.4)), TX(2381), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2382), Value(((num(b_33050) - (less(b_33050, a2_33049, 1) ? 2.4 : (-2.4))) * s2_33046)), TX(25), Value(y_33047), TX(2383), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2384), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2385), Value(((num(b_33050) - 1.0) * s2_33046)), TX(25), Value((y_33047 + 14.0)), TX(2296), Value((num(add(a2_33049, Value(1.0))) * s2_33046)), TX(25), Value((y_33047 + 14.0)), TX(2297)});
}
// edge5 125911
Value f4136(double e_33123, Value L2_33113, Value P14_33062) { 
return ({ const Value t66236 = L2_33113; ({ const Value t66237[] = {Value(function(w4137, "", 1, {P14_33062, Value(e_33123)}, 2))}; invoke(t66236, NM(41), SITE(41054), t66237, uint32_t(1)); }); });
}
// absorb 133501
double f4221(double f3_33707, Value T4_33708, Value hum2_33709) { if (missing(T4_33708)) T4_33708 = Value(15.0); if (missing(hum2_33709)) hum2_33709 = Value(65.0); 
Value K_33710 = add(T4_33708, Value(273.15)); double r_33711 = (num(K_33710) / 293.15); double sat_33712 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_33710)), 1.261)) + 4.6151)); double h4_33713 = (num(hum2_33709) * sat_33712); double fO_33714 = (24.0 + (((40400.0 * h4_33713) * (0.02 + h4_33713)) / (0.391 + h4_33713))); double fN_33715 = (Jpow(r_33711, (-0.5)) * (9.0 + ((280.0 * h4_33713) * std::exp(((-4.17) * (Jpow(r_33711, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_33707) * f3_33707) * ((1.84e-11 * std::sqrt(r_33711)) + (Jpow(r_33711, (-2.5)) * ({ double t67566 = ((0.01275 * std::exp(((-2239.1) / num(K_33710)))) / (fO_33714 + ((f3_33707 * f3_33707) / fO_33714))); (t67566 + ((0.1068 * std::exp(((-3352.0) / num(K_33710)))) / (fN_33715 + ((f3_33707 * f3_33707) / fN_33715)))); }))));
}
// function 139422
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value now3_33969 = c.fn->held_()[0];  Value t2_33979 = c[0]; 
return Value((less(get(t2_33979, NM(6), SITE(42261)), now3_33969, 2) && ({ Value t68031 = get(t2_33979, NM(86), SITE(42262)); less(t68031, lengthOf(get(({ Value t68030 = G.DOOMED_162; element(t68030, get(t2_33979, NM(107), SITE(42263))); }), NM(1837), SITE(42264)), SITE(42265)), 0); })));
}
// function 139487
Value w4284(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_34027 = c.fn->held_()[1]; const Value c2_34024 = c.fn->held_()[2]; const Value k_34025 = c.fn->held_()[3]; const Value s2_34023 = c.fn->held_()[4]; const Value off3_34029 = c.fn->held_()[5];  Value f3_34035 = c[0]; 
return ({ const Value t68188[] = {get(element(get(q2_34027, NM(127), SITE(42405)), f3_34035), NM(18), SITE(42406)), listed({TX(1091), get(c2_34024, NM(1), SITE(42407)), k_34025, f3_34035}), made(SHAPE(639), {get(element(get(q2_34027, NM(127), SITE(42408)), f3_34035), NM(452), SITE(42409)), get(element(get(q2_34027, NM(127), SITE(42410)), f3_34035), NM(451), SITE(42411)), (less(lengthOf(f4292(s2_34023), SITE(42412)), Value(1.0), 1) ? TX(2679) : off3_34029)})}; call(ch2_33843->v, undefined, t68188, uint32_t(3)); });
}
// begin 139196
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_34142 = c[0]; Value id_34143 = c[1]; Value eid_34144 = c[2]; 
(void)({ const Value t68436[] = {s2_34142}; call(free4_33862, undefined, t68436, uint32_t(1)); });
Value c2_34145 = ({ const Value t68437[] = {s2_34142, id_34143}; call(own8_33837->v, undefined, t68437, uint32_t(2)); }); Value e_34146 = ({ const Value t68438 = f4292(s2_34142); ({ const Value t68439[] = {Value(function(w4327, "", 1, {eid_34144}, 2))}; invoke(t68438, NM(326), SITE(42679), t68439, uint32_t(1)); }); });
(void)({ const Value t68440[] = {e_34146, TX(2747)}; call(need3_33833, undefined, t68440, uint32_t(2)); });
(void)f4318(s2_34142, c2_34145, get(e_34146, NM(107), SITE(42680)), need3_33833, stamp3_33836);
(void)({ const Value t68441[] = {({ const Value t68445 = ({ const Value t68444 = ({ const Value t68443 = ({ const Value t68442[] = {s2_34142, c2_34145}; call(ready6_33838->v, undefined, t68442, uint32_t(2)); }); truthy(t68443) ? t68443 : Value(less(get(c2_34145, NM(1780), SITE(42681)), Value(0.0), 2)); }); truthy(t68444) ? t68444 : Value(less(get(c2_34145, NM(1800), SITE(42682)), Value(0.0), 2)); }); truthy(t68445) ? t68445 : Value(less(get(c2_34145, NM(1808), SITE(42683)), Value(0.0), 2)); }), TX(2631)}; call(need3_33833, undefined, t68441, uint32_t(2)); });
(void)({ const Value t68446[] = {Value(!truthy(get(c2_34145, NM(1850), SITE(42684)))), TX(2645)}; call(need3_33833, undefined, t68446, uint32_t(2)); });
(void)({ const Value t68447[] = {Value(({ Value t68451 = ({ Value t68449; t68449 = ({ const Value t68450 = get(s2_34142, NM(1851), SITE(42685)); if (t68450.none()) goto L68448; get(t68450, NM(171), SITE(42686)); }); L68448: t68449; }); !equal(t68451, get(c2_34145, NM(1), SITE(42687))); })), TX(2662)}; call(need3_33833, undefined, t68447, uint32_t(2)); });
(void)({ const Value t68452[] = {Value(!truthy(get(c2_34145, NM(1866), SITE(42688)))), TX(2748)}; call(need3_33833, undefined, t68452, uint32_t(2)); });
(void)({ const Value t68453[] = {Value(less(get(s2_34142, NM(1849), SITE(42689)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68453, uint32_t(2)); });
Value again3_34147 = ({ Value t68455; t68455 = ({ const Value t68456 = get(e_34146, NM(1065), SITE(42690)); if (t68456.none()) goto L68454; get(t68456, NM(232), SITE(42691)); }); L68454: t68455; });
if (truthy(again3_34147)) {
(void)({ const Value t68457[] = {s2_34142, Value(G.GASKETS_4121)}; call(cash3_33831->v, undefined, t68457, uint32_t(2)); });
}
(void)({ Value t68461 = get(s2_34142, NM(1054), SITE(42693)); ({ const Value t68460 = ({ const Value t68458 = f4292(s2_34142); ({ const Value t68459[] = {Value(function(w4328, "", 1, {e_34146}, 2))}; invoke(t68458, NM(4), SITE(42692), t68459, uint32_t(1)); }); }); set(t68461, NM(1860), t68460, SITE(42694)); t68460; }); });
(void)f4316(s2_34142, c2_34145, e_34146, bodily_33884, OWNED2_33883, FAULTS2_33826);
if (truthy(get(e_34146, NM(1065), SITE(42695)))) {
{
(void)({ Value t68465 = get(c2_34145, NM(422), SITE(42699)); ({ const Value t68464 = ({ const Value t68462 = get(get(e_34146, NM(1065), SITE(42696)), NM(825), SITE(42697)); ({ const Value t68463[] = {Value(function(w4329, "", 1, {}, 2))}; invoke(t68462, NM(4), SITE(42698), t68463, uint32_t(1)); }); }); set(t68465, NM(825), t68464, SITE(42700)); t68464; }); });
if (truthy(again3_34147)) {
{
(void)({ const Value t68466[] = {s2_34142, Value((-G.GASKETS_4121)), TX(2742)}; call(pay2_33830->v, undefined, t68466, uint32_t(3)); });
(void)({ Value t68473 = get(c2_34145, NM(422), SITE(42705)); ({ const Value t68472 = ({ const Value t68470 = ({ const Value t68468 = get(({ Value t68467 = G.KITS_161; element(t68467, get(e_34146, NM(107), SITE(42701))); }), NM(589), SITE(42702)); ({ const Value t68469[] = {Value(function(w4330, "", 1, {}, 2))}; invoke(t68468, NM(41), SITE(42703), t68469, uint32_t(1)); }); }); ({ const Value t68471[] = {Value(function(w4331, "", 1, {}, 2))}; invoke(t68470, NM(4), SITE(42704), t68471, uint32_t(1)); }); }); set(t68473, NM(825), t68472, SITE(42706)); t68472; }); });
}
}
}
}
(void)({ const Value t68474 = made(SHAPE(653), {TX(2562), (truthy(again3_34147) ? TX(2570) : TX(2563)), Value((truthy(again3_34147) ? 4.0 : 1.0)), Value(0.0)}); set(c2_34145, NM(1804), t68474, SITE(42707)); t68474; });
(void)({ const Value t68475 = get(K_33823, NM(1868), SITE(42708)); ({ const Value t68476[] = {s2_34142, id_34143}; invoke(t68475, NM(1869), SITE(42709), t68476, uint32_t(2)); }); });
return undefined;
}
// function 139932
Value w4393(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_34352 = c.fn->held_()[0]; const Value s2_34351 = c.fn->held_()[1];  Value id_34354 = c[0]; 
return ({ const Value t69086 = ({ const Value t69082 = get(element(G.RIVALS_4186, id_34354), NM(1925), SITE(43226)); ({ const Value t69083[] = {cls_34352}; invoke(t69082, NM(241), SITE(43227), t69083, uint32_t(1)); }); }); !truthy(t69086) ? t69086 : Value(({ Value t69085 = get(element(get(s2_34351, NM(1841), SITE(43228)), id_34354), NM(892), SITE(43229)); less(t69085, ({ const Value t69084[] = {s2_34351}; call(G.stamp2_4225, undefined, t69084, uint32_t(1)); }), 2); })); });
}
// listing 140222
Value f4429(Value s2_34464, Value i_34465, Value wear3_34466) { Globals& G = *now_; 
Value w_34467 = ({ const Value t69507 = wear3_34466; !t69507.none() ? t69507 : ({ const Value t69506[] = {Value((0.15 + (0.7 * f4367(s2_34464))))}; call(G.clamp28_4128, undefined, t69506, uint32_t(1)); }); }); Value car3_34468 = f4381(s2_34464, i_34465, w_34467); double v_34469 = f4383(car3_34468); Value blind_34470 = ({ const Value t69508 = get(car3_34468, NM(1801), SITE(43584)); ({ const Value t69509[] = {Value(function(w4430, "", 2, {s2_34464, i_34465}, 2)), Value(0.0)}; invoke(t69508, NM(473), SITE(43585), t69509, uint32_t(2)); }); });
Value mood_34471 = ({ const Value t69510[] = {s2_34464, listed({TX(2922), TX(191), TX(191), TX(2815)})}; call(G.pick4_4137, undefined, t69510, uint32_t(2)); }); Value ask2_34472 = ({ const Value t69511[] = {Value(({ Value t69513 = add(Value(v_34469), blind_34470); (num(t69513) * num((equal(mood_34471, TX(2815)) ? Value(1.02) : ({ const Value t69512[] = {s2_34464, Value(1.06), Value(1.24)}; call(G.between5_4138, undefined, t69512, uint32_t(3)); })))); }))}; call(G.round52_4133, undefined, t69511, uint32_t(1)); });
return made(SHAPE(692), {Value(({ const Value t69514 = s2_34464; const double t69516 = num(get(t69514, NM(1), SITE(43586))); const double t69517 = (t69516 + 1.0); set(t69514, NM(1), Value(t69517), SITE(43587)); t69516; })), car3_34468, ask2_34472, mood_34471, ({ Value t69519 = add(({ const Value t69518[] = {s2_34464}; call(G.stamp2_4225, undefined, t69518, uint32_t(1)); }), Value(1.0)); add(t69519, Value(std::floor((f4367(s2_34464) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t69520[] = {s2_34464, element(G.SELLER_4271, mood_34471)}; call(G.pick4_4137, undefined, t69520, uint32_t(2)); })});
}
// x 147653
double f5023(Value t_36454) { Globals& G = *now_; 
return ((-9.0) * ({ double t75369 = (1.0 - (num(({ const Value t75367[] = {Value(Jmin(1.0, (num(t_36454) / 4.0)))}; call(G.ease16_4561, undefined, t75367, uint32_t(1)); })) * 0.2)); (t75369 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75368[] = {Value((num(t_36454) / 4.0))}; call(G.clamp37_4560, undefined, t75368, uint32_t(1)); }))), 2.0)))); }));
}
// view 147776
Value w5072(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value G14_36586 = c.fn->held_()[1];  Value t_36594 = c[0]; 
return (less(t_36594, Value(9.6), 0) ? listed({({ const Value t75606[] = {Value((num(get(P14_36585, NM(99), SITE(48032))) - 0.4)), Value((num(get(P14_36585, NM(99), SITE(48033))) - 0.1)), ({ const Value t75607[] = {t_36594, Value(1.0), Value(3.0)}; call(G.S19_4564, undefined, t75607, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75606, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G14_36586, NM(509), SITE(48034)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 147872
Value w5100(const Call& c) { (void)c;   const Value d_36664 = c.fn->held_()[0]; const Value G14_36666 = c.fn->held_()[1]; const Value v_36667 = c.fn->held_()[2]; const Value m3_36669 = c.fn->held_()[3]; const Value t_36677 = c.fn->held_()[4]; const Value run9_36678 = c.fn->held_()[5]; const double c22_36672 = num(c.fn->held_()[6]); const Value X_36670 = c.fn->held_()[7];  Value p_36681 = c[0]; 
if (equal(get(d_36664, NM(107), SITE(48138)), TX(4092))) {
(void)({ const Value t75768 = p_36681; ({ const Value t75769[] = {Value((num(get(G14_36666, NM(509), SITE(48139))) - 0.32)), Value(0.0), Value(function(w5101, "", 1, {}, 2))}; invoke(t75768, NM(404), SITE(48140), t75769, uint32_t(3)); }); });
}
if (truthy(v_36667)) {
{
(void)({ const Value t75770 = p_36681; ({ const Value t75771[] = {element(m3_36669, 0.0), element(m3_36669, 1.0), Value(function(w5102, "", 1, {}, 2)), Value(({ double t75772 = (0.05 * std::sin((num(t_36677) * 1.7))); (t75772 + (truthy(run9_36678) ? (0.04 * std::sin((num(t_36677) * 41.0))) : 0.0)); }))}; invoke(t75770, NM(404), SITE(48141), t75771, uint32_t(4)); }); });
}
} else {
if (equal(get(d_36664, NM(107), SITE(48142)), TX(4106))) {
(void)({ const Value t75773 = p_36681; ({ const Value t75774[] = {Value((num(get(G14_36666, NM(99), SITE(48143))) - 0.02)), Value(0.92), Value(function(w5103, "", 1, {}, 2))}; invoke(t75773, NM(404), SITE(48144), t75774, uint32_t(3)); }); });
} else {
{
(void)({ const Value t75775 = p_36681; ({ const Value t75776[] = {Value((num(get(G14_36666, NM(99), SITE(48145))) - 0.02)), Value(0.9), Value(function(w5104, "", 1, {}, 2))}; invoke(t75775, NM(404), SITE(48146), t75776, uint32_t(3)); }); });
if (less(t_36677, Value(c22_36672), 1)) {
(void)({ const Value t75777 = p_36681; ({ const Value t75778[] = {Value((num(add(X_36670, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5105, "", 1, {}, 2))}; invoke(t75777, NM(404), SITE(48147), t75778, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t75779 = p_36681; ({ const Value t75780[] = {listed({listed({Value((num(get(G14_36666, NM(507), SITE(48148))) - 0.02)), Value(0.52)}), listed({Value((num(get(G14_36666, NM(507), SITE(48149))) - 0.1)), Value(0.6)}), listed({Value((num(get(G14_36666, NM(507), SITE(48150))) - 0.16)), Value(0.56)})}), TX(4163), Value(0.0)}; invoke(t75779, NM(571), SITE(48151), t75780, uint32_t(3)); }); });
return undefined;
}
// function 147994
Value w5121(const Call& c) { Globals& G = *now_; (void)c;     Value v_36770 = c[0]; 
return Value(double(i32(num(({ const Value t75935[] = {v_36770, Value(255.0), Value(0.55)}; call(G.mix25_4606, undefined, t75935, uint32_t(3)); }))) | i32(0.0)));
}
// function 151052
Value w5298(const Call& c) { (void)c;   const Value n3_37517 = c.fn->held_()[0];  Value c2_37531 = c[0]; 
return Value(!truthy(({ const Value t77334 = get(n3_37517, NM(1363), SITE(49177)); ({ const Value t77335[] = {Value(function(w5299, "", 1, {c2_37531}, 2))}; invoke(t77334, NM(8), SITE(49178), t77335, uint32_t(1)); }); })));
}
// function 151257
Value w5344(const Call& c) { (void)c;   const Value e_37692 = c.fn->held_()[0];  Value c2_37701 = c[0]; 
return Value(({ Value t77577 = get(c2_37701, NM(1), SITE(49374)); equal(t77577, Value(num(get(e_37692, NM(1965), SITE(49375))))); }));
}
// getContext 10
Value w5442(const Call& c) { (void)c;      
return null;
}
// lamp 916
Value w5559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38429 = c[0]; Value x_38430 = c[1]; Value y_38431 = c[2]; Value m3_38432 = c[3]; Value col_38433 = c[4]; Value t80333 = c[5]; if (t80333.undef()) t80333 = Value(1.0); Value a2_38434 = t80333; 
if (!truthy(get(self, NM(1427), SITE(52179)))) {
return undefined;
}
double l_38435 = Jmin(60.0, ((({ double t80334 = std::fabs(num(get(K_38429, NM(1373), SITE(52180)))); (t80334 * num(get(self, NM(1427), SITE(52181)))); }) * num(m3_38432)) * 0.45));
if ((l_38435 > 4.0)) {
for (Walk t80335(listed({Value((-1.0)), Value(1.0)})); t80335.next();) { Value d_38436 = t80335.now();
(void)({ const Value t80336 = self; ({ const Value t80337[] = {get(K_38429, NM(99), SITE(52182)), get(K_38429, NM(188), SITE(52183)), x_38430, y_38431, Value((num(d_38436) * l_38435)), col_38433, Value(({ double t80338 = (0.3 * num(a2_38434)); (t80338 * num(get(get(K_38429, NM(190), SITE(52184)), NM(179), SITE(52185)))); })), Value(1.8)}; invoke(t80336, NM(195), SITE(52186), t80337, uint32_t(8)); }); });
}
}
return undefined;
}
// step 1261
Value w5589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_38685 = c[0]; Value t80752 = c[1]; if (t80752.undef()) t80752 = Value(30.0); Value v_38686 = t80752; 
double dt_38687 = (num(now3_38685) - num(get(self, NM(1276), SITE(52530)))); Value was_38688 = get(self, NM(929), SITE(52531));
(void)({ const Value t80753 = now3_38685; set(self, NM(1276), t80753, SITE(52532)); t80753; });
if (!((dt_38687 > 0.0) && (dt_38687 < 250.0))) {
return Value(false);
}
double s2_38689 = (dt_38687 / 1000.0); double late_38690 = ((dt_38687 > G.LATE2_118) ? 1.0 : 0.0);
({ const Value t80754 = self; const Value t80756 = get(t80754, NM(86), SITE(52533)); const double t80757 = (num(t80756) + 1.0); set(t80754, NM(86), Value(t80757), SITE(52534)); t80757; });
(void)({ const Value t80758 = self; const Value t80760 = get(t80758, NM(1607), SITE(52535)); const Value t80761 = add(t80760, Value(late_38690)); set(t80758, NM(1607), t80761, SITE(52536)); t80761; });
if ((std::fabs(num(v_38686)) > 0.6)) {
{
(void)({ const double t80762 = 0.0; set(self, NM(433), Value(t80762), SITE(52537)); t80762; });
(void)({ const bool t80763 = true; set(self, NM(2339), Value(t80763), SITE(52538)); t80763; });
}
} else {
if (less(({ const Value t80764 = self; const Value t80766 = get(t80764, NM(433), SITE(52539)); const Value t80767 = add(t80766, Value(s2_38689)); set(t80764, NM(433), t80767, SITE(52540)); t80767; }), Value(1.5), 1)) {
(void)({ const bool t80768 = false; set(self, NM(2339), Value(t80768), SITE(52541)); t80768; });
}
}
if ((dt_38687 < 100.0)) {
{
double k_38691 = Jmin(0.05, (dt_38687 / 900.0));
(void)({ const Value t80769 = self; const Value t80771 = get(t80769, NM(2384), SITE(52542)); const Value t80772 = add(t80771, Value(((dt_38687 - num(get(self, NM(2384), SITE(52543)))) * k_38691))); set(t80769, NM(2384), t80772, SITE(52544)); t80772; });
(void)({ const Value t80773 = self; const Value t80775 = get(t80773, NM(498), SITE(52545)); const Value t80776 = add(t80775, Value(((late_38690 - num(get(self, NM(498), SITE(52546)))) * k_38691))); set(t80773, NM(498), t80776, SITE(52547)); t80776; });
}
}
(void)({ const Value t80777 = self; const Value t80779 = get(t80777, NM(863), SITE(52548)); const Value t80780 = add(t80779, Value(((late_38690 - num(get(self, NM(863), SITE(52549)))) * Jmin(0.05, (dt_38687 / 4000.0))))); set(t80777, NM(863), t80780, SITE(52550)); t80780; });
(void)({ const Value t80781 = self; const Value t80783 = get(t80781, NM(603), SITE(52551)); const Value t80784 = add(t80783, Value(s2_38689)); set(t80781, NM(603), t80784, SITE(52552)); t80784; });
(void)({ const Value t80785 = self; const Value t80787 = get(t80785, NM(1143), SITE(52553)); const Value t80788 = add(t80787, Value(s2_38689)); set(t80785, NM(1143), t80788, SITE(52554)); t80788; });
(void)({ const Value t80789 = self; const Value t80791 = get(t80789, NM(2386), SITE(52555)); const double t80792 = (num(t80791) - s2_38689); set(t80789, NM(2386), Value(t80792), SITE(52556)); t80792; });
if (truthy(get(self, NM(2385), SITE(52557)))) {
{
if (less(get(self, NM(498), SITE(52558)), Value(0.5), 0)) {
(void)({ const bool t80793 = false; set(self, NM(2385), Value(t80793), SITE(52559)); t80793; });
}
}
} else {
if (less(get(self, NM(498), SITE(52560)), Value(0.5), 1)) {
{
(void)({ const double t80794 = 0.0; set(self, NM(726), Value(t80794), SITE(52561)); t80794; });
if (less(get(self, NM(603), SITE(52562)), Value(6.0), 0)) {
{
(void)({ const double t80795 = Jmin(240.0, (num(get(self, NM(822), SITE(52563))) * 2.5)); set(self, NM(822), Value(t80795), SITE(52564)); t80795; });
(void)({ const double t80796 = 1000000000.0; set(self, NM(603), Value(t80796), SITE(52565)); t80796; });
}
}
if (({ Value t80798 = ({ const Value t80797 = self; invoke(t80797, NM(2387), SITE(52566), nullptr, uint32_t(0)); }); less(t80798, get(self, NM(1511), SITE(52567)), 1); })) {
{
(void)({ const Value t80799 = self; const Value t80801 = get(t80799, NM(107), SITE(52568)); const double t80802 = (num(t80801) * 0.84); set(t80799, NM(107), Value(t80802), SITE(52569)); t80802; });
(void)({ const double t80803 = 0.1; set(self, NM(498), Value(t80803), SITE(52570)); t80803; });
(void)({ const double t80804 = 0.0; set(self, NM(423), Value(t80804), SITE(52571)); t80804; });
(void)({ const double t80805 = 0.0; set(self, NM(1143), Value(t80805), SITE(52572)); t80805; });
(void)({ const Value t80806 = null; set(self, NM(1205), t80806, SITE(52573)); t80806; });
}
} else {
if (less(({ const Value t80807 = self; const Value t80809 = get(t80807, NM(423), SITE(52574)); const Value t80810 = add(t80809, Value(s2_38689)); set(t80807, NM(423), t80810, SITE(52575)); t80810; }), Value(5.0), 1)) {
{
(void)({ const double t80811 = 0.0; set(self, NM(423), Value(t80811), SITE(52576)); t80811; });
if ((less(get(self, NM(2384), SITE(52577)), Value(31.5), 1) && less(get(self, NM(2384), SITE(52578)), Value(35.2), 0))) {
{
(void)({ const bool t80812 = true; set(self, NM(2385), Value(t80812), SITE(52579)); t80812; });
(void)({ const double t80813 = 1.0; set(self, NM(107), Value(t80813), SITE(52580)); t80813; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t80816 = ({ const Value t80815 = get(self, NM(2339), SITE(52581)); !truthy(t80815) ? t80815 : Value(({ Value t80814 = get(self, NM(863), SITE(52582)); less(t80814, Value(G.FEW2_119), 1); })); }); !truthy(t80816) ? t80816 : Value(less(get(self, NM(2386), SITE(52583)), Value(0.0), 2)); }))) {
{
(void)({ const double t80817 = 0.0; set(self, NM(726), Value(t80817), SITE(52584)); t80817; });
if (less(get(self, NM(1143), SITE(52585)), Value(5.0), 1)) {
{
if (truthy(({ const Value t80820 = ({ const Value t80819 = get(self, NM(1205), SITE(52586)); !truthy(t80819) ? t80819 : Value(({ Value t80818 = get(self, NM(863), SITE(52587)); less(t80818, Value((num(get(get(self, NM(1205), SITE(52588)), NM(863), SITE(52589))) * 0.75)), 1); })); }); !truthy(t80820) ? t80820 : Value(less(get(get(self, NM(1205), SITE(52590)), NM(86), SITE(52591)), Value(1.0), 3)); }))) {
{
(void)({ const Value t80821 = get(get(self, NM(1205), SITE(52592)), NM(107), SITE(52593)); set(self, NM(107), t80821, SITE(52594)); t80821; });
(void)({ const Value t80822 = null; set(self, NM(1205), t80822, SITE(52595)); t80822; });
(void)({ const double t80823 = 60.0; set(self, NM(2386), Value(t80823), SITE(52596)); t80823; });
}
} else {
if (({ Value t80825 = ({ const Value t80824 = self; invoke(t80824, NM(2387), SITE(52597), nullptr, uint32_t(0)); }); less(t80825, get(self, NM(1511), SITE(52598)), 1); })) {
{
(void)({ const Value t80830 = made(SHAPE(990), {(truthy(get(self, NM(1205), SITE(52602))) ? get(get(self, NM(1205), SITE(52599)), NM(863), SITE(52600)) : get(self, NM(863), SITE(52601))), (truthy(get(self, NM(1205), SITE(52606))) ? get(get(self, NM(1205), SITE(52603)), NM(107), SITE(52604)) : get(self, NM(107), SITE(52605))), add(({ const Value t80829 = ({ Value t80827; t80827 = ({ const Value t80828 = get(self, NM(1205), SITE(52607)); if (t80828.none()) goto L80826; get(t80828, NM(86), SITE(52608)); }); L80826: t80827; }); !t80829.none() ? t80829 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1205), t80830, SITE(52609)); t80830; });
(void)({ const Value t80831 = self; const Value t80833 = get(t80831, NM(107), SITE(52610)); const double t80834 = (num(t80833) * 0.88); set(t80831, NM(107), Value(t80834), SITE(52611)); t80834; });
}
}
}
(void)({ const double t80835 = 0.0; set(self, NM(1143), Value(t80835), SITE(52612)); t80835; });
if (less(get(self, NM(603), SITE(52613)), Value(12.0), 0)) {
{
(void)({ const double t80836 = Jmin(240.0, (num(get(self, NM(822), SITE(52614))) * 2.0)); set(self, NM(822), Value(t80836), SITE(52615)); t80836; });
(void)({ const double t80837 = 1000000000.0; set(self, NM(603), Value(t80837), SITE(52616)); t80837; });
}
}
}
}
}
} else {
if (({ Value t80838 = get(self, NM(863), SITE(52617)); less(t80838, Value((G.FEW2_119 * 0.4)), 0); })) {
{
(void)({ const Value t80839 = null; set(self, NM(1205), t80839, SITE(52618)); t80839; });
if ((less(get(self, NM(107), SITE(52619)), Value(1.0), 0) && ({ Value t80844 = ({ const Value t80840 = self; const Value t80842 = get(t80840, NM(726), SITE(52620)); const Value t80843 = add(t80842, Value(s2_38689)); set(t80840, NM(726), t80843, SITE(52621)); t80843; }); less(t80844, get(self, NM(822), SITE(52622)), 1); }))) {
{
(void)({ const double t80845 = 0.0; set(self, NM(726), Value(t80845), SITE(52623)); t80845; });
(void)({ const double t80846 = 0.0; set(self, NM(603), Value(t80846), SITE(52624)); t80846; });
(void)({ const double t80847 = Jmin(1.0, (num(get(self, NM(107), SITE(52625))) / 0.88)); set(self, NM(107), Value(t80847), SITE(52626)); t80847; });
}
}
}
} else {
(void)({ const double t80848 = Jmax(0.0, (num(get(self, NM(726), SITE(52627))) - s2_38689)); set(self, NM(726), Value(t80848), SITE(52628)); t80848; });
}
}
}
}
(void)({ const Value t80850 = ({ const Value t80849 = self; invoke(t80849, NM(2387), SITE(52629), nullptr, uint32_t(0)); }); set(self, NM(929), t80850, SITE(52630)); t80850; });
return Value(!equal(get(self, NM(929), SITE(52631)), was_38688));
}
// clear 1505
Value w5604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t81022 = Value(object()); set(self, NM(191), t81022, SITE(52833)); t81022; });
return undefined;
}
// function 3891
Value w5851(const Call& c) { (void)c;   const Value p_40218 = c.fn->held_()[0];  const Value t84586 = listOf(c[0]); Value c2_40229 = element(t84586, 0.0); Value on13_40230 = element(t84586, 1.0); Value i_40231 = c[1]; 
return ({ const Value t84589 = on13_40230; !truthy(t84589) ? t84589 : ({ const Value t84587 = p_40218; ({ const Value t84588[] = {Value(((-54.0) + (num(i_40231) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_40229}; invoke(t84587, NM(204), SITE(55108), t84588, uint32_t(6)); }); }); });
}
// live 5639
Value w5967(const Call& c) { Globals& G = *now_; (void)c;     Value p_40966 = c[0]; Value S37_40967 = c[1]; Value D9_40968 = c[2]; Value v_40969 = c[3]; 
Value t_40970 = get(v_40969, NM(93), SITE(56201));
(void)({ const Value t86320 = p_40966; ({ const Value t86321[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86322[] = {t_40970, D9_40968}; call(G.press_181, undefined, t86322, uint32_t(2)); }), TX(5240)}; invoke(t86320, NM(2436), SITE(56202), t86321, uint32_t(7)); }); });
(void)({ const Value t86323 = p_40966; ({ const Value t86324[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86325[] = {t_40970}; call(G.oilP_177, undefined, t86325, uint32_t(1)); }), TX(5240)}; invoke(t86323, NM(2436), SITE(56203), t86324, uint32_t(7)); }); });
(void)({ const Value t86326 = p_40966; ({ const Value t86327[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86328[] = {t_40970}; call(G.water_179, undefined, t86328, uint32_t(1)); }), TX(5240)}; invoke(t86326, NM(2436), SITE(56204), t86327, uint32_t(7)); }); });
(void)({ const Value t86329 = p_40966; ({ const Value t86330[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t86331[] = {t_40970, D9_40968}; call(G.fuel_180, undefined, t86331, uint32_t(2)); }), TX(5240)}; invoke(t86329, NM(2436), SITE(56205), t86330, uint32_t(7)); }); });
(void)({ const Value t86332 = p_40966; ({ const Value t86333[] = {get(v_40969, NM(57), SITE(56206)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t86334 = v_40969; ({ const Value t86335[] = {TX(5576), TX(5582)}; invoke(t86334, NM(196), SITE(56207), t86335, uint32_t(2)); }); }), ({ Obj* t86336 = object(2); copyInto(t86336, G.SANS_189); t86336->put(NM(2400), Value(19.0)); Value{t86336}; })}; invoke(t86332, NM(2430), SITE(56208), t86333, uint32_t(6)); }); });
(void)({ const Value t86337 = p_40966; ({ const Value t86338[] = {get(v_40969, NM(867), SITE(56209)), Value(61.0), Value(57.0), Value(13.0), TX(5576), ({ Obj* t86339 = object(2); copyInto(t86339, G.SANS_189); t86339->put(NM(2400), Value(32.0)); Value{t86339}; })}; invoke(t86337, NM(2430), SITE(56210), t86338, uint32_t(6)); }); });
(void)({ const Value t86340 = p_40966; ({ const Value t86341[] = {get(v_40969, NM(2439), SITE(56211)), Value(61.0), Value(69.6), Value(6.4), TX(5579), made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t86340, NM(60), SITE(56212), t86341, uint32_t(6)); }); });
(void)({ const Value t86342 = p_40966; ({ const Value t86343[] = {Value(50.0), Value(3.0), ({ const Value t86344 = p_40966; ({ const Value t86345[] = {S37_40967, get(v_40969, NM(28), SITE(56213))}; invoke(t86344, NM(1353), SITE(56214), t86345, uint32_t(2)); }); }), TX(4797), Value(79.0), Value(5.0), TX(5240), Value(0.0), made(SHAPE(1073), {TX(5576)})}; invoke(t86342, NM(522), SITE(56215), t86343, uint32_t(9)); }); });
Value x_40971 = get(p_40966, NM(0), SITE(56216));
(void)({ const Value t86346 = p_40966; ({ const Value t86347[] = {Value(50.0), Value(3.0), Value(17.0), TX(5583)}; invoke(t86346, NM(207), SITE(56217), t86347, uint32_t(4)); }); });
(void)({ const Value t86348 = p_40966; ({ const Value t86349[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5574)}; invoke(t86348, NM(306), SITE(56218), t86349, uint32_t(5)); }); });
(void)({ const Value t86350 = x_40971; invoke(t86350, NM(54), SITE(56219), nullptr, uint32_t(0)); });
(void)({ const Value t86351 = x_40971; ({ const Value t86352[] = {Value(50.0), Value(3.0)}; invoke(t86351, NM(153), SITE(56220), t86352, uint32_t(2)); }); });
(void)({ const Value t86353 = x_40971; ({ const Value t86354[] = {get(D9_40968, NM(335), SITE(56221))}; invoke(t86353, NM(526), SITE(56222), t86354, uint32_t(1)); }); });
(void)({ const Value t86355 = TX(5584); set(x_40971, NM(49), t86355, SITE(56223)); t86355; });
(void)({ const Value t86356 = x_40971; invoke(t86356, NM(132), SITE(56224), nullptr, uint32_t(0)); });
{ double i_40972 = 0.0;
for (; (i_40972 < 3.0); (i_40972 = (i_40972 + 1.0))) {
{
double a2_40973 = (({ double t86358 = i_40972; (t86358 * G.TAU3_166); }) / 3.0); double b_40974 = (a2_40973 + (G.TAU3_166 / 3.0)); double m3_40975 = (a2_40973 + (G.TAU3_166 / 6.0));
if (!truthy(i_40972)) {
(void)({ const Value t86359 = x_40971; ({ const Value t86360[] = {Value((std::cos(a2_40973) * 15.0)), Value((std::sin(a2_40973) * 15.0))}; invoke(t86359, NM(139), SITE(56225), t86360, uint32_t(2)); }); });
}
(void)({ const Value t86361 = x_40971; ({ const Value t86362[] = {Value((std::cos(m3_40975) * 13.0)), Value((std::sin(m3_40975) * 13.0)), Value((std::cos(b_40974) * 15.0)), Value((std::sin(b_40974) * 15.0))}; invoke(t86361, NM(322), SITE(56226), t86362, uint32_t(4)); }); });
}
} }
(void)({ const Value t86363 = x_40971; invoke(t86363, NM(134), SITE(56227), nullptr, uint32_t(0)); });
(void)({ const Value t86364 = x_40971; invoke(t86364, NM(61), SITE(56228), nullptr, uint32_t(0)); });
(void)({ const Value t86365 = p_40966; ({ const Value t86366[] = {Value(50.0), Value(3.0), Value(5.4), TX(5583)}; invoke(t86365, NM(207), SITE(56229), t86366, uint32_t(4)); }); });
(void)({ const Value t86367 = p_40966; ({ const Value t86368[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5425)}; invoke(t86367, NM(306), SITE(56230), t86368, uint32_t(5)); }); });
return undefined;
}
// X 5808
Value w5977(const Call& c) { (void)c;     Value f3_41032 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_41032))));
}
// function 6811
Value w6080(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41485 = c.fn->held_()[0]; const Value S37_41486 = c.fn->held_()[1];  Value i_41490 = c[0]; Value f3_41491 = c[1]; 
return ({ const Value t88040 = self; ({ const Value t88041[] = {p_41485, f3_41491, (({ double t88042 = (num(f3_41491) * num(get(S37_41486, NM(252), SITE(57305)))); less(Value(t88042), get(S37_41486, NM(1067), SITE(57306)), 3); }) ? TX(5885) : TX(5886))}; invoke(t88040, NM(1564), SITE(57307), t88041, uint32_t(3)); }); });
}
// state 7201
Value w6117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41700 = c[0]; Value t_41701 = c[1]; Value L2_41702 = c[2]; 
Value s2_41703 = (!truthy(get(t_41701, NM(1366), SITE(57843))) ? null : (truthy(get(t_41701, NM(2252), SITE(57842))) ? listed({TX(5935), get(G.C_113, NM(58), SITE(57819))}) : (!truthy(get(t_41701, NM(2178), SITE(57841))) ? listed({TX(5936), get(G.C_113, NM(58), SITE(57820))}) : (truthy(get(t_41701, NM(1939), SITE(57840))) ? listed({TX(5937), get(G.C_113, NM(1067), SITE(57821))}) : (truthy(get(t_41701, NM(1810), SITE(57839))) ? listed({TX(5938), get(G.C_113, NM(1067), SITE(57822))}) : (truthy(get(t_41701, NM(2259), SITE(57838))) ? listed({TX(5939), get(G.C_113, NM(58), SITE(57823))}) : (truthy(get(t_41701, NM(2160), SITE(57837))) ? listed({TX(5940), get(G.C_113, NM(1067), SITE(57824))}) : (truthy(get(t_41701, NM(2206), SITE(57836))) ? listed({TX(5941), TX(5942)}) : ((less(get(t_41701, NM(1900), SITE(57834)), Value(0.3), 1) && less(get(t_41701, NM(2364), SITE(57835)), Value(6.0), 1)) ? listed({TX(5943), get(G.C_113, NM(58), SITE(57825))}) : ((less(get(t_41701, NM(1900), SITE(57832)), Value((-0.3)), 0) && less(get(t_41701, NM(1739), SITE(57833)), Value(5.0), 1)) ? listed({TX(5944), get(G.C_113, NM(58), SITE(57826))}) : (truthy(get(t_41701, NM(2456), SITE(57831))) ? listed({TX(5945), get(G.C_113, NM(59), SITE(57827))}) : ((less(get(t_41701, NM(522), SITE(57829)), Value(0.05), 1) && less(get(t_41701, NM(1739), SITE(57830)), Value(3.0), 1)) ? listed({TX(5946), get(G.C_113, NM(1067), SITE(57828))}) : null))))))))))));
if (!truthy(s2_41703)) {
return undefined;
}
double room7_41704 = (({ Value t88636 = get(self, NM(2414), SITE(57844)); (num(t88636) - num(get(self, NM(2413), SITE(57845)))); }) - 4.0);
double q2_41705 = 13.0;
(void)({ const Value t88638 = ({ const Value t88637[] = {Value(q2_41705), Value(600.0)}; call(G.F_114, undefined, t88637, uint32_t(2)); }); set(x_41700, NM(48), t88638, SITE(57846)); t88638; });
(void)(q2_41705 = Jmax(9.8, Jmin(13.0, ({ double t88641 = (q2_41705 * room7_41704); (t88641 / num(get(({ const Value t88639 = x_41700; ({ const Value t88640[] = {element(s2_41703, 0.0)}; invoke(t88639, NM(50), SITE(57847), t88640, uint32_t(1)); }); }), NM(51), SITE(57848)))); }))));
(void)({ const Value t88643 = ({ const Value t88642[] = {Value(q2_41705), Value(600.0)}; call(G.F_114, undefined, t88642, uint32_t(2)); }); set(x_41700, NM(48), t88643, SITE(57849)); t88643; });
(void)({ const Value t88644 = TX(34); set(x_41700, NM(52), t88644, SITE(57850)); t88644; });
(void)({ const Value t88645 = TX(2262); set(x_41700, NM(1665), t88645, SITE(57851)); t88645; });
(void)({ const Value t88646 = element(s2_41703, 1.0); set(x_41700, NM(49), t88646, SITE(57852)); t88646; });
(void)({ const Value t88647 = x_41700; ({ const Value t88648[] = {element(s2_41703, 0.0), Value((num(({ Value t88649 = get(self, NM(2413), SITE(57853)); add(t88649, get(self, NM(2414), SITE(57854))); })) / 2.0)), Value((num(get(L2_41702, NM(1756), SITE(57855))) - 3.0))}; invoke(t88647, NM(53), SITE(57856), t88648, uint32_t(3)); }); });
(void)({ const Value t88650 = TX(35); set(x_41700, NM(52), t88650, SITE(57857)); t88650; });
return undefined;
}
// n 7562
Value w6132(const Call& c) { (void)c;      
return Value(16.0);
}
// function 7756
Value w6142(const Call& c) { (void)c;     Value __41796 = c[0]; Value n3_41797 = c[1]; 
return ({ const Value t88788 = global(NM(126), SITE(57941)); ({ const Value t88789[] = {made(SHAPE(9), {n3_41797}), Value(function(w6143, "", 2, {n3_41797}, 2))}; invoke(t88788, NM(127), SITE(57942), t88789, uint32_t(2)); }); });
}
// function 7899
Value w6150(const Call& c) { (void)c;   const Value X_41815 = c.fn->held_()[0];  Value q2_41816 = c[0]; 
return Value(((equal(get(q2_41816, NM(9), SITE(57956)), TX(97)) && less(X_41815, get(q2_41816, NM(81), SITE(57957)), 1)) && less(X_41815, get(q2_41816, NM(82), SITE(57958)), 0)));
}
// make 8980
Value w6200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_41998 = c[0]; Value kind3_41999 = c[1]; Value name_42000 = c[2]; Value i_42001 = c[3]; Value t89051 = c[4]; if (t89051.undef()) t89051 = Value(0.0); Value t_42002 = t89051; 
Value w_42003 = get(self, NM(32), SITE(58127)); Value sd_42004 = get(w_42003, NM(72), SITE(58128)); Value k_42006 = element(G.KIND2_312, kind3_41999); Value RG_42007 = get(get(w_42003, NM(62), SITE(58129)), NM(365), SITE(58130)); Value half5_42008 = ({ const Value t89052[] = {f6201(2.0, sd_42004, i_42001, t_42002), get(k_42006, NM(314), SITE(58131))}; call(G.pick_315, undefined, t89052, uint32_t(2)); }); Value near11_42009 = ({ const Value t89053[] = {f6201(3.0, sd_42004, i_42001, t_42002), get(k_42006, NM(173), SITE(58132))}; call(G.pick_315, undefined, t89053, uint32_t(2)); }); Value b_42010 = made(SHAPE(1102), {s2_41998, kind3_41999, k_42006, half5_42008, near11_42009, (truthy(get(k_42006, NM(304), SITE(58135))) ? add(near11_42009, ({ const Value t89054[] = {f6201(4.0, sd_42004, i_42001, t_42002), get(k_42006, NM(263), SITE(58133))}; call(G.pick_315, undefined, t89054, uint32_t(2)); })) : Value((num(near11_42009) * num(({ const Value t89055[] = {f6201(4.0, sd_42004, i_42001, t_42002), get(k_42006, NM(305), SITE(58134))}; call(G.pick_315, undefined, t89055, uint32_t(2)); }))))), add(Value((num(i_42001) * 7.0)), t_42002), name_42000});
for (Walk t89056(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t89056.next();) { Value u_42012 = t89056.now();
{
Value R3_42013 = ({ const Value t89057 = w_42003; ({ const Value t89058[] = {add(s2_41998, Value((num(u_42012) * num(half5_42008))))}; invoke(t89057, NM(373), SITE(58136), t89058, uint32_t(1)); }); });
for (Walk t89059(listed({element(R3_42013, 0.0), element(R3_42013, 1.0)})); t89059.next();) { Value q2_42014 = t89059.now();
if (truthy(({ const bool t89063 = !equal(q2_42014, name_42000); !t89063 ? Value(t89063) : ({ const Value t89062 = ({ const Value t89061 = ({ const Value t89060 = get(element(RG_42007, q2_42014), NM(434), SITE(58137)); truthy(t89060) ? t89060 : get(element(RG_42007, q2_42014), NM(394), SITE(58138)); }); truthy(t89061) ? t89061 : get(element(RG_42007, q2_42014), NM(66), SITE(58139)); }); truthy(t89062) ? t89062 : get(element(RG_42007, q2_42014), NM(98), SITE(58140)); }); }))) {
return null;
}
}
}
}
for (Walk t89064(({ const Value t89065 = w_42003; ({ const Value t89066[] = {Value(((num(s2_41998) - (num(half5_42008) * 1.2)) - 300.0)), add(add(s2_41998, Value((num(half5_42008) * 1.2))), Value(300.0))}; invoke(t89065, NM(83), SITE(58141), t89066, uint32_t(2)); }); })); t89064.next();) { Value o_42015 = t89064.now();
{
Value a2_42016 = get(o_42015, NM(81), SITE(58142)); Value e_42017 = ({ const Value t89067 = get(o_42015, NM(82), SITE(58143)); !t89067.none() ? t89067 : get(o_42015, NM(81), SITE(58144)); });
if (equal(get(o_42015, NM(9), SITE(58145)), TX(159))) {
{
if (((equal(get(o_42015, NM(140), SITE(58146)), TX(167)) && !equal(kind3_41999, TX(2014))) || ((({ Value t89068 = get(o_42015, NM(74), SITE(58147)); less(t89068, Value((num(near11_42009) * 0.62)), 1); }) && ({ Value t89069 = get(o_42015, NM(74), SITE(58148)); less(t89069, Value((num(get(b_42010, NM(305), SITE(58149))) * 1.12)), 0); })) && ({ double t89070 = std::fabs((num(a2_42016) - num(s2_41998))); less(Value(t89070), add(half5_42008, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_42015, NM(9), SITE(58150)), TX(41)) || equal(get(o_42015, NM(9), SITE(58151)), TX(42))) || equal(get(o_42015, NM(9), SITE(58152)), TX(17))) || equal(get(o_42015, NM(9), SITE(58153)), TX(18))) || equal(get(o_42015, NM(9), SITE(58154)), TX(97))) || equal(get(o_42015, NM(9), SITE(58155)), TX(43))) && less(e_42017, Value(((num(s2_41998) - num(half5_42008)) - 60.0)), 1)) && less(a2_42016, add(add(s2_41998, half5_42008), Value(60.0)), 0)) && !(less(near11_42009, Value(2000.0), 1) && !equal(get(o_42015, NM(9), SITE(58156)), TX(97))))) {
return null;
}
}
}
}
{ double q2_42018 = 0.0;
for (; (q2_42018 < 4.0); (q2_42018 = (q2_42018 + 1.0)), (void)({ const Value t89071 = b_42010; const Value t89073 = get(t89071, NM(314), SITE(58157)); const double t89074 = (num(t89073) * 0.7); set(t89071, NM(314), Value(t89074), SITE(58158)); t89074; })) {
if (truthy(({ const Value t89076 = self; ({ const Value t89077[] = {b_42010, ({ const Value t89078[] = {f6201(5.0, sd_42004, i_42001, t_42002), get(k_42006, NM(423), SITE(58159))}; call(G.pick_315, undefined, t89078, uint32_t(2)); })}; invoke(t89076, NM(395), SITE(58160), t89077, uint32_t(2)); }); }))) {
return b_42010;
}
} }
return null;
}
// function 10023
Value w6287(const Call& c) { (void)c;     Value v_42551 = c[0]; 
return Value((num(v_42551) * 0.8));
}
// day 10869
Value w6357(const Call& c) { (void)c;     Value e_42991 = c[0]; 
return Value(less(get(e_42991, NM(289), SITE(59778)), Value((-4.0)), 1));
}
// alpchurch 11238
Value w6377(const Call& c) { (void)c;     Value K_43065 = c[0]; Value i_43066 = c[1]; Value T4_43067 = c[2]; 
(void)({ Value t91673 = get(T4_43067, NM(76), SITE(59846)); Value t91674 = add(get(T4_43067, NM(33), SITE(59847)), Value(1.0)); Value t91675 = get(T4_43067, NM(191), SITE(59848)); f200(K_43065, t91673, t91674, t91675, made(SHAPE(1121), {get(i_43066, NM(72), SITE(59849)), get(T4_43067, NM(197), SITE(59850)), get(T4_43067, NM(195), SITE(59851))})); });
Value P14_43068 = f89(K_43065, T4_43067, undefined); Value kind3_43069 = (less(({ const Value t91676 = T4_43067; ({ const Value t91677[] = {Value(3.0)}; invoke(t91676, NM(97), SITE(59852), t91677, uint32_t(1)); }); }), Value(0.5), 0) ? TX(70) : TX(90));
(void)({ const Value t91678 = P14_43068; ({ const Value t91679[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_43069, Value(Jmod(num(get(i_43066, NM(72), SITE(59853))), 5.0))}; invoke(t91678, NM(221), SITE(59854), t91679, uint32_t(5)); }); });
if (less(({ const Value t91680 = T4_43067; ({ const Value t91681[] = {Value(4.0)}; invoke(t91680, NM(97), SITE(59855), t91681, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t91682 = P14_43068; ({ const Value t91683[] = {Value(23.0), Value(0.0), Value(11.0), kind3_43069, Value((Jmod(num(get(i_43066, NM(72), SITE(59856))), 5.0) + 1.0))}; invoke(t91682, NM(221), SITE(59857), t91683, uint32_t(5)); }); });
}
return undefined;
}
// dam 11636
Value w6419(const Call& c) { Globals& G = *now_; (void)c;     Value K_43341 = c[0]; Value i_43342 = c[1]; Value T4_43343 = c[2]; 
const Value t92403 = K_43341; needObject(t92403); Value c2_43344 = get(t92403, NM(99), SITE(60371)); Value css11_43345 = get(t92403, NM(188), SITE(60372)); Value L2_43346 = get(t92403, NM(190), SITE(60373)); const Value t92404 = T4_43343; needObject(t92404); Value m3_43347 = get(t92404, NM(191), SITE(60374)); Value X_43348 = get(t92404, NM(76), SITE(60375)); Value y_43349 = get(t92404, NM(33), SITE(60376)); double w_43350 = (95.0 + (60.0 * num(({ const Value t92405 = T4_43343; ({ const Value t92406[] = {Value(1.0)}; invoke(t92405, NM(97), SITE(60377), t92406, uint32_t(1)); }); })))); double h4_43351 = 62.0; double top2_43352 = (num(y_43349) - (h4_43351 * num(m3_43347)));

(void)({ const Value t92407 = c2_43344; invoke(t92407, NM(132), SITE(60378), nullptr, uint32_t(0)); });
(void)({ const Value t92408 = c2_43344; ({ const Value t92409[] = {Value((num(X_43348) - (w_43350 * num(m3_43347)))), Value(top2_43352)}; invoke(t92408, NM(139), SITE(60379), t92409, uint32_t(2)); }); });
(void)({ const Value t92410 = c2_43344; ({ const Value t92411[] = {X_43348, Value((top2_43352 + (5.0 * num(m3_43347)))), add(X_43348, Value((w_43350 * num(m3_43347)))), Value(top2_43352)}; invoke(t92410, NM(322), SITE(60380), t92411, uint32_t(4)); }); });
(void)({ const Value t92412 = c2_43344; ({ const Value t92413[] = {add(X_43348, Value(((w_43350 * 0.6) * num(m3_43347)))), add(y_43349, Value((6.0 * num(m3_43347))))}; invoke(t92412, NM(138), SITE(60381), t92413, uint32_t(2)); }); });
(void)({ const Value t92414 = c2_43344; ({ const Value t92415[] = {Value((num(X_43348) - ((w_43350 * 0.6) * num(m3_43347)))), add(y_43349, Value((6.0 * num(m3_43347))))}; invoke(t92414, NM(138), SITE(60382), t92415, uint32_t(2)); }); });
(void)({ const Value t92416 = c2_43344; invoke(t92416, NM(137), SITE(60383), nullptr, uint32_t(0)); });
(void)({ const Value t92419 = ({ const Value t92417 = T4_43343; ({ const Value t92418[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t92417, NM(197), SITE(60384), t92418, uint32_t(1)); }); }); set(c2_43344, NM(49), t92419, SITE(60385)); t92419; });
(void)({ const Value t92420 = c2_43344; invoke(t92420, NM(134), SITE(60386), nullptr, uint32_t(0)); });
(void)({ const Value t92421 = get(T4_43343, NM(195), SITE(60387)); set(c2_43344, NM(131), t92421, SITE(60388)); t92421; });
(void)({ const double t92422 = 0.8; set(c2_43344, NM(135), Value(t92422), SITE(60389)); t92422; });
(void)({ const Value t92423 = c2_43344; invoke(t92423, NM(136), SITE(60390), nullptr, uint32_t(0)); });
(void)({ const Value t92424 = c2_43344; invoke(t92424, NM(54), SITE(60391), nullptr, uint32_t(0)); });
(void)({ const double t92425 = 0.3; set(c2_43344, NM(151), Value(t92425), SITE(60392)); t92425; });
(void)({ const Value t92426 = c2_43344; invoke(t92426, NM(132), SITE(60393), nullptr, uint32_t(0)); });
{ double e_43358 = (-5.0);
for (; (e_43358 <= 5.0); (e_43358 = (e_43358 + 1.0))) {
{
(void)({ const Value t92428 = c2_43344; ({ const Value t92429[] = {add(X_43348, Value((((e_43358 * w_43350) * 0.17) * num(m3_43347)))), Value((top2_43352 + (3.0 * num(m3_43347))))}; invoke(t92428, NM(139), SITE(60394), t92429, uint32_t(2)); }); });
(void)({ const Value t92430 = c2_43344; ({ const Value t92431[] = {add(X_43348, Value((((e_43358 * w_43350) * 0.11) * num(m3_43347)))), add(y_43349, Value((4.0 * num(m3_43347))))}; invoke(t92430, NM(138), SITE(60395), t92431, uint32_t(2)); }); });
}
} }
(void)({ const Value t92432 = c2_43344; invoke(t92432, NM(136), SITE(60396), nullptr, uint32_t(0)); });
(void)({ const Value t92433 = c2_43344; invoke(t92433, NM(61), SITE(60397), nullptr, uint32_t(0)); });
(void)({ const Value t92437 = ({ const Value t92434[] = {({ const Value t92435 = K_43341; ({ const Value t92436[] = {get(L2_43346, NM(238), SITE(60398)), G.WHITE5_408, Value((0.3 + (0.5 * num(get(L2_43346, NM(223), SITE(60399))))))}; invoke(t92435, NM(189), SITE(60400), t92436, uint32_t(3)); }); }), Value(0.75)}; call(css11_43345, undefined, t92434, uint32_t(2)); }); set(c2_43344, NM(49), t92437, SITE(60401)); t92437; });
if (less(({ const Value t92438 = T4_43343; ({ const Value t92439[] = {Value(2.0)}; invoke(t92438, NM(97), SITE(60402), t92439, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t92440 = c2_43344; ({ const Value t92441[] = {Value((num(X_43348) - 1.0)), Value((top2_43352 + (3.0 * num(m3_43347)))), Value(2.2), Value((h4_43351 * num(m3_43347)))}; invoke(t92440, NM(235), SITE(60403), t92441, uint32_t(4)); }); });
}
(void)f6420((-1.0), c2_43344, X_43348, w_43350, m3_43347, y_43349, h4_43351, top2_43352, i_43342, K_43341, L2_43346, T4_43343, css11_43345);
(void)f6420(1.0, c2_43344, X_43348, w_43350, m3_43347, y_43349, h4_43351, top2_43352, i_43342, K_43341, L2_43346, T4_43343, css11_43345);
{ double e_43359 = (-6.0);
for (; (e_43359 <= 6.0); (e_43359 = (e_43359 + 1.0))) {
{
Value a2_43360 = ({ const Value t92443 = L2_43346; ({ const Value t92444[] = {Value(((e_43359 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t92443, NM(171), SITE(60404), t92444, uint32_t(4)); }); });
if (less(a2_43360, Value(0.01), 1)) {
(void)({ const Value t92446 = ({ const Value t92445[] = {G.WARM5_409, Value((0.8 * num(a2_43360)))}; call(css11_43345, undefined, t92445, uint32_t(2)); }); set(c2_43344, NM(49), t92446, SITE(60405)); t92446; });
(void)({ const Value t92447 = c2_43344; ({ const Value t92448[] = {add(X_43348, Value((((e_43359 * w_43350) * 0.15) * num(m3_43347)))), Value((top2_43352 - 1.5)), Value(1.2), Value(1.2)}; invoke(t92447, NM(235), SITE(60406), t92448, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// balloonup 12319
Value w6453(const Call& c) { Globals& G = *now_; (void)c;     Value K_43607 = c[0]; Value q2_43608 = c[1]; Value T4_43609 = c[2]; 
const Value t93357 = K_43607; needObject(t93357); Value c2_43610 = get(t93357, NM(99), SITE(61103)); const Value t93358 = T4_43609; needObject(t93358); Value x_43611 = get(t93358, NM(0), SITE(61104)); Value y_43612 = get(t93358, NM(33), SITE(61105)); Value m3_43613 = get(t93358, NM(191), SITE(61106)); double up6_43614 = (4.0 + (3.0 * std::sin(num(({ double t93359 = (num(get(K_43607, NM(94), SITE(61107))) * 0.05); add(Value(t93359), get(q2_43608, NM(78), SITE(61108))); }))))); double R3_43615 = (8.5 * num(m3_43613)); double Y_43616 = (num(y_43612) - ((up6_43614 + 17.0) * num(m3_43613)));
{ double e_43617 = 0.0;
for (; (e_43617 < 7.0); (e_43617 = (e_43617 + 1.0))) {
{
(void)({ const Value t93363 = ({ const Value t93361 = T4_43609; ({ const Value t93362[] = {(truthy(double(i32(e_43617) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t93361, NM(134), SITE(61109), t93362, uint32_t(1)); }); }); set(c2_43610, NM(49), t93363, SITE(61110)); t93363; });
(void)({ const Value t93364 = c2_43610; invoke(t93364, NM(132), SITE(61111), nullptr, uint32_t(0)); });
(void)({ const Value t93365 = c2_43610; ({ const Value t93366[] = {x_43611, Value(Y_43616), Value((R3_43615 * (1.0 - (e_43617 / 7.0)))), Value((R3_43615 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93365, NM(133), SITE(61112), t93366, uint32_t(7)); }); });
(void)({ const Value t93367 = c2_43610; invoke(t93367, NM(134), SITE(61113), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93368 = get(T4_43609, NM(196), SITE(61114)); set(c2_43610, NM(131), t93368, SITE(61115)); t93368; });
(void)({ const double t93369 = 0.8; set(c2_43610, NM(135), Value(t93369), SITE(61116)); t93369; });
(void)({ const Value t93370 = c2_43610; invoke(t93370, NM(132), SITE(61117), nullptr, uint32_t(0)); });
(void)({ const Value t93371 = c2_43610; ({ const Value t93372[] = {x_43611, Value(Y_43616), Value(R3_43615), Value((R3_43615 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93371, NM(133), SITE(61118), t93372, uint32_t(7)); }); });
(void)({ const Value t93373 = c2_43610; ({ const Value t93374[] = {Value((num(x_43611) - (R3_43615 * 0.5))), Value((Y_43616 + (R3_43615 * 0.94)))}; invoke(t93373, NM(139), SITE(61119), t93374, uint32_t(2)); }); });
(void)({ const Value t93375 = c2_43610; ({ const Value t93376[] = {Value((num(x_43611) - (0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613))))}; invoke(t93375, NM(138), SITE(61120), t93376, uint32_t(2)); }); });
(void)({ const Value t93377 = c2_43610; ({ const Value t93378[] = {add(x_43611, Value((R3_43615 * 0.5))), Value((Y_43616 + (R3_43615 * 0.94)))}; invoke(t93377, NM(139), SITE(61121), t93378, uint32_t(2)); }); });
(void)({ const Value t93379 = c2_43610; ({ const Value t93380[] = {add(x_43611, Value((0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613))))}; invoke(t93379, NM(138), SITE(61122), t93380, uint32_t(2)); }); });
(void)({ const Value t93381 = c2_43610; invoke(t93381, NM(136), SITE(61123), nullptr, uint32_t(0)); });
(void)({ const Value t93384 = ({ const Value t93382 = T4_43609; ({ const Value t93383[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t93382, NM(134), SITE(61124), t93383, uint32_t(1)); }); }); set(c2_43610, NM(49), t93384, SITE(61125)); t93384; });
(void)({ const Value t93385 = c2_43610; ({ const Value t93386[] = {Value((num(x_43611) - (0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613)))), Value((1.6 * num(m3_43613))), Value((1.3 * num(m3_43613)))}; invoke(t93385, NM(235), SITE(61126), t93386, uint32_t(4)); }); });
for (Walk t93387(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t93387.next();) { Value e_43618 = t93387.now();
(void)({ const Value t93388 = K_43607; ({ const Value t93389[] = {add(get(q2_43608, NM(81), SITE(61127)), e_43618), get(q2_43608, NM(74), SITE(61128)), ({ Obj* t93390 = object(3); copyInto(t93390, ({ const Value t93391 = K_43607; ({ const Value t93392[] = {add(get(q2_43608, NM(78), SITE(61129)), e_43618)}; invoke(t93391, NM(323), SITE(61130), t93392, uint32_t(1)); }); })); t93390->put(NM(84), TX(940)); t93390->put(NM(85), Value((less(e_43618, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t93390}; })}; invoke(t93388, NM(96), SITE(61131), t93389, uint32_t(3)); }); });
}
return undefined;
}
// postbox 12442
Value w6459(const Call& c) { (void)c;     Value K_43661 = c[0]; Value q2_43662 = c[1]; Value T4_43663 = c[2]; 
const Value t93592 = K_43661; needObject(t93592); Value c2_43664 = get(t93592, NM(99), SITE(61277)); const Value t93593 = T4_43663; needObject(t93593); Value x_43665 = get(t93593, NM(0), SITE(61278)); Value y_43666 = get(t93593, NM(33), SITE(61279)); Value m3_43667 = get(t93593, NM(191), SITE(61280));
(void)({ const Value t93596 = ({ const Value t93594 = T4_43663; ({ const Value t93595[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t93594, NM(134), SITE(61281), t93595, uint32_t(1)); }); }); set(c2_43664, NM(49), t93596, SITE(61282)); t93596; });
(void)({ const Value t93597 = get(T4_43663, NM(196), SITE(61283)); set(c2_43664, NM(131), t93597, SITE(61284)); t93597; });
(void)({ const double t93598 = 0.9; set(c2_43664, NM(135), Value(t93598), SITE(61285)); t93598; });
(void)({ const Value t93599 = c2_43664; invoke(t93599, NM(132), SITE(61286), nullptr, uint32_t(0)); });
(void)({ const Value t93600 = c2_43664; ({ const Value t93601[] = {Value((num(x_43665) - (0.3 * num(m3_43667)))), Value((num(y_43666) - (1.5 * num(m3_43667)))), Value((0.6 * num(m3_43667))), Value((0.8 * num(m3_43667)))}; invoke(t93600, NM(227), SITE(61287), t93601, uint32_t(4)); }); });
(void)({ const Value t93602 = c2_43664; invoke(t93602, NM(134), SITE(61288), nullptr, uint32_t(0)); });
(void)({ const Value t93603 = c2_43664; invoke(t93603, NM(136), SITE(61289), nullptr, uint32_t(0)); });
(void)({ const Value t93604 = c2_43664; invoke(t93604, NM(132), SITE(61290), nullptr, uint32_t(0)); });
(void)({ const Value t93605 = c2_43664; ({ const Value t93606[] = {x_43665, Value((num(y_43666) - (0.7 * num(m3_43667))))}; invoke(t93605, NM(139), SITE(61291), t93606, uint32_t(2)); }); });
(void)({ const Value t93607 = c2_43664; ({ const Value t93608[] = {x_43665, y_43666}; invoke(t93607, NM(138), SITE(61292), t93608, uint32_t(2)); }); });
(void)({ const Value t93609 = c2_43664; ({ const Value t93610[] = {Value((num(x_43665) - (0.2 * num(m3_43667)))), Value((num(y_43666) - (1.32 * num(m3_43667))))}; invoke(t93609, NM(139), SITE(61293), t93610, uint32_t(2)); }); });
(void)({ const Value t93611 = c2_43664; ({ const Value t93612[] = {add(x_43665, Value((0.2 * num(m3_43667)))), Value((num(y_43666) - (1.32 * num(m3_43667))))}; invoke(t93611, NM(138), SITE(61294), t93612, uint32_t(2)); }); });
(void)({ const Value t93613 = c2_43664; invoke(t93613, NM(136), SITE(61295), nullptr, uint32_t(0)); });
if (less(m3_43667, Value(5.0), 1)) {
{
(void)({ const Value t93616 = ({ const Value t93614 = T4_43663; ({ const Value t93615[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t93614, NM(134), SITE(61296), t93615, uint32_t(1)); }); }); set(c2_43664, NM(49), t93616, SITE(61297)); t93616; });
(void)({ const Value t93617 = c2_43664; ({ const Value t93618[] = {Value((num(x_43665) - (0.16 * num(m3_43667)))), Value((num(y_43666) - (1.14 * num(m3_43667)))), Value((0.32 * num(m3_43667))), Value((0.22 * num(m3_43667)))}; invoke(t93617, NM(235), SITE(61298), t93618, uint32_t(4)); }); });
}
}
(void)({ const Value t93619 = K_43661; ({ const Value t93620[] = {add(get(q2_43662, NM(81), SITE(61299)), Value(1.1)), get(q2_43662, NM(74), SITE(61300)), ({ Obj* t93621 = object(3); copyInto(t93621, ({ const Value t93622 = K_43661; ({ const Value t93623[] = {get(q2_43662, NM(78), SITE(61301))}; invoke(t93622, NM(323), SITE(61302), t93623, uint32_t(1)); }); })); t93621->put(NM(85), Value((-1.0))); t93621->put(NM(84), TX(638)); Value{t93621}; })}; invoke(t93619, NM(96), SITE(61303), t93620, uint32_t(3)); }); });
return undefined;
}
// boxship 13012
Value w6492(const Call& c) { Globals& G = *now_; (void)c;     Value K_43947 = c[0]; Value i_43948 = c[1]; Value T4_43949 = c[2]; 
Value A3_43950 = ({ const Value t94407[] = {K_43947, i_43948, T4_43949, Value(4.2), Value(2400.0)}; call(G.afloat_433, undefined, t94407, uint32_t(5)); });
if ((!truthy(A3_43950) || ({ double t94409 = std::fabs((({ Value t94408 = get(A3_43950, NM(76), SITE(61857)); (num(t94408) - num(get(get(K_43947, NM(204), SITE(61858)), NM(0), SITE(61859)))); }) - 200.0)); (t94409 > (1100.0 + (240.0 * num(get(A3_43950, NM(191), SITE(61860)))))); }))) {
return undefined;
}
Value P14_43951 = ({ Value t94410 = get(A3_43950, NM(798), SITE(61861)); f89(K_43947, t94410, made(SHAPE(171), {get(A3_43950, NM(85), SITE(61862))})); }); double len_43952 = 366.0; Value col_43953 = ({ Value t94413 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t94413, double(i32((num(({ const Value t94411 = T4_43949; ({ const Value t94412[] = {Value(4.0)}; invoke(t94411, NM(97), SITE(61863), t94412, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_43954 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94414[] = {P14_43951, Value(len_43952), Value(17.0), col_43953, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_431, undefined, t94414, uint32_t(5)); });
(void)({ const Value t94415[] = {K_43947, P14_43951, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_432, undefined, t94415, uint32_t(5)); });
{ double e_43955 = 0.0;
for (; (e_43955 < 21.0); (e_43955 = (e_43955 + 1.0))) {
{
double a2_43956 = ((-168.0) + (e_43955 * 15.4));
if (((e_43955 == 4.0) || (e_43955 == 14.0))) {
{
(void)({ const Value t94417 = P14_43951; ({ const Value t94418[] = {Value(a2_43956), Value(17.0), Value(13.0), Value(((e_43955 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94417, NM(204), SITE(61864), t94418, uint32_t(5)); }); });
if ((e_43955 == 14.0)) {
{
(void)({ const Value t94419 = P14_43951; ({ const Value t94420[] = {Value((a2_43956 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t94419, NM(204), SITE(61865), t94420, uint32_t(5)); }); });
(void)({ const Value t94421 = P14_43951; ({ const Value t94422[] = {Value((a2_43956 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_43948, NM(72), SITE(61866))}; invoke(t94421, NM(214), SITE(61867), t94422, uint32_t(9)); }); });
(void)({ const Value t94423 = P14_43951; ({ const Value t94424[] = {Value((a2_43956 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_43948, NM(72), SITE(61868)), Value(1.0))}; invoke(t94423, NM(214), SITE(61869), t94424, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_43957 = (5.0 + double(i32((num(({ const Value t94425 = T4_43949; ({ const Value t94426[] = {Value(5.0), Value(e_43955)}; invoke(t94425, NM(97), SITE(61870), t94426, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_43958 = 0.0;
for (; (q2_43958 < hh_43957); (q2_43958 = (q2_43958 + 1.0))) {
(void)({ const Value t94428 = P14_43951; ({ const Value t94429[] = {Value(a2_43956), Value((17.4 + (q2_43958 * 2.6))), Value(14.0), Value(2.6), element(BOX6_43954, double(i32((num(({ const Value t94430 = T4_43949; ({ const Value t94431[] = {Value(6.0), Value(({ double t94432 = (e_43955 * 11.0); (t94432 + q2_43958); }))}; invoke(t94430, NM(97), SITE(61871), t94431, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_43950, NM(191), SITE(61872)), Value(1.6), 1))}; invoke(t94428, NM(204), SITE(61873), t94429, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t94433 = P14_43951; ({ const Value t94434[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_261, Value(0.9)}; invoke(t94433, NM(217), SITE(61874), t94434, uint32_t(5)); }); });
(void)({ const Value t94435 = P14_43951; ({ const Value t94436[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_261, Value(0.9)}; invoke(t94435, NM(217), SITE(61875), t94436, uint32_t(5)); }); });
(void)({ const Value t94437[] = {K_43947, P14_43951, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_273, undefined, t94437, uint32_t(5)); });
for (Walk t94438(listed({Value(212.0), Value((-205.0))})); t94438.next();) { Value d_43959 = t94438.now();
{
(void)({ const Value t94439 = P14_43951; ({ const Value t94440[] = {listed({listed({Value((num(d_43959) - 14.0)), Value(0.0)}), listed({Value((num(d_43959) - 14.0)), Value(3.0)}), listed({add(d_43959, Value(9.0)), Value(3.0)}), listed({add(d_43959, Value(14.0)), Value(4.4)}), listed({add(d_43959, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t94439, NM(203), SITE(61876), t94440, uint32_t(2)); }); });
(void)({ const Value t94441 = P14_43951; ({ const Value t94442[] = {Value((num(d_43959) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t94441, NM(204), SITE(61877), t94442, uint32_t(5)); }); });
(void)({ const Value t94443 = P14_43951; ({ const Value t94444[] = {add(d_43959, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t94443, NM(204), SITE(61878), t94444, uint32_t(5)); }); });
(void)({ const Value t94445 = P14_43951; ({ const Value t94446[] = {listed({listed({listed({Value((num(d_43959) - 2.0)), Value(3.0)}), listed({Value((num(d_43959) - 2.0)), Value(12.0)})})}), get(P14_43951, NM(196), SITE(61879)), Value(0.8)}; invoke(t94445, NM(205), SITE(61880), t94446, uint32_t(3)); }); });
}
}
(void)({ const Value t94447 = P14_43951; ({ const Value t94448[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_43951, NM(196), SITE(61881)), Value(0.7)}; invoke(t94447, NM(205), SITE(61882), t94448, uint32_t(3)); }); });
return undefined;
}
// kiosk 15384
Value w6675(const Call& c) { Globals& G = *now_; (void)c;     Value K_45065 = c[0]; Value q2_45066 = c[1]; Value T4_45067 = c[2]; 
Value P14_45068 = f89(K_45065, T4_45067, undefined); Value c1_45069 = ({ Value t97327 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t97327, double(i32((num(({ const Value t97325 = T4_45067; ({ const Value t97326[] = {Value(1.0)}; invoke(t97325, NM(97), SITE(63622), t97326, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97328 = T4_45067; ({ const Value t97329[] = {get(T4_45067, NM(0), SITE(63623)), get(T4_45067, NM(33), SITE(63624)), Value(2.4)}; invoke(t97328, NM(281), SITE(63625), t97329, uint32_t(3)); }); });
(void)({ const Value t97330 = P14_45068; ({ const Value t97331[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t97330, NM(204), SITE(63626), t97331, uint32_t(5)); }); });
(void)({ const Value t97332 = P14_45068; ({ const Value t97333[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t97334 = K_45065; ({ const Value t97335[] = {({ const Value t97336 = K_45065; ({ const Value t97337[] = {({ const Value t97338 = get(K_45065, NM(190), SITE(63627)); ({ const Value t97339[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t97338, NM(229), SITE(63628), t97339, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97340 = get(K_45065, NM(190), SITE(63629)); ({ const Value t97341[] = {({ const Value t97342 = T4_45067; ({ const Value t97343[] = {Value(2.0)}; invoke(t97342, NM(97), SITE(63630), t97343, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97340, NM(171), SITE(63631), t97341, uint32_t(4)); }); }))))}; invoke(t97336, NM(189), SITE(63632), t97337, uint32_t(3)); }); })}; invoke(t97334, NM(188), SITE(63633), t97335, uint32_t(1)); }); })}; invoke(t97332, NM(204), SITE(63634), t97333, uint32_t(5)); }); });
(void)({ const Value t97344[] = {P14_45068, K_45065, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_45066, NM(78), SITE(63635))}; call(G.inside2_504, undefined, t97344, uint32_t(7)); });
(void)({ const Value t97345 = P14_45068; ({ const Value t97346[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t97345, NM(204), SITE(63636), t97346, uint32_t(5)); }); });
(void)({ const Value t97347 = P14_45068; ({ const Value t97348[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t97347, NM(204), SITE(63637), t97348, uint32_t(5)); }); });
(void)({ const Value t97349[] = {P14_45068, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_45069, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_500, undefined, t97349, uint32_t(9)); });
(void)({ const Value t97350 = P14_45068; ({ const Value t97351[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t97350, NM(204), SITE(63638), t97351, uint32_t(5)); }); });
(void)({ const Value t97352 = P14_45068; ({ const Value t97353[] = {TX(6081), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t97352, NM(60), SITE(63639), t97353, uint32_t(5)); }); });
{ double e_45070 = 0.0;
for (; (e_45070 < 4.0); (e_45070 = (e_45070 + 1.0))) {
(void)({ const Value t97355 = P14_45068; ({ const Value t97356[] = {Value(((-1.8) + (e_45070 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t97357 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t97357, Jmod(e_45070, 3.0)); }), Value(false)}; invoke(t97355, NM(204), SITE(63640), t97356, uint32_t(6)); }); });
} }
if ((less(get(get(K_45065, NM(190), SITE(63641)), NM(321), SITE(63642)), Value((-9.0)), 1) && less(get(get(K_45065, NM(91), SITE(63643)), NM(69), SITE(63644)), Value(0.4), 0))) {
{
(void)({ const Value t97358[] = {K_45065, q2_45066, Value(2.9), made(SHAPE(198), {TX(606), Value((-1.0))})}; call(G.one2_498, undefined, t97358, uint32_t(4)); });
(void)({ const Value t97359[] = {K_45065, q2_45066, Value(3.8), made(SHAPE(1160), {TX(606), Value((-1.0)), Value(1.0), TX(6082)}), Value(1.0)}; call(G.one2_498, undefined, t97359, uint32_t(5)); });
if (less(({ const Value t97360 = T4_45067; ({ const Value t97361[] = {Value(3.0)}; invoke(t97360, NM(97), SITE(63645), t97361, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97362[] = {K_45065, q2_45066, Value((-2.8)), made(SHAPE(1161), {Value(1.0), TX(48)}), Value(2.0)}; call(G.one2_498, undefined, t97362, uint32_t(5)); });
}
}
}
return undefined;
}
// function 16138
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value i_45478 = c.fn->held_()[0];  Value doy_45479 = c[0]; 
double on13_45480 = ({ Value t98589 = ({ const Value t98587[] = {doy_45479, Value(208.0), Value(224.0)}; call(G.ease_28, undefined, t98587, uint32_t(3)); }); (num(t98589) * (1.0 - num(({ const Value t98588[] = {doy_45479, Value(248.0), Value(266.0)}; call(G.ease_28, undefined, t98588, uint32_t(3)); })))); }); Value late_45481 = ({ const Value t98590[] = {doy_45479, Value(250.0), Value(280.0)}; call(G.ease_28, undefined, t98590, uint32_t(3)); }); Value a2_45482 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_45478); Value b_45483 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_45478); Value g_45484 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t98591 = a2_45482; ({ const Value t98592[] = {Value(function(w6737, "", 2, {g_45484, late_45481, b_45483, Value(on13_45480)}, 2))}; invoke(t98591, NM(41), SITE(64426), t98592, uint32_t(1)); }); });
}
// r 16542
Value f6757(Value a2_45545, Value b_45546, Value c2_45547, Box* n3_45548) { Globals& G = *now_; 
return ({ const Value t98673[] = {a2_45545, b_45546, c2_45547, (n3_45548->v = Value((num(n3_45548->v) + 1.0)))}; call(G.hash_29, undefined, t98673, uint32_t(4)); });
}
Value w6757(const Call& c) { (void)c; const Value a2_45545 = c.fn->held_()[0]; const Value b_45546 = c.fn->held_()[1]; const Value c2_45547 = c.fn->held_()[2]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f6757(a2_45545, b_45546, c2_45547, n3_45548)); }
// function 16544
Value w6759(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_45552 = c[0]; 
return element(l_45552, std::floor(({ Value t98675 = f6757(a2_45545, b_45546, c2_45547, n3_45548); (num(t98675) * num(lengthOf(l_45552, SITE(64443)))); })));
}
// function 16546
Value w6761(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f6757(a2_45545, b_45546, c2_45547, n3_45548), Value(0.5), 0) ? (-1.0) : 1.0));
}
// box 17766
Value w6794(const Call& c) { (void)c;     Value c2_45633 = c[0]; Value a2_45634 = c[1]; Value b_45635 = c[2]; Value y_45636 = c[3]; 
(void)({ const Value t98799 = c2_45633; ({ const Value t98800[] = {a2_45634, add(y_45636, Value(0.1))}; invoke(t98799, NM(139), SITE(64505), t98800, uint32_t(2)); }); });
(void)({ const Value t98801 = c2_45633; ({ const Value t98802[] = {a2_45634, add(y_45636, Value(0.38)), add(a2_45634, Value(0.2)), add(y_45636, Value(0.4))}; invoke(t98801, NM(322), SITE(64506), t98802, uint32_t(4)); }); });
(void)({ const Value t98803 = c2_45633; ({ const Value t98804[] = {Value((num(b_45635) - 0.3)), add(y_45636, Value(0.4))}; invoke(t98803, NM(138), SITE(64507), t98804, uint32_t(2)); }); });
(void)({ const Value t98805 = c2_45633; ({ const Value t98806[] = {add(b_45635, Value(0.2)), add(y_45636, Value(0.34)), add(b_45635, Value(0.3)), add(y_45636, Value(0.1))}; invoke(t98805, NM(322), SITE(64508), t98806, uint32_t(4)); }); });
(void)({ const Value t98807 = c2_45633; invoke(t98807, NM(137), SITE(64509), nullptr, uint32_t(0)); });
return Value(true);
}
// hold4 19010
Value f6866(Value V3_45924, Value c2_45915) { 
{ double i_45925 = 1.0;
for (; ({ double t99674 = i_45925; less(Value(t99674), lengthOf(get(c2_45915, NM(156), SITE(65394)), SITE(65395)), 0); }); (i_45925 = (i_45925 + 1.0))) {
{
Value p_45926 = ({ Value t99675 = get(c2_45915, NM(156), SITE(65396)); element(t99675, (i_45925 - 1.0)); }); Value o_45927 = ({ Value t99676 = get(c2_45915, NM(156), SITE(65397)); element(t99676, i_45925); }); double g_45928 = ({ double t99680 = ({ double t99678 = ({ Value t99677 = get(p_45926, NM(81), SITE(65398)); (num(t99677) - num(get(o_45927, NM(81), SITE(65399)))); }); (t99678 * num(get(c2_45915, NM(85), SITE(65400)))); }); (t99680 - (num(({ Value t99679 = get(p_45926, NM(11), SITE(65401)); add(t99679, get(o_45927, NM(11), SITE(65402))); })) / 2.0)); });
if (truthy(get(o_45927, NM(547), SITE(65403)))) {
(void)({ const double t99683 = ({ const double t99682 = Jmax(4.0, ({ Value t99681 = add(V3_45924, Value(2.5)); Jmin(num(t99681), num(add(get(p_45926, NM(141), SITE(65404)), Value(((g_45928 - 24.0) * 0.3))))); })); set(o_45927, NM(565), Value(t99682), SITE(65405)); t99682; }); set(o_45927, NM(445), Value(t99683), SITE(65406)); t99683; });
}
}
} }
return undefined;
}
// pick 20488
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46682 = c[0]; 
Value e_46683 = ({ const Value t101702 = self; ({ const Value t101703[] = {p_46682}; invoke(t101702, NM(2592), SITE(67510), t101703, uint32_t(1)); }); });
if (truthy(({ const bool t101704 = equal(element(e_46683, 0.0), TX(299)); !t101704 ? Value(t101704) : get(get(self, NM(798), SITE(67511)), NM(558), SITE(67512)); }))) {
(void)(e_46683 = ({ Arr* t101705 = array(2); t101705->push(element(({ const Value t101706[] = {({ const Value t101707 = get(get(get(self, NM(798), SITE(67513)), NM(558), SITE(67514)), NM(1363), SITE(67515)); ({ const Value t101708[] = {Value(function(w7007, "", 1, {self}, 2))}; invoke(t101707, NM(4), SITE(67516), t101708, uint32_t(1)); }); }), ({ const Value t101709 = self; invoke(t101709, NM(1274), SITE(67517), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101706, uint32_t(2)); }), 0.0)); spread(t101705, ({ const Value t101710 = e_46683; ({ const Value t101711[] = {Value(1.0)}; invoke(t101710, NM(187), SITE(67518), t101711, uint32_t(1)); }); })); Value{t101705}; }));
}
return (truthy(({ const bool t101718 = equal(Value(kindOf(element(e_46683, 0.0))), TX(1581)); t101718 ? Value(t101718) : ({ const Value t101717[] = {element(e_46683, 0.0)}; call(G.isCar_578, undefined, t101717, uint32_t(1)); }); })) ? e_46683 : ({ Arr* t101712 = array(2); t101712->push(({ const Value t101714 = ({ Value t101713 = G.STAND_612; element(t101713, element(e_46683, 0.0)); }); truthy(t101714) ? t101714 : TX(1816); })); spread(t101712, ({ const Value t101715 = e_46683; ({ const Value t101716[] = {Value(1.0)}; invoke(t101715, NM(187), SITE(67519), t101716, uint32_t(1)); }); })); Value{t101712}; }));
}
// add 20511
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46704 = c[0]; Value dir_46705 = c[1]; Value p_46706 = c[2]; Value lane3_46707 = c[3]; Value art2_46708 = c[4]; Value who4_46709 = c[5]; Value prep_46710 = c[6]; 
const Value t101750 = listOf(({ const Value t101749 = who4_46709; truthy(t101749) ? t101749 : ({ const Value t101747 = self; ({ const Value t101748[] = {p_46706}; invoke(t101747, NM(887), SITE(67554), t101748, uint32_t(1)); }); }); })); Value k0_46711 = element(t101750, 0.0); Value f3_46712 = element(t101750, 2.0); Value load_46713 = element(t101750, 3.0); Value own8_46714 = ({ const Value t101752 = ({ const bool t101751 = equal(Value(kindOf(k0_46711)), TX(1581)); !t101751 ? Value(t101751) : art2_46708; }); !truthy(t101752) ? t101752 : element(get(art2_46708, NM(1368), SITE(67555)), k0_46711); }); Value k_46715 = (truthy(own8_46714) ? k0_46711 : (equal(Value(kindOf(k0_46711)), TX(1581)) ? element(G.PLAIN2_645, k0_46711) : k0_46711)); Value rear2_46716 = (equal(k_46715, TX(2359)) ? element(({ const Value t101753[] = {({ const Value t101754 = get(get(self, NM(798), SITE(67556)), NM(2593), SITE(67557)); truthy(t101754) ? t101754 : G.TRAILERS_652; }), ({ const Value t101755 = self; invoke(t101755, NM(1274), SITE(67558), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101753, uint32_t(2)); }), 0.0) : (equal(k_46715, TX(300)) ? ({ Value t101757 = listed({TX(1915), TX(6172), TX(1913), TX(6173)}); element(t101757, double(i32((num(({ const Value t101756 = self; invoke(t101756, NM(1274), SITE(67559), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(26))); Value len_46717 = (truthy(own8_46714) ? lengthOf(own8_46714, SITE(67560)) : get(f418(k_46715, rear2_46716), NM(11), SITE(67561))); bool slow4_46718 = ((equal(k_46715, TX(1826)) || equal(k_46715, TX(1653))) || equal(k_46715, TX(1654))); bool lit6_46719 = less(get(self, NM(179), SITE(67562)), Value(0.3), 1); bool wet6_46720 = (less(get(p_46706, NM(69), SITE(67563)), Value(0.3), 1) || less(get(p_46706, NM(70), SITE(67564)), Value(2.0), 0)); bool moto2_46721 = equal(get(p_46706, NM(385), SITE(67565)), TX(161)); Value q__46722 = ({ const Value t101758 = get(self, NM(32), SITE(67566)); ({ const Value t101759[] = {s2_46704}; invoke(t101758, NM(87), SITE(67567), t101759, uint32_t(1)); }); }); Value N8_46723 = ({ const Value t101760[] = {q__46722, dir_46705}; call(G.lanesOf_44, undefined, t101760, uint32_t(2)); });
if (((slow4_46718 && moto2_46721) || (equal(k_46715, TX(1826)) && (wet6_46720 || (lit6_46719 && less(({ const Value t101761 = self; invoke(t101761, NM(1274), SITE(67568), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_46724 = get(get(self, NM(798), SITE(67569)), NM(229), SITE(67570)); Value q0_46725 = ({ const Value t101765 = ({ Value t101763; t101763 = ({ const Value t101764 = get(get(self, NM(798), SITE(67571)), NM(990), SITE(67572)); if (t101764.none()) goto L101762; element(t101764, k_46715); }); L101762: t101763; }); truthy(t101765) ? t101765 : element(G.COAT_611, k_46715); }); Value paint4_46726 = (truthy(({ const Value t101771 = global(NM(126), SITE(67577)); ({ const Value t101772[] = {q0_46725}; invoke(t101771, NM(1505), SITE(67578), t101772, uint32_t(1)); }); })) ? element(q0_46725, double(i32(({ Value t101767 = ({ const Value t101766 = self; invoke(t101766, NM(1274), SITE(67573), nullptr, uint32_t(0)); }); (num(t101767) * num(lengthOf(q0_46725, SITE(67574)))); })) | i32(0.0))) : ({ const Value t101770 = q0_46725; truthy(t101770) ? t101770 : element(c2_46724, double(i32(({ Value t101769 = ({ const Value t101768 = self; invoke(t101768, NM(1274), SITE(67575), nullptr, uint32_t(0)); }); (num(t101769) * num(lengthOf(c2_46724, SITE(67576)))); })) | i32(0.0))); })); Value o_46727 = made(SHAPE(1222), {k_46715, rear2_46716, Value(!!truthy(own8_46714)), dir_46705, s2_46704, len_46717, Value((num(f3_46712) * (1.0 + ((slow4_46718 ? 0.1 : 0.13) * (num(({ const Value t101773 = self; invoke(t101773, NM(1274), SITE(67579), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_46707, paint4_46726, (equal(k_46715, TX(300)) ? TX(260) : element(c2_46724, double(i32(({ Value t101775 = ({ const Value t101774 = self; invoke(t101774, NM(1274), SITE(67580), nullptr, uint32_t(0)); }); (num(t101775) * num(lengthOf(c2_46724, SITE(67581)))); })) | i32(0.0)))), (truthy(({ const Value t101780 = ({ const Value t101778 = ({ const Value t101776 = G.CAMP_610; ({ const Value t101777[] = {k_46715}; invoke(t101776, NM(10), SITE(67582), t101777, uint32_t(1)); }); }); !truthy(t101778) ? t101778 : get(get(self, NM(798), SITE(67583)), NM(1047), SITE(67584)); }); !truthy(t101780) ? t101780 : Value(less(({ const Value t101779 = self; invoke(t101779, NM(1274), SITE(67585), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6174) : null), ({ const Value t101781 = G.CAMP_610; ({ const Value t101782[] = {k_46715}; invoke(t101781, NM(10), SITE(67586), t101782, uint32_t(1)); }); }), Value(0.0), TX(26), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t101783 = self; invoke(t101783, NM(1274), SITE(67587), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(67588)), Value(0.0), null, Value(0.0), Value((num(({ const Value t101784 = self; invoke(t101784, NM(1274), SITE(67589), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__46722, Value(0.0)});
(void)({ Value t101785 = get(self, NM(798), SITE(67590)); f448(o_46727, k0_46711, t101785, get(self, NM(516), SITE(67591))); });
(void)({ const Value t101787 = ({ const Value t101786 = element(G.VOICE_614, k0_46711); truthy(t101786) ? t101786 : Value(0.0); }); set(o_46727, NM(1322), t101787, SITE(67592)); t101787; });
if (truthy(prep_46710)) {
(void)({ const Value t101788[] = {o_46727}; call(prep_46710, undefined, t101788, uint32_t(1)); });
}
Value L2_46728 = ({ const Value t101794 = load_46713; truthy(t101794) ? t101794 : (equal(Value(kindOf(get(get(self, NM(798), SITE(67598)), NM(1409), SITE(67599)))), TX(96)) ? ({ const Value t101789 = get(self, NM(798), SITE(67593)); ({ const Value t101790[] = {k_46715, get(self, NM(907), SITE(67594))}; invoke(t101789, NM(1409), SITE(67595), t101790, uint32_t(2)); }); }) : ({ Value t101792; t101792 = ({ const Value t101793 = get(get(self, NM(798), SITE(67596)), NM(1409), SITE(67597)); if (t101793.none()) goto L101791; element(t101793, k_46715); }); L101791: t101792; })); });
if (truthy(({ const Value t101797 = L2_46728; !truthy(t101797) ? t101797 : Value(({ Value t101796 = ({ const Value t101795 = self; invoke(t101795, NM(1274), SITE(67600), nullptr, uint32_t(0)); }); less(t101796, element(L2_46728, 1.0), 0); })); }))) {
(void)({ const Value t101800 = element(({ const Value t101798[] = {element(L2_46728, 0.0), ({ const Value t101799 = self; invoke(t101799, NM(1274), SITE(67601), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101798, uint32_t(2)); }), 0.0); set(o_46727, NM(539), t101800, SITE(67602)); t101800; });
}
(void)({ const Value t101803 = ({ const Value t101801 = self; ({ const Value t101802[] = {o_46727, s2_46704}; invoke(t101801, NM(2565), SITE(67603), t101802, uint32_t(2)); }); }); set(o_46727, NM(141), t101803, SITE(67604)); t101803; });
for (Walk t101804(({ const Value t101808 = ({ Value t101806; t101806 = ({ const Value t101807 = get(self, NM(26), SITE(67605)); if (t101807.none()) goto L101805; get(t101807, NM(156), SITE(67606)); }); L101805: t101806; }); truthy(t101808) ? t101808 : Value(array()); })); t101804.next();) { Value i_46729 = t101804.now();
{
double x_46730 = ((num(get(i_46729, NM(81), SITE(67607))) - num(s2_46704)) * num(dir_46705));
if (truthy(({ const bool t101815 = ((x_46730 > 0.0) && (x_46730 < ((({ Value t101809 = get(o_46727, NM(141), SITE(67608)); (num(t101809) * num(get(o_46727, NM(141), SITE(67609)))); }) / 4.0) + 25.0))); !t101815 ? Value(t101815) : ({ Value t101811; t101811 = ({ const Value t101814 = ({ const Value t101812 = get(get(self, NM(26), SITE(67610)), NM(445), SITE(67611)); ({ const Value t101813[] = {get(i_46729, NM(81), SITE(67612))}; invoke(t101812, NM(147), SITE(67613), t101813, uint32_t(1)); }); }); if (t101814.none()) goto L101810; get(t101814, NM(1067), SITE(67614)); }); L101810: t101811; }); }))) {
return null;
}
}
}
if ((((less(N8_46723, Value(2.0), 1) && !truthy(lane3_46707)) && !truthy(get(o_46727, NM(562), SITE(67615)))) && less(({ const Value t101816 = self; invoke(t101816, NM(1274), SITE(67616), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t101817 = (lane3_46707 = Value(1.0)); set(o_46727, NM(493), t101817, SITE(67617)); t101817; });
}
if (less(lane3_46707, N8_46723, 3)) {
(void)({ const Value t101818 = (lane3_46707 = Value((num(N8_46723) - 1.0))); set(o_46727, NM(493), t101818, SITE(67618)); t101818; });
}
(void)({ const Value t101821 = ({ const Value t101819 = self; ({ const Value t101820[] = {o_46727, lane3_46707, q__46722}; invoke(t101819, NM(420), SITE(67619), t101820, uint32_t(3)); }); }); set(o_46727, NM(6), t101821, SITE(67620)); t101821; });
(void)({ const Value t101822 = get(o_46727, NM(141), SITE(67621)); set(o_46727, NM(2169), t101822, SITE(67622)); t101822; });
if (!truthy(({ const Value t101823 = self; ({ const Value t101824[] = {o_46727}; invoke(t101823, NM(2567), SITE(67623), t101824, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t101825 = less(N8_46723, Value(2.0), 0); t101825 ? Value(t101825) : lane3_46707; }))) {
return null;
}
(void)({ const double t101826 = 1.0; set(o_46727, NM(493), Value(t101826), SITE(67624)); t101826; });
(void)({ const Value t101829 = ({ const Value t101827 = self; ({ const Value t101828[] = {o_46727, Value(1.0), q__46722}; invoke(t101827, NM(420), SITE(67625), t101828, uint32_t(3)); }); }); set(o_46727, NM(6), t101829, SITE(67626)); t101829; });
if (!truthy(({ const Value t101830 = self; ({ const Value t101831[] = {o_46727}; invoke(t101830, NM(2567), SITE(67627), t101831, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t101832 = get(self, NM(156), SITE(67628)); ({ const Value t101833[] = {o_46727}; invoke(t101832, NM(5), SITE(67629), t101833, uint32_t(1)); }); });
return o_46727;
}
// up 21759
Value w7108(const Call& c) { Globals& G = *now_; (void)c;     Value t_47147 = c[0]; 
return made(SHAPE(800), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t103091[] = {Value((num(t_47147) * 20.0))}; call(G.sin2_668, undefined, t103091, uint32_t(1)); })))))});
}
// wait 33990
static Sleeper g7620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_48818 = c[0]; 
Value t_48819 = Value(0.0);
while (less(t_48819, secs_48818, 0)) {
(void)(t_48819 = ({ Value t109143 = t_48819; add(t109143, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 34020
static Sleeper g7627(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t109165 = c[0]; if (t109165.undef()) t109165 = Value(object()); Value o_48834 = t109165; 
Value g_48835 = ({ const Value t109166 = get(get(self, NM(839), SITE(73678)), NM(1370), SITE(73679)); ({ const Value t109167[] = {({ Obj* t109168 = object(3); t109168->put(NM(474), Value(true)); t109168->put(NM(493), TX(1089)); copyInto(t109168, o_48834); Value{t109168}; })}; invoke(t109166, NM(2621), SITE(73680), t109167, uint32_t(1)); }); });
if (!truthy(g_48835)) {
co_return null;
}
(void)({ const Value t109169 = get(self, NM(1363), SITE(73681)); ({ const Value t109170[] = {g_48835}; invoke(t109169, NM(5), SITE(73682), t109170, uint32_t(1)); }); });
(void)({ const Value t109171 = self; set(g_48835, NM(2108), t109171, SITE(73683)); t109171; });
(void)(co_await Each{({ const Value t109172 = self; ({ const Value t109173[] = {Value(function(w7628, "", 0, {g_48835}, 2)), Value(75.0)}; invoke(t109172, NM(903), SITE(73684), t109173, uint32_t(2)); }); })});
if (less(get(g_48835, NM(93), SITE(73685)), Value(0.0), 0)) {
{
(void)({ const bool t109174 = false; set(g_48835, NM(474), Value(t109174), SITE(73686)); t109174; });
co_return null;
}
}
(void)(co_await Each{({ const Value t109175 = self; ({ const Value t109176[] = {Value(0.8)}; invoke(t109175, NM(822), SITE(73687), t109176, uint32_t(1)); }); })});
co_return ({ const Value t109177 = self; ({ const Value t109178[] = {g_48835}; invoke(t109177, NM(2642), SITE(73688), t109178, uint32_t(1)); }); });
}
Value w7627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// disc 34682
Value w7750(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value line8_49189 = c.fn->held_()[4]; const Value x_49186 = c.fn->held_()[5]; const Value d_49191 = c.fn->held_()[6]; const Value y_49187 = c.fn->held_()[7];  Value u_49208 = c[0]; Value v_49209 = c[1]; Value r_49210 = c[2]; Value col_49211 = c[3]; Value t110225 = c[4]; if (t110225.undef()) t110225 = Value(true); Value ink_49212 = t110225; 
(void)({ const Value t110226 = c2_49190; invoke(t110226, NM(132), SITE(74672), nullptr, uint32_t(0)); });
(void)({ const Value t110227 = c2_49190; ({ const Value t110228[] = {f7745(u_49208, x_49186, m3_49188, d_49191), Value(f7746(v_49209, y_49187, m3_49188)), Value((num(r_49210) * num(m3_49188))), Value(0.0), Value(G.TAU18_978)}; invoke(t110227, NM(146), SITE(74673), t110228, uint32_t(5)); }); });
(void)({ const Value t110229 = col_49211; set(c2_49190, NM(49), t110229, SITE(74674)); t110229; });
(void)({ const Value t110230 = c2_49190; invoke(t110230, NM(134), SITE(74675), nullptr, uint32_t(0)); });
if (truthy(ink_49212)) {
{
(void)({ const Value t110231 = line8_49189; set(c2_49190, NM(131), t110231, SITE(74676)); t110231; });
(void)({ const double t110232 = 0.8; set(c2_49190, NM(135), Value(t110232), SITE(74677)); t110232; });
(void)({ const Value t110233 = c2_49190; invoke(t110233, NM(136), SITE(74678), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dots 35555
Value w7838(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49858 = c[0]; Value x12_49859 = c[1]; Value y02_49860 = c[2]; Value y12_49861 = c[3]; Value g_49862 = c[4]; Value sd_49863 = c[5]; 
Value t_49864 = TX(26);
{ double j_49865 = 0.0; Value y_49866 = y02_49860;
for (; less(y_49866, y12_49861, 0); (void)(y_49866 = ({ Value t111567 = y_49866; add(t111567, Value((num(g_49862) * 0.8))); })), (j_49865 = (j_49865 + 1.0))) {
{ double i_49867 = 0.0; Value x_49868 = add(x02_49858, Value(((double(i32(j_49865) & i32(1.0)) * num(g_49862)) / 2.0)));
for (; less(x_49868, x12_49859, 0); (void)(x_49868 = add(x_49868, g_49862)), (i_49867 = (i_49867 + 1.0))) {
{
Value X_49869 = ({ Value t111572 = x_49868; add(t111572, Value(({ double t111571 = (num(g_49862) * 0.4); (t111571 * (num(({ const Value t111570[] = {sd_49863, Value(i_49867), Value(j_49865)}; call(G.hash_29, undefined, t111570, uint32_t(3)); })) - 0.5)); }))); }); Value Y_49870 = ({ Value t111575 = y_49866; add(t111575, Value(({ double t111574 = (num(g_49862) * 0.3); (t111574 * (num(({ const Value t111573[] = {sd_49863, Value(i_49867), Value(j_49865), Value(2.0)}; call(G.hash_29, undefined, t111573, uint32_t(4)); })) - 0.5)); }))); }); double r_49871 = (num(g_49862) * (0.2 + (0.1 * num(({ const Value t111576[] = {sd_49863, Value(i_49867), Value(j_49865), Value(3.0)}; call(G.hash_29, undefined, t111576, uint32_t(4)); })))));
(void)(t_49864 = ({ Value t111593 = t_49864; add(t111593, glue({TX(2295), ({ const Value t111577 = add(X_49869, Value(r_49871)); ({ const Value t111578[] = {Value(3.0)}; invoke(t111577, NM(145), SITE(75512), t111578, uint32_t(1)); }); }), TX(183), ({ const Value t111579 = Y_49870; ({ const Value t111580[] = {Value(3.0)}; invoke(t111579, NM(145), SITE(75513), t111580, uint32_t(1)); }); }), TX(1751), ({ const Value t111581 = X_49869; ({ const Value t111582[] = {Value(3.0)}; invoke(t111581, NM(145), SITE(75514), t111582, uint32_t(1)); }); }), TX(183), ({ const Value t111583 = add(Y_49870, Value((r_49871 * 0.8))); ({ const Value t111584[] = {Value(3.0)}; invoke(t111583, NM(145), SITE(75515), t111584, uint32_t(1)); }); }), TX(1751), ({ const Value t111585 = Value((num(X_49869) - r_49871)); ({ const Value t111586[] = {Value(3.0)}; invoke(t111585, NM(145), SITE(75516), t111586, uint32_t(1)); }); }), TX(183), ({ const Value t111587 = Y_49870; ({ const Value t111588[] = {Value(3.0)}; invoke(t111587, NM(145), SITE(75517), t111588, uint32_t(1)); }); }), TX(1751), ({ const Value t111589 = X_49869; ({ const Value t111590[] = {Value(3.0)}; invoke(t111589, NM(145), SITE(75518), t111590, uint32_t(1)); }); }), TX(183), ({ const Value t111591 = Value((num(Y_49870) - (r_49871 * 0.8))); ({ const Value t111592[] = {Value(3.0)}; invoke(t111591, NM(145), SITE(75519), t111592, uint32_t(1)); }); }), TX(3404)})); }));
}
} }
} }
return t_49864;
}
// archOf 41249
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value i_50420 = c[0]; 
Value m3_50421 = ({ const Value t112645 = Value(toStr(({ const Value t112644 = ({ Value t112642; t112642 = ({ const Value t112643 = element(G.D3_1098, i_50420); if (t112643.none()) goto L112641; get(t112643, NM(892), SITE(76252)); }); L112641: t112642; }); truthy(t112644) ? t112644 : TX(26); }))); ({ const Value t112646[] = {regex(TX(6415), "")}; invoke(t112645, NM(1014), SITE(76253), t112646, uint32_t(1)); }); });
return (truthy(m3_50421) ? made(SHAPE(1365), {Value((num(element(m3_50421, 1.0)) / 100.0)), Value((num(({ const Value t112647 = element(m3_50421, 2.0); truthy(t112647) ? t112647 : Value(0.0); })) / 100.0)), Value((num(({ const Value t112648 = element(m3_50421, 3.0); truthy(t112648) ? t112648 : Value(0.0); })) / 100.0))}) : null);
}
// looks 43241
Value w8026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50662 = c[0]; Value b_50663 = c[1]; Value t113155 = c[2]; if (t113155.undef()) t113155 = Value(1.0); Value side7_50664 = t113155; 
Value out7_50665 = Value(array());
{ Value n3_50666 = ({ const Value t113157[] = {Value((num(a2_50662) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113157, uint32_t(1)); });
for (; less(Value(({ Value t113158 = n3_50666; (num(t113158) * G.STEP5_1146); })), b_50663, 0); (n3_50666 = Value((num(n3_50666) + 1.0)))) {
{
Value k_50667 = ({ const Value t113159 = self; ({ const Value t113160[] = {Value((({ Value t113161 = n3_50666; (num(t113161) * G.STEP5_1146); }) + 1.0)), side7_50664}; invoke(t113159, NM(351), SITE(76655), t113160, uint32_t(2)); }); }); Value q2_50668 = ({ const Value t113162 = out7_50665; ({ const Value t113163[] = {Value((-1.0))}; invoke(t113162, NM(6), SITE(76656), t113163, uint32_t(1)); }); });
if (truthy(({ const Value t113165 = q2_50668; !truthy(t113165) ? t113165 : Value(({ Value t113164 = get(get(q2_50668, NM(107), SITE(76657)), NM(167), SITE(76658)); equal(t113164, get(k_50667, NM(167), SITE(76659))); })); }))) {
(void)({ const Value t113169 = ({ const Value t113166[] = {b_50663, Value(({ double t113168 = ({ Value t113167 = n3_50666; (num(t113167) * G.STEP5_1146); }); (t113168 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113166, uint32_t(2)); }); set(q2_50668, NM(169), t113169, SITE(76660)); t113169; });
} else {
(void)({ const Value t113170 = out7_50665; ({ const Value t113171[] = {made(SHAPE(1373), {({ const Value t113172[] = {a2_50662, Value(({ Value t113173 = n3_50666; (num(t113173) * G.STEP5_1146); }))}; call(G.max9_1152, undefined, t113172, uint32_t(2)); }), ({ const Value t113174[] = {b_50663, Value(({ double t113176 = ({ Value t113175 = n3_50666; (num(t113175) * G.STEP5_1146); }); (t113176 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113174, uint32_t(2)); }), k_50667})}; invoke(t113170, NM(5), SITE(76661), t113171, uint32_t(1)); }); });
}
}
} }
return out7_50665;
}
// function 44667
Value w8146(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51481 = c.fn->held_()[0]; const Value ph_51473 = c.fn->held_()[1]; const Value top2_51478 = c.fn->held_()[2]; const Value long3_51479 = c.fn->held_()[3]; const double x02_51476 = num(c.fn->held_()[4]); const double d_51475 = num(c.fn->held_()[5]); const Value slant_51480 = c.fn->held_()[6]; const double wide3_51477 = num(c.fn->held_()[7]);  Value x_51482 = c[0]; Value y_51483 = c[1]; 
Value m3_51484 = ({ const Value t114451[] = {add(Value((num(x_51482) * 0.12)), s2_51481), Value(({ double t114452 = (num(y_51483) * 0.12); (t114452 + (num(ph_51473) * 0.01)); }))}; call(G.fb_1196, undefined, t114451, uint32_t(2)); }); Value m22_51485 = ({ const Value t114453[] = {add(Value((num(x_51482) * 0.8)), s2_51481), Value((num(y_51483) * 0.8))}; call(G.fb_1196, undefined, t114453, uint32_t(2)); }); Value m32_51486 = ({ const Value t114454[] = {Value((num(x_51482) * 2.2)), add(Value((num(y_51483) * 2.2)), s2_51481)}; call(G.fb_1196, undefined, t114454, uint32_t(2)); }); double q2_51487 = (({ double t114455 = (num(top2_51478) - num(y_51483)); (t114455 + (0.1 * num(m3_51484))); }) / num(long3_51479)); Value p_51488 = ({ const Value t114456[] = {Value(q2_51487)}; call(G.clamp_25, undefined, t114456, uint32_t(1)); }); double P14_51489 = Jmax(0.0, q2_51487); double X_51490 = (({ double t114457 = (num(x_51482) - x02_51476); (t114457 + (((d_51475 * num(slant_51480)) * num(long3_51479)) * ((0.25 * P14_51489) + ((0.75 * P14_51489) * P14_51489)))); }) / wide3_51477); Value reach5_51491 = ({ const Value t114458[] = {Value(({ double t114461 = (0.62 + (0.9 * num(({ const Value t114459[] = {add(Value((X_51490 * 0.16)), s2_51481), Value(0.3)}; call(G.fb_1196, undefined, t114459, uint32_t(2)); })))); (t114461 + (0.35 * num(({ const Value t114460[] = {add(Value((X_51490 * 0.6)), s2_51481), Value(0.7)}; call(G.fb_1196, undefined, t114460, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t114458, uint32_t(3)); });
Value th_51492 = ({ const Value t114462[] = {add(Value((X_51490 * 0.24)), s2_51481), Value(({ double t114463 = (num(p_51488) * 0.05); (t114463 + (num(s2_51481) * 0.37)); }))}; call(G.fb_1196, undefined, t114462, uint32_t(2)); }); Value t2_51493 = ({ const Value t114464[] = {add(Value((X_51490 * 0.85)), s2_51481), Value(({ double t114465 = (num(p_51488) * 0.09); (t114465 + (0.01 * num(m22_51485))); }))}; call(G.fb_1196, undefined, t114464, uint32_t(2)); }); double t_51494 = ({ double t114471 = ({ double t114469 = (std::exp((((-X_51490) * X_51490) * 1.1)) * num(({ const Value t114466[] = {Value(({ double t114467 = (0.3 + (1.2 * num(th_51492))); (t114467 + (0.9 * num(t2_51493))); }))}; call(G.clamp_25, undefined, t114466, uint32_t(1)); }))); (t114469 * num(({ const Value t114468[] = {Value(q2_51487), Value((-0.06)), Value(0.1)}; call(G.ease_28, undefined, t114468, uint32_t(3)); }))); }); (t114471 * (1.0 - num(({ const Value t114470[] = {Value(q2_51487), Value((num(reach5_51491) * 0.35)), reach5_51491}; call(G.ease_28, undefined, t114470, uint32_t(3)); })))); }); double v_51495 = (({ double t114472 = (num(y_51483) - num(top2_51478)); (t114472 + (0.1 * num(m3_51484))); }) / 0.075); double cap3_51496 = (std::exp(((((-X_51490) * X_51490) * 0.8) - ((v_51495 * v_51495) * ((v_51495 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t114473[] = {Value(({ double t114474 = (0.55 + (1.3 * num(m22_51485))); (t114474 + (0.7 * num(m32_51486))); }))}; call(G.clamp_25, undefined, t114473, uint32_t(1)); })));
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * (cap3_51496 + (t_51494 * 0.9)))))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// air 46207
Value w8225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51959 = c[0]; Value s2_51960 = c[1]; Value t_51961 = c[2]; 
(void)({ const Value t115556 = (truthy(get(o_51959, NM(427), SITE(77852))) ? ({ const Value t115555 = get(o_51959, NM(466), SITE(77850)); !t115555.none() ? t115555 : Value(0.0); }) : get(o_51959, NM(69), SITE(77851))); set(o_51959, NM(799), t115556, SITE(77853)); t115556; });
{
Value q2_51972 = ({ const Value t115557 = get(self, NM(90), SITE(77854)); ({ const Value t115558[] = {s2_51960, t_51961}; invoke(t115557, NM(382), SITE(77855), t115558, uint32_t(2)); }); });
(void)({ const Value t115559 = element(q2_51972, 1.0); set(o_51959, NM(85), t115559, SITE(77856)); t115559; });
(void)({ const Value t115560 = element(q2_51972, 2.0); set(o_51959, NM(726), t115560, SITE(77857)); t115560; });
}
Value F6_51962 = ({ const Value t115561 = self; ({ const Value t115562[] = {get(self, NM(907), SITE(77858)), s2_51960, t_51961, o_51959, get(self, NM(1353), SITE(77859))}; invoke(t115561, NM(1407), SITE(77860), t115562, uint32_t(5)); }); });
Value mixS_51963 = null;
if (less(get(self, NM(818), SITE(77861)), Value(1.0), 0)) {
{
Value G14_51973 = ({ const Value t115563 = self; ({ const Value t115564[] = {get(self, NM(1205), SITE(77862)), s2_51960, t_51961, o_51959, get(self, NM(766), SITE(77863))}; invoke(t115563, NM(1407), SITE(77864), t115564, uint32_t(5)); }); }); Value u_51974 = get(self, NM(818), SITE(77865));
for (Walk t115565(G.KEYS_1269); t115565.next();) { Value k_51977 = t115565.now();
(void)({ const Value t115570 = ({ const Value t115566[] = {element(G14_51973, k_51977), element(F6_51962, k_51977), ((equal(k_51977, TX(6438)) || equal(k_51977, TX(6439))) ? ({ const Value t115567[] = {u_51974, Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t115567, uint32_t(3)); }) : (equal(k_51977, TX(6437)) ? ({ const Value t115568[] = {u_51974, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t115568, uint32_t(3)); }) : ({ const Value t115569[] = {u_51974, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115569, uint32_t(3)); })))}; call(G.mix_26, undefined, t115566, uint32_t(3)); }); put(F6_51962, k_51977, t115570); t115570; });
}
(void)({ const Value t115572 = ({ const Value t115571[] = {get(G14_51973, NM(337), SITE(77866)), get(F6_51962, NM(337), SITE(77867)), u_51974}; call(G.mix_26, undefined, t115571, uint32_t(3)); }); set(F6_51962, NM(337), t115572, SITE(77868)); t115572; });
Value own8_51975 = get(F6_51962, NM(70), SITE(77869));
(void)({ const Value t115575 = ({ const Value t115573[] = {get(G14_51973, NM(70), SITE(77870)), get(F6_51962, NM(70), SITE(77871)), ({ const Value t115574[] = {u_51974, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115574, uint32_t(3)); })}; call(G.mix_26, undefined, t115573, uint32_t(3)); }); set(F6_51962, NM(70), t115575, SITE(77872)); t115575; });
(void)(mixS_51963 = ({ const Value t115576[] = {Value((1.0 - num(({ const Value t115577[] = {get(G14_51973, NM(70), SITE(77873)), Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115577, uint32_t(3)); })))), Value((1.0 - num(({ const Value t115578[] = {own8_51975, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115578, uint32_t(3)); })))), ({ const Value t115579[] = {u_51974, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115579, uint32_t(3)); })}; call(G.mix_26, undefined, t115576, uint32_t(3)); }));
double d_51976 = ({ Value t115580 = get(F6_51962, NM(85), SITE(77874)); (num(t115580) - num(get(G14_51973, NM(85), SITE(77875)))); });
(void)(d_51976 = ({ double t115581 = d_51976; (t115581 - ((2.0 * M_PI) * Jround(((d_51976 / 2.0) / M_PI)))); }));
(void)({ const Value t115583 = ({ Value t115582 = get(G14_51973, NM(85), SITE(77876)); add(t115582, Value((d_51976 * num(u_51974)))); }); set(F6_51962, NM(85), t115583, SITE(77877)); t115583; });
}
}
if ((less(element(get(self, NM(2685), SITE(77878)), 1.0), Value(0.001), 1) && !equal(get(self, NM(907), SITE(77879)), TX(6422)))) {
{
double u_51978 = ({ double t115587 = ({ Value t115585 = element(get(self, NM(2685), SITE(77880)), 1.0); (num(t115585) * (1.0 - num(({ const Value t115584[] = {get(F6_51962, NM(69), SITE(77881)), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t115584, uint32_t(3)); })))); }); (t115587 * (1.0 - num(({ const Value t115586[] = {get(F6_51962, NM(163), SITE(77882)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t115586, uint32_t(3)); })))); }); Value c2_51979 = element(get(self, NM(2685), SITE(77883)), 0.0);
(void)({ const Value t115589 = ({ const Value t115588[] = {get(F6_51962, NM(159), SITE(77884)), c2_51979, Value(u_51978)}; call(G.mix_26, undefined, t115588, uint32_t(3)); }); set(F6_51962, NM(159), t115589, SITE(77885)); t115589; });
(void)({ const Value t115592 = ({ const Value t115590[] = {get(F6_51962, NM(1258), SITE(77886)), ({ const Value t115591[] = {Value(((num(c2_51979) * 1.25) - 0.3))}; call(G.clamp_25, undefined, t115591, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115590, uint32_t(3)); }); set(F6_51962, NM(1258), t115592, SITE(77887)); t115592; });
(void)({ const Value t115595 = ({ const Value t115593[] = {get(F6_51962, NM(1259), SITE(77888)), ({ const Value t115594[] = {Value((num(c2_51979) * 0.8))}; call(G.clamp_25, undefined, t115594, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115593, uint32_t(3)); }); set(F6_51962, NM(1259), t115595, SITE(77889)); t115595; });
(void)({ const Value t115598 = ({ const Value t115596[] = {get(F6_51962, NM(440), SITE(77890)), ({ const Value t115597[] = {Value((1.12 - (0.95 * num(c2_51979))))}; call(G.clamp_25, undefined, t115597, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115596, uint32_t(3)); }); set(F6_51962, NM(440), t115598, SITE(77891)); t115598; });
(void)({ const Value t115601 = ({ const Value t115599[] = {get(F6_51962, NM(267), SITE(77892)), ({ const Value t115600[] = {Value((1.05 - (0.8 * num(c2_51979))))}; call(G.clamp_25, undefined, t115600, uint32_t(1)); }), Value(u_51978)}; call(G.mix_26, undefined, t115599, uint32_t(3)); }); set(F6_51962, NM(267), t115601, SITE(77893)); t115601; });
}
}
Value g_51964 = get(self, NM(336), SITE(77894)); bool in__51965 = !!truthy(get(o_51959, NM(427), SITE(77895))); Value T4_51966 = get(F6_51962, NM(70), SITE(77896)); Value snowy7_51967 = ({ const Value t115603 = mixS_51963; !t115603.none() ? t115603 : Value((1.0 - num(({ const Value t115602[] = {T4_51966, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115602, uint32_t(3)); })))); }); double w10_51968 = ({ Value t115605 = get(F6_51962, NM(237), SITE(77897)); (num(t115605) * (1.0 + ({ Value t115604 = get(self, NM(192), SITE(77898)); (num(t115604) * (0.22 + (0.4 * num(get(F6_51962, NM(1261), SITE(77899)))))); }))); }); double along3_51969 = std::cos(({ Value t115606 = get(F6_51962, NM(85), SITE(77900)); (num(t115606) - num(get(o_51959, NM(384), SITE(77901)))); }));
(void)({ const Value t115607 = get(o_51959, NM(70), SITE(77902)); set(o_51959, NM(1593), t115607, SITE(77903)); t115607; });
(void)({ const Value t115608 = T4_51966; set(o_51959, NM(70), t115608, SITE(77904)); t115608; });
(void)({ const double t115610 = ({ Value t115609 = get(o_51959, NM(461), SITE(77905)); (num(t115609) / (287.05 * num(add(T4_51966, Value(273.15))))); }); set(o_51959, NM(462), Value(t115610), SITE(77906)); t115610; });
(void)({ const Value t115611 = get(F6_51962, NM(159), SITE(77907)); set(o_51959, NM(159), t115611, SITE(77908)); t115611; });
(void)({ const Value t115612 = get(F6_51962, NM(337), SITE(77909)); set(o_51959, NM(337), t115612, SITE(77910)); t115612; });
for (Walk t115613(G.LAY_1268); t115613.next();) { Value k_51980 = t115613.now();
(void)({ const Value t115614 = element(F6_51962, k_51980); put(o_51959, k_51980, t115614); t115614; });
}
(void)({ const Value t115615 = get(F6_51962, NM(1154), SITE(77911)); set(o_51959, NM(1186), t115615, SITE(77912)); t115615; });
(void)({ const Value t115618 = ({ const Value t115616 = self; ({ const Value t115617[] = {s2_51960}; invoke(t115616, NM(396), SITE(77913), t115617, uint32_t(1)); }); }); set(o_51959, NM(396), t115618, SITE(77914)); t115618; });
(void)({ const double t115622 = ({ double t115621 = (60.0 + (60.0 * num(get(F6_51962, NM(1154), SITE(77915))))); (t115621 + (45.0 * num(({ const Value t115619[] = {get(self, NM(72), SITE(77916)), Value(114.0), Value(({ double t115620 = (num(s2_51960) / 5200.0); (t115620 + (num(t_51961) * 0.5)); }))}; call(G.noise_30, undefined, t115619, uint32_t(3)); })))); }); set(o_51959, NM(2698), Value(t115622), SITE(77917)); t115622; });
Value above2_51970 = ({ const Value t115623[] = {Value(({ Value t115624 = get(o_51959, NM(338), SITE(77918)); (num(t115624) - num(get(o_51959, NM(396), SITE(77919)))); })), Value((num(get(o_51959, NM(2698), SITE(77920))) * 0.75)), Value((num(get(o_51959, NM(2698), SITE(77921))) * 1.15))}; call(G.ease_28, undefined, t115623, uint32_t(3)); });
(void)({ const double t115626 = (in__51965 ? 0.0 : ({ Value t115625 = get(F6_51962, NM(1154), SITE(77922)); (num(t115625) * (1.0 - (0.97 * num(above2_51970)))); })); set(o_51959, NM(1154), Value(t115626), SITE(77923)); t115626; });
(void)({ const Value t115627 = (in__51965 ? Value(0.0) : get(F6_51962, NM(163), SITE(77924))); set(o_51959, NM(163), t115627, SITE(77925)); t115627; });
(void)({ const Value t115628 = (in__51965 ? Value(0.0) : get(F6_51962, NM(1260), SITE(77926))); set(o_51959, NM(1260), t115628, SITE(77927)); t115628; });
(void)({ const Value t115629 = get(F6_51962, NM(1170), SITE(77928)); set(o_51959, NM(1170), t115629, SITE(77929)); t115629; });
(void)({ const Value t115630 = get(F6_51962, NM(1307), SITE(77930)); set(o_51959, NM(1307), t115630, SITE(77931)); t115630; });
(void)({ const Value t115632 = ({ const Value t115631[] = {Value(((num(get(F6_51962, NM(237), SITE(77932))) - 8.0) / 24.0))}; call(G.clamp_25, undefined, t115631, uint32_t(1)); }); set(o_51959, NM(1187), t115632, SITE(77933)); t115632; });
(void)({ const Value t115633 = get(F6_51962, NM(1261), SITE(77934)); set(o_51959, NM(1261), t115633, SITE(77935)); t115633; });
(void)({ const Value t115634 = get(F6_51962, NM(423), SITE(77936)); set(o_51959, NM(423), t115634, SITE(77937)); t115634; });
(void)({ const Value t115635 = snowy7_51967; set(o_51959, NM(856), t115635, SITE(77938)); t115635; });
(void)({ const Value t115636 = (in__51965 ? Value(0.0) : get(F6_51962, NM(69), SITE(77939))); set(o_51959, NM(69), t115636, SITE(77940)); t115636; });
(void)({ const bool t115637 = (less(get(F6_51962, NM(69), SITE(77941)), Value(0.0), 1) && less(T4_51966, Value(1.5), 0)); set(o_51959, NM(201), Value(t115637), SITE(77942)); t115637; });
(void)({ const double t115638 = Jmax(0.2, w10_51968); set(o_51959, NM(285), Value(t115638), SITE(77943)); t115638; });
(void)({ const double t115639 = (in__51965 ? 0.0 : ((w10_51968 * 0.72) * along3_51969)); set(o_51959, NM(237), Value(t115639), SITE(77944)); t115639; });
(void)({ const double t115641 = (in__51965 ? 0.0 : ((w10_51968 * 0.72) * std::sin(({ Value t115640 = get(F6_51962, NM(85), SITE(77945)); (num(t115640) - num(get(o_51959, NM(384), SITE(77946)))); })))); set(o_51959, NM(77), Value(t115641), SITE(77947)); t115641; });
(void)({ const Value t115645 = ({ const Value t115642[] = {Value((42000.0 * std::exp(({ double t115644 = ((-2.6) * num(get(F6_51962, NM(337), SITE(77948)))); (t115644 * num(({ const Value t115643 = get(get(self, NM(62), SITE(77949)), NM(464), SITE(77950)); !t115643.none() ? t115643 : Value(1.0); }))); })))), get(o_51959, NM(69), SITE(77951)), snowy7_51967, get(o_51959, NM(1154), SITE(77952)), get(o_51959, NM(163), SITE(77953))}; call(G.seeing_1277, undefined, t115642, uint32_t(5)); }); set(o_51959, NM(157), t115645, SITE(77954)); t115645; });
double wet6_51971 = (in__51965 ? 0.0 : (1.0 - std::exp(((-num(get(g_51964, NM(484), SITE(77955)))) / 0.16))));
(void)({ const double t115646 = wet6_51971; set(o_51959, NM(463), Value(t115646), SITE(77956)); t115646; });
(void)({ const double t115647 = Jmin(0.45, wet6_51971); set(o_51959, NM(484), Value(t115647), SITE(77957)); t115647; });
(void)({ const Value t115649 = (in__51965 ? Value(0.0) : ({ Value t115648 = get(g_51964, NM(484), SITE(77958)); add(t115648, Value((0.025 * num(get(g_51964, NM(1629), SITE(77959)))))); })); set(o_51959, NM(2515), t115649, SITE(77960)); t115649; });
(void)({ const Value t115650 = get(g_51964, NM(1629), SITE(77961)); set(o_51959, NM(1629), t115650, SITE(77962)); t115650; });
(void)({ const Value t115651 = get(g_51964, NM(212), SITE(77963)); set(o_51959, NM(212), t115651, SITE(77964)); t115651; });
(void)({ const Value t115652 = get(g_51964, NM(2693), SITE(77965)); set(o_51959, NM(2693), t115652, SITE(77966)); t115652; });
(void)({ const double t115656 = ({ Value t115654 = ({ const Value t115653[] = {get(g_51964, NM(2693), SITE(77967)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t115653, uint32_t(3)); }); double t115655 = (1.0 - Jpow((1.0 - num(get(g_51964, NM(201), SITE(77968)))), 2.0)); Jmax(Jmax(num(t115654), t115655), (0.62 * num(get(g_51964, NM(2682), SITE(77969))))); }); set(o_51959, NM(816), Value(t115656), SITE(77970)); t115656; });
(void)({ const Value t115657 = get(g_51964, NM(2682), SITE(77971)); set(o_51959, NM(2682), t115657, SITE(77972)); t115657; });
(void)({ const Value t115658 = (in__51965 ? Value(0.0) : get(g_51964, NM(201), SITE(77973))); set(o_51959, NM(2699), t115658, SITE(77974)); t115658; });
(void)({ const Value t115659 = (in__51965 ? Value(0.0) : get(g_51964, NM(2679), SITE(77975))); set(o_51959, NM(2679), t115659, SITE(77976)); t115659; });
(void)({ const Value t115660 = get(g_51964, NM(163), SITE(77977)); set(o_51959, NM(634), t115660, SITE(77978)); t115660; });
(void)({ const Value t115661 = get(g_51964, NM(1175), SITE(77979)); set(o_51959, NM(1175), t115661, SITE(77980)); t115661; });
return o_51959;
}
// all6 47886
Value f8363(Value l_52820, Value c2_52779) { Globals& G = *now_; 
(void)({ const Value t118068 = c2_52779; invoke(t118068, NM(132), SITE(79972), nullptr, uint32_t(0)); });
for (Walk t118069(l_52820); t118069.next();) { const Value t118070 = listOf(t118069.now()); Value x_52821 = element(t118070, 0.0); Value y_52822 = element(t118070, 1.0); Value rx_52823 = element(t118070, 2.0); Value ry_52824 = element(t118070, 3.0); Value p_52825 = element(t118070, 4.0);
{
double u_52826 = (num(rx_52823) * 0.45); double d_52827 = (num(ry_52824) * 0.3);
(void)({ const Value t118071 = c2_52779; ({ const Value t118072[] = {add(x_52821, rx_52823), y_52822}; invoke(t118071, NM(139), SITE(79973), t118072, uint32_t(2)); }); });
(void)({ const Value t118073 = c2_52779; ({ const Value t118074[] = {x_52821, y_52822, rx_52823, ry_52824, Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118073, NM(133), SITE(79974), t118074, uint32_t(7)); }); });
(void)({ const Value t118075 = c2_52779; ({ const Value t118076[] = {Value((num(x_52821) - (u_52826 * 0.2))), add(y_52822, Value(d_52827))}; invoke(t118075, NM(139), SITE(79975), t118076, uint32_t(2)); }); });
(void)({ const Value t118077 = c2_52779; ({ const Value t118078[] = {Value((num(x_52821) - (num(rx_52823) * 0.75))), add(y_52822, Value(d_52827)), Value(u_52826), Value((num(ry_52824) * 0.62)), Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118077, NM(133), SITE(79976), t118078, uint32_t(7)); }); });
(void)({ const Value t118079 = c2_52779; ({ const Value t118080[] = {add(add(x_52821, Value((num(rx_52823) * 0.7))), Value(u_52826)), Value((num(y_52822) - d_52827))}; invoke(t118079, NM(139), SITE(79977), t118080, uint32_t(2)); }); });
(void)({ const Value t118081 = c2_52779; ({ const Value t118082[] = {add(x_52821, Value((num(rx_52823) * 0.7))), Value((num(y_52822) - d_52827)), Value(u_52826), Value((num(ry_52824) * 0.55)), Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118081, NM(133), SITE(79978), t118082, uint32_t(7)); }); });
}
}
return undefined;
}
// driver2 48826
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53486 = c[0]; Value r_53487 = c[1]; Value t119131 = c[2]; if (t119131.undef()) t119131 = Value(0.0); Value need3_53488 = t119131; 
return Value(({ Value t119134 = ({ const Value t119132[] = {get(L2_53486, NM(321), SITE(80745)), Value((num(r_53487) * num(r_53487))), Value(3.6), Value((-2.6))}; call(G.lampAt_1348, undefined, t119132, uint32_t(4)); }); Jmax(num(t119134), num(({ const Value t119133[] = {need3_53488}; call(G.clamp_25, undefined, t119133, uint32_t(1)); }))); }));
}
// solid 49365
Value w8446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53595 = c[0]; 
Value w_53596 = get(self, NM(32), SITE(80997)); Value c2_53597 = ({ const Value t119440 = w_53596; ({ const Value t119441[] = {X_53595}; invoke(t119440, NM(64), SITE(80998), t119441, uint32_t(1)); }); }); double mid6_53598 = (num(({ Value t119442 = get(c2_53597, NM(324), SITE(80999)); add(t119442, get(c2_53597, NM(82), SITE(81000))); })) / 2.0); Value a2_53599 = get(({ const Value t119443 = w_53596; ({ const Value t119444[] = {Value((num(get(c2_53597, NM(324), SITE(81001))) - 1.0))}; invoke(t119443, NM(64), SITE(81002), t119444, uint32_t(1)); }); }), NM(67), SITE(81003)); Value b_53600 = get(({ const Value t119445 = w_53596; ({ const Value t119446[] = {add(get(c2_53597, NM(82), SITE(81004)), Value(1.0))}; invoke(t119445, NM(64), SITE(81005), t119446, uint32_t(1)); }); }), NM(67), SITE(81006));
return listed({a2_53599, b_53600, ({ const Value t119447[] = {X_53595, Value((mid6_53598 - 3000.0)), Value((mid6_53598 + 3000.0))}; call(G.ease_28, undefined, t119447, uint32_t(3)); })});
}
// bush 49634
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53799 = c[0]; 
Value l_53800 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_53801 = (3.0 + Jmod(num(s2_53799), 3.0)); double p_53802 = (num(({ const Value t119828[] = {s2_53799, Value(7.0)}; call(G.hash_29, undefined, t119828, uint32_t(2)); })) * 0.8); double tilt2_53803 = ((num(({ const Value t119829[] = {s2_53799, Value(8.0)}; call(G.hash_29, undefined, t119829, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_53804 = 0.0;
for (; (i_53804 <= 16.0); (i_53804 = (i_53804 + 1.0))) {
{
double a2_53805 = (M_PI * (1.0 - (i_53804 / 16.0))); double r_53806 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_53801 * a2_53805) + p_53802))))) + (0.05 * (num(({ const Value t119831[] = {s2_53799, Value(i_53804)}; call(G.hash_29, undefined, t119831, uint32_t(2)); })) - 0.5)));
(void)({ const Value t119832 = l_53800; ({ const Value t119833[] = {listed({Value(((std::cos(a2_53805) * r_53806) * 0.66)), Value((((Jpow(std::sin(a2_53805), 0.7) * r_53806) * (0.92 + (tilt2_53803 * std::cos(a2_53805)))) + 0.02))})}; invoke(t119832, NM(5), SITE(81265), t119833, uint32_t(1)); }); });
}
} }
(void)({ const Value t119834 = l_53800; ({ const Value t119835[] = {listed({Value(0.5), Value(0.0)})}; invoke(t119834, NM(5), SITE(81266), t119835, uint32_t(1)); }); });
return l_53800;
}
// over5 54682
Value w8584(const Call& c) { (void)c;     Value first3_54551 = c[0]; 
return Value(function(w8585, "", 9, {first3_54551}, 2));
}
// function 55619
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value e_54997 = c[0]; 
return ({ const Value t122726 = ({ const Value t122725[] = {e_54997}; call(G.day2_1518, undefined, t122725, uint32_t(1)); }); !truthy(t122726) ? t122726 : Value(less(get(get(e_54997, NM(91), SITE(83027)), NM(338), SITE(83028)), Value(1700.0), 1)); });
}
// carver 55939
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value K_55183 = c[0]; Value q2_55184 = c[1]; Value T4_55185 = c[2]; 
Value P14_55186 = f89(K_55183, T4_55185, undefined);
for (Walk t123111(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t123111.next();) { const Value t123112 = listOf(t123111.now()); Value a2_55187 = element(t123112, 0.0); Value h4_55188 = element(t123112, 1.0);
{
(void)({ const Value t123113 = P14_55186; ({ const Value t123114[] = {listed({listed({Value((num(a2_55187) - 0.32)), Value(0.0)}), listed({Value((num(a2_55187) - 0.42)), Value((num(h4_55188) * 0.5))}), listed({Value((num(a2_55187) - 0.26)), Value((num(h4_55188) * 0.8))}), listed({Value((num(a2_55187) - 0.22)), h4_55188}), listed({add(a2_55187, Value(0.22)), h4_55188}), listed({add(a2_55187, Value(0.26)), Value((num(h4_55188) * 0.8))}), listed({add(a2_55187, Value(0.42)), Value((num(h4_55188) * 0.5))}), listed({add(a2_55187, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t123113, NM(203), SITE(83259), t123114, uint32_t(2)); }); });
(void)({ const Value t123115 = P14_55186; ({ const Value t123116[] = {Value((num(a2_55187) - 0.1)), Value((num(h4_55188) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123115, NM(207), SITE(83260), t123116, uint32_t(5)); }); });
(void)({ const Value t123117 = P14_55186; ({ const Value t123118[] = {add(a2_55187, Value(0.12)), Value((num(h4_55188) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t123117, NM(207), SITE(83261), t123118, uint32_t(5)); }); });
}
}
(void)({ const Value t123119 = P14_55186; ({ const Value t123120[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t123119, NM(215), SITE(83262), t123120, uint32_t(5)); }); });
(void)({ const Value t123121 = P14_55186; ({ const Value t123122[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t123121, NM(203), SITE(83263), t123122, uint32_t(3)); }); });
if (truthy(({ const Value t123123[] = {K_55183}; call(G.out3_1533, undefined, t123123, uint32_t(1)); }))) {
(void)({ const Value t123124[] = {K_55183, q2_55184, Value(0.9), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6597)})}; call(G.one3_1536, undefined, t123124, uint32_t(4)); });
}
return undefined;
}
// pinyon 56757
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55567 = c[0]; Value h4_55568 = c[1]; Value S37_55569 = c[2]; 
return ({ const Value t123869[] = {Value(5.0), Value(function(w8826, "", 1, {}, 2))}; call(G.set3_1574, undefined, t123869, uint32_t(2)); });
}
// golden 58341
Value w8947(const Call& c) { (void)c;     Value a2_56294 = c[0]; Value b_56295 = c[1]; 
return Value(function(w8948, "", 1, {a2_56294, b_56295}, 2));
}
// function 58358
Value w8955(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_56330 = c.fn->held_()[0]; const Value r_56329 = c.fn->held_()[1];  Value X_56331 = c[0]; Value z_56332 = c[1]; Value base9_56333 = c[2]; Value k_56334 = c[3]; Value sd_56335 = c[4]; 
if (less(z_56332, Value(60.0), 0)) {
return base9_56333;
}
Value q2_56336 = ({ const Value t126261[] = {sd_56335, k_56334, Value((num(X_56331) / ((num(z_56332) * 0.3) + 200.0)))}; call(G.noise_30, undefined, t126261, uint32_t(3)); });
return (less(z_56332, Value(3000.0), 0) ? add(base9_56333, Value(({ double t126263 = (num(rough_56330) * num(q2_56336)); (t126263 * num(({ const Value t126262[] = {z_56332, Value(60.0), Value(400.0)}; call(G.ease_28, undefined, t126262, uint32_t(3)); }))); }))) : (less(z_56332, Value(5000.0), 0) ? ({ Value t126266 = add(base9_56333, Value((num(rough_56330) * num(q2_56336)))); add(t126266, Value((14.0 * num(({ const Value t126264[] = {({ const Value t126265[] = {sd_56335, add(k_56334, Value(185.0)), Value((num(X_56331) / 3400.0))}; call(G.noise_30, undefined, t126265, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t126264, uint32_t(3)); }))))); }) : ({ const Value t126267[] = {X_56331, z_56332, base9_56333, k_56334, sd_56335}; call(r_56329, undefined, t126267, uint32_t(5)); })));
}
// function 58892
Value w8997(const Call& c) { (void)c;     Value a2_56523 = c[0]; Value b_56524 = c[1]; 
return Value(({ Value t126517 = element(a2_56523, 0.0); (num(t126517) - num(element(b_56524, 0.0))); }));
}
// rooted 60185
Value w9080(const Call& c) { (void)c;     Value K_56749 = c[0]; Value i_56750 = c[1]; Value draw4_56751 = c[2]; 
const Value t126817 = K_56749; needObject(t126817); Value c2_56752 = get(t126817, NM(99), SITE(85535)); double z_56753 = Jmax(53.0, (num(get(i_56750, NM(74), SITE(85536))) - 3.0));
(void)({ const Value t126818 = c2_56752; invoke(t126818, NM(54), SITE(85537), nullptr, uint32_t(0)); });
(void)({ const Value t126819 = c2_56752; invoke(t126819, NM(132), SITE(85538), nullptr, uint32_t(0)); });
(void)({ const Value t126820 = c2_56752; ({ const Value t126821[] = {Value((num(get(get(K_56749, NM(204), SITE(85539)), NM(0), SITE(85540))) - 60.0)), Value((num(get(get(K_56749, NM(204), SITE(85541)), NM(33), SITE(85542))) - 10.0))}; invoke(t126820, NM(139), SITE(85543), t126821, uint32_t(2)); }); });
{ double x_56754 = (num(get(get(K_56749, NM(204), SITE(85544)), NM(0), SITE(85545))) - 60.0);
for (; ({ double t126823 = x_56754; less(Value(t126823), add(get(K_56749, NM(264), SITE(85546)), Value(60.0)), 2); }); (void)(x_56754 = (x_56754 + 12.0))) {
{
Value X_56755 = ({ Value t126829 = get(K_56749, NM(81), SITE(85547)); add(t126829, Value(({ double t126828 = ({ double t126826 = x_56754; (t126826 - num(({ const Value t126824 = K_56749; ({ const Value t126825[] = {get(K_56749, NM(81), SITE(85548)), Value(z_56753)}; invoke(t126824, NM(260), SITE(85549), t126825, uint32_t(2)); }); }))); }); (t126828 / ({ Value t126827 = get(K_56749, NM(154), SITE(85550)); (num(t126827) / num(add(Value(z_56753), get(K_56749, NM(249), SITE(85551))))); })); }))); });
(void)({ const Value t126830 = c2_56752; ({ const Value t126831[] = {Value(x_56754), add(({ const Value t126832 = K_56749; ({ const Value t126833[] = {({ const Value t126834 = get(K_56749, NM(62), SITE(85552)); ({ const Value t126835[] = {X_56755, Value(z_56753)}; invoke(t126834, NM(6), SITE(85553), t126835, uint32_t(2)); }); }), Value(z_56753)}; invoke(t126832, NM(261), SITE(85554), t126833, uint32_t(2)); }); }), Value(1.0))}; invoke(t126830, NM(138), SITE(85555), t126831, uint32_t(2)); }); });
}
} }
(void)({ const Value t126836 = c2_56752; ({ const Value t126837[] = {add(get(K_56749, NM(264), SITE(85556)), Value(60.0)), Value((num(get(get(K_56749, NM(204), SITE(85557)), NM(33), SITE(85558))) - 10.0))}; invoke(t126836, NM(138), SITE(85559), t126837, uint32_t(2)); }); });
(void)({ const Value t126838 = c2_56752; invoke(t126838, NM(137), SITE(85560), nullptr, uint32_t(0)); });
(void)({ const Value t126839 = c2_56752; invoke(t126839, NM(254), SITE(85561), nullptr, uint32_t(0)); });
(void)call(draw4_56751, undefined, nullptr, uint32_t(0));
(void)({ const Value t126840 = c2_56752; invoke(t126840, NM(61), SITE(85562), nullptr, uint32_t(0)); });
return undefined;
}
// tradepost 60546
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value K_57020 = c[0]; Value i_57021 = c[1]; Value T4_57022 = c[2]; 
Value P14_57023 = ({ const Value t127499[] = {K_57020, T4_57022}; call(G.kit3_1717, undefined, t127499, uint32_t(2)); }); Value Q_57024 = ({ const Value t127500[] = {K_57020, get(T4_57022, NM(76), SITE(85907)), get(T4_57022, NM(33), SITE(85908)), get(T4_57022, NM(191), SITE(85909)), get(T4_57022, NM(195), SITE(85910))}; call(G.pen3_1569, undefined, t127500, uint32_t(5)); }); Value log_57025 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t127501 = P14_57023; ({ const Value t127502[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_57025}; invoke(t127501, NM(204), SITE(85911), t127502, uint32_t(5)); }); });
(void)({ const Value t127503 = P14_57023; ({ const Value t127504[] = {({ const Value t127505 = global(NM(126), SITE(85912)); ({ const Value t127506[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9121, "", 2, {}, 2))}; invoke(t127505, NM(127), SITE(85913), t127506, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t127503, NM(205), SITE(85914), t127504, uint32_t(3)); }); });
(void)({ const Value t127507 = P14_57023; ({ const Value t127508[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t127507, NM(204), SITE(85915), t127508, uint32_t(5)); }); });
(void)({ const Value t127509 = P14_57023; ({ const Value t127510[] = {({ Value t127511 = listed({TX(6974), TX(6975), TX(6976)}); element(t127511, Jmod(num(get(i_57021, NM(72), SITE(85916))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t127509, NM(60), SITE(85917), t127510, uint32_t(5)); }); });
(void)({ const Value t127512 = P14_57023; ({ const Value t127513[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_57021, NM(72), SITE(85918)), made(SHAPE(408), {Value(1.0)})}; invoke(t127512, NM(214), SITE(85919), t127513, uint32_t(10)); }); });
(void)({ const Value t127514 = P14_57023; ({ const Value t127515[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_57021, NM(72), SITE(85920)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t127514, NM(214), SITE(85921), t127515, uint32_t(10)); }); });
(void)({ const Value t127516 = P14_57023; ({ const Value t127517[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t127516, NM(204), SITE(85922), t127517, uint32_t(5)); }); });
(void)({ const Value t127518 = P14_57023; ({ const Value t127519[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t127518, NM(203), SITE(85923), t127519, uint32_t(2)); }); });
(void)({ const Value t127520 = P14_57023; ({ const Value t127521[] = {({ const Value t127522 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t127523[] = {Value(function(w9122, "", 1, {}, 2))}; invoke(t127522, NM(41), SITE(85924), t127523, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_57023, NM(191), SITE(85925))))))}; invoke(t127520, NM(205), SITE(85926), t127521, uint32_t(3)); }); });
(void)({ const Value t127524 = P14_57023; ({ const Value t127525[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t127524, NM(205), SITE(85927), t127525, uint32_t(3)); }); });
if (less(get(get(K_57020, NM(91), SITE(85928)), NM(69), SITE(85929)), Value(0.2), 0)) {
{ double e_57029 = 0.0;
for (; (e_57029 < 4.0); (e_57029 = (e_57029 + 1.0))) {
{
double a2_57030 = ((-11.6) + (e_57029 * 2.5));
(void)({ const Value t127527 = P14_57023; ({ const Value t127528[] = {Value(a2_57030), Value(0.3), Value(1.8), Value(0.9), ({ Value t127529 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t127529, e_57029); })}; invoke(t127527, NM(204), SITE(85930), t127528, uint32_t(5)); }); });
(void)({ const Value t127530 = P14_57023; ({ const Value t127531[] = {Value(a2_57030), Value(0.65), Value(1.8), Value(0.2), ({ Value t127532 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t127532, e_57029); }), Value(false)}; invoke(t127530, NM(204), SITE(85931), t127531, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t127533 = P14_57023; ({ const Value t127534[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_57023, NM(196), SITE(85932)), Value(1.8)}; invoke(t127533, NM(205), SITE(85933), t127534, uint32_t(3)); }); });
(void)({ const Value t127535 = P14_57023; ({ const Value t127536[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t127535, NM(203), SITE(85934), t127536, uint32_t(2)); }); });
(void)({ const Value t127537[] = {K_57020, Q_57024, TX(6977), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1566, NM(864), SITE(85935)), ({ const Value t127538[] = {K_57020, get(i_57021, NM(72), SITE(85936))}; call(G.flick_1573, undefined, t127538, uint32_t(2)); })}; call(G.neonText_1572, undefined, t127537, uint32_t(8)); });
(void)({ const Value t127539 = P14_57023; ({ const Value t127540[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t127539, NM(203), SITE(85937), t127540, uint32_t(2)); }); });
(void)({ const Value t127541 = P14_57023; ({ const Value t127542[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t127541, NM(205), SITE(85938), t127542, uint32_t(3)); }); });
(void)({ const Value t127543[] = {K_57020, i_57021, Value((num(get(i_57021, NM(74), SITE(85939))) - 1.0)), listed({listed({Value((-22.0)), TX(1915), element(G.PAINT_1727, 4.0)}), listed({Value(9.0), TX(299), TX(6978), Value(1.0), Value(7.0)})})}; call(G.cars2_1724, undefined, t127543, uint32_t(4)); });
(void)({ const Value t127544[] = {K_57020, i_57021, Value((num(get(i_57021, NM(74), SITE(85940))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1174), {Value(2.0), TX(6627), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(175), {Value(1.0), TX(606)})})})}; call(G.people3_1723, undefined, t127544, uint32_t(4)); });
return undefined;
}
// hillletter 61375
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value K_57491 = c[0]; Value i_57492 = c[1]; Value T4_57493 = c[2]; 
Value P14_57494 = ({ const Value t128935[] = {K_57491, T4_57493, made(SHAPE(1143), {({ const Value t128936 = K_57491; ({ const Value t128937[] = {Value(0.5), get(T4_57493, NM(191), SITE(86794))}; invoke(t128936, NM(349), SITE(86795), t128937, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128935, uint32_t(3)); }); Value l_57495 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_57499 = 0.0;
for (; (e_57499 <= 24.0); (e_57499 = (e_57499 + 1.0))) {
{
double a2_57500 = ((-264.0) + (e_57499 * 22.0));
(void)({ const Value t128939 = l_57495; ({ const Value t128940[] = {listed({Value(a2_57500), Value(((((100.0 * std::exp((-Jpow(((a2_57500 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_57500 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t128941[] = {get(i_57492, NM(72), SITE(86796)), Value(e_57499)}; call(G.hash_29, undefined, t128941, uint32_t(2)); })))))})}; invoke(t128939, NM(5), SITE(86797), t128940, uint32_t(1)); }); });
}
} }
(void)({ const Value t128942 = l_57495; ({ const Value t128943[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t128942, NM(5), SITE(86798), t128943, uint32_t(1)); }); });
(void)({ const Value t128944 = P14_57494; ({ const Value t128945[] = {l_57495, ({ const Value t128946 = K_57491; ({ const Value t128947[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t128946, NM(245), SITE(86799), t128947, uint32_t(2)); }); })}; invoke(t128944, NM(203), SITE(86800), t128945, uint32_t(2)); }); });
(void)({ const Value t128948[] = {K_57491, P14_57494, l_57495, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_1730, undefined, t128948, uint32_t(5)); });
Value q2_57496 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_57497 = Jmod(num(get(i_57492, NM(72), SITE(86801))), 4.0); Value S37_57498 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_57497);
for (Walk t128949(S37_57498); t128949.next();) { Value p_57501 = t128949.now();
(void)({ const Value t128950 = P14_57494; ({ const Value t128951[] = {p_57501, q2_57496, Value(false)}; invoke(t128950, NM(203), SITE(86802), t128951, uint32_t(3)); }); });
}
return undefined;
}
// pivot 61463
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value K_57549 = c[0]; Value i_57550 = c[1]; Value T4_57551 = c[2]; 
Value P14_57552 = ({ const Value t129098[] = {K_57549, T4_57551, made(SHAPE(171), {Value((less(({ const Value t129099 = T4_57551; ({ const Value t129100[] = {Value(1.0)}; invoke(t129099, NM(97), SITE(86878), t129100, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129098, uint32_t(3)); }); double n3_57553 = 6.0; double W6_57554 = 26.0; bool wet__57555 = (less(get(get(K_57549, NM(91), SITE(86879)), NM(70), SITE(86880)), Value(4.0), 1) && less(get(({ const Value t129101 = get(K_57549, NM(90), SITE(86881)); ({ const Value t129102[] = {get(i_57550, NM(81), SITE(86882)), Value(12.0)}; invoke(t129101, NM(6), SITE(86883), t129102, uint32_t(2)); }); }), NM(70), SITE(86884)), Value(4.0), 1));
(void)({ const Value t129103 = P14_57552; ({ const Value t129104[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t129105 = K_57549; ({ const Value t129106[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t129105, NM(245), SITE(86885), t129106, uint32_t(2)); }); }), Value(false)}; invoke(t129103, NM(203), SITE(86886), t129104, uint32_t(3)); }); });
if (wet__57555) {
{ double e_57558 = 0.0;
for (; (e_57558 < (n3_57553 * 5.0)); (e_57558 = (e_57558 + 1.0))) {
{
double a2_57559 = ((-76.0) + ((e_57558 * W6_57554) / 5.0)); Value g_57560 = ({ const Value t129108 = get(K_57549, NM(99), SITE(86887)); ({ const Value t129109[] = {Value(0.0), ({ const Value t129110 = P14_57552; ({ const Value t129111[] = {Value(3.6)}; invoke(t129110, NM(198), SITE(86888), t129111, uint32_t(1)); }); }), Value(0.0), ({ const Value t129112 = P14_57552; ({ const Value t129113[] = {Value(0.0)}; invoke(t129112, NM(198), SITE(86889), t129113, uint32_t(1)); }); })}; invoke(t129108, NM(225), SITE(86890), t129109, uint32_t(4)); }); }); Value q2_57561 = ({ const Value t129114 = K_57549; ({ const Value t129115[] = {get(get(K_57549, NM(190), SITE(86891)), NM(62), SITE(86892)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_57549, NM(190), SITE(86893)), NM(223), SITE(86894))))))}; invoke(t129114, NM(189), SITE(86895), t129115, uint32_t(3)); }); }); double al_57562 = (0.16 + (0.05 * std::sin(({ double t129116 = (num(get(K_57549, NM(94), SITE(86896))) * 2.0); (t129116 + e_57558); }))));
(void)({ const Value t129117 = g_57560; ({ const Value t129118[] = {Value(0.0), ({ const Value t129119 = K_57549; ({ const Value t129120[] = {q2_57561, Value((al_57562 * 1.6))}; invoke(t129119, NM(188), SITE(86897), t129120, uint32_t(2)); }); })}; invoke(t129117, NM(226), SITE(86898), t129118, uint32_t(2)); }); });
(void)({ const Value t129121 = g_57560; ({ const Value t129122[] = {Value(1.0), ({ const Value t129123 = K_57549; ({ const Value t129124[] = {q2_57561, Value(0.0)}; invoke(t129123, NM(188), SITE(86899), t129124, uint32_t(2)); }); })}; invoke(t129121, NM(226), SITE(86900), t129122, uint32_t(2)); }); });
(void)({ const Value t129125 = P14_57552; ({ const Value t129126[] = {listed({listed({Value(a2_57559), Value(3.5)}), listed({Value((a2_57559 - 3.0)), Value(0.0)}), listed({Value((a2_57559 + 3.0)), Value(0.0)})})}; invoke(t129125, NM(202), SITE(86901), t129126, uint32_t(1)); }); });
(void)({ const Value t129127 = g_57560; set(get(K_57549, NM(99), SITE(86902)), NM(49), t129127, SITE(86903)); t129127; });
(void)({ const Value t129128 = get(K_57549, NM(99), SITE(86904)); invoke(t129128, NM(134), SITE(86905), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_57556 = Value(array()); Value low9_57557 = Value(array());
{ double e_57563 = 0.0;
for (; (e_57563 < n3_57553); (e_57563 = (e_57563 + 1.0))) {
{
double a2_57564 = ((-78.0) + (e_57563 * W6_57554)); Value l_57565 = Value(array());
{ double q2_57566 = 0.0;
for (; (q2_57566 <= 6.0); (q2_57566 = (q2_57566 + 1.0))) {
(void)({ const Value t129131 = l_57565; ({ const Value t129132[] = {listed({Value((a2_57564 + ((q2_57566 * W6_57554) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_57566) / 6.0)))))})}; invoke(t129131, NM(5), SITE(86906), t129132, uint32_t(1)); }); });
} }
(void)({ const Value t129133 = pipe6_57556; ({ const Value t129134[] = {l_57565}; invoke(t129133, NM(5), SITE(86907), t129134, uint32_t(1)); }); });
(void)({ const Value t129135 = low9_57557; ({ Arr* t129136 = array(2); t129136->push(listed({listed({Value(a2_57564), Value(3.6)}), listed({Value((a2_57564 + (W6_57554 * 0.3))), Value(3.0)}), listed({Value((a2_57564 + (W6_57554 * 0.7))), Value(3.0)}), listed({Value((a2_57564 + W6_57554)), Value(3.6)})})); spread(t129136, ({ const Value t129137 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t129138[] = {Value(function(w9200, "", 1, {Value(a2_57564), Value(W6_57554)}, 2))}; invoke(t129137, NM(41), SITE(86908), t129138, uint32_t(1)); }); })); const Value t129136r = invoke(t129135, NM(5), SITE(86909), t129136->a, uint32_t(t129136->n)); keep(t129136); t129136r; }); });
}
} }
(void)({ const Value t129139 = P14_57552; ({ const Value t129140[] = {low9_57557, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t129139, NM(205), SITE(86910), t129140, uint32_t(3)); }); });
(void)({ const Value t129141 = P14_57552; ({ const Value t129142[] = {pipe6_57556, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_57552, NM(191), SITE(86911))))))}; invoke(t129141, NM(205), SITE(86912), t129142, uint32_t(3)); }); });
{ double e_57568 = 0.0;
for (; (e_57568 <= n3_57553); (e_57568 = (e_57568 + 1.0))) {
{
double a2_57569 = ((-78.0) + (e_57568 * W6_57554));
(void)({ const Value t129144 = P14_57552; ({ const Value t129145[] = {listed({listed({listed({Value((a2_57569 - 1.9)), Value(0.7)}), listed({Value(a2_57569), Value(3.7)}), listed({Value((a2_57569 + 1.9)), Value(0.7)}), listed({Value((a2_57569 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t129144, NM(205), SITE(86913), t129145, uint32_t(3)); }); });
for (Walk t129146(listed({Value((-1.9)), Value(1.9)})); t129146.next();) { Value d_57570 = t129146.now();
(void)({ const Value t129147 = P14_57552; ({ const Value t129148[] = {add(Value(a2_57569), d_57570), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t129147, NM(207), SITE(86914), t129148, uint32_t(4)); }); });
}
(void)({ const Value t129149 = P14_57552; ({ const Value t129150[] = {Value(a2_57569), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_57568 == n3_57553) ? 0.9 : 0.0))}; invoke(t129149, NM(217), SITE(86915), t129150, uint32_t(5)); }); });
}
} }
return undefined;
}
// sailcart 61753
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value K_57783 = c[0]; Value q2_57784 = c[1]; Value T4_57785 = c[2]; 
Value g_57786 = ({ const Value t129637[] = {K_57783, Value(240.0), Value((9.0 + (num(({ const Value t129638 = get(get(K_57783, NM(91), SITE(87255)), NM(285), SITE(87256)); truthy(t129638) ? t129638 : Value(3.0); })) * 0.6))), Value((num(({ const Value t129639 = T4_57785; ({ const Value t129640[] = {Value(1.0)}; invoke(t129639, NM(97), SITE(87257), t129640, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129637, uint32_t(4)); }); const Value t129644 = listOf(({ const Value t129641 = T4_57785; ({ const Value t129642[] = {({ Value t129643 = get(q2_57784, NM(81), SITE(87258)); add(t129643, get(g_57786, NM(0), SITE(87259))); })}; invoke(t129641, NM(6), SITE(87260), t129642, uint32_t(1)); }); })); Value x_57787 = element(t129644, 0.0); Value y_57788 = element(t129644, 1.0); Value P14_57789 = ({ Value t129647 = ({ Obj* t129645 = object(3); copyInto(t129645, T4_57785); t129645->put(NM(0), x_57787); t129645->put(NM(33), y_57788); Value{t129645}; }); f89(K_57783, t129647, made(SHAPE(171), {({ const Value t129646 = get(g_57786, NM(85), SITE(87261)); truthy(t129646) ? t129646 : Value(1.0); })})); });
(void)({ const Value t129648 = T4_57785; ({ const Value t129649[] = {x_57787, y_57788, Value(1.8)}; invoke(t129648, NM(281), SITE(87262), t129649, uint32_t(3)); }); });
(void)({ const Value t129650 = P14_57789; ({ const Value t129651[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_57789, NM(196), SITE(87263)), Value(1.3)}; invoke(t129650, NM(205), SITE(87264), t129651, uint32_t(3)); }); });
(void)({ const Value t129652 = P14_57789; ({ const Value t129653[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t129654 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t129654, Jmod(std::fabs(num(get(q2_57784, NM(78), SITE(87265)))), 3.0)); })}; invoke(t129652, NM(203), SITE(87266), t129653, uint32_t(2)); }); });
(void)({ const Value t129655 = P14_57789; ({ const Value t129656[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129655, NM(207), SITE(87267), t129656, uint32_t(4)); }); });
(void)({ const Value t129657 = P14_57789; ({ const Value t129658[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129657, NM(207), SITE(87268), t129658, uint32_t(4)); }); });
(void)({ const Value t129659 = K_57783; ({ const Value t129660[] = {({ Value t129661 = get(q2_57784, NM(81), SITE(87269)); add(t129661, get(g_57786, NM(0), SITE(87270))); }), get(q2_57784, NM(74), SITE(87271)), ({ Obj* t129662 = object(5); copyInto(t129662, ({ const Value t129663 = K_57783; ({ const Value t129664[] = {get(q2_57784, NM(78), SITE(87272))}; invoke(t129663, NM(323), SITE(87273), t129664, uint32_t(1)); }); })); t129662->put(NM(84), TX(847)); t129662->put(NM(85), ({ const Value t129665 = get(g_57786, NM(85), SITE(87274)); truthy(t129665) ? t129665 : Value(1.0); })); t129662->put(NM(115), Value(4.0)); t129662->put(NM(116), TX(6035)); Value{t129662}; })}; invoke(t129659, NM(96), SITE(87275), t129660, uint32_t(3)); }); });
return undefined;
}
// campfire 61876
Value w9254(const Call& c) { Globals& G = *now_; (void)c;     Value K_57849 = c[0]; Value q2_57850 = c[1]; Value T4_57851 = c[2]; 
Value P14_57852 = f89(K_57849, T4_57851, undefined); double n3_57853 = (3.0 + double(i32((num(({ const Value t129837 = T4_57851; ({ const Value t129838[] = {Value(1.0)}; invoke(t129837, NM(97), SITE(87404), t129838, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_57854 = 0.0;
for (; (e_57854 < 7.0); (e_57854 = (e_57854 + 1.0))) {
(void)({ const Value t129840 = P14_57852; ({ const Value t129841[] = {Value(((-0.75) + (e_57854 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t129840, NM(207), SITE(87405), t129841, uint32_t(5)); }); });
} }
(void)({ const Value t129842[] = {K_57849, P14_57852, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_1755, undefined, t129842, uint32_t(5)); });
{ double e_57855 = 0.0;
for (; (e_57855 < n3_57853); (e_57855 = (e_57855 + 1.0))) {
{
Value d_57856 = ({ Value t129844 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t129844, e_57855); });
(void)({ const Value t129845[] = {K_57849, q2_57850, d_57856, made(SHAPE(1490), {TX(847), Value((less(d_57856, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_57855) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_57855)}; call(G.one4_1743, undefined, t129845, uint32_t(5)); });
}
} }
(void)({ const Value t129846[] = {P14_57852, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t129847 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t129847, Jmod(std::fabs(num(get(q2_57850, NM(78), SITE(87406)))), 3.0)); })}; call(G.tent_1752, undefined, t129846, uint32_t(5)); });
if (less(({ const Value t129848 = T4_57851; ({ const Value t129849[] = {Value(5.0)}; invoke(t129848, NM(97), SITE(87407), t129849, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t129850[] = {K_57849, q2_57850, Value(9.0), TX(1267), Value(5.4), ({ Value t129851 = G.PAINT2_1747; element(t129851, Jmod(std::fabs(num(get(q2_57850, NM(78), SITE(87408)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129850, uint32_t(7)); });
}
return undefined;
}
// logpile 62373
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value K_58147 = c[0]; Value q2_58148 = c[1]; Value T4_58149 = c[2]; 
Value P14_58150 = f89(K_58147, T4_58149, undefined);
{ double r_58151 = 0.0;
for (; (r_58151 < 3.0); (r_58151 = (r_58151 + 1.0))) {
{ double e_58152 = 0.0;
for (; ({ double t130562 = e_58152; (t130562 < (8.0 - r_58151)); }); (e_58152 = (e_58152 + 1.0))) {
{
(void)({ const Value t130563 = P14_58150; ({ const Value t130564[] = {Value(({ double t130565 = ((-2.4) + (e_58152 * 0.7)); (t130565 + (r_58151 * 0.35)); })), Value((0.34 + (r_58151 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t130563, NM(207), SITE(87844), t130564, uint32_t(4)); }); });
(void)({ const Value t130566 = P14_58150; ({ const Value t130567[] = {Value(({ double t130568 = ((-2.4) + (e_58152 * 0.7)); (t130568 + (r_58151 * 0.35)); })), Value((0.34 + (r_58151 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t130566, NM(207), SITE(87845), t130567, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t130569[] = {K_58147}; call(G.snowy6_1741, undefined, t130569, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t130573 = less(({ const Value t130570 = T4_58149; ({ const Value t130571[] = {Value(1.0)}; invoke(t130570, NM(97), SITE(87846), t130571, uint32_t(1)); }); }), Value(0.5), 0); !t130573 ? Value(t130573) : ({ const Value t130572[] = {K_58147}; call(G.out4_1740, undefined, t130572, uint32_t(1)); }); }))) {
(void)({ const Value t130574[] = {K_58147, q2_58148, Value(4.2), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(4.0), TX(7061)})}; call(G.one4_1743, undefined, t130574, uint32_t(4)); });
}
return undefined;
}
// oldadit 62585
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value K_58272 = c[0]; Value q2_58273 = c[1]; Value T4_58274 = c[2]; 
Value P14_58275 = f89(K_58272, T4_58274, undefined);
(void)({ const Value t130860 = P14_58275; ({ const Value t130861[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t130862 = K_58272; ({ const Value t130863[] = {({ const Value t130864 = get(K_58272, NM(190), SITE(88010)); ({ const Value t130865[] = {({ const Value t130870 = ({ Value t130867; t130867 = ({ const Value t130869 = ({ Value t130868 = get(K_58272, NM(344), SITE(88011)); element(t130868, get(get(K_58272, NM(91), SITE(88012)), NM(348), SITE(88013))); }); if (t130869.none()) goto L130866; get(t130869, NM(308), SITE(88014)); }); L130866: t130867; }); truthy(t130870) ? t130870 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t130864, NM(229), SITE(88015), t130865, uint32_t(1)); }); }), Value(0.3)}; invoke(t130862, NM(245), SITE(88016), t130863, uint32_t(2)); }); })}; invoke(t130860, NM(203), SITE(88017), t130861, uint32_t(2)); }); });
(void)({ const Value t130871 = P14_58275; ({ const Value t130872[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t130871, NM(203), SITE(88018), t130872, uint32_t(2)); }); });
(void)({ const Value t130873 = P14_58275; ({ const Value t130874[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_58274, NM(191), SITE(88019))))))}; invoke(t130873, NM(205), SITE(88020), t130874, uint32_t(3)); }); });
(void)({ const Value t130875 = P14_58275; ({ const Value t130876[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_58274, NM(191), SITE(88021))))))}; invoke(t130875, NM(205), SITE(88022), t130876, uint32_t(3)); }); });
(void)({ const Value t130877[] = {P14_58275, TX(7089), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_1749, undefined, t130877, uint32_t(6)); });
(void)({ const Value t130878 = P14_58275; ({ const Value t130879[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t130878, NM(203), SITE(88023), t130879, uint32_t(2)); }); });
if (((less(({ const Value t130880 = T4_58274; ({ const Value t130881[] = {Value(3.0)}; invoke(t130880, NM(97), SITE(88024), t130881, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_58272, NM(190), SITE(88025)), NM(321), SITE(88026)), Value(2.0), 0)) && less(get(get(K_58272, NM(190), SITE(88027)), NM(321), SITE(88028)), Value((-7.0)), 1))) {
{ double e_58276 = 0.0;
for (; (e_58276 < 5.0); (e_58276 = (e_58276 + 1.0))) {
{
double t_58277 = ({ double t130883 = (num(get(K_58272, NM(94), SITE(88029))) * 1.4); (t130883 + (e_58276 * 1.3)); }); double a2_58278 = (2.6 * std::sin(((t_58277 * 0.7) + e_58276))); double b_58279 = ((3.0 + (1.6 * std::sin(t_58277))) + (e_58276 * 0.5)); double f3_58280 = (0.2 * std::sin(({ double t130884 = (num(get(K_58272, NM(94), SITE(88030))) * 16.0); (t130884 + e_58276); })));
(void)({ const Value t130885 = P14_58275; ({ const Value t130886[] = {listed({listed({Value((a2_58278 - 0.32)), Value((b_58279 + f3_58280))}), listed({Value(a2_58278), Value(b_58279)}), listed({Value((a2_58278 + 0.32)), Value((b_58279 + f3_58280))}), listed({Value(a2_58278), Value((b_58279 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t130885, NM(203), SITE(88031), t130886, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// bare 64400
Value w9487(const Call& c) { (void)c;     Value l_59194 = c[0]; 
(void)({ const bool t132903 = true; set(l_59194, NM(240), Value(t132903), SITE(89170)); t132903; });
return l_59194;
}
// P24 64589
Value w9521(const Call& c) { (void)c;     Value t_59241 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_59241 : ({ const Value t132987[] = {t_59241}; construct(global(NM(342), SITE(89205)), t132987, uint32_t(1)); }));
}
// each 64772
Value w9553(const Call& c) { (void)c;     Value j_59379 = c[0]; Value r_59380 = c[1]; 
return made(SHAPE(1573), {Value(!(Jmod(num(j_59379), 5.0) == 0.0))});
}
// function 65137
Value w9617(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59685 = c.fn->held_()[0]; Box* e_59688 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_59691 = c[0]; 
return ({ const Value t134045[] = {({ const Value t134048 = ({ Value t134047 = G.CLOTH2_1838; element(t134047, Jmod(num(({ Value t134046 = get(q2_59685, NM(78), SITE(89851)); add(t134046, e_59688->v); })), 8.0)); }); ({ const Value t134049[] = {n3_59691, add(n3_59691, Value(2.0))}; invoke(t134048, NM(187), SITE(89852), t134049, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(89850)), undefined, t134045, uint32_t(2)); });
}
// angler 65196
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value K_59721 = c[0]; Value q2_59722 = c[1]; Value T4_59723 = c[2]; 
Value P14_59724 = ({ const Value t134191[] = {K_59721, q2_59722, T4_59723}; call(G.straight2_1836, undefined, t134191, uint32_t(3)); });
(void)({ const Value t134192[] = {K_59721, q2_59722, made(SHAPE(1588), {TX(1267), Value((num(get(q2_59722, NM(81), SITE(89934))) - 5.0)), Value(5.4), TX(7002)})}; call(G.van_1850, undefined, t134192, uint32_t(3)); });
{ double j_59725 = 0.0;
for (; (j_59725 < 2.0); (j_59725 = (j_59725 + 1.0))) {
{
(void)({ const Value t134194 = K_59721; ({ const Value t134195[] = {({ Value t134196 = get(q2_59722, NM(81), SITE(89935)); add(t134196, Value((j_59725 * 2.4))); }), get(q2_59722, NM(74), SITE(89936)), ({ Obj* t134197 = object(3); copyInto(t134197, ({ const Value t134198 = K_59721; ({ const Value t134199[] = {({ Value t134200 = get(q2_59722, NM(78), SITE(89937)); add(t134200, Value(j_59725)); })}; invoke(t134198, NM(323), SITE(89938), t134199, uint32_t(1)); }); })); t134197->put(NM(115), Value(1.0)); t134197->put(NM(84), TX(638)); Value{t134197}; })}; invoke(t134194, NM(96), SITE(89939), t134195, uint32_t(3)); }); });
(void)({ const Value t134201 = P14_59724; ({ const Value t134202[] = {listed({listed({listed({Value(((j_59725 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_59725 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_59725)))}), listed({Value(((j_59725 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_59725)))})})}), get(T4_59723, NM(196), SITE(89940)), Value(1.0)}; invoke(t134201, NM(205), SITE(89941), t134202, uint32_t(3)); }); });
}
} }
(void)({ const Value t134203 = P14_59724; ({ const Value t134204[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t134205 = T4_59723; ({ const Value t134206[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t134205, NM(134), SITE(89942), t134206, uint32_t(1)); }); })}; invoke(t134203, NM(204), SITE(89943), t134204, uint32_t(5)); }); });
return undefined;
}
// nestpole 65227
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value K_59748 = c[0]; Value q2_59749 = c[1]; Value T4_59750 = c[2]; 
Value P14_59751 = ({ const Value t134237[] = {K_59748, q2_59749, T4_59750}; call(G.straight2_1836, undefined, t134237, uint32_t(3)); }); Value wood4_59752 = ({ const Value t134238 = T4_59750; ({ const Value t134239[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t134238, NM(134), SITE(89952), t134239, uint32_t(1)); }); });
(void)({ const Value t134240 = P14_59751; ({ const Value t134241[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_59752, Value(Jmax(1.8, (0.18 * num(get(P14_59751, NM(191), SITE(89953))))))}; invoke(t134240, NM(205), SITE(89954), t134241, uint32_t(3)); }); });
(void)({ Value t134242 = get(T4_59750, NM(134), SITE(89955)); f2468(K_59748, P14_59751, t134242, 0.0, 4.2, 1.5, 1.3, get(q2_59749, NM(78), SITE(89956))); });
return undefined;
}
// devil 65233
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value K_59753 = c[0]; Value q2_59754 = c[1]; Value T4_59755 = c[2]; 
const Value t134243 = K_59753; needObject(t134243); Value c2_59756 = get(t134243, NM(99), SITE(89957)); double u_59757 = Jmod(num(({ double t134246 = (num(get(K_59753, NM(94), SITE(89958))) * 0.012); add(Value(t134246), ({ const Value t134244 = T4_59755; ({ const Value t134245[] = {Value(1.0)}; invoke(t134244, NM(97), SITE(89959), t134245, uint32_t(1)); }); })); })), 1.0); Value X_59758 = add(get(q2_59754, NM(81), SITE(89960)), Value(((u_59757 - 0.5) * 420.0))); double a2_59759 = (std::sin((u_59757 * M_PI)) * 0.5); Value x_59760 = ({ const Value t134247 = K_59753; ({ const Value t134248[] = {X_59758, get(q2_59754, NM(74), SITE(89961))}; invoke(t134247, NM(260), SITE(89962), t134248, uint32_t(2)); }); }); Value y_59761 = ({ const Value t134249 = K_59753; ({ const Value t134250[] = {({ const Value t134251 = get(K_59753, NM(62), SITE(89963)); ({ const Value t134252[] = {X_59758, get(q2_59754, NM(74), SITE(89964))}; invoke(t134251, NM(6), SITE(89965), t134252, uint32_t(2)); }); }), get(q2_59754, NM(74), SITE(89966))}; invoke(t134249, NM(261), SITE(89967), t134250, uint32_t(2)); }); }); double H5_59762 = (60.0 + (50.0 * num(({ const Value t134253 = T4_59755; ({ const Value t134254[] = {Value(2.0)}; invoke(t134253, NM(97), SITE(89968), t134254, uint32_t(1)); }); }))));
{ double j_59763 = 0.0;
for (; (j_59763 < 22.0); (j_59763 = (j_59763 + 1.0))) {
{
double h4_59764 = (j_59763 / 22.0); double w_59765 = ((1.6 + ((h4_59764 * h4_59764) * 9.0)) * num(get(T4_59755, NM(191), SITE(89969)))); double s2_59766 = ((std::sin(({ double t134256 = (num(get(K_59753, NM(94), SITE(89970))) * 5.0); (t134256 - (j_59763 * 0.9)); })) * w_59765) * 0.5);
(void)({ const Value t134265 = ({ const Value t134257 = K_59753; ({ const Value t134258[] = {({ const Value t134259 = K_59753; ({ const Value t134260[] = {({ const Value t134261 = K_59753; ({ const Value t134262[] = {get(q2_59754, NM(74), SITE(89971))}; invoke(t134261, NM(248), SITE(89972), t134262, uint32_t(1)); }); }), ({ const Value t134263 = K_59753; ({ const Value t134264[] = {get(get(K_59753, NM(190), SITE(89973)), NM(238), SITE(89974)), G.WARM9_1825, Value(0.2)}; invoke(t134263, NM(189), SITE(89975), t134264, uint32_t(3)); }); }), Value(0.5)}; invoke(t134259, NM(189), SITE(89976), t134260, uint32_t(3)); }); }), Value(((a2_59759 * 0.28) * (1.0 - (h4_59764 * 0.8))))}; invoke(t134257, NM(188), SITE(89977), t134258, uint32_t(2)); }); }); set(c2_59756, NM(49), t134265, SITE(89978)); t134265; });
(void)({ const Value t134266 = c2_59756; invoke(t134266, NM(132), SITE(89979), nullptr, uint32_t(0)); });
(void)({ const Value t134267 = c2_59756; ({ const Value t134268[] = {({ Value t134269 = add(x_59760, Value(s2_59766)); add(t134269, Value(((((h4_59764 * h4_59764) * 14.0) * num(get(T4_59755, NM(191), SITE(89980)))) * 0.8))); }), Value((num(y_59761) - ((h4_59764 * H5_59762) * num(get(T4_59755, NM(191), SITE(89981)))))), Value(w_59765), Value(((H5_59762 * num(get(T4_59755, NM(191), SITE(89982)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134267, NM(133), SITE(89983), t134268, uint32_t(7)); }); });
(void)({ const Value t134270 = c2_59756; invoke(t134270, NM(134), SITE(89984), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 66590
Value w9754(const Call& c) { (void)c;   const Value K2_60426 = c.fn->held_()[0]; const Value n3_60422 = c.fn->held_()[1]; const Value X_60423 = c.fn->held_()[2]; const Value z_60424 = c.fn->held_()[3]; const Value o_60425 = c.fn->held_()[4];   
return ({ const Value t136287 = K2_60426; ({ const Value t136288[] = {n3_60422, X_60423, z_60424, o_60425}; invoke(t136287, NM(914), SITE(91381), t136288, uint32_t(4)); }); });
}
// hens 66840
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60518 = c[0]; 
const Value t136535 = S37_60518; needObject(t136535); Value P14_60519 = get(t136535, NM(601), SITE(91506)); Value mat5_60520 = get(t136535, NM(197), SITE(91507)); Value K_60521 = get(t136535, NM(956), SITE(91508)); Value cane2_60522 = ({ const Value t136536[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_60520, undefined, t136536, uint32_t(1)); });
(void)({ const Value t136537[] = {S37_60518, Value(0.2), ({ const Value t136538 = S37_60518; ({ const Value t136539[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136538, NM(887), SITE(91509), t136539, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136537, uint32_t(3)); });
(void)({ const Value t136540 = S37_60518; ({ const Value t136541[] = {Value(function(w9785, "", 0, {P14_60519, K_60521, S37_60518, cane2_60522, mat5_60520}, 2))}; invoke(t136540, NM(1003), SITE(91510), t136541, uint32_t(1)); }); });
(void)({ const Value t136542[] = {S37_60518, Value(0.6)}; call(G.seller_1893, undefined, t136542, uint32_t(2)); });
(void)({ const Value t136543[] = {S37_60518, listed({Value((-2.4))})}; call(G.buyers_1894, undefined, t136543, uint32_t(2)); });
return undefined;
}
// glow2 67312
Value w9845(const Call& c) { (void)c;     Value K_60722 = c[0]; Value x_60723 = c[1]; Value y_60724 = c[2]; Value r_60725 = c[3]; Value col_60726 = c[4]; Value a2_60727 = c[5]; 
if ((less(a2_60727, Value(0.02), 0) || less(r_60725, Value(1.0), 0))) {
return undefined;
}
const Value t137163 = K_60722; needObject(t137163); Value c2_60728 = get(t137163, NM(99), SITE(91895)); Value g_60729 = ({ const Value t137164 = c2_60728; ({ const Value t137165[] = {x_60723, y_60724, Value(0.0), x_60723, y_60724, r_60725}; invoke(t137164, NM(236), SITE(91896), t137165, uint32_t(6)); }); });
(void)({ const Value t137166 = g_60729; ({ const Value t137167[] = {Value(0.0), ({ const Value t137168 = K_60722; ({ const Value t137169[] = {col_60726, a2_60727}; invoke(t137168, NM(188), SITE(91897), t137169, uint32_t(2)); }); })}; invoke(t137166, NM(226), SITE(91898), t137167, uint32_t(2)); }); });
(void)({ const Value t137170 = g_60729; ({ const Value t137171[] = {Value(0.4), ({ const Value t137172 = K_60722; ({ const Value t137173[] = {col_60726, Value((num(a2_60727) * 0.34))}; invoke(t137172, NM(188), SITE(91899), t137173, uint32_t(2)); }); })}; invoke(t137170, NM(226), SITE(91900), t137171, uint32_t(2)); }); });
(void)({ const Value t137174 = g_60729; ({ const Value t137175[] = {Value(1.0), ({ const Value t137176 = K_60722; ({ const Value t137177[] = {col_60726, Value(0.0)}; invoke(t137176, NM(188), SITE(91901), t137177, uint32_t(2)); }); })}; invoke(t137174, NM(226), SITE(91902), t137175, uint32_t(2)); }); });
(void)({ const Value t137178 = g_60729; set(c2_60728, NM(49), t137178, SITE(91903)); t137178; });
(void)({ const Value t137179 = c2_60728; ({ const Value t137180[] = {Value((num(x_60723) - num(r_60725))), Value((num(y_60724) - num(r_60725))), Value((num(r_60725) * 2.0)), Value((num(r_60725) * 2.0))}; invoke(t137179, NM(235), SITE(91904), t137180, uint32_t(4)); }); });
return undefined;
}
// nets 68563
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K_61215 = c[0]; Value i_61216 = c[1]; Value T4_61217 = c[2]; 
const Value t138397 = T4_61217; needObject(t138397); Value r_61218 = get(t138397, NM(97), SITE(92613)); Value lev_61219 = ({ const Value t138404 = ({ Value t138399; t138399 = ({ const Value t138403 = get(({ Value t138402 = get(K_61215, NM(344), SITE(92614)); element(t138402, get(({ const Value t138400 = get(K_61215, NM(90), SITE(92615)); ({ const Value t138401[] = {get(i_61216, NM(81), SITE(92616)), Value(12.0)}; invoke(t138400, NM(6), SITE(92617), t138401, uint32_t(2)); }); }), NM(348), SITE(92618))); }), NM(394), SITE(92619)); if (t138403.none()) goto L138398; get(t138403, NM(395), SITE(92620)); }); L138398: t138399; }); !t138404.none() ? t138404 : Value(0.0); }); Value y_61220 = ({ const Value t138405 = K_61215; ({ const Value t138406[] = {lev_61219, get(i_61216, NM(74), SITE(92621))}; invoke(t138405, NM(261), SITE(92622), t138406, uint32_t(2)); }); }); const Value t138407 = K_61215; needObject(t138407); Value c2_61221 = get(t138407, NM(99), SITE(92623)); Value css11_61222 = get(t138407, NM(188), SITE(92624)); Value L2_61223 = get(t138407, NM(190), SITE(92625));
{ double j_61224 = 0.0;
for (; (j_61224 < 2.0); (j_61224 = (j_61224 + 1.0))) {
{
Value P14_61225 = ({ const Value t138409[] = {K_61215, ({ Value t138411 = get(T4_61217, NM(76), SITE(92626)); add(t138411, Value(({ double t138410 = (j_61224 * 26.0); (t138410 * num(get(T4_61217, NM(191), SITE(92627)))); }))); }), y_61220, get(T4_61217, NM(191), SITE(92628)), get(T4_61217, NM(195), SITE(92629)), Value((truthy(j_61224) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t138409, uint32_t(6)); }); double lift6_61226 = (0.5 + (0.5 * std::sin(({ double t138414 = ({ double t138413 = (num(get(K_61215, NM(94), SITE(92630))) * 0.13); (t138413 + (num(({ const Value t138412[] = {Value(1.0)}; call(r_61218, undefined, t138412, uint32_t(1)); })) * 6.0)); }); (t138414 + (j_61224 * 2.0)); })))); double h4_61227 = (0.4 + (5.4 * num(({ const Value t138415[] = {Value(lift6_61226), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t138415, uint32_t(3)); })))); Value wood4_61228 = ({ const Value t138416 = T4_61217; ({ const Value t138417[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t138416, NM(197), SITE(92631), t138417, uint32_t(1)); }); });
(void)({ const double t138418 = 0.9; set(c2_61221, NM(135), Value(t138418), SITE(92632)); t138418; });
(void)({ const Value t138419 = P14_61225; ({ const Value t138420[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_61227 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_61228, Value(Jmax(1.1, (0.2 * num(get(T4_61217, NM(191), SITE(92633))))))}; invoke(t138419, NM(205), SITE(92634), t138420, uint32_t(3)); }); });
(void)({ const Value t138421 = P14_61225; ({ const Value t138422[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_61228}; invoke(t138421, NM(204), SITE(92635), t138422, uint32_t(5)); }); });
(void)({ const Value t138423 = P14_61225; ({ const Value t138424[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t138425 = T4_61217; ({ const Value t138426[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t138425, NM(197), SITE(92636), t138426, uint32_t(1)); }); })}; invoke(t138423, NM(203), SITE(92637), t138424, uint32_t(2)); }); });
(void)({ const Value t138427 = P14_61225; ({ const Value t138428[] = {listed({listed({Value((-6.4)), Value((h4_61227 + 1.0))}), listed({Value((-4.0)), Value((h4_61227 + 5.4)), Value(0.0), Value((h4_61227 + 6.0))}), listed({Value(4.0), Value((h4_61227 + 5.4)), Value(6.4), Value((h4_61227 + 1.0))})}), null, wood4_61228}; invoke(t138427, NM(456), SITE(92638), t138428, uint32_t(3)); }); });
(void)({ const Value t138429 = P14_61225; ({ const Value t138430[] = {listed({listed({Value((-4.0)), Value((h4_61227 + 1.6))}), listed({Value((-2.0)), Value((h4_61227 + 5.0)), Value(0.0), Value((h4_61227 + 6.0))}), listed({Value(2.0), Value((h4_61227 + 5.0)), Value(4.0), Value((h4_61227 + 1.6))})}), null, wood4_61228}; invoke(t138429, NM(456), SITE(92639), t138430, uint32_t(3)); }); });
(void)({ const Value t138431 = P14_61225; ({ const Value t138432[] = {listed({listed({Value((-6.4)), Value((h4_61227 + 1.0))}), listed({Value(0.0), Value((h4_61227 - 2.4)), Value(6.4), Value((h4_61227 + 1.0))}), listed({Value(0.0), Value((h4_61227 + 0.4)), Value((-6.4)), Value((h4_61227 + 1.0))})}), ({ const Value t138433[] = {({ const Value t138434 = K_61215; ({ const Value t138435[] = {get(L2_61223, NM(238), SITE(92640)), get(L2_61223, NM(195), SITE(92641)), Value(0.3)}; invoke(t138434, NM(189), SITE(92642), t138435, uint32_t(3)); }); }), Value(0.28)}; call(css11_61222, undefined, t138433, uint32_t(2)); })}; invoke(t138431, NM(456), SITE(92643), t138432, uint32_t(2)); }); });
if (less(get(T4_61217, NM(191), SITE(92644)), Value(1.6), 1)) {
{
Value l_61229 = Value(array());
{ double e_61230 = 1.0;
for (; (e_61230 < 8.0); (e_61230 = (e_61230 + 1.0))) {
(void)({ const Value t138437 = l_61229; ({ const Value t138438[] = {listed({listed({Value(((-6.4) + (e_61230 * 1.6))), Value(((h4_61227 + 0.8) - (std::sin(((e_61230 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_61230 * 1.6))), Value(((h4_61227 + 1.0) - (std::sin(((e_61230 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t138437, NM(5), SITE(92645), t138438, uint32_t(1)); }); });
} }
(void)({ const Value t138439 = P14_61225; ({ const Value t138440[] = {l_61229, ({ const Value t138441[] = {get(K_61215, NM(195), SITE(92646)), Value(0.3)}; call(css11_61222, undefined, t138441, uint32_t(2)); }), Value(0.6)}; invoke(t138439, NM(205), SITE(92647), t138440, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// factory 68866
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K_61446 = c[0]; Value i_61447 = c[1]; Value T4_61448 = c[2]; 
const Value t139139 = T4_61448; needObject(t139139); Value r_61449 = get(t139139, NM(97), SITE(93098)); Value P14_61450 = ({ const Value t139140[] = {K_61446, get(T4_61448, NM(76), SITE(93099)), add(get(T4_61448, NM(33), SITE(93100)), Value(1.0)), get(T4_61448, NM(191), SITE(93101)), get(T4_61448, NM(195), SITE(93102))}; call(G.pen4_1916, undefined, t139140, uint32_t(5)); }); Value q2_61451 = ({ const Value t139141 = T4_61448; ({ const Value t139142[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t139141, NM(197), SITE(93103), t139142, uint32_t(1)); }); }); const Value t139143 = K_61446; needObject(t139143); Value c2_61452 = get(t139143, NM(99), SITE(93104)); Value L2_61453 = get(t139143, NM(190), SITE(93105));
(void)({ const double t139144 = 0.9; set(c2_61452, NM(135), Value(t139144), SITE(93106)); t139144; });
(void)({ const Value t139145 = P14_61450; ({ const Value t139146[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_61451}; invoke(t139145, NM(204), SITE(93107), t139146, uint32_t(5)); }); });
Value l_61454 = Value(array());
{ double e_61455 = 0.0;
for (; (e_61455 < 12.0); (e_61455 = (e_61455 + 1.0))) {
(void)({ const Value t139148 = l_61454; ({ const Value t139149[] = {listed({Value(((-48.0) + (e_61455 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_61455 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_61455 * 8.0))), Value(8.0)})}; invoke(t139148, NM(5), SITE(93108), t139149, uint32_t(3)); }); });
} }
(void)({ const Value t139150 = P14_61450; ({ const Value t139151[] = {({ Arr* t139152 = array(2); spread(t139152, l_61454); t139152->push(listed({Value(48.0), Value(8.0)})); Value{t139152}; }), ({ const Value t139153 = T4_61448; ({ const Value t139154[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t139153, NM(197), SITE(93109), t139154, uint32_t(1)); }); })}; invoke(t139150, NM(203), SITE(93110), t139151, uint32_t(2)); }); });
{ double e_61456 = 0.0;
for (; (e_61456 < 14.0); (e_61456 = (e_61456 + 1.0))) {
(void)({ const Value t139156 = P14_61450; ({ const Value t139157[] = {Value(((-45.0) + (e_61456 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t139158[] = {K_61446, ({ const Value t139159[] = {Value(e_61456)}; call(r_61449, undefined, t139159, uint32_t(1)); })}; call(G.pane3_1915, undefined, t139158, uint32_t(2)); }), Value(false)}; invoke(t139156, NM(204), SITE(93111), t139157, uint32_t(6)); }); });
} }
(void)({ const Value t139160 = P14_61450; ({ const Value t139161[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t139162 = T4_61448; ({ const Value t139163[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t139162, NM(197), SITE(93112), t139163, uint32_t(1)); }); })}; invoke(t139160, NM(204), SITE(93113), t139161, uint32_t(5)); }); });
(void)({ const Value t139164 = P14_61450; ({ const Value t139165[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t139166 = T4_61448; ({ const Value t139167[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t139166, NM(197), SITE(93114), t139167, uint32_t(1)); }); })}; invoke(t139164, NM(204), SITE(93115), t139165, uint32_t(5)); }); });
(void)({ const Value t139168 = P14_61450; ({ const Value t139169[] = {TX(7271), Value(7.0), Value(9.3), Value(2.6), ({ const Value t139170 = K_61446; ({ const Value t139171[] = {G.WHITE12_1906, Value((0.5 + (0.5 * num(get(L2_61453, NM(179), SITE(93116))))))}; invoke(t139170, NM(188), SITE(93117), t139171, uint32_t(2)); }); })}; invoke(t139168, NM(60), SITE(93118), t139169, uint32_t(5)); }); });
if (less(get(L2_61453, NM(179), SITE(93119)), Value(0.01), 1)) {
(void)({ const Value t139172[] = {K_61446, P14_61450, ({ const Value t139173 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t139174[] = {Value(function(w9938, "", 1, {}, 2))}; invoke(t139173, NM(41), SITE(93120), t139174, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t139172, uint32_t(6)); });
}
return undefined;
}
// buffalo 69132
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K_61645 = c[0]; Value q2_61646 = c[1]; Value T4_61647 = c[2]; 
const Value t139717 = T4_61647; needObject(t139717); Value r_61648 = get(t139717, NM(97), SITE(93487)); double n3_61649 = (1.0 + double(i32((num(({ const Value t139718[] = {Value(1.0)}; call(r_61648, undefined, t139718, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_61650 = 0.0;
for (; (j_61650 < 3.0); (j_61650 = (j_61650 + 1.0))) {
if (less(({ const Value t139720[] = {Value((12.0 + j_61650))}; call(r_61648, undefined, t139720, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t139721 = K_61645; ({ const Value t139722[] = {TX(7284), ({ double t139725 = ({ double t139723 = (num(get(q2_61646, NM(81), SITE(93488))) - 6.0); (t139723 + (j_61650 * 4.0)); }); add(Value(t139725), ({ const Value t139724[] = {Value((15.0 + j_61650))}; call(r_61648, undefined, t139724, uint32_t(1)); })); }), add(get(q2_61646, NM(74), SITE(93489)), Value(1.0)), made(SHAPE(1474), {Value((truthy(double(i32(j_61650) & i32(1.0))) ? 1.0 : (-1.0))), TX(7285)})}; invoke(t139721, NM(914), SITE(93490), t139722, uint32_t(4)); }); });
}
} }
{ double j_61651 = 0.0;
for (; (j_61651 < n3_61649); (j_61651 = (j_61651 + 1.0))) {
{
Value X_61652 = ({ Value t139729 = ({ Value t139727 = get(q2_61646, NM(81), SITE(93491)); add(t139727, Value(((j_61651 - (n3_61649 / 2.0)) * 4.4))); }); add(t139729, Value((2.0 * num(({ const Value t139728[] = {Value((3.0 + j_61651))}; call(r_61648, undefined, t139728, uint32_t(1)); }))))); }); double dir_61653 = (less(({ const Value t139730[] = {Value((6.0 + j_61651))}; call(r_61648, undefined, t139730, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t139731 = K_61645; ({ const Value t139732[] = {TX(1087), X_61652, get(q2_61646, NM(74), SITE(93492)), made(SHAPE(1626), {Value(dir_61653), ({ const Value t139733[] = {Value(std::sin(({ double t139736 = ({ double t139734 = (num(get(K_61645, NM(94), SITE(93493))) * 0.13); (t139734 + (j_61651 * 2.0)); }); (t139736 + (num(({ const Value t139735[] = {Value(2.0)}; call(r_61648, undefined, t139735, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_28, undefined, t139733, uint32_t(3)); }), ((Jmod(j_61651, 3.0) == 2.0) ? TX(7286) : TX(6676)), Value(({ double t139737 = (num(get(K_61645, NM(94), SITE(93494))) * 1.4); (t139737 + j_61651); })), TX(7287)})}; invoke(t139731, NM(914), SITE(93495), t139732, uint32_t(4)); }); });
if ((!truthy(j_61651) && less(({ const Value t139738[] = {Value(9.0)}; call(r_61648, undefined, t139738, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t139740 = listOf(({ const Value t139739[] = {K_61645, X_61652, get(q2_61646, NM(74), SITE(93496))}; call(G.foot4_1958, undefined, t139739, uint32_t(3)); })); Value x_61654 = element(t139740, 0.0); Value y_61655 = element(t139740, 1.0); Value m3_61656 = element(t139740, 2.0); Value P14_61657 = ({ const Value t139741[] = {K_61645, x_61654, y_61655, m3_61656, get(T4_61647, NM(196), SITE(93497)), Value(dir_61653)}; call(G.pen4_1916, undefined, t139741, uint32_t(6)); });
if (less(m3_61656, Value(3.0), 1)) {
{
(void)({ const Value t139742 = P14_61657; ({ const Value t139743[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t139744 = T4_61647; ({ const Value t139745[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t139744, NM(134), SITE(93498), t139745, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_61656))))}; invoke(t139742, NM(205), SITE(93499), t139743, uint32_t(3)); }); });
(void)({ const Value t139746 = P14_61657; ({ const Value t139747[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t139748 = T4_61647; ({ const Value t139749[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t139748, NM(134), SITE(93500), t139749, uint32_t(1)); }); })}; invoke(t139746, NM(203), SITE(93501), t139747, uint32_t(2)); }); });
(void)({ const Value t139750 = P14_61657; ({ const Value t139751[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t139752 = T4_61647; ({ const Value t139753[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t139752, NM(134), SITE(93502), t139753, uint32_t(1)); }); })}; invoke(t139750, NM(207), SITE(93503), t139751, uint32_t(4)); }); });
(void)({ const Value t139754[] = {K_61645, ({ const Value t139755 = P14_61657; ({ const Value t139756[] = {Value((-0.1))}; invoke(t139755, NM(76), SITE(93504), t139756, uint32_t(1)); }); }), y_61655, m3_61656, Value(2.2), Value(0.24), get(q2_61646, NM(74), SITE(93505))}; call(G.cone4_1957, undefined, t139754, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// treefern 69898
Value w10012(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140718[] = {Value(4.0), ({ const Value t140719[] = {G.treefern_1993}; call(G.mid3_1941, undefined, t140719, uint32_t(1)); })}; call(G.set6_1924, undefined, t140718, uint32_t(2)); });
}
// function 70861
Value w10053(const Call& c) { (void)c;     Value e_62336 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_62336) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_62336) * 3.0))), Value(3.5)})});
}
// berg 71685
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value X_62961 = c[0]; Value z_62962 = c[1]; Value base9_62963 = c[2]; Value k_62964 = c[3]; Value sd_62965 = c[4]; 
Value n3_62966 = ({ const Value t143379[] = {sd_62965, k_62964, X_62961, z_62962}; call(G.roll_2031, undefined, t143379, uint32_t(4)); }); double off3_62967 = Jmax(0.0, (num(z_62962) - 45.0)); Value a2_62968 = ({ const Value t143380[] = {sd_62965, k_62964, Value((num(X_62961) / ((num(z_62962) * 0.3) + 420.0)))}; call(G.ridge3_2032, undefined, t143380, uint32_t(3)); }); Value low9_62969 = ({ Value t143382 = add(base9_62963, Value(((num(({ const Value t143381[] = {Value(off3_62967), Value(10.0), Value(260.0)}; call(G.ease_28, undefined, t143381, uint32_t(3)); })) * 9.0) * num(n3_62966)))); add(t143382, Value(((Jmin(off3_62967, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_62968)))), n3_62966))))); });
if (less(z_62962, Value(2600.0), 0)) {
return low9_62969;
}
Value cut3_62970 = ({ const Value t143383[] = {sd_62965, add(k_62964, Value(300.0)), Value((num(X_62961) / ((num(z_62962) * 0.07) + 260.0)))}; call(G.noise_30, undefined, t143383, uint32_t(3)); }); double top2_62971 = (less(z_62962, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_62969, ({ const Value t143384[] = {Value((150.0 * num(a2_62968))), Value((top2_62971 * ({ double t143389 = ({ double t143387 = (0.8 + (0.16 * num(({ const Value t143385[] = {cut3_62970, Value((-0.2)), Value(0.1)}; call(G.ease_28, undefined, t143385, uint32_t(3)); })))); (t143387 + (0.12 * num(({ const Value t143386[] = {cut3_62970, Value(0.24), Value(0.38)}; call(G.ease_28, undefined, t143386, uint32_t(3)); })))); }); (t143389 - (0.3 * num(({ const Value t143388[] = {Value((-num(cut3_62970))), Value(0.28), Value(0.5)}; call(G.ease_28, undefined, t143388, uint32_t(3)); })))); }))), ({ const Value t143390[] = {Value(std::log(num(z_62962))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_28, undefined, t143390, uint32_t(3)); })}; call(G.mix_26, undefined, t143384, uint32_t(3)); }));
}
// side7 72215
Value f10151(double d_63094, Value a2_63088) { 
return ({ const Value t143766 = global(NM(126), SITE(96001)); ({ const Value t143767[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10152, "", 2, {a2_63088, Value(d_63094)}, 2))}; invoke(t143766, NM(127), SITE(96002), t143767, uint32_t(2)); }); });
}
// function 72742
Value w10204(const Call& c) { (void)c;   const Value K_63471 = c.fn->held_()[0]; const Value i_63472 = c.fn->held_()[1]; const Value P14_63474 = c.fn->held_()[2];   
(void)({ const Value t145051 = K_63471; ({ const Value t145052[] = {TX(958), ({ Value t145053 = get(i_63472, NM(81), SITE(96730)); add(t145053, Value((num(get(P14_63474, NM(85), SITE(96731))) * 13.0))); }), Value((num(get(i_63472, NM(74), SITE(96732))) - 0.5)), made(SHAPE(1645), {Value(1.0), get(K_63471, NM(94), SITE(96733)), TX(7319), Value(0.86)})}; invoke(t145051, NM(914), SITE(96734), t145052, uint32_t(4)); }); });
(void)({ const Value t145054 = K_63471; ({ const Value t145055[] = {TX(958), ({ Value t145056 = get(i_63472, NM(81), SITE(96735)); add(t145056, Value((num(get(P14_63474, NM(85), SITE(96736))) * 16.6))); }), Value((num(get(i_63472, NM(74), SITE(96737))) - 0.5)), made(SHAPE(1646), {Value((-1.0)), add(get(K_63471, NM(94), SITE(96738)), Value(2.0)), TX(6111), Value(0.86), Value(0.7)})}; invoke(t145054, NM(914), SITE(96739), t145055, uint32_t(4)); }); });
(void)({ double t145058 = ({ Value t145057 = get(i_63472, NM(81), SITE(96740)); (num(t145057) - (num(get(P14_63474, NM(85), SITE(96741))) * 4.0)); }); double t145059 = (num(get(i_63472, NM(74), SITE(96742))) - 1.0); Value t145060 = get(i_63472, NM(72), SITE(96743)); f2733(K_63471, Value(t145058), Value(t145059), t145060, get(P14_63474, NM(85), SITE(96744)), undefined); });
(void)({ double t145062 = ({ Value t145061 = get(i_63472, NM(81), SITE(96745)); (num(t145061) - (num(get(P14_63474, NM(85), SITE(96746))) * 5.4)); }); double t145063 = (num(get(i_63472, NM(74), SITE(96747))) - 1.0); Value t145064 = add(get(i_63472, NM(72), SITE(96748)), Value(1.0)); f2733(K_63471, Value(t145062), Value(t145063), t145064, Value((-num(get(P14_63474, NM(85), SITE(96749))))), undefined); });
return undefined;
}
// strand 73087
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value X_63790 = c[0]; Value z_63791 = c[1]; Value base9_63792 = c[2]; Value k_63793 = c[3]; Value sd_63794 = c[4]; 
return (less(z_63791, Value(45.0), 0) ? base9_63792 : ({ const Value t145707[] = {base9_63792, Value((1.4 + (0.8 * num(({ const Value t145708[] = {sd_63794, k_63793, X_63790, z_63791}; call(G.roll2_2067, undefined, t145708, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t145709[] = {z_63791, Value(45.0), Value(92.0)}; call(G.ease_28, undefined, t145709, uint32_t(3)); })), 0.6))}; call(G.mix_26, undefined, t145707, uint32_t(3)); }));
}
// season 74289
Value w10303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_63860 = c[0]; Value d_63861 = c[1]; 
double k_63862 = Jround(num(d_63861));
if (equal(({ Value t145747; t145747 = ({ const Value t145748 = get(self, NM(2816), SITE(97159)); if (t145748.none()) goto L145746; get(t145748, NM(107), SITE(97160)); }); L145746: t145747; }), Value(k_63862))) {
return get(get(self, NM(2816), SITE(97161)), NM(156), SITE(97162));
}
Value g_63863 = ({ const Value t145749[] = {d_63861}; call(G.green2_2058, undefined, t145749, uint32_t(1)); }); Value l_63864 = ({ Obj* t145750 = object(1); copyInto(t145750, leaf4_63860); Value{t145750}; });
(void)f10304(TX(7349), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7217), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_63864, g_63863);
(void)f10304(TX(61), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_63864, g_63863);
(void)f10304(TX(1894), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_63864, g_63863);
(void)f10304(TX(1829), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7352), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7192), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7354), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_63864, g_63863);
(void)f10304(TX(7348), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_63864, g_63863);
(void)f10304(TX(7353), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(7351), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(1665), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_63864, g_63863);
(void)f10304(TX(77), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_63864, g_63863);
if (truthy(get(l_63864, NM(756), SITE(97163)))) {
(void)({ const Value t145752 = ({ const Value t145751[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_63863}; call(G.rgb3_2059, undefined, t145751, uint32_t(3)); }); set(l_63864, NM(756), t145752, SITE(97164)); t145752; });
}
if (truthy(({ const Value t145754 = ({ const Value t145753 = get(l_63864, NM(2817), SITE(97165)); !truthy(t145753) ? t145753 : Value(less(d_63861, Value(268.0), 1)); }); !truthy(t145754) ? t145754 : Value(less(d_63861, Value(322.0), 0)); }))) {
(void)({ const Value t145756 = ({ const Value t145755[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_63864, NM(2817), SITE(97166)), Value(((std::fabs((num(d_63861) - 295.0)) / 27.0) * 0.5))}; call(G.rgb3_2059, undefined, t145755, uint32_t(3)); }); set(l_63864, NM(2817), t145756, SITE(97167)); t145756; });
}
(void)({ const Value t145757 = made(SHAPE(684), {Value(k_63862), l_63864}); set(self, NM(2816), t145757, SITE(97168)); t145757; });
return l_63864;
}
// ground 75271
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value d_64220 = c[0]; 
return ({ const Value t146631[] = {d_64220}; call(G.rice_1923, undefined, t146631, uint32_t(1)); });
}
// cars4 75724
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64267 = c[0]; Value i_64268 = c[1]; Value z_64269 = c[2]; Value l_64270 = c[3]; 
for (Walk t146705(l_64270); t146705.next();) { const Value t146706 = listOf(t146705.now()); Value x_64271 = element(t146706, 0.0); Value k_64272 = element(t146706, 1.0); Value col_64273 = element(t146706, 2.0); Value dir_64274 = element(t146706, 3.0);
(void)({ const Value t146707[] = {K_64267, made(SHAPE(415), {k_64272, add(get(i_64268, NM(81), SITE(97721)), x_64271), ({ const Value t146708 = dir_64274; truthy(t146708) ? t146708 : Value(1.0); }), Value(0.0), Value(5.0), col_64273, Value(0.0), Value(1.0), Value(true)}), z_64269, Value(function(w10432, "", 1, {z_64269, K_64267}, 2))}; call(G.park_2157, undefined, t146707, uint32_t(4)); });
}
return undefined;
}
// royal 75744
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64302 = c[0]; 
Value m3_64303 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_64305 = 0.0;
for (; (i_64305 < 10.0); (i_64305 = (i_64305 + 1.0))) {
{
Value a2_64306 = ({ Value t146747 = ({ const Value t146745[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_64305 / 9.0))}; call(G.mix_26, undefined, t146745, uint32_t(3)); }); add(t146747, Value((0.1 * (num(({ const Value t146746[] = {s2_64302, Value(i_64305)}; call(G.hash_29, undefined, t146746, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t146748 = m3_64303; ({ const Value t146749[] = {({ const Value t146750[] = {Value(0.0), Value(0.84), a2_64306, Value((0.19 + (0.03 * num(({ const Value t146751[] = {s2_64302, Value(i_64305), Value(2.0)}; call(G.hash_29, undefined, t146751, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_64306)))))), Value(0.03)}; call(G.frond_1931, undefined, t146750, uint32_t(6)); })}; invoke(t146748, NM(5), SITE(97754), t146749, uint32_t(1)); }); });
}
} }
Value g_64304 = ({ const Value t146752[] = {m3_64303}; call(G.many3_1926, undefined, t146752, uint32_t(1)); });
(void)({ const Value t146753 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_64304, NM(185), t146753, SITE(97755)); t146753; });
(void)({ const double t146754 = 13.0; set(g_64304, NM(1392), Value(t146754), SITE(97756)); t146754; });
(void)({ const Value t146755 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_64304, NM(305), t146755, SITE(97757)); t146755; });
return g_64304;
}
// col 76281
Value f10472(Value d_64458, Value css11_64445, Value K_64441, Value L2_64446) { 
return ({ const Value t147109[] = {({ const Value t147110 = K_64441; ({ const Value t147111[] = {({ const Value t147112 = K_64441; ({ const Value t147113[] = {d_64458, ({ const Value t147114 = L2_64446; ({ const Value t147115[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t147114, NM(229), SITE(97908), t147115, uint32_t(1)); }); })}; invoke(t147112, NM(248), SITE(97909), t147113, uint32_t(2)); }); }), get(L2_64446, NM(62), SITE(97910)), Value(0.1)}; invoke(t147110, NM(189), SITE(97911), t147111, uint32_t(3)); }); })}; call(css11_64445, undefined, t147109, uint32_t(1)); });
}
// q2 76484
Value f10484(double v_64601, double x_64597, double y_64598) { 
double b_64602 = (M_PI * (1.0 - (v_64601 / 6.0)));
return listed({Value((x_64597 + (std::cos(b_64602) * 5.4))), Value(((y_64598 + 6.6) + (std::sin(b_64602) * 4.0)))});
}
// shower 77328
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65184 = c[0]; Value q2_65185 = c[1]; Value T4_65186 = c[2]; 
Value P14_65187 = ({ const Value t149432[] = {K_65184, T4_65186}; call(G.small5_2154, undefined, t149432, uint32_t(2)); });
(void)({ const Value t149433 = P14_65187; ({ const Value t149434[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t149435 = T4_65186; ({ const Value t149436[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t149435, NM(134), SITE(99302), t149436, uint32_t(1)); }); }), Value(1.6)}; invoke(t149433, NM(205), SITE(99303), t149434, uint32_t(3)); }); });
(void)({ const Value t149437 = P14_65187; ({ const Value t149438[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t149439 = T4_65186; ({ const Value t149440[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t149439, NM(134), SITE(99304), t149440, uint32_t(1)); }); })}; invoke(t149437, NM(204), SITE(99305), t149438, uint32_t(5)); }); });
if ((less(get(get(K_65184, NM(190), SITE(99306)), NM(179), SITE(99307)), Value(0.5), 0) && less(get(get(K_65184, NM(91), SITE(99308)), NM(70), SITE(99309)), Value(20.0), 1))) {
{
(void)({ const Value t149441[] = {K_65184, add(get(q2_65185, NM(81), SITE(99310)), Value(0.3)), get(q2_65185, NM(74), SITE(99311)), get(q2_65185, NM(78), SITE(99312)), made(SHAPE(1665), {TX(48), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_65184, NM(94), SITE(99313))) * 6.0)))))})})}; call(G.swim_2160, undefined, t149441, uint32_t(5)); });
(void)({ const Value t149442 = P14_65187; ({ const Value t149443[] = {({ const Value t149444 = global(NM(126), SITE(99314)); ({ const Value t149445[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10556, "", 2, {K_65184, q2_65185}, 2))}; invoke(t149444, NM(127), SITE(99315), t149445, uint32_t(2)); }); }), ({ const Value t149446 = K_65184; ({ const Value t149447[] = {G.WHITE15_2142, Value(0.5)}; invoke(t149446, NM(188), SITE(99316), t149447, uint32_t(2)); }); }), Value(0.8)}; invoke(t149442, NM(205), SITE(99317), t149443, uint32_t(3)); }); });
}
}
return undefined;
}
// season2 78117
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65578 = c[0]; 
Value d_65579 = ({ const Value t150624[] = {K_65578}; call(G.doyOf2_2220, undefined, t150624, uint32_t(1)); });
return Value(({ double t150627 = (1.0 - num(({ const Value t150625[] = {d_65579, Value(95.0), Value(112.0)}; call(G.ease_28, undefined, t150625, uint32_t(3)); }))); Jmax(t150627, num(({ const Value t150626[] = {d_65579, Value(285.0), Value(300.0)}; call(G.ease_28, undefined, t150626, uint32_t(3)); }))); }));
}
// posthouses 79140
Value w10685(const Call& c) { Globals& G = *now_; (void)c;     Value K_65981 = c[0]; Value i_65982 = c[1]; Value T4_65983 = c[2]; 
Value P14_65984 = ({ const Value t151722[] = {K_65981, T4_65983}; call(G.P04_2217, undefined, t151722, uint32_t(2)); }); Value mat5_65985 = get(T4_65983, NM(197), SITE(100708)); Value pale2_65986 = ({ const Value t151723[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_65985, undefined, t151723, uint32_t(1)); });
{ Box* e_65987 = box(Value(0.0));
for (bool t151724 = false;; t151724 = true) { if (t151724) { e_65987 = box(e_65987->v); (e_65987->v = Value((num(e_65987->v) + 1.0)));
 } if (!less(e_65987->v, Value(5.0), 0)) break;
{
double a2_65989 = ((-46.0) + (num(e_65987->v) * 19.0)); double w_65990 = (11.0 + (3.0 * num(f10686(1.0, T4_65983, e_65987)))); Value wall4_65991 = ({ const Value t151725[] = {({ Value t151727 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t151727, Jmod(num(({ Value t151726 = get(i_65982, NM(72), SITE(100709)); add(t151726, Value((num(e_65987->v) * 5.0))); })), 6.0)); })}; call(mat5_65985, undefined, t151725, uint32_t(1)); }); Value roof4_65992 = ({ const Value t151728[] = {({ Value t151729 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t151729, double(i32((num(f10686(2.0, T4_65983, e_65987)) * 2.6)) | i32(0.0))); })}; call(mat5_65985, undefined, t151728, uint32_t(1)); }); bool three_65993 = less(f10686(3.0, T4_65983, e_65987), Value(0.4), 0); double y02_65994 = 3.0;
(void)({ const Value t151730 = P14_65984; ({ const Value t151731[] = {({ const Value t151732[] = {P14_65984, Value((a2_65989 + 0.3)), Value(((a2_65989 + w_65990) - 0.3)), Value(4.0), Value(0.0), Value(y02_65994)}; call(G.rows__2257, undefined, t151732, uint32_t(6)); }), ({ const Value t151733[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_65985, undefined, t151733, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_65984, NM(191), SITE(100710))))))}; invoke(t151730, NM(205), SITE(100711), t151731, uint32_t(3)); }); });
if (less(f10686(4.0, T4_65983, e_65987), Value(0.7), 0)) {
(void)({ const Value t151734[] = {K_65981, made(SHAPE(415), {({ Value t151735 = listed({TX(1913), TX(191), TX(1267)}); element(t151735, double(i32((num(f10686(5.0, T4_65983, e_65987)) * 3.0)) | i32(0.0))); }), add(add(get(i_65982, NM(81), SITE(100712)), Value(a2_65989)), Value((w_65990 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t151736 = G.COATS4_2158; element(t151736, double(i32((num(f10686(6.0, T4_65983, e_65987)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_65982, NM(74), SITE(100713)), Value(function(w10687, "", 1, {K_65981, i_65982}, 2))}; call(G.park_2157, undefined, t151734, uint32_t(4)); });
}
double h4_65995 = (three_65993 ? 9.0 : 6.0);
(void)({ const Value t151737 = P14_65984; ({ const Value t151738[] = {Value(a2_65989), Value(y02_65994), Value(w_65990), Value(h4_65995), wall4_65991}; invoke(t151737, NM(204), SITE(100714), t151738, uint32_t(5)); }); });
(void)({ const Value t151739 = P14_65984; ({ const Value t151740[] = {listed({listed({Value((a2_65989 - 0.8)), Value(((y02_65994 + h4_65995) - 0.1))}), listed({Value((a2_65989 + (w_65990 * 0.28))), Value(((y02_65994 + h4_65995) + 2.6))}), listed({Value((a2_65989 + (w_65990 * 0.72))), Value(((y02_65994 + h4_65995) + 2.6))}), listed({Value(((a2_65989 + w_65990) + 0.8)), Value(((y02_65994 + h4_65995) - 0.1))})}), roof4_65992}; invoke(t151739, NM(203), SITE(100715), t151740, uint32_t(2)); }); });
if (less(f10686(7.0, T4_65983, e_65987), Value(0.6), 0)) {
{
(void)({ const Value t151741 = P14_65984; ({ const Value t151742[] = {Value((a2_65989 + (w_65990 * 0.34))), Value(((y02_65994 + h4_65995) + 1.8)), Value((w_65990 * 0.32)), Value(2.8), wall4_65991}; invoke(t151741, NM(204), SITE(100716), t151742, uint32_t(5)); }); });
(void)({ const Value t151743 = P14_65984; ({ const Value t151744[] = {Value((a2_65989 + (w_65990 * 0.37))), Value(((y02_65994 + h4_65995) + 2.4)), Value((w_65990 * 0.26)), Value(1.3), ({ const Value t151745[] = {K_65981, f10686(8.0, T4_65983, e_65987)}; call(G.pane3_1915, undefined, t151745, uint32_t(2)); })}; invoke(t151743, NM(204), SITE(100717), t151744, uint32_t(5)); }); });
(void)({ const Value t151746 = P14_65984; ({ const Value t151747[] = {listed({listed({Value((a2_65989 + (w_65990 * 0.28))), Value(((y02_65994 + h4_65995) + 4.5))}), listed({Value((a2_65989 + (w_65990 * 0.5))), Value(((y02_65994 + h4_65995) + 6.2))}), listed({Value((a2_65989 + (w_65990 * 0.72))), Value(((y02_65994 + h4_65995) + 4.5))})}), roof4_65992}; invoke(t151746, NM(203), SITE(100718), t151747, uint32_t(2)); }); });
}
}
{ double f3_65998 = 0.0;
for (; (f3_65998 < (h4_65995 / 3.0)); (f3_65998 = (f3_65998 + 1.0))) {
{
double y_65999 = (y02_65994 + (f3_65998 * 3.0));
for (Walk t151749(listed({Value(0.1), Value(0.4), Value(0.7)})); t151749.next();) { Value u_66000 = t151749.now();
(void)({ const Value t151750 = P14_65984; ({ const Value t151751[] = {Value((a2_65989 + (w_65990 * num(u_66000)))), Value((y_65999 + 0.4)), Value((w_65990 * 0.18)), Value(1.9), ({ const Value t151752[] = {K_65981, ({ const Value t151753[] = {get(i_65982, NM(72), SITE(100719)), Value(({ double t151754 = (num(e_65987->v) * 9.0); (t151754 + f3_65998); })), Value(double(i32((num(u_66000) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t151753, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151752, uint32_t(2)); })}; invoke(t151750, NM(204), SITE(100720), t151751, uint32_t(5)); }); });
}
(void)({ const Value t151755 = P14_65984; ({ const Value t151756[] = {Value((a2_65989 - 0.9)), Value((y_65999 - 0.1)), Value((w_65990 + 1.8)), Value(0.24), pale2_65986}; invoke(t151755, NM(204), SITE(100721), t151756, uint32_t(5)); }); });
(void)({ const Value t151757 = P14_65984; ({ const Value t151758[] = {({ Arr* t151759 = array(3); t151759->push(listed({listed({Value((a2_65989 - 0.8)), Value((y_65999 + 1.0))}), listed({Value(((a2_65989 + w_65990) + 0.8)), Value((y_65999 + 1.0))})})); spread(t151759, ({ const Value t151760[] = {P14_65984, Value((a2_65989 - 0.8)), Value(((a2_65989 + w_65990) + 0.8)), Value(4.0), Value(y_65999), Value((y_65999 + 2.7))}; call(G.rows__2257, undefined, t151760, uint32_t(6)); })); spread(t151759, (less(get(P14_65984, NM(191), SITE(100722)), Value(2.4), 1) ? ({ const Value t151761[] = {P14_65984, Value((a2_65989 - 0.8)), Value(((a2_65989 + w_65990) + 0.8)), Value(20.0), Value(y_65999), Value((y_65999 + 1.0))}; call(G.rows__2257, undefined, t151761, uint32_t(6)); }) : Value(array()))); Value{t151759}; }), pale2_65986, Value(1.0)}; invoke(t151757, NM(205), SITE(100723), t151758, uint32_t(3)); }); });
}
} }
(void)({ const Value t151762 = P14_65984; ({ const Value t151763[] = {listed({listed({listed({Value(((a2_65989 + w_65990) + 0.8)), Value(y02_65994)}), listed({Value(((a2_65989 + w_65990) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_65989 + w_65990) + 0.8)), Value((y02_65994 + 1.0))}), listed({Value(((a2_65989 + w_65990) + 4.0)), Value(1.0)})})}), pale2_65986, Value(1.3)}; invoke(t151762, NM(205), SITE(100724), t151763, uint32_t(3)); }); });
if (less(f10686(9.0, T4_65983, e_65987), Value(0.7), 0)) {
(void)({ double t151766 = (6.0 + (3.0 * num(f10686(10.0, T4_65983, e_65987)))); Value t151767 = ({ Value t151764 = get(i_65982, NM(72), SITE(100725)); add(t151764, e_65987->v); }); f2761(K_65981, P14_65984, Value(((a2_65989 + w_65990) + 4.6)), Value(t151766), t151767, ({ const Value t151765[] = {G.LEAF2_2213}; call(mat5_65985, undefined, t151765, uint32_t(1)); }), TX(1916)); });
}
}
} }
return undefined;
}
// soundAt 81880
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value w_67147 = c[0]; Value s2_67148 = c[1]; 
Value r_67149 = ({ const Value t154883[] = {w_67147, s2_67148}; call(G.roofOver_2342, undefined, t154883, uint32_t(2)); });
return (!truthy(r_67149) ? TX(26) : (truthy(({ const Value t154889[] = {w_67147, s2_67148}; call(G.lockAt_2322, undefined, t154889, uint32_t(2)); })) ? TX(636) : (equal(r_67149, TX(1394)) ? TX(1394) : ({ const Value t154888 = ({ Value t154885; t154885 = ({ const Value t154887 = ({ const Value t154886[] = {w_67147, s2_67148}; call(G.hallAt_2341, undefined, t154886, uint32_t(2)); }); if (t154887.none()) goto L154884; get(t154887, NM(9), SITE(102525)); }); L154884: t154885; }); truthy(t154888) ? t154888 : TX(636); }))));
}
// man4 82610
Value f11018(Value x_67659, Value y_67660, double a2_67661, Value B8_67647, Value F6_67657) { if (missing(a2_67661)) a2_67661 = 0.0; 
(void)({ const Value t155882 = B8_67647; ({ const Value t155883[] = {x_67659, add(y_67660, Value(1.5)), Value(0.14), F6_67657}; invoke(t155882, NM(207), SITE(102973), t155883, uint32_t(4)); }); });
(void)({ const Value t155884 = B8_67647; ({ const Value t155885[] = {listed({listed({x_67659, add(y_67660, Value(1.35))}), listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))})}), F6_67657, Value(0.26)}; invoke(t155884, NM(195), SITE(102974), t155885, uint32_t(3)); }); });
(void)({ const Value t155886 = B8_67647; ({ const Value t155887[] = {listed({listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))}), listed({Value((num(x_67659) - 0.2)), y_67660})}), F6_67657, Value(0.13)}; invoke(t155886, NM(195), SITE(102975), t155887, uint32_t(3)); }); });
(void)({ const Value t155888 = B8_67647; ({ const Value t155889[] = {listed({listed({add(x_67659, Value((a2_67661 * 0.2))), add(y_67660, Value(0.7))}), listed({add(x_67659, Value(0.25)), add(y_67660, Value(0.05))})}), F6_67657, Value(0.13)}; invoke(t155888, NM(195), SITE(102976), t155889, uint32_t(3)); }); });
(void)({ const Value t155890 = B8_67647; ({ const Value t155891[] = {listed({listed({x_67659, add(y_67660, Value(1.25))}), listed({add(x_67659, Value(0.45)), add(add(y_67660, Value(1.5)), Value((a2_67661 * 0.2)))})}), F6_67657, Value(0.1)}; invoke(t155890, NM(195), SITE(102977), t155891, uint32_t(3)); }); });
return undefined;
}
// function 83255
Value w11093(const Call& c) { (void)c;   const Value s2_67933 = c.fn->held_()[0];  Value i_67934 = c[0]; 
return ({ const Value t156583[] = {({ const Value t156584 = s2_67933; ({ const Value t156585[] = {i_67934, add(i_67934, Value(2.0))}; invoke(t156584, NM(187), SITE(103408), t156585, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103407)), undefined, t156583, uint32_t(2)); });
}
// choose 83305
Value w11115(const Call& c) { (void)c;     Value l_67992 = c[0]; Value r_67993 = c[1]; 
double q2_67994 = (num(r_67993) * num(({ const Value t156650 = l_67992; ({ const Value t156651[] = {Value(function(w11116, "", 2, {}, 2)), Value(0.0)}; invoke(t156650, NM(473), SITE(103466), t156651, uint32_t(2)); }); })));
for (Walk t156652(l_67992); t156652.next();) { Value e_67997 = t156652.now();
if (((q2_67994 = ({ double t156653 = q2_67994; (t156653 - num(element(e_67997, 1.0))); })) < 0.0)) {
return element(e_67997, 0.0);
}
}
return element(element(l_67992, 0.0), 0.0);
}
// ground 84004
Value w11142(const Call& c) { (void)c;      
return Value((-0.3));
}
// ground 84922
Value w11161(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68097 = c.fn->held_()[0]; const Value s2_68103 = c.fn->held_()[1]; const Value q2_68098 = c.fn->held_()[2]; const Value sum5_68102 = c.fn->held_()[3];  Value X_68117 = c[0]; 
return Value((num(({ const Value t156872 = w_68097; ({ const Value t156873[] = {({ const Value t156874[] = {Value(f11154(X_68117, sum5_68102)), get(q2_68098, NM(81), SITE(103639)), get(q2_68098, NM(82), SITE(103640))}; call(G.clamp_25, undefined, t156874, uint32_t(3)); })}; invoke(t156872, NM(338), SITE(103641), t156873, uint32_t(1)); }); })) - 0.35));
}
// function 86201
Value w11233(const Call& c) { (void)c;     Value x_68405 = c[0]; 
return listed({listed({x_68405, Value(11.0)}), listed({add(x_68405, Value(3.0)), Value(9.8)})});
}
// species 88069
Value w11370(const Call& c) { (void)c;      
return listed({TX(7771), Value(0.7), Value(3.4)});
}
// shine2 90284
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value K_69945 = c[0]; Value X_69946 = c[1]; Value q2_69947 = c[2]; Value k_69948 = c[3]; 
return ({ const Value t161007[] = {K_69945, null, Value(function(w11511, "", 1, {X_69946, q2_69947, k_69948}, 2))}; call(G.alive_1366, undefined, t161007, uint32_t(3)); });
}
// konbini 90745
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_70099 = c[0]; Value i_70100 = c[1]; Value T4_70101 = c[2]; 
const Value t161248 = T4_70101; needObject(t161248); Value r_70102 = get(t161248, NM(97), SITE(106015)); Value P14_70103 = ({ const Value t161249[] = {K_70099, T4_70101}; call(G.at6_2743, undefined, t161249, uint32_t(2)); }); Value f3_70104 = ({ const Value t161250[] = {K_70099}; call(G.near6_1913, undefined, t161250, uint32_t(1)); }); double w_70105 = (14.0 + (3.0 * num(({ const Value t161251[] = {Value(1.0)}; call(r_70102, undefined, t161251, uint32_t(1)); })))); Value s2_70106 = get(i_70100, NM(72), SITE(106016));
(void)({ const Value t161252 = P14_70103; ({ const Value t161253[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t161254[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_70104, undefined, t161254, uint32_t(1)); }), Value(false)}; invoke(t161252, NM(203), SITE(106017), t161253, uint32_t(3)); }); });
(void)({ Value t161255 = get(i_70100, NM(81), SITE(106018)); f3409(K_70099, P14_70103, ((-w_70105) / 2.0), w_70105, s2_70106, t161255, get(i_70100, NM(74), SITE(106019))); });
const Value t161258 = listOf(({ Value t161257 = G.KONBINI_2750; element(t161257, ({ const Value t161256[] = {s2_70106, Value(4.0)}; call(G.mod2_2693, undefined, t161256, uint32_t(2)); })); })); Value st4_70107 = element(t161258, 1.0);
(void)({ const Value t161259 = P14_70103; ({ const Value t161260[] = {listed({listed({listed({Value(((w_70105 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_70105 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t161261[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_70104, undefined, t161261, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_70103, NM(191), SITE(106020))))))}; invoke(t161259, NM(205), SITE(106021), t161260, uint32_t(3)); }); });
(void)({ const Value t161262 = st4_70107; ({ const Value t161263[] = {Value(function(w11535, "", 2, {P14_70103, Value(w_70105), K_70099}, 2))}; invoke(t161262, NM(12), SITE(106022), t161263, uint32_t(1)); }); });
(void)({ const Value t161264 = P14_70103; ({ const Value t161265[] = {Value(((w_70105 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t161264, NM(204), SITE(106023), t161265, uint32_t(5)); }); });
(void)({ const Value t161266 = P14_70103; ({ const Value t161267[] = {element(({ Value t161269 = G.KONBINI_2750; element(t161269, ({ const Value t161268[] = {s2_70106, Value(4.0)}; call(G.mod2_2693, undefined, t161268, uint32_t(2)); })); }), 0.0), Value(((w_70105 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t161270 = K_70099; ({ const Value t161271[] = {element(st4_70107, 0.0), Value(0.98)}; invoke(t161270, NM(188), SITE(106024), t161271, uint32_t(2)); }); })}; invoke(t161266, NM(60), SITE(106025), t161267, uint32_t(5)); }); });
(void)({ const Value t161272[] = {K_70099, P14_70103, Value(((w_70105 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(7795), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(510), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate2_2645, undefined, t161272, uint32_t(9)); });
(void)({ const Value t161273[] = {K_70099, P14_70103, Value(((w_70105 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_70107, 0.0), Value(0.5)}; call(G.halo4_2644, undefined, t161273, uint32_t(8)); });
for (Walk t161274(listed({listed({Value((((-w_70105) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_70105 / 2.0) + 1.0)), Value(2.0)})})); t161274.next();) { const Value t161275 = listOf(t161274.now()); Value a2_70110 = element(t161275, 0.0); Value k_70111 = element(t161275, 1.0);
if (less(({ const Value t161276[] = {add(Value(10.0), k_70111)}; call(r_70102, undefined, t161276, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t161277[] = {K_70099, add(get(i_70100, NM(81), SITE(106026)), a2_70110), Value((num(get(i_70100, NM(74), SITE(106027))) - 3.2)), ({ Value t161279 = listed({TX(2109), TX(2110), TX(2113), TX(2203), TX(2112), TX(2166)}); element(t161279, double(i32((num(({ const Value t161278[] = {add(Value(14.0), k_70111)}; call(r_70102, undefined, t161278, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t161280[] = {add(Value(18.0), k_70111)}; call(r_70102, undefined, t161280, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_70106, k_70111)}; call(G.park3_2746, undefined, t161277, uint32_t(6)); });
}
}
return undefined;
}
// function 92138
Value w11610(const Call& c) { (void)c;     Value __70700 = c[0]; Value e_70701 = c[1]; 
return listed({Value(((-13.0) + ((num(e_70701) * 13.0) / 6.0))), Value(f11609(Value(((-13.0) + ((num(e_70701) * 13.0) / 6.0)))))});
}
// snowman 93479
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value K_71625 = c[0]; Value q2_71626 = c[1]; Value T4_71627 = c[2]; 
Value P14_71628 = ({ const Value t165676[] = {K_71625, T4_71627}; call(G.at7_2782, undefined, t165676, uint32_t(2)); }); Value w_71629 = ({ const Value t165677 = K_71625; ({ const Value t165678[] = {({ const Value t165679 = K_71625; ({ const Value t165680[] = {({ const Value t165681 = get(K_71625, NM(190), SITE(108417)); ({ const Value t165682[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165681, NM(229), SITE(108418), t165682, uint32_t(1)); }); }), get(get(K_71625, NM(190), SITE(108419)), NM(62), SITE(108420)), Value(0.1)}; invoke(t165679, NM(189), SITE(108421), t165680, uint32_t(3)); }); })}; invoke(t165677, NM(188), SITE(108422), t165678, uint32_t(1)); }); }); Value f3_71630 = ({ const Value t165683[] = {K_71625}; call(G.near6_1913, undefined, t165683, uint32_t(1)); });
if (less(get(K_71625, NM(300), SITE(108423)), Value(0.3), 0)) {
return ({ const Value t165684 = P14_71628; ({ const Value t165685[] = {Value(0.0), Value(0.12), Value(0.14), w_71629, Value(false)}; invoke(t165684, NM(207), SITE(108424), t165685, uint32_t(5)); }); });
}
(void)({ const Value t165686 = T4_71627; ({ const Value t165687[] = {get(T4_71627, NM(0), SITE(108425)), get(T4_71627, NM(33), SITE(108426)), Value(0.6)}; invoke(t165686, NM(281), SITE(108427), t165687, uint32_t(3)); }); });
(void)({ const Value t165688 = P14_71628; ({ const Value t165689[] = {Value(0.0), Value(0.42), Value(0.46), w_71629}; invoke(t165688, NM(207), SITE(108428), t165689, uint32_t(4)); }); });
(void)({ const Value t165690 = P14_71628; ({ const Value t165691[] = {Value(0.0), Value(1.08), Value(0.34), w_71629}; invoke(t165690, NM(207), SITE(108429), t165691, uint32_t(4)); }); });
(void)({ const Value t165692 = P14_71628; ({ const Value t165693[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t165694[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_71630, undefined, t165694, uint32_t(1)); })}; invoke(t165692, NM(204), SITE(108430), t165693, uint32_t(5)); }); });
(void)({ const Value t165695 = P14_71628; ({ const Value t165696[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t165697[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71630, undefined, t165697, uint32_t(1)); }), Value(false)}; invoke(t165695, NM(207), SITE(108431), t165696, uint32_t(5)); }); });
(void)({ const Value t165698 = P14_71628; ({ const Value t165699[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t165700[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_71630, undefined, t165700, uint32_t(1)); }), Value(false)}; invoke(t165698, NM(207), SITE(108432), t165699, uint32_t(5)); }); });
(void)({ const Value t165701 = P14_71628; ({ const Value t165702[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t165703[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_71630, undefined, t165703, uint32_t(1)); }), Value(1.2)}; invoke(t165701, NM(205), SITE(108433), t165702, uint32_t(3)); }); });
if ((less(({ const Value t165704 = T4_71627; ({ const Value t165705[] = {Value(1.0)}; invoke(t165704, NM(97), SITE(108434), t165705, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_71625, NM(190), SITE(108435)), NM(223), SITE(108436)), Value(0.3), 1))) {
(void)({ const Value t165706 = K_71625; ({ const Value t165707[] = {add(get(q2_71626, NM(81), SITE(108437)), Value(1.3)), get(q2_71626, NM(74), SITE(108438)), ({ Obj* t165708 = object(5); copyInto(t165708, ({ const Value t165709 = K_71625; ({ const Value t165710[] = {get(q2_71626, NM(78), SITE(108439))}; invoke(t165709, NM(323), SITE(108440), t165710, uint32_t(1)); }); })); t165708->put(NM(107), Value(0.66)); t165708->put(NM(115), Value(3.0)); t165708->put(NM(116), TX(535)); t165708->put(NM(85), Value((-1.0))); Value{t165708}; })}; invoke(t165706, NM(96), SITE(108441), t165707, uint32_t(3)); }); });
}
return undefined;
}
// paint_ 95035
Value w11856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_72002 = c[0]; Value draw4_72003 = c[1]; 
Value c2_72004 = get(self, NM(351), SITE(108861)); double W6_72005 = 512.0; double H5_72006 = 384.0;
Box* m3_72007 = box(get(at11_72002, NM(191), SITE(108862))); Value box10_72008 = null; double up6_72009 = 0.82;
Box* notes_72010 = box(null); Box* tone3_72011 = box(null); Box* hue2_72012 = box(null); Box* leaf4_72013 = box(null);
Value run9_72014 = Value(function(w11857, "run9", 7, {at11_72002, Value(reinterpret_cast<uint64_t>(leaf4_72013), 0), Value(reinterpret_cast<uint64_t>(hue2_72012), 0), Value(reinterpret_cast<uint64_t>(tone3_72011), 0), draw4_72003, Value(reinterpret_cast<uint64_t>(notes_72010), 0), self}, 2));
if (truthy(get(at11_72002, NM(204), SITE(108863)))) {
{
(void)(box10_72008 = get(get(at11_72002, NM(204), SITE(108864)), NM(169), SITE(108865)));
(void)(m3_72007->v = get(get(at11_72002, NM(204), SITE(108866)), NM(191), SITE(108867)));
}
} else {
if (truthy(get(at11_72002, NM(148), SITE(108868)))) {
{
const Value t166443 = listOf(get(at11_72002, NM(148), SITE(108869))); Value a2_72057 = element(t166443, 0.0); Value b_72058 = element(t166443, 1.0); Value q2_72059 = element(t166443, 2.0);
(void)(m3_72007->v = q2_72059);
(void)(box10_72008 = ({ const Value t166446 = listed({Value(((W6_72005 / 2.0) - ({ double t166444 = (num(a2_72057) / 2.0); (t166444 * num(m3_72007->v)); }))), Value(((H5_72006 * up6_72009) - (num(b_72058) * num(m3_72007->v)))), Value(((W6_72005 / 2.0) + ({ double t166445 = (num(a2_72057) / 2.0); (t166445 * num(m3_72007->v)); }))), Value(((H5_72006 * up6_72009) + (5.0 * num(m3_72007->v))))}); ({ const Value t166447[] = {get(global(NM(39), SITE(108870)), NM(40), SITE(108871))}; invoke(t166446, NM(41), SITE(108872), t166447, uint32_t(1)); }); }));
}
} else {
{ double i_72060 = 0.0;
for (; (i_72060 < 4.0); (i_72060 = (i_72060 + 1.0))) {
{
(void)({ const Value t166449 = self; ({ const Value t166450[] = {Value(true)}; invoke(t166449, NM(254), SITE(108873), t166450, uint32_t(1)); }); });
{ Finally fin_166451([&] {
(void)({ const Value t166452 = self; ({ const Value t166453[] = {Value(false)}; invoke(t166452, NM(254), SITE(108874), t166453, uint32_t(1)); }); });
});
{
(void)({ const Value t166454[] = {c2_72004, Value(W6_72005), Value(H5_72006), m3_72007->v, Value((W6_72005 / 2.0)), Value((H5_72006 * up6_72009)), Value(1.0)}; call(run9_72014, undefined, t166454, uint32_t(7)); });
}
}
(void)(box10_72008 = f3509(c2_72004, W6_72005, H5_72006));
if (!truthy(box10_72008)) {
return null;
}
if (truthy(get(at11_72002, NM(314), SITE(108875)))) {
{
(void)({ Value t166457 = box10_72008; ({ const double t166456 = Jround(((W6_72005 / 2.0) - ({ Value t166455 = get(at11_72002, NM(314), SITE(108876)); (num(t166455) * num(m3_72007->v)); }))); put(t166457, Value(0.0), Value(t166456)); t166456; }); });
(void)({ Value t166460 = box10_72008; ({ const double t166459 = Jround(((W6_72005 / 2.0) + ({ Value t166458 = get(at11_72002, NM(314), SITE(108877)); (num(t166458) * num(m3_72007->v)); }))); put(t166460, Value(2.0), Value(t166459)); t166459; }); });
break;
}
}
bool edge5_72061 = ((less(element(box10_72008, 0.0), Value(1.0), 2) || less(element(box10_72008, 2.0), Value((W6_72005 - 2.0)), 3)) || less(element(box10_72008, 1.0), Value(1.0), 2));
if ((!edge5_72061 || ({ Value t166461 = m3_72007->v; less(t166461, Value((num(get(at11_72002, NM(191), SITE(108878))) * 0.13)), 0); }))) {
break;
}
(void)(m3_72007->v = Value((num(m3_72007->v) * 0.55)));
}
} }
}
}
if (truthy(get(at11_72002, NM(98), SITE(108879)))) {
(void)({ Value t166465 = box10_72008; ({ const double t166464 = ({ Value t166463 = element(box10_72008, 3.0); Jmin(num(t166463), Jround(((H5_72006 * up6_72009) + ({ Value t166462 = get(at11_72002, NM(98), SITE(108880)); (num(t166462) * num(m3_72007->v)); })))); }); put(t166465, Value(3.0), Value(t166464)); t166464; }); });
}
double w_72015 = (({ Value t166466 = element(box10_72008, 2.0); (num(t166466) - num(element(box10_72008, 0.0))); }) + 3.0); double h4_72016 = (({ Value t166467 = element(box10_72008, 3.0); (num(t166467) - num(element(box10_72008, 1.0))); }) + 3.0); Value most_72017 = ({ const Value t166468 = get(at11_72002, NM(929), SITE(108881)); truthy(t166468) ? t166468 : Value(512.0); }); Value tall_72018 = ({ const Value t166469 = get(at11_72002, NM(969), SITE(108882)); truthy(t166469) ? t166469 : most_72017; }); Value k_72019 = ({ const Value t166470 = get(at11_72002, NM(107), SITE(108883)); truthy(t166470) ? t166470 : Value(3.0); }); double TW_72021 = Jround(Jmin(num(most_72017), num(f11863(std::ceil(((w_72015 * num(k_72019)) * 0.8)))))); double TH2_72022 = Jround(Jmin(num(tall_72018), num(f11863(std::ceil(((h4_72016 * num(k_72019)) * 0.8)))))); double kx2_72023 = Jmin((TW_72021 / w_72015), (num(k_72019) * 1.5)); double ky2_72024 = Jmin((TH2_72022 / h4_72016), (num(k_72019) * 1.5)); Value keep4_72025 = made(SHAPE(1781), {box10_72008, m3_72007->v}); Value out7_72026 = ({ const Value t166471 = self; ({ const Value t166472[] = {Value(TW_72021), Value(TH2_72022)}; invoke(t166471, NM(2875), SITE(108884), t166472, uint32_t(2)); }); }); double ox_72027 = (((W6_72005 / 2.0) - num(element(box10_72008, 0.0))) + 1.5); double oy_72028 = (((H5_72006 * up6_72009) - num(element(box10_72008, 1.0))) + 1.5);
Box* text2_72029 = box(Value(false));
Value go4_72030 = Value(function(w11865, "go4", 1, {out7_72026, Value(reinterpret_cast<uint64_t>(text2_72029), 0), run9_72014, Value(w_72015), Value(h4_72016), Value(reinterpret_cast<uint64_t>(m3_72007), 0), Value(ox_72027), Value(oy_72028), Value(kx2_72023), Value(ky2_72024), at11_72002, self}, 2));
Box* form_72031 = box(null);
Value noon_72032 = Value(function(w11868, "noon", 0, {go4_72030, at11_72002, Value(reinterpret_cast<uint64_t>(notes_72010), 0), out7_72026, Value(reinterpret_cast<uint64_t>(m3_72007), 0), Value(ox_72027), Value(TW_72021), Value(kx2_72023), Value(oy_72028), Value(TH2_72022), Value(ky2_72024), Value(reinterpret_cast<uint64_t>(form_72031), 0), self}, 2)); Value fresh4_72033 = ({ const Value t166473 = get(at11_72002, NM(2876), SITE(108885)); !truthy(t166473) ? t166473 : get(at11_72002, NM(1313), SITE(108886)); }); Value first3_72034 = ({ const Value t166474 = fresh4_72033; !truthy(t166474) ? t166474 : get(self, NM(210), SITE(108887)); });
if (truthy(first3_72034)) {
(void)call(noon_72032, undefined, nullptr, uint32_t(0));
}
(void)call(go4_72030, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t166475 = fresh4_72033; !truthy(t166475) ? t166475 : leaf4_72013->v; }))) {
{
(void)({ const Value t166478 = ({ const Value t166476 = self; ({ const Value t166477[] = {leaf4_72013->v}; invoke(t166476, NM(2877), SITE(108888), t166477, uint32_t(1)); }); }); set(self, NM(210), t166478, SITE(108889)); t166478; });
if (truthy(({ const Value t166479 = get(self, NM(210), SITE(108890)); !truthy(t166479) ? t166479 : Value(!truthy(first3_72034)); }))) {
{
(void)call(noon_72032, undefined, nullptr, uint32_t(0));
(void)call(go4_72030, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t166480 = get(at11_72002, NM(148), SITE(108891)); !truthy(t166480) ? t166480 : Value(!truthy(f3509(out7_72026, TW_72021, TH2_72022))); }))) {
return null;
}
Value t_72035 = ({ const Value t166481 = get(self, NM(278), SITE(108892)); ({ const Value t166482[] = {Value(TW_72021), Value(TH2_72022)}; invoke(t166481, NM(1283), SITE(108893), t166482, uint32_t(2)); }); });
(void)({ const Value t166483 = get(self, NM(278), SITE(108894)); ({ const Value t166484[] = {t_72035, get(out7_72026, NM(1461), SITE(108895))}; invoke(t166483, NM(134), SITE(108896), t166484, uint32_t(2)); }); });
double X02_72036 = ((-ox_72027) / num(m3_72007->v)); double Y12_72037 = (oy_72028 / num(m3_72007->v)); double sx_72038 = (kx2_72023 * num(m3_72007->v)); double sy_72039 = (ky2_72024 * num(m3_72007->v));
return made(SHAPE(1782), {t_72035, text2_72029->v, notes_72010->v, tone3_72011->v, hue2_72012->v, form_72031->v, m3_72007->v, out7_72026, Value(function(w11869, "pick", 2, {out7_72026, Value(TW_72021), Value(TH2_72022), Value(X02_72036), Value(sx_72038), Value(Y12_72037), Value(sy_72039), Value(reinterpret_cast<uint64_t>(tone3_72011), 0), self}, 2)), keep4_72025, Value(((-ox_72027) / num(m3_72007->v))), Value((((TW_72021 / kx2_72023) - ox_72027) / num(m3_72007->v))), Value((oy_72028 / num(m3_72007->v))), Value(((oy_72028 - (TH2_72022 / ky2_72024)) / num(m3_72007->v))), (truthy(get(at11_72002, NM(310), SITE(108897))) ? f3510(out7_72026, TW_72021, TH2_72022, kx2_72023, ky2_72024, m3_72007->v, ox_72027, oy_72028) : null), Value(function(w11870, "again", 1, {go4_72030, t_72035, out7_72026, self}, 2)), Value(function(w11871, "free", 0, {t_72035, self}, 2))});
}
// box 96058
Value w11954(const Call& c) { (void)c;   const Value L2_72532 = c.fn->held_()[0]; const Value a2_72535 = c.fn->held_()[1]; const Value sc_72531 = c.fn->held_()[2]; const Value out7_72534 = c.fn->held_()[3]; const Value at11_72533 = c.fn->held_()[4];  Value s0_72553 = c[0]; Value s1_72554 = c[1]; Value o0_72555 = c[2]; Value o1_72556 = c[3]; Value y02_72557 = c[4]; Value y12_72558 = c[5]; Value c2_72559 = c[6]; Value t167226 = c[7]; if (t167226.undef()) t167226 = Value(3.0); Value k_72560 = t167226; 
(void)({ const Value t167227 = L2_72532; ({ const Value t167228[] = {f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.86, k_72560), k_72560}; invoke(t167227, NM(1588), SITE(109462), t167228, uint32_t(6)); }); });
(void)({ const Value t167229 = L2_72532; ({ const Value t167230[] = {f11951(s1_72554, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.76, k_72560), k_72560}; invoke(t167229, NM(1588), SITE(109463), t167230, uint32_t(6)); }); });
if (less(y12_72558, Value(0.5), 1)) {
(void)({ const Value t167231 = L2_72532; ({ const Value t167232[] = {f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.92, k_72560), k_72560}; invoke(t167231, NM(1588), SITE(109464), t167232, uint32_t(6)); }); });
}
(void)({ const Value t167233 = L2_72532; ({ const Value t167234[] = {f11951(s0_72553, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y12_72558, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o0_72555, y12_72558, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 1.05, k_72560), k_72560}; invoke(t167233, NM(1588), SITE(109465), t167234, uint32_t(6)); }); });
if (less(y02_72557, Value(1.0), 1)) {
(void)({ const Value t167235 = L2_72532; ({ const Value t167236[] = {f11951(s1_72554, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s1_72554, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o1_72556, y02_72557, sc_72531, out7_72534, at11_72533), f11951(s0_72553, o0_72555, y02_72557, sc_72531, out7_72534, at11_72533), f11952(c2_72559, 0.55, k_72560), k_72560}; invoke(t167235, NM(1588), SITE(109466), t167236, uint32_t(6)); }); });
}
return undefined;
}
// function 96547
Value w12001(const Call& c) { (void)c;   Box* l_72773 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_72776 = c[0]; Value e_72777 = c[1]; 
if (equal(what_72776, TX(1971))) {
(void)({ const Value t167641 = get(l_72773->v, NM(1013), SITE(109765)); ({ const Value t167642[] = {e_72777}; invoke(t167641, NM(5), SITE(109766), t167642, uint32_t(1)); }); });
} else {
if (equal(what_72776, TX(1648))) {
(void)({ Value t167644 = l_72773->v; ({ const Value t167643 = get(e_72777, NM(74), SITE(109767)); set(t167644, NM(1574), t167643, SITE(109768)); t167643; }); });
}
}
return undefined;
}
// glowed 96738
Value f12042(Value f3_72971, Value q2_72972, Value fine_72964) { Globals& G = *now_; 
return ({ const Value t168002[] = {q2_72972, Value(({ double t168003 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_72971, NM(81), SITE(110037))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t168003 + (truthy(fine_72964) ? 0.0 : 0.1)); }))}; call(G.dim3_2958, undefined, t168002, uint32_t(2)); });
}
// function 96741
Value w12046(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72978 = c[0]; 
return element(({ Value t168011 = ({ const Value t168010[] = {f3_72978}; call(P14_72970, undefined, t168010, uint32_t(1)); }); element(t168011, add(j_72973->v, Value(1.0))); }), 1.0);
}
// function 96871
Value w12088(const Call& c) { (void)c;   const Value hits2_73170 = c.fn->held_()[0];  Value what_73171 = c[0]; Value e_73172 = c[1]; 
if ((!equal(what_73171, TX(1965)) && !equal(what_73171, TX(1278)))) {
(void)({ const Value t168301 = hits2_73170; ({ const Value t168302[] = {listed({what_73171, e_73172})}; invoke(t168301, NM(5), SITE(110148), t168302, uint32_t(1)); }); });
}
return undefined;
}
// function 97115
Value w12150(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0]; const Value e_73513 = c.fn->held_()[1];  Value f3_73518 = c[0]; 
return add(({ const Value t168753[] = {f3_73518}; call(o_73504, undefined, t168753, uint32_t(1)); }), e_73513);
}
// drop 97364
Value w12226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(110719)))) {
(void)({ const Value t169135 = get(get(self, NM(1122), SITE(110720)), NM(278), SITE(110721)); ({ const Value t169136[] = {get(self, NM(93), SITE(110722))}; invoke(t169135, NM(896), SITE(110723), t169136, uint32_t(1)); }); });
}
(void)({ const Value t169137 = null; set(self, NM(93), t169137, SITE(110724)); t169137; });
return undefined;
}
// mesh 97626
Value w12260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_74023 = c[0]; Value out7_74024 = c[1]; Value i_74025 = c[2]; 
Value V3_74026 = Value(array()); Value q2_74027 = get(self, NM(524), SITE(111071)); double a2_74028 = ({ Value t169457 = get(i_74025, NM(107), SITE(111072)); (num(t169457) * G.CHUNK_2955); }); double b_74029 = (a2_74028 + G.CHUNK_2955); Value D9_74030 = get(self, NM(827), SITE(111073)); Value put5_74033 = Value(function(w12263, "put5", 5, {D9_74030, V3_74026, self}, 2)); double H5_74034 = 6.2;
for (Walk t169458(({ const Value t169460 = ({ Arr* t169459 = array(1); spread(t169459, get(self, NM(2921), SITE(111074))); Value{t169459}; }); invoke(t169460, NM(177), SITE(111075), nullptr, uint32_t(0)); })); t169458.next();) { Value e_74059 = t169458.now();
if (f12265(get(e_74059, NM(76), SITE(111076)), a2_74028, b_74029)) {
{
Value f3_74060 = f12261(Value(({ Value t169461 = get(e_74059, NM(76), SITE(111077)); (num(t169461) - (num(get(e_74059, NM(736), SITE(111078))) / 2.0)); })), sc_74023, out7_74024); Value g_74061 = f12261(({ Value t169462 = get(e_74059, NM(76), SITE(111079)); add(t169462, Value((num(get(e_74059, NM(736), SITE(111080))) / 2.0))); }), sc_74023, out7_74024);
for (Walk t169463(listed({listed({Value(function(w12266, "", 0, {}, 2)), f3_74060, g_74061, Value((-1.0)), Value(1.0)}), listed({Value(function(w12267, "", 1, {}, 2)), g_74061, f3_74060, Value((-1.0)), Value(1.0)})})); t169463.next();) { const Value t169464 = listOf(t169463.now()); Value o_74063 = element(t169464, 0.0); Value x_74064 = element(t169464, 1.0); Value y_74065 = element(t169464, 2.0); Value m0_74066 = element(t169464, 3.0); Value m1_74067 = element(t169464, 4.0);
(void)({ const Value t169465[] = {get(e_74059, NM(167), SITE(111081)), f12262(x_74064, ({ const Value t169466[] = {x_74064}; call(o_74063, undefined, t169466, uint32_t(1)); }), Value(0.0), out7_74024), f12262(y_74065, ({ const Value t169467[] = {y_74065}; call(o_74063, undefined, t169467, uint32_t(1)); }), Value(0.0), out7_74024), f12262(y_74065, ({ const Value t169468[] = {y_74065}; call(o_74063, undefined, t169468, uint32_t(1)); }), Value(H5_74034), out7_74024), f12262(x_74064, ({ const Value t169469[] = {x_74064}; call(o_74063, undefined, t169469, uint32_t(1)); }), Value(H5_74034), out7_74024), Value(0.92), m0_74066, m1_74067}; call(put5_74033, undefined, t169465, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_74027, NM(9), SITE(111082)), TX(1394))) {
{ double x_74068 = (std::floor((num(get(q2_74027, NM(169), SITE(111083))) / 12.0)) - 1.0);
for (; ({ double t169471 = (x_74068 * 12.0); less(Value(t169471), get(q2_74027, NM(100), SITE(111084)), 3); }); (x_74068 = (x_74068 - 1.0))) {
{
double s2_74069 = (x_74068 * 12.0);
if (!f12265(Value(s2_74069), a2_74028, b_74029)) {
continue;
}
Value f3_74070 = f12261(Value(s2_74069), sc_74023, out7_74024); Value g_74071 = f12261(Value((s2_74069 + 12.0)), sc_74023, out7_74024); Value key7_74072 = add(TX(7969), Value(Jmod((Jmod(x_74068, 6.0) + 6.0), 6.0))); Value d_74073 = ({ const Value t169472 = D9_74030; ({ const Value t169473[] = {key7_74072}; invoke(t169472, NM(147), SITE(111085), t169473, uint32_t(1)); }); });
if (({ Value t169477 = ({ Value t169475; t169475 = ({ const Value t169476 = d_74073; if (t169476.none()) goto L169474; get(t169476, NM(0), SITE(111086)); }); L169474: t169475; }); equal(t169477, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t169478(listed({Value((-8.62)), add(get(f3_74070, NM(1630), SITE(111087)), Value(1.62))})); t169478.next();) { Value o_74074 = t169478.now();
(void)({ const Value t169479[] = {key7_74072, f12262(f3_74070, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111088)), 1.0)), out7_74024), f12262(g_74071, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111089)), 1.0)), out7_74024), f12262(g_74071, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111090)), 3.0)), out7_74024), f12262(f3_74070, o_74074, add(Value(H5_74034), element(get(d_74073, NM(204), SITE(111091)), 3.0)), out7_74024)}; call(put5_74033, undefined, t169479, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t169480 = get(q2_74027, NM(1547), SITE(111092)); ({ const Value t169481[] = {Value(function(w12268, "", 2, {put5_74033, q2_74027, sc_74023, out7_74024, Value(a2_74028), Value(b_74029)}, 2))}; invoke(t169480, NM(12), SITE(111093), t169481, uint32_t(1)); }); });
if (equal(get(q2_74027, NM(9), SITE(111094)), TX(1617))) {
{
Value s2_74085 = (less(get(q2_74027, NM(77), SITE(111097)), Value(0.0), 1) ? Value((num(get(q2_74027, NM(100), SITE(111095))) - 9.3)) : add(get(q2_74027, NM(169), SITE(111096)), Value(9.3)));
if ((f12265(s2_74085, a2_74028, b_74029) && less(get(q2_74027, NM(77), SITE(111098)), Value(0.0), 1))) {
{
Value f3_74086 = f12261(s2_74085, sc_74023, out7_74024); double y_74087 = 7.35;
(void)({ const Value t169482[] = {TX(7970), f12262(f3_74086, Value((-6.5)), Value(y_74087), out7_74024), f12262(f3_74086, Value(1.6), Value(y_74087), out7_74024), f12262(f3_74086, Value(1.6), Value((y_74087 + 1.33)), out7_74024), f12262(f3_74086, Value((-6.5)), Value((y_74087 + 1.33)), out7_74024)}; call(put5_74033, undefined, t169482, uint32_t(5)); });
}
}
}
}
for (Walk t169483(get(self, NM(2050), SITE(111099))); t169483.next();) { Value w_74088 = t169483.now();
if (f12265(get(w_74088, NM(76), SITE(111100)), a2_74028, b_74029)) {
{
Value f3_74089 = f12261(get(w_74088, NM(76), SITE(111101)), sc_74023, out7_74024); Value d_74090 = ({ const Value t169484 = D9_74030; ({ const Value t169485[] = {get(w_74088, NM(167), SITE(111102))}; invoke(t169484, NM(147), SITE(111103), t169485, uint32_t(1)); }); });
if (({ Value t169489 = ({ Value t169487; t169487 = ({ const Value t169488 = d_74090; if (t169488.none()) goto L169486; get(t169488, NM(0), SITE(111104)); }); L169486: t169487; }); equal(t169489, ({ 0.0; undefined; })); })) {
continue;
}
const Value t169490 = listOf(f12262(f3_74089, Value((30.0 - num(get(w_74088, NM(74), SITE(111105))))), Value(0.0), out7_74024)); Value x_74091 = element(t169490, 0.0); Value z_74092 = element(t169490, 2.0); double y_74093 = ({ Value t169491 = get(f3_74089, NM(176), SITE(111106)); (num(t169491) - num(get(out7_74024, NM(33), SITE(111107)))); }); Value u_74094 = Value(function(w12270, "u", 1, {d_74090, self}, 2)); Value v_74095 = Value(function(w12271, "v", 1, {d_74090, self}, 2)); const Value t169492 = listOf(get(d_74090, NM(204), SITE(111108))); Value m0_74096 = element(t169492, 0.0); Value h0_74097 = element(t169492, 1.0); Value m1_74098 = element(t169492, 2.0); Value h1_74099 = element(t169492, 3.0);
for (Walk t169493(listed({listed({m0_74096, h0_74097}), listed({m1_74098, h0_74097}), listed({m1_74098, h1_74099}), listed({m0_74096, h0_74097}), listed({m1_74098, h1_74099}), listed({m0_74096, h1_74099})})); t169493.next();) { const Value t169494 = listOf(t169493.now()); Value m3_74102 = element(t169494, 0.0); Value h4_74103 = element(t169494, 1.0);
(void)({ const Value t169495 = V3_74026; ({ const Value t169496[] = {x_74091, add(Value(y_74093), h4_74103), z_74092, ({ const Value t169497[] = {m3_74102}; call(u_74094, undefined, t169497, uint32_t(1)); }), ({ const Value t169498[] = {h4_74103}; call(v_74095, undefined, t169498, uint32_t(1)); }), ({ const Value t169499 = m3_74102; truthy(t169499) ? t169499 : Value(0.001); }), Value(1.0)}; invoke(t169495, NM(5), SITE(111109), t169496, uint32_t(7)); }); });
}
}
}
}
return V3_74026;
}
// apartX 98426
Value w12304(const Call& c) { (void)c;     Value a2_74228 = c[0]; Value b_74229 = c[1]; 
return Value(({ double t169771 = ({ double t169767 = ({ Value t169765 = element(a2_74228, 0.0); (num(t169765) - num(element(b_74229, 2.0))); }); Jmax(Jmax(0.0, t169767), ({ Value t169766 = element(b_74229, 0.0); (num(t169766) - num(element(a2_74228, 2.0))); })); }); Jhypot(t169771, ({ double t169770 = ({ Value t169768 = element(a2_74228, 1.0); (num(t169768) - num(element(b_74229, 3.0))); }); Jmax(Jmax(0.0, t169770), ({ Value t169769 = element(b_74229, 1.0); (num(t169769) - num(element(a2_74228, 3.0))); })); })); }));
}
// boards 98871
Value w12320(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3095;
}
// hold 99149
Value w12337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_74269 = c[0]; Value t_74270 = c[1]; Value pos_74271 = c[2]; 
double w_74272 = (0.5 + (0.5 * std::sin((num(t_74270) * 5.2)))); Value g_74273 = ({ const Value t169828[] = {Value(((-num(pos_74271)) / 1.5))}; call(G.clamp9_3029, undefined, t169828, uint32_t(1)); });
return (equal(what_74269, TX(1332)) ? made(SHAPE(1817), {listed({Value(0.25), ({ const Value t169829[] = {Value((-0.13)), Value((-0.02)), Value(w_74272)}; call(G.mix5_3030, undefined, t169829, uint32_t(3)); })}), listed({({ const Value t169830[] = {Value(0.24), Value(0.13), Value(w_74272)}; call(G.mix5_3030, undefined, t169830, uint32_t(3)); }), ({ const Value t169831[] = {Value(0.12), Value(0.36), Value(w_74272)}; call(G.mix5_3030, undefined, t169831, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_74272))}) : (equal(what_74269, TX(659)) ? made(SHAPE(1817), {listed({({ const Value t169832[] = {Value(0.17), Value(0.31), g_74273}; call(G.mix5_3030, undefined, t169832, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t169833[] = {Value(0.07), Value(0.44), g_74273}; call(G.mix5_3030, undefined, t169833, uint32_t(3)); }), ({ const Value t169834[] = {Value(0.02), Value(0.1), g_74273}; call(G.mix5_3030, undefined, t169834, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_74269, TX(2277)) ? made(SHAPE(1817), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_74269, TX(643)) ? made(SHAPE(1817), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t169835[] = {Value((-0.02)), Value(0.13), Value(w_74272)}; call(G.mix5_3030, undefined, t169835, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1817), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// flow 99421
Value w12356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74336 = c[0]; Value rate_74337 = c[1]; Value dt_74338 = c[2]; 
Value a2_74339 = get(self, NM(2532), SITE(111435));
(void)({ const Value t169942 = a2_74339; const Value t169943 = n3_74336; const Value t169944 = element(t169942, t169943); const Value t169945 = add(t169944, Value((num(rate_74337) * num(dt_74338)))); put(t169942, t169943, t169945); t169945; });
double k_74340 = double(i32(num(element(a2_74339, n3_74336))) | i32(0.0));
(void)({ const Value t169946 = a2_74339; const Value t169947 = n3_74336; const Value t169948 = element(t169946, t169947); const double t169949 = (num(t169948) - k_74340); put(t169946, t169947, Value(t169949)); t169949; });
return Value(Jmin(k_74340, 6.0));
}
// inBri 100236
Value f12411(Value s2_74639, Value bri_74617) { 
return ({ const Value t170841 = bri_74617; ({ const Value t170842[] = {Value(function(w12412, "", 1, {s2_74639}, 2))}; invoke(t170841, NM(326), SITE(112086), t170842, uint32_t(1)); }); });
}
// reset 101361
Value w12588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t172809 = 0.0; set(self, NM(2353), Value(t172809), SITE(114148)); t172809; });
(void)({ const Value t172810 = null; set(self, NM(1593), t172810, SITE(114149)); t172810; });
(void)({ const Value t172811 = null; set(self, NM(2971), t172811, SITE(114150)); t172811; });
(void)({ const Value t172812 = listed({null, null}); set(self, NM(107), t172812, SITE(114151)); t172812; });
(void)({ const double t172813 = 1.0; set(self, NM(93), Value(t172813), SITE(114152)); t172813; });
(void)({ const double t172814 = 0.0; set(self, NM(1143), Value(t172814), SITE(114153)); t172814; });
(void)({ const bool t172815 = true; set(self, NM(1313), Value(t172815), SITE(114154)); t172815; });
(void)({ const double t172816 = 0.0; set(self, NM(2524), Value(t172816), SITE(114155)); t172816; });
return undefined;
}
// nose 103005
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76066 = c[0]; 
Value d_76067 = TX(8015);
(void)f4036(P14_76066, d_76067, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t173653 = P14_76066; ({ const Value t173654[] = {TX(1711), TX(8016)}; invoke(t173653, NM(217), SITE(114725), t173654, uint32_t(2)); }); });
(void)({ const Value t173655[] = {P14_76066, ({ const Value t173656[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_3164, undefined, t173656, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3187, undefined, t173655, uint32_t(4)); });
(void)({ const Value t173657[] = {P14_76066, ({ const Value t173658[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_3164, undefined, t173658, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3187, undefined, t173657, uint32_t(4)); });
(void)({ const Value t173659 = P14_76066; ({ const Value t173660[] = {TX(8017), Value(0.5), TX(2299), Value(0.7)}; invoke(t173659, NM(156), SITE(114726), t173660, uint32_t(4)); }); });
return undefined;
}
// function 104639
Value w12809(const Call& c) { (void)c;   const Value P14_76347 = c.fn->held_()[0];   
for (Walk t175506(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t175506.next();) { Value x_76350 = t175506.now();
(void)f4025(P14_76347, x_76350, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// back 105929
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76581 = c[0]; 
(void)({ const Value t176646 = P14_76581; ({ const Value t176647[] = {({ const Value t176648[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176648, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t176646, NM(1708), SITE(115586), t176647, uint32_t(4)); }); });
(void)f4059(P14_76581, 121.0, 132.0, 395.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
{ double y_76582 = 150.0;
for (; (y_76582 < 390.0); (void)(y_76582 = (y_76582 + 22.0))) {
(void)({ const Value t176650 = P14_76581; ({ const Value t176651[] = {glue({TX(8151), Value(y_76582), TX(8152), Value((y_76582 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t176650, NM(1709), SITE(115587), t176651, uint32_t(4)); }); });
} }
(void)f4060(P14_76581, 128.0, undefined);
(void)({ const Value t176652[] = {P14_76581, Value(138.0)}; call(G.sheets_3239, undefined, t176652, uint32_t(2)); });
(void)({ const Value t176653[] = {P14_76581, Value(118.0), Value(398.6)}; call(G.tops_3241, undefined, t176653, uint32_t(3)); });
return undefined;
}
// back 106032
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76608 = c[0]; 
(void)({ const Value t176788[] = {P14_76608, TX(8212)}; call(G.line5_3185, undefined, t176788, uint32_t(2)); });
(void)({ const Value t176789 = P14_76608; ({ const Value t176790[] = {({ const Value t176791[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_3164, undefined, t176791, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t176789, NM(154), SITE(115629), t176790, uint32_t(3)); }); });
(void)({ const Value t176792[] = {P14_76608, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8025), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t176792, uint32_t(5)); });
(void)({ const Value t176793 = P14_76608; ({ const Value t176794[] = {TX(1405), ({ const Value t176795[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3162, undefined, t176795, uint32_t(5)); })}; invoke(t176793, NM(217), SITE(115630), t176794, uint32_t(2)); }); });
(void)({ const Value t176796 = P14_76608; ({ const Value t176797[] = {({ const Value t176798[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3162, undefined, t176798, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t176796, NM(154), SITE(115631), t176797, uint32_t(3)); }); });
return undefined;
}
// first 107388
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76865 = c[0]; 
(void)({ const Value t178471[] = {P14_76865, Value(0.0), Value(217.0)}; call(G.beacon2_3283, undefined, t178471, uint32_t(3)); });
return undefined;
}
// first 107433
Value w13013(const Call& c) { (void)c;     Value P14_76873 = c[0]; 
(void)({ const Value t178516 = P14_76873; ({ const Value t178517[] = {TX(8327), Value(1.2), TX(2336), Value(1.0)}; invoke(t178516, NM(156), SITE(116195), t178517, uint32_t(4)); }); });
(void)({ const Value t178518 = P14_76873; ({ const Value t178519[] = {TX(8328), TX(2349)}; invoke(t178518, NM(154), SITE(116196), t178519, uint32_t(2)); }); });
(void)({ const Value t178520 = P14_76873; ({ const Value t178521[] = {TX(8328), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178520, NM(192), SITE(116197), t178521, uint32_t(4)); }); });
return undefined;
}
// rear 107942
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76993 = c[0]; 
Value B8_76994 = ({ const Value t179219[] = {G.S22_3299, TX(8439)}; call(G.hull4_3293, undefined, t179219, uint32_t(2)); });
(void)({ const Value t179220 = P14_76993; ({ const Value t179221[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t179220, NM(513), SITE(116425), t179221, uint32_t(3)); }); });
(void)({ const Value t179222 = P14_76993; ({ const Value t179223[] = {({ const Value t179224[] = {TX(8440)}; call(G.m_3292, undefined, t179224, uint32_t(1)); }), TX(1408)}; invoke(t179222, NM(154), SITE(116426), t179223, uint32_t(2)); }); });
(void)({ const Value t179225 = P14_76993; ({ const Value t179226[] = {B8_76994}; invoke(t179225, NM(154), SITE(116427), t179226, uint32_t(1)); }); });
(void)({ const Value t179227[] = {P14_76993, B8_76994, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3296, undefined, t179227, uint32_t(6)); });
(void)({ const Value t179228 = P14_76993; ({ const Value t179229[] = {({ const Value t179230[] = {TX(8441)}; call(G.m_3292, undefined, t179230, uint32_t(1)); }), TX(1408)}; invoke(t179228, NM(154), SITE(116428), t179229, uint32_t(2)); }); });
(void)({ const Value t179231 = P14_76993; ({ const Value t179232[] = {({ const Value t179233[] = {TX(8442)}; call(G.m_3292, undefined, t179233, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t179231, NM(192), SITE(116429), t179232, uint32_t(4)); }); });
(void)({ const Value t179234 = P14_76993; ({ const Value t179235[] = {({ const Value t179236[] = {TX(8443)}; call(G.s_3291, undefined, t179236, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t179234, NM(1710), SITE(116430), t179235, uint32_t(4)); }); });
(void)({ const Value t179237 = P14_76993; ({ const Value t179238[] = {TX(8444), Value(0.5), TX(1408), Value(0.9)}; invoke(t179237, NM(1709), SITE(116431), t179238, uint32_t(4)); }); });
(void)({ const Value t179239 = P14_76993; ({ const Value t179240[] = {({ const Value t179241[] = {TX(8445)}; call(G.s_3291, undefined, t179241, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.45), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179239, NM(1710), SITE(116432), t179240, uint32_t(4)); }); });
(void)({ const Value t179242 = P14_76993; ({ const Value t179243[] = {({ const Value t179244[] = {TX(8446)}; call(G.s_3291, undefined, t179244, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179242, NM(1709), SITE(116433), t179243, uint32_t(4)); }); });
(void)({ const Value t179245 = P14_76993; ({ const Value t179246[] = {TX(8447), Value(0.3), TX(2299), Value(0.4)}; invoke(t179245, NM(1709), SITE(116434), t179246, uint32_t(4)); }); });
(void)({ const Value t179247 = P14_76993; ({ const Value t179248[] = {({ const Value t179249[] = {TX(8448)}; call(G.s_3291, undefined, t179249, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179247, NM(1710), SITE(116435), t179248, uint32_t(4)); }); });
Value K_76995 = ({ const Value t179250[] = {TX(8449)}; call(G.m_3292, undefined, t179250, uint32_t(1)); });
(void)({ const Value t179251 = P14_76993; ({ const Value t179252[] = {K_76995, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.7), TX(1339), Value(0.32)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179251, NM(192), SITE(116436), t179252, uint32_t(4)); }); });
(void)({ const Value t179253 = P14_76993; ({ const Value t179254[] = {({ const Value t179255[] = {TX(8450)}; call(G.s_3291, undefined, t179255, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179253, NM(156), SITE(116437), t179254, uint32_t(4)); }); });
(void)({ const Value t179256 = P14_76993; ({ const Value t179257[] = {({ const Value t179258[] = {TX(8451)}; call(G.s_3291, undefined, t179258, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t179256, NM(156), SITE(116438), t179257, uint32_t(4)); }); });
(void)({ const Value t179259 = P14_76993; ({ const Value t179260[] = {TX(1405), ({ const Value t179261[] = {TX(8452)}; call(G.m_3292, undefined, t179261, uint32_t(1)); }), TX(8024)}; invoke(t179259, NM(217), SITE(116439), t179260, uint32_t(3)); }); });
Value G14_76996 = ({ const Value t179262[] = {TX(8453)}; call(G.s_3291, undefined, t179262, uint32_t(1)); });
(void)({ const Value t179263 = P14_76993; ({ const Value t179264[] = {G14_76996, TX(1408)}; invoke(t179263, NM(169), SITE(116440), t179264, uint32_t(2)); }); });
{ double q2_76999 = 0.0;
for (; (q2_76999 < 15.0); (q2_76999 = (q2_76999 + 1.0))) {
for (Walk t179266(listed({Value(1.0), Value((-1.0))})); t179266.next();) { Value e_77000 = t179266.now();
{
double x_77001 = (34.0 + (q2_76999 * 2.1)); double y02_77002 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_77001 - 31.0)) * 0.88))); double y12_77003 = 81.6;
if (((y12_77003 - y02_77002) > 1.0)) {
(void)({ const Value t179267 = P14_76993; ({ const Value t179268[] = {glue({TX(2295), Value(x_77001), TX(25), Value((less(e_77000, Value(0.0), 1) ? y02_77002 : y12_77003)), TX(2296), Value(Jmin(66.0, (x_77001 + ((y12_77003 - y02_77002) * 0.7)))), TX(25), Value((less(e_77000, Value(0.0), 1) ? y12_77003 : y02_77002))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t179267, NM(1709), SITE(116441), t179268, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t179269 = P14_76993; ({ const Value t179270[] = {G14_76996, Value(0.35), TX(2299), Value(0.8)}; invoke(t179269, NM(1709), SITE(116442), t179270, uint32_t(4)); }); });
(void)({ const Value t179271 = P14_76993; ({ const Value t179272[] = {({ const Value t179273[] = {Value(72.4), Value(81.0), Value(7.9)}; call(G.ring3_3294, undefined, t179273, uint32_t(3)); }), TX(1408)}; invoke(t179271, NM(169), SITE(116443), t179272, uint32_t(2)); }); });
(void)({ const Value t179274 = P14_76993; ({ const Value t179275[] = {TX(23), ({ const Value t179276[] = {Value(72.4), Value(81.0), Value(7.5)}; call(G.ring3_3294, undefined, t179276, uint32_t(3)); })}; invoke(t179274, NM(217), SITE(116444), t179275, uint32_t(2)); }); });
{ double q2_77004 = 0.0;
for (; (q2_77004 < 24.0); (q2_77004 = (q2_77004 + 1.0))) {
{
double a2_77005 = ((q2_77004 * M_PI) / 12.0); double c2_77006 = std::cos(a2_77005); double t_77007 = std::sin(a2_77005);
(void)({ const Value t179278 = P14_76993; ({ const Value t179279[] = {({ const Value t179280[] = {Value((72.4 + (c2_77006 * 6.0))), Value((81.0 + (t_77007 * 6.0))), Value(0.42)}; call(G.ring3_3294, undefined, t179280, uint32_t(3)); }), listed({Value(214.0), Value(74.0), Value(62.0)}), Value(0.75)}; invoke(t179278, NM(169), SITE(116445), t179279, uint32_t(3)); }); });
}
} }
(void)({ const Value t179281 = P14_76993; ({ const Value t179282[] = {TX(1711), ({ const Value t179283[] = {Value(72.4), Value(81.0), Value(4.4)}; call(G.ring3_3294, undefined, t179283, uint32_t(3)); }), listed({Value(140.0), Value(148.0), Value(153.0)})}; invoke(t179281, NM(217), SITE(116446), t179282, uint32_t(3)); }); });
(void)({ const Value t179284 = P14_76993; ({ const Value t179285[] = {TX(2329), ({ const Value t179286[] = {Value(72.4), Value(81.0), Value(2.5)}; call(G.ring3_3294, undefined, t179286, uint32_t(3)); }), listed({Value(172.0), Value(179.0), Value(184.0)})}; invoke(t179284, NM(217), SITE(116447), t179285, uint32_t(3)); }); });
(void)({ const Value t179287 = P14_76993; ({ const Value t179288[] = {({ const Value t179289[] = {Value(72.4), Value(81.0), Value(3.5)}; call(G.ring3_3294, undefined, t179289, uint32_t(3)); }), Value(0.3), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.8)}; invoke(t179287, NM(1709), SITE(116448), t179288, uint32_t(4)); }); });
(void)({ const Value t179290[] = {P14_76993, B8_76994, Value(65.0), Value(74.0), TX(1339), Value(0.34)}; call(G.band3_3297, undefined, t179290, uint32_t(6)); });
(void)({ const Value t179291 = P14_76993; ({ const Value t179292[] = {({ const Value t179293[] = {TX(8454)}; call(G.m_3292, undefined, t179293, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t179291, NM(192), SITE(116449), t179292, uint32_t(4)); }); });
(void)({ const Value t179294 = P14_76993; ({ const Value t179295[] = {({ const Value t179296[] = {TX(8455)}; call(G.s_3291, undefined, t179296, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t179294, NM(156), SITE(116450), t179295, uint32_t(4)); }); });
(void)({ const Value t179297 = P14_76993; ({ const Value t179298[] = {({ const Value t179299[] = {TX(8456)}; call(G.s_3291, undefined, t179299, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179297, NM(1709), SITE(116451), t179298, uint32_t(4)); }); });
(void)({ const Value t179300 = P14_76993; ({ const Value t179301[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t179300, NM(542), SITE(116452), t179301, uint32_t(4)); }); });
Value U2_76997 = ({ const Value t179302[] = {TX(8457)}; call(G.m_3292, undefined, t179302, uint32_t(1)); });
(void)({ const Value t179303 = P14_76993; ({ const Value t179304[] = {U2_76997, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.6), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t179303, NM(192), SITE(116453), t179304, uint32_t(4)); }); });
(void)({ const Value t179305 = P14_76993; ({ const Value t179306[] = {({ const Value t179307[] = {TX(8458)}; call(G.s_3291, undefined, t179307, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t179305, NM(1709), SITE(116454), t179306, uint32_t(4)); }); });
(void)({ const Value t179308 = P14_76993; ({ const Value t179309[] = {({ const Value t179310[] = {TX(8459)}; call(G.s_3291, undefined, t179310, uint32_t(1)); }), TX(1408)}; invoke(t179308, NM(169), SITE(116455), t179309, uint32_t(2)); }); });
(void)({ const Value t179311 = P14_76993; ({ const Value t179312[] = {({ const Value t179313[] = {TX(8460)}; call(G.s_3291, undefined, t179313, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t179311, NM(1710), SITE(116456), t179312, uint32_t(4)); }); });
{ double x_77008 = 27.0;
for (; (x_77008 < 60.0); (void)(x_77008 = (x_77008 + 2.2))) {
(void)({ const Value t179315 = P14_76993; ({ const Value t179316[] = {glue({TX(2295), Value(x_77008), TX(25), Value(((x_77008 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_77008 - 41.0) * 1.0))))), TX(2296), Value((x_77008 + 1.0)), TX(25), Value((39.0 + ((x_77008 - 27.0) * 0.16)))}), Value(0.25), TX(1408), Value(0.7)}; invoke(t179315, NM(1709), SITE(116457), t179316, uint32_t(4)); }); });
} }
(void)({ const Value t179317 = P14_76993; ({ const Value t179318[] = {({ const Value t179319[] = {TX(8461)}; call(G.s_3291, undefined, t179319, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t179317, NM(1709), SITE(116458), t179318, uint32_t(4)); }); });
for (Walk t179320(listed({Value(20.4), Value(32.6), Value(45.0)})); t179320.next();) { Value x_77009 = t179320.now();
(void)({ const Value t179321 = P14_76993; ({ const Value t179322[] = {glue({TX(2295), x_77009, TX(25), Value((less(x_77009, Value(40.0), 1) ? 30.0 : 35.0)), TX(2296), Value((num(x_77009) * 0.98)), TX(8462)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t179321, NM(1709), SITE(116459), t179322, uint32_t(4)); }); });
}
(void)({ const Value t179323 = P14_76993; ({ const Value t179324[] = {({ const Value t179325[] = {TX(8463)}; call(G.s_3291, undefined, t179325, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t179323, NM(169), SITE(116460), t179324, uint32_t(2)); }); });
(void)({ const Value t179326 = P14_76993; ({ const Value t179327[] = {({ const Value t179328[] = {TX(8464)}; call(G.s_3291, undefined, t179328, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t179326, NM(169), SITE(116461), t179327, uint32_t(2)); }); });
(void)({ const Value t179329 = P14_76993; ({ const Value t179330[] = {({ const Value t179331[] = {TX(8464)}; call(G.s_3291, undefined, t179331, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(22), Value(0.9)}), listed({Value(0.5), TX(22), Value(0.0)}), listed({Value(1.0), TX(22), Value(0.5)})})}; invoke(t179329, NM(1710), SITE(116462), t179330, uint32_t(4)); }); });
(void)({ const Value t179332 = P14_76993; ({ const Value t179333[] = {({ const Value t179334[] = {TX(8465)}; call(G.s_3291, undefined, t179334, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179332, NM(1709), SITE(116463), t179333, uint32_t(4)); }); });
Value O2_76998 = ({ const Value t179335[] = {TX(8466)}; call(G.m_3292, undefined, t179335, uint32_t(1)); });
(void)({ const Value t179336 = P14_76993; ({ const Value t179337[] = {({ const Value t179338[] = {TX(8467)}; call(G.m_3292, undefined, t179338, uint32_t(1)); })}; invoke(t179336, NM(154), SITE(116464), t179337, uint32_t(1)); }); });
(void)({ const Value t179339 = P14_76993; ({ const Value t179340[] = {({ const Value t179341[] = {TX(8467)}; call(G.m_3292, undefined, t179341, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.35), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t179339, NM(192), SITE(116465), t179340, uint32_t(4)); }); });
(void)({ const Value t179342 = P14_76993; ({ const Value t179343[] = {O2_76998, TX(1408)}; invoke(t179342, NM(154), SITE(116466), t179343, uint32_t(2)); }); });
(void)({ const Value t179344 = P14_76993; ({ const Value t179345[] = {O2_76998, Value(0.35), TX(2299), Value(0.8)}; invoke(t179344, NM(156), SITE(116467), t179345, uint32_t(4)); }); });
for (Walk t179346(listed({Value(0.0), Value(11.6)})); t179346.next();) { Value x_77010 = t179346.now();
{
(void)({ const Value t179347 = P14_76993; ({ const Value t179348[] = {x_77010, Value(37.4), Value(5.2), Value(5.2), Value(less(x_77010, Value(0.0), 1))}; invoke(t179347, NM(709), SITE(116468), t179348, uint32_t(5)); }); });
(void)({ const Value t179349 = P14_76993; const Value t179350 = element(t179349, (truthy(x_77010) ? TX(8006) : TX(6139))); ({ const Value t179351[] = {({ const Value t179352[] = {x_77010, Value(37.4), Value(4.9)}; call(G.ring3_3294, undefined, t179352, uint32_t(3)); }), Value(0.5), TX(2317), Value(0.9)}; call(t179350, t179349, t179351, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 109097
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77261 = c[0]; 
(void)({ const Value t181679 = P14_77261; ({ const Value t181680[] = {({ const Value t181681[] = {TX(8968)}; call(G.s_3291, undefined, t181681, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181679, NM(154), SITE(117273), t181680, uint32_t(2)); }); });
(void)({ const Value t181682 = P14_77261; ({ const Value t181683[] = {({ const Value t181684[] = {TX(8969)}; call(G.s_3291, undefined, t181684, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181682, NM(154), SITE(117274), t181683, uint32_t(2)); }); });
(void)({ const Value t181685 = P14_77261; ({ const Value t181686[] = {({ const Value t181687[] = {TX(8969)}; call(G.s_3291, undefined, t181687, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t181685, NM(192), SITE(117275), t181686, uint32_t(4)); }); });
(void)({ const Value t181688 = P14_77261; ({ const Value t181689[] = {({ const Value t181690[] = {TX(8970)}; call(G.s_3291, undefined, t181690, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t181688, NM(156), SITE(117276), t181689, uint32_t(4)); }); });
Value R3_77262 = ({ const Value t181691[] = {TX(8971)}; call(G.s_3291, undefined, t181691, uint32_t(1)); });
(void)({ const Value t181692 = P14_77261; ({ const Value t181693[] = {R3_77262, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t181692, NM(154), SITE(117277), t181693, uint32_t(2)); }); });
(void)({ const Value t181694 = P14_77261; ({ const Value t181695[] = {R3_77262, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t181694, NM(192), SITE(117278), t181695, uint32_t(4)); }); });
for (Walk t181696(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t181696.next();) { Value x_77264 = t181696.now();
(void)({ const Value t181697 = P14_77261; ({ const Value t181698[] = {glue({TX(2295), x_77264, TX(8972)}), Value(0.3), TX(1408), Value(0.6)}; invoke(t181697, NM(156), SITE(117279), t181698, uint32_t(4)); }); });
}
Value A3_77263 = ({ const Value t181699[] = {TX(8973)}; call(G.s_3291, undefined, t181699, uint32_t(1)); });
(void)({ const Value t181700 = P14_77261; ({ const Value t181701[] = {A3_77263, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t181700, NM(154), SITE(117280), t181701, uint32_t(2)); }); });
(void)({ const Value t181702 = P14_77261; ({ const Value t181703[] = {A3_77263, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t181702, NM(192), SITE(117281), t181703, uint32_t(4)); }); });
(void)({ const Value t181704 = P14_77261; ({ const Value t181705[] = {A3_77263, Value(0.4), TX(1408), Value(0.7)}; invoke(t181704, NM(156), SITE(117282), t181705, uint32_t(4)); }); });
(void)({ const Value t181706 = P14_77261; ({ const Value t181707[] = {({ const Value t181708[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3295, undefined, t181708, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t181706, NM(154), SITE(117283), t181707, uint32_t(2)); }); });
(void)({ const Value t181709 = P14_77261; ({ const Value t181710[] = {({ const Value t181711[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box4_3295, undefined, t181711, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t181709, NM(192), SITE(117284), t181710, uint32_t(4)); }); });
(void)({ const Value t181712 = P14_77261; ({ const Value t181713[] = {({ const Value t181714[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3294, undefined, t181714, uint32_t(3)); }), TX(1408)}; invoke(t181712, NM(154), SITE(117285), t181713, uint32_t(2)); }); });
(void)({ const Value t181715 = P14_77261; ({ const Value t181716[] = {({ const Value t181717[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3294, undefined, t181717, uint32_t(3)); }), TX(22)}; invoke(t181715, NM(154), SITE(117286), t181716, uint32_t(2)); }); });
(void)({ const Value t181718 = P14_77261; ({ const Value t181719[] = {({ const Value t181720[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3294, undefined, t181720, uint32_t(3)); }), TX(1408)}; invoke(t181718, NM(154), SITE(117287), t181719, uint32_t(2)); }); });
(void)({ const Value t181721 = P14_77261; ({ const Value t181722[] = {TX(8974), Value(0.9), TX(1407), Value(1.0)}; invoke(t181721, NM(156), SITE(117288), t181722, uint32_t(4)); }); });
(void)({ const Value t181723 = P14_77261; ({ const Value t181724[] = {({ const Value t181725[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3294, undefined, t181725, uint32_t(3)); }), TX(1408)}; invoke(t181723, NM(154), SITE(117289), t181724, uint32_t(2)); }); });
(void)({ const Value t181726 = P14_77261; ({ const Value t181727[] = {({ const Value t181728[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3294, undefined, t181728, uint32_t(3)); }), TX(1407)}; invoke(t181726, NM(154), SITE(117290), t181727, uint32_t(2)); }); });
for (Walk t181729(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t181729.next();) { const Value t181730 = listOf(t181729.now()); Value x_77265 = element(t181730, 0.0); Value y_77266 = element(t181730, 1.0);
(void)({ const Value t181731 = P14_77261; ({ const Value t181732[] = {({ const Value t181733[] = {x_77265, y_77266, Value(0.5)}; call(G.ring3_3294, undefined, t181733, uint32_t(3)); }), TX(1408)}; invoke(t181731, NM(154), SITE(117291), t181732, uint32_t(2)); }); });
}
for (Walk t181734(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t181734.next();) { Value x_77267 = t181734.now();
{
(void)({ const Value t181735 = P14_77261; ({ const Value t181736[] = {({ const Value t181737[] = {x_77267, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181737, uint32_t(5)); }), TX(1408)}; invoke(t181735, NM(154), SITE(117292), t181736, uint32_t(2)); }); });
(void)({ const Value t181738 = P14_77261; ({ const Value t181739[] = {({ const Value t181740[] = {x_77267, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181740, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t181738, NM(156), SITE(117293), t181739, uint32_t(4)); }); });
}
}
(void)({ const Value t181741 = P14_77261; ({ const Value t181742[] = {({ const Value t181743[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3294, undefined, t181743, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t181741, NM(154), SITE(117294), t181742, uint32_t(2)); }); });
(void)({ const Value t181744 = P14_77261; ({ const Value t181745[] = {({ const Value t181746[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3294, undefined, t181746, uint32_t(3)); }), TX(1408)}; invoke(t181744, NM(154), SITE(117295), t181745, uint32_t(2)); }); });
(void)({ const Value t181747 = P14_77261; ({ const Value t181748[] = {({ const Value t181749[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3294, undefined, t181749, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t181747, NM(156), SITE(117296), t181748, uint32_t(4)); }); });
(void)({ const Value t181750 = P14_77261; ({ const Value t181751[] = {({ const Value t181752[] = {TX(8975)}; call(G.s_3291, undefined, t181752, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181750, NM(154), SITE(117297), t181751, uint32_t(2)); }); });
(void)({ const Value t181753 = P14_77261; ({ const Value t181754[] = {({ const Value t181755[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3295, undefined, t181755, uint32_t(5)); }), TX(2317)}; invoke(t181753, NM(154), SITE(117298), t181754, uint32_t(2)); }); });
(void)({ const Value t181756 = P14_77261; ({ const Value t181757[] = {({ const Value t181758[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box4_3295, undefined, t181758, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t181756, NM(156), SITE(117299), t181757, uint32_t(4)); }); });
(void)({ const Value t181759 = P14_77261; ({ const Value t181760[] = {({ const Value t181761[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181761, uint32_t(3)); }), TX(1407)}; invoke(t181759, NM(154), SITE(117300), t181760, uint32_t(2)); }); });
(void)({ const Value t181762 = P14_77261; ({ const Value t181763[] = {({ const Value t181764[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181764, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.15)}), listed({Value(0.62), TX(1551), Value(0.5)}), listed({Value(0.78), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t181762, NM(192), SITE(117301), t181763, uint32_t(4)); }); });
(void)({ const Value t181765 = P14_77261; ({ const Value t181766[] = {({ const Value t181767[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3294, undefined, t181767, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181765, NM(156), SITE(117302), t181766, uint32_t(4)); }); });
(void)({ const Value t181768 = P14_77261; ({ const Value t181769[] = {({ const Value t181770[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3294, undefined, t181770, uint32_t(3)); }), TX(1408)}; invoke(t181768, NM(154), SITE(117303), t181769, uint32_t(2)); }); });
(void)({ const Value t181771 = P14_77261; ({ const Value t181772[] = {({ const Value t181773[] = {TX(8976)}; call(G.s_3291, undefined, t181773, uint32_t(1)); }), TX(1408)}; invoke(t181771, NM(154), SITE(117304), t181772, uint32_t(2)); }); });
(void)({ const Value t181774 = P14_77261; ({ const Value t181775[] = {({ const Value t181776[] = {TX(8977)}; call(G.s_3291, undefined, t181776, uint32_t(1)); }), TX(1408)}; invoke(t181774, NM(154), SITE(117305), t181775, uint32_t(2)); }); });
(void)({ const Value t181777 = P14_77261; ({ const Value t181778[] = {({ const Value t181779[] = {TX(8978)}; call(G.s_3291, undefined, t181779, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181777, NM(154), SITE(117306), t181778, uint32_t(2)); }); });
return undefined;
}
// dress5 109985
Value w13140(const Call& c) { (void)c;     Value P14_77571 = c[0]; Value col_77572 = c[1]; Value f3_77573 = c[2]; 
if (!truthy(col_77572)) {
return call(f3_77573, undefined, nullptr, uint32_t(0));
}
Value k_77574 = get(P14_77571, NM(107), SITE(117870));
(void)({ const Value t183434 = ({ Obj* t183433 = object(6); copyInto(t183433, k_77574); t183433->put(NM(31), col_77572); t183433->put(NM(98), f13141(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_77572)); t183433->put(NM(179), f13141(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_77572)); t183433->put(NM(233), f13141(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_77572)); t183433->put(NM(196), f13141(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_77572)); Value{t183433}; }); set(P14_77571, NM(107), t183434, SITE(117871)); t183434; });
(void)call(f3_77573, undefined, nullptr, uint32_t(0));
(void)({ const Value t183435 = k_77574; set(P14_77571, NM(107), t183435, SITE(117872)); t183435; });
return undefined;
}
// under4 110108
Value w13162(const Call& c) { (void)c;     Value P14_77685 = c[0]; 
const Value t183645 = listOf(get(get(P14_77685, NM(107), SITE(117954)), NM(31), SITE(117955))); Value r_77686 = element(t183645, 0.0); Value g_77687 = element(t183645, 1.0); Value b_77688 = element(t183645, 2.0);
return (less(b_77688, add(r_77686, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_77686, add(g_77687, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_77685, NM(107), SITE(117956)), NM(31), SITE(117957))));
}
// draw 111461
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77894 = c[0]; 
Value c2_77895 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t186580[] = {P14_77894, Value(7.0), Value(26.0)}; call(G.stalks_3330, undefined, t186580, uint32_t(3)); });
(void)({ const Value t186581 = P14_77894; ({ const Value t186582[] = {({ const Value t186583[] = {TX(9868)}; call(G.half2_3316, undefined, t186583, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t186581, NM(192), SITE(118917), t186582, uint32_t(4)); }); });
(void)({ const Value t186584 = P14_77894; ({ const Value t186585[] = {({ const Value t186586[] = {TX(9869)}; call(G.arch_3317, undefined, t186586, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186584, NM(156), SITE(118918), t186585, uint32_t(4)); }); });
(void)({ const Value t186587 = P14_77894; ({ const Value t186588[] = {({ const Value t186589[] = {TX(9870)}; call(G.arch_3317, undefined, t186589, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186587, NM(156), SITE(118919), t186588, uint32_t(4)); }); });
for (Walk t186590(listed({Value((-1.0)), Value(1.0)})); t186590.next();) { Value k_77896 = t186590.now();
{
Value d_77897 = ({ const Value t186591[] = {glue({Value((3.0 * num(k_77896))), TX(9871), Value((9.0 * num(k_77896))), TX(9871), Value((15.4 * num(k_77896))), TX(9872), Value((12.6 * num(k_77896))), TX(9873), Value((7.0 * num(k_77896))), TX(9874)})}; call(G.shut_3318, undefined, t186591, uint32_t(1)); });
(void)({ const Value t186592 = P14_77894; ({ const Value t186593[] = {d_77897, c2_77895}; invoke(t186592, NM(154), SITE(118920), t186593, uint32_t(2)); }); });
(void)({ const Value t186594 = P14_77894; ({ const Value t186595[] = {d_77897, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t186594, NM(192), SITE(118921), t186595, uint32_t(4)); }); });
(void)({ const Value t186596 = P14_77894; ({ const Value t186597[] = {d_77897, Value(0.3), TX(1408), Value(0.5)}; invoke(t186596, NM(156), SITE(118922), t186597, uint32_t(4)); }); });
}
}
(void)({ const Value t186598[] = {P14_77894, Value(19.4), Value(2.3), c2_77895}; call(G.rim2_3327, undefined, t186598, uint32_t(4)); });
(void)({ const Value t186599 = P14_77894; ({ const Value t186600[] = {({ const Value t186601[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3320, undefined, t186601, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186599, NM(156), SITE(118923), t186600, uint32_t(4)); }); });
return undefined;
}
// rr 113922
Value w13310(const Call& c) { (void)c;     Value x_78481 = c[0]; Value y_78482 = c[1]; Value w_78483 = c[2]; Value h4_78484 = c[3]; Value t190840 = c[4]; if (t190840.undef()) t190840 = Value(1.0); Value r_78485 = t190840; 
return glue({TX(2295), add(x_78481, r_78485), TX(25), y_78482, TX(2296), Value((num(add(x_78481, w_78483)) - num(r_78485))), TX(25), y_78482, TX(8002), add(x_78481, w_78483), TX(25), y_78482, TX(183), add(x_78481, w_78483), TX(25), add(y_78482, r_78485), TX(2296), add(x_78481, w_78483), TX(25), Value((num(add(y_78482, h4_78484)) - num(r_78485))), TX(8002), add(x_78481, w_78483), TX(25), add(y_78482, h4_78484), TX(183), Value((num(add(x_78481, w_78483)) - num(r_78485))), TX(25), add(y_78482, h4_78484), TX(2296), add(x_78481, r_78485), TX(25), add(y_78482, h4_78484), TX(8002), x_78481, TX(25), add(y_78482, h4_78484), TX(183), x_78481, TX(25), Value((num(add(y_78482, h4_78484)) - num(r_78485))), TX(2296), x_78481, TX(25), add(y_78482, r_78485), TX(8002), x_78481, TX(25), y_78482, TX(183), add(x_78481, r_78485), TX(25), y_78482, TX(2297)});
}
// rim3 113978
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78546 = c[0]; Value r_78547 = c[1]; Value t_78548 = c[2]; Value t190948 = c[3]; if (t190948.undef()) t190948 = TX(9944); Value col_78549 = t190948; Value t190949 = c[4]; if (t190949.undef()) t190949 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_78550 = t190949; 
Value e_78551 = ({ const Value t190950[] = {Value(0.0), Value(0.0), r_78547}; call(G.el_3403, undefined, t190950, uint32_t(3)); });
(void)({ const Value t190951 = P14_78546; ({ const Value t190952[] = {e_78551, t_78548, col_78549, Value(1.0)}; invoke(t190951, NM(156), SITE(120567), t190952, uint32_t(4)); }); });
(void)({ const Value t190953 = P14_78546; ({ const Value t190954[] = {({ const Value t190955[] = {Value(0.0), Value(0.0), Value((num(r_78547) - (num(t_78548) * 0.32)))}; call(G.el_3403, undefined, t190955, uint32_t(3)); }), Value((num(t_78548) * 0.3)), TX(1408), Value(0.5)}; invoke(t190953, NM(156), SITE(120568), t190954, uint32_t(4)); }); });
(void)({ const Value t190956 = P14_78546; ({ const Value t190957[] = {glue({TX(2295), Value(((-num(r_78547)) * 0.82)), TX(25), Value(({ double t190958 = (num(r_78547) * 0.57); (t190958 + (num(t_78548) * 0.2)); })), TX(9255), add(r_78547, Value((num(t_78548) * 0.2))), TX(25), add(r_78547, Value((num(t_78548) * 0.2))), TX(6189), Value((num(r_78547) * 0.82)), TX(25), Value(({ double t190959 = (num(r_78547) * 0.57); (t190959 + (num(t_78548) * 0.2)); }))}), Value((num(t_78548) * 0.22)), lit6_78550, Value(0.55)}; invoke(t190956, NM(156), SITE(120569), t190957, uint32_t(4)); }); });
return undefined;
}
// rear 114162
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78607 = c[0]; 
(void)({ const Value t191248 = P14_78607; ({ const Value t191249[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t191248, NM(513), SITE(120677), t191249, uint32_t(3)); }); });
(void)({ const Value t191250 = P14_78607; ({ const Value t191251[] = {TX(10783), TX(1408)}; invoke(t191250, NM(154), SITE(120678), t191251, uint32_t(2)); }); });
(void)({ const Value t191252[] = {P14_78607, ({ const Value t191253[] = {G.S26_3420}; call(G.hull5_3400, undefined, t191253, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1888), {Value(0.34)})}; call(G.shell3_3404, undefined, t191252, uint32_t(5)); });
(void)({ const Value t191254[] = {P14_78607, ({ const Value t191255[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3400, undefined, t191255, uint32_t(1)); }), ({ const Value t191256[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3400, undefined, t191256, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3405, undefined, t191254, uint32_t(6)); });
(void)({ const Value t191257 = P14_78607; ({ const Value t191258[] = {({ const Value t191259[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3400, undefined, t191259, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.7), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191257, NM(192), SITE(120679), t191258, uint32_t(4)); }); });
(void)({ const Value t191260 = P14_78607; ({ const Value t191261[] = {TX(10784), Value(0.5), TX(2299), Value(0.75)}; invoke(t191260, NM(1709), SITE(120680), t191261, uint32_t(4)); }); });
(void)({ const Value t191262 = P14_78607; ({ const Value t191263[] = {({ const Value t191264[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3400, undefined, t191264, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t191262, NM(192), SITE(120681), t191263, uint32_t(4)); }); });
(void)({ const Value t191265 = P14_78607; ({ const Value t191266[] = {TX(10785), Value(0.4), TX(2299), Value(0.6)}; invoke(t191265, NM(1709), SITE(120682), t191266, uint32_t(4)); }); });
(void)({ const Value t191267 = P14_78607; ({ const Value t191268[] = {({ const Value t191269[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3402, undefined, t191269, uint32_t(5)); }), TX(1408)}; invoke(t191267, NM(154), SITE(120683), t191268, uint32_t(2)); }); });
(void)({ const Value t191270 = P14_78607; ({ const Value t191271[] = {({ const Value t191272[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3403, undefined, t191272, uint32_t(3)); }), TX(2336)}; invoke(t191270, NM(154), SITE(120684), t191271, uint32_t(2)); }); });
(void)({ const Value t191273 = P14_78607; ({ const Value t191274[] = {TX(10786), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t191273, NM(192), SITE(120685), t191274, uint32_t(4)); }); });
(void)({ const Value t191275 = P14_78607; ({ const Value t191276[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t191275, NM(542), SITE(120686), t191276, uint32_t(4)); }); });
(void)({ const Value t191277 = P14_78607; ({ const Value t191278[] = {TX(10787), TX(1408)}; invoke(t191277, NM(169), SITE(120687), t191278, uint32_t(2)); }); });
(void)({ const Value t191279 = P14_78607; ({ const Value t191280[] = {TX(10788), Value(0.7), TX(1407), Value(0.85)}; invoke(t191279, NM(1709), SITE(120688), t191280, uint32_t(4)); }); });
(void)({ const Value t191281 = P14_78607; ({ const Value t191282[] = {TX(10789), Value(0.7), TX(1407), Value(0.85)}; invoke(t191281, NM(1709), SITE(120689), t191282, uint32_t(4)); }); });
(void)({ const Value t191283 = P14_78607; ({ const Value t191284[] = {TX(1711), TX(10790)}; invoke(t191283, NM(217), SITE(120690), t191284, uint32_t(2)); }); });
(void)({ const Value t191285 = P14_78607; ({ const Value t191286[] = {TX(2329), TX(10791)}; invoke(t191285, NM(217), SITE(120691), t191286, uint32_t(2)); }); });
(void)({ const Value t191287 = P14_78607; ({ const Value t191288[] = {TX(10792), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t191287, NM(169), SITE(120692), t191288, uint32_t(2)); }); });
(void)({ const Value t191289 = P14_78607; ({ const Value t191290[] = {TX(10793), Value(0.4), TX(1407), Value(0.55)}; invoke(t191289, NM(1709), SITE(120693), t191290, uint32_t(4)); }); });
(void)({ const Value t191291 = P14_78607; ({ const Value t191292[] = {TX(4490), TX(10794)}; invoke(t191291, NM(217), SITE(120694), t191292, uint32_t(2)); }); });
(void)({ const Value t191293 = P14_78607; ({ const Value t191294[] = {TX(142), TX(10795)}; invoke(t191293, NM(217), SITE(120695), t191294, uint32_t(2)); }); });
(void)({ const Value t191295 = P14_78607; ({ const Value t191296[] = {TX(10796), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t191295, NM(169), SITE(120696), t191296, uint32_t(2)); }); });
for (Walk t191297(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t191297.next();) { Value y_78608 = t191297.now();
(void)({ const Value t191298 = P14_78607; ({ const Value t191299[] = {glue({TX(10797), y_78608, TX(10798), y_78608}), Value(0.22), TX(1408), Value(0.28)}; invoke(t191298, NM(1709), SITE(120697), t191299, uint32_t(4)); }); });
}
(void)({ const Value t191300 = P14_78607; ({ const Value t191301[] = {TX(10799), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t191300, NM(1710), SITE(120698), t191301, uint32_t(4)); }); });
(void)({ const Value t191302 = P14_78607; ({ const Value t191303[] = {TX(10800), Value(0.7), TX(2299), Value(0.8)}; invoke(t191302, NM(156), SITE(120699), t191303, uint32_t(4)); }); });
(void)({ const Value t191304 = P14_78607; ({ const Value t191305[] = {({ const Value t191306[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3400, undefined, t191306, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t191304, NM(192), SITE(120700), t191305, uint32_t(4)); }); });
(void)({ const Value t191307 = P14_78607; ({ const Value t191308[] = {({ const Value t191309[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3400, undefined, t191309, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t191307, NM(192), SITE(120701), t191308, uint32_t(4)); }); });
(void)({ const Value t191310 = P14_78607; ({ const Value t191311[] = {TX(10801), Value(0.4), TX(2299), Value(0.5)}; invoke(t191310, NM(156), SITE(120702), t191311, uint32_t(4)); }); });
(void)({ const Value t191312 = P14_78607; ({ const Value t191313[] = {TX(10802), Value(0.35), TX(2299), Value(0.3)}; invoke(t191312, NM(156), SITE(120703), t191313, uint32_t(4)); }); });
(void)({ const Value t191314 = P14_78607; ({ const Value t191315[] = {TX(10803), TX(1408)}; invoke(t191314, NM(154), SITE(120704), t191315, uint32_t(2)); }); });
(void)({ const Value t191316 = P14_78607; ({ const Value t191317[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t191316, NM(709), SITE(120705), t191317, uint32_t(5)); }); });
(void)({ const Value t191318 = P14_78607; ({ const Value t191319[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t191318, NM(709), SITE(120706), t191319, uint32_t(5)); }); });
(void)({ const Value t191320 = P14_78607; ({ const Value t191321[] = {TX(10804), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191320, NM(1710), SITE(120707), t191321, uint32_t(4)); }); });
return undefined;
}
// dash 118006
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79523 = c[0]; 
(void)({ const Value t198136[] = {P14_79523, Value(1.0), Value((-52.0)), Value((-78.0)), Value(122.0), Value(136.0)}; call(G.pillars_3332, undefined, t198136, uint32_t(6)); });
(void)({ const Value t198137 = P14_79523; ({ const Value t198138[] = {({ const Value t198139[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box5_3321, undefined, t198139, uint32_t(5)); }), TX(1408)}; invoke(t198137, NM(154), SITE(123289), t198138, uint32_t(2)); }); });
(void)({ const Value t198140 = P14_79523; ({ const Value t198141[] = {({ const Value t198142[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box5_3321, undefined, t198142, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198140, NM(192), SITE(123290), t198141, uint32_t(4)); }); });
(void)({ const Value t198143 = P14_79523; ({ const Value t198144[] = {({ const Value t198145[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box5_3321, undefined, t198145, uint32_t(4)); }), TX(1408)}; invoke(t198143, NM(154), SITE(123291), t198144, uint32_t(2)); }); });
Value d_79524 = ({ const Value t198146[] = {TX(12159)}; call(G.shut_3318, undefined, t198146, uint32_t(1)); });
(void)({ const Value t198147 = P14_79523; ({ const Value t198148[] = {d_79524, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198147, NM(154), SITE(123292), t198148, uint32_t(2)); }); });
(void)({ const Value t198149 = P14_79523; ({ const Value t198150[] = {d_79524, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t198149, NM(192), SITE(123293), t198150, uint32_t(4)); }); });
(void)({ const Value t198151 = P14_79523; ({ const Value t198152[] = {({ const Value t198153[] = {TX(12160)}; call(G.shut_3318, undefined, t198153, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t198151, NM(154), SITE(123294), t198152, uint32_t(2)); }); });
(void)({ const Value t198154 = P14_79523; ({ const Value t198155[] = {({ const Value t198156[] = {TX(12161)}; call(G.shut_3318, undefined, t198156, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t198154, NM(192), SITE(123295), t198155, uint32_t(4)); }); });
(void)({ const Value t198157 = P14_79523; ({ const Value t198158[] = {({ const Value t198159[] = {TX(12162)}; call(G.shut_3318, undefined, t198159, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t198157, NM(192), SITE(123296), t198158, uint32_t(4)); }); });
{ double k_79526 = 0.0;
for (; (k_79526 < 6.0); (k_79526 = (k_79526 + 1.0))) {
{
double y_79527 = ((-21.8) - (k_79526 * 2.6)); Value e_79528 = ({ Value t198161 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t198161, k_79526); });
(void)({ const Value t198162 = P14_79523; ({ const Value t198163[] = {glue({TX(12163), Value(y_79527), TX(2296), e_79528, TX(25), Value((y_79527 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t198162, NM(156), SITE(123297), t198163, uint32_t(4)); }); });
(void)({ const Value t198164 = P14_79523; ({ const Value t198165[] = {glue({TX(12163), Value((y_79527 - 0.9)), TX(2296), e_79528, TX(25), Value((y_79527 - 1.4))}), Value(0.5), TX(1408), Value(0.9)}; invoke(t198164, NM(156), SITE(123298), t198165, uint32_t(4)); }); });
}
} }
(void)({ const Value t198166 = P14_79523; ({ const Value t198167[] = {TX(12164), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t198166, NM(156), SITE(123299), t198167, uint32_t(4)); }); });
(void)({ const Value t198168 = P14_79523; ({ const Value t198169[] = {({ const Value t198170[] = {TX(12165)}; call(G.run4_3319, undefined, t198170, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t198168, NM(156), SITE(123300), t198169, uint32_t(4)); }); });
(void)({ const Value t198171 = P14_79523; ({ const Value t198172[] = {({ const Value t198173[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box5_3321, undefined, t198173, uint32_t(5)); }), TX(1408)}; invoke(t198171, NM(154), SITE(123301), t198172, uint32_t(2)); }); });
(void)({ const Value t198174[] = {P14_79523, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t198174, uint32_t(7)); });
(void)({ const Value t198175 = P14_79523; ({ const Value t198176[] = {({ const Value t198177[] = {TX(12166)}; call(G.run4_3319, undefined, t198177, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198175, NM(156), SITE(123302), t198176, uint32_t(4)); }); });
(void)({ const Value t198178 = P14_79523; ({ const Value t198179[] = {({ const Value t198180[] = {TX(12167)}; call(G.shut_3318, undefined, t198180, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t198178, NM(192), SITE(123303), t198179, uint32_t(4)); }); });
(void)({ const Value t198181 = P14_79523; ({ const Value t198182[] = {({ const Value t198183[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box5_3321, undefined, t198183, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t198181, NM(154), SITE(123304), t198182, uint32_t(2)); }); });
(void)({ const Value t198184 = P14_79523; ({ const Value t198185[] = {({ const Value t198186[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3320, undefined, t198186, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198184, NM(154), SITE(123305), t198185, uint32_t(2)); }); });
(void)({ const Value t198187 = P14_79523; ({ const Value t198188[] = {({ const Value t198189[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3320, undefined, t198189, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198187, NM(154), SITE(123306), t198188, uint32_t(2)); }); });
(void)({ const Value t198190 = P14_79523; ({ const Value t198191[] = {TX(12168), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t198190, NM(156), SITE(123307), t198191, uint32_t(4)); }); });
(void)({ const Value t198192 = P14_79523; ({ const Value t198193[] = {({ const Value t198194[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t198194, uint32_t(5)); }), TX(2336)}; invoke(t198192, NM(154), SITE(123308), t198193, uint32_t(2)); }); });
for (Walk t198195(listed({Value(60.0), Value(64.4), Value(80.0)})); t198195.next();) { Value x_79529 = t198195.now();
(void)({ const Value t198196 = P14_79523; ({ const Value t198197[] = {({ const Value t198198[] = {x_79529, Value((-41.6)), Value(1.4)}; call(G.ov2_3320, undefined, t198198, uint32_t(3)); }), TX(1408)}; invoke(t198196, NM(154), SITE(123309), t198197, uint32_t(2)); }); });
}
(void)({ const Value t198199 = P14_79523; ({ const Value t198200[] = {({ const Value t198201[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t198201, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t198199, NM(154), SITE(123310), t198200, uint32_t(3)); }); });
for (Walk t198202(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t198202.next();) { const Value t198203 = listOf(t198202.now()); Value x_79530 = element(t198203, 0.0); Value c3_79531 = element(t198203, 1.0);
{
(void)({ const Value t198204 = P14_79523; ({ const Value t198205[] = {({ const Value t198206[] = {x_79530, Value((-45.0)), Value(1.9)}; call(G.ov2_3320, undefined, t198206, uint32_t(3)); }), TX(1408)}; invoke(t198204, NM(154), SITE(123311), t198205, uint32_t(2)); }); });
(void)({ const Value t198207 = P14_79523; ({ const Value t198208[] = {({ const Value t198209[] = {x_79530, Value((-45.0)), Value(1.4)}; call(G.ov2_3320, undefined, t198209, uint32_t(3)); }), c3_79531}; invoke(t198207, NM(154), SITE(123312), t198208, uint32_t(2)); }); });
}
}
Value c2_79525 = ({ const Value t198210[] = {TX(12169)}; call(G.shut_3318, undefined, t198210, uint32_t(1)); });
(void)({ const Value t198211 = P14_79523; ({ const Value t198212[] = {c2_79525, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t198211, NM(154), SITE(123313), t198212, uint32_t(2)); }); });
(void)({ const Value t198213 = P14_79523; ({ const Value t198214[] = {c2_79525, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t198213, NM(192), SITE(123314), t198214, uint32_t(4)); }); });
(void)({ const Value t198215 = P14_79523; ({ const Value t198216[] = {({ const Value t198217[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box5_3321, undefined, t198217, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198215, NM(154), SITE(123315), t198216, uint32_t(2)); }); });
(void)({ const Value t198218 = P14_79523; ({ const Value t198219[] = {({ const Value t198220[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t198220, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t198218, NM(154), SITE(123316), t198219, uint32_t(3)); }); });
for (Walk t198221(listed({Value(44.4), Value(60.0)})); t198221.next();) { Value x_79532 = t198221.now();
(void)({ const Value t198222 = P14_79523; ({ const Value t198223[] = {({ const Value t198224[] = {x_79532, Value((-55.2)), Value(1.4)}; call(G.ov2_3320, undefined, t198224, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t198222, NM(154), SITE(123317), t198223, uint32_t(2)); }); });
}
(void)({ const Value t198225 = P14_79523; ({ const Value t198226[] = {({ const Value t198227[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box5_3321, undefined, t198227, uint32_t(5)); }), TX(1408)}; invoke(t198225, NM(154), SITE(123318), t198226, uint32_t(2)); }); });
(void)({ const Value t198228 = P14_79523; ({ const Value t198229[] = {({ const Value t198230[] = {TX(12170)}; call(G.shut_3318, undefined, t198230, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t198228, NM(192), SITE(123319), t198229, uint32_t(4)); }); });
(void)({ const Value t198231 = P14_79523; ({ const Value t198232[] = {TX(12171), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t198231, NM(156), SITE(123320), t198232, uint32_t(4)); }); });
(void)({ const Value t198233 = P14_79523; ({ const Value t198234[] = {({ const Value t198235[] = {TX(12172)}; call(G.shut_3318, undefined, t198235, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t198233, NM(192), SITE(123321), t198234, uint32_t(4)); }); });
return undefined;
}
// draw 118838
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79726 = c[0]; 
Value c2_79727 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t199762[] = {P14_79726, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_79727}; call(G.spoke2_3328, undefined, t199762, uint32_t(5)); });
(void)({ const Value t199763[] = {P14_79726, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_79727}; call(G.spoke2_3328, undefined, t199763, uint32_t(5)); });
(void)({ const Value t199764[] = {P14_79726, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_79727}; call(G.spoke2_3328, undefined, t199764, uint32_t(5)); });
for (Walk t199765(listed({TX(12448), TX(12449), TX(12450)})); t199765.next();) { Value s2_79728 = t199765.now();
(void)({ const Value t199766 = P14_79726; ({ const Value t199767[] = {s2_79728, Value(0.5), TX(1551), Value(0.14)}; invoke(t199766, NM(156), SITE(123845), t199767, uint32_t(4)); }); });
}
(void)({ const Value t199768[] = {P14_79726, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3327, undefined, t199768, uint32_t(4)); });
(void)({ const Value t199769 = P14_79726; ({ const Value t199770[] = {({ const Value t199771[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199771, uint32_t(3)); }), c2_79727}; invoke(t199769, NM(154), SITE(123846), t199770, uint32_t(2)); }); });
(void)({ const Value t199772 = P14_79726; ({ const Value t199773[] = {({ const Value t199774[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3320, undefined, t199774, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t199772, NM(156), SITE(123847), t199773, uint32_t(4)); }); });
{ double i_79729 = 0.0;
for (; (i_79729 < 6.0); (i_79729 = (i_79729 + 1.0))) {
{
double t_79730 = (((i_79729 * M_PI) / 3.0) + 0.52);
(void)({ const Value t199776 = P14_79726; ({ const Value t199777[] = {({ const Value t199778[] = {Value((std::cos(t_79730) * 4.3)), Value((std::sin(t_79730) * 4.3)), Value(0.5)}; call(G.ov2_3320, undefined, t199778, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199776, NM(154), SITE(123848), t199777, uint32_t(2)); }); });
}
} }
(void)({ const Value t199779 = P14_79726; ({ const Value t199780[] = {({ const Value t199781[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199781, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t199779, NM(192), SITE(123849), t199780, uint32_t(4)); }); });
(void)({ const Value t199782 = P14_79726; ({ const Value t199783[] = {({ const Value t199784[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t199784, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t199782, NM(156), SITE(123850), t199783, uint32_t(4)); }); });
return undefined;
}
// function 120041
Value w13605(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_80326 = c[0]; 
return Value((!truthy(({ const Value t201706 = get(i_80326, NM(1660), SITE(124562)); !truthy(t201706) ? t201706 : Value(!truthy(get(i_80326, NM(825), SITE(124563)))); })) && ({ Value t201707 = get(i_80326, NM(76), SITE(124564)); less(t201707, Value((num(get(get(self, NM(524), SITE(124565)), NM(81), SITE(124566))) - 55.0)), 1); })));
}
// drop 120429
Value w13652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_80432 = c[0]; 
Value q2_80433 = ({ const Value t202113 = get(self, NM(524), SITE(124974)); ({ const Value t202114[] = {k_80432}; invoke(t202113, NM(147), SITE(124975), t202114, uint32_t(1)); }); });
if (truthy(get(q2_80433, NM(93), SITE(124976)))) {
(void)({ const Value t202115 = get(self, NM(445), SITE(124977)); ({ const Value t202116[] = {get(q2_80433, NM(93), SITE(124978))}; invoke(t202115, NM(5), SITE(124979), t202116, uint32_t(1)); }); });
}
(void)({ const Value t202117 = get(self, NM(524), SITE(124980)); ({ const Value t202118[] = {k_80432}; invoke(t202117, NM(471), SITE(124981), t202118, uint32_t(1)); }); });
return undefined;
}
// function 120766
Value w13694(const Call& c) { (void)c;     Value e_80693 = c[0]; 
return Value(equal(({ Value t202621; t202621 = ({ const Value t202623 = ({ const Value t202622 = e_80693; if (t202622.none()) goto L202620; get(t202622, NM(191), SITE(125403)); }); if (t202623.none()) goto L202620; get(t202623, NM(9), SITE(125404)); }); L202620: t202621; }), TX(7730)));
}
// at11 121510
Value f13735(Value q2_81085, Value e_81079) { 
return listed({Value(({ Value t203695 = get(q2_81085, NM(0), SITE(126283)); (num(t203695) - num(element(e_81079, 0.0))); })), Value(({ Value t203696 = get(q2_81085, NM(33), SITE(126284)); (num(t203696) - num(element(e_81079, 1.0))); })), Value(({ Value t203697 = get(q2_81085, NM(74), SITE(126285)); (num(t203697) - num(element(e_81079, 2.0))); }))});
}
// function 122274
Value w13811(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_81503 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value time_81511 = c.fn->held_()[2];   
return ({ const Value t205297 = get(self, NM(291), SITE(127738)); ({ const Value t205298[] = {st4_81503, s2_81506, time_81511}; invoke(t205297, NM(1914), SITE(127739), t205298, uint32_t(3)); }); });
}
// function 122677
Value w13854(const Call& c) { (void)c;     Value a2_81807 = c[0]; Value b_81808 = c[1]; 
return Value(({ Value t205821 = get(get(element(b_81808, 1.0), NM(80), SITE(128250)), NM(3119), SITE(128251)); (num(t205821) - num(get(get(element(a2_81807, 1.0), NM(80), SITE(128252)), NM(3119), SITE(128253)))); }));
}
// function 123301
Value w13928(const Call& c) { (void)c;   const Value gone2_82127 = c.fn->held_()[0];  Value c2_82129 = c[0]; 
return Value((equal(get(c2_82129, NM(107), SITE(128704)), TX(4721)) && !equal(c2_82129, gone2_82127)));
}
// function 123820
Value w13984(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82485 = c.fn->held_()[0];  const Value t207167 = listOf(c[0]); Value b_82487 = element(t207167, 0.0); Value h4_82488 = element(t207167, 1.0); 
return element(({ const Value t207168 = self; ({ const Value t207169[] = {b_82487, h4_82488, o_82485}; invoke(t207168, NM(6), SITE(129441), t207169, uint32_t(3)); }); }), 1.0);
}
// crank 123969
Value w14021(const Call& c) { (void)c;     Value D9_82672 = c[0]; Value b_82673 = c[1]; Value h4_82674 = c[2]; Value x_82675 = c[3]; Value y_82676 = c[4]; Value t207495 = c[5]; if (t207495.undef()) t207495 = TX(2336); Value col_82677 = t207495; 
(void)({ const Value t207496 = D9_82672; ({ const Value t207497[] = {({ const Value t207498 = D9_82672; ({ const Value t207499[] = {b_82673, h4_82674, Value(2.4)}; invoke(t207498, NM(40), SITE(129629), t207499, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207496, NM(154), SITE(129630), t207497, uint32_t(4)); }); });
(void)({ const Value t207500 = D9_82672; ({ const Value t207501[] = {({ const Value t207502 = D9_82672; ({ const Value t207503[] = {b_82673, h4_82674, Value(2.4)}; invoke(t207502, NM(40), SITE(129631), t207503, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t207500, NM(306), SITE(129632), t207501, uint32_t(5)); }); });
(void)({ const Value t207504 = D9_82672; ({ const Value t207505[] = {listed({listed({b_82673, h4_82674}), listed({add(b_82673, x_82675), add(h4_82674, y_82676)})}), Value(1.7), col_82677, Value(1.0), Value(3.0)}; invoke(t207504, NM(156), SITE(129633), t207505, uint32_t(5)); }); });
(void)({ const Value t207506 = D9_82672; ({ const Value t207507[] = {listed({listed({Value((num(b_82673) - 0.3)), h4_82674}), listed({Value((num(add(b_82673, x_82675)) - 0.3)), add(h4_82674, y_82676)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t207506, NM(156), SITE(129634), t207507, uint32_t(5)); }); });
(void)({ const Value t207508 = D9_82672; ({ const Value t207509[] = {({ const Value t207510 = D9_82672; ({ const Value t207511[] = {add(b_82673, x_82675), add(h4_82674, y_82676), Value(2.0)}; invoke(t207510, NM(40), SITE(129635), t207511, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207508, NM(154), SITE(129636), t207509, uint32_t(4)); }); });
(void)({ const Value t207512 = D9_82672; ({ const Value t207513[] = {({ const Value t207514 = D9_82672; ({ const Value t207515[] = {add(b_82673, x_82675), add(h4_82674, y_82676), Value(2.0)}; invoke(t207514, NM(40), SITE(129637), t207515, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t207512, NM(306), SITE(129638), t207513, uint32_t(5)); }); });
return undefined;
}
// door 124036
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82683 = c[0]; 
(void)({ const Value t207571 = D9_82683; ({ const Value t207572[] = {TX(12747), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t207571, NM(156), SITE(129665), t207572, uint32_t(4)); }); });
(void)({ const Value t207573 = D9_82683; ({ const Value t207574[] = {({ const Value t207575 = D9_82683; ({ const Value t207576[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207575, NM(204), SITE(129666), t207576, uint32_t(5)); }); }), TX(1408)}; invoke(t207573, NM(154), SITE(129667), t207574, uint32_t(2)); }); });
(void)({ const Value t207577 = D9_82683; ({ const Value t207578[] = {({ const Value t207579 = D9_82683; ({ const Value t207580[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t207579, NM(204), SITE(129668), t207580, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t207577, NM(306), SITE(129669), t207578, uint32_t(4)); }); });
(void)({ const Value t207581 = D9_82683; ({ const Value t207582[] = {({ const Value t207583 = D9_82683; ({ const Value t207584[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t207583, NM(204), SITE(129670), t207584, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t207581, NM(154), SITE(129671), t207582, uint32_t(4)); }); });
{ double h4_82686 = 8.6;
for (; (h4_82686 < 17.0); (void)(h4_82686 = (h4_82686 + 1.5))) {
(void)({ const Value t207586 = D9_82683; ({ const Value t207587[] = {listed({listed({Value(2.0), Value(h4_82686)}), listed({Value(11.4), Value(h4_82686)})}), Value(0.45), TX(1408), Value(0.8)}; invoke(t207586, NM(156), SITE(129672), t207587, uint32_t(4)); }); });
} }
Value I2_82684 = TX(12751);
(void)({ const Value t207588 = D9_82683; ({ const Value t207589[] = {I2_82684, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t207588, NM(154), SITE(129673), t207589, uint32_t(2)); }); });
(void)({ const Value t207590 = D9_82683; ({ const Value t207591[] = {I2_82684, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207590, NM(192), SITE(129674), t207591, uint32_t(2)); }); });
(void)({ const Value t207592 = D9_82683; ({ const Value t207593[] = {I2_82684, Value(0.35), TX(1408), Value(0.7)}; invoke(t207592, NM(306), SITE(129675), t207593, uint32_t(4)); }); });
(void)({ const Value t207594 = D9_82683; ({ const Value t207595[] = {TX(12752), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t207594, NM(154), SITE(129676), t207595, uint32_t(4)); }); });
(void)({ const Value t207596 = D9_82683; ({ const Value t207597[] = {TX(12753), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t207596, NM(156), SITE(129677), t207597, uint32_t(5)); }); });
Value C3_82685 = TX(12754);
(void)({ const Value t207598 = D9_82683; ({ const Value t207599[] = {C3_82685, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t207598, NM(154), SITE(129678), t207599, uint32_t(2)); }); });
(void)({ const Value t207600 = D9_82683; ({ const Value t207601[] = {C3_82685, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t207600, NM(192), SITE(129679), t207601, uint32_t(2)); }); });
(void)({ const Value t207602 = D9_82683; ({ const Value t207603[] = {TX(12755), Value(0.4), TX(1408), Value(0.8)}; invoke(t207602, NM(156), SITE(129680), t207603, uint32_t(4)); }); });
(void)({ const Value t207604[] = {D9_82683, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3645, undefined, t207604, uint32_t(4)); });
return undefined;
}
// door 124781
Value w14075(const Call& c) { (void)c;     Value D9_82840 = c[0]; 
(void)({ const Value t208520 = D9_82840; ({ const Value t208521[] = {TX(12883), Value(0.45), TX(1408), Value(0.75)}; invoke(t208520, NM(156), SITE(130113), t208521, uint32_t(4)); }); });
for (Walk t208522(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t208522.next();) { Value h4_82841 = t208522.now();
{
(void)({ const Value t208523 = D9_82840; ({ const Value t208524[] = {listed({listed({Value(8.0), h4_82841}), listed({Value(60.0), h4_82841})}), Value(0.4), TX(1408), Value(0.6)}; invoke(t208523, NM(156), SITE(130114), t208524, uint32_t(4)); }); });
(void)({ const Value t208525 = D9_82840; ({ const Value t208526[] = {listed({listed({Value(8.0), add(h4_82841, Value(0.5))}), listed({Value(60.0), add(h4_82841, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t208525, NM(156), SITE(130115), t208526, uint32_t(4)); }); });
}
}
(void)({ const Value t208527 = D9_82840; ({ const Value t208528[] = {({ const Value t208529 = D9_82840; ({ const Value t208530[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t208529, NM(204), SITE(130116), t208530, uint32_t(5)); }); }), TX(1408)}; invoke(t208527, NM(154), SITE(130117), t208528, uint32_t(2)); }); });
(void)({ const Value t208531 = D9_82840; ({ const Value t208532[] = {({ const Value t208533 = D9_82840; ({ const Value t208534[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t208533, NM(204), SITE(130118), t208534, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t208531, NM(154), SITE(130119), t208532, uint32_t(4)); }); });
(void)({ const Value t208535 = D9_82840; ({ const Value t208536[] = {TX(12884), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208535, NM(154), SITE(130120), t208536, uint32_t(4)); }); });
(void)({ const Value t208537 = D9_82840; ({ const Value t208538[] = {TX(12885), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t208537, NM(156), SITE(130121), t208538, uint32_t(5)); }); });
(void)({ const Value t208539 = D9_82840; ({ const Value t208540[] = {TX(12886), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t208539, NM(154), SITE(130122), t208540, uint32_t(4)); }); });
(void)({ const Value t208541 = D9_82840; ({ const Value t208542[] = {TX(12887), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t208541, NM(156), SITE(130123), t208542, uint32_t(5)); }); });
return undefined;
}
// draw 125622
Value w14138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_82993 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_83049 = c[0]; Value box10_83050 = c[1]; Box* q2_83051 = box(c[2]); 
Value E2_83052 = ({ Value t209491 = G.ENDS_3497; element(t209491, get(q2_83051->v, NM(898), SITE(130665))); }); Value C3_83053 = ({ Value t209493; t209493 = ({ const Value t209494 = E2_83052; if (t209494.none()) goto L209492; get(t209494, NM(3150), SITE(130666)); }); L209492: t209493; });
if (!truthy(C3_83053)) {
return Value(false);
}
Value D9_83054 = ({ const Value t209495[] = {get(q2_83051->v, NM(898), SITE(130667)), C3_83053}; call(G.chief_3633, undefined, t209495, uint32_t(2)); });
{
double up6_83080 = ({ Value t209501 = ({ const Value t209496 = get(C3_83053, NM(603), SITE(130668)); truthy(t209496) ? t209496 : Value(0.0); }); Jmax(num(t209501), ((({ Value t209500 = get(q2_83051->v, NM(423), SITE(130673)); !equal(t209500, ({ 0.0; undefined; })); }) && !truthy(get(E2_83052, NM(605), SITE(130674)))) ? Jmin(8.0, ({ Value t209499 = ({ double t209498 = ({ Value t209497 = get(q2_83051->v, NM(1732), SITE(130669)); (num(t209497) - num(get(box10_83050, NM(33), SITE(130670)))); }); add(Value(t209498), get(q2_83051->v, NM(423), SITE(130671))); }); (num(t209499) / num(get(q2_83051->v, NM(107), SITE(130672)))); })) : 0.0)); });
if ((up6_83080 > 0.0)) {
{
double u_83081 = ((Jround((up6_83080 * 4.0)) / 4.0) * num(get(q2_83051->v, NM(107), SITE(130675))));
(void)(q2_83051->v = ({ Obj* t209502 = object(3); copyInto(t209502, q2_83051->v); t209502->put(NM(1732), Value((num(get(q2_83051->v, NM(1732), SITE(130676))) - u_83081))); t209502->put(NM(142), ({ const Value t209505 = get(q2_83051->v, NM(142), SITE(130677)); !truthy(t209505) ? t209505 : ({ const Value t209503 = get(q2_83051->v, NM(142), SITE(130678)); ({ const Value t209504[] = {Value(function(w14139, "", 1, {Value(u_83081)}, 2))}; invoke(t209503, NM(41), SITE(130679), t209504, uint32_t(1)); }); }); })); Value{t209502}; }));
}
}
}
(void)({ const Value t209506 = get(q2_83051->v, NM(1732), SITE(130680)); set(self, NM(1732), t209506, SITE(130681)); t209506; });
double mid6_83055 = ({ double t209509 = (num(get(box10_83050, NM(32), SITE(130682))) / 2.0); (t209509 - ({ Value t209508 = ({ const Value t209507[] = {get(q2_83051->v, NM(898), SITE(130683)), box10_83050, get(q2_83051->v, NM(107), SITE(130684))}; call(G.aside3_3670, undefined, t209507, uint32_t(3)); }); (num(t209508) * num(get(q2_83051->v, NM(107), SITE(130685)))); })); }); Value d_83056 = get(q2_83051->v, NM(2306), SITE(130686)); double W6_83057 = Jround((num(get(box10_83050, NM(32), SITE(130687))) * num(d_83056))); Value at11_83058 = (truthy(get(q2_83051->v, NM(142), SITE(130690))) ? element(get(q2_83051->v, NM(142), SITE(130688)), 1.0) : get(q2_83051->v, NM(1732), SITE(130689))); Value tall_83059 = (truthy(get(q2_83051->v, NM(142), SITE(130695))) ? Value(({ Value t209511 = ({ Value t209510 = get(box10_83050, NM(155), SITE(130691)); add(t209510, element(get(q2_83051->v, NM(142), SITE(130692)), 1.0)); }); (num(t209511) - num(element(get(q2_83051->v, NM(142), SITE(130693)), 0.0))); })) : get(box10_83050, NM(155), SITE(130694))); double H5_83060 = Jround((num(tall_83059) * num(d_83056))); double k_83061 = (num(get(q2_83051->v, NM(107), SITE(130696))) * num(d_83056)); double hy2_83062 = (num(at11_83058) * num(d_83056)); Value l_83063 = ({ const Value t209512 = get(q2_83051->v, NM(233), SITE(130697)); ({ const Value t209513[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t209512, NM(229), SITE(130698), t209513, uint32_t(1)); }); }); Value now3_83064 = ({ const Value t209514 = global(NM(997), SITE(130699)); invoke(t209514, NM(907), SITE(130700), nullptr, uint32_t(0)); }); double glow3_83065 = ({ Value t209518 = ({ const Value t209515 = get(q2_83051->v, NM(218), SITE(130701)); truthy(t209515) ? t209515 : Value(0.0); }); (num(t209518) * num(({ const Value t209516[] = {Value((num(({ const Value t209517 = get(get(q2_83051->v, NM(233), SITE(130702)), NM(179), SITE(130703)); truthy(t209517) ? t209517 : Value(0.0); })) * 1.5))}; call(G.clamp12_3666, undefined, t209516, uint32_t(1)); }))); }); Value O2_83066 = get(self, NM(1992), SITE(130704));
(void)({ const Value t209519 = O2_83066; ({ const Value t209520[] = {get(q2_83051->v, NM(898), SITE(130705)), get(q2_83051->v, NM(2072), SITE(130706)), ({ const Value t209521 = get(q2_83051->v, NM(2160), SITE(130707)); truthy(t209521) ? t209521 : Value(1.0); }), C3_83053}; invoke(t209519, NM(150), SITE(130708), t209520, uint32_t(4)); }); });
Value tight2_83067 = ({ const Value t209524 = ({ const Value t209523 = get(q2_83051->v, NM(1288), SITE(130709)); !truthy(t209523) ? t209523 : Value(!truthy(({ const Value t209522[] = {box10_83050}; call(G.upright2_3669, undefined, t209522, uint32_t(1)); }))); }); !truthy(t209524) ? t209524 : Value(!truthy(get(E2_83052, NM(605), SITE(130710)))); }); Value hid_83068 = (truthy(tight2_83067) ? Value(function(w14140, "", 1, {C3_83053, Value(mid6_83055), Value(reinterpret_cast<uint64_t>(q2_83051), 0), box10_83050}, 2)) : null); Value key7_83069 = ({ const Value t209531 = listed({tight2_83067, get(q2_83051->v, NM(898), SITE(130711)), Value(W6_83057), Value(H5_83060), Value(Jround(hy2_83062)), ({ const Value t209525 = Value(k_83061); ({ const Value t209526[] = {Value(2.0)}; invoke(t209525, NM(145), SITE(130712), t209526, uint32_t(1)); }); }), get(get(q2_83051->v, NM(229), SITE(130713)), NM(99), SITE(130714)), ({ const Value t209528 = ({ const Value t209527 = get(get(q2_83051->v, NM(229), SITE(130715)), NM(38), SITE(130716)); truthy(t209527) ? t209527 : get(get(q2_83051->v, NM(229), SITE(130717)), NM(472), SITE(130718)); }); truthy(t209528) ? t209528 : TX(26); }), get(O2_83066, NM(167), SITE(130719)), ({ const Value t209529 = O2_83066; ({ const Value t209530[] = {get(q2_83051->v, NM(93), SITE(130720)), Value(glow3_83065)}; invoke(t209529, NM(723), SITE(130721), t209530, uint32_t(2)); }); })}); invoke(t209531, NM(42), SITE(130722), nullptr, uint32_t(0)); }); bool far6_83070 = (!truthy(get(self, NM(156), SITE(130723))) || (({ double t209536 = ({ double t209534 = std::fabs(({ Value t209532 = element(l_83063, 0.0); (num(t209532) - num(element(get(self, NM(156), SITE(130724)), 0.0))); })); (t209534 + std::fabs(({ Value t209533 = element(l_83063, 1.0); (num(t209533) - num(element(get(self, NM(156), SITE(130725)), 1.0))); }))); }); (t209536 + std::fabs(({ Value t209535 = element(l_83063, 2.0); (num(t209535) - num(element(get(self, NM(156), SITE(130726)), 2.0))); }))); }) > 5.0));
if ((!equal(key7_83069, get(self, NM(1205), SITE(130727))) || (far6_83070 && ((num(now3_83064) - num(get(self, NM(6), SITE(130728)))) > 90.0)))) {
{
(void)({ const Value t209537 = key7_83069; set(self, NM(1205), t209537, SITE(130729)); t209537; });
(void)({ const Value t209538 = l_83063; set(self, NM(156), t209538, SITE(130730)); t209538; });
(void)({ const Value t209539 = now3_83064; set(self, NM(6), t209539, SITE(130731)); t209539; });
(void)({ const Value t209540 = self; ({ const Value t209541[] = {Value(W6_83057), Value(H5_83060), Value(k_83061), Value(hy2_83062), get(q2_83051->v, NM(898), SITE(130732)), get(q2_83051->v, NM(229), SITE(130733)), get(q2_83051->v, NM(233), SITE(130734)), made(SHAPE(1976), {Value(glow3_83065), Value(double((({ Value t209542 = get(get(q2_83051->v, NM(93), SITE(130735)), NM(1366), SITE(130736)); equal(t209542, ({ 0.0; undefined; })); }) || less(get(get(q2_83051->v, NM(93), SITE(130737)), NM(1366), SITE(130738)), Value(0.0), 1)))), get(q2_83051->v, NM(107), SITE(130739)), hid_83068}), Value((mid6_83055 * num(d_83056)))}; invoke(t209540, NM(3157), SITE(130740), t209541, uint32_t(9)); }); });
}
}
Value K_83071 = get(self, NM(2457), SITE(130741));
(void)({ const Value t209543 = get(D9_83054, NM(1845), SITE(130742)); set(K_83071, NM(605), t209543, SITE(130743)); t209543; });
if (({ Value t209548 = get(self, NM(9), SITE(130744)); !equal(t209548, ({ Value t209547 = add(get(q2_83051->v, NM(898), SITE(130745)), TX(470)); add(t209547, ({ Value t209545; t209545 = ({ const Value t209546 = get(q2_83051->v, NM(2072), SITE(130746)); if (t209546.none()) goto L209544; get(t209546, NM(1749), SITE(130747)); }); L209544: t209545; })); })); })) {
{
(void)({ const Value t209553 = ({ Value t209552 = add(get(q2_83051->v, NM(898), SITE(130748)), TX(470)); add(t209552, ({ Value t209550; t209550 = ({ const Value t209551 = get(q2_83051->v, NM(2072), SITE(130749)); if (t209551.none()) goto L209549; get(t209551, NM(1749), SITE(130750)); }); L209549: t209550; })); }); set(self, NM(9), t209553, SITE(130751)); t209553; });
(void)({ const Value t209554 = K_83071; ({ const Value t209555[] = {get(q2_83051->v, NM(2072), SITE(130752)), ({ const Value t209556 = get(q2_83051->v, NM(2160), SITE(130753)); truthy(t209556) ? t209556 : Value(1.0); })}; invoke(t209554, NM(2170), SITE(130754), t209555, uint32_t(2)); }); });
}
}
double wide3_83072 = ({ double t209557 = (num(get(D9_83054, NM(97), SITE(130755))) * 2.0); (t209557 * num(get(q2_83051->v, NM(107), SITE(130756)))); }); double over18_83073 = (equal(get(K_83071, NM(40), SITE(130757)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t209558 = K_83071; ({ const Value t209559[] = {Value(Jmin(520.0, ((wide3_83072 * over18_83073) * Jmin(3.0, (num(d_83056) * 1.25)))))}; invoke(t209558, NM(148), SITE(130758), t209559, uint32_t(1)); }); });
(void)({ const Value t209560 = get(G.SEEN_201, NM(534), SITE(130759)); set(K_83071, NM(534), t209560, SITE(130760)); t209560; });
(void)({ const Value t209561 = get(G.SEEN_201, NM(73), SITE(130761)); set(K_83071, NM(73), t209561, SITE(130762)); t209561; });
(void)({ const Value t209562 = null; set(K_83071, NM(545), t209562, SITE(130763)); t209562; });
(void)({ const Value t209563 = K_83071; ({ const Value t209564[] = {get(q2_83051->v, NM(93), SITE(130764)), G.SEEN_201, get(q2_83051->v, NM(2273), SITE(130765))}; invoke(t209563, NM(271), SITE(130766), t209564, uint32_t(3)); }); });
(void)({ const Value t209565 = x_83049; invoke(t209565, NM(54), SITE(130767), nullptr, uint32_t(0)); });
(void)({ const Value t209567 = ({ const Value t209566 = get(q2_83051->v, NM(570), SITE(130768)); !t209566.none() ? t209566 : Value(1.0); }); set(x_83049, NM(151), t209567, SITE(130769)); t209567; });
(void)({ const bool t209568 = true; set(x_83049, NM(1161), Value(t209568), SITE(130770)); t209568; });
(void)({ const Value t209569 = x_83049; invoke(t209569, NM(132), SITE(130771), nullptr, uint32_t(0)); });
(void)({ const Value t209570 = x_83049; ({ const Value t209571[] = {get(box10_83050, NM(0), SITE(130772)), get(box10_83050, NM(33), SITE(130773)), get(box10_83050, NM(32), SITE(130774)), get(box10_83050, NM(155), SITE(130775))}; invoke(t209570, NM(227), SITE(130776), t209571, uint32_t(4)); }); });
(void)({ const Value t209572 = x_83049; invoke(t209572, NM(254), SITE(130777), nullptr, uint32_t(0)); });
(void)({ const Value t209573 = x_83049; ({ const Value t209574[] = {get(self, NM(508), SITE(130778)), get(box10_83050, NM(0), SITE(130779)), Value((num(({ Value t209575 = get(box10_83050, NM(33), SITE(130780)); add(t209575, get(q2_83051->v, NM(1732), SITE(130781))); })) - num(at11_83058))), get(box10_83050, NM(32), SITE(130782)), tall_83059}; invoke(t209573, NM(152), SITE(130783), t209574, uint32_t(5)); }); });
Value own8_83074 = made(SHAPE(1977), {get(q2_83051->v, NM(68), SITE(130784)), get(q2_83051->v, NM(107), SITE(130785)), Value(k_83061), hid_83068});
(void)({ const Value t209576 = x_83049; invoke(t209576, NM(54), SITE(130786), nullptr, uint32_t(0)); });
(void)({ const Value t209577 = x_83049; ({ const Value t209578[] = {add(get(box10_83050, NM(0), SITE(130787)), Value(mid6_83055)), ({ Value t209579 = get(box10_83050, NM(33), SITE(130788)); add(t209579, get(q2_83051->v, NM(1732), SITE(130789))); })}; invoke(t209577, NM(153), SITE(130790), t209578, uint32_t(2)); }); });
(void)({ const Value t209580 = x_83049; ({ const Value t209581[] = {get(q2_83051->v, NM(107), SITE(130791)), get(q2_83051->v, NM(107), SITE(130792))}; invoke(t209580, NM(128), SITE(130793), t209581, uint32_t(2)); }); });
(void)({ const Value t209582 = O2_83066; ({ const Value t209583[] = {x_83049, get(q2_83051->v, NM(93), SITE(130794)), get(q2_83051->v, NM(2273), SITE(130795)), own8_83074}; invoke(t209582, NM(757), SITE(130796), t209583, uint32_t(4)); }); });
(void)({ const Value t209584 = x_83049; invoke(t209584, NM(61), SITE(130797), nullptr, uint32_t(0)); });
Value cx_83075 = ({ Value t209586 = add(get(box10_83050, NM(0), SITE(130798)), Value(mid6_83055)); add(t209586, Value(({ Value t209585 = get(D9_83054, NM(0), SITE(130799)); (num(t209585) * num(get(q2_83051->v, NM(107), SITE(130800)))); }))); }); double cy_83076 = ({ Value t209589 = ({ Value t209587 = get(box10_83050, NM(33), SITE(130801)); add(t209587, get(q2_83051->v, NM(1732), SITE(130802))); }); (num(t209589) - ({ Value t209588 = get(D9_83054, NM(33), SITE(130803)); (num(t209588) * num(get(q2_83051->v, NM(107), SITE(130804)))); })); }); double r_83077 = (wide3_83072 / 2.0);
if (!truthy(get(D9_83054, NM(513), SITE(130805)))) {
(void)({ const Value t209590 = self; ({ const Value t209591[] = {x_83049, K_83071, cx_83075, Value(cy_83076), Value(r_83077), Value(over18_83073)}; invoke(t209590, NM(1921), SITE(130806), t209591, uint32_t(6)); }); });
}
if (truthy(get(K_83071, NM(545), SITE(130807)))) {
(void)({ const Value t209592 = get(get(G.Tach_202, NM(3158), SITE(130808)), NM(26), SITE(130809)); ({ Arr* t209593 = array(4); t209593->push(K_83071); t209593->push(x_83049); t209593->push(made(SHAPE(1978), {cx_83075, Value(Jmax(r_83077, (56.0 + (r_83077 * 0.8)))), Value(((cy_83076 - r_83077) - 15.0))})); spread(t209593, get(K_83071, NM(545), SITE(130810))); const Value t209593r = invoke(t209592, NM(272), SITE(130811), t209593->a, uint32_t(t209593->n)); keep(t209593); t209593r; }); });
}
Value w_83078 = get(C3_83053, NM(513), SITE(130812)); double R3_83079 = (num(get(self, NM(65), SITE(130813))) / num(d_83056));
(void)({ const Value t209594 = x_83049; invoke(t209594, NM(54), SITE(130814), nullptr, uint32_t(0)); });
(void)({ const Value t209595 = x_83049; ({ const Value t209596[] = {({ Value t209598 = add(get(box10_83050, NM(0), SITE(130815)), Value(mid6_83055)); add(t209598, Value(({ Value t209597 = get(w_83078, NM(0), SITE(130816)); (num(t209597) * num(get(q2_83051->v, NM(107), SITE(130817)))); }))); }), Value(({ Value t209603 = ({ Value t209599 = get(box10_83050, NM(33), SITE(130818)); add(t209599, get(q2_83051->v, NM(1732), SITE(130819))); }); (num(t209603) - ({ Value t209602 = ({ const Value t209600 = _Cab_82993->v; ({ const Value t209601[] = {get(q2_83051->v, NM(898), SITE(130820))}; invoke(t209600, NM(3151), SITE(130821), t209601, uint32_t(1)); }); }); (num(t209602) * num(get(q2_83051->v, NM(107), SITE(130822)))); })); }))}; invoke(t209595, NM(153), SITE(130823), t209596, uint32_t(2)); }); });
(void)({ const Value t209604 = x_83049; ({ const Value t209605[] = {Value(1.0), ({ const Value t209606 = get(w_83078, NM(2798), SITE(130824)); truthy(t209606) ? t209606 : Value(1.0); })}; invoke(t209604, NM(128), SITE(130825), t209605, uint32_t(2)); }); });
(void)({ const Value t209607 = x_83049; ({ const Value t209608[] = {(truthy(get(E2_83052, NM(605), SITE(130828))) ? ({ const Value t209609[] = {Value((num(get(q2_83051->v, NM(335), SITE(130826))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp12_3666, undefined, t209609, uint32_t(3)); }) : get(q2_83051->v, NM(335), SITE(130827)))}; invoke(t209607, NM(526), SITE(130829), t209608, uint32_t(1)); }); });
(void)({ const Value t209610 = x_83049; ({ const Value t209611[] = {get(self, NM(182), SITE(130830)), Value((-R3_83079)), Value((-R3_83079)), Value((2.0 * R3_83079)), Value((2.0 * R3_83079))}; invoke(t209610, NM(152), SITE(130831), t209611, uint32_t(5)); }); });
if (truthy(({ const Value t209612 = get(O2_83066, NM(190), SITE(130832)); ({ const Value t209613[] = {Value(function(w14141, "", 1, {}, 2))}; invoke(t209612, NM(8), SITE(130833), t209613, uint32_t(1)); }); }))) {
{
(void)({ const Value t209614 = x_83049; ({ const Value t209615[] = {get(q2_83051->v, NM(107), SITE(130834)), get(q2_83051->v, NM(107), SITE(130835))}; invoke(t209614, NM(128), SITE(130836), t209615, uint32_t(2)); }); });
(void)({ const Value t209616 = O2_83066; ({ const Value t209617[] = {x_83049, get(q2_83051->v, NM(93), SITE(130837)), Value(0.0), ({ Obj* t209618 = object(2); copyInto(t209618, own8_83074); t209618->put(NM(259), Value(1.0)); Value{t209618}; })}; invoke(t209616, NM(757), SITE(130838), t209617, uint32_t(4)); }); });
}
}
(void)({ const Value t209619 = x_83049; invoke(t209619, NM(61), SITE(130839), nullptr, uint32_t(0)); });
if (truthy(get(D9_83054, NM(513), SITE(130840)))) {
(void)({ const Value t209620 = self; ({ const Value t209621[] = {x_83049, K_83071, cx_83075, Value(cy_83076), Value(r_83077), Value(over18_83073)}; invoke(t209620, NM(1921), SITE(130841), t209621, uint32_t(6)); }); });
}
(void)({ const Value t209622 = x_83049; invoke(t209622, NM(61), SITE(130842), nullptr, uint32_t(0)); });
return Value(true);
}
// fires 126390
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83345 = c[0]; 
Value i_83346 = ({ const Value t210140[] = {place6_83345}; call(G.engineOf_159, undefined, t210140, uint32_t(1)); });
if (truthy(element(G.OWN7_3726, i_83346))) {
return element(G.OWN7_3726, i_83346);
}
const Value t210142 = listOf(({ const Value t210141 = element(G.ENGINES_3724, i_83346); truthy(t210141) ? t210141 : listed({Value(4.0), TX(2389)}); })); Value n3_83347 = element(t210142, 0.0); Value k_83348 = element(t210142, 1.0);
return ({ const Value t210144 = ({ Value t210143 = G.FIRES_3725; element(t210143, add(k_83348, n3_83347)); }); truthy(t210144) ? t210144 : TX(26); });
}
// drainer 126916
Value w14339(const Call& c) { (void)c;     Value p_83553 = c[0]; Value t_83554 = c[1]; 
(void)({ const Value t210854 = p_83553; ({ const Value t210855[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t210854, NM(281), SITE(131573), t210855, uint32_t(3)); }); });
for (Walk t210856(listed({Value((-1.0)), Value(1.0)})); t210856.next();) { Value d_83555 = t210856.now();
(void)({ const Value t210857 = p_83553; ({ const Value t210858[] = {Value((num(d_83555) * 0.24)), Value(0.04), Value(0.04), TX(197)}; invoke(t210857, NM(80), SITE(131574), t210858, uint32_t(4)); }); });
}
(void)({ const Value t210859 = p_83553; ({ const Value t210860[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t210861 = p_83553; ({ const Value t210862[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(13159)}), listed({Value(0.4), TX(13039)}), listed({Value(1.0), TX(13160)})}; invoke(t210861, NM(192), SITE(131575), t210862, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t210859, NM(97), SITE(131576), t210860, uint32_t(7)); }); });
(void)({ const Value t210863 = p_83553; ({ const Value t210864[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4018)}; invoke(t210863, NM(97), SITE(131577), t210864, uint32_t(5)); }); });
(void)({ const Value t210865 = p_83553; ({ const Value t210866[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(2404)}; invoke(t210865, NM(571), SITE(131578), t210866, uint32_t(2)); }); });
return undefined;
}
// function 127122
Value w14366(const Call& c) { Globals& G = *now_; (void)c;   const Value o_83601 = c.fn->held_()[0];  Value p3_83603 = c[0]; 
return ({ const Value t210960[] = {p3_83603, o_83601}; call(G.hung2_3784, undefined, t210960, uint32_t(2)); });
}
// bow 127726
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value o_83878 = c[0]; Value u_83879 = c[1]; Value d_83880 = c[2]; 
double s2_83881 = ({ Value t211469 = ({ const Value t211467[] = {Value((num(u_83879) * 2.2))}; call(G.ease9_3812, undefined, t211467, uint32_t(1)); }); (num(t211469) * (1.0 - num(({ const Value t211468[] = {Value((((num(u_83879) - num(d_83880)) + 0.6) * 2.0))}; call(G.ease9_3812, undefined, t211468, uint32_t(1)); })))); });
(void)({ const Value t211470[] = {o_83878, Value((G.STAND2_3829 - (0.02 * s2_83881))), Value((58.0 * s2_83881)), Value((14.0 * s2_83881)), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211470, uint32_t(6)); });
(void)({ const Value t211472 = ({ const Value t211471[] = {element(o_83878, 9.0), Value((-0.2)), Value(s2_83881)}; call(G.mix13_3811, undefined, t211471, uint32_t(3)); }); put(o_83878, Value(9.0), t211472); t211472; });
(void)({ const Value t211474 = ({ const Value t211473[] = {element(o_83878, 11.0), Value(0.28), Value(s2_83881)}; call(G.mix13_3811, undefined, t211473, uint32_t(3)); }); put(o_83878, Value(11.0), t211474); t211474; });
(void)({ const Value t211476 = ({ const Value t211475[] = {element(o_83878, 12.0), Value((-0.28)), Value(s2_83881)}; call(G.mix13_3811, undefined, t211475, uint32_t(3)); }); put(o_83878, Value(12.0), t211476); t211476; });
return undefined;
}
// settles 128590
Value w14490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84116 = c[0]; Value h4_84117 = c[1]; 
return Value((((less(h4_84117, Value(0.35), 1) && (std::sin(((num(kmh_84116) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t212204 = listed({TX(1209), TX(3597), TX(7982)}); ({ const Value t212205[] = {get(self, NM(9), SITE(132498))}; invoke(t212204, NM(241), SITE(132499), t212205, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_84116) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_84117)))) : (-1.0)));
}
// call_ 128740
Value f14507(double n3_84230) { Globals& G = *now_; 
return listed({({ const Value t212687[] = {TX(46)}; call(G.has5_3870, undefined, t212687, uint32_t(1)); }), ({ const Value t212688[] = {TX(46), Value(n3_84230)}; call(G.act_3867, undefined, t212688, uint32_t(2)); }), ({ const Value t212689[] = {TX(26)}; call(G.has5_3870, undefined, t212689, uint32_t(1)); })});
}
// kicked 128793
Value w14513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84249 = c[0]; 
Value g_84250 = get(self, NM(2927), SITE(132769)); Value x_84251 = get(self, NM(297), SITE(132770));
if (((!equal(get(self, NM(9), SITE(132771)), TX(2311)) && !equal(get(self, NM(9), SITE(132772)), TX(3598))) || less(get(self, NM(395), SITE(132773)), Value(2.0), 0))) {
return undefined;
}
bool old2_84252 = less(get(self, NM(368), SITE(132774)), Value(1994.0), 0); Value w_84253 = (({ double t212708 = std::fabs(({ Value t212706 = get(a2_84249, NM(0), SITE(132777)); (num(t212706) - num(add(x_84251, get(g_84250, NM(525), SITE(132778))))); })); (t212708 < std::fabs(({ Value t212707 = get(a2_84249, NM(0), SITE(132779)); (num(t212707) - num(add(x_84251, get(g_84250, NM(330), SITE(132780))))); }))); }) ? get(g_84250, NM(525), SITE(132775)) : get(g_84250, NM(330), SITE(132776)));
if ((old2_84252 && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t212709 = self; ({ const Value t212710[] = {get(G.BIT_3059, NM(3225), SITE(132781)), add(add(x_84251, get(g_84250, NM(509), SITE(132782))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t212709, NM(2928), SITE(132783), t212710, uint32_t(8)); }); });
{ double n3_84254 = 0.0;
for (; (n3_84254 < 5.0); (n3_84254 = (n3_84254 + 1.0))) {
(void)({ const Value t212712 = self; ({ const Value t212713[] = {Value(5.0), ({ Value t212714 = add(add(x_84251, get(g_84250, NM(509), SITE(132784))), Value(0.5)); add(t212714, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3052, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t212712, NM(762), SITE(132785), t212713, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old2_84252)) {
(void)({ const Value t212715 = self; ({ const Value t212716[] = {get(G.BIT_3059, NM(565), SITE(132786)), add(x_84251, w_84253), get(g_84250, NM(97), SITE(132787)), Value((-num(({ const Value t212717[] = {Value(1.2), Value(2.0)}; call(G.between3_3053, undefined, t212717, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t212715, NM(2928), SITE(132788), t212716, uint32_t(8)); }); });
}
}
return undefined;
}
// function 131023
Value w14653(const Call& c) { (void)c;   const Value h4_85410 = c.fn->held_()[0];  Value n3_85412 = c[0]; 
return ({ const Value t216127[] = {({ const Value t216128 = h4_85410; ({ const Value t216129[] = {n3_85412, add(n3_85412, Value(2.0))}; invoke(t216128, NM(187), SITE(135955), t216129, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(135954)), undefined, t216127, uint32_t(2)); });
}
// tone 131024
Value w14654(const Call& c) { (void)c;   const Value r_85406 = c.fn->held_()[0];  Value c2_85413 = c[0]; 
return ({ const Value t216130 = get(r_85406, NM(233), SITE(135956)); ({ const Value t216131[] = {c2_85413}; invoke(t216130, NM(229), SITE(135957), t216131, uint32_t(1)); }); });
}
// paint 131204
Value w14675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85491 = c[0]; Value rival_85492 = c[1]; Value dt_85493 = c[2]; 
if (truthy(({ const bool t216308 = !truthy(get(self, NM(1441), SITE(136146))); !t216308 ? Value(t216308) : ({ const Value t216303 = get(get(self, NM(81), SITE(136147)), NM(455), SITE(136148)); ({ const Value t216304[] = {({ const Value t216305 = G.TICK_13; invoke(t216305, NM(6), SITE(136149), nullptr, uint32_t(0)); }), ({ const Value t216307 = get(t_85491, NM(1373), SITE(136150)); !t216307.none() ? t216307 : Value((num(({ const Value t216306 = get(t_85491, NM(1739), SITE(136151)); truthy(t216306) ? t216306 : Value(0.0); })) / 3.6)); })}; invoke(t216303, NM(370), SITE(136152), t216304, uint32_t(2)); }); }); }))) {
(void)({ const Value t216309 = get(self, NM(81), SITE(136153)); invoke(t216309, NM(2400), SITE(136154), nullptr, uint32_t(0)); });
}
Value x_85494 = ({ const Value t216310 = get(self, NM(81), SITE(136155)); invoke(t216310, NM(1193), SITE(136156), nullptr, uint32_t(0)); });
if ((!truthy(x_85494) || !truthy(get(self, NM(1405), SITE(136157))))) {
return undefined;
}
const Value t216311 = get(self, NM(81), SITE(136158)); needObject(t216311); Value w_85495 = get(t216311, NM(32), SITE(136159)); Value h4_85496 = get(t216311, NM(155), SITE(136160)); Value FIN_85497 = get(get(self, NM(1405), SITE(136161)), NM(1668), SITE(136162)); Value end_85498 = add(FIN_85497, get(get(self, NM(1405), SITE(136163)), NM(2203), SITE(136164))); Value pos_85499 = ({ const Value t216312 = get(t_85491, NM(1680), SITE(136165)); truthy(t216312) ? t216312 : Value(0.0); }); Value f3_85500 = ({ const Value t216313 = self; invoke(t216313, NM(230), SITE(136166), nullptr, uint32_t(0)); }); Value wide3_85501 = get(f3_85500, NM(263), SITE(136167)); Value menus_85502 = ({ const Value t216318 = ({ const Value t216314 = get(get(global(NM(30), SITE(136168)), NM(31), SITE(136169)), NM(43), SITE(136170)); ({ const Value t216315[] = {TX(4428)}; invoke(t216314, NM(2207), SITE(136171), t216315, uint32_t(1)); }); }); truthy(t216318) ? t216318 : Value(!truthy(({ const Value t216316 = get(get(global(NM(30), SITE(136172)), NM(31), SITE(136173)), NM(43), SITE(136174)); ({ const Value t216317[] = {TX(4427)}; invoke(t216316, NM(2207), SITE(136175), t216317, uint32_t(1)); }); }))); }); bool over18_85503 = (!truthy(wide3_85501) && less(get(f3_85500, NM(38), SITE(136176)), Value(0.0), 1)); double mapH_85504 = (truthy(wide3_85501) ? 48.0 : (less(get(G.HUD_142, NM(1545), SITE(136177)), Value(1.0), 1) ? 0.0 : (over18_85503 ? 50.0 : Jmin(58.0, (num(h4_85496) * 0.34))))); Value menu_85505 = ({ const Value t216319 = wide3_85501; !truthy(t216319) ? t216319 : menus_85502; }); Value veil4_85506 = ({ const Value t216323 = (({ Value t216322 = get(self, NM(805), SITE(136180)); equal(t216322, ({ 0.0; undefined; })); }) ? Value(num(menus_85502)) : ({ Value t216321 = get(self, NM(805), SITE(136178)); add(t216321, Value(({ double t216320 = (num(menus_85502) - num(get(self, NM(805), SITE(136179)))); (t216320 * Jmin(1.0, (num(dt_85493) * 6.0))); }))); })); set(self, NM(805), t216323, SITE(136181)); t216323; }); double crown3_85507 = (over18_85503 ? ({ Value t216325 = get(f3_85500, NM(38), SITE(136182)); (num(t216325) - ({ double t216324 = (1.0 - num(veil4_85506)); (t216324 * num(get(f3_85500, NM(1345), SITE(136183)))); })); }) : 0.0); Value map_85508 = Value(function(w14676, "map", 0, {menu_85505, x_85494, wide3_85501, w_85495, f3_85500, Value(crown3_85507), Value(over18_85503), Value(mapH_85504), end_85498, FIN_85497, t_85491, rival_85492, h4_85496, self}, 2));
{
Value cab4_85536 = ({ const Value t216328 = wide3_85501; !truthy(t216328) ? t216328 : ({ const Value t216326 = get(get(global(NM(30), SITE(136184)), NM(31), SITE(136185)), NM(43), SITE(136186)); ({ const Value t216327[] = {TX(4601)}; invoke(t216326, NM(2207), SITE(136187), t216327, uint32_t(1)); }); }); }); Value R3_85537 = get(self, NM(1441), SITE(136188)); const Value t216332 = listOf((truthy(({ const Value t216331 = cab4_85536; !truthy(t216331) ? t216331 : R3_85537; })) ? ({ const Value t216329 = R3_85537; ({ const Value t216330[] = {made(SHAPE(515), {w_85495, h4_85496})}; invoke(t216329, NM(1992), SITE(136189), t216330, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a3_85538 = element(t216332, 0.0); Value b_85539 = element(t216332, 1.0); Value y_85540 = (less(get(G.HUD_142, NM(1545), SITE(136192)), Value(2.0), 1) ? Value((num(h4_85496) - 12.0)) : add(({ double t216333 = ((num(h4_85496) - num(get(f3_85500, NM(3282), SITE(136190)))) - mapH_85504); add(Value(t216333), get(f3_85500, NM(1086), SITE(136191))); }), Value(4.0))); double l_85541 = ({ Value t216334 = get(f3_85500, NM(156), SITE(136193)); Jmax(num(t216334), (num(w_85495) * 0.55)); });
(void)({ Value t216337 = (!truthy(wide3_85501) ? null : (less(get(G.HUD_142, NM(1545), SITE(136200)), Value(2.0), 1) ? made(SHAPE(2039), {Value((num(w_85495) * 0.25)), Value((num(w_85495) * 0.5)), y_85540}) : (truthy(cab4_85536) ? (truthy(get(R3_85537, NM(264), SITE(136198))) ? made(SHAPE(2039), {Value(({ double t216335 = ((num(w_85495) - num(get(f3_85500, NM(97), SITE(136194)))) - 170.0); Jmin(t216335, num(add(b_85539, Value(16.0)))); })), Value(Jmax(170.0, (((num(w_85495) - num(get(f3_85500, NM(97), SITE(136195)))) - num(b_85539)) - 16.0))), y_85540}) : made(SHAPE(2039), {get(f3_85500, NM(156), SITE(136196)), Value(Jmax(170.0, ({ double t216336 = (num(a3_85538) - 16.0); (t216336 - num(get(f3_85500, NM(156), SITE(136197)))); }))), y_85540})) : made(SHAPE(2039), {Value(l_85541), Value(((num(w_85495) - num(get(f3_85500, NM(97), SITE(136199)))) - l_85541)), y_85540})))); f17(t216337, get(get(self, NM(81), SITE(136201)), NM(290), SITE(136202))); });
}
if ((!truthy(wide3_85501) && !over18_85503)) {
(void)call(map_85508, undefined, nullptr, uint32_t(0));
}
Value top2_85509 = (truthy(wide3_85501) ? Value(4.0) : (over18_85503 ? add(get(f3_85500, NM(38), SITE(136203)), Value((truthy(mapH_85504) ? 68.0 : 16.0))) : Value((mapH_85504 + 10.0)))); double high4_85510 = (over18_85503 ? 0.0 : (num(top2_85509) - 4.0)); double H5_85511 = (num(h4_85496) - num(top2_85509)); Value tall_85512 = ({ const Value t216338 = wide3_85501; truthy(t216338) ? t216338 : Value((H5_85511 > 230.0)); }); Value sky2_85513 = (truthy(wide3_85501) ? get(f3_85500, NM(38), SITE(136204)) : (over18_85503 ? Value(((crown3_85507 + mapH_85504) + 8.0)) : top2_85509)); double k0_85514 = ({ Value t216341 = (truthy(wide3_85501) ? ({ const Value t216339[] = {Value((num(w_85495) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_3909, undefined, t216339, uint32_t(3)); }) : Value((truthy(tall_85512) ? 17.0 : (less(w_85495, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t216341), (((H5_85511 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t216340 = G.ART_1119; element(t216340, get(self, NM(9), SITE(136205))); }), NM(338), SITE(136206)))))); }); Value sc_85515 = get(self, NM(2108), SITE(136207)); bool on13_85516 = less(get(sc_85515, NM(395), SITE(136208)), Value(0.0), 1);
(void)({ const Value t216342 = sc_85515; ({ const Value t216343[] = {t_85491, dt_85493, pos_85499}; invoke(t216342, NM(370), SITE(136209), t216343, uint32_t(3)); }); });
Value cam_85517 = ({ const Value t216344 = sc_85515; invoke(t216344, NM(1376), SITE(136210), nullptr, uint32_t(0)); }); Value mo_85518 = get(self, NM(1302), SITE(136211)); Value a2_85519 = ({ Value t216345 = G.ART_1119; element(t216345, get(self, NM(9), SITE(136212))); }); Value at11_85520 = (on13_85516 ? get(cam_85517, NM(6), SITE(136213)) : Value(0.36)); bool quiet3_85521 = ((std::fabs((num(get(cam_85517, NM(1303), SITE(136214))) - 1.0)) < 0.02) && less(get(t_85491, NM(1681), SITE(136215)), Value(4.0), 0));
(void)({ const Value t216346 = mo_85518; ({ const Value t216347[] = {t_85491, dt_85493, made(SHAPE(2040), {at11_85520, Value(Jmin(0.3, ((num(lengthOf(a2_85519, SITE(136216))) * k0_85514) / num(w_85495)))), Value(0.08), get(element(get(a2_85519, NM(552), SITE(136217)), 0.0), NM(97), SITE(136218)), Value(0.1)})}; invoke(t216346, NM(370), SITE(136219), t216347, uint32_t(3)); }); });
Value hold4_85522 = ({ const Value t216348 = mo_85518; ({ const Value t216349[] = {(truthy(({ const Value t216351 = ({ const Value t216350 = rival_85492; !truthy(t216350) ? t216350 : Value(less(get(t_85491, NM(1681), SITE(136221)), Value(2.0), 3)); }); !truthy(t216351) ? t216351 : Value(quiet3_85521); })) ? Value((num(get(rival_85492, NM(1680), SITE(136220))) - num(pos_85499))) : null), Value(k0_85514), w_85495, at11_85520, lengthOf(a2_85519, SITE(136222)), dt_85493}; invoke(t216348, NM(27), SITE(136223), t216349, uint32_t(6)); }); }); double k_85523 = ({ double t216353 = ({ double t216352 = (k0_85514 * num(get(cam_85517, NM(1303), SITE(136224)))); Jmin(t216352, Jmax(k0_85514, ((H5_85511 * 0.86) / Jmax(1.0, num(get(cam_85517, NM(969), SITE(136225))))))); }); (t216353 * (truthy(get(mo_85518, NM(171), SITE(136227))) ? (Jmin(1.0, num(get(mo_85518, NM(305), SITE(136226)))) * num(hold4_85522)) : 1.0)); }); double eye3_85524 = ({ double t216357 = (on13_85516 ? ({ Value t216354 = get(cam_85517, NM(3173), SITE(136228)); (num(t216354) - ((num(get(cam_85517, NM(6), SITE(136229))) * num(w_85495)) / k_85523)); }) : (num(pos_85499) - ((num(w_85495) * 0.36) / k_85523))); (t216357 - num((truthy(get(mo_85518, NM(171), SITE(136231))) ? ({ const Value t216355 = mo_85518; ({ const Value t216356[] = {w_85495, Value(k_85523)}; invoke(t216355, NM(1304), SITE(136230), t216356, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_85525 = Value(function(w14677, "X", 1, {Value(eye3_85524), Value(k_85523)}, 2)); Value near11_85526 = (truthy(wide3_85501) ? Value((num(h4_85496) * num(get(f3_85500, NM(423), SITE(136232))))) : add(top2_85509, Value((H5_85511 * (less(get(G.HUD_142, NM(1545), SITE(136233)), Value(2.0), 1) ? 0.56 : 0.9))))); Value lane3_85527 = listed({Value((num(near11_85526) - (truthy(tall_85512) ? Jmin((H5_85511 * 0.46), (4.7 * k0_85514)) : (H5_85511 * 0.46)))), near11_85526});
bool help_85528 = ((less(get(self, NM(2186), SITE(136234)), Value(0.0), 1) && less(get(t_85491, NM(1681), SITE(136235)), Value(2.0), 2)) && less(pos_85499, Value(30.0), 0));
if (help_85528) {
(void)({ const Value t216358 = get(self, NM(1683), SITE(136236)); ({ const Value t216359[] = {dt_85493, pos_85499, ({ const Value t216360 = get(t_85491, NM(1681), SITE(136237)); truthy(t216360) ? t216360 : Value(0.0); })}; invoke(t216358, NM(370), SITE(136238), t216359, uint32_t(3)); }); });
}
{
double to_85543 = ((less(get(t_85491, NM(1681), SITE(136239)), Value(2.0), 0) && less(pos_85499, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_85544 = ({ const Value t216361 = get(self, NM(802), SITE(136240)); !t216361.none() ? t216361 : Value(to_85543); });
(void)({ const Value t216363 = add(o_85544, ({ const Value t216362[] = {Value((to_85543 - num(o_85544))), Value(((-num(dt_85493)) * 1.1)), Value((num(dt_85493) * 0.6))}; call(G.clamp21_3909, undefined, t216362, uint32_t(3)); })); set(self, NM(802), t216363, SITE(136241)); t216363; });
}
Value ve_85529 = (truthy(({ Value t216365; t216365 = ({ const Value t216366 = get(self, NM(3274), SITE(136243)); if (t216366.none()) goto L216364; get(t216366, NM(91), SITE(136244)); }); L216364: t216365; })) ? get(self, NM(3274), SITE(136242)) : null); Value cheer_85530 = ({ const Value t216367 = self; ({ const Value t216368[] = {t_85491, dt_85493}; invoke(t216367, NM(1909), SITE(136245), t216368, uint32_t(2)); }); });
if (truthy(ve_85529)) {
(void)({ const Value t216369 = cheer_85530; set(ve_85529, NM(2149), t216369, SITE(136246)); t216369; });
}
Value flat9_85531 = Value(function(w14678, "flat9", 0, {x_85494, dt_85493, mo_85518, Value(k_85523), Value(high4_85510), w_85495, h4_85496, lane3_85527, ve_85529, t_85491, top2_85509, Value(eye3_85524), Value(on13_85516), cam_85517, Value(k0_85514), FIN_85497, X_85525, end_85498, sky2_85513, wide3_85501, f3_85500, Value(H5_85511), rival_85492, pos_85499, sc_85515, Value(help_85528), a2_85519, self}, 2));
Value ride4_85532 = ({ const Value t216370 = self; ({ const Value t216371[] = {ve_85529, FIN_85497, end_85498}; invoke(t216370, NM(371), SITE(136247), t216371, uint32_t(3)); }); });
if (!truthy(ride4_85532)) {
(void)call(flat9_85531, undefined, nullptr, uint32_t(0));
} else {
{
Value R3_85571 = get(self, NM(65), SITE(136248)); Value g_85572 = ({ const Value t216376 = ({ Value t216373; t216373 = ({ const Value t216374 = self; const Value t216375 = get(t216374, NM(3283), SITE(136249)); if (t216375.none()) goto L216372; call(t216375, t216374, nullptr, uint32_t(0)); }); L216372: t216373; }); truthy(t216376) ? t216376 : Value(object()); }); Value c2_85573 = get(sc_85515, NM(1689), SITE(136250)); Value v_85574 = ({ const Value t216378 = get(t_85491, NM(1373), SITE(136251)); !t216378.none() ? t216378 : Value((num(({ const Value t216377 = get(t_85491, NM(1739), SITE(136252)); truthy(t216377) ? t216377 : Value(0.0); })) / 3.6)); }); Value coat3_85575 = ({ const Value t216383 = rival_85492; !truthy(t216383) ? t216383 : ({ const Value t216380 = rival_85492; Value t216379 = get(t216380, NM(990), SITE(136253)); if (!truthy(t216379)) { t216379 = ({ const Value t216381[] = {get(rival_85492, NM(9), SITE(136255)), ({ const Value t216382[] = {get(rival_85492, NM(18), SITE(136256))}; call(G.idOf_1079, undefined, t216382, uint32_t(1)); })}; call(G.other_1080, undefined, t216381, uint32_t(2)); }); set(t216380, NM(990), t216379, SITE(136254)); } t216379; }); });
(void)({ const Value t216384 = get(ve_85529, NM(94), SITE(136257)); set(R3_85571, NM(94), t216384, SITE(136258)); t216384; });
Value hurt_85576 = ({ const Value t216385 = self; ({ const Value t216386[] = {t_85491, rival_85492, dt_85493, get(R3_85571, NM(81), SITE(136259))}; invoke(t216385, NM(440), SITE(136260), t216386, uint32_t(4)); }); }); Value W6_85577 = (truthy(({ const Value t216391 = ({ const Value t216387 = get(sc_85515, NM(2003), SITE(136262)); !truthy(t216387) ? t216387 : get(sc_85515, NM(395), SITE(136263)); }); truthy(t216391) ? t216391 : ({ Value t216389; t216389 = ({ const Value t216390 = get(self, NM(1412), SITE(136264)); if (t216390.none()) goto L216388; get(t216390, NM(1115), SITE(136265)); }); L216388: t216389; }); })) ? get(self, NM(1412), SITE(136261)) : null);
(void)({ const Value t216393 = (truthy(W6_85577) ? ({ const Value t216392 = get(W6_85577, NM(454), SITE(136266)); truthy(t216392) ? t216392 : Value(less(pos_85499, Value(0.0), 0)); }) : Value((less(get(t_85491, NM(1681), SITE(136267)), Value(4.0), 3) || !!truthy(get(sc_85515, NM(891), SITE(136268)))))); set(R3_85571, NM(892), t216393, SITE(136269)); t216393; });
if (truthy(({ const Value t216394 = rival_85492; !truthy(t216394) ? t216394 : Value(less(dt_85493, Value(0.0), 1)); }))) {
{
Value o_85584 = ({ const Value t216396 = self; Value t216395 = get(t216396, NM(3281), SITE(136270)); if (!truthy(t216395)) { t216395 = made(SHAPE(2041), {get(rival_85492, NM(1680), SITE(136272)), Value(0.0)}); set(t216396, NM(3281), t216395, SITE(136271)); } t216395; });
if ((std::fabs(({ Value t216397 = get(rival_85492, NM(1680), SITE(136273)); (num(t216397) - num(get(o_85584, NM(571), SITE(136274)))); })) > 30.0)) {
(void)({ const double t216398 = 0.0; set(o_85584, NM(141), Value(t216398), SITE(136275)); t216398; });
} else {
(void)({ const Value t216399 = o_85584; const Value t216401 = get(t216399, NM(141), SITE(136276)); const Value t216402 = add(t216401, Value(({ double t216405 = ({ double t216404 = (({ Value t216403 = get(rival_85492, NM(1680), SITE(136277)); (num(t216403) - num(get(o_85584, NM(571), SITE(136278)))); }) / num(dt_85493)); (t216404 - num(get(o_85584, NM(141), SITE(136279)))); }); (t216405 * Jmin(1.0, (num(dt_85493) * 8.0))); }))); set(t216399, NM(141), t216402, SITE(136280)); t216402; });
}
(void)({ const double t216408 = ((({ Value t216407 = get(o_85584, NM(141), SITE(136281)); less(t216407, Value((num(({ const Value t216406 = get(o_85584, NM(32), SITE(136282)); !t216406.none() ? t216406 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_85492, NM(1680), SITE(136283)), FIN_85497, 1)) ? 1.0 : 0.0); set(self, NM(3284), Value(t216408), SITE(136284)); t216408; });
(void)({ const Value t216409 = get(o_85584, NM(141), SITE(136285)); set(o_85584, NM(32), t216409, SITE(136286)); t216409; });
(void)({ const Value t216410 = get(rival_85492, NM(1680), SITE(136287)); set(o_85584, NM(571), t216410, SITE(136288)); t216410; });
}
}
Value dead2_85578 = ({ const Value t216411 = W6_85577; !truthy(t216411) ? t216411 : Value(less(get(get(W6_85577, NM(571), SITE(136289)), NM(1738), SITE(136290)), Value(0.12), 1)); }); Value st4_85579 = made(SHAPE(2042), {({ double t216413 = ({ Value t216412 = add(get(R3_85571, NM(81), SITE(136291)), pos_85499); (num(t216412) - (num(lengthOf(a2_85519, SITE(136292))) / 2.0)); }); add(Value(t216413), (truthy(W6_85577) ? get(get(W6_85577, NM(571), SITE(136293)), NM(339), SITE(136294)) : Value(0.0))); }), v_85574, get(ve_85529, NM(94), SITE(136295)), get(get(self, NM(3275), SITE(136296)), NM(68), SITE(136297)), get(self, NM(9), SITE(136298)), lengthOf(a2_85519, SITE(136299)), Value((({ Value t216414 = get(t_85491, NM(1366), SITE(136300)); equal(t216414, ({ 0.0; undefined; })); }) || less(get(t_85491, NM(1366), SITE(136301)), Value(0.0), 1))), mo_85518, ({ const Value t216415 = get(sc_85515, NM(218), SITE(136302)); !truthy(t216415) ? t216415 : made(SHAPE(2043), {(truthy(dead2_85578) ? Value(0.0) : get(get(sc_85515, NM(218), SITE(136303)), NM(423), SITE(136304))), (truthy(dead2_85578) ? Value(0.0) : get(get(sc_85515, NM(218), SITE(136305)), NM(401), SITE(136306))), get(get(sc_85515, NM(218), SITE(136307)), NM(510), SITE(136308))}); }), made(SHAPE(2044), {({ const Value t216416 = get(t_85491, NM(1681), SITE(136309)); truthy(t216416) ? t216416 : Value(0.0); }), ({ const Value t216417 = get(t_85491, NM(221), SITE(136310)); truthy(t216417) ? t216417 : Value(0.0); }), ({ const Value t216418 = get(t_85491, NM(1679), SITE(136311)); truthy(t216418) ? t216418 : Value(0.0); }), get(self, NM(1664), SITE(136312)), cheer_85530, pos_85499, (help_85528 ? get(self, NM(1683), SITE(136313)) : null), (truthy(({ const Value t216419 = c2_85573; !truthy(t216419) ? t216419 : Value(!truthy(get(c2_85573, NM(2664), SITE(136314)))); })) ? c2_85573 : null), ({ const Value t216424 = rival_85492; !truthy(t216424) ? t216424 : made(SHAPE(2045), {get(rival_85492, NM(1412), SITE(136315)), get(rival_85492, NM(9), SITE(136316)), coat3_85575, get(rival_85492, NM(1680), SITE(136317)), ({ const Value t216423 = ({ Value t216421; t216421 = ({ const Value t216422 = get(self, NM(3281), SITE(136318)); if (t216422.none()) goto L216420; get(t216422, NM(141), SITE(136319)); }); L216420: t216421; }); truthy(t216423) ? t216423 : Value(0.0); }), get(self, NM(3284), SITE(136320))}); })})});
double B8_85580 = (H5_85511 + 4.0); double was_85581 = (less(w_85495, Value(B8_85580), 1) ? (B8_85580 * 0.86) : (num(w_85495) * 0.76)); double lens0_85582 = Jmin((was_85581 * 1.25), (num(w_85495) * 0.76)); Value far6_85583 = made(SHAPE(2046), {Value(lens0_85582), Value((1.0 - (((((less(w_85495, Value(B8_85580), 1) ? 0.64 : 0.6) * B8_85580) * lens0_85582) / was_85581) / num(h4_85496))))});
(void)({ const Value t216425 = x_85494; invoke(t216425, NM(54), SITE(136321), nullptr, uint32_t(0)); });
(void)({ const Value t216426 = x_85494; invoke(t216426, NM(132), SITE(136322), nullptr, uint32_t(0)); });
(void)({ const Value t216427 = x_85494; ({ const Value t216428[] = {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}; invoke(t216427, NM(227), SITE(136323), t216428, uint32_t(4)); }); });
(void)({ const Value t216429 = x_85494; invoke(t216429, NM(254), SITE(136324), nullptr, uint32_t(0)); });
(void)({ const Value t216430 = ride4_85532; ({ const Value t216431[] = {x_85494, made(SHAPE(1779), {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}), st4_85579, ({ Obj* t216432 = object(14); copyInto(t216432, (over18_85503 ? far6_85583 : Value(object()))); t216432->put(NM(445), ({ const bool t216433 = ((over18_85503 && less(get(G.HUD_142, NM(1545), SITE(136325)), Value(2.0), 1)) && !truthy(menus_85502)); !t216433 ? Value(t216433) : get(f3_85500, NM(1862), SITE(136326)); })); t216432->put(NM(1412), (on13_85516 ? get(self, NM(1412), SITE(136327)) : null)); t216432->put(NM(3094), hurt_85576); t216432->put(NM(1305), ({ const Value t216434 = get(g_85572, NM(1305), SITE(136328)); truthy(t216434) ? t216434 : Value(0.0); })); t216432->put(NM(93), t_85491); t216432->put(NM(2072), get(self, NM(898), SITE(136329))); t216432->put(NM(173), Value(({ Value t216437 = ({ const Value t216435[] = {({ const Value t216436 = get(self, NM(802), SITE(136330)); truthy(t216436) ? t216436 : Value(0.0); })}; call(G.ease11_3911, undefined, t216435, uint32_t(1)); }); (num(t216437) * (truthy(wide3_85501) ? 0.4 : 1.0)); }))); t216432->put(NM(263), wide3_85501); t216432->put(NM(2158), Value(1.0)); t216432->put(NM(396), (truthy(get(f3_85500, NM(1862), SITE(136331))) ? Value(function(w14681, "", 2, {ride4_85532}, 2)) : Value(function(w14682, "", 0, {}, 2)))); t216432->put(NM(1862), get(f3_85500, NM(1862), SITE(136332))); t216432->put(NM(180), Value((truthy(({ const Value t216439 = ({ const Value t216438 = get(sc_85515, NM(218), SITE(136333)); !truthy(t216438) ? t216438 : Value(!truthy(dead2_85578)); }); !truthy(t216439) ? t216439 : Value((less(get(get(sc_85515, NM(218), SITE(136334)), NM(423), SITE(136335)), Value(0.3), 1) || less(get(get(sc_85515, NM(218), SITE(136336)), NM(401), SITE(136337)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t216432->put(NM(2078), get(self, NM(2078), SITE(136338))); Value{t216432}; }), flat9_85531}; invoke(t216430, NM(271), SITE(136339), t216431, uint32_t(5)); }); });
if (less(get(self, NM(2078), SITE(136340)), Value(0.01), 1)) {
(void)({ const Value t216440 = self; const Value t216442 = get(t216440, NM(2078), SITE(136341)); const double t216443 = (num(t216442) * (1.0 - (num(dt_85493) * 3.0))); set(t216440, NM(2078), Value(t216443), SITE(136342)); t216443; });
}
if (truthy(({ const Value t216447 = ({ const Value t216446 = ({ const Value t216445 = ({ const Value t216444 = get(ride4_85532, NM(2264), SITE(136343)); !truthy(t216444) ? t216444 : Value(less(get(G.HUD_142, NM(1545), SITE(136344)), Value(2.0), 0)); }); !truthy(t216445) ? t216445 : rival_85492; }); !truthy(t216446) ? t216446 : Value((std::fabs((num(get(rival_85492, NM(1680), SITE(136345))) - num(pos_85499))) > 25.0)); }); !truthy(t216447) ? t216447 : Value(less(get(t_85491, NM(1681), SITE(136346)), Value(4.0), 0)); }))) {
{
(void)({ const Value t216449 = ({ const Value t216448[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t216448, uint32_t(2)); }); set(x_85494, NM(48), t216449, SITE(136347)); t216449; });
Value s2_85587 = glue({get(rival_85492, NM(18), SITE(136348)), TX(183), ({ const Value t216450 = Value(std::fabs((num(get(rival_85492, NM(1680), SITE(136349))) - num(pos_85499)))); ({ const Value t216451[] = {Value(0.0)}; invoke(t216450, NM(145), SITE(136350), t216451, uint32_t(1)); }); }), TX(13289), (less(get(rival_85492, NM(1680), SITE(136351)), pos_85499, 0) ? TX(4521) : TX(4466))});
(void)({ const Value t216452 = ve_85529; ({ const Value t216453[] = {x_85494, s2_85587, add(get(f3_85500, NM(3285), SITE(136352)), Value(8.0)), add(sky2_85513, Value((truthy(wide3_85501) ? 18.0 : 20.0))), get(G.C_113, NM(60), SITE(136353))}; invoke(t216452, NM(60), SITE(136354), t216453, uint32_t(5)); }); });
}
}
(void)({ const Value t216454 = x_85494; invoke(t216454, NM(61), SITE(136355), nullptr, uint32_t(0)); });
}
}
bool cab3_85533 = (!!truthy(({ Value t216456; t216456 = ({ const Value t216457 = ride4_85532; if (t216457.none()) goto L216455; get(t216457, NM(2264), SITE(136356)); }); L216455: t216456; })) && equal(({ Value t216459; t216459 = get(({ const Value t216460 = self; const Value t216461 = get(t216460, NM(3283), SITE(136357)); if (t216461.none()) goto L216458; call(t216461, t216460, nullptr, uint32_t(0)); }), NM(1305), SITE(136358)); L216458: t216459; }), Value(2.0)));
if (truthy(wide3_85501)) {
{
Value q2_85588 = ({ const Value t216462 = x_85494; ({ const Value t216463[] = {Value(0.0), Value((num(h4_85496) * 0.56)), Value(0.0), h4_85496}; invoke(t216462, NM(225), SITE(136359), t216463, uint32_t(4)); }); });
(void)({ const Value t216464 = q2_85588; ({ const Value t216465[] = {Value(0.0), TX(13290)}; invoke(t216464, NM(226), SITE(136360), t216465, uint32_t(2)); }); });
(void)({ const Value t216466 = q2_85588; ({ const Value t216467[] = {Value(0.24), glue({TX(1724), (cab3_85533 ? Value(0.0) : ({ Value t216468 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t216468, get(G.HUD_142, NM(1545), SITE(136361))); })), TX(74)})}; invoke(t216466, NM(226), SITE(136362), t216467, uint32_t(2)); }); });
(void)({ const Value t216469 = q2_85588; ({ const Value t216470[] = {Value(1.0), glue({TX(1724), (less(get(G.HUD_142, NM(1545), SITE(136364)), Value(2.0), 1) ? Value(0.0) : (cab3_85533 ? Value(0.3) : ({ Value t216471 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t216471, get(G.HUD_142, NM(1545), SITE(136363))); }))), TX(74)})}; invoke(t216469, NM(226), SITE(136365), t216470, uint32_t(2)); }); });
(void)({ const Value t216472 = q2_85588; set(x_85494, NM(49), t216472, SITE(136366)); t216472; });
(void)({ const Value t216473 = x_85494; ({ const Value t216474[] = {Value(0.0), Value((num(h4_85496) * 0.56)), w_85495, Value((num(h4_85496) * 0.44))}; invoke(t216473, NM(235), SITE(136367), t216474, uint32_t(4)); }); });
Value u_85589 = ({ const Value t216475 = x_85494; ({ const Value t216476[] = {Value(0.0), Value(0.0), Value(0.0), sky2_85513}; invoke(t216475, NM(225), SITE(136368), t216476, uint32_t(4)); }); });
(void)({ const Value t216477 = u_85589; ({ const Value t216478[] = {Value(0.0), TX(13291)}; invoke(t216477, NM(226), SITE(136369), t216478, uint32_t(2)); }); });
(void)({ const Value t216479 = u_85589; ({ const Value t216480[] = {Value(1.0), TX(13290)}; invoke(t216479, NM(226), SITE(136370), t216480, uint32_t(2)); }); });
(void)({ const Value t216481 = u_85589; set(x_85494, NM(49), t216481, SITE(136371)); t216481; });
(void)({ const Value t216482 = x_85494; ({ const Value t216483[] = {Value(0.0), Value(0.0), w_85495, sky2_85513}; invoke(t216482, NM(235), SITE(136372), t216483, uint32_t(4)); }); });
(void)call(map_85508, undefined, nullptr, uint32_t(0));
}
}
if (over18_85503) {
{
Value q2_85590 = ({ const Value t216484 = x_85494; ({ const Value t216485[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t216486 = add(get(f3_85500, NM(38), SITE(136373)), Value(34.0)); (num(t216486) * (0.35 + (0.3 * num(veil4_85506)))); }))}; invoke(t216484, NM(225), SITE(136374), t216485, uint32_t(4)); }); });
(void)({ const Value t216487 = q2_85590; ({ const Value t216488[] = {Value(0.0), glue({TX(1724), Value((0.5 * Jmax(0.3, num(veil4_85506)))), TX(74)})}; invoke(t216487, NM(226), SITE(136375), t216488, uint32_t(2)); }); });
(void)({ const Value t216489 = q2_85590; ({ const Value t216490[] = {Value(1.0), TX(13290)}; invoke(t216489, NM(226), SITE(136376), t216490, uint32_t(2)); }); });
(void)({ const Value t216491 = q2_85590; set(x_85494, NM(49), t216491, SITE(136377)); t216491; });
(void)({ const Value t216492 = x_85494; ({ const Value t216493[] = {Value(0.0), Value(0.0), w_85495, add(get(f3_85500, NM(38), SITE(136378)), Value(34.0))}; invoke(t216492, NM(235), SITE(136379), t216493, uint32_t(4)); }); });
(void)call(map_85508, undefined, nullptr, uint32_t(0));
}
}
if ((less(get(t_85491, NM(1681), SITE(136380)), Value(2.0), 2) && less(pos_85499, Value(40.0), 0))) {
(void)({ const Value t216494 = self; ({ const Value t216495[] = {x_85494, add((truthy(wide3_85501) ? get(f3_85500, NM(3285), SITE(136381)) : (truthy(get(f3_85500, NM(1690), SITE(136383))) ? get(f3_85500, NM(156), SITE(136382)) : Value(6.0))), Value(4.0)), Value((num(w_85495) - num((truthy(({ const Value t216497 = wide3_85501; !truthy(t216497) ? t216497 : Value(!truthy(get(f3_85500, NM(1862), SITE(136387)))); })) ? get(f3_85500, NM(3286), SITE(136384)) : (truthy(({ const Value t216496 = wide3_85501; truthy(t216496) ? t216496 : get(f3_85500, NM(1690), SITE(136386)); })) ? add(get(f3_85500, NM(97), SITE(136385)), Value(4.0)) : Value(12.0)))))), add(sky2_85513, Value((truthy(tall_85512) ? 8.0 : 2.0))), Value(Jmin((H5_85511 - 6.0), (truthy(wide3_85501) ? 152.0 : (truthy(tall_85512) ? 178.0 : 124.0)))), t_85491, rival_85492, pos_85499}; invoke(t216494, NM(221), SITE(136388), t216495, uint32_t(8)); }); });
}
return undefined;
}
// get 131559
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value k_85667 = c[0]; Value d_85668 = c[1]; 
return ({ const Value t216877[] = {add(({ const Value t216878[] = {get(G.D7_3933, NM(907), SITE(136738))}; call(G.pre_3929, undefined, t216878, uint32_t(1)); }), k_85667), d_85668}; call(G.read4_3926, undefined, t216877, uint32_t(2)); });
}
// function 131596
Value w14725(const Call& c) { (void)c;   const Value id_85683 = c.fn->held_()[0];  Value p_85685 = c[0]; 
return Value(!equal(get(p_85685, NM(1), SITE(136794)), id_85683));
}
// function 132988
Value w14874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_86112 = num(c.fn->held_()[0]); const Value g_86110 = c.fn->held_()[1]; const Value S37_86111 = c.fn->held_()[2];  Value c3_86115 = c[0]; 
return Value((((less(get(c3_86115, NM(1010), SITE(138549)), Value(top2_86112), 2) && (!truthy(element(element(G.KIND11_3959, g_86110), 3.0)) || (({ Value t218698 = get(c3_86115, NM(148), SITE(138550)); less(t218698, add(S37_86111, Value(1.0)), 2); }) && ({ Value t218699 = get(c3_86115, NM(148), SITE(138551)); less(t218699, Value((num(S37_86111) - 1.0)), 3); })))) && ({ double t218703 = ({ Value t218702 = get(self, NM(304), SITE(138552)); (num(t218702) - num(({ const Value t218701 = ({ Value t218700 = get(self, NM(2676), SITE(138553)); element(t218700, get(c3_86115, NM(1), SITE(138554))); }); !t218701.none() ? t218701 : Value((-99.0)); }))); }); (t218703 > G.AGAIN_3966); })) && !truthy(({ const Value t218705 = ({ const Value t218704 = element(get(self, NM(522), SITE(138555)), g_86110); truthy(t218704) ? t218704 : Value(array()); }); ({ const Value t218706[] = {get(c3_86115, NM(1), SITE(138556))}; invoke(t218705, NM(241), SITE(138557), t218706, uint32_t(1)); }); }))));
}
// function 133301
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value e_86264 = c[0]; 
return Value(({ double t219502 = ({ double t219501 = ({ double t219498 = ({ Value t219496 = ({ const Value t219493 = e_86264; ({ const Value t219494[] = {TX(97), TX(1904)}; invoke(t219493, NM(6), SITE(139131), t219494, uint32_t(2)); }); }); (num(t219496) * (truthy(({ const Value t219495[] = {e_86264, TX(1912), TX(7605), TX(13505)}; call(G.at9_3975, undefined, t219495, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219498 * num(({ Value t219497 = get(e_86264, NM(292), SITE(139132)); add(t219497, Value((0.5 * num(get(e_86264, NM(3415), SITE(139133)))))); }))); }); (t219501 * num(({ const Value t219499 = e_86264; ({ const Value t219500[] = {Value(60.0), Value(270.0)}; invoke(t219499, NM(368), SITE(139134), t219500, uint32_t(2)); }); }))); }); (t219502 * (truthy(get(e_86264, NM(1290), SITE(139135))) ? 1.5 : 0.5)); }));
}
// function 133474
Value w15112(const Call& c) { (void)c;     Value e_86422 = c[0]; 
return Value(1.0);
}
// function 133577
Value w15165(const Call& c) { (void)c;     Value e_86480 = c[0]; 
return Value(({ double t220825 = ({ double t220824 = ({ Value t220821 = ({ const Value t220817 = e_86480; ({ const Value t220818[] = {TX(13493), TX(97), TX(177), TX(1684), TX(1904)}; invoke(t220817, NM(6), SITE(139757), t220818, uint32_t(5)); }); }); (num(t220821) * num(({ const Value t220819 = e_86480; ({ const Value t220820[] = {Value((-3.0)), Value(2.0)}; invoke(t220819, NM(350), SITE(139758), t220820, uint32_t(2)); }); }))); }); (t220824 * num(add(Value(0.3), ({ const Value t220822 = e_86480; ({ const Value t220823[] = {Value(60.0), Value(240.0)}; invoke(t220822, NM(368), SITE(139759), t220823, uint32_t(2)); }); })))); }); (t220825 * (truthy(get(e_86480, NM(2879), SITE(139760))) ? 0.5 : 1.0)); }));
}
// function 133660
Value w15242(const Call& c) { (void)c;     Value e_86557 = c[0]; 
return Value(({ double t221327 = ({ double t221325 = ({ Value t221322 = ({ Value t221319 = ({ Value t221317 = get(e_86557, NM(292), SITE(140035)); add(t221317, Value((0.5 * num(get(e_86557, NM(3415), SITE(140036)))))); }); add(t221319, Value((truthy(({ const Value t221318 = get(e_86557, NM(1290), SITE(140038)); truthy(t221318) ? t221318 : Value(less(get(e_86557, NM(69), SITE(140039)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86557, NM(223), SITE(140037)))) : 0.0))); }); (num(t221322) * num(({ const Value t221320 = e_86557; ({ const Value t221321[] = {TX(13503), TX(1904)}; invoke(t221320, NM(6), SITE(140040), t221321, uint32_t(2)); }); }))); }); (t221325 * num(({ const Value t221323 = e_86557; ({ const Value t221324[] = {Value(80.0), Value(265.0)}; invoke(t221323, NM(368), SITE(140041), t221324, uint32_t(2)); }); }))); }); (t221327 * (truthy(({ const Value t221326 = get(e_86557, NM(1290), SITE(140042)); truthy(t221326) ? t221326 : Value(less(get(e_86557, NM(69), SITE(140043)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// between 133718
Value w15274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t221576 = listOf(c[0]); Value a2_86591 = element(t221576, 0.0); Value b_86592 = element(t221576, 1.0); 
return add(a2_86591, Value(({ double t221578 = (num(b_86592) - num(a2_86591)); (t221578 * num(({ const Value t221577 = self; invoke(t221577, NM(1274), SITE(140204), nullptr, uint32_t(0)); }))); })));
}
// takes 133872
Value w15291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86653 = c[0]; 
return ({ const Value t221870 = get(self, NM(80), SITE(140450)); ({ const Value t221871[] = {({ const Value t221872 = get(element(element(G.VOX_4001, v_86653), 7.0), NM(1011), SITE(140451)); truthy(t221872) ? t221872 : v_86653; })}; invoke(t221870, NM(3438), SITE(140452), t221871, uint32_t(1)); }); });
}
// function 134255
Value w15340(const Call& c) { (void)c;     Value d_86868 = c[0]; 
return ({ const Value t222647 = get(d_86868, NM(1), SITE(141192)); ({ const Value t222648[] = {TX(13579)}; invoke(t222647, NM(325), SITE(141193), t222648, uint32_t(1)); }); });
}
// life 134543
Value w15377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86994 = c[0]; Value t223104 = c[1]; if (t223104.undef()) t223104 = Value(0.0); Value look7_86995 = t223104; 
Value l_86996 = ({ const Value t223105 = get(L2_86994, NM(892), SITE(141621)); ({ const Value t223106[] = {Value(0.0)}; invoke(t223105, NM(284), SITE(141622), t223106, uint32_t(1)); }); });
if (!truthy(get(self, NM(1765), SITE(141623)))) {
return undefined;
}
for (Walk t223107(l_86996); t223107.next();) { Value q2_86998 = t223107.now();
{
Value all6_86999 = ({ const Value t223108 = self; ({ const Value t223109[] = {get(q2_86998, NM(107), SITE(141624))}; invoke(t223108, NM(872), SITE(141625), t223109, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_86999, SITE(141626)))) {
continue;
}
Value k_87000 = element(all6_86999, double(i32(({ Value t223111 = ({ const Value t223110 = self; invoke(t223110, NM(1274), SITE(141627), nullptr, uint32_t(0)); }); (num(t223111) * num(lengthOf(all6_86999, SITE(141628)))); })) | i32(0.0)));
if ((less(lengthOf(all6_86999, SITE(141629)), Value(1.0), 1) && ({ Value t223115 = k_87000; equal(t223115, ({ Value t223113; t223113 = ({ const Value t223114 = get(self, NM(3468), SITE(141630)); if (t223114.none()) goto L223112; element(t223114, get(q2_86998, NM(107), SITE(141631))); }); L223112: t223113; })); }))) {
(void)(k_87000 = element(all6_86999, ({ Value t223118 = add(({ const Value t223116 = all6_86999; ({ const Value t223117[] = {k_87000}; invoke(t223116, NM(328), SITE(141632), t223117, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t223118), num(lengthOf(all6_86999, SITE(141633)))); })));
}
(void)({ Value t223122 = ({ const Value t223120 = self; Value t223119 = get(t223120, NM(3468), SITE(141634)); if (!truthy(t223119)) { t223119 = Value(object()); set(t223120, NM(3468), t223119, SITE(141635)); } t223119; }); Value t223123 = get(q2_86998, NM(107), SITE(141636)); ({ const Value t223121 = k_87000; put(t223122, t223123, t223121); t223121; }); });
const Value t223126 = listOf(({ const Value t223124 = self; ({ const Value t223125[] = {q2_86998, L2_86994, look7_86995}; invoke(t223124, NM(2105), SITE(141637), t223125, uint32_t(3)); }); })); Value v_87001 = element(t223126, 0.0); Value d_87002 = element(t223126, 1.0);
(void)({ const Value t223127 = self; ({ const Value t223128[] = {k_87000, ({ const Value t223129 = get(q2_86998, NM(822), SITE(141638)); truthy(t223129) ? t223129 : Value(0.0); }), add(get(q2_86998, NM(871), SITE(141639)), d_87002), made(SHAPE(2125), {v_87001, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_86998, NM(74), SITE(141640))) - 16.0))))), Value((less(get(q2_86998, NM(871), SITE(141641)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(13597), ({ const Value t223130 = get(self, NM(885), SITE(141642)); !truthy(t223130) ? t223130 : Value(!truthy(get(q2_86998, NM(1466), SITE(141643)))); })})}; invoke(t223127, NM(3372), SITE(141644), t223128, uint32_t(4)); }); });
}
}
double near11_86997 = 0.0;
for (Walk t223131(({ const Value t223134 = self; Value t223133 = get(t223134, NM(3469), SITE(141645)); if (!truthy(t223133)) { t223133 = construct(global(NM(369), SITE(141647)), nullptr, uint32_t(0)); set(t223134, NM(3469), t223133, SITE(141646)); } t223133; })); t223131.next();) { const Value t223132 = listOf(t223131.now()); Value q2_87003 = element(t223132, 0.0); Value b_87004 = element(t223132, 1.0);
if (!truthy(({ const Value t223135 = get(L2_86994, NM(2643), SITE(141648)); ({ const Value t223136[] = {q2_87003}; invoke(t223135, NM(10), SITE(141649), t223136, uint32_t(1)); }); }))) {
{
(void)({ const Value t223137 = get(self, NM(3469), SITE(141650)); ({ const Value t223138[] = {q2_87003}; invoke(t223137, NM(471), SITE(141651), t223138, uint32_t(1)); }); });
(void)({ const bool t223139 = true; set(b_87004, NM(1993), Value(t223139), SITE(141652)); t223139; });
(void)({ const Value t223140 = self; ({ const Value t223141[] = {b_87004, Value(0.8)}; invoke(t223140, NM(3470), SITE(141653), t223141, uint32_t(2)); }); });
}
}
}
for (Walk t223142(get(L2_86994, NM(2643), SITE(141654))); t223142.next();) { Value q2_87005 = t223142.now();
{
Value b_87006 = ({ const Value t223143 = get(self, NM(3469), SITE(141655)); ({ const Value t223144[] = {q2_87005}; invoke(t223143, NM(147), SITE(141656), t223144, uint32_t(1)); }); });
if (!truthy(b_87006)) {
{
(void)({ const Value t223145 = get(self, NM(3469), SITE(141657)); ({ const Value t223146[] = {q2_87005, (b_87006 = Value(object()))}; invoke(t223145, NM(150), SITE(141658), t223146, uint32_t(2)); }); });
(void)({ const Value t223147 = self; ({ const Value t223148[] = {q2_87005, b_87006}; invoke(t223147, NM(3471), SITE(141659), t223148, uint32_t(2)); }); });
}
}
const Value t223151 = listOf(({ const Value t223149 = self; ({ const Value t223150[] = {get(q2_87005, NM(100), SITE(141660)), L2_86994, look7_86995}; invoke(t223149, NM(2105), SITE(141661), t223150, uint32_t(3)); }); })); Value v_87007 = element(t223151, 0.0); Value d_87008 = element(t223151, 1.0);
if (truthy(get(b_87006, NM(590), SITE(141662)))) {
{
Value a2_87009 = get(get(self, NM(3375), SITE(141663)), NM(3376), SITE(141664));
(void)({ const Value t223152 = get(get(b_87006, NM(590), SITE(141665)), NM(590), SITE(141666)); ({ const Value t223153[] = {({ const Value t223154[] = {add(get(q2_87005, NM(871), SITE(141667)), d_87008)}; call(G.db2_4008, undefined, t223154, uint32_t(1)); }), a2_87009, Value(0.25)}; invoke(t223152, NM(3378), SITE(141668), t223153, uint32_t(3)); }); });
(void)({ Value t223156; t223156 = ({ const Value t223158 = ({ const Value t223157 = get(b_87006, NM(707), SITE(141669)); if (t223157.none()) goto L223155; get(t223157, NM(707), SITE(141670)); }); ({ const Value t223159[] = {v_87007, a2_87009, Value(0.2)}; invoke(t223158, NM(3378), SITE(141671), t223159, uint32_t(3)); }); }); L223155: t223156; });
(void)(near11_86997 = 1.0);
}
}
}
}
(void)({ const double t223160 = near11_86997; set(self, NM(3472), Value(t223160), SITE(141672)); t223160; });
return undefined;
}
// guests 134678
Value w15388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list4_87045 = c[0]; Value state4_87046 = c[1]; 
if (truthy(({ const Value t223292 = get(self, NM(885), SITE(141798)); truthy(t223292) ? t223292 : Value(less(get(self, NM(173), SITE(141799)), Value(0.1), 0)); }))) {
{
(void)({ const Value t223293 = get(self, NM(1363), SITE(141800)); invoke(t223293, NM(149), SITE(141801), nullptr, uint32_t(0)); });
(void)({ const Value t223294 = null; set(self, NM(1115), t223294, SITE(141802)); t223294; });
return undefined;
}
}
if (truthy(list4_87045)) {
{
for (Walk t223295(list4_87045); t223295.next();) { Value g_87052 = t223295.now();
{
Box* q2_87053 = box(({ const Value t223296 = get(self, NM(1363), SITE(141803)); ({ const Value t223297[] = {g_87052}; invoke(t223296, NM(147), SITE(141804), t223297, uint32_t(1)); }); }));
if (!truthy(q2_87053->v)) {
(void)({ const Value t223298 = get(self, NM(1363), SITE(141805)); ({ const Value t223299[] = {g_87052, (q2_87053->v = made(SHAPE(2128), {Value((less(({ const Value t223300 = self; invoke(t223300, NM(1274), SITE(141806), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t223301 = self; invoke(t223301, NM(1274), SITE(141807), nullptr, uint32_t(0)); }))))}))}; invoke(t223298, NM(150), SITE(141808), t223299, uint32_t(2)); }); });
}
Value C4_87054 = Value(function(w15389, "C4", 3, {Value(reinterpret_cast<uint64_t>(q2_87053), 0), self}, 2));
if (((!truthy(get(q2_87053->v, NM(404), SITE(141809))) && less(get(g_87052, NM(141), SITE(141810)), Value(9.0), 0)) && less(get(g_87052, NM(93), SITE(141811)), Value(0.0), 0))) {
{
(void)({ const bool t223302 = true; set(q2_87053->v, NM(404), Value(t223302), SITE(141812)); t223302; });
(void)({ const Value t223303[] = {TX(4355), Value(0.0), Value((-13.0))}; call(C4_87054, undefined, t223303, uint32_t(3)); });
}
}
if (truthy(get(g_87052, NM(2108), SITE(141813)))) {
(void)({ Value t223308 = q2_87053->v; ({ const bool t223307 = ({ Value t223306 = q2_87053->v; ({ const bool t223305 = ({ const bool t223304 = true; set(q2_87053->v, NM(820), Value(t223304), SITE(141814)); t223304; }); set(t223306, NM(331), Value(t223305), SITE(141815)); t223305; }); }); set(t223308, NM(892), Value(t223307), SITE(141816)); t223307; }); });
}
if (((!truthy(get(q2_87053->v, NM(892), SITE(141817))) && less(get(g_87052, NM(93), SITE(141818)), Value(0.6), 1)) && !truthy(get(g_87052, NM(896), SITE(141819))))) {
{
(void)({ const bool t223309 = true; set(q2_87053->v, NM(892), Value(t223309), SITE(141820)); t223309; });
(void)({ const Value t223310[] = {TX(1108), Value(0.0), Value((-14.0))}; call(C4_87054, undefined, t223310, uint32_t(3)); });
(void)({ const Value t223311[] = {(less(({ const Value t223312 = self; invoke(t223312, NM(1274), SITE(141821), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1047) : TX(1148)), add(Value(1.4), ({ const Value t223313 = self; invoke(t223313, NM(1274), SITE(141822), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C4_87054, undefined, t223311, uint32_t(3)); });
}
}
if (truthy(({ const Value t223317 = ({ const Value t223316 = ({ const Value t223314 = get(q2_87053->v, NM(892), SITE(141823)); !truthy(t223314) ? t223314 : Value(!truthy(get(q2_87053->v, NM(331), SITE(141824)))); }); !truthy(t223316) ? t223316 : Value(({ Value t223315 = get(g_87052, NM(93), SITE(141825)); less(t223315, add(Value(24.0), get(q2_87053->v, NM(755), SITE(141826))), 1); })); }); !truthy(t223317) ? t223317 : Value(!truthy(get(g_87052, NM(896), SITE(141827)))); }))) {
{
(void)({ const bool t223318 = true; set(q2_87053->v, NM(331), Value(t223318), SITE(141828)); t223318; });
if (less(({ const Value t223319 = self; invoke(t223319, NM(1274), SITE(141829), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t223320 = self; ({ const Value t223321[] = {TX(1117), Value(0.0), Value((-20.0)), made(SHAPE(2075), {Value(0.5), Value(0.3)})}; invoke(t223320, NM(3372), SITE(141830), t223321, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t223322 = !truthy(get(q2_87053->v, NM(820), SITE(141831))); !t223322 ? Value(t223322) : get(g_87052, NM(896), SITE(141832)); }))) {
{
(void)({ const bool t223323 = true; set(q2_87053->v, NM(820), Value(t223323), SITE(141833)); t223323; });
(void)({ const Value t223324[] = {(less(({ const Value t223325 = self; invoke(t223325, NM(1274), SITE(141834), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1047) : TX(1148)), Value(0.0), Value((-12.0))}; call(C4_87054, undefined, t223324, uint32_t(3)); });
(void)({ const Value t223326[] = {TX(1125), Value(0.9), Value((-14.0))}; call(C4_87054, undefined, t223326, uint32_t(3)); });
(void)({ const Value t223327[] = {TX(6266), Value(2.6), Value((-14.0))}; call(C4_87054, undefined, t223327, uint32_t(3)); });
}
}
}
}
for (Walk t223328(({ const Value t223329 = get(self, NM(1363), SITE(141835)); invoke(t223329, NM(415), SITE(141836), nullptr, uint32_t(0)); })); t223328.next();) { Value g_87058 = t223328.now();
if (!truthy(({ const Value t223330 = list4_87045; ({ const Value t223331[] = {g_87058}; invoke(t223330, NM(241), SITE(141837), t223331, uint32_t(1)); }); }))) {
(void)({ const Value t223332 = get(self, NM(1363), SITE(141838)); ({ const Value t223333[] = {g_87058}; invoke(t223332, NM(471), SITE(141839), t223333, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_87047 = (equal(state4_87046, TX(638)) || equal(state4_87046, TX(639)));
if ((busy3_87047 && !truthy(get(self, NM(1115), SITE(141840))))) {
(void)({ const Value t223336 = made(SHAPE(2129), {({ Value t223335 = add(get(self, NM(93), SITE(141841)), Value(6.0)); add(t223335, Value((6.0 * num(({ const Value t223334 = self; invoke(t223334, NM(1274), SITE(141842), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(1115), t223336, SITE(141843)); t223336; });
}
Value o_87048 = get(self, NM(1115), SITE(141844));
if ((((!truthy(o_87048) || !busy3_87047) || ({ Value t223337 = get(self, NM(93), SITE(141845)); less(t223337, get(o_87048, NM(469), SITE(141846)), 0); })) || less(get(o_87048, NM(86), SITE(141847)), Value(3.0), 1))) {
return undefined;
}
({ const Value t223338 = o_87048; const Value t223340 = get(t223338, NM(86), SITE(141848)); const double t223341 = (num(t223340) + 1.0); set(t223338, NM(86), Value(t223341), SITE(141849)); t223341; });
(void)({ const Value t223344 = ({ Value t223343 = add(get(self, NM(93), SITE(141850)), Value(16.0)); add(t223343, Value((30.0 * num(({ const Value t223342 = self; invoke(t223342, NM(1274), SITE(141851), nullptr, uint32_t(0)); }))))); }); set(o_87048, NM(469), t223344, SITE(141852)); t223344; });
double side7_87049 = (less(({ const Value t223345 = self; invoke(t223345, NM(1274), SITE(141853), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C3_87050 = Value(function(w15390, "C3", 3, {Value(side7_87049), self}, 2)); double stay_87051 = (18.0 + (40.0 * num(({ const Value t223346 = self; invoke(t223346, NM(1274), SITE(141854), nullptr, uint32_t(0)); }))));
(void)({ const Value t223347[] = {TX(4355), Value(0.0), Value((-13.0))}; call(C3_87050, undefined, t223347, uint32_t(3)); });
(void)({ const Value t223348[] = {TX(1108), Value(6.6), Value((-14.0))}; call(C3_87050, undefined, t223348, uint32_t(3)); });
(void)({ const Value t223349[] = {TX(1047), Value(8.4), Value((-12.0))}; call(C3_87050, undefined, t223349, uint32_t(3)); });
if (less(({ const Value t223350 = self; invoke(t223350, NM(1274), SITE(141855), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t223351 = self; ({ const Value t223352[] = {TX(1117), Value(14.0), Value((-20.0)), made(SHAPE(2130), {Value(0.5), Value(0.3), TX(3060)})}; invoke(t223351, NM(3372), SITE(141856), t223352, uint32_t(4)); }); });
}
(void)({ const Value t223353[] = {TX(1148), Value(stay_87051), Value((-12.0))}; call(C3_87050, undefined, t223353, uint32_t(3)); });
(void)({ const Value t223354[] = {TX(1125), Value((stay_87051 + 0.9)), Value((-14.0))}; call(C3_87050, undefined, t223354, uint32_t(3)); });
(void)({ const Value t223355[] = {TX(6266), Value((stay_87051 + 2.6)), Value((-14.0))}; call(C3_87050, undefined, t223355, uint32_t(3)); });
return undefined;
}
// C4 134688
Value w15389(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_87053 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87055 = c[0]; Value w_87056 = c[1]; Value d_87057 = c[2]; 
if (truthy(({ const bool t223358 = !equal(get(self, NM(62), SITE(141857)), TX(1553)); t223358 ? Value(t223358) : ({ const Value t223356 = k_87055; ({ const Value t223357[] = {TX(668)}; invoke(t223356, NM(325), SITE(141858), t223357, uint32_t(1)); }); }); }))) {
(void)({ const Value t223359 = self; ({ const Value t223360[] = {k_87055, w_87056, Value((num(d_87057) - 3.0)), made(SHAPE(2075), {get(q2_87053->v, NM(77), SITE(141859)), Value(0.3)})}; invoke(t223359, NM(3372), SITE(141860), t223360, uint32_t(4)); }); });
}
return undefined;
}
// X 135977
Value w15554(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_87647 = c[0]; 
return ({ Value t225148 = get(self, NM(1027), SITE(143544)); add(t225148, Value((num(m3_87647) * num(get(get(self, NM(141), SITE(143545)), NM(107), SITE(143546)))))); });
}
// function 136217
Value w15578(const Call& c) { (void)c;   const Value n3_87745 = c.fn->held_()[0];  Value m3_87746 = c[0]; Value kw_87747 = c[1]; Value i_87748 = c[2]; 
Value v_87749 = (truthy(n3_87745) ? Value(({ double t225466 = ((num(kw_87747) * 30000.0) / M_PI); (t225466 / (num(i_87748) * 100.0)); })) : kw_87747);
return ((less(i_87748, Value(3.0), 1) && less(v_87749, element(m3_87746, 1.0), 1)) ? listed({Value((num(i_87748) * 100.0)), v_87749}) : m3_87746);
}
// function 136562
Value w15596(const Call& c) { (void)c;     Value q2_87911 = c[0]; 
return Value(less(element(q2_87911, 0.0), Value(300.0), 1));
}
// function 137803
Value w15680(const Call& c) { (void)c;     Value l_88501 = c[0]; 
return get(l_88501, NM(195), SITE(145764));
}
// function 138670
Value w15787(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_88826 = c.fn->held_()[0];  Value c2_88831 = c[0]; 
return ({ const Value t228832 = self; ({ const Value t228833[] = {p_88826, c2_88831}; invoke(t228832, NM(1593), SITE(147289), t228833, uint32_t(2)); }); });
}
// axis 138678
Value w15788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88833 = c[0]; Value name_88834 = c[1]; Value dt_88835 = c[2]; 
Value v_88836 = ({ const Value t228834 = self; ({ const Value t228835[] = {p_88833, element(get(self, NM(41), SITE(147290)), name_88834)}; invoke(t228834, NM(1593), SITE(147291), t228835, uint32_t(2)); }); });
if ((less(v_88836, Value(0.02), 1) && less(v_88836, Value(0.98), 0))) {
(void)({ const bool t228836 = false; put(get(self, NM(3569), SITE(147292)), name_88834, Value(t228836)); t228836; });
}
(void)(v_88836 = ({ const Value t228837[] = {Value(({ double t228839 = ({ Value t228838 = v_88836; (num(t228838) - num(get(self, NM(1993), SITE(147293)))); }); (t228839 / (1.0 - (num(get(self, NM(1993), SITE(147294))) * 1.6))); }))}; call(G.clamp26_4113, undefined, t228837, uint32_t(1)); }));
if (truthy(element(get(self, NM(3569), SITE(147295)), name_88834))) {
{
Value old2_88837 = ({ const Value t228840 = element(get(self, NM(141), SITE(147296)), name_88834); truthy(t228840) ? t228840 : Value(0.0); }); double on13_88838 = (less(v_88836, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_88836 = Value((less(Value(on13_88838), old2_88837, 1) ? Jmin(1.0, num(add(old2_88837, Value((num(dt_88835) / 0.16))))) : Jmax(on13_88838, (num(old2_88837) - (num(dt_88835) / 0.09))))));
return v_88836;
}
}
return ({ const Value t228843 = ({ Value t228842 = listed({Value(std::sqrt(num(v_88836))), v_88836, Value(({ Value t228841 = v_88836; (num(t228841) * num(v_88836)); }))}); element(t228842, get(self, NM(456), SITE(147297))); }); !t228843.none() ? t228843 : v_88836; });
}
// function 138743
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value b_88860 = c[0]; 
return ({ const Value t228940 = get(b_88860, NM(3546), SITE(147407)); truthy(t228940) ? t228940 : Value(({ Value t228939 = get(b_88860, NM(470), SITE(147408)); less(t228939, Value(G.ON_4112), 1); })); });
}
// clamp27 138836
Value w15805(const Call& c) { (void)c;     Value x_88880 = c[0]; Value t229002 = c[1]; if (t229002.undef()) t229002 = Value(0.0); Value a2_88881 = t229002; Value t229003 = c[2]; if (t229003.undef()) t229003 = Value(1.0); Value b_88882 = t229003; 
return (less(x_88880, a2_88881, 0) ? a2_88881 : (less(x_88880, b_88882, 1) ? b_88882 : x_88880));
}
// faultCost 139666
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value x_88990 = c[0]; Value b_88991 = c[1]; 
return Value(({ double t229224 = ({ Value t229220 = get(({ Value t229217 = G.FAULTS_4159; element(t229217, get(x_88990, NM(154), SITE(147608))); }), NM(500), SITE(147609)); (num(t229220) * num(({ const Value t229219 = element(b_88991, get(({ Value t229218 = G.FAULTS_4159; element(t229218, get(x_88990, NM(154), SITE(147610))); }), NM(1693), SITE(147611))); truthy(t229219) ? t229219 : Value(0.0); }))); }); (t229224 * num((truthy(({ const Value t229222 = G.ONCE2_4162; ({ const Value t229223[] = {get(x_88990, NM(154), SITE(147612))}; invoke(t229222, NM(241), SITE(147613), t229223, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t229221[] = {x_88990}; call(G.grown_4161, undefined, t229221, uint32_t(1)); })))); }));
}
// note 139752
Value w15862(const Call& c) { (void)c;     Value s2_89005 = c[0]; Value text2_89006 = c[1]; Value t229250 = c[2]; if (t229250.undef()) t229250 = TX(26); Value tone3_89007 = t229250; 
(void)({ const Value t229251 = get(s2_89005, NM(1901), SITE(147635)); ({ const Value t229252[] = {made(SHAPE(2223), {get(s2_89005, NM(368), SITE(147636)), get(s2_89005, NM(1789), SITE(147637)), text2_89006, tone3_89007})}; invoke(t229251, NM(5), SITE(147638), t229252, uint32_t(1)); }); });
if (less(lengthOf(get(s2_89005, NM(1901), SITE(147639)), SITE(147640)), Value(900.0), 1)) {
(void)({ const Value t229253 = get(s2_89005, NM(1901), SITE(147641)); invoke(t229253, NM(200), SITE(147642), nullptr, uint32_t(0)); });
}
return undefined;
}
// known2 139784
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89017 = c[0]; Value d_89018 = c[1]; 
(void)({ const Value t229275 = ({ const Value t229274[] = {add(get(s2_89017, NM(18), SITE(147649)), d_89018), Value(0.0), Value(100.0)}; call(G.clamp28_4128, undefined, t229274, uint32_t(3)); }); set(s2_89017, NM(18), t229275, SITE(147650)); t229275; });
return undefined;
}
// finance 140632
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89310 = c[0]; Value id_89311 = c[1]; 
(void)({ const Value t229902[] = {s2_89310}; call(G.free2_4290, undefined, t229902, uint32_t(1)); });
Value l_89312 = ({ const Value t229903 = get(s2_89310, NM(1654), SITE(148143)); ({ const Value t229904[] = {Value(function(w16069, "", 1, {id_89311}, 2))}; invoke(t229903, NM(326), SITE(148144), t229904, uint32_t(1)); }); });
(void)({ const Value t229905[] = {l_89312, TX(13871)}; call(G.need2_4289, undefined, t229905, uint32_t(2)); });
(void)({ const Value t229906[] = {Value((((less(get(l_89312, NM(492), SITE(148145)), Value(12000.0), 3) && less(get(s2_89310, NM(18), SITE(148146)), Value(40.0), 3)) && !truthy(get(s2_89310, NM(1851), SITE(148147)))) && !({ Value t229908 = get(get(s2_89310, NM(1815), SITE(148148)), NM(3624), SITE(148149)); less(t229908, ({ const Value t229907[] = {s2_89310}; call(G.stamp2_4225, undefined, t229907, uint32_t(1)); }), 1); }))), TX(13902)}; call(G.need2_4289, undefined, t229906, uint32_t(2)); });
(void)({ const Value t229909[] = {Value(less(lengthOf(get(s2_89310, NM(1363), SITE(148150)), SITE(148151)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229909, uint32_t(2)); });
Value down5_89313 = ({ const Value t229910[] = {Value((num(get(l_89312, NM(492), SITE(148152))) * 0.35))}; call(G.round52_4133, undefined, t229910, uint32_t(1)); }); double rest5_89314 = (num(get(l_89312, NM(492), SITE(148153))) - num(down5_89313));
(void)({ const Value t229911[] = {s2_89310, down5_89313}; call(G.cash_4292, undefined, t229911, uint32_t(2)); });
(void)({ const Value t229912 = made(SHAPE(2240), {Value(Jround((rest5_89314 * 1.12))), Value(rest5_89314), Value(Jround((rest5_89314 * 0.006))), get(get(l_89312, NM(898), SITE(148154)), NM(1), SITE(148155))}); set(s2_89310, NM(1851), t229912, SITE(148156)); t229912; });
(void)f4379(s2_89310, Value(rest5_89314), TX(2793));
(void)({ const Value t229913 = G.A2_4293; ({ const Value t229914[] = {s2_89310, id_89311}; invoke(t229913, NM(1959), SITE(148157), t229914, uint32_t(2)); }); });
(void)({ const Value t229915[] = {s2_89310, glue({({ const Value t229916[] = {Value(rest5_89314)}; call(G.money_4132, undefined, t229916, uint32_t(1)); }), TX(13903), ({ const Value t229917[] = {get(get(s2_89310, NM(1851), SITE(148158)), NM(1789), SITE(148159))}; call(G.money_4132, undefined, t229917, uint32_t(1)); }), TX(13904)})}; call(G.note_4199, undefined, t229915, uint32_t(2)); });
return undefined;
}
// function 142410
Value w16241(const Call& c) { (void)c;     Value x_89746 = c[0]; 
return element(x_89746, 1.0);
}
// engine 142457
Value w16284(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89815 = c[0]; Value arg_89816 = c[1]; 
return ({ const Value t231957 = ({ const Value t231953 = G.W5_4348; ({ const Value t231954[] = {s2_89815, arg_89816}; invoke(t231953, NM(1793), SITE(150029), t231954, uint32_t(2)); }); }); truthy(t231957) ? t231957 : ({ const Value t231955 = G.V2_4347; ({ const Value t231956[] = {s2_89815}; invoke(t231955, NM(2079), SITE(150030), t231956, uint32_t(1)); }); }); });
}
// function 142474
Value w16298(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89838 = c.fn->held_()[0];  Value x_89847 = c[0]; 
return made(SHAPE(2301), {TX(2311), get(get(x_89847, NM(898), SITE(150168)), NM(78), SITE(150169)), ({ const Value t232081[] = {get(x_89847, NM(898), SITE(150170))}; call(G.coatOf_4212, undefined, t232081, uint32_t(1)); }), ({ const Value t232082[] = {get(get(x_89847, NM(898), SITE(150171)), NM(78), SITE(150172))}; call(G.carName_4149, undefined, t232082, uint32_t(1)); }), glue({({ const Value t232083[] = {get(x_89847, NM(492), SITE(150173))}; call(G.money_4132, undefined, t232083, uint32_t(1)); }), TX(2677), get(({ Value t232084 = G.CARS3_4143; element(t232084, get(get(x_89847, NM(898), SITE(150174)), NM(78), SITE(150175))); }), NM(368), SITE(150176)), TX(2582), (({ Value t232085 = get(x_89847, NM(492), SITE(150178)); less(t232085, get(s2_89838, NM(852), SITE(150179)), 1); }) ? TX(14408) : get(x_89847, NM(127), SITE(150177)))}), listed({({ const Value t232086[] = {({ const Value t232087[] = {get(get(x_89847, NM(898), SITE(150180)), NM(78), SITE(150181))}; call(G.carName_4149, undefined, t232087, uint32_t(1)); }), listed({TX(3344), get(x_89847, NM(1), SITE(150182))})}; call(G.go_4342, undefined, t232086, uint32_t(2)); })})});
}
// bank 142490
Value w16311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89867 = c[0]; 
Value bad_89868 = ({ const Value t232150[] = {s2_89867}; call(G.hopeless_4298, undefined, t232150, uint32_t(1)); });
return made(SHAPE(2308), {TX(2793), TX(3361), glue({(truthy(get(s2_89867, NM(1851), SITE(150258))) ? glue({TX(14467), ({ const Value t232151[] = {get(get(s2_89867, NM(1851), SITE(150254)), NM(37), SITE(150255))}; call(G.money_4132, undefined, t232151, uint32_t(1)); }), TX(14468), ({ const Value t232152[] = {({ const Value t232153[] = {get(s2_89867, NM(1851), SITE(150256))}; call(G.weekly_4301, undefined, t232153, uint32_t(1)); })}; call(G.money_4132, undefined, t232152, uint32_t(1)); }), TX(14469)}) : (less(get(s2_89867, NM(852), SITE(150257)), Value(0.0), 0) ? TX(14470) : TX(14471)))}), G.SCREENS_4344, ({ Arr* t232154 = array(3); spread(t232154, ({ const Value t232155[] = {s2_89867}; call(G.base8_4345, undefined, t232155, uint32_t(1)); })); t232154->push(listed({TX(14472), ({ const Value t232156[] = {({ const Value t232157[] = {({ const Value t232158 = get(s2_89867, NM(1363), SITE(150259)); ({ const Value t232159[] = {G.worth_5965}; invoke(t232158, NM(41), SITE(150260), t232159, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t232157, uint32_t(1)); })}; call(G.money_4132, undefined, t232156, uint32_t(1)); })})); spread(t232154, ({ const Value t232164 = ({ const Value t232162 = ({ const Value t232160 = global(NM(2), SITE(150261)); ({ const Value t232161[] = {get(s2_89867, NM(1839), SITE(150262))}; invoke(t232160, NM(3), SITE(150263), t232161, uint32_t(1)); }); }); ({ const Value t232163[] = {Value(function(w16312, "", 1, {}, 2))}; invoke(t232162, NM(4), SITE(150264), t232163, uint32_t(1)); }); }); ({ const Value t232165[] = {Value(function(w16313, "", 1, {}, 2))}; invoke(t232164, NM(41), SITE(150265), t232165, uint32_t(1)); }); })); Value{t232154}; }), listed({made(SHAPE(634), {TX(14473), (less(get(s2_89867, NM(852), SITE(150266)), Value(0.0), 0) ? TX(14474) : TX(26)), ({ Arr* t232166 = array(4); spread(t232166, (less(get(s2_89867, NM(852), SITE(150271)), Value(0.0), 0) ? listed({({ const Value t232167[] = {TX(14475), listed({TX(14476)}), made(SHAPE(2309), {Value(((-num(get(s2_89867, NM(852), SITE(150267)))) + 500.0)), glue({TX(14477), ({ const Value t232168[] = {({ Value t232173 = ({ const Value t232172 = ({ Value t232170; t232170 = ({ const Value t232171 = get(s2_89867, NM(1851), SITE(150268)); if (t232171.none()) goto L232169; get(t232171, NM(37), SITE(150269)); }); L232169: t232170; }); truthy(t232172) ? t232172 : Value(0.0); }); add(t232173, Value((((-num(get(s2_89867, NM(852), SITE(150270)))) + 500.0) * 1.12))); })}; call(G.money_4132, undefined, t232168, uint32_t(1)); }), TX(2621)}), Value(true)})}; call(G.ch_4341, undefined, t232167, uint32_t(3)); })}) : Value(array()))); spread(t232166, (truthy(({ const Value t232180 = get(s2_89867, NM(1851), SITE(150277)); !truthy(t232180) ? t232180 : Value(less(get(s2_89867, NM(852), SITE(150278)), Value(0.0), 1)); })) ? ({ const Value t232178 = ({ const Value t232176 = ({ Arr* t232174 = array(1); spread(t232174, ({ const Value t232175[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_89867, NM(1851), SITE(150272)), NM(37), SITE(150273)))))})}; construct(global(NM(428), SITE(150274)), t232175, uint32_t(1)); })); Value{t232174}; }); ({ const Value t232177[] = {Value(function(w16314, "", 1, {s2_89867}, 2))}; invoke(t232176, NM(4), SITE(150275), t232177, uint32_t(1)); }); }); ({ const Value t232179[] = {Value(function(w16315, "", 1, {s2_89867}, 2))}; invoke(t232178, NM(41), SITE(150276), t232179, uint32_t(1)); }); }) : Value(array()))); spread(t232166, (truthy(({ const Value t232184 = get(s2_89867, NM(1851), SITE(150280)); truthy(t232184) ? t232184 : Value(less(get(s2_89867, NM(852), SITE(150281)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t232182 = ({ const Value t232181[] = {s2_89867}; call(G.loanSizes_4302, undefined, t232181, uint32_t(1)); }); ({ const Value t232183[] = {Value(function(w16316, "", 1, {s2_89867}, 2))}; invoke(t232182, NM(41), SITE(150279), t232183, uint32_t(1)); }); }))); spread(t232166, (truthy(bad_89868) ? listed({({ const Value t232185[] = {TX(14478), listed({TX(2808)}), made(SHAPE(636), {TX(14479)})}; call(G.ch_4341, undefined, t232185, uint32_t(3)); })}) : Value(array()))); Value{t232166}; })}), made(SHAPE(634), {TX(14480), glue({(({ Value t232187 = get(s2_89867, NM(1894), SITE(150286)); less(t232187, ({ const Value t232186[] = {s2_89867}; call(G.stamp2_4225, undefined, t232186, uint32_t(1)); }), 1); }) ? TX(14481) : (truthy(get(s2_89867, NM(1891), SITE(150285))) ? glue({get(s2_89867, NM(1892), SITE(150282)), TX(14482), (less(get(s2_89867, NM(1892), SITE(150283)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14483), Value(Jround(((Jpow(1.45, num(get(s2_89867, NM(1891), SITE(150284)))) - 1.0) * 100.0))), TX(14484)}) : TX(14485)))}), Value(array())}), made(SHAPE(659), {Value(1.0), TX(14486), ({ Value t232188 = G.LEVELNAME_4177; element(t232188, get(s2_89867, NM(395), SITE(150287))); }), TX(14487), ({ const Value t232189 = G.LEVELNAME_4177; ({ const Value t232190[] = {Value(function(w16317, "", 2, {s2_89867}, 2))}; invoke(t232189, NM(41), SITE(150288), t232190, uint32_t(1)); }); })})})});
}
// run 142521
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t232221; t232221 = ({ const Value t232222 = get(get(get(self, NM(3283), SITE(150316)), NM(616), SITE(150317)), NM(2158), SITE(150318)); if (t232222.none()) goto L232220; get(t232222, NM(304), SITE(150319)); }); L232220: t232221; });
}
// function 143347
Value w16397(const Call& c) { (void)c;   const Value c2_90054 = c.fn->held_()[0];  Value p_90055 = c[0]; 
return ({ const Value t232691 = p_90055; ({ const Value t232692[] = {Value(0.37), Value(0.28), Value(function(w16398, "", 1, {}, 2)), ({ Value t232694 = ({ const Value t232693 = get(get(c2_90054, NM(81), SITE(150975)), NM(2798), SITE(150976)); !t232693.none() ? t232693 : Value((-0.02)); }); add(t232694, Value((0.003 * std::sin((num(get(c2_90054, NM(93), SITE(150977))) * 2.2))))); })}; invoke(t232691, NM(404), SITE(150978), t232692, uint32_t(4)); }); });
}
// sheet9 143572
Value f16449(Value a2_90185, Value b_90186, Value c2_90187, Value d_90188, Value main_90189, Value u_90190, Value paper2_90177, Value p_90183) { 
if (!truthy(paper2_90177)) {
{
(void)({ const Value t233078 = p_90183; ({ const Value t233079[] = {a2_90185, b_90186, Value((num(c2_90187) - num(a2_90185))), Value((num(d_90188) - num(b_90186))), TX(14565), Value(0.0)}; invoke(t233078, NM(97), SITE(151390), t233079, uint32_t(6)); }); });
{ Value y_90191 = add(b_90186, Value(0.09));
for (; less(y_90191, d_90188, 0); (void)(y_90191 = add(y_90191, Value(0.13)))) {
(void)({ const Value t233081 = p_90183; ({ const Value t233082[] = {listed({listed({a2_90185, y_90191}), listed({c2_90187, add(y_90191, Value(0.015))})}), TX(14569), Value(0.006)}; invoke(t233081, NM(156), SITE(151391), t233082, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t233083 = p_90183; ({ const Value t233084[] = {a2_90185, b_90186, Value((num(c2_90187) - num(a2_90185))), Value((num(d_90188) - num(b_90186))), (truthy(double(i32(num(u_90190)) & i32(1.0))) ? TX(14570) : TX(14564)), Value(0.0)}; invoke(t233083, NM(97), SITE(151392), t233084, uint32_t(6)); }); });
{ double y_90192 = (num(d_90188) - 0.05);
for (; less(Value(y_90192), b_90186, 1); (void)(y_90192 = (y_90192 - 0.034))) {
{ Value q2_90193 = add(a2_90185, Value(0.03));
for (; less(q2_90193, c2_90187, 0); (void)(q2_90193 = add(q2_90193, Value(0.15)))) {
if ((((!truthy(main_90189) || ({ double t233087 = y_90192; (t233087 < (num(element(main_90189, 1.0)) - 0.02)); })) || ({ double t233088 = y_90192; less(Value(t233088), add(element(main_90189, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t233089 = add(q2_90193, Value(0.06)); (num(t233089) - num(element(main_90189, 0.0))); })) > 0.36))) {
(void)({ const Value t233090 = p_90183; ({ const Value t233091[] = {listed({listed({q2_90193, Value(y_90192)}), listed({add(q2_90193, Value(0.12)), Value(y_90192)})}), TX(14571), Value(0.009)}; invoke(t233090, NM(156), SITE(151393), t233091, uint32_t(3)); }); });
}
} }
} }
{ Value q2_90194 = add(a2_90185, Value(0.5));
for (; less(q2_90194, c2_90187, 0); (void)(q2_90194 = add(q2_90194, Value(0.5)))) {
(void)({ const Value t233093 = p_90183; ({ const Value t233094[] = {listed({listed({q2_90194, b_90186}), listed({add(q2_90194, Value(0.02)), d_90188})}), TX(14572), Value(0.008)}; invoke(t233093, NM(156), SITE(151394), t233094, uint32_t(3)); }); });
} }
if (truthy(main_90189)) {
{
(void)({ const Value t233095 = p_90183; ({ const Value t233096[] = {Value((num(element(main_90189, 0.0)) - 0.34)), Value((num(element(main_90189, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(14564), Value(0.0)}; invoke(t233095, NM(97), SITE(151395), t233096, uint32_t(6)); }); });
(void)({ const Value t233097 = p_90183; ({ const Value t233098[] = {TX(14573), element(main_90189, 0.0), add(element(main_90189, 1.0), Value(0.092)), Value(0.086), TX(13115)}; invoke(t233097, NM(93), SITE(151396), t233098, uint32_t(5)); }); });
(void)({ const Value t233099 = p_90183; ({ const Value t233100[] = {TX(14574), element(main_90189, 0.0), add(element(main_90189, 1.0), Value(0.012)), Value(0.086), TX(13115)}; invoke(t233099, NM(93), SITE(151397), t233100, uint32_t(5)); }); });
}
}
return undefined;
}
// function 143917
Value w16488(const Call& c) { (void)c;   const Value c2_90309 = c.fn->held_()[0];  Value p_90310 = c[0]; 
(void)({ const Value t233357 = p_90310; ({ const Value t233358[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t233357, NM(97), SITE(151663), t233358, uint32_t(7)); }); });
(void)({ const Value t233359 = p_90310; ({ const Value t233360[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(2502), Value(0.02)}; invoke(t233359, NM(215), SITE(151664), t233360, uint32_t(3)); }); });
double u_90311 = Jmod(num(get(c2_90309, NM(93), SITE(151665))), 6.0);
if ((u_90311 < 0.5)) {
(void)({ const Value t233361 = p_90310; ({ const Value t233362[] = {Value(0.2), Value((0.15 - ((u_90311 * u_90311) * 0.6))), Value(0.006), Value(0.01), TX(3435), Value(0.0)}; invoke(t233361, NM(586), SITE(151666), t233362, uint32_t(6)); }); });
}
return undefined;
}
// star 144063
Value w16537(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4449;
}
// on3 144075
Value w16545(const Call& c) { (void)c;     Value t_90365 = c[0]; Value a2_90366 = c[1]; Value b_90367 = c[2]; 
return Value((less(t_90365, a2_90366, 3) && less(t_90365, b_90367, 0)));
}
// wood3 144088
Value w16551(const Call& c) { (void)c;     Value p_90381 = c[0]; Value y_90382 = c[1]; 
return ({ const Value t233460 = p_90381; ({ const Value t233461[] = {Value((-0.1)), y_90382, Value(0.14), Value(0.035), TX(3762)}; invoke(t233460, NM(97), SITE(151744), t233461, uint32_t(5)); }); });
}
// function 144120
Value w16555(const Call& c) { (void)c;     Value p2_90394 = c[0]; 
(void)({ const Value t233472 = p2_90394; ({ const Value t233473[] = {TX(14595), TX(14596)}; invoke(t233472, NM(755), SITE(151747), t233473, uint32_t(2)); }); });
{ double n3_90395 = 0.0;
for (; (n3_90395 < 7.0); (n3_90395 = (n3_90395 + 1.0))) {
(void)({ const Value t233475 = p2_90394; ({ const Value t233476[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_90395 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_90395 * 0.034)))})}), TX(14597), Value(0.008)}; invoke(t233475, NM(156), SITE(151748), t233476, uint32_t(3)); }); });
} }
return undefined;
}
// key5 145350
Value w16758(const Call& c) { (void)c;     Value s2_90820 = c[0]; 
return ({ const Value t234615 = listed({TX(2563), Value(Jround((num(({ const Value t234614 = get(s2_90820, NM(68), SITE(152537)); !t234614.none() ? t234614 : Value(14.0); })) * 3.0))), get(s2_90820, NM(463), SITE(152538)), get(s2_90820, NM(1309), SITE(152539)), get(s2_90820, NM(26), SITE(152540))}); invoke(t234615, NM(42), SITE(152541), nullptr, uint32_t(0)); });
}
// piston 145998
Value w16820(const Call& c) { (void)c;     Value p_90989 = c[0]; 
(void)({ const Value t235117 = p_90989; ({ const Value t235118[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235117, NM(97), SITE(152930), t235118, uint32_t(5)); }); });
(void)({ const Value t235119 = p_90989; ({ const Value t235120[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t235121 = p_90989; ({ const Value t235122[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3690)}), listed({Value(0.4), TX(3862)}), listed({Value(1.0), TX(14823)})}; invoke(t235121, NM(192), SITE(152931), t235122, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t235119, NM(97), SITE(152932), t235120, uint32_t(7)); }); });
for (Walk t235123(listed({Value(0.1), Value(0.088), Value(0.076)})); t235123.next();) { Value y_90990 = t235123.now();
(void)({ const Value t235124 = p_90989; ({ const Value t235125[] = {listed({listed({Value(0.02), y_90990}), listed({Value(0.176), y_90990})}), TX(209), Value(0.004)}; invoke(t235124, NM(156), SITE(152933), t235125, uint32_t(3)); }); });
}
(void)({ const Value t235126 = p_90989; ({ const Value t235127[] = {Value(0.098), Value(0.052), Value(0.018), TX(209)}; invoke(t235126, NM(80), SITE(152934), t235127, uint32_t(4)); }); });
(void)({ const Value t235128 = p_90989; ({ const Value t235129[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(14824), Value(0.008)}; invoke(t235128, NM(156), SITE(152935), t235129, uint32_t(3)); }); });
(void)({ const Value t235130 = p_90989; ({ const Value t235131[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(14824), Value(0.006)}; invoke(t235130, NM(156), SITE(152936), t235131, uint32_t(3)); }); });
(void)({ const Value t235132 = p_90989; ({ const Value t235133[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(3828)}; invoke(t235132, NM(586), SITE(152937), t235133, uint32_t(5)); }); });
(void)({ const Value t235134 = p_90989; ({ const Value t235135[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(3851), Value(1.0), Value(0.008)}; invoke(t235134, NM(97), SITE(152938), t235135, uint32_t(7)); }); });
(void)({ const Value t235136 = p_90989; ({ const Value t235137[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(3851), Value(0.007)}; invoke(t235136, NM(146), SITE(152939), t235137, uint32_t(7)); }); });
(void)({ const Value t235138 = p_90989; ({ const Value t235139[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235138, NM(97), SITE(152940), t235139, uint32_t(7)); }); });
(void)({ const Value t235140 = p_90989; ({ const Value t235141[] = {TX(14825), Value(0.26), Value(0.063), Value(0.026), TX(4022)}; invoke(t235140, NM(93), SITE(152941), t235141, uint32_t(5)); }); });
(void)({ const Value t235142 = p_90989; ({ const Value t235143[] = {TX(14826), Value(0.26), Value(0.034), Value(0.026), TX(4022)}; invoke(t235142, NM(93), SITE(152942), t235143, uint32_t(5)); }); });
return undefined;
}
// at 146698
Value w16893(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91178 = c.fn->held_()[0]; const Value t0_91180 = c.fn->held_()[1];  Value t_91181 = c[0]; 
return made(SHAPE(2353), {({ const Value t235669 = w_91178; ({ const Value t235670[] = {t_91181}; invoke(t235669, NM(6), SITE(153344), t235670, uint32_t(1)); }); }), made(SHAPE(2364), {({ const Value t235671[] = {t_91181, add(t0_91180, Value(0.2)), add(t0_91180, Value(3.5))}; call(G.on5_4517, undefined, t235671, uint32_t(3)); })})});
}
// function 146726
Value w16905(const Call& c) { (void)c;     Value p2_91207 = c[0]; 
(void)({ const Value t235752 = p2_91207; ({ const Value t235753[] = {({ const Value t235754 = global(NM(126), SITE(153400)); ({ const Value t235755[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w16906, "", 2, {}, 2))}; invoke(t235754, NM(127), SITE(153401), t235755, uint32_t(2)); }); }), TX(2428)}; invoke(t235752, NM(571), SITE(153402), t235753, uint32_t(2)); }); });
(void)({ const Value t235756 = p2_91207; ({ const Value t235757[] = {Value(0.0), Value(0.0), Value(0.011), TX(197), Value(0.0)}; invoke(t235756, NM(80), SITE(153403), t235757, uint32_t(5)); }); });
return undefined;
}
// function 146964
Value w16947(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91306 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91307 = c[0]; 
(void)({ const Value t236060 = p3_91307; ({ const Value t236061[] = {TX(14916), TX(2477), Value(0.0)}; invoke(t236060, NM(755), SITE(153575), t236061, uint32_t(3)); }); });
(void)({ const Value t236062 = p3_91307; ({ const Value t236063[] = {TX(14917), ({ Value t236064 = listed({TX(3851), TX(204), TX(3862), TX(2398), TX(2505), TX(3852), TX(3561)}); element(t236064, n3_91306->v); }), G.INK14_4563, Value(0.006)}; invoke(t236062, NM(755), SITE(153576), t236063, uint32_t(4)); }); });
(void)({ const Value t236065 = p3_91307; ({ const Value t236066[] = {TX(14918), (equal(n3_91306->v, Value(4.0)) ? TX(14919) : TX(2491)), Value(0.0)}; invoke(t236065, NM(755), SITE(153577), t236066, uint32_t(3)); }); });
(void)({ const Value t236067 = p3_91307; ({ const Value t236068[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4217), Value(0.008)}; invoke(t236067, NM(156), SITE(153578), t236068, uint32_t(3)); }); });
if (equal(n3_91306->v, Value(4.0))) {
(void)({ const Value t236069 = p3_91307; ({ const Value t236070[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(319), Value(0.004)}; invoke(t236069, NM(156), SITE(153579), t236070, uint32_t(3)); }); });
}
return undefined;
}
// function 147026
Value w16956(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91322 = c[0]; 
return ({ const Value t236159[] = {p3_91322, Value(0.56)}; call(G.sack2_3789, undefined, t236159, uint32_t(2)); });
}
// function 147106
Value w16971(const Call& c) { (void)c;   const Value u_91355 = c.fn->held_()[0];  Value p_91356 = c[0]; 
return ({ const Value t236252 = p_91356; ({ const Value t236253[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(14954), Value((0.5 * std::sin((num(u_91355) * M_PI)))), TX(74)}), Value(0.0)}; invoke(t236252, NM(80), SITE(153698), t236253, uint32_t(5)); }); });
}
// function 147513
Value w17045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91567 = c[0]; 
(void)({ const Value t236735 = p3_91567; ({ const Value t236736[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4155), G.INK14_4563, Value(0.06)}; invoke(t236735, NM(97), SITE(153977), t236736, uint32_t(7)); }); });
(void)({ const Value t236737 = p3_91567; ({ const Value t236738[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(2477)}; invoke(t236737, NM(97), SITE(153978), t236738, uint32_t(5)); }); });
(void)({ const Value t236739 = p3_91567; ({ const Value t236740[] = {TX(15008), Value(0.0), TX(2477), Value(0.022)}; invoke(t236739, NM(755), SITE(153979), t236740, uint32_t(4)); }); });
(void)({ const Value t236741 = p3_91567; ({ const Value t236742[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t236741, NM(97), SITE(153980), t236742, uint32_t(7)); }); });
(void)({ const Value t236743 = p3_91567; ({ const Value t236744[] = {TX(15009), Value((-0.03)), Value((-0.022)), Value(0.06), TX(2477)}; invoke(t236743, NM(93), SITE(153981), t236744, uint32_t(5)); }); });
return undefined;
}
// hold 149885
Value w17300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92261 = c[0]; Value on13_92262 = c[1]; Value t238446 = c[2]; if (t238446.undef()) t238446 = Value(0.5); Value at11_92263 = t238446; 
Value h4_92264 = element(get(self, NM(1416), SITE(155412)), k_92261);
if (truthy(({ const Value t238451 = on13_92262; !truthy(t238451) ? t238451 : Value(!truthy(({ const Value t238450 = ({ const Value t238447 = h4_92264; !truthy(t238447) ? t238447 : Value(!truthy(get(h4_92264, NM(896), SITE(155413)))); }); !truthy(t238450) ? t238450 : ({ const Value t238448 = get(self, NM(1323), SITE(155414)); ({ const Value t238449[] = {h4_92264}; invoke(t238448, NM(10), SITE(155415), t238449, uint32_t(1)); }); }); }))); }))) {
{
Value v_92265 = ({ const Value t238452 = self; ({ const Value t238453[] = {k_92261, Value(0.0), at11_92263}; invoke(t238452, NM(857), SITE(155416), t238453, uint32_t(3)); }); });
if (truthy(v_92265)) {
{
(void)({ const double t238454 = 1.0; set(get(v_92265, NM(80), SITE(155417)), NM(1344), Value(t238454), SITE(155418)); t238454; });
(void)({ const Value t238455 = v_92265; put(get(self, NM(1416), SITE(155419)), k_92261, t238455); t238455; });
}
}
}
} else {
if (truthy(({ const bool t238456 = !truthy(on13_92262); !t238456 ? Value(t238456) : h4_92264; }))) {
{
(void)eraseAt(get(self, NM(1416), SITE(155420)), k_92261);
if (truthy(({ const Value t238457 = get(self, NM(1323), SITE(155421)); ({ const Value t238458[] = {h4_92264}; invoke(t238457, NM(10), SITE(155422), t238458, uint32_t(1)); }); }))) {
{
(void)({ const Value t238459 = self; ({ const Value t238460[] = {h4_92264, Value(0.05)}; invoke(t238459, NM(881), SITE(155423), t238460, uint32_t(2)); }); });
if (equal(on13_92262, null)) {
return undefined;
}
(void)({ const Value t238461 = self; ({ const Value t238462[] = {add(k_92261, TX(2984)), Value(0.0), at11_92263}; invoke(t238461, NM(857), SITE(155424), t238462, uint32_t(3)); }); });
(void)({ const Value t238463 = self; ({ const Value t238464[] = {TX(1113), Value((-2.0)), at11_92263, Value(function(w17301, "", 0, {}, 2))}; invoke(t238463, NM(857), SITE(155425), t238464, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// answer 150225
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92386 = c[0]; 
Value t_92387 = get(self, NM(1288), SITE(156030)); Value S37_92388 = Value(function(w17356, "S37", 1, {self}, 2));
(void)({ const Value t239054 = made(SHAPE(2427), {get(self, NM(93), SITE(156031)), add(({ const Value t239053 = ({ Value t239051; t239051 = ({ const Value t239052 = element(t_92387, id_92386); if (t239052.none()) goto L239050; get(t239052, NM(86), SITE(156032)); }); L239050: t239051; }); truthy(t239053) ? t239053 : Value(0.0); }), Value(1.0))}); put(t_92387, id_92386, t239054); t239054; });
if (truthy(({ Value t239056; t239056 = ({ const Value t239058 = ({ Value t239057 = G.PLACE3_4605; element(t239057, get(self, NM(392), SITE(156033))); }); if (t239058.none()) goto L239055; const Value t239059 = get(t239058, NM(1790), SITE(156034)); if (t239059.none()) goto L239055; ({ const Value t239060[] = {self, id_92386, get(element(t_92387, id_92386), NM(86), SITE(156035)), S37_92388}; call(t239059, t239058, t239060, uint32_t(4)); }); }); L239055: t239056; }))) {
return undefined;
}
if ((equal(id_92386, TX(3506)) || equal(id_92386, TX(495)))) {
{
(void)({ const Value t239061[] = {TX(6221)}; call(S37_92388, undefined, t239061, uint32_t(1)); });
if ((equal(get(element(t_92387, id_92386), NM(86), SITE(156036)), Value(3.0)) && !truthy(get(self, NM(1904), SITE(156037))))) {
(void)({ const Value t239062 = self; ({ const Value t239063[] = {TX(2705), TX(15080), Value(0.6)}; invoke(t239062, NM(3673), SITE(156038), t239063, uint32_t(3)); }); });
}
}
}
if (equal(id_92386, TX(891))) {
(void)({ const Value t239064[] = {TX(6235)}; call(S37_92388, undefined, t239064, uint32_t(1)); });
}
if (equal(id_92386, TX(3491))) {
(void)({ const Value t239065[] = {TX(1048)}; call(S37_92388, undefined, t239065, uint32_t(1)); });
}
if (equal(id_92386, TX(3502))) {
{
(void)({ const Value t239066[] = {TX(3647), Value((-6.0))}; call(S37_92388, undefined, t239066, uint32_t(2)); });
(void)({ const Value t239067[] = {TX(15029), Value(0.0), Value(function(w17358, "", 0, {}, 2))}; call(S37_92388, undefined, t239067, uint32_t(3)); });
}
}
if (truthy(({ const Value t239070 = ({ const Value t239068 = id_92386; ({ const Value t239069[] = {TX(1971)}; invoke(t239068, NM(325), SITE(156039), t239069, uint32_t(1)); }); }); truthy(t239070) ? t239070 : Value(equal(id_92386, TX(15078))); }))) {
(void)({ const Value t239071[] = {TX(283)}; call(S37_92388, undefined, t239071, uint32_t(1)); });
}
return undefined;
}
// function 150351
Value w17374(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92479 = c[0]; 
return f4676(p2_92479, G14_92437, Value(up6_92445), Value(false));
}
// rooms 150636
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now3_92638 = ({ const Value t239884 = get(self, NM(945), SITE(156851)); truthy(t239884) ? t239884 : get(self, NM(392), SITE(156852)); });
return glue({TX(15119), ({ const Value t239889 = ({ const Value t239887 = ({ const Value t239885 = global(NM(2), SITE(156853)); ({ const Value t239886[] = {G.ROOM12_4693}; invoke(t239885, NM(415), SITE(156854), t239886, uint32_t(1)); }); }); ({ const Value t239888[] = {Value(function(w17436, "", 1, {now3_92638, self}, 2))}; invoke(t239887, NM(41), SITE(156855), t239888, uint32_t(1)); }); }); ({ const Value t239890[] = {TX(26)}; invoke(t239889, NM(42), SITE(156856), t239890, uint32_t(1)); }); }), TX(4392)});
}
// rng8 152188
Value w17670(const Call& c) { (void)c;     Box* s2_93423 = box(c[0]); 
return Value(function(w17671, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93423), 0)}, 2));
}
// function 152976
Value w17749(const Call& c) { Globals& G = *now_; (void)c;   const Value e_93831 = c.fn->held_()[0];  Value p2_93833 = c[0]; 
return ({ const Value t242970[] = {p2_93833, made(SHAPE(2479), {Value(less(e_93831, Value(0.008), 0)), (less(e_93831, Value(0.008), 0) ? TX(15473) : TX(15207))})}; call(G.tractor_4778, undefined, t242970, uint32_t(2)); });
}
// function 153053
Value w17771(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93863 = c.fn->held_()[0]; const double h4_93859 = num(c.fn->held_()[1]); Box* z_93893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93857 = num(c.fn->held_()[3]);  Value p2_93895 = c[0]; 
Value u_93896 = ({ const Value t243115[] = {Value(0.052), Value((-0.098)), b_93863}; call(G.mix34_4816, undefined, t243115, uint32_t(3)); });
(void)({ const Value t243116 = p2_93895; ({ const Value t243117[] = {listed({listed({u_93896, Value((((-h4_93859) / 2.0) - 0.0015))}), listed({add(u_93896, Value(0.002)), Value((less(z_93893->v, Value((th_93857 - 0.004)), 1) ? ((h4_93859 / 2.0) + 0.001) : ((-h4_93859) / 2.0)))})}), (less(z_93893->v, Value((th_93857 - 0.004)), 1) ? TX(15496) : TX(15497)), Value(0.0062)}; invoke(t243116, NM(156), SITE(159300), t243117, uint32_t(3)); }); });
return undefined;
}
// M6 153089
Value f17781(Value a3_93954, Value b2_93955, double up6_93927) { 
return ({ const Value t243188 = a3_93954; ({ const Value t243189[] = {Value(function(w17782, "", 2, {b2_93955, Value(up6_93927)}, 2))}; invoke(t243188, NM(41), SITE(159334), t243189, uint32_t(1)); }); });
}
// st3 153120
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value t_93964 = c[0]; Value a2_93965 = c[1]; Value b_93966 = c[2]; 
return ({ const Value t243203[] = {Value(({ double t243204 = (num(t_93964) - num(a2_93965)); (t243204 / (num(b_93966) - num(a2_93965))); }))}; call(G.ease24_4842, undefined, t243203, uint32_t(1)); });
}
// function 153143
Value w17795(const Call& c) { (void)c;     Value a2_93981 = c[0]; Value q2_93982 = c[1]; 
return add(a2_93981, element(q2_93982, 1.0));
}
// block 153509
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94118 = c[0]; Value a2_94119 = c[1]; Value b_94120 = c[2]; 
(void)({ const Value t243674 = p_94118; ({ const Value t243675[] = {Value((num(a2_94119) - 0.08)), b_94120, Value(0.16), Value(0.07), ({ const Value t243676 = p_94118; ({ const Value t243677[] = {Value(0.0), b_94120, Value(0.0), add(b_94120, Value(0.07)), listed({Value(0.0), TX(3949)}), listed({Value(1.0), TX(15571)})}; invoke(t243676, NM(192), SITE(159724), t243677, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t243674, NM(97), SITE(159725), t243675, uint32_t(8)); }); });
(void)({ const Value t243678 = p_94118; ({ const Value t243679[] = {listed({listed({Value((num(a2_94119) - 0.08)), add(b_94120, Value(0.055))}), listed({Value((num(a2_94119) - 0.03)), add(b_94120, Value(0.07))})}), TX(15491), Value(0.0014)}; invoke(t243678, NM(156), SITE(159726), t243679, uint32_t(3)); }); });
(void)({ const Value t243680 = p_94118; ({ const Value t243681[] = {listed({listed({add(a2_94119, Value(0.08)), add(b_94120, Value(0.055))}), listed({add(a2_94119, Value(0.03)), add(b_94120, Value(0.07))})}), TX(15491), Value(0.0014)}; invoke(t243680, NM(156), SITE(159727), t243681, uint32_t(3)); }); });
for (Walk t243682(listed({Value((-0.042)), Value(0.042)})); t243682.next();) { Value d_94121 = t243682.now();
(void)({ const Value t243683 = p_94118; ({ const Value t243684[] = {Value((num(add(a2_94119, d_94121)) - 0.003)), b_94120, Value(0.006), Value(0.07), TX(3532), Value(0.0)}; invoke(t243683, NM(97), SITE(159728), t243684, uint32_t(6)); }); });
}
(void)({ const Value t243685 = self; ({ const Value t243686[] = {p_94118, TX(15572), a2_94119, add(b_94120, Value(0.024)), Value(0.024), Value(0.07), TX(4328), Value(700.0)}; invoke(t243685, NM(60), SITE(159729), t243686, uint32_t(8)); }); });
return undefined;
}
// make6 153746
Value f17867(double w_94221, double h4_94222) { 
Value c2_94230 = ({ const Value t244010 = global(NM(30), SITE(159936)); ({ const Value t244011[] = {TX(303)}; invoke(t244010, NM(591), SITE(159937), t244011, uint32_t(1)); }); });
(void)({ const double t244012 = w_94221; set(c2_94230, NM(51), Value(t244012), SITE(159938)); t244012; });
(void)({ const double t244013 = h4_94222; set(c2_94230, NM(338), Value(t244013), SITE(159939)); t244013; });
return c2_94230;
}
// fore 154057
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value p_94483 = c[0]; Value w_94484 = c[1]; Value h4_94485 = c[2]; Value t244450 = c[3]; if (t244450.undef()) t244450 = Value(object()); Value o_94486 = t244450; 
(void)({ const Value t244451[] = {p_94483, w_94484, h4_94485, TX(15628), TX(15629)}; call(G.night9_4905, undefined, t244451, uint32_t(5)); });
{ double i_94488 = 0.0;
for (; (i_94488 < 14.0); (i_94488 = (i_94488 + 1.0))) {
(void)({ const Value t244453 = p_94483; ({ const Value t244454[] = {Value(({ double t244456 = ((i_94488 * 0.9) - 0.2); (t244456 + (0.4 * num(({ const Value t244455[] = {Value(6.0), Value(i_94488)}; call(G.hash_29, undefined, t244455, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t244457[] = {Value(7.0), Value(i_94488)}; call(G.hash_29, undefined, t244457, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t244458[] = {Value(8.0), Value(i_94488)}; call(G.hash_29, undefined, t244458, uint32_t(2)); }))))), TX(15630), Value(0.0)}; invoke(t244453, NM(80), SITE(160192), t244454, uint32_t(5)); }); });
} }
Value a2_94487 = ({ const Value t244459 = get(o_94486, NM(331), SITE(160193)); !t244459.none() ? t244459 : Value(6.2); });
(void)({ const Value t244460 = p_94483; ({ const Value t244461[] = {a2_94487, Value(0.0), Value(((num(w_94484) - num(a2_94487)) + 0.2)), h4_94485, TX(14546), G.INK21_4886}; invoke(t244460, NM(97), SITE(160194), t244461, uint32_t(6)); }); });
(void)({ const Value t244462 = p_94483; ({ const Value t244463[] = {a2_94487, Value(0.0), Value(((num(w_94484) - num(a2_94487)) + 0.2)), Value(0.5), TX(15631), Value(0.0)}; invoke(t244462, NM(97), SITE(160195), t244463, uint32_t(6)); }); });
(void)({ const Value t244464 = p_94483; ({ const Value t244465[] = {add(a2_94487, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(15632), G.INK21_4886}; invoke(t244464, NM(97), SITE(160196), t244465, uint32_t(6)); }); });
for (Walk t244466(listed({Value(0.6), Value(1.0), Value(1.4)})); t244466.next();) { Value y_94489 = t244466.now();
{
(void)({ const Value t244467 = p_94483; ({ const Value t244468[] = {add(a2_94487, Value(0.34)), y_94489, Value(2.82), Value(0.03), TX(3785), Value(0.0)}; invoke(t244467, NM(97), SITE(160197), t244468, uint32_t(6)); }); });
{ double i_94490 = 0.0;
for (; (i_94490 < 17.0); (i_94490 = (i_94490 + 1.0))) {
(void)({ const Value t244470 = p_94483; ({ const Value t244471[] = {({ Value t244472 = add(a2_94487, Value(0.38)); add(t244472, Value((i_94490 * 0.163))); }), add(y_94489, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t244473[] = {Value(double(i32((num(y_94489) * 9.0)) | i32(0.0))), Value(i_94490)}; call(G.hash_29, undefined, t244473, uint32_t(2)); }))))), ({ Value t244475 = listed({TX(15633), TX(15634), TX(14892), TX(15635), TX(3565), TX(15636)}); element(t244475, double(i32((num(({ const Value t244474[] = {Value(i_94490), Value(double(i32((num(y_94489) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t244474, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t244470, NM(97), SITE(160198), t244471, uint32_t(6)); }); });
} }
}
}
for (Walk t244476(listed({Value(1.0), Value(2.0)})); t244476.next();) { Value b_94491 = t244476.now();
(void)({ const Value t244477 = p_94483; ({ const Value t244478[] = {add(add(a2_94487, Value(0.3)), b_94491), Value(0.55), Value(0.05), Value(1.5), TX(15637), Value(0.0)}; invoke(t244477, NM(97), SITE(160199), t244478, uint32_t(6)); }); });
}
(void)({ const Value t244479 = p_94483; ({ const Value t244480[] = {add(a2_94487, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(15638), G.INK21_4886}; invoke(t244479, NM(97), SITE(160200), t244480, uint32_t(6)); }); });
(void)({ const Value t244481 = p_94483; ({ const Value t244482[] = {add(a2_94487, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(15639), Value(0.0)}; invoke(t244481, NM(97), SITE(160201), t244482, uint32_t(6)); }); });
(void)({ const Value t244483 = p_94483; ({ const Value t244484[] = {add(a2_94487, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(15640), Value(0.0)}; invoke(t244483, NM(97), SITE(160202), t244484, uint32_t(6)); }); });
(void)({ const Value t244485 = p_94483; ({ const Value t244486[] = {TX(6977), add(a2_94487, Value(3.92)), Value(1.6), Value(0.16), TX(15207)}; invoke(t244485, NM(93), SITE(160203), t244486, uint32_t(5)); }); });
(void)({ const Value t244487[] = {p_94483, w_94484, TX(15641)}; call(G.tarmac2_4907, undefined, t244487, uint32_t(3)); });
for (Walk t244488(({ const Value t244489 = get(o_94486, NM(848), SITE(160204)); truthy(t244489) ? t244489 : listed({Value(2.05), Value(5.9)}); })); t244488.next();) { Value b_94492 = t244488.now();
{
(void)({ const Value t244490 = p_94483; ({ const Value t244491[] = {Value((num(b_94492) - 0.1)), Value((G.BACK5_4890 - 0.04)), Value(0.2), h4_94485, ({ const Value t244492 = p_94483; ({ const Value t244493[] = {Value((num(b_94492) - 0.1)), Value(0.0), add(b_94492, Value(0.1)), Value(0.0), listed({Value(0.0), TX(15642)}), listed({Value(0.4), TX(15643)}), listed({Value(1.0), TX(15644)})}; invoke(t244492, NM(192), SITE(160205), t244493, uint32_t(7)); }); }), G.INK21_4886}; invoke(t244490, NM(97), SITE(160206), t244491, uint32_t(6)); }); });
(void)({ const Value t244494 = p_94483; ({ const Value t244495[] = {Value((num(b_94492) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(15207), Value(0.0)}; invoke(t244494, NM(97), SITE(160207), t244495, uint32_t(6)); }); });
}
}
for (Walk t244496(({ const Value t244498 = get(o_94486, NM(845), SITE(160208)); truthy(t244498) ? t244498 : listed({listed({Value(3.0), Value(3.3)})}); })); t244496.next();) { const Value t244497 = listOf(t244496.now()); Value n3_94493 = element(t244497, 0.0); Value b_94494 = element(t244497, 1.0);
(void)({ const Value t244499[] = {p_94483, b_94494, n3_94493}; call(G.pumpAt_4909, undefined, t244499, uint32_t(3)); });
}
return undefined;
}
// back 154508
Value w17982(const Call& c) { Globals& G = *now_; (void)c;     Value p_94695 = c[0]; Value w_94696 = c[1]; Value h4_94697 = c[2]; 
return ({ const Value t245009[] = {p_94695, w_94696, Value(0.6), Value(2.1)}; call(G.counter_4912, undefined, t245009, uint32_t(4)); });
}
// function 154738
Value w18018(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94783 = c.fn->held_()[0];  Value p3_94790 = c[0]; 
return ({ const Value t245289[] = {p3_94790, made(SHAPE(2515), {t_94783, TX(847), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog2_3758, undefined, t245289, uint32_t(2)); });
}
// left 155194
Value f18095(Value p2_94992, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245925[] = {p2_94992, Value(W6_94983), Value(H5_94984), Value(10.0), Value(function(w18096, "", 1, {Value(W6_94983), Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245925, uint32_t(5)); });
}
Value w18095(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18095(c[0], W6_94983, H5_94984)); }
// function 155856
Value w18241(const Call& c) { (void)c;     Value c2_95285 = c[0]; 
return get(c2_95285, NM(1852), SITE(161978));
}
// function 155915
Value w18265(const Call& c) { (void)c;     Value q2_95349 = c[0]; 
return glue({TX(16071), get(q2_95349, NM(6), SITE(162080)), TX(16072)});
}
// function 156948
Value w18408(const Call& c) { (void)c;      
return undefined;
}
// named 157768
Value w18573(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248962 = ({ const Value t248960[] = {TX(4345)}; call(G.__4939, undefined, t248960, uint32_t(1)); }); ({ const Value t248961 = ({ const Value t248958[] = {({ Value t248959 = G.cars5_4944; element(t248959, get(G.S36_4966, NM(78), SITE(163766))); })}; call(G.called_3940, undefined, t248958, uint32_t(1)); }); set(t248962, NM(2172), t248961, SITE(163767)); t248961; }); });
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f51, "trains.js:11 r"}, {(const void*)w51, "trains.js:11 r"},
{(const void*)w185, "germanydom.js:26 function"},
{(const void*)w199, "alpsview.js:14 function"},
{(const void*)f204, "alpsview.js:27 done2"},
{(const void*)f226, "germanyland.js:80 Yb"}, {(const void*)w226, "germanyland.js:80 Yb"},
{(const void*)w270, "road.js:121 function"},
{(const void*)f329, "road.js:37 beach4"},
{(const void*)f421, "roadcars.js:75 at11"},
{(const void*)w430, "roadcars.js:99 function"},
{(const void*)w543, "figure.js:197 fish"},
{(const void*)w548, "figure.js:197 ratchet"},
{(const void*)w603, "fauna.js:182 function"},
{(const void*)f751, "roadstop.js:51 P14"}, {(const void*)w751, "roadstop.js:51 P14"},
{(const void*)w1011, "stationlocal.js:161 function"},
{(const void*)g1017, "stationlocal.js:171 function"}, {(const void*)w1017, "stationlocal.js:171 function"},
{(const void*)w1124, "stationwild.js:56 function"},
{(const void*)g1200, "stationrest.js:57 function"}, {(const void*)w1200, "stationrest.js:57 function"},
{(const void*)w1219, "stationrest.js:63 function"},
{(const void*)g1224, "stationrest.js:64 function"}, {(const void*)w1224, "stationrest.js:64 function"},
{(const void*)g1240, "stationrest.js:73 function"}, {(const void*)w1240, "stationrest.js:73 function"},
{(const void*)w1358, "stationmoon.js:30 function"},
{(const void*)w1426, "africabeasts.js:95 function"},
{(const void*)w1556, "carart.js:1301 function"},
{(const void*)f1758, "roadpaint.js:105 lit6"},
{(const void*)f1791, "clouds.js:185 spot6"},
{(const void*)f1878, "roadview.js:212 at11"},
{(const void*)f1941, "roadview.js:397 all6"},
{(const void*)w1948, "roadview.js:404 function"},
{(const void*)f2002, "roadview.js:496 dust2"}, {(const void*)w2002, "roadview.js:496 dust2"},
{(const void*)w2008, "roadview.js:507 function"},
{(const void*)f2039, "roadview.js:578 lift6"},
{(const void*)f2215, "alpsvillage.js:33 piste"}, {(const void*)w2215, "alpsvillage.js:33 piste"},
{(const void*)w2300, "nevadaview.js:312 function"},
{(const void*)f2302, "nevadaview.js:315 boards10"},
{(const void*)w2357, "nevadaland.js:125 function"},
{(const void*)f2387, "nevadaland.js:177 suburbWall"},
{(const void*)f2397, "nevadacanyon.js:43 f3"},
{(const void*)f2400, "nevadacanyon.js:49 bottom"},
{(const void*)f2452, "africahouses.js:29 tank"},
{(const void*)f2478, "africaview.js:87 name"},
{(const void*)w2481, "africaview.js:88 function"},
{(const void*)w2678, "asiaplaces.js:133 function"},
{(const void*)w2962, "mooncity.js:111 function"},
{(const void*)f3002, "mooncity.js:147 litAt"},
{(const void*)f3020, "mooncity.js:180 boats"},
{(const void*)f3046, "mooncity.js:203 pave"},
{(const void*)f3140, "moonlockview.js:105 edgeOf2"},
{(const void*)w3335, "japantokyo.js:164 function"},
{(const void*)w3459, "japanplaces.js:11 function"},
{(const void*)f3514, "stamps.js:64 sum5"},
{(const void*)f3652, "form3.js:115 uv"}, {(const void*)w3652, "form3.js:115 uv"},
{(const void*)f3736, "fans.js:10 h4"},
{(const void*)f3760, "loose.js:32 hash3"},
{(const void*)w3761, "loose.js:34 function"},
{(const void*)f3809, "meet.js:81 P14"},
{(const void*)f3830, "skin.js:18 sy"},
{(const void*)f3841, "skin.js:24 at11"},
{(const void*)w3852, "skin.js:32 function"},
{(const void*)f3900, "solid.js:38 up6"},
{(const void*)f3918, "solid.js:55 card2"},
{(const void*)f3930, "solid.js:61 pipe6"},
{(const void*)f3943, "solid.js:67 us_"},
{(const void*)w3953, "solid.js:70 f3"},
{(const void*)f3958, "solid.js:72 d"},
{(const void*)w4100, "moonview.js:28 function"},
{(const void*)f4127, "sides.js:15 V3"},
{(const void*)f4136, "fork.js:24 edge5"},
{(const void*)f4221, "surround.js:10 absorb"},
{(const void*)w4266, "builder.js:88 function"},
{(const void*)w4284, "builder.js:119 function"},
{(const void*)w4326, "builder.js:45 begin"},
{(const void*)w4393, "career.js:263 function"},
{(const void*)f4429, "career.js:372 listing"},
{(const void*)f5023, "shopshed.js:223 x"},
{(const void*)w5072, "shopshed.js:269 view"},
{(const void*)w5100, "shopshed.js:296 function"},
{(const void*)w5121, "shoppaint.js:35 function"},
{(const void*)w5298, "shopdeal.js:115 function"},
{(const void*)w5344, "shopbig.js:70 function"},
{(const void*)w5442, "shim.js:2 getContext"},
{(const void*)w5559, "motion.js:103 lamp"},
{(const void*)w5589, "draw.js:18 step"},
{(const void*)w5604, "draw.js:81 clear"},
{(const void*)w5851, "dials2.js:392 function"},
{(const void*)w5967, "dials.js:219 live"},
{(const void*)w5977, "dials.js:247 X"},
{(const void*)w6080, "dials.js:396 function"},
{(const void*)w6117, "dials.js:477 state"},
{(const void*)w6132, "trains.js:8 n"},
{(const void*)w6142, "shadows.js:10 function"},
{(const void*)w6150, "many.js:27 function"},
{(const void*)w6200, "water.js:51 make"},
{(const void*)w6287, "germanchurches.js:17 function"},
{(const void*)w6357, "germanydom.js:101 day"},
{(const void*)w6377, "alpsview.js:38 alpchurch"},
{(const void*)w6419, "alpsview.js:89 dam"},
{(const void*)w6453, "alpsview.js:146 balloonup"},
{(const void*)w6459, "alpsview.js:152 postbox"},
{(const void*)w6492, "germanysights.js:53 boxship"},
{(const void*)w6675, "germanylittles.js:18 kiosk"},
{(const void*)w6736, "europe.js:14 function"},
{(const void*)f6757, "road.js:7 r"}, {(const void*)w6757, "road.js:7 r"},
{(const void*)w6759, "road.js:7 function"},
{(const void*)w6761, "road.js:7 function"},
{(const void*)w6794, "roadcars.js:81 box"},
{(const void*)f6866, "roadfast.js:57 hold4"},
{(const void*)w7006, "traffic.js:23 pick"},
{(const void*)w7013, "traffic.js:28 add"},
{(const void*)w7108, "figure.js:72 up"},
{(const void*)g7620, "stationlife.js:96 wait"}, {(const void*)w7620, "stationlife.js:96 wait"},
{(const void*)g7627, "stationlife.js:104 car"}, {(const void*)w7627, "stationlife.js:104 car"},
{(const void*)w7750, "stationlife.js:241 disc"},
{(const void*)w7838, "africabeasts.js:9 dots"},
{(const void*)w7961, "carart.js:1318 archOf"},
{(const void*)w8026, "roadage.js:67 looks"},
{(const void*)w8146, "cloudpaint.js:149 function"},
{(const void*)w8225, "weather.js:90 air"},
{(const void*)f8363, "weatherview.js:93 all6"},
{(const void*)w8417, "light.js:146 driver2"},
{(const void*)w8446, "roadview.js:46 solid"},
{(const void*)w8473, "roadview.js:103 bush"},
{(const void*)w8584, "alpsvillage.js:16 over5"},
{(const void*)w8693, "alpsregions.js:41 function"},
{(const void*)w8732, "alpslittles.js:53 carver"},
{(const void*)w8825, "nevadaview.js:39 pinyon"},
{(const void*)w8947, "nevadaland.js:6 golden"},
{(const void*)w8955, "nevadaland.js:9 function"},
{(const void*)w8997, "nevadaland.js:121 function"},
{(const void*)w9080, "nevadasights.js:12 rooted"},
{(const void*)w9120, "nevadasights.js:57 tradepost"},
{(const void*)w9191, "nevadasights.js:141 hillletter"},
{(const void*)w9199, "nevadasights.js:153 pivot"},
{(const void*)w9243, "nevadalittles.js:32 sailcart"},
{(const void*)w9254, "nevadalittles.js:51 campfire"},
{(const void*)w9309, "nevadalittles.js:121 logpile"},
{(const void*)w9335, "nevadalittles.js:148 oldadit"},
{(const void*)w9487, "africaplants.js:31 bare"},
{(const void*)w9521, "africahouses.js:39 P24"},
{(const void*)w9553, "africalittles.js:37 each"},
{(const void*)w9617, "africalittles.js:83 function"},
{(const void*)w9624, "africalittles.js:93 angler"},
{(const void*)w9627, "africalittles.js:95 nestpole"},
{(const void*)w9628, "africalittles.js:97 devil"},
{(const void*)w9754, "stalls.js:22 function"},
{(const void*)w9784, "africamarket.js:23 hens"},
{(const void*)w9845, "asiaview.js:18 glow2"},
{(const void*)w9916, "asiaview.js:254 nets"},
{(const void*)w9937, "asiaview.js:290 factory"},
{(const void*)w9959, "asiaview.js:325 buffalo"},
{(const void*)w10012, "asiaplaces.js:18 treefern"},
{(const void*)w10053, "asiaplaces.js:185 function"},
{(const void*)w10134, "africaplaces.js:30 berg"},
{(const void*)f10151, "africaplaces.js:130 side7"},
{(const void*)w10204, "africaplaces.js:186 function"},
{(const void*)w10256, "africa.js:27 strand"},
{(const void*)w10303, "africa.js:193 season"},
{(const void*)w10409, "asia.js:70 ground"},
{(const void*)w10431, "floridaview.js:13 cars4"},
{(const void*)w10437, "floridaview.js:20 royal"},
{(const void*)f10472, "floridaview.js:138 col"},
{(const void*)f10484, "floridaview.js:155 q2"},
{(const void*)w10555, "floridaview.js:239 shower"},
{(const void*)w10625, "floridaplaces.js:9 season2"},
{(const void*)w10685, "floridaplaces.js:179 posthouses"},
{(const void*)w10934, "moonplace.js:33 soundAt"},
{(const void*)f11018, "moontown.js:42 man4"},
{(const void*)w11093, "mooncity.js:5 function"},
{(const void*)w11115, "mooncity.js:24 choose"},
{(const void*)w11142, "mooncity.js:127 ground"},
{(const void*)w11161, "mooncity.js:242 ground"},
{(const void*)w11233, "moonsights.js:16 function"},
{(const void*)w11370, "dream.js:21 species"},
{(const void*)w11510, "japantokyo.js:216 shine2"},
{(const void*)w11534, "japansights.js:23 konbini"},
{(const void*)w11610, "japanplaces.js:80 function"},
{(const void*)w11753, "japanlittles.js:145 snowman"},
{(const void*)w11856, "stamps.js:20 paint_"},
{(const void*)w11954, "stop.js:13 box"},
{(const void*)w12001, "moon.js:17 function"},
{(const void*)f12042, "moon.js:64 glowed"},
{(const void*)w12046, "moon.js:65 function"},
{(const void*)w12088, "moon.js:96 function"},
{(const void*)w12150, "moon.js:140 function"},
{(const void*)w12226, "moon.js:176 drop"},
{(const void*)w12260, "moon.js:225 mesh"},
{(const void*)w12304, "form3.js:149 apartX"},
{(const void*)w12320, "meet.js:1 boards"},
{(const void*)w12337, "lineup.js:30 hold"},
{(const void*)w12356, "loose.js:43 flow"},
{(const void*)f12411, "scene.js:71 inBri"},
{(const void*)w12588, "sky.js:28 reset"},
{(const void*)w12682, "traffic.js:79 nose"},
{(const void*)w12809, "traffic.js:294 function"},
{(const void*)w12905, "traffic.js:475 back"},
{(const void*)w12915, "traffic.js:496 back"},
{(const void*)w13008, "traffic.js:653 first"},
{(const void*)w13013, "traffic.js:657 first"},
{(const void*)w13061, "eight.js:104 rear"},
{(const void*)w13095, "eight.js:494 dash"},
{(const void*)w13140, "young.js:22 dress5"},
{(const void*)w13162, "young.js:52 under4"},
{(const void*)w13205, "young.js:537 draw"},
{(const void*)w13310, "icons.js:6 rr"},
{(const void*)w13322, "icons.js:27 rim3"},
{(const void*)w13333, "icons.js:122 rear"},
{(const void*)w13467, "cars2.js:247 dash"},
{(const void*)w13496, "groupc.js:75 draw"},
{(const void*)w13605, "maker.js:31 function"},
{(const void*)w13652, "herd.js:10 drop"},
{(const void*)w13694, "moonview.js:61 function"},
{(const void*)f13735, "sunmap.js:22 at11"},
{(const void*)w13811, "view.js:49 function"},
{(const void*)w13854, "view.js:115 function"},
{(const void*)w13928, "clocks.js:221 function"},
{(const void*)w13984, "room.js:27 function"},
{(const void*)w14021, "young.js:3 crank"},
{(const void*)w14024, "young.js:21 door"},
{(const void*)w14075, "icons.js:16 door"},
{(const void*)w14138, "cab.js:45 draw"},
{(const void*)w14279, "shopthings.js:68 fires"},
{(const void*)w14339, "shopthings.js:137 drainer"},
{(const void*)w14366, "shopwrecks.js:67 function"},
{(const void*)w14429, "scene.js:135 bow"},
{(const void*)w14490, "scene.js:329 settles"},
{(const void*)f14507, "scene.js:382 call_"},
{(const void*)w14513, "scene.js:399 kicked"},
{(const void*)w14653, "ride.js:52 function"},
{(const void*)w14654, "ride.js:52 tone"},
{(const void*)w14675, "strip.js:36 paint"},
{(const void*)w14713, "profile.js:8 get"},
{(const void*)w14725, "profile.js:16 function"},
{(const void*)w14874, "crowd.js:264 function"},
{(const void*)w14957, "surroundlife.js:66 function"},
{(const void*)w15112, "surroundlife.js:210 function"},
{(const void*)w15165, "surround.js:74 function"},
{(const void*)w15242, "surround.js:155 function"},
{(const void*)w15274, "surround.js:178 between"},
{(const void*)w15291, "surround.js:212 takes"},
{(const void*)w15340, "surround.js:286 function"},
{(const void*)w15377, "station.js:81 life"},
{(const void*)w15388, "station.js:104 guests"},
{(const void*)w15389, "station.js:107 C4"},
{(const void*)w15554, "stage.js:22 X"},
{(const void*)w15578, "stage.js:74 function"},
{(const void*)w15596, "stage.js:118 function"},
{(const void*)w15680, "tour.js:4 function"},
{(const void*)w15787, "pad.js:24 function"},
{(const void*)w15788, "pad.js:25 axis"},
{(const void*)w15799, "pad.js:41 function"},
{(const void*)w15805, "rumble.js:4 clamp27"},
{(const void*)w15851, "career.js:107 faultCost"},
{(const void*)w15862, "career.js:175 note"},
{(const void*)w15869, "career.js:182 known2"},
{(const void*)w16068, "career.js:522 finance"},
{(const void*)w16241, "career.js:915 function"},
{(const void*)w16284, "career.js:936 engine"},
{(const void*)w16298, "career.js:946 function"},
{(const void*)w16311, "career.js:951 bank"},
{(const void*)w16330, "careerrun.js:19 run"},
{(const void*)w16397, "shoprudy.js:61 function"},
{(const void*)f16449, "shopcar.js:28 sheet9"},
{(const void*)w16488, "shopmarta.js:45 function"},
{(const void*)w16537, "shopollie.js:1 star"},
{(const void*)w16545, "shopunder.js:4 on3"},
{(const void*)w16551, "shopunder.js:10 wood3"},
{(const void*)w16555, "shopunder.js:23 function"},
{(const void*)w16758, "shopdrive.js:25 key5"},
{(const void*)w16820, "shophome.js:34 piston"},
{(const void*)w16893, "shophome.js:133 at"},
{(const void*)w16905, "shophome.js:136 function"},
{(const void*)w16947, "shopshed.js:48 function"},
{(const void*)w16956, "shopshed.js:52 function"},
{(const void*)w16971, "shopshed.js:59 function"},
{(const void*)w17045, "shopshed.js:177 function"},
{(const void*)w17300, "shopsound.js:66 hold"},
{(const void*)w17355, "shop.js:63 answer"},
{(const void*)w17374, "shop.js:90 function"},
{(const void*)w17435, "shopview.js:31 rooms"},
{(const void*)w17670, "firstevening.js:7 rng8"},
{(const void*)w17749, "firstevening.js:166 function"},
{(const void*)w17771, "firstevening.js:179 function"},
{(const void*)f17781, "firstevening.js:187 M6"},
{(const void*)w17786, "tin.js:7 st3"},
{(const void*)w17795, "tin.js:16 function"},
{(const void*)w17837, "tin.js:102 block"},
{(const void*)f17867, "lastweek.js:51 make6"},
{(const void*)w17913, "weekcard.js:38 fore"},
{(const void*)w17982, "weekcard.js:108 back"},
{(const void*)w18018, "weekcard.js:131 function"},
{(const void*)f18095, "weekcard.js:184 left"}, {(const void*)w18095, "weekcard.js:184 left"},
{(const void*)w18241, "careerview.js:188 function"},
{(const void*)w18265, "careerview.js:222 function"},
{(const void*)w18408, "main.js:237 function"},
{(const void*)w18573, "main.js:402 named"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
