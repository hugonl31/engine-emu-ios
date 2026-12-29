#include "game.hpp"
// folkIn 7276
Value f22(Value w_6311, Value a2_6312, Value b_6313, Value time_6314, Value q2_6315) { Globals& G = *now_; if (missing(q2_6315)) q2_6315 = Value(object()); 
Value out7_6316 = Value(array()); Value land_6317 = get(w_6311, NM(62), SITE(128));
if (truthy(({ const bool t176 = equal(get(land_6317, NM(1), SITE(129)), TX(40)); t176 ? Value(t176) : get(w_6311, NM(63), SITE(130)); }))) {
return out7_6316;
}
{ double f3_6318 = (std::floor((num(a2_6312) / G.FIELD_204)) - 2.0);
for (; ({ double t178 = f3_6318; (t178 <= (std::floor((num(b_6313) / G.FIELD_204)) + 2.0)); }); (f3_6318 = (f3_6318 + 1.0))) {
{
double s0_6319 = ({ double t179 = f3_6318; (t179 * G.FIELD_204); });
if ((s0_6319 < 0.0)) {
continue;
}
Value c2_6320 = ({ const Value t180 = w_6311; ({ const Value t181[] = {Value(s0_6319)}; invoke(t180, NM(64), SITE(131), t181, uint32_t(1)); }); }); Value R3_6321 = get(c2_6320, NM(65), SITE(132));
if (!truthy(({ Value t183; t183 = ({ const Value t184 = R3_6321; if (t184.none()) goto L182; get(t184, NM(66), SITE(133)); }); L182: t183; }))) {
continue;
}
double n0_6322 = ({ double t195 = ({ double t193 = ({ double t191 = (1.6 * num(({ const Value t186 = ({ Value t185 = G.MANY2_206; element(t185, get(c2_6320, NM(67), SITE(134))); }); !t186.none() ? t186 : Value(2.8); }))); (t191 * num(({ const Value t187[] = {({ const Value t188 = get(q2_6315, NM(68), SITE(135)); !t188.none() ? t188 : Value(13.0); }), ({ const Value t189 = G.LATE3_207; ({ const Value t190[] = {get(c2_6320, NM(67), SITE(136))}; invoke(t189, NM(10), SITE(137), t190, uint32_t(1)); }); })}; call(G.busy_208, undefined, t187, uint32_t(2)); }))); }); (t193 * (1.0 - (0.6 * num(({ const Value t192 = get(q2_6315, NM(69), SITE(138)); truthy(t192) ? t192 : Value(0.0); }))))); }); (t195 * (less(({ const Value t194 = get(q2_6315, NM(70), SITE(139)); !t194.none() ? t194 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t196((truthy(get(q2_6315, NM(71), SITE(140))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t196.next();) { Value side7_6323 = t196.now();
{
double e_6324 = (less(side7_6323, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6325 = ({ const Value t197[] = {get(w_6311, NM(72), SITE(141)), Value((5200.0 + e_6324)), Value(f3_6318)}; call(G.hash_29, undefined, t197, uint32_t(3)); }); double n3_6326 = std::floor(num(({ double t199 = (n0_6322 * (0.35 + (1.3 * num(h0_6325)))); add(Value(t199), ({ const Value t198[] = {get(w_6311, NM(72), SITE(142)), Value((5201.0 + e_6324)), Value(f3_6318)}; call(G.hash_29, undefined, t198, uint32_t(3)); })); })));
{ double j_6327 = 0.0;
for (; (j_6327 < n3_6326); (j_6327 = (j_6327 + 1.0))) {
(void)({ double t201 = f3_6318; f25(w_6311, c2_6320, t201, j_6327, side7_6323, time_6314, a2_6312, b_6313, q2_6315, out7_6316); });
} }
}
}
}
} }
return (truthy(get(q2_6315, NM(73), SITE(143))) ? out7_6316 : f23(out7_6316));
}
// stream 7512
Value f45(Value time_6490, double rate_6491, double j_6492, Value n3_6493, Value off3_6494) { Globals& G = *now_; if (missing(off3_6494)) off3_6494 = Value(0.0); 
double p_6495 = (num(time_6490) * rate_6491); double A3_6496 = Jmin((0.42 / num(n3_6493)), 0.15); double q2_6497 = ((j_6492 * 1.71) + (num(off3_6494) * 5.3));
return ({ const Value t410[] = {add(add(Value((p_6495 + (j_6492 / num(n3_6493)))), off3_6494), Value((A3_6496 * ((0.6 * std::sin(((p_6495 * 3.9) + (q2_6497 * 2.3)))) + (0.4 * std::sin((((p_6495 * 2.3) + (q2_6497 * 4.1)) + 1.0)))))))}; call(G.frac_221, undefined, t410, uint32_t(1)); });
}
// keep4 7956
Value f78(Value cx_6699, Value cy_6700, Value l_6701, Box* y02_6684, Value leafy_6680) { 
return ({ const Value t779 = l_6701; ({ const Value t780[] = {Value(function(w79, "", 1, {cx_6699, cy_6700, Value(reinterpret_cast<uint64_t>(y02_6684), 0), leafy_6680}, 2))}; invoke(t779, NM(41), SITE(557), t780, uint32_t(1)); }); });
}
// off3 9219
double f145(double i_7397, Value T4_7393, Value PX_7354, Value box10_7356, double pad2_7373, Value right_7357) { 
const Value t1924 = listOf(element(T4_7393, i_7397)); Value X_7398 = element(t1924, 0.0); Value n3_7399 = element(t1924, 1.0); Value q2_7400 = element(t1924, 2.0); Value a2_7401 = ({ const Value t1925[] = {X_7398, n3_7399}; call(PX_7354, undefined, t1925, uint32_t(2)); }); Value e_7402 = ({ const Value t1926[] = {X_7398, q2_7400}; call(PX_7354, undefined, t1926, uint32_t(2)); });
return ((Jmax(num(a2_7401), num(e_7402)) < (num(get(box10_7356, NM(0), SITE(1304))) - pad2_7373)) ? (-1.0) : (less(Value(Jmin(num(a2_7401), num(e_7402))), add(right_7357, Value(pad2_7373)), 1) ? 1.0 : 0.0));
}
// run9 16650
double f256(Value h4_8393, Value V3_8389, Value R3_8319) { 
return Jmax(900.0, ({ double t4228 = (1.5 * std::fabs((num(h4_8393) - num(V3_8389)))); (t4228 / ((num(get(R3_8319, NM(252), SITE(2723))) / 100.0) * 0.7)); }));
}
// function 16584
Value w319(const Call& c) { (void)c;     Value a2_8656 = c[0]; Value b_8657 = c[1]; 
return add(a2_8656, b_8657);
}
// function 16586
Value w320(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_8650 = c.fn->held_()[0]; const Value sum5_8651 = c.fn->held_()[1]; const Value out7_8652 = c.fn->held_()[2]; Box* s2_8653 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_8648 = c.fn->held_()[4];  const Value t4513 = listOf(c[0]); Value type_8658 = element(t4513, 0.0); Value i_8659 = c[1]; 
double L2_8660 = ({ double t4514 = (num(element(raw_8650, i_8659)) / num(sum5_8651)); (t4514 * G.J2_518); });
(void)({ const Value t4515 = out7_8652; ({ const Value t4516[] = {made(SHAPE(58), {type_8658, s2_8653->v, Value(L2_8660), i_8659, j_8648})}; invoke(t4515, NM(5), SITE(2907), t4516, uint32_t(1)); }); });
(void)(s2_8653->v = add(s2_8653->v, Value(L2_8660)));
return undefined;
}
// function 16606
Value w331(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8686 = c[0]; 
return f310(q2_8686, TX(174), REG_8253);
}
// cone 22316
Value w505(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4]; const Value o_9748 = c.fn->held_()[5];   
(void)({ const Value t7005[] = {listed({listed({Value((num(x_9750) - 0.03)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.008)), Value((num(y_9751) - 0.08))})}), ({ const Value t7006[] = {TX(332)}; call(tint4_9742, undefined, t7006, uint32_t(1)); })}; call(area5_9745, undefined, t7005, uint32_t(2)); });
(void)({ const Value t7007[] = {add(x_9750, Value(0.008)), add(y_9751, Value(0.1)), Value(0.055), ({ const Value t7008[] = {({ const Value t7009 = get(o_9748, NM(121), SITE(4799)); truthy(t7009) ? t7009 : TX(333); })}; call(tint4_9742, undefined, t7008, uint32_t(1)); })}; call(disc_9746, undefined, t7007, uint32_t(4)); });
return undefined;
}
// function 26187
Value w693(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_10835 = c.fn->held_()[0];  Value q2_10861 = c[0]; Value u_10862 = c[1]; 
return ((!truthy(q2_10861) || (({ Value t11243 = ({ const Value t11241[] = {Value((num(get(u_10862, NM(0), SITE(7235))) - num(D9_10835)))}; call(G.abs5_858, undefined, t11241, uint32_t(1)); }); less(t11243, ({ const Value t11242[] = {Value((num(get(q2_10861, NM(0), SITE(7236))) - num(D9_10835)))}; call(G.abs5_858, undefined, t11242, uint32_t(1)); }), 1); }) && less(({ const Value t11244[] = {Value((num(({ Value t11245 = get(u_10862, NM(0), SITE(7237)); add(t11245, Value((num(get(u_10862, NM(32), SITE(7238))) / 2.0))); })) - num(D9_10835)))}; call(G.abs5_858, undefined, t11244, uint32_t(1)); }), Value(6.5), 0))) ? u_10862 : q2_10861);
}
// function 28448
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11717 = c[0]; 
Value s2_11718 = ({ const Value t14025 = S37_11717; ({ const Value t14026[] = {Value((-1.0)), Value(1.0)}; invoke(t14025, NM(887), SITE(8926), t14026, uint32_t(2)); }); }); Value g_11719 = ({ const Value t14027 = S37_11717; ({ const Value t14028[] = {TX(977), null, made(SHAPE(187), {(less(s2_11718, Value(0.0), 1) ? Value((num(element(get(S37_11717, NM(288), SITE(8927)), 0.0)) - 3.0)) : add(element(get(S37_11717, NM(288), SITE(8928)), 1.0), Value(3.0))), get(S37_11717, NM(74), SITE(8929)), ({ const Value t14029 = S37_11717; ({ const Value t14030[] = {Value(0.8), Value(1.1)}; invoke(t14029, NM(86), SITE(8930), t14030, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14027, NM(889), SITE(8931), t14028, uint32_t(3)); }); });
(void)({ const Value t14031 = s2_11718; set(g_11719, NM(85), t14031, SITE(8932)); t14031; });
(void)(co_await Each{({ const Value t14032 = g_11719; ({ const Value t14033[] = {Value(({ Value t14034 = get(S37_11717, NM(0), SITE(8933)); (num(t14034) - (num(s2_11718) * 0.8)); })), get(S37_11717, NM(74), SITE(8934)), made(SHAPE(169), {Value(0.45)})}; invoke(t14032, NM(886), SITE(8935), t14033, uint32_t(3)); }); })});
Value a2_11720 = ({ const Value t14035 = S37_11717; ({ const Value t14036[] = {TX(665), (less(s2_11718, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14035, NM(888), SITE(8936), t14036, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14037 = a2_11720; ({ const Value t14038[] = {({ Value t14039 = get(S37_11717, NM(0), SITE(8937)); add(t14039, Value((num(s2_11718) * 3.4))); }), get(S37_11717, NM(74), SITE(8938))}; invoke(t14037, NM(886), SITE(8939), t14038, uint32_t(2)); }); })});
(void)({ const Value t14040 = S37_11717; ({ const Value t14041[] = {TX(967), Value((-12.0)), a2_11720}; invoke(t14040, NM(870), SITE(8940), t14041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14042 = a2_11720; ({ const Value t14043[] = {TX(907), Value(1.6), made(SHAPE(171), {Value((-num(s2_11718)))})}; invoke(t14042, NM(890), SITE(8941), t14043, uint32_t(3)); }); })});
(void)({ const double t14044 = (-num(s2_11718)); set(a2_11720, NM(85), Value(t14044), SITE(8942)); t14044; });
(void)(co_await Each{({ const Value t14045 = a2_11720; ({ const Value t14046[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(46)})}; invoke(t14045, NM(890), SITE(8943), t14046, uint32_t(3)); }); })});
if (truthy(({ const Value t14047 = S37_11717; ({ const Value t14048[] = {Value(0.5)}; invoke(t14047, NM(571), SITE(8944), t14048, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14049 = g_11719; ({ const Value t14050[] = {({ Value t14051 = get(g_11719, NM(0), SITE(8945)); add(t14051, Value((num(s2_11718) * 0.9))); }), get(S37_11717, NM(74), SITE(8946)), made(SHAPE(169), {Value(2.4)})}; invoke(t14049, NM(886), SITE(8947), t14050, uint32_t(3)); }); })});
(void)({ const Value t14052 = S37_11717; ({ const Value t14053[] = {TX(977), Value((-10.0)), g_11719}; invoke(t14052, NM(870), SITE(8948), t14053, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14054 = a2_11720; ({ const Value t14055[] = {s2_11718, made(SHAPE(179), {Value(true)})}; invoke(t14054, NM(892), SITE(8949), t14055, uint32_t(2)); }); })});
}
} else {
{
Value b_11721 = ({ const Value t14056 = S37_11717; ({ const Value t14057[] = {({ Obj* t14058 = object(3); copyInto(t14058, ({ const Value t14059 = S37_11717; ({ const Value t14060[] = {TX(888)}; invoke(t14059, NM(877), SITE(8950), t14060, uint32_t(1)); }); })); t14058->put(NM(115), Value(2.0)); t14058->put(NM(116), TX(905)); Value{t14058}; }), (less(s2_11718, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14056, NM(888), SITE(8951), t14057, uint32_t(2)); }); });
(void)({ const Value t14061 = TX(609); set(b_11721, NM(10), t14061, SITE(8952)); t14061; });
(void)(co_await Each{({ const Value t14062 = b_11721; ({ const Value t14063[] = {({ Value t14064 = get(g_11719, NM(0), SITE(8953)); add(t14064, Value((num(s2_11718) * 1.9))); }), get(S37_11717, NM(74), SITE(8954))}; invoke(t14062, NM(886), SITE(8955), t14063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14065 = b_11721; ({ const Value t14066[] = {TX(610), Value(5.0), made(SHAPE(171), {Value((-num(s2_11718)))})}; invoke(t14065, NM(890), SITE(8956), t14066, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14067 = a2_11720; ({ const Value t14068[] = {TX(797), Value(1.5)}; invoke(t14067, NM(890), SITE(8957), t14068, uint32_t(2)); }); })});
(void)({ const Value t14069 = S37_11717; ({ const Value t14070[] = {({ const Value t14071 = a2_11720; ({ const Value t14072[] = {s2_11718}; invoke(t14071, NM(892), SITE(8958), t14072, uint32_t(1)); }); })}; invoke(t14069, NM(283), SITE(8959), t14070, uint32_t(1)); }); });
(void)({ const Value t14073 = S37_11717; ({ const Value t14074[] = {({ const Value t14075 = b_11721; ({ const Value t14076[] = {s2_11718}; invoke(t14075, NM(892), SITE(8960), t14076, uint32_t(1)); }); })}; invoke(t14073, NM(283), SITE(8961), t14074, uint32_t(1)); }); });
}
}
(void)({ const double t14077 = (-num(s2_11718)); set(g_11719, NM(85), Value(t14077), SITE(8962)); t14077; });
(void)(co_await Each{({ const Value t14078 = g_11719; ({ const Value t14079[] = {(less(s2_11718, Value(0.0), 1) ? Value((num(element(get(S37_11717, NM(288), SITE(8963)), 0.0)) - 3.0)) : add(element(get(S37_11717, NM(288), SITE(8964)), 1.0), Value(3.0))), get(S37_11717, NM(74), SITE(8965)), made(SHAPE(169), {Value(0.6)})}; invoke(t14078, NM(886), SITE(8966), t14079, uint32_t(3)); }); })});
(void)({ const bool t14080 = true; set(g_11719, NM(896), Value(t14080), SITE(8967)); t14080; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 28640
Value w924(const Call& c) { (void)c;   const Value S37_11764 = c.fn->held_()[0];   
return Value(less(get(S37_11764, NM(93), SITE(9201)), Value(200.0), 1));
}
// function 29293
Value w1039(const Call& c) { (void)c;     Value b_12004 = c[0]; 
return Value(({ const double t15925 = (-1.0); set(b_12004, NM(85), Value(t15925), SITE(10192)); t15925; }));
}
// function 29580
Value w1069(const Call& c) { (void)c;   const Value o_12083 = c.fn->held_()[0];   
return get(o_12083, NM(896), SITE(10624));
}
// function 29647
static Sleeper g1085(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; const Value i_12120 = c.fn->held_()[1]; const Value a2_12119 = c.fn->held_()[2]; const Value D9_12103 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16823 = S37_12101; ({ const Value t16824[] = {Value((num(i_12120) * 0.5))}; invoke(t16823, NM(822), SITE(10812), t16824, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16825 = a2_12119; ({ const Value t16826[] = {D9_12103, get(G.Z_938, NM(310), SITE(10813)), made(SHAPE(179), {Value(true)})}; invoke(t16825, NM(886), SITE(10814), t16826, uint32_t(3)); }); })});
if (truthy(get(get(S37_12101, NM(839), SITE(10815)), NM(392), SITE(10816)))) {
(void)(co_await Each{({ const Value t16827 = a2_12119; ({ const Value t16828[] = {Value(({ Value t16829 = get(get(get(get(S37_12101, NM(839), SITE(10817)), NM(392), SITE(10818)), NM(571), SITE(10819)), NM(828), SITE(10820)); (num(t16829) - ((num(get(get(get(get(S37_12101, NM(839), SITE(10821)), NM(392), SITE(10822)), NM(571), SITE(10823)), NM(81), SITE(10824))) * num(i_12120)) * 0.8)); })), Value(26.4), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t16827, NM(886), SITE(10825), t16828, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29740
Value w1097(const Call& c) { (void)c;     Value a2_12137 = c[0]; 
return ({ const Value t16865 = a2_12137; ({ const Value t16866[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16865, NM(892), SITE(10862), t16866, uint32_t(2)); }); });
}
// trip 30406
static Sleeper g1167(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12286 = c[0]; Value kind3_12287 = c[1]; 
Value me_12288 = get(S37_12286, NM(815), SITE(11832)); Value z_12289 = ({ Value t18242 = get(me_12288, NM(74), SITE(11833)); add(t18242, Value((truthy(({ const Value t18240 = G.RIGHT_925; ({ const Value t18241[] = {get(get(S37_12286, NM(907), SITE(11834)), NM(62), SITE(11835))}; invoke(t18240, NM(241), SITE(11836), t18241, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_12290 = add(get(me_12288, NM(0), SITE(11837)), Value(0.25));
(void)({ const Value t18243 = S37_12286; ({ const Value t18244[] = {TX(1108), Value((-13.0)), me_12288}; invoke(t18243, NM(870), SITE(11838), t18244, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18245 = S37_12286; ({ const Value t18246[] = {Value(0.75)}; invoke(t18245, NM(822), SITE(11839), t18246, uint32_t(1)); }); })});
Value a2_12291 = ({ const Value t18250 = ({ const Value t18247 = S37_12286; ({ const Value t18248[] = {({ Obj* t18249 = object(2); copyInto(t18249, G.DRIVER_894); t18249->put(NM(9), TX(613)); Value{t18249}; }), x_12290, z_12289}; invoke(t18247, NM(421), SITE(11840), t18248, uint32_t(3)); }); }); set(S37_12286, NM(100), t18250, SITE(11841)); t18250; });
(void)({ const double t18251 = 1.0; set(a2_12291, NM(85), Value(t18251), SITE(11842)); t18251; });
(void)({ const Value t18252 = S37_12286; ({ const Value t18253[] = {TX(1047), Value((-13.0)), me_12288, Value(0.7)}; invoke(t18252, NM(870), SITE(11843), t18253, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18254 = S37_12286; ({ const Value t18255[] = {Value(1.0)}; invoke(t18254, NM(822), SITE(11844), t18255, uint32_t(1)); }); })});
if (equal(kind3_12287, TX(1146))) {
{
(void)(co_await Each{({ const Value t18256 = a2_12291; ({ const Value t18257[] = {get(G.WC_898, NM(826), SITE(11845)), get(G.Z_938, NM(310), SITE(11846))}; invoke(t18256, NM(886), SITE(11847), t18257, uint32_t(2)); }); })});
(void)({ const Value t18258 = S37_12286; ({ const Value t18259[] = {TX(1108), Value((-22.0)), a2_12291}; invoke(t18258, NM(870), SITE(11848), t18259, uint32_t(3)); }); });
(void)({ const bool t18260 = true; set(a2_12291, NM(919), Value(t18260), SITE(11849)); t18260; });
(void)({ const Value t18261 = S37_12286; ({ const Value t18262[] = {TX(1147), Value((-24.0)), made(SHAPE(185), {get(G.WC_898, NM(826), SITE(11850)), Value(25.0)}), Value(9.0)}; invoke(t18261, NM(870), SITE(11851), t18262, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18263 = S37_12286; ({ const Value t18264[] = {({ const Value t18265 = S37_12286; ({ const Value t18266[] = {Value(15.0), Value(26.0)}; invoke(t18265, NM(86), SITE(11852), t18266, uint32_t(2)); }); })}; invoke(t18263, NM(822), SITE(11853), t18264, uint32_t(1)); }); })});
(void)({ const Value t18267 = S37_12286; ({ const Value t18268[] = {TX(1148), Value((-20.0)), a2_12291}; invoke(t18267, NM(870), SITE(11854), t18268, uint32_t(3)); }); });
(void)({ const bool t18269 = false; set(a2_12291, NM(919), Value(t18269), SITE(11855)); t18269; });
(void)(co_await Each{({ const Value t18270 = a2_12291; ({ const Value t18271[] = {TX(667), Value(1.8), made(SHAPE(171), {Value((-1.0))})}; invoke(t18270, NM(890), SITE(11856), t18271, uint32_t(3)); }); })});
}
} else {
{
Value T4_12292 = ({ const Value t18272 = get(S37_12286, NM(839), SITE(11857)); ({ const Value t18273[] = {S37_12286, x_12290}; invoke(t18272, NM(926), SITE(11858), t18273, uint32_t(2)); }); }); Value left_12293 = (truthy(T4_12292) ? Value(({ Value t18274 = get(a2_12291, NM(0), SITE(11859)); less(t18274, get(T4_12292, NM(0), SITE(11860)), 0); })) : Value(1.0)); Value X_12294 = (truthy(T4_12292) ? ({ Value t18275 = get(T4_12292, NM(0), SITE(11861)); add(t18275, Value((truthy(left_12293) ? (-G.SEAT_896) : G.SEAT_896))); }) : get(a2_12291, NM(0), SITE(11862))); Value back4_12295 = Value(function(w1168, "back4", 0, {S37_12286}, 2));
(void)(co_await Each{({ const Value t18276 = a2_12291; ({ const Value t18277[] = {X_12294, Value((G.TZ_897 - 0.04)), made(SHAPE(234), {back4_12295})}; invoke(t18276, NM(886), SITE(11863), t18277, uint32_t(3)); }); })});
if (!truthy(get(S37_12286, NM(508), SITE(11864)))) {
{
(void)({ const double t18278 = (truthy(left_12293) ? 1.0 : (-1.0)); set(a2_12291, NM(85), Value(t18278), SITE(11865)); t18278; });

(void)({ const Value t18280 = ({ const Value t18279 = (truthy(T4_12292) ? TX(847) : TX(1130)); set(a2_12291, NM(84), t18279, SITE(11866)); t18279; }); set(a2_12291, NM(433), t18280, SITE(11867)); t18280; });
(void)({ const bool t18281 = true; set(S37_12286, NM(927), Value(t18281), SITE(11868)); t18281; });
Value cup4_12297 = ({ const Value t18282 = S37_12286; ({ const Value t18283[] = {TX(606), (truthy(T4_12292) ? ({ Value t18284 = get(T4_12292, NM(0), SITE(11869)); add(t18284, Value((truthy(left_12293) ? (-0.2) : 0.2))); }) : add(get(a2_12291, NM(0), SITE(11870)), Value(0.4))), Value((G.TZ_897 - 0.06)), made(SHAPE(235), {Value((truthy(T4_12292) ? 0.77 : 0.0))})}; invoke(t18282, NM(895), SITE(11871), t18283, uint32_t(4)); }); });
if (truthy(T4_12292)) {
{
(void)(co_await Each{f1169(TX(847), Value(3.0), undefined, S37_12286, a2_12291)});
while (!truthy(get(S37_12286, NM(508), SITE(11872)))) {
{
Value t_12302 = get(S37_12286, NM(93), SITE(11873)); Value L2_12303 = listed({TX(847), TX(847), TX(990), TX(990), TX(1149), TX(991), TX(847), (less(t_12302, Value(110.0), 1) ? TX(992) : TX(847)), (less(t_12302, Value(200.0), 1) ? TX(992) : TX(990))}); Value p_12304 = ({ const Value t18285 = S37_12286; ({ const Value t18286[] = {L2_12303}; invoke(t18285, NM(887), SITE(11874), t18286, uint32_t(1)); }); });
(void)({ const bool t18287 = equal(p_12304, TX(990)); set(cup4_12297, NM(919), Value(t18287), SITE(11875)); t18287; });
(void)(co_await Each{({ Value t18292 = (equal(p_12304, TX(992)) ? ({ const Value t18288 = S37_12286; ({ const Value t18289[] = {Value(18.0), Value(40.0)}; invoke(t18288, NM(86), SITE(11876), t18289, uint32_t(2)); }); }) : ({ const Value t18290 = S37_12286; ({ const Value t18291[] = {Value(5.0), Value(12.0)}; invoke(t18290, NM(86), SITE(11877), t18291, uint32_t(2)); }); })); f1169(p_12304, t18292, made(SHAPE(95), {(equal(p_12304, TX(990)) ? TX(606) : (equal(p_12304, TX(1149)) ? TX(657) : (equal(p_12304, TX(991)) ? TX(46) : ({ 0.0; undefined; })))), (equal(p_12304, TX(1149)) ? TX(1150) : ({ 0.0; undefined; }))}), S37_12286, a2_12291); })});
(void)({ const bool t18293 = false; set(cup4_12297, NM(919), Value(t18293), SITE(11878)); t18293; });
}
}
}
} else {
while (!truthy(get(S37_12286, NM(508), SITE(11879)))) {
(void)(co_await Each{f1169(TX(1130), Value(8.0), undefined, S37_12286, a2_12291)});
}
}
(void)({ const bool t18294 = true; set(cup4_12297, NM(896), Value(t18294), SITE(11880)); t18294; });
(void)({ const double t18295 = 0.0; set(a2_12291, NM(433), Value(t18295), SITE(11881)); t18295; });
(void)({ const Value t18296 = TX(48); set(a2_12291, NM(84), t18296, SITE(11882)); t18296; });
(void)({ const bool t18297 = false; set(S37_12286, NM(927), Value(t18297), SITE(11883)); t18297; });
(void)(co_await Each{({ const Value t18298 = a2_12291; ({ const Value t18299[] = {TX(711), Value(1.9)}; invoke(t18298, NM(890), SITE(11884), t18299, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t18300 = true; set(S37_12286, NM(928), Value(t18300), SITE(11885)); t18300; });
(void)(co_await Each{({ const Value t18301 = a2_12291; ({ const Value t18302[] = {x_12290, z_12289}; invoke(t18301, NM(886), SITE(11886), t18302, uint32_t(2)); }); })});
(void)({ const double t18303 = 1.0; set(a2_12291, NM(85), Value(t18303), SITE(11887)); t18303; });
(void)({ const Value t18304 = S37_12286; ({ const Value t18305[] = {TX(1108), Value((-13.0)), me_12288}; invoke(t18304, NM(870), SITE(11888), t18305, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18306 = S37_12286; ({ const Value t18307[] = {Value(0.8)}; invoke(t18306, NM(822), SITE(11889), t18307, uint32_t(1)); }); })});
(void)({ const bool t18308 = true; set(a2_12291, NM(896), Value(t18308), SITE(11890)); t18308; });
(void)({ const Value t18309 = S37_12286; ({ const Value t18310[] = {TX(1047), Value((-12.0)), me_12288, Value(0.15)}; invoke(t18309, NM(870), SITE(11891), t18310, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18311 = S37_12286; ({ const Value t18312[] = {Value(0.5)}; invoke(t18311, NM(822), SITE(11892), t18312, uint32_t(1)); }); })});
co_return undefined;
}
Value w1167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31047
Value w1235(const Call& c) { (void)c;     Value a2_12491 = c[0]; Value i_12492 = c[1]; 
(void)({ const double t19543 = 1.0; set(a2_12491, NM(85), Value(t19543), SITE(12657)); t19543; });
(void)({ const Value t19545 = ({ const Value t19544 = (equal(i_12492, Value(2.0)) ? TX(728) : TX(717)); set(a2_12491, NM(84), t19544, SITE(12658)); t19544; }); set(a2_12491, NM(433), t19545, SITE(12659)); t19545; });
return undefined;
}
// function 31101
Value w1243(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12502 = c.fn->held_()[0]; const Value k_12503 = c.fn->held_()[1];  Value __12507 = c[0]; Value i_12508 = c[1]; 
return ({ const Value t19657 = S37_12502; ({ const Value t19658[] = {k_12503, null, made(SHAPE(185), {Value(Jmax((-60.0), ({ double t19659 = (num(element(get(S37_12502, NM(288), SITE(12732)), 0.0)) - 1.5); (t19659 - (num(i_12508) * 0.8)); }))), ({ Value t19660 = get(G.Z_938, NM(508), SITE(12733)); add(t19660, Value(((Jmod(num(i_12508), 3.0) - 1.0) * 0.35))); })})}; invoke(t19657, NM(889), SITE(12734), t19658, uint32_t(3)); }); });
}
// moonRest 31171
Value f1250(Value P14_12539) { Globals& G = *now_; 

(void)({ Value t19727 = made(SHAPE(248), {listed({TX(650), TX(659), TX(49)}), Value(1.0)}); f1251(TX(1219), 0.0, t19727, Value(function(w1254, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19728 = made(SHAPE(249), {listed({TX(650), TX(659), TX(643)}), Value(6.0)}); f1251(TX(1220), 0.0, t19728, Value(function(w1255, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19729 = made(SHAPE(249), {listed({TX(650), TX(659), TX(643)}), Value(8.0)}); f1251(TX(1221), 1.0, t19729, Value(function(w1256, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19730 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(4.0)}); f1251(TX(1222), 1.0, t19730, Value(function(w1257, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19732 = made(SHAPE(250), {TX(644)}); f1252(TX(1223), 0.0, t19732, ({ const Value t19731[] = {made(SHAPE(240), {listed({TX(653), TX(867), TX(925), TX(702), TX(699)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(657), TX(1224)}), listed({TX(990), TX(606), TX(1225)}), listed({TX(990), TX(795), TX(1226)})})})}; call(G.meal_928, undefined, t19731, uint32_t(1)); }), P14_12539); });
(void)({ Value t19734 = made(SHAPE(250), {TX(644)}); f1252(TX(1227), 0.0, t19734, ({ const Value t19733[] = {made(SHAPE(251), {listed({TX(16), TX(652), TX(653), TX(867)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(990), TX(795), TX(1228)}), listed({TX(1149), TX(657), TX(390)})})})}; call(G.meal_928, undefined, t19733, uint32_t(1)); }), P14_12539); });
(void)({ Value t19736 = made(SHAPE(250), {TX(644)}); f1252(TX(1229), 0.0, t19736, ({ const Value t19735[] = {made(SHAPE(251), {listed({TX(660), TX(968), TX(670)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(813), TX(1230)}), listed({TX(990), TX(675), TX(818)})})})}; call(G.meal_928, undefined, t19735, uint32_t(1)); }), P14_12539); });
(void)({ Value t19738 = made(SHAPE(250), {TX(644)}); f1252(TX(1231), 1.0, t19738, ({ const Value t19737[] = {made(SHAPE(251), {listed({TX(16), TX(652), TX(653)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(991), TX(674)}), listed({TX(847), TX(674)}), listed({TX(990), TX(675), TX(1226)})})})}; call(G.meal_928, undefined, t19737, uint32_t(1)); }), P14_12539); });
(void)({ Value t19739 = made(SHAPE(250), {TX(644)}); f1252(TX(1232), 0.0, t19739, Value(function(w1258, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19740 = made(SHAPE(250), {TX(644)}); f1252(TX(1233), 0.0, t19740, Value(function(w1259, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19741 = made(SHAPE(250), {TX(644)}); f1252(TX(1234), 2.0, t19741, Value(function(w1260, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19742 = made(SHAPE(252), {TX(49), Value(1.0), TX(1236)}); f1252(TX(1235), 1.0, t19742, Value(function(w1261, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19743 = made(SHAPE(253), {get(G.WC_898, NM(826), SITE(12779)), TX(49), Value(1.0)}); f1252(TX(1237), 0.0, t19743, Value(function(w1262, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19744 = made(SHAPE(253), {Value((num(get(G.WC_898, NM(826), SITE(12780))) - 2.0)), TX(49), Value(1.0)}); f1252(TX(1238), 0.0, t19744, Value(function(w1263, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19745 = made(SHAPE(253), {get(G.WC_898, NM(169), SITE(12781)), TX(49), Value(1.0)}); f1252(TX(1239), 0.0, t19745, Value(function(w1267, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19746 = made(SHAPE(253), {Value(G.BOARD_901), TX(49), Value(1.0)}); f1252(TX(1240), 0.0, t19746, Value(function(w1268, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19747 = made(SHAPE(253), {Value(G.SCOPE_902), TX(643), Value(1.0)}); f1252(TX(1241), 0.0, t19747, Value(function(w1273, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19748 = made(SHAPE(249), {TX(643), Value(3.0)}); f1252(TX(1242), 0.0, t19748, Value(function(w1274, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19749 = made(SHAPE(249), {listed({TX(49), TX(680), TX(659)}), Value(2.4)}); f1252(TX(1243), 0.0, t19749, Value(function(w1277, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19750 = made(SHAPE(249), {listed({TX(643), TX(650)}), Value(3.4)}); f1252(TX(1244), 0.0, t19750, Value(function(w1278, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19751 = made(SHAPE(249), {TX(643), Value(8.0)}); f1252(TX(1245), 0.0, t19751, Value(function(w1279, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19752 = made(SHAPE(249), {TX(643), Value(4.0)}); f1252(TX(1246), 1.0, t19752, Value(function(w1283, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19753 = made(SHAPE(249), {TX(643), Value(4.6)}); f1252(TX(1247), 1.0, t19753, Value(function(w1288, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19754 = made(SHAPE(249), {TX(643), Value(4.0)}); f1252(TX(1248), 1.0, t19754, Value(function(w1294, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19755 = made(SHAPE(253), {get(G.WC_898, NM(826), SITE(12782)), TX(49), Value(1.0)}); f1252(TX(1249), 2.0, t19755, Value(function(w1295, "", 1, {}, 0)), P14_12539); });
(void)({ Value t19756 = made(SHAPE(254), {TX(644), Value(true), TX(1251)}); f1252(TX(1250), 3.0, t19756, Value(function(w1296, "", 1, {}, 0)), P14_12539); });
return undefined;
}
// bought 31743
static Sleeper g1310(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12731 = c[0]; Value a2_12732 = c[1]; Value car3_12733 = c[2]; 
Value k_12734 = ({ const Value t20964 = S37_12731; ({ const Value t20965[] = {TX(606), TX(1273), TX(308), TX(1094), TX(44), TX(189), TX(606), TX(674), TX(1274)}; invoke(t20964, NM(887), SITE(13559), t20965, uint32_t(9)); }); });
if (equal(k_12734, TX(1273))) {
{
const Value t20967 = listOf(({ const Value t20966[] = {S37_12731}; call(G.snack_944, undefined, t20966, uint32_t(1)); })); Value has8_12735 = element(t20967, 0.0); Value pose3_12736 = element(t20967, 1.0);
(void)({ const Value t20968 = has8_12735; set(a2_12732, NM(10), t20968, SITE(13560)); t20968; });
(void)({ const Value t20971 = ({ const Value t20969 = S37_12731; ({ const Value t20970[] = {TX(333), TX(412), TX(1208), TX(390)}; invoke(t20969, NM(887), SITE(13561), t20970, uint32_t(4)); }); }); set(a2_12732, NM(121), t20971, SITE(13562)); t20971; });
if (truthy(({ const Value t20972 = S37_12731; ({ const Value t20973[] = {Value(0.6)}; invoke(t20972, NM(571), SITE(13563), t20973, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20974 = a2_12732; ({ const Value t20975[] = {pose3_12736, ({ const Value t20976 = S37_12731; ({ const Value t20977[] = {Value(5.0), Value(14.0)}; invoke(t20976, NM(86), SITE(13564), t20977, uint32_t(2)); }); })}; invoke(t20974, NM(890), SITE(13565), t20975, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_12734, TX(606))) {
{
(void)({ const Value t20978 = TX(606); set(a2_12732, NM(10), t20978, SITE(13566)); t20978; });
(void)(co_await Each{({ const Value t20979 = a2_12732; ({ const Value t20980[] = {TX(655), ({ const Value t20981 = S37_12731; ({ const Value t20982[] = {Value(4.0), Value(12.0)}; invoke(t20981, NM(86), SITE(13567), t20982, uint32_t(2)); }); })}; invoke(t20979, NM(890), SITE(13568), t20980, uint32_t(2)); }); })});
if (truthy(({ const Value t20983 = S37_12731; ({ const Value t20984[] = {Value(0.12)}; invoke(t20983, NM(571), SITE(13569), t20984, uint32_t(1)); }); }))) {
{
(void)({ const Value t20985 = S37_12731; ({ const Value t20986[] = {TX(967), Value((-24.0)), a2_12732}; invoke(t20985, NM(870), SITE(13570), t20986, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20987 = a2_12732; ({ const Value t20988[] = {TX(667), Value(2.4)}; invoke(t20987, NM(890), SITE(13571), t20988, uint32_t(2)); }); })});
(void)({ const Value t20989 = S37_12731; ({ const Value t20990[] = {TX(976), add(get(a2_12732, NM(0), SITE(13572)), Value(0.2)), get(a2_12732, NM(74), SITE(13573)), Value(60.0), made(SHAPE(184), {Value(0.2)})}; invoke(t20989, NM(901), SITE(13574), t20990, uint32_t(5)); }); });
(void)({ const Value t20991 = ({ 0.0; undefined; }); set(a2_12732, NM(10), t20991, SITE(13575)); t20991; });
}
}
}
} else {
if (equal(k_12734, TX(308))) {
(void)({ const double t20992 = 1.0; set(a2_12732, NM(117), Value(t20992), SITE(13576)); t20992; });
} else {
if (equal(k_12734, TX(1094))) {
{
(void)({ const Value t20993 = TX(1094); set(a2_12732, NM(10), t20993, SITE(13577)); t20993; });
}
} else {
if (equal(k_12734, TX(44))) {
(void)({ const Value t20994 = TX(795); set(a2_12732, NM(10), t20994, SITE(13578)); t20994; });
} else {
if (equal(k_12734, TX(674))) {
{
(void)({ const Value t20995 = TX(674); set(a2_12732, NM(10), t20995, SITE(13579)); t20995; });
(void)(co_await Each{({ const Value t20996 = a2_12732; ({ const Value t20997[] = {TX(906), ({ const Value t20998 = S37_12731; ({ const Value t20999[] = {Value(3.0), Value(7.0)}; invoke(t20998, NM(86), SITE(13580), t20999, uint32_t(2)); }); })}; invoke(t20996, NM(890), SITE(13581), t20997, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21002 = equal(k_12734, TX(1274)); !t21002 ? Value(t21002) : ({ const Value t21000 = S37_12731; ({ const Value t21001[] = {Value(0.4)}; invoke(t21000, NM(571), SITE(13582), t21001, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21003 = TX(1274); set(a2_12732, NM(10), t21003, SITE(13583)); t21003; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21004 = a2_12732; ({ const Value t21005[] = {add(get(car3_12733, NM(0), SITE(13584)), Value(0.3)), get(car3_12733, NM(77), SITE(13585)), made(SHAPE(192), {Value(false)})}; invoke(t21004, NM(886), SITE(13586), t21005, uint32_t(3)); }); })});
(void)({ const Value t21006 = ({ 0.0; undefined; }); set(a2_12732, NM(10), t21006, SITE(13587)); t21006; });
(void)({ const double t21007 = 0.0; set(a2_12732, NM(117), Value(t21007), SITE(13588)); t21007; });
co_return undefined;
}
Value w1310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33056
Value w1339(const Call& c) { (void)c;     Value a2_12843 = c[0]; 
return ({ const Value t21658 = a2_12843; ({ const Value t21659[] = {TX(47), Value(5.0)}; invoke(t21658, NM(890), SITE(13990), t21659, uint32_t(2)); }); });
}
// horn3 35978
Value f1430(Value c2_13187, Value q2_13193, double turn4_13212) { 
(void)({ const Value t23006 = c2_13187; invoke(t23006, NM(54), SITE(15049), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23007 = get(q2_13193, NM(972), SITE(15050)); !truthy(t23007) ? t23007 : Value((turn4_13212 < (-0.8))); }))) {
{
(void)({ const Value t23008 = c2_13187; ({ Arr* t23009 = array(1); spread(t23009, get(q2_13193, NM(972), SITE(15051))); const Value t23009r = invoke(t23008, NM(153), SITE(15052), t23009->a, uint32_t(t23009->n)); keep(t23009); t23009r; }); });
(void)({ const Value t23010 = c2_13187; ({ const Value t23011[] = {Value((0.62 * ((-turn4_13212) - 0.8)))}; invoke(t23010, NM(526), SITE(15053), t23011, uint32_t(1)); }); });
(void)({ const Value t23012 = c2_13187; ({ const Value t23013[] = {Value((-num(element(get(q2_13193, NM(972), SITE(15054)), 0.0)))), Value((-num(element(get(q2_13193, NM(972), SITE(15055)), 1.0))))}; invoke(t23012, NM(153), SITE(15056), t23013, uint32_t(2)); }); });
}
}
(void)({ const Value t23014 = c2_13187; ({ const Value t23015[] = {get(q2_13193, NM(753), SITE(15057))}; invoke(t23014, NM(136), SITE(15058), t23015, uint32_t(1)); }); });
(void)({ const Value t23016 = c2_13187; invoke(t23016, NM(61), SITE(15059), nullptr, uint32_t(0)); });
return undefined;
}
// function 40759
Value w1503(const Call& c) { (void)c;     Value q2_13931 = c[0]; 
return get(q2_13931, NM(99), SITE(16086));
}
// function 43742
Value w1684(const Call& c) { Globals& G = *now_; (void)c;   const double l_15153 = num(c.fn->held_()[0]);   
return Value((G.LANE_32 * l_15153));
}
// die2 48536
Value f1834(double k_16685, Value seed2_16588, Value t_16587) { Globals& G = *now_; 
return ({ const Value t30138[] = {seed2_16588, Value((2100.0 + k_16685)), Value((((num(t_16587) / 24.0) * 2.0) + 0.5))}; call(G.noise_30, undefined, t30138, uint32_t(3)); });
}
// dim6 52206
Value f1997(Value q2_18369, Value a2_18370, Box* tone3_17186, Value z_18360, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18370)) a2_18370 = Value(0.0); 
return ({ const Value t34847[] = {({ const Value t34848[] = {({ const Value t34849[] = {f2114(z_18360, ({ const Value t34850 = L2_17146->v; ({ const Value t34851[] = {({ const Value t34852[] = {q2_18369}; call(G.hex2_1311, undefined, t34852, uint32_t(1)); })}; invoke(t34850, NM(229), SITE(22465), t34851, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22466)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22467)))))}; call(G.mixc_1313, undefined, t34849, uint32_t(3)); }), G.BLACK6_1389, a2_18370}; call(G.mixc_1313, undefined, t34848, uint32_t(3)); })}; call(G.css_1312, undefined, t34847, uint32_t(1)); });
}
Value w1997(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18360 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1997(c[0], c[1], tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// now3 49884
Value f2106(Value q2_19090, Box* doy_17135) { 
return (equal(Value(kindOf(q2_19090)), TX(96)) ? ({ const Value t36706[] = {doy_17135->v}; call(q2_19090, undefined, t36706, uint32_t(1)); }) : q2_19090);
}
Value w2106(const Call& c) { (void)c; Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2106(c[0], doy_17135)); }
// dry6 49884
Value f2111(Value q2_19097, Value world_17095, Box* bare6_17137) { Globals& G = *now_; 
return (truthy(get(get(world_17095, NM(62), SITE(23525)), NM(1308), SITE(23526))) ? q2_19097 : ({ const Value t36712[] = {q2_19097, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17137->v) * 0.3))}; call(G.mixc_1313, undefined, t36712, uint32_t(3)); }));
}
Value w2111(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2111(c[0], world_17095, bare6_17137)); }
// big3 49896
Value f2115(Value v2_19102, Value m3_19103, Value real3_19104, Value st4_17096, Box* f3_17114) { 
return ({ const Value t36720 = ({ const Value t36719 = get(st4_17096, NM(1311), SITE(23531)); !truthy(t36719) ? t36719 : real3_19104; }); truthy(t36720) ? t36720 : Value(Jmax(1.0, (num(v2_19102) / num((truthy(get(st4_17096, NM(1311), SITE(23532))) ? Value(((900.0 * num(m3_19103)) / num(f3_17114->v))) : m3_19103))))); });
}
Value w2115(const Call& c) { (void)c; const Value st4_17096 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2115(c[0], c[1], c[2], st4_17096, f3_17114)); }
// nearAt 50366
Value f2138(Value X_19225, Value world_17095) { Globals& G = *now_; 
return ({ const Value t36933[] = {({ const Value t36934 = world_17095; ({ const Value t36935[] = {X_19225}; invoke(t36934, NM(87), SITE(23646), t36935, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t36933, uint32_t(1)); });
}
// x 53286
Value f2194(Value X_19474, Value z_19475, Box* PX_17125, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return ({ const Value t37097[] = {f2094(X_19474, z_19475, carX_17120, s2_17116, f3_17114, dz_17106), Value((num(get(box10_17094, NM(0), SITE(23757))) - 9.0)), add(right_17124->v, Value(9.0))}; call(G.clamp_25, undefined, t37097, uint32_t(3)); });
}
// drawAhead 53652
Value f2203(Value c2_19541, Value box10_19542, Value world_19543, Value st4_19544) { Globals& G = *now_; 
const Value t37214 = box10_19542; needObject(t37214); Value x_19545 = get(t37214, NM(0), SITE(23877)); Value y_19546 = get(t37214, NM(33), SITE(23878)); Value w_19547 = get(t37214, NM(32), SITE(23879)); Value h4_19548 = get(t37214, NM(155), SITE(23880)); Value km_19549 = ({ const Value t37215 = get(st4_19544, NM(1463), SITE(23881)); truthy(t37215) ? t37215 : Value(20.0); }); double a2_19550 = ({ Value t37216 = get(st4_19544, NM(81), SITE(23882)); (num(t37216) - (num(km_19549) * 60.0)); }); Value b_19551 = ({ Value t37217 = get(st4_19544, NM(81), SITE(23883)); add(t37217, Value((num(km_19549) * 940.0))); }); double D9_19552 = Jround(({ double t37218 = (num(km_19549) * 1000.0); (t37218 / Jround((num(w_19547) / 3.0))); })); double R3_19553 = (std::ceil((G.CLIMB_1440 / D9_19552)) + 1.0); double i0_19554 = std::floor((a2_19550 / D9_19552)); double i1_19555 = std::ceil((num(b_19551) / D9_19552)); double N8_19556 = ((i1_19555 - i0_19554) + (2.0 * R3_19553)); Value H5_19557 = ({ const Value t37219 = world_19543; ({ const Value t37220[] = {Value(((i0_19554 - R3_19553) * D9_19552)), Value(((i1_19555 + R3_19553) * D9_19552)), Value(N8_19556)}; invoke(t37219, NM(372), SITE(23884), t37220, uint32_t(3)); }); });
Value l_19560 = listed({listed({Value(a2_19550), f2205(Value(a2_19550), D9_19552, H5_19557, i0_19554, R3_19553)})});
{ double i_19584 = (i0_19554 + 1.0);
for (; (i_19584 < i1_19555); (i_19584 = (i_19584 + 1.0))) {
(void)({ const Value t37222 = l_19560; ({ const Value t37223[] = {listed({Value((i_19584 * D9_19552)), f2204(i_19584, H5_19557, i0_19554, R3_19553)})}; invoke(t37222, NM(5), SITE(23885), t37223, uint32_t(1)); }); });
} }
(void)({ const Value t37224 = l_19560; ({ const Value t37225[] = {listed({b_19551, f2205(b_19551, D9_19552, H5_19557, i0_19554, R3_19553)})}; invoke(t37224, NM(5), SITE(23886), t37225, uint32_t(1)); }); });
Box* lo_19561 = box(Value(INFINITY)); Value hi_19562 = Value((-INFINITY));
for (Walk t37226(l_19560); t37226.next();) { Value q2_19585 = t37226.now();
{
if (({ Value t37227 = element(q2_19585, 1.0); less(t37227, lo_19561->v, 0); })) {
(void)(lo_19561->v = element(q2_19585, 1.0));
}
if (({ Value t37228 = element(q2_19585, 1.0); less(t37228, hi_19562, 1); })) {
(void)(hi_19562 = element(q2_19585, 1.0));
}
}
}
Value air_19563 = get(st4_19544, NM(465), SITE(23887)); double span6_19564 = Jmax(120.0, ({ Value t37229 = hi_19562; (num(t37229) - num(lo_19561->v)); })); double base9_19565 = (num(add(y_19546, h4_19548)) - 15.0);

(void)({ const Value t37230 = c2_19541; invoke(t37230, NM(54), SITE(23888), nullptr, uint32_t(0)); });
(void)({ const Value t37231 = c2_19541; invoke(t37231, NM(132), SITE(23889), nullptr, uint32_t(0)); });
(void)f2209(l_19560, c2_19541, x_19545, a2_19550, b_19551, w_19547, base9_19565, lo_19561, span6_19564, h4_19548, air_19563);
(void)({ const Value t37232 = c2_19541; ({ const Value t37233[] = {add(x_19545, w_19547), Value(base9_19565)}; invoke(t37232, NM(138), SITE(23890), t37233, uint32_t(2)); }); });
(void)({ const Value t37234 = c2_19541; ({ const Value t37235[] = {x_19545, Value(base9_19565)}; invoke(t37234, NM(138), SITE(23891), t37235, uint32_t(2)); }); });
(void)({ const Value t37236 = c2_19541; invoke(t37236, NM(137), SITE(23892), nullptr, uint32_t(0)); });
if (truthy(air_19563)) {
{
Value q2_19591 = ({ const Value t37237 = c2_19541; ({ const Value t37238[] = {x_19545, Value(0.0), add(x_19545, w_19547), Value(0.0)}; invoke(t37237, NM(225), SITE(23893), t37238, uint32_t(4)); }); });
for (Walk t37239(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t37239.next();) { const Value t37240 = listOf(t37239.now()); Value p2_19592 = element(t37240, 0.0); Value a3_19593 = element(t37240, 1.0);
(void)({ const Value t37241 = q2_19591; ({ const Value t37242[] = {p2_19592, glue({TX(1724), a3_19593, TX(74)})}; invoke(t37241, NM(226), SITE(23894), t37242, uint32_t(2)); }); });
}
(void)({ const Value t37243 = q2_19591; set(c2_19541, NM(49), t37243, SITE(23895)); t37243; });
}
} else {
(void)({ const Value t37244 = TX(1725); set(c2_19541, NM(49), t37244, SITE(23896)); t37244; });
}
(void)({ const Value t37245 = c2_19541; invoke(t37245, NM(134), SITE(23897), nullptr, uint32_t(0)); });
if (truthy(air_19563)) {
{
(void)({ const Value t37246 = TX(1726); set(c2_19541, NM(55), t37246, SITE(23898)); t37246; });
(void)({ const double t37247 = 4.0; set(c2_19541, NM(56), Value(t37247), SITE(23899)); t37247; });
}
}
(void)({ const Value t37248 = c2_19541; invoke(t37248, NM(132), SITE(23900), nullptr, uint32_t(0)); });
(void)f2209(l_19560, c2_19541, x_19545, a2_19550, b_19551, w_19547, base9_19565, lo_19561, span6_19564, h4_19548, air_19563);
(void)({ const Value t37249 = (truthy(air_19563) ? get(G.C_113, NM(59), SITE(23901)) : get(G.C_113, NM(210), SITE(23902))); set(c2_19541, NM(131), t37249, SITE(23903)); t37249; });
(void)({ const double t37250 = 1.2; set(c2_19541, NM(135), Value(t37250), SITE(23904)); t37250; });
(void)({ const Value t37251 = c2_19541; invoke(t37251, NM(136), SITE(23905), nullptr, uint32_t(0)); });
(void)({ const Value t37252 = get(G.C_113, NM(1464), SITE(23906)); set(c2_19541, NM(49), t37252, SITE(23907)); t37252; });
(void)({ const Value t37253 = c2_19541; ({ const Value t37254[] = {x_19545, Value(base9_19565), w_19547, Value(1.0)}; invoke(t37253, NM(235), SITE(23908), t37254, uint32_t(4)); }); });
double mile_19570 = (equal(get(st4_19544, NM(830), SITE(23909)), TX(640)) ? 1609.344 : 1000.0);
(void)({ const Value t37256 = ({ const Value t37255[] = {Value(11.0)}; call(G.F_114, undefined, t37255, uint32_t(1)); }); set(c2_19541, NM(48), t37256, SITE(23910)); t37256; });
(void)({ const Value t37257 = TX(34); set(c2_19541, NM(52), t37257, SITE(23911)); t37257; });
{ double q2_19594 = 0.0;
for (; ({ double t37259 = (q2_19594 * mile_19570); (t37259 < (num(b_19551) - num(get(st4_19544, NM(81), SITE(23912))))); }); (q2_19594 = (q2_19594 + 1.0))) {
{
Value p2_19595 = f2206(({ Value t37260 = get(st4_19544, NM(81), SITE(23913)); add(t37260, Value((q2_19594 * mile_19570))); }), x_19545, a2_19550, b_19551, w_19547); bool big3_19596 = (Jmod(q2_19594, 5.0) == 0.0);
(void)({ const Value t37261 = (truthy(air_19563) ? get(G.C_113, NM(59), SITE(23914)) : (big3_19596 ? get(G.C_113, NM(210), SITE(23915)) : get(G.C_113, NM(1464), SITE(23916)))); set(c2_19541, NM(49), t37261, SITE(23917)); t37261; });
(void)({ const Value t37262 = c2_19541; ({ const Value t37263[] = {p2_19595, Value(base9_19565), Value(1.0), Value((big3_19596 ? 5.0 : 3.0))}; invoke(t37262, NM(235), SITE(23918), t37263, uint32_t(4)); }); });
if (truthy(({ const Value t37265 = ({ const bool t37264 = big3_19596; !t37264 ? Value(t37264) : Value(q2_19594); }); !truthy(t37265) ? t37265 : Value(less(p2_19595, Value((num(add(x_19545, w_19547)) - 14.0)), 0)); }))) {
(void)({ const Value t37266 = c2_19541; ({ const Value t37267[] = {({ double t37268 = q2_19594; add(Value(t37268), ((q2_19594 == 5.0) ? (equal(get(st4_19544, NM(830), SITE(23919)), TX(640)) ? TX(1688) : TX(1689)) : TX(26))); }), p2_19595, Value((base9_19565 + 14.0))}; invoke(t37266, NM(53), SITE(23920), t37267, uint32_t(3)); }); });
}
}
} }
double per_19571 = ((num(b_19551) - a2_19550) / num(w_19547)); Value all6_19572 = ({ const Value t37269 = world_19543; ({ const Value t37270[] = {Value((a2_19550 - 9000.0)), add(b_19551, Value(6000.0))}; invoke(t37269, NM(83), SITE(23921), t37270, uint32_t(2)); }); }); Value lofty_19573 = ({ const Value t37272 = get(get(world_19543, NM(62), SITE(23922)), NM(572), SITE(23923)); !truthy(t37272) ? t37272 : ({ const Value t37271[] = {world_19543}; call(G.landOf_1420, undefined, t37271, uint32_t(1)); }); }); Value eye3_19574 = ({ const Value t37276 = ({ Value t37274; t37274 = ({ const Value t37275 = get(get(world_19543, NM(62), SITE(23924)), NM(1305), SITE(23925)); if (t37275.none()) goto L37273; get(t37275, NM(772), SITE(23926)); }); L37273: t37274; }); truthy(t37276) ? t37276 : get(G.CAM_1377, NM(772), SITE(23927)); }); Value marks3_19576 = Value(array());
for (Walk t37277(all6_19572); t37277.next();) { Value i_19598 = t37277.now();
{
Value K_19599 = get(i_19598, NM(9), SITE(23928)); Value S_2_19600 = (equal(K_19599, TX(159)) ? ({ const Value t37278[] = {get(get(world_19543, NM(62), SITE(23929)), NM(1), SITE(23930)), get((truthy(lofty_19573) ? ({ const Value t37279 = lofty_19573; ({ const Value t37280[] = {i_19598, eye3_19574}; invoke(t37279, NM(1459), SITE(23931), t37280, uint32_t(2)); }); }) : i_19598), NM(140), SITE(23932))}; call(G.sightOf_232, undefined, t37278, uint32_t(2)); }) : null); double id_19601 = (std::fabs(Jmod((num(get(i_19598, NM(81), SITE(23933))) * 7.919), 1000.0)) / 1000.0); double long3_19602 = (truthy(get(i_19598, NM(82), SITE(23936))) ? ({ Value t37281 = get(i_19598, NM(82), SITE(23934)); (num(t37281) - num(get(i_19598, NM(81), SITE(23935)))); }) : 0.0); Value at__19603 = (equal(K_19599, TX(42)) ? add(get(i_19598, NM(81), SITE(23937)), Value((long3_19602 / 2.0))) : get(i_19598, NM(81), SITE(23938)));
Value m3_19604 = (equal(K_19599, TX(17)) ? listed({TX(17), Value(5.0), TX(26), Value(0.0)}) : (equal(K_19599, TX(18)) ? listed({TX(18), Value(4.0), TX(26), Value(0.0)}) : (equal(K_19599, TX(42)) ? listed({TX(42), Value(3.0), ((long3_19602 > 500.0) ? ({ const Value t37282 = get(i_19598, NM(18), SITE(23939)); truthy(t37282) ? t37282 : TX(26); }) : TX(26)), Value(2.0)}) : (equal(K_19599, TX(163)) ? listed({TX(163), Value(2.0), TX(1727), Value(1.0)}) : (equal(K_19599, TX(162)) ? listed({TX(26), Value(0.0), ({ Value t37283 = add(get(i_19598, NM(18), SITE(23940)), TX(183)); add(t37283, f2211(get(i_19598, NM(338), SITE(23941)), st4_19544)); }), Value(9.0)}) : (equal(K_19599, TX(97)) ? listed({TX(26), Value(0.0), get(i_19598, NM(18), SITE(23942)), Value(7.0)}) : (truthy(({ const Value t37284 = S_2_19600; !truthy(t37284) ? t37284 : Value(!truthy(get(S_2_19600, NM(1466), SITE(23946)))); })) ? listed({get(S_2_19600, NM(1465), SITE(23943)), Value(1.0), (equal(get(S_2_19600, NM(18), SITE(23945)), TX(76)) ? TX(26) : get(S_2_19600, NM(18), SITE(23944))), Value(3.0)}) : null)))))));
if (truthy(m3_19604)) {
(void)({ const Value t37285 = marks3_19576; ({ const Value t37286[] = {made(SHAPE(394), {at__19603, Value(long3_19602), element(m3_19604, 0.0), add(element(m3_19604, 1.0), Value(id_19601)), element(m3_19604, 2.0), add(element(m3_19604, 3.0), Value(id_19601)), Value(0.0)})}; invoke(t37285, NM(5), SITE(23947), t37286, uint32_t(1)); }); });
}
}
}
(void)({ const Value t37288 = ({ const Value t37287[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t37287, uint32_t(2)); }); set(c2_19541, NM(48), t37288, SITE(23948)); t37288; });
for (Walk t37289(marks3_19576); t37289.next();) { Value q2_19605 = t37289.now();
if (truthy(get(q2_19605, NM(18), SITE(23949)))) {
(void)({ const double t37292 = (num(get(({ const Value t37290 = c2_19541; ({ const Value t37291[] = {get(q2_19605, NM(18), SITE(23950))}; invoke(t37290, NM(50), SITE(23951), t37291, uint32_t(1)); }); }), NM(51), SITE(23952))) / 2.0); set(q2_19605, NM(736), Value(t37292), SITE(23953)); t37292; });
}
}
for (Walk t37293(all6_19572); t37293.next();) { Value i_19606 = t37293.now();
{
if ((!equal(get(i_19606, NM(9), SITE(23954)), TX(42)) && !equal(get(i_19606, NM(9), SITE(23955)), TX(41)))) {
continue;
}
Value p2_19607 = f2206(get(i_19606, NM(81), SITE(23956)), x_19545, a2_19550, b_19551, w_19547); Value e_19608 = f2206(get(i_19606, NM(82), SITE(23957)), x_19545, a2_19550, b_19551, w_19547);
if ((less(p2_19607, add(x_19545, w_19547), 1) || less(e_19608, x_19545, 0))) {
continue;
}
bool t_19609 = equal(get(i_19606, NM(9), SITE(23958)), TX(42));
(void)({ const Value t37294 = (t_19609 ? get(G.C_113, NM(1467), SITE(23959)) : get(G.C_113, NM(60), SITE(23960))); set(c2_19541, NM(131), t37294, SITE(23961)); t37294; });
(void)({ const double t37295 = (t_19609 ? 2.4 : 1.4); set(c2_19541, NM(135), Value(t37295), SITE(23962)); t37295; });
(void)({ const Value t37296 = c2_19541; invoke(t37296, NM(132), SITE(23963), nullptr, uint32_t(0)); });
(void)({ const Value t37297 = c2_19541; ({ const Value t37298[] = {p2_19607, Value(f2207(({ const Value t37299 = world_19543; ({ const Value t37300[] = {get(i_19606, NM(81), SITE(23964))}; invoke(t37299, NM(338), SITE(23965), t37300, uint32_t(1)); }); }), base9_19565, lo_19561, span6_19564, h4_19548, air_19563))}; invoke(t37297, NM(139), SITE(23966), t37298, uint32_t(2)); }); });
(void)({ const Value t37301 = c2_19541; ({ const Value t37302[] = {Value(Jmax(num(add(p2_19607, Value(2.0))), num(e_19608))), Value(f2207(({ const Value t37303 = world_19543; ({ const Value t37304[] = {get(i_19606, NM(82), SITE(23967))}; invoke(t37303, NM(338), SITE(23968), t37304, uint32_t(1)); }); }), base9_19565, lo_19561, span6_19564, h4_19548, air_19563))}; invoke(t37301, NM(138), SITE(23969), t37302, uint32_t(2)); }); });
(void)({ const Value t37305 = c2_19541; invoke(t37305, NM(136), SITE(23970), nullptr, uint32_t(0)); });
}
}
for (Walk t37306(marks3_19576); t37306.next();) { Value q2_19610 = t37306.now();
{
Value p2_19611 = f2206(get(q2_19610, NM(81), SITE(23971)), x_19545, a2_19550, b_19551, w_19547);
if ((less(p2_19611, Value((num(x_19545) - 8.0)), 0) || less(p2_19611, add(add(x_19545, w_19547), Value(8.0)), 1))) {
continue;
}
double py3_19612 = f2207(({ const Value t37307 = world_19543; ({ const Value t37308[] = {get(q2_19610, NM(81), SITE(23972))}; invoke(t37307, NM(338), SITE(23973), t37308, uint32_t(1)); }); }), base9_19565, lo_19561, span6_19564, h4_19548, air_19563); double gone2_19613 = (({ Value t37310 = ({ Value t37309 = get(q2_19610, NM(81), SITE(23974)); add(t37309, Value((num(get(q2_19610, NM(123), SITE(23975))) / 2.0))); }); less(t37310, get(st4_19544, NM(81), SITE(23976)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t37313 = get(q2_19610, NM(1465), SITE(23977)); !truthy(t37313) ? t37313 : Value(!truthy(({ const Value t37311 = marks3_19576; ({ const Value t37312[] = {Value(function(w2212, "", 1, {q2_19610, Value(per_19571)}, 2))}; invoke(t37311, NM(8), SITE(23978), t37312, uint32_t(1)); }); }))); }))) {
{
(void)({ const double t37314 = (num(f2208(p2_19611, x_19545, w_19547)) * gone2_19613); set(c2_19541, NM(151), Value(t37314), SITE(23979)); t37314; });
if ((equal(get(q2_19610, NM(1465), SITE(23980)), TX(17)) || equal(get(q2_19610, NM(1465), SITE(23981)), TX(18)))) {
{
(void)({ const Value t37315 = get(G.C_113, NM(867), SITE(23982)); set(c2_19541, NM(49), t37315, SITE(23983)); t37315; });
(void)({ const Value t37316 = c2_19541; invoke(t37316, NM(132), SITE(23984), nullptr, uint32_t(0)); });
(void)({ const Value t37317 = c2_19541; ({ const Value t37318[] = {Value((num(p2_19611) - 5.0)), Value((py3_19612 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t37317, NM(1468), SITE(23985), t37318, uint32_t(5)); }); });
(void)({ const Value t37319 = c2_19541; invoke(t37319, NM(134), SITE(23986), nullptr, uint32_t(0)); });
if (equal(get(q2_19610, NM(1465), SITE(23987)), TX(18))) {
{
(void)({ const Value t37320 = TX(1341); set(c2_19541, NM(49), t37320, SITE(23988)); t37320; });
(void)({ const Value t37322 = ({ const Value t37321[] = {Value(9.5), Value(700.0)}; call(G.F_114, undefined, t37321, uint32_t(2)); }); set(c2_19541, NM(48), t37322, SITE(23989)); t37322; });
(void)({ const Value t37323 = c2_19541; ({ const Value t37324[] = {TX(1424), p2_19611, Value((py3_19612 - 4.2))}; invoke(t37323, NM(53), SITE(23990), t37324, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t37325 = TX(1341); set(c2_19541, NM(49), t37325, SITE(23991)); t37325; });
(void)({ const Value t37326 = c2_19541; ({ const Value t37327[] = {Value((num(p2_19611) - 2.8)), Value((py3_19612 - 11.0)), Value(4.0), Value(7.0)}; invoke(t37326, NM(235), SITE(23992), t37327, uint32_t(4)); }); });
(void)({ const Value t37328 = get(G.C_113, NM(867), SITE(23993)); set(c2_19541, NM(49), t37328, SITE(23994)); t37328; });
(void)({ const Value t37329 = c2_19541; ({ const Value t37330[] = {Value((num(p2_19611) - 1.8)), Value((py3_19612 - 10.0)), Value(2.0), Value(2.0)}; invoke(t37329, NM(235), SITE(23995), t37330, uint32_t(4)); }); });
(void)({ const Value t37331 = TX(1341); set(c2_19541, NM(131), t37331, SITE(23996)); t37331; });
(void)({ const double t37332 = 1.0; set(c2_19541, NM(135), Value(t37332), SITE(23997)); t37332; });
(void)({ const Value t37333 = c2_19541; invoke(t37333, NM(132), SITE(23998), nullptr, uint32_t(0)); });
(void)({ const Value t37334 = c2_19541; ({ const Value t37335[] = {add(p2_19611, Value(1.4)), Value((py3_19612 - 6.0))}; invoke(t37334, NM(139), SITE(23999), t37335, uint32_t(2)); }); });
(void)({ const Value t37336 = c2_19541; ({ const Value t37337[] = {add(p2_19611, Value(3.2)), Value((py3_19612 - 6.0))}; invoke(t37336, NM(138), SITE(24000), t37337, uint32_t(2)); }); });
(void)({ const Value t37338 = c2_19541; ({ const Value t37339[] = {add(p2_19611, Value(3.2)), Value((py3_19612 - 9.4))}; invoke(t37338, NM(138), SITE(24001), t37339, uint32_t(2)); }); });
(void)({ const Value t37340 = c2_19541; invoke(t37340, NM(136), SITE(24002), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t37342 = ({ const Value t37341[] = {Value(12.0), Value(700.0)}; call(G.F_114, undefined, t37341, uint32_t(2)); }); set(c2_19541, NM(48), t37342, SITE(24003)); t37342; });
(void)({ Value t37343 = get(q2_19610, NM(1465), SITE(24004)); f54(c2_19541, t37343, p2_19611, (py3_19612 - 2.5), (equal(get(q2_19610, NM(1465), SITE(24007)), TX(75)) ? get(G.C_113, NM(58), SITE(24005)) : get(G.C_113, NM(59), SITE(24006))), TX(1725)); });
}
}
}
}
if (truthy(({ const Value t37346 = get(q2_19610, NM(18), SITE(24008)); !truthy(t37346) ? t37346 : Value(!truthy(({ const Value t37344 = marks3_19576; ({ const Value t37345[] = {Value(function(w2213, "", 1, {q2_19610, Value(per_19571)}, 2))}; invoke(t37344, NM(8), SITE(24009), t37345, uint32_t(1)); }); }))); }))) {
{
(void)({ const double t37347 = (num(f2208(p2_19611, x_19545, w_19547)) * gone2_19613); set(c2_19541, NM(151), Value(t37347), SITE(24010)); t37347; });
(void)({ const Value t37348 = (less(get(q2_19610, NM(86), SITE(24013)), Value(7.0), 1) ? get(G.C_113, NM(60), SITE(24011)) : get(G.C_113, NM(59), SITE(24012))); set(c2_19541, NM(49), t37348, SITE(24014)); t37348; });
(void)({ const Value t37350 = ({ const Value t37349[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t37349, uint32_t(2)); }); set(c2_19541, NM(48), t37350, SITE(24015)); t37350; });
(void)({ const Value t37351 = c2_19541; ({ const Value t37352[] = {get(q2_19610, NM(18), SITE(24016)), ({ const Value t37353[] = {p2_19611, add(x_19545, get(q2_19610, NM(736), SITE(24017))), Value(({ Value t37354 = add(x_19545, w_19547); (num(t37354) - num(get(q2_19610, NM(736), SITE(24018)))); }))}; call(G.clamp_25, undefined, t37353, uint32_t(3)); }), add(y_19546, Value(10.0))}; invoke(t37351, NM(53), SITE(24019), t37352, uint32_t(3)); }); });
if ((!truthy(get(q2_19610, NM(1465), SITE(24020))) && ((py3_19612 - num(y_19546)) > 20.0))) {
{
(void)({ const Value t37355 = get(G.C_113, NM(1464), SITE(24021)); set(c2_19541, NM(49), t37355, SITE(24022)); t37355; });
(void)({ const Value t37356 = c2_19541; ({ const Value t37357[] = {p2_19611, add(y_19546, Value(14.0)), Value(1.0), Value(((py3_19612 - num(y_19546)) - 17.0))}; invoke(t37356, NM(235), SITE(24023), t37357, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t37358 = 1.0; set(c2_19541, NM(151), Value(t37358), SITE(24024)); t37358; });
}
}
(void)({ const Value t37360 = ({ const Value t37359[] = {Value(11.0)}; call(G.F_114, undefined, t37359, uint32_t(1)); }); set(c2_19541, NM(48), t37360, SITE(24025)); t37360; });
(void)({ const Value t37361 = get(G.C_113, NM(58), SITE(24026)); set(c2_19541, NM(49), t37361, SITE(24027)); t37361; });

{ double i_19617 = i0_19554;
for (; (i_19617 <= i1_19555); (i_19617 = (i_19617 + 1.0))) {
{
double g_19618 = f2214(i_19617, D9_19552, H5_19557, i0_19554, R3_19553); Value p2_19619 = f2206(Value((i_19617 * D9_19552)), x_19545, a2_19550, b_19551, w_19547);
if ((((g_19618 <= 0.035) || less(p2_19619, x_19545, 0)) || less(p2_19619, add(x_19545, w_19547), 1))) {
continue;
}
bool top2_19620 = true;
{ double k_19621 = 1.0;
for (; ((k_19621 < R3_19553) && top2_19620); (k_19621 = (k_19621 + 1.0))) {
(void)(top2_19620 = ((g_19618 > f2214(({ double t37364 = i_19617; (t37364 - k_19621); }), D9_19552, H5_19557, i0_19554, R3_19553)) && (g_19618 >= f2214(({ double t37365 = i_19617; (t37365 + k_19621); }), D9_19552, H5_19557, i0_19554, R3_19553))));
} }
if (top2_19620) {
{
(void)({ const double t37368 = ({ Value t37367 = f2208(p2_19619, x_19545, w_19547); (num(t37367) * (({ double t37366 = (i_19617 * D9_19552); less(Value(t37366), get(st4_19544, NM(81), SITE(24028)), 0); }) ? 0.5 : 1.0)); }); set(c2_19541, NM(151), Value(t37368), SITE(24029)); t37368; });
(void)({ const Value t37369 = c2_19541; ({ const Value t37370[] = {add(({ const Value t37371 = Value((g_19618 * 100.0)); ({ const Value t37372[] = {Value(0.0)}; invoke(t37371, NM(145), SITE(24030), t37372, uint32_t(1)); }); }), TX(1728)), add(p2_19619, Value(12.0)), Value(Jmin((base9_19565 - 4.0), (f2207(f2204(i_19617, H5_19557, i0_19554, R3_19553), base9_19565, lo_19561, span6_19564, h4_19548, air_19563) + 13.0)))}; invoke(t37369, NM(53), SITE(24031), t37370, uint32_t(3)); }); });
}
}
}
} }
(void)({ const double t37373 = 1.0; set(c2_19541, NM(151), Value(t37373), SITE(24032)); t37373; });
Value p_19578 = f2206(get(st4_19544, NM(81), SITE(24033)), x_19545, a2_19550, b_19551, w_19547); double py2_19579 = f2207(({ const Value t37374 = world_19543; ({ const Value t37375[] = {get(st4_19544, NM(81), SITE(24034))}; invoke(t37374, NM(338), SITE(24035), t37375, uint32_t(1)); }); }), base9_19565, lo_19561, span6_19564, h4_19548, air_19563);
(void)({ const Value t37376 = get(G.C_113, NM(1469), SITE(24036)); set(c2_19541, NM(49), t37376, SITE(24037)); t37376; });
(void)({ const Value t37377 = c2_19541; invoke(t37377, NM(132), SITE(24038), nullptr, uint32_t(0)); });
(void)({ const Value t37378 = c2_19541; ({ const Value t37379[] = {p_19578, Value((py2_19579 - 1.0))}; invoke(t37378, NM(139), SITE(24039), t37379, uint32_t(2)); }); });
(void)({ const Value t37380 = c2_19541; ({ const Value t37381[] = {Value((num(p_19578) - 4.0)), Value((py2_19579 - 8.0))}; invoke(t37380, NM(138), SITE(24040), t37381, uint32_t(2)); }); });
(void)({ const Value t37382 = c2_19541; ({ const Value t37383[] = {add(p_19578, Value(4.0)), Value((py2_19579 - 8.0))}; invoke(t37382, NM(138), SITE(24041), t37383, uint32_t(2)); }); });
(void)({ const Value t37384 = c2_19541; invoke(t37384, NM(134), SITE(24042), nullptr, uint32_t(0)); });
(void)({ const Value t37385 = c2_19541; invoke(t37385, NM(61), SITE(24043), nullptr, uint32_t(0)); });
return undefined;
}
// function 56789
Value w2253(const Call& c) { Globals& G = *now_; (void)c;   const Value o_19814 = c.fn->held_()[0]; const Value q2_19817 = c.fn->held_()[1]; const Value K_19813 = c.fn->held_()[2]; const Value z_19815 = c.fn->held_()[3];  Value c2_19818 = c[0]; Value dim6_19819 = c[1]; Value x02_19820 = c[2]; 
(void)({ const Value t37876 = c2_19818; ({ const Value t37877[] = {Value((-num(x02_19820))), Value(0.0)}; invoke(t37876, NM(153), SITE(24368), t37877, uint32_t(2)); }); });
(void)({ const Value t37883 = ({ const Value t37878[] = {({ const Value t37879[] = {(equal(({ Value t37881; t37881 = ({ const Value t37882 = get(o_19814, NM(229), SITE(24370)); if (t37882.none()) goto L37880; element(t37882, 0.0); }); L37880: t37881; }), TX(1325)) ? get(o_19814, NM(229), SITE(24369)) : TX(1739))}; call(G.hexed_1560, undefined, t37879, uint32_t(1)); })}; call(dim6_19819, undefined, t37878, uint32_t(1)); }); set(c2_19818, NM(49), t37883, SITE(24371)); t37883; });
(void)({ const Value t37884 = c2_19818; ({ const Value t37885[] = {element(q2_19817, 0.0)}; invoke(t37884, NM(134), SITE(24372), t37885, uint32_t(1)); }); });
(void)({ const Value t37886 = c2_19818; ({ const Value t37887[] = {element(q2_19817, 0.0)}; invoke(t37886, NM(136), SITE(24373), t37887, uint32_t(1)); }); });
if ((({ Value t37888 = get(K_19813, NM(154), SITE(24374)); (num(t37888) / num(add(z_19815, get(K_19813, NM(249), SITE(24375))))); }) > 5.0)) {
{
(void)({ const Value t37889 = c2_19818; const Value t37891 = get(t37889, NM(135), SITE(24376)); const double t37892 = (num(t37891) * 0.7); set(t37889, NM(135), Value(t37892), SITE(24377)); t37892; });
(void)({ const Value t37893 = c2_19818; const Value t37895 = get(t37893, NM(151), SITE(24378)); const double t37896 = (num(t37895) * 0.5); set(t37893, NM(151), Value(t37896), SITE(24379)); t37896; });
(void)({ const Value t37897 = c2_19818; ({ const Value t37898[] = {element(q2_19817, 1.0)}; invoke(t37897, NM(136), SITE(24380), t37898, uint32_t(1)); }); });
(void)({ const Value t37899 = c2_19818; const Value t37901 = get(t37899, NM(151), SITE(24381)); const double t37902 = (num(t37901) / 0.5); set(t37899, NM(151), Value(t37902), SITE(24382)); t37902; });
}
}
return undefined;
}
// function 57014
Value w2272(const Call& c) { (void)c;     Value q2_20000 = c[0]; 
return Value((truthy(get(q2_20000, NM(307), SITE(24635))) ? 1.0 : 0.0));
}
// function 58486
Value w2315(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20257 = c.fn->held_()[0]; const Value x02_20249 = c.fn->held_()[1]; const Value SP_20251 = c.fn->held_()[2]; const Value Y_20252 = c.fn->held_()[3]; const Value K_20245 = c.fn->held_()[4]; const Value bands_20254 = c.fn->held_()[5]; const Value z_20246 = c.fn->held_()[6]; const double wave_20256 = num(c.fn->held_()[7]); const double m3_20261 = num(c.fn->held_()[8]); const Value sd_20259 = c.fn->held_()[9]; const Value i0_20247 = c.fn->held_()[10]; const Value dx_20250 = c.fn->held_()[11]; const Value css11_20258 = c.fn->held_()[12]; const double al_20255 = num(c.fn->held_()[13]);  Value a2_20263 = c[0]; Value b_20264 = c[1]; 
(void)({ const Value t38830 = c2_20257; invoke(t38830, NM(54), SITE(24931), nullptr, uint32_t(0)); });
(void)({ const Value t38831 = c2_20257; invoke(t38831, NM(132), SITE(24932), nullptr, uint32_t(0)); });
(void)({ const Value t38832 = c2_20257; ({ const Value t38833[] = {add(x02_20249, Value((num(a2_20263) * num(SP_20251)))), element(Y_20252, a2_20263)}; invoke(t38832, NM(139), SITE(24933), t38833, uint32_t(2)); }); });
{ Value i_20265 = add(a2_20263, Value(1.0));
for (; less(i_20265, b_20264, 2); (i_20265 = Value((num(i_20265) + 1.0)))) {
(void)({ const Value t38835 = c2_20257; ({ const Value t38836[] = {add(x02_20249, Value((num(i_20265) * num(SP_20251)))), element(Y_20252, i_20265)}; invoke(t38835, NM(138), SITE(24934), t38836, uint32_t(2)); }); });
} }
(void)({ const Value t38837 = c2_20257; ({ const Value t38838[] = {add(x02_20249, Value((num(b_20264) * num(SP_20251)))), add(get(K_20245, NM(258), SITE(24935)), Value(4.0))}; invoke(t38837, NM(138), SITE(24936), t38838, uint32_t(2)); }); });
(void)({ const Value t38839 = c2_20257; ({ const Value t38840[] = {add(x02_20249, Value((num(a2_20263) * num(SP_20251)))), add(get(K_20245, NM(258), SITE(24937)), Value(4.0))}; invoke(t38839, NM(138), SITE(24938), t38840, uint32_t(2)); }); });
(void)({ const Value t38841 = c2_20257; invoke(t38841, NM(137), SITE(24939), nullptr, uint32_t(0)); });
(void)({ const Value t38842 = c2_20257; invoke(t38842, NM(254), SITE(24940), nullptr, uint32_t(0)); });
for (Walk t38843(bands_20254); t38843.next();) { const Value t38844 = listOf(t38843.now()); Value h0_20266 = element(t38844, 0.0); Value h1_20267 = element(t38844, 1.0); Value q2_20268 = element(t38844, 2.0); Value key7_20269 = element(t38844, 3.0);
{
Value y02_20270 = ({ const Value t38845 = K_20245; ({ const Value t38846[] = {h0_20266, z_20246}; invoke(t38845, NM(261), SITE(24941), t38846, uint32_t(2)); }); }); Value y12_20271 = ({ const Value t38847 = K_20245; ({ const Value t38848[] = {h1_20267, z_20246}; invoke(t38847, NM(261), SITE(24942), t38848, uint32_t(2)); }); });
if (((((num(y02_20270) - num(y12_20271)) < 0.5) || less(y12_20271, get(K_20245, NM(258), SITE(24943)), 1)) || less(y02_20270, Value((num(get(K_20245, NM(574), SITE(24944))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t38849 = c2_20257; invoke(t38849, NM(132), SITE(24945), nullptr, uint32_t(0)); });
double st4_20272 = 3.0;
{ Value i_20273 = a2_20263;
for (; ({ Value t38851 = i_20273; less(t38851, add(b_20264, Value(st4_20272)), 2); }); (void)(i_20273 = add(i_20273, Value(st4_20272)))) {
{
double e_20274 = Jmin(num(i_20273), num(b_20264));
(void)({ const Value t38852 = c2_20257; ({ const Value t38853[] = {add(x02_20249, Value((e_20274 * num(SP_20251)))), add(y12_20271, Value((((wave_20256 * m3_20261) * 3.0) * num(({ const Value t38854[] = {sd_20259, add(Value(1780.0), key7_20269), Value(({ double t38855 = (num(add(i0_20247, Value(e_20274))) * num(dx_20250)); (t38855 / ((num(z_20246) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t38854, uint32_t(3)); })))))}; invoke(t38852, NM(138), SITE(24946), t38853, uint32_t(2)); }); });
}
} }
{ Value i_20275 = b_20264;
for (; ({ Value t38857 = i_20275; less(t38857, Value((num(a2_20263) - st4_20272)), 3); }); (void)(i_20275 = Value((num(i_20275) - st4_20272)))) {
{
double e_20276 = Jmax(num(i_20275), num(a2_20263));
(void)({ const Value t38858 = c2_20257; ({ const Value t38859[] = {add(x02_20249, Value((e_20276 * num(SP_20251)))), add(y02_20270, Value((((wave_20256 * m3_20261) * 3.0) * num(({ const Value t38860[] = {sd_20259, add(Value(1781.0), key7_20269), Value(({ double t38861 = (num(add(i0_20247, Value(e_20276))) * num(dx_20250)); (t38861 / ((num(z_20246) * 0.1) + 20.0)); }))}; call(G.noise_30, undefined, t38860, uint32_t(3)); })))))}; invoke(t38858, NM(138), SITE(24947), t38859, uint32_t(2)); }); });
}
} }
(void)({ const Value t38862 = c2_20257; invoke(t38862, NM(137), SITE(24948), nullptr, uint32_t(0)); });
(void)({ const Value t38870 = ({ const Value t38863[] = {({ const Value t38864 = K_20245; ({ const Value t38865[] = {z_20246, ({ const Value t38866 = K_20245; ({ const Value t38867[] = {({ const Value t38868 = get(K_20245, NM(190), SITE(24949)); ({ const Value t38869[] = {q2_20268}; invoke(t38868, NM(229), SITE(24950), t38869, uint32_t(1)); }); }), Value(0.8)}; invoke(t38866, NM(245), SITE(24951), t38867, uint32_t(2)); }); })}; invoke(t38864, NM(248), SITE(24952), t38865, uint32_t(2)); }); }), Value(al_20255)}; call(css11_20258, undefined, t38863, uint32_t(2)); }); set(c2_20257, NM(49), t38870, SITE(24953)); t38870; });
(void)({ const Value t38871 = c2_20257; invoke(t38871, NM(134), SITE(24954), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38872 = c2_20257; invoke(t38872, NM(61), SITE(24955), nullptr, uint32_t(0)); });
return undefined;
}
// under9 69492
Value f2618(double w_22494, Value col_22495, double a2_22496, Value c2_22479, Value K_22472, double m3_22477) { Globals& G = *now_; 
(void)({ const Value t43568 = c2_22479; invoke(t43568, NM(54), SITE(27856), nullptr, uint32_t(0)); });
(void)({ const Value t43569 = c2_22479; ({ const Value t43570[] = {Value(1.0), Value(0.22)}; invoke(t43569, NM(128), SITE(27857), t43570, uint32_t(2)); }); });
(void)({ const Value t43571[] = {K_22472, Value(0.0), Value(0.0), Value((w_22494 * m3_22477)), col_22495, Value(a2_22496)}; call(G.glow2_1917, undefined, t43571, uint32_t(6)); });
(void)({ const Value t43572 = c2_22479; invoke(t43572, NM(61), SITE(27858), nullptr, uint32_t(0)); });
return undefined;
}
// dome3 69955
Value f2635(double y02_22676, double y12_22677, double k_22678, Value col_22679, Value P14_22654, double a2_22655, double w_22666, Value h4_22656, bool fine_22661) { Globals& G = *now_; 
return ({ const Value t43926 = P14_22654; ({ const Value t43927[] = {listed({listed({Value((a2_22655 - (w_22666 * k_22678))), Value((num(h4_22656) * y02_22676))}), listed({Value((a2_22655 - ((w_22666 * k_22678) * 0.96))), Value((num(h4_22656) * num(({ const Value t43928[] = {Value(y02_22676), Value(y12_22677), Value(0.5)}; call(G.mix_26, undefined, t43928, uint32_t(3)); })))), Value((a2_22655 - ((w_22666 * k_22678) * 0.34))), Value((num(h4_22656) * num(({ const Value t43929[] = {Value(y02_22676), Value(y12_22677), Value(0.82)}; call(G.mix_26, undefined, t43929, uint32_t(3)); }))))}), listed({Value((a2_22655 - (w_22666 * 0.035))), Value((num(h4_22656) * y12_22677))}), listed({Value((a2_22655 + (w_22666 * 0.035))), Value((num(h4_22656) * y12_22677))}), listed({Value((a2_22655 + ((w_22666 * k_22678) * 0.34))), Value((num(h4_22656) * num(({ const Value t43930[] = {Value(y02_22676), Value(y12_22677), Value(0.82)}; call(G.mix_26, undefined, t43930, uint32_t(3)); }))))}), listed({Value((a2_22655 + ((w_22666 * k_22678) * 0.96))), Value((num(h4_22656) * num(({ const Value t43931[] = {Value(y02_22676), Value(y12_22677), Value(0.5)}; call(G.mix_26, undefined, t43931, uint32_t(3)); })))), Value((a2_22655 + (w_22666 * k_22678))), Value((num(h4_22656) * y02_22676))})}), col_22679, Value(fine_22661)}; invoke(t43926, NM(456), SITE(28059), t43927, uint32_t(3)); }); });
}
// r 71873
Value f2706(Value e_23329, Value i_23321, Value n3_23322) { Globals& G = *now_; 
return ({ const Value t45228[] = {i_23321, e_23329, n3_23322}; call(G.hash_29, undefined, t45228, uint32_t(3)); });
}
Value w2706(const Call& c) { (void)c; const Value i_23321 = c.fn->held_()[0]; const Value n3_23322 = c.fn->held_()[1]; return Value(f2706(c[0], i_23321, n3_23322)); }
// function 83654
Value w2929(const Call& c) { (void)c;     Value v_25283 = c[0]; 
return Value((num(v_25283) * 0.55));
}
// function 83875
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const Value busy3_25302 = c.fn->held_()[3]; const Value time_25300 = c.fn->held_()[4]; const Value r_25382 = c.fn->held_()[5]; const Value K_25295 = c.fn->held_()[6]; const Value seen2_25305 = c.fn->held_()[7]; const Value Q_25296 = c.fn->held_()[8];   
(void)f2937(TX(1985), Value(X_25383), Value(z_25385), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2442, seen2_25305, K_25295, Q_25296);
if (less(busy3_25302, Value(0.4), 1)) {
{ double e_25395 = 0.0;
for (; (e_25395 < 3.0); (e_25395 = (e_25395 + 1.0))) {
{
double u_25396 = (std::sin(({ double t49895 = (num(time_25300) * (0.5 + (0.2 * num(({ const Value t49894[] = {Value((6.0 + e_25395))}; call(r_25382, undefined, t49894, uint32_t(1)); }))))); (t49895 + (e_25395 * 2.0)); })) * 2.6);
(void)f2919(K_25295, Value((X_25383 + u_25396)), Value((z_25385 - 0.3)), ({ Obj* t49896 = object(7); copyInto(t49896, f2916(Value(std::floor((num(({ const Value t49897[] = {Value((9.0 + e_25395))}; call(r_25382, undefined, t49897, uint32_t(1)); })) * 1000000.0))))); t49896->put(NM(107), Value(0.62)); t49896->put(NM(304), Value((e_25395 == 1.0))); t49896->put(NM(79), Value(Jmod(({ double t49898 = (num(time_25300) * 6.0); (t49898 + e_25395); }), 10000.0))); t49896->put(NM(85), Value(((std::cos(({ double t49900 = (num(time_25300) * (0.5 + (0.2 * num(({ const Value t49899[] = {Value((6.0 + e_25395))}; call(r_25382, undefined, t49899, uint32_t(1)); }))))); (t49900 + (e_25395 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t49896->put(NM(117), Value(0.0)); t49896->put(NM(1), Value(e_25395)); Value{t49896}; }), MISSING);
}
} }
}
return undefined;
}
// gems 84280
Value f3008(double z_25660, double cell3_25661, double a2_25662, double b_25663, double share6_25664, Value K_25614, Value Q_25615) { 
return f2894(K_25614, Q_25615, Value(z_25660), made(SHAPE(469), {TX(1964), Value(cell3_25661), Value(share6_25664), listed({Value(a2_25662), Value(b_25663)}), Value(8.0)}));
}
// pond 84865
Value f3061(Value K_26079, Value Q_26080, Value z_26081) { Globals& G = *now_; 
double X_26082 = ({ Value t51635 = get(get(Q_26080, NM(755), SITE(32573)), NM(1027), SITE(32574)); (num(t51635) - (num(get(get(Q_26080, NM(755), SITE(32575)), NM(65), SITE(32576))) * 0.3)); });
if (truthy(get(K_26079, NM(1557), SITE(32577)))) {
{
(void)({ const Value t51636 = K_26079; ({ const Value t51637[] = {TX(2014), made(SHAPE(472), {Value(X_26082), z_26081, Value(150.0)})}; invoke(t51636, NM(1557), SITE(32578), t51637, uint32_t(2)); }); });
return undefined;
}
}
double m3_26083 = ({ Value t51638 = get(K_26079, NM(154), SITE(32579)); (num(t51638) / num(add(z_26081, get(K_26079, NM(249), SITE(32580))))); }); double w_26084 = 150.0; Value x_26085 = ({ const Value t51639 = K_26079; ({ const Value t51640[] = {Value(X_26082), z_26081}; invoke(t51639, NM(260), SITE(32581), t51640, uint32_t(2)); }); }); Value y_26086 = ({ const Value t51641 = K_26079; ({ const Value t51642[] = {({ const Value t51643 = Q_26080; ({ const Value t51644[] = {Value(X_26082)}; invoke(t51643, NM(336), SITE(32582), t51644, uint32_t(1)); }); }), z_26081}; invoke(t51641, NM(261), SITE(32583), t51642, uint32_t(2)); }); });
if ((less(x_26085, Value((num(get(get(K_26079, NM(204), SITE(32584)), NM(0), SITE(32585))) - (w_26084 * m3_26083))), 0) || less(x_26085, add(get(K_26079, NM(264), SITE(32586)), Value((w_26084 * m3_26083))), 1))) {
return undefined;
}
(void)({ const Value t51645 = get(K_26079, NM(99), SITE(32587)); invoke(t51645, NM(132), SITE(32588), nullptr, uint32_t(0)); });
(void)({ const Value t51646 = get(K_26079, NM(99), SITE(32589)); ({ const Value t51647[] = {x_26085, add(y_26086, Value((3.0 * m3_26083))), Value((w_26084 * m3_26083)), Value(Jmax(2.0, (9.0 * m3_26083))), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t51646, NM(133), SITE(32590), t51647, uint32_t(7)); }); });
(void)({ Value t51655 = get(K_26079, NM(99), SITE(32595)); ({ const Value t51654 = ({ const Value t51648 = K_26079; ({ const Value t51649[] = {({ const Value t51650 = K_26079; ({ const Value t51651[] = {({ const Value t51652 = get(K_26079, NM(190), SITE(32591)); ({ const Value t51653[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t51652, NM(229), SITE(32592), t51653, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t51650, NM(189), SITE(32593), t51651, uint32_t(3)); }); })}; invoke(t51648, NM(188), SITE(32594), t51649, uint32_t(1)); }); }); set(t51655, NM(49), t51654, SITE(32596)); t51654; }); });
(void)({ const Value t51656 = get(K_26079, NM(99), SITE(32597)); invoke(t51656, NM(134), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// tint 85730
Value w3119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26493 = c.fn->held_()[0];  Value v_26531 = c[0]; 
return ({ const Value t52502[] = {K_26493, ({ const Value t52503[] = {v_26531}; call(G.hexa_2505, undefined, t52503, uint32_t(1)); }), Value(0.92)}; call(G.lit3_2490, undefined, t52502, uint32_t(3)); });
}
// boardFace 86100
Value f3155(Value B8_26771, Value w_26772, Value q2_26773, Value S37_26774, Value i_26775, Value k_26776, Value time_26777) { Globals& G = *now_; 
(void)({ const Value t53058 = G.PANEL_2501; const Value t53059 = element(t53058, k_26776); ({ const Value t53060[] = {B8_26771, Value(12.0), Value(G.H3_2482), i_26775}; call(t53059, t53058, t53060, uint32_t(4)); }); });
(void)({ const Value t53061[] = {B8_26771, Value(function(w3156, "", 1, {w_26772, time_26777, q2_26773, S37_26774, i_26775, k_26776}, 2))}; call(G.onto3_2511, undefined, t53061, uint32_t(2)); });
return undefined;
}
// function 86920
Value w3164(const Call& c) { (void)c;   const double N8_26822 = num(c.fn->held_()[0]); const Value a2_26816 = c.fn->held_()[1]; const Value b_26817 = c.fn->held_()[2]; const double H5_26821 = num(c.fn->held_()[3]);  Value __26825 = c[0]; Value q2_26826 = c[1]; 
double u_26827 = (num(q2_26826) / (N8_26822 - 1.0));
return listed({Value(({ double t53273 = (num(a2_26816) - 0.35); (t53273 + (((num(b_26817) - num(a2_26816)) + 0.7) * u_26827)); })), Value(((H5_26821 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_26827) - 1.0)), 3.0))))});
}
// mast2 86985
Value f3169(Value K_26862, Value B8_26863, Value P14_26864, Value x_26865) { 
Value m3_26866 = get(B8_26863, NM(191), SITE(33602)); Value t_26867 = get(K_26862, NM(94), SITE(33603));
(void)({ const Value t53312 = B8_26863; ({ const Value t53313[] = {listed({listed({listed({x_26865, Value(4.3)}), listed({x_26865, Value(7.2)})}), listed({listed({Value((num(x_26865) - 0.5)), Value(5.9)}), listed({add(x_26865, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_26865) - 0.34)), Value(6.5)}), listed({add(x_26865, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_26866)))), Value(1.0), ({ const Value t53314[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26864, undefined, t53314, uint32_t(1)); })}; invoke(t53312, NM(205), SITE(33604), t53313, uint32_t(4)); }); });
(void)({ const Value t53315 = B8_26863; ({ const Value t53316[] = {listed({listed({add(x_26865, Value(0.1)), Value(4.84)}), listed({add(x_26865, Value(0.52)), Value(5.3)}), listed({add(x_26865, Value(0.46)), Value(4.72)})}), ({ const Value t53317[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_26864, undefined, t53317, uint32_t(1)); })}; invoke(t53315, NM(242), SITE(33605), t53316, uint32_t(2)); }); });
(void)({ const Value t53318 = B8_26863; ({ const Value t53319[] = {listed({listed({listed({add(x_26865, Value(0.3)), Value(5.02)}), listed({add(x_26865, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t53318, NM(205), SITE(33606), t53319, uint32_t(3)); }); });
(void)({ const Value t53320 = B8_26863; ({ const Value t53321[] = {Value((num(x_26865) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t53322[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P14_26864, undefined, t53322, uint32_t(1)); })}; invoke(t53320, NM(227), SITE(33607), t53321, uint32_t(5)); }); });
double on13_26868 = (0.5 + (0.5 * std::sin((num(t_26867) * 2.2))));
(void)({ Value t53326 = get(K_26862, NM(99), SITE(33609)); ({ const Value t53325 = ({ const Value t53323 = K_26862; ({ const Value t53324[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_26868) * on13_26868)))}; invoke(t53323, NM(188), SITE(33608), t53324, uint32_t(2)); }); }); set(t53326, NM(49), t53325, SITE(33610)); t53325; }); });
(void)({ const Value t53327 = get(K_26862, NM(99), SITE(33611)); ({ const Value t53328[] = {Value((({ Value t53331 = ({ const Value t53329 = B8_26863; ({ const Value t53330[] = {x_26865}; invoke(t53329, NM(76), SITE(33612), t53330, uint32_t(1)); }); }); (num(t53331) - (0.05 * num(m3_26866))); }) - 0.6)), ({ const Value t53332 = B8_26863; ({ const Value t53333[] = {Value(7.32), x_26865}; invoke(t53332, NM(198), SITE(33613), t53333, uint32_t(2)); }); }), Value(((0.1 * num(m3_26866)) + 1.2)), Value(((0.1 * num(m3_26866)) + 1.2))}; invoke(t53327, NM(235), SITE(33614), t53328, uint32_t(4)); }); });
return undefined;
}
Value w3169(const Call& c) { (void)c;  return Value(f3169(c[0], c[1], c[2], c[3])); }
// door4 87930
Value f3221(double x_27243, double y_27244, Value P14_27219, Value dark4_27230, Value warm14_27232, Value L2_27225, Value K_27218) { Globals& G = *now_; if (missing(y_27244)) y_27244 = 0.0; 
(void)({ const Value t54132 = P14_27219; ({ const Value t54133[] = {Value((x_27243 - 1.2)), Value(y_27244), Value(2.4), Value(2.9), dark4_27230}; invoke(t54132, NM(204), SITE(34130), t54133, uint32_t(5)); }); });
(void)({ const Value t54134 = P14_27219; ({ const Value t54135[] = {Value((x_27243 - 0.8)), Value((y_27244 + 0.1)), Value(1.6), Value(2.4), warm14_27232}; invoke(t54134, NM(204), SITE(34131), t54135, uint32_t(5)); }); });
if (less(get(L2_27225, NM(179), SITE(34132)), Value(0.02), 1)) {
(void)({ const Value t54136[] = {K_27218, ({ const Value t54137 = P14_27219; ({ const Value t54138[] = {Value(x_27243)}; invoke(t54137, NM(76), SITE(34133), t54138, uint32_t(1)); }); }), ({ const Value t54139 = P14_27219; ({ const Value t54140[] = {Value((y_27244 + 1.6))}; invoke(t54139, NM(198), SITE(34134), t54140, uint32_t(1)); }); }), Value((3.4 * num(get(P14_27219, NM(191), SITE(34135))))), G.WARM20_2563, Value((0.5 * num(get(L2_27225, NM(179), SITE(34136)))))}; call(G.glow2_1917, undefined, t54136, uint32_t(6)); });
}
return undefined;
}
// function 89162
Value w3267(const Call& c) { (void)c;   const double G14_27606 = num(c.fn->held_()[0]); const Value s2_27617 = c.fn->held_()[1];  Value p_27630 = c[0]; Value q2_27631 = c[1]; 
return Value(({ double t54865 = std::fabs(((num(add(q2_27631, Value(0.5))) * G14_27606) - num(s2_27617))); (t54865 - std::fabs(((num(add(p_27630, Value(0.5))) * G14_27606) - num(s2_27617)))); }));
}
// baybridge 89483
Value f3287(Value K_27827, Value X_27828, double D9_27829) { Globals& G = *now_; if (missing(D9_27829)) D9_27829 = 960.0; 
const Value t55268 = K_27827; needObject(t55268); Value L2_27830 = get(t55268, NM(190), SITE(34887)); Value mixc12_27831 = get(t55268, NM(189), SITE(34888)); Value css11_27832 = get(t55268, NM(188), SITE(34889)); Value tone3_27833 = get(t55268, NM(248), SITE(34890)); double m3_27834 = ({ Value t55269 = get(K_27827, NM(154), SITE(34891)); (num(t55269) / num(add(Value(D9_27829), get(K_27827, NM(249), SITE(34892))))); }); Value x_27835 = ({ const Value t55270 = K_27827; ({ const Value t55271[] = {X_27828, Value(D9_27829)}; invoke(t55270, NM(260), SITE(34893), t55271, uint32_t(2)); }); }); double W6_27836 = 760.0;
if ((less(x_27835, Value((num(get(get(K_27827, NM(204), SITE(34894)), NM(0), SITE(34895))) - (W6_27836 * m3_27834))), 0) || less(x_27835, add(get(K_27827, NM(264), SITE(34896)), Value((W6_27836 * m3_27834))), 1))) {
return undefined;
}
Value n3_27837 = ({ const Value t55272[] = {K_27827}; call(G.eve3_2639, undefined, t55272, uint32_t(1)); }); double dim6_27838 = (0.3 * (1.0 - num(get(L2_27830, NM(223), SITE(34897))))); Value pale2_27839 = ({ const Value t55273[] = {({ const Value t55274[] = {({ const Value t55275[] = {({ const Value t55276[] = {Value(D9_27829), ({ const Value t55277 = L2_27830; ({ const Value t55278[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t55277, NM(229), SITE(34898), t55278, uint32_t(1)); }); })}; call(tone3_27833, undefined, t55276, uint32_t(2)); }), get(L2_27830, NM(62), SITE(34899)), Value(dim6_27838)}; call(mixc12_27831, undefined, t55275, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_27837)))}; call(mixc12_27831, undefined, t55274, uint32_t(3)); })}; call(css11_27832, undefined, t55273, uint32_t(1)); }); Value steel_27840 = ({ const Value t55279[] = {({ const Value t55280[] = {({ const Value t55281[] = {({ const Value t55282[] = {Value(D9_27829), ({ const Value t55283 = L2_27830; ({ const Value t55284[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t55283, NM(229), SITE(34900), t55284, uint32_t(1)); }); })}; call(tone3_27833, undefined, t55282, uint32_t(2)); }), get(L2_27830, NM(62), SITE(34901)), Value(dim6_27838)}; call(mixc12_27831, undefined, t55281, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_27837)))}; call(mixc12_27831, undefined, t55280, uint32_t(3)); })}; call(css11_27832, undefined, t55279, uint32_t(1)); }); Value P14_27841 = ({ const Value t55285[] = {K_27827, x_27835, ({ const Value t55286 = K_27827; ({ const Value t55287[] = {Value(0.0), Value(D9_27829)}; invoke(t55286, NM(261), SITE(34902), t55287, uint32_t(2)); }); }), Value(m3_27834), TX(1427)}; call(G.pen5_2630, undefined, t55285, uint32_t(5)); }); double T4_27842 = 285.0; Value cab3_27843 = Value(array()); Value han_27844 = Value(array()); Value beads_27845 = Value(array());
{ double a2_27850 = (-399.0);
for (; (a2_27850 <= 399.0); (void)(a2_27850 = (a2_27850 + 14.25))) {
{
(void)({ const Value t55289 = cab3_27843; ({ const Value t55290[] = {listed({Value(a2_27850), f3288(a2_27850, T4_27842)})}; invoke(t55289, NM(5), SITE(34903), t55290, uint32_t(1)); }); });
if ((std::fabs(a2_27850) < 392.0)) {
{
(void)({ const Value t55291 = han_27844; ({ const Value t55292[] = {listed({listed({Value(a2_27850), f3288(a2_27850, T4_27842)}), listed({Value(a2_27850), Value(55.0)})})}; invoke(t55291, NM(5), SITE(34904), t55292, uint32_t(1)); }); });
(void)({ const Value t55293 = beads_27845; ({ const Value t55294[] = {listed({Value(a2_27850), f3288(a2_27850, T4_27842)})}; invoke(t55293, NM(5), SITE(34905), t55294, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t55295 = P14_27841; ({ const Value t55296[] = {listed({listed({Value((-W6_27836)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W6_27836), Value(4.0)}), listed({Value(W6_27836), Value(0.0)}), listed({Value((W6_27836 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W6_27836) + 40.0)), Value(0.0)}), listed({Value((-W6_27836)), Value(0.0)})}), steel_27840, Value(false)}; invoke(t55295, NM(203), SITE(34906), t55296, uint32_t(3)); }); });
(void)({ const Value t55297 = P14_27841; ({ const Value t55298[] = {listed({listed({listed({Value((-W6_27836)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W6_27836), Value(8.0)})})}), pale2_27839, Value(Jmax(1.0, (3.0 * m3_27834)))}; invoke(t55297, NM(205), SITE(34907), t55298, uint32_t(3)); }); });
{ double a2_27851 = ((-W6_27836) + 90.0);
for (; (a2_27851 < W6_27836); (void)(a2_27851 = (a2_27851 + 60.0))) {
if ((std::fabs(a2_27851) > 405.0)) {
(void)({ const Value t55300 = P14_27841; ({ const Value t55301[] = {Value((a2_27851 - 3.0)), Value(0.0), Value(6.0), ({ const Value t55302[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_27851) - 399.0) / (W6_27836 - 399.0)))}; call(G.mix_26, undefined, t55302, uint32_t(3)); }), steel_27840, Value(false)}; invoke(t55300, NM(204), SITE(34908), t55301, uint32_t(6)); }); });
}
} }
Value tr_27847 = Value(array());
{ double a2_27852 = (-399.0);
for (; (a2_27852 < 399.0); (void)(a2_27852 = (a2_27852 + 14.25))) {
(void)({ const Value t55304 = tr_27847; ({ const Value t55305[] = {listed({listed({Value(a2_27852), Value(44.0)}), listed({Value((a2_27852 + 7.0)), Value(52.0)}), listed({Value((a2_27852 + 14.25)), Value(44.0)})})}; invoke(t55304, NM(5), SITE(34909), t55305, uint32_t(1)); }); });
} }
(void)({ const Value t55306 = P14_27841; ({ const Value t55307[] = {tr_27847, ({ const Value t55308[] = {({ const Value t55309[] = {get(L2_27830, NM(62), SITE(34910)), get(L2_27830, NM(238), SITE(34911)), Value(0.4)}; call(mixc12_27831, undefined, t55309, uint32_t(3)); }), Value(0.5)}; call(css11_27832, undefined, t55308, uint32_t(2)); }), Value(0.5)}; invoke(t55306, NM(205), SITE(34912), t55307, uint32_t(3)); }); });
(void)({ const Value t55310 = P14_27841; ({ const Value t55311[] = {han_27844, pale2_27839, Value(0.45)}; invoke(t55310, NM(205), SITE(34913), t55311, uint32_t(3)); }); });
(void)({ const Value t55312 = P14_27841; ({ const Value t55313[] = {listed({cab3_27843}), pale2_27839, Value(Jmax(1.0, (2.2 * m3_27834)))}; invoke(t55312, NM(205), SITE(34914), t55313, uint32_t(3)); }); });
for (Walk t55314(listed({Value((-1.0)), Value(1.0)})); t55314.next();) { Value d_27853 = t55314.now();
{
(void)({ const Value t55315 = P14_27841; ({ const Value t55316[] = {listed({listed({Value(((num(d_27853) * T4_27842) - 9.0)), Value(0.0)}), listed({Value(((num(d_27853) * T4_27842) - 5.0)), Value(126.0)}), listed({Value(((num(d_27853) * T4_27842) - 1.6)), Value(126.0)}), listed({Value(((num(d_27853) * T4_27842) - 3.6)), Value(0.0)})}), pale2_27839, Value(false)}; invoke(t55315, NM(203), SITE(34915), t55316, uint32_t(3)); }); });
(void)({ const Value t55317 = P14_27841; ({ const Value t55318[] = {listed({listed({Value(((num(d_27853) * T4_27842) + 9.0)), Value(0.0)}), listed({Value(((num(d_27853) * T4_27842) + 5.0)), Value(126.0)}), listed({Value(((num(d_27853) * T4_27842) + 1.6)), Value(126.0)}), listed({Value(((num(d_27853) * T4_27842) + 3.6)), Value(0.0)})}), pale2_27839, Value(false)}; invoke(t55317, NM(203), SITE(34916), t55318, uint32_t(3)); }); });
for (Walk t55319(listed({Value(62.0), Value(96.0), Value(118.0)})); t55319.next();) { Value h4_27854 = t55319.now();
(void)({ const Value t55320 = P14_27841; ({ const Value t55321[] = {Value(((num(d_27853) * T4_27842) - 6.0)), h4_27854, Value(12.0), Value(4.0), pale2_27839, Value(false)}; invoke(t55320, NM(204), SITE(34917), t55321, uint32_t(6)); }); });
}
(void)({ const Value t55322 = P14_27841; ({ const Value t55323[] = {Value(((num(d_27853) * T4_27842) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_27840, Value(false)}; invoke(t55322, NM(204), SITE(34918), t55323, uint32_t(6)); }); });
}
}
if (less(n3_27837, Value(0.03), 1)) {
{
Value d_27855 = ({ const Value t55324[] = {K_27827}; call(G.dayOf2_2627, undefined, t55324, uint32_t(1)); }); Value q2_27856 = ((less(d_27855, Value(80.0), 1) && less(d_27855, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_27857 = ({ Value t55326 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t55326, Jmod(std::floor((num(({ const Value t55325[] = {K_27827}; call(G.hourOf_2628, undefined, t55325, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t55327[] = {K_27827, P14_27841, ({ const Value t55328 = beads_27845; ({ const Value t55329[] = {Value(function(w3289, "", 2, {}, 2))}; invoke(t55328, NM(4), SITE(34919), t55329, uint32_t(1)); }); }), ((less(d_27855, Value(334.0), 1) || less(d_27855, Value(6.0), 0)) ? q22_27857 : q2_27856), n3_27837, Value(1.1)}; call(G.lampRow_1966, undefined, t55327, uint32_t(6)); });
const Value t55330 = K_27827; needObject(t55330); Value c2_27858 = get(t55330, NM(99), SITE(34920));
(void)({ const Value t55332 = ({ const Value t55331[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_27837)))}; call(css11_27832, undefined, t55331, uint32_t(2)); }); set(c2_27858, NM(49), t55332, SITE(34921)); t55332; });
{ double e_27861 = 0.0;
for (; (e_27861 < 26.0); (e_27861 = (e_27861 + 1.0))) {
{
double u_27862 = (Jmod((Jmod(({ double t55337 = ({ double t55335 = ({ Value t55334 = get(K_27827, NM(94), SITE(34922)); (num(t55334) * (truthy(double(i32(e_27861) & i32(1.0))) ? 17.0 : (-15.0))); }); (t55335 + (e_27861 * 61.0)); }); (t55337 + (9.0 * num(({ const Value t55336[] = {Value(4.0), Value(e_27861)}; call(G.hash_29, undefined, t55336, uint32_t(2)); })))); }), (2.0 * W6_27836)) + (2.0 * W6_27836)), (2.0 * W6_27836)) - W6_27836);
(void)({ const Value t55341 = ({ const Value t55338[] = {(truthy(double(i32(e_27861) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t55340 = (0.85 * num(n3_27837)); (t55340 * num(({ const Value t55339[] = {Value(((W6_27836 - std::fabs(u_27862)) / 80.0))}; call(G.clamp_25, undefined, t55339, uint32_t(1)); }))); }))}; call(css11_27832, undefined, t55338, uint32_t(2)); }); set(c2_27858, NM(49), t55341, SITE(34923)); t55341; });
(void)({ const Value t55342 = c2_27858; ({ const Value t55343[] = {({ const Value t55344 = P14_27841; ({ const Value t55345[] = {Value(u_27862)}; invoke(t55344, NM(76), SITE(34924), t55345, uint32_t(1)); }); }), Value((num(({ const Value t55346 = P14_27841; ({ const Value t55347[] = {({ const Value t55348[] = {Value(54.0), Value(10.0), ({ const Value t55349[] = {Value(std::fabs(u_27862)), Value(399.0), Value(W6_27836)}; call(G.ease_28, undefined, t55349, uint32_t(3)); })}; call(G.mix_26, undefined, t55348, uint32_t(3)); })}; invoke(t55346, NM(198), SITE(34925), t55347, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t55342, NM(235), SITE(34926), t55343, uint32_t(4)); }); });
}
} }
for (Walk t55350(listed({Value((-1.0)), Value(1.0)})); t55350.next();) { Value e_27863 = t55350.now();
{
(void)({ const Value t55351[] = {K_27827, ({ const Value t55352 = P14_27841; ({ const Value t55353[] = {Value((num(e_27863) * T4_27842))}; invoke(t55352, NM(76), SITE(34927), t55353, uint32_t(1)); }); }), ({ const Value t55354 = P14_27841; ({ const Value t55355[] = {Value(90.0)}; invoke(t55354, NM(198), SITE(34928), t55355, uint32_t(1)); }); }), Value((60.0 * m3_27834)), G.WHITE23_2619, Value((0.3 * num(n3_27837)))}; call(G.glow2_1917, undefined, t55351, uint32_t(6)); });
(void)({ const Value t55356[] = {K_27827, ({ const Value t55357 = P14_27841; ({ const Value t55358[] = {Value((num(e_27863) * T4_27842))}; invoke(t55357, NM(76), SITE(34929), t55358, uint32_t(1)); }); }), ({ const Value t55359 = K_27827; ({ const Value t55360[] = {Value(0.0), Value(D9_27829)}; invoke(t55359, NM(261), SITE(34930), t55360, uint32_t(2)); }); }), Value((12.0 * m3_27834)), Value(26.0), G.WHITE23_2619, Value((0.3 * num(n3_27837)))}; call(G.mirror6_2713, undefined, t55356, uint32_t(7)); });
}
}
}
}
return undefined;
}
// r 89717
Value f3315(double n3_28029, Value s2_28016) { Globals& G = *now_; 
return ({ const Value t55860[] = {s2_28016, Value(n3_28029), Value(35.0)}; call(G.hash_29, undefined, t55860, uint32_t(3)); });
}
// townhouse_ 89868
Value f3325(Value K_28083, Value P14_28084, Value a2_28085, Value w_28086, Value s2_28087, Value X_28088) { Globals& G = *now_; 
const Value t56031 = K_28083; needObject(t56031); Value L2_28089 = get(t56031, NM(190), SITE(35168)); Value f3_28090 = ({ const Value t56032[] = {K_28083}; call(G.near6_1913, undefined, t56032, uint32_t(1)); }); double fl_28092 = (2.0 + (less(f3326(1.0, s2_28087), Value(0.4), 0) ? 1.0 : 0.0)); double h4_28093 = 2.85; double top2_28094 = (fl_28092 * h4_28093); Value ti_28095 = ({ Value t56033 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t56033, double(i32((num(f3326(2.0, s2_28087)) * 6.0)) | i32(0.0))); }); Value tile_28096 = ({ const Value t56034[] = {({ Value t56035 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t56035, double(i32((num(f3326(3.0, s2_28087)) * 3.0)) | i32(0.0))); })}; call(f3_28090, undefined, t56034, uint32_t(1)); });
(void)({ const Value t56036[] = {K_28083, P14_28084, X_28088, add(a2_28085, Value(0.25)), Value((num(w_28086) - 0.5)), Value(top2_28094), Value(G.FZ_2692), Value(8.0), ({ const Value t56037[] = {({ const Value t56038 = ti_28095; ({ const Value t56039[] = {Value(function(w3327, "", 1, {}, 2))}; invoke(t56038, NM(41), SITE(35169), t56039, uint32_t(1)); }); })}; call(f3_28090, undefined, t56037, uint32_t(1)); })}; call(G.flank2_2700, undefined, t56036, uint32_t(9)); });
(void)({ const Value t56040 = P14_28084; ({ const Value t56041[] = {add(a2_28085, Value(0.25)), Value(0.0), Value((num(w_28086) - 0.5)), Value(top2_28094), ({ const Value t56042[] = {ti_28095}; call(f3_28090, undefined, t56042, uint32_t(1)); })}; invoke(t56040, NM(204), SITE(35170), t56041, uint32_t(5)); }); });
if (less(f3326(4.0, s2_28087), Value(0.5), 0)) {
(void)({ const Value t56043 = P14_28084; ({ const Value t56044[] = {add(a2_28085, Value(0.25)), Value(0.0), Value((num(w_28086) - 0.5)), Value(h4_28093), ({ const Value t56045[] = {({ const Value t56046 = ti_28095; ({ const Value t56047[] = {Value(function(w3328, "", 1, {}, 2))}; invoke(t56046, NM(41), SITE(35171), t56047, uint32_t(1)); }); })}; call(f3_28090, undefined, t56045, uint32_t(1)); })}; invoke(t56043, NM(204), SITE(35172), t56044, uint32_t(5)); }); });
}
(void)({ const Value t56048[] = {K_28083, P14_28084, add(a2_28085, Value(0.6)), Value(h4_28093), Value((num(w_28086) - 1.2)), Value(((fl_28092 - 1.0) * h4_28093)), Value(2.0), Value((fl_28092 - 1.0)), s2_28087, made(SHAPE(512), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2646, undefined, t56048, uint32_t(10)); });
(void)({ const Value t56049 = P14_28084; ({ const Value t56050[] = {add(a2_28085, Value((num(w_28086) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t56051[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_28090, undefined, t56051, uint32_t(1)); })}; invoke(t56049, NM(204), SITE(35173), t56050, uint32_t(5)); }); });
(void)({ const Value t56052 = P14_28084; ({ const Value t56053[] = {add(add(a2_28085, Value((num(w_28086) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t56054[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_28090, undefined, t56054, uint32_t(1)); })}; invoke(t56052, NM(204), SITE(35174), t56053, uint32_t(5)); }); });
(void)({ const Value t56055 = P14_28084; ({ const Value t56056[] = {add(a2_28085, Value(0.5)), Value(0.0), Value((num(w_28086) * 0.42)), Value(2.2), ({ const Value t56057[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_28090, undefined, t56057, uint32_t(1)); })}; invoke(t56055, NM(204), SITE(35175), t56056, uint32_t(5)); }); });
double y_28097 = (h4_28093 + 0.2);
if (less(f3326(5.0, s2_28087), Value(0.7), 0)) {
{
(void)({ const Value t56058 = P14_28084; ({ const Value t56059[] = {add(a2_28085, Value(0.5)), Value(y_28097), Value((num(w_28086) - 1.0)), Value(0.85), ({ const Value t56060[] = {({ const Value t56061 = ti_28095; ({ const Value t56062[] = {Value(function(w3329, "", 1, {}, 2))}; invoke(t56061, NM(41), SITE(35176), t56062, uint32_t(1)); }); })}; call(f3_28090, undefined, t56060, uint32_t(1)); })}; invoke(t56058, NM(204), SITE(35177), t56059, uint32_t(5)); }); });
if (((less(get(get(K_28083, NM(91), SITE(35178)), NM(69), SITE(35179)), Value(0.05), 0) && less(get(L2_28089, NM(223), SITE(35180)), Value(0.4), 1)) && less(f3326(6.0, s2_28087), Value(0.7), 0))) {
{
{ double e_28102 = 0.0;
for (; (e_28102 < 5.0); (e_28102 = (e_28102 + 1.0))) {
if (less(({ const Value t56064[] = {s2_28087, Value(e_28102), Value(8.0)}; call(G.hash_29, undefined, t56064, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t56065 = P14_28084; ({ const Value t56066[] = {({ Value t56068 = add(a2_28085, Value(0.8)); add(t56068, Value((({ double t56067 = e_28102; (t56067 * (num(w_28086) - 1.8)); }) / 5.0))); }), Value((y_28097 + 0.55)), Value(0.5), Value(0.9), ({ const Value t56069[] = {({ Value t56071 = G.BAND_2626; element(t56071, double(i32((num(({ const Value t56070[] = {s2_28087, Value(e_28102), Value(9.0)}; call(G.hash_29, undefined, t56070, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28090, undefined, t56069, uint32_t(1)); }), Value(false)}; invoke(t56065, NM(204), SITE(35181), t56066, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3326(7.0, s2_28087), Value(0.7), 0)) {
(void)({ const Value t56072[] = {K_28083, P14_28084, add(a2_28085, Value((num(w_28086) / 2.0))), Value((num(w_28086) - 0.5)), Value(top2_28094), Value(1.7), tile_28096, made(SHAPE(520), {(less(f3326(8.0, s2_28087), Value(0.5), 0) ? TX(140) : TX(145)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2648, undefined, t56072, uint32_t(8)); });
} else {
(void)({ const Value t56073 = P14_28084; ({ const Value t56074[] = {add(a2_28085, Value(0.15)), Value(top2_28094), Value((num(w_28086) - 0.3)), Value(0.6), ({ const Value t56075[] = {({ const Value t56076 = ti_28095; ({ const Value t56077[] = {Value(function(w3330, "", 1, {}, 2))}; invoke(t56076, NM(41), SITE(35182), t56077, uint32_t(1)); }); })}; call(f3_28090, undefined, t56075, uint32_t(1)); })}; invoke(t56073, NM(204), SITE(35183), t56074, uint32_t(5)); }); });
}
if (less(({ const Value t56078[] = {K_28083}; call(G.eve3_2639, undefined, t56078, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t56079[] = {K_28083, P14_28084, listed({listed({add(add(a2_28085, Value((num(w_28086) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM21_2620, ({ const Value t56080[] = {K_28083, f3326(9.0, s2_28087), Value(0.3)}; call(G.windows2_2640, undefined, t56080, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_1966, undefined, t56079, uint32_t(6)); });
}
return undefined;
}
Value w3325(const Call& c) { (void)c;  return Value(f3325(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 89955
Value w3348(const Call& c) { (void)c;   const double d_28194 = num(c.fn->held_()[0]); const double H5_28139 = num(c.fn->held_()[1]); const Value a0_28162 = c.fn->held_()[2]; const Value b0_28163 = c.fn->held_()[3];  Value X_28195 = c[0]; 
return Value((f3339(X_28195, H5_28139, a0_28162, b0_28163) + d_28194));
}
// function 94900
Value w3498(const Call& c) { (void)c;   const Value t_29401 = c.fn->held_()[0]; const Value o_29397 = c.fn->held_()[1]; const Value m3_29398 = c.fn->held_()[2]; const Value q2_29399 = c.fn->held_()[3]; const Value z_29400 = c.fn->held_()[4];  Value i_29402 = c[0]; 
return Value(({ double t59632 = ({ double t59630 = ({ double t59627 = ({ double t59624 = Jpow((1.0 - num(t_29401)), 3.0); (t59624 * num(element(o_29397, i_29402))); }); (t59627 + ({ double t59626 = ({ double t59625 = (3.0 * num(t_29401)); (t59625 * Jpow((1.0 - num(t_29401)), 2.0)); }); (t59626 * num(element(m3_29398, i_29402))); })); }); (t59630 + ({ double t59629 = ({ double t59628 = ((3.0 * num(t_29401)) * num(t_29401)); (t59628 * (1.0 - num(t_29401))); }); (t59629 * num(element(q2_29399, i_29402))); })); }); (t59632 + ({ double t59631 = Jpow(num(t_29401), 3.0); (t59631 * num(element(z_29400, i_29402))); })); }));
}
// z 98308
Value f3636(Value q2_30312, Value b_30303) { 
return listed({element(q2_30312, 0.0), element(q2_30312, 1.0), ({ const Value t61435[] = {element(q2_30312, 1.0)}; call(b_30303, undefined, t61435, uint32_t(1)); })});
}
Value w3636(const Call& c) { (void)c; const Value b_30303 = c.fn->held_()[0]; return Value(f3636(c[0], b_30303)); }
// arena 99636
Value f3776(Value sc_31084, Value L2_31085, Value out7_31086) { Globals& G = *now_; 
Value m3_31087 = get(get(sc_31084, NM(32), SITE(39141)), NM(63), SITE(39142)); Value S03_31088 = get(m3_31087, NM(81), SITE(39143)); double a2_31089 = (num(get(out7_31086, NM(81), SITE(39144))) - num(S03_31088)); Value b_31090 = add(Value(a2_31089), get(out7_31086, NM(11), SITE(39145))); Value cache2_31091 = construct(global(NM(369), SITE(39146)), nullptr, uint32_t(0));


double ER_31100 = 3.3; Value E2_31101 = get(m3_31087, NM(82), SITE(39147)); Value F6_31102 = get(m3_31087, NM(1668), SITE(39148));
{ double X_31162 = a2_31089;
for (; less(Value(X_31162), b_31090, 0); (void)(X_31162 = (X_31162 + 10.0))) {
{
if ((less(Value((X_31162 + 5.0)), E2_31101, 1) || ({ double t62508 = (X_31162 + 5.0); (t62508 < (-G.BACK2_3076)); }))) {
{
(void)({ double t62516 = X_31162; double t62517 = (X_31162 + 10.0); double t62518 = (G.EL_3073 - 0.01); double t62519 = ((less(Value((X_31162 + 5.0)), E2_31101, 1) && ({ double t62509 = X_31162; less(Value(t62509), add(E2_31101, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f3786(t62516, Value(t62517), t62518, Value((ER_31100 + 0.01)), t62519, f3784(((less(Value((X_31162 + 5.0)), E2_31101, 1) && ({ double t62515 = X_31162; less(Value(t62515), add(E2_31101, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t62510 = sc_31084; ({ const Value t62511[] = {get(({ Value t62514 = get(get(sc_31084, NM(62), SITE(39149)), NM(344), SITE(39150)); element(t62514, element(({ const Value t62512 = get(sc_31084, NM(32), SITE(39151)); ({ const Value t62513[] = {add(S03_31088, Value(X_31162))}; invoke(t62512, NM(373), SITE(39152), t62513, uint32_t(1)); }); }), 0.0)); }), NM(336), SITE(39153))}; invoke(t62510, NM(907), SITE(39154), t62511, uint32_t(1)); }); })), sc_31084), 0.0, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
if ((({ double t62520 = (X_31162 + 5.0); less(Value(t62520), add(E2_31101, Value(30.0)), 1); }) || ({ double t62521 = (X_31162 + 5.0); (t62521 < (-G.BACK2_3076)); }))) {
continue;
}
}
}
for (Walk t62522(listed({Value((-1.0)), Value(1.0)})); t62522.next();) { Value s2_31163 = t62522.now();
{
double o_31164 = (less(s2_31163, Value(0.0), 0) ? (G.EL_3073 - 0.15) : (ER_31100 + 0.15)); double i_31165 = std::floor((X_31162 / 10.0)); Value p_31166 = ({ const Value t62523[] = {Value(77.0), Value(i_31165), add(s2_31163, Value(2.0))}; call(G.hash_29, undefined, t62523, uint32_t(3)); }); Value paint4_31167 = (((X_31162 < 140.0) || (std::fabs((X_31162 - num(F6_31102))) < 90.0)) ? Value(double(i32(i_31165) & i32(1.0))) : Value((Jmod(i_31165, 5.0) == 0.0))); Value c2_31168 = (truthy(paint4_31167) ? ({ Value t62524 = G.PANEL2_3094; element(t62524, double(i32((num(p_31166) * 5.0)) | i32(0.0))); }) : G.CONC3_3087);
(void)({ double t62525 = X_31162; double t62526 = (X_31162 + 10.0); f3785(t62525, Value(t62526), o_31164, Value(o_31164), Value(0.0), Value(0.16), f3782(G.CONC3_3087, 0.55), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62527 = X_31162; double t62528 = (X_31162 + 10.0); f3785(t62527, Value(t62528), o_31164, Value(o_31164), Value(0.16), Value(0.92), f3782(c2_31168, 0.92), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62529 = X_31162; double t62530 = (X_31162 + 10.0); double t62531 = (o_31164 + (num(s2_31163) * 0.32)); f3786(t62529, Value(t62530), o_31164, Value(t62531), 0.92, f3784(f3782(G.CONC3_3087, 1.12), sc_31084), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62532 = X_31162; double t62533 = (X_31162 + 10.0); double t62534 = (o_31164 + (num(s2_31163) * 0.32)); double t62535 = (o_31164 + (num(s2_31163) * 0.32)); f3785(t62532, Value(t62533), t62534, Value(t62535), Value(0.0), Value(0.92), f3782(G.CONC3_3087, 0.6), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62536 = X_31162; double t62537 = (X_31162 + 10.0); double t62538 = (o_31164 + (num(s2_31163) * 0.32)); double t62539 = (o_31164 + (num(s2_31163) * (G.OFF_3085 + 9.0))); f3786(t62536, Value(t62537), t62538, Value(t62539), 0.0, f3784(G.TAR_3090, sc_31084), 0.0, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
}
}
}
} }
Value seats2_31103 = Value(array());
{ Box* n3_31171 = box(Value(std::ceil(((a2_31089 - 4.0) / G.G10_3079))));
for (bool t62540 = false;; t62540 = true) { if (t62540) { n3_31171 = box(n3_31171->v); (n3_31171->v = Value((num(n3_31171->v) + 1.0)));
 } if (!less(Value((({ Value t62541 = n3_31171->v; (num(t62541) * G.G10_3079); }) + 4.0)), b_31090, 0)) break;
for (Walk t62542(listed({Value((-1.0)), Value(1.0)})); t62542.next();) { Value s2_31172 = t62542.now();
{
double X_31173 = (({ Value t62543 = n3_31171->v; (num(t62543) * G.G10_3079); }) + 4.0);
if (((X_31173 < (-40.0)) || less(Value(X_31173), add(F6_31102, Value(70.0)), 1))) {
continue;
}
double o0_31174 = ({ double t62544 = (less(s2_31172, Value(0.0), 0) ? G.EL_3073 : ER_31100); (t62544 + (num(s2_31172) * G.OFF_3085)); }); double kind3_31175 = f3788(num(n3_31171->v), s2_31172); double X12_31176 = (X_31173 + G.W_3080);
if (!truthy(kind3_31175)) {
{
(void)f3777(X_31173, o0_31174, s2_31172, out7_31086, L2_31085, cache2_31091, sc_31084, S03_31088);
continue;
}
}
{ double r_31180 = 0.0;
for (; ({ double t62546 = r_31180; (t62546 < G.ROWS6_3081); }); (r_31180 = (r_31180 + 1.0))) {
{
double o_31181 = (o0_31174 + ({ double t62547 = (num(s2_31172) * r_31180); (t62547 * G.DEEP2_3083); })); double y_31182 = ({ double t62549 = G.LOW8_3084; (t62549 + ({ double t62548 = r_31180; (t62548 * G.RISE3_3082); })); });
(void)({ double t62551 = (truthy(r_31180) ? (y_31182 - G.RISE3_3082) : 0.0); f3785(X_31173, Value(X12_31176), o_31181, Value(o_31181), Value(t62551), Value(y_31182), ({ Value t62550 = G.SEAT4_3089; f3782(t62550, (truthy(r_31180) ? 0.78 : 0.62)); }), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62552 = (o_31181 + (num(s2_31172) * G.DEEP2_3083)); f3786(X_31173, Value(X12_31176), o_31181, Value(t62552), y_31182, f3784(f3782(G.SEAT4_3089, 1.06), sc_31084), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62553 = (o_31181 + (num(s2_31172) * G.DEEP2_3083)); f3785(X_31173, Value(X_31173), o_31181, Value(t62553), Value(0.0), Value(y_31182), f3782(G.CONC3_3087, 0.7), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
}
} }
double oB_31177 = (o0_31174 + ({ double t62554 = (num(s2_31172) * G.ROWS6_3081); (t62554 * G.DEEP2_3083); })); double top2_31178 = ({ double t62556 = G.LOW8_3084; (t62556 + ({ double t62555 = (G.ROWS6_3081 - 1.0); (t62555 * G.RISE3_3082); })); });
(void)({ double t62557 = (oB_31177 + (num(s2_31172) * 0.12)); f3785(X_31173, Value(X_31173), oB_31177, Value(t62557), Value(0.0), Value((top2_31178 + 1.1)), f3782(G.CONC3_3087, 0.6), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)f3785(X_31173, Value(X12_31176), oB_31177, Value(oB_31177), Value(top2_31178), Value((top2_31178 + 1.1)), f3782(({ Value t62559 = G.PANEL2_3094; element(t62559, double(i32((num(({ const Value t62558[] = {Value(8.0), n3_31171->v, add(s2_31172, Value(2.0))}; call(G.hash_29, undefined, t62558, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)({ double t62560 = (o0_31174 - (num(s2_31172) * 0.1)); double t62561 = (o0_31174 - (num(s2_31172) * 0.1)); double t62562 = (G.LOW8_3084 + 0.5); double t62563 = (G.LOW8_3084 + 0.56); f3785(X_31173, Value(X12_31176), t62560, Value(t62561), Value(t62562), Value(t62563), G.STEEL4_3088, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
{ double q2_31183 = 0.0;
for (; (q2_31183 <= 5.0); (q2_31183 = (q2_31183 + 1.0))) {
(void)({ double t62567 = (X_31173 + (({ double t62565 = q2_31183; (t62565 * G.W_3080); }) / 5.0)); double t62568 = ((X_31173 + (({ double t62566 = q2_31183; (t62566 * G.W_3080); }) / 5.0)) + 0.07); double t62569 = (o0_31174 - (num(s2_31172) * 0.1)); double t62570 = (o0_31174 - (num(s2_31172) * 0.1)); double t62571 = (G.LOW8_3084 + 0.5); f3785(t62567, Value(t62568), t62569, Value(t62570), Value(0.0), Value(t62571), G.STEEL4_3088, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
if ((kind3_31175 == 2.0)) {
{
double y_31184 = (top2_31178 + 3.3);
for (Walk t62572(listed({Value(0.0), Value(0.5), Value(1.0)})); t62572.next();) { Value q2_31186 = t62572.now();
(void)({ double t62573 = (X_31173 + (num(q2_31186) * (G.W_3080 - 0.3))); double t62574 = ((X_31173 + (num(q2_31186) * (G.W_3080 - 0.3))) + 0.3); double t62575 = (oB_31177 - (num(s2_31172) * 0.3)); f3787(t62573, Value(t62574), t62575, Value(oB_31177), top2_31178, y_31184, f3782(G.STEEL4_3088, 0.8), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
}
double e_31185 = (o0_31174 + (num(s2_31172) * 0.4));
(void)({ double t62576 = (oB_31177 + (num(s2_31172) * 0.4)); f3786((X_31173 - 0.4), Value((X12_31176 + 0.4)), e_31185, Value(t62576), y_31184, f3782(G.STEEL4_3088, 0.55), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ const Value t62577 = L2_31085; ({ const Value t62578[] = {f3781(Value((X_31173 - 0.4)), Value(e_31185), Value(y_31184), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value((X_31173 - 0.4)), Value((oB_31177 + (num(s2_31172) * 0.4))), Value(y_31184), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value((X_31173 - 0.4)), Value((oB_31177 + (num(s2_31172) * 0.4))), Value((y_31184 + 0.3)), out7_31086, cache2_31091, sc_31084, S03_31088), f3781(Value((X_31173 - 0.4)), Value(e_31185), Value((y_31184 + 0.55)), out7_31086, cache2_31091, sc_31084, S03_31088), G.WHITE26_3093}; invoke(t62577, NM(1588), SITE(39155), t62578, uint32_t(5)); }); });
(void)f3785((X_31173 - 0.4), Value((X12_31176 + 0.4)), e_31185, Value(e_31185), Value(y_31184), Value((y_31184 + 0.55)), f3782(({ Value t62580 = G.PANEL2_3094; element(t62580, double(i32((num(({ const Value t62579[] = {Value(8.0), n3_31171->v, add(s2_31172, Value(2.0))}; call(G.hash_29, undefined, t62579, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
}
}
double full_31179 = (0.93 - (0.5 * Jpow(num(({ const Value t62581[] = {Value((std::fabs((X_31173 - (num(F6_31102) * 0.15))) / Jmax(250.0, num(F6_31102))))}; call(G.clamp_25, undefined, t62581, uint32_t(1)); })), 1.5)));
{ Box* r_31187 = box(Value(0.0));
for (bool t62582 = false;; t62582 = true) { if (t62582) { r_31187 = box(r_31187->v); (r_31187->v = Value((num(r_31187->v) + 1.0)));
 } if (!({ Value t62583 = r_31187->v; less(t62583, Value(G.ROWS6_3081), 0); })) break;
{ Box* i_31188 = box(Value(0.0));
for (bool t62584 = false;; t62584 = true) { if (t62584) { i_31188 = box(i_31188->v); (i_31188->v = Value((num(i_31188->v) + 1.0)));
 } if (!less(i_31188->v, Value(40.0), 0)) break;
{

if (less(f3789(1.0, n3_31171, s2_31172, r_31187, i_31188), Value((full_31179 * 0.86)), 1)) {
continue;
}
Value q2_31190 = ({ double t62590 = ((X_31173 + 0.5) + (({ Value t62586 = ({ Value t62585 = add(i_31188->v, Value(0.25)); add(t62585, Value((0.5 * num(f3789(2.0, n3_31171, s2_31172, r_31187, i_31188))))); }); (num(t62586) * (G.W_3080 - 1.0)); }) / 40.0)); double t62591 = (o0_31174 + (num(s2_31172) * (({ Value t62587 = r_31187->v; (num(t62587) * G.DEEP2_3083); }) + 0.42))); f3781(Value(t62590), Value(t62591), Value(({ double t62589 = G.LOW8_3084; (t62589 + ({ Value t62588 = r_31187->v; (num(t62588) * G.RISE3_3082); })); })), out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ const Value t62592 = seats2_31103; ({ const Value t62593[] = {listed({q2_31190, Value(double(i32(({ Value t62594 = f3789(3.0, n3_31171, s2_31172, r_31187, i_31188); (num(t62594) * G.FANS_3017); })) | i32(0.0))), f3789(4.0, n3_31171, s2_31172, r_31187, i_31188), f3789(5.0, n3_31171, s2_31172, r_31187, i_31188)})}; invoke(t62592, NM(5), SITE(39156), t62593, uint32_t(1)); }); });
}
} }
} }
}
}
} }
{ double n3_31192 = std::ceil(((a2_31089 - 1.5) / G.G10_3079));
for (; less(Value((({ double t62596 = n3_31192; (t62596 * G.G10_3079); }) + 1.5)), b_31090, 0); (n3_31192 = (n3_31192 + 1.0))) {
{
double X_31193 = (({ double t62597 = n3_31192; (t62597 * G.G10_3079); }) + 1.5);
if (((X_31193 < (-40.0)) || less(Value(X_31193), E2_31101, 1))) {
continue;
}
for (Walk t62598(listed({Value((-1.0)), Value(1.0)})); t62598.next();) { Value s2_31194 = t62598.now();
{
double o_31195 = ({ double t62599 = (less(s2_31194, Value(0.0), 0) ? G.EL_3073 : ER_31100); (t62599 + (num(s2_31194) * 1.5)); });
(void)f3787((X_31193 - 0.11), Value((X_31193 + 0.11)), (o_31195 - 0.11), Value((o_31195 + 0.11)), 0.0, 10.4, G.STEEL4_3088, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)({ double t62600 = (o_31195 - (num(s2_31194) * 0.55)); double t62601 = (o_31195 - (num(s2_31194) * 0.2)); f3787((X_31193 - 0.9), Value((X_31193 + 0.9)), t62600, Value(t62601), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ const Value t62602 = get(out7_31086, NM(218), SITE(39157)); ({ const Value t62603[] = {made(SHAPE(552), {f3781(Value(X_31193), Value((o_31195 - (num(s2_31194) * 0.6))), Value(10.4), out7_31086, cache2_31091, sc_31084, S03_31088), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_31192 * 2.0)), s2_31194), f3781(Value(X_31193), Value((o_31195 - (num(s2_31194) * 4.4))), Value(0.05), out7_31086, cache2_31091, sc_31084, S03_31088)})}; invoke(t62602, NM(5), SITE(39158), t62603, uint32_t(1)); }); });
}
}
}
} }
if (f3783(Value(G.TREE2_3078), a2_31089, b_31090)) {
{
double o_31196 = G.MID2_3077;
(void)({ double t62604 = (G.TREE2_3078 - 0.06); double t62605 = (G.TREE2_3078 + 0.06); f3787(t62604, Value(t62605), (o_31196 - 0.06), Value((o_31196 + 0.06)), 0.0, 0.8, G.STEEL4_3088, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62606 = (G.TREE2_3078 - 0.35); double t62607 = (G.TREE2_3078 + 0.35); f3787(t62606, Value(t62607), (o_31196 - 0.3), Value((o_31196 + 0.3)), 0.0, 0.12, f3782(G.CONC3_3087, 0.8), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62608 = (G.TREE2_3078 - 0.1); double t62609 = (G.TREE2_3078 + 0.1); f3787(t62608, Value(t62609), (o_31196 - 0.29), Value((o_31196 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
{ double i_31197 = 0.0;
for (; (i_31197 < 7.0); (i_31197 = (i_31197 + 1.0))) {
for (Walk t62611(listed({Value((-0.145)), Value(0.145)})); t62611.next();) { Value e_31198 = t62611.now();
(void)({ double t62613 = (G.TREE2_3078 - 0.115); Value t62614 = add(Value(o_31196), e_31198); Value t62615 = ({ const Value t62612[] = {Value(i_31197)}; call(G.ROW5_3074, undefined, t62612, uint32_t(1)); }); double t62616 = ((i_31197 < 2.0) ? 0.085 : 0.105); f3778(t62613, t62614, t62615, t62616, ((i_31197 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_31197 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_31197 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
}
} }
}
}
if (f3783(Value(0.0), a2_31089, b_31090)) {
for (Walk t62617(G.BOXES2_3072); t62617.next();) { Value o_31199 = t62617.now();
{
double m4_31200 = (G.FIRST3_3033 / 2.0);
(void)({ double t62618 = (num(o_31199) - 0.13); Value t62619 = add(o_31199, Value(0.13)); f3787((m4_31200 - 0.21), Value((m4_31200 + 0.21)), t62618, t62619, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62620 = (num(o_31199) - 0.07); Value t62621 = add(o_31199, Value(0.07)); f3787((m4_31200 - 0.16), Value((m4_31200 + 0.16)), t62620, t62621, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
}
}
}
if (f3783(Value(0.0), a2_31089, b_31090)) {
for (Walk t62622(listed({Value(0.0), Value(G.FIRST3_3033)})); t62622.next();) { Value X_31201 = t62622.now();
for (Walk t62623(G.BOXES2_3072); t62623.next();) { Value o_31202 = t62623.now();
{
(void)({ double t62624 = (num(X_31201) - 0.035); Value t62625 = add(X_31201, Value(0.035)); double t62626 = (num(o_31202) - 0.05); Value t62627 = add(o_31202, Value(0.05)); f3787(t62624, t62625, t62626, t62627, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62628 = (num(X_31201) - 0.036); double t62629 = (num(X_31201) - 0.036); double t62630 = (num(o_31202) - 0.05); Value t62631 = add(o_31202, Value(0.05)); f3785(t62628, Value(t62629), t62630, t62631, Value(0.15), Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
}
}
}
}
if (f3783(F6_31102, a2_31089, b_31090)) {
{
for (Walk t62632(listed({Value((G.EL_3073 - 0.9)), Value((ER_31100 + 0.9))})); t62632.next();) { Value o_31205 = t62632.now();
(void)({ double t62633 = (num(F6_31102) - 0.3); Value t62634 = add(F6_31102, Value(0.3)); double t62635 = (num(o_31205) - 0.3); Value t62636 = add(o_31205, Value(0.3)); f3787(t62633, t62634, t62635, t62636, 0.0, 7.5, f3782(G.STEEL4_3088, 0.9), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
}
double n3_31203 = 24.0; double w_31204 = (((ER_31100 - G.EL_3073) + 2.4) / n3_31203);
{ double i_31206 = 0.0;
for (; (i_31206 < n3_31203); (i_31206 = (i_31206 + 1.0))) {
{ double j_31207 = 0.0;
for (; (j_31207 < 3.0); (j_31207 = (j_31207 + 1.0))) {
(void)({ double t62642 = (num(F6_31102) - 0.31); double t62643 = (num(F6_31102) - 0.31); double t62644 = ({ double t62639 = (G.EL_3073 - 1.2); (t62639 + (i_31206 * w_31204)); }); double t62645 = ({ double t62640 = (G.EL_3073 - 1.2); (t62640 + ((i_31206 + 1.0) * w_31204)); }); double t62646 = (5.9 + (j_31207 * w_31204)); double t62647 = (5.9 + ((j_31207 + 1.0) * w_31204)); f3785(t62642, Value(t62643), t62644, Value(t62645), Value(t62646), Value(t62647), (truthy(double(i32(({ double t62641 = i_31206; (t62641 + j_31207); })) & i32(1.0))) ? G.WHITE26_3093 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
} }
(void)({ double t62648 = (num(F6_31102) - 0.31); Value t62649 = add(F6_31102, Value(0.31)); double t62650 = (G.EL_3073 - 1.2); f3786(t62648, t62649, t62650, Value((ER_31100 + 1.2)), 5.9, G.DARK6_3091, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
{ double i_31208 = 0.0;
for (; (i_31208 < 4.0); (i_31208 = (i_31208 + 1.0))) {
(void)({ const Value t62652 = get(out7_31086, NM(218), SITE(39159)); ({ const Value t62653[] = {made(SHAPE(552), {({ double t62655 = (num(F6_31102) - 0.5); f3781(Value(t62655), Value(({ double t62654 = (G.EL_3073 + 1.3); (t62654 + (i_31208 * 2.6)); })), Value(5.8), out7_31086, cache2_31091, sc_31084, S03_31088); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t62657 = (num(F6_31102) - 1.0); f3781(Value(t62657), Value(({ double t62656 = (G.EL_3073 + 1.3); (t62656 + (i_31208 * 2.6)); })), Value(0.05), out7_31086, cache2_31091, sc_31084, S03_31088); })})}; invoke(t62652, NM(5), SITE(39160), t62653, uint32_t(1)); }); });
} }
}
}
if (truthy(lengthOf(seats2_31103, SITE(39161)))) {
{
Value B8_31209 = ({ const Value t62658[] = {Value(((num(lengthOf(seats2_31103, SITE(39162))) * 6.0) * 24.0))}; construct(global(NM(1669), SITE(39163)), t62658, uint32_t(1)); }); Value f3_31210 = ({ const Value t62659[] = {B8_31209}; construct(global(NM(485), SITE(39164)), t62659, uint32_t(1)); }); Value u_31211 = ({ const Value t62660[] = {B8_31209}; construct(global(NM(1144), SITE(39165)), t62660, uint32_t(1)); });
double n3_31212 = 0.0;
for (Walk t62661(seats2_31103); t62661.next();) { const Value t62662 = listOf(t62661.now()); Value q2_31213 = element(t62662, 0.0); Value kind3_31214 = element(t62662, 1.0); Value die2_31215 = element(t62662, 2.0); Value h4_31216 = element(t62662, 3.0);
for (Walk t62663(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62663.next();) { const Value t62664 = listOf(t62663.now()); Value x_31217 = element(t62664, 0.0); Value y_31218 = element(t62664, 1.0);
{
double i_31219 = (n3_31212 * 6.0); double j_31220 = ((n3_31212 * 24.0) + 20.0);
(void)({ const Value t62665 = element(q2_31213, 0.0); put(f3_31210, Value(i_31219), t62665); t62665; });
(void)({ const Value t62666 = element(q2_31213, 1.0); put(f3_31210, Value((i_31219 + 1.0)), t62666); t62666; });
(void)({ const Value t62667 = element(q2_31213, 2.0); put(f3_31210, Value((i_31219 + 2.0)), t62667); t62667; });
(void)({ const Value t62668 = x_31217; put(f3_31210, Value((i_31219 + 3.0)), t62668); t62668; });
(void)({ const Value t62669 = y_31218; put(f3_31210, Value((i_31219 + 4.0)), t62669); t62669; });
(void)({ const Value t62670 = kind3_31214; put(u_31211, Value(j_31220), t62670); t62670; });
(void)({ const double t62671 = (num(die2_31215) * 255.0); put(u_31211, Value((j_31220 + 1.0)), Value(t62671)); t62671; });
(void)({ const double t62672 = (num(h4_31216) * 255.0); put(u_31211, Value((j_31220 + 2.0)), Value(t62672)); t62672; });
(void)({ const double t62673 = 255.0; put(u_31211, Value((j_31220 + 3.0)), Value(t62673)); t62673; });
(n3_31212 = (n3_31212 + 1.0));
}
}
}
(void)({ const Value t62677 = ({ const Value t62674 = get(sc_31084, NM(278), SITE(39166)); ({ const Value t62675[] = {TX(2282), ({ const Value t62676[] = {B8_31209}; construct(global(NM(1144), SITE(39167)), t62676, uint32_t(1)); })}; invoke(t62674, NM(1659), SITE(39168), t62675, uint32_t(2)); }); }); set(out7_31086, NM(1670), t62677, SITE(39169)); t62677; });
}
}
return undefined;
}
Value w3776(const Call& c) { (void)c;  return Value(f3776(c[0], c[1], c[2])); }
// function 101772
Value w3823(const Call& c) { (void)c;     Value q2_31424 = c[0]; 
return Value(less(q2_31424, Value(0.0), 2));
}
// topH 102238
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_31877 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_31878 = num(c.fn->held_()[1]); const double zH_31785 = num(c.fn->held_()[2]); const Value Ol_31774 = c.fn->held_()[3]; Box* a2_31879 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_31905 = c[0]; 
double v_31906 = (num(z_31905) - num(z0_31877->v));
if (((v_31906 >= n3_31878) || less(z_31905, Value((zH_31785 - 6.0)), 0))) {
return null;
}
if ((v_31906 <= 0.0)) {
return ({ const Value t64208 = Ol_31774; ({ const Value t64209[] = {z_31905}; invoke(t64208, NM(801), SITE(40073), t64209, uint32_t(1)); }); });
}
double i_31907 = std::floor(v_31906);
return ({ const Value t64210[] = {element(a2_31879->v, i_31907), element(a2_31879->v, (i_31907 + 1.0)), Value((v_31906 - i_31907))}; call(G.mix_26, undefined, t64210, uint32_t(3)); });
}
// f3 102408
Value w3950(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32125 = c[0]; 
return ({ double t64426 = (-num(element(p_32125, 0.0))); f3916(Value(t64426), element(p_32125, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// at11 102782
Value f4031(double u_32541, double v_32542, Value a2_32524, Value b_32525, Value d_32527, Value c2_32526) { Globals& G = *now_; 
return listed({({ const Value t64673[] = {({ const Value t64674[] = {element(a2_32524, 0.0), element(b_32525, 0.0), Value(u_32541)}; call(G.I_3160, undefined, t64674, uint32_t(3)); }), ({ const Value t64675[] = {element(d_32527, 0.0), element(c2_32526, 0.0), Value(u_32541)}; call(G.I_3160, undefined, t64675, uint32_t(3)); }), Value(v_32542)}; call(G.I_3160, undefined, t64673, uint32_t(3)); }), ({ const Value t64676[] = {({ const Value t64677[] = {element(a2_32524, 1.0), element(b_32525, 1.0), Value(u_32541)}; call(G.I_3160, undefined, t64677, uint32_t(3)); }), ({ const Value t64678[] = {element(d_32527, 1.0), element(c2_32526, 1.0), Value(u_32541)}; call(G.I_3160, undefined, t64678, uint32_t(3)); }), Value(v_32542)}; call(G.I_3160, undefined, t64676, uint32_t(3)); })});
}
// eye2 102801
Value f4036(Value P14_32562, Value d_32563, Value y02_32564, Value y12_32565, Value x_32566, Value y_32567, double r_32568, Value col_32569) { Globals& G = *now_; if (missing(col_32569)) col_32569 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t64692 = P14_32562; ({ const Value t64693[] = {TX(166), d_32563, col_32569}; invoke(t64692, NM(217), SITE(40265), t64693, uint32_t(3)); }); });
if (truthy(({ const Value t64694[] = {P14_32562}; call(G.dim4_3171, undefined, t64694, uint32_t(1)); }))) {
{
(void)({ const Value t64695 = P14_32562; ({ const Value t64696[] = {d_32563, y02_32564, y12_32565, listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.85), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t64695, NM(1710), SITE(40266), t64696, uint32_t(4)); }); });
if (truthy(r_32568)) {
{
(void)({ const Value t64697 = P14_32562; ({ const Value t64698[] = {({ const Value t64699[] = {x_32566, y_32567, Value(r_32568)}; call(G.ov_3163, undefined, t64699, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t64697, NM(169), SITE(40267), t64698, uint32_t(3)); }); });
(void)({ const Value t64700 = P14_32562; ({ const Value t64701[] = {({ const Value t64702[] = {x_32566, y_32567, Value(r_32568)}; call(G.ov_3163, undefined, t64702, uint32_t(3)); }), Value(0.6), TX(2304), Value(0.7)}; invoke(t64700, NM(1709), SITE(40268), t64701, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64703 = P14_32562; ({ const Value t64704[] = {d_32563, Value(0.8), TX(1408), Value(0.85)}; invoke(t64703, NM(1709), SITE(40269), t64704, uint32_t(4)); }); });
return undefined;
}
// function 104974
Value w4065(const Call& c) { (void)c;     Value v_32678 = c[0]; 
return add(v_32678, Value(((255.0 - num(v_32678)) * 0.28)));
}
// line6 107722
Value f4092(Value p_32838, Value shut3_32839) { Globals& G = *now_; 
Value n3_32840 = lengthOf(p_32838, SITE(40709));

Value o_32844 = glue({TX(2295), ({ const Value t65742[] = {get(element(p_32838, 0.0), NM(0), SITE(40710))}; call(G.n2_3289, undefined, t65742, uint32_t(1)); }), TX(25), ({ const Value t65743[] = {get(element(p_32838, 0.0), NM(33), SITE(40711))}; call(G.n2_3289, undefined, t65743, uint32_t(1)); })});
{ double i_32857 = 0.0;
for (; ({ double t65745 = i_32857; less(Value(t65745), (truthy(shut3_32839) ? n3_32840 : Value((num(n3_32840) - 1.0))), 0); }); (i_32857 = (i_32857 + 1.0))) {
{
Value a2_32858 = f4093(i_32857, shut3_32839, p_32838, n3_32840); Value b_32859 = f4093((i_32857 + 1.0), shut3_32839, p_32838, n3_32840); double l_32860 = (f4094(a2_32858, b_32859) / 3.0); Value g_32861 = f4095(i_32857, undefined, shut3_32839, p_32838, n3_32840); Value h4_32862 = f4095((i_32857 + 1.0), undefined, shut3_32839, p_32838, n3_32840);
(void)(o_32844 = ({ Value t65766 = o_32844; add(t65766, ((!truthy(g_32861) && !truthy(h4_32862)) ? glue({TX(2296), ({ const Value t65746[] = {get(b_32859, NM(0), SITE(40712))}; call(G.n2_3289, undefined, t65746, uint32_t(1)); }), TX(25), ({ const Value t65747[] = {get(b_32859, NM(33), SITE(40713))}; call(G.n2_3289, undefined, t65747, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t65748[] = {(truthy(g_32861) ? ({ Value t65749 = get(a2_32858, NM(0), SITE(40714)); add(t65749, Value((num(element(g_32861, 0.0)) * l_32860))); }) : ({ Value t65751 = get(a2_32858, NM(0), SITE(40715)); add(t65751, Value((({ Value t65750 = get(b_32859, NM(0), SITE(40716)); (num(t65750) - num(get(a2_32858, NM(0), SITE(40717)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65748, uint32_t(1)); }), TX(25), ({ const Value t65752[] = {(truthy(g_32861) ? ({ Value t65753 = get(a2_32858, NM(33), SITE(40718)); add(t65753, Value((num(element(g_32861, 1.0)) * l_32860))); }) : ({ Value t65755 = get(a2_32858, NM(33), SITE(40719)); add(t65755, Value((({ Value t65754 = get(b_32859, NM(33), SITE(40720)); (num(t65754) - num(get(a2_32858, NM(33), SITE(40721)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65752, uint32_t(1)); }), TX(183), ({ const Value t65756[] = {Value((truthy(h4_32862) ? ({ Value t65757 = get(b_32859, NM(0), SITE(40722)); (num(t65757) - (num(element(h4_32862, 0.0)) * l_32860)); }) : ({ Value t65759 = get(b_32859, NM(0), SITE(40723)); (num(t65759) - (({ Value t65758 = get(b_32859, NM(0), SITE(40724)); (num(t65758) - num(get(a2_32858, NM(0), SITE(40725)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65756, uint32_t(1)); }), TX(25), ({ const Value t65760[] = {Value((truthy(h4_32862) ? ({ Value t65761 = get(b_32859, NM(33), SITE(40726)); (num(t65761) - (num(element(h4_32862, 1.0)) * l_32860)); }) : ({ Value t65763 = get(b_32859, NM(33), SITE(40727)); (num(t65763) - (({ Value t65762 = get(b_32859, NM(33), SITE(40728)); (num(t65762) - num(get(a2_32858, NM(33), SITE(40729)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65760, uint32_t(1)); }), TX(183), ({ const Value t65764[] = {get(b_32859, NM(0), SITE(40730))}; call(G.n2_3289, undefined, t65764, uint32_t(1)); }), TX(25), ({ const Value t65765[] = {get(b_32859, NM(33), SITE(40731))}; call(G.n2_3289, undefined, t65765, uint32_t(1)); })}))); }));
}
} }
return ({ Value t65767 = o_32844; add(t65767, (truthy(shut3_32839) ? TX(2297) : TX(26))); });
}
// starSide 127024
Value f4149(Value p_33220, Value s2_33221) { Globals& G = *now_; if (missing(s2_33221)) s2_33221 = Value(object()); 
Value hot3_33222 = ({ const Value t66483 = get(s2_33221, NM(1735), SITE(41165)); truthy(t66483) ? t66483 : Value(0.0); });
(void)({ const Value t66484 = p_33220; ({ const Value t66485[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(2446), G.INK6_3773, Value(0.06)}; invoke(t66484, NM(97), SITE(41166), t66485, uint32_t(7)); }); });
(void)({ const Value t66486 = p_33220; ({ const Value t66487[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(2403), G.INK6_3773, Value(0.02)}; invoke(t66486, NM(97), SITE(41167), t66487, uint32_t(7)); }); });
(void)({ const Value t66488 = p_33220; ({ const Value t66489[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(2437), Value(0.075)}; invoke(t66488, NM(215), SITE(41168), t66489, uint32_t(3)); }); });
for (Walk t66490(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t66490.next();) { Value a2_33237 = t66490.now();
if ((less(a2_33237, Value(8.0), 0) || equal(a2_33237, Value(8.0)))) {
(void)f4150(((num(a2_33237) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
}
for (Walk t66491(listed({Value(4.0), Value(3.0)})); t66491.next();) { Value a2_33238 = t66491.now();
(void)f4150(((num(a2_33238) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
for (Walk t66492(listed({Value(2.0)})); t66492.next();) { Value a2_33239 = t66492.now();
(void)f4150(((num(a2_33239) * num(G.TAU59_3772)) / 9.0), p_33220, hot3_33222, s2_33221);
}
(void)({ const Value t66493 = p_33220; ({ const Value t66494[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t66495 = p_33220; ({ const Value t66496[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(2430)}), listed({Value(0.6), TX(2424)}), listed({Value(1.0), TX(2393)})}; invoke(t66495, NM(192), SITE(41169), t66496, uint32_t(7)); }); })}; invoke(t66493, NM(571), SITE(41170), t66494, uint32_t(2)); }); });
(void)({ const Value t66497 = p_33220; ({ const Value t66498[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK6_3773, Value(0.006)}; invoke(t66497, NM(156), SITE(41171), t66498, uint32_t(3)); }); });
(void)({ const Value t66499 = p_33220; ({ const Value t66500[] = {Value(0.46), Value(0.0), Value(function(w4152, "", 1, {}, 2)), Value((-0.12))}; invoke(t66499, NM(404), SITE(41172), t66500, uint32_t(4)); }); });
if (!equal(get(s2_33221, NM(1634), SITE(41173)), Value(0.0))) {
{
(void)({ const Value t66501 = p_33220; ({ const Value t66502[] = {Value((-0.02)), Value((-0.54)), Value(function(w4153, "", 1, {hot3_33222}, 2))}; invoke(t66501, NM(404), SITE(41174), t66502, uint32_t(3)); }); });
if (less(hot3_33222, Value(0.5), 0)) {
(void)({ const Value t66503 = p_33220; ({ const Value t66504[] = {Value(0.1), Value((-0.4)), Value(function(w4154, "", 1, {}, 2)), Value((-0.75))}; invoke(t66503, NM(404), SITE(41175), t66504, uint32_t(4)); }); });
} else {
(void)({ const Value t66505 = p_33220; ({ const Value t66506[] = {Value(0.1), Value((-0.4)), Value(function(w4155, "", 1, {}, 2)), Value(0.0)}; invoke(t66505, NM(404), SITE(41176), t66506, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w4149(const Call& c) { (void)c;  return Value(f4149(c[0], c[1])); }
// function 127029
Value w4151(const Call& c) { (void)c;   const double lo_33230 = num(c.fn->held_()[0]); const double hi_33231 = num(c.fn->held_()[1]);  Value p2_33234 = c[0]; 
return ({ const Value t66533 = p2_33234; ({ const Value t66534[] = {Value((-0.13)), Value(lo_33230), Value(0.26), Value((hi_33231 - lo_33230)), TX(2449), Value(0.0), Value(0.02)}; invoke(t66533, NM(97), SITE(41190), t66534, uint32_t(7)); }); });
}
// arm2 128078
Value f4164(Value c2_33332, Value a2_33333, double i_33334, double shx_33335, Value shy_33336, Value tint4_33337) { Globals& G = *now_; 
Value cloth4_33338 = (({ Value t66742 = tint4_33337; equal(t66742, get(get(a2_33333, NM(351), SITE(41264)), NM(195), SITE(41265))); }) ? get(get(a2_33333, NM(351), SITE(41260)), NM(134), SITE(41261)) : get(get(a2_33333, NM(351), SITE(41262)), NM(305), SITE(41263)));
(void)(tint4_33337 = get(get(a2_33333, NM(351), SITE(41266)), NM(195), SITE(41267)));
Value s2_33339 = get(a2_33333, NM(81), SITE(41268)); double r_33340 = (truthy(i_33334) ? 1.0 : (-1.0)); double h4_33341 = (9.0 + (i_33334 * 2.0)); double side7_33342 = std::fabs(G.Fs_3860); Value dx_33343 = element(s2_33339, h4_33341); Value dy_33344 = element(s2_33339, (h4_33341 + 1.0));
(void)({ double t66743 = (num(shy_33336) - 0.02); Value t66744 = add(Value(shx_33335), dx_33343); Value t66745 = add(Value((num(shy_33336) - 0.02)), dy_33344); double t66746 = G.UA_3826; f4162(Value(shx_33335), Value(t66743), t66744, t66745, Value(t66746), Value(G.FA_3827), Value((-1.0))); });
double wide3_33345 = (less(element(s2_33339, 13.0), Value(1.0), 1) ? (num(element(s2_33339, 13.0)) - 1.0) : 0.0); double close3_33346 = (less(element(s2_33339, 13.0), Value(0.0), 0) ? (-num(element(s2_33339, 13.0))) : 0.0); double o_33347 = (r_33340 * num(({ const Value t66747[] = {Value(0.16), Value(0.2), Value(side7_33342)}; call(G.mix13_3811, undefined, t66747, uint32_t(3)); }))); double q2_33348 = (r_33340 * num((truthy(wide3_33345) ? ({ const Value t66748[] = {Value(0.25), Value(0.46), Value(wide3_33345)}; call(G.mix13_3811, undefined, t66748, uint32_t(3)); }) : Value((truthy(close3_33346) ? ((close3_33346 / 2.0) + 0.02) : (less(dy_33344, Value(0.4), 1) ? 0.34 : (less(dy_33344, Value(0.05), 1) ? 0.13 : (less(dx_33343, Value(0.0), 0) ? 0.15 : ((less(dx_33343, Value(0.12), 1) && less(dy_33344, Value((-0.33)), 1)) ? 0.14 : (less(dx_33343, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_33349 = (r_33340 * (truthy(wide3_33345) ? 0.28 : ((less(dx_33343, Value(0.0), 0) && less(dy_33344, Value((-0.5)), 1)) ? 0.42 : ((less(dy_33344, Value(0.05), 1) && less(dy_33344, Value(0.4), 2)) ? 0.4 : (less(dy_33344, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t66755 = ({ const Value t66749[] = {Value(shx_33335), Value(o_33347)}; call(G.fx_3861, undefined, t66749, uint32_t(2)); }); Value t66756 = ({ const Value t66750[] = {Value((num(shy_33336) - 0.03))}; call(G.fy_3862, undefined, t66750, uint32_t(1)); }); Value t66757 = ({ const Value t66751[] = {element(G.J3_3855, 0.0), Value(e_33349)}; call(G.fx_3861, undefined, t66751, uint32_t(2)); }); Value t66758 = ({ const Value t66752[] = {element(G.J3_3855, 1.0)}; call(G.fy_3862, undefined, t66752, uint32_t(1)); }); Value t66759 = ({ const Value t66753[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66753, uint32_t(2)); }); Value t66760 = ({ const Value t66754[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66754, uint32_t(1)); }); f4163(c2_33332, 0.078, t66755, t66756, t66757, t66758, t66759, t66760, tint4_33337, cloth4_33338); });
if ((i_33334 == 1.0)) {
{
(void)({ const Value t66762 = ({ const Value t66761[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66761, uint32_t(2)); }); set(a2_33333, NM(1736), t66762, SITE(41269)); t66762; });
(void)({ const Value t66764 = ({ const Value t66763[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66763, uint32_t(1)); }); set(a2_33333, NM(1732), t66764, SITE(41270)); t66764; });
}
} else {
{
(void)({ const Value t66766 = ({ const Value t66765[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66765, uint32_t(2)); }); set(a2_33333, NM(1148), t66766, SITE(41271)); t66766; });
(void)({ const Value t66768 = ({ const Value t66767[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66767, uint32_t(1)); }); set(a2_33333, NM(1149), t66768, SITE(41272)); t66768; });
}
}
if (less(G.Fk_3858, Value(14.0), 3)) {
{
(void)({ const Value t66769 = get(get(a2_33333, NM(351), SITE(41273)), NM(105), SITE(41274)); set(c2_33332, NM(49), t66769, SITE(41275)); t66769; });
(void)({ const Value t66770 = tint4_33337; set(c2_33332, NM(131), t66770, SITE(41276)); t66770; });
(void)({ const double t66771 = 0.8; set(c2_33332, NM(135), Value(t66771), SITE(41277)); t66771; });
(void)({ const Value t66772 = c2_33332; invoke(t66772, NM(132), SITE(41278), nullptr, uint32_t(0)); });
(void)({ const Value t66773 = c2_33332; ({ const Value t66774[] = {({ const Value t66775[] = {element(G.J3_3855, 2.0), Value(q2_33348)}; call(G.fx_3861, undefined, t66775, uint32_t(2)); }), ({ const Value t66776[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66776, uint32_t(1)); }), Value((0.042 * num(G.Fk_3858))), Value(0.0), Value(G.TAU60_3804)}; invoke(t66773, NM(146), SITE(41279), t66774, uint32_t(5)); }); });
(void)({ const Value t66777 = c2_33332; invoke(t66777, NM(134), SITE(41280), nullptr, uint32_t(0)); });
(void)({ const Value t66778 = c2_33332; invoke(t66778, NM(136), SITE(41281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 139090
Value w4245(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33913 = c.fn->held_()[1]; const Value c2_33911 = c.fn->held_()[2];  Value x_33916 = c[0]; 
return ({ const bool t67805 = equal(get(element(FAULTS2_33826->v, get(x_33916, NM(154), SITE(41980))), NM(1693), SITE(41981)), TX(235)); !t67805 ? Value(t67805) : ({ const Value t67804 = ({ const Value t67800 = get(o_33913, NM(1801), SITE(41982)); ({ const Value t67801[] = {Value(function(w4246, "", 1, {x_33916}, 2))}; invoke(t67800, NM(8), SITE(41983), t67801, uint32_t(1)); }); }); truthy(t67804) ? t67804 : Value(!truthy(({ const Value t67802 = get(get(c2_33911, NM(422), SITE(41984)), NM(1520), SITE(41985)); ({ const Value t67803[] = {get(x_33916, NM(154), SITE(41986))}; invoke(t67802, NM(241), SITE(41987), t67803, uint32_t(1)); }); }))); }); });
}
// function 139076
Value w4306(const Call& c) { (void)c;   const Value gone2_34088 = c.fn->held_()[0];  Value k_34093 = c[0]; 
return Value(!truthy(({ const Value t68309 = gone2_34088; ({ const Value t68310[] = {k_34093}; invoke(t68309, NM(241), SITE(42571), t68310, uint32_t(1)); }); })));
}
// mine4 139172
Value f4322(Value x_34135, Box* FAULTS2_33826) { 
return ({ const Value t68431 = listed({TX(2571), TX(2572)}); ({ const Value t68432[] = {get(element(FAULTS2_33826->v, get(x_34135, NM(154), SITE(42672))), NM(1693), SITE(42673))}; invoke(t68431, NM(241), SITE(42674), t68432, uint32_t(1)); }); });
}
Value w4322(const Call& c) { (void)c; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4322(c[0], FAULTS2_33826)); }
// function 139294
Value w4339(const Call& c) { (void)c;   const Value eid_34181 = c.fn->held_()[0];  Value x_34184 = c[0]; 
return Value(({ Value t68609 = get(x_34184, NM(1), SITE(42819)); equal(t68609, Value(num(eid_34181))); }));
}
// R3 139905
Value f4390(bool win3_34332, Value why_34333, double margin_34334) { Globals& G = *now_; if (missing(margin_34334)) margin_34334 = 0.0; 
return made(SHAPE(674), {Value(win3_34332), why_34333, Value((truthy(margin_34334) ? Jmax(0.001, num(({ const Value t69036[] = {Value(std::fabs(margin_34334))}; call(G.r3_4130, undefined, t69036, uint32_t(1)); }))) : 0.0))});
}
// act2 141296
Value w4464(const Call& c) { Globals& G = *now_; (void)c;     Value s0_34592 = c[0]; Value name_34593 = c[1]; Value x_34594 = restArgs(c, 2); 
Value s2_34595 = ({ const Value t69890[] = {s0_34592}; call(global(NM(1865), SITE(43926)), undefined, t69890, uint32_t(1)); });
(void)({ Arr* t69891 = array(3); t69891->push(s2_34595); t69891->push(name_34593); spread(t69891, x_34594); const Value t69891r = call(G.run7_5989, undefined, t69891->a, uint32_t(t69891->n)); keep(t69891); t69891r; });
return s2_34595;
}
// function 141358
Value w4473(const Call& c) { (void)c;     Value g_34617 = c[0]; 
return add(TX(3034), g_34617);
}
// go4 141555
Value f4498(Value id_34698, Value e_34694, Value s2_34693) { Globals& G = *now_; 
Value f3_34699 = ({ const Value t70333[] = {e_34694, id_34698}; call(G.fieldOf_4316, undefined, t70333, uint32_t(2)); }); Value p_34700 = ({ const Value t70334[] = {s2_34693, id_34698}; call(G.person5_4230, undefined, t70334, uint32_t(2)); });
return ({ const Value t70335[] = {s2_34693, id_34698, get(e_34694, NM(1300), SITE(44358)), made(SHAPE(709), {({ const Value t70336 = get(e_34694, NM(1920), SITE(44359)); !truthy(t70336) ? t70336 : Value(!truthy(get(e_34694, NM(59), SITE(44360)))); }), Value((truthy(f3_34699) ? ({ double t70343 = ({ Value t70339 = ({ Value t70338 = get(({ Value t70337 = G.T3_4148; element(t70337, get(f3_34699, NM(78), SITE(44361))); }), NM(1774), SITE(44362)); element(t70338, get(e_34694, NM(1300), SITE(44363))); }); (num(t70339) * num(get(f3_34699, NM(107), SITE(44364)))); }); (t70343 / ({ Value t70342 = ({ Value t70341 = get(({ Value t70340 = G.T3_4148; element(t70340, get(p_34700, NM(78), SITE(44365))); }), NM(1774), SITE(44366)); element(t70341, get(e_34694, NM(1300), SITE(44367))); }); (num(t70342) * num(get(p_34700, NM(820), SITE(44368)))); })); }) : 1.0))})}; call(G.theirRun_5969, undefined, t70335, uint32_t(4)); });
}
// P14 142847
Value f4600(Value x_35028, double y_35029, double at11_35016, double S37_35005, double g_35017) { 
return listed({Value((at11_35016 + (num(x_35028) * S37_35005))), Value((g_35017 + (y_35029 * S37_35005)))});
}
// man 143948
Value f4697(Value t_35398, Value who4_35399, Value keys3_35400, Value base9_35401) { Globals& G = *now_; if (missing(base9_35401)) base9_35401 = Value(object()); 
double n3_35402 = 0.0;
while ((({ double t72581 = (n3_35402 + 1.0); less(Value(t72581), lengthOf(keys3_35400, SITE(46349)), 0); }) && less(element(element(keys3_35400, (n3_35402 + 1.0)), 0.0), t_35398, 2))) {
(n3_35402 = (n3_35402 + 1.0));
}
const Value t72582 = listOf(element(keys3_35400, n3_35402)); Value t0_35403 = element(t72582, 0.0); Value x02_35404 = element(t72582, 1.0); Value pose3_35405 = element(t72582, 2.0); Value t72583 = element(t72582, 3.0); if (t72583.undef()) t72583 = Value(object()); Value o_35406 = t72583; Value nx_35407 = element(keys3_35400, (n3_35402 + 1.0)); Value m3_35408 = ({ Obj* t72584 = object(7); t72584->put(NM(877), who4_35399); t72584->put(NM(0), x02_35404); t72584->put(NM(84), pose3_35405); t72584->put(NM(93), Value((num(t_35398) - num(t0_35403)))); t72584->put(NM(85), Value(1.0)); copyInto(t72584, base9_35401); copyInto(t72584, o_35406); Value{t72584}; });
if (truthy(({ const Value t72585 = nx_35407; !truthy(t72585) ? t72585 : Value((std::fabs((num(element(nx_35407, 1.0)) - num(x02_35404))) > 0.02)); }))) {
{
Value u_35409 = (truthy(get(o_35406, NM(937), SITE(46350))) ? ({ const Value t72586[] = {t_35398, t0_35403, element(nx_35407, 0.0)}; call(G.S15_4397, undefined, t72586, uint32_t(3)); }) : ({ const Value t72587[] = {Value(({ double t72588 = (num(t_35398) - num(t0_35403)); (t72588 / (num(element(nx_35407, 0.0)) - num(t0_35403))); }))}; call(G.clamp32_4395, undefined, t72587, uint32_t(1)); }));
(void)({ const Value t72590 = ({ const Value t72589[] = {x02_35404, element(nx_35407, 1.0), u_35409}; call(G.mix19_4394, undefined, t72589, uint32_t(3)); }); set(m3_35408, NM(0), t72590, SITE(46351)); t72590; });
if (!truthy(get(o_35406, NM(937), SITE(46352)))) {
{
(void)({ const double t72592 = ({ double t72591 = ((num(get(m3_35408, NM(0), SITE(46353))) - num(x02_35404)) / 0.42); (t72591 * Jsign((num(element(nx_35407, 1.0)) - num(x02_35404)))); }); set(m3_35408, NM(79), Value(t72592), SITE(46354)); t72592; });
(void)({ const double t72593 = Jsign((num(element(nx_35407, 1.0)) - num(x02_35404))); set(m3_35408, NM(85), Value(t72593), SITE(46355)); t72593; });
if (truthy(get(o_35406, NM(508), SITE(46356)))) {
{
(void)({ const double t72594 = (-num(get(m3_35408, NM(85), SITE(46357)))); set(m3_35408, NM(85), Value(t72594), SITE(46358)); t72594; });
(void)({ const double t72595 = (-num(get(m3_35408, NM(79), SITE(46359)))); set(m3_35408, NM(79), Value(t72595), SITE(46360)); t72595; });
}
}
}
}
}
}
return m3_35408;
}
Value w4697(const Call& c) { (void)c;  return Value(f4697(c[0], c[1], c[2], c[3])); }
// function 145008
Value w4793(const Call& c) { (void)c;     Value p2_35735 = c[0]; 
return ({ const Value t73323 = p2_35735; ({ const Value t73324[] = {Value(0.98), Value(0.735), Value(function(w4794, "", 1, {}, 2))}; invoke(t73323, NM(404), SITE(46753), t73324, uint32_t(3)); }); });
}
// function 147356
Value w4946(const Call& c) { (void)c;     Value p2_36235 = c[0]; 
return f4929(p2_36235, undefined);
}
// shedBlown 147403
Value w4966(const Call& c) { Globals& G = *now_; (void)c;     const Value t75053 = c[0]; needObject(t75053); Value P14_36267 = get(t75053, NM(601), SITE(47628)); 
Value X_36268 = add(get(P14_36267, NM(99), SITE(47629)), Value(0.05)); Value r_36269 = ({ const Value t75054[] = {TX(2596), add(X_36268, Value(1.15))}; construct(G.Way2_4405, t75054, uint32_t(2)); }); Value y_36270 = ({ const Value t75055[] = {TX(2701), Value((num(X_36268) - 2.3))}; construct(G.Way2_4405, t75055, uint32_t(2)); });
(void)({ const Value t75066 = ({ const Value t75064 = ({ const Value t75062 = ({ const Value t75060 = ({ const Value t75058 = ({ const Value t75056 = r_36269; ({ const Value t75057[] = {Value((-1.0))}; invoke(t75056, NM(613), SITE(47630), t75057, uint32_t(1)); }); }); ({ const Value t75059[] = {TX(743), Value(3.0)}; invoke(t75058, NM(890), SITE(47631), t75059, uint32_t(2)); }); }); ({ const Value t75061[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t75060, NM(890), SITE(47632), t75061, uint32_t(3)); }); }); ({ const Value t75063[] = {TX(900), Value(9.0)}; invoke(t75062, NM(890), SITE(47633), t75063, uint32_t(2)); }); }); ({ const Value t75065[] = {TX(773), Value(40.0)}; invoke(t75064, NM(890), SITE(47634), t75065, uint32_t(2)); }); }); invoke(t75066, NM(82), SITE(47635), nullptr, uint32_t(0)); });
(void)({ const Value t75077 = ({ const Value t75075 = ({ const Value t75073 = ({ const Value t75071 = ({ const Value t75069 = ({ const Value t75067 = y_36270; ({ const Value t75068[] = {Value((num(X_36268) - 1.2)), Value(0.9)}; invoke(t75067, NM(886), SITE(47636), t75068, uint32_t(2)); }); }); ({ const Value t75070[] = {Value(1.0)}; invoke(t75069, NM(613), SITE(47637), t75070, uint32_t(1)); }); }); ({ const Value t75072[] = {TX(48), Value(4.0)}; invoke(t75071, NM(890), SITE(47638), t75072, uint32_t(2)); }); }); ({ const Value t75074[] = {TX(769), Value(1.4)}; invoke(t75073, NM(890), SITE(47639), t75074, uint32_t(2)); }); }); ({ const Value t75076[] = {TX(4075), Value(40.0)}; invoke(t75075, NM(890), SITE(47640), t75076, uint32_t(2)); }); }); invoke(t75077, NM(82), SITE(47641), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w4967, "view", 1, {X_36268}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4078)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4968, "at", 1, {r_36269, y_36270, X_36268}, 0))});
}
// function 147722
Value w5049(const Call& c) { (void)c;   const Value P14_36523 = c.fn->held_()[0];  Value m3_36540 = c[0]; 
return ({ const Value t75513 = ({ const Value t75511 = m3_36540; !truthy(t75511) ? t75511 : Value(({ Value t75510 = get(m3_36540, NM(0), SITE(47968)); less(t75510, Value((num(get(P14_36523, NM(37), SITE(47969))) - 0.5)), 1); })); }); !truthy(t75513) ? t75513 : Value(({ Value t75512 = get(m3_36540, NM(0), SITE(47970)); less(t75512, add(get(P14_36523, NM(264), SITE(47971)), Value(0.4)), 0); })); });
}
// function 147779
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value t_36595 = c.fn->held_()[1]; const double dx_36596 = num(c.fn->held_()[2]); const Value G14_36586 = c.fn->held_()[3]; const double hit2_36587 = num(c.fn->held_()[4]); const double q2_36600 = num(c.fn->held_()[5]);  Value p_36604 = c[0]; 
(void)({ const Value t75622[] = {p_36604, get(P14_36585, NM(310), SITE(48052)), f5071(t_36595, hit2_36587), Value(1.0)}; call(G.mesh2_3791, undefined, t75622, uint32_t(4)); });
(void)({ const Value t75623 = p_36604; ({ const Value t75624[] = {add(add(Value(dx_36596), get(G14_36586, NM(509), SITE(48053))), Value(0.16)), Value(0.86), Value(function(w5077, "", 1, {}, 2))}; invoke(t75623, NM(404), SITE(48054), t75624, uint32_t(3)); }); });
if (less(t_36595, Value(hit2_36587), 1)) {
(void)({ const Value t75625 = p_36604; ({ const Value t75626[] = {add(add(get(P14_36585, NM(310), SITE(48055)), Value(0.55)), Value((1.1 * q2_36600))), Value(0.1), Value(function(w5078, "", 1, {}, 2)), Value(((-q2_36600) * 11.0))}; invoke(t75625, NM(404), SITE(48056), t75626, uint32_t(4)); }); });
}
return undefined;
}
// function 147981
Value w5119(const Call& c) { (void)c;     Value p2_36763 = c[0]; 
return ({ const Value t75933 = p2_36763; ({ const Value t75934[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(316), Value(0.6)}; invoke(t75933, NM(97), SITE(48270), t75934, uint32_t(6)); }); });
}
// pads 148161
Value f5145(Value c2_36899) { Globals& G = *now_; 
Value w_36900 = get(get(c2_36899, NM(398), SITE(48412)), NM(330), SITE(48413)); Value cx_36901 = ({ Value t76189 = get(w_36900, NM(0), SITE(48414)); add(t76189, Value((equal(get(get(c2_36899, NM(398), SITE(48415)), NM(9), SITE(48416)), TX(1209)) ? 0.1 : (-0.06)))); }); Value cy_36902 = add(get(w_36900, NM(97), SITE(48417)), Value(0.1)); Value mx_36903 = add(({ Value t76190 = get(w_36900, NM(0), SITE(48418)); add(t76190, get(w_36900, NM(97), SITE(48419))); }), Value(0.26));
return made(SHAPE(758), {TX(3795), listed({Value((num(get(w_36900, NM(0), SITE(48420))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_36899, NM(877), SITE(48421)), TX(3795)})}), ({ Arr* t76191 = array(3); spread(t76191, ({ const Value t76192[] = {({ const Value t76193[] = {Value(0.02), Value(0.7)}; call(G.backs2_4400, undefined, t76193, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76192, uint32_t(2)); })); t76191->push(listed({Value(1.72), TX(4214)})); spread(t76191, ({ const Value t76194[] = {({ const Value t76195[] = {Value(3.12), Value(3.9)}; call(G.backs2_4400, undefined, t76195, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76194, uint32_t(2)); })); Value{t76191}; }), Value(function(w5146, "at", 1, {cx_36901, cy_36902, c2_36899, mx_36903}, 0))});
}
// function 148426
Value w5213(const Call& c) { (void)c;   const Value wx_37130 = c.fn->held_()[0]; const Value wy_37131 = c.fn->held_()[1]; const Value t_37133 = c.fn->held_()[2]; const Value wux_37136 = c.fn->held_()[3]; const Value arc2_37134 = c.fn->held_()[4]; const Value gx_37139 = c.fn->held_()[5];  Value p_37141 = c[0]; 
(void)({ const Value t76599 = p_37141; ({ const Value t76600[] = {Value((num(wx_37130) - 0.03)), Value((num(wy_37131) - 0.055)), Value(0.27), Value(0.1), (less(t_37133, Value(3.0), 0) ? TX(4240) : TX(4241)), Value(0.6), Value(0.01)}; invoke(t76599, NM(97), SITE(48629), t76600, uint32_t(7)); }); });
if (less(t_37133, Value(0.5), 1)) {
(void)({ const Value t76601 = p_37141; ({ const Value t76602[] = {listed({listed({Value((num(wx_37130) - 0.03)), add(wy_37131, Value(0.045))}), listed({wux_37136, add(wy_37131, Value(0.045))})}), (truthy(arc2_37134) ? TX(4242) : TX(4243)), Value(0.012)}; invoke(t76601, NM(156), SITE(48630), t76602, uint32_t(3)); }); });
}
if (less(t_37133, Value(3.4), 1)) {
(void)({ const Value t76603 = p_37141; ({ const Value t76604[] = {listed({listed({Value((num(wx_37130) - 0.03)), add(wy_37131, Value(0.045))}), listed({gx_37139, add(wy_37131, Value(0.045))})}), TX(2428), Value(0.014)}; invoke(t76603, NM(156), SITE(48631), t76604, uint32_t(3)); }); });
}
return undefined;
}
// view 148451
Value w5219(const Call& c) { (void)c;   const Value near11_37163 = c.fn->held_()[0]; const Value all6_37164 = c.fn->held_()[1];  Value t_37165 = c[0]; 
double u_37166 = (less(t_37165, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t76635 = near11_37163; ({ const Value t76636[] = {Value(function(w5220, "", 2, {all6_37164, Value(u_37166)}, 2))}; invoke(t76635, NM(41), SITE(48668), t76636, uint32_t(1)); }); });
}
// function 148478
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_37203 = num(c.fn->held_()[0]); const double y02_37189 = num(c.fn->held_()[1]); const double y12_37190 = num(c.fn->held_()[2]); const Value t_37196 = c.fn->held_()[3]; const Value y_37201 = c.fn->held_()[4]; const double F6_37187 = num(c.fn->held_()[5]);  Value p2_37207 = c[0]; 
return ({ const Value t76704[] = {p2_37207, Value((num((truthy(jack2_37203) ? ({ const Value t76705[] = {Value(y02_37189), Value(y12_37190), ({ const Value t76706[] = {t_37196, Value(7.9), Value(8.4)}; call(G.S21_4622, undefined, t76706, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76705, uint32_t(3)); }) : y_37201)) - F6_37187))}; call(G.boxjack_3736, undefined, t76704, uint32_t(2)); });
}
// at 151111
Value w5312(const Call& c) { (void)c;   const Value G14_37563 = c.fn->held_()[0]; const Value small9_37569 = c.fn->held_()[1]; const Value who4_37570 = c.fn->held_()[2]; const Value a2_37565 = c.fn->held_()[3]; const Value d_37561 = c.fn->held_()[4]; const bool first3_37564 = truthy(c.fn->held_()[5]); const double stop2_37566 = num(c.fn->held_()[6]);  Value t_37573 = c[0]; 
double g_37574 = f5310(t_37573, stop2_37566); Value y_37575 = (less(t_37573, Value(5.0), 1) ? made(SHAPE(921), {TX(2701), ({ Value t77378 = get(G14_37563, NM(99), SITE(49219)); add(t77378, Value((truthy(small9_37569) ? 0.1 : 0.0))); }), Value(1.0), TX(772), Value((num(t_37573) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(926), {made(SHAPE(927), {Value(g_37574), Value((g_37574 / num(get(get(G14_37563, NM(330), SITE(49220)), NM(97), SITE(49221))))), Value((g_37574 / num(get(get(G14_37563, NM(330), SITE(49222)), NM(97), SITE(49223))))), Value(0.0), Value(true), Value((less(t_37573, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_37573, Value(4.1), 0) ? (0.003 * std::sin((num(t_37573) * 90.0))) : 0.0))}), ({ Arr* t77379 = array(2); spread(t77379, (truthy(y_37575) ? listed({y_37575}) : Value(array()))); spread(t77379, ({ const Value t77380 = who4_37570; ({ const Value t77381[] = {Value(function(w5313, "", 2, {a2_37565, t_37573}, 2))}; invoke(t77380, NM(41), SITE(49224), t77381, uint32_t(1)); }); })); Value{t77379}; }), made(SHAPE(928), {get(d_37561, NM(1919), SITE(49225)), Value((first3_37564 ? 0.06 : (less(t_37573, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// party 151177
Value f5330(Value c2_37646, Value d_37647) { Globals& G = *now_; 
const Value t77453 = c2_37646; needObject(t77453); Value P14_37648 = get(t77453, NM(601), SITE(49258)); Value G14_37649 = get(t77453, NM(398), SITE(49259)); Value a2_37650 = ({ const Value t77454[] = {P14_37648, Value(2.2)}; call(G.spot5_4740, undefined, t77454, uint32_t(2)); }); double tall_37651 = (((less(get(G14_37649, NM(2040), SITE(49260)), Value(1.3), 1) || less(get(G14_37649, NM(401), SITE(49261)), Value(1.6), 1)) || equal(get(G14_37649, NM(401), SITE(49262)), Value(true))) ? 0.0 : 1.0); double len_37652 = 13.8; double A3_37653 = 5.3; double B8_37654 = 8.3; Value table9_37655 = add(a2_37650, Value(0.98)); Value view10_37656 = listed({Value((num(add(add(get(G14_37649, NM(509), SITE(49263)), a2_37650), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(795), {Value(len_37652), listed({Value(A3_37653), Value(B8_37654)}), Value(function(w5331, "view", 1, {Value(A3_37653), Value(B8_37654), P14_37648, view10_37656}, 2)), listed({listed({Value(0.6), TX(2705), TX(4311)}), listed({Value(2.2), TX(2707), TX(4318)}), listed({Value((B8_37654 + 0.8)), TX(2706), TX(4319)})}), listed({listed({Value(0.2), TX(4307), Value((-2.0))}), listed({Value((B8_37654 + 0.9)), TX(1187), Value(3.0), Value(0.7), Value((B8_37654 + 3.0))}), listed({Value(11.8), TX(713), Value(0.0), Value(0.6)})}), Value(function(w5332, "at", 1, {Value(B8_37654), G14_37649, Value(tall_37651), a2_37650, Value(A3_37653), table9_37655, P14_37648, d_37647}, 0))});
}
// set7 156639
Value f5393(Value v_37891, Value key7_37887, Value el2_37886) { Globals& G = *now_; 
(void)({ const Value t78184 = v_37891; put(G.S36_4966, key7_37887, t78184); t78184; });
(void)({ const Value t78185 = get(el2_37886, NM(43), SITE(50030)); ({ const Value t78186[] = {TX(4423), Value(less(v_37891, Value(0.0), 1))}; invoke(t78185, NM(44), SITE(50031), t78186, uint32_t(2)); }); });
(void)({ Value t78188 = get(get(el2_37886, NM(2216), SITE(50032)), NM(46), SITE(50033)); ({ const Value t78187 = add(Value((num(v_37891) * 100.0)), TX(4424)); set(t78188, NM(338), t78187, SITE(50034)); t78187; }); });
(void)({ const Value t78189 = el2_37886; ({ const Value t78190[] = {TX(4425), Value(Jround((num(v_37891) * 100.0)))}; invoke(t78189, NM(2217), SITE(50035), t78190, uint32_t(2)); }); });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5393(const Call& c) { (void)c; const Value key7_37887 = c.fn->held_()[0]; const Value el2_37886 = c.fn->held_()[1]; return Value(f5393(c[0], key7_37887, el2_37886)); }
// function 1581
Value w5619(const Call& c) { (void)c;     Value a2_38779 = c[0]; Value i_38780 = c[1]; 
return add(a2_38779, Value((truthy(get(i_38780, NM(86), SITE(52944))) ? 0.72 : 1.0)));
}
// constructor 1807
Value w5655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38955 = c[0]; 
(void)({ const Value t81456 = ({ const Value t81455[] = {el2_38955}; construct(G.Surface_129, t81455, uint32_t(1)); }); set(self, NM(81), t81456, SITE(53199)); t81456; });
(void)({ const Value t81457 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81457, SITE(53200)); t81457; });
(void)({ const double t81458 = 1100.0; set(self, NM(86), Value(t81458), SITE(53201)); t81458; });
(void)({ const Value t81459 = listed({TX(4721), TX(4722), TX(4723), TX(4490), TX(4501)}); set(self, NM(415), t81459, SITE(53202)); t81459; });
(void)({ const Value t81460 = Value(object()); set(self, NM(2415), t81460, SITE(53203)); t81460; });
(void)({ const Value t81461 = self; invoke(t81461, NM(149), SITE(53204), nullptr, uint32_t(0)); });
return self;
}
// function 1893
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   const double base9_39005 = num(c.fn->held_()[0]); const Value w_39000 = c.fn->held_()[1]; const bool two6_39002 = truthy(c.fn->held_()[2]); const Value h4_39001 = c.fn->held_()[3];  Value q2_39013 = c[0]; 
(void)({ const Value t81615 = get(G.C_113, NM(195), SITE(53335)); set(q2_39013, NM(49), t81615, SITE(53336)); t81615; });
(void)({ const Value t81616 = q2_39013; ({ const Value t81617[] = {Value(0.0), Value(base9_39005), w_39000, Value(1.0)}; invoke(t81616, NM(235), SITE(53337), t81617, uint32_t(4)); }); });
Value marks3_39014 = (two6_39002 ? listed({listed({Value(0.0), TX(2544)}), listed({Value(0.5), TX(4732)}), listed({Value(1.0), TX(2544)})}) : listed({listed({Value(0.0), TX(4733)}), listed({Value(0.25), TX(4734)}), listed({Value(0.5), TX(4735)}), listed({Value(0.75), TX(3641)})}));
for (Walk t81618(marks3_39014); t81618.next();) { const Value t81619 = listOf(t81618.now()); Value f3_39015 = element(t81619, 0.0); Value n4_39016 = element(t81619, 1.0);
{
(void)({ const Value t81620 = TX(1469); set(q2_39013, NM(49), t81620, SITE(53338)); t81620; });
if (truthy(({ const Value t81621 = f3_39015; !truthy(t81621) ? t81621 : Value(less(f3_39015, Value(1.0), 0)); }))) {
(void)({ const Value t81622 = q2_39013; ({ const Value t81623[] = {Value((num(w_39000) * num(f3_39015))), Value(0.0), Value(1.0), Value(base9_39005)}; invoke(t81622, NM(235), SITE(53339), t81623, uint32_t(4)); }); });
}
(void)({ const Value t81624[] = {q2_39013, n4_39016, ({ const Value t81625[] = {Value(({ double t81626 = (num(f3_39015) * num(w_39000)); (t81626 + (truthy(f3_39015) ? 0.0 : 0.0)); })), Value(0.0), w_39000}; call(G.clamp2_117, undefined, t81625, uint32_t(3)); }), Value((num(h4_39001) - 5.0)), Value(11.0), get(G.C_113, NM(210), SITE(53340)), (equal(f3_39015, Value(0.0)) ? TX(35) : (equal(f3_39015, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_132, undefined, t81624, uint32_t(7)); });
}
}
return undefined;
}
// back 2263
Value w5717(const Call& c) { (void)c;   const Value TALL9_39124 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value figured_39138 = c.fn->held_()[2]; const Value LEAN0_39129 = c.fn->held_()[3];  Value p_39267 = c[0]; Value S37_39268 = c[1]; Value D9_39269 = c[2]; 
(void)({ const Value t82119 = p_39267; ({ const Value t82120[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t82121 = p_39267; ({ const Value t82122[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4876), TX(4877), TX(4878)}; invoke(t82121, NM(1031), SITE(53692), t82122, uint32_t(7)); }); }), TX(4879), Value(1.6)}; invoke(t82119, NM(242), SITE(53693), t82120, uint32_t(5)); }); });
(void)({ const Value t82123 = p_39267; ({ const Value t82124[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(4880), TX(2247)}; invoke(t82123, NM(242), SITE(53694), t82124, uint32_t(4)); }); });
for (Walk t82125(listed({Value((-1.0)), Value(1.0)})); t82125.next();) { Value m3_39270 = t82125.now();
{
(void)({ const Value t82126 = p_39267; ({ const Value t82127[] = {Value(((num(m3_39270) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(4881), TX(4882), Value(1.2)}; invoke(t82126, NM(204), SITE(53695), t82127, uint32_t(8)); }); });
(void)({ const Value t82128 = p_39267; ({ const Value t82129[] = {Value((num(m3_39270) * 68.0)), Value((-12.0)), Value(63.0), TX(231), TX(4883)}; invoke(t82128, NM(650), SITE(53696), t82129, uint32_t(5)); }); });
}
}
(void)({ const Value t82130 = p_39267; ({ const Value t82131[] = {S37_39268, get(S37_39268, NM(1067), SITE(53697)), get(S37_39268, NM(252), SITE(53698)), Value(58.0), Value(6.0), TX(4884)}; invoke(t82130, NM(869), SITE(53699), t82131, uint32_t(6)); }); });
(void)({ const Value t82132 = p_39267; ({ const Value t82133[] = {S37_39268, Value(61.0), made(SHAPE(1023), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4885), TX(4885), TX(4886)})})}; invoke(t82132, NM(2431), SITE(53700), t82133, uint32_t(3)); }); });
(void)({ const Value t82134 = p_39267; ({ const Value t82135[] = {S37_39268, Value(42.0), Value(13.0), TX(4885), made(SHAPE(1021), {TALL9_39124, TX(4887)})}; invoke(t82134, NM(2432), SITE(53701), t82135, uint32_t(5)); }); });
(void)({ const Value t82136 = p_39267; ({ const Value t82137[] = {add(TX(4888), get(S37_39268, NM(2433), SITE(53702))), Value((-68.0)), Value(26.0), Value(7.4), TX(4889)}; invoke(t82136, NM(565), SITE(53703), t82137, uint32_t(5)); }); });
(void)({ double t82138 = f5694(D9_39269); f5700(p_39267, 68.0, (-12.0), 66.0, t82138, made(SHAPE(543), {TX(4885)}), figured_39138, LEAN0_39129, U2_39121); });
(void)({ const Value t82139 = p_39267; ({ const Value t82140[] = {get(U2_39121, NM(86), SITE(53704)), Value(68.0), Value(26.0), Value(8.0), TX(4889)}; invoke(t82139, NM(565), SITE(53705), t82140, uint32_t(5)); }); });
(void)({ const Value t82141 = listed({TX(4890), TX(4891), TX(4892), TX(4893)}); ({ const Value t82142[] = {Value(function(w5718, "", 2, {p_39267}, 2))}; invoke(t82141, NM(12), SITE(53706), t82142, uint32_t(1)); }); });
return undefined;
}
// function 2285
Value w5720(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value p_39275 = c.fn->held_()[1];  Value f3_39280 = c[0]; Value i_39281 = c[1]; 
double x_39282 = ({ double t82174 = ((-119.0) + (num(i_39281) * 66.0)); (t82174 + (40.0 * num(({ const Value t82173[] = {f3_39280}; call(clamp50_39112, undefined, t82173, uint32_t(1)); })))); });
(void)({ const Value t82175 = p_39275; ({ const Value t82176[] = {TX(4896), Value(2.4), Value(x_39282), Value(71.0), Value(x_39282), Value(83.0)}; invoke(t82175, NM(195), SITE(53721), t82176, uint32_t(6)); }); });
return undefined;
}
// live 2925
Value w5763(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value SANS3_39123 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39597 = c[0]; Value S37_39598 = c[1]; Value D9_39599 = c[2]; Value v_39600 = c[3]; 
Value t_39601 = get(v_39600, NM(93), SITE(54236)); Value N8_39602 = TX(5102); Value hub2_39603 = TX(2477);
(void)({ const Value t83062 = listed({({ const Value t83060[] = {t_39601, D9_39599}; call(fuel2_39116, undefined, t83060, uint32_t(2)); }), ({ const Value t83061[] = {t_39601}; call(water5_39115, undefined, t83061, uint32_t(1)); })}); ({ const Value t83063[] = {Value(function(w5764, "", 2, {p_39597, clk2_39110, clamp50_39112, N8_39602, hub2_39603, self}, 2))}; invoke(t83062, NM(12), SITE(54237), t83063, uint32_t(1)); }); });
(void)({ const Value t83069 = listed({listed({TX(5092), ({ const Value t83064 = get(v_39600, NM(171), SITE(54238)); !truthy(t83064) ? t83064 : Value(!truthy(get(t_39601, NM(2178), SITE(54239)))); })}), listed({TX(5092), ({ const Value t83067 = ({ const Value t83065 = get(v_39600, NM(171), SITE(54240)); !truthy(t83065) ? t83065 : get(t_39601, NM(2178), SITE(54241)); }); !truthy(t83067) ? t83067 : Value(less(({ const Value t83066 = get(t_39601, NM(2419), SITE(54242)); truthy(t83066) ? t83066 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83068 = get(v_39600, NM(171), SITE(54243)); !truthy(t83068) ? t83068 : Value(!!truthy(get(t_39601, NM(2445), SITE(54244)))); })}), listed({TX(5092), Value(!!truthy(get(t_39601, NM(522), SITE(54245))))})}); ({ const Value t83070[] = {Value(function(w5765, "", 2, {p_39597}, 2))}; invoke(t83069, NM(12), SITE(54246), t83070, uint32_t(1)); }); });
(void)f5693(p_39597, get(v_39600, NM(867), SITE(54247)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83071 = p_39597; ({ const Value t83072[] = {get(v_39600, NM(57), SITE(54248)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t83073 = v_39600; ({ const Value t83074[] = {TX(5095), TX(5103)}; invoke(t83073, NM(196), SITE(54249), t83074, uint32_t(2)); }); }), ({ Obj* t83075 = object(2); copyInto(t83075, SANS3_39123); t83075->put(NM(2400), Value(14.0)); Value{t83075}; })}; invoke(t83071, NM(2430), SITE(54250), t83072, uint32_t(6)); }); });
for (Walk t83076(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t83078[] = {Value(((-128.0) + (256.0 * num(f5698(v_39600, f5694(D9_39599), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83078, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t83079 = p_39597; ({ const Value t83080[] = {S37_39598, get(v_39600, NM(28), SITE(54251))}; invoke(t83079, NM(1353), SITE(54252), t83080, uint32_t(2)); }); })})})); t83076.next();) { const Value t83077 = listOf(t83076.now()); Value X_39611 = element(t83077, 0.0); Value y_39612 = element(t83077, 1.0); Value L2_39613 = element(t83077, 2.0); Value w_39614 = element(t83077, 3.0);
{
(void)({ const Value t83081 = p_39597; ({ const Value t83082[] = {X_39611, y_39612, w_39614, TX(4826), L2_39613, Value(3.0), N8_39602, Value(0.0)}; invoke(t83081, NM(522), SITE(54253), t83082, uint32_t(8)); }); });
(void)({ const Value t83083 = p_39597; ({ const Value t83084[] = {X_39611, y_39612, Value(9.0), hub2_39603}; invoke(t83083, NM(207), SITE(54254), t83084, uint32_t(4)); }); });
(void)({ const Value t83085 = p_39597; ({ const Value t83086[] = {X_39611, y_39612, Value(9.0), Value(0.9), TX(5104)}; invoke(t83085, NM(306), SITE(54255), t83086, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2992
Value w5769(const Call& c) { (void)c;   const Value p_39630 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value W6_39636 = c.fn->held_()[2];  const Value t83189 = listOf(c[0]); Value X_39640 = element(t83189, 0.0); Value f3_39641 = element(t83189, 1.0); Value q2_39642 = element(t83189, 2.0); Value d_39643 = element(t83189, 3.0); 
return ({ const Value t83190 = p_39630; ({ const Value t83191[] = {Value((num(X_39640) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t83192[] = {f3_39641}; call(clamp50_39112, undefined, t83192, uint32_t(1)); })))), Value(5.0), ((less(d_39643, Value(0.0), 0) ? less(f3_39641, q2_39642, 0) : less(f3_39641, q2_39642, 1)) ? TX(5116) : W6_39636)}; invoke(t83190, NM(227), SITE(54318), t83191, uint32_t(5)); }); });
}
// function 3605
Value w5822(const Call& c) { (void)c;   const Value p_40024 = c.fn->held_()[0];  const Value t84148 = listOf(c[0]); Value c2_40037 = element(t84148, 0.0); Value on13_40038 = element(t84148, 1.0); Value i_40039 = c[1]; 
return ({ const Value t84149 = p_40024; ({ const Value t84150[] = {Value(((-21.0) + (num(i_40039) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_40038) ? c2_40037 : TX(5048))}; invoke(t84149, NM(204), SITE(54868), t84150, uint32_t(6)); }); });
}
// function 3717
Value w5832(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40109 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40114 = c.fn->held_()[3]; const Value hub2_40115 = c.fn->held_()[4];  Value f3_40116 = c[0]; Value i_40117 = c[1]; 
const Value t84321 = listOf(element(get(self, NM(1121), SITE(54955)), i_40117)); Value X_40118 = element(t84321, 0.0); Value y_40119 = element(t84321, 1.0);
(void)({ const Value t84322 = p_40109; ({ const Value t84323[] = {X_40118, y_40119, ({ const Value t84324[] = {Value(((-120.0) + (240.0 * num(({ const Value t84325[] = {f3_40116, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84325, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84324, uint32_t(1)); }), TX(4797), Value(22.0), Value(2.0), N8_40114, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84322, NM(522), SITE(54956), t84323, uint32_t(9)); }); });
(void)({ const Value t84326 = p_40109; ({ const Value t84327[] = {X_40118, y_40119, Value(5.0), hub2_40115}; invoke(t84326, NM(207), SITE(54957), t84327, uint32_t(4)); }); });
(void)({ const Value t84328 = p_40109; ({ const Value t84329[] = {X_40118, y_40119, Value(5.0), Value(0.7), TX(5215)}; invoke(t84328, NM(306), SITE(54958), t84329, uint32_t(5)); }); });
return undefined;
}
// bodyOf 4128
Value w5871(const Call& c) { Globals& G = *now_; (void)c;     Value i_40384 = c[0]; 
return (truthy(({ const bool t84930 = less(i_40384, Value((-10.0)), 0); !t84930 ? Value(t84930) : element(G.ROWS_157, i_40384); })) ? element(element(G.ROWS_157, i_40384), 0.0) : i_40384);
}
// back 6492
Value w6037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41327 = c[0]; Value S37_41328 = c[1]; 
(void)({ const Value t87549 = p_41327; ({ const Value t87550[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(4857), TX(5142), Value(1.4)}; invoke(t87549, NM(242), SITE(56977), t87550, uint32_t(5)); }); });
(void)({ const Value t87551 = p_41327; ({ const Value t87552[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(5801), TX(5802)}; invoke(t87551, NM(204), SITE(56978), t87552, uint32_t(7)); }); });
(void)({ const Value t87553[] = {Value(46.0), Value(function(w6038, "", 2, {p_41327, S37_41328, self}, 2))}; call(G.rowOf_198, undefined, t87553, uint32_t(2)); });
Value x_41329 = get(p_41327, NM(0), SITE(56979));
(void)({ const Value t87554 = TX(4757); set(x_41329, NM(131), t87554, SITE(56980)); t87554; });
(void)({ const double t87555 = 1.8; set(x_41329, NM(135), Value(t87555), SITE(56981)); t87555; });
(void)({ const Value t87556 = x_41329; invoke(t87556, NM(132), SITE(56982), nullptr, uint32_t(0)); });
double R3_41330 = ({ Value t87557 = get(S37_41328, NM(1067), SITE(56983)); (num(t87557) / num(get(S37_41328, NM(252), SITE(56984)))); });
(void)({ const Value t87558 = x_41329; ({ const Value t87559[] = {({ const Value t87560 = self; ({ const Value t87561[] = {Value(R3_41330)}; invoke(t87560, NM(76), SITE(56985), t87561, uint32_t(1)); }); }), Value(20.0)}; invoke(t87558, NM(139), SITE(56986), t87559, uint32_t(2)); }); });
{ double i_41335 = 0.0;
for (; (i_41335 <= 12.0); (i_41335 = (i_41335 + 1.0))) {
{
Value f3_41336 = ({ const Value t87563[] = {Value(R3_41330), Value(1.0), Value((i_41335 / 12.0))}; call(G.mix2_169, undefined, t87563, uint32_t(3)); });
(void)({ const Value t87564 = x_41329; ({ const Value t87565[] = {({ const Value t87566 = self; ({ const Value t87567[] = {f3_41336}; invoke(t87566, NM(76), SITE(56987), t87567, uint32_t(1)); }); }), Value((num(({ const Value t87568 = self; ({ const Value t87569[] = {f3_41336}; invoke(t87568, NM(798), SITE(56988), t87569, uint32_t(1)); }); })) - 3.0))}; invoke(t87564, NM(138), SITE(56989), t87565, uint32_t(2)); }); });
}
} }
(void)({ const Value t87570 = x_41329; ({ const Value t87571[] = {({ const Value t87572 = self; ({ const Value t87573[] = {Value(1.0)}; invoke(t87572, NM(76), SITE(56990), t87573, uint32_t(1)); }); }), Value(20.0)}; invoke(t87570, NM(138), SITE(56991), t87571, uint32_t(2)); }); });
(void)({ const Value t87574 = x_41329; invoke(t87574, NM(136), SITE(56992), nullptr, uint32_t(0)); });
double n3_41331 = ({ Value t87575 = get(S37_41328, NM(252), SITE(56993)); (num(t87575) / num(get(S37_41328, NM(2452), SITE(56994)))); }); Value e_41332 = ({ const Value t87576 = p_41327; ({ const Value t87577[] = {S37_41328, Value((260.0 / n3_41331)), Value(10.5)}; invoke(t87576, NM(268), SITE(56995), t87577, uint32_t(3)); }); });
{ Value i_41337 = Value(0.0);
for (; less(i_41337, Value(n3_41331), 2); (void)(i_41337 = add(i_41337, e_41332))) {
(void)({ const Value t87579 = p_41327; ({ const Value t87580[] = {Value(({ double t87582 = ({ Value t87581 = i_41337; (num(t87581) * num(get(S37_41328, NM(2452), SITE(56996)))); }); (t87582 / num(get(S37_41328, NM(2433), SITE(56997)))); })), ({ const Value t87583[] = {({ const Value t87584 = self; ({ const Value t87585[] = {Value((num(i_41337) / n3_41331))}; invoke(t87584, NM(76), SITE(56998), t87585, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp3_167, undefined, t87583, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t87587 = ({ Value t87586 = i_41337; (num(t87586) * num(get(S37_41328, NM(2452), SITE(56999)))); }); less(Value(t87587), get(S37_41328, NM(1067), SITE(57000)), 3); }) ? TX(5803) : TX(5804)), ({ Obj* t87588 = object(2); copyInto(t87588, G.SQUARE_192); t87588->put(NM(93), Value(0.12)); Value{t87588}; })}; invoke(t87579, NM(2430), SITE(57001), t87580, uint32_t(6)); }); });
} }
(void)({ const Value t87589 = p_41327; ({ const Value t87590[] = {add(add(TX(4794), get(S37_41328, NM(2433), SITE(57002))), TX(4808)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(5805)}; invoke(t87589, NM(565), SITE(57003), t87590, uint32_t(5)); }); });
(void)({ const Value t87591 = p_41327; ({ const Value t87592[] = {TX(4751), Value(116.0), Value(48.0), Value(7.4), TX(5805), made(SHAPE(1032), {Value(6.0), Value(26.0)})}; invoke(t87591, NM(565), SITE(57004), t87592, uint32_t(6)); }); });
(void)({ const Value t87593 = p_41327; ({ const Value t87594[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(5806), Value(1.4)}; invoke(t87593, NM(204), SITE(57005), t87594, uint32_t(8)); }); });
(void)({ const Value t87595 = p_41327; ({ const Value t87596[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(5806), Value(1.4)}; invoke(t87595, NM(204), SITE(57006), t87596, uint32_t(8)); }); });
return undefined;
}
// back 6745
Value w6075(const Call& c) { Globals& G = *now_; (void)c;     Value p_41461 = c[0]; Value S37_41462 = c[1]; 
(void)({ const Value t87929 = p_41461; ({ const Value t87930[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t87931 = p_41461; ({ const Value t87932[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5332), TX(5106)}; invoke(t87931, NM(1031), SITE(57238), t87932, uint32_t(6)); }); }), TX(5450), Value(1.4)}; invoke(t87929, NM(204), SITE(57239), t87930, uint32_t(8)); }); });
(void)({ const Value t87933 = p_41461; ({ const Value t87934[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t87935 = p_41461; ({ const Value t87936[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t87935, NM(1016), SITE(57240), t87936, uint32_t(3)); }); })}; invoke(t87933, NM(204), SITE(57241), t87934, uint32_t(6)); }); });
(void)({ const Value t87937 = p_41461; ({ const Value t87938[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(4778)}; invoke(t87937, NM(204), SITE(57242), t87938, uint32_t(6)); }); });
for (Walk t87939(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t87939.next();) { const Value t87940 = listOf(t87939.now()); Value y_41463 = element(t87940, 0.0); Value h4_41464 = element(t87940, 1.0);
{
(void)({ const Value t87941 = p_41461; ({ const Value t87942[] = {Value(38.0), y_41463, Value(70.0), h4_41464, Value(8.0), ({ const Value t87943 = p_41461; ({ const Value t87944[] = {Value(73.0), add(y_41463, Value(20.0)), Value(40.0)}; invoke(t87943, NM(1016), SITE(57243), t87944, uint32_t(3)); }); })}; invoke(t87941, NM(204), SITE(57244), t87942, uint32_t(6)); }); });
(void)({ const Value t87945 = p_41461; ({ const Value t87946[] = {Value(42.0), add(y_41463, Value(4.0)), Value(62.0), Value((num(h4_41464) - 8.0)), Value(5.0), TX(4804)}; invoke(t87945, NM(204), SITE(57245), t87946, uint32_t(6)); }); });
}
}
(void)({ const Value t87947 = p_41461; ({ const Value t87948[] = {TX(4992), Value(73.0), Value((-31.0)), Value(7.4), TX(5385), made(SHAPE(1092), {TX(5235), Value(5.0)})}; invoke(t87947, NM(565), SITE(57246), t87948, uint32_t(6)); }); });
(void)({ const Value t87949 = p_41461; ({ const Value t87950[] = {add(TX(5041), get(S37_41462, NM(2433), SITE(57247))), Value(73.0), Value(53.0), Value(8.0), TX(5874), made(SHAPE(1081), {TX(5235), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t87949, NM(565), SITE(57248), t87950, uint32_t(6)); }); });
(void)({ const Value t87951 = p_41461; ({ const Value t87952[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5116)}; invoke(t87951, NM(227), SITE(57249), t87952, uint32_t(5)); }); });
(void)({ const Value t87953 = p_41461; ({ const Value t87954[] = {Value((Jround((num(get(S37_41462, NM(1067), SITE(57250))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(5875), ({ Obj* t87955 = object(2); copyInto(t87955, G.SANS_189); t87955->put(NM(2400), Value(60.0)); Value{t87955}; })}; invoke(t87953, NM(2430), SITE(57251), t87954, uint32_t(6)); }); });
return undefined;
}
// back 6973
Value w6096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41563 = c[0]; Value S37_41564 = c[1]; 
(void)({ const Value t88254 = p_41563; ({ const Value t88255[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3758), TX(5142), Value(1.4)}; invoke(t88254, NM(204), SITE(57459), t88255, uint32_t(8)); }); });
(void)({ const Value t88256 = p_41563; ({ const Value t88257[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(5918), TX(5919)}; invoke(t88256, NM(204), SITE(57460), t88257, uint32_t(7)); }); });
(void)({ const Value t88258 = self; ({ const Value t88259[] = {p_41563, S37_41564, Value(function(w6097, "", 1, {S37_41564}, 2))}; invoke(t88258, NM(146), SITE(57461), t88259, uint32_t(3)); }); });
(void)({ const Value t88260 = p_41563; ({ const Value t88261[] = {S37_41564, Value(104.0), Value(10.5), TX(5920), made(SHAPE(1096), {({ Obj* t88262 = object(2); copyInto(t88262, G.SQUARE_192); t88262->put(NM(93), Value(0.13)); Value{t88262}; }), TX(5875), Value(((({ Value t88263 = get(S37_41564, NM(252), SITE(57462)); (num(t88263) / num(get(S37_41564, NM(2452), SITE(57463)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t88260, NM(2432), SITE(57464), t88261, uint32_t(5)); }); });
(void)({ const Value t88264 = p_41563; ({ const Value t88265[] = {add(TX(4843), get(S37_41564, NM(2433), SITE(57465))), Value(0.0), Value((-23.0)), Value(7.8), TX(5921)}; invoke(t88264, NM(565), SITE(57466), t88265, uint32_t(5)); }); });
(void)({ const Value t88266 = p_41563; ({ const Value t88267[] = {TX(4754), Value((-123.0)), Value(74.0), Value(7.6), TX(5921)}; invoke(t88266, NM(565), SITE(57467), t88267, uint32_t(5)); }); });
(void)({ const Value t88268 = p_41563; ({ const Value t88269[] = {TX(4751), Value(18.0), Value(74.0), Value(7.6), TX(5921)}; invoke(t88268, NM(565), SITE(57468), t88269, uint32_t(5)); }); });
(void)({ const Value t88270 = p_41563; ({ const Value t88271[] = {TX(5922), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t88270, NM(195), SITE(57469), t88271, uint32_t(6)); }); });
return undefined;
}
// function 7756
Value w6143(const Call& c) { (void)c;   const Value n3_41797 = c.fn->held_()[0];  Value _2_41798 = c[0]; Value j_41799 = c[1]; 
return Value((less(n3_41797, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_41799, Value(0.5)))) / num(n3_41797)) - 1.0))) / (M_PI / 2.0))));
}
// function 9002
Value w6204(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_42030 = c[0]; 
return ({ const Value t89105[] = {({ const Value t89106 = get(self, NM(32), SITE(58187)); ({ const Value t89107[] = {X_42030}; invoke(t89106, NM(87), SITE(58188), t89107, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t89105, uint32_t(1)); });
}
// at11 11228
double f6375(double a2_43057, Value T4_43049) { 
return (num(get(T4_43049, NM(33), SITE(59845))) - (0.0 * a2_43057));
}
// farm 11244
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     Value K_43070 = c[0]; Value i_43071 = c[1]; Value T4_43072 = c[2]; 
const Value t91684 = T4_43072; needObject(t91684); Value m3_43073 = get(t91684, NM(191), SITE(59858)); Value r_43074 = get(t91684, NM(97), SITE(59859));
(void)({ Value t91686 = get(T4_43072, NM(76), SITE(59860)); Value t91687 = add(get(T4_43072, NM(33), SITE(59861)), Value(1.0)); f194(K_43070, t91686, t91687, m3_43073, made(SHAPE(1123), {Value((14.0 + (4.0 * num(({ const Value t91685[] = {Value(1.0)}; call(r_43074, undefined, t91685, uint32_t(1)); }))))), Value(2.0), get(i_43071, NM(72), SITE(59862)), Value(true), get(T4_43072, NM(197), SITE(59863)), get(T4_43072, NM(195), SITE(59864))})); });
(void)({ const Value t91688[] = {K_43070, ({ Value t91689 = get(T4_43072, NM(76), SITE(59865)); add(t91689, Value((24.0 * num(m3_43073)))); }), add(get(T4_43072, NM(33), SITE(59866)), Value(1.0)), Value((num(m3_43073) * 1.5)), add(get(i_43071, NM(72), SITE(59867)), Value(1.0)), get(T4_43072, NM(197), SITE(59868))}; call(G.hut_419, undefined, t91688, uint32_t(6)); });
if (less(({ const Value t91690[] = {Value(2.0)}; call(r_43074, undefined, t91690, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t91691 = K_43070; needObject(t91691); Value c2_43075 = get(t91691, NM(99), SITE(59869));
(void)({ const Value t91694 = ({ const Value t91692 = T4_43072; ({ const Value t91693[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t91692, NM(197), SITE(59870), t91693, uint32_t(1)); }); }); set(c2_43075, NM(49), t91694, SITE(59871)); t91694; });
(void)({ const Value t91695 = get(T4_43072, NM(195), SITE(59872)); set(c2_43075, NM(131), t91695, SITE(59873)); t91695; });
(void)({ const Value t91696 = c2_43075; invoke(t91696, NM(132), SITE(59874), nullptr, uint32_t(0)); });
(void)({ const Value t91697 = c2_43075; ({ const Value t91698[] = {Value(({ Value t91699 = get(T4_43072, NM(76), SITE(59875)); (num(t91699) - (6.0 * num(m3_43073))); })), Value(({ Value t91700 = get(T4_43072, NM(33), SITE(59876)); (num(t91700) - (9.0 * num(m3_43073))); })), Value((3.6 * num(m3_43073))), Value((9.4 * num(m3_43073)))}; invoke(t91697, NM(227), SITE(59877), t91698, uint32_t(4)); }); });
(void)({ const Value t91701 = c2_43075; ({ const Value t91702[] = {Value(({ Value t91703 = get(T4_43072, NM(76), SITE(59878)); (num(t91703) - (4.2 * num(m3_43073))); })), Value(({ Value t91704 = get(T4_43072, NM(33), SITE(59879)); (num(t91704) - (9.0 * num(m3_43073))); })), Value((1.8 * num(m3_43073))), Value(M_PI), Value(0.0)}; invoke(t91701, NM(146), SITE(59880), t91702, uint32_t(5)); }); });
(void)({ const Value t91705 = c2_43075; invoke(t91705, NM(134), SITE(59881), nullptr, uint32_t(0)); });
(void)({ const Value t91706 = c2_43075; invoke(t91706, NM(136), SITE(59882), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11418
Value w6394(const Call& c) { (void)c;   const double peak3_43178 = num(c.fn->held_()[0]);  Value q2_43197 = c[0]; 
return Value(less(element(q2_43197, 0.0), Value(peak3_43178), 1));
}
// function 11468
Value w6404(const Call& c) { (void)c;     Value p_43242 = c[0]; 
return element(p_43242, 0.0);
}
// bees 12052
Value w6440(const Call& c) { (void)c;     Value K_43478 = c[0]; Value q2_43479 = c[1]; Value T4_43480 = c[2]; 
const Value t92858 = K_43478; needObject(t92858); Value c2_43481 = get(t92858, NM(99), SITE(60734)); const Value t92859 = T4_43480; needObject(t92859); Value x_43482 = get(t92859, NM(0), SITE(60735)); Value y_43483 = get(t92859, NM(33), SITE(60736)); Value m3_43484 = get(t92859, NM(191), SITE(60737));
(void)({ const Value t92860 = T4_43480; ({ const Value t92861[] = {x_43482, y_43483, Value(2.0)}; invoke(t92860, NM(281), SITE(60738), t92861, uint32_t(3)); }); });
(void)({ const Value t92864 = ({ const Value t92862 = T4_43480; ({ const Value t92863[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t92862, NM(134), SITE(60739), t92863, uint32_t(1)); }); }); set(c2_43481, NM(49), t92864, SITE(60740)); t92864; });
(void)({ const Value t92865 = c2_43481; ({ const Value t92866[] = {Value((num(x_43482) - (2.0 * num(m3_43484)))), Value((num(y_43483) - (1.62 * num(m3_43484)))), Value((3.9 * num(m3_43484))), Value((1.3 * num(m3_43484)))}; invoke(t92865, NM(235), SITE(60741), t92866, uint32_t(4)); }); });
for (Walk t92867(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t92867.next();) { Value a2_43485 = t92867.now();
(void)({ const Value t92868 = c2_43481; ({ const Value t92869[] = {add(x_43482, Value((num(a2_43485) * num(m3_43484)))), Value((num(y_43483) - (0.4 * num(m3_43484)))), Value((0.13 * num(m3_43484))), Value((0.4 * num(m3_43484)))}; invoke(t92868, NM(235), SITE(60742), t92869, uint32_t(4)); }); });
}
{ double b_43486 = 0.0;
for (; (b_43486 < 2.0); (b_43486 = (b_43486 + 1.0))) {
{ double e_43487 = 0.0;
for (; (e_43487 < 6.0); (e_43487 = (e_43487 + 1.0))) {
{
(void)({ const Value t92880 = ({ const Value t92872 = T4_43480; ({ const Value t92873[] = {({ Value t92879 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(104.0), Value(136.0), Value(86.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t92879, ({ double t92878 = Jmod(num(({ double t92875 = ({ double t92874 = (e_43487 * 3.0); (t92874 + (b_43486 * 2.0)); }); add(Value(t92875), get(q2_43479, NM(78), SITE(60743))); })), 5.0); (t92878 + ((Jmod(num(({ double t92877 = ({ double t92876 = (e_43487 * 3.0); (t92876 + (b_43486 * 2.0)); }); add(Value(t92877), get(q2_43479, NM(78), SITE(60744))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t92872, NM(134), SITE(60745), t92873, uint32_t(1)); }); }); set(c2_43481, NM(49), t92880, SITE(60746)); t92880; });
(void)({ const Value t92881 = get(T4_43480, NM(196), SITE(60747)); set(c2_43481, NM(131), t92881, SITE(60748)); t92881; });
(void)({ const double t92882 = 0.7; set(c2_43481, NM(135), Value(t92882), SITE(60749)); t92882; });
(void)({ const Value t92883 = c2_43481; invoke(t92883, NM(132), SITE(60750), nullptr, uint32_t(0)); });
(void)({ const Value t92884 = c2_43481; ({ const Value t92885[] = {add(x_43482, Value((((e_43487 - 3.0) * 0.62) * num(m3_43484)))), Value((num(y_43483) - ((0.95 + (b_43486 * 0.62)) * num(m3_43484)))), Value((0.58 * num(m3_43484))), Value((0.56 * num(m3_43484)))}; invoke(t92884, NM(227), SITE(60751), t92885, uint32_t(4)); }); });
(void)({ const Value t92886 = c2_43481; invoke(t92886, NM(134), SITE(60752), nullptr, uint32_t(0)); });
(void)({ const Value t92887 = c2_43481; invoke(t92887, NM(136), SITE(60753), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t92890 = ({ const Value t92888 = T4_43480; ({ const Value t92889[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t92888, NM(134), SITE(60754), t92889, uint32_t(1)); }); }); set(c2_43481, NM(49), t92890, SITE(60755)); t92890; });
(void)({ const Value t92891 = c2_43481; invoke(t92891, NM(132), SITE(60756), nullptr, uint32_t(0)); });
(void)({ const Value t92892 = c2_43481; ({ const Value t92893[] = {Value((num(x_43482) - (2.25 * num(m3_43484)))), Value((num(y_43483) - (1.56 * num(m3_43484))))}; invoke(t92892, NM(139), SITE(60757), t92893, uint32_t(2)); }); });
(void)({ const Value t92894 = c2_43481; ({ const Value t92895[] = {add(x_43482, Value((2.15 * num(m3_43484)))), Value((num(y_43483) - (1.56 * num(m3_43484))))}; invoke(t92894, NM(138), SITE(60758), t92895, uint32_t(2)); }); });
(void)({ const Value t92896 = c2_43481; ({ const Value t92897[] = {add(x_43482, Value((1.95 * num(m3_43484)))), Value((num(y_43483) - (1.86 * num(m3_43484))))}; invoke(t92896, NM(138), SITE(60759), t92897, uint32_t(2)); }); });
(void)({ const Value t92898 = c2_43481; ({ const Value t92899[] = {Value((num(x_43482) - (2.05 * num(m3_43484)))), Value((num(y_43483) - (1.86 * num(m3_43484))))}; invoke(t92898, NM(138), SITE(60760), t92899, uint32_t(2)); }); });
(void)({ const Value t92900 = c2_43481; invoke(t92900, NM(137), SITE(60761), nullptr, uint32_t(0)); });
(void)({ const Value t92901 = c2_43481; invoke(t92901, NM(134), SITE(60762), nullptr, uint32_t(0)); });
(void)({ const Value t92902 = c2_43481; invoke(t92902, NM(136), SITE(60763), nullptr, uint32_t(0)); });
(void)({ const Value t92903 = K_43478; ({ const Value t92904[] = {add(get(q2_43479, NM(81), SITE(60764)), Value(2.9)), get(q2_43479, NM(74), SITE(60765)), made(SHAPE(1128), {TX(6033), TX(6033), Value(2.0), TX(6033), TX(608), Value((-1.0))})}; invoke(t92903, NM(96), SITE(60766), t92904, uint32_t(3)); }); });
return undefined;
}
// fairycastle 13292
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value K_44089 = c[0]; Value i_44090 = c[1]; Value T4_44091 = c[2]; 
Value B8_44092 = f89(K_44089, T4_44091, made(SHAPE(1143), {Value(1.25)}));
(void)({ const Value t94875[] = {K_44089, B8_44092, Value(190.0), Value(44.0), get(i_44090, NM(72), SITE(62147))}; call(G.skirt_435, undefined, t94875, uint32_t(5)); });
Value P14_44093 = f89(K_44089, T4_44091, made(SHAPE(1147), {Value(1.25), Value(44.0), Value((less(({ const Value t94876 = T4_44091; ({ const Value t94877[] = {Value(1.0)}; invoke(t94876, NM(97), SITE(62148), t94877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_44094 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_44095 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t94878 = P14_44093; ({ const Value t94879[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t94878, NM(203), SITE(62149), t94879, uint32_t(2)); }); });
(void)({ const Value t94880 = P14_44093; ({ const Value t94881[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t94880, NM(210), SITE(62150), t94881, uint32_t(2)); }); });
for (Walk t94882(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t94882.next();) { const Value t94883 = listOf(t94882.now()); Value a2_44102 = element(t94883, 0.0); Value h4_44103 = element(t94883, 1.0);
(void)({ const Value t94884 = P14_44093; ({ const Value t94885[] = {a2_44102, Value((less(a2_44102, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_44103, TX(90), Value(double(i32(num(a2_44102)) & i32(3.0)))}; invoke(t94884, NM(221), SITE(62151), t94885, uint32_t(5)); }); });
}
(void)({ const Value t94886 = P14_44093; ({ const Value t94887[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_44094}; invoke(t94886, NM(204), SITE(62152), t94887, uint32_t(5)); }); });
(void)({ const Value t94888 = P14_44093; ({ const Value t94889[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t94890 = P14_44093; ({ const Value t94891[] = {s2_44095}; invoke(t94890, NM(209), SITE(62153), t94891, uint32_t(1)); }); })}; invoke(t94888, NM(203), SITE(62154), t94889, uint32_t(2)); }); });
(void)({ const Value t94892 = P14_44093; ({ const Value t94893[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_44090, NM(72), SITE(62155)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t94892, NM(214), SITE(62156), t94893, uint32_t(10)); }); });
(void)({ const Value t94894 = P14_44093; ({ const Value t94895[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t94894, NM(204), SITE(62157), t94895, uint32_t(5)); }); });
(void)({ const Value t94896 = P14_44093; ({ const Value t94897[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t94898 = P14_44093; ({ const Value t94899[] = {s2_44095}; invoke(t94898, NM(209), SITE(62158), t94899, uint32_t(1)); }); })}; invoke(t94896, NM(203), SITE(62159), t94897, uint32_t(2)); }); });
(void)f6509((-28.0), 24.0, 8.6, 50.0, 17.0, P14_44093, w_44094, s2_44095);
(void)f6509(24.0, 24.0, 7.0, 31.0, 13.0, P14_44093, w_44094, s2_44095);
(void)f6509((-46.6), 22.0, 4.4, 17.0, 7.0, P14_44093, w_44094, s2_44095);
(void)f6509((-29.0), 22.0, 4.0, 16.0, 7.0, P14_44093, w_44094, s2_44095);
(void)f6509((-3.0), 48.0, 4.0, 17.0, 9.0, P14_44093, w_44094, s2_44095);
(void)({ const Value t94900 = P14_44093; ({ const Value t94901[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_44094}; invoke(t94900, NM(204), SITE(62160), t94901, uint32_t(5)); }); });
(void)({ const Value t94902 = P14_44093; ({ const Value t94903[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t94902, NM(212), SITE(62161), t94903, uint32_t(3)); }); });
return undefined;
}
// solarfield 13467
Value w6518(const Call& c) { Globals& G = *now_; (void)c;     Value K_44198 = c[0]; Value i_44199 = c[1]; Value T4_44200 = c[2]; 
double n3_44201 = 5.0;
{ double e_44203 = (n3_44201 - 1.0);
for (; (e_44203 >= 0.0); (e_44203 = (e_44203 - 1.0))) {
{
Value z_44204 = ({ Value t95202 = get(i_44199, NM(74), SITE(62319)); add(t95202, Value((e_44203 * 9.0))); }); double m3_44205 = ({ Value t95203 = get(K_44198, NM(154), SITE(62320)); (num(t95203) / num(add(z_44204, get(K_44198, NM(249), SITE(62321))))); }); Value y_44206 = ({ const Value t95204 = K_44198; ({ const Value t95205[] = {({ const Value t95206 = get(K_44198, NM(62), SITE(62322)); ({ const Value t95207[] = {get(i_44199, NM(81), SITE(62323)), z_44204}; invoke(t95206, NM(6), SITE(62324), t95207, uint32_t(2)); }); }), z_44204}; invoke(t95204, NM(261), SITE(62325), t95205, uint32_t(2)); }); }); Value P15_44207 = f89(K_44198, ({ Obj* t95208 = object(4); copyInto(t95208, T4_44200); t95208->put(NM(191), Value(m3_44205)); t95208->put(NM(76), ({ const Value t95209 = K_44198; ({ const Value t95210[] = {get(i_44199, NM(81), SITE(62326)), z_44204}; invoke(t95209, NM(260), SITE(62327), t95210, uint32_t(2)); }); })); t95208->put(NM(33), y_44206); Value{t95208}; }), undefined); double W6_44208 = (66.0 + (12.0 * num(({ const Value t95211 = T4_44200; ({ const Value t95212[] = {Value(1.0)}; invoke(t95211, NM(97), SITE(62328), t95212, uint32_t(1)); }); }))));
(void)({ const Value t95213 = P15_44207; ({ const Value t95214[] = {({ const Value t95215 = global(NM(126), SITE(62329)); ({ const Value t95216[] = {made(SHAPE(9), {Value(23.0)}), Value(function(w6519, "", 2, {Value(W6_44208)}, 2))}; invoke(t95215, NM(127), SITE(62330), t95216, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t95213, NM(205), SITE(62331), t95214, uint32_t(3)); }); });
Value g_44209 = ({ const Value t95217 = K_44198; ({ const Value t95218[] = {({ const Value t95219 = K_44198; ({ const Value t95220[] = {({ const Value t95221 = K_44198; ({ const Value t95222[] = {({ const Value t95223 = get(K_44198, NM(190), SITE(62332)); ({ const Value t95224[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t95223, NM(229), SITE(62333), t95224, uint32_t(1)); }); }), get(get(K_44198, NM(190), SITE(62334)), NM(238), SITE(62335)), Value((0.22 + (0.3 * num(get(get(K_44198, NM(190), SITE(62336)), NM(246), SITE(62337))))))}; invoke(t95221, NM(189), SITE(62338), t95222, uint32_t(3)); }); }), get(get(K_44198, NM(190), SITE(62339)), NM(62), SITE(62340)), Value((0.4 * num(get(get(K_44198, NM(190), SITE(62341)), NM(179), SITE(62342)))))}; invoke(t95219, NM(189), SITE(62343), t95220, uint32_t(3)); }); })}; invoke(t95217, NM(188), SITE(62344), t95218, uint32_t(1)); }); });
(void)({ const Value t95225 = P15_44207; ({ const Value t95226[] = {listed({listed({Value((-W6_44208)), Value(0.7)}), listed({Value(((-W6_44208) + 0.8)), Value(2.7)}), listed({Value((W6_44208 + 0.8)), Value(2.7)}), listed({Value(W6_44208), Value(0.7)})}), (less(get(K_44198, NM(300), SITE(62345)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_44209)}; invoke(t95225, NM(203), SITE(62346), t95226, uint32_t(2)); }); });
if ((m3_44205 > 1.2)) {
(void)({ const Value t95227 = P15_44207; ({ const Value t95228[] = {({ Arr* t95229 = array(2); spread(t95229, ({ const Value t95230 = global(NM(126), SITE(62347)); ({ const Value t95231[] = {made(SHAPE(9), {Value(32.0)}), Value(function(w6520, "", 2, {Value(W6_44208)}, 2))}; invoke(t95230, NM(127), SITE(62348), t95231, uint32_t(2)); }); })); t95229->push(listed({listed({Value(((-W6_44208) + 0.4)), Value(1.7)}), listed({Value((W6_44208 + 0.4)), Value(1.7)})})); Value{t95229}; }), ({ const Value t95232 = K_44198; ({ const Value t95233[] = {G.WHITE2_261, Value(0.28)}; invoke(t95232, NM(188), SITE(62349), t95233, uint32_t(2)); }); }), Value(0.6)}; invoke(t95227, NM(205), SITE(62350), t95228, uint32_t(3)); }); });
}
}
} }
Value P14_44202 = f89(K_44198, T4_44200, undefined);
(void)({ const Value t95234 = P14_44202; ({ const Value t95235[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t95234, NM(204), SITE(62351), t95235, uint32_t(5)); }); });
return undefined;
}
// silo 14320
Value w6587(const Call& c) { (void)c;     Value P14_44750 = c[0]; Value r_44751 = c[1]; Value s2_44752 = c[2]; 
double n3_44753 = (5.0 + double(i32((num(({ const Value t96786[] = {Value(2.0)}; call(r_44751, undefined, t96786, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_44754 = 0.0;
for (; (e_44754 < n3_44753); (e_44754 = (e_44754 + 1.0))) {
(void)({ const Value t96788 = P14_44750; ({ const Value t96789[] = {Value(((e_44754 - (n3_44753 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t96788, NM(215), SITE(63256), t96789, uint32_t(5)); }); });
} }
(void)({ const Value t96790 = P14_44750; ({ const Value t96791[] = {Value(((-n3_44753) * 4.0)), Value(33.0), Value((n3_44753 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t96790, NM(204), SITE(63257), t96791, uint32_t(5)); }); });
(void)({ const Value t96792 = P14_44750; ({ const Value t96793[] = {Value((n3_44753 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t96792, NM(204), SITE(63258), t96793, uint32_t(5)); }); });
(void)({ const Value t96794 = P14_44750; ({ const Value t96795[] = {Value(((n3_44753 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_44752}; invoke(t96794, NM(214), SITE(63259), t96795, uint32_t(9)); }); });
(void)({ const Value t96796 = P14_44750; ({ const Value t96797[] = {Value(((n3_44753 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96796, NM(217), SITE(63260), t96797, uint32_t(4)); }); });
return undefined;
}
// function 15086
Value w6655(const Call& c) { (void)c;     Value e_44994 = c[0]; 
return Value((less(get(e_44994, NM(301), SITE(63575)), Value(250.0), 1) && less(get(e_44994, NM(301), SITE(63576)), Value(285.0), 0)));
}
// altaz 17226
Value w6762(const Call& c) { Globals& G = *now_; (void)c;     Value ha_45554 = c[0]; Value dec_45555 = c[1]; Value lat2_45556 = c[2]; 
double s2_45557 = ((std::sin(num(lat2_45556)) * std::sin(num(dec_45555))) + ((std::cos(num(lat2_45556)) * std::cos(num(dec_45555))) * std::cos(num(ha_45554)))); double el2_45558 = std::asin(num(({ const Value t98676[] = {Value(s2_45557), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t98676, uint32_t(3)); })));
return made(SHAPE(1183), {Value(el2_45558), Value(std::atan2(((-std::cos(num(dec_45555))) * std::sin(num(ha_45554))), ((std::sin(num(dec_45555)) * std::cos(num(lat2_45556))) - ((std::cos(num(dec_45555)) * std::sin(num(lat2_45556))) * std::cos(num(ha_45554))))))});
}
// badge 18991
Value w6862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45910 = c[0]; 
(void)({ const Value t99602 = global(NM(2), SITE(65305)); ({ const Value t99603[] = {o_45910, ({ const Value t99604[] = {get(get(self, NM(798), SITE(65306)), NM(798), SITE(65307))}; call(G.cop_622, undefined, t99604, uint32_t(1)); })}; invoke(t99602, NM(400), SITE(65308), t99603, uint32_t(2)); }); });
return undefined;
}
// run 18994
Value w6863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45911 = c[0]; Value s2_45912 = c[1]; Value v_45913 = c[2]; 
Value T4_45914 = get(self, NM(798), SITE(65309)); Value c2_45915 = get(self, NM(2528), SITE(65310));
(void)({ const Value t99605 = c2_45915; const Value t99607 = get(t99605, NM(93), SITE(65311)); const Value t99608 = add(t99607, dt_45911); set(t99605, NM(93), t99608, SITE(65312)); t99608; });
(void)({ const Value t99611 = ({ const Value t99609 = get(c2_45915, NM(156), SITE(65313)); ({ const Value t99610[] = {Value(function(w6864, "", 1, {T4_45914}, 2))}; invoke(t99609, NM(4), SITE(65314), t99610, uint32_t(1)); }); }); set(c2_45915, NM(156), t99611, SITE(65315)); t99611; });
Value cops_45916 = ({ const Value t99612 = get(c2_45915, NM(156), SITE(65316)); ({ const Value t99613[] = {Value(function(w6865, "", 1, {}, 2))}; invoke(t99612, NM(4), SITE(65317), t99613, uint32_t(1)); }); }); Value last3_45917 = ({ Value t99614 = get(c2_45915, NM(156), SITE(65318)); element(t99614, (num(lengthOf(get(c2_45915, NM(156), SITE(65319)), SITE(65320))) - 1.0)); });
if (!truthy(lengthOf(cops_45916, SITE(65321)))) {
{
(void)({ const Value t99615 = null; set(self, NM(2528), t99615, SITE(65322)); t99615; });
return undefined;
}
}
for (Walk t99616(get(T4_45914, NM(156), SITE(65323))); t99616.next();) { Value o_45921 = t99616.now();
if (((({ Value t99617 = get(o_45921, NM(85), SITE(65324)); equal(t99617, get(c2_45915, NM(85), SITE(65325))); }) && !truthy(get(o_45921, NM(499), SITE(65326)))) && !truthy(get(o_45921, NM(497), SITE(65327))))) {
for (Walk t99618(get(c2_45915, NM(156), SITE(65328))); t99618.next();) { Value q2_45922 = t99618.now();
{
double x_45923 = ({ double t99620 = ({ Value t99619 = get(o_45921, NM(81), SITE(65329)); (num(t99619) - num(get(q2_45922, NM(81), SITE(65330)))); }); (t99620 * num(get(c2_45915, NM(85), SITE(65331)))); });
if (((x_45923 > (-14.0)) && (x_45923 < (num(get(q2_45922, NM(141), SITE(65332))) * 5.5)))) {
{
(void)({ const double t99622 = Jmax(num(({ const Value t99621 = get(o_45921, NM(2513), SITE(65333)); truthy(t99621) ? t99621 : Value(0.0); })), 0.8); set(o_45921, NM(2513), Value(t99622), SITE(65334)); t99622; });
break;
}
}
}
}
}
}

if (less(get(c2_45915, NM(85), SITE(65335)), Value(0.0), 0)) {
(void)f6866(get(c2_45915, NM(2067), SITE(65336)), c2_45915);
}
if (less(get(c2_45915, NM(85), SITE(65337)), Value(0.0), 1)) {
{
Value tail3_45929 = ({ const Value t99623 = cops_45916; ({ const Value t99624[] = {Value(function(w6867, "", 1, {s2_45912}, 2))}; invoke(t99623, NM(326), SITE(65338), t99624, uint32_t(1)); }); });
(void)({ const Value t99625 = (truthy(tail3_45929) ? add(get(c2_45915, NM(1351), SITE(65339)), dt_45911) : Value(0.0)); set(c2_45915, NM(1351), t99625, SITE(65340)); t99625; });
if ((!truthy(get(c2_45915, NM(820), SITE(65341))) && (({ Value t99626 = add(v_45913, Value(7.0)); less(t99626, get(c2_45915, NM(38), SITE(65342)), 1); }) || ({ Value t99628 = get(c2_45915, NM(1351), SITE(65343)); less(t99628, Value((truthy(({ const Value t99627 = tail3_45929; !truthy(t99627) ? t99627 : Value(((num(get(tail3_45929, NM(141), SITE(65344))) - num(v_45913)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t99629 = true; set(c2_45915, NM(820), Value(t99629), SITE(65345)); t99629; });
}
if (truthy(get(c2_45915, NM(820), SITE(65346)))) {
for (Walk t99630(get(c2_45915, NM(156), SITE(65347))); t99630.next();) { Value o_45931 = t99630.now();
{
if (({ Value t99632 = get(o_45931, NM(81), SITE(65348)); less(t99632, Value(({ double t99631 = (num(s2_45912) - 9.0); (t99631 - (Jpow(Jmax(0.0, (num(get(o_45931, NM(141), SITE(65349))) - num(v_45913))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t99633 = 1.0; set(o_45931, NM(896), Value(t99633), SITE(65350)); t99633; });
} else {
if (({ Value t99634 = get(o_45931, NM(81), SITE(65351)); less(t99634, Value((num(s2_45912) - 5.0)), 1); })) {
(void)({ const double t99635 = 0.0; set(o_45931, NM(896), Value(t99635), SITE(65352)); t99635; });
}
}
}
}
}
if (!truthy(get(c2_45915, NM(820), SITE(65353)))) {
{
Value V3_45932 = ({ const Value t99636[] = {Value(({ Value t99637 = get(c2_45915, NM(2067), SITE(65354)); Jmax(num(t99637), num(add(v_45913, Value(13.0)))); })), Value(25.0), get(c2_45915, NM(38), SITE(65355))}; call(G.clamp_25, undefined, t99636, uint32_t(3)); });
for (Walk t99638(get(c2_45915, NM(156), SITE(65356))); t99638.next();) { Value o_45933 = t99638.now();
if ((({ Value t99639 = get(o_45933, NM(81), SITE(65357)); less(t99639, add(s2_45912, Value(60.0)), 0); }) && !truthy(get(o_45933, NM(547), SITE(65358))))) {
(void)({ const Value t99641 = ({ const Value t99640 = V3_45932; set(o_45933, NM(565), t99640, SITE(65359)); t99640; }); set(o_45933, NM(445), t99641, SITE(65360)); t99641; });
}
}
(void)f6866(V3_45932, c2_45915);
}
}
if (truthy(({ const Value t99643 = get(c2_45915, NM(820), SITE(65361)); !truthy(t99643) ? t99643 : Value(({ Value t99642 = get(last3_45917, NM(81), SITE(65362)); less(t99642, Value((num(s2_45912) - 420.0)), 0); })); }))) {
{
for (Walk t99644(get(c2_45915, NM(156), SITE(65363))); t99644.next();) { Value o_45934 = t99644.now();
if (truthy(get(o_45934, NM(896), SITE(65364)))) {
(void)({ const double t99645 = 0.0; set(o_45934, NM(305), Value(t99645), SITE(65365)); t99645; });
}
}
}
}
if (truthy(({ const Value t99651 = ({ const Value t99646 = get(c2_45915, NM(156), SITE(65366)); ({ const Value t99647[] = {Value(function(w6868, "", 1, {s2_45912}, 2))}; invoke(t99646, NM(268), SITE(65367), t99647, uint32_t(1)); }); }); truthy(t99651) ? t99651 : ({ const bool t99650 = less(get(c2_45915, NM(93), SITE(65368)), Value(240.0), 1); !t99650 ? Value(t99650) : ({ const Value t99648 = get(c2_45915, NM(156), SITE(65369)); ({ const Value t99649[] = {Value(function(w6869, "", 1, {s2_45912}, 2))}; invoke(t99648, NM(268), SITE(65370), t99649, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t99653 = ({ const Value t99652 = self; invoke(t99652, NM(1274), SITE(65371), nullptr, uint32_t(0)); }); less(t99653, get(get(get(T4_45914, NM(798), SITE(65372)), NM(2528), SITE(65373)), NM(82), SITE(65374)), 0); })) {
(void)({ const Value t99654 = self; ({ const Value t99655[] = {s2_45912, v_45913, c2_45915}; invoke(t99654, NM(418), SITE(65375), t99655, uint32_t(3)); }); });
}
for (Walk t99656(get(c2_45915, NM(156), SITE(65376))); t99656.next();) { Value o_45937 = t99656.now();
{
Value i_45938 = ({ const Value t99657 = get(T4_45914, NM(156), SITE(65377)); ({ const Value t99658[] = {o_45937}; invoke(t99657, NM(328), SITE(65378), t99658, uint32_t(1)); }); });
if ((less(i_45938, Value(0.0), 3) && ({ Value t99659 = get(o_45937, NM(81), SITE(65379)); less(t99659, add(s2_45912, Value(200.0)), 1); }))) {
(void)({ const Value t99660 = get(T4_45914, NM(156), SITE(65380)); ({ const Value t99661[] = {i_45938, Value(1.0)}; invoke(t99660, NM(284), SITE(65381), t99661, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99662 = null; set(self, NM(2528), t99662, SITE(65382)); t99662; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t99663 = get(c2_45915, NM(156), SITE(65383)); ({ const Value t99664[] = {Value(function(w6870, "", 1, {s2_45912}, 2))}; invoke(t99663, NM(268), SITE(65384), t99664, uint32_t(1)); }); }))) {
{
for (Walk t99665(get(c2_45915, NM(156), SITE(65385))); t99665.next();) { Value o_45940 = t99665.now();
{
Value i_45941 = ({ const Value t99666 = get(T4_45914, NM(156), SITE(65386)); ({ const Value t99667[] = {o_45940}; invoke(t99666, NM(328), SITE(65387), t99667, uint32_t(1)); }); });
if (less(i_45941, Value(0.0), 3)) {
(void)({ const Value t99668 = get(T4_45914, NM(156), SITE(65388)); ({ const Value t99669[] = {i_45941, Value(1.0)}; invoke(t99668, NM(284), SITE(65389), t99669, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99670 = null; set(self, NM(2528), t99670, SITE(65390)); t99670; });
}
}
}
return undefined;
}
// step 19221
Value w6898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46042 = c[0]; Value s2_46043 = c[1]; Value v_46044 = c[2]; Value q2_46045 = c[3]; Value N8_46046 = c[4]; Value st4_46047 = c[5]; Value here3_46048 = c[6]; 
Value T4_46049 = get(self, NM(798), SITE(65672)); Value l_46050 = get(T4_46049, NM(156), SITE(65673)); Value time_46051 = get(T4_46049, NM(94), SITE(65674));
(void)({ const Value t99945 = s2_46043; set(T4_46049, NM(81), t99945, SITE(65675)); t99945; });
(void)({ const Value t99946 = v_46044; set(T4_46049, NM(141), t99946, SITE(65676)); t99946; });
(void)({ const double t99947 = 1.0; set(T4_46049, NM(85), Value(t99947), SITE(65677)); t99947; });
(void)({ const Value t99948 = q2_46045; set(T4_46049, NM(524), t99948, SITE(65678)); t99948; });
(void)({ const Value t99949 = get(T4_46049, NM(892), SITE(65679)); set(T4_46049, NM(6), t99949, SITE(65680)); t99949; });
Value was_46052 = get(self, NM(2543), SITE(65681));
(void)({ const Value t99950 = null; set(self, NM(2543), t99950, SITE(65682)); t99950; });
for (Walk t99951(l_46050); t99951.next();) { Value o_46055 = t99951.now();
if (less(get(o_46055, NM(2544), SITE(65683)), Value(0.0), 1)) {
(void)({ const Value t99952 = o_46055; const Value t99954 = get(t99952, NM(2544), SITE(65684)); const double t99955 = (num(t99954) - num(dt_46042)); set(t99952, NM(2544), Value(t99955), SITE(65685)); t99955; });
} else {
if (({ Value t99956 = get(o_46055, NM(1900), SITE(65686)); !equal(t99956, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t99957 = ({ 0.0; undefined; }); set(o_46055, NM(1900), t99957, SITE(65687)); t99957; });
(void)({ const bool t99958 = false; set(o_46055, NM(991), Value(t99958), SITE(65688)); t99958; });
}
}
}
}
bool open10_46053 = ((((((equal(N8_46046, Value(1.0)) && !truthy(get(here3_46048, NM(66), SITE(65689)))) && !truthy(get(here3_46048, NM(427), SITE(65690)))) && !truthy(get(st4_46047, NM(820), SITE(65691)))) && less(v_46044, Value(13.0), 1)) && !truthy(get(get(T4_46049, NM(499), SITE(65692)), NM(2528), SITE(65693)))) && !truthy(lengthOf(get(T4_46049, NM(2545), SITE(65694)), SITE(65695))));
if (equal(get(self, NM(469), SITE(65696)), null)) {
{
(void)({ const double t99963 = ({ Value t99962 = ({ const Value t99959 = self; ({ const Value t99960[] = {st4_46047}; invoke(t99959, NM(268), SITE(65697), t99960, uint32_t(1)); }); }); (num(t99962) * (0.3 + (0.7 * num(({ const Value t99961 = self; invoke(t99961, NM(1274), SITE(65698), nullptr, uint32_t(0)); }))))); }); set(self, NM(469), Value(t99963), SITE(65699)); t99963; });
(void)({ const Value t99966 = ({ const Value t99964 = self; ({ const Value t99965[] = {st4_46047, Value(2.2)}; invoke(t99964, NM(268), SITE(65700), t99965, uint32_t(2)); }); }); set(self, NM(1403), t99966, SITE(65701)); t99966; });
}
}
if ((open10_46053 && less(get(T4_46049, NM(891), SITE(65702)), Value(0.02), 1))) {
{
(void)({ const Value t99967 = self; const Value t99969 = get(t99967, NM(469), SITE(65703)); const double t99970 = (num(t99969) - num(dt_46042)); set(t99967, NM(469), Value(t99970), SITE(65704)); t99970; });
(void)({ const Value t99971 = self; const Value t99973 = get(t99971, NM(1403), SITE(65705)); const double t99974 = (num(t99973) - num(dt_46042)); set(t99971, NM(1403), Value(t99974), SITE(65706)); t99974; });
}
}
if (((equal(N8_46046, Value(1.0)) && !truthy(get(st4_46047, NM(820), SITE(65707)))) && !truthy(get(get(T4_46049, NM(522), SITE(65708)), NM(171), SITE(65709))))) {
(void)({ const Value t99975 = self; ({ const Value t99976[] = {dt_46042, s2_46043, v_46044, st4_46047, Value(open10_46053), time_46051}; invoke(t99975, NM(371), SITE(65710), t99976, uint32_t(6)); }); });
} else {
(void)({ const Value t99977 = null; set(self, NM(1153), t99977, SITE(65711)); t99977; });
}
if (((((equal(N8_46046, Value(1.0)) && !truthy(get(st4_46047, NM(820), SITE(65712)))) && !truthy(get(get(T4_46049, NM(522), SITE(65713)), NM(171), SITE(65714)))) && less(v_46044, Value(3.0), 2)) && less(get(T4_46049, NM(892), SITE(65715)), Value(0.3), 1))) {
{
for (Walk t99978(l_46050); t99978.next();) { Value o_46056 = t99978.now();
if ((less(get(o_46056, NM(85), SITE(65716)), Value(0.0), 0) && !truthy(get(o_46056, NM(497), SITE(65717))))) {
{
double d_46057 = (num(get(o_46056, NM(81), SITE(65718))) - num(s2_46043));
if (((d_46057 > (((-num(({ Value t99979 = get(o_46056, NM(11), SITE(65719)); add(t99979, get(T4_46049, NM(11), SITE(65720))); }))) / 2.0) - 1.0)) && (d_46057 < (40.0 + (num(get(o_46056, NM(141), SITE(65721))) * 3.2))))) {
{
(void)({ const Value t99980 = self; ({ const Value t99981[] = {o_46056, Value((-0.72)), Value(0.5), Value(true)}; invoke(t99980, NM(1900), SITE(65722), t99981, uint32_t(4)); }); });
if ((less(get(o_46056, NM(141), SITE(65723)), Value(6.0), 1) && (d_46057 > 0.0))) {
(void)({ const double t99983 = Jmax(num(({ const Value t99982 = get(o_46056, NM(1809), SITE(65724)); truthy(t99982) ? t99982 : Value(0.0); })), 0.2); set(o_46056, NM(1809), Value(t99983), SITE(65725)); t99983; });
}
}
}
}
}
}
}
}
for (Walk t99984(l_46050); t99984.next();) { Value o_46058 = t99984.now();
if (((((!truthy(get(o_46058, NM(497), SITE(65726))) && (({ Value t99985 = get(o_46058, NM(2546), SITE(65727)); equal(t99985, ({ 0.0; undefined; })); }) || (less(get(o_46058, NM(2547), SITE(65728)), time_46051, 1) && less(({ const Value t99986 = self; ({ const Value t99987[] = {o_46058}; invoke(t99986, NM(493), SITE(65729), t99987, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_46058, NM(141), SITE(65730)), Value(4.0), 1) || !truthy(get(get(get(T4_46049, NM(32), SITE(65731)), NM(62), SITE(65732)), NM(2548), SITE(65733))))) && less((less(get(o_46058, NM(85), SITE(65738)), Value(0.0), 1) ? get(get(o_46058, NM(524), SITE(65734)), NM(86), SITE(65735)) : get(get(o_46058, NM(524), SITE(65736)), NM(191), SITE(65737))), Value(1.5), 0)) && less(({ const Value t99988 = self; ({ const Value t99989[] = {o_46058}; invoke(t99988, NM(493), SITE(65739), t99989, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t99990 = self; ({ const Value t99991[] = {o_46058, dt_46042, st4_46047, s2_46043, v_46044}; invoke(t99990, NM(2549), SITE(65740), t99991, uint32_t(5)); }); });
}
}
if (((((equal(N8_46046, Value(1.0)) && !truthy(get(st4_46047, NM(820), SITE(65741)))) && !truthy(get(get(T4_46049, NM(522), SITE(65742)), NM(171), SITE(65743)))) && less(v_46044, Value(3.0), 1)) && (less(get(T4_46049, NM(892), SITE(65744)), Value(0.15), 1) || less(get(T4_46049, NM(1432), SITE(65745)), Value(0.3), 1)))) {
(void)({ const Value t99992 = self; ({ const Value t99993[] = {T4_46049, dt_46042, st4_46047, s2_46043, v_46044}; invoke(t99992, NM(2549), SITE(65746), t99993, uint32_t(5)); }); });
}
if (truthy(({ const Value t99995 = ({ const Value t99994 = was_46052; !truthy(t99994) ? t99994 : Value(!truthy(get(self, NM(2543), SITE(65747)))); }); !truthy(t99995) ? t99995 : Value(less(get(was_46052, NM(6), SITE(65748)), Value(0.0), 0)); }))) {
(void)({ const Value t99998 = ((({ const double t99997 = (num(({ const Value t99996 = get(was_46052, NM(37), SITE(65749)); !t99996.none() ? t99996 : Value(0.5); })) - num(dt_46042)); set(was_46052, NM(37), Value(t99997), SITE(65750)); t99997; }) > 0.0) ? was_46052 : null); set(self, NM(2543), t99998, SITE(65751)); t99998; });
}
if (truthy(({ const Value t100003 = get(self, NM(2236), SITE(65752)); !truthy(t100003) ? t100003 : Value((({ const Value t99999 = get(self, NM(2236), SITE(65753)); const Value t100001 = get(t99999, NM(93), SITE(65754)); const double t100002 = (num(t100001) - num(dt_46042)); set(t99999, NM(93), Value(t100002), SITE(65755)); t100002; }) < 0.0)); }))) {
(void)({ const Value t100004 = null; set(self, NM(2236), t100004, SITE(65756)); t100004; });
}
for (Walk t100005(get(self, NM(2201), SITE(65757))); t100005.next();) { const Value t100006 = listOf(t100005.now()); Value o_46059 = element(t100006, 0.0); Value e_46060 = element(t100006, 1.0);
if ((!truthy(({ const Value t100007 = l_46050; ({ const Value t100008[] = {o_46059}; invoke(t100007, NM(241), SITE(65758), t100008, uint32_t(1)); }); })) || ((num(time_46051) - num(get(e_46060, NM(93), SITE(65759)))) > 30.0))) {
(void)({ const Value t100009 = get(self, NM(2201), SITE(65760)); ({ const Value t100010[] = {o_46059}; invoke(t100009, NM(471), SITE(65761), t100010, uint32_t(1)); }); });
}
}
for (Walk t100011(l_46050); t100011.next();) { Value o_46061 = t100011.now();
if (!truthy(get(o_46061, NM(497), SITE(65762)))) {
{
Value z2_46062 = ({ const Value t100012 = get(T4_46049, NM(32), SITE(65763)); ({ const Value t100013[] = {get(o_46061, NM(81), SITE(65764)), get(o_46061, NM(6), SITE(65765)), get(o_46061, NM(85), SITE(65766))}; invoke(t100012, NM(74), SITE(65767), t100013, uint32_t(3)); }); });
(void)({ const Value t100020 = ({ const Value t100014[] = {Value((less(get(o_46061, NM(85), SITE(65772)), Value(0.0), 1) ? ((num(({ const Value t100015 = T4_46049; ({ const Value t100016[] = {get(o_46061, NM(524), SITE(65768))}; invoke(t100015, NM(2550), SITE(65769), t100016, uint32_t(1)); }); })) - num(z2_46062)) + 0.85) : ({ Value t100019 = add(z2_46062, Value(0.85)); (num(t100019) - num(({ const Value t100017 = T4_46049; ({ const Value t100018[] = {get(o_46061, NM(524), SITE(65770))}; invoke(t100017, NM(2551), SITE(65771), t100018, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t100014, uint32_t(3)); }); set(o_46061, NM(1109), t100020, SITE(65773)); t100020; });
}
}
}
Value z_46054 = add(Value(30.0), ({ const Value t100021[] = {q2_46045, get(T4_46049, NM(892), SITE(65774))}; call(G.oursAt_41, undefined, t100021, uint32_t(2)); }));
(void)({ const Value t100029 = (truthy(({ const Value t100028 = get(st4_46047, NM(820), SITE(65777)); truthy(t100028) ? t100028 : Value(less(v_46044, Value(2.0), 0)); })) ? Value(0.0) : ({ const Value t100022[] = {Value((({ double t100027 = (num(({ const Value t100023 = T4_46049; ({ const Value t100024[] = {q2_46045}; invoke(t100023, NM(2550), SITE(65775), t100024, uint32_t(1)); }); })) - num(z_46054)); Jmax(t100027, (num(z_46054) - num(({ const Value t100025 = T4_46049; ({ const Value t100026[] = {q2_46045}; invoke(t100025, NM(2551), SITE(65776), t100026, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t100022, uint32_t(3)); })); set(self, NM(1109), t100029, SITE(65778)); t100029; });
return undefined;
}
// back 19441
Value w6914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46174 = c[0]; Value tm_46175 = c[1]; 
if (equal(M6_46174, get(self, NM(798), SITE(66031)))) {
{
(void)({ const Value t100268 = made(SHAPE(1204), {Value(0.0), Value(true), Value((less(tm_46175, Value(2.2), 0) && less(get(M6_46174, NM(892), SITE(66032)), Value(0.4), 1)))}); set(self, NM(2543), t100268, SITE(66033)); t100268; });
if ((less(get(M6_46174, NM(892), SITE(66034)), Value(0.5), 1) && !truthy(get(self, NM(2560), SITE(66035))))) {
{
(void)({ const bool t100269 = true; set(self, NM(2560), Value(t100269), SITE(66036)); t100269; });
({ const Value t100270 = get(self, NM(2147), SITE(66037)); const Value t100272 = get(t100270, NM(508), SITE(66038)); const double t100273 = (num(t100272) + 1.0); set(t100270, NM(508), Value(t100273), SITE(66039)); t100273; });
}
}
if (less(get(M6_46174, NM(892), SITE(66040)), Value(0.1), 0)) {
(void)({ const bool t100274 = false; set(self, NM(2560), Value(t100274), SITE(66041)); t100274; });
}
}
} else {
{
(void)({ const double t100275 = 0.0; set(M6_46174, NM(493), Value(t100275), SITE(66042)); t100275; });
(void)({ const double t100276 = 0.0; set(M6_46174, NM(2561), Value(t100276), SITE(66043)); t100276; });
(void)({ const double t100277 = 0.0; set(M6_46174, NM(1900), Value(t100277), SITE(66044)); t100277; });
(void)({ const double t100278 = 0.4; set(M6_46174, NM(2544), Value(t100278), SITE(66045)); t100278; });
(void)({ const bool t100279 = true; set(M6_46174, NM(991), Value(t100279), SITE(66046)); t100279; });
}
}
return undefined;
}
// fresh 19848
Value w6960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100783 = 0.0; set(self, NM(156), Value(t100783), SITE(66524)); t100783; });
(void)({ const Value t100784 = null; set(self, NM(107), t100784, SITE(66525)); t100784; });
(void)({ const Value t100785 = null; set(self, NM(524), t100785, SITE(66526)); t100785; });
(void)({ const Value t100786 = null; set(self, NM(267), t100786, SITE(66527)); t100786; });
(void)({ const Value t100787 = null; set(self, NM(545), t100787, SITE(66528)); t100787; });
(void)({ const bool t100788 = false; set(self, NM(356), Value(t100788), SITE(66529)); t100788; });
(void)({ const double t100789 = 0.0; set(self, NM(2552), Value(t100789), SITE(66530)); t100789; });
(void)({ const Value t100790 = get(self, NM(1405), SITE(66531)); ({ const Value t100791[] = {Value(0.0)}; invoke(t100790, NM(134), SITE(66532), t100791, uint32_t(1)); }); });
(void)({ const double t100792 = 0.0; set(self, NM(2576), Value(t100792), SITE(66533)); t100792; });
return undefined;
}
// want 20023
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46468 = c[0]; Value s2_46469 = c[1]; Value v_46470 = c[2]; Value N8_46471 = c[3]; 
Value T4_46472 = get(self, NM(798), SITE(66707));
(void)({ const Value t100958 = self; ({ const Value t100959[] = {s2_46469, v_46470, N8_46471}; invoke(t100958, NM(385), SITE(66708), t100959, uint32_t(3)); }); });
(void)({ const Value t100960 = self; invoke(t100960, NM(418), SITE(66709), nullptr, uint32_t(0)); });
(void)({ const Value t100961 = self; ({ const Value t100962[] = {dt_46468, s2_46469, v_46470, N8_46471}; invoke(t100961, NM(2577), SITE(66710), t100962, uint32_t(4)); }); });
Value q2_46473 = get(T4_46472, NM(442), SITE(66711)); Value me_46474 = ({ const Value t100963 = self; ({ const Value t100964[] = {get(T4_46472, NM(892), SITE(66712))}; invoke(t100963, NM(33), SITE(66713), t100964, uint32_t(1)); }); }); Value goal_46475 = ({ const Value t100965 = self; ({ const Value t100966[] = {get(self, NM(493), SITE(66714))}; invoke(t100965, NM(33), SITE(66715), t100966, uint32_t(1)); }); });
Value to_46476 = goal_46475;
Value G14_46477 = get(self, NM(267), SITE(66716));
if (truthy(({ const Value t100973 = G14_46477; !truthy(t100973) ? t100973 : Value((((({ Value t100967 = get(T4_46472, NM(94), SITE(66717)); less(t100967, get(G14_46477, NM(837), SITE(66718)), 1); }) || !truthy(({ const Value t100968 = get(T4_46472, NM(156), SITE(66719)); ({ const Value t100969[] = {get(G14_46477, NM(80), SITE(66720))}; invoke(t100968, NM(241), SITE(66721), t100969, uint32_t(1)); }); }))) || ({ Value t100971 = get(get(G14_46477, NM(80), SITE(66722)), NM(81), SITE(66723)); less(t100971, Value(((num(s2_46469) - (num(({ Value t100970 = get(get(G14_46477, NM(80), SITE(66724)), NM(11), SITE(66725)); add(t100970, get(T4_46472, NM(11), SITE(66726))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t100972 = get(self, NM(493), SITE(66727)); !equal(t100972, get(G14_46477, NM(493), SITE(66728))); }))); }))) {
(void)({ const Value t100974 = null; set(self, NM(267), t100974, SITE(66729)); t100974; });
}
if (truthy(get(self, NM(267), SITE(66730)))) {
{
(void)(to_46476 = Value(({ Value t100975 = to_46476; Jmax(num(t100975), num(get(G14_46477, NM(6), SITE(66731)))); })));
(void)({ const bool t100976 = true; set(T4_46472, NM(916), Value(t100976), SITE(66732)); t100976; });
(void)({ const double t100977 = 0.0; set(self, NM(2576), Value(t100977), SITE(66733)); t100977; });
}
}
if (less(get(self, NM(2576), SITE(66734)), Value(0.0), 1)) {
{
(void)({ const Value t100978 = self; const Value t100980 = get(t100978, NM(2576), SITE(66735)); const double t100981 = (num(t100980) - num(dt_46468)); set(t100978, NM(2576), Value(t100981), SITE(66736)); t100981; });
if (!truthy(get(self, NM(107), SITE(66737)))) {
(void)(to_46476 = Value(({ Value t100982 = to_46476; Jmin(num(t100982), (num(get(q2_46473, NM(86), SITE(66738))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(545), SITE(66739)), null) && equal(get(self, NM(107), SITE(66740)), null)) && ({ Value t100983 = get(T4_46472, NM(892), SITE(66741)); less(t100983, Value((num(get(q2_46473, NM(86), SITE(66742))) - 0.5)), 1); }))) {
(void)({ const bool t100984 = true; set(T4_46472, NM(916), Value(t100984), SITE(66743)); t100984; });
}
for (Walk t100985(get(T4_46472, NM(156), SITE(66744))); t100985.next();) { Value o_46480 = t100985.now();
if (((less(get(o_46480, NM(85), SITE(66745)), Value(0.0), 1) && !truthy(get(o_46480, NM(497), SITE(66746)))) && (std::fabs((num(to_46476) - num(me_46474))) > 0.05))) {
{
Value NEAR3_46481 = ({ const Value t100986 = self; ({ const Value t100987[] = {o_46480}; invoke(t100986, NM(173), SITE(66747), t100987, uint32_t(1)); }); }); double d_46482 = (num(get(o_46480, NM(81), SITE(66748))) - num(s2_46469)); double half5_46483 = (num(({ Value t100988 = get(o_46480, NM(11), SITE(66749)); add(t100988, get(T4_46472, NM(11), SITE(66750))); })) / 2.0); double g_46484 = (d_46482 - half5_46483); double rel_46485 = (num(v_46470) - num(get(o_46480, NM(141), SITE(66751)))); double lat2_46486 = std::fabs((num(get(o_46480, NM(6), SITE(66752))) - num(me_46474)));
if (((((d_46482 < 0.0) || (rel_46485 < 4.0)) || (less(Value(std::fabs(({ Value t100990 = ({ const Value t100989 = get(o_46480, NM(2546), SITE(66753)); !t100989.none() ? t100989 : get(o_46480, NM(6), SITE(66754)); }); (num(t100990) - num(to_46476)); }))), NEAR3_46481, 1) && ((({ Value t100991 = get(o_46480, NM(2546), SITE(66755)); equal(t100991, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t100992 = get(o_46480, NM(6), SITE(66756)); (num(t100992) - num(to_46476)); }))), NEAR3_46481, 3)) || less(({ const Value t100993 = get(self, NM(616), SITE(66757)); ({ const Value t100994[] = {o_46480, Value(({ double t100996 = (num(NEAR3_46481) - std::fabs(({ Value t100995 = get(o_46480, NM(6), SITE(66758)); (num(t100995) - num(to_46476)); }))); (t100996 * G.LANE_32); }))}; invoke(t100993, NM(2444), SITE(66759), t100994, uint32_t(2)); }); }), Value((Jmax(0.0, g_46484) / rel_46485)), 0)))) || ((lat2_46486 < (num(NEAR3_46481) - 0.1)) && ({ Value t100997 = get(o_46480, NM(2546), SITE(66760)); equal(t100997, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_46487 = (((Jmax(0.0, g_46484) + (2.0 * half5_46483)) + 1.0) / rel_46485);
if ((((pass2_46487 > 3.0) || ((g_46484 / rel_46485) > 1.2)) || (({ Value t100998 = get(o_46480, NM(2546), SITE(66761)); equal(t100998, ({ 0.0; undefined; })); }) && (((lat2_46486 - num(NEAR3_46481)) / 1.2) > pass2_46487)))) {
continue;
}
(void)(to_46476 = Value((less(to_46476, me_46474, 1) ? ({ Value t100999 = to_46476; Jmin(num(t100999), Jmax(num(me_46474), ((num(get(o_46480, NM(6), SITE(66762))) - num(NEAR3_46481)) - 0.04))); }) : ({ Value t101000 = to_46476; Jmax(num(t101000), Jmin(num(me_46474), num(add(add(get(o_46480, NM(6), SITE(66763)), NEAR3_46481), Value(0.04))))); }))));
if (less(Value(lat2_46486), NEAR3_46481, 0)) {
(void)(to_46476 = me_46474);
}
}
}
}
bool gives_46478 = false;
for (Walk t101001(get(T4_46472, NM(156), SITE(66764))); t101001.next();) { Value o_46488 = t101001.now();
if ((less(get(o_46488, NM(85), SITE(66765)), Value(0.0), 0) && ({ Value t101002 = get(o_46488, NM(2578), SITE(66766)); !equal(t101002, ({ 0.0; undefined; })); }))) {
{
if (({ Value t101004 = get(o_46488, NM(81), SITE(66767)); less(t101004, Value((num(s2_46469) - (num(({ Value t101003 = get(o_46488, NM(11), SITE(66768)); add(t101003, get(T4_46472, NM(11), SITE(66769))); })) / 2.0))), 0); })) {
(void)({ const Value t101005 = ({ 0.0; undefined; }); set(o_46488, NM(2578), t101005, SITE(66770)); t101005; });
} else {
if (({ double t101008 = (num(get(o_46488, NM(81), SITE(66771))) - num(s2_46469)); (t101008 < ({ double t101007 = (num(({ Value t101006 = get(o_46488, NM(11), SITE(66772)); add(t101006, get(T4_46472, NM(11), SITE(66773))); })) / 2.0); (t101007 + (num(add(v_46470, get(o_46488, NM(141), SITE(66774)))) * 2.2)); })); })) {
(void)(gives_46478 = true);
}
}
}
}
}
{ double pass2_46489 = 0.0; bool found2_46490 = false;
for (; ((gives_46478 && !found2_46490) && (pass2_46489 < 3.0)); (pass2_46489 = (pass2_46489 + 1.0))) {
{
Value no_46491 = Value(array());
for (Walk t101010(get(T4_46472, NM(156), SITE(66775))); t101010.next();) { Value o_46495 = t101010.now();
{
if (truthy(({ const Value t101013 = ({ const Value t101012 = get(o_46495, NM(497), SITE(66776)); truthy(t101012) ? t101012 : Value((((pass2_46489 > 0.0) && less(get(o_46495, NM(85), SITE(66777)), Value(0.0), 0)) && ({ Value t101011 = get(o_46495, NM(2578), SITE(66778)); equal(t101011, ({ 0.0; undefined; })); }))); }); truthy(t101013) ? t101013 : Value(((pass2_46489 > 1.0) && less(get(o_46495, NM(85), SITE(66779)), Value(0.0), 1))); }))) {
continue;
}
double d_46496 = (num(get(o_46495, NM(81), SITE(66780))) - num(s2_46469)); double half5_46497 = (num(({ Value t101014 = get(o_46495, NM(11), SITE(66781)); add(t101014, get(T4_46472, NM(11), SITE(66782))); })) / 2.0); double u_46498 = (num(v_46470) - ({ Value t101015 = get(o_46495, NM(141), SITE(66783)); (num(t101015) * num(get(o_46495, NM(85), SITE(66784)))); }));
if (((d_46496 < ((-half5_46497) - 0.5)) || (d_46496 > (half5_46497 + (less(get(o_46495, NM(85), SITE(66785)), Value(0.0), 0) ? (u_46498 * 2.2) : Jmax(1.0, (u_46498 * 1.4))))))) {
continue;
}
double n3_46499 = (num(({ const Value t101016 = self; ({ const Value t101017[] = {o_46495}; invoke(t101016, NM(173), SITE(66786), t101017, uint32_t(1)); }); })) - 0.03); Value y_46500 = ({ const Value t101018 = self; ({ const Value t101019[] = {o_46495}; invoke(t101018, NM(897), SITE(66787), t101019, uint32_t(1)); }); }); Value w_46501 = (less(get(o_46495, NM(85), SITE(66801)), Value(0.0), 1) ? ({ const Value t101020 = get(o_46495, NM(2546), SITE(66788)); !t101020.none() ? t101020 : y_46500; }) : Value(({ double t101029 = ({ Value t101028 = ({ const Value t101027 = get(o_46495, NM(2578), SITE(66789)); !t101027.none() ? t101027 : (({ Value t101026 = get(o_46495, NM(2546), SITE(66800)); equal(t101026, ({ 0.0; undefined; })); }) ? ({ const Value t101021 = get(T4_46472, NM(32), SITE(66790)); ({ const Value t101022[] = {get(o_46495, NM(81), SITE(66791)), get(o_46495, NM(6), SITE(66792)), Value((-1.0))}; invoke(t101021, NM(74), SITE(66793), t101022, uint32_t(3)); }); }) : ({ const Value t101023 = get(T4_46472, NM(32), SITE(66794)); ({ const Value t101024[] = {get(o_46495, NM(81), SITE(66795)), Value(({ Value t101025 = get(o_46495, NM(2546), SITE(66796)); (num(t101025) - num(get(get(o_46495, NM(524), SITE(66797)), NM(191), SITE(66798)))); })), Value((-1.0))}; invoke(t101023, NM(74), SITE(66799), t101024, uint32_t(3)); }); })); }); (num(t101028) - G.OURS_33); }); (t101029 / G.LANE_32); })));
(void)({ const Value t101030 = no_46491; ({ const Value t101031[] = {Value((Jmin(num(y_46500), num(w_46501)) - n3_46499)), Value((Jmax(num(y_46500), num(w_46501)) + n3_46499)), Value((Jmax(0.0, (d_46496 - half5_46497)) / Jmax(1.0, u_46498)))}; invoke(t101030, NM(5), SITE(66802), t101031, uint32_t(3)); }); });
}
}
double top2_46492 = (equal(get(self, NM(545), SITE(66804)), null) ? ({ double t101036 = ({ double t101035 = (({ Value t101034 = ({ const Value t101032[] = {q2_46473}; call(G.farOf_43, undefined, t101032, uint32_t(1)); }); (num(t101034) - num(({ const Value t101033[] = {T4_46472}; call(G.halfOf_635, undefined, t101033, uint32_t(1)); }))); }) - 0.1); (t101035 - G.OURS_33); }); (t101036 / G.LANE_32); }) : Jmax(0.0, (num(get(q2_46473, NM(86), SITE(66803))) - 1.0)));
Value c2_46494 = null;
for (Walk t101037(({ Arr* t101038 = array(4); t101038->push(to_46476); t101038->push(me_46474); t101038->push(Value(0.0)); spread(t101038, ({ const Value t101039 = no_46491; ({ const Value t101040[] = {Value(function(w6978, "", 2, {}, 2))}; invoke(t101039, NM(4), SITE(66805), t101040, uint32_t(1)); }); })); Value{t101038}; })); t101037.next();) { Value x2_46506 = t101037.now();
if ((f6977(x2_46506, top2_46492, no_46491, me_46474) && (equal(c2_46494, null) || ({ double t101043 = std::fabs((num(x2_46506) - num(me_46474))); (t101043 < ({ double t101042 = std::fabs((num(c2_46494) - num(me_46474))); (t101042 - (({ Value t101041 = c2_46494; equal(t101041, to_46476); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_46494 = x2_46506);
}
}
if (!equal(c2_46494, null)) {
{
(void)(to_46476 = c2_46494);
(void)({ const bool t101044 = (found2_46490 = true); set(T4_46472, NM(916), Value(t101044), SITE(66806)); t101044; });
}
} else {
if ((pass2_46489 == 2.0)) {
(void)(gives_46478 = false);
}
}
}
} }
if (!gives_46478) {
{
for (Walk t101045(get(T4_46472, NM(156), SITE(66807))); t101045.next();) { Value o_46507 = t101045.now();
if (((less(get(o_46507, NM(85), SITE(66808)), Value(0.0), 0) && !truthy(get(o_46507, NM(497), SITE(66809)))) && (std::fabs((num(to_46476) - num(me_46474))) > 0.05))) {
{
double d_46508 = (num(get(o_46507, NM(81), SITE(66810))) - num(s2_46469)); double half5_46509 = (num(({ Value t101046 = get(o_46507, NM(11), SITE(66811)); add(t101046, get(T4_46472, NM(11), SITE(66812))); })) / 2.0);
if (((d_46508 < ((-half5_46509) - 0.5)) || (d_46508 > (half5_46509 + (num(add(v_46470, get(o_46507, NM(141), SITE(66813)))) * 2.6))))) {
continue;
}
double t_46510 = (Jmax(0.0, (d_46508 - half5_46509)) / Jmax(2.0, num(add(v_46470, get(o_46507, NM(141), SITE(66814)))))); Value NEAR3_46511 = add(({ const Value t101047 = self; ({ const Value t101048[] = {o_46507}; invoke(t101047, NM(173), SITE(66815), t101048, uint32_t(1)); }); }), Value(0.03)); Value y_46512 = ({ const Value t101049 = self; ({ const Value t101050[] = {o_46507}; invoke(t101049, NM(897), SITE(66816), t101050, uint32_t(1)); }); }); Value f3_46513 = (({ Value t101055 = get(o_46507, NM(2546), SITE(66821)); equal(t101055, ({ 0.0; undefined; })); }) ? y_46512 : Value(({ double t101054 = ({ Value t101053 = ({ const Value t101051 = get(T4_46472, NM(32), SITE(66817)); ({ const Value t101052[] = {get(o_46507, NM(81), SITE(66818)), get(o_46507, NM(479), SITE(66819)), Value((-1.0))}; invoke(t101051, NM(74), SITE(66820), t101052, uint32_t(3)); }); }); (num(t101053) - G.OURS_33); }); (t101054 / G.LANE_32); }))); double lo_46514 = (Jmin(num(y_46512), num(f3_46513)) - num(NEAR3_46511)); Value hi_46515 = add(Value(Jmax(num(y_46512), num(f3_46513))), NEAR3_46511);
if ((less(me_46474, Value(lo_46514), 1) && less(me_46474, hi_46515, 0))) {
{
if ((((({ Value t101056 = get(o_46507, NM(2546), SITE(66822)); !equal(t101056, ({ 0.0; undefined; })); }) && (({ double t101057 = (num(f3_46513) - num(me_46474)); (t101057 * (num(to_46476) - num(me_46474))); }) > 0.0)) && ({ double t101058 = std::fabs((num(f3_46513) - num(me_46474))); less(Value(t101058), add(Value(std::fabs((num(to_46476) - num(me_46474)))), NEAR3_46511), 0); })) && (t_46510 < 1.5))) {
(void)(to_46476 = me_46474);
}
continue;
}
}
if ((less(to_46476, me_46474, 1) ? (less(to_46476, Value(lo_46514), 2) || less(me_46474, hi_46515, 3)) : (less(to_46476, hi_46515, 3) || less(me_46474, Value(lo_46514), 2)))) {
continue;
}
if ((({ Value t101059 = get(o_46507, NM(2546), SITE(66823)); equal(t101059, ({ 0.0; undefined; })); }) || (t_46510 > 1.4))) {
{
Value h4_46516 = ({ const Value t101060[] = {T4_46472}; call(G.halfOf_635, undefined, t101060, uint32_t(1)); }); Value B8_46517 = made(SHAPE(1214), {Value((({ double t101062 = G.OURS_33; (t101062 + ({ double t101061 = G.LANE_32; (t101061 * Jmin(num(to_46476), num(me_46474))); })); }) - num(h4_46516))), add(Value(({ double t101064 = G.OURS_33; (t101064 + ({ double t101063 = G.LANE_32; (t101063 * Jmax(num(to_46476), num(me_46474))); })); })), h4_46516)}); Value r_46518 = ({ const Value t101065 = self; ({ const Value t101066[] = {o_46507, Value(t_46510), B8_46517, Value((t_46510 + 1.8)), Value(true)}; invoke(t101065, NM(1204), SITE(66824), t101066, uint32_t(5)); }); });
if (truthy(({ const Value t101067 = r_46518; !truthy(t101067) ? t101067 : Value(less(get(r_46518, NM(2569), SITE(66825)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_46476 = Value((less(to_46476, me_46474, 1) ? Jmax(num(me_46474), lo_46514) : Jmin(num(me_46474), num(hi_46515)))));
}
}
}
}
}
for (Walk t101068(get(T4_46472, NM(156), SITE(66826))); t101068.next();) { Value o_46519 = t101068.now();
if (((less(get(o_46519, NM(85), SITE(66827)), Value(0.0), 1) && !truthy(get(o_46519, NM(497), SITE(66828)))) && ({ double t101071 = std::fabs((num(get(o_46519, NM(81), SITE(66829))) - num(s2_46469))); (t101071 < ({ double t101070 = (num(({ Value t101069 = get(o_46519, NM(11), SITE(66830)); add(t101069, get(T4_46472, NM(11), SITE(66831))); })) / 2.0); (t101070 + (less(get(o_46519, NM(81), SITE(66833)), s2_46469, 0) ? (1.4 + (Jmax(0.0, (num(get(o_46519, NM(141), SITE(66832))) - num(v_46470))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR3_46520 = ({ const Value t101072 = self; ({ const Value t101073[] = {o_46519}; invoke(t101072, NM(173), SITE(66834), t101073, uint32_t(1)); }); }); double d_46521 = (num(get(o_46519, NM(6), SITE(66835))) - num(me_46474));
if ((std::fabs(d_46521) < 0.02)) {
continue;
}
if (((d_46521 > 0.0) && ({ Value t101074 = to_46476; less(t101074, Value((num(get(o_46519, NM(6), SITE(66836))) - num(NEAR3_46520))), 1); }))) {
(void)(to_46476 = Value(({ Value t101076 = to_46476; Jmin(num(t101076), ({ double t101075 = (num(me_46474) - 0.1); Jmax(t101075, (num(get(o_46519, NM(6), SITE(66837))) - num(NEAR3_46520))); })); })));
} else {
if (((d_46521 < 0.0) && ({ Value t101077 = to_46476; less(t101077, add(get(o_46519, NM(6), SITE(66838)), NEAR3_46520), 0); }))) {
(void)(to_46476 = Value(({ Value t101079 = to_46476; Jmax(num(t101079), ({ Value t101078 = add(me_46474, Value(0.1)); Jmin(num(t101078), num(add(get(o_46519, NM(6), SITE(66839)), NEAR3_46520))); })); })));
}
}
}
}
}
Value x_46479 = Value(({ Value t101082 = ({ const Value t101080 = self; ({ const Value t101081[] = {to_46476, q2_46473}; invoke(t101080, NM(892), SITE(66840), t101081, uint32_t(2)); }); }); Jmax(num(t101082), Jmin(num(get(self, NM(493), SITE(66841))), (-0.15))); }));
{
Value e_46522 = ({ const Value t101083 = self; ({ const Value t101084[] = {Value(({ double t101089 = ({ double t101088 = (({ Value t101087 = ({ const Value t101085[] = {q2_46473}; call(G.farOf_43, undefined, t101085, uint32_t(1)); }); (num(t101087) - num(({ const Value t101086[] = {T4_46472}; call(G.halfOf_635, undefined, t101086, uint32_t(1)); }))); }) - 0.1); (t101088 - G.OURS_33); }); (t101089 / G.LANE_32); })), q2_46473}; invoke(t101083, NM(892), SITE(66842), t101084, uint32_t(2)); }); });
if ((less(x_46479, e_46522, 1) && less(x_46479, Value(0.3), 1))) {
(void)(x_46479 = e_46522);
}
}
if (!equal(({ const Value t101090 = self; ({ const Value t101091[] = {s2_46469, Value(Jmax(4.0, (num(v_46470) * 0.35)))}; invoke(t101090, NM(480), SITE(66843), t101091, uint32_t(2)); }); }), null)) {
(void)(x_46479 = Value((({ Value t101094 = get(T4_46472, NM(892), SITE(66846)); less(t101094, Value((num(get(q2_46473, NM(86), SITE(66847))) - 0.5)), 1); }) ? ({ Value t101092 = x_46479; Jmax(num(t101092), num(get(q2_46473, NM(86), SITE(66844)))); }) : ({ Value t101093 = x_46479; Jmin(num(t101093), Jmax(0.0, (num(get(q2_46473, NM(86), SITE(66845))) - 1.0))); }))));
}
return ({ const Value t101095 = x_46479; set(self, NM(2552), t101095, SITE(66848)); t101095; });
}
// halt 20727
Value w7025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46803 = c[0]; 
Value r_46804 = null;
for (Walk t102075(get(self, NM(2545), SITE(67947))); t102075.next();) { Value h4_46805 = t102075.now();
if (truthy(get(h4_46805, NM(233), SITE(67948)))) {
{
double d_46806 = ({ double t102077 = (({ double t102076 = (num(get(h4_46805, NM(81), SITE(67949))) - num(s2_46803)); (t102076 - num(get(h4_46805, NM(314), SITE(67950)))); }) - 7.5); (t102077 - (num(get(self, NM(11), SITE(67951))) / 2.0)); });
if ((((d_46806 > (-1.0)) && (!truthy(r_46804) || less(Value(d_46806), get(r_46804, NM(755), SITE(67952)), 0))) && !({ Value t102078 = get(self, NM(2599), SITE(67953)); equal(t102078, get(h4_46805, NM(81), SITE(67954))); }))) {
(void)(r_46804 = made(SHAPE(1223), {Value(d_46806), Value(0.0), get(h4_46805, NM(81), SITE(67955))}));
}
}
}
}
if ((!truthy(r_46804) || less(get(r_46804, NM(755), SITE(67956)), Value(260.0), 1))) {
return null;
}
for (Walk t102079(get(self, NM(156), SITE(67957))); t102079.next();) { Value o_46807 = t102079.now();
if (((less(get(o_46807, NM(85), SITE(67958)), Value(0.0), 1) && !truthy(get(o_46807, NM(497), SITE(67959)))) && (std::fabs(({ Value t102080 = get(o_46807, NM(6), SITE(67960)); (num(t102080) - Jmax(0.0, num(get(self, NM(892), SITE(67961))))); })) < 0.5))) {
{
double d_46808 = (({ double t102082 = (num(get(o_46807, NM(81), SITE(67962))) - num(s2_46803)); (t102082 - (num(({ Value t102081 = get(o_46807, NM(11), SITE(67963)); add(t102081, get(self, NM(11), SITE(67964))); })) / 2.0)); }) - 2.5);
if ((((d_46808 > (-1.0)) && less(Value(d_46808), get(r_46804, NM(755), SITE(67965)), 0)) && ({ Value t102083 = get(o_46807, NM(81), SITE(67966)); less(t102083, get(r_46804, NM(81), SITE(67967)), 0); }))) {
(void)(r_46804 = made(SHAPE(1223), {Value(d_46808), Value((less(get(o_46807, NM(141), SITE(67969)), Value(1.0), 0) ? 0.0 : (num(get(o_46807, NM(141), SITE(67968))) * 0.6))), get(r_46804, NM(81), SITE(67970))}));
}
}
}
}
return r_46804;
}
// clap 21747
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value t_47139 = c[0]; 
Value u_47140 = ({ const Value t103079[] = {({ const Value t103080[] = {Value((num(t_47139) * 8.0))}; call(G.sin2_668, undefined, t103080, uint32_t(1)); })}; call(G.abs_670, undefined, t103079, uint32_t(1)); });
return made(SHAPE(1233), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_47140))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_47140))))}), Value((0.04 * num(({ const Value t103081[] = {Value((num(t_47139) * 4.0))}; call(G.sin2_668, undefined, t103081, uint32_t(1)); }))))});
}
// function 22645
Value w7176(const Call& c) { (void)c;   const Value s2_47228 = c.fn->held_()[0];  Value i_47231 = c[0]; 
return ({ const Value t103232[] = {({ const Value t103233 = s2_47228; ({ const Value t103234[] = {i_47231, add(i_47231, Value(2.0))}; invoke(t103233, NM(187), SITE(69114), t103234, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(69113)), undefined, t103232, uint32_t(2)); });
}
// postOff 25676
Value w7233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47496 = c[0]; Value side7_47497 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t103666[] = {q2_47496, side7_47497}; call(G.paved_796, undefined, t103666, uint32_t(2)); })))));
}
// cell 25767
Value w7243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47551 = c[0]; Value side7_47552 = c[1]; 
return ({ const Value t103765[] = {({ Value t103766 = get(self, NM(65), SITE(69433)); element(t103766, (less(side7_47552, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_47551, Value(function(w7244, "", 0, {n3_47551, side7_47552, self}, 2))}; call(G.keep_806, undefined, t103765, uint32_t(3)); });
}
// x 25770
double f7245(Value i_47559, Value n3_47551, double m3_47553) { Globals& G = *now_; 
return ({ double t103779 = (({ Value t103778 = add(Value((num(n3_47551) * m3_47553)), i_47559); (num(t103778) - G.PAD_790); }) + 0.5); (t103779 * G.STEP3_789); });
}
// step 26217
Value w7316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47804 = c[0]; 
Value D9_47805 = get(get(self, NM(571), SITE(69801)), NM(827), SITE(69802)); Value near11_47806 = (truthy(get(get(self, NM(839), SITE(69809)), NM(885), SITE(69810))) ? ({ const Value t104287 = ({ const Value t104286 = get(self, NM(839), SITE(69803)); invoke(t104286, NM(232), SITE(69804), nullptr, uint32_t(0)); }); ({ const Value t104288[] = {Value(function(w7317, "", 1, {}, 2))}; invoke(t104287, NM(8), SITE(69805), t104288, uint32_t(1)); }); }) : ({ const Value t104290 = ({ const Value t104289 = get(self, NM(839), SITE(69806)); invoke(t104289, NM(232), SITE(69807), nullptr, uint32_t(0)); }); ({ const Value t104291[] = {Value(function(w7318, "", 1, {D9_47805}, 2))}; invoke(t104290, NM(8), SITE(69808), t104291, uint32_t(1)); }); }));
(void)({ const Value t104294 = ({ const Value t104292[] = {({ Value t104293 = get(self, NM(425), SITE(69811)); add(t104293, Value((truthy(near11_47806) ? (num(dt_47804) / 0.45) : ((-num(dt_47804)) / 0.7)))); })}; call(G.clamp4_863, undefined, t104292, uint32_t(1)); }); set(self, NM(425), t104294, SITE(69812)); t104294; });
(void)({ const Value t104297 = ({ const Value t104295 = get(self, NM(524), SITE(69813)); ({ const Value t104296[] = {Value(function(w7319, "", 1, {}, 2))}; invoke(t104295, NM(4), SITE(69814), t104296, uint32_t(1)); }); }); set(self, NM(524), t104297, SITE(69815)); t104297; });
if (truthy(({ Value t104299; t104299 = ({ const Value t104300 = get(self, NM(2614), SITE(69816)); if (t104300.none()) goto L104298; get(t104300, NM(896), SITE(69817)); }); L104298: t104299; }))) {
(void)({ const Value t104301 = null; set(self, NM(2614), t104301, SITE(69818)); t104301; });
}
(void)({ const Value t104304 = ({ const Value t104302 = get(self, NM(926), SITE(69819)); ({ const Value t104303[] = {Value(function(w7320, "", 1, {}, 2))}; invoke(t104302, NM(41), SITE(69820), t104303, uint32_t(1)); }); }); set(self, NM(926), t104304, SITE(69821)); t104304; });
(void)({ const Value t104307 = ({ const Value t104305[] = {Value(0.0), Value((num(({ const Value t104306 = get(self, NM(2615), SITE(69822)); truthy(t104306) ? t104306 : Value(0.0); })) - num(dt_47804)))}; call(G.max6_857, undefined, t104305, uint32_t(2)); }); set(self, NM(2615), t104307, SITE(69823)); t104307; });
return undefined;
}
// function 30474
static Sleeper g7462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48314 = c.fn->held_()[0]; const Value Q_48306 = c.fn->held_()[1]; const Value i_48315 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t106431 = a2_48314; ({ const Value t106432[] = {element(element(Q_48306, i_48315), 0.0), element(element(Q_48306, i_48315), 1.0)}; invoke(t106431, NM(886), SITE(71644), t106432, uint32_t(2)); }); })});
(void)({ const Value t106433 = element(element(Q_48306, i_48315), 2.0); set(a2_48314, NM(85), t106433, SITE(71645)); t106433; });
(void)({ const Value t106435 = ({ const Value t106434 = TX(847); set(a2_48314, NM(84), t106434, SITE(71646)); t106434; }); set(a2_48314, NM(433), t106435, SITE(71647)); t106435; });
co_return undefined;
}
Value w7462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32149
static Sleeper g7498(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48418 = c[0]; 
Value o_48419 = ({ const Value t106984 = S37_48418; ({ const Value t106985[] = {TX(665)}; invoke(t106984, NM(888), SITE(72060), t106985, uint32_t(1)); }); }); Value d_48420 = ({ const Value t106986 = S37_48418; ({ const Value t106987[] = {({ const Value t106988 = S37_48418; ({ const Value t106989[] = {TX(937), TX(495), TX(1115), TX(1252)}; invoke(t106988, NM(887), SITE(72061), t106989, uint32_t(4)); }); }), o_48419, made(SHAPE(172), {Value(false)})}; invoke(t106986, NM(889), SITE(72062), t106987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106990 = o_48419; ({ const Value t106991[] = {Value((num(get(S37_48418, NM(0), SITE(72063))) - 2.5)), get(S37_48418, NM(74), SITE(72064))}; invoke(t106990, NM(886), SITE(72065), t106991, uint32_t(2)); }); })});
(void)({ const double t106992 = 1.0; set(o_48419, NM(85), Value(t106992), SITE(72066)); t106992; });
Value b_48421 = ({ const Value t106993 = S37_48418; ({ const Value t106994[] = {TX(926), get(o_48419, NM(0), SITE(72067)), get(S37_48418, NM(74), SITE(72068))}; invoke(t106993, NM(895), SITE(72069), t106994, uint32_t(3)); }); });
{ double i_48422 = 0.0;
for (; ({ double t106998 = i_48422; less(Value(t106998), ({ const Value t106996 = S37_48418; ({ const Value t106997[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t106996, NM(887), SITE(72070), t106997, uint32_t(3)); }); }), 0); }); (i_48422 = (i_48422 + 1.0))) {
{
(void)({ const bool t106999 = true; set(b_48421, NM(919), Value(t106999), SITE(72071)); t106999; });
(void)({ const bool t107000 = true; set(d_48420, NM(891), Value(t107000), SITE(72072)); t107000; });
(void)(co_await Each{({ const Value t107001 = o_48419; ({ const Value t107002[] = {TX(916), Value(1.2), made(SHAPE(95), {TX(926), TX(6227)})}; invoke(t107001, NM(890), SITE(72073), t107002, uint32_t(3)); }); })});
(void)({ const bool t107003 = false; set(b_48421, NM(919), Value(t107003), SITE(72074)); t107003; });
Value X_48423 = ({ Value t107006 = get(S37_48418, NM(0), SITE(72075)); add(t107006, ({ const Value t107004 = S37_48418; ({ const Value t107005[] = {Value(1.0), Value(3.0)}; invoke(t107004, NM(86), SITE(72076), t107005, uint32_t(2)); }); })); }); Value x02_48424 = get(o_48419, NM(0), SITE(72077));
(void)({ const Value t107007 = S37_48418; ({ const Value t107008[] = {({ const Value t107009 = Value(function(w7499, "", 0, {x02_48424, X_48423, b_48421}, 0)); call(t107009, undefined, nullptr, uint32_t(0)); })}; invoke(t107007, NM(283), SITE(72078), t107008, uint32_t(1)); }); });
(void)({ const Value t107010 = TX(743); set(o_48419, NM(84), t107010, SITE(72079)); t107010; });
(void)(co_await Each{({ const Value t107011 = d_48420; ({ const Value t107012[] = {X_48423, Value((num(get(S37_48418, NM(74), SITE(72080))) - 0.05)), made(SHAPE(169), {Value(4.2)})}; invoke(t107011, NM(886), SITE(72081), t107012, uint32_t(3)); }); })});
if (truthy(({ const Value t107013 = S37_48418; ({ const Value t107014[] = {Value(0.2)}; invoke(t107013, NM(571), SITE(72082), t107014, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107015[] = {S37_48418, d_48420, Value(2.0)}; call(G.sniff_5342, undefined, t107015, uint32_t(3)); })});
}
}
(void)({ const bool t107016 = true; set(b_48421, NM(919), Value(t107016), SITE(72083)); t107016; });
(void)(co_await Each{({ const Value t107017 = d_48420; ({ const Value t107018[] = {add(get(o_48419, NM(0), SITE(72084)), Value(0.8)), Value((num(get(S37_48418, NM(74), SITE(72085))) - 0.05)), made(SHAPE(169), {Value(3.0)})}; invoke(t107017, NM(886), SITE(72086), t107018, uint32_t(3)); }); })});
if (truthy(({ const Value t107019 = S37_48418; ({ const Value t107020[] = {Value(0.4)}; invoke(t107019, NM(571), SITE(72087), t107020, uint32_t(1)); }); }))) {
(void)({ const Value t107021[] = {S37_48418, d_48420, Value((-20.0))}; call(G.bark_942, undefined, t107021, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t107022 = S37_48418; ({ const Value t107023[] = {Value(0.8)}; invoke(t107022, NM(822), SITE(72088), t107023, uint32_t(1)); }); })});
}
} }
(void)({ const bool t107024 = true; set(b_48421, NM(896), Value(t107024), SITE(72089)); t107024; });
(void)({ const bool t107025 = false; set(d_48420, NM(891), Value(t107025), SITE(72090)); t107025; });
(void)(co_await Each{({ const Value t107026 = o_48419; invoke(t107026, NM(892), SITE(72091), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 33451
Value w7577(const Call& c) { (void)c;     Value x_48639 = c[0]; Value z_48640 = c[1]; Value b_48641 = c[2]; Value X_48642 = c[3]; Value Z5_48643 = c[4]; Value w_48644 = c[5]; Value d_48645 = c[6]; 
double u_48646 = ((num(x_48639) - num(X_48642)) / num(w_48644)); double v_48647 = ((num(z_48640) - num(Z5_48643)) / num(d_48645));
return Value(((u_48646 * u_48646) + (v_48647 * v_48647)));
}
// enter 33948
Value w7614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48790 = c[0]; Value t109073 = c[1]; if (t109073.undef()) t109073 = ({ const Value t109074 = self; ({ const Value t109075[] = {TX(35), TX(32), TX(668)}; invoke(t109074, NM(887), SITE(73596), t109075, uint32_t(3)); }); }); Value from3_48791 = t109073; Value t109076 = c[2]; if (t109076.undef()) t109076 = get(self, NM(74), SITE(73597)); Value z_48792 = t109076; 
const Value t109077 = listOf(get(self, NM(288), SITE(73598))); Value a2_48793 = element(t109077, 0.0); Value b_48794 = element(t109077, 1.0); Value P14_48795 = get(self, NM(897), SITE(73599));
if ((equal(from3_48791, TX(668)) && ({ Value t109078 = get(P14_48795, NM(826), SITE(73600)); equal(t109078, ({ 0.0; undefined; })); }))) {
(void)(from3_48791 = ({ const Value t109079 = self; ({ const Value t109080[] = {TX(35), TX(32)}; invoke(t109079, NM(887), SITE(73601), t109080, uint32_t(2)); }); }));
}
if (equal(from3_48791, TX(668))) {
{
(void)({ const Value t109081 = self; ({ const Value t109082[] = {TX(1117), Value((-20.0)), made(SHAPE(185), {get(P14_48795, NM(826), SITE(73602)), get(G.Z2_981, NM(310), SITE(73603))}), Value(0.6)}; invoke(t109081, NM(870), SITE(73604), t109082, uint32_t(4)); }); });
Value R3_48798 = get(get(self, NM(839), SITE(73605)), NM(392), SITE(73606));
if (truthy(R3_48798)) {
{
Value m4_48799 = ({ const Value t109083 = self; ({ const Value t109084[] = {o_48790, ({ Value t109087 = get(P14_48795, NM(826), SITE(73607)); add(t109087, ({ const Value t109085 = self; ({ const Value t109086[] = {Value((-0.5)), Value(0.5)}; invoke(t109085, NM(86), SITE(73608), t109086, uint32_t(2)); }); })); }), get(G.IN_865, NM(330), SITE(73609))}; invoke(t109083, NM(421), SITE(73610), t109084, uint32_t(3)); }); });
(void)({ const bool t109088 = true; set(m4_48799, NM(404), Value(t109088), SITE(73611)); t109088; });
return m4_48799;
}
}
return ({ const Value t109089 = self; ({ const Value t109090[] = {o_48790, get(P14_48795, NM(826), SITE(73612)), get(G.Z2_981, NM(310), SITE(73613))}; invoke(t109089, NM(421), SITE(73614), t109090, uint32_t(3)); }); });
}
}
Box* X_48796 = box((equal(from3_48791, TX(35)) ? ({ const Value t109091[] = {Value((-75.0)), Value((num(a2_48793) - 2.0))}; call(G.max8_974, undefined, t109091, uint32_t(2)); }) : ({ const Value t109092[] = {Value(75.0), add(b_48794, Value(2.0))}; call(G.min8_973, undefined, t109092, uint32_t(2)); })));
{ double n3_48800 = 0.0;
for (; truthy(({ const bool t109096 = (n3_48800 < 9.0); !t109096 ? Value(t109096) : ({ const Value t109094 = get(get(get(self, NM(839), SITE(73615)), NM(1370), SITE(73616)), NM(156), SITE(73617)); ({ const Value t109095[] = {Value(function(w7615, "", 1, {Value(reinterpret_cast<uint64_t>(X_48796), 0), P14_48795, z_48792}, 2))}; invoke(t109094, NM(8), SITE(73618), t109095, uint32_t(1)); }); }); })); (n3_48800 = (n3_48800 + 1.0))) {
(void)(X_48796->v = ({ Value t109097 = X_48796->v; add(t109097, Value((equal(from3_48791, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_48797 = ({ const Value t109098 = self; ({ const Value t109099[] = {o_48790, X_48796->v, z_48792}; invoke(t109098, NM(421), SITE(73619), t109099, uint32_t(3)); }); });
(void)({ const double t109100 = (equal(from3_48791, TX(35)) ? 1.0 : (-1.0)); set(m3_48797, NM(85), Value(t109100), SITE(73620)); t109100; });
(void)({ const Value t109101 = from3_48791; set(m3_48797, NM(127), t109101, SITE(73621)); t109101; });
return m3_48797;
}
// function 34178
Value w7652(const Call& c) { (void)c;     Value a2_48897 = c[0]; 
return Value(((((!truthy(get(a2_48897, NM(904), SITE(73892))) && !truthy(get(a2_48897, NM(404), SITE(73893)))) && !truthy(get(a2_48897, NM(919), SITE(73894)))) && !truthy(get(a2_48897, NM(896), SITE(73895)))) && less(get(a2_48897, NM(74), SITE(73896)), Value(24.0), 0)));
}
// like 34410
Value w7698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49014 = c[0]; 
double h4_49015 = double(i32((num(({ const Value t109817 = get(get(self, NM(897), SITE(74316)), NM(72), SITE(74317)); truthy(t109817) ? t109817 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t109818(get(get(q2_49014, NM(571), SITE(74318)), NM(1), SITE(74319))); t109818.next();) { Value c2_49016 = t109818.now();
(void)(h4_49015 = Jimul(({ double t109821 = h4_49015; double(i32(t109821) ^ i32(num(({ const Value t109819 = c2_49016; ({ const Value t109820[] = {Value(0.0)}; invoke(t109819, NM(122), SITE(74320), t109820, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_49015) >> (u32(0.0) & 31)), 997.0));
}
// guitarcase 34854
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value K_49457 = c[0]; Value a2_49458 = c[1]; Value x_49459 = c[2]; Value y_49460 = c[3]; Value m3_49461 = c[4]; Value t_49462 = c[5]; Value line8_49463 = c[6]; 
Value P14_49464 = ({ const Value t110517[] = {K_49457, a2_49458, x_49459, y_49460, m3_49461, line8_49463}; call(G.pen2_997, undefined, t110517, uint32_t(6)); });
(void)({ const Value t110518 = P14_49464; ({ const Value t110519[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t110520[] = {TX(63)}; call(t_49462, undefined, t110520, uint32_t(1)); })}; invoke(t110518, NM(242), SITE(74798), t110519, uint32_t(2)); }); });
if (truthy(get(a2_49458, NM(2628), SITE(74799)))) {
{ double i_49465 = 0.0;
for (; ({ double t110523 = i_49465; less(Value(t110523), ({ const Value t110522[] = {Value(5.0), get(a2_49458, NM(2628), SITE(74800))}; call(G.min8_973, undefined, t110522, uint32_t(2)); }), 0); }); (i_49465 = (i_49465 + 1.0))) {
(void)({ const Value t110524 = P14_49464; ({ const Value t110525[] = {Value(((-0.3) + (i_49465 * 0.14))), Value(0.13), Value(0.025), ({ const Value t110526[] = {TX(307)}; call(t_49462, undefined, t110526, uint32_t(1)); }), Value(false)}; invoke(t110524, NM(207), SITE(74801), t110525, uint32_t(5)); }); });
} }
}
return undefined;
}
// kite 35061
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_49680 = c[0]; Value a2_49681 = c[1]; Value x_49682 = c[2]; Value y_49683 = c[3]; Value m3_49684 = c[4]; Value t_49685 = c[5]; Value line8_49686 = c[6]; 
Value P14_49687 = ({ const Value t110883[] = {K_49680, a2_49681, x_49682, y_49683, m3_49684, line8_49686}; call(G.pen2_997, undefined, t110883, uint32_t(6)); }); double s2_49688 = std::sin((num(get(K_49680, NM(94), SITE(75001))) * 1.4)); double X_49689 = (2.6 + (0.5 * s2_49688)); double Y_49690 = (4.2 + (0.3 * std::cos((num(get(K_49680, NM(94), SITE(75002))) * 1.9))));
(void)({ const Value t110884 = P14_49687; ({ const Value t110885[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_49689), Value(Y_49690)})}), ({ const Value t110886 = K_49680; ({ const Value t110887[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t110886, NM(188), SITE(75003), t110887, uint32_t(2)); }); }), Value(0.008)}; invoke(t110884, NM(195), SITE(75004), t110885, uint32_t(3)); }); });
(void)({ const Value t110888 = P14_49687; ({ const Value t110889[] = {listed({listed({Value(X_49689), Value((Y_49690 + 0.45))}), listed({Value((X_49689 + 0.3)), Value(Y_49690)}), listed({Value(X_49689), Value((Y_49690 - 0.5))}), listed({Value((X_49689 - 0.3)), Value(Y_49690)})}), ({ const Value t110890[] = {TX(819)}; call(t_49685, undefined, t110890, uint32_t(1)); })}; invoke(t110888, NM(242), SITE(75005), t110889, uint32_t(2)); }); });
(void)({ const Value t110891 = P14_49687; ({ const Value t110892[] = {listed({listed({Value(X_49689), Value((Y_49690 - 0.5))}), listed({Value(((X_49689 - 0.25) + (0.1 * s2_49688))), Value((Y_49690 - 0.95))}), listed({Value((X_49689 - 0.1)), Value((Y_49690 - 1.4))})}), ({ const Value t110893[] = {TX(371)}; call(t_49685, undefined, t110893, uint32_t(1)); })}; invoke(t110891, NM(195), SITE(75006), t110892, uint32_t(2)); }); });
return undefined;
}
// pieces 36462
Value w7869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50031 = c[0]; 
Value out7_50032 = Value(array());
for (Walk t111909(({ const Value t111910 = get(self, NM(757), SITE(75859)); invoke(t111910, NM(1114), SITE(75860), nullptr, uint32_t(0)); })); t111909.next();) { Value g_50033 = t111909.now();
{
double X_50034 = ({ Value t111911 = get(g_50033, NM(81), SITE(75861)); (num(t111911) - G.SIGN_1025); });
if ((std::fabs((X_50034 - num(get(K_50031, NM(81), SITE(75862))))) < 80.0)) {
(void)({ const Value t111912 = out7_50032; ({ const Value t111913[] = {listed({Value(36.9), Value(function(w7870, "", 0, {K_50031, Value(X_50034), g_50033}, 2))})}; invoke(t111912, NM(5), SITE(75863), t111913, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t111914 = get(g_50033, NM(81), SITE(75864)); (num(t111914) - num(get(K_50031, NM(81), SITE(75865)))); })) > 90.0)) {
continue;
}
const Value t111915 = g_50033; needObject(t111915); Value T4_50035 = get(t111915, NM(956), SITE(75866));
for (Walk t111916(get(g_50033, NM(156), SITE(75867))); t111916.next();) { Value q2_50037 = t111916.now();
{
Value p_50038 = f1441(g_50033, q2_50037, K_50031);
if (truthy(p_50038)) {
(void)({ const Value t111917 = out7_50032; ({ const Value t111918[] = {listed({get(q2_50037, NM(74), SITE(75868)), Value(function(w7871, "", 0, {K_50031, p_50038, q2_50037}, 2))})}; invoke(t111917, NM(5), SITE(75869), t111918, uint32_t(1)); }); });
}
}
}
double up6_50036 = (truthy(get(g_50033, NM(1621), SITE(75873))) ? (1.0 - num(({ const Value t111919 = get(K_50031, NM(190), SITE(75870)); ({ const Value t111920[] = {({ const Value t111921[] = {Value(double(i32(num(get(g_50033, NM(81), SITE(75871)))) | i32(0.0))), Value(771.0)}; call(G.hash_29, undefined, t111921, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t111919, NM(171), SITE(75872), t111920, uint32_t(4)); }); }))) : 0.0);
if ((up6_50036 > 0.01)) {
{
Value m3_50039 = get(g_50033, NM(1621), SITE(75874));
(void)({ const Value t111922 = out7_50032; ({ const Value t111923[] = {listed({get(m3_50039, NM(74), SITE(75875)), Value(function(w7872, "", 0, {K_50031, Value(up6_50036), m3_50039}, 2))})}; invoke(t111922, NM(5), SITE(75876), t111923, uint32_t(1)); }); });
}
}
}
}
return out7_50032;
}
// at 36601
Value w7878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t111955 = get(self, NM(524), SITE(75908)); element(t111955, (num(lengthOf(get(self, NM(524), SITE(75909)), SITE(75910))) - 1.0)); });
}
// f3 41153
Value f7955(Value r_50405, double e_50406, Box* l_50401, double t_50403, Value R3_50398) { 
return ({ const Value t112610 = l_50401->v; ({ const Value t112611[] = {listed({Value((num(r_50405) * std::cos((t_50403 + (e_50406 / num(R3_50398)))))), Value((num(r_50405) * std::sin((t_50403 + (e_50406 / num(R3_50398))))))})}; invoke(t112610, NM(5), SITE(76205), t112611, uint32_t(1)); }); });
}
// soilOf2 42566
Value w7983(const Call& c) { Globals& G = *now_; (void)c;     Value land_50463 = c[0]; Value region2_50464 = c[1]; 
return ({ Value t112781; t112781 = ({ const Value t112782 = element(G.SOIL_1133, land_50463); if (t112782.none()) goto L112780; element(t112782, region2_50464); }); L112780: t112781; });
}
// sanded 43174
Value w8006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50610 = c[0]; 
return ({ const Value t113045[] = {({ const Value t113046[] = {Value((Jmod(num(s2_50610), G.LOOP_1162) * 0.04)), Value(7.0)}; call(G.worn2_1163, undefined, t113046, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1166, undefined, t113045, uint32_t(3)); });
}
// function 43270
Value w8035(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50676 = c.fn->held_()[0];  Value X_50702 = c[0]; 
return Value((({ Value t113252 = ({ const Value t113249[] = {({ const Value t113250 = w_50676; ({ const Value t113251[] = {X_50702}; invoke(t113250, NM(87), SITE(76714), t113251, uint32_t(1)); }); })}; call(G.base_39, undefined, t113249, uint32_t(1)); }); (num(t113252) - G.OURS_33); }) - 2.4));
}
// constructor 46009
Value w8210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t115241 = c[0]; if (t115241.undef()) t115241 = Value(object()); const Value t115242 = t115241; needObject(t115242); Value world_51901 = get(t115242, NM(90), SITE(77579)); Value t115243 = get(t115242, NM(2683), SITE(77580)); if (t115243.undef()) t115243 = Value(0.0); Value choice_51902 = t115243; Value t115244 = get(t115242, NM(1274), SITE(77581)); if (t115244.undef()) t115244 = get(global(NM(39), SITE(77582)), NM(1275), SITE(77583)); Value rnd5_51903 = t115244; Value t115245 = get(t115242, NM(757), SITE(77584)); if (t115245.undef()) t115245 = null; Value live3_51904 = t115245; Value t115246 = get(t115242, NM(2684), SITE(77585)); if (t115246.undef()) t115246 = Value(true); Value instant_51905 = t115246; Value t115247 = get(t115242, NM(1115), SITE(77586)); if (t115247.undef()) t115247 = null; Value own8_51906 = t115247; 
(void)({ const Value t115249 = ({ Obj* t115248 = object(2); copyInto(t115248, G.OWN4_1264); copyInto(t115248, own8_51906); Value{t115248}; }); set(self, NM(1115), t115249, SITE(77587)); t115249; });
(void)({ const Value t115251 = ({ Obj* t115250 = object(1); copyInto(t115250, get(self, NM(1115), SITE(77588))); Value{t115250}; }); set(self, NM(2675), t115251, SITE(77589)); t115251; });
(void)({ const Value t115252 = listed({Value(0.0), Value(0.0)}); set(self, NM(2685), t115252, SITE(77590)); t115252; });
(void)({ const Value t115253 = world_51901; set(self, NM(90), t115253, SITE(77591)); t115253; });
(void)({ const Value t115254 = get(world_51901, NM(62), SITE(77592)); set(self, NM(62), t115254, SITE(77593)); t115254; });
(void)({ const Value t115255 = get(world_51901, NM(72), SITE(77594)); set(self, NM(72), t115255, SITE(77595)); t115255; });
(void)({ const Value t115256 = rnd5_51903; set(self, NM(1274), t115256, SITE(77596)); t115256; });
{
Value q2_51907 = get(get(self, NM(62), SITE(77597)), NM(897), SITE(77598));
(void)({ const Value t115259 = (truthy(q2_51907) ? made(SHAPE(1411), {get(q2_51907, NM(18), SITE(77599)), get(q2_51907, NM(367), SITE(77600)), get(q2_51907, NM(1214), SITE(77601)), get(q2_51907, NM(869), SITE(77602))}) : ({ const Value t115258 = ({ Value t115257 = G.PLACES3_1270; element(t115257, get(get(self, NM(62), SITE(77603)), NM(1), SITE(77604))); }); truthy(t115258) ? t115258 : get(G.PLACES3_1270, NM(511), SITE(77605)); })); set(self, NM(897), t115259, SITE(77606)); t115259; });
}
(void)({ const Value t115260 = live3_51904; set(self, NM(757), t115260, SITE(77607)); t115260; });
(void)({ const bool t115261 = !!truthy(get(get(self, NM(62), SITE(77608)), NM(2687), SITE(77609))); set(self, NM(240), Value(t115261), SITE(77610)); t115261; });
(void)({ const Value t115262 = TX(6423); set(self, NM(907), t115262, SITE(77611)); t115262; });
(void)({ const Value t115263 = null; set(self, NM(1205), t115263, SITE(77612)); t115263; });
(void)({ const double t115264 = 1.0; set(self, NM(818), Value(t115264), SITE(77613)); t115264; });
(void)({ const double t115265 = 1.0; set(self, NM(142), Value(t115265), SITE(77614)); t115265; });
(void)({ const double t115266 = 0.0; set(self, NM(94), Value(t115266), SITE(77615)); t115266; });
(void)({ const double t115267 = 0.0; set(self, NM(469), Value(t115267), SITE(77616)); t115267; });
(void)({ const double t115268 = 0.0; set(self, NM(81), Value(t115268), SITE(77617)); t115268; });
(void)({ const double t115269 = 12.0; set(self, NM(93), Value(t115269), SITE(77618)); t115269; });
(void)({ const double t115270 = 0.0; set(self, NM(1143), Value(t115270), SITE(77619)); t115270; });
(void)({ const double t115271 = 0.0; set(self, NM(916), Value(t115271), SITE(77620)); t115271; });
(void)({ const double t115272 = 0.0; set(self, NM(192), Value(t115272), SITE(77621)); t115272; });
(void)({ const double t115273 = 0.0; set(self, NM(2591), Value(t115273), SITE(77622)); t115273; });
(void)({ const double t115274 = 0.0; set(self, NM(2688), Value(t115274), SITE(77623)); t115274; });
(void)({ const bool t115275 = true; set(self, NM(2689), Value(t115275), SITE(77624)); t115275; });
(void)({ const Value t115276 = null; set(self, NM(2690), t115276, SITE(77625)); t115276; });
(void)({ const double t115277 = 4.0; set(self, NM(2691), Value(t115277), SITE(77626)); t115277; });
(void)({ const double t115278 = 0.0; set(self, NM(455), Value(t115278), SITE(77627)); t115278; });
(void)({ const double t115279 = 100000.0; set(self, NM(843), Value(t115279), SITE(77628)); t115279; });
(void)({ const Value t115280 = Value(array()); set(self, NM(2692), t115280, SITE(77629)); t115280; });
(void)({ const Value t115281 = made(SHAPE(1412), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(336), t115281, SITE(77630)); t115281; });
(void)({ const Value t115282 = call(G.blank_1278, undefined, nullptr, uint32_t(0)); set(self, NM(1353), t115282, SITE(77631)); t115282; });
(void)({ const Value t115283 = call(G.blank_1278, undefined, nullptr, uint32_t(0)); set(self, NM(766), t115283, SITE(77632)); t115283; });
(void)({ const Value t115284 = construct(global(NM(369), SITE(77633)), nullptr, uint32_t(0)); set(self, NM(2694), t115284, SITE(77634)); t115284; });
(void)({ const Value t115285 = construct(global(NM(369), SITE(77635)), nullptr, uint32_t(0)); set(self, NM(2695), t115285, SITE(77636)); t115285; });
(void)({ const bool t115286 = true; set(self, NM(2696), Value(t115286), SITE(77637)); t115286; });
(void)({ const Value t115287 = self; set(world_51901, NM(383), t115287, SITE(77638)); t115287; });
if (!truthy(get(self, NM(240), SITE(77639)))) {
(void)({ const Value t115288 = Value(function(w8211, "", 3, {self}, 2)); set(world_51901, NM(465), t115288, SITE(77640)); t115288; });
}
(void)({ const Value t115289 = instant_51905; set(self, NM(1313), t115289, SITE(77641)); t115289; });
(void)({ const Value t115290 = self; ({ const Value t115291[] = {choice_51902, instant_51905}; invoke(t115290, NM(421), SITE(77642), t115291, uint32_t(2)); }); });
return self;
}
// function 47325
Value w8310(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52384 = c.fn->held_()[0]; const double left_52403 = num(c.fn->held_()[1]); const Value X_52402 = c.fn->held_()[2]; const Value e_52400 = c.fn->held_()[3]; const Value time_52387 = c.fn->held_()[4]; const Value here3_52386 = c.fn->held_()[5];   
Value was_52404 = get(get(K_52384, NM(99), SITE(79229)), NM(151), SITE(79230));
(void)({ Value t117205 = get(K_52384, NM(99), SITE(79231)); ({ const double t117204 = (num(was_52404) * num(({ const Value t117203[] = {Value(left_52403), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t117203, uint32_t(3)); }))); set(t117205, NM(151), Value(t117204), SITE(79232)); t117204; }); });
(void)({ const Value t117206 = K_52384; ({ const Value t117207[] = {X_52402, get(e_52400, NM(74), SITE(79233)), ({ Obj* t117208 = object(5); copyInto(t117208, ({ const Value t117209 = K_52384; ({ const Value t117210[] = {get(e_52400, NM(1), SITE(79234))}; invoke(t117209, NM(323), SITE(79235), t117210, uint32_t(1)); }); })); t117208->put(NM(79), Value(((num(time_52387) - num(get(e_52400, NM(1145), SITE(79236)))) * 11.0))); t117208->put(NM(304), Value(true)); t117208->put(NM(85), Value((-num(get(e_52400, NM(77), SITE(79237)))))); t117208->put(NM(816), Value(true)); Value{t117208}; })}; invoke(t117206, NM(96), SITE(79238), t117207, uint32_t(3)); }); });
double m3_52405 = ({ Value t117212 = get(K_52384, NM(154), SITE(79239)); (num(t117212) / num(({ Value t117211 = get(e_52400, NM(74), SITE(79240)); add(t117211, get(K_52384, NM(249), SITE(79241))); }))); }); Value x_52406 = ({ const Value t117213 = K_52384; ({ const Value t117214[] = {X_52402, get(e_52400, NM(74), SITE(79242))}; invoke(t117213, NM(260), SITE(79243), t117214, uint32_t(2)); }); }); Value y_52407 = ({ const Value t117215 = K_52384; ({ const Value t117216[] = {({ const Value t117217 = get(self, NM(32), SITE(79244)); ({ const Value t117218[] = {X_52402}; invoke(t117217, NM(338), SITE(79245), t117218, uint32_t(1)); }); }), get(e_52400, NM(74), SITE(79246))}; invoke(t117215, NM(261), SITE(79247), t117216, uint32_t(2)); }); });
if (less(get(here3_52386, NM(463), SITE(79248)), Value(0.4), 1)) {
{
double s2_52408 = std::fabs(std::sin(((num(time_52387) - num(get(e_52400, NM(1145), SITE(79249)))) * 11.0)));
(void)({ Value t117224 = get(K_52384, NM(99), SITE(79255)); ({ const Value t117223 = ({ const Value t117219 = K_52384; ({ const Value t117220[] = {({ const Value t117221 = K_52384; ({ const Value t117222[] = {get(get(K_52384, NM(190), SITE(79250)), NM(238), SITE(79251)), get(K_52384, NM(992), SITE(79252)), Value(0.5)}; invoke(t117221, NM(189), SITE(79253), t117222, uint32_t(3)); }); }), Value((0.7 * s2_52408))}; invoke(t117219, NM(188), SITE(79254), t117220, uint32_t(2)); }); }); set(t117224, NM(131), t117223, SITE(79256)); t117223; }); });
(void)({ const double t117225 = 0.9; set(get(K_52384, NM(99), SITE(79257)), NM(135), Value(t117225), SITE(79258)); t117225; });
(void)({ const Value t117226 = get(K_52384, NM(99), SITE(79259)); invoke(t117226, NM(132), SITE(79260), nullptr, uint32_t(0)); });
for (Walk t117227(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t117227.next();) { Value a2_52409 = t117227.now();
{
(void)({ const Value t117228 = get(K_52384, NM(99), SITE(79261)); ({ const Value t117229[] = {add(x_52406, Value(((num(a2_52409) * 0.25) * m3_52405))), Value((num(y_52407) - (0.05 * m3_52405)))}; invoke(t117228, NM(139), SITE(79262), t117229, uint32_t(2)); }); });
(void)({ const Value t117230 = get(K_52384, NM(99), SITE(79263)); ({ const Value t117231[] = {add(x_52406, Value(((num(a2_52409) * 0.5) * m3_52405))), Value((num(y_52407) - ((0.1 + (0.22 * s2_52408)) * m3_52405)))}; invoke(t117230, NM(138), SITE(79264), t117231, uint32_t(2)); }); });
}
}
(void)({ const Value t117232 = get(K_52384, NM(99), SITE(79265)); invoke(t117232, NM(136), SITE(79266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117233 = was_52404; set(get(K_52384, NM(99), SITE(79267)), NM(151), t117233, SITE(79268)); t117233; });
return undefined;
}
// rainAt 47611
Value w8334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52557 = c[0]; Value t_52558 = c[1]; 
Value W6_52559 = get(self, NM(736), SITE(79532)); double n3_52560 = Jround((num(X_52557) / 400.0)); Value m3_52561 = ({ const Value t117577 = self; Value t117576 = get(t117577, NM(305), SITE(79533)); if (!truthy(t117576)) { t117576 = construct(global(NM(369), SITE(79535)), nullptr, uint32_t(0)); set(t117577, NM(305), t117576, SITE(79534)); } t117576; }); Value v_52562 = ({ const Value t117578 = m3_52561; ({ const Value t117579[] = {Value(n3_52560)}; invoke(t117578, NM(147), SITE(79536), t117579, uint32_t(1)); }); });
if (truthy(({ const Value t117581 = v_52562; !truthy(t117581) ? t117581 : Value((({ Value t117580 = get(self, NM(94), SITE(79537)); (num(t117580) - num(element(v_52562, 2.0))); }) < 3.0)); }))) {
return v_52562;
}
Value o_52563 = ({ const Value t117582 = get(self, NM(32), SITE(79538)); ({ const Value t117583[] = {Value((n3_52560 * 400.0)), t_52558}; invoke(t117582, NM(6), SITE(79539), t117583, uint32_t(2)); }); });
if (less(get(m3_52561, NM(148), SITE(79540)), Value(160.0), 1)) {
(void)({ const Value t117584 = m3_52561; invoke(t117584, NM(149), SITE(79541), nullptr, uint32_t(0)); });
}
Value r_52564 = listed({(((({ Value t117585 = get(o_52563, NM(466), SITE(79544)); !equal(t117585, ({ 0.0; undefined; })); }) && equal(get(W6_52559, NM(907), SITE(79545)), TX(6423))) && less(get(W6_52559, NM(818), SITE(79546)), Value(1.0), 3)) ? get(o_52563, NM(466), SITE(79542)) : get(o_52563, NM(69), SITE(79543))), get(o_52563, NM(159), SITE(79547)), get(self, NM(94), SITE(79548))});
(void)({ const Value t117586 = m3_52561; ({ const Value t117587[] = {Value(n3_52560), r_52564}; invoke(t117586, NM(150), SITE(79549), t117587, uint32_t(2)); }); });
return r_52564;
}
// spread 49835
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_53929 = c[0]; Value i_53930 = c[1]; Value k_53931 = c[2]; 
Value a2_53932 = ({ Value t120076 = ({ double t120074 = (num(i_53930) * 0.6180339887); add(Value(t120074), ({ const Value t120073[] = {seed2_53929, Value(966.0), k_53931}; call(G.hash_29, undefined, t120073, uint32_t(3)); })); }); add(t120076, Value((0.07 * (num(({ const Value t120075[] = {seed2_53929, Value(967.0), i_53930}; call(G.hash_29, undefined, t120075, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_53932) - std::floor(num(a2_53932))));
}
// grandhotel 54042
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value K_54127 = c[0]; Value i_54128 = c[1]; Value T4_54129 = c[2]; 
Value wetHere_54130 = ({ const Value t120554[] = {K_54127}; call(G.river3_1442, undefined, t120554, uint32_t(1)); }); Value A3_54131 = (truthy(wetHere_54130) ? ({ const Value t120555[] = {K_54127, i_54128, T4_54129, Value(16.0)}; call(G.across_1448, undefined, t120555, uint32_t(4)); }) : null);
if (truthy(({ const Value t120556 = wetHere_54130; !truthy(t120556) ? t120556 : Value(!truthy(A3_54131)); }))) {
return undefined;
}
Value P14_54132 = ({ const Value t120557[] = {K_54127, (truthy(A3_54131) ? get(A3_54131, NM(798), SITE(81646)) : T4_54129), made(SHAPE(1113), {Value((truthy(A3_54131) ? 0.0 : 1.0))})}; call(G.kit2_1453, undefined, t120557, uint32_t(3)); }); Value q2_54133 = ({ Value t120560 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t120560, double(i32((num(({ const Value t120558 = T4_54129; ({ const Value t120559[] = {Value(1.0)}; invoke(t120558, NM(97), SITE(81647), t120559, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_54134 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t120561 = P14_54132; ({ const Value t120562[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_54133}; invoke(t120561, NM(204), SITE(81648), t120562, uint32_t(5)); }); });
for (Walk t120563(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t120563.next();) { Value a2_54135 = t120563.now();
{
(void)({ const Value t120564 = P14_54132; ({ const Value t120565[] = {a2_54135, Value((-1.0)), Value(14.0), Value(26.0), q2_54133}; invoke(t120564, NM(204), SITE(81649), t120565, uint32_t(5)); }); });
(void)({ const Value t120566 = P14_54132; ({ const Value t120567[] = {listed({listed({Value((num(a2_54135) - 0.6)), Value(25.0)}), listed({add(a2_54135, Value(2.0)), Value(30.0)}), listed({add(a2_54135, Value(12.0)), Value(30.0)}), listed({add(a2_54135, Value(14.6)), Value(25.0)})}), ({ const Value t120568 = P14_54132; ({ const Value t120569[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120568, NM(209), SITE(81650), t120569, uint32_t(1)); }); })}; invoke(t120566, NM(203), SITE(81651), t120567, uint32_t(2)); }); });
}
}
(void)({ const Value t120570 = P14_54132; ({ const Value t120571[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t120572 = P14_54132; ({ const Value t120573[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120572, NM(209), SITE(81652), t120573, uint32_t(1)); }); })}; invoke(t120570, NM(203), SITE(81653), t120571, uint32_t(2)); }); });
(void)({ const Value t120574 = P14_54132; ({ const Value t120575[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t120576 = P14_54132; ({ const Value t120577[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120576, NM(209), SITE(81654), t120577, uint32_t(1)); }); })}; invoke(t120574, NM(203), SITE(81655), t120575, uint32_t(2)); }); });
(void)({ const Value t120578 = P14_54132; ({ const Value t120579[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_54128, NM(72), SITE(81656))}; invoke(t120578, NM(214), SITE(81657), t120579, uint32_t(9)); }); });
{ double e_54136 = 0.0;
for (; (e_54136 < 20.0); (void)(e_54136 = (e_54136 + 1.0))) {
if (((less(get(get(K_54127, NM(190), SITE(81658)), NM(223), SITE(81659)), Value(0.1), 1) && less(get(K_54127, NM(300), SITE(81660)), Value(0.3), 0)) && less(get(P14_54132, NM(191), SITE(81661)), Value(1.0), 1))) {
(void)({ const Value t120581 = P14_54132; ({ const Value t120582[] = {listed({listed({Value(((-42.4) + (e_54136 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_54136 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_54136 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_54136 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t120581, NM(203), SITE(81662), t120582, uint32_t(3)); }); });
}
} }
(void)({ const Value t120583 = P14_54132; ({ const Value t120584[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_54134}; invoke(t120583, NM(204), SITE(81663), t120584, uint32_t(5)); }); });
(void)({ const Value t120585 = P14_54132; ({ const Value t120586[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_54128, NM(72), SITE(81664)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120585, NM(214), SITE(81665), t120586, uint32_t(10)); }); });
for (Walk t120587(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t120587.next();) { Value a2_54137 = t120587.now();
{
(void)({ const Value t120588 = P14_54132; ({ const Value t120589[] = {listed({listed({listed({a2_54137, Value(30.0)}), listed({a2_54137, Value(36.0)})})}), get(P14_54132, NM(196), SITE(81666)), Value(0.9)}; invoke(t120588, NM(205), SITE(81667), t120589, uint32_t(3)); }); });
(void)({ const Value t120590 = P14_54132; ({ const Value t120591[] = {listed({listed({a2_54137, Value(36.0)}), listed({add(a2_54137, Value(3.0)), Value(35.6)}), listed({add(a2_54137, Value(3.0)), Value(33.8)}), listed({a2_54137, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t120590, NM(203), SITE(81668), t120591, uint32_t(3)); }); });
}
}
(void)({ const Value t120592 = P14_54132; ({ const Value t120593[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t120592, NM(212), SITE(81669), t120593, uint32_t(3)); }); });
if (truthy(A3_54131)) {
(void)({ const Value t120594[] = {K_54127, P14_54132, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_273, undefined, t120594, uint32_t(6)); });
}
return undefined;
}
// function 54239
Value w8542(const Call& c) { (void)c;   const Value T4_54248 = c.fn->held_()[0];  Value q2_54251 = c[0]; 
return Value(({ double t120916 = (num(element(q2_54251, 1.0)) - 0.8); (t120916 - (1.4 * num(({ const Value t120914 = T4_54248; ({ const Value t120915[] = {Value(5.0), add(element(q2_54251, 0.0), Value(50.0))}; invoke(t120914, NM(97), SITE(81865), t120915, uint32_t(2)); }); })))); }));
}
// r 54659
Value w8576(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_54524 = c.fn->held_()[0];  Value n3_54525 = c[0]; 
return ({ const Value t121715[] = {seed2_54524, n3_54525}; call(G.hash_29, undefined, t121715, uint32_t(2)); });
}
// snowy 54660
Value w8577(const Call& c) { (void)c;     Value K_54526 = c[0]; 
return Value(less(get(K_54526, NM(300), SITE(82373)), Value(0.4), 1));
}
// vineyards 55047
Value w8628(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54745 = c[0]; Value X_54746 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t122317[] = {sd_54745, Value(1424.0), Value((num(X_54746) / 1500.0))}; call(G.noise_30, undefined, t122317, uint32_t(3)); })))));
}
// dusk 56910
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value K_55591 = c[0]; 
double e_55592 = (num(get(get(get(K_55591, NM(287), SITE(83693)), NM(222), SITE(83694)), NM(290), SITE(83695))) / 0.01745);
return Value(({ double t123903 = ({ Value t123902 = ({ const Value t123900[] = {Value(e_55592), Value((-2.5)), Value(1.0)}; call(G.ease_28, undefined, t123900, uint32_t(3)); }); (num(t123902) * (1.0 - num(({ const Value t123901[] = {Value(e_55592), Value(5.0), Value(13.0)}; call(G.ease_28, undefined, t123901, uint32_t(3)); })))); }); (t123903 * (1.0 - (num(get(get(K_55591, NM(91), SITE(83696)), NM(159), SITE(83697))) * 0.8))); }));
}
// function 57846
Value w8898(const Call& c) { (void)c;   const Value K_56022 = c.fn->held_()[0]; const Value X_56031 = c.fn->held_()[1]; const Value q2_56023 = c.fn->held_()[2]; const double dir_56030 = num(c.fn->held_()[3]); const bool on13_56029 = truthy(c.fn->held_()[4]); const double go4_56028 = num(c.fn->held_()[5]); const double span6_56026 = num(c.fn->held_()[6]);   
return ({ const Value t125473 = K_56022; ({ const Value t125474[] = {TX(757), X_56031, get(q2_56023, NM(74), SITE(84709)), made(SHAPE(434), {Value(dir_56030), (on13_56029 ? Value((((go4_56028 * span6_56026) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_56029 ? 0.0 : (-0.25))), TX(6695), TX(6696), Value((num(get(K_56022, NM(94), SITE(84710))) * 2.0))})}; invoke(t125473, NM(914), SITE(84711), t125474, uint32_t(4)); }); });
}
// howl 57848
Value w8899(const Call& c) { (void)c;     Value K_56032 = c[0]; Value q2_56033 = c[1]; Value T4_56034 = c[2]; 
{ double j_56035 = 0.0;
for (; ({ double t125478 = j_56035; (t125478 < (1.0 + double(i32((num(({ const Value t125476 = T4_56034; ({ const Value t125477[] = {Value(1.0)}; invoke(t125476, NM(97), SITE(84712), t125477, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_56035 = (j_56035 + 1.0))) {
{
Value X_56036 = ({ Value t125479 = get(q2_56033, NM(81), SITE(84713)); add(t125479, Value((j_56035 * 5.0))); });
(void)({ const Value t125480 = K_56032; ({ const Value t125481[] = {TX(6697), X_56036, get(q2_56033, NM(74), SITE(84714)), made(SHAPE(1474), {Value((truthy(double(i32(j_56035) & i32(1.0))) ? (-1.0) : 1.0)), TX(6698)})}; invoke(t125480, NM(914), SITE(84715), t125481, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 57912
Value w8909(const Call& c) { (void)c;   const Value K_56080 = c.fn->held_()[0]; const Value q2_56081 = c.fn->held_()[1]; const double go4_56086 = num(c.fn->held_()[2]); const double dir_56087 = num(c.fn->held_()[3]);   
return ({ const Value t125611 = K_56080; ({ const Value t125612[] = {TX(495), Value((num(add(get(q2_56081, NM(81), SITE(84818)), Value(go4_56086))) - 17.0)), get(q2_56081, NM(74), SITE(84819)), made(SHAPE(383), {Value(dir_56087), Value((go4_56086 / 0.3)), ({ Value t125613 = listed({TX(6702), TX(6703), TX(6704)}); element(t125613, Jmod(num(get(q2_56081, NM(78), SITE(84820))), 3.0)); }), Value((num(get(K_56080, NM(94), SITE(84821))) * 5.0))})}; invoke(t125611, NM(914), SITE(84822), t125612, uint32_t(4)); }); });
}
// group5 58410
Value w8969(const Call& c) { (void)c;     Value l_56408 = c[0]; 
return ({ const Value t126321 = global(NM(2), SITE(85242)); ({ const Value t126322[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_56408})}; invoke(t126321, NM(400), SITE(85243), t126322, uint32_t(2)); }); });
}
// share2 59760
Value w9054(const Call& c) { (void)c;     Value K_56668 = c[0]; Value k_56669 = c[1]; 
return Value(function(w9055, "", 1, {K_56668, k_56669}, 2));
}
// function 60957
Value w9152(const Call& c) { (void)c;   const Value a2_57241 = c.fn->held_()[0]; const Value b_57242 = c.fn->held_()[1]; const Value w_57243 = c.fn->held_()[2];  Value __57244 = c[0]; Value e_57245 = c[1]; 
return listed({listed({a2_57241, ({ Value t128224 = add(b_57242, Value(0.5)); add(t128224, Value((num(e_57245) * 0.55))); })}), listed({add(a2_57241, w_57243), ({ Value t128225 = add(b_57242, Value(0.5)); add(t128225, Value((num(e_57245) * 0.55))); })})});
}
// beaverpond 60969
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value K_57249 = c[0]; Value i_57250 = c[1]; Value T4_57251 = c[2]; 
Value P14_57252 = ({ const Value t128226[] = {K_57249, T4_57251}; call(G.kit3_1717, undefined, t128226, uint32_t(2)); }); Value sky2_57253 = ({ const Value t128227 = K_57249; ({ const Value t128228[] = {({ const Value t128229 = K_57249; ({ const Value t128230[] = {get(get(K_57249, NM(190), SITE(86383)), NM(238), SITE(86384)), get(get(K_57249, NM(190), SITE(86385)), NM(62), SITE(86386)), Value(0.4)}; invoke(t128229, NM(189), SITE(86387), t128230, uint32_t(3)); }); })}; invoke(t128227, NM(188), SITE(86388), t128228, uint32_t(1)); }); });
(void)({ const Value t128231 = P14_57252; ({ const Value t128232[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_57253}; invoke(t128231, NM(203), SITE(86389), t128232, uint32_t(2)); }); });
(void)({ const Value t128233 = P14_57252; ({ const Value t128234[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t128235 = K_57249; ({ const Value t128236[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t128235, NM(245), SITE(86390), t128236, uint32_t(1)); }); }), Value(1.6)}; invoke(t128233, NM(205), SITE(86391), t128234, uint32_t(3)); }); });
{ double e_57254 = 0.0;
for (; (e_57254 < 26.0); (e_57254 = (e_57254 + 1.0))) {
{
double a2_57255 = ((-33.0) + (e_57254 * 2.5));
(void)({ const Value t128238 = P14_57252; ({ const Value t128239[] = {listed({listed({listed({Value((a2_57255 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t128240[] = {Value(e_57254), Value(3.0)}; call(G.hash_29, undefined, t128240, uint32_t(2)); })))))}), listed({Value((a2_57255 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t128241[] = {Value(e_57254), Value(4.0)}; call(G.hash_29, undefined, t128241, uint32_t(2)); })))))})})}), (truthy(double(i32(e_57254) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_57252, NM(191), SITE(86392))))))}; invoke(t128238, NM(205), SITE(86393), t128239, uint32_t(3)); }); });
}
} }
(void)({ const Value t128242 = P14_57252; ({ const Value t128243[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t128242, NM(203), SITE(86394), t128243, uint32_t(2)); }); });
(void)({ const Value t128244 = P14_57252; ({ const Value t128245[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t128244, NM(205), SITE(86395), t128245, uint32_t(3)); }); });
for (Walk t128246(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t128246.next();) { const Value t128247 = listOf(t128246.now()); Value a2_57256 = element(t128247, 0.0); Value h4_57257 = element(t128247, 1.0);
(void)({ const Value t128248 = P14_57252; ({ const Value t128249[] = {listed({listed({listed({a2_57256, Value(0.3)}), listed({add(a2_57256, Value(0.2)), h4_57257})}), listed({listed({add(a2_57256, Value(0.1)), Value((num(h4_57257) * 0.6))}), listed({add(a2_57256, Value(1.0)), Value((num(h4_57257) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t128248, NM(205), SITE(86396), t128249, uint32_t(3)); }); });
}
if ((less(get(get(K_57249, NM(190), SITE(86397)), NM(321), SITE(86398)), Value((-8.0)), 1) && less(get(K_57249, NM(300), SITE(86399)), Value(0.4), 0))) {
{
Value q2_57258 = ({ const Value t128250[] = {K_57249, Value(7.0), Value(0.5), ({ const Value t128251 = T4_57251; ({ const Value t128252[] = {Value(3.0)}; invoke(t128251, NM(97), SITE(86400), t128252, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t128250, uint32_t(4)); }); Value a2_57259 = add(get(q2_57258, NM(0), SITE(86401)), Value(3.0));
(void)({ const Value t128253 = P14_57252; ({ const Value t128254[] = {listed({listed({Value((num(a2_57259) - 0.5)), Value(0.9)}), listed({Value((num(a2_57259) - 0.2)), Value(1.15)}), listed({add(a2_57259, Value(0.4)), Value(1.12)}), listed({add(a2_57259, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t128253, NM(203), SITE(86402), t128254, uint32_t(3)); }); });
(void)({ const Value t128255 = P14_57252; ({ const Value t128256[] = {listed({listed({listed({Value((num(a2_57259) - (0.5 * num(get(q2_57258, NM(85), SITE(86403)))))), Value(0.9)}), listed({Value((num(a2_57259) - (4.0 * num(get(q2_57258, NM(85), SITE(86404)))))), Value(0.8)})})}), ({ const Value t128257 = K_57249; ({ const Value t128258[] = {({ const Value t128259 = K_57249; ({ const Value t128260[] = {get(get(K_57249, NM(190), SITE(86405)), NM(62), SITE(86406)), G.WHITE2_261, Value((0.5 * num(get(get(K_57249, NM(190), SITE(86407)), NM(223), SITE(86408)))))}; invoke(t128259, NM(189), SITE(86409), t128260, uint32_t(3)); }); }), Value(0.4)}; invoke(t128257, NM(188), SITE(86410), t128258, uint32_t(2)); }); }), Value(1.0)}; invoke(t128255, NM(205), SITE(86411), t128256, uint32_t(3)); }); });
}
}
return undefined;
}
// weaver 61925
Value w9260(const Call& c) { Globals& G = *now_; (void)c;     Value K_57880 = c[0]; Value q2_57881 = c[1]; Value T4_57882 = c[2]; 
Value P14_57883 = f89(K_57880, T4_57882, undefined);
(void)({ const Value t129882 = P14_57883; ({ const Value t129883[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t129882, NM(205), SITE(87421), t129883, uint32_t(3)); }); });
(void)({ const Value t129884 = P14_57883; ({ const Value t129885[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t129884, NM(203), SITE(87422), t129885, uint32_t(2)); }); });
(void)({ const Value t129886 = P14_57883; ({ const Value t129887[] = {({ const Value t129888 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t129889[] = {Value(function(w9261, "", 1, {}, 2))}; invoke(t129888, NM(41), SITE(87423), t129889, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t129886, NM(205), SITE(87424), t129887, uint32_t(3)); }); });
(void)({ const Value t129890 = P14_57883; ({ const Value t129891[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t129890, NM(204), SITE(87425), t129891, uint32_t(5)); }); });
(void)({ const Value t129892 = P14_57883; ({ const Value t129893[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t129892, NM(203), SITE(87426), t129893, uint32_t(3)); }); });
(void)({ const Value t129894 = P14_57883; ({ const Value t129895[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t129894, NM(203), SITE(87427), t129895, uint32_t(3)); }); });
if (truthy(({ const Value t129896[] = {K_57880}; call(G.out4_1740, undefined, t129896, uint32_t(1)); }))) {
{
(void)({ const Value t129897[] = {K_57880, q2_57881, Value(1.9), made(SHAPE(1511), {TX(847), Value((-1.0)), TX(7025), TX(951), TX(7026)})}; call(G.one4_1743, undefined, t129897, uint32_t(4)); });
(void)({ const Value t129898[] = {K_57880, q2_57881, Value((-4.4)), made(SHAPE(171), {Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129898, uint32_t(5)); });
(void)({ const Value t129899[] = {K_57880, q2_57881, Value((-5.4)), made(SHAPE(175), {Value(1.0), TX(607)}), Value(2.0)}; call(G.one4_1743, undefined, t129899, uint32_t(5)); });
}
}
return undefined;
}
// warm9 63784
Value w9437(const Call& c) { Globals& G = *now_; (void)c;     Value e_58916 = c[0]; 
return ({ const Value t132589 = ({ const Value t132588[] = {e_58916}; call(G.day9_1779, undefined, t132588, uint32_t(1)); }); !truthy(t132589) ? t132589 : Value(less(get(get(e_58916, NM(91), SITE(89101)), NM(70), SITE(89102)), Value(9.0), 1)); });
}
// each 64762
Value w9548(const Call& c) { (void)c;     Value j_59369 = c[0]; 
return made(SHAPE(137), {Value((equal(j_59369, Value(1.0)) ? 0.7 : 1.0))});
}
// safaristop 65173
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_59703 = c[0]; Value q2_59704 = c[1]; Value T4_59705 = c[2]; 
(void)({ const Value t134136[] = {K_59703, q2_59704, made(SHAPE(1588), {TX(223), get(q2_59704, NM(81), SITE(89905)), Value(5.4), TX(1832)})}; call(G.van_1850, undefined, t134136, uint32_t(3)); });
Value P14_59706 = ({ const Value t134137[] = {K_59703, q2_59704, T4_59705}; call(G.straight2_1836, undefined, t134137, uint32_t(3)); });
{ double j_59707 = 0.0;
for (; (j_59707 < 3.0); (j_59707 = (j_59707 + 1.0))) {
{
Value a2_59708 = ({ Value t134139 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t134139, j_59707); }); Value up6_59709 = ({ Value t134140 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134140, j_59707); });
(void)({ const Value t134141 = P14_59706; ({ const Value t134142[] = {listed({listed({Value((num(a2_59708) - 0.2)), Value((num(up6_59709) - 0.98))}), listed({Value((num(a2_59708) - 0.21)), Value((num(up6_59709) - 0.26))}), listed({Value((num(a2_59708) - 0.1)), Value((num(up6_59709) - 0.13))}), listed({add(a2_59708, Value(0.1)), Value((num(up6_59709) - 0.13))}), listed({add(a2_59708, Value(0.2)), Value((num(up6_59709) - 0.28))}), listed({add(a2_59708, Value(0.34)), Value((num(up6_59709) - 0.62))}), listed({add(a2_59708, Value(0.3)), Value((num(up6_59709) - 0.7))}), listed({add(a2_59708, Value(0.16)), Value((num(up6_59709) - 0.5))}), listed({add(a2_59708, Value(0.18)), Value((num(up6_59709) - 0.98))})}), ({ const Value t134143 = T4_59705; ({ const Value t134144[] = {({ Value t134146 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t134146, Jmod(double(i32(num(({ double t134145 = j_59707; add(Value(t134145), get(q2_59704, NM(78), SITE(89906))); }))) & i32(7.0)), 3.0)); })}; invoke(t134143, NM(134), SITE(89907), t134144, uint32_t(1)); }); })}; invoke(t134141, NM(203), SITE(89908), t134142, uint32_t(2)); }); });
(void)({ const Value t134147 = P14_59706; ({ const Value t134148[] = {a2_59708, ({ Value t134149 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t134149, j_59707); }), Value(0.13), ({ const Value t134150 = T4_59705; ({ const Value t134151[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t134150, NM(134), SITE(89909), t134151, uint32_t(1)); }); }), Value(true)}; invoke(t134147, NM(207), SITE(89910), t134148, uint32_t(5)); }); });
(void)({ const Value t134152 = P14_59706; ({ const Value t134153[] = {listed({listed({Value((num(a2_59708) - 0.2)), Value((2.36 - (j_59707 * 0.1)))}), listed({Value((num(a2_59708) - 0.12)), Value((2.48 - (j_59707 * 0.1)))}), listed({add(a2_59708, Value(0.12)), Value((2.48 - (j_59707 * 0.1)))}), listed({add(a2_59708, Value(0.2)), Value((2.36 - (j_59707 * 0.1)))})}), ({ const Value t134154 = T4_59705; ({ const Value t134155[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t134154, NM(134), SITE(89911), t134155, uint32_t(1)); }); })}; invoke(t134152, NM(203), SITE(89912), t134153, uint32_t(2)); }); });
}
} }
(void)({ const Value t134156 = K_59703; ({ const Value t134157[] = {add(get(q2_59704, NM(81), SITE(89913)), Value(3.6)), Value((num(get(q2_59704, NM(74), SITE(89914))) - 0.2)), ({ Obj* t134158 = object(6); copyInto(t134158, ({ const Value t134159 = K_59703; ({ const Value t134160[] = {get(q2_59704, NM(78), SITE(89915))}; invoke(t134159, NM(323), SITE(89916), t134160, uint32_t(1)); }); })); t134158->put(NM(102), TX(7209)); t134158->put(NM(103), TX(291)); t134158->put(NM(115), Value(2.0)); t134158->put(NM(116), TX(291)); t134158->put(NM(84), ((Jmod(num(get(K_59703, NM(94), SITE(89917))), 7.0) < 3.0) ? TX(940) : TX(48))); Value{t134158}; })}; invoke(t134156, NM(96), SITE(89918), t134157, uint32_t(3)); }); });
return undefined;
}
// hippos 65660
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K_60026 = c[0]; Value i_60027 = c[1]; Value T4_60028 = c[2]; 
if (!truthy(({ const Value t135077[] = {K_60026, i_60027, Value((-30.0)), Value(34.0)}; call(G.wide2_1857, undefined, t135077, uint32_t(4)); }))) {
return undefined;
}
Value y_60029 = ({ const Value t135078 = K_60026; ({ const Value t135079[] = {Value(G.RIVER2_1865), get(i_60027, NM(74), SITE(90536))}; invoke(t135078, NM(261), SITE(90537), t135079, uint32_t(2)); }); }); Value P14_60030 = ({ const Value t135080[] = {K_60026, get(T4_60028, NM(76), SITE(90538)), y_60029, get(T4_60028, NM(191), SITE(90539)), get(T4_60028, NM(195), SITE(90540))}; call(G.pen3_1569, undefined, t135080, uint32_t(5)); }); Value skin2_60031 = ({ const Value t135081 = T4_60028; ({ const Value t135082[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t135081, NM(197), SITE(90541), t135082, uint32_t(1)); }); }); Value rose_60032 = ({ const Value t135083 = T4_60028; ({ const Value t135084[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t135083, NM(197), SITE(90542), t135084, uint32_t(1)); }); });
{ double j_60033 = 0.0;
for (; (j_60033 < 8.0); (j_60033 = (j_60033 + 1.0))) {
{
double x_60034 = ({ double t135088 = ((-20.0) + (j_60033 * 5.2)); (t135088 + (2.0 * num(({ const Value t135086 = T4_60028; ({ const Value t135087[] = {Value((10.0 + j_60033))}; invoke(t135086, NM(97), SITE(90543), t135087, uint32_t(1)); }); })))); }); double t_60035 = ({ double t135091 = (num(get(K_60026, NM(94), SITE(90544))) * 0.11); (t135091 + (num(({ const Value t135089 = T4_60028; ({ const Value t135090[] = {Value((20.0 + j_60033))}; invoke(t135089, NM(97), SITE(90545), t135090, uint32_t(1)); }); })) * 9.0)); }); bool dive_60036 = (std::sin(t_60035) > 0.86); double d_60037 = (less(({ const Value t135092 = T4_60028; ({ const Value t135093[] = {Value((30.0 + j_60033))}; invoke(t135092, NM(97), SITE(90546), t135093, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_60038 = (std::sin(((t_60035 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t135094[] = {K_60026, ({ const Value t135095 = P14_60030; ({ const Value t135096[] = {Value(x_60034)}; invoke(t135095, NM(76), SITE(90547), t135096, uint32_t(1)); }); }), add(y_60029, Value(1.0)), Value((1.8 * num(get(T4_60028, NM(191), SITE(90548))))), Value(2.0)}; call(G.ripple_1863, undefined, t135094, uint32_t(5)); });
if (dive_60036) {
continue;
}
(void)({ const Value t135097 = P14_60030; ({ const Value t135098[] = {listed({listed({Value((x_60034 - (1.5 * d_60037))), Value(0.0)}), listed({Value((x_60034 - (1.2 * d_60037))), Value(0.45)}), listed({Value((x_60034 - (0.3 * d_60037))), Value(0.55)}), listed({Value((x_60034 + (0.4 * d_60037))), Value(0.34)}), listed({Value((x_60034 + (0.6 * d_60037))), Value(0.0)})}), skin2_60031}; invoke(t135097, NM(203), SITE(90549), t135098, uint32_t(2)); }); });
if (yawn_60038) {
{
(void)({ const Value t135099 = P14_60030; ({ const Value t135100[] = {listed({listed({Value((x_60034 + (0.5 * d_60037))), Value(0.1)}), listed({Value((x_60034 + (0.6 * d_60037))), Value(0.7)}), listed({Value((x_60034 + (1.4 * d_60037))), Value(1.5)}), listed({Value((x_60034 + (1.65 * d_60037))), Value(1.3)}), listed({Value((x_60034 + (1.1 * d_60037))), Value(0.5)}), listed({Value((x_60034 + (1.7 * d_60037))), Value(0.3)}), listed({Value((x_60034 + (1.6 * d_60037))), Value(0.0)})}), skin2_60031}; invoke(t135099, NM(203), SITE(90550), t135100, uint32_t(2)); }); });
(void)({ const Value t135101 = P14_60030; ({ const Value t135102[] = {listed({listed({Value((x_60034 + (0.8 * d_60037))), Value(0.45)}), listed({Value((x_60034 + (1.35 * d_60037))), Value(1.2)}), listed({Value((x_60034 + (1.1 * d_60037))), Value(0.5)}), listed({Value((x_60034 + (1.5 * d_60037))), Value(0.3)})}), rose_60032, Value(false)}; invoke(t135101, NM(203), SITE(90551), t135102, uint32_t(3)); }); });
}
} else {
(void)({ const Value t135103 = P14_60030; ({ const Value t135104[] = {listed({listed({Value((x_60034 + (0.5 * d_60037))), Value(0.0)}), listed({Value((x_60034 + (0.55 * d_60037))), Value(0.5)}), listed({Value((x_60034 + (0.7 * d_60037))), Value(0.62)}), listed({Value((x_60034 + (1.0 * d_60037))), Value(0.52)}), listed({Value((x_60034 + (1.6 * d_60037))), Value(0.42)}), listed({Value((x_60034 + (1.75 * d_60037))), Value(0.2)}), listed({Value((x_60034 + (1.7 * d_60037))), Value(0.0)})}), skin2_60031}; invoke(t135103, NM(203), SITE(90552), t135104, uint32_t(2)); }); });
}
(void)({ const Value t135105 = P14_60030; ({ const Value t135106[] = {Value((x_60034 + (0.62 * d_60037))), Value(0.64), Value(0.09), skin2_60031, Value(true)}; invoke(t135105, NM(207), SITE(90553), t135106, uint32_t(5)); }); });
if ((std::sin((t_60035 * 2.3)) > 0.9)) {
{
(void)({ Value t135110 = get(K_60026, NM(99), SITE(90555)); ({ const Value t135109 = ({ const Value t135107 = K_60026; ({ const Value t135108[] = {G.WHITE10_1824, Value(0.5)}; invoke(t135107, NM(188), SITE(90554), t135108, uint32_t(2)); }); }); set(t135110, NM(49), t135109, SITE(90556)); t135109; }); });
{ double e_60039 = 0.0;
for (; (e_60039 < 5.0); (e_60039 = (e_60039 + 1.0))) {
{
(void)({ const Value t135112 = get(K_60026, NM(99), SITE(90557)); invoke(t135112, NM(132), SITE(90558), nullptr, uint32_t(0)); });
(void)({ const Value t135113 = get(K_60026, NM(99), SITE(90559)); ({ const Value t135114[] = {({ const Value t135115 = P14_60030; ({ const Value t135116[] = {Value((x_60034 + ((1.7 + ({ double t135118 = (0.2 * e_60039); (t135118 * num(({ const Value t135117[] = {Value(j_60033), Value(e_60039)}; call(G.hash_29, undefined, t135117, uint32_t(2)); }))); })) * d_60037)))}; invoke(t135115, NM(76), SITE(90560), t135116, uint32_t(1)); }); }), ({ const Value t135119 = P14_60030; ({ const Value t135120[] = {Value((0.5 + (0.3 * e_60039)))}; invoke(t135119, NM(198), SITE(90561), t135120, uint32_t(1)); }); }), Value((0.16 * num(get(T4_60028, NM(191), SITE(90562))))), Value(0.0), Value(G.TAU34_1823)}; invoke(t135113, NM(146), SITE(90563), t135114, uint32_t(5)); }); });
(void)({ const Value t135121 = get(K_60026, NM(99), SITE(90564)); invoke(t135121, NM(134), SITE(90565), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t135122 = K_60026; ({ const Value t135123[] = {TX(7171), Value((num(get(i_60027, NM(81), SITE(90566))) - 14.6)), get(i_60027, NM(74), SITE(90567)), made(SHAPE(877), {Value(1.0), Value((num(y_60029) - (0.5 * num(get(T4_60028, NM(191), SITE(90568))))))})}; invoke(t135122, NM(914), SITE(90569), t135123, uint32_t(4)); }); });
return undefined;
}
// function 66465
Value w9724(const Call& c) { (void)c;     Value a2_60322 = c[0]; 
return listed({listed({Value((num(a2_60322) * 0.5)), Value(6.5)}), listed({a2_60322, Value(2.9)})});
}
// grain 66775
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60485 = c[0]; 
const Value t136452 = S37_60485; needObject(t136452); Value P14_60486 = get(t136452, NM(601), SITE(91460)); Value mat5_60487 = get(t136452, NM(197), SITE(91461));
(void)({ const Value t136453[] = {S37_60485, Value(0.0), Value(4.0), Value(2.1), ({ const Value t136454 = S37_60485; ({ const Value t136455[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136454, NM(887), SITE(91462), t136455, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136453, uint32_t(5)); });
(void)({ const Value t136456 = S37_60485; ({ const Value t136457[] = {Value(function(w9775, "", 0, {S37_60485, P14_60486, mat5_60487}, 2))}; invoke(t136456, NM(1003), SITE(91463), t136457, uint32_t(1)); }); });
(void)({ const Value t136458[] = {S37_60485, Value((-0.4))}; call(G.seller_1893, undefined, t136458, uint32_t(2)); });
(void)({ const Value t136459[] = {S37_60485, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_1894, undefined, t136459, uint32_t(2)); });
(void)({ const Value t136460 = S37_60485; ({ const Value t136461[] = {Value(0.2), Value(1.95)}; invoke(t136460, NM(1509), SITE(91464), t136461, uint32_t(2)); }); });
return undefined;
}
// pots 66932
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60558 = c[0]; 
const Value t136720 = S37_60558; needObject(t136720); Value P14_60559 = get(t136720, NM(601), SITE(91634)); Value mat5_60560 = get(t136720, NM(197), SITE(91635)); Value r_60561 = get(t136720, NM(97), SITE(91636));
{ double e_60567 = 0.0;
for (; (e_60567 < 5.0); (e_60567 = (e_60567 + 1.0))) {
(void)({ double t136724 = ((-1.9) + (e_60567 * 0.84)); f9799(t136724, 0.0, 0.78, ({ Value t136723 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t136723, Jmod(num(({ double t136722 = e_60567; add(Value(t136722), get(S37_60558, NM(78), SITE(91637))); })), 3.0)); }), P14_60559, mat5_60560); });
} }
{ double e_60568 = 0.0;
for (; (e_60568 < 3.0); (e_60568 = (e_60568 + 1.0))) {
(void)({ double t136727 = ((-1.3) + (e_60568 * 0.92)); f9799(t136727, 0.7, 0.62, ({ Value t136726 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t136726, e_60568); }), P14_60559, mat5_60560); });
} }
(void)({ const Value t136728 = S37_60558; ({ const Value t136729[] = {Value(function(w9800, "", 0, {P14_60559, mat5_60560}, 2))}; invoke(t136728, NM(1003), SITE(91638), t136729, uint32_t(1)); }); });
(void)({ const Value t136730[] = {S37_60558, Value(1.3)}; call(G.seller_1893, undefined, t136730, uint32_t(2)); });
(void)({ const Value t136731[] = {S37_60558, listed({Value((-2.7))})}; call(G.buyers_1894, undefined, t136731, uint32_t(2)); });
if (less(({ const Value t136732[] = {Value(4.0)}; call(r_60561, undefined, t136732, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t136733[] = {S37_60558, Value(0.8), ({ const Value t136734 = S37_60558; ({ const Value t136735[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136734, NM(887), SITE(91639), t136735, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136733, uint32_t(3)); });
}
return undefined;
}
// mats 67048
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60612 = c[0]; 
const Value t136888 = S37_60612; needObject(t136888); Value P14_60613 = get(t136888, NM(601), SITE(91719)); Value mat5_60614 = get(t136888, NM(197), SITE(91720));
{ double e_60615 = 0.0;
for (; (e_60615 < 5.0); (e_60615 = (e_60615 + 1.0))) {
{
double x_60616 = ((-1.8) + (e_60615 * 0.5)); double h4_60617 = (1.5 + (0.3 * num(({ const Value t136890 = S37_60612; ({ const Value t136891[] = {Value((10.0 + e_60615))}; invoke(t136890, NM(97), SITE(91721), t136891, uint32_t(1)); }); }))));
(void)({ const Value t136892 = P14_60613; ({ const Value t136893[] = {listed({listed({Value((x_60616 - 0.17)), Value(0.0)}), listed({Value((x_60616 - 0.13)), Value(h4_60617)}), listed({Value((x_60616 + 0.15)), Value(h4_60617)}), listed({Value((x_60616 + 0.19)), Value(0.0)})}), ({ const Value t136894[] = {({ Value t136896 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t136896, Jmod(num(({ double t136895 = e_60615; add(Value(t136895), get(S37_60612, NM(78), SITE(91722))); })), 4.0)); })}; call(mat5_60614, undefined, t136894, uint32_t(1)); })}; invoke(t136892, NM(203), SITE(91723), t136893, uint32_t(2)); }); });
}
} }
(void)({ const Value t136897 = S37_60612; ({ const Value t136898[] = {Value(function(w9814, "", 0, {P14_60613, mat5_60614, S37_60612}, 2))}; invoke(t136897, NM(1003), SITE(91724), t136898, uint32_t(1)); }); });
(void)({ const Value t136899[] = {S37_60612, Value(0.4)}; call(G.seller_1893, undefined, t136899, uint32_t(2)); });
(void)({ const Value t136900[] = {S37_60612, listed({Value(3.0)})}; call(G.buyers_1894, undefined, t136900, uint32_t(2)); });
return undefined;
}
// lampRow 68250
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K_60994 = c[0]; Value P14_60995 = c[1]; Value l_60996 = c[2]; Value q2_60997 = c[3]; Value t137664 = c[4]; if (t137664.undef()) t137664 = Value(1.0); Value a2_60998 = t137664; Value t137665 = c[5]; if (t137665.undef()) t137665 = Value(0.9); Value r_60999 = t137665; 
Value n3_61000 = get(get(K_60994, NM(190), SITE(92159)), NM(179), SITE(92160));
if (less(n3_61000, Value(0.01), 0)) {
return undefined;
}
const Value t137666 = K_60994; needObject(t137666); Value c2_61001 = get(t137666, NM(99), SITE(92161)); Value w_61002 = ({ const Value t137667[] = {Value((0.14 * num(get(P14_60995, NM(191), SITE(92162))))), Value(1.2), Value(2.6)}; call(G.clamp_25, undefined, t137667, uint32_t(3)); });
for (Walk t137668(l_60996); t137668.next();) { const Value t137669 = listOf(t137668.now()); Value x_61003 = element(t137669, 0.0); Value y_61004 = element(t137669, 1.0);
{
if (truthy(r_60999)) {
(void)({ const Value t137670[] = {K_60994, ({ const Value t137671 = P14_60995; ({ const Value t137672[] = {x_61003}; invoke(t137671, NM(76), SITE(92163), t137672, uint32_t(1)); }); }), ({ const Value t137673 = P14_60995; ({ const Value t137674[] = {y_61004}; invoke(t137673, NM(198), SITE(92164), t137674, uint32_t(1)); }); }), Value(((num(r_60999) * num(get(P14_60995, NM(191), SITE(92165)))) + 3.0)), q2_60997, Value(((0.32 * num(n3_61000)) * num(a2_60998)))}; call(G.glow2_1917, undefined, t137670, uint32_t(6)); });
}
(void)({ const Value t137679 = ({ const Value t137675 = K_60994; ({ const Value t137676[] = {({ const Value t137677 = K_60994; ({ const Value t137678[] = {q2_60997, G.WHITE12_1906, Value(0.3)}; invoke(t137677, NM(189), SITE(92166), t137678, uint32_t(3)); }); }), Value((num(n3_61000) * num(a2_60998)))}; invoke(t137675, NM(188), SITE(92167), t137676, uint32_t(2)); }); }); set(c2_61001, NM(49), t137679, SITE(92168)); t137679; });
(void)({ const Value t137680 = c2_61001; ({ const Value t137681[] = {Value(({ Value t137684 = ({ const Value t137682 = P14_60995; ({ const Value t137683[] = {x_61003}; invoke(t137682, NM(76), SITE(92169), t137683, uint32_t(1)); }); }); (num(t137684) - (num(w_61002) / 2.0)); })), Value(({ Value t137687 = ({ const Value t137685 = P14_60995; ({ const Value t137686[] = {y_61004}; invoke(t137685, NM(198), SITE(92170), t137686, uint32_t(1)); }); }); (num(t137687) - (num(w_61002) / 2.0)); })), w_61002, w_61002}; invoke(t137680, NM(235), SITE(92171), t137681, uint32_t(4)); }); });
}
}
return undefined;
}
// fishdry 69389
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K_61843 = c[0]; Value q2_61844 = c[1]; Value T4_61845 = c[2]; 
Value P14_61846 = ({ const Value t140263[] = {K_61843, get(T4_61845, NM(0), SITE(93908)), get(T4_61845, NM(33), SITE(93909)), get(T4_61845, NM(191), SITE(93910)), get(T4_61845, NM(196), SITE(93911))}; call(G.pen4_1916, undefined, t140263, uint32_t(5)); }); Value f3_61847 = get(T4_61845, NM(134), SITE(93912));
(void)({ const double t140264 = 0.9; set(get(K_61843, NM(99), SITE(93913)), NM(135), Value(t140264), SITE(93914)); t140264; });
{ double j_61848 = 0.0;
for (; (j_61848 < 3.0); (j_61848 = (j_61848 + 1.0))) {
{
double a2_61849 = ((-4.0) + (j_61848 * 2.8)); Value l_61850 = Value(array());
(void)({ const Value t140266 = P14_61846; ({ const Value t140267[] = {listed({listed({Value(a2_61849), Value(0.7)}), listed({Value((a2_61849 + 0.3)), Value(1.05)}), listed({Value((a2_61849 + 2.5)), Value(1.05)}), listed({Value((a2_61849 + 2.3)), Value(0.7)})}), ({ const Value t140268[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_61847, undefined, t140268, uint32_t(1)); })}; invoke(t140266, NM(203), SITE(93915), t140267, uint32_t(2)); }); });
(void)({ const Value t140269 = P14_61846; ({ const Value t140270[] = {listed({listed({listed({Value((a2_61849 + 0.1)), Value(0.0)}), listed({Value((a2_61849 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_61849 + 2.2)), Value(0.0)}), listed({Value((a2_61849 + 2.2)), Value(0.7)})})})}; invoke(t140269, NM(205), SITE(93916), t140270, uint32_t(1)); }); });
{ double e_61851 = 0.0;
for (; (e_61851 < 8.0); (e_61851 = (e_61851 + 1.0))) {
(void)({ const Value t140272 = l_61850; ({ const Value t140273[] = {listed({listed({Value(((a2_61849 + 0.3) + (e_61851 * 0.26))), Value(0.78)}), listed({Value(((a2_61849 + 0.42) + (e_61851 * 0.26))), Value(0.96)})})}; invoke(t140272, NM(5), SITE(93917), t140273, uint32_t(1)); }); });
} }
(void)({ const Value t140274 = P14_61846; ({ const Value t140275[] = {l_61850, ({ const Value t140276[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_61847, undefined, t140276, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_61845, NM(191), SITE(93918))))))}; invoke(t140274, NM(205), SITE(93919), t140275, uint32_t(3)); }); });
}
} }
(void)({ const Value t140277[] = {K_61843, add(get(q2_61844, NM(81), SITE(93920)), Value(5.0)), get(q2_61844, NM(74), SITE(93921)), get(q2_61844, NM(78), SITE(93922)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.farmer_1959, undefined, t140277, uint32_t(5)); });
return undefined;
}
// floatvillage 70521
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62088 = c[0]; Value i_62089 = c[1]; Value T4_62090 = c[2]; 
const Value t140826 = T4_62090; needObject(t140826); Value r_62091 = get(t140826, NM(97), SITE(94266)); Value y_62092 = ({ const Value t140827 = K_62088; ({ const Value t140828[] = {Value(0.0), get(i_62089, NM(74), SITE(94267))}; invoke(t140827, NM(261), SITE(94268), t140828, uint32_t(2)); }); }); Value P14_62093 = ({ const Value t140829[] = {K_62088, get(T4_62090, NM(76), SITE(94269)), y_62092, get(T4_62090, NM(191), SITE(94270)), get(T4_62090, NM(195), SITE(94271))}; call(G.pen4_1916, undefined, t140829, uint32_t(5)); }); const Value t140830 = K_62088; needObject(t140830); Value c2_62094 = get(t140830, NM(99), SITE(94272)); Value L2_62095 = get(t140830, NM(190), SITE(94273)); double n3_62096 = (5.0 + double(i32((num(({ const Value t140831[] = {Value(1.0)}; call(r_62091, undefined, t140831, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_62097 = Value(array());
(void)({ const double t140832 = 0.9; set(c2_62094, NM(135), Value(t140832), SITE(94274)); t140832; });
double a2_62098 = ((-n3_62096) * 5.4);
{ double j_62102 = 0.0;
for (; (j_62102 < n3_62096); (j_62102 = (j_62102 + 1.0))) {
{
double w_62103 = (6.0 + (3.0 * num(({ const Value t140834[] = {Value((10.0 + j_62102))}; call(r_62091, undefined, t140834, uint32_t(1)); })))); bool school3_62104 = ({ double t140836 = j_62102; (t140836 == double(i32((num(({ const Value t140835[] = {Value(2.0)}; call(r_62091, undefined, t140835, uint32_t(1)); })) * n3_62096)) | i32(0.0))); }); double h4_62105 = (school3_62104 ? 3.0 : (2.3 + (0.4 * num(({ const Value t140837[] = {Value((20.0 + j_62102))}; call(r_62091, undefined, t140837, uint32_t(1)); }))))); Value wall4_62106 = ({ const Value t140838 = T4_62090; ({ const Value t140839[] = {(school3_62104 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t140841 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t140841, double(i32((num(({ const Value t140840[] = {Value((30.0 + j_62102))}; call(r_62091, undefined, t140840, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t140838, NM(197), SITE(94275), t140839, uint32_t(1)); }); }); double W6_62107 = (school3_62104 ? 11.0 : w_62103);
(void)({ const Value t140842[] = {K_62088, ({ const Value t140843 = P14_62093; ({ const Value t140844[] = {Value((a2_62098 + (W6_62107 / 2.0)))}; invoke(t140843, NM(76), SITE(94276), t140844, uint32_t(1)); }); }), add(y_62092, Value(1.0)), Value(((W6_62107 + 2.0) * num(get(T4_62090, NM(191), SITE(94277))))), Value((2.4 * num(get(T4_62090, NM(191), SITE(94278))))), Value(0.24)}; call(G.mirrorOf_1963, undefined, t140842, uint32_t(6)); });
(void)({ const Value t140845 = P14_62093; ({ const Value t140846[] = {Value((a2_62098 - 1.2)), Value((-0.1)), Value((W6_62107 + 2.4)), Value(0.45), ({ const Value t140847 = T4_62090; ({ const Value t140848[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t140847, NM(197), SITE(94279), t140848, uint32_t(1)); }); })}; invoke(t140845, NM(204), SITE(94280), t140846, uint32_t(5)); }); });
(void)({ const Value t140849 = P14_62093; ({ const Value t140850[] = {Value((a2_62098 - 1.4)), Value(0.35), Value((W6_62107 + 2.8)), Value(0.22), ({ const Value t140851 = T4_62090; ({ const Value t140852[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t140851, NM(197), SITE(94281), t140852, uint32_t(1)); }); })}; invoke(t140849, NM(204), SITE(94282), t140850, uint32_t(5)); }); });
(void)({ const Value t140853 = P14_62093; ({ const Value t140854[] = {Value(a2_62098), Value(0.57), Value(W6_62107), Value(h4_62105), wall4_62106}; invoke(t140853, NM(204), SITE(94283), t140854, uint32_t(5)); }); });
if (less(({ const Value t140855[] = {Value((40.0 + j_62102))}; call(r_62091, undefined, t140855, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t140856 = P14_62093; ({ const Value t140857[] = {listed({listed({Value((a2_62098 - 0.7)), Value((h4_62105 + 0.4))}), listed({Value((a2_62098 + 0.4)), Value((h4_62105 + 1.9))}), listed({Value(((a2_62098 + W6_62107) - 0.4)), Value((h4_62105 + 1.9))}), listed({Value(((a2_62098 + W6_62107) + 0.7)), Value((h4_62105 + 0.4))})}), ({ const Value t140858 = T4_62090; ({ const Value t140859[] = {({ Value t140861 = G.TIN2_1954; element(t140861, double(i32((num(({ const Value t140860[] = {Value((50.0 + j_62102))}; call(r_62091, undefined, t140860, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t140858, NM(197), SITE(94284), t140859, uint32_t(1)); }); })}; invoke(t140856, NM(203), SITE(94285), t140857, uint32_t(2)); }); });
} else {
(void)({ const Value t140862 = P14_62093; ({ const Value t140863[] = {listed({listed({Value((a2_62098 - 0.7)), Value((h4_62105 + 0.5))}), listed({Value((a2_62098 + (W6_62107 / 2.0))), Value((h4_62105 + 1.9))}), listed({Value(((a2_62098 + W6_62107) + 0.7)), Value((h4_62105 + 0.5))})}), ({ const Value t140864 = T4_62090; ({ const Value t140865[] = {({ Value t140867 = G.TIN2_1954; element(t140867, double(i32((num(({ const Value t140866[] = {Value((50.0 + j_62102))}; call(r_62091, undefined, t140866, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t140864, NM(197), SITE(94286), t140865, uint32_t(1)); }); })}; invoke(t140862, NM(203), SITE(94287), t140863, uint32_t(2)); }); });
}
(void)({ const Value t140868 = P14_62093; ({ const Value t140869[] = {Value((a2_62098 + (W6_62107 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t140870[] = {K_62088, ({ const Value t140871[] = {Value((60.0 + j_62102))}; call(r_62091, undefined, t140871, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t140870, uint32_t(3)); })}; invoke(t140868, NM(204), SITE(94288), t140869, uint32_t(5)); }); });
{ double e_62108 = 0.0;
for (; (e_62108 < (school3_62104 ? 4.0 : 1.0)); (e_62108 = (e_62108 + 1.0))) {
(void)({ const Value t140873 = P14_62093; ({ const Value t140874[] = {Value(({ double t140875 = a2_62098; (t140875 + (W6_62107 * (0.36 + (0.16 * e_62108)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t140876[] = {K_62088, ({ const Value t140877[] = {Value(({ double t140878 = (70.0 + j_62102); (t140878 + e_62108); }))}; call(r_62091, undefined, t140877, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t140876, uint32_t(3)); })}; invoke(t140873, NM(204), SITE(94289), t140874, uint32_t(5)); }); });
} }
if (school3_62104) {
{
(void)({ const Value t140879 = P14_62093; ({ const Value t140880[] = {listed({listed({listed({Value(((a2_62098 + W6_62107) + 0.8)), Value(0.5)}), listed({Value(((a2_62098 + W6_62107) + 0.8)), Value(6.4)})})}), ({ const Value t140881 = T4_62090; ({ const Value t140882[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t140881, NM(197), SITE(94290), t140882, uint32_t(1)); }); }), Value(1.1)}; invoke(t140879, NM(205), SITE(94291), t140880, uint32_t(3)); }); });
(void)({ const Value t140883 = P14_62093; ({ const Value t140884[] = {listed({listed({Value(((a2_62098 + W6_62107) + 0.8)), Value(6.4)}), listed({Value(({ double t140885 = ((a2_62098 + W6_62107) + 2.5); (t140885 + (0.15 * std::sin((num(get(K_62088, NM(94), SITE(94292))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_62098 + W6_62107) + 2.4)), Value(5.2)}), listed({Value(((a2_62098 + W6_62107) + 0.8)), Value(5.3)})}), ({ const Value t140886 = T4_62090; ({ const Value t140887[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t140886, NM(197), SITE(94293), t140887, uint32_t(1)); }); })}; invoke(t140883, NM(203), SITE(94294), t140884, uint32_t(2)); }); });
}
}
(void)({ const Value t140888 = l_62097; ({ const Value t140889[] = {listed({Value((a2_62098 + (W6_62107 * 0.2))), Value(2.6)})}; invoke(t140888, NM(5), SITE(94295), t140889, uint32_t(1)); }); });
if (less(({ const Value t140890[] = {Value((80.0 + j_62102))}; call(r_62091, undefined, t140890, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t140891[] = {K_62088, P14_62093, Value(((a2_62098 + W6_62107) + 3.4)), Value(4.6), ({ const Value t140892 = T4_62090; ({ const Value t140893[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t140892, NM(197), SITE(94296), t140893, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t140891, uint32_t(5)); });
}
if ((less(get(T4_62090, NM(191), SITE(94297)), Value(2.0), 1) && less(({ const Value t140894[] = {Value((90.0 + j_62102))}; call(r_62091, undefined, t140894, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t140895[] = {K_62088, P14_62093, Value((a2_62098 + (W6_62107 * 0.5))), Value(((a2_62098 + W6_62107) + 0.9)), Value(1.8), ({ Value t140896 = get(i_62089, NM(72), SITE(94298)); add(t140896, Value(j_62102)); }), get(T4_62090, NM(197), SITE(94299))}; call(G.washing_1961, undefined, t140895, uint32_t(7)); });
}
(void)(a2_62098 = ({ double t140898 = a2_62098; (t140898 + ((W6_62107 + 3.6) + (less(({ const Value t140897[] = {Value((80.0 + j_62102))}; call(r_62091, undefined, t140897, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_62109 = (a2_62098 + 1.0);
(void)({ const Value t140899 = P14_62093; ({ const Value t140900[] = {({ const Value t140901 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t140902[] = {Value(function(w10026, "", 1, {Value(b_62109)}, 2))}; invoke(t140901, NM(447), SITE(94300), t140902, uint32_t(1)); }); }), ({ const Value t140903 = T4_62090; ({ const Value t140904[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t140903, NM(197), SITE(94301), t140904, uint32_t(1)); }); }), Value(1.2)}; invoke(t140899, NM(205), SITE(94302), t140900, uint32_t(3)); }); });
{ double e_62111 = 0.0;
for (; (e_62111 < 5.0); (e_62111 = (e_62111 + 1.0))) {
(void)({ const Value t140906 = P14_62093; ({ const Value t140907[] = {Value((b_62109 + (e_62111 * 3.0))), Value(0.12), Value(0.34), ({ const Value t140908 = T4_62090; ({ const Value t140909[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t140908, NM(197), SITE(94303), t140909, uint32_t(1)); }); })}; invoke(t140906, NM(207), SITE(94304), t140907, uint32_t(4)); }); });
} }
}
double run9_62099 = (Jmod((Jmod(({ double t140911 = (num(get(K_62088, NM(94), SITE(94305))) * 1.3); (t140911 + (60.0 * num(({ const Value t140910[] = {Value(3.0)}; call(r_62091, undefined, t140910, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q_62100 = ({ const Value t140912[] = {K_62088, ({ Value t140913 = get(T4_62090, NM(76), SITE(94306)); add(t140913, Value((run9_62099 * num(get(T4_62090, NM(191), SITE(94307)))))); }), add(y_62092, Value(2.0)), get(T4_62090, NM(191), SITE(94308)), get(T4_62090, NM(195), SITE(94309))}; call(G.pen4_1916, undefined, t140912, uint32_t(5)); }); Value fade_62101 = ({ const Value t140914[] = {Value(std::fabs(run9_62099)), Value(65.0), Value(58.0)}; call(G.ease_28, undefined, t140914, uint32_t(3)); });
(void)({ const Value t140915 = c2_62094; const Value t140917 = get(t140915, NM(151), SITE(94310)); const double t140918 = (num(t140917) * num(fade_62101)); set(t140915, NM(151), Value(t140918), SITE(94311)); t140918; });
(void)({ const Value t140919[] = {K_62088, Q_62100, Value(0.0), Value(5.0), ({ const Value t140920 = T4_62090; ({ const Value t140921[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t140920, NM(197), SITE(94312), t140921, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t140919, uint32_t(5)); });
if (less(get(T4_62090, NM(191), SITE(94313)), Value(1.5), 1)) {
{
(void)({ const Value t140922 = Q_62100; ({ const Value t140923[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t140924 = T4_62090; ({ const Value t140925[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t140924, NM(197), SITE(94314), t140925, uint32_t(1)); }); })}; invoke(t140922, NM(203), SITE(94315), t140923, uint32_t(2)); }); });
(void)({ const Value t140926[] = {K_62088, ({ const Value t140927 = Q_62100; ({ const Value t140928[] = {Value((-0.6))}; invoke(t140927, NM(76), SITE(94316), t140928, uint32_t(1)); }); }), ({ const Value t140929 = Q_62100; ({ const Value t140930[] = {Value(0.35)}; invoke(t140929, NM(198), SITE(94317), t140930, uint32_t(1)); }); }), get(T4_62090, NM(191), SITE(94318)), Value(1.25), Value(0.28), get(i_62089, NM(74), SITE(94319))}; call(G.cone4_1957, undefined, t140926, uint32_t(7)); });
(void)({ const Value t140931 = Q_62100; ({ const Value t140932[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_62088, NM(94), SITE(94320))) * 2.0))))), Value((-0.2))})})}), get(T4_62090, NM(195), SITE(94321)), Value(0.9)}; invoke(t140931, NM(205), SITE(94322), t140932, uint32_t(3)); }); });
}
}
(void)({ const double t140933 = 1.0; set(c2_62094, NM(151), Value(t140933), SITE(94323)); t140933; });
if (less(get(L2_62095, NM(179), SITE(94324)), Value(0.01), 1)) {
{
(void)({ const Value t140934[] = {K_62088, P14_62093, l_62097, G.KEROSENE_1953, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t140934, uint32_t(6)); });
(void)({ const Value t140937 = ({ const Value t140935 = K_62088; ({ const Value t140936[] = {G.KEROSENE_1953, Value((0.2 * num(get(L2_62095, NM(179), SITE(94325)))))}; invoke(t140935, NM(188), SITE(94326), t140936, uint32_t(2)); }); }); set(c2_62094, NM(49), t140937, SITE(94327)); t140937; });
for (Walk t140938(l_62097); t140938.next();) { const Value t140939 = listOf(t140938.now()); Value x_62112 = element(t140939, 0.0);
(void)({ const Value t140940 = c2_62094; ({ const Value t140941[] = {Value((num(({ const Value t140942 = P14_62093; ({ const Value t140943[] = {x_62112}; invoke(t140942, NM(76), SITE(94328), t140943, uint32_t(1)); }); })) - 0.6)), add(y_62092, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t140940, NM(235), SITE(94329), t140941, uint32_t(4)); }); });
}
}
}
return undefined;
}
// H5 70763
Value f10045(Value X_62261, Value K_62254, Value i_62255) { 
return ({ const Value t141476 = get(K_62254, NM(62), SITE(94646)); ({ const Value t141477[] = {X_62261, get(i_62255, NM(74), SITE(94647))}; invoke(t141476, NM(6), SITE(94648), t141477, uint32_t(2)); }); });
}
Value w10045(const Call& c) { (void)c; const Value K_62254 = c.fn->held_()[0]; const Value i_62255 = c.fn->held_()[1]; return Value(f10045(c[0], K_62254, i_62255)); }
// function 71420
Value w10099(const Call& c) { (void)c;     Value __62748 = c[0]; Value e_62749 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_62749) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_62749) * 0.58)))})});
}
// function 73097
Value w10263(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63814 = c.fn->held_()[0]; const Value b_63815 = c.fn->held_()[1]; const Value most_63816 = c.fn->held_()[2];  Value d_63817 = c[0]; 
return ({ const Value t145727[] = {a2_63814, b_63815, Value((num(({ const Value t145728[] = {d_63817}; call(G.rainNorth_2079, undefined, t145728, uint32_t(1)); })) * num(most_63816)))}; call(G.rgb3_2059, undefined, t145727, uint32_t(3)); });
}
// species 74997
Value w10401(const Call& c) { (void)c;     Value r_64212 = c[0]; 
return (less(r_64212, Value(0.44), 0) ? listed({TX(6739), Value(8.0), Value(15.0)}) : (less(r_64212, Value(0.56), 0) ? listed({TX(7378), Value(7.0), Value(12.0)}) : (less(r_64212, Value(0.8), 0) ? listed({TX(1017), Value(2.6), Value(4.8)}) : listed({TX(7380), Value(7.0), Value(13.0)}))));
}
// capelight 76371
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64497 = c[0]; Value i_64498 = c[1]; Value T4_64499 = c[2]; 
const Value t147188 = T4_64499; needObject(t147188); Value r_64500 = get(t147188, NM(97), SITE(97961)); Value P14_64501 = ({ const Value t147189[] = {K_64497, i_64498, T4_64499}; call(G.begin_2153, undefined, t147189, uint32_t(3)); }); const Value t147190 = K_64497; needObject(t147190); Value c2_64502 = get(t147190, NM(99), SITE(97962)); Value L2_64503 = get(t147190, NM(190), SITE(97963)); Value time_64504 = get(t147190, NM(94), SITE(97964)); Value mat5_64505 = ({ const Value t147191[] = {K_64497}; call(G.near6_1913, undefined, t147191, uint32_t(1)); }); double H5_64506 = 34.0; double red_64508 = double(i32(num(get(i_64498, NM(72), SITE(97965)))) & i32(1.0)); Value dark4_64509 = ({ const Value t147192[] = {(truthy(red_64508) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_64505, undefined, t147192, uint32_t(1)); }); Value l_64510 = Value(array());
(void)({ const Value t147193 = P14_64501; ({ const Value t147194[] = {listed({listed({Value((-num(f10478(0.0, H5_64506)))), Value(0.0)}), listed({Value((-num(f10478(H5_64506, H5_64506)))), Value(H5_64506)}), listed({f10478(H5_64506, H5_64506), Value(H5_64506)}), listed({f10478(0.0, H5_64506), Value(0.0)})}), ({ const Value t147195[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_64505, undefined, t147195, uint32_t(1)); })}; invoke(t147193, NM(203), SITE(97966), t147194, uint32_t(2)); }); });
{ double e_64512 = 0.0;
for (; (e_64512 < 5.0); (e_64512 = (e_64512 + 1.0))) {
{
double y_64513 = ((e_64512 * H5_64506) / 5.0); Value q2_64514 = Value(array());
{ double v_64515 = 0.0;
for (; (v_64515 <= 8.0); (v_64515 = (v_64515 + 1.0))) {
{
double u_64516 = (((v_64515 / 8.0) * 2.0) - 1.0); double y12_64517 = (y_64513 + ((((std::asin(u_64516) / M_PI) + 0.5) * H5_64506) / 5.0));
(void)({ const Value t147198 = q2_64514; ({ const Value t147199[] = {listed({Value((num(f10478(y12_64517, H5_64506)) * u_64516)), Value(y12_64517)})}; invoke(t147198, NM(5), SITE(97967), t147199, uint32_t(1)); }); });
}
} }
{ double v_64518 = 8.0;
for (; (v_64518 >= 0.0); (v_64518 = (v_64518 - 1.0))) {
{
double u_64519 = (((v_64518 / 8.0) * 2.0) - 1.0); double y12_64520 = Jmin(H5_64506, ((y_64513 + ((((std::asin(u_64519) / M_PI) + 0.5) * H5_64506) / 5.0)) + (H5_64506 / 10.0)));
(void)({ const Value t147201 = q2_64514; ({ const Value t147202[] = {listed({Value((num(f10478(y12_64520, H5_64506)) * u_64519)), Value(y12_64520)})}; invoke(t147201, NM(5), SITE(97968), t147202, uint32_t(1)); }); });
}
} }
(void)({ const Value t147203 = l_64510; ({ const Value t147204[] = {q2_64514}; invoke(t147203, NM(5), SITE(97969), t147204, uint32_t(1)); }); });
}
} }
for (Walk t147205(l_64510); t147205.next();) { Value q2_64521 = t147205.now();
(void)({ const Value t147206 = P14_64501; ({ const Value t147207[] = {q2_64521, dark4_64509, Value(false)}; invoke(t147206, NM(203), SITE(97970), t147207, uint32_t(3)); }); });
}
(void)({ const Value t147208 = P14_64501; ({ const Value t147209[] = {listed({listed({listed({Value((-num(f10478(0.0, H5_64506)))), Value(0.0)}), listed({Value((-num(f10478(H5_64506, H5_64506)))), Value(H5_64506)})}), listed({listed({f10478(0.0, H5_64506), Value(0.0)}), listed({f10478(H5_64506, H5_64506), Value(H5_64506)})})})}; invoke(t147208, NM(205), SITE(97971), t147209, uint32_t(1)); }); });
(void)({ const Value t147210 = P14_64501; ({ const Value t147211[] = {Value((-3.0)), Value(H5_64506), Value(6.0), Value(0.5), dark4_64509}; invoke(t147210, NM(204), SITE(97972), t147211, uint32_t(5)); }); });
(void)({ const Value t147212 = P14_64501; ({ const Value t147213[] = {({ Arr* t147214 = array(2); t147214->push(listed({listed({Value((-3.0)), Value((H5_64506 + 1.4))}), listed({Value(3.0), Value((H5_64506 + 1.4))})})); spread(t147214, ({ const Value t147215 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t147216[] = {Value(function(w10479, "", 1, {Value(H5_64506)}, 2))}; invoke(t147215, NM(41), SITE(97973), t147216, uint32_t(1)); }); })); Value{t147214}; })}; invoke(t147212, NM(205), SITE(97974), t147213, uint32_t(1)); }); });
(void)({ const Value t147217 = P14_64501; ({ const Value t147218[] = {Value((-1.5)), Value((H5_64506 + 0.5)), Value(3.0), Value(2.8), ({ const Value t147219 = K_64497; ({ const Value t147220[] = {({ const Value t147221 = K_64497; ({ const Value t147222[] = {({ const Value t147223 = L2_64503; ({ const Value t147224[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t147223, NM(229), SITE(97975), t147224, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L2_64503, NM(179), SITE(97976)))))}; invoke(t147221, NM(189), SITE(97977), t147222, uint32_t(3)); }); })}; invoke(t147219, NM(188), SITE(97978), t147220, uint32_t(1)); }); })}; invoke(t147217, NM(204), SITE(97979), t147218, uint32_t(5)); }); });
(void)({ const Value t147225 = P14_64501; ({ const Value t147226[] = {listed({listed({Value((-2.0)), Value((H5_64506 + 3.2))}), listed({Value(0.0), Value((H5_64506 + 5.2))}), listed({Value(2.0), Value((H5_64506 + 3.2))})}), dark4_64509}; invoke(t147225, NM(203), SITE(97980), t147226, uint32_t(2)); }); });
(void)({ const Value t147227 = P14_64501; ({ const Value t147228[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t147229[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_64505, undefined, t147229, uint32_t(1)); })}; invoke(t147227, NM(204), SITE(97981), t147228, uint32_t(5)); }); });
(void)({ const Value t147230 = P14_64501; ({ const Value t147231[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t147232[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_64505, undefined, t147232, uint32_t(1)); })}; invoke(t147230, NM(203), SITE(97982), t147231, uint32_t(2)); }); });
(void)({ const Value t147233 = P14_64501; ({ const Value t147234[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t147235[] = {K_64497, ({ const Value t147236[] = {Value(1.0)}; call(r_64500, undefined, t147236, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147235, uint32_t(2)); })}; invoke(t147233, NM(204), SITE(97983), t147234, uint32_t(5)); }); });
(void)({ const Value t147237 = P14_64501; ({ const Value t147238[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t147239[] = {K_64497, ({ const Value t147240[] = {Value(2.0)}; call(r_64500, undefined, t147240, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147239, uint32_t(2)); })}; invoke(t147237, NM(204), SITE(97984), t147238, uint32_t(5)); }); });
(void)({ const Value t147241 = P14_64501; ({ const Value t147242[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t147243[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_64505, undefined, t147243, uint32_t(1)); })}; invoke(t147241, NM(204), SITE(97985), t147242, uint32_t(5)); }); });
for (Walk t147244(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t147244.next();) { const Value t147245 = listOf(t147244.now()); Value x_64523 = element(t147245, 0.0); Value h4_64524 = element(t147245, 1.0);
(void)({ double t147247 = double(i32(num(add(get(i_64498, NM(72), SITE(97986)), x_64523))) | i32(0.0)); f2761(K_64497, P14_64501, x_64523, h4_64524, Value(t147247), ({ const Value t147246[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_64505, undefined, t147246, uint32_t(1)); }), undefined); });
}
if (less(get(L2_64503, NM(179), SITE(97987)), Value(0.05), 1)) {
{
Value t_64525 = ({ double t147248 = (num(time_64504) * 0.52); add(Value(t147248), get(i_64498, NM(72), SITE(97988))); }); Value a2_64526 = get(L2_64503, NM(179), SITE(97989));
for (Walk t147249(listed({Value(0.0), Value(M_PI)})); t147249.next();) { Value d_64527 = t147249.now();
{
double u_64528 = std::cos(num(add(t_64525, d_64527))); double v_64529 = std::sin(num(add(t_64525, d_64527))); Value x_64530 = ({ const Value t147250 = P14_64501; ({ const Value t147251[] = {Value(0.0)}; invoke(t147250, NM(76), SITE(97990), t147251, uint32_t(1)); }); }); Value y_64531 = ({ const Value t147252 = P14_64501; ({ const Value t147253[] = {Value((H5_64506 + 1.9))}; invoke(t147252, NM(198), SITE(97991), t147253, uint32_t(1)); }); }); double L22_64532 = (260.0 * std::fabs(u_64528));
if (((v_64529 < (-0.05)) && (std::fabs(u_64528) < 0.4))) {
continue;
}
Value g_64533 = ({ const Value t147254 = c2_64502; ({ const Value t147255[] = {x_64530, y_64531, add(x_64530, Value((Jsign(u_64528) * L22_64532))), y_64531}; invoke(t147254, NM(225), SITE(97992), t147255, uint32_t(4)); }); });
(void)({ const Value t147256 = g_64533; ({ const Value t147257[] = {Value(0.0), ({ const Value t147258 = K_64497; ({ const Value t147259[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_64526)))}; invoke(t147258, NM(188), SITE(97993), t147259, uint32_t(2)); }); })}; invoke(t147256, NM(226), SITE(97994), t147257, uint32_t(2)); }); });
(void)({ const Value t147260 = g_64533; ({ const Value t147261[] = {Value(1.0), ({ const Value t147262 = K_64497; ({ const Value t147263[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t147262, NM(188), SITE(97995), t147263, uint32_t(2)); }); })}; invoke(t147260, NM(226), SITE(97996), t147261, uint32_t(2)); }); });
(void)({ const Value t147264 = g_64533; set(c2_64502, NM(49), t147264, SITE(97997)); t147264; });
(void)({ const Value t147265 = c2_64502; invoke(t147265, NM(132), SITE(97998), nullptr, uint32_t(0)); });
(void)({ const Value t147266 = c2_64502; ({ const Value t147267[] = {x_64530, y_64531}; invoke(t147266, NM(139), SITE(97999), t147267, uint32_t(2)); }); });
(void)({ const Value t147268 = c2_64502; ({ const Value t147269[] = {add(x_64530, Value((Jsign(u_64528) * L22_64532))), Value(((num(y_64531) - 5.0) - (12.0 * std::fabs(u_64528))))}; invoke(t147268, NM(138), SITE(98000), t147269, uint32_t(2)); }); });
(void)({ const Value t147270 = c2_64502; ({ const Value t147271[] = {add(x_64530, Value((Jsign(u_64528) * L22_64532))), add(add(y_64531, Value(5.0)), Value((12.0 * std::fabs(u_64528))))}; invoke(t147270, NM(138), SITE(98001), t147271, uint32_t(2)); }); });
(void)({ const Value t147272 = c2_64502; invoke(t147272, NM(137), SITE(98002), nullptr, uint32_t(0)); });
(void)({ const Value t147273 = c2_64502; invoke(t147273, NM(134), SITE(98003), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147274[] = {K_64497, ({ const Value t147275 = P14_64501; ({ const Value t147276[] = {Value(0.0)}; invoke(t147275, NM(76), SITE(98004), t147276, uint32_t(1)); }); }), ({ const Value t147277 = P14_64501; ({ const Value t147278[] = {Value((H5_64506 + 1.9))}; invoke(t147277, NM(198), SITE(98005), t147278, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_64525))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_64525, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_64526)))}; call(G.glow2_1917, undefined, t147274, uint32_t(6)); });
}
}
return undefined;
}
// function 76501
Value w10486(const Call& c) { (void)c;     Value y_64625 = c[0]; 
return listed({listed({Value((-17.0)), y_64625}), listed({Value((-13.0)), add(y_64625, Value(4.0))})});
}
// wallart 79010
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value K_65908 = c[0]; Value i_65909 = c[1]; Value T4_65910 = c[2]; 
Value P14_65911 = ({ const Value t151448[] = {K_65908, i_65909, T4_65910}; call(G.PT3_2218, undefined, t151448, uint32_t(3)); }); Value mat5_65912 = ({ const Value t151449[] = {K_65908}; call(G.near6_1913, undefined, t151449, uint32_t(1)); }); double k_65913 = Jmod(num(get(i_65909, NM(72), SITE(100578))), 3.0); Value bg_65914 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_65913);
(void)({ const Value t151450 = P14_65911; ({ const Value t151451[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t151452[] = {bg_65914}; call(mat5_65912, undefined, t151452, uint32_t(1)); })}; invoke(t151450, NM(204), SITE(100579), t151451, uint32_t(5)); }); });
(void)({ const Value t151453 = P14_65911; ({ const Value t151454[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t151455[] = {G.CREAM3_2216}; call(mat5_65912, undefined, t151455, uint32_t(1)); })}; invoke(t151453, NM(204), SITE(100580), t151454, uint32_t(5)); }); });

(void)({ const Value t151456 = P14_65911; ({ Arr* t151457 = array(2); t151457->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t151457, f10678(({ const Value t151458 = K_65908; ({ const Value t151459[] = {bg_65914, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t151458, NM(189), SITE(100581), t151459, uint32_t(3)); }); }), false, mat5_65912)); const Value t151457r = invoke(t151456, NM(203), SITE(100582), t151457->a, uint32_t(t151457->n)); keep(t151457); t151457r; }); });
(void)({ const Value t151460 = P14_65911; ({ Arr* t151461 = array(4); t151461->push(Value(12.0)); t151461->push(Value(4.6)); t151461->push(Value(1.7)); spread(t151461, f10678(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_65912)); const Value t151461r = invoke(t151460, NM(207), SITE(100583), t151461->a, uint32_t(t151461->n)); keep(t151461); t151461r; }); });
for (Walk t151462(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t151462.next();) { const Value t151463 = listOf(t151462.now()); Value x_65918 = element(t151463, 0.0); Value h4_65919 = element(t151463, 1.0);
(void)({ double t151465 = double(i32(num(add(get(i_65909, NM(72), SITE(100584)), x_65918))) & i32(1023.0)); f2761(K_65908, P14_65911, x_65918, h4_65919, Value(t151465), ({ const Value t151464[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_65912, undefined, t151464, uint32_t(1)); }), undefined); });
}
(void)({ const Value t151466 = P14_65911; ({ Arr* t151467 = array(4); t151467->push(Value((-4.4))); t151467->push(Value(5.2)); t151467->push(Value(1.0)); spread(t151467, f10678(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_65912)); const Value t151467r = invoke(t151466, NM(207), SITE(100585), t151467->a, uint32_t(t151467->n)); keep(t151467); t151467r; }); });
(void)({ const Value t151468 = P14_65911; ({ Arr* t151469 = array(2); t151469->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t151469, f10678(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_65912)); const Value t151469r = invoke(t151468, NM(203), SITE(100586), t151469->a, uint32_t(t151469->n)); keep(t151469); t151469r; }); });
(void)({ const Value t151470 = P14_65911; ({ Arr* t151471 = array(2); t151471->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t151471, f10678(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_65912)); const Value t151471r = invoke(t151470, NM(203), SITE(100587), t151471->a, uint32_t(t151471->n)); keep(t151471); t151471r; }); });
(void)({ const Value t151472 = P14_65911; ({ Arr* t151473 = array(2); t151473->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t151473, f10678(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_65912)); const Value t151473r = invoke(t151472, NM(203), SITE(100588), t151473->a, uint32_t(t151473->n)); keep(t151473); t151473r; }); });
(void)({ const Value t151474 = P14_65911; ({ const Value t151475[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t151476[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_65912, undefined, t151476, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_65911, NM(191), SITE(100589))))))}; invoke(t151474, NM(205), SITE(100590), t151475, uint32_t(3)); }); });
{ double e_65920 = 0.0;
for (; (e_65920 < 3.0); (e_65920 = (e_65920 + 1.0))) {
{
double x_65921 = (5.0 + (e_65920 * 2.3)); double y_65922 = (1.2 + (double(i32(e_65920) & i32(1.0)) * 0.8));
(void)({ const Value t151478 = P14_65911; ({ Arr* t151479 = array(2); t151479->push(listed({listed({Value((x_65921 - 1.0)), Value(y_65922)}), listed({Value(x_65921), Value((y_65922 + 0.9)), Value((x_65921 + 1.0)), Value(y_65922)}), listed({Value(x_65921), Value((y_65922 - 0.7)), Value((x_65921 - 1.0)), Value(y_65922)})})); spread(t151479, f10678(({ Value t151480 = G.LOUD_2251; element(t151480, Jmod((e_65920 + k_65913), 8.0)); }), false, mat5_65912)); const Value t151479r = invoke(t151478, NM(456), SITE(100591), t151479->a, uint32_t(t151479->n)); keep(t151479); t151479r; }); });
(void)({ const Value t151481 = P14_65911; ({ Arr* t151482 = array(2); t151482->push(listed({listed({Value((x_65921 - 0.9)), Value(y_65922)}), listed({Value((x_65921 - 1.6)), Value((y_65922 + 0.5))}), listed({Value((x_65921 - 1.6)), Value((y_65922 - 0.4))})})); spread(t151482, f10678(({ Value t151483 = G.LOUD_2251; element(t151483, Jmod((e_65920 + k_65913), 8.0)); }), false, mat5_65912)); const Value t151482r = invoke(t151481, NM(203), SITE(100592), t151482->a, uint32_t(t151482->n)); keep(t151482); t151482r; }); });
}
} }
if (truthy(({ const Value t151484[] = {K_65908}; call(G.day13_2222, undefined, t151484, uint32_t(1)); }))) {
{
(void)({ const Value t151485 = P14_65911; ({ const Value t151486[] = {({ Arr* t151487 = array(3); t151487->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t151487->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t151487, ({ const Value t151488 = global(NM(126), SITE(100593)); ({ const Value t151489[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10679, "", 2, {}, 2))}; invoke(t151488, NM(127), SITE(100594), t151489, uint32_t(2)); }); })); Value{t151487}; }), ({ const Value t151490[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_65912, undefined, t151490, uint32_t(1)); }), Value(1.2)}; invoke(t151485, NM(205), SITE(100595), t151486, uint32_t(3)); }); });
(void)({ const Value t151491[] = {K_65908, P14_65911, Value(18.8), Value(3.2), ({ const Value t151492[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_65912, undefined, t151492, uint32_t(1)); }), ({ const Value t151493[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_65912, undefined, t151493, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t151491, uint32_t(7)); });
}
}
(void)({ const Value t151494 = P14_65911; ({ const Value t151495[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t151496[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_65912, undefined, t151496, uint32_t(1)); }), Value(false)}; invoke(t151494, NM(204), SITE(100596), t151495, uint32_t(6)); }); });
return undefined;
}
// function 80930
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value e_66981 = c[0]; 
return ({ const Value t154661 = ({ const Value t154660 = ({ const Value t154659[] = {e_66981}; call(G.night6_2293, undefined, t154659, uint32_t(1)); }); !truthy(t154660) ? t154660 : Value(less(get(e_66981, NM(301), SITE(102306)), Value(80.0), 1)); }); !truthy(t154661) ? t154661 : Value(less(get(e_66981, NM(301), SITE(102307)), Value(170.0), 0)); });
}
// windows 82031
Value w10956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_67242 = c[0]; Value x12_67243 = c[1]; Value y02_67244 = c[2]; Value y12_67245 = c[3]; Value dx_67246 = c[4]; Value dy_67247 = c[5]; Value fw_67248 = c[6]; Value fh_67249 = c[7]; Value sd_67250 = c[8]; Value t155066 = c[9]; if (t155066.undef()) t155066 = Value(0.62); Value share6_67251 = t155066; Value t155067 = c[10]; if (t155067.undef()) t155067 = G.WARM17_2357; Value tint4_67252 = t155067; 
const Value t155068 = self; needObject(t155068); Value c2_67253 = get(t155068, NM(99), SITE(102644)); Value px3_67254 = get(t155068, NM(1723), SITE(102645)); double nx_67255 = Jmax(1.0, std::floor(((num(x12_67243) - num(x02_67242)) / num(dx_67246)))); double ny_67256 = Jmax(1.0, std::floor(((num(y12_67245) - num(y02_67244)) / num(dy_67247)))); double gx_67257 = ((num(x12_67243) - num(x02_67242)) / nx_67255); double gy_67258 = ((num(y12_67245) - num(y02_67244)) / ny_67256); double w_67259 = ({ double t155069 = (gx_67257 * num(fw_67248)); Jmax(t155069, (0.9 * num(px3_67254))); }); double h4_67260 = ({ double t155070 = (gy_67258 * num(fh_67249)); Jmax(t155070, (0.8 * num(px3_67254))); }); Value sets2_67261 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_67260; undefined; });
{ double j_67262 = 0.0;
for (; (j_67262 < ny_67256); (j_67262 = (j_67262 + 1.0))) {
{
Value floor9_67263 = ({ const Value t155072[] = {sd_67250, Value(31.0), Value(j_67262)}; call(G.hash_29, undefined, t155072, uint32_t(3)); });
{ double i_67264 = 0.0;
for (; (i_67264 < nx_67255); (i_67264 = (i_67264 + 1.0))) {
{
Value r_67265 = ({ const Value t155074[] = {sd_67250, Value(i_67264), Value(j_67262)}; call(G.hash_29, undefined, t155074, uint32_t(3)); }); bool lit6_67266 = less(r_67265, Value((num(share6_67251) * (less(floor9_67263, Value(0.16), 0) ? 0.2 : (less(floor9_67263, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t155076 = element(sets2_67261, (lit6_67266 ? (less(({ const Value t155075[] = {sd_67250, Value((i_67264 + 90.0)), Value(j_67262)}; call(G.hash_29, undefined, t155075, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t155077[] = {Value(i_67264), Value(j_67262)}; invoke(t155076, NM(5), SITE(102646), t155077, uint32_t(2)); }); });
}
} }
}
} }
{ double k_67267 = 0.0;
for (; (k_67267 < 3.0); (k_67267 = (k_67267 + 1.0))) {
{
Value l_67268 = element(sets2_67261, k_67267);
if (!truthy(lengthOf(l_67268, SITE(102647)))) {
continue;
}
(void)({ const Value t155079 = c2_67253; invoke(t155079, NM(132), SITE(102648), nullptr, uint32_t(0)); });
{ double e_67269 = 0.0;
for (; ({ double t155081 = e_67269; less(Value(t155081), lengthOf(l_67268, SITE(102649)), 0); }); (void)(e_67269 = (e_67269 + 2.0))) {
(void)({ const Value t155082 = c2_67253; ({ const Value t155083[] = {Value((num(add(x02_67242, Value((num(add(element(l_67268, e_67269), Value(0.5))) * gx_67257)))) - (w_67259 / 2.0))), Value((num(add(y02_67244, Value((num(add(element(l_67268, (e_67269 + 1.0)), Value(0.5))) * gy_67258)))) - (h4_67260 / 2.0))), Value(w_67259), Value(h4_67260)}; invoke(t155082, NM(227), SITE(102650), t155083, uint32_t(4)); }); });
} }
(void)({ const Value t155087 = ((k_67267 == 2.0) ? ({ const Value t155084[] = {(truthy(get(self, NM(86), SITE(102651))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_2355, undefined, t155084, uint32_t(2)); }) : ({ const Value t155085 = self; ({ const Value t155086[] = {(truthy(k_67267) ? G.COOL_2358 : tint4_67252), Value((truthy(get(self, NM(86), SITE(102652))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t155085, NM(171), SITE(102653), t155086, uint32_t(3)); }); })); set(c2_67253, NM(49), t155087, SITE(102654)); t155087; });
(void)({ const Value t155088 = c2_67253; invoke(t155088, NM(134), SITE(102655), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 82428
Value w10997(const Call& c) { (void)c;     Value a2_67512 = c[0]; Value b_67513 = c[1]; 
return Value(({ Value t155543 = element(a2_67512, 0.0); (num(t155543) - num(element(b_67513, 0.0))); }));
}
// function 83146
Value w11087(const Call& c) { (void)c;   const Value e_67919 = c.fn->held_()[0];  Value q2_67921 = c[0]; 
return Value(equal(element(q2_67921, 0.0), e_67919));
}
// mixc3 83251
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67930 = c[0]; Value b_67931 = c[1]; Value t_67932 = c[2]; 
return listed({({ const Value t156578[] = {element(a2_67930, 0.0), element(b_67931, 0.0), t_67932}; call(G.mix_26, undefined, t156578, uint32_t(3)); }), ({ const Value t156579[] = {element(a2_67930, 1.0), element(b_67931, 1.0), t_67932}; call(G.mix_26, undefined, t156579, uint32_t(3)); }), ({ const Value t156580[] = {element(a2_67930, 2.0), element(b_67931, 2.0), t_67932}; call(G.mix_26, undefined, t156580, uint32_t(3)); })});
}
// s2 84916
double f11154(Value X_68107, Value sum5_68102) { 
return (num(sum5_68102) - num(X_68107));
}
Value w11154(const Call& c) { (void)c; const Value sum5_68102 = c.fn->held_()[0]; return Value(f11154(c[0], sum5_68102)); }
// set 84925
Value w11166(const Call& c) { (void)c;      
return Value(true);
}
// css 86048
Value w11211(const Call& c) { (void)c;     Value q2_68313 = c[0]; Value t157324 = c[1]; if (t157324.undef()) t157324 = Value(1.0); Value a2_68314 = t157324; 
return glue({TX(73), Value(double(i32(num(element(q2_68313, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68313, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68313, 2.0))) | i32(0.0))), TX(25), a2_68314, TX(74)});
}
// icecart 86461
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68546 = c[0]; Value q2_68547 = c[1]; Value T4_68548 = c[2]; 
double u_68549 = (std::sin(num(({ double t158012 = (num(get(K_68546, NM(94), SITE(104292))) * 0.08); add(Value(t158012), get(q2_68547, NM(78), SITE(104293))); }))) * 9.0); double d_68550 = ((std::cos(num(({ double t158013 = (num(get(K_68546, NM(94), SITE(104294))) * 0.08); add(Value(t158013), get(q2_68547, NM(78), SITE(104295))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_68551 = ({ const Value t158014 = K_68546; ({ const Value t158015[] = {add(get(q2_68547, NM(81), SITE(104296)), Value(u_68549)), get(q2_68547, NM(74), SITE(104297))}; invoke(t158014, NM(260), SITE(104298), t158015, uint32_t(2)); }); }); Value P14_68552 = ({ const Value t158016[] = {K_68546, x_68551, add(({ const Value t158017 = K_68546; ({ const Value t158018[] = {({ const Value t158019 = get(K_68546, NM(62), SITE(104299)); ({ const Value t158020[] = {add(get(q2_68547, NM(81), SITE(104300)), Value(u_68549)), get(q2_68547, NM(74), SITE(104301))}; invoke(t158019, NM(6), SITE(104302), t158020, uint32_t(2)); }); }), get(q2_68547, NM(74), SITE(104303))}; invoke(t158017, NM(261), SITE(104304), t158018, uint32_t(2)); }); }), Value(1.0)), get(T4_68548, NM(191), SITE(104305)), get(T4_68548, NM(196), SITE(104306)), Value(d_68550)}; call(G.pen4_1916, undefined, t158016, uint32_t(6)); }); Value f3_68553 = get(T4_68548, NM(134), SITE(104307));
(void)({ const double t158021 = 0.9; set(get(K_68546, NM(99), SITE(104308)), NM(135), Value(t158021), SITE(104309)); t158021; });
(void)({ const Value t158022 = T4_68548; ({ const Value t158023[] = {x_68551, ({ const Value t158024 = P14_68552; ({ const Value t158025[] = {Value(0.0)}; invoke(t158024, NM(198), SITE(104310), t158025, uint32_t(1)); }); }), Value(2.6)}; invoke(t158022, NM(281), SITE(104311), t158023, uint32_t(3)); }); });
(void)({ const Value t158026 = P14_68552; ({ const Value t158027[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t158028[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_68553, undefined, t158028, uint32_t(1)); })}; invoke(t158026, NM(204), SITE(104312), t158027, uint32_t(5)); }); });
{ double e_68554 = 0.0;
for (; (e_68554 < 3.0); (e_68554 = (e_68554 + 1.0))) {
(void)({ const Value t158030 = P14_68552; ({ const Value t158031[] = {Value(((-2.9) + (e_68554 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t158032[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_68553, undefined, t158032, uint32_t(1)); })}; invoke(t158030, NM(204), SITE(104313), t158031, uint32_t(5)); }); });
} }
(void)({ const Value t158033 = P14_68552; ({ const Value t158034[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t158035[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_68553, undefined, t158035, uint32_t(1)); })}; invoke(t158033, NM(204), SITE(104314), t158034, uint32_t(5)); }); });
(void)({ const Value t158036 = P14_68552; ({ const Value t158037[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t158036, NM(205), SITE(104315), t158037, uint32_t(3)); }); });
for (Walk t158038(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t158038.next();) { Value X_68555 = t158038.now();
(void)({ const Value t158039 = P14_68552; ({ const Value t158040[] = {X_68555, Value(0.36), Value(0.36), ({ const Value t158041[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_68553, undefined, t158041, uint32_t(1)); }), Value(true)}; invoke(t158039, NM(207), SITE(104316), t158040, uint32_t(5)); }); });
}
return undefined;
}
// function 86685
Value w11260(const Call& c) { (void)c;   const double v_68630 = num(c.fn->held_()[0]);  Value q2_68631 = c[0]; 
return Value((num(q2_68631) * v_68630));
}
// function 87457
Value w11311(const Call& c) { (void)c;   const double R3_68869 = num(c.fn->held_()[0]);  Value u_68873 = c[0]; 
return listed({listed({Value((num(u_68873) * R3_68869)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// himawari 88315
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value d_69297 = c[0]; 
return ({ const Value t159954[] = {d_69297, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2631, undefined, t159954, uint32_t(5)); });
}
// redbridge 92123
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value K_70686 = c[0]; Value i_70687 = c[1]; Value T4_70688 = c[2]; 
Value P14_70689 = ({ const Value t163077[] = {K_70686, T4_70688}; call(G.at6_2743, undefined, t163077, uint32_t(2)); }); Value f3_70690 = ({ const Value t163078[] = {K_70686}; call(G.near6_1913, undefined, t163078, uint32_t(1)); }); Value q2_70691 = ({ const Value t163079[] = {G.VERM_2624}; call(f3_70690, undefined, t163079, uint32_t(1)); }); Value s2_70692 = get(i_70687, NM(72), SITE(106966));
(void)({ const Value t163080 = P14_70689; ({ const Value t163081[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t163082 = K_70686; ({ const Value t163083[] = {({ const Value t163084 = K_70686; ({ const Value t163085[] = {get(get(K_70686, NM(190), SITE(106967)), NM(238), SITE(106968)), ({ const Value t163086 = get(K_70686, NM(190), SITE(106969)); ({ const Value t163087[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t163086, NM(229), SITE(106970), t163087, uint32_t(1)); }); }), Value(0.45)}; invoke(t163084, NM(189), SITE(106971), t163085, uint32_t(3)); }); })}; invoke(t163082, NM(188), SITE(106972), t163083, uint32_t(1)); }); }), Value(false)}; invoke(t163080, NM(203), SITE(106973), t163081, uint32_t(3)); }); });
for (Walk t163088(listed({Value((-1.0)), Value(1.0)})); t163088.next();) { Value d_70697 = t163088.now();
{
(void)({ const Value t163089 = P14_70689; ({ const Value t163090[] = {listed({listed({Value((num(d_70697) * 11.0)), Value((-0.6))}), listed({Value((num(d_70697) * 11.6)), Value(1.6)}), listed({Value((num(d_70697) * 17.0)), Value(2.0)}), listed({Value((num(d_70697) * 18.0)), Value((-0.6))})}), ({ const Value t163091[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_70690, undefined, t163091, uint32_t(1)); })}; invoke(t163089, NM(203), SITE(106974), t163090, uint32_t(2)); }); });
(void)({ const Value t163092[] = {K_70686, P14_70689, Value((num(d_70697) * 15.0)), Value(6.4), TX(2150), ({ const Value t163093[] = {add(s2_70692, d_70697), Value(6.0)}; call(G.mod2_2693, undefined, t163093, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_2680, undefined, t163092, uint32_t(8)); });
}
}
(void)({ const Value t163094[] = {K_70686, P14_70689, Value((-14.6)), Value(14.6), Value((-1.9)), s2_70692, Value(13.0)}; call(G.rim_2766, undefined, t163094, uint32_t(7)); });
Value l_70694 = Value(array()); Value top2_70695 = Value(array());
{ double e_70698 = (-6.0);
for (; (e_70698 <= 6.0); (e_70698 = (e_70698 + 1.0))) {
{
double x_70699 = (e_70698 * 2.1);
(void)({ const Value t163096 = l_70694; ({ const Value t163097[] = {listed({listed({Value(x_70699), Value((f11609(Value(x_70699)) - 0.4))}), listed({Value(x_70699), Value((f11609(Value(x_70699)) + 1.3))})})}; invoke(t163096, NM(5), SITE(106975), t163097, uint32_t(1)); }); });
(void)({ const Value t163098 = top2_70695; ({ const Value t163099[] = {listed({Value(x_70699), Value((f11609(Value(x_70699)) + 1.1))})}; invoke(t163098, NM(5), SITE(106976), t163099, uint32_t(1)); }); });
}
} }
(void)({ const Value t163100 = P14_70689; ({ const Value t163101[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_70691, Value(Jmax(2.0, (0.4 * num(get(P14_70689, NM(191), SITE(106977))))))}; invoke(t163100, NM(205), SITE(106978), t163101, uint32_t(3)); }); });
(void)({ const Value t163102 = P14_70689; ({ const Value t163103[] = {listed({({ const Value t163104 = global(NM(126), SITE(106979)); ({ const Value t163105[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11610, "", 2, {}, 2))}; invoke(t163104, NM(127), SITE(106980), t163105, uint32_t(2)); }); })}), ({ const Value t163106[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_70690, undefined, t163106, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_70689, NM(191), SITE(106981))))))}; invoke(t163102, NM(205), SITE(106982), t163103, uint32_t(3)); }); });
(void)({ const Value t163107 = P14_70689; ({ const Value t163108[] = {({ Arr* t163109 = array(2); spread(t163109, l_70694); t163109->push(top2_70695); Value{t163109}; }), q2_70691, Value(Jmax(1.3, (0.17 * num(get(P14_70689, NM(191), SITE(106983))))))}; invoke(t163107, NM(205), SITE(106984), t163108, uint32_t(3)); }); });
for (Walk t163110(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t163110.next();) { Value x_70702 = t163110.now();
(void)({ const Value t163111 = P14_70689; ({ const Value t163112[] = {x_70702, Value((f11609(x_70702) + 1.45)), Value(0.2), ({ const Value t163113[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_70690, undefined, t163113, uint32_t(1)); }), Value(false)}; invoke(t163111, NM(207), SITE(106985), t163112, uint32_t(5)); }); });
}
{ double e_70703 = 0.0;
for (; (e_70703 < 2.0); (e_70703 = (e_70703 + 1.0))) {
{
const Value t163116 = listOf(({ const Value t163115[] = {get(K_70686, NM(94), SITE(106986)), Value(0.7), Value(24.0), Value(((12.0 * e_70703) + 5.0)), Value(3.0)}; call(G.way_2690, undefined, t163115, uint32_t(5)); })); Value u_70704 = element(t163116, 0.0); Value a2_70705 = element(t163116, 1.0); Value x_70706 = (truthy(e_70703) ? Value((-num(u_70704))) : u_70704); Value g_70707 = get(get(K_70686, NM(99), SITE(106987)), NM(151), SITE(106988));
(void)({ Value t163118 = get(K_70686, NM(99), SITE(106989)); ({ const double t163117 = (num(g_70707) * num(a2_70705)); set(t163118, NM(151), Value(t163117), SITE(106990)); t163117; }); });
(void)({ const Value t163119 = get(K_70686, NM(99), SITE(106991)); invoke(t163119, NM(54), SITE(106992), nullptr, uint32_t(0)); });
(void)({ const Value t163120 = get(K_70686, NM(99), SITE(106993)); ({ const Value t163121[] = {Value(0.0), Value(({ double t163122 = (-f11609(x_70706)); (t163122 * num(get(P14_70689, NM(191), SITE(106994)))); }))}; invoke(t163120, NM(153), SITE(106995), t163121, uint32_t(2)); }); });
(void)({ const Value t163123 = K_70686; ({ const Value t163124[] = {add(get(i_70687, NM(81), SITE(106996)), x_70706), get(i_70687, NM(74), SITE(106997)), ({ Obj* t163125 = object(5); copyInto(t163125, ({ const Value t163126 = K_70686; ({ const Value t163127[] = {add(s2_70692, Value(e_70703))}; invoke(t163126, NM(323), SITE(106998), t163127, uint32_t(1)); }); })); t163125->put(NM(102), TX(7839)); t163125->put(NM(103), TX(7839)); t163125->put(NM(85), Value((truthy(e_70703) ? (-1.0) : 1.0))); t163125->put(NM(79), Value(((num(u_70704) / 0.72) * M_PI))); Value{t163125}; })}; invoke(t163123, NM(96), SITE(106999), t163124, uint32_t(3)); }); });
(void)({ const Value t163128 = get(K_70686, NM(99), SITE(107000)); invoke(t163128, NM(61), SITE(107001), nullptr, uint32_t(0)); });
(void)({ const Value t163129 = g_70707; set(get(K_70686, NM(99), SITE(107002)), NM(151), t163129, SITE(107003)); t163129; });
}
} }
if (less(({ const Value t163130[] = {K_70686}; call(G.eve3_2639, undefined, t163130, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t163131(listed({Value((-9.0)), Value(9.0)})); t163131.next();) { Value x_70708 = t163131.now();
{
(void)({ const Value t163132[] = {K_70686, P14_70689, x_70708, Value((f11609(x_70708) + 2.2)), Value(0.5), Value(0.7), TX(26)}; call(G.chochin_2652, undefined, t163132, uint32_t(7)); });
}
}
}
(void)({ const Value t163133[] = {K_70686, P14_70689, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_70692}; call(G.steam_2688, undefined, t163133, uint32_t(8)); });
return undefined;
}
// streetsign 93066
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_71308 = c[0]; Value q2_71309 = c[1]; Value T4_71310 = c[2]; 
Value P14_71311 = ({ const Value t164798[] = {K_71308, T4_71310}; call(G.at7_2782, undefined, t164798, uint32_t(2)); }); Value f3_71312 = ({ const Value t164799[] = {K_71308}; call(G.near6_1913, undefined, t164799, uint32_t(1)); });
(void)({ const Value t164800[] = {K_71308, P14_71311, Value(0.0), Value(3.1)}; call(G.mast3_2791, undefined, t164800, uint32_t(4)); });
(void)({ const Value t164801[] = {K_71308, P14_71311, Value(0.0), Value(2.8), ({ const Value t164802[] = {K_71308, get(q2_71309, NM(81), SITE(107925))}; call(G.limitOf_2794, undefined, t164802, uint32_t(2)); })}; call(G.ring2_2790, undefined, t164801, uint32_t(5)); });
Value u_71313 = ({ const Value t164803 = T4_71310; ({ const Value t164804[] = {Value(1.0)}; invoke(t164803, NM(97), SITE(107926), t164804, uint32_t(1)); }); });
if (less(u_71313, Value(0.5), 0)) {
{
(void)({ const Value t164805 = P14_71311; ({ const Value t164806[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t164807[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71312, undefined, t164807, uint32_t(1)); })}; invoke(t164805, NM(207), SITE(107927), t164806, uint32_t(4)); }); });
(void)({ const Value t164808 = P14_71311; ({ const Value t164809[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t164810[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_71312, undefined, t164810, uint32_t(1)); }), Value(false)}; invoke(t164808, NM(207), SITE(107928), t164809, uint32_t(5)); }); });
(void)({ const Value t164811 = P14_71311; ({ const Value t164812[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t164813[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71312, undefined, t164813, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_71311, NM(191), SITE(107929))))))}; invoke(t164811, NM(205), SITE(107930), t164812, uint32_t(3)); }); });
}
} else {
if (less(u_71313, Value(0.75), 0)) {
{
(void)({ const Value t164814 = P14_71311; ({ const Value t164815[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t164816[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_71312, undefined, t164816, uint32_t(1)); })}; invoke(t164814, NM(204), SITE(107931), t164815, uint32_t(5)); }); });
(void)({ const Value t164817 = P14_71311; ({ const Value t164818[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t164819[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_71312, undefined, t164819, uint32_t(1)); }), Value(false)}; invoke(t164817, NM(203), SITE(107932), t164818, uint32_t(3)); }); });
}
}
}
return undefined;
}
// potplants 93087
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K_71324 = c[0]; Value q2_71325 = c[1]; Value T4_71326 = c[2]; 
Value P14_71327 = ({ const Value t164834[] = {K_71324, T4_71326}; call(G.at7_2782, undefined, t164834, uint32_t(2)); }); Value f3_71328 = ({ const Value t164835[] = {K_71324}; call(G.near6_1913, undefined, t164835, uint32_t(1)); }); double n3_71329 = 6.0; Value d_71330 = ({ const Value t164836[] = {K_71324}; call(G.dayOf2_2627, undefined, t164836, uint32_t(1)); });
(void)({ const Value t164837 = T4_71326; ({ const Value t164838[] = {get(T4_71326, NM(0), SITE(107937)), get(T4_71326, NM(33), SITE(107938)), Value(1.7)}; invoke(t164837, NM(281), SITE(107939), t164838, uint32_t(3)); }); });
{ double e_71331 = 0.0;
for (; (e_71331 < n3_71329); (e_71331 = (e_71331 + 1.0))) {
{
double a2_71332 = ((e_71331 - ((n3_71329 - 1.0) / 2.0)) * 0.55); double h4_71333 = (0.5 + (0.6 * num(({ const Value t164840[] = {get(q2_71325, NM(78), SITE(107940)), Value(e_71331)}; call(G.hash_29, undefined, t164840, uint32_t(2)); }))));
(void)({ const Value t164841 = P14_71327; ({ const Value t164842[] = {Value((a2_71332 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t164843[] = {({ Value t164846 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t164846, ({ const Value t164844[] = {({ Value t164845 = get(q2_71325, NM(78), SITE(107941)); add(t164845, Value(e_71331)); }), Value(3.0)}; call(G.mod2_2693, undefined, t164844, uint32_t(2)); })); })}; call(f3_71328, undefined, t164843, uint32_t(1)); })}; invoke(t164841, NM(204), SITE(107942), t164842, uint32_t(5)); }); });
(void)({ const Value t164847 = P14_71327; ({ const Value t164848[] = {({ const Value t164849[] = {({ Value t164850 = get(q2_71325, NM(78), SITE(107943)); add(t164850, Value(e_71331)); }), Value(a2_71332), Value((0.28 + (h4_71333 * 0.5))), Value(0.26), Value((h4_71333 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_1930, undefined, t164849, uint32_t(7)); }), ({ const Value t164851[] = {({ Value t164852 = listed({listed({Value(84.0), Value(120.0), Value(62.0)}), listed({Value(104.0), Value(136.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(60.0)})}); element(t164852, Jmod(e_71331, 3.0)); })}; call(f3_71328, undefined, t164851, uint32_t(1)); }), Value(less(get(P14_71327, NM(191), SITE(107944)), Value(12.0), 1))}; invoke(t164847, NM(203), SITE(107945), t164848, uint32_t(3)); }); });
if ((less(({ const Value t164853[] = {get(q2_71325, NM(78), SITE(107946)), Value(e_71331), Value(4.0)}; call(G.hash_29, undefined, t164853, uint32_t(3)); }), Value(0.6), 0) && less(get(K_71324, NM(300), SITE(107947)), Value(0.3), 0))) {
{ double k_71334 = 0.0;
for (; (k_71334 < 4.0); (k_71334 = (k_71334 + 1.0))) {
(void)({ const Value t164855 = P14_71327; ({ const Value t164856[] = {Value((a2_71332 + (0.28 * (num(({ const Value t164857[] = {get(q2_71325, NM(78), SITE(107948)), Value(e_71331), Value((k_71334 + 5.0))}; call(G.hash_29, undefined, t164857, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_71333 * (0.25 + (0.5 * num(({ const Value t164858[] = {get(q2_71325, NM(78), SITE(107949)), Value(e_71331), Value((k_71334 + 9.0))}; call(G.hash_29, undefined, t164858, uint32_t(3)); }))))))), Value(0.055), ({ const Value t164859[] = {((less(d_71330, Value(154.0), 1) && less(d_71330, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_71330, Value(200.0), 1) && less(d_71330, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t164860 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t164860, Jmod(k_71334, 3.0)); })))}; call(f3_71328, undefined, t164859, uint32_t(1)); }), Value(false)}; invoke(t164855, NM(207), SITE(107950), t164856, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// function 95343
Value w11886(const Call& c) { (void)c; Value self = c.self;    Value a2_72151 = c[0]; Value b_72152 = c[1]; Value side7_72153 = c[2]; 
Box* out7_72154 = box(Value(array()));
(void)({ const Value t166701 = self; ({ const Value t166702[] = {Value((num(add(a2_72151, b_72152)) / 2.0)), Value(function(w11887, "", 1, {a2_72151, b_72152, side7_72153, Value(reinterpret_cast<uint64_t>(out7_72154), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t166701, NM(2873), SITE(109097), t166702, uint32_t(4)); }); });
return out7_72154->v;
}
// closer 95599
Value w11900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72207 = c[0]; Value F6_72208 = c[1]; 
if (truthy(({ const bool t166807 = less(get(g_72207, NM(74), SITE(109169)), Value(200.0), 0); t166807 ? Value(t166807) : get(F6_72208, NM(103), SITE(109170)); }))) {
return get(g_72207, NM(74), SITE(109171));
}
Value c2_72209 = get(self, NM(99), SITE(109172)); Value w_72210 = get(c2_72209, NM(32), SITE(109173)); double a2_72211 = ({ Value t166808 = get(g_72207, NM(81), SITE(109174)); (num(t166808) - num(get(F6_72208, NM(314), SITE(109175)))); }); Value b_72212 = ({ Value t166809 = get(g_72207, NM(81), SITE(109176)); add(t166809, get(F6_72208, NM(314), SITE(109177))); });
if (truthy(({ const Value t166812 = ({ const Value t166810 = w_72210; ({ const Value t166811[] = {Value((a2_72211 - 900.0)), b_72212, TX(97)}; invoke(t166810, NM(83), SITE(109178), t166811, uint32_t(3)); }); }); ({ const Value t166813[] = {Value(function(w11901, "", 1, {Value(a2_72211)}, 2))}; invoke(t166812, NM(8), SITE(109179), t166813, uint32_t(1)); }); }))) {
return get(g_72207, NM(74), SITE(109180));
}
Value S37_72213 = ({ const Value t166818 = ({ const Value t166816 = ({ const Value t166814 = w_72210; ({ const Value t166815[] = {Value((a2_72211 - 100.0)), add(b_72212, Value(100.0)), TX(159)}; invoke(t166814, NM(83), SITE(109181), t166815, uint32_t(3)); }); }); ({ const Value t166817[] = {Value(function(w11902, "", 1, {g_72207}, 2))}; invoke(t166816, NM(4), SITE(109182), t166817, uint32_t(1)); }); }); ({ const Value t166819[] = {Value(function(w11903, "", 1, {c2_72209}, 2))}; invoke(t166818, NM(41), SITE(109183), t166819, uint32_t(1)); }); });
for (Walk t166820(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t166820.next();) { Value z_72222 = t166820.now();
if (((less(z_72222, Value((num(get(g_72207, NM(74), SITE(109184))) - 20.0)), 0) && !truthy(({ const Value t166821 = S37_72213; ({ const Value t166822[] = {Value(function(w11905, "", 1, {z_72222}, 2))}; invoke(t166821, NM(8), SITE(109185), t166822, uint32_t(1)); }); }))) && !f11904(z_72222, a2_72211, b_72212, c2_72209))) {
return z_72222;
}
}
return get(g_72207, NM(74), SITE(109186));
}
// L2 96635
Value w12019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_72838 = c.fn->held_()[0]; const Value h4_72835 = c.fn->held_()[1]; const Value s2_72839 = c.fn->held_()[2]; const Value f3_72836 = c.fn->held_()[3];  Value l_72844 = c[0]; 
double side7_72845 = (less(l_72844, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_72846 = ({ const Value t167770[] = {w_72838, h4_72835, Value(side7_72845)}; call(G.place32_2456, undefined, t167770, uint32_t(3)); });
return ({ const Value t167771 = Q_72846; ({ const Value t167772[] = {((side7_72845 < 0.0) ? s2_72839 : Value((num(({ Value t167773 = get(h4_72835, NM(100), SITE(109887)); add(t167773, get(h4_72835, NM(169), SITE(109888))); })) - num(s2_72839)))), Value(Jmax(30.0, num(({ const Value t167774 = self; ({ const Value t167775[] = {Value(side7_72845), f3_72836, l_72844}; invoke(t167774, NM(2901), SITE(109889), t167775, uint32_t(3)); }); }))))}; invoke(t167771, NM(209), SITE(109890), t167772, uint32_t(2)); }); });
}
// at11 97113
Value f12148(Value p_73510, Value o2_73511, Value y_73512, Value pt_73500) { 
return ({ const Value t168751[] = {p_73510, o2_73511, Value((num(y_73512) - num(get(p_73510, NM(176), SITE(110417)))))}; call(pt_73500, undefined, t168751, uint32_t(3)); });
}
Value w12148(const Call& c) { (void)c; const Value pt_73500 = c.fn->held_()[0]; return Value(f12148(c[0], c[1], c[2], pt_73500)); }
// function 97156
Value w12174(const Call& c) { (void)c;   const Value h4_73597 = c.fn->held_()[0];  Value s2_73607 = c[0]; 
return Value((less(s2_73607, add(get(h4_73597, NM(100), SITE(110483)), Value(12.0)), 1) && less(s2_73607, Value((num(get(h4_73597, NM(169), SITE(110484))) - 12.0)), 0)));
}
// mesh 97576
Value w12244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73945 = c[0]; Value out7_73946 = c[1]; Value i_73947 = c[2]; 
Value V3_73948 = Value(array()); Value N8_73949 = get(self, NM(2914), SITE(110993)); Value NH2_73950 = get(self, NM(2915), SITE(110994)); Value T4_73951 = get(self, NM(1122), SITE(110995)); double o0_73952 = (({ Value t169374 = get(i_73947, NM(107), SITE(110996)); (num(t169374) * G.CHUNK_2955); }) - 60.0); Value l_73953 = ({ const Value t169382 = ({ const Value t169380 = ({ const Value t169378 = ({ const Value t169377 = ({ const Value t169375 = get(self, NM(877), SITE(110997)); ({ const Value t169376[] = {get(i_73947, NM(107), SITE(110998))}; invoke(t169375, NM(147), SITE(110999), t169376, uint32_t(1)); }); }); truthy(t169377) ? t169377 : Value(array()); }); ({ const Value t169379[] = {Value(function(w12245, "", 1, {}, 2))}; invoke(t169378, NM(4), SITE(111000), t169379, uint32_t(1)); }); }); ({ const Value t169381[] = {Value(function(w12246, "", 1, {Value(o0_73952)}, 2))}; invoke(t169380, NM(41), SITE(111001), t169381, uint32_t(1)); }); }); ({ const Value t169383[] = {Value(function(w12247, "", 2, {}, 2))}; invoke(t169382, NM(21), SITE(111002), t169383, uint32_t(1)); }); });
for (Walk t169384(l_73953); t169384.next();) { const Value t169385 = listOf(t169384.now()); Value e_73958 = element(t169385, 1.0);
{
const Value t169386 = e_73958; needObject(t169386); Value d_73959 = get(t169386, NM(755), SITE(111003)); Value s2_73960 = get(t169386, NM(81), SITE(111004)); Value side7_73961 = get(t169386, NM(77), SITE(111005));
if (truthy(({ const bool t169389 = (less(side7_73961, Value(0.0), 1) && less(get(e_73958, NM(74), SITE(111006)), Value(130.0), 0)); !t169389 ? Value(t169389) : ({ const Value t169387 = get(i_73947, NM(2907), SITE(111007)); ({ const Value t169388[] = {Value(function(w12248, "", 1, {s2_73960}, 2))}; invoke(t169387, NM(8), SITE(111008), t169388, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_73962 = ({ const Value t169390 = sc_73945; ({ const Value t169391[] = {s2_73960, out7_73946}; invoke(t169390, NM(199), SITE(111009), t169391, uint32_t(2)); }); }); bool wall4_73963 = equal(get(d_73959, NM(9), SITE(111010)), TX(1059)); Value lat2_73964 = ({ const Value t169392 = T4_73951; ({ const Value t169393[] = {side7_73961, f3_73962, (wall4_73963 ? Value((num(get(e_73958, NM(74), SITE(111011))) - 33.0)) : get(e_73958, NM(74), SITE(111012)))}; invoke(t169392, NM(367), SITE(111013), t169393, uint32_t(3)); }); }); Value o_73965 = ({ const Value t169394[] = {f3_73962, lat2_73964}; call(G.bow2_2864, undefined, t169394, uint32_t(2)); }); Value x_73966 = ({ Value t169395 = get(f3_73962, NM(0), SITE(111014)); add(t169395, Value((num(get(f3_73962, NM(99), SITE(111015))) * num(o_73965)))); }); Value z_73967 = ({ Value t169396 = get(f3_73962, NM(74), SITE(111016)); add(t169396, Value((num(get(f3_73962, NM(86), SITE(111017))) * num(o_73965)))); }); double y_73968 = ({ Value t169397 = get(e_73958, NM(155), SITE(111018)); (num(t169397) - num(get(out7_73946, NM(33), SITE(111019)))); }); const Value t169398 = listOf(get(d_73959, NM(204), SITE(111020))); Value a2_73971 = element(t169398, 0.0); Value b0_73972 = element(t169398, 1.0); Value b_73973 = element(t169398, 2.0); Value t_73974 = element(t169398, 3.0);
if ((!wall4_73963 && !truthy(get(d_73959, NM(2920), SITE(111021))))) {
{
for (Walk t169399(listed({listed({a2_73971, b0_73972}), listed({b_73973, b0_73972}), listed({b_73973, t_73974}), listed({a2_73971, b0_73972}), listed({b_73973, t_73974}), listed({a2_73971, t_73974})})); t169399.next();) { const Value t169400 = listOf(t169399.now()); Value m3_73982 = element(t169400, 0.0); Value h4_73983 = element(t169400, 1.0);
(void)({ const Value t169401 = V3_73948; ({ const Value t169402[] = {x_73966, add(Value(y_73968), h4_73983), z_73967, Value(f12249(m3_73982, d_73959, e_73958, N8_73949)), Value(f12250(h4_73983, d_73959, NH2_73950)), m3_73982, Value(1.0)}; invoke(t169401, NM(5), SITE(111022), t169402, uint32_t(7)); }); });
}
continue;
}
}
Value F6_73975 = Value(function(w12251, "F6", 5, {side7_73961, V3_73948, x_73966, f3_73962, Value(y_73968), z_73967, b0_73972, t_73974, d_73959, e_73958, N8_73949, NH2_73950}, 2));
double deep4_73977 = (equal(get(d_73959, NM(9), SITE(111023)), TX(645)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_73973) - num(a2_73971)) * 0.4)))); double near11_73978 = (less(side7_73961, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_73959, NM(2920), SITE(111024)))) {
for (Walk t169403(get(d_73959, NM(2920), SITE(111025))); t169403.next();) { Value g_73995 = t169403.now();
{
Value m3_73996 = element(g_73995, near11_73978); Value w_73997 = add(m3_73996, Value(({ double t169405 = (less(side7_73961, Value(0.0), 0) ? 1.0 : (-1.0)); (t169405 * Jmin(deep4_73977, (({ Value t169404 = element(g_73995, 3.0); (num(t169404) - num(element(g_73995, 2.0))); }) * 0.9))); })));
(void)({ Value t169406 = listed({m3_73996, Value(deep4_73977), element(g_73995, 0.0), w_73997, Value(0.7)}); Value t169407 = listed({m3_73996, Value(0.02), element(g_73995, 0.0), m3_73996, Value(0.7)}); Value t169408 = listed({m3_73996, Value(0.02), element(g_73995, 1.0), m3_73996, Value(0.7)}); f12252(t169406, t169407, t169408, listed({m3_73996, Value(deep4_73977), element(g_73995, 1.0), w_73997, Value(0.7)}), F6_73975); });
if (equal(get(d_73959, NM(9), SITE(111026)), TX(1968))) {
(void)({ Value t169409 = listed({element(g_73995, 2.0), Value(0.02), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 2.0), Value(0.42)}); Value t169410 = listed({element(g_73995, 3.0), Value(0.02), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 3.0), Value(0.42)}); Value t169411 = listed({element(g_73995, 3.0), Value(deep4_73977), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 3.0), Value(0.42)}); f12252(t169409, t169410, t169411, listed({element(g_73995, 2.0), Value(deep4_73977), add(element(g_73995, 0.0), Value(0.01)), element(g_73995, 2.0), Value(0.42)}), F6_73975); });
}
}
}
}
(void)({ Value t169412 = listed({a2_73971, Value(0.0), b0_73972, a2_73971, Value(1.0)}); Value t169413 = listed({b_73973, Value(0.0), b0_73972, b_73973, Value(1.0)}); Value t169414 = listed({b_73973, Value(0.0), t_73974, b_73973, Value(1.0)}); f12252(t169412, t169413, t169414, listed({a2_73971, Value(0.0), t_73974, a2_73971, Value(1.0)}), F6_73975); });
}
}
return V3_73948;
}
// function 97698
Value w12275(const Call& c) { (void)c;     Value q2_74122 = c[0]; 
return listed({element(q2_74122, 1.0), element(q2_74122, 0.0)});
}
// function 100065
Value w12377(const Call& c) { (void)c;     Value q2_74460 = c[0]; 
return q2_74460;
}
// function 100684
Value w12499(const Call& c) { (void)c;   const Value X_75103 = c.fn->held_()[0]; const Value r_75104 = c.fn->held_()[1];  Value q2_75106 = c[0]; 
return Value((less(X_75103, Value((num(get(q2_75106, NM(81), SITE(112851))) - num(r_75104))), 1) && less(X_75103, add(get(q2_75106, NM(82), SITE(112852)), r_75104), 0)));
}
// function 100882
Value w12533(const Call& c) { (void)c;   const bool sight_75196 = truthy(c.fn->held_()[0]); const Value q2_75192 = c.fn->held_()[1]; const Value i_75174 = c.fn->held_()[2];  Value K_75261 = c[0]; 
return (sight_75196 ? ({ const Value t172096 = K_75261; ({ const Value t172097[] = {q2_75192}; invoke(t172096, NM(904), SITE(113380), t172097, uint32_t(1)); }); }) : (truthy(get(i_75174, NM(2950), SITE(113383))) ? ({ const Value t172098 = K_75261; ({ const Value t172099[] = {q2_75192}; invoke(t172098, NM(1443), SITE(113381), t172099, uint32_t(1)); }); }) : ({ const Value t172100 = K_75261; ({ const Value t172101[] = {q2_75192}; invoke(t172100, NM(1330), SITE(113382), t172101, uint32_t(1)); }); })));
}
// cut3 101574
Value f12604(Value e_75770, Value yaw_75734) { Globals& G = *now_; 
return listed({({ const Value t173172[] = {Value((num(yaw_75734) - num(get(e_75770, NM(100), SITE(114520)))))}; call(G.wrap_3129, undefined, t173172, uint32_t(1)); }), Value(0.0), Value(({ Value t173173 = get(e_75770, NM(247), SITE(114521)); (num(t173173) / num(get(e_75770, NM(736), SITE(114522)))); })), Value(({ Value t173174 = get(e_75770, NM(247), SITE(114523)); (num(t173174) / num(get(e_75770, NM(2967), SITE(114524)))); }))});
}
// first 105424
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76466 = c[0]; Value back4_76467 = c[1]; 
if (truthy(back4_76467)) {
{
Value c2_76468 = ({ const Value t176115[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3162, undefined, t176115, uint32_t(5)); });
(void)({ const Value t176116 = P14_76466; ({ const Value t176117[] = {c2_76468, TX(2349)}; invoke(t176116, NM(154), SITE(115416), t176117, uint32_t(2)); }); });
(void)({ const Value t176118 = P14_76466; ({ const Value t176119[] = {c2_76468, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176118, NM(192), SITE(115417), t176119, uint32_t(4)); }); });
(void)({ const Value t176120[] = {P14_76466, ({ const Value t176121[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3162, undefined, t176121, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one5_3205, undefined, t176120, uint32_t(5)); });
Value b_76469 = ({ const Value t176122[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3162, undefined, t176122, uint32_t(5)); });
(void)({ const Value t176123 = P14_76466; ({ const Value t176124[] = {b_76469, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t176123, NM(154), SITE(115418), t176124, uint32_t(2)); }); });
(void)({ const Value t176125 = P14_76466; ({ const Value t176126[] = {b_76469, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176125, NM(192), SITE(115419), t176126, uint32_t(4)); }); });
}
}
for (Walk t176127(listed({Value(60.0)})); t176127.next();) { Value x_76470 = t176127.now();
{
(void)({ const Value t176128 = P14_76466; ({ const Value t176129[] = {({ const Value t176130[] = {Value((num(x_76470) - 7.0)), Value(296.0), add(x_76470, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3162, undefined, t176130, uint32_t(5)); }), TX(2304)}; invoke(t176128, NM(169), SITE(115420), t176129, uint32_t(2)); }); });
(void)({ const Value t176131 = P14_76466; ({ const Value t176132[] = {({ const Value t176133[] = {Value((num(x_76470) - 6.0)), Value(301.0), add(x_76470, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176133, uint32_t(5)); }), TX(1410)}; invoke(t176131, NM(169), SITE(115421), t176132, uint32_t(2)); }); });
(void)({ const Value t176134 = P14_76466; ({ const Value t176135[] = {({ const Value t176136[] = {Value((num(x_76470) - 6.0)), Value(301.0), add(x_76470, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176136, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176134, NM(1710), SITE(115422), t176135, uint32_t(4)); }); });
}
}
if (!truthy(back4_76467)) {
(void)({ const Value t176137 = P14_76466; ({ const Value t176138[] = {({ const Value t176139[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3162, undefined, t176139, uint32_t(4)); }), TX(1430)}; invoke(t176137, NM(154), SITE(115423), t176138, uint32_t(2)); }); });
}
return undefined;
}
// first 107102
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76806 = c[0]; 
(void)({ const Value t178180 = P14_76806; ({ const Value t178181[] = {TX(8310), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t178180, NM(154), SITE(116102), t178181, uint32_t(3)); }); });
(void)({ const Value t178182 = P14_76806; ({ const Value t178183[] = {TX(8311), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t178182, NM(154), SITE(116103), t178183, uint32_t(3)); }); });
(void)({ const Value t178184 = P14_76806; ({ const Value t178185[] = {({ const Value t178186[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178186, uint32_t(5)); }), TX(2349)}; invoke(t178184, NM(169), SITE(116104), t178185, uint32_t(2)); }); });
(void)({ const Value t178187 = P14_76806; ({ const Value t178188[] = {({ const Value t178189[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178189, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178187, NM(1710), SITE(116105), t178188, uint32_t(4)); }); });
return undefined;
}
// pts2 107718
Value w13042(const Call& c) { (void)c;     Value t_76926 = c[0]; 
return ({ const Value t178797 = ({ const Value t178795 = ({ const Value t178794 = t_76926; invoke(t178794, NM(1025), SITE(116275), nullptr, uint32_t(0)); }); ({ const Value t178796[] = {regex(TX(1372), "")}; invoke(t178795, NM(45), SITE(116276), t178796, uint32_t(1)); }); }); ({ const Value t178798[] = {Value(function(w13043, "", 1, {}, 2))}; invoke(t178797, NM(41), SITE(116277), t178798, uint32_t(1)); }); });
}
// m 107741
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value t_76933 = c[0]; 
return ({ const Value t178814[] = {add(TX(1377), t_76933), Value(function(w13047, "", 0, {t_76933}, 2))}; call(G.memo_3288, undefined, t178814, uint32_t(2)); });
}
// front 112644
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78181 = c[0]; 
Value D9_78182 = ({ const Value t188665[] = {G.F10_3381}; call(G.sym_3368, undefined, t188665, uint32_t(1)); });
(void)({ const Value t188666 = P14_78181; ({ const Value t188667[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t188666, NM(513), SITE(119643), t188667, uint32_t(3)); }); });
(void)({ const Value t188668 = P14_78181; ({ const Value t188669[] = {TX(10229), TX(1400)}; invoke(t188668, NM(169), SITE(119644), t188669, uint32_t(2)); }); });
(void)({ const Value t188670 = P14_78181; ({ const Value t188671[] = {TX(10230), TX(1400)}; invoke(t188670, NM(154), SITE(119645), t188671, uint32_t(2)); }); });
(void)({ const Value t188672 = P14_78181; ({ const Value t188673[] = {D9_78182}; invoke(t188672, NM(154), SITE(119646), t188673, uint32_t(1)); }); });
(void)({ const Value t188674[] = {P14_78181, D9_78182, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3372, undefined, t188674, uint32_t(5)); });
(void)({ const Value t188675[] = {P14_78181, TX(10231), TX(10232), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188675, uint32_t(6)); });
(void)({ const Value t188676 = P14_78181; ({ const Value t188677[] = {({ const Value t188678[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188678, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188676, NM(154), SITE(119647), t188677, uint32_t(3)); }); });
(void)({ const Value t188679 = P14_78181; ({ const Value t188680[] = {TX(10233), Value(0.9), TX(1408), Value(1.0)}; invoke(t188679, NM(156), SITE(119648), t188680, uint32_t(4)); }); });
(void)({ const Value t188681 = P14_78181; ({ const Value t188682[] = {TX(10234), Value(0.9), TX(1408), Value(1.0)}; invoke(t188681, NM(156), SITE(119649), t188682, uint32_t(4)); }); });
Value N8_78183 = TX(10235);
(void)({ const Value t188683 = P14_78181; ({ const Value t188684[] = {N8_78183, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.35), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t188683, NM(192), SITE(119650), t188684, uint32_t(4)); }); });
(void)({ const Value t188685 = P14_78181; ({ const Value t188686[] = {TX(10236), Value(0.55), TX(2299), Value(0.8)}; invoke(t188685, NM(1709), SITE(119651), t188686, uint32_t(4)); }); });
(void)({ const Value t188687 = P14_78181; ({ const Value t188688[] = {TX(10237), Value(1.8), TX(1400), Value(0.3)}; invoke(t188687, NM(1709), SITE(119652), t188688, uint32_t(4)); }); });
Value S37_78184 = TX(10238);
(void)({ const Value t188689 = P14_78181; ({ const Value t188690[] = {S37_78184}; invoke(t188689, NM(154), SITE(119653), t188690, uint32_t(1)); }); });
(void)({ const Value t188691 = P14_78181; ({ const Value t188692[] = {S37_78184, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188691, NM(192), SITE(119654), t188692, uint32_t(4)); }); });
(void)({ const Value t188693 = P14_78181; ({ const Value t188694[] = {TX(10239), TX(1408)}; invoke(t188693, NM(154), SITE(119655), t188694, uint32_t(2)); }); });
(void)({ const Value t188695 = P14_78181; ({ const Value t188696[] = {S37_78184, Value(0.45), TX(2299), Value(0.7)}; invoke(t188695, NM(156), SITE(119656), t188696, uint32_t(4)); }); });
Value G14_78185 = TX(10240);
(void)({ const Value t188697 = P14_78181; ({ const Value t188698[] = {TX(10241), TX(1400), Value(0.7)}; invoke(t188697, NM(154), SITE(119657), t188698, uint32_t(3)); }); });
(void)({ const Value t188699 = P14_78181; ({ const Value t188700[] = {G14_78185, TX(1408)}; invoke(t188699, NM(154), SITE(119658), t188700, uint32_t(2)); }); });
for (Walk t188701(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t188701.next();) { Value y_78189 = t188701.now();
(void)({ const Value t188702 = P14_78181; ({ const Value t188703[] = {glue({TX(10242), y_78189, TX(10243), add(y_78189, Value(0.6)), TX(10244), add(y_78189, Value(0.6)), TX(10245), y_78189}), Value(0.45), TX(2304), Value(1.0)}; invoke(t188702, NM(156), SITE(119659), t188703, uint32_t(4)); }); });
}
(void)({ const Value t188704 = P14_78181; ({ const Value t188705[] = {G14_78185, Value(0.6), TX(2299), Value(0.8)}; invoke(t188704, NM(156), SITE(119660), t188705, uint32_t(4)); }); });
Value L2_78186 = TX(10246);
(void)({ const Value t188706 = P14_78181; ({ const Value t188707[] = {L2_78186, TX(1408)}; invoke(t188706, NM(169), SITE(119661), t188707, uint32_t(2)); }); });
(void)({ const Value t188708 = P14_78181; ({ const Value t188709[] = {TX(10247), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t188708, NM(169), SITE(119662), t188709, uint32_t(2)); }); });
(void)({ const Value t188710 = P14_78181; ({ const Value t188711[] = {TX(1711), TX(10248), TX(1410)}; invoke(t188710, NM(217), SITE(119663), t188711, uint32_t(3)); }); });
(void)({ const Value t188712 = P14_78181; ({ const Value t188713[] = {TX(10249), TX(1410), Value(0.8)}; invoke(t188712, NM(169), SITE(119664), t188713, uint32_t(3)); }); });
(void)({ const Value t188714 = P14_78181; ({ const Value t188715[] = {({ const Value t188716[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3370, undefined, t188716, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t188714, NM(169), SITE(119665), t188715, uint32_t(2)); }); });
(void)({ const Value t188717 = P14_78181; ({ const Value t188718[] = {TX(8000), ({ const Value t188719[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3370, undefined, t188719, uint32_t(3)); })}; invoke(t188717, NM(217), SITE(119666), t188718, uint32_t(2)); }); });
(void)({ const Value t188720 = P14_78181; ({ const Value t188721[] = {({ const Value t188722[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3370, undefined, t188722, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t188720, NM(169), SITE(119667), t188721, uint32_t(2)); }); });
(void)({ const Value t188723 = P14_78181; ({ const Value t188724[] = {TX(166), ({ const Value t188725[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3370, undefined, t188725, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t188723, NM(217), SITE(119668), t188724, uint32_t(3)); }); });
(void)({ const Value t188726 = P14_78181; ({ const Value t188727[] = {({ const Value t188728[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3370, undefined, t188728, uint32_t(3)); }), TX(1551), Value(0.7)}; invoke(t188726, NM(169), SITE(119669), t188727, uint32_t(3)); }); });
(void)({ const Value t188729 = P14_78181; ({ const Value t188730[] = {({ const Value t188731[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3370, undefined, t188731, uint32_t(3)); }), TX(1591)}; invoke(t188729, NM(169), SITE(119670), t188730, uint32_t(2)); }); });
(void)({ const Value t188732 = P14_78181; ({ const Value t188733[] = {L2_78186, Value(0.5), TX(2299), Value(0.8)}; invoke(t188732, NM(1709), SITE(119671), t188733, uint32_t(4)); }); });
(void)({ const Value t188734 = P14_78181; ({ const Value t188735[] = {TX(10250), Value(0.9), TX(2299), Value(0.8)}; invoke(t188734, NM(156), SITE(119672), t188735, uint32_t(4)); }); });
Value M6_78187 = TX(10251);
(void)({ const Value t188736 = P14_78181; ({ const Value t188737[] = {M6_78187, TX(1408)}; invoke(t188736, NM(154), SITE(119673), t188737, uint32_t(2)); }); });
(void)({ const Value t188738[] = {P14_78181, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2304), Value(1.2)}; call(G.bars3_3377, undefined, t188738, uint32_t(7)); });
(void)({ const Value t188739 = P14_78181; ({ const Value t188740[] = {M6_78187, Value(0.5), TX(2299), Value(0.7)}; invoke(t188739, NM(156), SITE(119674), t188740, uint32_t(4)); }); });
(void)({ const Value t188741 = P14_78181; ({ const Value t188742[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t188741, NM(542), SITE(119675), t188742, uint32_t(4)); }); });
Value C3_78188 = TX(10252);
(void)({ const Value t188743 = P14_78181; ({ const Value t188744[] = {C3_78188, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t188743, NM(1710), SITE(119676), t188744, uint32_t(4)); }); });
(void)({ const Value t188745 = P14_78181; ({ const Value t188746[] = {C3_78188, Value(0.5), TX(2299), Value(0.75)}; invoke(t188745, NM(1709), SITE(119677), t188746, uint32_t(4)); }); });
(void)({ const Value t188747 = P14_78181; ({ const Value t188748[] = {TX(10253), Value(0.4), TX(2299), Value(0.6)}; invoke(t188747, NM(1709), SITE(119678), t188748, uint32_t(4)); }); });
(void)({ const Value t188749 = P14_78181; ({ const Value t188750[] = {TX(10254), Value(0.5), TX(2299), Value(0.7)}; invoke(t188749, NM(1709), SITE(119679), t188750, uint32_t(4)); }); });
(void)({ const Value t188751 = P14_78181; ({ const Value t188752[] = {TX(10255), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188751, NM(1710), SITE(119680), t188752, uint32_t(4)); }); });
(void)({ const Value t188753 = P14_78181; ({ const Value t188754[] = {TX(10256), TX(1408)}; invoke(t188753, NM(169), SITE(119681), t188754, uint32_t(2)); }); });
(void)({ const Value t188755 = P14_78181; ({ const Value t188756[] = {TX(10257), Value(0.45), TX(2299), Value(0.55)}; invoke(t188755, NM(1709), SITE(119682), t188756, uint32_t(4)); }); });
(void)({ const Value t188757 = P14_78181; ({ const Value t188758[] = {TX(10258), TX(1408)}; invoke(t188757, NM(154), SITE(119683), t188758, uint32_t(2)); }); });
return undefined;
}
// draw 112893
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78222 = c[0]; 
Value o_78223 = ({ const Value t189070[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t189070, uint32_t(3)); });
(void)({ const Value t189071 = P14_78222; ({ const Value t189072[] = {o_78223, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t189071, NM(156), SITE(119810), t189072, uint32_t(4)); }); });
(void)({ const Value t189073 = P14_78222; ({ const Value t189074[] = {({ const Value t189075[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t189075, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t189073, NM(156), SITE(119811), t189074, uint32_t(4)); }); });
Value H5_78224 = TX(10334);
(void)({ const Value t189076 = P14_78222; ({ const Value t189077[] = {H5_78224, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t189076, NM(154), SITE(119812), t189077, uint32_t(2)); }); });
(void)({ const Value t189078 = P14_78222; ({ const Value t189079[] = {H5_78224, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t189078, NM(192), SITE(119813), t189079, uint32_t(4)); }); });
(void)({ const Value t189080 = P14_78222; ({ const Value t189081[] = {H5_78224, Value(0.4), TX(1408), Value(0.7)}; invoke(t189080, NM(156), SITE(119814), t189081, uint32_t(4)); }); });
(void)({ const Value t189082 = P14_78222; ({ const Value t189083[] = {TX(10335), Value(0.4), TX(1408), Value(0.6)}; invoke(t189082, NM(156), SITE(119815), t189083, uint32_t(4)); }); });
(void)({ const Value t189084 = P14_78222; ({ const Value t189085[] = {({ const Value t189086[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3370, undefined, t189086, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t189084, NM(154), SITE(119816), t189085, uint32_t(3)); }); });
(void)({ const Value t189087 = P14_78222; ({ const Value t189088[] = {({ const Value t189089[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3370, undefined, t189089, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t189087, NM(154), SITE(119817), t189088, uint32_t(2)); }); });
return undefined;
}
// rear 115971
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79029 = c[0]; 
Value D9_79030 = ({ const Value t194361[] = {G.B37_3434}; call(G.sym_3368, undefined, t194361, uint32_t(1)); });
(void)({ const Value t194362 = P14_79029; ({ const Value t194363[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t194362, NM(513), SITE(121876), t194363, uint32_t(3)); }); });
(void)({ const Value t194364[] = {P14_79029, Value(118.0), Value(14.0), Value(30.0)}; call(G.under5_3374, undefined, t194364, uint32_t(4)); });
Value X_79031 = TX(11396);
(void)({ const Value t194365 = P14_79029; ({ const Value t194366[] = {X_79031, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2318)})})}; invoke(t194365, NM(192), SITE(121877), t194366, uint32_t(4)); }); });
(void)({ const Value t194367 = P14_79029; ({ const Value t194368[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t194367, NM(709), SITE(121878), t194368, uint32_t(5)); }); });
(void)({ const Value t194369 = P14_79029; ({ const Value t194370[] = {D9_79030}; invoke(t194369, NM(154), SITE(121879), t194370, uint32_t(1)); }); });
(void)({ const Value t194371[] = {P14_79029, D9_79030, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3372, undefined, t194371, uint32_t(5)); });
(void)({ const Value t194372 = P14_79029; ({ const Value t194373[] = {TX(11397), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t194372, NM(169), SITE(121880), t194373, uint32_t(3)); }); });
Value V3_79032 = TX(11398);
(void)({ const Value t194374 = P14_79029; ({ const Value t194375[] = {V3_79032, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194374, NM(169), SITE(121881), t194375, uint32_t(2)); }); });
for (Walk t194376(listed({Value(87.0), Value(89.6), Value(92.2)})); t194376.next();) { Value y_79038 = t194376.now();
(void)({ const Value t194377 = P14_79029; ({ const Value t194378[] = {glue({TX(11399), y_79038, TX(2296), Value((69.4 - ((num(y_79038) - 87.0) * 0.56))), TX(25), y_79038}), Value(0.5), TX(1408), Value(0.9)}; invoke(t194377, NM(1709), SITE(121882), t194378, uint32_t(4)); }); });
}
(void)({ const Value t194379 = P14_79029; ({ const Value t194380[] = {V3_79032, Value(0.35), TX(2299), Value(0.7)}; invoke(t194379, NM(1709), SITE(121883), t194380, uint32_t(4)); }); });
(void)({ const Value t194381 = P14_79029; ({ const Value t194382[] = {TX(11400), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t194381, NM(1710), SITE(121884), t194382, uint32_t(4)); }); });
(void)({ const Value t194383 = P14_79029; ({ const Value t194384[] = {TX(11401), Value(0.5), TX(2299), Value(0.8)}; invoke(t194383, NM(1709), SITE(121885), t194384, uint32_t(4)); }); });
(void)({ const Value t194385 = P14_79029; ({ const Value t194386[] = {TX(11402), Value(0.5), TX(2299), Value(0.7)}; invoke(t194385, NM(156), SITE(121886), t194386, uint32_t(4)); }); });
Value W6_79033 = TX(11403);
(void)({ const Value t194387[] = {P14_79029, W6_79033, TX(11404), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3375, undefined, t194387, uint32_t(6)); });
(void)({ const Value t194388 = P14_79029; ({ const Value t194389[] = {W6_79033, Value(0.5), TX(2304), Value(0.8)}; invoke(t194388, NM(156), SITE(121887), t194389, uint32_t(4)); }); });
{ double y_79039 = 103.0;
for (; (y_79039 < 124.0); (void)(y_79039 = (y_79039 + 3.0))) {
(void)({ const Value t194391 = P14_79029; ({ const Value t194392[] = {glue({TX(11405), Value(y_79039), TX(2314), Value((y_79039 + 1.4)), TX(11406), Value(y_79039)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t194391, NM(156), SITE(121888), t194392, uint32_t(4)); }); });
} }
Value L2_79034 = TX(11407);
(void)({ const Value t194393 = P14_79029; ({ const Value t194394[] = {L2_79034, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t194393, NM(192), SITE(121889), t194394, uint32_t(4)); }); });
(void)({ const Value t194395 = P14_79029; ({ const Value t194396[] = {TX(11408), Value(0.35), TX(1339), Value(0.7)}; invoke(t194395, NM(156), SITE(121890), t194396, uint32_t(4)); }); });
(void)({ const Value t194397 = P14_79029; ({ const Value t194398[] = {TX(11409), Value(0.55), TX(2299), Value(0.85)}; invoke(t194397, NM(156), SITE(121891), t194398, uint32_t(4)); }); });
(void)({ const Value t194399 = P14_79029; ({ const Value t194400[] = {({ const Value t194401[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3370, undefined, t194401, uint32_t(4)); }), TX(2336)}; invoke(t194399, NM(154), SITE(121892), t194400, uint32_t(2)); }); });
(void)({ const Value t194402 = P14_79029; ({ const Value t194403[] = {({ const Value t194404[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3370, undefined, t194404, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t194402, NM(154), SITE(121893), t194403, uint32_t(2)); }); });
(void)({ const Value t194405 = P14_79029; ({ const Value t194406[] = {({ const Value t194407[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3370, undefined, t194407, uint32_t(3)); }), TX(1408)}; invoke(t194405, NM(154), SITE(121894), t194406, uint32_t(2)); }); });
(void)({ const Value t194408 = P14_79029; ({ const Value t194409[] = {({ const Value t194410[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3370, undefined, t194410, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t194408, NM(156), SITE(121895), t194409, uint32_t(4)); }); });
(void)({ const Value t194411 = P14_79029; ({ const Value t194412[] = {({ const Value t194413[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box6_3371, undefined, t194413, uint32_t(5)); }), TX(2336), Value(0.9)}; invoke(t194411, NM(154), SITE(121896), t194412, uint32_t(3)); }); });
(void)({ const Value t194414 = P14_79029; ({ const Value t194415[] = {({ const Value t194416[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box6_3371, undefined, t194416, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t194414, NM(154), SITE(121897), t194415, uint32_t(2)); }); });
(void)({ const Value t194417 = P14_79029; ({ const Value t194418[] = {TX(11410), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t194417, NM(192), SITE(121898), t194418, uint32_t(4)); }); });
Value R3_79035 = TX(11411);
(void)({ const Value t194419 = P14_79029; ({ const Value t194420[] = {R3_79035, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1400), Value(0.26)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t194419, NM(192), SITE(121899), t194420, uint32_t(4)); }); });
(void)({ const Value t194421 = P14_79029; ({ const Value t194422[] = {TX(11412), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t194421, NM(1710), SITE(121900), t194422, uint32_t(4)); }); });
(void)({ const Value t194423 = P14_79029; ({ const Value t194424[] = {R3_79035, Value(0.35), TX(2299), Value(0.5)}; invoke(t194423, NM(156), SITE(121901), t194424, uint32_t(4)); }); });
(void)({ const Value t194425 = P14_79029; ({ const Value t194426[] = {({ const Value t194427[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t194427, uint32_t(5)); }), TX(1408)}; invoke(t194425, NM(154), SITE(121902), t194426, uint32_t(2)); }); });
Value T4_79036 = TX(11413);
(void)({ const Value t194428 = P14_79029; ({ const Value t194429[] = {T4_79036, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194428, NM(169), SITE(121903), t194429, uint32_t(2)); }); });
(void)({ const Value t194430 = P14_79029; ({ const Value t194431[] = {T4_79036, Value(0.4), TX(2299), Value(0.8)}; invoke(t194430, NM(1709), SITE(121904), t194431, uint32_t(4)); }); });
(void)({ const Value t194432 = P14_79029; ({ const Value t194433[] = {TX(23), TX(11414), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t194432, NM(217), SITE(121905), t194433, uint32_t(3)); }); });
(void)({ const Value t194434 = P14_79029; ({ const Value t194435[] = {TX(11415), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t194434, NM(169), SITE(121906), t194435, uint32_t(3)); }); });
for (Walk t194436(listed({Value(44.8), Value(57.6)})); t194436.next();) { Value x_79040 = t194436.now();
(void)({ const Value t194437 = P14_79029; ({ const Value t194438[] = {glue({TX(2295), x_79040, TX(11416), x_79040, TX(11417)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t194437, NM(1709), SITE(121907), t194438, uint32_t(4)); }); });
}
{ double y_79041 = 70.0;
for (; (y_79041 < 78.0); (void)(y_79041 = (y_79041 + 1.3))) {
(void)({ const Value t194440 = P14_79029; ({ const Value t194441[] = {glue({TX(11418), Value(y_79041), TX(2296), Value((70.0 - (Jmax(0.0, (y_79041 - 70.0)) * 0.95))), TX(25), Value(y_79041)}), Value(0.2), TX(1408), Value(0.35)}; invoke(t194440, NM(1709), SITE(121908), t194441, uint32_t(4)); }); });
} }
(void)({ const Value t194442 = P14_79029; ({ const Value t194443[] = {TX(1711), TX(11419), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t194442, NM(217), SITE(121909), t194443, uint32_t(3)); }); });
(void)({ const Value t194444 = P14_79029; ({ const Value t194445[] = {TX(2329), TX(11420), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t194444, NM(217), SITE(121910), t194445, uint32_t(3)); }); });
(void)({ const Value t194446 = P14_79029; ({ const Value t194447[] = {TX(11421), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1408), Value(0.24)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t194446, NM(1710), SITE(121911), t194447, uint32_t(4)); }); });
(void)({ const Value t194448 = P14_79029; ({ const Value t194449[] = {TX(11422), Value(0.7), TX(1408), Value(0.9)}; invoke(t194448, NM(1709), SITE(121912), t194449, uint32_t(4)); }); });
(void)({ const Value t194450 = P14_79029; ({ const Value t194451[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t194450, NM(542), SITE(121913), t194451, uint32_t(4)); }); });
(void)({ const Value t194452 = P14_79029; ({ const Value t194453[] = {TX(11423), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t194452, NM(192), SITE(121914), t194453, uint32_t(4)); }); });
Value U2_79037 = ({ const Value t194454[] = {TX(11424)}; call(G.sym_3368, undefined, t194454, uint32_t(1)); });
(void)({ const Value t194455 = P14_79029; ({ const Value t194456[] = {U2_79037, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t194455, NM(154), SITE(121915), t194456, uint32_t(2)); }); });
(void)({ const Value t194457 = P14_79029; ({ const Value t194458[] = {U2_79037, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.3), TX(1408), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t194457, NM(192), SITE(121916), t194458, uint32_t(4)); }); });
(void)({ const Value t194459 = P14_79029; ({ const Value t194460[] = {TX(11425), Value(0.5), TX(1408), Value(0.9)}; invoke(t194459, NM(156), SITE(121917), t194460, uint32_t(4)); }); });
(void)({ const Value t194461 = P14_79029; ({ const Value t194462[] = {TX(11426), Value(0.4), TX(2336), Value(0.55)}; invoke(t194461, NM(156), SITE(121918), t194462, uint32_t(4)); }); });
(void)({ const Value t194463 = P14_79029; ({ const Value t194464[] = {TX(11427), Value(0.9), TX(1408), Value(0.95)}; invoke(t194463, NM(156), SITE(121919), t194464, uint32_t(4)); }); });
(void)({ const Value t194465 = P14_79029; ({ const Value t194466[] = {TX(11428), Value(0.4), TX(2318), Value(0.8)}; invoke(t194465, NM(156), SITE(121920), t194466, uint32_t(4)); }); });
(void)({ const Value t194467 = P14_79029; ({ const Value t194468[] = {TX(11429), TX(1408), Value(0.45)}; invoke(t194467, NM(169), SITE(121921), t194468, uint32_t(3)); }); });
(void)({ const Value t194469 = P14_79029; ({ const Value t194470[] = {TX(11430), Value(0.35), TX(2318), Value(0.55)}; invoke(t194469, NM(1709), SITE(121922), t194470, uint32_t(4)); }); });
(void)({ const Value t194471 = P14_79029; ({ const Value t194472[] = {U2_79037, Value(0.35), TX(2299), Value(0.8)}; invoke(t194471, NM(156), SITE(121923), t194472, uint32_t(4)); }); });
(void)({ const Value t194473 = P14_79029; ({ const Value t194474[] = {({ const Value t194475[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t194475, uint32_t(5)); }), TX(1408)}; invoke(t194473, NM(169), SITE(121924), t194474, uint32_t(2)); }); });
return undefined;
}
// rear 117350
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79410 = c[0]; 
(void)({ const Value t196763 = P14_79410; ({ const Value t196764[] = {({ const Value t196765[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t196765, uint32_t(4)); }), TX(1408)}; invoke(t196763, NM(154), SITE(122823), t196764, uint32_t(2)); }); });
(void)({ const Value t196766 = P14_79410; ({ const Value t196767[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t196766, NM(513), SITE(122824), t196767, uint32_t(3)); }); });
(void)({ const Value t196768[] = {P14_79410, ({ const Value t196769[] = {G.E45r_3454}; call(G.half2_3316, undefined, t196769, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3323, undefined, t196768, uint32_t(6)); });
Value T4_79411 = ({ const Value t196770[] = {TX(11879)}; call(G.half2_3316, undefined, t196770, uint32_t(1)); });
(void)({ const Value t196771 = P14_79410; ({ const Value t196772[] = {T4_79411, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t196771, NM(154), SITE(122825), t196772, uint32_t(2)); }); });
(void)({ const Value t196773 = P14_79410; ({ const Value t196774[] = {T4_79411, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t196773, NM(192), SITE(122826), t196774, uint32_t(4)); }); });
(void)({ const Value t196775 = P14_79410; ({ const Value t196776[] = {({ const Value t196777[] = {TX(11880)}; call(G.shut_3318, undefined, t196777, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196775, NM(1710), SITE(122827), t196776, uint32_t(4)); }); });
(void)({ const Value t196778 = P14_79410; ({ const Value t196779[] = {({ const Value t196780[] = {TX(11881)}; call(G.shut_3318, undefined, t196780, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t196778, NM(1710), SITE(122828), t196779, uint32_t(4)); }); });
(void)({ const Value t196781 = P14_79410; ({ const Value t196782[] = {({ const Value t196783[] = {TX(11882)}; call(G.run4_3319, undefined, t196783, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t196781, NM(1709), SITE(122829), t196782, uint32_t(4)); }); });
(void)({ const Value t196784 = P14_79410; ({ const Value t196785[] = {({ const Value t196786[] = {TX(11883)}; call(G.half2_3316, undefined, t196786, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t196784, NM(154), SITE(122830), t196785, uint32_t(2)); }); });
(void)({ const Value t196787 = P14_79410; ({ const Value t196788[] = {({ const Value t196789[] = {TX(11884)}; call(G.half2_3316, undefined, t196789, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t196787, NM(192), SITE(122831), t196788, uint32_t(4)); }); });
(void)({ const Value t196790 = P14_79410; ({ const Value t196791[] = {({ const Value t196792[] = {TX(11885)}; call(G.shut_3318, undefined, t196792, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t196790, NM(169), SITE(122832), t196791, uint32_t(3)); }); });
(void)({ const Value t196793 = P14_79410; ({ const Value t196794[] = {({ const Value t196795[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box5_3321, undefined, t196795, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t196793, NM(154), SITE(122833), t196794, uint32_t(3)); }); });
Value l_79412 = ({ const Value t196796[] = {TX(11886)}; call(G.half2_3316, undefined, t196796, uint32_t(1)); });
(void)({ const Value t196797 = P14_79410; ({ const Value t196798[] = {l_79412, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t196797, NM(192), SITE(122834), t196798, uint32_t(4)); }); });
(void)({ const Value t196799 = P14_79410; ({ const Value t196800[] = {({ const Value t196801[] = {TX(11887)}; call(G.run4_3319, undefined, t196801, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t196799, NM(156), SITE(122835), t196800, uint32_t(4)); }); });
(void)({ const Value t196802 = P14_79410; ({ const Value t196803[] = {({ const Value t196804[] = {TX(11888)}; call(G.shut_3318, undefined, t196804, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t196802, NM(169), SITE(122836), t196803, uint32_t(2)); }); });
for (Walk t196805(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t196805.next();) { Value y_79417 = t196805.now();
(void)({ const Value t196806 = P14_79410; ({ const Value t196807[] = {glue({TX(11889), y_79417, TX(11890)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t196806, NM(1709), SITE(122837), t196807, uint32_t(4)); }); });
}
Value lip_79413 = ({ const Value t196808[] = {TX(11891)}; call(G.half2_3316, undefined, t196808, uint32_t(1)); });
(void)({ const Value t196809 = P14_79410; ({ const Value t196810[] = {lip_79413}; invoke(t196809, NM(154), SITE(122838), t196810, uint32_t(1)); }); });
(void)({ const Value t196811 = P14_79410; ({ const Value t196812[] = {lip_79413, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t196811, NM(192), SITE(122839), t196812, uint32_t(4)); }); });
(void)({ const Value t196813 = P14_79410; ({ const Value t196814[] = {({ const Value t196815[] = {TX(11892)}; call(G.arch_3317, undefined, t196815, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t196813, NM(156), SITE(122840), t196814, uint32_t(4)); }); });
(void)({ const Value t196816 = P14_79410; ({ const Value t196817[] = {({ const Value t196818[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box5_3321, undefined, t196818, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t196816, NM(169), SITE(122841), t196817, uint32_t(3)); }); });
(void)({ const Value t196819 = P14_79410; ({ const Value t196820[] = {TX(1405), ({ const Value t196821[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box5_3321, undefined, t196821, uint32_t(5)); }), TX(8024)}; invoke(t196819, NM(217), SITE(122842), t196820, uint32_t(3)); }); });
Value h4_79414 = ({ const Value t196822[] = {TX(11893)}; call(G.half2_3316, undefined, t196822, uint32_t(1)); });
(void)({ const Value t196823 = P14_79410; ({ const Value t196824[] = {h4_79414, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1339), Value(0.14)}), listed({Value(0.5), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t196823, NM(192), SITE(122843), t196824, uint32_t(4)); }); });
(void)({ const Value t196825 = P14_79410; ({ const Value t196826[] = {({ const Value t196827[] = {TX(11894)}; call(G.arch_3317, undefined, t196827, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t196825, NM(156), SITE(122844), t196826, uint32_t(4)); }); });
for (Walk t196828(listed({listed({Value(55.6), Value(71.6), TX(23)}), listed({Value(40.0), Value(72.6), TX(1711)})})); t196828.next();) { const Value t196829 = listOf(t196828.now()); Value x_79418 = element(t196829, 0.0); Value y_79419 = element(t196829, 1.0); Value k_79420 = element(t196829, 2.0);
{
(void)({ const Value t196830 = P14_79410; ({ const Value t196831[] = {({ const Value t196832[] = {x_79418, y_79419, Value(6.4)}; call(G.ov2_3320, undefined, t196832, uint32_t(3)); }), TX(1408), Value(0.9)}; invoke(t196830, NM(169), SITE(122845), t196831, uint32_t(3)); }); });
(void)({ const Value t196833 = P14_79410; ({ const Value t196834[] = {TX(142), ({ const Value t196835[] = {x_79418, y_79419, Value(5.9)}; call(G.ov2_3320, undefined, t196835, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t196833, NM(217), SITE(122846), t196834, uint32_t(3)); }); });
if (equal(k_79420, TX(23))) {
(void)({ const Value t196836 = P14_79410; ({ const Value t196837[] = {TX(4490), ({ const Value t196838[] = {x_79418, y_79419, Value(4.4)}; call(G.ov2_3320, undefined, t196838, uint32_t(3)); }), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t196836, NM(217), SITE(122847), t196837, uint32_t(3)); }); });
} else {
(void)({ const Value t196839 = P14_79410; ({ const Value t196840[] = {TX(1711), ({ const Value t196841[] = {x_79418, y_79419, Value(3.4)}; call(G.ov2_3320, undefined, t196841, uint32_t(3)); }), listed({Value(176.0), Value(52.0), Value(44.0)})}; invoke(t196839, NM(217), SITE(122848), t196840, uint32_t(3)); }); });
}
(void)({ const Value t196842 = P14_79410; ({ const Value t196843[] = {({ const Value t196844[] = {x_79418, y_79419, Value(4.2)}; call(G.ov2_3320, undefined, t196844, uint32_t(3)); }), Value(0.45), listed({Value(70.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t196842, NM(1709), SITE(122849), t196843, uint32_t(4)); }); });
(void)({ const Value t196845 = P14_79410; ({ const Value t196846[] = {({ const Value t196847[] = {x_79418, y_79419, Value(5.9)}; call(G.ov2_3320, undefined, t196847, uint32_t(3)); }), Value((num(y_79419) - 6.0)), add(y_79419, Value(6.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.55), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t196845, NM(1710), SITE(122850), t196846, uint32_t(4)); }); });
(void)({ const Value t196848 = P14_79410; ({ const Value t196849[] = {({ const Value t196850[] = {x_79418, y_79419, Value(6.2)}; call(G.ov2_3320, undefined, t196850, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.45)}; invoke(t196848, NM(1709), SITE(122851), t196849, uint32_t(4)); }); });
}
}
(void)({ const Value t196851 = P14_79410; ({ const Value t196852[] = {({ const Value t196853[] = {TX(11895)}; call(G.run4_3319, undefined, t196853, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t196851, NM(156), SITE(122852), t196852, uint32_t(4)); }); });
(void)({ const Value t196854 = P14_79410; ({ const Value t196855[] = {({ const Value t196856[] = {TX(11896)}; call(G.run4_3319, undefined, t196856, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t196854, NM(156), SITE(122853), t196855, uint32_t(4)); }); });
Value M6_79415 = ({ const Value t196857[] = {TX(11897)}; call(G.half2_3316, undefined, t196857, uint32_t(1)); });
(void)({ const Value t196858 = P14_79410; ({ const Value t196859[] = {M6_79415, TX(1408)}; invoke(t196858, NM(154), SITE(122854), t196859, uint32_t(2)); }); });
(void)({ const Value t196860 = P14_79410; ({ const Value t196861[] = {M6_79415, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t196860, NM(192), SITE(122855), t196861, uint32_t(4)); }); });
(void)({ const Value t196862 = P14_79410; ({ const Value t196863[] = {({ const Value t196864[] = {TX(11898)}; call(G.arch_3317, undefined, t196864, uint32_t(1)); }), Value(0.8), TX(1339), Value(0.3)}; invoke(t196862, NM(156), SITE(122856), t196863, uint32_t(4)); }); });
(void)({ const Value t196865 = P14_79410; ({ const Value t196866[] = {({ const Value t196867[] = {TX(11899)}; call(G.arch_3317, undefined, t196867, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.9)}; invoke(t196865, NM(156), SITE(122857), t196866, uint32_t(4)); }); });
{ double y_79421 = 31.0;
for (; (y_79421 < 53.0); (void)(y_79421 = (y_79421 + 1.7))) {
{
double w_79422 = ((y_79421 < 42.0) ? (60.0 - ((y_79421 - 31.0) * 0.42)) : (55.0 - ((y_79421 - 42.0) * 2.1)));
if ((w_79422 > 27.0)) {
(void)({ const Value t196869 = P14_79410; ({ const Value t196870[] = {glue({TX(11900), Value(y_79421), TX(8427), Value(Jround(w_79422))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t196869, NM(1709), SITE(122858), t196870, uint32_t(4)); }); });
}
}
} }
{ double x_79423 = 29.0;
for (; (x_79423 < 58.0); (void)(x_79423 = (x_79423 + 2.2))) {
(void)({ const Value t196872 = P14_79410; ({ const Value t196873[] = {glue({TX(2295), Value(x_79423), TX(11901), Value(Jround(((x_79423 < 44.0) ? 51.0 : (50.0 - ((x_79423 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t196872, NM(1709), SITE(122859), t196873, uint32_t(4)); }); });
} }
(void)({ const Value t196874 = P14_79410; ({ const Value t196875[] = {TX(11902), ({ const Value t196876[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t196876, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t196874, NM(217), SITE(122860), t196875, uint32_t(3)); }); });
(void)({ const Value t196877 = P14_79410; ({ const Value t196878[] = {TX(11902), ({ const Value t196879[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t196879, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t196877, NM(217), SITE(122861), t196878, uint32_t(3)); }); });
(void)({ const Value t196880 = P14_79410; ({ const Value t196881[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t196880, NM(542), SITE(122862), t196881, uint32_t(4)); }); });
Value D9_79416 = ({ const Value t196882[] = {TX(11903)}; call(G.half2_3316, undefined, t196882, uint32_t(1)); });
(void)({ const Value t196883 = P14_79410; ({ const Value t196884[] = {D9_79416, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t196883, NM(192), SITE(122863), t196884, uint32_t(4)); }); });
(void)({ const Value t196885 = P14_79410; ({ const Value t196886[] = {({ const Value t196887[] = {TX(11903)}; call(G.half2_3316, undefined, t196887, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t196885, NM(156), SITE(122864), t196886, uint32_t(4)); }); });
for (Walk t196888(listed({Value(18.0), Value(32.0), Value(46.0)})); t196888.next();) { Value x_79424 = t196888.now();
(void)({ const Value t196889 = P14_79410; ({ const Value t196890[] = {glue({TX(2295), x_79424, TX(11904), Value((num(x_79424) - 0.6)), TX(25), Value((less(x_79424, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t196889, NM(1709), SITE(122865), t196890, uint32_t(4)); }); });
}
(void)({ const Value t196891 = P14_79410; ({ const Value t196892[] = {({ const Value t196893[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box5_3321, undefined, t196893, uint32_t(5)); }), TX(1408)}; invoke(t196891, NM(154), SITE(122866), t196892, uint32_t(2)); }); });
(void)({ const Value t196894 = P14_79410; ({ const Value t196895[] = {Value((-4.1)), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t196894, NM(709), SITE(122867), t196895, uint32_t(5)); }); });
(void)({ const Value t196896 = P14_79410; ({ const Value t196897[] = {Value(4.1), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t196896, NM(709), SITE(122868), t196897, uint32_t(5)); }); });
(void)({ const Value t196898 = P14_79410; ({ const Value t196899[] = {({ const Value t196900[] = {TX(11905)}; call(G.half2_3316, undefined, t196900, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t196898, NM(154), SITE(122869), t196899, uint32_t(3)); }); });
(void)({ const Value t196901 = P14_79410; ({ const Value t196902[] = {({ const Value t196903[] = {TX(11906)}; call(G.run4_3319, undefined, t196903, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t196901, NM(1709), SITE(122870), t196902, uint32_t(4)); }); });
return undefined;
}
// bulb 118624
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79669 = c[0]; Value x_79670 = c[1]; Value y_79671 = c[2]; Value r_79672 = c[3]; Value c2_79673 = c[4]; 
(void)({ const Value t199369 = P14_79669; ({ const Value t199370[] = {({ const Value t199371[] = {x_79670, y_79671, add(r_79672, Value(0.7))}; call(G.ov2_3320, undefined, t199371, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t199369, NM(154), SITE(123695), t199370, uint32_t(2)); }); });
(void)({ const Value t199372 = P14_79669; ({ const Value t199373[] = {({ const Value t199374[] = {x_79670, y_79671, add(r_79672, Value(0.5))}; call(G.ov2_3320, undefined, t199374, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t199372, NM(156), SITE(123696), t199373, uint32_t(4)); }); });
(void)({ const Value t199375 = P14_79669; ({ const Value t199376[] = {({ const Value t199377[] = {x_79670, y_79671, r_79672}; call(G.ov2_3320, undefined, t199377, uint32_t(3)); }), Value((num(y_79671) - num(r_79672))), add(y_79671, r_79672), listed({listed({Value(0.0), ({ const Value t199378 = c2_79673; ({ const Value t199379[] = {Value(function(w13487, "", 1, {}, 2))}; invoke(t199378, NM(41), SITE(123697), t199379, uint32_t(1)); }); })}), listed({Value(0.7), c2_79673}), listed({Value(1.0), ({ const Value t199380 = c2_79673; ({ const Value t199381[] = {Value(function(w13488, "", 1, {}, 2))}; invoke(t199380, NM(41), SITE(123698), t199381, uint32_t(1)); }); })})})}; invoke(t199375, NM(192), SITE(123699), t199376, uint32_t(4)); }); });
(void)({ const Value t199382 = P14_79669; ({ const Value t199383[] = {({ const Value t199384[] = {Value((num(x_79670) - (num(r_79672) * 0.3))), add(y_79671, Value((num(r_79672) * 0.4))), Value((num(r_79672) * 0.28))}; call(G.ov2_3320, undefined, t199384, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t199382, NM(154), SITE(123700), t199383, uint32_t(3)); }); });
return undefined;
}
// draw 119339
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79945 = c[0]; Value L2_79946 = c[1]; Value X_79947 = c[2]; 
const Value t200694 = listOf(({ const Value t200693[] = {P14_79945, L2_79946, X_79947, made(SHAPE(1895), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3483, undefined, t200693, uint32_t(4)); })); Value x_79948 = element(t200694, 0.0); Value y_79949 = element(t200694, 1.0);
(void)({ const Value t200695[] = {P14_79945, ({ const Value t200696[] = {Value((num(x_79948) * 0.72)), Value(0.0), Value((num(x_79948) * 0.22)), y_79949}; call(G.between4_3493, undefined, t200696, uint32_t(4)); }), Value(0.0), y_79949, Value(0.1)}; call(G.raise_3486, undefined, t200695, uint32_t(5)); });
(void)({ const Value t200697[] = {P14_79945, glue({TX(2295), ({ const Value t200698[] = {Value((num(x_79948) * 0.72))}; call(G.N5_3479, undefined, t200698, uint32_t(1)); }), TX(8003), ({ const Value t200699[] = {Value((num(x_79948) * 0.52))}; call(G.N5_3479, undefined, t200699, uint32_t(1)); }), TX(25), ({ const Value t200700[] = {Value((num(y_79949) * 0.4))}; call(G.N5_3479, undefined, t200700, uint32_t(1)); }), TX(2296), ({ const Value t200701[] = {Value((num(x_79948) * 0.22))}; call(G.N5_3479, undefined, t200701, uint32_t(1)); }), TX(25), ({ const Value t200702[] = {y_79949}; call(G.N5_3479, undefined, t200702, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3485, undefined, t200697, uint32_t(4)); });
(void)({ const Value t200703[] = {P14_79945, Value((num(x_79948) * 1.95)), Value((num(x_79948) * 1.8)), Value(0.0), add(L2_79946, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200703, uint32_t(8)); });
(void)({ const Value t200704[] = {P14_79945, glue({TX(2295), ({ const Value t200705[] = {Value((num(x_79948) * 1.62))}; call(G.N5_3479, undefined, t200705, uint32_t(1)); }), TX(8003), ({ const Value t200706[] = {Value((num(x_79948) * 1.32))}; call(G.N5_3479, undefined, t200706, uint32_t(1)); }), TX(25), ({ const Value t200707[] = {y_79949}; call(G.N5_3479, undefined, t200707, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3485, undefined, t200704, uint32_t(4)); });
return undefined;
}
// draw 119577
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80102 = c[0]; Value L2_80103 = c[1]; Value X_80104 = c[2]; 
const Value t201099 = listOf(({ const Value t201098[] = {P14_80102, L2_80103, X_80104, made(SHAPE(1895), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201098, uint32_t(4)); })); Value x_80105 = element(t201099, 0.0); Value y_80106 = element(t201099, 1.0);
(void)({ const Value t201100[] = {P14_80102, ({ const Value t201101[] = {Value((num(x_80105) * 0.72)), Value(0.0), Value((num(x_80105) * 0.4)), Value((num(y_80106) - 2.0))}; call(G.between4_3493, undefined, t201101, uint32_t(4)); }), Value(0.0), y_80106, Value(0.1)}; call(G.raise_3486, undefined, t201100, uint32_t(5)); });
(void)({ const Value t201102[] = {P14_80102, ({ const Value t201103[] = {Value((num(x_80105) * 0.72)), Value(0.0), Value((num(x_80105) * 0.4)), Value((num(y_80106) - 2.0))}; call(G.two5_3491, undefined, t201103, uint32_t(4)); }), Value(0.42)}; call(G.fold_3485, undefined, t201102, uint32_t(3)); });
(void)({ const Value t201104 = P14_80102; ({ const Value t201105[] = {({ const Value t201106[] = {Value(((-num(x_80105)) * 0.74)), Value(1.0), Value((num(x_80105) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201106, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201104, NM(154), SITE(124217), t201105, uint32_t(3)); }); });
return undefined;
}
// constructor 120991
Value w13713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80870 = c[0]; 
(void)({ const Value t202997 = gl_80870; set(self, NM(278), t202997, SITE(125647)); t202997; });
(void)({ const Value t202998 = null; set(self, NM(93), t202998, SITE(125648)); t202998; });
(void)({ const Value t202999 = TX(26); set(self, NM(167), t202999, SITE(125649)); t202999; });
(void)({ const double t203000 = 0.0; set(self, NM(86), Value(t203000), SITE(125650)); t203000; });
(void)({ const double t203001 = 0.0; set(self, NM(1748), Value(t203001), SITE(125651)); t203001; });
(void)({ const Value t203003 = ({ const Value t203002[] = {Value((30.0 * G.MOST12_3540))}; construct(global(NM(485), SITE(125652)), t203002, uint32_t(1)); }); set(self, NM(755), t203003, SITE(125653)); t203003; });
(void)({ const Value t203004 = null; set(self, NM(99), t203004, SITE(125654)); t203004; });
return self;
}
// shine 122042
Value w13795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81426 = c[0]; Value r_81427 = c[1]; Value c2_81428 = c[2]; Value a2_81429 = c[3]; 
Value e_81430 = get(self, NM(772), SITE(127043)); double x_81431 = ({ Value t204534 = element(p_81426, 0.0); (num(t204534) - num(element(e_81430, 0.0))); }); double y_81432 = ({ Value t204535 = element(p_81426, 1.0); (num(t204535) - num(element(e_81430, 1.0))); }); double z_81433 = ({ Value t204536 = element(p_81426, 2.0); (num(t204536) - num(element(e_81430, 2.0))); }); double k_81434 = (1.0 - Jmin(0.12, (0.9 / ({ const double t204537 = Jhypot({x_81431, y_81432, z_81433}); truthy(t204537) ? t204537 : 1.0; }))));
(void)({ const Value t204538 = self; ({ const Value t204539[] = {listed({add(element(e_81430, 0.0), Value((x_81431 * k_81434))), add(element(e_81430, 1.0), Value((y_81432 * k_81434))), add(element(e_81430, 2.0), Value((z_81433 * k_81434)))}), Value((num(r_81427) * k_81434)), c2_81428, a2_81429}; invoke(t204538, NM(794), SITE(127044), t204539, uint32_t(4)); }); });
return undefined;
}
// wire 122105
Value w13800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81484 = c[0]; 
Value o_81485 = Value(object());
for (Keys t204649(st4_81484); t204649.next();) { Value k_81489 = t204649.now();
{
Value v_81490 = element(st4_81484, k_81489);
if (((equal(Value(kindOf(v_81490)), TX(1581)) || equal(Value(kindOf(v_81490)), TX(86))) || equal(Value(kindOf(v_81490)), TX(12649)))) {
(void)({ const Value t204650 = v_81490; put(o_81485, k_81489, t204650); t204650; });
}
}
}
Value W6_81486 = get(get(self, NM(32), SITE(127081)), NM(383), SITE(127082)); Value H5_81487 = get(get(self, NM(956), SITE(127083)), NM(91), SITE(127084)); Value here3_81488 = Value(object());
for (Walk t204651(G.AIR5_3593); t204651.next();) { Value k_81491 = t204651.now();
if (({ Value t204652 = element(H5_81487, k_81491); !equal(t204652, ({ 0.0; undefined; })); })) {
(void)({ const Value t204653 = element(H5_81487, k_81491); put(here3_81488, k_81491, t204653); t204653; });
}
}
if (truthy(get(st4_81484, NM(383), SITE(127085)))) {
(void)({ const Value t204654 = get(st4_81484, NM(383), SITE(127086)); set(o_81485, NM(383), t204654, SITE(127087)); t204654; });
}
if (truthy(get(st4_81484, NM(2674), SITE(127088)))) {
(void)({ const Value t204655 = get(st4_81484, NM(2674), SITE(127089)); set(o_81485, NM(2674), t204655, SITE(127090)); t204655; });
}
(void)({ const Value t204656 = here3_81488; set(o_81485, NM(91), t204656, SITE(127091)); t204656; });
(void)({ const Value t204661 = (truthy(W6_81486) ? made(SHAPE(1945), {({ const Value t204657 = get(W6_81486, NM(9), SITE(127092)); truthy(t204657) ? t204657 : TX(26); }), ({ const Value t204658 = get(W6_81486, NM(907), SITE(127093)); truthy(t204658) ? t204658 : TX(26); }), ({ const Value t204659 = get(W6_81486, NM(818), SITE(127094)); !t204659.none() ? t204659 : Value(1.0); }), ({ Obj* t204660 = object(1); copyInto(t204660, get(W6_81486, NM(2675), SITE(127095))); Value{t204660}; })}) : made(SHAPE(1945), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_81485, NM(287), t204661, SITE(127096)); t204661; });
return o_81485;
}
// on 122899
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value p_81962 = c[0]; Value v_81963 = c[1]; Value t_81964 = c[2]; Value c2_81965 = c[3]; Value D9_81966 = c[4]; 
if (truthy(get(D9_81966, NM(1115), SITE(128411)))) {
{
(void)({ const Value t206030 = p_81962; ({ const Value t206031[] = {get(v_81963, NM(867), SITE(128412)), Value(20.0), Value((-2.6)), Value(4.0), TX(5452), G.LEAN2_3609}; invoke(t206030, NM(2380), SITE(128413), t206031, uint32_t(6)); }); });
(void)({ const Value t206032 = p_81962; ({ const Value t206033[] = {get(G.U_107, NM(86), SITE(128414)), Value(20.0), Value(1.6), Value(1.15), TX(12667)}; invoke(t206032, NM(3037), SITE(128415), t206033, uint32_t(5)); }); });
(void)({ const Value t206034[] = {p_81962, v_81963, Value((-26.0)), Value((-4.0)), Value(10.0), TX(12668), TX(12666), Value(3.1)}; call(G.TEMPS_3623, undefined, t206034, uint32_t(8)); });
(void)({ const Value t206035 = D9_81966; ({ const Value t206036[] = {p_81962, TX(12669), Value(20.0), Value(5.4), Value(1.25), TX(12667)}; invoke(t206035, NM(1003), SITE(128416), t206036, uint32_t(6)); }); });
return undefined;
}
}
double r_81967 = 9.2; double y_81968 = (-0.4); double q2_81970 = ({ Value t206037 = get(v_81963, NM(28), SITE(128417)); (num(t206037) / num(get(v_81963, NM(252), SITE(128418)))); });
(void)({ const Value t206038[] = {p_81962, Value(0.0), Value(y_81968), Value(7.9), Value(9.1), f13890(0.0), f13890(({ Value t206039 = get(v_81963, NM(1067), SITE(128419)); (num(t206039) / num(get(v_81963, NM(252), SITE(128420)))); })), TX(1525)}; call(G.wedge_3624, undefined, t206038, uint32_t(8)); });
(void)({ const Value t206040[] = {p_81962, Value(0.0), Value(y_81968), Value(7.9), Value(9.1), f13890(({ Value t206041 = get(v_81963, NM(1067), SITE(128421)); (num(t206041) / num(get(v_81963, NM(252), SITE(128422)))); })), f13890(1.0), TX(12670)}; call(G.wedge_3624, undefined, t206040, uint32_t(8)); });
if ((q2_81970 > 0.004)) {
(void)({ const Value t206042[] = {p_81962, Value(0.0), Value(y_81968), Value(7.9), Value(9.1), f13890(0.0), f13890(q2_81970), (({ Value t206043 = get(v_81963, NM(28), SITE(128423)); less(t206043, get(v_81963, NM(1067), SITE(128424)), 1); }) ? TX(5461) : TX(5464))}; call(G.wedge_3624, undefined, t206042, uint32_t(8)); });
}
{ double i_81972 = 0.0;
for (; ({ double t206045 = i_81972; (t206045 <= (num(get(v_81963, NM(252), SITE(128425))) / 1000.0)); }); (i_81972 = (i_81972 + 1.0))) {
{
Value g_81973 = f13890(({ double t206046 = (i_81972 * 1000.0); (t206046 / num(get(v_81963, NM(252), SITE(128426)))); })); double C3_81974 = std::cos(num(g_81973)); double s2_81975 = std::sin(num(g_81973));
(void)({ const Value t206047 = p_81962; ({ const Value t206048[] = {TX(1489), Value(0.28), Value((C3_81974 * 7.8)), Value((y_81968 + (s2_81975 * 7.8))), Value((C3_81974 * 9.2)), Value((y_81968 + (s2_81975 * 9.2)))}; invoke(t206047, NM(195), SITE(128427), t206048, uint32_t(6)); }); });
(void)({ const Value t206049 = p_81962; ({ const Value t206050[] = {Value(i_81972), Value((C3_81974 * 6.7)), Value((y_81968 + (s2_81975 * 6.7))), Value(1.05), (({ double t206051 = (i_81972 * 1000.0); less(Value(t206051), get(v_81963, NM(1067), SITE(128428)), 3); }) ? TX(4887) : TX(3466)), G.LEAN2_3609}; invoke(t206049, NM(2380), SITE(128429), t206050, uint32_t(6)); }); });
}
} }
(void)({ const Value t206052 = p_81962; ({ const Value t206053[] = {get(v_81963, NM(57), SITE(128430)), Value(0.0), Value((y_81968 - 0.2)), Value(5.4), TX(5418), made(SHAPE(1044), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t206052, NM(2380), SITE(128431), t206053, uint32_t(6)); }); });
(void)({ const Value t206054 = p_81962; ({ const Value t206055[] = {get(v_81963, NM(867), SITE(128432)), Value(19.0), Value((-2.6)), Value(4.0), TX(5452), G.LEAN2_3609}; invoke(t206054, NM(2380), SITE(128433), t206055, uint32_t(6)); }); });
(void)({ const Value t206056 = p_81962; ({ const Value t206057[] = {get(G.U_107, NM(86), SITE(128434)), Value(19.0), Value(1.6), Value(1.15), TX(12667)}; invoke(t206056, NM(3037), SITE(128435), t206057, uint32_t(5)); }); });
(void)({ const Value t206058[] = {p_81962, v_81963, Value((-25.4)), Value((-4.0)), Value(11.0), TX(12668), TX(12666), Value(3.1)}; call(G.TEMPS_3623, undefined, t206058, uint32_t(8)); });
(void)({ const Value t206059 = D9_81966; ({ const Value t206060[] = {p_81962, TX(12669), Value(19.0), Value(5.4), Value(1.25), TX(12667)}; invoke(t206059, NM(1003), SITE(128436), t206060, uint32_t(6)); }); });
return undefined;
}
// on 122925
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value p_81976 = c[0]; Value v_81977 = c[1]; 
(void)({ const Value t206064[] = {p_81976, v_81977, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5477), TX(5474), Value(2.9)}; call(G.TEMPS_3623, undefined, t206064, uint32_t(8)); });
return undefined;
}
// function 123676
Value w13962(const Call& c) { (void)c;     Value d_82389 = c[0]; 
return ({ Value t207008 = ({ const Value t207006 = d_82389; invoke(t207006, NM(1272), SITE(129336), nullptr, uint32_t(0)); }); add(t207008, Value((num(({ const Value t207007 = d_82389; invoke(t207007, NM(1273), SITE(129337), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 123937
Value w14019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double lo__82660 = num(c.fn->held_()[0]); const double hi__82661 = num(c.fn->held_()[1]); const Value u_82635 = c.fn->held_()[2]; const Value v_82636 = c.fn->held_()[3];  const Value t207477 = listOf(c[0]); Value a2_82664 = element(t207477, 0.0); Value b_82665 = element(t207477, 1.0); Value c3_82666 = element(t207477, 2.0); 
return (less(b_82665, Value((lo__82660 + 2.3)), 0) ? listed({a2_82664, Value(Jmin(num(b_82665), (num(({ const Value t207478 = self; ({ const Value t207479[] = {a2_82664}; invoke(t207478, NM(38), SITE(129622), t207479, uint32_t(1)); }); })) - 1.4))), c3_82666}) : (less(b_82665, Value((hi__82661 - 2.3)), 1) ? listed({({ const Value t207480[] = {a2_82664, u_82635, Value(0.3)}; call(G.mix9_3640, undefined, t207480, uint32_t(3)); }), ({ const Value t207481[] = {b_82665, v_82636, Value(0.35)}; call(G.mix9_3640, undefined, t207481, uint32_t(3)); }), c3_82666}) : listed({a2_82664, b_82665, c3_82666})));
}
// basket 126026
Value w14186(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket2_3757;
}
// clamp15 126081
Value w14239(const Call& c) { (void)c;     Value x_83178 = c[0]; Value t209828 = c[1]; if (t209828.undef()) t209828 = Value(0.0); Value a2_83179 = t209828; Value t209829 = c[2]; if (t209829.undef()) t209829 = Value(1.0); Value b_83180 = t209829; 
return (less(x_83178, a2_83179, 0) ? a2_83179 : (less(x_83178, b_83180, 1) ? b_83180 : x_83178));
}
// radio 126741
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value p_83455 = c[0]; Value t210538 = c[1]; if (t210538.undef()) t210538 = Value(object()); Value s2_83456 = t210538; 
(void)({ const Value t210539 = p_83455; ({ const Value t210540[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK21_3714, Value(0.014)}; invoke(t210539, NM(146), SITE(131394), t210540, uint32_t(7)); }); });
(void)({ const Value t210541 = p_83455; ({ const Value t210542[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(13083), Value(0.008)}; invoke(t210541, NM(156), SITE(131395), t210542, uint32_t(3)); }); });
(void)({ const Value t210543 = p_83455; ({ const Value t210544[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t210545 = get(s2_83456, NM(99), SITE(131396)); truthy(t210545) ? t210545 : TX(13084); }), Value(1.0), Value(0.015)}; invoke(t210543, NM(97), SITE(131397), t210544, uint32_t(7)); }); });
(void)({ const Value t210546 = p_83455; ({ const Value t210547[] = {Value(0.085), Value(0.085), Value(0.062), TX(4048)}; invoke(t210546, NM(80), SITE(131398), t210547, uint32_t(4)); }); });
(void)({ const Value t210548 = p_83455; ({ const Value t210549[] = {Value(0.085), Value(0.085), Value(0.03), TX(13085), Value(0.0)}; invoke(t210548, NM(80), SITE(131399), t210549, uint32_t(5)); }); });
(void)({ const Value t210550 = p_83455; ({ const Value t210551[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_83456, NM(171), SITE(131400)), Value(false)) ? TX(13086) : TX(13087))}; invoke(t210550, NM(97), SITE(131401), t210551, uint32_t(5)); }); });
(void)({ const Value t210552 = p_83455; ({ const Value t210553[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t210554 = get(s2_83456, NM(1921), SITE(131402)); !t210554.none() ? t210554 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t210555 = get(s2_83456, NM(1921), SITE(131403)); !t210555.none() ? t210555 : Value(0.4); }))))), Value(0.143)})}), G.RED16_3715, Value(0.006)}; invoke(t210552, NM(156), SITE(131404), t210553, uint32_t(3)); }); });
for (Walk t210556(listed({Value(0.185), Value(0.235)})); t210556.next();) { Value a2_83457 = t210556.now();
(void)({ const Value t210557 = p_83455; ({ const Value t210558[] = {a2_83457, Value(0.06), Value(0.016), TX(13083)}; invoke(t210557, NM(80), SITE(131405), t210558, uint32_t(4)); }); });
}
return undefined;
}
// function 127219
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83649 = c[0]; 
return ({ const Value t211050[] = {p2_83649, Value(0.04)}; call(G.spud_3782, undefined, t211050, uint32_t(2)); });
}
// grain 127373
Value w14394(const Call& c) { (void)c;     Value n3_83703 = c[0]; 
(void)(n3_83703 = Value(Jimul(({ Value t211180 = n3_83703; double(i32(num(t211180)) ^ i32(double(u32(num(n3_83703)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_83703 = Value(Jimul(({ Value t211181 = n3_83703; double(i32(num(t211181)) ^ i32(double(u32(num(n3_83703)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t211182 = n3_83703; double(i32(num(t211182)) ^ i32(double(u32(num(n3_83703)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// function 130083
Value w14580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_84864 = c[0]; 
Value t_84865 = (truthy(get(self, NM(248), SITE(134594))) ? ({ const Value t214723 = self; ({ const Value t214724[] = {element(m3_84864, 0.0)}; invoke(t214723, NM(248), SITE(134593), t214724, uint32_t(1)); }); }) : element(m3_84864, 0.0));
return ((equal(element(t_84865, 0.0), TX(1325)) && less(lengthOf(t_84865, SITE(134597)), Value(6.0), 1)) ? add(TX(1325), ({ const Value t214727 = ({ const Value t214725 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t214726[] = {Value(function(w14581, "", 1, {t_84865}, 2))}; invoke(t214725, NM(41), SITE(134595), t214726, uint32_t(1)); }); }); ({ const Value t214728[] = {TX(26)}; invoke(t214727, NM(42), SITE(134596), t214728, uint32_t(1)); }); })) : element(m3_84864, 0.0));
}
// ease10 130120
Value w14585(const Call& c) { (void)c;     Value x_84887 = c[0]; 
return Value((less(x_84887, Value(0.0), 2) ? 0.0 : (less(x_84887, Value(1.0), 3) ? 1.0 : ({ double t214751 = (num(x_84887) * num(x_84887)); (t214751 * (3.0 - (2.0 * num(x_84887)))); }))));
}
// down 130932
Value w14644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2155), SITE(135642)))) {
{
(void)({ const Value t215858 = get(self, NM(2155), SITE(135643)); invoke(t215858, NM(2240), SITE(135644), nullptr, uint32_t(0)); });
(void)({ const Value t215859 = null; set(self, NM(2155), t215859, SITE(135645)); t215859; });
}
}
if (truthy(get(self, NM(454), SITE(135646)))) {
{
(void)({ const Value t215860 = TX(26); set(get(get(self, NM(454), SITE(135647)), NM(46), SITE(135648)), NM(3267), t215860, SITE(135649)); t215860; });
(void)({ const Value t215861 = null; set(self, NM(454), t215861, SITE(135650)); t215861; });
}
}
return undefined;
}
// body3 131163
Value f14672(Value i_85470, Value k_85471, Value year_85472, Value coat3_85473, Value id_85474) { Globals& G = *now_; 
Value A3_85475 = element(G.ART_1119, i_85470); double mid6_85476 = (num(({ Value t216276 = get(A3_85475, NM(507), SITE(136117)); add(t216276, get(A3_85475, NM(509), SITE(136118))); })) / 2.0); Value ax2_85477 = get(A3_85475, NM(552), SITE(136119));
return made(SHAPE(2038), {id_85474, k_85471, lengthOf(A3_85475, SITE(136120)), Value((equal(k_85471, TX(1209)) ? 0.5 : ((equal(k_85471, TX(1268)) || equal(k_85471, TX(3598))) ? 2.5 : (equal(k_85471, TX(3597)) ? 1.3 : 1.8)))), get(A3_85475, NM(338), SITE(136121)), Value((num(get(({ const Value t216277 = ax2_85477; ({ const Value t216278[] = {Value((-1.0))}; invoke(t216277, NM(6), SITE(136122), t216278, uint32_t(1)); }); }), NM(0), SITE(136123))) - mid6_85476)), Value((num(get(element(ax2_85477, 0.0), NM(0), SITE(136124))) - mid6_85476)), get(({ const Value t216279 = ax2_85477; ({ const Value t216280[] = {Value((-1.0))}; invoke(t216279, NM(6), SITE(136125), t216280, uint32_t(1)); }); }), NM(97), SITE(136126)), year_85472, coat3_85473});
}
// frame 132039
Value w14784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217489; t217489 = ({ const Value t217490 = get(self, NM(456), SITE(137408)); if (t217490.none()) goto L217488; ({ const Value t217491[] = {null}; invoke(t217490, NM(271), SITE(137409), t217491, uint32_t(1)); }); }); L217488: t217489; });
return undefined;
}
// play 132816
Value w14837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_85994 = c[0]; Value g_85995 = c[1]; Value t218292 = c[2]; if (t218292.undef()) t218292 = Value(object()); const Value t218293 = t218292; needObject(t218293); Value t218294 = get(t218293, NM(524), SITE(138162)); if (t218294.undef()) t218294 = Value(0.3); Value q2_85996 = t218294; Value t218295 = get(t218293, NM(822), SITE(138163)); if (t218295.undef()) t218295 = Value(0.0); Value wait_85997 = t218295; Value t218296 = get(t218293, NM(2320), SITE(138164)); if (t218296.undef()) t218296 = Value(false); Value soon2_85998 = t218296; Value t218297 = get(t218293, NM(3157), SITE(138165)); if (t218297.undef()) t218297 = Value(0.0); Value layers_85999 = t218297; Value t218298 = get(t218293, NM(1140), SITE(138166)); if (t218298.undef()) t218298 = Value(false); Value small9_86000 = t218298; Value t218299 = get(t218293, NM(817), SITE(138167)); if (t218299.undef()) t218299 = Value(false); Value one7_86001 = t218299; Value t218300 = get(t218293, NM(3347), SITE(138168)); if (t218300.undef()) t218300 = Value(false); Value inHush_86002 = t218300; 
Value S37_86003 = ({ const Value t218301 = get(self, NM(3329), SITE(138169)); truthy(t218301) ? t218301 : Value(1.0); }); Value ask2_86004 = ({ const Value t218302 = listed({g_85995}); invoke(t218302, NM(605), SITE(138170), nullptr, uint32_t(0)); }); Value may_86005 = ({ const Value t218303 = ask2_86004; ({ const Value t218304[] = {Value(function(w14838, "", 1, {pri_85994, self}, 2))}; invoke(t218303, NM(4), SITE(138171), t218304, uint32_t(1)); }); });
(void)(g_85995 = ({ const Value t218307 = element(may_86005, double(i32(({ Value t218306 = ({ const Value t218305 = self; invoke(t218305, NM(1274), SITE(138172), nullptr, uint32_t(0)); }); (num(t218306) * num(lengthOf(may_86005, SITE(138173)))); })) | i32(0.0))); !t218307.none() ? t218307 : element(ask2_86004, 0.0); }));
Value c2_86006 = null; Value many4_86007 = undefined; Value want_86008 = undefined;
for (Walk t218308(({ const Value t218309[] = {(truthy(element(({ Value t218314 = G.KIND11_3959; element(t218314, g_85995); }), 4.0)) ? may_86005 : ({ Arr* t218310 = array(5); t218310->push(g_85995); spread(t218310, may_86005); t218310->push(({ Value t218311 = G.INSTEAD_3960; element(t218311, g_85995); })); t218310->push(({ const bool t218312 = less(pri_85994, Value(1.0), 1); !t218312 ? Value(t218312) : TX(13460); })); t218310->push(({ const bool t218313 = less(pri_85994, Value(1.0), 1); !t218313 ? Value(t218313) : TX(955); })); Value{t218310}; }))}; construct(global(NM(428), SITE(138174)), t218309, uint32_t(1)); })); t218308.next();) { Value k_86013 = t218308.now();
{
if ((!truthy(k_86013) || !truthy(({ const Value t218315 = self; ({ const Value t218316[] = {k_86013, pri_85994}; invoke(t218315, NM(1560), SITE(138175), t218316, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_85994, Value(2.0), 1) && equal(k_86013, TX(955))) && equal(element(ask2_86004, 0.0), TX(967)))) {
continue;
}
(void)(g_85995 = k_86013);
(void)(many4_86007 = element(({ Value t218317 = G.KIND11_3959; element(t218317, g_85995); }), 3.0));
(void)(want_86008 = (!truthy(many4_86007) ? Value(0.0) : (truthy(({ const Value t218320 = one7_86001; truthy(t218320) ? t218320 : small9_86000; })) ? Value(1.0) : ({ const Value t218318[] = {Value(({ Value t218319 = add(S37_86003, Value(less(q2_85996, Value(0.62), 1))); (num(t218319) - double(less(q2_85996, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_3967, undefined, t218318, uint32_t(3)); }))));
if (truthy((c2_86006 = ({ const Value t218321 = self; ({ const Value t218322[] = {g_85995, want_86008, many4_86007, (truthy(one7_86001) ? Value(1.0) : add(S37_86003, Value(1.0)))}; invoke(t218321, NM(887), SITE(138176), t218322, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_86006) && less(pri_85994, Value(2.0), 1)) && equal(element(ask2_86004, 0.0), TX(967)))) {
(void)(c2_86006 = ({ const Value t218323 = self; ({ const Value t218324[] = {(g_85995 = TX(967)), Value(0.0), (many4_86007 = Value(1.0)), Value(1.0)}; invoke(t218323, NM(887), SITE(138177), t218324, uint32_t(4)); }); }));
}
if (truthy(({ const bool t218327 = (!truthy(c2_86006) && less(pri_85994, Value(2.0), 1)); !t218327 ? Value(t218327) : ({ const Value t218325 = ask2_86004; ({ const Value t218326[] = {TX(955)}; invoke(t218325, NM(241), SITE(138178), t218326, uint32_t(1)); }); }); }))) {
{
Value l_86014 = ({ Value t218329; t218329 = ({ const Value t218332 = ({ const Value t218330 = get(get(self, NM(1752), SITE(138179)), NM(3220), SITE(138180)); if (t218330.none()) goto L218328; ({ const Value t218331[] = {Value(function(w14839, "", 1, {S37_86003, self}, 2))}; invoke(t218330, NM(4), SITE(138181), t218331, uint32_t(1)); }); }); ({ const Value t218333[] = {Value(function(w14840, "", 2, {self}, 2))}; invoke(t218332, NM(21), SITE(138182), t218333, uint32_t(1)); }); }); L218328: t218329; });
if (truthy(({ Value t218335; t218335 = ({ const Value t218336 = l_86014; if (t218336.none()) goto L218334; lengthOf(t218336, SITE(138183)); }); L218334: t218335; }))) {
{
(void)(c2_86006 = element(l_86014, 0.0));
(void)(g_85995 = TX(955));
(void)(many4_86007 = Value(1.0));
(void)(want_86008 = get(c2_86006, NM(148), SITE(138184)));
(void)({ Value t218338 = get(self, NM(2676), SITE(138186)); Value t218339 = get(c2_86006, NM(1), SITE(138187)); ({ const Value t218337 = get(self, NM(304), SITE(138185)); put(t218338, t218339, t218337); t218337; }); });
}
}
}
}
if (!truthy(c2_86006)) {
return ({ Value t218341; t218341 = ({ const Value t218342 = self; const Value t218343 = get(t218342, NM(1802), SITE(138188)); if (t218343.none()) goto L218340; ({ const Value t218344[] = {made(SHAPE(2073), {get(self, NM(93), SITE(138189)), get(self, NM(304), SITE(138190)), ({ const Value t218345 = ask2_86004; ({ const Value t218346[] = {TX(1381)}; invoke(t218345, NM(42), SITE(138191), t218346, uint32_t(1)); }); }), pri_85994})}; call(t218343, t218342, t218344, uint32_t(1)); }); }); L218340: t218341; });
}
Value late_86009 = add(wait_85997, Value((truthy(soon2_85998) ? (0.2 + (0.15 * num(({ const Value t218347 = self; invoke(t218347, NM(1274), SITE(138192), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t218348 = self; invoke(t218348, NM(1274), SITE(138193), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t218349 = self; ({ const Value t218350[] = {c2_86006, pri_85994, late_86009, q2_85996, ({ Obj* t218351 = object(3); t218351->put(NM(3347), inHush_86002); copyInto(t218351, ({ const Value t218355 = element(({ Value t218352 = G.KIND11_3959; element(t218352, g_85995); }), 4.0); !truthy(t218355) ? t218355 : ({ const Value t218353 = self; ({ const Value t218354[] = {c2_86006}; invoke(t218353, NM(927), SITE(138194), t218354, uint32_t(1)); }); }); })); copyInto(t218351, ({ const bool t218360 = !truthy(element(({ Value t218356 = G.KIND11_3959; element(t218356, g_85995); }), 4.0)); !t218360 ? Value(t218360) : made(SHAPE(312), {Value((truthy(({ const bool t218359 = !truthy(many4_86007); t218359 ? Value(t218359) : small9_86000; })) ? (0.4 + (0.6 * num(({ const Value t218357 = self; invoke(t218357, NM(1274), SITE(138195), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t218358 = self; invoke(t218358, NM(1274), SITE(138196), nullptr, uint32_t(0)); }))))))}); })); Value{t218351}; })}; invoke(t218349, NM(3372), SITE(138197), t218350, uint32_t(5)); }); });
if (truthy(({ const Value t218362 = ({ const bool t218361 = !truthy(many4_86007); t218361 ? Value(t218361) : small9_86000; }); truthy(t218362) ? t218362 : one7_86001; }))) {
return undefined;
}
double more7_86010 = Jmin(2.0, num(({ Value t218364 = add(layers_85999, Value(((({ Value t218363 = want_86008; (num(t218363) - num(get(c2_86006, NM(148), SITE(138198)))); }) > 1.0) ? 1.0 : 0.0))); add(t218364, Value(((less(q2_85996, Value(0.8), 1) && less(S37_86003, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_86011 = Jsign(num(({ const Value t218366 = get(({ Value t218365 = get(self, NM(418), SITE(138199)); element(t218365, (num(lengthOf(get(self, NM(418), SITE(138200)), SITE(138201))) - 1.0)); }), NM(707), SITE(138202)); truthy(t218366) ? t218366 : Value(1.0); })));
{ double i_86018 = 0.0;
for (; (i_86018 < more7_86010); (i_86018 = (i_86018 + 1.0))) {
{
Value d_86019 = ({ const Value t218368 = self; ({ const Value t218369[] = {g_85995, want_86008, many4_86007}; invoke(t218368, NM(887), SITE(138203), t218369, uint32_t(3)); }); });
if (!truthy(d_86019)) {
break;
}
(void)(side7_86011 = (-side7_86011));
(void)({ const Value t218370 = self; ({ const Value t218371[] = {d_86019, pri_85994, ({ Value t218373 = add(late_86009, Value(0.12)); add(t218373, Value((0.4 * num(({ const Value t218372 = self; invoke(t218372, NM(1274), SITE(138204), nullptr, uint32_t(0)); }))))); }), q2_85996, made(SHAPE(2074), {Value((0.4 + (0.4 * num(({ const Value t218374 = self; invoke(t218374, NM(1274), SITE(138205), nullptr, uint32_t(0)); }))))), Value(({ double t218376 = side7_86011; (t218376 * (0.3 + (0.5 * num(({ const Value t218375 = self; invoke(t218375, NM(1274), SITE(138206), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t218370, NM(3372), SITE(138207), t218371, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 132869
Value w14850(const Call& c) { (void)c;     Value a2_86043 = c[0]; Value b_86044 = c[1]; 
return add(a2_86043, b_86044);
}
// sound 133073
static Sleeper g14885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_86141 = c[0]; 
if (!truthy(({ const Value t218804 = self; invoke(t218804, NM(3380), SITE(138654), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t218805 = self; invoke(t218805, NM(3208), SITE(138655), nullptr, uint32_t(0)); });
Value c2_86142 = get(self, NM(3375), SITE(138656)); Value p_86143 = get(v_86141, NM(571), SITE(138657)); Value t0_86144 = get(self, NM(93), SITE(138658)); Value buf2_86145 = (co_await Wait{({ const Value t218806 = self; ({ const Value t218807[] = {get(v_86141, NM(1), SITE(138659))}; invoke(t218806, NM(3398), SITE(138660), t218807, uint32_t(1)); }); })});
if (truthy(({ const Value t218812 = ({ const Value t218811 = ({ const Value t218809 = ({ const bool t218808 = (!truthy(buf2_86145) || !equal(c2_86142, get(self, NM(3375), SITE(138661)))); t218808 ? Value(t218808) : get(v_86141, NM(1993), SITE(138662)); }); truthy(t218809) ? t218809 : Value(((num(get(self, NM(93), SITE(138663))) - num(t0_86144)) > 1.3)); }); truthy(t218811) ? t218811 : Value(!truthy(({ const Value t218810 = self; invoke(t218810, NM(3342), SITE(138664), nullptr, uint32_t(0)); }))); }); truthy(t218812) ? t218812 : Value(!equal(get(c2_86142, NM(494), SITE(138665)), TX(13484))); }))) {
co_return undefined;
}
Value over18_86146 = ({ const Value t218815 = get(get(p_86143, NM(99), SITE(138666)), NM(877), SITE(138667)); !truthy(t218815) ? t218815 : ({ const Value t218813 = get(self, NM(1323), SITE(138668)); ({ const Value t218814[] = {Value(function(w14886, "", 1, {}, 2))}; invoke(t218813, NM(8), SITE(138669), t218814, uint32_t(1)); }); }); });
Value s2_86147 = ({ const Value t218816 = c2_86142; invoke(t218816, NM(3399), SITE(138670), nullptr, uint32_t(0)); }); Value f3_86148 = ({ const Value t218817 = c2_86142; invoke(t218817, NM(3395), SITE(138671), nullptr, uint32_t(0)); }); Value g_86149 = ({ const Value t218818 = c2_86142; invoke(t218818, NM(3394), SITE(138672), nullptr, uint32_t(0)); }); Value at11_86150 = add(get(c2_86142, NM(3376), SITE(138673)), Value(0.01));
(void)({ const Value t218819 = buf2_86145; set(s2_86147, NM(1626), t218819, SITE(138674)); t218819; });
(void)({ Value t218821 = get(s2_86147, NM(3400), SITE(138676)); ({ const Value t218820 = get(p_86143, NM(1552), SITE(138675)); set(t218821, NM(470), t218820, SITE(138677)); t218820; }); });
(void)({ const Value t218822 = TX(13482); set(f3_86148, NM(67), t218822, SITE(138678)); t218822; });
(void)({ Value t218825 = get(f3_86148, NM(3396), SITE(138683)); ({ const double t218824 = (truthy(get(get(p_86143, NM(99), SITE(138681)), NM(877), SITE(138682))) ? ({ double t218823 = (2600.0 * (1.0 - num(get(p_86143, NM(305), SITE(138679))))); (t218823 + (truthy(over18_86146) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_86143, NM(305), SITE(138680)))), 1.5)) + 1700.0)); set(t218825, NM(470), Value(t218824), SITE(138684)); t218824; }); });
(void)({ const Value t218826 = get(g_86149, NM(590), SITE(138685)); ({ const Value t218827[] = {Value(0.0), at11_86150}; invoke(t218826, NM(3401), SITE(138686), t218827, uint32_t(2)); }); });
(void)({ const Value t218828 = get(g_86149, NM(590), SITE(138687)); ({ const Value t218829[] = {({ const Value t218830[] = {({ Value t218831 = get(p_86143, NM(871), SITE(138688)); add(t218831, Value((truthy(over18_86146) ? 12.0 : 0.0))); })}; call(G.db_3968, undefined, t218830, uint32_t(1)); }), add(at11_86150, Value(0.008))}; invoke(t218828, NM(3402), SITE(138689), t218829, uint32_t(2)); }); });
(void)({ const Value t218832 = s2_86147; ({ const Value t218833[] = {f3_86148}; invoke(t218832, NM(3386), SITE(138690), t218833, uint32_t(1)); }); });
(void)({ const Value t218834 = f3_86148; ({ const Value t218835[] = {g_86149}; invoke(t218834, NM(3386), SITE(138691), t218835, uint32_t(1)); }); });
(void)({ const Value t218836 = s2_86147; set(v_86141, NM(814), t218836, SITE(138692)); t218836; });
(void)({ const Value t218837 = g_86149; set(v_86141, NM(590), t218837, SITE(138693)); t218837; });
double len_86151 = ({ Value t218838 = get(buf2_86145, NM(3403), SITE(138694)); (num(t218838) / num(get(p_86143, NM(1552), SITE(138695)))); }); double held6_86152 = Jmin(len_86151, num(get(p_86143, NM(882), SITE(138696))));
(void)({ const Value t218839 = add(get(self, NM(93), SITE(138697)), Value(held6_86152)); set(v_86141, NM(479), t218839, SITE(138698)); t218839; });
Value till2_86153 = add(at11_86150, Value(held6_86152));
Box* end_86154 = box(g_86149);
if (truthy(({ const Value t218840 = get(c2_86142, NM(3404), SITE(138699)); !truthy(t218840) ? t218840 : Value((std::fabs(num(get(p_86143, NM(707), SITE(138700)))) > 0.05)); }))) {
{
(void)(end_86154->v = ({ const Value t218841 = c2_86142; invoke(t218841, NM(3404), SITE(138701), nullptr, uint32_t(0)); }));
(void)({ Value t218843 = get(end_86154->v, NM(707), SITE(138703)); ({ const Value t218842 = get(p_86143, NM(707), SITE(138702)); set(t218843, NM(470), t218842, SITE(138704)); t218842; }); });
(void)({ const Value t218844 = g_86149; ({ const Value t218845[] = {end_86154->v}; invoke(t218844, NM(3386), SITE(138705), t218845, uint32_t(1)); }); });
}
}
(void)({ const Value t218846 = end_86154->v; ({ const Value t218847[] = {(truthy(({ const Value t218849 = ({ const Value t218848 = get(v_86141, NM(184), SITE(138708)); !truthy(t218848) ? t218848 : Value(equal(get(buf2_86145, NM(3405), SITE(138709)), Value(1.0))); }); !truthy(t218849) ? t218849 : Value(less(get(get(p_86143, NM(99), SITE(138710)), NM(148), SITE(138711)), Value(1.0), 1)); })) ? get(self, NM(263), SITE(138706)) : get(self, NM(173), SITE(138707)))}; invoke(t218846, NM(3386), SITE(138712), t218847, uint32_t(1)); }); });
(void)({ const Value t218850 = Value(function(w14887, "", 0, {Value(reinterpret_cast<uint64_t>(end_86154), 0), g_86149, f3_86148, s2_86147}, 2)); set(s2_86147, NM(3406), t218850, SITE(138713)); t218850; });
(void)({ const Value t218851 = s2_86147; ({ const Value t218852[] = {at11_86150}; invoke(t218851, NM(900), SITE(138714), t218852, uint32_t(1)); }); });
if ((held6_86152 < (len_86151 - 0.3))) {
{
(void)({ const Value t218853 = get(g_86149, NM(590), SITE(138715)); ({ const Value t218854[] = {Value(0.0), Value((num(till2_86153) - 1.8)), Value(0.5)}; invoke(t218853, NM(3378), SITE(138716), t218854, uint32_t(3)); }); });
(void)({ const Value t218855 = s2_86147; ({ const Value t218856[] = {add(till2_86153, Value(0.3))}; invoke(t218855, NM(912), SITE(138717), t218856, uint32_t(1)); }); });
}
} else {
(void)({ const Value t218857 = get(g_86149, NM(590), SITE(138718)); ({ const Value t218858[] = {Value(0.0), Value((num(add(at11_86150, Value(len_86151))) - 0.025)), Value(0.006)}; invoke(t218857, NM(3378), SITE(138719), t218858, uint32_t(3)); }); });
}
co_return undefined;
}
Value w14885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133368
Value w15019(const Call& c) { (void)c;     Value e_86326 = c[0]; 
return Value((({ Value t219887 = ({ const Value t219883 = e_86326; ({ const Value t219884[] = {TX(97), TX(168), TX(13171)}; invoke(t219883, NM(6), SITE(139320), t219884, uint32_t(3)); }); }); (num(t219887) * num(({ const Value t219885 = e_86326; ({ const Value t219886[] = {Value((-1.0)), Value(3.0)}; invoke(t219885, NM(350), SITE(139321), t219886, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133438
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value e_86392 = c[0]; 
return Value((({ double t220392 = ({ Value t220391 = ({ const Value t220389 = get(e_86392, NM(1582), SITE(139545)); truthy(t220389) ? t220389 : ({ const Value t220388[] = {e_86392, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t220388, uint32_t(3)); }); }); (num(t220391) * num(({ const Value t220390[] = {get(e_86392, NM(237), SITE(139546)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220390, uint32_t(3)); }))); }); (t220392 * double(less(get(e_86392, NM(70), SITE(139547)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133457
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value e_86413 = c[0]; 
return ({ const Value t220474[] = {get(e_86413, NM(70), SITE(139591)), Value(2.0), Value(6.0)}; call(G.up3_3973, undefined, t220474, uint32_t(3)); });
}
// function 133551
Value w15140(const Call& c) { (void)c;     Value e_86455 = c[0]; 
return Value((({ Value t220631 = ({ Value t220629 = ({ const Value t220625 = e_86455; ({ const Value t220626[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t220625, NM(368), SITE(139648), t220626, uint32_t(3)); }); }); add(t220629, Value((0.8 * num(({ const Value t220627 = e_86455; ({ const Value t220628[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t220627, NM(368), SITE(139649), t220628, uint32_t(3)); }); }))))); }); (num(t220631) * num(({ Value t220630 = get(e_86455, NM(223), SITE(139650)); add(t220630, Value((0.5 * num(get(e_86455, NM(292), SITE(139651)))))); }))); }) * 1.1));
}
// function 133670
Value w15265(const Call& c) { (void)c;     Value e_86580 = c[0]; 
return ({ const Value t221504 = e_86580; ({ const Value t221505[] = {TX(185)}; invoke(t221504, NM(6), SITE(140138), t221505, uint32_t(1)); }); });
}
// constructor 135505
Value w15468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87407 = c[0]; Value t224508 = c[1]; if (t224508.undef()) t224508 = Value(function(w15469, "clock6", 0, {}, 2)); Value clock6_87408 = t224508; 
(void)({ const Value t224509 = host4_87407; set(self, NM(155), t224509, SITE(142987)); t224509; });
(void)({ const Value t224510 = clock6_87408; set(self, NM(2457), t224510, SITE(142988)); t224510; });
(void)({ const double t224511 = 1.0; set(self, NM(395), Value(t224511), SITE(142989)); t224511; });
(void)({ const double t224512 = 1.0; set(self, NM(2188), Value(t224512), SITE(142990)); t224512; });
(void)({ const double t224513 = 0.0; set(self, NM(692), Value(t224513), SITE(142991)); t224513; });
(void)({ const Value t224514 = null; set(self, NM(83), t224514, SITE(142992)); t224514; });
(void)({ const Value t224515 = null; set(self, NM(907), t224515, SITE(142993)); t224515; });
(void)({ const double t224516 = (chance() * 3000.0); set(self, NM(72), Value(t224516), SITE(142994)); t224516; });
(void)({ const double t224517 = 0.0; set(self, NM(1520), Value(t224517), SITE(142995)); t224517; });
return self;
}
// function 135552
Value w15480(const Call& c) { (void)c;   const double t_87426 = num(c.fn->held_()[0]);  Value q3_87428 = c[0]; 
return Value(less(get(q3_87428, NM(6), SITE(143063)), Value(t_87426), 2));
}
// options 135690
Value w15490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87477 = c[0]; 
Value who4_87478 = get(get(self, NM(150), SITE(143208)), NM(877), SITE(143209));
(void)({ const Value t224721 = global(NM(2), SITE(143210)); ({ const Value t224722[] = {get(self, NM(150), SITE(143211)), o_87477}; invoke(t224721, NM(400), SITE(143212), t224722, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(150), SITE(143213)), NM(2193), SITE(143214)))) {
(void)({ const Value t224723 = self; invoke(t224723, NM(2242), SITE(143215), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t224724 = get(self, NM(2198), SITE(143216)); !truthy(t224724) ? t224724 : Value(!equal(who4_87478, get(get(self, NM(150), SITE(143217)), NM(877), SITE(143218)))); }))) {
(void)({ const Value t224725 = self; invoke(t224725, NM(539), SITE(143219), nullptr, uint32_t(0)); });
}
return undefined;
}
// on13 135725
Value w15495(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn4_87482 = c.fn->held_()[0];   
return Value(equal(turn4_87482, get(self, NM(335), SITE(143266))));
}
// grade 137138
Value w15629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(319), SITE(144908))) ? 0.0 : ({ double t226710 = (1.0 + Jround((num(({ const Value t226707 = self; ({ const Value t226708[] = {Value(12.0)}; invoke(t226707, NM(14), SITE(144905), t226708, uint32_t(1)); }); })) * 12.0))); (t226710 + (100.0 * Jround((num(({ const Value t226709 = get(get(self, NM(91), SITE(144906)), NM(237), SITE(144907)); truthy(t226709) ? t226709 : Value(0.0); })) / 3.0)))); })));
}
// drift 137499
Value w15663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_88396 = c[0]; Value v_88397 = c[1]; Value dt_88398 = c[2]; 
double m3_88399 = ((std::fabs(num(v_88397)) * 0.38) * num(dt_88398));
(void)({ const Value t227271 = self; const Value t227273 = get(t227271, NM(799), SITE(145452)); const Value t227274 = add(t227273, Value(Jmax((-m3_88399), Jmin(m3_88399, (num(to_88396) - num(get(self, NM(799), SITE(145453)))))))); set(t227271, NM(799), t227274, SITE(145454)); t227274; });
if ((std::fabs(num(get(self, NM(799), SITE(145455)))) < 0.0001)) {
(void)({ const double t227275 = 0.0; set(self, NM(799), Value(t227275), SITE(145456)); t227275; });
}
(void)({ const Value t227276 = get(self, NM(799), SITE(145457)); set(self, NM(820), t227276, SITE(145458)); t227276; });
return undefined;
}
// horn 138110
Value w15720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88566 = c[0]; 
if (truthy(({ const Value t227923 = ({ const Value t227922 = on13_88566; !truthy(t227922) ? t227922 : Value(!truthy(get(self, NM(2266), SITE(146160)))); }); !truthy(t227923) ? t227923 : get(self, NM(90), SITE(146161)); }))) {
(void)({ Value t227924 = get(self, NM(90), SITE(146162)); f1868(t227924, (truthy(get(self, NM(179), SITE(146163))) ? 1.0 : 0.0)); });
}
(void)({ const bool t227925 = !!truthy(on13_88566); set(self, NM(2266), Value(t227925), SITE(146164)); t227925; });
return undefined;
}
// constructor 138839
Value w15806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_88883 = c[0]; 
(void)({ const Value t229002 = pad2_88883; set(self, NM(705), t229002, SITE(147463)); t229002; });
(void)({ const double t229003 = 1.0; set(self, NM(1366), Value(t229003), SITE(147464)); t229003; });
(void)({ const Value t229004 = Value(array()); set(self, NM(2586), t229004, SITE(147465)); t229004; });
(void)({ const double t229005 = 0.0; set(self, NM(798), Value(t229005), SITE(147466)); t229005; });
(void)({ const double t229007 = ({ const double t229006 = 0.0; set(self, NM(32), Value(t229006), SITE(147467)); t229006; }); set(self, NM(81), Value(t229007), SITE(147468)); t229007; });
(void)({ const Value t229008 = listed({Value(0.0), Value(0.0)}); set(self, NM(2288), t229008, SITE(147469)); t229008; });
(void)({ const Value t229009 = null; set(self, NM(57), t229009, SITE(147470)); t229009; });
(void)({ const double t229010 = 0.0; set(self, NM(123), Value(t229010), SITE(147471)); t229010; });
(void)({ const double t229011 = 0.0; set(self, NM(107), Value(t229011), SITE(147472)); t229011; });
return self;
}
// nameOf 139922
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89089 = c[0]; Value id_89090 = c[1]; 
return ({ const Value t229390 = ({ Value t229388; t229388 = ({ const Value t229389 = element(G.RIVALS_4186, id_89090); if (t229389.none()) goto L229387; get(t229389, NM(86), SITE(147758)); }); L229387: t229388; }); truthy(t229390) ? t229390 : id_89090; });
}
// function 140000
Value w15934(const Call& c) { (void)c;     Value q2_89141 = c[0]; 
return Value(!truthy(({ const Value t229489 = regex(TX(13806), ""); ({ const Value t229490[] = {get(q2_89141, NM(820), SITE(147822))}; invoke(t229489, NM(186), SITE(147823), t229490, uint32_t(1)); }); })));
}
// quick 140321
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89180 = c[0]; 
Value c2_89181 = element(get(s2_89180, NM(1363), SITE(147883)), 0.0);
if (!truthy(c2_89181)) {
return ({ const Value t229578 = G.GOALS_4277; ({ const Value t229579[] = {s2_89180}; invoke(t229578, NM(1003), SITE(147884), t229579, uint32_t(1)); }); });
}
Value t_89182 = ({ const Value t229580[] = {Value((({ Value t229582 = ({ const Value t229581[] = {c2_89181}; call(G.expected_4222, undefined, t229581, uint32_t(1)); }); Jmin(num(t229582), f4384(c2_89181, undefined, undefined)); }) * 0.985))}; call(G.r2_4129, undefined, t229580, uint32_t(1)); });
return made(SHAPE(2236), {TX(2939), get(c2_89181, NM(78), SITE(147885)), t_89182, Value(1.0), glue({TX(13822), ({ const Value t229583[] = {t_89182}; call(G.sec4_4134, undefined, t229583, uint32_t(1)); }), TX(13823), ({ const Value t229584[] = {get(c2_89181, NM(78), SITE(147886))}; call(G.ours2_4152, undefined, t229584, uint32_t(1)); })})});
}
// title 140388
Value w15996(const Call& c) { (void)c;      
return TX(13849);
}
// hear 140534
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89254 = c[0]; Value id_89255 = c[1]; 
Value l_89256 = ({ const Value t229704 = get(s2_89254, NM(1654), SITE(147992)); ({ const Value t229705[] = {Value(function(w16046, "", 1, {id_89255}, 2))}; invoke(t229704, NM(326), SITE(147993), t229705, uint32_t(1)); }); });
(void)({ const Value t229706[] = {l_89256, TX(13871)}; call(G.need2_4289, undefined, t229706, uint32_t(2)); });
(void)({ const Value t229714 = ({ Arr* t229707 = array(1); spread(t229707, ({ const Value t229708[] = {({ Arr* t229709 = array(2); spread(t229709, get(l_89256, NM(1784), SITE(147994))); spread(t229709, ({ const Value t229712 = ({ const Value t229710 = get(get(l_89256, NM(898), SITE(147995)), NM(1801), SITE(147996)); ({ const Value t229711[] = {Value(function(w16047, "", 1, {}, 2))}; invoke(t229710, NM(4), SITE(147997), t229711, uint32_t(1)); }); }); ({ const Value t229713[] = {Value(function(w16048, "", 1, {}, 2))}; invoke(t229712, NM(41), SITE(147998), t229713, uint32_t(1)); }); })); Value{t229709}; })}; construct(global(NM(428), SITE(147999)), t229708, uint32_t(1)); })); Value{t229707}; }); set(l_89256, NM(1784), t229714, SITE(148000)); t229714; });
(void)({ const bool t229715 = true; set(l_89256, NM(3622), Value(t229715), SITE(148001)); t229715; });
return undefined;
}
// function 142333
Value w16207(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value c2_89659 = c[0]; 
return ({ const bool t231164 = less(get(c2_89659, NM(1463), SITE(149239)), Value(800.0), 0); !t231164 ? Value(t231164) : ({ const Value t231163[] = {s2_89630, c2_89659}; call(G.ready5_4223, undefined, t231163, uint32_t(2)); }); });
}
// function 142445
Value w16273(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value f3_89803 = c[0]; 
return Value(!equal(f3_89803, get(c2_89767, NM(1811), SITE(149992))));
}
// title 142746
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_90004 = get(get(get(self, NM(3283), SITE(150768)), NM(616), SITE(150769)), NM(2158), SITE(150770));
return (truthy(get(r_90004, NM(385), SITE(150794))) ? (truthy(({ Value t232542; t232542 = ({ const Value t232543 = get(r_90004, NM(1577), SITE(150776)); if (t232543.none()) goto L232541; get(t232543, NM(1829), SITE(150777)); }); L232541: t232542; })) ? glue({get(get(r_90004, NM(1577), SITE(150771)), NM(1829), SITE(150772)), TX(2582), ({ const Value t232539 = G.U_107; ({ const Value t232540[] = {TX(2607), get(get(r_90004, NM(1577), SITE(150773)), NM(1463), SITE(150774)), Value(1.0)}; invoke(t232539, NM(81), SITE(150775), t232540, uint32_t(3)); }); }), TX(14518)}) : TX(14519)) : (truthy(get(get(r_90004, NM(304), SITE(150792)), NM(1968), SITE(150793))) ? glue({TX(14520), get(get(get(r_90004, NM(304), SITE(150778)), NM(1968), SITE(150779)), NM(18), SITE(150780)), (truthy(get(get(r_90004, NM(304), SITE(150788)), NM(59), SITE(150789))) ? ({ const Value t232544 = self; ({ const Value t232545[] = {get(r_90004, NM(304), SITE(150781))}; invoke(t232544, NM(431), SITE(150782), t232545, uint32_t(1)); }); }) : (truthy(get(get(r_90004, NM(304), SITE(150786)), NM(1921), SITE(150787))) ? glue({TX(14521), ({ const Value t232546 = get(get(r_90004, NM(304), SITE(150783)), NM(1921), SITE(150784)); ({ const Value t232547[] = {Value(2.0)}; invoke(t232546, NM(145), SITE(150785), t232547, uint32_t(1)); }); })}) : TX(26)))}) : add(({ const Value t232548[] = {made(SHAPE(2320), {made(SHAPE(2321), {get(get(r_90004, NM(304), SITE(150790)), NM(9), SITE(150791))})})}; call(G.dayOf3_4333, undefined, t232548, uint32_t(1)); }), TX(14522))));
}
// hear 142775
Value w16372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_90032 = c[0]; Value broke_90033 = c[1]; Value hand5_90034 = c[2]; 
const Value t232625 = get(self, NM(3283), SITE(150899)); needObject(t232625); Value S37_90035 = get(t232625, NM(616), SITE(150900)); Value host4_90036 = get(t232625, NM(2052), SITE(150901));
if (!truthy(car3_90032)) {
return ({ const Value t232626 = self; invoke(t232626, NM(1971), SITE(150902), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_90035, NM(2158), SITE(150903)))) {
return undefined;
}
if (!truthy(get(self, NM(1344), SITE(150904)))) {
(void)({ const Value t232627 = self; ({ const Value t232628[] = {made(SHAPE(2323), {Value(true), car3_90032, Value(true)})}; invoke(t232627, NM(425), SITE(150905), t232628, uint32_t(1)); }); });
}
(void)({ const Value t232629 = car3_90032; set(get(S37_90035, NM(2158), SITE(150906)), NM(898), t232629, SITE(150907)); t232629; });
(void)({ const Value t232630 = get(car3_90032, NM(78), SITE(150908)); set(S37_90035, NM(78), t232630, SITE(150909)); t232630; });
(void)({ const Value t232631 = ({ 0.0; undefined; }); set(S37_90035, NM(2177), t232631, SITE(150910)); t232631; });
(void)({ const Value t232632 = TX(2058); set(S37_90035, NM(988), t232632, SITE(150911)); t232632; });
if (truthy(hand5_90034)) {
(void)({ const Value t232634 = ({ Obj* t232633 = object(2); copyInto(t232633, get(S37_90035, NM(2184), SITE(150912))); t232633->put(NM(483), Value(2.0)); Value{t232633}; }); set(S37_90035, NM(2184), t232634, SITE(150913)); t232634; });
}
(void)({ const Value t232635 = get(self, NM(3283), SITE(150914)); invoke(t232635, NM(3635), SITE(150915), nullptr, uint32_t(0)); });
(void)({ const Value t232636[] = {get(self, NM(167), SITE(150917))}; call(global(NM(2196), SITE(150916)), undefined, t232636, uint32_t(1)); });
(void)({ const Value t232637 = host4_90036; ({ const Value t232638[] = {TX(4351), made(SHAPE(55), {Value(true)})}; invoke(t232637, NM(2174), SITE(150918), t232638, uint32_t(2)); }); });
if (truthy(hand5_90034)) {
{
(void)({ const Value t232639 = host4_90036; ({ const Value t232640[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232639, NM(2174), SITE(150919), t232640, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_90037 = ({ const Value t232641 = global(NM(997), SITE(150920)); invoke(t232641, NM(907), SITE(150921), nullptr, uint32_t(0)); });
(void)({ const Value t232642 = host4_90036; ({ const Value t232643[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t232642, NM(2174), SITE(150922), t232643, uint32_t(2)); }); });
(void)({ const Value t232644[] = {Value(function(w16373, "", 0, {host4_90036, self}, 2)), Value(500.0)}; call(global(NM(999), SITE(150923)), undefined, t232644, uint32_t(2)); });
(void)({ const Value t232646 = ({ const Value t232645[] = {Value(function(w16374, "", 0, {host4_90036, t0_90037, broke_90033, S37_90035, car3_90032, self}, 2)), Value(60.0)}; call(global(NM(2199), SITE(150924)), undefined, t232645, uint32_t(2)); }); set(self, NM(167), t232646, SITE(150925)); t232646; });
return undefined;
}
// LIVE 142828
Value w16381(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE4_4376;
}
// rest3 144236
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90406 = c[0]; 
return Value((truthy(({ const Value t233479[] = {G14_90406}; call(G.fits_4443, undefined, t233479, uint32_t(1)); })) ? G.DECK3_4434 : 0.0));
}
// function 144707
Value w16590(const Call& c) { (void)c;   const Value c2_90512 = c.fn->held_()[0]; const Value near11_90508 = c.fn->held_()[1]; const Value R3_90513 = c.fn->held_()[2]; const double deck3_90511 = num(c.fn->held_()[3]);  Value p_90514 = c[0]; 
return ({ const Value t233853 = p_90514; ({ const Value t233854[] = {c2_90512, Value(0.0), Value(function(w16591, "", 1, {near11_90508, R3_90513, Value(deck3_90511)}, 2))}; invoke(t233853, NM(404), SITE(151949), t233854, uint32_t(3)); }); });
}
// function 144840
Value w16615(const Call& c) { (void)c;     Value c2_90572 = c[0]; 
return ({ const Value t234014 = c2_90572; ({ const Value t234015[] = {TX(3650), Value(function(w16616, "", 1, {c2_90572}, 2))}; invoke(t234014, NM(2073), SITE(152069), t234015, uint32_t(2)); }); });
}
// function 144855
Value w16621(const Call& c) { Globals& G = *now_; (void)c;   const double a2_90581 = num(c.fn->held_()[0]); const double R3_90582 = num(c.fn->held_()[1]);  Value p_90584 = c[0]; 
(void)({ const Value t234037 = p_90584; ({ const Value t234038[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3690)}; invoke(t234037, NM(97), SITE(152102), t234038, uint32_t(5)); }); });
Value l_90586 = ({ const Value t234039 = listed({Value(0.0), Value(M_PI)}); ({ const Value t234040[] = {Value(function(w16623, "", 2, {Value(a2_90581)}, 2))}; invoke(t234039, NM(21), SITE(152103), t234040, uint32_t(1)); }); });
(void)f16622(element(l_90586, 0.0), a2_90581, R3_90582, p_90584);
(void)({ const Value t234041 = p_90584; ({ const Value t234042[] = {Value(0.0), Value(0.0), Value(0.075), TX(14697)}; invoke(t234041, NM(80), SITE(152104), t234042, uint32_t(4)); }); });
(void)({ const Value t234043 = p_90584; ({ const Value t234044[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4438}; invoke(t234043, NM(80), SITE(152105), t234044, uint32_t(4)); }); });
(void)f16622(element(l_90586, 1.0), a2_90581, R3_90582, p_90584);
return undefined;
}
// function 145749
Value w16778(const Call& c) { (void)c;   const double fly3_90883 = num(c.fn->held_()[0]); const Value c2_90878 = c.fn->held_()[1];  Value p_90885 = c[0]; 
(void)({ const Value t234773 = p_90885; ({ const Value t234774[] = {TX(14759), TX(3849), Value(0.0)}; invoke(t234773, NM(755), SITE(152708), t234774, uint32_t(3)); }); });
(void)({ const Value t234775 = p_90885; ({ const Value t234776[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(3947), Value(0.0)}; invoke(t234775, NM(571), SITE(152709), t234776, uint32_t(3)); }); });
if (truthy(fly3_90883)) {
(void)({ const Value t234777 = p_90885; ({ const Value t234778[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_90878, NM(93), SITE(152710))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(14760), Value(0.0)}; invoke(t234777, NM(571), SITE(152711), t234778, uint32_t(3)); }); });
} else {
(void)({ const Value t234779 = p_90885; ({ const Value t234780[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(3947), Value(0.006)}; invoke(t234779, NM(156), SITE(152712), t234780, uint32_t(3)); }); });
}
return undefined;
}
// at 146724
Value w16903(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91202 = c.fn->held_()[0]; const Value w_91200 = c.fn->held_()[1]; const Value P14_91199 = c.fn->held_()[2];  Value t_91203 = c[0]; 
Value u_91204 = ({ const Value t235742[] = {Value(((num(t_91203) - num(t0_91202)) / 1.6))}; call(G.clamp36_4511, undefined, t235742, uint32_t(1)); }); double v_91205 = (num(t_91203) - num(t0_91202));
return made(SHAPE(2350), {({ const Value t235743 = w_91200; ({ const Value t235744[] = {t_91203}; invoke(t235743, NM(6), SITE(153396), t235744, uint32_t(1)); }); }), (truthy(({ const Value t235745[] = {t_91203, t0_91202, add(t0_91202, Value(2.2))}; call(G.on5_4517, undefined, t235745, uint32_t(3)); })) ? listed({Value(function(w16904, "", 1, {P14_91199, u_91204, Value(v_91205)}, 2))}) : Value(array()))});
}
// S19 146795
Value w16932(const Call& c) { Globals& G = *now_; (void)c;     Value t_91254 = c[0]; Value a2_91255 = c[1]; Value b_91256 = c[2]; 
return ({ const Value t235906[] = {Value(({ double t235907 = (num(t_91254) - num(a2_91255)); (t235907 / (num(b_91256) - num(a2_91255))); }))}; call(G.ease16_4561, undefined, t235906, uint32_t(1)); });
}
// loader 147272
Value w16992(const Call& c) { Globals& G = *now_; (void)c;     Value p_91447 = c[0]; Value t_91448 = c[1]; Value u_91449 = c[2]; Value load_91450 = c[3]; Value t236485 = c[4]; if (t236485.undef()) t236485 = Value(function(w16993, "what", 1, {}, 2)); Value what_91451 = t236485; 
double hy2_91453 = (0.5 + (num(u_91449) * 1.5)); Value lamp8_91454 = TX(13162);
(void)({ const Value t236486 = p_91447; ({ const Value t236487[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t236486, NM(281), SITE(153841), t236487, uint32_t(3)); }); });
(void)({ const Value t236488 = p_91447; ({ const Value t236489[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_91453 + 0.22))})}), TX(14988), Value(0.13)}; invoke(t236488, NM(215), SITE(153842), t236489, uint32_t(3)); }); });
(void)({ const Value t236490 = p_91447; ({ const Value t236491[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t236492[] = {Value(1.15), Value((hy2_91453 + 0.22)), Value(0.5)}; call(G.mix24_4559, undefined, t236492, uint32_t(3)); })) - 0.06))})}), TX(3874), Value(0.07)}; invoke(t236490, NM(215), SITE(153843), t236491, uint32_t(3)); }); });
(void)({ const Value t236493 = p_91447; ({ const Value t236494[] = {Value((-1.5)), Value((hy2_91453 + 0.1)), Value(0.32), Value(0.3), TX(14989)}; invoke(t236493, NM(97), SITE(153844), t236494, uint32_t(5)); }); });
for (Walk t236495(listed({Value(0.0)})); t236495.next();) { Value a2_91455 = t236495.now();
(void)({ const Value t236496 = p_91447; ({ const Value t236497[] = {listed({listed({Value((-1.45)), Value((hy2_91453 + 0.1))}), listed({Value((-2.35)), Value((hy2_91453 + 0.02))}), listed({Value((-2.35)), Value((hy2_91453 - 0.03))}), listed({Value((-1.45)), Value((hy2_91453 - 0.03))})}), TX(2404)}; invoke(t236496, NM(571), SITE(153845), t236497, uint32_t(2)); }); });
}
if (truthy(load_91450)) {
(void)({ const Value t236498 = p_91447; ({ const Value t236499[] = {Value((-1.95)), Value((hy2_91453 - 0.02)), Value(function(w16994, "", 1, {what_91451, t_91448}, 2))}; invoke(t236498, NM(404), SITE(153846), t236499, uint32_t(3)); }); });
}
(void)({ const Value t236500 = p_91447; ({ const Value t236501[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(14990), G.INK14_4563, Value(0.06)}; invoke(t236500, NM(97), SITE(153847), t236501, uint32_t(7)); }); });
(void)({ const Value t236502 = p_91447; ({ const Value t236503[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(197), Value(0.07)}; invoke(t236502, NM(97), SITE(153848), t236503, uint32_t(7)); }); });
(void)({ const Value t236504 = p_91447; ({ const Value t236505[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(14991), G.INK14_4563, Value(0.02)}; invoke(t236504, NM(571), SITE(153849), t236505, uint32_t(4)); }); });
(void)({ const Value t236506 = p_91447; ({ const Value t236507[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(14990), G.INK14_4563, Value(0.03)}; invoke(t236506, NM(97), SITE(153850), t236507, uint32_t(7)); }); });
(void)({ const Value t236508 = p_91447; ({ const Value t236509[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(197), Value(0.06)}; invoke(t236508, NM(215), SITE(153851), t236509, uint32_t(3)); }); });
(void)({ const Value t236510 = p_91447; ({ const Value t236511[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_91454}; invoke(t236510, NM(80), SITE(153852), t236511, uint32_t(4)); }); });
(void)({ const Value t236512 = p_91447; ({ const Value t236513[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t236512, NM(280), SITE(153853), t236513, uint32_t(5)); }); });
for (Walk t236514(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t236514.next();) { const Value t236515 = listOf(t236514.now()); Value x_91458 = element(t236515, 0.0); Value r_91459 = element(t236515, 1.0);
(void)({ const Value t236516 = p_91447; ({ const Value t236517[] = {x_91458, r_91459, Value(function(w16996, "", 1, {r_91459, t_91448}, 2))}; invoke(t236516, NM(404), SITE(153854), t236517, uint32_t(3)); }); });
}
return undefined;
}
// screen4 147307
Value w16998(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91476 = c[0]; 
return ({ const Value t236555 = G.screens_4581; const Value t236556 = get(G14_91476, NM(78), SITE(153867)); Value t236554 = element(t236555, t236556); if (!truthy(t236554)) { t236554 = ({ const Value t236557 = Value(function(w16999, "", 0, {G14_91476}, 2)); call(t236557, undefined, nullptr, uint32_t(0)); }); put(t236555, t236556, t236554); } t236554; });
}
// function 148890
Value w17122(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91780 = c[0]; 
return ({ const Value t237068[] = {p2_91780}; call(G.creeper_3723, undefined, t237068, uint32_t(1)); });
}
// at 149066
Value w17177(const Call& c) { (void)c;   const Value h4_91935 = c.fn->held_()[0]; const Value k_91934 = c.fn->held_()[1];  Value t_91938 = c[0]; 
return made(SHAPE(2351), {({ const Value t237471 = h4_91935; ({ const Value t237472[] = {t_91938}; invoke(t237471, NM(6), SITE(154534), t237472, uint32_t(1)); }); }), listed({({ const Value t237473 = k_91934; ({ const Value t237474[] = {t_91938}; invoke(t237473, NM(6), SITE(154535), t237474, uint32_t(1)); }); })})});
}
// some2 149679
static Sleeper g17280(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_92163 = c.fn->held_()[0]; const Value c2_92154 = c.fn->held_()[1]; const Value get_92157 = c.fn->held_()[2]; const Value put5_92164 = c.fn->held_()[3]; Box* miss_92165 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_92182 = undefined;
for (; truthy(({ const Value t238167 = (k_92182 = ({ const Value t238166 = l_92163; invoke(t238166, NM(200), SITE(155136), nullptr, uint32_t(0)); })); !truthy(t238167) ? t238167 : Value(equal(get(self, NM(1854), SITE(155137)), c2_92154)); })); ) {
{ bool t238170 = false; Value t238169; try {
Value b_92183 = (co_await Wait{({ const Value t238171[] = {glue({get(self, NM(3698), SITE(155138)), k_92182, TX(13481)}), TX(15073)}; call(get_92157, undefined, t238171, uint32_t(2)); })});
(void)({ const Value t238172[] = {k_92182, (co_await Wait{f17273(b_92183, c2_92154)})}; call(put5_92164, undefined, t238172, uint32_t(2)); });
}
 catch (Thrown& t238168) { t238170 = true; t238169 = t238168.v; } if (t238170) { Value e_92184 = t238169;
(void)({ const Value t238173 = get(self, NM(1970), SITE(155139)); ({ const Value t238174[] = {k_92182}; invoke(t238173, NM(471), SITE(155140), t238174, uint32_t(1)); }); });
(miss_92165->v = Value((num(miss_92165->v) + 1.0)));
(void)({ const Value t238175 = global(NM(2151), SITE(155141)); ({ const Value t238176[] = {TX(15074), k_92182, e_92184}; invoke(t238175, NM(58), SITE(155142), t238176, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w17280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150131
Value w17331(const Call& c) { (void)c;   const Value q2_92346 = c.fn->held_()[0]; const Value now3_92343 = c.fn->held_()[1];   
return Value(({ Value t238886 = element(q2_92346, 0.0); (num(t238886) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }));
}
// sound 150583
Value w17419(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value q2_92615 = restArgs(c, 0); 
return ({ const Value t239773 = snd_92612; ({ Arr* t239774 = array(1); spread(t239774, q2_92615); const Value t239774r = invoke(t239773, NM(857), SITE(156739), t239774->a, uint32_t(t239774->n)); keep(t239774); t239774r; }); });
}
// play 151246
Value w17536(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92898 = c[0]; 
return f5309(c2_92898, d_92895);
}
// go 151315
Value w17544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240451 = null; set(self, NM(304), t240451, SITE(157341)); t240451; });
(void)({ const double t240452 = 1.0; set(self, NM(825), Value(t240452), SITE(157342)); t240452; });
(void)({ Value t240454; t240454 = ({ const Value t240455 = get(self, NM(3372), SITE(157343)); const Value t240456 = get(t240455, NM(825), SITE(157344)); if (t240456.none()) goto L240453; call(t240456, t240455, nullptr, uint32_t(0)); }); L240453: t240454; });
return undefined;
}
// bake 152554
Value w17713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93550 = c[0]; 
return ({ const Value t242245 = get(self, NM(3740), SITE(158585)); const Value t242246 = k_93550; Value t242244 = element(t242245, t242246); if (!truthy(t242244)) { t242244 = (equal(k_93550, TX(1059)) ? ({ const Value t242247 = self; invoke(t242247, NM(310), SITE(158586), nullptr, uint32_t(0)); }) : (equal(k_93550, TX(644)) ? ({ const Value t242248 = self; invoke(t242248, NM(926), SITE(158587), nullptr, uint32_t(0)); }) : ({ const Value t242249 = self; ({ const Value t242250[] = {k_93550}; invoke(t242249, NM(897), SITE(158588), t242250, uint32_t(1)); }); }))); put(t242245, t242246, t242244); } t242244; });
}
// make6 153301
Value f17810(Value w_94010, double d_94009, double h4_94011) { 
Value c2_94013 = ({ const Value t243342 = global(NM(30), SITE(159477)); ({ const Value t243343[] = {TX(303)}; invoke(t243342, NM(591), SITE(159478), t243343, uint32_t(1)); }); });
(void)({ const double t243344 = Jround((num(w_94010) * d_94009)); set(c2_94013, NM(51), Value(t243344), SITE(159479)); t243344; });
(void)({ const double t243345 = Jround((h4_94011 * d_94009)); set(c2_94013, NM(338), Value(t243345), SITE(159480)); t243345; });
return c2_94013;
}
// shine 153935
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94371 = c[0]; 
return (less(u_94371, Value(0.0), 0) ? Value(0.0) : ({ const Value t244288 = global(NM(39), SITE(160131)); ({ Arr* t244289 = array(2); t244289->push(Value(0.0)); spread(t244289, ({ const Value t244290 = G.FIRE_4882; ({ const Value t244291[] = {Value(function(w17892, "", 1, {u_94371}, 2))}; invoke(t244290, NM(41), SITE(160132), t244291, uint32_t(1)); }); })); const Value t244289r = invoke(t244288, NM(252), SITE(160133), t244289->a, uint32_t(t244289->n)); keep(t244289); t244289r; }); }));
}
// clock 154277
Value w17936(const Call& c) { (void)c;     Value q2_94598 = c[0]; 
return made(SHAPE(2490), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3061), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13602), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4120), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1113), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3647), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3647), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(674), Value((-2.0)), Value(0.7)})}), Value(function(w17937, "back", 1, {}, 2)), Value(function(w17938, "live", 2, {}, 2))});
}
// throw 154321
Value w17943(const Call& c) { (void)c;     Value q2_94610 = c[0]; 
return made(SHAPE(2493), {Value(9.4), Value(8.0), listed({TX(3061), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4115), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(674), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6318), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4307), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w17944, "live", 2, {q2_94610}, 2))});
}
// back 155004
Value w18064(const Call& c) { Globals& G = *now_; (void)c;     Value p_94907 = c[0]; Value w_94908 = c[1]; Value h4_94909 = c[2]; 
(void)({ const Value t245654 = p_94907; ({ const Value t245655[] = {Value((-0.1)), Value(0.0), add(w_94908, Value(0.2)), add(h4_94909, Value(0.1)), TX(15403), Value(0.0)}; invoke(t245654, NM(97), SITE(160655), t245655, uint32_t(6)); }); });
{ double a2_94910 = 0.0;
for (; less(Value(a2_94910), w_94908, 0); (void)(a2_94910 = (a2_94910 + 0.3))) {
(void)({ const Value t245657 = p_94907; ({ const Value t245658[] = {Value(a2_94910), Value(0.0), Value(0.14), h4_94909, TX(15515), Value(0.0)}; invoke(t245657, NM(97), SITE(160656), t245658, uint32_t(6)); }); });
} }
(void)({ const Value t245659 = p_94907; ({ const Value t245660[] = {Value((-0.1)), Value(0.0), add(w_94908, Value(0.2)), Value(0.7), TX(15816), Value(0.0)}; invoke(t245659, NM(97), SITE(160657), t245660, uint32_t(6)); }); });
(void)({ const Value t245661 = p_94907; ({ const Value t245662[] = {Value((-0.1)), Value(0.7), add(w_94908, Value(0.2)), Value(0.03), TX(15817), Value(0.0)}; invoke(t245661, NM(97), SITE(160658), t245662, uint32_t(6)); }); });
(void)({ const Value t245663 = p_94907; ({ const Value t245664[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(15411)}; invoke(t245663, NM(97), SITE(160659), t245664, uint32_t(5)); }); });
(void)({ const Value t245665 = p_94907; ({ const Value t245666[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t245667 = p_94907; ({ const Value t245668[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(15818)}), listed({Value(1.0), TX(15819)})}; invoke(t245667, NM(192), SITE(160660), t245668, uint32_t(6)); }); }), G.INK21_4886}; invoke(t245665, NM(97), SITE(160661), t245666, uint32_t(6)); }); });
for (Walk t245669(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t245669.next();) { const Value t245670 = listOf(t245669.now()); Value a2_94911 = element(t245670, 0.0); Value z_94912 = element(t245670, 1.0);
{
(void)({ const Value t245671 = p_94907; ({ const Value t245672[] = {a2_94911, Value(1.07), Value(0.4), Value((num(z_94912) * 0.6)), TX(15820), Value(0.0)}; invoke(t245671, NM(97), SITE(160662), t245672, uint32_t(6)); }); });
(void)({ const Value t245673 = p_94907; ({ const Value t245674[] = {listed({listed({Value((num(a2_94911) - 0.04)), Value((1.07 + (num(z_94912) * 0.6)))}), listed({add(a2_94911, Value(0.2)), add(Value(1.07), z_94912)}), listed({add(a2_94911, Value(0.44)), Value((1.07 + (num(z_94912) * 0.6)))})}), TX(15821), Value(0.0)}; invoke(t245673, NM(571), SITE(160663), t245674, uint32_t(3)); }); });
(void)({ const Value t245675 = p_94907; ({ const Value t245676[] = {add(a2_94911, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(3820), Value(0.0)}; invoke(t245675, NM(97), SITE(160664), t245676, uint32_t(6)); }); });
}
}
(void)({ const Value t245677 = p_94907; ({ const Value t245678[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(15411), G.INK21_4886}; invoke(t245677, NM(97), SITE(160665), t245678, uint32_t(6)); }); });
(void)({ const Value t245679 = p_94907; ({ const Value t245680[] = {TX(15822), TX(3783), G.INK21_4886, Value(0.008)}; invoke(t245679, NM(755), SITE(160666), t245680, uint32_t(4)); }); });
(void)({ const Value t245681 = p_94907; ({ const Value t245682[] = {TX(15823), TX(3783), G.INK21_4886, Value(0.008)}; invoke(t245681, NM(755), SITE(160667), t245682, uint32_t(4)); }); });
(void)({ const Value t245683 = p_94907; ({ const Value t245684[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(15646)}; invoke(t245683, NM(97), SITE(160668), t245684, uint32_t(5)); }); });
for (Walk t245685(listed({listed({Value(4.4), TX(3783)}), listed({Value(4.62), TX(3565)}), listed({Value(4.84), TX(3540)}), listed({Value(5.06), TX(3993)})})); t245685.next();) { const Value t245686 = listOf(t245685.now()); Value a2_94913 = element(t245686, 0.0); Value c2_94914 = element(t245686, 1.0);
(void)({ const Value t245687 = p_94907; ({ const Value t245688[] = {a2_94913, Value(1.45), Value(function(w18065, "", 1, {c2_94914}, 2))}; invoke(t245687, NM(404), SITE(160669), t245688, uint32_t(3)); }); });
}
(void)({ const Value t245689 = p_94907; ({ const Value t245690[] = {Value(0.35), Value(1.05), Value(function(w18066, "", 1, {}, 2))}; invoke(t245689, NM(404), SITE(160670), t245690, uint32_t(3)); }); });
return undefined;
}
// function 155021
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94916 = c[0]; 
(void)({ const Value t245692 = p2_94916; ({ const Value t245693[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(15414), G.INK21_4886}; invoke(t245692, NM(97), SITE(160671), t245693, uint32_t(6)); }); });
(void)({ const Value t245694 = p2_94916; ({ const Value t245695[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3778), Value(0.0)}; invoke(t245694, NM(97), SITE(160672), t245695, uint32_t(6)); }); });
(void)({ const Value t245696[] = {p2_94916, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines_4918, undefined, t245696, uint32_t(5)); });
{ double i_94917 = 0.0;
for (; (i_94917 < 12.0); (i_94917 = (i_94917 + 1.0))) {
(void)({ const Value t245698 = p2_94916; ({ const Value t245699[] = {Value((0.05 + (Jmod(i_94917, 4.0) * 0.085))), Value((0.06 + (double(i32((i_94917 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(15824), Value(0.0)}; invoke(t245698, NM(97), SITE(160673), t245699, uint32_t(6)); }); });
} }
return undefined;
}
// live 155191
Value w18094(const Call& c) { Globals& G = *now_; (void)c;     Value p_94979 = c[0]; Value t_94980 = c[1]; 
double X_94981 = 0.74; double Y_94982 = 0.022; double W6_94983 = 0.52; double H5_94984 = 0.375; Value u_94985 = ({ const Value t245904[] = {t_94980, Value(1.1), Value(2.3)}; call(G.st3_4843, undefined, t245904, uint32_t(3)); }); double c2_94986 = std::cos((M_PI * num(u_94985)));
(void)({ const Value t245905 = p_94979; ({ const Value t245906[] = {listed({listed({Value(((X_94981 - W6_94983) + 0.01)), Value((Y_94982 - 0.008))}), listed({Value(((X_94981 + W6_94983) + 0.01)), Value((Y_94982 - 0.008))}), listed({Value(((X_94981 + W6_94983) + 0.01)), Value(((Y_94982 + H5_94984) - 0.01))}), listed({Value(((X_94981 - W6_94983) + 0.01)), Value(((Y_94982 + H5_94984) - 0.01))})}), TX(15731), Value(0.0)}; invoke(t245905, NM(571), SITE(160747), t245906, uint32_t(3)); }); });
Value left_94987 = Value(function(w18095, "left", 1, {Value(W6_94983), Value(H5_94984)}, 2)); Value eleven_94988 = Value(function(w18097, "eleven", 1, {Value(W6_94983), Value(H5_94984)}, 2));
Value front5_94989 = Value(function(w18100, "front5", 1, {Value(W6_94983), Value(H5_94984)}, 2));

if (less(u_94985, Value(1.0), 3)) {
(void)({ const Value t245907 = p_94979; ({ const Value t245908[] = {Value((X_94981 - W6_94983)), Value(Y_94982), left_94987}; invoke(t245907, NM(404), SITE(160748), t245908, uint32_t(3)); }); });
} else {
(void)({ const Value t245909 = p_94979; ({ const Value t245910[] = {Value((X_94981 - W6_94983)), Value(Y_94982), Value(function(w18103, "", 1, {Value(W6_94983), Value(H5_94984), Value(Y_94982)}, 2))}; invoke(t245909, NM(404), SITE(160749), t245910, uint32_t(3)); }); });
}
(void)f18102(1.0, eleven_94988, p_94979, X_94981, Y_94982);
if (less(u_94985, Value(1.0), 0)) {
{
if ((c2_94986 > 0.0)) {
(void)f18102(Jmax(0.01, c2_94986), front5_94989, p_94979, X_94981, Y_94982);
} else {
(void)({ const Value t245911 = p_94979; ({ const Value t245912[] = {Value((X_94981 + (c2_94986 * W6_94983))), Value(Y_94982), left_94987, Value(0.0), Value(Jmax(0.01, (-c2_94986))), Value(1.0)}; invoke(t245911, NM(404), SITE(160750), t245912, uint32_t(6)); }); });
}
(void)({ const Value t245913 = p_94979; ({ const Value t245914[] = {Value(Jmin(X_94981, (X_94981 + (c2_94986 * W6_94983)))), Value(Y_94982), Value((std::fabs(c2_94986) * W6_94983)), Value(H5_94984), glue({TX(15845), Value((0.28 * (1.0 - std::fabs(c2_94986)))), TX(74)}), Value(0.0)}; invoke(t245913, NM(97), SITE(160751), t245914, uint32_t(6)); }); });
}
}
Value n3_94991 = ({ const Value t245915[] = {Value(((num(t_94980) - 4.1) / 1.1))}; call(G.clamp49_4887, undefined, t245915, uint32_t(1)); });
if (less(n3_94991, Value(0.0), 1)) {
{
Value P14_95006 = Value(array());
{ double i_95007 = 0.0;
for (; ({ double t245917 = i_95007; (t245917 <= (40.0 * num(n3_94991))); }); (i_95007 = (i_95007 + 1.0))) {
{
double a2_95008 = (0.75 - ((i_95007 / 40.0) * 6.7));
(void)({ const Value t245918 = P14_95006; ({ const Value t245919[] = {listed({Value((((X_94981 + 0.285) + (0.136 * std::cos(a2_95008))) + (0.003 * num(({ const Value t245920[] = {Value(i_95007)}; call(G.sin9_4891, undefined, t245920, uint32_t(1)); }))))), Value((((Y_94982 + 0.199) + (0.113 * std::sin(a2_95008))) + ((0.004 * i_95007) / 40.0)))})}; invoke(t245918, NM(5), SITE(160752), t245919, uint32_t(1)); }); });
}
} }
(void)({ const Value t245921 = p_94979; ({ const Value t245922[] = {P14_95006, TX(15207), Value(0.006)}; invoke(t245921, NM(156), SITE(160753), t245922, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155430
Value w18147(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95094 = c.fn->held_()[0]; const Value app_95086 = c.fn->held_()[1];  Value e_95095 = c[0]; 
Value b_95096 = ({ Value t246219; t246219 = ({ const Value t246220 = get(e_95095, NM(3299), SITE(161019)); const Value t246221 = get(t246220, NM(3300), SITE(161020)); if (t246221.none()) goto L246218; ({ const Value t246222[] = {TX(15896)}; call(t246221, t246220, t246222, uint32_t(1)); }); }); L246218: t246219; });
if (truthy(({ const Value t246223 = b_95096; truthy(t246223) ? t246223 : Value(!equal(n3_95094, TX(4418))); }))) {
(void)({ Value t246225; t246225 = ({ const Value t246226 = app_95086; const Value t246227 = get(t246226, NM(3760), SITE(161021)); if (t246227.none()) goto L246224; ({ const Value t246228[] = {Value(equal(n3_95094, TX(4418)))}; call(t246227, t246226, t246228, uint32_t(1)); }); }); L246224: t246225; });
}
Value o_95097 = ({ Value t246230; t246230 = ({ const Value t246231 = get(e_95095, NM(3299), SITE(161022)); const Value t246232 = get(t246231, NM(3300), SITE(161023)); if (t246232.none()) goto L246229; ({ const Value t246233[] = {TX(15897)}; call(t246232, t246231, t246233, uint32_t(1)); }); }); L246229: t246230; });
if (truthy(({ const Value t246234 = o_95097; truthy(t246234) ? t246234 : Value(!equal(n3_95094, TX(4418))); }))) {
(void)({ Value t246236; t246236 = ({ const Value t246237 = get(G.Runs_4357, NM(907), SITE(161024)); if (t246237.none()) goto L246235; ({ const Value t246238[] = {Value((equal(n3_95094, TX(4418)) ? num(get(get(o_95097, NM(2224), SITE(161025)), NM(753), SITE(161026))) : 0.0))}; invoke(t246237, NM(2495), SITE(161027), t246238, uint32_t(1)); }); }); L246235: t246236; });
}
return undefined;
}
// lands 155461
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_95098 = get(G.Runs_4357, NM(907), SITE(161063));
if (truthy(r_95098)) {
(void)({ const Value t246262[] = {get(r_95098, NM(868), SITE(161064)), get(r_95098, NM(62), SITE(161065))}; call(G.useLands_4275, undefined, t246262, uint32_t(2)); });
}
return undefined;
}
// function 155595
Value w18169(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t246517 = self; ({ const Value t246518[] = {Value(true)}; invoke(t246517, NM(271), SITE(161341), t246518, uint32_t(1)); }); });
}
// began 155679
Value w18178(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(81), SITE(161387)), NM(1899), SITE(161388)))) {
(void)({ const bool t246561 = true; set(get(get(self, NM(81), SITE(161389)), NM(1899), SITE(161390)), NM(1108), Value(t246561), SITE(161391)); t246561; });
}
(void)({ const Value t246562 = self; invoke(t246562, NM(54), SITE(161392), nullptr, uint32_t(0)); });
return undefined;
}
// steps_ 155794
Value w18205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95207 = c[0]; 
return glue({TX(15948), ({ const Value t246798[] = {get(g_95207, NM(1829), SITE(161689))}; call(G.h3_4931, undefined, t246798, uint32_t(1)); }), TX(15949), ({ const Value t246801 = ({ const Value t246799 = get(g_95207, NM(589), SITE(161690)); ({ const Value t246800[] = {Value(function(w18206, "", 1, {}, 2))}; invoke(t246799, NM(41), SITE(161691), t246800, uint32_t(1)); }); }); ({ const Value t246802[] = {TX(26)}; invoke(t246801, NM(42), SITE(161692), t246802, uint32_t(1)); }); }), TX(15950)});
}
// thumbs 155908
Value w18262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95330 = c[0]; Value c2_95331 = c[1]; Value shift_95332 = c[2]; 
double L2_95333 = (truthy(get(c2_95331, NM(37), SITE(162054))) ? 47.0 : 3.0); double R3_95334 = (truthy(get(c2_95331, NM(37), SITE(162055))) ? 3.0 : 47.0); Value on13_95335 = element(made(SHAPE(2549), {listed({TX(1417)}), listed({TX(555), TX(1340)}), listed({TX(1340), TX(2288)}), (truthy(shift_95332) ? listed({TX(555), TX(13678)}) : listed({TX(555)}))}), n3_95330); Value up6_95336 = (truthy(({ const Value t247185 = shift_95332; !truthy(t247185) ? t247185 : Value(!truthy(get(c2_95331, NM(173), SITE(162056)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_95337 = (truthy(shift_95332) ? (truthy(get(c2_95331, NM(173), SITE(162057))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_95338 = Value(function(w18263, "box10", 4, {on13_95335}, 2));
return glue({TX(16051), ({ const Value t247186[] = {Value(L2_95333), listed({Value(3.0), Value(10.0)}), TX(1417), (equal(n3_95330, TX(13475)) ? TX(4533) : TX(26))}; call(box10_95338, undefined, t247186, uint32_t(4)); }), (truthy(shift_95332) ? ({ const Value t247187[] = {Value(L2_95333), up6_95336, TX(13678), TX(4405)}; call(box10_95338, undefined, t247187, uint32_t(4)); }) : TX(26)), ({ const Value t247188[] = {Value(L2_95333), br_95337, TX(555), TX(4726)}; call(box10_95338, undefined, t247188, uint32_t(4)); }), ({ const Value t247189[] = {Value(R3_95334), listed({Value(3.0), Value(10.0)}), TX(1579), TX(26)}; call(box10_95338, undefined, t247189, uint32_t(4)); }), ({ const Value t247190[] = {Value(R3_95334), listed({Value(16.0), Value(34.0)}), TX(1340), TX(4550)}; call(box10_95338, undefined, t247190, uint32_t(4)); }), TX(16052)});
}
// slip 155931
Value w18274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95366 = c[0]; 
if (truthy(get(get(get(self, NM(81), SITE(162137)), NM(1900), SITE(162138)), NM(385), SITE(162139)))) {
return ({ const Value t247259 = self; ({ const Value t247260[] = {v_95366}; invoke(t247259, NM(3771), SITE(162140), t247260, uint32_t(1)); }); });
}
Value p_95367 = get(get(self, NM(81), SITE(162141)), NM(1900), SITE(162142)); Value sum5_95368 = element(get(v_95366, NM(1847), SITE(162143)), 0.0); const Value t247263 = listOf(({ const Value t247261 = self; ({ const Value t247262[] = {v_95366}; invoke(t247261, NM(3770), SITE(162144), t247262, uint32_t(1)); }); })); Value tin_95369 = element(t247263, 0.0); Value facts_95370 = element(t247263, 1.0);
return made(SHAPE(2545), {get(p_95367, NM(18), SITE(162145)), (truthy(get(p_95367, NM(1989), SITE(162146))) ? TX(14298) : TX(26)), glue({TX(16082), (truthy(get(p_95367, NM(1989), SITE(162147))) ? TX(2606) : TX(26)), TX(4409), (truthy(get(p_95367, NM(515), SITE(162155))) ? get(p_95367, NM(515), SITE(162148)) : (truthy(get(p_95367, NM(1989), SITE(162154))) ? TX(16083) : (truthy(get(p_95367, NM(1905), SITE(162153))) ? glue({get(p_95367, NM(1905), SITE(162149)), TX(16084), (less(get(p_95367, NM(1905), SITE(162150)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14526)}) : (truthy(({ const Value t247264 = get(p_95367, NM(1802), SITE(162151)); ({ const Value t247265[] = {Value(function(w18275, "", 1, {}, 2))}; invoke(t247264, NM(8), SITE(162152), t247265, uint32_t(1)); }); })) ? TX(16085) : TX(2695))))), TX(4392), tin_95369, (truthy(lengthOf(facts_95370, SITE(162157))) ? ({ const Value t247266 = self; ({ const Value t247267[] = {facts_95370}; invoke(t247266, NM(1846), SITE(162156), t247267, uint32_t(1)); }); }) : TX(26)), TX(15989), ({ const Value t247268[] = {get(v_95366, NM(60), SITE(162158))}; call(G.h3_4931, undefined, t247268, uint32_t(1)); }), TX(4446), (truthy(lengthOf(get(p_95367, NM(1802), SITE(162162)), SITE(162163))) ? glue({TX(16086), ({ const Value t247271 = ({ const Value t247269 = get(p_95367, NM(1802), SITE(162159)); ({ const Value t247270[] = {Value(function(w18276, "", 2, {}, 2))}; invoke(t247269, NM(41), SITE(162160), t247270, uint32_t(1)); }); }); ({ const Value t247272[] = {TX(26)}; invoke(t247271, NM(42), SITE(162161), t247272, uint32_t(1)); }); }), TX(16087)}) : TX(26)), TX(16088), ({ const Value t247273[] = {get(sum5_95368, NM(60), SITE(162164))}; call(G.h3_4931, undefined, t247273, uint32_t(1)); }), TX(4446)}), ({ const Value t247274 = self; ({ const Value t247275[] = {element(get(sum5_95368, NM(1843), SITE(162165)), 0.0)}; invoke(t247274, NM(1852), SITE(162166), t247275, uint32_t(1)); }); })});
}
// function 156073
Value w18313(const Call& c) { (void)c;      
return Value(1.0);
}
// crank6 156906
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value v_95512 = c[0]; 
(void)(G.cranking_5050 = v_95512);
if (truthy(v_95512)) {
(void)({ const Value t248028 = G.host3_4947; ({ const Value t248029[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value((truthy(get(G.S36_4966, NM(1647), SITE(162876))) ? num(get(get(G.S36_4966, NM(2184), SITE(162874)), NM(3780), SITE(162875))) : 0.0))})}; invoke(t248028, NM(2174), SITE(162877), t248029, uint32_t(2)); }); });
}
(void)({ const Value t248030 = G.host3_4947; ({ const Value t248031[] = {TX(1125), made(SHAPE(55), {v_95512})}; invoke(t248030, NM(2174), SITE(162878), t248031, uint32_t(2)); }); });
return undefined;
}
// easy 156915
Value w18396(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(G.S36_4966, NM(2213), SITE(162881))) || equal(get(get(G.S36_4966, NM(2184), SITE(162882)), NM(483), SITE(162883)), Value(0.0))));
}
// fixed2 157222
Value w18449(const Call& c) { Globals& G = *now_; (void)c;     Value k_95555 = c[0]; 
return ({ const bool t248246 = !!truthy(get(G.S36_4966, NM(2158), SITE(163091))); !t248246 ? Value(t248246) : ({ const Value t248245 = ({ const Value t248236 = listed({TX(4433), TX(2270), TX(2622), TX(16232), TX(3079)}); ({ const Value t248237[] = {k_95555}; invoke(t248236, NM(241), SITE(163092), t248237, uint32_t(1)); }); }); truthy(t248245) ? t248245 : ({ const Value t248244 = ({ const Value t248238 = k_95555; ({ const Value t248239[] = {TX(16233)}; invoke(t248238, NM(325), SITE(163093), t248239, uint32_t(1)); }); }); !truthy(t248244) ? t248244 : Value(!truthy(({ const Value t248240 = G.OURS3_5080; ({ const Value t248241[] = {({ const Value t248242 = k_95555; ({ const Value t248243[] = {Value(5.0)}; invoke(t248242, NM(187), SITE(163094), t248243, uint32_t(1)); }); })}; invoke(t248240, NM(241), SITE(163095), t248241, uint32_t(1)); }); }))); }); }); });
}
// function 157616
Value w18553(const Call& c) { (void)c;      
return f5406(TX(2795), undefined);
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f22, "townfolk.js:14 folkIn"},
{(const void*)f45, "flow.js:8 stream"},
{(const void*)f78, "leafwork.js:18 keep4"},
{(const void*)f145, "waterface.js:33 off3"},
{(const void*)f256, "road.js:65 run9"},
{(const void*)w319, "road.js:27 function"},
{(const void*)w320, "road.js:28 function"},
{(const void*)w331, "road.js:38 function"},
{(const void*)w505, "figure.js:192 cone"},
{(const void*)w693, "stationroom.js:15 function"},
{(const void*)g903, "stationlocal.js:98 function"}, {(const void*)w903, "stationlocal.js:98 function"},
{(const void*)w924, "stationlocal.js:113 stop"},
{(const void*)w1039, "stationwild.js:19 function"},
{(const void*)w1069, "stationwild.js:31 function"},
{(const void*)g1085, "stationwild.js:39 function"}, {(const void*)w1085, "stationwild.js:39 function"},
{(const void*)w1097, "stationwild.js:44 function"},
{(const void*)g1167, "stationrest.js:10 trip"}, {(const void*)w1167, "stationrest.js:10 trip"},
{(const void*)w1235, "stationrest.js:71 function"},
{(const void*)w1243, "stationrest.js:74 function"},
{(const void*)f1250, "stationmoonrest.js:12 moonRest"},
{(const void*)g1310, "stationplays.js:40 bought"}, {(const void*)w1310, "stationplays.js:40 bought"},
{(const void*)w1339, "stationmoon.js:20 function"},
{(const void*)f1430, "africabeasts.js:100 horn3"},
{(const void*)w1503, "carart.js:1195 function"},
{(const void*)w1684, "roadpaint.js:36 function"},
{(const void*)f1834, "light.js:60 die2"},
{(const void*)f1997, "roadview.js:488 dim6"}, {(const void*)w1997, "roadview.js:488 dim6"},
{(const void*)f2106, "roadview.js:160 now3"}, {(const void*)w2106, "roadview.js:160 now3"},
{(const void*)f2111, "roadview.js:160 dry6"}, {(const void*)w2111, "roadview.js:160 dry6"},
{(const void*)f2115, "roadview.js:167 big3"}, {(const void*)w2115, "roadview.js:167 big3"},
{(const void*)f2138, "roadview.js:247 nearAt"},
{(const void*)f2194, "roadview.js:675 x"},
{(const void*)f2203, "roadview.js:726 drawAhead"},
{(const void*)w2253, "nevadaview.js:60 function"},
{(const void*)w2272, "nevadaview.js:110 function"},
{(const void*)w2315, "nevadaland.js:41 function"},
{(const void*)f2618, "asiaview.js:376 under9"},
{(const void*)f2635, "asiaplaces.js:41 dome3"},
{(const void*)f2706, "africaplaces.js:72 r"}, {(const void*)w2706, "africaplaces.js:72 r"},
{(const void*)w2929, "mooncity.js:82 function"},
{(const void*)w2953, "mooncity.js:108 function"},
{(const void*)f3008, "mooncity.js:164 gems"},
{(const void*)f3061, "mooncity.js:229 pond"},
{(const void*)w3119, "moonlockview.js:57 tint"},
{(const void*)f3155, "moonlockview.js:131 boardFace"},
{(const void*)w3164, "moonrest.js:16 function"},
{(const void*)f3169, "moonrest.js:35 mast2"}, {(const void*)w3169, "moonrest.js:35 mast2"},
{(const void*)f3221, "dreamview.js:173 door4"},
{(const void*)w3267, "japantokyo.js:15 function"},
{(const void*)f3287, "japantokyo.js:80 baybridge"},
{(const void*)f3315, "japantokyo.js:137 r"},
{(const void*)f3325, "japantokyo.js:160 townhouse_"}, {(const void*)w3325, "japantokyo.js:160 townhouse_"},
{(const void*)w3348, "japantokyo.js:175 function"},
{(const void*)w3498, "mould.js:16 function"},
{(const void*)f3636, "form3.js:106 z"}, {(const void*)w3636, "form3.js:106 z"},
{(const void*)f3776, "meet.js:15 arena"}, {(const void*)w3776, "meet.js:15 arena"},
{(const void*)w3823, "skin.js:15 function"},
{(const void*)w3910, "solid.js:46 topH"},
{(const void*)w3950, "solid.js:70 f3"},
{(const void*)f4031, "traffic.js:27 at11"},
{(const void*)f4036, "traffic.js:33 eye2"},
{(const void*)w4065, "traffic.js:350 function"},
{(const void*)f4092, "eight.js:5 line6"},
{(const void*)f4149, "shopwrecks.js:34 starSide"}, {(const void*)w4149, "shopwrecks.js:34 starSide"},
{(const void*)w4151, "shopwrecks.js:36 function"},
{(const void*)f4164, "scene.js:202 arm2"},
{(const void*)w4245, "builder.js:23 function"},
{(const void*)w4306, "builder.js:15 function"},
{(const void*)f4322, "builder.js:41 mine4"}, {(const void*)w4322, "builder.js:41 mine4"},
{(const void*)w4339, "builder.js:54 function"},
{(const void*)f4390, "career.js:246 R3"},
{(const void*)w4464, "career.js:603 act2"},
{(const void*)w4473, "career.js:627 function"},
{(const void*)f4498, "career.js:675 go4"},
{(const void*)f4600, "shopcal.js:10 P14"},
{(const void*)f4697, "shopway.js:5 man"}, {(const void*)w4697, "shopway.js:5 man"},
{(const void*)w4793, "shopollie.js:132 function"},
{(const void*)w4946, "shopshed.js:123 function"},
{(const void*)w4966, "shopshed.js:141 shedBlown"},
{(const void*)w5049, "shopshed.js:254 function"},
{(const void*)w5076, "shopshed.js:272 function"},
{(const void*)w5119, "shoppaint.js:32 function"},
{(const void*)f5145, "shopacts.js:27 pads"},
{(const void*)w5213, "shopacts.js:133 function"},
{(const void*)w5219, "shopacts.js:147 view"},
{(const void*)w5227, "shopacts.js:162 function"},
{(const void*)w5312, "shopbig.js:24 at"},
{(const void*)f5330, "shopbig.js:50 party"},
{(const void*)f5393, "main.js:188 set7"}, {(const void*)w5393, "main.js:188 set7"},
{(const void*)w5619, "draw.js:111 function"},
{(const void*)w5655, "draw.js:186 constructor"},
{(const void*)w5666, "draw.js:211 function"},
{(const void*)w5717, "dials2.js:53 back"},
{(const void*)w5720, "dials2.js:57 function"},
{(const void*)w5763, "dials2.js:186 live"},
{(const void*)w5769, "dials2.js:199 function"},
{(const void*)w5822, "dials2.js:332 function"},
{(const void*)w5832, "dials2.js:355 function"},
{(const void*)w5871, "swaps.js:8 bodyOf"},
{(const void*)w6037, "dials.js:357 back"},
{(const void*)w6075, "dials.js:389 back"},
{(const void*)w6096, "dials.js:415 back"},
{(const void*)w6143, "shadows.js:10 function"},
{(const void*)w6204, "water.js:57 function"},
{(const void*)f6375, "alpsview.js:37 at11"},
{(const void*)w6378, "alpsview.js:39 farm"},
{(const void*)w6394, "alpsview.js:61 function"},
{(const void*)w6404, "alpsview.js:72 function"},
{(const void*)w6440, "alpsview.js:133 bees"},
{(const void*)w6508, "germanysights.js:83 fairycastle"},
{(const void*)w6518, "germanysights.js:99 solarfield"},
{(const void*)w6587, "germanyland.js:41 silo"},
{(const void*)w6655, "germanyregions.js:34 function"},
{(const void*)w6762, "road.js:231 altaz"},
{(const void*)w6862, "roadfast.js:53 badge"},
{(const void*)w6863, "roadfast.js:54 run"},
{(const void*)w6898, "roadclose.js:21 step"},
{(const void*)w6914, "roadclose.js:73 back"},
{(const void*)w6960, "roadhand.js:13 fresh"},
{(const void*)w6976, "roadhand.js:43 want"},
{(const void*)w7025, "traffic.js:72 halt"},
{(const void*)w7102, "figure.js:66 clap"},
{(const void*)w7176, "fauna.js:10 function"},
{(const void*)w7233, "roadside.js:14 postOff"},
{(const void*)w7243, "roadside.js:46 cell"},
{(const void*)f7245, "roadside.js:48 x"},
{(const void*)w7316, "stationroom.js:24 step"},
{(const void*)g7462, "stationrest.js:30 function"}, {(const void*)w7462, "stationrest.js:30 function"},
{(const void*)g7498, "stationplays.js:83 function"}, {(const void*)w7498, "stationplays.js:83 function"},
{(const void*)w7577, "stationway.js:36 deep"},
{(const void*)w7614, "stationlife.js:87 enter"},
{(const void*)w7652, "stationlife.js:124 function"},
{(const void*)w7698, "stationlife.js:176 like"},
{(const void*)w7782, "stationlife.js:256 guitarcase"},
{(const void*)w7809, "stationlife.js:260 kite"},
{(const void*)w7869, "roadherd.js:61 pieces"},
{(const void*)w7878, "carlines.js:69 at"},
{(const void*)f7955, "carart.js:1293 f3"},
{(const void*)w7983, "roadcut.js:9 soilOf2"},
{(const void*)w8006, "roadage.js:47 sanded"},
{(const void*)w8035, "roadage.js:78 function"},
{(const void*)w8210, "weather.js:40 constructor"},
{(const void*)w8310, "wild.js:136 function"},
{(const void*)w8334, "weatherview.js:42 rainAt"},
{(const void*)w8500, "roadview.js:138 spread"},
{(const void*)w8527, "alpssights.js:39 grandhotel"},
{(const void*)w8542, "alpssights.js:59 function"},
{(const void*)w8576, "alpsvillage.js:6 r"},
{(const void*)w8577, "alpsvillage.js:7 snowy"},
{(const void*)w8628, "alpsland.js:5 vineyards"},
{(const void*)w8832, "nevadaview.js:88 dusk"},
{(const void*)w8898, "nevadaview.js:266 function"},
{(const void*)w8899, "nevadaview.js:267 howl"},
{(const void*)w8909, "nevadaview.js:274 function"},
{(const void*)w8969, "nevadaland.js:26 group5"},
{(const void*)w9054, "nevadacanyon.js:29 share2"},
{(const void*)w9152, "nevadasights.js:96 function"},
{(const void*)w9154, "nevadasights.js:98 beaverpond"},
{(const void*)w9260, "nevadalittles.js:62 weaver"},
{(const void*)w9437, "nevada.js:4 warm9"},
{(const void*)w9548, "africalittles.js:34 each"},
{(const void*)w9620, "africalittles.js:88 safaristop"},
{(const void*)w9681, "africaview.js:49 hippos"},
{(const void*)w9724, "africaview.js:156 function"},
{(const void*)w9774, "africamarket.js:15 grain"},
{(const void*)w9798, "africamarket.js:33 pots"},
{(const void*)w9813, "africamarket.js:44 mats"},
{(const void*)w9897, "asiaview.js:201 lampRow"},
{(const void*)w9979, "asiaview.js:360 fishdry"},
{(const void*)w10025, "asiaplaces.js:147 floatvillage"},
{(const void*)f10045, "asiaplaces.js:174 H5"}, {(const void*)w10045, "asiaplaces.js:174 H5"},
{(const void*)w10099, "asiaplaces.js:237 function"},
{(const void*)w10263, "africa.js:32 function"},
{(const void*)w10401, "asia.js:41 species"},
{(const void*)w10477, "floridaview.js:147 capelight"},
{(const void*)w10486, "floridaview.js:158 function"},
{(const void*)w10677, "floridaplaces.js:167 wallart"},
{(const void*)w10864, "florida.js:59 function"},
{(const void*)w10956, "moonstamp.js:23 windows"},
{(const void*)w10997, "moontown.js:9 function"},
{(const void*)w11087, "moontown.js:133 function"},
{(const void*)w11091, "mooncity.js:5 mixc3"},
{(const void*)f11154, "mooncity.js:240 s2"}, {(const void*)w11154, "mooncity.js:240 s2"},
{(const void*)w11166, "mooncity.js:244 set"},
{(const void*)w11211, "moonlockview.js:118 css"},
{(const void*)w11249, "moonsights.js:60 icecart"},
{(const void*)w11260, "moonstation.js:37 function"},
{(const void*)w11311, "dreamview.js:105 function"},
{(const void*)w11385, "japankit.js:15 himawari"},
{(const void*)w11608, "japanplaces.js:80 redbridge"},
{(const void*)w11704, "japanlittles.js:95 streetsign"},
{(const void*)w11707, "japanlittles.js:98 potplants"},
{(const void*)w11886, "stamps.js:70 function"},
{(const void*)w11900, "rails.js:18 closer"},
{(const void*)w12019, "moon.js:37 L2"},
{(const void*)f12148, "moon.js:140 at11"}, {(const void*)w12148, "moon.js:140 at11"},
{(const void*)w12174, "moon.js:146 function"},
{(const void*)w12244, "moon.js:208 mesh"},
{(const void*)w12275, "form3.js:9 function"},
{(const void*)w12377, "scene.js:25 function"},
{(const void*)w12499, "scene.js:152 function"},
{(const void*)w12533, "scene.js:184 function"},
{(const void*)f12604, "sky.js:67 cut3"},
{(const void*)w12863, "traffic.js:414 first"},
{(const void*)w12983, "traffic.js:618 first"},
{(const void*)w13042, "eight.js:4 pts2"},
{(const void*)w13046, "eight.js:13 m"},
{(const void*)w13256, "street.js:128 front"},
{(const void*)w13264, "street.js:207 draw"},
{(const void*)w13401, "cars3.js:105 rear"},
{(const void*)w13442, "cars2.js:16 rear"},
{(const void*)w13486, "groupc.js:5 bulb"},
{(const void*)w13525, "hoods.js:32 draw"},
{(const void*)w13554, "hoods.js:75 draw"},
{(const void*)w13713, "folk.js:6 constructor"},
{(const void*)w13795, "view.js:15 shine"},
{(const void*)w13800, "view.js:22 wire"},
{(const void*)w13889, "clocks.js:64 on"},
{(const void*)w13891, "clocks.js:71 on"},
{(const void*)w13962, "clocks.js:305 function"},
{(const void*)w14019, "room.js:61 function"},
{(const void*)w14186, "shopthings.js:1 basket"},
{(const void*)w14239, "shopthings.js:5 clamp15"},
{(const void*)w14307, "shopthings.js:113 radio"},
{(const void*)w14378, "shopwrecks.js:90 function"},
{(const void*)w14394, "heat.js:4 grain"},
{(const void*)w14580, "scene.js:652 function"},
{(const void*)w14585, "crash.js:9 ease10"},
{(const void*)w14644, "ride.js:23 down"},
{(const void*)f14672, "strip.js:27 body3"},
{(const void*)w14784, "garage.js:91 frame"},
{(const void*)w14837, "crowd.js:213 play"},
{(const void*)w14850, "crowd.js:231 function"},
{(const void*)g14885, "crowd.js:280 sound"}, {(const void*)w14885, "crowd.js:280 sound"},
{(const void*)w15019, "surroundlife.js:131 function"},
{(const void*)w15085, "surroundlife.js:199 function"},
{(const void*)w15103, "surroundlife.js:208 function"},
{(const void*)w15140, "surround.js:48 function"},
{(const void*)w15265, "surround.js:166 function"},
{(const void*)w15468, "radio.js:28 constructor"},
{(const void*)w15480, "radio.js:38 function"},
{(const void*)w15490, "announcer.js:17 options"},
{(const void*)w15495, "announcer.js:29 on13"},
{(const void*)w15629, "venue.js:25 grade"},
{(const void*)w15663, "roaddock.js:40 drift"},
{(const void*)w15720, "tour.js:74 horn"},
{(const void*)w15806, "rumble.js:7 constructor"},
{(const void*)w15904, "career.js:254 nameOf"},
{(const void*)w15934, "career.js:300 function"},
{(const void*)w15955, "career.js:424 quick"},
{(const void*)w15996, "career.js:455 title"},
{(const void*)w16045, "career.js:513 hear"},
{(const void*)w16207, "career.js:877 function"},
{(const void*)w16273, "career.js:929 function"},
{(const void*)w16365, "careerrun.js:84 title"},
{(const void*)w16372, "careerrun.js:100 hear"},
{(const void*)w16381, "shoprudy.js:1 LIVE"},
{(const void*)w16562, "shopollie.js:13 rest3"},
{(const void*)w16590, "shopollie.js:84 function"},
{(const void*)w16615, "shopollie.js:106 function"},
{(const void*)w16621, "shopollie.js:108 function"},
{(const void*)w16778, "shopdrive.js:63 function"},
{(const void*)w16903, "shophome.js:136 at"},
{(const void*)w16932, "shopshed.js:5 S19"},
{(const void*)w16992, "shopshed.js:94 loader"},
{(const void*)w16998, "shopshed.js:101 screen4"},
{(const void*)w17122, "shoplife.js:23 function"},
{(const void*)w17177, "shoplife.js:39 at"},
{(const void*)g17280, "shopsound.js:32 some2"}, {(const void*)w17280, "shopsound.js:32 some2"},
{(const void*)w17331, "shop.js:47 function"},
{(const void*)w17419, "shopview.js:18 sound"},
{(const void*)w17536, "shopbig.js:62 play"},
{(const void*)w17544, "shopfilm.js:26 go"},
{(const void*)w17713, "firstevening.js:93 bake"},
{(const void*)f17810, "tin.js:53 make6"},
{(const void*)w17891, "lastweek.js:91 shine"},
{(const void*)w17936, "weekcard.js:77 clock"},
{(const void*)w17943, "weekcard.js:84 throw"},
{(const void*)w18064, "weekcard.js:166 back"},
{(const void*)w18066, "weekcard.js:166 function"},
{(const void*)w18094, "weekcard.js:183 live"},
{(const void*)w18147, "careerview.js:71 function"},
{(const void*)w18150, "careerview.js:76 lands"},
{(const void*)w18169, "careerview.js:106 function"},
{(const void*)w18178, "careerview.js:122 began"},
{(const void*)w18205, "careerview.js:156 steps_"},
{(const void*)w18262, "careerview.js:215 thumbs"},
{(const void*)w18274, "careerview.js:230 slip"},
{(const void*)w18313, "main.js:37 function"},
{(const void*)w18394, "main.js:231 crank6"},
{(const void*)w18396, "main.js:232 easy"},
{(const void*)w18449, "main.js:284 fixed2"},
{(const void*)w18553, "main.js:374 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
