#include "game.hpp"
// chop 9106
Value f134(Value here3_7218, Value t_7219) { Globals& G = *now_; 
double h4_7220 = Jmod((Jmod(num(t_7219), 24.0) + 24.0), 24.0); double day17_7221 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7220 - 14.8) / 4.3), 2.0))))); Value v_7222 = ({ const Value t1558 = get(here3_7218, NM(285), SITE(1019)); !t1558.none() ? t1558 : Value(2.0); }); Value k_7223 = ({ const Value t1559[] = {Value(day17_7221), Value(1.0), ({ const Value t1560[] = {v_7222, Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t1560, uint32_t(3)); })}; call(G.mix_26, undefined, t1559, uint32_t(3)); });
return ({ const Value t1561[] = {({ const Value t1562[] = {Value(({ double t1564 = (num(v_7222) * num(k_7223)); (t1564 + (0.5 * num(({ const Value t1563 = get(here3_7218, NM(69), SITE(1020)); truthy(t1563) ? t1563 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_28, undefined, t1562, uint32_t(3)); })}; call(G.clamp_25, undefined, t1561, uint32_t(1)); });
}
// at11 9120
Value f136(Value o_7237, double a2_7238, Value view10_7231, Value box10_7228, double w_7233, Value f3_7230, Value K_7224, Value here3_7226) { Globals& G = *now_; 
double d_7239 = (num(get(o_7237, NM(293), SITE(1042))) - num(view10_7231));
(void)(d_7239 = ({ double t1576 = d_7239; (t1576 - ({ double t1575 = G.TAU8_318; (t1575 * Jround(({ double t1574 = d_7239; (t1574 / G.TAU8_318); }))); })); }));
return listed({({ Value t1581 = add(get(box10_7228, NM(0), SITE(1043)), Value((w_7233 / 2.0))); add(t1581, Value((num(f3_7230) * (truthy(({ Value t1579; t1579 = ({ const Value t1580 = get(K_7224, NM(92), SITE(1044)); if (t1580.none()) goto L1578; get(t1580, NM(40), SITE(1045)); }); L1578: t1579; })) ? d_7239 : std::tan(num(({ const Value t1577[] = {Value(d_7239), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t1577, uint32_t(3)); }))))))); }), Value(({ double t1583 = (a2_7238 * (1.0 - num(({ const Value t1582[] = {Value(std::fabs(d_7239)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t1582, uint32_t(3)); })))); (t1583 * (1.0 - (num(get(here3_7226, NM(159), SITE(1046))) * 0.9))); }))});
}
// function 11742
Value w209(const Call& c) { (void)c;      
return Value(0.0);
}
// step3 17159
Value f381(Value s2_8833, Value t_8834, Value at11_8310, Box* find_8290, Box* sky2_8305, Box* windAt_8308, Box* land_8252, Box* self2_8316, Box* here3_8289, Box* seed2_8250, Box* of2_8304, Box* day0_8258, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* blend3_8294, Box* REG_8253, Box* EDGE4_8293) { if (missing(t_8834)) t_8834 = Value(12.0); 
Value a2_8835 = f309(s2_8833, t_8834, find_8290, sky2_8305, windAt_8308, land_8252, self2_8316, here3_8289, seed2_8250, of2_8304, day0_8258, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286, blend3_8294, REG_8253, EDGE4_8293);
return listed({get(a2_8835, NM(364), SITE(3117)), get(a2_8835, NM(338), SITE(3118)), get(a2_8835, NM(70), SITE(3119)), ({ const Value t4757 = get(a2_8835, NM(484), SITE(3120)); !t4757.none() ? t4757 : get(a2_8835, NM(463), SITE(3121)); }), get(a2_8835, NM(237), SITE(3122))});
}
Value w381(const Call& c) { (void)c; const Value at11_8310 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8305 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8308 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8316 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f381(c[0], c[1], at11_8310, find_8290, sky2_8305, windAt_8308, land_8252, self2_8316, here3_8289, seed2_8250, of2_8304, day0_8258, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286, blend3_8294, REG_8253, EDGE4_8293)); }
// y 21363
double f454(Value h4_9435, Value K_9390, double g_9407) { 
return ({ Value t6246 = get(K_9390, NM(574), SITE(4319)); (num(t6246) - ((num(h4_9435) - num(get(K_9390, NM(575), SITE(4320)))) * g_9407)); });
}
// area5 21961
Value f480(Value p_9681, Value col_9682, Value ink_9683, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597, Value got_9617) { if (missing(ink_9683)) ink_9683 = Value(true); 
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6669 = c2_9590; invoke(t6669, NM(132), SITE(4574), nullptr, uint32_t(0)); });
(void)({ const Value t6670 = p_9681; ({ const Value t6671[] = {Value(function(w481, "", 2, {c2_9590}, 2))}; invoke(t6670, NM(12), SITE(4575), t6671, uint32_t(1)); }); });
(void)({ const Value t6672 = c2_9590; invoke(t6672, NM(137), SITE(4576), nullptr, uint32_t(0)); });
(void)({ const Value t6673 = col_9682; set(c2_9590, NM(49), t6673, SITE(4577)); t6673; });
(void)({ const Value t6674 = c2_9590; invoke(t6674, NM(134), SITE(4578), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6675 = ink_9683; !truthy(t6675) ? t6675 : Value(big3_9603); }))) {
{
(void)({ const Value t6676 = line8_9600; set(c2_9590, NM(131), t6676, SITE(4579)); t6676; });
(void)({ const double t6677 = (0.8 * w_9597); set(c2_9590, NM(135), Value(t6677), SITE(4580)); t6677; });
(void)({ const Value t6678 = c2_9590; invoke(t6678, NM(136), SITE(4581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w480(const Call& c) { (void)c; const Value c2_9590 = c.fn->held_()[0]; const bool big3_9603 = truthy(c.fn->held_()[1]); const Value line8_9600 = c.fn->held_()[2]; const double w_9597 = num(c.fn->held_()[3]); const Value got_9617 = c.fn->held_()[4]; return Value(f480(c[0], c[1], c[2], c2_9590, big3_9603, line8_9600, w_9597, got_9617)); }
// cig 22340
Value w512(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value time_9749 = c.fn->held_()[4]; const Value disc_9746 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ Value t7038 = listed({listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.07)), add(y_9751, Value(0.03))})}); f495(t7038, 0.018, ({ const Value t7037[] = {TX(340)}; call(tint4_9742, undefined, t7037, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7039 = c2_9739; invoke(t7039, NM(54), SITE(4812), nullptr, uint32_t(0)); });
{ double i_9776 = 0.0;
for (; (i_9776 < 4.0); (i_9776 = (i_9776 + 1.0))) {
{
Value u_9777 = f45(time_9749, 0.3, i_9776, Value(4.0), undefined);
(void)({ const double t7041 = (0.22 * (1.0 - num(u_9777))); set(c2_9739, NM(151), Value(t7041), SITE(4813)); t7041; });
(void)({ const Value t7042[] = {({ Value t7045 = add(x_9750, Value(0.08)); add(t7045, Value((0.08 * num(({ const Value t7043[] = {Value(({ double t7044 = (num(u_9777) * 5.0); (t7044 + i_9776); }))}; call(G.sin2_668, undefined, t7043, uint32_t(1)); }))))); }), ({ Value t7046 = add(y_9751, Value(0.05)); add(t7046, Value((num(u_9777) * 0.6))); }), Value((0.03 + (0.07 * num(u_9777)))), ({ const Value t7047[] = {TX(341)}; call(tint4_9742, undefined, t7047, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7042, uint32_t(5)); });
}
} }
(void)({ const Value t7048 = c2_9739; invoke(t7048, NM(61), SITE(4814), nullptr, uint32_t(0)); });
return undefined;
}
// cuffs 22494
Value w553(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
(void)({ const Value t7202[] = {add(x_9750, Value(0.05)), y_9751, Value(0.04), ({ const Value t7203[] = {TX(377)}; call(tint4_9742, undefined, t7203, uint32_t(1)); })}; call(disc_9746, undefined, t7202, uint32_t(4)); });
return undefined;
}
// function 23404
Value w619(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_10092 = c.fn->held_()[1];  Value g2_10093 = c[0]; 
Value k2_10094 = c2_9824->v;
(void)(c2_9824->v = g2_10093);
(void)call(f3_10092, undefined, nullptr, uint32_t(0));
(void)(c2_9824->v = k2_10094);
return undefined;
}
// run9 26732
Value f728(Value z_11080, double al_11081, double w_11082, Value c2_11050, double n3_11064, Value XS_11063, Value PX_11055, Value PY_11056, Value world_11051, Value css11_11052, Value mark_11069) { 
(void)({ const Value t11851 = c2_11050; invoke(t11851, NM(132), SITE(7606), nullptr, uint32_t(0)); });
{ double q2_11083 = 0.0;
for (; (q2_11083 <= n3_11064); (q2_11083 = (q2_11083 + 1.0))) {
{
Value X_11084 = element(XS_11063, q2_11083); Value Z5_11085 = ({ const Value t11853[] = {X_11084}; call(z_11080, undefined, t11853, uint32_t(1)); });
(void)({ const Value t11854 = c2_11050; const Value t11855 = element(t11854, (truthy(q2_11083) ? TX(87) : TX(88))); ({ const Value t11856[] = {({ const Value t11857[] = {X_11084, Z5_11085}; call(PX_11055, undefined, t11857, uint32_t(2)); }), ({ const Value t11858[] = {({ const Value t11859 = world_11051; ({ const Value t11860[] = {X_11084}; invoke(t11859, NM(338), SITE(7607), t11860, uint32_t(1)); }); }), Z5_11085}; call(PY_11056, undefined, t11858, uint32_t(2)); })}; call(t11855, t11854, t11856, uint32_t(2)); }); });
}
} }
(void)({ const Value t11862 = ({ const Value t11861[] = {mark_11069, Value(al_11081)}; call(css11_11052, undefined, t11861, uint32_t(2)); }); set(c2_11050, NM(131), t11862, SITE(7608)); t11862; });
(void)({ const double t11863 = w_11082; set(c2_11050, NM(135), Value(t11863), SITE(7609)); t11863; });
(void)({ const Value t11864 = c2_11050; invoke(t11864, NM(136), SITE(7610), nullptr, uint32_t(0)); });
return undefined;
}
// function 28267
Value w869(const Call& c) { (void)c;     Value S37_11652 = c[0]; 
return ({ Obj* t13625 = object(5); copyInto(t13625, ({ const Value t13626 = S37_11652; ({ const Value t13627[] = {TX(653)}; invoke(t13626, NM(877), SITE(8660), t13627, uint32_t(1)); }); })); t13625->put(NM(115), Value(2.0)); t13625->put(NM(116), TX(945)); t13625->put(NM(113), Value(1.0)); t13625->put(NM(623), TX(305)); Value{t13625}; });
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
// function 28700
Value w940(const Call& c) { (void)c;   const Value S37_11795 = c.fn->held_()[0];  Value a2_11797 = c[0]; Value i_11798 = c[1]; 
return ({ const Value t14551 = a2_11797; ({ const Value t14552[] = {add(Value((num(get(S37_11795, NM(0), SITE(9308))) - 1.0)), i_11798), get(S37_11795, NM(74), SITE(9309))}; invoke(t14551, NM(886), SITE(9310), t14552, uint32_t(2)); }); });
}
// function 28822
static Sleeper g965(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11846 = c.fn->held_()[0]; const Value S37_11839 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14806 = d_11846; ({ const Value t14807[] = {add(element(get(S37_11839, NM(288), SITE(9486)), 1.0), Value(7.0)), get(d_11846, NM(74), SITE(9487)), made(SHAPE(169), {Value(0.9)})}; invoke(t14806, NM(886), SITE(9488), t14807, uint32_t(3)); }); })});
(void)({ const bool t14808 = true; set(d_11846, NM(896), Value(t14808), SITE(9489)); t14808; });
co_return undefined;
}
Value w965(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g965(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30066
static Sleeper g1118(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12202 = c.fn->held_()[0]; const Value f3_12196 = c.fn->held_()[1]; const Value S37_12193 = c.fn->held_()[2];  
(void)({ const Value t17593 = TX(1132); set(b_12202, NM(914), t17593, SITE(11366)); t17593; });
(void)(co_await Each{({ const Value t17594 = b_12202; ({ const Value t17595[] = {({ Value t17598 = get(f3_12196, NM(0), SITE(11367)); add(t17598, ({ const Value t17596 = S37_12193; ({ const Value t17597[] = {Value((-1.8)), Value(1.4)}; invoke(t17596, NM(86), SITE(11368), t17597, uint32_t(2)); }); })); }), get(b_12202, NM(74), SITE(11369)), made(SHAPE(169), {Value(1.8)})}; invoke(t17594, NM(886), SITE(11370), t17595, uint32_t(3)); }); })});
(void)({ const Value t17599 = TX(1133); set(b_12202, NM(914), t17599, SITE(11371)); t17599; });
(void)({ const double t17600 = 1.0; set(b_12202, NM(727), Value(t17600), SITE(11372)); t17600; });
(void)(co_await Each{({ const Value t17601 = S37_12193; ({ const Value t17602[] = {({ const Value t17603 = S37_12193; ({ const Value t17604[] = {Value(2.0), Value(5.0)}; invoke(t17603, NM(86), SITE(11373), t17604, uint32_t(2)); }); })}; invoke(t17601, NM(822), SITE(11374), t17602, uint32_t(1)); }); })});
(void)({ const double t17605 = 0.0; set(b_12202, NM(727), Value(t17605), SITE(11375)); t17605; });
co_return undefined;
}
Value w1118(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1118(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30367
Value w1159(const Call& c) { (void)c;     Value q2_12273 = c[0]; 
return ({ const Value t18194 = q2_12273; ({ const Value t18195[] = {TX(743), Value(3.0)}; invoke(t18194, NM(890), SITE(11804), t18195, uint32_t(2)); }); });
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
// B8 32935
Value f1317(Value id_12789, double r_12790, Value o_12791, Value f3_12792, Value P14_12776, Value MO_12777) { 
return ({ const Value t21320[] = {id_12789, Value(r_12790), ({ Obj* t21321 = object(4); t21321->put(NM(868), MO_12777); t21321->put(NM(291), Value(1.0)); t21321->put(NM(463), Value(true)); copyInto(t21321, o_12791); Value{t21321}; }), f3_12792}; call(P14_12776, undefined, t21320, uint32_t(4)); });
}
// function 33233
Value w1366(const Call& c) { (void)c;     Value a2_12906 = c[0]; 
return ({ const Value t22079 = a2_12906; ({ const Value t22080[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t22079, NM(890), SITE(14284), t22080, uint32_t(3)); }); });
}
// T4 33398
Value f1393(Value x2_12986, Value z2_12987) { Globals& G = *now_; 
return ((less(z2_12987, Value(24.8), 1) && less(z2_12987, Value(26.0), 0)) ? ({ const Value t22348 = G.TABLES_895; ({ const Value t22349[] = {Value(function(w1394, "", 1, {x2_12986}, 2))}; invoke(t22348, NM(326), SITE(14464), t22349, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// plate5 37513
Value f1466(Value q2_13571, double W6_13529, double H5_13530, double s2_13525, double x02_13527, Value high4_13528) { 
Value c2_13572 = ({ const Value t23791 = global(NM(30), SITE(15620)); ({ const Value t23792[] = {TX(303)}; invoke(t23791, NM(591), SITE(15621), t23792, uint32_t(1)); }); });
(void)({ const double t23793 = W6_13529; set(c2_13572, NM(51), Value(t23793), SITE(15622)); t23793; });
(void)({ const double t23794 = H5_13530; set(c2_13572, NM(338), Value(t23794), SITE(15623)); t23794; });
Value x_13573 = ({ const Value t23795 = c2_13572; ({ const Value t23796[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t23795, NM(592), SITE(15624), t23796, uint32_t(2)); }); });
if (!truthy(q2_13571)) {
return ({ const Value t23797[] = {Value(((W6_13529 * H5_13530) * 4.0))}; construct(global(NM(1007), SITE(15625)), t23797, uint32_t(1)); });
}
(void)({ const Value t23798 = x_13573; ({ const Value t23799[] = {Value(s2_13525), Value(0.0), Value(0.0), Value((-s2_13525)), Value(((-x02_13527) * s2_13525)), Value((num(high4_13528) * s2_13525))}; invoke(t23798, NM(1008), SITE(15626), t23799, uint32_t(6)); }); });
(void)({ const Value t23800 = TX(1341); set(x_13573, NM(49), t23800, SITE(15627)); t23800; });
(void)({ const Value t23801 = x_13573; ({ const Value t23802[] = {q2_13571}; invoke(t23801, NM(134), SITE(15628), t23802, uint32_t(1)); }); });
return get(({ const Value t23803 = x_13573; ({ const Value t23804[] = {Value(0.0), Value(0.0), Value(W6_13529), Value(H5_13530)}; invoke(t23803, NM(1009), SITE(15629), t23804, uint32_t(4)); }); }), NM(594), SITE(15630));
}
// go4 40738
Value w1499(const Call& c) { (void)c;   Box* open10_13861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_13854 = c.fn->held_()[1];  Value x_13912 = c[0]; Value y_13913 = c[1]; 
if (truthy(open10_13861->v)) {
(void)({ const Value t24376 = p_13854; ({ const Value t24377[] = {x_13912, y_13913}; invoke(t24376, NM(138), SITE(16019), t24377, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24378 = p_13854; ({ const Value t24379[] = {x_13912, y_13913}; invoke(t24378, NM(139), SITE(16020), t24379, uint32_t(2)); }); });
(void)(open10_13861->v = Value(true));
}
}
return undefined;
}
// limb3 41125
Value f1533(Value s2_14166) { Globals& G = *now_; 
Value P14_14167 = ({ const Value t24825 = ({ const Value t24823 = s2_14166; ({ const Value t24824[] = {TX(183)}; invoke(t24823, NM(45), SITE(16265), t24824, uint32_t(1)); }); }); ({ const Value t24826[] = {G.num3_1100}; invoke(t24825, NM(41), SITE(16266), t24826, uint32_t(1)); }); }); Value n3_14168 = lengthOf(P14_14167, SITE(16267)); Value q2_14169 = Value(array()); Value p_14171 = construct(global(NM(342), SITE(16268)), nullptr, uint32_t(0));
{ double i_14176 = 0.0;
for (; ({ double t24828 = i_14176; (t24828 < (num(n3_14168) - 1.0)); }); (i_14176 = (i_14176 + 1.0))) {
{ double k_14177 = 0.0;
for (; (k_14177 < 8.0); (k_14177 = (k_14177 + 1.0))) {
{
double t_14178 = (k_14177 / 8.0); Value a2_14179 = f1534((i_14176 - 1.0), P14_14167, n3_14168); Value b_14180 = f1534(i_14176, P14_14167, n3_14168); Value c2_14181 = f1534((i_14176 + 1.0), P14_14167, n3_14168); Value d_14182 = f1534((i_14176 + 2.0), P14_14167, n3_14168);
(void)({ const Value t24830 = q2_14169; ({ const Value t24831[] = {({ const Value t24832 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24833[] = {Value(function(w1535, "", 1, {b_14180, c2_14181, a2_14179, Value(t_14178), d_14182}, 2))}; invoke(t24832, NM(41), SITE(16269), t24833, uint32_t(1)); }); })}; invoke(t24830, NM(5), SITE(16270), t24831, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t24834 = q2_14169; ({ const Value t24835[] = {element(P14_14167, (num(n3_14168) - 1.0))}; invoke(t24834, NM(5), SITE(16271), t24835, uint32_t(1)); }); });
double e_14173 = (num(lengthOf(q2_14169, SITE(16272))) - 1.0); double H5_14174 = (M_PI / 2.0);
(void)({ const Value t24836 = q2_14169; ({ const Value t24837[] = {Value(function(w1537, "", 2, {p_14171, Value(H5_14174), q2_14169}, 2))}; invoke(t24836, NM(12), SITE(16273), t24837, uint32_t(1)); }); });
(void)({ const Value t24838 = p_14171; ({ const Value t24839[] = {element(element(q2_14169, e_14173), 0.0), element(element(q2_14169, e_14173), 1.0), element(element(q2_14169, e_14173), 2.0), Value((f1536(Value(e_14173), q2_14169) + H5_14174)), Value((f1536(Value(e_14173), q2_14169) - H5_14174)), Value(true)}; invoke(t24838, NM(146), SITE(16274), t24839, uint32_t(6)); }); });
{ double i_14191 = e_14173;
for (; (i_14191 >= 0.0); (i_14191 = (i_14191 - 1.0))) {
{
const Value t24841 = listOf(element(q2_14169, i_14191)); Value x_14192 = element(t24841, 0.0); Value y_14193 = element(t24841, 1.0); Value r_14194 = element(t24841, 2.0);
(void)({ const Value t24842 = p_14171; ({ const Value t24843[] = {add(x_14192, Value((num(r_14194) * std::cos((f1536(Value(i_14191), q2_14169) - H5_14174))))), add(y_14193, Value((num(r_14194) * std::sin((f1536(Value(i_14191), q2_14169) - H5_14174)))))}; invoke(t24842, NM(138), SITE(16275), t24843, uint32_t(2)); }); });
}
} }
(void)({ const Value t24844 = p_14171; ({ const Value t24845[] = {element(element(q2_14169, 0.0), 0.0), element(element(q2_14169, 0.0), 1.0), element(element(q2_14169, 0.0), 2.0), Value((f1536(Value(0.0), q2_14169) - H5_14174)), Value((f1536(Value(0.0), q2_14169) + H5_14174)), Value(true)}; invoke(t24844, NM(146), SITE(16276), t24845, uint32_t(6)); }); });
(void)({ const Value t24846 = p_14171; invoke(t24846, NM(137), SITE(16277), nullptr, uint32_t(0)); });
return p_14171;
}
// function 41322
Value w1563(const Call& c) { Globals& G = *now_; (void)c;   const Value g_14330 = c.fn->held_()[0]; const Value lum2_14276 = c.fn->held_()[1]; const Value fill_14275 = c.fn->held_()[2]; const Value pale2_14278 = c.fn->held_()[3]; const Value own8_14331 = c.fn->held_()[4];  Value t_14332 = c[0]; Value n3_14333 = c[1]; 
return ({ const Value t25265 = g_14330; ({ const Value t25266[] = {t_14332, (less(lum2_14276, Value(0.2), 0) ? (truthy(n3_14333) ? ({ const Value t25267[] = {fill_14275, TX(1470), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_14333)}; call(G.mix4_1122, undefined, t25267, uint32_t(3)); }) : ({ const Value t25268[] = {fill_14275, pale2_14278, Value(0.16)}; call(G.mix4_1122, undefined, t25268, uint32_t(3)); })) : ({ const Value t25269[] = {own8_14331, TX(1471), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_14333)}; call(G.mix4_1122, undefined, t25269, uint32_t(3)); }))}; invoke(t25265, NM(226), SITE(16673), t25266, uint32_t(2)); }); });
}
// function 42746
Value w1644(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  Value p_14849 = c[0]; Value i_14850 = c[1]; 
return ({ const Value t26945 = c2_14664; const Value t26946 = element(t26945, (truthy(i_14850) ? TX(87) : TX(88))); ({ const Value t26947[] = {element(p_14849, 0.0), Value((({ Value t26948 = element(p_14849, 1.0); (num(t26948) - num(element(p_14849, 2.0))); }) - 1.0))}; call(t26946, t26945, t26947, uint32_t(2)); }); });
}
// function 44013
Value w1751(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15430 = c.fn->held_()[0];  Value i_15438 = c[0]; 
return ({ const Value t27792[] = {element(get(R3_15430, NM(1121), SITE(18398)), i_15438)}; call(G.farOf_43, undefined, t27792, uint32_t(1)); });
}
// fetchLive 46454
static Sleeper g1811(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place6_16486 = c[0]; Value t29534 = c[1]; if (t29534.undef()) t29534 = get(global(NM(1080), SITE(19308)), NM(1213), SITE(19309)); Value get_16487 = t29534; 
{ bool t29537 = false; Value t29536; try {
Value u_16488 = glue({TX(1605), get(place6_16486, NM(367), SITE(19310)), TX(1606), get(place6_16486, NM(1214), SITE(19311)), TX(1607)}); Value stop2_16489 = construct(global(NM(1215), SITE(19312)), nullptr, uint32_t(0)); Value k_16490 = ({ const Value t29538[] = {Value(function(w1812, "", 0, {stop2_16489}, 2)), Value(8000.0)}; call(global(NM(999), SITE(19313)), undefined, t29538, uint32_t(2)); }); Value r_16491 = (co_await Wait{({ const Value t29539[] = {u_16488, made(SHAPE(319), {get(stop2_16489, NM(1216), SITE(19314)), TX(1608), TX(1609)})}; call(get_16487, undefined, t29539, uint32_t(2)); })});
(void)({ const Value t29540[] = {k_16490}; call(global(NM(1219), SITE(19315)), undefined, t29540, uint32_t(1)); });
if (!truthy(get(r_16491, NM(1220), SITE(19316)))) {
co_return null;
}
Value d_16492 = (co_await Wait{({ const Value t29541 = r_16491; invoke(t29541, NM(1221), SITE(19317), nullptr, uint32_t(0)); })});
co_return f1814(d_16492);
}
 catch (Thrown& t29535) { t29537 = true; t29536 = t29535.v; } if (t29537) { 
co_return null;
} }
}
Value w1811(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1811(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48777
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value o_16809 = c[0]; 
return ({ const Value t30222[] = {({ const Value t30223 = L2_16621; ({ const Value t30224[] = {o_16809}; invoke(t30223, NM(229), SITE(19528), t30224, uint32_t(1)); }); }), ({ const Value t30225[] = {({ const Value t30226 = L2_16621; ({ const Value t30227[] = {o_16809}; invoke(t30226, NM(180), SITE(19529), t30227, uint32_t(1)); }); }), get(L2_16621, NM(207), SITE(19530)), Value(0.34)}; call(G.mixc_1313, undefined, t30225, uint32_t(3)); }), Value((0.85 * num(get(L2_16621, NM(1288), SITE(19531)))))}; call(G.mixc_1313, undefined, t30222, uint32_t(3)); });
}
// mouth 50745
Value f1897(Value X_17571, Value za_17572, Value zb_17573, Value Ha_17574, Value Hb_17575, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 

return listed({f1898((-3.4), za_17572, ({ const Value t32484[] = {Value((num(X_17571) - 3.4))}; call(Ha_17574, undefined, t32484, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898(3.4, za_17572, ({ const Value t32485[] = {add(X_17571, Value(3.4))}; call(Ha_17574, undefined, t32485, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898(3.4, zb_17573, ({ const Value t32486[] = {add(X_17571, Value(3.4))}; call(Hb_17575, undefined, t32486, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898((-3.4), zb_17573, ({ const Value t32487[] = {Value((num(X_17571) - 3.4))}; call(Hb_17575, undefined, t32487, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)});
}
// function 51161
Value w1932(const Call& c) { (void)c;      
return made(SHAPE(299), {({ const Value t33354 = ({ const Value t33353[] = {Value(512.0)}; construct(global(NM(1104), SITE(21585)), t33353, uint32_t(1)); }); ({ const Value t33355[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33354, NM(134), SITE(21586), t33355, uint32_t(1)); }); }), Value(array())});
}
// put5 51328
Value f1947(Value pick7_17948, Value col_17949, double al_17950, double from3_17951, Box* c2_17093, Value l_17919, Value name_17920, Box* WX_17147, Value line_2_17929, Value move__17928) { Globals& G = *now_; if (missing(from3_17951)) from3_17951 = 0.0; 
if ((al_17950 < 0.02)) {
return undefined;
}
bool any2_17952 = false;
(void)({ const Value t33522 = c2_17093->v; invoke(t33522, NM(132), SITE(21690), nullptr, uint32_t(0)); });
{ double i_17953 = 0.0;
for (; ({ double t33524 = i_17953; less(Value(t33524), lengthOf(l_17919, SITE(21691)), 0); }); (void)(i_17953 = (i_17953 + 5.0))) {
{
Value T5_17954 = element(l_17919, (i_17953 + 3.0));
if (less(T5_17954, Value((28.0 + from3_17951)), 0)) {
continue;
}
Value w2_17955 = ({ const Value t33525[] = {name_17920, element(l_17919, i_17953)}; call(G.workOf_259, undefined, t33525, uint32_t(2)); });
if (!truthy(w2_17955)) {
return undefined;
}
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33526 = WX_17147->v; ({ const Value t33527[] = {element(l_17919, (i_17953 + 1.0)), element(l_17919, (i_17953 + 4.0)), name_17920}; invoke(t33526, NM(411), SITE(21692), t33527, uint32_t(3)); }); }));
}
for (Walk t33528(({ const Value t33529[] = {w2_17955}; call(pick7_17948, undefined, t33529, uint32_t(1)); })); t33528.next();) { Value q2_17956 = t33528.now();
{
Value X_17957 = element(l_17919, (i_17953 + 1.0)); Value Y2_17958 = element(l_17919, (i_17953 + 2.0));
(void)(any2_17952 = true);
if (equal(get(c2_17093->v, NM(278), SITE(21693)), Value(true))) {
{
(void)({ const Value t33530 = c2_17093->v; ({ const Value t33531[] = {q2_17956, X_17957, Y2_17958, T5_17954, Value(1.0), G.BEND_1423}; invoke(t33530, NM(1311), SITE(21694), t33531, uint32_t(6)); }); });
continue;
}
}
{ double e_17959 = 0.0;
for (; ({ double t33533 = e_17959; less(Value(t33533), lengthOf(q2_17956, SITE(21695)), 0); }); (e_17959 = (e_17959 + 1.0))) {
{
Value y_17960 = element(element(q2_17956, e_17959), 1.0); Value x_17961 = add(X_17957, Value((num(({ Value t33534 = element(element(q2_17956, e_17959), 0.0); add(t33534, Value(((num(G.BEND_1423) * num(y_17960)) * num(y_17960)))); })) * num(T5_17954))));
if (truthy(e_17959)) { (void)({ const Value t33535 = line_2_17929; ({ const Value t33536[] = {c2_17093->v, x_17961, Value((num(Y2_17958) - (num(y_17960) * num(T5_17954))))}; invoke(t33535, NM(272), SITE(21696), t33536, uint32_t(3)); }); });
 } else { (void)({ const Value t33537 = move__17928; ({ const Value t33538[] = {c2_17093->v, x_17961, Value((num(Y2_17958) - (num(y_17960) * num(T5_17954))))}; invoke(t33537, NM(272), SITE(21697), t33538, uint32_t(3)); }); });
 }
}
} }
(void)(any2_17952 = true);
}
}
}
} }
if (any2_17952) {
{
(void)({ Value t33542 = c2_17093->v; ({ const Value t33541 = ({ const Value t33539[] = {col_17949, ({ const Value t33540[] = {Value(al_17950)}; call(G.clamp_25, undefined, t33540, uint32_t(1)); })}; call(G.css_1312, undefined, t33539, uint32_t(2)); }); set(t33542, NM(49), t33541, SITE(21698)); t33541; }); });
(void)({ const Value t33543[] = {Value(function(w1948, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t33543, uint32_t(1)); });
}
}
return undefined;
}
// keep 49910
Value w2120(const Call& c) { (void)c;   Box* K_19114 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19117 = c[0]; Value x_19118 = c[1]; Value y_19119 = c[2]; Value m3_19120 = c[3]; Value b_19121 = c[4]; Value f4_19122 = c[5]; Value mk_19123 = c[6]; 
return ({ const Value t36738[] = {K_19114->v, ({ Value t36740; t36740 = ({ const Value t36741 = mk_19123; if (t36741.none()) goto L36739; ({ const Value t36742[] = {K_19114->v}; call(t36741, undefined, t36742, uint32_t(1)); }); }); L36739: t36740; })}; call(f4_19122, undefined, t36738, uint32_t(2)); });
}
// X 53210
double f2191(Value x_19452, Box* s2_17116, Box* carX_17120, Box* dz_17106, Box* f3_17114, Value at11_19448) { 
return ({ Value t37090 = add(s2_17116->v, Value((({ double t37085 = (num(x_19452) - num(carX_17120->v)); (t37085 * num(add(Value(21.5), dz_17106->v))); }) / num(f3_17114->v)))); (num(t37090) - num(({ const Value t37089 = ({ Value t37087; t37087 = ({ const Value t37088 = at11_19448; if (t37088.none()) goto L37086; get(t37088, NM(81), SITE(23754)); }); L37086: t37087; }); truthy(t37089) ? t37089 : Value(0.0); }))); });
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
// r 56817
Value f2255(double n4_19851, Value o_19826) { Globals& G = *now_; 
return ({ const Value t38028[] = {get(o_19826, NM(72), SITE(24466)), Value(n4_19851)}; call(G.hash_29, undefined, t38028, uint32_t(2)); });
}
// haze2 56817
Value f2256(Value q2_19852, Value mixc12_19830, Value L2_19828, Value K_19821, Value z_19833) { Globals& G = *now_; 
return ({ const Value t38029[] = {q2_19852, get(L2_19828, NM(238), SITE(24467)), Value(({ double t38033 = (num(({ const Value t38030 = K_19821; ({ const Value t38031[] = {z_19833}; invoke(t38030, NM(256), SITE(24468), t38031, uint32_t(1)); }); })) * 0.8); (t38033 + (0.1 * num(({ const Value t38032[] = {z_19833, Value(1500.0), Value(9000.0)}; call(G.ease_28, undefined, t38032, uint32_t(3)); })))); }))}; call(mixc12_19830, undefined, t38029, uint32_t(3)); });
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
// foot7 58873
Value f2347(Value K2_20561, Value P15_20562, Value glow_2_20563, Value k_20524, Value W6_20522, Value H5_20523, Value tops2_20532) { Globals& G = *now_; 
if (equal(k_20524, Value(6.0))) {
for (Walk t39338(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t39338.next();) { const Value t39339 = listOf(t39338.now()); Value a2_20564 = element(t39339, 0.0); Value h4_20565 = element(t39339, 1.0);
{
double w_20566 = 0.32; double d_20567 = ((w_20566 * 0.3) * num(W6_20522));
(void)({ const Value t39340[] = {K2_20561, P15_20562, listed({listed({Value((num(W6_20522) * num(a2_20564))), Value(0.0)}), listed({Value((num(W6_20522) * num(a2_20564))), Value(((num(H5_20523) * num(h4_20565)) - d_20567))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value((w_20566 * 0.2)))))), Value((num(H5_20523) * num(h4_20565)))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value((w_20566 * 0.8)))))), Value((num(H5_20523) * num(h4_20565)))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value(w_20566))))), Value(((num(H5_20523) * num(h4_20565)) - d_20567))}), listed({Value((num(W6_20522) * num(add(a2_20564, Value(w_20566))))), Value(0.0)})}), glow_2_20563, Value(0.42)}; call(G.LIT3_1656, undefined, t39340, uint32_t(5)); });
}
}
} else {
(void)({ const Value t39341[] = {K2_20561, P15_20562, ({ Arr* t39342 = array(3); t39342->push(listed({Value(0.0), Value(0.0)})); spread(t39342, ({ const Value t39343 = tops2_20532; ({ const Value t39344[] = {Value(function(w2348, "", 1, {W6_20522, H5_20523}, 2))}; invoke(t39343, NM(41), SITE(25232), t39344, uint32_t(1)); }); })); t39342->push(listed({W6_20522, Value(0.0)})); Value{t39342}; }), glow_2_20563, Value(0.42)}; call(G.LIT3_1656, undefined, t39341, uint32_t(5)); });
}
return undefined;
}
// leg3 64409
Value f2444(double e_21138, Value q2_21139, double roll4_21133, Value P14_21132, Value tint4_21135) { 
double a2_21140 = (((-roll4_21133) / 0.9) + e_21138); Value f3_21141 = listed({Value((0.05 + (0.17 * std::cos(a2_21140)))), Value((0.36 + (0.17 * std::sin(a2_21140))))}); Value h4_21142 = listed({Value((-0.2)), Value(0.98)}); double d_21143 = ({ double t40688 = ({ Value t40686 = element(f3_21141, 0.0); (num(t40686) - num(element(h4_21142, 0.0))); }); Jhypot(t40688, ({ Value t40687 = element(f3_21141, 1.0); (num(t40687) - num(element(h4_21142, 1.0))); })); }); double u_21144 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_21143 * d_21143) / 4.0)))) / d_21143); Value k_21145 = listed({Value(({ double t40691 = (num(({ Value t40689 = element(h4_21142, 0.0); add(t40689, element(f3_21141, 0.0)); })) / 2.0); (t40691 - (({ Value t40690 = element(f3_21141, 1.0); (num(t40690) - num(element(h4_21142, 1.0))); }) * u_21144)); })), Value(({ double t40694 = (num(({ Value t40692 = element(h4_21142, 1.0); add(t40692, element(f3_21141, 1.0)); })) / 2.0); (t40694 + (({ Value t40693 = element(f3_21141, 0.0); (num(t40693) - num(element(h4_21142, 0.0))); }) * u_21144)); }))});
(void)({ const Value t40695 = P14_21132; ({ const Value t40696[] = {listed({listed({h4_21142, k_21145, f3_21141})}), q2_21139, Value((0.13 * num(get(P14_21132, NM(191), SITE(26091)))))}; invoke(t40695, NM(205), SITE(26092), t40696, uint32_t(3)); }); });
(void)({ const Value t40697 = P14_21132; ({ const Value t40698[] = {listed({listed({listed({Value((num(element(f3_21141, 0.0)) - 0.06)), element(f3_21141, 1.0)}), listed({add(element(f3_21141, 0.0), Value(0.14)), element(f3_21141, 1.0)})})}), ({ const Value t40699[] = {TX(1825)}; call(tint4_21135, undefined, t40699, uint32_t(1)); }), Value((0.08 * num(get(P14_21132, NM(191), SITE(26093)))))}; invoke(t40697, NM(205), SITE(26094), t40698, uint32_t(3)); }); });
return undefined;
}
// function 65297
Value w2474(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21349 = c.fn->held_()[0]; const Value P14_21354 = c.fn->held_()[1]; const Value X_21350 = c.fn->held_()[2]; const Value z_21351 = c.fn->held_()[3]; const Value i_21352 = c.fn->held_()[4];   
(void)f2457(K_21349, P14_21354, 4.4, 0.9);
(void)({ const Value t41162[] = {K_21349, ({ const Value t41163 = P14_21354; ({ const Value t41164[] = {Value((-3.0))}; invoke(t41163, NM(76), SITE(26354), t41164, uint32_t(1)); }); }), ({ const Value t41165 = P14_21354; ({ const Value t41166[] = {Value(1.7)}; invoke(t41165, NM(198), SITE(26355), t41166, uint32_t(1)); }); }), Value((3.0 * num(get(P14_21354, NM(191), SITE(26356))))), G.WARM9_1825, Value((0.35 * num(get(get(K_21349, NM(190), SITE(26357)), NM(179), SITE(26358)))))}; call(G.glow_1570, undefined, t41162, uint32_t(6)); });
(void)({ const Value t41167 = K_21349; ({ const Value t41168[] = {add(X_21350, Value(5.7)), z_21351, ({ Obj* t41169 = object(4); copyInto(t41169, ({ const Value t41170 = K_21349; ({ const Value t41171[] = {i_21352}; invoke(t41170, NM(323), SITE(26359), t41171, uint32_t(1)); }); })); t41169->put(NM(84), TX(847)); t41169->put(NM(512), TX(1833)); t41169->put(NM(85), Value((-1.0))); Value{t41169}; })}; invoke(t41167, NM(96), SITE(26360), t41168, uint32_t(3)); }); });
(void)({ const Value t41172 = K_21349; ({ const Value t41173[] = {add(X_21350, Value(3.0)), z_21351, ({ Obj* t41174 = object(4); copyInto(t41174, ({ const Value t41175 = K_21349; ({ const Value t41176[] = {add(i_21352, Value(1.0))}; invoke(t41175, NM(323), SITE(26361), t41176, uint32_t(1)); }); })); t41174->put(NM(84), TX(847)); t41174->put(NM(512), TX(1833)); t41174->put(NM(85), Value(1.0)); Value{t41174}; })}; invoke(t41172, NM(96), SITE(26362), t41173, uint32_t(3)); }); });
(void)({ const Value t41177[] = {K_21349, P14_21354, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_1832, undefined, t41177, uint32_t(6)); });
return undefined;
}
// function 67160
Value w2543(const Call& c) { (void)c;   const Value K_21840 = c.fn->held_()[0]; const Value X_21846 = c.fn->held_()[1]; const Value i_21844 = c.fn->held_()[2];   
{ double j_21893 = 0.0;
for (; (j_21893 < 4.0); (j_21893 = (j_21893 + 1.0))) {
(void)({ const Value t42235 = K_21840; ({ const Value t42236[] = {({ Value t42237 = add(X_21846, Value(2.0)); add(t42237, Value((j_21893 * 1.5))); }), Value(59.4), ({ Obj* t42238 = object(4); copyInto(t42238, ({ const Value t42239 = K_21840; ({ const Value t42240[] = {Value(double(i32(num(add(i_21844, Value(j_21893)))) & i32(1023.0)))}; invoke(t42239, NM(323), SITE(27037), t42240, uint32_t(1)); }); })); t42238->put(NM(84), (truthy(double(i32(j_21893) & i32(1.0))) ? TX(847) : TX(48))); t42238->put(NM(512), TX(909)); t42238->put(NM(85), Value((truthy(double(i32(j_21893) & i32(1.0))) ? (-1.0) : 1.0))); Value{t42238}; })}; invoke(t42235, NM(96), SITE(27038), t42236, uint32_t(3)); }); });
} }
return undefined;
}
// path4 67574
Value f2556(double a0_21981, double a1_21982, double v0_21983, double v1_21984, Value c2_21935, Value l1_21964, Value r12_21965, Value l2_21966, Value r22_21967, Value ya_21968, Value yb_21969, Value yc_21970, Value yd_21971) { 
(void)({ const Value t42400 = c2_21935; invoke(t42400, NM(132), SITE(27153), nullptr, uint32_t(0)); });
(void)({ const Value t42401 = c2_21935; ({ Arr* t42402 = array(1); spread(t42402, f2555(a0_21981, v0_21983, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42402r = invoke(t42401, NM(139), SITE(27154), t42402->a, uint32_t(t42402->n)); keep(t42402); t42402r; }); });
(void)({ const Value t42403 = c2_21935; ({ Arr* t42404 = array(1); spread(t42404, f2555(a1_21982, v0_21983, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42404r = invoke(t42403, NM(138), SITE(27155), t42404->a, uint32_t(t42404->n)); keep(t42404); t42404r; }); });
(void)({ const Value t42405 = c2_21935; ({ Arr* t42406 = array(1); spread(t42406, f2555(a1_21982, v1_21984, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42406r = invoke(t42405, NM(138), SITE(27156), t42406->a, uint32_t(t42406->n)); keep(t42406); t42406r; }); });
(void)({ const Value t42407 = c2_21935; ({ Arr* t42408 = array(1); spread(t42408, f2555(a0_21981, v1_21984, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)); const Value t42408r = invoke(t42407, NM(138), SITE(27157), t42408->a, uint32_t(t42408->n)); keep(t42408); t42408r; }); });
(void)({ const Value t42409 = c2_21935; invoke(t42409, NM(137), SITE(27158), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 68045
bool f2606(double X_22367, Value K_22348) { 
return less(({ const Value t43170 = get(K_22348, NM(90), SITE(27636)); ({ const Value t43171[] = {Value(X_22367), Value(function(w2607, "", 1, {}, 2))}; invoke(t43170, NM(266), SITE(27637), t43171, uint32_t(2)); }); }), Value(0.5), 1);
}
// path4 68045
Value f2608(double up6_22369, Value c2_22361, Value N8_22352, Value i0_22351, Value dx_22354, Value x02_22353, Value SP_22355, Value Y_22356, double m3_22364, Value K_22348) { 
bool p_22370 = false;
(void)({ const Value t43172 = c2_22361; invoke(t43172, NM(132), SITE(27639), nullptr, uint32_t(0)); });
{ double i_22371 = 0.0;
for (; less(Value(i_22371), N8_22352, 0); (i_22371 = (i_22371 + 1.0))) {
{
if (!f2606((num(add(i0_22351, Value(i_22371))) * num(dx_22354)), K_22348)) {
{
(void)(p_22370 = false);
continue;
}
}
(void)({ const Value t43174 = c2_22361; const Value t43175 = element(t43174, (p_22370 ? TX(87) : TX(88))); ({ const Value t43176[] = {add(x02_22353, Value((i_22371 * num(SP_22355)))), Value((num(element(Y_22356, i_22371)) - (up6_22369 * m3_22364)))}; call(t43175, t43174, t43176, uint32_t(2)); }); });
(void)(p_22370 = true);
}
} }
return undefined;
}
// function 70107
Value w2651(const Call& c) { (void)c;     Value q2_22827 = c[0]; 
return ({ const Value t44180 = get(q2_22827, NM(1531), SITE(28227)); truthy(t44180) ? t44180 : Value(0.0); });
}
// function 70510
Value w2687(const Call& c) { (void)c;   const Value s2_23110 = c.fn->held_()[0];  Value q2_23135 = c[0]; 
return Value(((equal(get(q2_23135, NM(9), SITE(28579)), TX(97)) && less(Value((num(get(q2_23135, NM(81), SITE(28580))) - 900.0)), s2_23110, 0)) && less(add(get(q2_23135, NM(82), SITE(28581)), Value(900.0)), s2_23110, 1)));
}
// r 76150
Value f2756(double e_23813, Value world_23793, Value n3_23784, Box* i_23804) { Globals& G = *now_; 
return ({ const Value t46268[] = {get(world_23793, NM(72), SITE(29378)), Value(((1730.0 + e_23813) + (num(n3_23784) * 7.0))), i_23804->v}; call(G.hash_29, undefined, t46268, uint32_t(3)); });
}
// function 78598
Value w2823(const Call& c) { (void)c;   const double a2_24430 = num(c.fn->held_()[0]); const double b_24431 = num(c.fn->held_()[1]);  Value __24432 = c[0]; Value e_24433 = c[1]; 
return listed({listed({Value((a2_24430 + ((num(e_24433) * (b_24431 - a2_24430)) / 14.0))), Value(3.3)}), listed({Value((a2_24430 + ((num(e_24433) * (b_24431 - a2_24430)) / 14.0))), Value(4.2)})});
}
// function 78641
Value w2826(const Call& c) { (void)c;     Value v_24469 = c[0]; 
return Value(((num(v_24469) * 0.6) + 70.0));
}
// function 83229
Value w2889(const Call& c) { (void)c;     Value v2_24960 = c[0]; 
return Value((num(v2_24960) * 0.7));
}
// clear 84642
bool f3042(double X_25927, Value t_25910) { 
return !truthy(({ const Value t51334 = get(t_25910, NM(1348), SITE(32359)); ({ const Value t51335[] = {Value(function(w3043, "", 1, {Value(X_25927)}, 2))}; invoke(t51334, NM(8), SITE(32360), t51335, uint32_t(1)); }); }));
}
// nearGlass 84894
Value f3070(Value K_26107) { Globals& G = *now_; 
Value t_26108 = ({ const Value t51708[] = {get(K_26107, NM(90), SITE(32641)), get(K_26107, NM(81), SITE(32642))}; call(G.underAt_2339, undefined, t51708, uint32_t(2)); });
if (truthy(t_26108)) {
{
for (Walk t51709(get(t_26108, NM(1348), SITE(32643))); t51709.next();) { Value h4_26109 = t51709.now();
if ((({ Value t51710 = get(h4_26109, NM(169), SITE(32644)); less(t51710, get(K_26107, NM(88), SITE(32645)), 1); }) && ({ Value t51711 = get(h4_26109, NM(100), SITE(32646)); less(t51711, get(K_26107, NM(89), SITE(32647)), 0); }))) {
(void)f3062(K_26107, ({ const Value t51712[] = {get(K_26107, NM(90), SITE(32648)), h4_26109}; call(G.hallPlace_2421, undefined, t51712, uint32_t(2)); }));
}
}
}
}
for (Walk t51713(({ const Value t51714[] = {get(K_26107, NM(90), SITE(32649)), get(K_26107, NM(88), SITE(32650)), get(K_26107, NM(89), SITE(32651))}; call(G.domesNear_2350, undefined, t51714, uint32_t(3)); })); t51713.next();) { Value d_26110 = t51713.now();
(void)f3062(K_26107, ({ const Value t51715[] = {get(K_26107, NM(90), SITE(32652)), d_26110}; call(G.domePlace_2422, undefined, t51715, uint32_t(2)); }));
}
for (Walk t51716(({ const Value t51717[] = {get(K_26107, NM(90), SITE(32653)), Value((num(get(K_26107, NM(81), SITE(32654))) - 60.0)), add(get(K_26107, NM(81), SITE(32655)), Value(60.0))}; call(G.domesNear_2350, undefined, t51717, uint32_t(3)); })); t51716.next();) { Value d_26111 = t51716.now();
(void)f3048(K_26107, ({ const Value t51718[] = {get(K_26107, NM(90), SITE(32656)), d_26111}; call(G.domePlace_2422, undefined, t51718, uint32_t(2)); }), TX(659));
}
return undefined;
}
// r 85001
Value f3093(Value i_26187, Value seed2_26178, Value k_26182, double n3_26183) { Globals& G = *now_; 
return ({ const Value t51830[] = {seed2_26178, add(Value((7900.0 + (num(k_26182) * 20.0))), i_26187), Value(n3_26183)}; call(G.hash_29, undefined, t51830, uint32_t(3)); });
}
Value w3093(const Call& c) { (void)c; const Value seed2_26178 = c.fn->held_()[0]; const Value k_26182 = c.fn->held_()[1]; const double n3_26183 = num(c.fn->held_()[2]); return Value(f3093(c[0], seed2_26178, k_26182, n3_26183)); }
// function 85236
Value w3106(const Call& c) { (void)c;   const double r_26336 = num(c.fn->held_()[0]); const Value li_26338 = c.fn->held_()[1];  Value g_26339 = c[0]; 
return f3099(g_26339, r_26336, li_26338);
}
// wob 88949
double f3244(Value i_27439, Value sd_27414, Value n3_27397, Value i0_27399, Value dx_27402, Value z_27398) { Globals& G = *now_; 
return (0.35 * num(({ const Value t54531[] = {sd_27414, add(Value(3510.0), n3_27397), Value(({ double t54532 = (num(add(i0_27399, i_27439)) * num(dx_27402)); (t54532 / (30.0 + (num(z_27398) * 0.1))); }))}; call(G.noise_30, undefined, t54531, uint32_t(3)); })));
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
// put5 89669
Value f3304(Value K2_27976, Value P15_27977, double x_27966, double g_27938, Box* e_27971, double hh_27968, double SW_27947, Value s2_27929, bool white2_27972, Value q2_27973, Value on13_27943, bool tired2_27974) { Globals& G = *now_; 
return ({ const Value t55713[] = {K2_27976, P15_27977, Value(x_27966), Value(((g_27938 + 0.3) + (num(e_27971->v) * hh_27968))), Value(SW_27947), Value((hh_27968 - 0.14)), ({ const Value t55714[] = {get(G.WORD_2636, NM(969), SITE(35037)), ({ const Value t55715[] = {s2_27929, e_27971->v, Value(63.0)}; call(G.hash_29, undefined, t55715, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55714, uint32_t(2)); }), (white2_27972 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_27973), made(SHAPE(517), {Value(true), Value((num(on13_27943) * (tired2_27974 ? (0.4 + (0.6 * (less(({ const Value t55716[] = {Value(std::floor((num(get(K2_27976, NM(94), SITE(35038))) * 6.0))), s2_27929}; call(G.hash_29, undefined, t55716, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_27972 ? q2_27973 : null), Value((white2_27972 ? 0.0 : (truthy(double(i32(num(e_27971->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate2_2645, undefined, t55713, uint32_t(9)); });
}
Value w3304(const Call& c) { (void)c; const double x_27966 = num(c.fn->held_()[0]); const double g_27938 = num(c.fn->held_()[1]); Box* e_27971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_27968 = num(c.fn->held_()[3]); const double SW_27947 = num(c.fn->held_()[4]); const Value s2_27929 = c.fn->held_()[5]; const bool white2_27972 = truthy(c.fn->held_()[6]); const Value q2_27973 = c.fn->held_()[7]; const Value on13_27943 = c.fn->held_()[8]; const bool tired2_27974 = truthy(c.fn->held_()[9]); return Value(f3304(c[0], c[1], x_27966, g_27938, e_27971, hh_27968, SW_27947, s2_27929, white2_27972, q2_27973, on13_27943, tired2_27974)); }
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
// function 90865
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_28722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_28710 = c.fn->held_()[1]; const Value P14_28713 = c.fn->held_()[2]; const Value d_28725 = c.fn->held_()[3]; const double k_28723 = num(c.fn->held_()[4]); const double y_28724 = num(c.fn->held_()[5]); const Value s2_28717 = c.fn->held_()[6];   
if (!truthy(q2_28722->v)) {
return undefined;
}
(void)({ const Value t57788[] = {K_28710, P14_28713, Value((((num(d_28725) * 4.5) * k_28723) - (0.8 * k_28723))), Value(((3.4 * k_28723) + y_28724)), Value((1.6 * k_28723)), Value((1.0 * k_28723)), ({ const Value t57789[] = {({ const Value t57790 = get(G.WORD_2636, NM(826), SITE(36004)); ({ const Value t57791[] = {Value(function(w3417, "", 1, {}, 2))}; invoke(t57790, NM(4), SITE(36005), t57791, uint32_t(1)); }); }), ({ const Value t57792[] = {s2_28717, q2_28722->v, add(d_28725, Value(2.0))}; call(G.hash_29, undefined, t57792, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t57789, uint32_t(2)); }), ({ Value t57794 = G.BAND_2626; element(t57794, ({ const Value t57793[] = {add(add(s2_28717, Value((num(q2_28722->v) * 2.0))), d_28725), Value(8.0)}; call(G.mod2_2693, undefined, t57793, uint32_t(2)); })); }), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t57788, uint32_t(9)); });
if (less(q2_28722->v, Value(5.0), 0)) {
(void)({ const Value t57795[] = {K_28710, P14_28713, Value(((num(d_28725) * 2.4) * k_28723)), Value(((6.0 * k_28723) + y_28724)), Value((0.7 * k_28723)), Value((0.9 * k_28723)), TX(26)}; call(G.chochin_2652, undefined, t57795, uint32_t(7)); });
}
return undefined;
}
// function 91112
Value w3437(const Call& c) { (void)c;     Value a2_28923 = c[0]; 
return listed({listed({a2_28923, Value(0.0)}), listed({a2_28923, Value(6.6)})});
}
// r 91353
Value f3456(double n3_29092, Value s2_29085) { Globals& G = *now_; 
return ({ const Value t58951[] = {s2_29085, Value(n3_29092), Value(85.0)}; call(G.hash_29, undefined, t58951, uint32_t(3)); });
}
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
// dim6 99809
Value f3793(Value q2_31250, double f3_31251) { 
return ({ const Value t62793 = q2_31250; ({ const Value t62794[] = {Value(function(w3794, "", 1, {Value(f3_31251)}, 2))}; invoke(t62793, NM(41), SITE(39232), t62794, uint32_t(1)); }); });
}
// at11 99891
Value f3802(Value u_31334, Value v_31335, Value p_31325, Value e_31326, Value X_31327, double w_31328, double m3_31324) { Globals& G = *now_; 
return listed({Value(({ double t62964 = ({ Value t62963 = element(p_31325, 0.0); (num(t62963) - num(element(e_31326, 0.0))); }); (t62964 + ((num(element(X_31327, 0.0)) * num(u_31334)) * w_31328)); })), Value((({ double t62966 = ({ Value t62965 = element(p_31325, 1.0); (num(t62965) - num(element(e_31326, 1.0))); }); (t62966 + (num(v_31335) * G.TALL6_3098)); }) - (6.0 / m3_31324))), Value(({ double t62968 = ({ Value t62967 = element(p_31325, 2.0); (num(t62967) - num(element(e_31326, 2.0))); }); (t62968 + ((num(element(X_31327, 2.0)) * num(u_31334)) * w_31328)); })), Value((0.5 + (num(u_31334) * 0.5))), Value((1.0 - num(v_31335)))});
}
// function 101764
Value w3816(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_31386 = c.fn->held_()[0]; const Value from3_31382 = c.fn->held_()[1]; const Value len_31381 = c.fn->held_()[2]; const Value turn4_31390 = c.fn->held_()[3]; const Value W6_31378 = c.fn->held_()[4]; const double reach5_31389 = num(c.fn->held_()[5]); const Value X_31379 = c.fn->held_()[6];  Value y_31413 = c[0]; 
return Value(({ Value t63054 = f3814(y_31413, 1.0, from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, reach5_31389, X_31379); Jmax(num(t63054), (truthy(corner4_31386) ? ({ Value t63053 = ({ const Value t63051[] = {corner4_31386, y_31413}; call(G.round8_3151, undefined, t63051, uint32_t(2)); }); (num(t63053) * num(({ const Value t63052 = get(corner4_31386, NM(459), SITE(39420)); !t63052.none() ? t63052 : element(element(get(corner4_31386, NM(6), SITE(39421)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 101824
Value w3840(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_31514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_31509 = c.fn->held_()[1]; const Value l_31507 = c.fn->held_()[2]; const Value e_31513 = c.fn->held_()[3];  Value v_31515 = c[0]; Value i_31516 = c[1]; 
while ((({ Value t63316 = h4_31514->v; less(t63316, Value((num(lengthOf(have2_31509, SITE(39556))) - 1.0)), 0); }) && less(element(have2_31509, add(h4_31514->v, Value(1.0))), i_31516, 2))) {
(h4_31514->v = Value((num(h4_31514->v) + 1.0)));
}
Value a2_31517 = element(have2_31509, h4_31514->v); Value b_31518 = element(have2_31509, ({ double t63317 = (num(lengthOf(have2_31509, SITE(39557))) - 1.0); Jmin(t63317, num(add(h4_31514->v, Value(1.0)))); }));
return ((less(i_31516, a2_31517, 2) || equal(a2_31517, b_31518)) ? element(element(l_31507, a2_31517), e_31513) : ({ const Value t63318[] = {element(element(l_31507, a2_31517), e_31513), element(element(l_31507, b_31518), e_31513), Value(({ double t63319 = (num(i_31516) - num(a2_31517)); (t63319 / (num(b_31518) - num(a2_31517))); }))}; call(G.mix_26, undefined, t63318, uint32_t(3)); }));
}
// bare6 102170
Value f3902(Value z_31843, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return element(({ const Value t64156 = Ol_31774; ({ const Value t64157[] = {({ const Value t64158[] = {z_31843, Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64158, uint32_t(3)); })}; invoke(t64156, NM(6), SITE(40050), t64157, uint32_t(1)); }); }), 0.0);
}
// U2 102281
Value f3919(Value p_31967, double dir_31959, double r_31958, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return ({ double t64225 = (dir_31959 * num(element(p_31967, 0.0))); f3916(Value(t64225), element(p_31967, 1.0), Value(r_31958), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 102789
Value w4034(const Call& c) { (void)c;     Value p_32553 = c[0]; 
return element(p_32553, 1.0);
}
// add9 119844
Value f4097(Value side7_32872, Value ends4_32873, Value body4_32874, Value trim_32875, Value o_32876, double mid6_32877, Value n3_32878, Value gl_32863, Value q2_32864, Value out7_32865) { Globals& G = *now_; 
Value sh2_32879 = ({ const Value t65796[] = {gl_32863, made(SHAPE(599), {side7_32872, ends4_32873, body4_32874, trim_32875, get(q2_32864, NM(349), SITE(40767)), o_32876})}; call(G.shape9_5874, undefined, t65796, uint32_t(2)); });
(void)eraseName(sh2_32879, NM(445));
(void)({ const Value t65798 = ({ const Value t65797 = get(get(sh2_32879, NM(1659), SITE(40768)), NM(1), SITE(40769)); !t65797.none() ? t65797 : get(sh2_32879, NM(1659), SITE(40770)); }); set(sh2_32879, NM(1659), t65798, SITE(40771)); t65798; });
(void)({ const Value t65800 = ({ const Value t65799 = get(get(sh2_32879, NM(1283), SITE(40772)), NM(1), SITE(40773)); !t65799.none() ? t65799 : get(sh2_32879, NM(1283), SITE(40774)); }); set(sh2_32879, NM(1283), t65800, SITE(40775)); t65800; });
(void)({ const double t65801 = mid6_32877; set(sh2_32879, NM(523), Value(t65801), SITE(40776)); t65801; });
(void)({ const Value t65802 = n3_32878; set(sh2_32879, NM(86), t65802, SITE(40777)); t65802; });
(void)({ const Value t65803 = get(ends4_32873, NM(545), SITE(40778)); set(sh2_32879, NM(545), t65803, SITE(40779)); t65803; });
(void)({ const Value t65804 = out7_32865; ({ const Value t65805[] = {sh2_32879}; invoke(t65804, NM(5), SITE(40780), t65805, uint32_t(1)); }); });
return undefined;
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
// function 141824
Value w4515(const Call& c) { (void)c;   const Value car3_34773 = c.fn->held_()[0];  Value x_34788 = c[0]; 
return Value(!equal(x_34788, car3_34773));
}
// function 142089
Value w4539(const Call& c) { (void)c;     Value x_34888 = c[0]; 
return get(x_34888, NM(1926), SITE(45394));
}
// function 143067
Value w4613(const Call& c) { (void)c;     Value p2_35122 = c[0]; 
return f4139(p2_35122, Value(22.0), made(SHAPE(745), {Value(0.0)}));
}
// function 143166
Value w4622(const Call& c) { (void)c;     Value p2_35189 = c[0]; 
for (Walk t72112(listed({Value(0.15), Value(0.85)})); t72112.next();) { Value a2_35190 = t72112.now();
(void)({ const Value t72113 = p2_35189; ({ const Value t72114[] = {add(a2_35190, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(2404), Value(0.02)}; invoke(t72113, NM(80), SITE(46030), t72114, uint32_t(6)); }); });
}
(void)({ const Value t72115 = p2_35189; ({ const Value t72116[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3532), Value(0.025)}; invoke(t72115, NM(156), SITE(46031), t72116, uint32_t(3)); }); });
(void)({ const Value t72117 = p2_35189; ({ const Value t72118[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3532), Value(0.025)}; invoke(t72117, NM(156), SITE(46032), t72118, uint32_t(3)); }); });
(void)({ const Value t72119 = p2_35189; ({ const Value t72120[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3532), Value(0.025)}; invoke(t72119, NM(156), SITE(46033), t72120, uint32_t(3)); }); });
return undefined;
}
// function 144453
Value w4740(const Call& c) { (void)c;     Value p2_35584 = c[0]; 
(void)({ const Value t72930 = p2_35584; ({ const Value t72931[] = {TX(3681), TX(3682)}; invoke(t72930, NM(755), SITE(46549), t72931, uint32_t(2)); }); });
{ double n3_35585 = 0.0;
for (; (n3_35585 < 11.0); (n3_35585 = (n3_35585 + 1.0))) {
(void)({ const Value t72933 = p2_35584; ({ const Value t72934[] = {listed({listed({Value((0.15 + (n3_35585 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_35585 * 0.3))), Value(0.33)})}), TX(3683), Value(0.01)}; invoke(t72933, NM(156), SITE(46550), t72934, uint32_t(3)); }); });
} }
(void)({ const Value t72935 = p2_35584; ({ const Value t72936[] = {Value(2.7), Value(0.18), Value(0.1), TX(3684), Value(0.0)}; invoke(t72935, NM(80), SITE(46551), t72936, uint32_t(5)); }); });
(void)({ const Value t72937 = p2_35584; ({ const Value t72938[] = {Value(2.7), Value(0.18), Value(0.06), TX(2275), Value(0.0)}; invoke(t72937, NM(80), SITE(46552), t72938, uint32_t(5)); }); });
(void)({ const Value t72939 = p2_35584; ({ const Value t72940[] = {Value(2.7), Value(0.18), Value(0.025), TX(3685), Value(0.0)}; invoke(t72939, NM(80), SITE(46553), t72940, uint32_t(5)); }); });
return undefined;
}
// function 144617
Value w4763(const Call& c) { (void)c;   const Value p2_35650 = c.fn->held_()[0];  const Value t73130 = listOf(c[0]); Value n3_35651 = element(t73130, 0.0); Value z_35652 = element(t73130, 1.0); Value i_35653 = c[1]; 
double a2_35654 = (0.1 + (num(i_35653) * 0.2));
(void)({ const Value t73131 = p2_35650; ({ const Value t73132[] = {Value(a2_35654), Value(0.4), Value(function(w4764, "", 1, {}, 2)), Value(0.0), Value((num(z_35652) * 0.8))}; invoke(t73131, NM(404), SITE(46644), t73132, uint32_t(5)); }); });
(void)({ const Value t73133 = p2_35650; ({ const Value t73134[] = {Value((a2_35654 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3708), TX(3709), Value(0.005)}; invoke(t73133, NM(97), SITE(46645), t73134, uint32_t(7)); }); });
(void)({ const Value t73135 = p2_35650; ({ const Value t73136[] = {n3_35651, Value(a2_35654), Value(0.03), Value(0.034), TX(3710)}; invoke(t73135, NM(93), SITE(46646), t73136, uint32_t(5)); }); });
return undefined;
}
// inG 145394
bool f4824(Value a2_35884, Value y_35885, double E2_35881, double W6_35857) { 
return (less(y_35885, Value(E2_35881), 0) || less(y_35885, Value(((E2_35881 + (((W6_35857 / 2.0) - std::fabs((num(a2_35884) - (W6_35857 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 146892
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_36211 = c.fn->held_()[0]; const Value i_36218 = c.fn->held_()[1]; const Value j_36219 = c.fn->held_()[2];  Value q2_36221 = c[0]; Value k_36222 = c[1]; 
return (truthy(k_36222) ? ({ Value t74859 = ({ const Value t74858[] = {element(element(Q_36211, i_36218), 1.0), element(element(Q_36211, j_36219), 1.0), Value(0.3)}; call(G.mix24_4559, undefined, t74858, uint32_t(3)); }); add(t74859, Value((truthy(i_36218) ? 0.02 : 0.01))); }) : q2_36221);
}
// at 147635
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const double dies_36423 = num(c.fn->held_()[0]); const Value X_36422 = c.fn->held_()[1]; const Value G14_36421 = c.fn->held_()[2]; const Value d_36419 = c.fn->held_()[3]; const Value pitch_36427 = c.fn->held_()[4]; const double len_36424 = num(c.fn->held_()[5]);  Value t_36430 = c[0]; 
Value run9_36431 = ({ const Value t75331[] = {t_36430, Value(0.6), Value(dies_36423)}; call(G.on6_4565, undefined, t75331, uint32_t(3)); }); Value bad_36432 = ({ const Value t75332[] = {t_36430, Value((dies_36423 - 1.6)), Value(dies_36423)}; call(G.on6_4565, undefined, t75332, uint32_t(3)); }); double hop2_36433 = Jmax(0.0, (1.0 - (std::fabs((num(t_36430) - dies_36423)) * 7.0))); double j_36434 = (truthy(run9_36431) ? ({ double t75333 = (truthy(bad_36432) ? 0.016 : 0.007); (t75333 * std::sin((num(t_36430) * (truthy(bad_36432) ? 47.0 : 83.0)))); }) : 0.0); Value y_36435 = ({ Value t75334 = listed({listed({Value(0.0), X_36422, TX(743)}), listed({Value(3.4), X_36422, TX(4121)}), listed({Value((dies_36423 + 0.4)), X_36422, TX(48)}), listed({Value(10.6), Value((num(X_36422) - 0.3)), TX(3792)}), listed({Value(12.0), Value((num(X_36422) - 0.3)), TX(656)}), listed({Value(14.4), Value((num(X_36422) - 0.3)), TX(900)})}); f4697(t_36430, TX(2701), t75334, made(SHAPE(171), {Value((-1.0))})); }); Value z_36436 = ({ Value t75335 = listed({listed({Value(0.0), add(X_36422, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36422, Value(0.85)), TX(797)}), listed({Value((dies_36423 - 0.5)), add(X_36422, Value(0.85)), TX(48)}), listed({Value((dies_36423 + 0.4)), add(X_36422, Value(0.85)), TX(907)}), listed({Value(11.4), add(X_36422, Value(0.85)), TX(969)})}); f4697(t_36430, TX(2615), t75335, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(y_36435, NM(84), SITE(47836)), TX(4121))) {
{
(void)({ const Value t75336 = TX(48); set(y_36435, NM(84), t75336, SITE(47837)); t75336; });
(void)({ const Value t75337 = made(SHAPE(817), {Value(((-0.18) + (0.05 * std::sin((num(t_36430) * 9.0)))))}); set(y_36435, NM(601), t75337, SITE(47838)); t75337; });
}
}
if (truthy(({ const Value t75338[] = {t_36430, Value(10.7), Value(12.0)}; call(G.on6_4565, undefined, t75338, uint32_t(3)); }))) {
(void)({ double t75341 = (num(get(G14_36421, NM(507), SITE(47839))) - 0.02); f4698(y_36435, Value(t75341), ({ const Value t75339[] = {Value(0.3), Value(1.1), ({ const Value t75340[] = {t_36430, Value(11.3), Value(12.0)}; call(G.S19_4564, undefined, t75340, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75339, uint32_t(3)); }), undefined); });
}
return made(SHAPE(819), {({ Obj* t75342 = object(4); copyInto(t75342, ({ const Value t75343[] = {d_36419}; call(G.low7_4586, undefined, t75343, uint32_t(1)); })); t75342->put(NM(26), run9_36431); t75342->put(NM(2078), Value(j_36434)); t75342->put(NM(143), Value((num(pitch_36427) - (0.02 * hop2_36433)))); Value{t75342}; }), listed({z_36436, y_36435}), listed({({ const Value t75344[] = {d_36419, G14_36421, Value((num(pitch_36427) - (0.02 * hop2_36433))), Value(0.0), Value(j_36434), made(SHAPE(820), {Value(f5013(t_36430, dies_36423))})}; call(G.ghost_4589, undefined, t75344, uint32_t(6)); })}), ({ const Value t75347 = ({ const Value t75345 = listed({Value(9.2), Value(9.9)}); ({ const Value t75346[] = {Value(function(w5016, "", 1, {t_36430}, 2))}; invoke(t75345, NM(4), SITE(47840), t75346, uint32_t(1)); }); }); ({ const Value t75348[] = {Value(function(w5017, "", 1, {G14_36421}, 2))}; invoke(t75347, NM(41), SITE(47841), t75348, uint32_t(1)); }); }), made(SHAPE(807), {Value(({ Value t75351 = ({ const Value t75349[] = {t_36430, Value(1.6), Value(3.0)}; call(G.S19_4564, undefined, t75349, uint32_t(3)); }); (num(t75351) * (1.0 - num(({ const Value t75350[] = {t_36430, Value(12.0), Value(13.5)}; call(G.S19_4564, undefined, t75350, uint32_t(3)); })))); }))}), Value(function(w5020, "fx", 2, {t_36430, Value(dies_36423), G14_36421, d_36419, Value(len_36424)}, 2)), listed({Value(function(w5021, "", 1, {t_36430, X_36422}, 2))})});
}
// view 147669
Value w5030(const Call& c) { (void)c;   const double mid6_36474 = num(c.fn->held_()[0]); const Value G14_36468 = c.fn->held_()[1];  Value t_36475 = c[0]; 
return ((less(t_36475, Value(4.2), 0) || less(t_36475, Value(8.4), 1)) ? listed({Value(mid6_36474), Value(1.2), Value(1.0)}) : listed({Value((num(get(G14_36468, NM(509), SITE(47873))) - 0.1)), Value(0.8), Value(2.6)}));
}
// view 147714
Value w5047(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0];  Value t_36532 = c[0]; 
return listed({({ const Value t75489[] = {add(get(P14_36523, NM(99), SITE(47941)), Value(0.6)), Value((num(get(P14_36523, NM(99), SITE(47942))) - 0.1)), ({ const Value t75490[] = {t_36532, Value(1.0), Value(3.0)}; call(G.S19_4564, undefined, t75490, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75489, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 147815
Value w5084(const Call& c) { (void)c;   const Value X_36616 = c.fn->held_()[0]; const bool second2_36625 = truthy(c.fn->held_()[1]); const double s2_36626 = num(c.fn->held_()[2]); const Value t_36624 = c.fn->held_()[3];  Value p_36637 = c[0]; 
return ({ const Value t75666 = p_36637; ({ const Value t75667[] = {X_36616, Value((-0.14)), Value(function(w5085, "", 1, {Value(second2_36625), Value(s2_36626), t_36624}, 2))}; invoke(t75666, NM(404), SITE(48076), t75667, uint32_t(3)); }); });
}
// lamp7 148031
Value f5129(Value p_36815, Value X_36816, double y_36817, Value hot3_36818, Value G14_36819) { 
(void)({ const Value t75988 = p_36815; ({ const Value t75989[] = {X_36816, Value(0.0), Value(function(w5130, "", 1, {}, 2))}; invoke(t75988, NM(404), SITE(48311), t75989, uint32_t(3)); }); });
(void)({ const Value t75990 = p_36815; ({ const Value t75991[] = {listed({listed({Value((num(X_36816) - 0.42)), Value(0.075)}), listed({add(X_36816, Value(0.34)), Value(0.075)})}), TX(3606), Value(0.05)}; invoke(t75990, NM(215), SITE(48312), t75991, uint32_t(3)); }); });
for (Walk t75992(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t75992.next();) { Value q2_36821 = t75992.now();
(void)({ const Value t75993 = p_36815; ({ const Value t75994[] = {add(X_36816, q2_36821), Value(0.035), Value(0.035), TX(349)}; invoke(t75993, NM(80), SITE(48313), t75994, uint32_t(4)); }); });
}
(void)({ const Value t75995 = p_36815; ({ const Value t75996[] = {listed({listed({X_36816, Value(0.08)}), listed({X_36816, Value((y_36817 + 0.34))})}), TX(4130), Value(0.055)}; invoke(t75995, NM(215), SITE(48314), t75996, uint32_t(3)); }); });
(void)({ const Value t75997 = p_36815; ({ const Value t75998[] = {Value((num(X_36816) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(2397), Value(1.0), Value(0.015)}; invoke(t75997, NM(97), SITE(48315), t75998, uint32_t(7)); }); });
(void)({ const Value t75999 = p_36815; ({ const Value t76000[] = {add(X_36816, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_36818, Value(0.5), 1) ? TX(4189) : TX(1539)), Value(0.5)}; invoke(t75999, NM(80), SITE(48316), t76000, uint32_t(5)); }); });
(void)({ const Value t76001 = p_36815; ({ const Value t76002[] = {listed({listed({add(X_36816, Value(0.16)), Value((y_36817 + 0.26))}), listed({X_36816, Value((y_36817 + 0.3))}), listed({Value((num(X_36816) - 0.95)), Value((y_36817 + 0.18))})}), TX(3606), Value(0.04)}; invoke(t76001, NM(215), SITE(48317), t76002, uint32_t(3)); }); });
(void)({ const Value t76003 = p_36815; ({ const Value t76004[] = {listed({listed({X_36816, Value((y_36817 - 0.12))}), listed({Value((num(X_36816) - 0.42)), Value((y_36817 + 0.2))})}), TX(1538), Value(0.022)}; invoke(t76003, NM(215), SITE(48318), t76004, uint32_t(3)); }); });
(void)({ const Value t76005 = p_36815; ({ const Value t76006[] = {listed({listed({Value((num(X_36816) - 1.05)), Value((y_36817 + 0.19))}), listed({Value((num(X_36816) - 1.05)), Value((y_36817 + 0.06))})}), TX(2404), Value(0.035)}; invoke(t76005, NM(215), SITE(48319), t76006, uint32_t(3)); }); });
(void)({ const Value t76007 = p_36815; ({ const Value t76008[] = {listed({listed({Value((num(X_36816) - 1.6)), Value((y_36817 + 0.09))}), listed({Value((num(X_36816) - 0.5)), Value((y_36817 + 0.09))}), listed({Value((num(X_36816) - 0.44)), Value((y_36817 - 0.03))}), listed({Value((num(X_36816) - 1.66)), Value((y_36817 - 0.03))})}), TX(4190)}; invoke(t76007, NM(571), SITE(48320), t76008, uint32_t(2)); }); });
(void)({ const Value t76009 = p_36815; ({ const Value t76010[] = {Value((num(X_36816) - 1.62)), Value((y_36817 - 0.055)), Value(1.14), Value(0.035), (less(hot3_36818, Value(0.05), 1) ? glue({TX(4191), Value(double(i32((120.0 + (90.0 * num(hot3_36818)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_36818)))) | i32(0.0))), TX(74)}) : TX(4192)), Value(0.6)}; invoke(t76009, NM(97), SITE(48321), t76010, uint32_t(6)); }); });
{ double n3_36822 = 0.0;
for (; (n3_36822 < 6.0); (n3_36822 = (n3_36822 + 1.0))) {
(void)({ const Value t76012 = p_36815; ({ const Value t76013[] = {listed({listed({Value(({ double t76014 = (num(X_36816) - 1.52); (t76014 + (n3_36822 * 0.19)); })), Value((y_36817 - 0.06))}), listed({Value(({ double t76015 = (num(X_36816) - 1.52); (t76015 + (n3_36822 * 0.19)); })), Value((y_36817 - 0.02))})}), TX(4193), Value(0.01)}; invoke(t76012, NM(156), SITE(48322), t76013, uint32_t(3)); }); });
} }
return undefined;
}
// function 148301
Value w5182(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37032 = c.fn->held_()[0]; const double F6_37022 = num(c.fn->held_()[1]);  Value p2_37038 = c[0]; 
return ({ const Value t76426[] = {p2_37038, Value((num(y_37032) - F6_37022))}; call(G.boxjack_3736, undefined, t76426, uint32_t(2)); });
}
// function 150786
Value w5260(const Call& c) { (void)c;     Value m4_37371 = c[0]; 
return listed({Value((num(element(m4_37371, 1.0)) / 100.0)), Value((num(element(m4_37371, 2.0)) / 100.0))});
}
// function 157163
Value w5404(const Call& c) { Globals& G = *now_; (void)c;     Value k_37913 = c[0]; 
return listed({k_37913, element(get(G.S36_4966, NM(2184), SITE(50146)), k_37913)});
}
// getOut 157716
Value f5416(Value kind3_37933) { Globals& G = *now_; 
(void)(G.holdOut_5131 = Value(0.0));
(void)({ const Value t78514[] = {Value(0.0)}; call(G.setGas_5006, undefined, t78514, uint32_t(1)); });
(void)({ const Value t78515[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t78515, uint32_t(1)); });
(void)({ const double t78516 = 0.0; set(G.S36_4966, NM(1808), Value(t78516), SITE(50368)); t78516; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5017)) {
{
(void)(G.handSelf_5020 = true);
(void)({ const Value t78517[] = {Value(true)}; call(G.hand4_5021, undefined, t78517, uint32_t(1)); });
}
}
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t78518[] = {Value(false)}; call(G.horn2_5028, undefined, t78518, uint32_t(1)); });
if (truthy(({ const Value t78519 = G.tour_5129; ({ const Value t78520[] = {kind3_37933}; invoke(t78519, NM(79), SITE(50369), t78520, uint32_t(1)); }); }))) {
(void)({ const Value t78521[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78521, uint32_t(1)); });
}
return undefined;
}
// thing2 1004
Value f5566(double X_38529, double z_38530, double W6_38531, double H5_38532, Value col_38533, bool round13_38534, Value k_38535, Value f3_38480, Value dz_38481, double sm_38496, Value PX_38482, Value PY_38483, Value world_38484, Value q2_38494, Value box10_38490, Value right_38491, Value open10_38497, Value c2_38479, Value css11_38487) { Globals& G = *now_; if (missing(k_38535)) k_38535 = Value(1.0); 
double m3_38536 = (num(f3_38480) / num(add(Value(z_38530), dz_38481))); double sx_38537 = (sm_38496 * m3_38536); double w_38538 = (W6_38531 * m3_38536); Value x_38539 = ({ const Value t80540[] = {Value(X_38529), Value(z_38530)}; call(PX_38482, undefined, t80540, uint32_t(2)); }); Value y_38540 = ({ const Value t80541[] = {({ const Value t80542 = world_38484; ({ const Value t80543[] = {Value(X_38529)}; invoke(t80542, NM(338), SITE(52350), t80543, uint32_t(1)); }); }), Value(z_38530)}; call(PY_38483, undefined, t80541, uint32_t(2)); }); double a2_38541 = (((w_38538 / (w_38538 + sx_38537)) * num(q2_38494)) * num(k_38535));
if (((({ Value t80544 = add(add(x_38539, Value(w_38538)), Value(sx_38537)); less(t80544, get(box10_38490, NM(0), SITE(52351)), 0); }) || less(Value(((num(x_38539) - w_38538) - sx_38537)), right_38491, 1)) || !truthy(({ const Value t80545[] = {Value(X_38529)}; call(open10_38497, undefined, t80545, uint32_t(1)); })))) {
return undefined;
}
double h4_38542 = (H5_38532 * m3_38536); double x02_38543 = (num(x_38539) - ((w_38538 + sx_38537) / 2.0)); Value x12_38544 = add(x_38539, Value(((w_38538 + sx_38537) / 2.0))); Value g_38545 = ({ const Value t80546 = c2_38479; ({ const Value t80547[] = {Value(x02_38543), Value(0.0), x12_38544, Value(0.0)}; invoke(t80546, NM(225), SITE(52352), t80547, uint32_t(4)); }); }); Value e_38546 = ({ const Value t80548[] = {Value((sx_38537 / (w_38538 + sx_38537))), Value(0.08), Value(0.5)}; call(G.clamp_25, undefined, t80548, uint32_t(3)); });
(void)({ const Value t80549 = g_38545; ({ const Value t80550[] = {Value(0.0), ({ const Value t80551[] = {col_38533, Value(0.0)}; call(css11_38487, undefined, t80551, uint32_t(2)); })}; invoke(t80549, NM(226), SITE(52353), t80550, uint32_t(2)); }); });
(void)({ const Value t80552 = g_38545; ({ const Value t80553[] = {e_38546, ({ const Value t80554[] = {col_38533, Value(a2_38541)}; call(css11_38487, undefined, t80554, uint32_t(2)); })}; invoke(t80552, NM(226), SITE(52354), t80553, uint32_t(2)); }); });
(void)({ const Value t80555 = g_38545; ({ const Value t80556[] = {Value((1.0 - num(e_38546))), ({ const Value t80557[] = {col_38533, Value(a2_38541)}; call(css11_38487, undefined, t80557, uint32_t(2)); })}; invoke(t80555, NM(226), SITE(52355), t80556, uint32_t(2)); }); });
(void)({ const Value t80558 = g_38545; ({ const Value t80559[] = {Value(1.0), ({ const Value t80560[] = {col_38533, Value(0.0)}; call(css11_38487, undefined, t80560, uint32_t(2)); })}; invoke(t80558, NM(226), SITE(52356), t80559, uint32_t(2)); }); });
(void)({ const Value t80561 = g_38545; set(c2_38479, NM(49), t80561, SITE(52357)); t80561; });
if (round13_38534) {
{
(void)({ const Value t80562 = c2_38479; invoke(t80562, NM(132), SITE(52358), nullptr, uint32_t(0)); });
(void)({ const Value t80563 = c2_38479; ({ const Value t80564[] = {x_38539, y_38540, Value(((w_38538 + sx_38537) / 2.0)), Value(h4_38542), Value(0.0), Value(M_PI), Value(G.TAU_63)}; invoke(t80563, NM(133), SITE(52359), t80564, uint32_t(7)); }); });
(void)({ const Value t80565 = c2_38479; invoke(t80565, NM(134), SITE(52360), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t80566 = c2_38479; ({ const Value t80567[] = {Value(x02_38543), Value((num(y_38540) - h4_38542)), Value((num(x12_38544) - x02_38543)), Value((h4_38542 + 4.0))}; invoke(t80566, NM(235), SITE(52361), t80567, uint32_t(4)); }); });
}
return undefined;
}
// Q 2473
Value f5732(double m3_39369, Value f3_39370, Value clk2_39110, Value clamp50_39112, Value p_39362, Value R3_39367) { 
Value w_39371 = ({ const Value t82460[] = {Value(((m3_39369 - 34.0) + (68.0 * num(({ const Value t82461[] = {f3_39370}; call(clamp50_39112, undefined, t82461, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82460, uint32_t(1)); });
(void)({ const Value t82462 = p_39362; ({ const Value t82463[] = {R3_39367, Value(2.2), Value(((-108.0) + (std::cos(num(w_39371)) * 27.0))), Value(((-38.0) + (std::sin(num(w_39371)) * 27.0))), Value(((-108.0) + (std::cos(num(w_39371)) * 36.0))), Value(((-38.0) + (std::sin(num(w_39371)) * 36.0)))}; invoke(t82462, NM(195), SITE(53886), t82463, uint32_t(6)); }); });
return undefined;
}
// function 2770
Value w5751(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39505 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39510 = c.fn->held_()[3]; const Value hub2_39511 = c.fn->held_()[4];  Value f3_39512 = c[0]; Value i_39513 = c[1]; 
const Value t82862 = listOf(element(get(self, NM(1121), SITE(54117)), i_39513)); Value X_39514 = element(t82862, 0.0); Value y_39515 = element(t82862, 1.0);
(void)({ const Value t82863 = p_39505; ({ const Value t82864[] = {X_39514, add(y_39515, Value(8.0)), ({ const Value t82865[] = {Value(((-56.0) + (112.0 * num(({ const Value t82866[] = {f3_39512, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t82866, uint32_t(3)); })))))}; call(clk2_39110, undefined, t82865, uint32_t(1)); }), TX(915), Value(18.0), Value(2.0), N8_39510, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82863, NM(522), SITE(54118), t82864, uint32_t(9)); }); });
(void)({ const Value t82867 = p_39505; ({ const Value t82868[] = {X_39514, add(y_39515, Value(8.0)), Value(3.6), hub2_39511}; invoke(t82867, NM(207), SITE(54119), t82868, uint32_t(4)); }); });
return undefined;
}
// function 6345
Value w6025(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41273 = c.fn->held_()[0]; const Value S37_41271 = c.fn->held_()[1]; const Value p_41270 = c.fn->held_()[2];  Value i_41275 = c[0]; Value f3_41276 = c[1]; 
if (truthy(({ const Value t87360 = v_41273; ({ const Value t87361[] = {Value((num(f3_41276) * num(get(S37_41271, NM(252), SITE(56862)))))}; invoke(t87360, NM(180), SITE(56863), t87361, uint32_t(1)); }); }))) {
(void)({ const Value t87362 = self; ({ const Value t87363[] = {p_41270, f3_41276, (({ double t87364 = (num(f3_41276) * num(get(S37_41271, NM(252), SITE(56864)))); less(Value(t87364), get(S37_41271, NM(1067), SITE(56865)), 3); }) ? TX(5461) : TX(5517))}; invoke(t87362, NM(1564), SITE(56866), t87363, uint32_t(3)); }); });
}
return undefined;
}
// hole3 6369
Value f6028(Value x_41283, Value y_41284, Value r_41285, Value p_41279) { 
(void)({ const Value t87387 = p_41279; ({ const Value t87388[] = {x_41283, y_41284, add(r_41285, Value(6.0)), ({ const Value t87389 = p_41279; ({ const Value t87390[] = {Value(0.0), Value(((num(y_41284) - num(r_41285)) - 6.0)), Value(0.0), add(add(y_41284, r_41285), Value(6.0)), TX(5780), TX(5779)}; invoke(t87389, NM(1031), SITE(56881), t87390, uint32_t(6)); }); })}; invoke(t87387, NM(207), SITE(56882), t87388, uint32_t(4)); }); });
(void)({ const Value t87391 = p_41279; ({ const Value t87392[] = {x_41283, y_41284, add(r_41285, Value(1.5)), TX(5778)}; invoke(t87391, NM(207), SITE(56883), t87392, uint32_t(4)); }); });
(void)({ const Value t87393 = p_41279; ({ const Value t87394[] = {x_41283, y_41284, r_41285, TX(5781), TX(5782)}; invoke(t87393, NM(650), SITE(56884), t87394, uint32_t(5)); }); });
return undefined;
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
// setTransform 8781
Value w6186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41957 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88989 = get(G.P_274, NM(1008), SITE(58067)); ({ const Value t88990[] = {self, l_41957}; invoke(t88989, NM(1624), SITE(58068), t88990, uint32_t(2)); }); });
return undefined;
}
// gothic 10006
Value w6285(const Call& c) { (void)c;     Value P14_42540 = c[0]; Value l_42541 = c[1]; Value q2_42542 = c[2]; 
const Value t90277 = P14_42540; needObject(t90277); Value c2_42543 = get(t90277, NM(99), SITE(59017));
(void)({ const Value t90278 = c2_42543; invoke(t90278, NM(132), SITE(59018), nullptr, uint32_t(0)); });
for (Walk t90279(l_42541); t90279.next();) { const Value t90280 = listOf(t90279.now()); Value a2_42544 = element(t90280, 0.0); Value b_42545 = element(t90280, 1.0); Value w_42546 = element(t90280, 2.0); Value h4_42547 = element(t90280, 3.0);
{
(void)({ const Value t90281 = c2_42543; ({ const Value t90282[] = {({ const Value t90283 = P14_42540; ({ const Value t90284[] = {a2_42544}; invoke(t90283, NM(76), SITE(59019), t90284, uint32_t(1)); }); }), ({ const Value t90285 = P14_42540; ({ const Value t90286[] = {b_42545}; invoke(t90285, NM(198), SITE(59020), t90286, uint32_t(1)); }); })}; invoke(t90281, NM(139), SITE(59021), t90282, uint32_t(2)); }); });
(void)({ const Value t90287 = c2_42543; ({ const Value t90288[] = {({ const Value t90289 = P14_42540; ({ const Value t90290[] = {a2_42544}; invoke(t90289, NM(76), SITE(59022), t90290, uint32_t(1)); }); }), ({ const Value t90291 = P14_42540; ({ const Value t90292[] = {Value(({ Value t90293 = add(b_42545, h4_42547); (num(t90293) - (num(w_42546) * 0.8)); }))}; invoke(t90291, NM(198), SITE(59023), t90292, uint32_t(1)); }); })}; invoke(t90287, NM(138), SITE(59024), t90288, uint32_t(2)); }); });
(void)({ const Value t90294 = c2_42543; ({ const Value t90295[] = {({ const Value t90296 = P14_42540; ({ const Value t90297[] = {a2_42544}; invoke(t90296, NM(76), SITE(59025), t90297, uint32_t(1)); }); }), ({ const Value t90298 = P14_42540; ({ const Value t90299[] = {Value(({ Value t90300 = add(b_42545, h4_42547); (num(t90300) - (num(w_42546) * 0.2)); }))}; invoke(t90298, NM(198), SITE(59026), t90299, uint32_t(1)); }); }), ({ const Value t90301 = P14_42540; ({ const Value t90302[] = {add(a2_42544, Value((num(w_42546) / 2.0)))}; invoke(t90301, NM(76), SITE(59027), t90302, uint32_t(1)); }); }), ({ const Value t90303 = P14_42540; ({ const Value t90304[] = {add(b_42545, h4_42547)}; invoke(t90303, NM(198), SITE(59028), t90304, uint32_t(1)); }); })}; invoke(t90294, NM(322), SITE(59029), t90295, uint32_t(4)); }); });
(void)({ const Value t90305 = c2_42543; ({ const Value t90306[] = {({ const Value t90307 = P14_42540; ({ const Value t90308[] = {add(a2_42544, w_42546)}; invoke(t90307, NM(76), SITE(59030), t90308, uint32_t(1)); }); }), ({ const Value t90309 = P14_42540; ({ const Value t90310[] = {Value(({ Value t90311 = add(b_42545, h4_42547); (num(t90311) - (num(w_42546) * 0.2)); }))}; invoke(t90309, NM(198), SITE(59031), t90310, uint32_t(1)); }); }), ({ const Value t90312 = P14_42540; ({ const Value t90313[] = {add(a2_42544, w_42546)}; invoke(t90312, NM(76), SITE(59032), t90313, uint32_t(1)); }); }), ({ const Value t90314 = P14_42540; ({ const Value t90315[] = {Value(({ Value t90316 = add(b_42545, h4_42547); (num(t90316) - (num(w_42546) * 0.8)); }))}; invoke(t90314, NM(198), SITE(59033), t90315, uint32_t(1)); }); })}; invoke(t90305, NM(322), SITE(59034), t90306, uint32_t(4)); }); });
(void)({ const Value t90317 = c2_42543; ({ const Value t90318[] = {({ const Value t90319 = P14_42540; ({ const Value t90320[] = {add(a2_42544, w_42546)}; invoke(t90319, NM(76), SITE(59035), t90320, uint32_t(1)); }); }), ({ const Value t90321 = P14_42540; ({ const Value t90322[] = {b_42545}; invoke(t90321, NM(198), SITE(59036), t90322, uint32_t(1)); }); })}; invoke(t90317, NM(138), SITE(59037), t90318, uint32_t(2)); }); });
}
}
(void)({ const Value t90325 = ({ const Value t90323 = P14_42540; ({ const Value t90324[] = {q2_42542}; invoke(t90323, NM(199), SITE(59038), t90324, uint32_t(1)); }); }); set(c2_42543, NM(49), t90325, SITE(59039)); t90325; });
(void)({ const Value t90326 = c2_42543; invoke(t90326, NM(134), SITE(59040), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10151
Value w6294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42589 = c[0]; Value r_42590 = c[1]; Value s2_42591 = c[2]; 
(void)({ const Value t90517 = P14_42589; ({ const Value t90518[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t90517, NM(203), SITE(59114), t90518, uint32_t(2)); }); });
(void)({ const Value t90519 = P14_42589; ({ const Value t90520[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t90521 = P14_42589; ({ const Value t90522[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t90521, NM(209), SITE(59115), t90522, uint32_t(1)); }); })}; invoke(t90519, NM(203), SITE(59116), t90520, uint32_t(2)); }); });
(void)({ const Value t90523 = P14_42589; ({ const Value t90524[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_42591, made(SHAPE(1109), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t90523, NM(214), SITE(59117), t90524, uint32_t(10)); }); });
for (Walk t90525(listed({Value(2.0), Value(6.6)})); t90525.next();) { Value a2_42592 = t90525.now();
(void)({ const Value t90526 = P14_42589; ({ const Value t90527[] = {a2_42592, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90526, NM(204), SITE(59118), t90527, uint32_t(5)); }); });
}
for (Walk t90528(listed({Value(9.0), Value(18.0)})); t90528.next();) { Value b_42593 = t90528.now();
(void)({ const Value t90529 = P14_42589; ({ const Value t90530[] = {Value(3.5), b_42593, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90529, NM(204), SITE(59119), t90530, uint32_t(5)); }); });
}
(void)({ const Value t90531 = P14_42589; ({ const Value t90532[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t90531, NM(204), SITE(59120), t90532, uint32_t(6)); }); });
(void)({ const Value t90533 = P14_42589; ({ const Value t90534[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t90533, NM(207), SITE(59121), t90534, uint32_t(4)); }); });
(void)({ const Value t90535 = P14_42589; ({ const Value t90536[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90535, NM(204), SITE(59122), t90536, uint32_t(5)); }); });
(void)({ const Value t90537[] = {P14_42589, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_360, undefined, t90537, uint32_t(4)); });
(void)({ const Value t90538 = P14_42589; ({ const Value t90539[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90538, NM(204), SITE(59123), t90539, uint32_t(5)); }); });
(void)({ const Value t90540[] = {P14_42589, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_42591, Value(1.0)), Value(0.5)}; call(G.win_359, undefined, t90540, uint32_t(9)); });
return undefined;
}
// wet 10543
Value w6333(const Call& c) { (void)c;     Value K_42758 = c[0]; 
return ({ const Value t90918 = get(({ Value t90916 = get(K_42758, NM(344), SITE(59372)); element(t90916, get(K_42758, NM(345), SITE(59373))); }), NM(394), SITE(59374)); truthy(t90918) ? t90918 : get(({ Value t90917 = get(K_42758, NM(344), SITE(59375)); element(t90917, get(K_42758, NM(347), SITE(59376))); }), NM(394), SITE(59377)); });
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
// skirt 12823
Value w6482(const Call& c) { Globals& G = *now_; (void)c;     Value K_43829 = c[0]; Value P14_43830 = c[1]; Value w_43831 = c[2]; Value h4_43832 = c[3]; Value seed2_43833 = c[4]; 
Value wood4_43834 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_43835 = listed({listed({Value((-num(w_43831))), Value((-8.0))})});
{ double e_43836 = 0.0;
for (; (e_43836 <= 22.0); (e_43836 = (e_43836 + 1.0))) {
{
double u_43837 = (e_43836 / 22.0); double a2_43838 = ({ double t94075 = (-num(w_43831)); (t94075 + ((2.0 * num(w_43831)) * u_43837)); }); double b_43839 = ({ double t94077 = (num(h4_43832) * Jpow(std::sin((M_PI * u_43837)), 0.6)); (t94077 * (0.8 + (0.4 * num(({ const Value t94076[] = {seed2_43833, Value(e_43836)}; call(G.hash_29, undefined, t94076, uint32_t(2)); }))))); });
(void)({ const Value t94078 = l_43835; ({ const Value t94079[] = {listed({Value(a2_43838), Value((b_43839 + (5.0 * double(i32(e_43836) & i32(1.0)))))}), listed({Value((a2_43838 + (num(w_43831) / 22.0))), Value(b_43839)})}; invoke(t94078, NM(5), SITE(61665), t94079, uint32_t(2)); }); });
}
} }
(void)({ const Value t94080 = l_43835; ({ const Value t94081[] = {listed({w_43831, Value((-8.0))})}; invoke(t94080, NM(5), SITE(61666), t94081, uint32_t(1)); }); });
(void)({ const Value t94082 = P14_43830; ({ const Value t94083[] = {l_43835, wood4_43834}; invoke(t94082, NM(203), SITE(61667), t94083, uint32_t(2)); }); });
{ double e_43840 = 0.0;
for (; (e_43840 < 9.0); (e_43840 = (e_43840 + 1.0))) {
(void)({ const Value t94085 = P14_43830; ({ const Value t94086[] = {Value(({ double t94090 = ({ double t94088 = ((-num(w_43831)) * 0.86); (t94088 + (({ double t94087 = (num(w_43831) * 1.72); (t94087 * e_43840); }) / 8.0)); }); (t94090 + (6.0 * num(({ const Value t94089[] = {seed2_43833, Value(e_43840), Value(3.0)}; call(G.hash_29, undefined, t94089, uint32_t(3)); })))); })), Value(({ double t94091 = (num(h4_43832) * 0.28); (t94091 * std::sin(((M_PI * (e_43840 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t94092[] = {seed2_43833, Value(e_43840), Value(4.0)}; call(G.hash_29, undefined, t94092, uint32_t(3)); }))))), TX(90), Value(e_43840)}; invoke(t94085, NM(221), SITE(61668), t94086, uint32_t(5)); }); });
} }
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
// function 14376
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const Value name_44788 = c.fn->held_()[0];  Value K_44789 = c[0]; Value l_44790 = c[1]; Value T4_44791 = c[2]; 
Value p_44792 = element(l_44790, 0.0);
if (less(({ const Value t96869 = get(K_44789, NM(62), SITE(63287)); ({ const Value t96870[] = {get(p_44792, NM(76), SITE(63288)), get(T4_44791, NM(74), SITE(63289))}; invoke(t96869, NM(425), SITE(63290), t96870, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G14_44793 = ({ Value t96871 = G.ROWG_456; element(t96871, add(name_44788, get(T4_44791, NM(74), SITE(63291)))); }); Value church2_44794 = ({ const Value t96874 = ({ const Value t96872 = G14_44793; !truthy(t96872) ? t96872 : Value(!truthy(get(K_44789, NM(1556), SITE(63292)))); }); !truthy(t96874) ? t96874 : ({ const Value t96873[] = {K_44789, get(T4_44791, NM(74), SITE(63293)), get(T4_44791, NM(192), SITE(63294)), G14_44793}; call(G.kindAt_373, undefined, t96873, uint32_t(4)); }); });
if (truthy(church2_44794)) {
{
Value w_44797 = get(element(G.CHURCH_366, church2_44794), NM(32), SITE(63295)); Value P15_44798 = f89(K_44789, made(SHAPE(29), {Value(({ Value t96876 = get(p_44792, NM(0), SITE(63296)); (num(t96876) - ({ double t96875 = (num(w_44797) / 2.0); (t96875 * num(get(T4_44791, NM(191), SITE(63297)))); })); })), get(p_44792, NM(33), SITE(63298)), get(T4_44791, NM(191), SITE(63299)), ({ const Value t96877[] = {K_44789, get(T4_44791, NM(74), SITE(63300))}; call(G.near22_458, undefined, t96877, uint32_t(2)); }), get(T4_44791, NM(196), SITE(63301)), get(T4_44791, NM(97), SITE(63302))}), undefined);
(void)({ const Value t96878 = element(G.CHURCH_366, church2_44794); ({ const Value t96879[] = {P15_44798, get(T4_44791, NM(97), SITE(63303)), Value(double(i32(num(get(T4_44791, NM(192), SITE(63304)))) & i32(4095.0)))}; invoke(t96878, NM(271), SITE(63305), t96879, uint32_t(3)); }); });
return undefined;
}
}
Value k_44795 = ({ Value t96885 = element(G.SET_455, name_44788); element(t96885, ({ Value t96884 = ({ double t96883 = ({ double t96882 = ({ double t96881 = (num(get(T4_44791, NM(192), SITE(63306))) * 5.0); (t96881 + double(i32((num(({ const Value t96880[] = {get(get(K_44789, NM(90), SITE(63307)), NM(72), SITE(63308)), add(Value(1790.0), get(T4_44791, NM(74), SITE(63309))), Value(double(i32((num(get(T4_44791, NM(192), SITE(63310))) / 11.0)) | i32(0.0)))}; call(G.hash_29, undefined, t96880, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t96882, num(lengthOf(element(G.SET_455, name_44788), SITE(63311)))); }); add(Value(t96883), lengthOf(element(G.SET_455, name_44788), SITE(63312))); }); Jmod(num(t96884), num(lengthOf(element(G.SET_455, name_44788), SITE(63313)))); })); }); Value P14_44796 = ({ Value t96889 = made(SHAPE(29), {get(p_44792, NM(0), SITE(63314)), get(p_44792, NM(33), SITE(63315)), get(T4_44791, NM(191), SITE(63316)), ({ const Value t96886[] = {K_44789, get(T4_44791, NM(74), SITE(63317))}; call(G.near22_458, undefined, t96886, uint32_t(2)); }), get(T4_44791, NM(196), SITE(63318)), get(T4_44791, NM(97), SITE(63319))}); f89(K_44789, t96889, made(SHAPE(171), {Value((less(({ const Value t96887 = T4_44791; ({ const Value t96888[] = {Value(9.0)}; invoke(t96887, NM(97), SITE(63320), t96888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t96890 = get(T4_44791, NM(191), SITE(63321)); set(P14_44796, NM(191), t96890, SITE(63322)); t96890; });
(void)({ const Value t96891 = G.KIND3_454; const Value t96892 = element(t96891, k_44795); ({ const Value t96893[] = {P14_44796, get(T4_44791, NM(97), SITE(63323)), Value(double(i32(num(get(T4_44791, NM(192), SITE(63324)))) & i32(4095.0)))}; call(t96892, t96891, t96893, uint32_t(3)); }); });
return undefined;
}
// share 14435
Value w6615(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1];  Value X_44867 = c[0]; Value zz_44868 = c[1]; 
return Value(({ Value t97018 = ({ const Value t97014[] = {({ const Value t97015[] = {sd_44830, Value((1670.0 + (less(zz_44868, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_44867) / 420.0))}; call(G.noise_30, undefined, t97015, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_28, undefined, t97014, uint32_t(3)); }); (num(t97018) * num(({ const Value t97016 = get(K_44821, NM(90), SITE(63403)); ({ const Value t97017[] = {X_44867, Value(function(w6616, "", 1, {}, 2))}; invoke(t97016, NM(266), SITE(63404), t97017, uint32_t(2)); }); }))); }));
}
// function 14839
Value w6631(const Call& c) { (void)c;     Value R3_44943 = c[0]; 
return Value((truthy(get(R3_44943, NM(346), SITE(63512))) ? 1.0 : 0.0));
}
// clock2 17230
Value w6763(const Call& c) { (void)c;     Value start3_45559 = c[0]; Value rate_45560 = c[1]; Value seconds_45561 = c[2]; 
return add(start3_45559, Value(((num(seconds_45561) * num(rate_45560)) / 3600.0)));
}
// function 18494
Value w6823(const Call& c) { (void)c;     Value a2_45750 = c[0]; Value b_45751 = c[1]; 
return Value(({ Value t99162 = get(a2_45750, NM(81), SITE(64838)); (num(t99162) - num(get(b_45751, NM(81), SITE(64839)))); }));
}
// function 18971
Value w6860(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_45882 = c.fn->held_()[0]; const Value e_45881 = c.fn->held_()[1]; const Value S37_45880 = c.fn->held_()[2];  Value o_45906 = c[0]; 
(void)({ const Value t99593 = self; ({ const Value t99594[] = {o_45906, k0_45882, e_45881, S37_45880}; invoke(t99593, NM(1415), SITE(65297), t99594, uint32_t(4)); }); });
(void)({ const Value t99595 = TX(6155); set(o_45906, NM(499), t99595, SITE(65298)); t99595; });
(void)({ const bool t99596 = true; set(o_45906, NM(2512), Value(t99596), SITE(65299)); t99596; });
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
// place 20020
Value w6975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46467 = c[0]; 
return Value(({ double t100957 = ({ Value t100956 = ({ const Value t100954 = get(get(self, NM(798), SITE(66701)), NM(32), SITE(66702)); ({ const Value t100955[] = {get(o_46467, NM(81), SITE(66703)), get(o_46467, NM(6), SITE(66704)), get(o_46467, NM(85), SITE(66705))}; invoke(t100954, NM(74), SITE(66706), t100955, uint32_t(3)); }); }); (num(t100956) - G.OURS_33); }); (t100957 / G.LANE_32); }));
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
// home 20507
Value w7012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46700 = c[0]; Value lane3_46701 = c[1]; Value q2_46702 = c[2]; 
double edge5_46703 = (equal(get(o_46700, NM(107), SITE(67549)), TX(1826)) ? 0.4 : 0.0);
return (less(get(o_46700, NM(85), SITE(67553)), Value(0.0), 1) ? ({ const Value t101746 = lane3_46701; truthy(t101746) ? t101746 : Value((-edge5_46703)); }) : Value(((truthy(get(o_46700, NM(2554), SITE(67552))) ? (num(lane3_46701) - num(get(q2_46702, NM(191), SITE(67550)))) : Jmin((-1.0), (num(lane3_46701) - num(get(q2_46702, NM(191), SITE(67551)))))) - edge5_46703)));
}
// pee 21713
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value t_47117 = c[0]; 
return made(SHAPE(1231), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t103024[] = {t_47117, Value(7.0), Value(1.2)}; call(G.tog_679, undefined, t103024, uint32_t(3)); })))))});
}
// toss 21790
Value w7136(const Call& c) { Globals& G = *now_; (void)c;     Value t_47170 = c[0]; 
Value u_47171 = ({ const Value t103121[] = {t_47170, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_679, undefined, t103121, uint32_t(4)); });
return made(SHAPE(566), {({ const Value t103122[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_47171}; call(G.mid2_680, undefined, t103122, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_47171))))});
}
// function 25364
Value w7225(const Call& c) { (void)c;   const double X_47453 = num(c.fn->held_()[0]); const double Y_47454 = num(c.fn->held_()[1]);  Value p_47458 = c[0]; 
return Value(({ double t103603 = (num(element(p_47458, 0.0)) - X_47453); Jhypot(t103603, (num(element(p_47458, 1.0)) - Y_47454)); }));
}
// function 25778
Value w7249(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47552 = c.fn->held_()[0]; const Value n3_47551 = c.fn->held_()[1]; const double m3_47553 = num(c.fn->held_()[2]);  Value q2_47568 = c[0]; Value i_47569 = c[1]; 
return ({ const Value t103788 = q2_47568; !truthy(t103788) ? t103788 : Value(!truthy(({ const Value t103786 = self; ({ const Value t103787[] = {Value(f7245(i_47569, n3_47551, m3_47553)), side7_47552}; invoke(t103786, NM(356), SITE(69442), t103787, uint32_t(2)); }); }))); });
}
// bays 25893
Value w7271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47677 = c[0]; Value b_47678 = c[1]; Value side7_47679 = c[2]; 
Value out7_47680 = Value(array());
for (Walk t104030(listed({listed({Value(G.SPOT_793), Value(false)}), listed({Value(G.TOWN_787), Value(true)})})); t104030.next();) { const Value t104031 = listOf(t104030.now()); Value G14_47681 = element(t104031, 0.0); Value town2_47682 = element(t104031, 1.0);
{ double n3_47683 = std::floor(((num(a2_47677) - 40.0) / num(G14_47681)));
for (; ({ double t104033 = (n3_47683 * num(G14_47681)); less(Value(t104033), add(b_47678, Value(40.0)), 0); }); (n3_47683 = (n3_47683 + 1.0))) {
{
Value q2_47684 = ({ const Value t104034 = self; ({ const Value t104035[] = {Value(n3_47683), side7_47679, town2_47682}; invoke(t104034, NM(794), SITE(69604), t104035, uint32_t(3)); }); });
if (truthy(({ const Value t104037 = ({ const Value t104036 = q2_47684; !truthy(t104036) ? t104036 : Value(less(get(q2_47684, NM(169), SITE(69605)), a2_47677, 1)); }); !truthy(t104037) ? t104037 : Value(less(get(q2_47684, NM(100), SITE(69606)), b_47678, 0)); }))) {
(void)({ const Value t104038 = out7_47680; ({ const Value t104039[] = {q2_47684}; invoke(t104038, NM(5), SITE(69607), t104039, uint32_t(1)); }); });
}
}
} }
}
return out7_47680;
}
// function 27137
Value w7382(const Call& c) { (void)c;   const Value x_48012 = c.fn->held_()[0];  const Value t105183 = listOf(c[0]); Value s2_48014 = element(t105183, 0.0); 
return Value(less(s2_48014, x_48012, 1));
}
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
// function 32183
static Sleeper g7500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48426 = c[0]; 
Value a2_48427 = ({ const Value t107034 = S37_48426; ({ const Value t107035[] = {({ const Value t107036 = S37_48426; ({ const Value t107037[] = {TX(867), TX(653), TX(652)}; invoke(t107036, NM(887), SITE(72095), t107037, uint32_t(3)); }); }), ({ const Value t107038 = S37_48426; ({ const Value t107039[] = {TX(35), TX(32)}; invoke(t107038, NM(887), SITE(72096), t107039, uint32_t(2)); }); })}; invoke(t107034, NM(888), SITE(72097), t107035, uint32_t(2)); }); }); Value c2_48428 = ({ const Value t107040 = S37_48426; ({ const Value t107041[] = {TX(1204), ({ Value t107042 = get(a2_48427, NM(0), SITE(72098)); add(t107042, Value((num(get(a2_48427, NM(85), SITE(72099))) * 0.7))); }), Value((num(get(S37_48426, NM(74), SITE(72100))) - 0.05)), made(SHAPE(177), {({ const Value t107043 = S37_48426; ({ const Value t107044[] = {TX(6228), TX(838), TX(6123)}; invoke(t107043, NM(887), SITE(72101), t107044, uint32_t(3)); }); })})}; invoke(t107040, NM(895), SITE(72102), t107041, uint32_t(4)); }); });
(void)({ const Value t107045 = S37_48426; ({ const Value t107046[] = {({ const Value t107047 = Value(function(w7501, "", 0, {a2_48427, c2_48428}, 0)); call(t107047, undefined, nullptr, uint32_t(0)); })}; invoke(t107045, NM(283), SITE(72103), t107046, uint32_t(1)); }); });
(void)({ const Value t107048 = TX(900); set(a2_48427, NM(84), t107048, SITE(72104)); t107048; });
(void)({ const double t107049 = 1.0; set(a2_48427, NM(606), Value(t107049), SITE(72105)); t107049; });
(void)(co_await Each{({ const Value t107050 = a2_48427; ({ const Value t107051[] = {get(S37_48426, NM(0), SITE(72106)), get(S37_48426, NM(74), SITE(72107)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107050, NM(886), SITE(72108), t107051, uint32_t(3)); }); })});
if (truthy(({ const Value t107052 = S37_48426; ({ const Value t107053[] = {Value(0.6)}; invoke(t107052, NM(571), SITE(72109), t107053, uint32_t(1)); }); }))) {
{
(void)({ const Value t107054 = S37_48426; ({ const Value t107055[] = {TX(1205), Value((-22.0)), c2_48428}; invoke(t107054, NM(870), SITE(72110), t107055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107056 = a2_48427; ({ const Value t107057[] = {TX(166), Value(3.0)}; invoke(t107056, NM(890), SITE(72111), t107057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107058 = a2_48427; ({ const Value t107059[] = {TX(1206), ({ const Value t107060 = S37_48426; ({ const Value t107061[] = {Value(8.0), Value(16.0)}; invoke(t107060, NM(86), SITE(72112), t107061, uint32_t(2)); }); }), made(SHAPE(92), {TX(6229)})}; invoke(t107058, NM(890), SITE(72113), t107059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107062 = a2_48427; ({ const Value t107063[] = {TX(166), Value(2.0)}; invoke(t107062, NM(890), SITE(72114), t107063, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107064 = a2_48427; ({ const Value t107065[] = {TX(166), Value(3.0)}; invoke(t107064, NM(890), SITE(72115), t107065, uint32_t(2)); }); })});
}
(void)({ const Value t107066 = TX(900); set(a2_48427, NM(84), t107066, SITE(72116)); t107066; });
(void)(co_await Each{({ const Value t107067 = a2_48427; ({ const Value t107068[] = {Value((equal(get(a2_48427, NM(127), SITE(72117)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107067, NM(892), SITE(72118), t107068, uint32_t(2)); }); })});
co_return undefined;
}
Value w7500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 33714
Value w7592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108748 = ({ 0.0; undefined; }); set(self, NM(79), t108748, SITE(73335)); t108748; });
(void)({ const bool t108749 = false; set(self, NM(304), Value(t108749), SITE(73336)); t108749; });
(void)({ const Value t108750 = null; set(self, NM(951), t108750, SITE(73337)); t108750; });
return undefined;
}
// function 34409
Value w7696(const Call& c) { (void)c;     Value a2_49011 = c[0]; Value b_49012 = c[1]; 
return Value(({ Value t109814 = element(get(b_49012, NM(155), SITE(74313)), 1.0); (num(t109814) - num(element(get(a2_49011, NM(155), SITE(74314)), 1.0))); }));
}
// covered 34461
Value w7707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49051 = c[0]; Value z_49052 = c[1]; Value half5_49053 = c[2]; 
Value E2_49054 = get(self, NM(772), SITE(74404));
if ((!truthy(E2_49054) || equal(get(get(self, NM(897), SITE(74405)), NM(9), SITE(74406)), TX(18)))) {
return Value((truthy(({ const Value t109900 = ({ const Value t109899 = get(self, NM(815), SITE(74414)); !truthy(t109899) ? t109899 : E2_49054; }); !truthy(t109900) ? t109900 : Value(less(z_49052, get(get(self, NM(815), SITE(74415)), NM(74), SITE(74416)), 1)); })) ? (num(({ const Value t109897 = self; ({ const Value t109898[] = {x_49051, z_49052, half5_49053, get(get(self, NM(815), SITE(74407)), NM(0), SITE(74408)), get(get(self, NM(815), SITE(74409)), NM(74), SITE(74410)), Value((num(get(get(self, NM(815), SITE(74411)), NM(11), SITE(74412))) / 2.0))}; invoke(t109897, NM(1351), SITE(74413), t109898, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_49055 = Value(0.0);
if (less(z_49052, Value(18.2), 1)) {
{ double q2_49056 = (-2.0);
for (; (q2_49056 < 3.0); (q2_49056 = (q2_49056 + 1.0))) {
(void)(c2_49055 = ({ const Value t109902[] = {c2_49055, ({ const Value t109903 = self; ({ const Value t109904[] = {x_49051, z_49052, half5_49053, Value((q2_49056 * 6.6)), Value(18.2), Value(0.5)}; invoke(t109903, NM(1351), SITE(74417), t109904, uint32_t(6)); }); })}; call(G.max8_974, undefined, t109902, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t109905 = get(self, NM(815), SITE(74418)); !truthy(t109905) ? t109905 : Value(less(z_49052, get(get(self, NM(815), SITE(74419)), NM(74), SITE(74420)), 1)); }))) {
(void)(c2_49055 = ({ const Value t109906[] = {c2_49055, Value((0.6 * num(({ const Value t109907 = self; ({ const Value t109908[] = {x_49051, z_49052, half5_49053, get(get(self, NM(815), SITE(74421)), NM(0), SITE(74422)), get(get(self, NM(815), SITE(74423)), NM(74), SITE(74424)), Value(((num(get(get(self, NM(815), SITE(74425)), NM(11), SITE(74426))) / 2.0) - 0.3))}; invoke(t109907, NM(1351), SITE(74427), t109908, uint32_t(6)); }); }))))}; call(G.max8_974, undefined, t109906, uint32_t(2)); }));
}
return c2_49055;
}
// dart 34771
Value w7762(const Call& c) { Globals& G = *now_; (void)c;     Value K_49293 = c[0]; Value a2_49294 = c[1]; Value x_49295 = c[2]; Value y_49296 = c[3]; Value m3_49297 = c[4]; Value t_49298 = c[5]; Value line8_49299 = c[6]; 
Value P14_49300 = ({ const Value t110359[] = {K_49293, a2_49294, x_49295, y_49296, m3_49297, line8_49299}; call(G.pen2_997, undefined, t110359, uint32_t(6)); });
(void)({ const Value t110360 = P14_49300; ({ const Value t110361[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t110362[] = {TX(6289)}; call(t_49298, undefined, t110362, uint32_t(1)); })}; invoke(t110360, NM(242), SITE(74734), t110361, uint32_t(2)); }); });
(void)({ const Value t110363 = P14_49300; ({ const Value t110364[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110365[] = {TX(6290)}; call(t_49298, undefined, t110365, uint32_t(1)); }), Value(0.01)}; invoke(t110363, NM(195), SITE(74735), t110364, uint32_t(3)); }); });
return undefined;
}
// word 36447
Value w7868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50025 = c[0]; Value far6_50026 = c[1]; 
for (Walk t111899(({ const Value t111900 = get(self, NM(757), SITE(75836)); invoke(t111900, NM(1114), SITE(75837), nullptr, uint32_t(0)); })); t111899.next();) { Value g_50027 = t111899.now();
{
double d_50028 = (({ Value t111901 = get(g_50027, NM(81), SITE(75838)); (num(t111901) - num(get(g_50027, NM(314), SITE(75839)))); }) - num(s2_50025));
if (((d_50028 < (((-num(get(g_50027, NM(314), SITE(75840)))) * 2.0) - 6.0)) || less(Value(d_50028), get(self, NM(174), SITE(75841)), 1))) {
continue;
}
Value N8_50029 = get(get(g_50027, NM(956), SITE(75842)), NM(18), SITE(75843)); Value one7_50030 = get(get(g_50027, NM(956), SITE(75844)), NM(817), SITE(75845));
if ((!truthy(get(g_50027, NM(71), SITE(75846))) && !truthy(get(g_50027, NM(1621), SITE(75847))))) {
{
if (truthy(({ const Value t111902 = get(g_50027, NM(445), SITE(75848)); truthy(t111902) ? t111902 : Value(less(get(g_50027, NM(93), SITE(75849)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t111904 = get(g_50027, NM(445), SITE(75850)); truthy(t111904) ? t111904 : ({ const bool t111903 = !truthy(get(g_50027, NM(71), SITE(75851))); !t111903 ? Value(t111903) : get(g_50027, NM(1949), SITE(75852)); }); }))) {
return (((d_50028 > (-4.0)) && (d_50028 < 60.0)) ? listed({TX(6327), TX(2606)}) : null);
}
if ((d_50028 < 45.0)) {
return ((std::fabs(num(get(self, NM(141), SITE(75855)))) < 2.0) ? listed({(truthy(get(g_50027, NM(991), SITE(75853))) ? glue({N8_50029, TX(183), (truthy(one7_50030) ? TX(6328) : TX(6329)), TX(6330)}) : glue({N8_50029, TX(6331)})), TX(2606)}) : listed({glue({TX(6332), ({ const Value t111905 = N8_50029; invoke(t111905, NM(1872), SITE(75854), nullptr, uint32_t(0)); }), TX(6333)}), TX(2574)}));
}
return listed({glue({N8_50029, TX(6334), ({ const Value t111906[] = {Value(d_50028)}; call(far6_50026, undefined, t111906, uint32_t(1)); })}), ((d_50028 < ({ double t111908 = (std::fabs(num(get(self, NM(141), SITE(75856)))) * 5.0); (t111908 + (({ Value t111907 = get(self, NM(141), SITE(75857)); (num(t111907) * num(get(self, NM(141), SITE(75858)))); }) / 9.0)); })) ? TX(2574) : TX(4563))});
}
}
return null;
}
// function 36471
Value w7871(const Call& c) { (void)c;   const Value K_50031 = c.fn->held_()[0]; const Value p_50038 = c.fn->held_()[1]; const Value q2_50037 = c.fn->held_()[2];   
return ({ const Value t111924 = K_50031; ({ const Value t111925[] = {get(p_50038, NM(107), SITE(75877)), get(q2_50037, NM(76), SITE(75878)), get(q2_50037, NM(74), SITE(75879)), get(p_50038, NM(80), SITE(75880))}; invoke(t111924, NM(914), SITE(75881), t111925, uint32_t(4)); }); });
}
// function 41232
Value w7959(const Call& c) { (void)c;     const Value t112636 = listOf(c[0]); Value x_50417 = element(t112636, 0.0); Value y_50418 = element(t112636, 1.0); 
return made(SHAPE(70), {Value((num(x_50417) / 100.0)), Value((num(y_50418) / 100.0))});
}
// function 43205
Value w8016(const Call& c) { (void)c;     Value i_50629 = c[0]; 
return Value(equal(get(i_50629, NM(9), SITE(76609)), TX(43)));
}
// function 43515
Value w8082(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value dirt2_50969 = c.fn->held_()[1]; const Value j_50961 = c.fn->held_()[2]; const Value line8_50966 = c.fn->held_()[3];  Value h4_50975 = c[0]; 
Value X_50976 = add(S03_50962, Value(({ Value t113739 = ({ const Value t113738[] = {Value(0.0)}; call(h4_50975, undefined, t113738, uint32_t(1)); }); (num(t113739) * G.CELL7_1145); })));
double n3_50977 = double(i32((10.0 + (12.0 * num(({ const Value t113740[] = {Value(1.0)}; call(h4_50975, undefined, t113740, uint32_t(1)); }))))) | i32(0.0)); double c2_50978 = (less(({ const Value t113741[] = {Value(2.0)}; call(h4_50975, undefined, t113741, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_32); double u_50979 = (0.55 + (0.28 * num(({ const Value t113742[] = {Value(3.0)}; call(h4_50975, undefined, t113742, uint32_t(1)); }))));
if ((!truthy(({ const Value t113743[] = {X_50976}; call(dirt2_50969, undefined, t113743, uint32_t(1)); })) || !truthy(({ const Value t113744[] = {add(X_50976, Value((n3_50977 * u_50979)))}; call(dirt2_50969, undefined, t113744, uint32_t(1)); })))) {
return undefined;
}
{ double i_50980 = 0.0;
for (; (i_50980 < n3_50977); (i_50980 = (i_50980 + 1.0))) {
{
Value m3_50981 = ({ const Value t113746[] = {Value(((M_PI * (i_50980 + 0.5)) / n3_50977))}; call(G.sin8_1154, undefined, t113746, uint32_t(1)); }); double a2_50982 = ({ double t113749 = (1.5 * (0.5 + (0.5 * num(m3_50981)))); (t113749 * (0.8 + (0.3 * num(({ const Value t113747 = self; ({ const Value t113748[] = {Value(207.0), j_50961, Value(i_50980)}; invoke(t113747, NM(155), SITE(76868), t113748, uint32_t(3)); }); }))))); });
(void)({ const Value t113750[] = {listed({listed({X_50976, Value((c2_50978 - a2_50982))}), listed({({ Value t113753 = X_50976; add(t113753, Value(((num(({ const Value t113751 = self; ({ const Value t113752[] = {Value(208.0), j_50961, Value(i_50980)}; invoke(t113751, NM(155), SITE(76869), t113752, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_50978 + (a2_50982 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1377), {Value(1.0)})}; call(line8_50966, undefined, t113750, uint32_t(4)); });
(void)(X_50976 = ({ Value t113756 = X_50976; add(t113756, Value((u_50979 * (0.85 + (0.3 * num(({ const Value t113754 = self; ({ const Value t113755[] = {Value(209.0), j_50961, Value(i_50980)}; invoke(t113754, NM(155), SITE(76870), t113755, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// piece 43623
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value K_51086 = c[0]; Value R3_51087 = c[1]; Value a2_51088 = c[2]; Value b_51089 = c[3]; Value o0_51090 = c[4]; Value o1_51091 = c[5]; 
const Value t113928 = K_51086; needObject(t113928); Value c2_51092 = get(t113928, NM(99), SITE(76948)); Value PX_51093 = get(t113928, NM(260), SITE(76949)); Value PY_51094 = get(t113928, NM(261), SITE(76950)); Value world_51095 = get(t113928, NM(90), SITE(76951)); Value XS_51096 = ({ const Value t113929 = K_51086; ({ const Value t113930[] = {a2_51088, b_51089, get(R3_51087, NM(1118), SITE(76952))}; invoke(t113929, NM(339), SITE(76953), t113930, uint32_t(3)); }); }); double n3_51097 = (num(lengthOf(XS_51096, SITE(76954))) - 1.0);
{ double k_51098 = 0.0;
for (; (k_51098 <= n3_51097); (k_51098 = (k_51098 + 1.0))) {
{
Value X_51099 = element(XS_51096, k_51098); Value z_51100 = ({ double t113933 = G.OURS_33; add(Value(t113933), ({ const Value t113932[] = {X_51099}; call(o0_51090, undefined, t113932, uint32_t(1)); })); });
(void)({ const Value t113934 = c2_51092; const Value t113935 = element(t113934, (truthy(k_51098) ? TX(87) : TX(88))); ({ const Value t113936[] = {({ const Value t113937[] = {X_51099, z_51100}; call(PX_51093, undefined, t113937, uint32_t(2)); }), ({ const Value t113938[] = {({ const Value t113939 = world_51095; ({ const Value t113940[] = {X_51099}; invoke(t113939, NM(338), SITE(76955), t113940, uint32_t(1)); }); }), z_51100}; call(PY_51094, undefined, t113938, uint32_t(2)); })}; call(t113935, t113934, t113936, uint32_t(2)); }); });
}
} }
{ double k_51101 = n3_51097;
for (; (k_51101 >= 0.0); (k_51101 = (k_51101 - 1.0))) {
{
Value X_51102 = element(XS_51096, k_51101); Value z_51103 = ({ double t113943 = G.OURS_33; add(Value(t113943), ({ const Value t113942[] = {X_51102}; call(o1_51091, undefined, t113942, uint32_t(1)); })); });
(void)({ const Value t113944 = c2_51092; ({ const Value t113945[] = {({ const Value t113946[] = {X_51102, z_51103}; call(PX_51093, undefined, t113946, uint32_t(2)); }), ({ const Value t113947[] = {({ const Value t113948 = world_51095; ({ const Value t113949[] = {X_51102}; invoke(t113948, NM(338), SITE(76956), t113949, uint32_t(1)); }); }), z_51103}; call(PY_51094, undefined, t113947, uint32_t(2)); })}; invoke(t113944, NM(138), SITE(76957), t113945, uint32_t(2)); }); });
}
} }
(void)({ const Value t113950 = c2_51092; invoke(t113950, NM(137), SITE(76958), nullptr, uint32_t(0)); });
return undefined;
}
// nlc 44809
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51702 = c[0]; Value ph_51703 = c[1]; 
Value s0_51704 = ({ const Value t114692[] = {s2_51702, Value(7.0)}; call(G.hash_29, undefined, t114692, uint32_t(2)); }); Value s1_51705 = ({ const Value t114693[] = {s2_51702, Value(8.0)}; call(G.hash_29, undefined, t114693, uint32_t(2)); });
return Value(function(w8170, "", 3, {s0_51704, s1_51705, ph_51703}, 2));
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
// tick 47303
Value w8306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52382 = c[0]; Value here3_52383 = c[1]; 
(void)({ const Value t117168 = ({ Value t117167 = ({ const Value t117164 = get(self, NM(1681), SITE(79184)); truthy(t117164) ? t117164 : Value(0.0); }); add(t117167, Value((num(dt_52382) * num(({ const Value t117165[] = {Value(0.45), Value(1.35), ({ const Value t117166[] = {get(here3_52383, NM(69), SITE(79185)), Value(0.1), Value(0.85)}; call(G.ease_28, undefined, t117166, uint32_t(3)); })}; call(G.mix_26, undefined, t117165, uint32_t(3)); }))))); }); set(self, NM(1681), t117168, SITE(79186)); t117168; });
return undefined;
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
// mixc 48405
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53390 = c[0]; Value b_53391 = c[1]; Value t_53392 = c[2]; 
return listed({({ const Value t118979[] = {element(a2_53390, 0.0), element(b_53391, 0.0), t_53392}; call(G.mix_26, undefined, t118979, uint32_t(3)); }), ({ const Value t118980[] = {element(a2_53390, 1.0), element(b_53391, 1.0), t_53392}; call(G.mix_26, undefined, t118980, uint32_t(3)); }), ({ const Value t118981[] = {element(a2_53390, 2.0), element(b_53391, 2.0), t_53392}; call(G.mix_26, undefined, t118981, uint32_t(3)); })});
}
// function 48522
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value r_53470 = c[0]; 
Value o_53471 = Value(array());
{ double i_53472 = 1.0;
for (; ({ double t119108 = i_53472; less(Value(t119108), lengthOf(r_53470, SITE(80742)), 0); }); (void)(i_53472 = (i_53472 + 3.0))) {
(void)({ const Value t119109 = o_53471; ({ const Value t119110[] = {element(r_53470, i_53472), Value(({ Value t119112 = element(r_53470, (i_53472 + 1.0)); (num(t119112) * std::cos(({ Value t119111 = element(r_53470, (i_53472 + 2.0)); (num(t119111) * G.RAD6_1315); }))); })), Value(({ Value t119114 = element(r_53470, (i_53472 + 1.0)); (num(t119114) * std::sin(({ Value t119113 = element(r_53470, (i_53472 + 2.0)); (num(t119113) * G.RAD6_1315); }))); }))}; invoke(t119109, NM(5), SITE(80743), t119110, uint32_t(3)); }); });
} }
return o_53471;
}
// alive 48988
Value w8431(const Call& c) { (void)c;     Value K_53528 = c[0]; Value P14_53529 = c[1]; Value f3_53530 = c[2]; 
if (truthy(get(K_53528, NM(474), SITE(80816)))) {
(void)({ const Value t119252 = get(K_53528, NM(474), SITE(80817)); ({ const Value t119253[] = {f3_53530}; invoke(t119252, NM(5), SITE(80818), t119253, uint32_t(1)); }); });
} else {
(void)({ const Value t119254[] = {K_53528, P14_53529}; call(f3_53530, undefined, t119254, uint32_t(2)); });
}
return undefined;
}
// arm3 49656
Value f8477(double x_53823, double y_53824, double a2_53825, double len_53826, double w_53827, double deep4_53828, Value m3_53821, Value s2_53820) { Globals& G = *now_; 
double x12_53829 = (x_53823 + (std::sin(a2_53825) * len_53826)); double y12_53830 = (y_53824 + (std::cos(a2_53825) * len_53826)); double u_53831 = (std::cos(a2_53825) * w_53827); double v_53832 = ((-std::sin(a2_53825)) * w_53827);
(void)({ const Value t119847 = m3_53821; ({ const Value t119848[] = {listed({listed({Value((x_53823 - u_53831)), Value((y_53824 - v_53832))}), listed({Value((x12_53829 - (u_53831 * 0.8))), Value((y12_53830 - (v_53832 * 0.8)))}), listed({Value((x12_53829 + (u_53831 * 0.8))), Value((y12_53830 + (v_53832 * 0.8)))}), listed({Value((x_53823 + u_53831)), Value((y_53824 + v_53832))})})}; invoke(t119847, NM(5), SITE(81270), t119848, uint32_t(1)); }); });
if (!truthy(deep4_53828)) {
{
(void)({ const Value t119849 = m3_53821; ({ const Value t119850[] = {({ const Value t119851[] = {Value(x12_53829), Value((y12_53830 + 0.03)), Value(0.1), add(s2_53820, lengthOf(m3_53821, SITE(81271)))}; call(G.spiky_1406, undefined, t119851, uint32_t(4)); })}; invoke(t119849, NM(5), SITE(81272), t119850, uint32_t(1)); }); });
return undefined;
}
}
double n3_53833 = (2.0 + (less(({ const Value t119852[] = {s2_53820, add(Value(40.0), lengthOf(m3_53821, SITE(81273)))}; call(G.hash_29, undefined, t119852, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_53834 = 0.0;
for (; (i_53834 < n3_53833); (i_53834 = (i_53834 + 1.0))) {
(void)({ double t119857 = ((a2_53825 * 0.4) + ({ double t119855 = (i_53834 - ((n3_53833 - 1.0) / 2.0)); (t119855 * (0.75 + (0.4 * num(({ const Value t119854[] = {s2_53820, add(Value(50.0), lengthOf(m3_53821, SITE(81274)))}; call(G.hash_29, undefined, t119854, uint32_t(2)); }))))); })); f8477(x12_53829, (y12_53830 - 0.02), t119857, (len_53826 * (0.55 + (0.25 * num(({ const Value t119856[] = {s2_53820, add(Value(60.0), lengthOf(m3_53821, SITE(81275)))}; call(G.hash_29, undefined, t119856, uint32_t(2)); }))))), (w_53827 * 0.75), (deep4_53828 - 1.0), m3_53821, s2_53820); });
} }
return undefined;
}
// frac_ 49845
Value w8502(const Call& c) { (void)c;     Value x_53935 = c[0]; 
return Value((num(x_53935) - std::floor(num(x_53935))));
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
// has 55174
Value w8655(const Call& c) { (void)c;     Value R3_54893 = c[0]; 
return get(R3_54893, NM(2471), SITE(82891));
}
// sign2 55267
Value w8661(const Call& c) { (void)c;     Value K_54913 = c[0]; Value P14_54914 = c[1]; Value t_54915 = c[2]; Value w_54916 = c[3]; Value b_54917 = c[4]; Value t122587 = c[5]; if (t122587.undef()) t122587 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_54918 = t122587; 
const Value t122588 = K_54913; needObject(t122588); Value c2_54919 = get(t122588, NM(99), SITE(82906));
(void)({ const Value t122591 = ({ const Value t122589 = K_54913; ({ const Value t122590[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_54914, NM(191), SITE(82907))))))), Value(700.0)}; invoke(t122589, NM(247), SITE(82908), t122590, uint32_t(2)); }); }); set(c2_54919, NM(48), t122591, SITE(82909)); t122591; });
Value W6_54920 = add(get(({ const Value t122592 = c2_54919; ({ const Value t122593[] = {t_54915}; invoke(t122592, NM(50), SITE(82910), t122593, uint32_t(1)); }); }), NM(51), SITE(82911)), Value(6.0));
if (less(W6_54920, Value((num(w_54916) * num(get(P14_54914, NM(191), SITE(82912))))), 1)) {
return undefined;
}
(void)({ const Value t122594 = P14_54914; ({ const Value t122595[] = {Value(({ double t122596 = (num(w_54916) / 2.0); (t122596 - ((num(W6_54920) / num(get(P14_54914, NM(191), SITE(82913)))) / 2.0)); })), b_54917, Value((num(W6_54920) / num(get(P14_54914, NM(191), SITE(82914))))), Value(Jmax(0.95, (9.0 / num(get(P14_54914, NM(191), SITE(82915)))))), q2_54918, Value(false)}; invoke(t122594, NM(204), SITE(82916), t122595, uint32_t(6)); }); });
(void)({ const Value t122600 = ({ const Value t122597 = K_54913; ({ const Value t122598[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t122599 = (0.55 + (0.4 * num(get(get(K_54913, NM(190), SITE(82917)), NM(223), SITE(82918))))); (t122599 + (0.3 * num(get(get(K_54913, NM(190), SITE(82919)), NM(179), SITE(82920))))); }))}; invoke(t122597, NM(188), SITE(82921), t122598, uint32_t(2)); }); }); set(c2_54919, NM(49), t122600, SITE(82922)); t122600; });
(void)({ const Value t122601 = TX(34); set(c2_54919, NM(52), t122601, SITE(82923)); t122601; });
(void)({ const Value t122602 = c2_54919; ({ const Value t122603[] = {t_54915, ({ const Value t122604 = P14_54914; ({ const Value t122605[] = {Value((num(w_54916) / 2.0))}; invoke(t122604, NM(76), SITE(82924), t122605, uint32_t(1)); }); }), ({ const Value t122606 = P14_54914; ({ const Value t122607[] = {add(b_54917, Value(0.16))}; invoke(t122606, NM(198), SITE(82925), t122607, uint32_t(1)); }); })}; invoke(t122602, NM(53), SITE(82926), t122603, uint32_t(3)); }); });
(void)({ const Value t122608 = TX(35); set(c2_54919, NM(52), t122608, SITE(82927)); t122608; });
return undefined;
}
// function 55289
Value w8666(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54928 = c.fn->held_()[0]; const double H5_54929 = num(c.fn->held_()[1]); const double rise_54932 = num(c.fn->held_()[2]);  Value e_54943 = c[0]; 
return listed({listed({Value(({ double t122663 = (num(w_54928) / 2.0); (t122663 - (0.75 * std::cos(((num(e_54943) * G.TAU6_260) / 6.0)))); })), Value(((H5_54929 + (rise_54932 * 0.3)) - (0.75 * std::sin(((num(e_54943) * G.TAU6_260) / 6.0)))))}), listed({Value(({ double t122664 = (num(w_54928) / 2.0); (t122664 + (0.75 * std::cos(((num(e_54943) * G.TAU6_260) / 6.0)))); })), Value(((H5_54929 + (rise_54932 * 0.3)) + (0.75 * std::sin(((num(e_54943) * G.TAU6_260) / 6.0)))))})});
}
// wrestling 55897
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value K_55153 = c[0]; Value q2_55154 = c[1]; Value T4_55155 = c[2]; 
if (!truthy(({ const Value t123061[] = {K_55153}; call(G.out3_1533, undefined, t123061, uint32_t(1)); }))) {
return undefined;
}
Value P14_55156 = f89(K_55153, T4_55155, undefined);
(void)({ const Value t123062 = P14_55156; ({ const Value t123063[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t123062, NM(208), SITE(83222), t123063, uint32_t(5)); }); });
{ double e_55158 = 0.0;
for (; (e_55158 < 9.0); (e_55158 = (e_55158 + 1.0))) {
(void)({ const Value t123065[] = {K_55153, q2_55154, Value(({ double t123066 = ((-8.0) + (e_55158 * 0.8)); (t123066 + ((e_55158 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1161), {Value(((e_55158 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_55153, NM(94), SITE(83223))), 9.0) > 7.4) ? TX(940) : ((Jmod(e_55158, 3.0) == 0.0) ? TX(847) : TX(48)))}), Value(e_55158)}; call(G.one3_1536, undefined, t123065, uint32_t(5)); });
} }
double u_55157 = (std::sin((num(get(K_55153, NM(94), SITE(83224))) * 1.1)) * 0.25);
(void)({ const Value t123067 = K_55153; ({ const Value t123068[] = {Value(((num(get(q2_55154, NM(81), SITE(83225))) - 0.42) + u_55157)), get(q2_55154, NM(74), SITE(83226)), ({ Obj* t123069 = object(5); copyInto(t123069, ({ const Value t123070 = K_55153; ({ const Value t123071[] = {get(q2_55154, NM(78), SITE(83227))}; invoke(t123070, NM(323), SITE(83228), t123071, uint32_t(1)); }); })); t123069->put(NM(102), TX(6589)); t123069->put(NM(103), TX(6590)); t123069->put(NM(85), Value(1.0)); t123069->put(NM(84), TX(608)); Value{t123069}; })}; invoke(t123067, NM(96), SITE(83229), t123068, uint32_t(3)); }); });
(void)({ const Value t123072 = K_55153; ({ const Value t123073[] = {add(add(get(q2_55154, NM(81), SITE(83230)), Value(0.5)), Value(u_55157)), get(q2_55154, NM(74), SITE(83231)), ({ Obj* t123074 = object(5); copyInto(t123074, ({ const Value t123075 = K_55153; ({ const Value t123076[] = {add(get(q2_55154, NM(78), SITE(83232)), Value(4.0))}; invoke(t123075, NM(323), SITE(83233), t123076, uint32_t(1)); }); })); t123074->put(NM(102), TX(6591)); t123074->put(NM(103), TX(6590)); t123074->put(NM(85), Value((-1.0))); t123074->put(NM(84), TX(608)); Value{t123074}; })}; invoke(t123072, NM(96), SITE(83234), t123073, uint32_t(3)); }); });
return undefined;
}
// function 58284
Value w8935(const Call& c) { (void)c;     const Value t126090 = listOf(c[0]); Value k_56255 = element(t126090, 0.0); Value g_56256 = element(t126090, 1.0); 
return listed({k_56255, Value(function(w8936, "", 3, {g_56256}, 2))});
}
// night 59194
Value w9021(const Call& c) { (void)c;     Value e_56589 = c[0]; 
return Value(less(get(e_56589, NM(179), SITE(85429)), Value(0.75), 1));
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
// function 64404
Value w9496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59197 = c[0]; 
return ({ const Value t132912[] = {add(s2_59197, Value(40.0)), made(SHAPE(1561), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_1801, undefined, t132912, uint32_t(2)); });
}
// function 64932
Value w9588(const Call& c) { Globals& G = *now_; (void)c;   const Value k_59541 = c.fn->held_()[0]; const Value T4_59535 = c.fn->held_()[1];  Value P14_59542 = c[0]; 
if (less(k_59541, Value(0.3), 0)) {
{
(void)({ const Value t133477[] = {P14_59542, ({ const Value t133478 = T4_59535; ({ const Value t133479[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133478, NM(134), SITE(89491), t133479, uint32_t(1)); }); }), Value(0.86)}; call(G.can_1842, undefined, t133477, uint32_t(3)); });
(void)({ const Value t133480 = P14_59542; ({ const Value t133481[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t133482 = T4_59535; ({ const Value t133483[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133482, NM(134), SITE(89492), t133483, uint32_t(1)); }); })}; invoke(t133480, NM(204), SITE(89493), t133481, uint32_t(5)); }); });
}
} else {
if (less(k_59541, Value(0.55), 0)) {
{
{ double e_59543 = 0.0;
for (; (e_59543 < 3.0); (e_59543 = (e_59543 + 1.0))) {
(void)({ const Value t133485 = P14_59542; ({ const Value t133486[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_59543 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_59543 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_59543 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_59543 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_59543 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_59543 * 0.2)))})}), ({ const Value t133487 = T4_59535; ({ const Value t133488[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133487, NM(134), SITE(89494), t133488, uint32_t(1)); }); })}; invoke(t133485, NM(203), SITE(89495), t133486, uint32_t(2)); }); });
} }
}
} else {
if (less(k_59541, Value(0.75), 0)) {
(void)({ const Value t133489 = P14_59542; ({ const Value t133490[] = {({ const Value t133491 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t133492[] = {Value(function(w9589, "", 1, {}, 2))}; invoke(t133491, NM(41), SITE(89496), t133492, uint32_t(1)); }); }), ({ const Value t133493 = T4_59535; ({ const Value t133494[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t133493, NM(134), SITE(89497), t133494, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_59542, NM(191), SITE(89498))))))}; invoke(t133489, NM(205), SITE(89499), t133490, uint32_t(3)); }); });
}
}
}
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
// function 66804
Value w9780(const Call& c) { (void)c;     Value v_60500 = c[0]; 
return Value((num(v_60500) * 0.88));
}
// X 67399
double f9861(double u_60825, double bend3_60818) { 
return ((bend3_60818 * u_60825) * u_60825);
}
// banyan 67525
Value w9877(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137470[] = {Value(5.0), ({ const Value t137471[] = {G.banyan_1937}; call(G.mid3_1941, undefined, t137471, uint32_t(1)); })}; call(G.set6_1924, undefined, t137470, uint32_t(2)); });
}
// H5 69209
Value f9966(Value X_61714, Value K_61704) { 
return ({ const Value t139948 = get(K_61704, NM(90), SITE(93651)); ({ const Value t139949[] = {X_61714}; invoke(t139948, NM(338), SITE(93652), t139949, uint32_t(1)); }); });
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
// win3 70743
Value f10042(double a2_62246, double b_62247, double w_62248, double h5_62249, Value k_62250, Value P14_62238, Value K_62235, Value sh2_62243, Value pale2_62241) { Globals& G = *now_; 
(void)({ const Value t141439 = P14_62238; ({ const Value t141440[] = {listed({listed({Value((a2_62246 - w_62248)), Value(b_62247)}), listed({Value((a2_62246 - w_62248)), Value(((b_62247 + h5_62249) - w_62248))}), listed({Value((a2_62246 - w_62248)), Value((b_62247 + h5_62249)), Value(a2_62246), Value((b_62247 + h5_62249))}), listed({Value((a2_62246 + w_62248)), Value((b_62247 + h5_62249)), Value((a2_62246 + w_62248)), Value(((b_62247 + h5_62249) - w_62248))}), listed({Value((a2_62246 + w_62248)), Value(b_62247)})}), (less(k_62250, Value(0.7), 0) ? ({ const Value t141441[] = {K_62235, k_62250}; call(G.pane3_1915, undefined, t141441, uint32_t(2)); }) : sh2_62243)}; invoke(t141439, NM(456), SITE(94623), t141440, uint32_t(2)); }); });
(void)({ const Value t141442 = P14_62238; ({ const Value t141443[] = {listed({listed({listed({Value(a2_62246), Value(b_62247)}), listed({Value(a2_62246), Value((b_62247 + h5_62249))})}), listed({listed({Value((a2_62246 - w_62248)), Value((b_62247 + (h5_62249 * 0.5)))}), listed({Value((a2_62246 + w_62248)), Value((b_62247 + (h5_62249 * 0.5)))})})}), pale2_62241, Value(0.8)}; invoke(t141442, NM(205), SITE(94624), t141443, uint32_t(3)); }); });
return undefined;
}
// function 72259
Value w10157(const Call& c) { (void)c;     Value __63122 = c[0]; Value e_63123 = c[1]; 
return listed({Value(((-140.0) + (num(e_63123) * 28.0))), Value(16.4)});
}
// bandas 72616
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K_63391 = c[0]; Value i_63392 = c[1]; Value T4_63393 = c[2]; 
const Value t144730 = T4_63393; needObject(t144730); Value r_63394 = get(t144730, NM(97), SITE(96556)); Value P14_63395 = ({ const Value t144731[] = {K_63391, T4_63393}; call(G.P02_2024, undefined, t144731, uint32_t(2)); }); Value th_63396 = ({ const Value t144732 = T4_63393; ({ const Value t144733[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t144732, NM(197), SITE(96557), t144733, uint32_t(1)); }); });
for (Walk t144734(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t144734.next();) { Value a2_63397 = t144734.now();
(void)({ Value t144736 = add(get(i_63392, NM(81), SITE(96558)), a2_63397); Value t144737 = add(get(i_63392, NM(74), SITE(96559)), Value(2.0)); double t144738 = (9.0 + (4.0 * num(({ const Value t144735[] = {add(a2_63397, Value(40.0))}; call(r_63394, undefined, t144735, uint32_t(1)); })))); double t144739 = double(i32(num(a2_63397)) & i32(7.0)); f2458(K_63391, TX(1905), t144736, t144737, Value(t144738), Value(t144739), get(T4_63393, NM(197), SITE(96560)), undefined, undefined); });
}
{ double e_63398 = 0.0;
for (; (e_63398 < 4.0); (e_63398 = (e_63398 + 1.0))) {
{
double a2_63399 = ((-22.0) + (e_63398 * 13.6));
(void)({ const Value t144741 = P14_63395; ({ const Value t144742[] = {Value(a2_63399), Value(0.0), Value(6.0), Value(2.3), ({ const Value t144743 = T4_63393; ({ const Value t144744[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t144743, NM(197), SITE(96561), t144744, uint32_t(1)); }); })}; invoke(t144741, NM(204), SITE(96562), t144742, uint32_t(5)); }); });
(void)({ const Value t144745 = P14_63395; ({ const Value t144746[] = {Value((a2_63399 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t144747 = T4_63393; ({ const Value t144748[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t144747, NM(197), SITE(96563), t144748, uint32_t(1)); }); })}; invoke(t144745, NM(204), SITE(96564), t144746, uint32_t(5)); }); });
(void)({ const Value t144749 = P14_63395; ({ const Value t144750[] = {Value((a2_63399 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t144751[] = {K_63391, ({ const Value t144752[] = {Value((e_63398 + 10.0))}; call(r_63394, undefined, t144752, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144751, uint32_t(3)); })}; invoke(t144749, NM(204), SITE(96565), t144750, uint32_t(5)); }); });
(void)({ const Value t144753 = P14_63395; ({ const Value t144754[] = {listed({listed({Value((a2_63399 - 1.4)), Value(1.9)}), listed({Value((a2_63399 + 0.4)), Value(4.4)}), listed({Value((a2_63399 + 3.0)), Value(5.4)}), listed({Value((a2_63399 + 5.6)), Value(4.4)}), listed({Value((a2_63399 + 7.4)), Value(1.9)}), listed({Value((a2_63399 + 5.0)), Value(2.2)}), listed({Value((a2_63399 + 3.0)), Value(1.9)}), listed({Value((a2_63399 + 1.0)), Value(2.2)})}), th_63396}; invoke(t144753, NM(203), SITE(96566), t144754, uint32_t(2)); }); });
}
} }
if (less(get(get(K_63391, NM(190), SITE(96567)), NM(179), SITE(96568)), Value(0.01), 1)) {
(void)({ const Value t144755[] = {K_63391, P14_63395, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.8)}; call(G.lampRow_1966, undefined, t144755, uint32_t(6)); });
}
return undefined;
}
// dry 73444
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value d_63831 = c[0]; 
return Value(((0.3 * num(({ const Value t145736[] = {d_63831}; call(G.green2_2058, undefined, t145736, uint32_t(1)); }))) - 0.05));
}
// seller2 74355
Value w10307(const Call& c) { (void)c;     Value S37_63874 = c[0]; Value t145770 = c[1]; if (t145770.undef()) t145770 = Value(0.0); Value x_63875 = t145770; Value t145771 = c[2]; if (t145771.undef()) t145771 = Value(0.0); Value e_63876 = t145771; 
return ({ const Value t145772 = S37_63874; ({ const Value t145773[] = {Value(function(w10308, "", 0, {S37_63874, x_63875, e_63876}, 2))}; invoke(t145772, NM(1003), SITE(97178), t145773, uint32_t(1)); }); });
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
// gatorpond 77733
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65521 = c[0]; Value q2_65522 = c[1]; Value T4_65523 = c[2]; 
const Value t150431 = K_65521; needObject(t150431); Value c2_65524 = get(t150431, NM(99), SITE(100003)); Value css11_65525 = get(t150431, NM(188), SITE(100004)); Value L2_65526 = get(t150431, NM(190), SITE(100005));
(void)({ const Value t150432 = c2_65524; invoke(t150432, NM(132), SITE(100006), nullptr, uint32_t(0)); });
(void)({ const Value t150433 = c2_65524; ({ const Value t150434[] = {get(T4_65523, NM(0), SITE(100007)), get(T4_65523, NM(33), SITE(100008)), Value((11.0 * num(get(T4_65523, NM(191), SITE(100009))))), Value((1.3 * num(get(T4_65523, NM(191), SITE(100010))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t150433, NM(133), SITE(100011), t150434, uint32_t(7)); }); });
(void)({ const Value t150438 = ({ const Value t150435[] = {({ const Value t150436 = K_65521; ({ const Value t150437[] = {get(L2_65526, NM(238), SITE(100012)), get(L2_65526, NM(38), SITE(100013)), Value(0.3)}; invoke(t150436, NM(189), SITE(100014), t150437, uint32_t(3)); }); })}; call(css11_65525, undefined, t150435, uint32_t(1)); }); set(c2_65524, NM(49), t150438, SITE(100015)); t150438; });
(void)({ const Value t150439 = c2_65524; invoke(t150439, NM(134), SITE(100016), nullptr, uint32_t(0)); });
(void)({ const Value t150441 = ({ const Value t150440[] = {get(K_65521, NM(195), SITE(100017)), Value(0.4)}; call(css11_65525, undefined, t150440, uint32_t(2)); }); set(c2_65524, NM(131), t150441, SITE(100018)); t150441; });
(void)({ const Value t150442 = c2_65524; invoke(t150442, NM(136), SITE(100019), nullptr, uint32_t(0)); });
(void)({ const Value t150443 = K_65521; ({ const Value t150444[] = {TX(977), Value((num(get(q2_65522, NM(81), SITE(100020))) - 5.0)), Value((num(get(q2_65522, NM(74), SITE(100021))) - 1.6)), made(SHAPE(1669), {Value(1.0), TX(7535), Value(0.9)})}; invoke(t150443, NM(914), SITE(100022), t150444, uint32_t(4)); }); });
Value P14_65527 = ({ const Value t150445[] = {K_65521, T4_65523}; call(G.small5_2154, undefined, t150445, uint32_t(2)); });
(void)({ const Value t150446 = P14_65527; ({ const Value t150447[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t150448 = T4_65523; ({ const Value t150449[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t150448, NM(134), SITE(100023), t150449, uint32_t(1)); }); }), Value(1.4)}; invoke(t150446, NM(205), SITE(100024), t150447, uint32_t(3)); }); });
(void)({ const Value t150450 = P14_65527; ({ const Value t150451[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t150452 = T4_65523; ({ const Value t150453[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t150452, NM(134), SITE(100025), t150453, uint32_t(1)); }); })}; invoke(t150450, NM(204), SITE(100026), t150451, uint32_t(5)); }); });
(void)({ const Value t150454 = P14_65527; ({ const Value t150455[] = {TX(7559), Value(9.0), Value(1.24), Value(0.23), ({ const Value t150456[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65525, undefined, t150456, uint32_t(1)); })}; invoke(t150454, NM(60), SITE(100027), t150455, uint32_t(5)); }); });
(void)({ const Value t150457 = P14_65527; ({ const Value t150458[] = {TX(7560), Value(9.0), Value(0.92), Value(0.25), ({ const Value t150459[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65525, undefined, t150459, uint32_t(1)); })}; invoke(t150457, NM(60), SITE(100028), t150458, uint32_t(5)); }); });
return undefined;
}
// lev_ 77749
Value w10609(const Call& c) { (void)c;     Value K_65528 = c[0]; Value X_65529 = c[1]; 
return ({ Value t150472 = ({ const Value t150469 = ({ const Value t150468 = ({ Value t150461; t150461 = ({ const Value t150463 = get(({ Value t150462 = get(K_65528, NM(344), SITE(100029)); element(t150462, get(K_65528, NM(345), SITE(100030))); }), NM(394), SITE(100031)); if (t150463.none()) goto L150460; get(t150463, NM(395), SITE(100032)); }); L150460: t150461; }); truthy(t150468) ? t150468 : ({ Value t150465; t150465 = ({ const Value t150467 = get(({ Value t150466 = get(K_65528, NM(344), SITE(100033)); element(t150466, get(K_65528, NM(347), SITE(100034))); }), NM(394), SITE(100035)); if (t150467.none()) goto L150464; get(t150467, NM(395), SITE(100036)); }); L150464: t150465; }); }); truthy(t150469) ? t150469 : Value(0.0); }); add(t150472, Value(Jmax(0.0, (num(({ const Value t150470 = get(K_65528, NM(90), SITE(100037)); ({ const Value t150471[] = {X_65529}; invoke(t150470, NM(338), SITE(100038), t150471, uint32_t(1)); }); })) - 5.5)))); });
}
// day13 78121
Value w10626(const Call& c) { (void)c;     Value K_65580 = c[0]; 
return Value((less(get(get(K_65580, NM(92), SITE(100147)), NM(93), SITE(100148)), Value(8.0), 1) && less(get(get(K_65580, NM(92), SITE(100149)), NM(93), SITE(100150)), Value(19.0), 0)));
}
// slough 78214
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65690 = c[0]; Value X_65691 = c[1]; 
Value q2_65692 = ({ const Value t150803[] = {sd_65690, Value(std::floor((num(X_65691) / G.POOL2_2240)))}; call(G.pool3_2241, undefined, t150803, uint32_t(2)); });
return Value((truthy(q2_65692) ? Jmax(0.0, (1.0 - (({ double t150804 = std::fabs((num(X_65691) - num(element(q2_65692, 0.0)))); (t150804 / num(element(q2_65692, 1.0))); }) / 0.9))) : 0.0));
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
// axle 79601
Value f10732(Value x_66343, double k_66344, Value P14_66335, double y_66339, Value mat5_66336) { if (missing(k_66344)) k_66344 = 0.46; 
(void)({ const Value t152894 = P14_66335; ({ const Value t152895[] = {x_66343, Value(((y_66339 + k_66344) - 0.1)), Value(k_66344), ({ const Value t152896[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_66336, undefined, t152896, uint32_t(1)); })}; invoke(t152894, NM(207), SITE(101316), t152895, uint32_t(4)); }); });
return undefined;
}
// regions8 80554
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value base9_66915 = c[0]; Value deco_66916 = c[1]; 
return made(SHAPE(1680), {({ Obj* t154605 = object(42); copyInto(t154605, base9_66915); t154605->put(NM(18), TX(7607)); t154605->put(NM(1387), listed({Value(150.0), Value(140.0), Value(126.0)})); t154605->put(NM(395), Value(5.4)); t154605->put(NM(24), Value(4000.0)); t154605->put(NM(449), Value(0.4)); t154605->put(NM(370), listed({Value(360.0), Value(480.0)})); t154605->put(NM(450), Value(0.3)); t154605->put(NM(252), Value(3.0)); t154605->put(NM(388), Value(60.0)); t154605->put(NM(389), Value(28.0)); t154605->put(NM(97), listed({Value(900.0), Value(3400.0)})); t154605->put(NM(410), Value(0.75)); t154605->put(NM(414), Value(5.0)); t154605->put(NM(237), Value(3.0)); t154605->put(NM(385), listed({TX(97)})); t154605->put(NM(66), Value(true)); t154605->put(NM(14), Value(2.2)); t154605->put(NM(455), Value(9.0)); t154605->put(NM(557), TX(138)); t154605->put(NM(439), Value(false)); t154605->put(NM(431), listed({Value(900.0), Value(1300.0)})); t154605->put(NM(434), Value(true)); t154605->put(NM(2824), Value(true)); t154605->put(NM(394), made(SHAPE(961), {Value(0.0)})); t154605->put(NM(396), Value(4.0)); t154605->put(NM(436), Value(false)); t154605->put(NM(437), Value(true)); t154605->put(NM(1724), G.city_2273); t154605->put(NM(422), Value(array())); t154605->put(NM(1110), Value(0.0)); t154605->put(NM(2825), Value(1.0)); t154605->put(NM(429), listed({listed({TX(7608), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7609), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(7610), Value(1900.0), Value(4200.0)}), listed({TX(7611), Value(330.0), Value(520.0)}), listed({TX(6481), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7612), Value(420.0), Value(800.0)}), listed({TX(7613), Value(380.0), Value(700.0)})})); t154605->put(NM(336), listed({Value(156.0), Value(150.0), Value(118.0)})); t154605->put(NM(1347), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t154605->put(NM(62), listed({Value(0.002), Value(8.0)})); t154605->put(NM(859), Value(0.0)); t154605->put(NM(1386), Value(0.0)); t154605->put(NM(860), get(deco_66916, NM(860), SITE(102276))); t154605->put(NM(465), listed({listed({TX(5992), Value(5.0)}), listed({TX(7614), Value(3.0)}), listed({TX(6316), Value(0.8)}), listed({TX(5993), Value(1.0)}), listed({TX(6747), Value(0.5)})})); t154605->put(NM(1140), listed({listed({TX(7615), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(799), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7616), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7617), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10835, "", 1, {}, 2))}), listed({TX(7618), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7619), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7620), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7621), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7622), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t154605->put(NM(1403), listed({listed({TX(7623), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7624), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t154605}; })});
}
// species 81173
Value w10879(const Call& c) { (void)c;     Value r_66996 = c[0]; 
return (less(r_66996, Value(0.5), 0) ? listed({TX(1907), Value(9.0), Value(14.0)}) : (less(r_66996, Value(0.84), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : listed({TX(1906), Value(9.0), Value(13.0)})));
}
// function 81589
Value w10913(const Call& c) { (void)c;      
return Value(0.0);
}
// chapter 81860
Value w10927(const Call& c) { (void)c;     Value w_67128 = c[0]; Value s2_67129 = c[1]; 
Value c2_67130 = ({ const Value t154861 = w_67128; ({ const Value t154862[] = {s2_67129}; invoke(t154861, NM(64), SITE(102506), t154862, uint32_t(1)); }); });
return c2_67130;
}
// r 82177
Value f10969(double i_67320, Value sd_67315) { Globals& G = *now_; 
return ({ const Value t155185[] = {sd_67315, Value(2.0), Value(i_67320)}; call(G.hash_29, undefined, t155185, uint32_t(3)); });
}
// function 82449
Value w11006(const Call& c) { (void)c;     Value p_67546 = c[0]; 
return element(p_67546, 1.0);
}
// crates 82985
Value w11070(const Call& c) { (void)c;     Value E2_67849 = c[0]; 
(void)({ const Value t156380 = E2_67849; ({ const Value t156381[] = {TX(1995), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_67849, NM(78), SITE(103263)))) & i32(3.0)))}; invoke(t156380, NM(421), SITE(103264), t156381, uint32_t(6)); }); });
if (less(get(E2_67849, NM(891), SITE(103265)), Value(0.3), 1)) {
(void)({ const Value t156382 = E2_67849; ({ const Value t156383[] = {Value(1.0), Value(1.9), made(SHAPE(1703), {TX(900), TX(909), Value((-1.0)), TX(6059), Value(0.0)})}; invoke(t156382, NM(877), SITE(103266), t156383, uint32_t(3)); }); });
}
return undefined;
}
// remember 83280
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value w_67967 = c[0]; Value k_67968 = c[1]; Value make6_67969 = c[2]; 
Value m3_67970 = ({ const Value t156620 = G.places_2419; ({ const Value t156621[] = {w_67967}; invoke(t156620, NM(147), SITE(103428), t156621, uint32_t(1)); }); });
if (!truthy(m3_67970)) {
(void)({ const Value t156622 = G.places_2419; ({ const Value t156623[] = {w_67967, (m3_67970 = construct(global(NM(369), SITE(103429)), nullptr, uint32_t(0)))}; invoke(t156622, NM(150), SITE(103430), t156623, uint32_t(2)); }); });
}
Value q2_67971 = ({ const Value t156624 = m3_67970; ({ const Value t156625[] = {k_67968}; invoke(t156624, NM(147), SITE(103431), t156625, uint32_t(1)); }); });
if (!truthy(q2_67971)) {
{
if (less(get(m3_67970, NM(148), SITE(103432)), Value(24.0), 1)) {
(void)({ const Value t156626 = m3_67970; ({ const Value t156627[] = {get(({ const Value t156629 = ({ const Value t156628 = m3_67970; invoke(t156628, NM(415), SITE(103433), nullptr, uint32_t(0)); }); invoke(t156629, NM(469), SITE(103434), nullptr, uint32_t(0)); }), NM(470), SITE(103435))}; invoke(t156626, NM(471), SITE(103436), t156627, uint32_t(1)); }); });
}
(void)({ const Value t156630 = m3_67970; ({ const Value t156631[] = {k_67968, (q2_67971 = call(make6_67969, undefined, nullptr, uint32_t(0)))}; invoke(t156630, NM(150), SITE(103437), t156631, uint32_t(2)); }); });
}
}
return q2_67971;
}
// top 83292
Value w11106(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0];  Value z_67980 = c[0]; 
return Value(({ Value t156638 = get(h4_67973, NM(401), SITE(103448)); (num(t156638) * (1.0 - (0.28 * Jpow((num(z_67980) / num(get(h4_67973, NM(98), SITE(103449)))), 2.0)))); }));
}
// function 85411
Value w11180(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68158 = c.fn->held_()[0];  Value q2_68159 = c[0]; 
return ({ const Value t156941[] = {K_68158, Value((num(get(q2_68159, NM(100), SITE(103686))) - 3.0)), add(get(q2_68159, NM(169), SITE(103687)), Value(3.0))}; call(G.spanIn_2493, undefined, t156941, uint32_t(3)); });
}
// maple 88317
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value d_69299 = c[0]; 
return ({ const Value t159956[] = {d_69299, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2631, undefined, t159956, uint32_t(5)); });
}
// at11 88704
Value w11452(const Call& c) { (void)c;   const Value P14_69654 = c.fn->held_()[0]; const Value a2_69655 = c.fn->held_()[1]; const Value h4_69656 = c.fn->held_()[2]; const Value w_69661 = c.fn->held_()[3]; const Value y02_69660 = c.fn->held_()[4];  const Value t160620 = listOf(c[0]); Value x_69668 = element(t160620, 0.0); Value y_69669 = element(t160620, 1.0); 
return listed({({ const Value t160621 = P14_69654; ({ const Value t160622[] = {add(a2_69655, Value(((num(x_69668) * num(h4_69656)) * num(w_69661))))}; invoke(t160621, NM(76), SITE(105691), t160622, uint32_t(1)); }); }), ({ const Value t160623 = P14_69654; ({ const Value t160624[] = {add(y02_69660, Value((num(y_69669) * num(h4_69656))))}; invoke(t160623, NM(198), SITE(105692), t160624, uint32_t(1)); }); })});
}
// townhouse2 89867
Value w11507(const Call& c) { Globals& G = *now_; (void)c;     Value l_69941 = restArgs(c, 0); 
return ({ Arr* t161004 = array(3); t161004->push(TX(7794)); t161004->push(G.townhouse__5757); spread(t161004, l_69941); const Value t161004r = call(G.whole_2697, undefined, t161004->a, uint32_t(t161004->n)); keep(t161004); t161004r; });
}
// at11 90678
Value f11526(double e_70045, Value z_70046, Value i_70036, Value x02_70037, Value x12_70038, double n3_70043, Value K_70035) { Globals& G = *now_; 
Value X_70047 = ({ Value t161190 = get(i_70036, NM(81), SITE(105982)); add(t161190, ({ const Value t161189[] = {x02_70037, x12_70038, Value((e_70045 / n3_70043))}; call(G.mix_26, undefined, t161189, uint32_t(3)); })); });
return listed({({ const Value t161191 = K_70035; ({ const Value t161192[] = {X_70047, z_70046}; invoke(t161191, NM(260), SITE(105983), t161192, uint32_t(2)); }); }), add(({ const Value t161193 = K_70035; ({ const Value t161194[] = {(less(z_70046, Value(52.0), 0) ? ({ const Value t161195 = get(K_70035, NM(90), SITE(105984)); ({ const Value t161196[] = {X_70047}; invoke(t161195, NM(338), SITE(105985), t161196, uint32_t(1)); }); }) : ({ const Value t161197 = get(K_70035, NM(62), SITE(105986)); ({ const Value t161198[] = {X_70047, z_70046}; invoke(t161197, NM(6), SITE(105987), t161198, uint32_t(2)); }); })), z_70046}; invoke(t161193, NM(261), SITE(105988), t161194, uint32_t(2)); }); }), Value(1.0))});
}
// function 92062
Value w11602(const Call& c) { (void)c;   const Value T4_70643 = c.fn->held_()[0];  Value __70648 = c[0]; Value e_70649 = c[1]; 
return listed({Value(((-34.0) + (num(e_70649) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t162975 = T4_70643; ({ const Value t162976[] = {e_70649}; invoke(t162975, NM(97), SITE(106923), t162976, uint32_t(1)); }); }))))), ({ Value t162977 = listed({TX(2150), TX(2187), TX(2170)}); element(t162977, Jmod(num(e_70649), 3.0)); })});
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
// rail 92565
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value t_70959 = c[0]; 
return Value(Jmin(1.0, ({ double t163668 = ({ double t163666 = (0.06 + (0.7 * num(({ const Value t163664[] = {t_70959, Value(8.2), Value(1.2)}; call(G.bump_2799, undefined, t163664, uint32_t(3)); })))); (t163666 + (0.4 * num(({ const Value t163665[] = {t_70959, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163665, uint32_t(3)); })))); }); (t163668 + (0.9 * num(({ const Value t163667[] = {t_70959, Value(19.6), Value(2.0)}; call(G.bump_2799, undefined, t163667, uint32_t(3)); })))); })));
}
// tunercars 93527
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value K_71660 = c[0]; Value q2_71661 = c[1]; Value T4_71662 = c[2]; 
Value l_71663 = listed({TX(2112), TX(1816), TX(2110)});
{ double e_71664 = 0.0;
for (; (e_71664 < 2.0); (e_71664 = (e_71664 + 1.0))) {
(void)({ const Value t165799[] = {K_71660, Value(({ double t165800 = (num(get(q2_71661, NM(81), SITE(108489))) - 2.6); (t165800 + (e_71664 * 5.4)); })), get(q2_71661, NM(74), SITE(108490)), element(l_71663, ({ const Value t165801[] = {({ Value t165802 = get(q2_71661, NM(78), SITE(108491)); add(t165802, Value(e_71664)); }), Value(2.0)}; call(G.mod2_2693, undefined, t165801, uint32_t(2)); })), Value((truthy(e_71664) ? (-1.0) : 1.0)), ({ Value t165803 = get(q2_71661, NM(78), SITE(108492)); add(t165803, Value((e_71664 * 3.0))); })}; call(G.park3_2746, undefined, t165799, uint32_t(6)); });
} }
(void)({ const Value t165804[] = {K_71660, get(q2_71661, NM(81), SITE(108493)), Value((num(get(q2_71661, NM(74), SITE(108494))) - 0.5)), Value(3.0), get(q2_71661, NM(78), SITE(108495)), Value(5.0), Value(object())}; call(G.crowd_2745, undefined, t165804, uint32_t(7)); });
if (less(({ const Value t165805[] = {K_71660}; call(G.eve3_2639, undefined, t165805, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_71665 = ({ const Value t165806[] = {K_71660, T4_71662}; call(G.at7_2782, undefined, t165806, uint32_t(2)); });
(void)({ const Value t165807 = get(K_71660, NM(99), SITE(108496)); invoke(t165807, NM(54), SITE(108497), nullptr, uint32_t(0)); });
(void)({ const Value t165808 = get(K_71660, NM(99), SITE(108498)); ({ const Value t165809[] = {({ const Value t165810 = P14_71665; ({ const Value t165811[] = {Value(0.0)}; invoke(t165810, NM(76), SITE(108499), t165811, uint32_t(1)); }); }), ({ const Value t165812 = P14_71665; ({ const Value t165813[] = {Value(0.0)}; invoke(t165812, NM(198), SITE(108500), t165813, uint32_t(1)); }); })}; invoke(t165808, NM(153), SITE(108501), t165809, uint32_t(2)); }); });
(void)({ const Value t165814 = get(K_71660, NM(99), SITE(108502)); ({ const Value t165815[] = {Value(1.0), Value(0.18)}; invoke(t165814, NM(128), SITE(108503), t165815, uint32_t(2)); }); });
(void)({ const Value t165816[] = {K_71660, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_71665, NM(191), SITE(108504))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t165817[] = {K_71660}; call(G.eve3_2639, undefined, t165817, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165816, uint32_t(6)); });
(void)({ const Value t165818 = get(K_71660, NM(99), SITE(108505)); invoke(t165818, NM(61), SITE(108506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 94574
Value w11828(const Call& c) { Globals& G = *now_; (void)c;     Value e_71919 = c[0]; 
return ({ const Value t166220 = ({ const Value t166218[] = {e_71919}; call(G.white_2827, undefined, t166218, uint32_t(1)); }); !truthy(t166220) ? t166220 : ({ const Value t166219[] = {e_71919}; call(G.day16_2823, undefined, t166219, uint32_t(1)); }); });
}
// function 95743
Value w11927(const Call& c) { (void)c;   const double len_72377 = num(c.fn->held_()[0]);  Value v_72400 = c[0]; 
return Value((num(v_72400) / len_72377));
}
// see3 96389
Value f11980(Value q2_72632, Box* see3_72629, Box* W6_72628) { 
if (truthy(get(q2_72632, NM(184), SITE(109594)))) {
return ({ const Value t167420 = get(q2_72632, NM(184), SITE(109595)); ({ const Value t167421[] = {see3_72629->v}; invoke(t167420, NM(12), SITE(109596), t167421, uint32_t(1)); }); });
}
for (Walk t167422(q2_72632); t167422.next();) { Value p_72633 = t167422.now();
(void)(W6_72628->v = Value(({ Value t167423 = W6_72628->v; double t167424 = (std::fabs(num(element(p_72633, 0.0))) * 2.2); Jmax(Jmax(num(t167423), t167424), (num(element(p_72633, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w11980(const Call& c) { (void)c; Box* see3_72629 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W6_72628 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f11980(c[0], see3_72629, W6_72628)); }
// function 96788
Value w12070(const Call& c) { (void)c;     Value i_73043 = c[0]; 
return Value((equal(get(i_73043, NM(9), SITE(110121)), TX(17)) || (equal(get(i_73043, NM(9), SITE(110122)), TX(18)) && ({ Value t168232 = get(i_73043, NM(72), SITE(110123)); !equal(t168232, ({ 0.0; undefined; })); }))));
}
// one7 96995
Value f12118(Value p_73347) { 
double l_73348 = num(({ const Value t168561 = ({ const Value t168559 = global(NM(39), SITE(110281)); ({ Arr* t168560 = array(1); spread(t168560, p_73347); const Value t168560r = invoke(t168559, NM(1650), SITE(110282), t168560->a, uint32_t(t168560->n)); keep(t168560); t168560r; }); }); truthy(t168561) ? t168561 : Value(1.0); }));
return ({ const Value t168562 = p_73347; ({ const Value t168563[] = {Value(function(w12119, "", 1, {Value(l_73348)}, 2))}; invoke(t168562, NM(41), SITE(110283), t168563, uint32_t(1)); }); });
}
// o 97128
Value w12154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73533 = c.fn->held_()[0]; const Value z_73535 = c.fn->held_()[1];  Value f3_73549 = c[0]; 
return ({ const Value t168788 = self; ({ const Value t168789[] = {get(Q_73533, NM(77), SITE(110444)), f3_73549, z_73535}; invoke(t168788, NM(367), SITE(110445), t168789, uint32_t(3)); }); });
}
// lanterns 97180
Value w12186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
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
// function 97580
Value w12248(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73960 = c.fn->held_()[0];  Value q2_73979 = c[0]; 
return Value(({ double t169419 = std::fabs((num(get(q2_73979, NM(81), SITE(111033))) - num(s2_73960))); less(Value(t169419), add(get(G.STOP_527, NM(127), SITE(111034)), Value(20.0)), 0); }));
}
// P14 100619
Value w12483(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_74979 = c.fn->held_()[0]; const Value X_74977 = c.fn->held_()[1]; const Value out7_74927 = c.fn->held_()[2]; const Value at11_74926 = c.fn->held_()[3]; const Value side7_74946 = c.fn->held_()[4];  Value o_74983 = c[0]; Value d_74984 = c[1]; 
double w_74985 = (num(d_74984) * (1.35 + (1.6 * (1.0 - num(({ const Value t171446[] = {o_74983, e_74979, add(e_74979, Value(5.0))}; call(G.ease_28, undefined, t171446, uint32_t(3)); })))))); Value c2_74986 = ({ const Value t171447 = self; ({ const Value t171448[] = {add(X_74977, Value(w_74985)), out7_74927}; invoke(t171447, NM(199), SITE(112600), t171448, uint32_t(2)); }); });
return ({ const Value t171449[] = {c2_74986, Value((num(side7_74946) * num(o_74983))), add((less(o_74983, add(e_74979, Value(0.7)), 0) ? get(c2_74986, NM(176), SITE(112601)) : ({ const Value t171450 = self; ({ const Value t171451[] = {c2_74986, side7_74946, o_74983, add(X_74977, Value(w_74985))}; invoke(t171450, NM(1172), SITE(112602), t171451, uint32_t(4)); }); })), Value(0.06))}; call(at11_74926, undefined, t171449, uint32_t(3)); });
}
// quad 100996
Value f12544(Value a2_75374, Value b_75375, Value d_75376, Value e_75377, double k_75378, Value L2_75347, Value pt_75356, Value C3_75353, Value W6_75357) { 
return ({ const Value t172243 = L2_75347; ({ const Value t172244[] = {({ Arr* t172245 = array(1); spread(t172245, a2_75374); const Value t172245r = call(pt_75356, undefined, t172245->a, uint32_t(t172245->n)); keep(t172245); t172245r; }), ({ Arr* t172246 = array(1); spread(t172246, b_75375); const Value t172246r = call(pt_75356, undefined, t172246->a, uint32_t(t172246->n)); keep(t172246); t172246r; }), ({ Arr* t172247 = array(1); spread(t172247, d_75376); const Value t172247r = call(pt_75356, undefined, t172247->a, uint32_t(t172247->n)); keep(t172247); t172247r; }), ({ Arr* t172248 = array(1); spread(t172248, e_75377); const Value t172248r = call(pt_75356, undefined, t172248->a, uint32_t(t172248->n)); keep(t172248); t172248r; }), ({ const Value t172249 = C3_75353; ({ const Value t172250[] = {Value(function(w12545, "", 1, {Value(k_75378)}, 2))}; invoke(t172249, NM(41), SITE(113568), t172250, uint32_t(1)); }); }), Value(0.0), ({ Arr* t172251 = array(1); spread(t172251, a2_75374); const Value t172251r = call(W6_75357, undefined, t172251->a, uint32_t(t172251->n)); keep(t172251); t172251r; }), ({ Arr* t172252 = array(1); spread(t172252, b_75375); const Value t172252r = call(W6_75357, undefined, t172252->a, uint32_t(t172252->n)); keep(t172252); t172252r; }), ({ Arr* t172253 = array(1); spread(t172253, d_75376); const Value t172253r = call(W6_75357, undefined, t172253->a, uint32_t(t172253->n)); keep(t172253); t172253r; }), ({ Arr* t172254 = array(1); spread(t172254, e_75377); const Value t172254r = call(W6_75357, undefined, t172254->a, uint32_t(t172254->n)); keep(t172254); t172254r; })}; invoke(t172243, NM(1588), SITE(113569), t172244, uint32_t(10)); }); });
}
// u 101088
Value f12557(double m3_75499, Value c2_75487) { Globals& G = *now_; 
return ({ const Value t172430[] = {Value(({ double t172432 = (m3_75499 - num(get(c2_75487, NM(297), SITE(113718)))); (t172432 / ({ Value t172431 = get(c2_75487, NM(597), SITE(113719)); (num(t172431) - num(get(c2_75487, NM(297), SITE(113720)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t172430, uint32_t(3)); });
}
// back 103106
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76077 = c[0]; 
(void)({ const Value t173729[] = {P14_76077, TX(8028)}; call(G.line5_3185, undefined, t173729, uint32_t(2)); });
(void)({ const Value t173730 = P14_76077; ({ const Value t173731[] = {({ const Value t173732[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_3164, undefined, t173732, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173730, NM(154), SITE(114748), t173731, uint32_t(3)); }); });
(void)({ const Value t173733 = P14_76077; ({ const Value t173734[] = {({ const Value t173735[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t173735, uint32_t(5)); }), TX(2304)}; invoke(t173733, NM(154), SITE(114749), t173734, uint32_t(2)); }); });
(void)({ const Value t173736[] = {P14_76077, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8029), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t173736, uint32_t(5)); });
(void)({ const Value t173737 = P14_76077; ({ const Value t173738[] = {({ const Value t173739[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t173739, uint32_t(5)); }), TX(2317), Value(0.75)}; invoke(t173737, NM(154), SITE(114750), t173738, uint32_t(3)); }); });
(void)({ const Value t173740 = P14_76077; ({ const Value t173741[] = {({ const Value t173742[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3162, undefined, t173742, uint32_t(5)); }), TX(8024)}; invoke(t173740, NM(169), SITE(114751), t173741, uint32_t(2)); }); });
(void)({ const Value t173743 = P14_76077; ({ const Value t173744[] = {TX(1405), ({ const Value t173745[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3162, undefined, t173745, uint32_t(5)); })}; invoke(t173743, NM(217), SITE(114752), t173744, uint32_t(2)); }); });
return undefined;
}
// nose 103152
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76082 = c[0]; 
(void)({ Value t173783 = ({ const Value t173782[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t173782, uint32_t(4)); }); f4036(P14_76082, t173783, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173784 = P14_76082; ({ const Value t173785[] = {({ const Value t173786[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t173786, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173784, NM(1709), SITE(114763), t173785, uint32_t(4)); }); });
(void)({ const Value t173787 = P14_76082; ({ const Value t173788[] = {TX(1711), ({ const Value t173789[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t173789, uint32_t(4)); })}; invoke(t173787, NM(217), SITE(114764), t173788, uint32_t(2)); }); });
Value d_76083 = ({ const Value t173790[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173790, uint32_t(7)); });
(void)({ const Value t173791[] = {P14_76082, d_76083, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t173791, uint32_t(4)); });
(void)({ const Value t173792[] = {P14_76082, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t173792, uint32_t(8)); });
(void)({ const Value t173793 = P14_76082; ({ const Value t173794[] = {d_76083, Value(1.1), TX(2336), Value(0.8)}; invoke(t173793, NM(156), SITE(114765), t173794, uint32_t(4)); }); });
(void)({ const Value t173795[] = {P14_76082, ({ const Value t173796[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173796, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173795, uint32_t(4)); });
(void)({ const Value t173797 = P14_76082; ({ const Value t173798[] = {({ const Value t173799[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t173799, uint32_t(4)); }), TX(1408)}; invoke(t173797, NM(169), SITE(114766), t173798, uint32_t(2)); }); });
(void)f4048(P14_76082, 70.0, 32.0, 3.5);
return undefined;
}
// first 103960
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76238 = c[0]; Value back4_76239 = c[1]; 
if (truthy(back4_76239)) {
(void)({ const Value t174627[] = {P14_76238, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t174627, uint32_t(7)); });
}
double y_76240 = 211.0;
(void)({ const Value t174628 = P14_76238; ({ const Value t174629[] = {({ const Value t174630[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3162, undefined, t174630, uint32_t(5)); }), TX(2304)}; invoke(t174628, NM(154), SITE(114999), t174629, uint32_t(2)); }); });
(void)({ const Value t174631 = P14_76238; ({ const Value t174632[] = {({ const Value t174633[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3162, undefined, t174633, uint32_t(4)); }), TX(2304)}; invoke(t174631, NM(169), SITE(115000), t174632, uint32_t(2)); }); });
Value t_76241 = ({ const Value t174634[] = {Value(y_76240), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174634, uint32_t(7)); });
(void)({ const Value t174635 = P14_76238; ({ const Value t174636[] = {t_76241, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t174635, NM(154), SITE(115001), t174636, uint32_t(2)); }); });
(void)({ const Value t174637 = P14_76238; ({ const Value t174638[] = {t_76241, Value(y_76240), Value(248.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174637, NM(192), SITE(115002), t174638, uint32_t(4)); }); });
(void)({ const Value t174639 = P14_76238; ({ const Value t174640[] = {glue({TX(8093)}), Value(1.0), TX(1408), Value(0.5)}; invoke(t174639, NM(156), SITE(115003), t174640, uint32_t(4)); }); });
for (Walk t174641(listed({Value(36.0)})); t174641.next();) { Value x_76243 = t174641.now();
(void)({ const Value t174642 = P14_76238; ({ const Value t174643[] = {glue({TX(2295), x_76243, TX(25), Value(y_76240), TX(2296), x_76243, TX(8094)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t174642, NM(1709), SITE(115004), t174643, uint32_t(4)); }); });
}
double sd_76242 = (truthy(back4_76239) ? 1.0 : (-1.0));
(void)({ const Value t174644 = P14_76238; ({ const Value t174645[] = {({ const Value t174646[] = {Value((82.0 * sd_76242)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174646, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t174644, NM(154), SITE(115005), t174645, uint32_t(2)); }); });
(void)({ const Value t174647 = P14_76238; ({ const Value t174648[] = {({ const Value t174649[] = {Value((82.0 * sd_76242)), Value(208.0), Value(6.4)}; call(G.ov_3163, undefined, t174649, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t174647, NM(156), SITE(115006), t174648, uint32_t(4)); }); });
return undefined;
}
// function 104082
Value w12759(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76255 = c.fn->held_()[0];   
for (Walk t174838(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t174838.next();) { Value x_76257 = t174838.now();
(void)({ const Value t174839 = P14_76255; ({ const Value t174840[] = {({ const Value t174841[] = {x_76257, Value(210.0), add(x_76257, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t174841, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t174839, NM(154), SITE(115059), t174840, uint32_t(3)); }); });
}
return undefined;
}
// nose 104305
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76284 = c[0]; 
Value d_76285 = ({ const Value t175029[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3162, undefined, t175029, uint32_t(5)); });
(void)({ const Value t175030[] = {P14_76284, d_76285, Value(74.0), Value(92.0)}; call(G.hole2_3187, undefined, t175030, uint32_t(4)); });
(void)({ const Value t175031[] = {P14_76284, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2318), Value(0.8), Value(1.2)}; call(G.slats_3186, undefined, t175031, uint32_t(9)); });
(void)({ const Value t175032 = P14_76284; ({ const Value t175033[] = {d_76285, Value(1.0), TX(2336), Value(0.7)}; invoke(t175032, NM(156), SITE(115108), t175033, uint32_t(4)); }); });
(void)({ const Value t175034 = P14_76284; ({ const Value t175035[] = {TX(166), ({ const Value t175036[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175036, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t175034, NM(217), SITE(115109), t175035, uint32_t(3)); }); });
(void)({ const Value t175037 = P14_76284; ({ const Value t175038[] = {({ const Value t175039[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3162, undefined, t175039, uint32_t(5)); }), Value(1.0), TX(2304), Value(0.9)}; invoke(t175037, NM(1709), SITE(115110), t175038, uint32_t(4)); }); });
(void)({ const Value t175040 = P14_76284; ({ const Value t175041[] = {TX(1711), ({ const Value t175042[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3162, undefined, t175042, uint32_t(5)); })}; invoke(t175040, NM(217), SITE(115111), t175041, uint32_t(2)); }); });
for (Walk t175043(listed({Value(70.0), Value(84.0), Value(97.0)})); t175043.next();) { Value y_76286 = t175043.now();
(void)({ const Value t175044 = P14_76284; ({ const Value t175045[] = {glue({TX(8120), y_76286, TX(8121), y_76286}), Value(3.0), TX(2304), Value(1.0)}; invoke(t175044, NM(156), SITE(115112), t175045, uint32_t(4)); }); });
}
for (Walk t175046(listed({Value(50.0), Value(26.0)})); t175046.next();) { Value x_76287 = t175046.now();
(void)({ const Value t175047 = P14_76284; ({ const Value t175048[] = {glue({TX(2295), x_76287, TX(8122), x_76287, TX(8123)}), Value(3.2), TX(2304), Value(1.0)}; invoke(t175047, NM(1709), SITE(115113), t175048, uint32_t(4)); }); });
}
for (Walk t175049(listed({Value(70.6), Value(84.6), Value(97.6)})); t175049.next();) { Value y_76288 = t175049.now();
(void)({ const Value t175050 = P14_76284; ({ const Value t175051[] = {glue({TX(8120), y_76288, TX(8121), y_76288}), Value(0.6), TX(2318), Value(0.6)}; invoke(t175050, NM(156), SITE(115114), t175051, uint32_t(4)); }); });
}
return undefined;
}
// lid 104518
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76329 = c[0]; 
(void)({ const Value t175321 = P14_76329; ({ const Value t175322[] = {({ const Value t175323[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175323, uint32_t(4)); }), TX(2349)}; invoke(t175321, NM(154), SITE(115194), t175322, uint32_t(2)); }); });
(void)({ const Value t175324 = P14_76329; ({ const Value t175325[] = {({ const Value t175326[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175326, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175324, NM(154), SITE(115195), t175325, uint32_t(3)); }); });
return undefined;
}
// back 105841
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76559 = c[0]; 
(void)f4059(P14_76559, 123.0, 118.0, 402.0, made(SHAPE(1880), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t176543 = P14_76559; ({ const Value t176544[] = {({ const Value t176545[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3162, undefined, t176545, uint32_t(4)); }), TX(2317)}; invoke(t176543, NM(169), SITE(115556), t176544, uint32_t(2)); }); });
(void)f4076(P14_76559, Value(112.0), MISSING);
(void)({ const Value t176546[] = {P14_76559, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3251, undefined, t176546, uint32_t(4)); });
for (Walk t176547(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t176547.next();) { Value x_76560 = t176547.now();
(void)({ const Value t176548 = P14_76559; ({ const Value t176549[] = {({ const Value t176550[] = {Value((num(x_76560) - 4.0)), Value(406.0), add(x_76560, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3162, undefined, t176550, uint32_t(5)); }), TX(22)}; invoke(t176548, NM(154), SITE(115557), t176549, uint32_t(2)); }); });
}
(void)({ const Value t176551[] = {P14_76559, Value(122.0), Value(406.0)}; call(G.tops_3241, undefined, t176551, uint32_t(3)); });
return undefined;
}
// first 105849
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76561 = c[0]; 
(void)({ const Value t176552 = P14_76561; ({ const Value t176553[] = {TX(8202), Value(2.6), TX(2336), Value(1.0)}; invoke(t176552, NM(156), SITE(115558), t176553, uint32_t(4)); }); });
(void)({ const Value t176554 = P14_76561; ({ const Value t176555[] = {({ const Value t176556[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3162, undefined, t176556, uint32_t(4)); }), TX(2304)}; invoke(t176554, NM(169), SITE(115559), t176555, uint32_t(2)); }); });
return undefined;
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
// bonnet 117224
Value w13436(const Call& c) { (void)c;     Value P14_79374 = c[0]; 
Value N8_79375 = TX(11848); Value T4_79376 = ({ const Value t196593 = N8_79375; ({ const Value t196594[] = {Value(0.0), ({ const Value t196595 = N8_79375; ({ const Value t196596[] = {TX(11849)}; invoke(t196595, NM(328), SITE(122759), t196596, uint32_t(1)); }); })}; invoke(t196593, NM(187), SITE(122760), t196594, uint32_t(2)); }); });
(void)({ const Value t196597 = P14_79374; ({ const Value t196598[] = {N8_79375, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t196597, NM(192), SITE(122761), t196598, uint32_t(4)); }); });
(void)({ const Value t196599 = P14_79374; ({ const Value t196600[] = {T4_79376, Value(0.4), TX(2299), Value(0.6)}; invoke(t196599, NM(156), SITE(122762), t196600, uint32_t(4)); }); });
for (Walk t196601(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t196601.next();) { const Value t196602 = listOf(t196601.now()); Value a2_79377 = element(t196602, 0.0); Value b_79378 = element(t196602, 1.0);
{
Value V3_79379 = glue({TX(2295), Value((num(a2_79377) - (7.0 * num(b_79378)))), TX(11850), add(a2_79377, Value((7.0 * num(b_79378)))), TX(11851), add(a2_79377, Value((9.0 * num(b_79378)))), TX(11852), Value((num(a2_79377) - (6.0 * num(b_79378)))), TX(11853)});
(void)({ const Value t196603 = P14_79374; ({ const Value t196604[] = {V3_79379, TX(1408), Value(0.9)}; invoke(t196603, NM(154), SITE(122763), t196604, uint32_t(3)); }); });
}
}
(void)({ const Value t196605 = P14_79374; ({ const Value t196606[] = {TX(11854), Value(1.0), TX(1408), Value(0.95)}; invoke(t196605, NM(156), SITE(122764), t196606, uint32_t(4)); }); });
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
// draw 118050
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79533 = c[0]; 
(void)({ const Value t198236[] = {P14_79533, Value(3.8), Value(25.0)}; call(G.stalks_3330, undefined, t198236, uint32_t(3)); });
Value c2_79534 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t198237(listed({Value((-1.0)), Value(1.0)})); t198237.next();) { Value k_79536 = t198237.now();
{
(void)({ const Value t198238[] = {P14_79533, listed({listed({Value((num(k_79536) * 6.0)), Value(2.6)}), listed({Value((num(k_79536) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_79534}; call(G.spoke2_3328, undefined, t198238, uint32_t(5)); });
(void)({ const Value t198239[] = {P14_79533, listed({listed({Value((num(k_79536) * 6.0)), Value((-5.0))}), listed({Value((num(k_79536) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_79534}; call(G.spoke2_3328, undefined, t198239, uint32_t(5)); });
}
}
(void)({ const Value t198240[] = {P14_79533, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198240, uint32_t(4)); });
Value h4_79535 = ({ const Value t198241[] = {TX(12173)}; call(G.half2_3316, undefined, t198241, uint32_t(1)); });
(void)({ const Value t198242 = P14_79533; ({ const Value t198243[] = {h4_79535, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t198242, NM(192), SITE(123322), t198243, uint32_t(4)); }); });
(void)({ const Value t198244 = P14_79533; ({ const Value t198245[] = {h4_79535, Value(0.45), TX(1408), Value(0.8)}; invoke(t198244, NM(156), SITE(123323), t198245, uint32_t(4)); }); });
(void)({ const Value t198246 = P14_79533; ({ const Value t198247[] = {({ const Value t198248[] = {TX(12174)}; call(G.arch_3317, undefined, t198248, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t198246, NM(156), SITE(123324), t198247, uint32_t(4)); }); });
return undefined;
}
// bonnet 118370
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79610 = c[0]; 
Value d_79611 = ({ const Value t198865[] = {TX(12279)}; call(G.shut_3318, undefined, t198865, uint32_t(1)); });
(void)({ const Value t198866 = P14_79610; ({ const Value t198867[] = {d_79611}; invoke(t198866, NM(154), SITE(123528), t198867, uint32_t(1)); }); });
(void)({ const Value t198868 = P14_79610; ({ const Value t198869[] = {d_79611, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198868, NM(192), SITE(123529), t198869, uint32_t(4)); }); });
(void)({ const Value t198870 = P14_79610; ({ const Value t198871[] = {({ const Value t198872[] = {TX(12280)}; call(G.run4_3319, undefined, t198872, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198870, NM(156), SITE(123530), t198871, uint32_t(4)); }); });
(void)({ const Value t198873 = P14_79610; ({ const Value t198874[] = {({ const Value t198875[] = {TX(12281)}; call(G.run4_3319, undefined, t198875, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198873, NM(156), SITE(123531), t198874, uint32_t(4)); }); });
return undefined;
}
// draw 119372
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79965 = c[0]; Value L2_79966 = c[1]; Value X_79967 = c[2]; 
const Value t200759 = listOf(({ const Value t200758[] = {P14_79965, L2_79966, X_79967, made(SHAPE(1895), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200758, uint32_t(4)); })); Value x_79968 = element(t200759, 0.0); Value y_79969 = element(t200759, 1.0);
Value d_79970 = ({ const Value t200760[] = {Value(((-num(x_79968)) * 0.62)), Value((num(y_79969) - 48.0)), Value((num(x_79968) * 0.62)), Value((num(y_79969) - 31.0)), Value(2.0)}; call(G.box7_3488, undefined, t200760, uint32_t(5)); });
(void)({ const Value t200761 = P14_79965; ({ const Value t200762[] = {d_79970, TX(1408), Value(0.94)}; invoke(t200761, NM(154), SITE(124167), t200762, uint32_t(3)); }); });
{ double i_79971 = 0.0;
for (; (i_79971 < 4.0); (i_79971 = (i_79971 + 1.0))) {
(void)({ const Value t200764 = P14_79965; ({ const Value t200765[] = {glue({TX(2295), ({ const Value t200766[] = {Value(((-num(x_79968)) * 0.6))}; call(G.N5_3479, undefined, t200766, uint32_t(1)); }), TX(25), ({ const Value t200767[] = {Value(({ double t200768 = (num(y_79969) - 45.6); (t200768 + (i_79971 * 4.0)); }))}; call(G.N5_3479, undefined, t200767, uint32_t(1)); }), TX(2296), ({ const Value t200769[] = {Value((num(x_79968) * 0.6))}; call(G.N5_3479, undefined, t200769, uint32_t(1)); }), TX(25), ({ const Value t200770[] = {Value(({ double t200771 = (num(y_79969) - 45.6); (t200771 + (i_79971 * 4.0)); }))}; call(G.N5_3479, undefined, t200770, uint32_t(1)); })}), Value(1.1), TX(1430), Value(0.8)}; invoke(t200764, NM(156), SITE(124168), t200765, uint32_t(4)); }); });
} }
(void)({ const Value t200772[] = {P14_79965, Value((num(x_79968) * 0.55)), Value((num(y_79969) * 0.2)), Value((num(y_79969) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200772, uint32_t(7)); });
for (Walk t200773(listed({Value(0.8)})); t200773.next();) { Value e_79972 = t200773.now();
{
(void)({ const Value t200774 = P14_79965; ({ const Value t200775[] = {({ const Value t200776[] = {Value(((num(x_79968) * num(e_79972)) - 2.0)), Value((num(y_79969) - 9.0)), Value(((num(x_79968) * num(e_79972)) + 2.0)), Value((num(y_79969) - 5.0)), Value(1.9)}; call(G.box7_3488, undefined, t200776, uint32_t(5)); }), TX(1407)}; invoke(t200774, NM(169), SITE(124169), t200775, uint32_t(2)); }); });
(void)({ const Value t200777 = P14_79965; ({ const Value t200778[] = {glue({TX(2295), ({ const Value t200779[] = {Value(((num(x_79968) * num(e_79972)) - 1.4))}; call(G.N5_3479, undefined, t200779, uint32_t(1)); }), TX(25), ({ const Value t200780[] = {Value((num(y_79969) - 7.0))}; call(G.N5_3479, undefined, t200780, uint32_t(1)); }), TX(12577)}), Value(0.5), TX(1408), Value(0.9)}; invoke(t200777, NM(1709), SITE(124170), t200778, uint32_t(4)); }); });
}
}
(void)({ const Value t200781[] = {P14_79965, ({ const Value t200782[] = {Value((num(x_79968) * 0.8)), Value(0.0), Value((num(x_79968) * 0.78)), Value((num(y_79969) - 12.0))}; call(G.two5_3491, undefined, t200782, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200781, uint32_t(3)); });
return undefined;
}
// home 120165
Value w13620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t201805; t201805 = ({ const Value t201806 = get(self, NM(107), SITE(124680)); if (t201806.none()) goto L201804; invoke(t201806, NM(3012), SITE(124681), nullptr, uint32_t(0)); }); L201804: t201805; });
(void)({ Value t201808; t201808 = ({ const Value t201809 = get(self, NM(603), SITE(124682)); if (t201809.none()) goto L201807; invoke(t201809, NM(3012), SITE(124683), nullptr, uint32_t(0)); }); L201807: t201808; });
(void)({ const Value t201811 = ({ const Value t201810 = null; set(self, NM(603), t201810, SITE(124684)); t201810; }); set(self, NM(107), t201811, SITE(124685)); t201811; });
(void)({ const Value t201813 = ({ const Value t201812[] = {made(SHAPE(1483), {get(self, NM(32), SITE(124686))}), Value(function(w13621, "", 0, {self}, 2))}; construct(G.Maker_3505, t201812, uint32_t(2)); }); set(self, NM(191), t201813, SITE(124687)); t201813; });
(void)({ const bool t201814 = true; set(get(self, NM(191), SITE(124688)), NM(1115), Value(t201814), SITE(124689)); t201814; });
if (truthy(get(self, NM(1276), SITE(124690)))) {
{
(void)({ const Value t201815 = get(self, NM(191), SITE(124691)); ({ const Value t201816[] = {({ Obj* t201817 = object(2); copyInto(t201817, get(self, NM(1276), SITE(124692))); t201817->put(NM(2869), get(self, NM(1714), SITE(124693))); Value{t201817}; })}; invoke(t201815, NM(6), SITE(124694), t201816, uint32_t(1)); }); });
}
}
(void)({ const Value t201818 = get(self, NM(173), SITE(124695)); invoke(t201818, NM(149), SITE(124696), nullptr, uint32_t(0)); });
(void)({ const Value t201819 = get(self, NM(263), SITE(124697)); invoke(t201819, NM(149), SITE(124698), nullptr, uint32_t(0)); });
(void)({ const Value t201820 = get(self, NM(583), SITE(124699)); invoke(t201820, NM(149), SITE(124700), nullptr, uint32_t(0)); });
return undefined;
}
// function 121751
Value w13759(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81210 = c.fn->held_()[0]; const Value H5_81199 = c.fn->held_()[1];   
return ({ const Value t204107[] = {o_81210, H5_81199}; call(G.stands2_3575, undefined, t204107, uint32_t(2)); });
}
// function 122480
Value w13835(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81645 = c.fn->held_()[0]; const Value seen2_81649 = c.fn->held_()[1];  Value q2_81666 = c[0]; 
return ({ const bool t205443 = ({ double t205440 = ({ Value t205439 = ({ Value t205438 = get(q2_81666, NM(81), SITE(127855)); add(t205438, Value((G.PIECE_3101 * 1.5))); }); (num(t205439) - num(get(K_81645, NM(81), SITE(127856)))); }); (t205440 > (num(seen2_81649) * 0.82)); }); !t205443 ? Value(t205443) : ({ const Value t205441 = get(q2_81666, NM(413), SITE(127857)); ({ const Value t205442[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t205441, NM(8), SITE(127858), t205442, uint32_t(1)); }); }); });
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
// under6 123254
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value i_82090 = c[0]; Value x_82091 = c[1]; Value r_82092 = c[2]; Value tilt2_82093 = c[3]; 
double y_82094 = INFINITY;
for (Walk t206276(({ const Value t206278[] = {i_82090}; call(G.large_3630, undefined, t206278, uint32_t(1)); })); t206276.next();) { const Value t206277 = listOf(t206276.now()); Value a2_82095 = element(t206277, 0.0); Value b_82096 = element(t206277, 1.0); Value q2_82097 = element(t206277, 2.0); Value a0_82098 = element(t206277, 3.0); Value a1_82099 = element(t206277, 4.0);
{ double j_82100 = 0.0;
for (; (j_82100 <= 16.0); (j_82100 = (j_82100 + 1.0))) {
{
Value g_82101 = ({ const Value t206280[] = {({ const Value t206281[] = {a0_82098, a1_82099, Value((j_82100 / 16.0))}; call(G.mix8_3598, undefined, t206281, uint32_t(3)); })}; call(G.rad_3599, undefined, t206280, uint32_t(1)); }); double X_82102 = (num(add(a2_82095, Value(((std::cos(num(g_82101)) * num(q2_82097)) * 0.8)))) - num(x_82091)); double Y_82103 = ((num(b_82096) - ((std::sin(num(g_82101)) * num(q2_82097)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_82102)), r_82092, 0)) {
(void)(y_82094 = ({ double t206282 = y_82094; Jmin(t206282, (Y_82103 - (num(tilt2_82093) * std::sqrt(((num(r_82092) * num(r_82092)) - (X_82102 * X_82102)))))); }));
}
}
} }
}
return Value(y_82094);
}
// door 124065
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82687 = c[0]; 
(void)({ const Value t207605 = D9_82687; ({ const Value t207606[] = {({ const Value t207607 = D9_82687; ({ const Value t207608[] = {Value(0.0), Value(60.0)}; invoke(t207607, NM(1175), SITE(129681), t207608, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207605, NM(192), SITE(129682), t207606, uint32_t(2)); }); });
(void)({ const Value t207609 = D9_82687; ({ const Value t207610[] = {TX(12756), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207609, NM(154), SITE(129683), t207610, uint32_t(2)); }); });
(void)({ const Value t207611 = D9_82687; ({ const Value t207612[] = {TX(12757), Value(0.4), TX(1408), Value(0.7)}; invoke(t207611, NM(156), SITE(129684), t207612, uint32_t(4)); }); });
(void)({ const Value t207613 = D9_82687; ({ const Value t207614[] = {({ const Value t207615 = D9_82687; ({ const Value t207616[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t207615, NM(204), SITE(129685), t207616, uint32_t(5)); }); }), TX(1408)}; invoke(t207613, NM(154), SITE(129686), t207614, uint32_t(2)); }); });
(void)({ const Value t207617 = D9_82687; ({ const Value t207618[] = {({ const Value t207619 = D9_82687; ({ const Value t207620[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t207619, NM(204), SITE(129687), t207620, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t207617, NM(154), SITE(129688), t207618, uint32_t(4)); }); });
Value I2_82688 = TX(12758);
(void)({ const Value t207621 = D9_82687; ({ const Value t207622[] = {I2_82688, Value(0.4), TX(1408), Value(0.6)}; invoke(t207621, NM(306), SITE(129689), t207622, uint32_t(4)); }); });
(void)({ const Value t207623 = D9_82687; ({ const Value t207624[] = {I2_82688, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t207623, NM(192), SITE(129690), t207624, uint32_t(2)); }); });
(void)({ const Value t207625 = D9_82687; ({ const Value t207626[] = {TX(12759), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t207625, NM(154), SITE(129691), t207626, uint32_t(4)); }); });
(void)({ const Value t207627 = D9_82687; ({ const Value t207628[] = {TX(12760), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t207627, NM(156), SITE(129692), t207628, uint32_t(5)); }); });
(void)({ const Value t207629 = D9_82687; ({ const Value t207630[] = {TX(12761), Value(0.5), TX(1408), Value(0.6)}; invoke(t207629, NM(156), SITE(129693), t207630, uint32_t(4)); }); });
(void)({ const Value t207631[] = {D9_82687, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3645, undefined, t207631, uint32_t(5)); });
return undefined;
}
// door 124803
Value w14076(const Call& c) { (void)c;     Value D9_82842 = c[0]; 
(void)({ const Value t208543 = D9_82842; ({ const Value t208544[] = {({ const Value t208545 = D9_82842; ({ const Value t208546[] = {Value(0.0), Value(60.0)}; invoke(t208545, NM(1175), SITE(130124), t208546, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208543, NM(192), SITE(130125), t208544, uint32_t(2)); }); });
Value I2_82843 = TX(12888);
(void)({ const Value t208547 = D9_82842; ({ const Value t208548[] = {I2_82843, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208547, NM(154), SITE(130126), t208548, uint32_t(2)); }); });
(void)({ const Value t208549 = D9_82842; ({ const Value t208550[] = {I2_82843, listed({listed({Value(0.0), TX(1551), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t208549, NM(192), SITE(130127), t208550, uint32_t(2)); }); });
(void)({ const Value t208551 = D9_82842; ({ const Value t208552[] = {I2_82843, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t208551, NM(306), SITE(130128), t208552, uint32_t(4)); }); });
(void)({ const Value t208553 = D9_82842; ({ const Value t208554[] = {TX(12889), Value(0.5), TX(1408), Value(0.7)}; invoke(t208553, NM(156), SITE(130129), t208554, uint32_t(4)); }); });
(void)({ const Value t208555 = D9_82842; ({ const Value t208556[] = {TX(12890), Value(0.5), TX(1408), Value(0.5)}; invoke(t208555, NM(156), SITE(130130), t208556, uint32_t(4)); }); });
(void)({ const Value t208557 = D9_82842; ({ const Value t208558[] = {TX(12891), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t208557, NM(156), SITE(130131), t208558, uint32_t(4)); }); });
(void)({ const Value t208559 = D9_82842; ({ const Value t208560[] = {({ const Value t208561 = D9_82842; ({ const Value t208562[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t208561, NM(40), SITE(130132), t208562, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t208559, NM(154), SITE(130133), t208560, uint32_t(4)); }); });
(void)({ const Value t208563 = D9_82842; ({ const Value t208564[] = {TX(12892), Value(1.1), TX(2317), Value(1.0), Value(2.0)}; invoke(t208563, NM(156), SITE(130134), t208564, uint32_t(5)); }); });
for (Walk t208565(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t208565.next();) { const Value t208566 = listOf(t208565.now()); Value b_82844 = element(t208566, 0.0); Value h4_82845 = element(t208566, 1.0);
(void)({ const Value t208567 = D9_82842; ({ const Value t208568[] = {({ const Value t208569 = D9_82842; ({ const Value t208570[] = {b_82844, h4_82845, Value(0.55)}; invoke(t208569, NM(40), SITE(130135), t208570, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t208567, NM(154), SITE(130136), t208568, uint32_t(2)); }); });
}
return undefined;
}
// clamp 126036
Value w14196(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp15_3701;
}
// function 127249
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83675 = c[0]; 
for (Walk t211118(listed({Value((-0.8)), Value(0.8)})); t211118.next();) { Value a2_83676 = t211118.now();
(void)({ const Value t211119 = p3_83675; ({ const Value t211120[] = {listed({listed({a2_83676, Value(0.0)}), listed({a2_83676, Value(0.9)})}), TX(2404), Value(0.04)}; invoke(t211119, NM(156), SITE(131725), t211120, uint32_t(3)); }); });
}
(void)({ const Value t211121 = p3_83675; ({ const Value t211122[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(2477), G.INK6_3773, Value(0.02)}; invoke(t211121, NM(97), SITE(131726), t211122, uint32_t(7)); }); });
(void)({ const Value t211123 = p3_83675; ({ const Value t211124[] = {TX(13216), Value(0.0), Value(0.7), Value(0.36), TX(13217)}; invoke(t211123, NM(93), SITE(131727), t211124, uint32_t(5)); }); });
return undefined;
}
// pace 130269
Value w14598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84936 = c[0]; Value v_84937 = c[1]; 
Value m3_84938 = get(self, NM(191), SITE(134845));
if (truthy(m3_84938)) {
{
(void)({ const bool t214953 = true; set(self, NM(3249), Value(t214953), SITE(134846)); t214953; });
(void)({ const Value t214954 = x_84936; set(m3_84938, NM(0), t214954, SITE(134847)); t214954; });
(void)({ const Value t214955 = v_84937; set(m3_84938, NM(2365), t214955, SITE(134848)); t214955; });
(void)({ const double t214957 = ({ const double t214956 = 0.0; set(m3_84938, NM(32), Value(t214956), SITE(134849)); t214956; }); set(m3_84938, NM(3250), Value(t214957), SITE(134850)); t214957; });
}
}
return undefined;
}
// crush 130491
Value w14609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_85101 = c[0]; 
Value f3_85102 = get(get(self, NM(571), SITE(135188)), NM(1738), SITE(135189));
if (truthy(({ const bool t215340 = less(f3_85102, Value(0.01), 0); t215340 ? Value(t215340) : get(sh2_85101, NM(605), SITE(135190)); }))) {
return null;
}
double nose_85103 = ((-num(get(sh2_85101, NM(11), SITE(135191)))) / 2.0); double l_85104 = ({ double t215341 = (num(get(sh2_85101, NM(11), SITE(135192))) * 0.27); Jmax(t215341, (num(f3_85102) * 1.6)); }); Value o_85105 = ({ const Value t215343 = self; Value t215342 = get(t215343, NM(1604), SITE(135193)); if (!truthy(t215342)) { t215342 = made(SHAPE(1214), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t215343, NM(1604), t215342, SITE(135194)); } t215342; });
(void)({ const double t215344 = (nose_85103 + l_85104); put(get(o_85105, NM(100), SITE(135195)), Value(0.0), Value(t215344)); t215344; });
(void)({ const Value t215345 = f3_85102; put(get(o_85105, NM(100), SITE(135196)), Value(1.0), t215345); t215345; });
(void)({ Value t215347 = get(o_85105, NM(100), SITE(135198)); ({ const double t215346 = (num(element(get(self, NM(72), SITE(135197)), 5.0)) * 9.0); put(t215347, Value(2.0), Value(t215346)); t215346; }); });
(void)({ Value t215349 = get(o_85105, NM(100), SITE(135200)); ({ const Value t215348 = get(self, NM(1091), SITE(135199)); put(t215349, Value(3.0), t215348); t215348; }); });
(void)({ Value t215356 = get(o_85105, NM(169), SITE(135206)); ({ const Value t215355 = (truthy(({ Value t215353; t215353 = ({ const Value t215354 = get(sh2_85101, NM(552), SITE(135204)); if (t215354.none()) goto L215352; lengthOf(t215354, SITE(135205)); }); L215352: t215353; })) ? ({ const Value t215350 = global(NM(39), SITE(135201)); ({ Arr* t215351 = array(1); spread(t215351, get(sh2_85101, NM(552), SITE(135202))); const Value t215351r = invoke(t215350, NM(251), SITE(135203), t215351->a, uint32_t(t215351->n)); keep(t215351); t215351r; }); }) : Value((nose_85103 + 0.8))); put(t215356, Value(0.0), t215355); t215355; }); });
(void)({ Value t215358 = get(o_85105, NM(169), SITE(135209)); ({ const Value t215357 = get(get(self, NM(99), SITE(135207)), NM(97), SITE(135208)); put(t215358, Value(1.0), t215357); t215357; }); });
(void)({ const double t215359 = nose_85103; put(get(o_85105, NM(169), SITE(135210)), Value(2.0), Value(t215359)); t215359; });
(void)({ Value t215361 = get(o_85105, NM(169), SITE(135212)); ({ const Value t215360 = get(sh2_85101, NM(155), SITE(135211)); put(t215361, Value(3.0), t215360); t215360; }); });
return o_85105;
}
// function 131514
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85642 = c[0]; 
return Value(!truthy(({ const Value t216830 = G.GONE_3916; ({ const Value t216831[] = {get(c2_85642, NM(78), SITE(136699))}; invoke(t216830, NM(10), SITE(136700), t216831, uint32_t(1)); }); })));
}
// crossing 132113
Value w14790(const Call& c) { (void)c;     Value g_85866 = c[0]; Value finish2_85867 = c[1]; 
{ double k_85868 = 1.0;
for (; ({ double t217514 = k_85868; less(Value(t217514), lengthOf(g_85866, SITE(137439)), 0); }); (k_85868 = (k_85868 + 1.0))) {
if (less(element(g_85866, k_85868), finish2_85867, 3)) {
return Value((({ double t217517 = (k_85868 - 1.0); (t217517 + ({ double t217516 = (num(finish2_85867) - num(element(g_85866, (k_85868 - 1.0)))); (t217516 / ({ Value t217515 = element(g_85866, k_85868); (num(t217515) - num(element(g_85866, (k_85868 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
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
// young 132890
Value w14855(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_86060 = truthy(c.fn->held_()[0]);  Value v2_86065 = c[0]; 
return Value((!shock_86060 && (({ Value t218564 = get(self, NM(93), SITE(138420)); (num(t218564) - num(get(v2_86065, NM(127), SITE(138421)))); }) < 1.6)));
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
// function 133250
Value w14909(const Call& c) { (void)c;     Value e_86216 = c[0]; 
return Value(({ double t219101 = (({ double t219100 = ({ Value t219097 = ({ const Value t219093 = e_86216; ({ const Value t219094[] = {TX(1708), TX(1654)}; invoke(t219093, NM(6), SITE(138930), t219094, uint32_t(2)); }); }); (num(t219097) * num(({ const Value t219095 = e_86216; ({ const Value t219096[] = {Value((-2.0)), Value(4.0)}; invoke(t219095, NM(350), SITE(138931), t219096, uint32_t(2)); }); }))); }); (t219100 * num(({ const Value t219098 = e_86216; ({ const Value t219099[] = {Value(18.0), Value(128.0)}; invoke(t219098, NM(368), SITE(138932), t219099, uint32_t(2)); }); }))); }) * 0.9); (t219101 * double(less(get(e_86216, NM(155), SITE(138933)), Value(1700.0), 0))); }));
}
// function 133279
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value e_86244 = c[0]; 
return Value((({ double t219349 = ({ double t219346 = ({ Value t219344 = ({ const Value t219341 = e_86244; ({ const Value t219342[] = {TX(13493), TX(177)}; invoke(t219341, NM(6), SITE(139054), t219342, uint32_t(2)); }); }); (num(t219344) * (truthy(({ const Value t219343[] = {e_86244, TX(13494), TX(13495)}; call(G.at9_3975, undefined, t219343, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t219346 * num(({ Value t219345 = get(e_86244, NM(292), SITE(139055)); add(t219345, Value((0.3 * num(get(e_86244, NM(3415), SITE(139056)))))); }))); }); (t219349 * num(add(Value(0.35), ({ const Value t219347 = e_86244; ({ const Value t219348[] = {Value(20.0), Value(160.0)}; invoke(t219347, NM(368), SITE(139057), t219348, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133337
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value e_86298 = c[0]; 
return Value(({ double t219709 = ({ double t219706 = ({ Value t219704 = ({ const Value t219702[] = {e_86298, TX(13508), TX(1760), TX(7215), TX(13509), TX(13515)}; call(G.at9_3975, undefined, t219702, uint32_t(6)); }); (num(t219704) * (truthy(({ const Value t219703 = get(e_86298, NM(1290), SITE(139226)); truthy(t219703) ? t219703 : Value(less(get(e_86298, NM(69), SITE(139227)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t219706 * num(({ Value t219705 = get(e_86298, NM(292), SITE(139228)); add(t219705, Value((0.9 * num(get(e_86298, NM(3415), SITE(139229)))))); }))); }); (t219709 * num((equal(get(e_86298, NM(348), SITE(139231)), TX(13509)) ? Value(1.0) : ({ const Value t219707 = e_86298; ({ const Value t219708[] = {Value(270.0), Value(95.0)}; invoke(t219707, NM(368), SITE(139230), t219708, uint32_t(2)); }); })))); }));
}
// function 133361
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value e_86320 = c[0]; 
return Value(({ double t219838 = ({ Value t219835 = ({ const Value t219832[] = {e_86320, TX(1879), TX(2212), TX(162), TX(13523), TX(7780)}; call(G.at9_3975, undefined, t219832, uint32_t(6)); }); (num(t219835) * num(({ const Value t219833 = e_86320; ({ const Value t219834[] = {Value((-5.0)), Value(1.0)}; invoke(t219833, NM(350), SITE(139296), t219834, uint32_t(2)); }); }))); }); (t219838 * num(({ const Value t219836 = e_86320; ({ const Value t219837[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t219836, NM(368), SITE(139297), t219837, uint32_t(3)); }); }))); }));
}
// function 133480
Value w15117(const Call& c) { (void)c;     Value e_86427 = c[0]; 
return Value(1.0);
}
// function 133563
Value w15152(const Call& c) { (void)c;     Value e_86467 = c[0]; 
return Value(({ double t220717 = ({ double t220714 = ({ bool t220711 = (less(get(e_86467, NM(155), SITE(139692)), Value(1300.0), 1) && less(get(e_86467, NM(155), SITE(139693)), Value(2300.0), 0)); (double(t220711) * num(({ const Value t220709 = e_86467; ({ const Value t220710[] = {TX(13492), TX(1708)}; invoke(t220709, NM(6), SITE(139694), t220710, uint32_t(2)); }); }))); }); (t220714 * num(({ Value t220713 = ({ Value t220712 = get(e_86467, NM(3414), SITE(139695)); add(t220712, get(e_86467, NM(3415), SITE(139696))); }); add(t220713, Value((0.3 * num(get(e_86467, NM(223), SITE(139697)))))); }))); }); (t220717 * num(({ const Value t220715 = e_86467; ({ const Value t220716[] = {Value(95.0), Value(190.0)}; invoke(t220715, NM(368), SITE(139698), t220716, uint32_t(2)); }); }))); }));
}
// function 133639
Value w15222(const Call& c) { (void)c;     Value e_86537 = c[0]; 
return Value((({ double t221185 = ({ Value t221182 = ({ const Value t221179 = e_86537; ({ const Value t221180[] = {TX(1708), TX(44)}; invoke(t221179, NM(6), SITE(139960), t221180, uint32_t(2)); }); }); (num(t221182) * num(({ Value t221181 = get(e_86537, NM(292), SITE(139961)); add(t221181, Value((0.4 * num(get(e_86537, NM(3415), SITE(139962)))))); }))); }); (t221185 * num(add(Value(0.6), ({ const Value t221183 = e_86537; ({ const Value t221184[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t221183, NM(368), SITE(139963), t221184, uint32_t(3)); }); })))); }) * 1.2));
}
// function 133643
Value w15226(const Call& c) { (void)c;     Value e_86541 = c[0]; 
return Value(({ double t221218 = ({ double t221216 = (0.15 + (0.8 * num(({ const Value t221212 = e_86541; ({ const Value t221213[] = {Value(1500.0)}; invoke(t221212, NM(173), SITE(139979), t221213, uint32_t(1)); }); })))); (t221216 * num(({ const Value t221214 = e_86541; ({ const Value t221215[] = {TX(168), TX(97), TX(13171)}; invoke(t221214, NM(6), SITE(139980), t221215, uint32_t(3)); }); }))); }); (t221218 * ({ double t221217 = (0.5 + (0.6 * num(get(e_86541, NM(3415), SITE(139981))))); (t221217 + (0.3 * num(get(e_86541, NM(292), SITE(139982))))); })); }));
}
// function 133900
Value w15297(const Call& c) { (void)c;   const Value v_86673 = c.fn->held_()[0];  Value r_86678 = c[0]; 
return Value(equal(get(r_86678, NM(141), SITE(140525)), v_86673));
}
// thunder 134057
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222278 = c[0]; if (t222278.undef()) t222278 = Value(0.0); Value wait_86769 = t222278; 
(void)({ const Value t222279 = get(self, NM(1837), SITE(140847)); ({ const Value t222280[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140848)), wait_86769), Value(function(w15323, "do", 0, {self}, 2))})}; invoke(t222279, NM(5), SITE(140849), t222280, uint32_t(1)); }); });
return undefined;
}
// start 134870
Value w15411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87125 = c[0]; 
bool own8_87126 = equal(get(p_87125, NM(1960), SITE(142073)), TX(190));

if (((!own8_87126 && less(get(p_87125, NM(3359), SITE(142074)), Value(2.0), 0)) && ({ Value t223579 = lengthOf(({ const Value t223577 = get(self, NM(1323), SITE(142075)); ({ const Value t223578[] = {Value(function(w15413, "", 1, {p_87125}, 2))}; invoke(t223577, NM(4), SITE(142076), t223578, uint32_t(1)); }); }), SITE(142077)); less(t223579, Value((truthy(f15412(p_87125)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_87128 = made(SHAPE(2135), {get(p_87125, NM(107), SITE(142078)), p_87125, get(self, NM(93), SITE(142079)), ({ Value t223582 = get(self, NM(93), SITE(142080)); add(t223582, Value(({ Value t223581 = get(({ Value t223580 = get(self, NM(3327), SITE(142081)); element(t223580, get(p_87125, NM(107), SITE(142082))); }), NM(81), SITE(142083)); (num(t223581) / num(get(p_87125, NM(1552), SITE(142084)))); }))); })});
(void)({ const Value t223583 = get(self, NM(1323), SITE(142085)); ({ const Value t223584[] = {v_87128}; invoke(t223583, NM(5), SITE(142086), t223584, uint32_t(1)); }); });
(void)({ Value t223586; t223586 = ({ const Value t223587 = self; const Value t223588 = get(t223587, NM(1802), SITE(142087)); if (t223588.none()) goto L223585; ({ const Value t223589[] = {made(SHAPE(2136), {get(self, NM(93), SITE(142088)), get(p_87125, NM(107), SITE(142089)), get(p_87125, NM(871), SITE(142090)), get(p_87125, NM(1960), SITE(142091)), get(p_87125, NM(305), SITE(142092)), get(self, NM(1739), SITE(142093)), get(self, NM(173), SITE(142094)), Value(!!truthy(get(p_87125, NM(6), SITE(142095))))})}; call(t223588, t223587, t223589, uint32_t(1)); }); }); L223585: t223586; });
(void)({ const Value t223590 = self; ({ const Value t223591[] = {v_87128}; invoke(t223590, NM(1982), SITE(142096), t223591, uint32_t(1)); }); });
return v_87128;
}
// function 135754
Value w15504(const Call& c) { (void)c;   const Value n3_87519 = c.fn->held_()[0];  Value e_87520 = c[0]; 
return ({ const Value t224839 = global(NM(2151), SITE(143301)); ({ const Value t224840[] = {TX(13611), n3_87519, e_87520}; invoke(t224839, NM(58), SITE(143302), t224840, uint32_t(3)); }); });
}
// X 137251
Value f15640(double q2_88274, Value box10_88249, Value s2_88253, double m3_88256) { 
return ({ Value t227059 = ({ Value t227058 = get(box10_88249, NM(0), SITE(145197)); add(t227058, Value((num(get(box10_88249, NM(32), SITE(145198))) * 0.36))); }); add(t227059, Value(((q2_88274 - num(s2_88253)) * m3_88256))); });
}
// function 138023
Value w15704(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_88540 = c[0]; 
return ({ const Value t227832 = ({ const Value t227829 = m3_88540; invoke(t227829, NM(3277), SITE(146052), nullptr, uint32_t(0)); }); !truthy(t227832) ? t227832 : ({ const Value t227830 = m3_88540; ({ const Value t227831[] = {Value(!!truthy(get(get(self, NM(150), SITE(146053)), NM(2236), SITE(146054))))}; invoke(t227830, NM(483), SITE(146055), t227831, uint32_t(1)); }); }); });
}
// r2 139524
Value w15825(const Call& c) { (void)c;     Value x_88934 = c[0]; 
return Value((Jround((num(x_88934) * 100.0)) / 100.0));
}
// wearOf 139804
Value w15872(const Call& c) { (void)c;     Value car3_89022 = c[0]; Value part_89023 = c[1]; 
return ({ const Value t229276 = get(car3_89022, NM(1801), SITE(147654)); ({ const Value t229277[] = {Value(function(w15873, "", 2, {part_89023}, 2)), Value(1.0)}; invoke(t229276, NM(473), SITE(147655), t229277, uint32_t(2)); }); });
}
// b 140380
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value r_89203 = c[0]; 
return listed({add(TX(13837), ({ const Value t229614[] = {r_89203}; call(G.him_4193, undefined, t229614, uint32_t(1)); })), TX(13838)});
}
// ok 140389
Value w15998(const Call& c) { (void)c;      
return Value(true);
}
// guard 142302
Value w16186(const Call& c) { (void)c;     Value s2_89623 = c[0]; Value c2_89624 = c[1]; 
if ((((!truthy(get(c2_89624, NM(820), SITE(149037))) && less(get(c2_89624, NM(452), SITE(149038)), Value(0.0), 1)) && !truthy(get(c2_89624, NM(1964), SITE(149039)))) && ({ Value t231005 = get(s2_89623, NM(852), SITE(149040)); less(t231005, get(c2_89624, NM(452), SITE(149041)), 0); }))) {
(void)({ const Value t231006 = TX(2963); set(c2_89624, NM(820), t231006, SITE(149042)); t231006; });
}
if (((!truthy(get(c2_89624, NM(820), SITE(149043))) && less(get(c2_89624, NM(1849), SITE(149044)), Value(0.0), 1)) && ({ Value t231009 = get(s2_89623, NM(1849), SITE(149045)); less(t231009, Value(({ Value t231008 = get(c2_89624, NM(1849), SITE(149046)); Jmin(num(t231008), num(({ const Value t231007 = get(c2_89624, NM(431), SITE(149047)); truthy(t231007) ? t231007 : get(c2_89624, NM(1849), SITE(149048)); }))); })), 0); }))) {
(void)({ const Value t231010 = TX(2749); set(c2_89624, NM(820), t231010, SITE(149049)); t231010; });
}
return c2_89624;
}
// function 142474
Value w16297(const Call& c) { (void)c;     Value x_89845 = c[0]; Value y_89846 = c[1]; 
return Value(({ Value t232078 = get(x_89845, NM(492), SITE(150166)); (num(t232078) - num(get(y_89846, NM(492), SITE(150167)))); }));
}
// lands 142554
Value w16336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS5_4350, SITE(150388))) ? ({ const Value t232271 = G.LANDS5_4350; ({ const Value t232272[] = {Value(function(w16337, "", 1, {}, 2))}; invoke(t232271, NM(41), SITE(150387), t232272, uint32_t(1)); }); }) : listed({TX(12)}));
}
// pass 142591
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89926 = c[0]; Value res_89927 = c[1]; 
(void)({ const bool t232328 = true; set(r_89926, NM(2201), Value(t232328), SITE(150468)); t232328; });
(void)({ const Value t232329 = r_89926; ({ const Value t232330[] = {res_89927}; invoke(t232329, NM(825), SITE(150469), t232330, uint32_t(1)); }); });
return undefined;
}
// function 143894
Value w16482(const Call& c) { (void)c;     Value c2_90292 = c[0]; 
if (truthy(get(get(c2_90292, NM(81), SITE(151603)), NM(3659), SITE(151604)))) {
return undefined;
}
double g_90293 = ({ Value t233321 = get(get(c2_90292, NM(2067), SITE(151605)), NM(33), SITE(151606)); (num(t233321) - (0.13 * num(get(get(c2_90292, NM(2067), SITE(151607)), NM(107), SITE(151608))))); }); Value a2_90294 = add(get(get(get(get(c2_90292, NM(601), SITE(151609)), NM(6), SITE(151610)), NM(600), SITE(151611)), NM(0), SITE(151612)), Value(0.1)); double L2_90295 = Jmax(1.2, (num(add(get(get(c2_90292, NM(601), SITE(151613)), NM(97), SITE(151614)), Value(0.2))) - num(a2_90294))); double v_90296 = 0.22; double T22_90297 = (((2.0 * L2_90295) / v_90296) + 6.0); double u_90298 = Jmod(num(get(c2_90292, NM(93), SITE(151615))), T22_90297); double d1_90299 = (L2_90295 / v_90296); double dir_90300 = ((u_90298 < (d1_90299 + 3.0)) ? 1.0 : (-1.0)); Value X_90301 = ((u_90298 < d1_90299) ? add(a2_90294, Value((u_90298 * v_90296))) : ((u_90298 < (d1_90299 + 3.0)) ? add(a2_90294, Value(L2_90295)) : ((u_90298 < ((2.0 * d1_90299) + 3.0)) ? Value((num(add(a2_90294, Value(L2_90295))) - (((u_90298 - d1_90299) - 3.0) * v_90296))) : a2_90294)));
(void)({ const Value t233322 = get(c2_90292, NM(571), SITE(151616)); ({ const Value t233323[] = {({ const Value t233324 = c2_90292; ({ const Value t233325[] = {X_90301}; invoke(t233324, NM(76), SITE(151617), t233325, uint32_t(1)); }); }), Value(g_90293), Value(function(w16483, "", 1, {c2_90292, Value(dir_90300)}, 2))}; invoke(t233322, NM(6), SITE(151618), t233323, uint32_t(3)); }); });
(void)({ const Value t233326 = X_90301; set(get(c2_90292, NM(81), SITE(151619)), NM(3660), t233326, SITE(151620)); t233326; });
return undefined;
}
// function 143917
Value w16487(const Call& c) { (void)c;     Value c2_90309 = c[0]; 
return ({ const Value t233351 = get(c2_90309, NM(571), SITE(151654)); ({ const Value t233352[] = {({ const Value t233353 = c2_90309; ({ const Value t233354[] = {add(get(get(get(get(c2_90309, NM(601), SITE(151655)), NM(6), SITE(151656)), NM(2894), SITE(151657)), NM(0), SITE(151658)), Value(0.52))}; invoke(t233353, NM(76), SITE(151659), t233354, uint32_t(1)); }); }), get(get(c2_90309, NM(2067), SITE(151660)), NM(799), SITE(151661)), Value(function(w16488, "", 1, {c2_90309}, 2))}; invoke(t233351, NM(6), SITE(151662), t233352, uint32_t(3)); }); });
}
// function 144649
Value w16582(const Call& c) { (void)c;   const Value id_90479 = c.fn->held_()[0];  Value z_90484 = c[0]; 
return Value(equal(element(z_90484, 0.0), id_90479));
}
// function 144901
Value w16632(const Call& c) { (void)c;   const double u_90608 = num(c.fn->held_()[0]);  Value p_90610 = c[0]; 
double L2_90611 = (0.25 + (0.75 * u_90608));
(void)({ const Value t234102 = p_90610; ({ const Value t234103[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90611))})}), TX(14704), Value(0.003)}; invoke(t234102, NM(156), SITE(152173), t234103, uint32_t(3)); }); });
(void)({ const Value t234104 = p_90610; ({ const Value t234105[] = {Value(0.0), Value((-L2_90611)), Value(0.012), TX(14705), Value(0.0)}; invoke(t234104, NM(80), SITE(152174), t234105, uint32_t(5)); }); });
for (Walk t234106(listed({Value((-1.0)), Value(1.0)})); t234106.next();) { Value d_90612 = t234106.now();
{ double n3_90613 = 0.0;
for (; (n3_90613 < 3.0); (n3_90613 = (n3_90613 + 1.0))) {
(void)({ const Value t234108 = p_90610; ({ const Value t234109[] = {listed({listed({Value(0.0), Value((-L2_90611))}), listed({Value((num(d_90612) * 0.02)), Value((((-L2_90611) + 0.012) - (n3_90613 * 0.01)))}), listed({Value((num(d_90612) * 0.028)), Value((((-L2_90611) - 0.008) - (n3_90613 * 0.01)))})}), TX(14705), Value(0.003)}; invoke(t234108, NM(156), SITE(152175), t234109, uint32_t(3)); }); });
} }
}
return undefined;
}
// key6 146370
Value w16828(const Call& c) { (void)c;     Value s2_91013 = c[0]; 
return ({ const Value t235228 = listed({get(s2_91013, NM(2032), SITE(152989)), get(s2_91013, NM(2089), SITE(152990)), get(s2_91013, NM(2090), SITE(152991)), get(s2_91013, NM(3676), SITE(152992)), get(s2_91013, NM(3677), SITE(152993)), get(s2_91013, NM(2085), SITE(152994))}); invoke(t235228, NM(42), SITE(152995), nullptr, uint32_t(0)); });
}
// function 146372
Value w16832(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value q2_91025 = c[0]; 
return Value((num(q2_91025) * (0.2 + (0.8 * num(d_91019)))));
}
// door3 146646
Value w16881(const Call& c) { (void)c;     Value P14_91141 = c[0]; 
return Value((num(get(P14_91141, NM(37), SITE(153262))) - 0.5));
}
// key 147079
Value w16962(const Call& c) { (void)c;     Value s2_91338 = c[0]; 
return ({ const Value t236204 = listed({TX(4168), Value(Jround(num(get(s2_91338, NM(68), SITE(153651)))))}); invoke(t236204, NM(42), SITE(153652), nullptr, uint32_t(0)); });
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
// play 147338
Value w17023(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91524 = c[0]; 
return ({ const Value t236658 = made(SHAPE(802), {G.seizes_6070, G.folds2_6071, G.cooks_6074, G.leaves3_6076}); const Value t236659 = element(t236658, get(d_91523, NM(107), SITE(153930))); ({ const Value t236660[] = {c2_91524, d_91523}; call(t236659, t236658, t236660, uint32_t(2)); }); });
}
// function 148491
Value w17085(const Call& c) { Globals& G = *now_; (void)c;     const Value t236929 = listOf(c[0]); Value t_91700 = element(t236929, 0.0); Value q2_91701 = tail(t236929, 1); 
return ({ Arr* t236930 = array(2); t236930->push(Value(Jmax(0.6, (num(t_91700) - G.HALF7_4637)))); spread(t236930, q2_91701); Value{t236930}; });
}
// at 148975
Value w17152(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91857 = c.fn->held_()[0]; const Value t0_91858 = c.fn->held_()[1]; const double x_91856 = num(c.fn->held_()[2]);  Value t_91860 = c[0]; 
return made(SHAPE(2388), {({ const Value t237256 = w_91857; ({ const Value t237257[] = {t_91860}; invoke(t237256, NM(6), SITE(154371), t237257, uint32_t(1)); }); }), made(SHAPE(2397), {(less(t_91860, add(t0_91858, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_91860, add(t0_91858, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t237258[] = {t_91860, t0_91858, add(t0_91858, Value(1.8))}; call(G.on9_4650, undefined, t237258, uint32_t(3)); })) ? listed({Value(function(w17153, "", 1, {t_91860, t0_91858, Value(x_91856)}, 2))}) : Value(array()))});
}
// function 149466
Value w17254(const Call& c) { (void)c;   const Value b_92130 = c.fn->held_()[0];  Value v_92132 = c[0]; Value i_92133 = c[1]; 
return ({ const Value t238009 = ({ const Value t238007 = b_92130; ({ const Value t238008[] = {i_92133}; invoke(t238007, NM(3499), SITE(154994), t238008, uint32_t(1)); }); }); ({ const Value t238010[] = {v_92132}; invoke(t238009, NM(150), SITE(154995), t238010, uint32_t(1)); }); });
}
// view 150045
Value w17321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(418), SITE(155663)), NM(420), SITE(155664)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 150272
Value w17363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_92418 = c[0]; 
return ({ const Value t239192 = ({ Value t239190; t239190 = ({ const Value t239191 = element(get(self, NM(1288), SITE(156180)), id_92418); if (t239191.none()) goto L239189; get(t239191, NM(86), SITE(156181)); }); L239189: t239190; }); truthy(t239192) ? t239192 : Value(0.0); });
}
// make6 150443
Value w17391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_92522 = c.fn->held_()[0]; const Value d_92524 = c.fn->held_()[1]; const Value h4_92523 = c.fn->held_()[2]; const Value s2_92528 = c.fn->held_()[3];  Value z2_92533 = c[0]; Value ox2_92534 = c[1]; Value oy2_92535 = c[2]; 
Value c2_92536 = ((!equal(Value(kindOf(globalOr(NM(2286)))), TX(24)) && !truthy(get(self, NM(2474), SITE(156533)))) ? ({ const Value t239557[] = {Value(Jround((num(w_92522) * num(d_92524)))), Value(Jround((num(h4_92523) * num(d_92524))))}; construct(global(NM(2286), SITE(156528)), t239557, uint32_t(2)); }) : ({ const Value t239558 = global(NM(2), SITE(156529)); ({ const Value t239559[] = {({ const Value t239560 = global(NM(30), SITE(156530)); ({ const Value t239561[] = {TX(303)}; invoke(t239560, NM(591), SITE(156531), t239561, uint32_t(1)); }); }), made(SHAPE(569), {Value(Jround((num(w_92522) * num(d_92524)))), Value(Jround((num(h4_92523) * num(d_92524))))})}; invoke(t239558, NM(400), SITE(156532), t239559, uint32_t(2)); }); })); Value b_92537 = ({ const Value t239562 = c2_92536; ({ const Value t239563[] = {TX(304)}; invoke(t239562, NM(592), SITE(156534), t239563, uint32_t(1)); }); });
(void)({ const Value t239564 = b_92537; ({ const Value t239565[] = {Value((num(d_92524) * num(z2_92533))), Value(0.0), Value(0.0), Value((num(d_92524) * num(z2_92533))), Value((num(d_92524) * num(ox2_92534))), Value((num(d_92524) * num(oy2_92535)))}; invoke(t239564, NM(1008), SITE(156535), t239565, uint32_t(6)); }); });
if (truthy(get(s2_92528, NM(2031), SITE(156536)))) {
(void)({ const Value t239566[] = {b_92537}; call(G.readable_4698, undefined, t239566, uint32_t(1)); });
}
Value was_92538 = get(G.Pen4_3708, NM(74), SITE(156537));
(void)({ const Value t239567 = z2_92533; set(G.Pen4_3708, NM(74), t239567, SITE(156538)); t239567; });
if (truthy(({ Value t239568 = G.PLACE3_4605; element(t239568, get(self, NM(392), SITE(156539))); }))) {
(void)({ const Value t239570 = ({ Value t239569 = G.PLACE3_4605; element(t239569, get(self, NM(392), SITE(156540))); }); ({ const Value t239571[] = {b_92537, get(self, NM(2067), SITE(156541)), get(self, NM(418), SITE(156542)), s2_92528, self}; invoke(t239570, NM(497), SITE(156543), t239571, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(392), SITE(156544)), TX(2705))) {
(void)({ Value t239572 = get(self, NM(2067), SITE(156545)); f4619(b_92537, t239572, get(self, NM(418), SITE(156546)), s2_92528); });
} else {
(void)({ Value t239573 = get(self, NM(2067), SITE(156547)); Value t239574 = get(self, NM(418), SITE(156548)); f4683(b_92537, t239573, t239574, s2_92528, get(self, NM(1546), SITE(156549))); });
}
}
(void)({ const Value t239575 = was_92538; set(G.Pen4_3708, NM(74), t239575, SITE(156550)); t239575; });
return c2_92536;
}
// constructor 151353
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92929 = c[0]; Value el2_92930 = c[1]; Value snd_92931 = c[2]; 
(void)({ const Value t240500 = app_92929; set(self, NM(3283), t240500, SITE(157380)); t240500; });
(void)({ const Value t240501 = el2_92930; set(self, NM(290), t240501, SITE(157381)); t240501; });
(void)({ const Value t240502 = snd_92931; set(self, NM(870), t240502, SITE(157382)); t240502; });
Value b_92932 = ({ const Value t240505 = ({ const Value t240503 = global(NM(30), SITE(157383)); ({ const Value t240504[] = {TX(15194)}; invoke(t240503, NM(591), SITE(157384), t240504, uint32_t(1)); }); }); set(self, NM(204), t240505, SITE(157385)); t240505; });
(void)({ const Value t240506 = TX(15195); set(b_92932, NM(2209), t240506, SITE(157386)); t240506; });
(void)({ const Value t240507 = TX(15196); set(b_92932, NM(2214), t240507, SITE(157387)); t240507; });
(void)({ const Value t240510 = ({ const Value t240508 = b_92932; ({ const Value t240509[] = {TX(2250)}; invoke(t240508, NM(2232), SITE(157388), t240509, uint32_t(1)); }); }); set(self, NM(1956), t240510, SITE(157389)); t240510; });
(void)({ const Value t240514 = ({ const Value t240511[] = {({ const Value t240512 = b_92932; ({ const Value t240513[] = {TX(303)}; invoke(t240512, NM(2232), SITE(157390), t240513, uint32_t(1)); }); }), made(SHAPE(2457), {Value(function(w17550, "now", 0, {self}, 2)), Value(function(w17551, "sound", 0, {snd_92931}, 2)), Value(function(w17552, "hold", 0, {snd_92931}, 2)), Value(function(w17553, "tick", 1, {snd_92931}, 2))})}; construct(G.Film_4750, t240511, uint32_t(2)); }); set(self, NM(484), t240514, SITE(157391)); t240514; });
(void)({ Value t240516 = get(self, NM(484), SITE(157392)); ({ const Value t240515 = Value(function(w17554, "", 1, {app_92929, self}, 2)); set(t240516, NM(3711), t240515, SITE(157393)); t240515; }); });
(void)({ const Value t240517 = b_92932; ({ const Value t240518[] = {TX(4120), Value(function(w17555, "", 1, {self}, 2))}; invoke(t240517, NM(2215), SITE(157394), t240518, uint32_t(2)); }); });
return self;
}
// hen 151490
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value p_92970 = c[0]; Value a2_92971 = c[1]; Value b_92972 = c[2]; Value o_92973 = c[3]; 
return ({ const Value t240714[] = {p_92970, a2_92971, b_92972, Value(function(w17576, "", 2, {o_92973}, 2))}; call(G.px2_4769, undefined, t240714, uint32_t(4)); });
}
// function 151511
Value w17585(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93014 = c.fn->held_()[0]; const Value r_93018 = c.fn->held_()[1]; const Value a2_93016 = c.fn->held_()[2]; const Value y_93017 = c.fn->held_()[3];   
(void)({ const Value t240758 = get(p_93014, NM(0), SITE(157568)); invoke(t240758, NM(132), SITE(157569), nullptr, uint32_t(0)); });
{ double i_93019 = 0.0;
for (; (i_93019 <= 28.0); (i_93019 = (i_93019 + 1.0))) {
{
double e_93020 = ({ double t240760 = (i_93019 / 28.0); (t240760 * num(G.TAU78_4757)); }); double q2_93021 = (num(r_93018) * ({ double t240761 = (1.0 + (0.12 * std::sin(num(add(Value((e_93020 * 3.0)), a2_93016))))); (t240761 + (0.07 * std::sin(((e_93020 * 5.0) + (num(r_93018) * 9.0))))); }));
(void)({ const Value t240762 = get(p_93014, NM(0), SITE(157570)); ({ const Value t240763[] = {add(a2_93016, Value((std::cos(e_93020) * q2_93021))), add(y_93017, Value(((std::sin(e_93020) * q2_93021) * 0.13)))}; invoke(t240762, NM(138), SITE(157571), t240763, uint32_t(2)); }); });
}
} }
(void)({ const Value t240764 = get(p_93014, NM(0), SITE(157572)); invoke(t240764, NM(137), SITE(157573), nullptr, uint32_t(0)); });
(void)({ const Value t240765 = TX(15205); set(get(p_93014, NM(0), SITE(157574)), NM(49), t240765, SITE(157575)); t240765; });
(void)({ const Value t240766 = get(p_93014, NM(0), SITE(157576)); invoke(t240766, NM(134), SITE(157577), nullptr, uint32_t(0)); });
return undefined;
}
// show 152335
Value w17691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93470 = c[0]; 
Value s2_93471 = get(self, NM(1094), SITE(158266));
if (equal(get(s2_93471, NM(897), SITE(158267)), p_93470)) {
return undefined;
}
(void)({ const Value t241958 = (less(get(s2_93471, NM(557), SITE(158270)), Value(0.5), 1) ? get(s2_93471, NM(897), SITE(158268)) : get(s2_93471, NM(359), SITE(158269))); set(s2_93471, NM(359), t241958, SITE(158271)); t241958; });
(void)({ const Value t241959 = get(self, NM(3742), SITE(158272)); set(s2_93471, NM(3743), t241959, SITE(158273)); t241959; });
(void)({ const Value t241960 = p_93470; set(s2_93471, NM(897), t241960, SITE(158274)); t241960; });
(void)({ const double t241961 = (truthy(get(self, NM(497), SITE(158275))) ? 1.0 : 0.0); set(s2_93471, NM(557), Value(t241961), SITE(158276)); t241961; });
(void)({ const Value t241962 = null; set(self, NM(3742), t241962, SITE(158277)); t241962; });
return undefined;
}
// function 153495
Value w17834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_94104 = c.fn->held_()[0]; const Value h4_94105 = c.fn->held_()[1]; const Value i_94099 = c.fn->held_()[2]; const Value what_94097 = c.fn->held_()[3]; const Value size2_94095 = c.fn->held_()[4]; const Value v_94098 = c.fn->held_()[5];  Value p2_94108 = c[0]; 
(void)({ const Value t243639 = p2_94108; ({ const Value t243640[] = {({ Arr* t243641 = array(5); t243641->push(listed({Value(((-num(w_94104)) / 2.0)), Value(0.006)})); t243641->push(listed({Value((num(w_94104) / 2.0)), Value(0.006)})); t243641->push(listed({Value((num(w_94104) / 2.0)), Value(((-num(h4_94105)) + 0.004))})); spread(t243641, ({ const Value t243642 = global(NM(126), SITE(159709)); ({ const Value t243643[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w17835, "", 2, {w_94104, h4_94105}, 2))}; invoke(t243642, NM(127), SITE(159710), t243643, uint32_t(2)); }); })); t243641->push(listed({Value(((-num(w_94104)) / 2.0)), Value(((-num(h4_94105)) + 0.004))})); Value{t243641}; }), ({ Value t243644 = listed({TX(15557), TX(15558), TX(15559)}); element(t243644, Jmod(num(i_94099), 3.0)); }), G.INK19_4839, Value(0.0014)}; invoke(t243639, NM(571), SITE(159711), t243640, uint32_t(4)); }); });
(void)({ const Value t243645 = self; ({ const Value t243646[] = {p2_94108, (equal(what_94097, TX(15555)) ? TX(15560) : ({ const Value t243647 = get(self, NM(755), SITE(159712)); ({ const Value t243648[] = {what_94097}; invoke(t243647, NM(1625), SITE(159713), t243648, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_94095, Value((num(w_94104) * 0.92)), TX(15561), Value(600.0)}; invoke(t243645, NM(60), SITE(159714), t243646, uint32_t(8)); }); });
(void)({ const Value t243649 = self; ({ const Value t243650[] = {p2_94108, ({ Value t243653 = (less(v_94098, Value(0.0), 1) ? TX(4405) : (equal(what_94097, TX(15555)) ? TX(26) : TX(4406))); add(t243653, ({ const Value t243651 = get(self, NM(755), SITE(159715)); ({ const Value t243652[] = {Value(std::fabs(num(v_94098)))}; invoke(t243651, NM(852), SITE(159716), t243652, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_94095) * 1.12)), Value((num(w_94104) * 0.92)), (less(v_94098, Value(0.0), 1) ? TX(15562) : TX(15563)), Value(700.0)}; invoke(t243649, NM(60), SITE(159717), t243650, uint32_t(8)); }); });
for (Walk t243654(listed({Value((-0.004)), Value(0.004)})); t243654.next();) { Value d_94111 = t243654.now();
(void)({ const Value t243655 = p2_94108; ({ const Value t243656[] = {Value((num(d_94111) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_94111, Value(0.0), 0) ? TX(15564) : TX(15565)), G.INK19_4839, Value(0.002), Value(0.0012)}; invoke(t243655, NM(97), SITE(159718), t243656, uint32_t(8)); }); });
}
(void)({ const Value t243657 = p2_94108; ({ const Value t243658[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(13028), Value(0.0)}; invoke(t243657, NM(97), SITE(159719), t243658, uint32_t(6)); }); });
return undefined;
}
// function 153806
Value w17875(const Call& c) { Globals& G = *now_; (void)c;   const Value e_94284 = c.fn->held_()[0];  const Value t244173 = listOf(c[0]); Value q2_94289 = element(t244173, 0.0); Value r_94290 = element(t244173, 1.0); 
return Value(Jround(num(({ const Value t244174[] = {q2_94289, r_94290, e_94284}; call(G.mix36_4866, undefined, t244174, uint32_t(3)); }))));
}
// function 154668
Value w18005(const Call& c) { (void)c;   const Value x_94761 = c.fn->held_()[0]; const double r_94762 = num(c.fn->held_()[1]); const Value t_94760 = c.fn->held_()[2];  Value p2_94764 = c[0]; 
(void)({ const Value t245200 = p2_94764; ({ const Value t245201[] = {Value(0.0), Value(0.0), Value(function(w18006, "", 1, {}, 2)), Value(({ double t245202 = ((-num(x_94761)) / r_94762); (t245202 * (less(t_94760, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t245200, NM(404), SITE(160509), t245201, uint32_t(4)); }); });
return undefined;
}
// kid 154844
Value w18035(const Call& c) { (void)c;     Value q2_94837 = c[0]; 
return made(SHAPE(2518), {Value(8.6), Value(9.0), listed({TX(150), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(965), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3642), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4133), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6222), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w18036, "live", 2, {}, 2)), Value(function(w18043, "over", 1, {}, 2))});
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
// function 155233
Value w18103(const Call& c) { (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); const double Y_94982 = num(c.fn->held_()[2]);  Value p2_95004 = c[0]; 
(void)({ const Value t245984 = p2_95004; ({ const Value t245985[] = {Value(0.0), Value(0.0), Value(W6_94983), Value(H5_94984), TX(15656), Value(0.0)}; invoke(t245984, NM(97), SITE(160779), t245985, uint32_t(6)); }); });
{ double i_95005 = 0.0;
for (; ((i_95005 * 0.19) < H5_94984); (i_95005 = (i_95005 + 1.0))) {
(void)({ const Value t245987 = p2_95004; ({ const Value t245988[] = {listed({listed({Value(0.0), Value(((i_95005 * 0.19) - Y_94982))}), listed({Value(W6_94983), Value(((i_95005 * 0.19) - Y_94982))})}), TX(15657), Value(0.004)}; invoke(t245987, NM(156), SITE(160780), t245988, uint32_t(3)); }); });
} }
return undefined;
}
// low8 155394
Value w18136(const Call& c) { (void)c;     Value v_95081 = c[0]; 
return (less(v_95081, Value(0.0), 2) ? TX(2563) : (less(v_95081, Value(20.0), 0) ? TX(2563) : (less(v_95081, Value(40.0), 0) ? TX(166) : TX(26))));
}
// box 155789
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95204 = c[0]; Value t246787 = c[1]; if (t246787.undef()) t246787 = get(g_95204, NM(1843), SITE(161678)); Value rows2_95205 = t246787; 
if (equal(get(g_95204, NM(9), SITE(161679)), TX(2773))) {
return ({ const Value t246788 = self; ({ const Value t246789[] = {g_95204}; invoke(t246788, NM(3766), SITE(161680), t246789, uint32_t(1)); }); });
}
return glue({TX(15944), (truthy(get(g_95204, NM(1301), SITE(161681))) ? TX(15945) : TX(26)), TX(4409), (truthy(get(g_95204, NM(1829), SITE(161683))) ? glue({TX(15946), ({ const Value t246790[] = {get(g_95204, NM(1829), SITE(161682))}; call(G.h3_4931, undefined, t246790, uint32_t(1)); }), TX(15947)}) : TX(26)), (truthy(get(g_95204, NM(60), SITE(161685))) ? glue({TX(14529), ({ const Value t246791[] = {get(g_95204, NM(60), SITE(161684))}; call(G.h3_4931, undefined, t246791, uint32_t(1)); }), TX(4446)}) : TX(26)), ({ const Value t246794 = ({ const Value t246792 = rows2_95205; ({ const Value t246793[] = {Value(function(w18204, "", 1, {self}, 2))}; invoke(t246792, NM(41), SITE(161686), t246793, uint32_t(1)); }); }); ({ const Value t246795[] = {TX(26)}; invoke(t246794, NM(42), SITE(161687), t246795, uint32_t(1)); }); }), TX(4392)});
}
// function 155860
Value w18245(const Call& c) { (void)c;     Value c2_95289 = c[0]; 
return Value(equal(({ Value t247113; t247113 = ({ const Value t247114 = get(c2_95289, NM(890), SITE(161984)); if (t247114.none()) goto L247112; element(t247114, 0.0); }); L247112: t247113; }), TX(3796)));
}
// function 155864
Value w18247(const Call& c) { (void)c;   const Value q2_95292 = c.fn->held_()[0];  Value a2_95295 = c[0]; Value c2_95296 = c[1]; 
return (({ double t247115 = std::fabs((num(get(c2_95296, NM(1921), SITE(161986))) - num(q2_95292))); (t247115 < (std::fabs((num(get(a2_95295, NM(1921), SITE(161987))) - num(q2_95292))) - 1e-9)); }) ? c2_95296 : a2_95295);
}
// function 155873
Value w18249(const Call& c) { (void)c;   const Value main_95275 = c.fn->held_()[0]; const Value home2_95277 = c.fn->held_()[1];  Value c2_95298 = c[0]; 
return Value((!equal(c2_95298, main_95275) && !equal(c2_95298, home2_95277)));
}
// function 155905
Value w18261(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_95322 = c.fn->held_()[0]; const Value c2_95321 = c.fn->held_()[1]; const bool shift_95325 = truthy(c.fn->held_()[2]);  const Value t247182 = listOf(c[0]); Value n3_95328 = element(t247182, 0.0); Value t_95329 = element(t247182, 1.0); 
return glue({TX(15968), (truthy(keys3_95322) ? TX(26) : ({ const Value t247183 = self; ({ const Value t247184[] = {n3_95328, c2_95321, Value(shift_95325)}; invoke(t247183, NM(3769), SITE(162053), t247184, uint32_t(3)); }); })), TX(14529), t_95329, TX(16004)});
}
// function 156009
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95418 = c[0]; 
return ({ const Value t247497 = ({ const Value t247496 = ({ const Value t247495 = ({ Value t247494 = G.cars5_4944; element(t247494, get(c2_95418, NM(78), SITE(162385))); }); !truthy(t247495) ? t247495 : Value(less(get(c2_95418, NM(78), SITE(162386)), Value((-10.0)), 0)); }); !truthy(t247496) ? t247496 : Value(!truthy(get(c2_95418, NM(1818), SITE(162387)))); }); !truthy(t247497) ? t247497 : Value(!truthy(get(c2_95418, NM(1804), SITE(162388)))); });
}
// slide2 157229
Value w18458(const Call& c) { (void)c;     Value k_95571 = c[0]; Value n3_95572 = c[1]; Value v_95573 = c[2]; Value hi_95574 = c[3]; Value t248274 = c[4]; if (t248274.undef()) t248274 = TX(26); Value note2_95575 = t248274; 
return glue({TX(13407), n3_95572, TX(13408), k_95571, TX(16256), k_95571, TX(16257), hi_95574, TX(13412), Value((less(hi_95574, Value(5.0), 1) ? 0.1 : 0.02)), TX(13435), v_95573, TX(16258), note2_95575, TX(13416)});
}
// sound 157349
Value w18524(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248655 = ({ const bool t248650 = ((equal(get(G.S36_4966, NM(2189), SITE(163482)), Value(0.9)) && !truthy(get(G.S36_4966, NM(692), SITE(163483)))) && !truthy(get(G.S36_4966, NM(2197), SITE(163484)))); !t248650 ? Value(t248650) : ({ const Value t248648 = ({ const Value t248646 = global(NM(2), SITE(163485)); ({ const Value t248647[] = {G.TALKS_4965}; invoke(t248646, NM(415), SITE(163486), t248647, uint32_t(1)); }); }); ({ const Value t248649[] = {Value(function(w18525, "", 1, {}, 2))}; invoke(t248648, NM(268), SITE(163487), t248649, uint32_t(1)); }); }); }); !truthy(t248655) ? t248655 : ({ const Value t248653 = ({ const Value t248651 = global(NM(2), SITE(163488)); ({ const Value t248652[] = {G.MIX2_4962}; invoke(t248651, NM(415), SITE(163489), t248652, uint32_t(1)); }); }); ({ const Value t248654[] = {Value(function(w18526, "", 1, {}, 2))}; invoke(t248653, NM(268), SITE(163490), t248654, uint32_t(1)); }); }); });
}
// function 157349
Value w18525(const Call& c) { Globals& G = *now_; (void)c;     Value k_95659 = c[0]; 
return Value(({ Value t248656 = element(get(G.S36_4966, NM(2193), SITE(163491)), k_95659); equal(t248656, element(G.TALKS_4965, k_95659)); }));
}
// function 157562
Value w18547(const Call& c) { (void)c;   const Value v_95673 = c.fn->held_()[0];  Value x_95689 = c[0]; 
return Value(!equal(x_95689, v_95673));
}
// tour 157786
Value w18580(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5129;
}
// function 157935
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5042, undefined, nullptr, uint32_t(0));
}
// function 158613
Value w18681(const Call& c) { (void)c;     Value b_95799 = c[0]; 
(void)({ const bool t249351 = false; set(b_95799, NM(2250), Value(t249351), SITE(164133)); t249351; });
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f134, "water.js:87 chop"},
{(const void*)f136, "waterface.js:8 at11"},
{(const void*)w209, "alpsview.js:109 function"},
{(const void*)f381, "road.js:206 step3"}, {(const void*)w381, "road.js:206 step3"},
{(const void*)f454, "massif.js:22 y"},
{(const void*)f480, "figure.js:154 area5"}, {(const void*)w480, "figure.js:154 area5"},
{(const void*)w512, "figure.js:193 cig"},
{(const void*)w553, "figure.js:197 cuffs"},
{(const void*)w619, "fauna.js:196 function"},
{(const void*)f728, "roadstop.js:19 run9"},
{(const void*)w869, "stationlocal.js:73 function"},
{(const void*)g903, "stationlocal.js:98 function"}, {(const void*)w903, "stationlocal.js:98 function"},
{(const void*)w940, "stationlocal.js:122 function"},
{(const void*)g965, "stationlocal.js:131 function"}, {(const void*)w965, "stationlocal.js:131 function"},
{(const void*)g1118, "stationwild.js:55 function"}, {(const void*)w1118, "stationwild.js:55 function"},
{(const void*)w1159, "stationwild.js:64 function"},
{(const void*)g1167, "stationrest.js:10 trip"}, {(const void*)w1167, "stationrest.js:10 trip"},
{(const void*)f1250, "stationmoonrest.js:12 moonRest"},
{(const void*)g1310, "stationplays.js:40 bought"}, {(const void*)w1310, "stationplays.js:40 bought"},
{(const void*)f1317, "stationmoon.js:11 B8"},
{(const void*)w1366, "stationmoon.js:31 function"},
{(const void*)f1393, "stationway.js:28 T4"},
{(const void*)f1466, "bodylight.js:23 plate5"},
{(const void*)w1499, "carart.js:1189 go4"},
{(const void*)f1533, "carart.js:1285 limb3"},
{(const void*)w1563, "carart.js:1340 function"},
{(const void*)w1644, "roadcut.js:43 function"},
{(const void*)w1751, "roadpaint.js:90 function"},
{(const void*)g1811, "weather.js:160 fetchLive"}, {(const void*)w1811, "weather.js:160 fetchLive"},
{(const void*)w1850, "light.js:123 function"},
{(const void*)f1897, "roadview.js:316 mouth"},
{(const void*)w1932, "roadview.js:372 function"},
{(const void*)f1947, "roadview.js:404 put5"},
{(const void*)w2120, "roadview.js:172 keep"},
{(const void*)f2191, "roadview.js:650 X"},
{(const void*)f2203, "roadview.js:726 drawAhead"},
{(const void*)f2255, "nevadaview.js:74 r"},
{(const void*)f2256, "nevadaview.js:74 haze2"},
{(const void*)w2315, "nevadaland.js:41 function"},
{(const void*)f2347, "nevadaland.js:113 foot7"},
{(const void*)f2444, "rider.js:4 leg3"},
{(const void*)w2474, "africalittles.js:107 function"},
{(const void*)w2543, "africamarket.js:69 function"},
{(const void*)f2556, "asiaview.js:85 path4"},
{(const void*)f2606, "asiaview.js:162 ok2"},
{(const void*)f2608, "asiaview.js:162 path4"},
{(const void*)w2651, "asiaplaces.js:71 function"},
{(const void*)w2687, "asiaplaces.js:140 function"},
{(const void*)f2756, "floridaview.js:107 r"},
{(const void*)w2823, "floridaplaces.js:107 function"},
{(const void*)w2826, "floridaplaces.js:116 function"},
{(const void*)w2889, "moontown.js:148 function"},
{(const void*)f3042, "mooncity.js:199 clear"},
{(const void*)f3070, "mooncity.js:232 nearGlass"},
{(const void*)f3093, "moonsky.js:24 r"}, {(const void*)w3093, "moonsky.js:24 r"},
{(const void*)w3106, "moonsky.js:67 function"},
{(const void*)f3244, "japankit.js:156 wob"},
{(const void*)f3287, "japantokyo.js:80 baybridge"},
{(const void*)f3304, "japantokyo.js:127 put5"}, {(const void*)w3304, "japantokyo.js:127 put5"},
{(const void*)f3325, "japantokyo.js:160 townhouse_"}, {(const void*)w3325, "japantokyo.js:160 townhouse_"},
{(const void*)w3416, "japansights.js:39 function"},
{(const void*)w3437, "japansights.js:72 function"},
{(const void*)f3456, "japanplaces.js:9 r"},
{(const void*)f3776, "meet.js:15 arena"}, {(const void*)w3776, "meet.js:15 arena"},
{(const void*)f3793, "meet.js:55 dim6"},
{(const void*)f3802, "meet.js:73 at11"},
{(const void*)w3816, "skin.js:11 function"},
{(const void*)w3840, "skin.js:22 function"},
{(const void*)f3902, "solid.js:39 bare6"},
{(const void*)f3919, "solid.js:55 U2"},
{(const void*)w4034, "traffic.js:28 function"},
{(const void*)f4097, "fleet.js:7 add9"},
{(const void*)f4164, "scene.js:202 arm2"},
{(const void*)w4515, "career.js:732 function"},
{(const void*)w4539, "career.js:803 function"},
{(const void*)w4613, "shopyard.js:26 function"},
{(const void*)w4622, "shoprudy.js:25 function"},
{(const void*)w4740, "shopollie.js:55 function"},
{(const void*)w4763, "shopollie.js:70 function"},
{(const void*)f4824, "shopdrive.js:35 inG"},
{(const void*)w4941, "shopshed.js:31 function"},
{(const void*)w5015, "shopshed.js:216 at"},
{(const void*)w5030, "shopshed.js:231 view"},
{(const void*)w5047, "shopshed.js:251 view"},
{(const void*)w5084, "shopshed.js:280 function"},
{(const void*)f5129, "shoppaint.js:51 lamp7"},
{(const void*)w5182, "shopacts.js:76 function"},
{(const void*)w5260, "shopdeal.js:26 function"},
{(const void*)w5404, "main.js:269 function"},
{(const void*)f5416, "main.js:396 getOut"},
{(const void*)f5566, "motion.js:125 thing2"},
{(const void*)f5732, "dials2.js:93 Q"},
{(const void*)w5751, "dials2.js:152 function"},
{(const void*)w6025, "dials.js:336 function"},
{(const void*)f6028, "dials.js:340 hole3"},
{(const void*)w6037, "dials.js:357 back"},
{(const void*)w6186, "form.js:44 setTransform"},
{(const void*)w6285, "germanchurches.js:12 gothic"},
{(const void*)w6294, "germanchurches.js:34 draw"},
{(const void*)w6333, "germanydom.js:51 wet"},
{(const void*)w6440, "alpsview.js:133 bees"},
{(const void*)w6482, "germanysights.js:14 skirt"},
{(const void*)w6508, "germanysights.js:83 fairycastle"},
{(const void*)w6518, "germanysights.js:99 solarfield"},
{(const void*)w6595, "germanyland.js:51 function"},
{(const void*)w6615, "germanyland.js:67 share"},
{(const void*)w6631, "germanyland.js:157 function"},
{(const void*)w6763, "road.js:233 clock2"},
{(const void*)w6823, "roadhorn.js:57 function"},
{(const void*)w6860, "roadfast.js:50 function"},
{(const void*)w6863, "roadfast.js:54 run"},
{(const void*)w6898, "roadclose.js:21 step"},
{(const void*)w6975, "roadhand.js:42 place"},
{(const void*)w6976, "roadhand.js:43 want"},
{(const void*)w7012, "traffic.js:27 home"},
{(const void*)w7086, "figure.js:50 pee"},
{(const void*)w7136, "figure.js:100 toss"},
{(const void*)w7225, "roadbeasts.js:31 function"},
{(const void*)w7249, "roadside.js:49 function"},
{(const void*)w7271, "roadside.js:92 bays"},
{(const void*)w7382, "roadstop.js:128 function"},
{(const void*)g7498, "stationplays.js:83 function"}, {(const void*)w7498, "stationplays.js:83 function"},
{(const void*)g7500, "stationplays.js:84 function"}, {(const void*)w7500, "stationplays.js:84 function"},
{(const void*)w7592, "stationlife.js:47 still"},
{(const void*)w7696, "stationlife.js:175 function"},
{(const void*)w7707, "stationlife.js:189 covered"},
{(const void*)w7762, "stationlife.js:251 dart"},
{(const void*)w7868, "roadherd.js:58 word"},
{(const void*)w7871, "roadherd.js:64 function"},
{(const void*)w7959, "carart.js:1310 function"},
{(const void*)w8016, "roadage.js:53 function"},
{(const void*)w8082, "roadage.js:141 function"},
{(const void*)w8105, "roadpaint.js:13 piece"},
{(const void*)w8169, "cloudpaint.js:182 nlc"},
{(const void*)w8210, "weather.js:40 constructor"},
{(const void*)w8306, "wild.js:131 tick"},
{(const void*)w8310, "wild.js:136 function"},
{(const void*)w8394, "light.js:10 mixc"},
{(const void*)w8411, "light.js:51 function"},
{(const void*)w8431, "stills.js:10 alive"},
{(const void*)f8477, "roadview.js:107 arm3"},
{(const void*)w8502, "roadview.js:142 frac_"},
{(const void*)w8527, "alpssights.js:39 grandhotel"},
{(const void*)w8655, "alpsland.js:32 has"},
{(const void*)w8661, "alpsland.js:59 sign2"},
{(const void*)w8666, "alpsland.js:61 function"},
{(const void*)w8726, "alpslittles.js:45 wrestling"},
{(const void*)w8935, "nevadaview.js:336 function"},
{(const void*)w9021, "nevadaregions.js:6 night"},
{(const void*)w9154, "nevadasights.js:98 beaverpond"},
{(const void*)w9496, "africaplants.js:32 function"},
{(const void*)w9588, "africalittles.js:60 function"},
{(const void*)w9681, "africaview.js:49 hippos"},
{(const void*)w9780, "africamarket.js:19 function"},
{(const void*)f9861, "asiaview.js:42 X"},
{(const void*)w9877, "asiaview.js:53 banyan"},
{(const void*)f9966, "asiaview.js:336 H5"},
{(const void*)w10025, "asiaplaces.js:147 floatvillage"},
{(const void*)f10042, "asiaplaces.js:172 win3"},
{(const void*)w10157, "africaplaces.js:134 function"},
{(const void*)w10191, "africaplaces.js:174 bandas"},
{(const void*)w10276, "africa.js:77 dry"},
{(const void*)w10307, "asiabazaar.js:8 seller2"},
{(const void*)w10477, "floridaview.js:147 capelight"},
{(const void*)w10608, "floridaview.js:295 gatorpond"},
{(const void*)w10609, "floridaview.js:297 lev_"},
{(const void*)w10626, "floridaplaces.js:9 day13"},
{(const void*)w10644, "floridaplaces.js:38 slough"},
{(const void*)w10677, "floridaplaces.js:167 wallart"},
{(const void*)f10732, "floridaplaces.js:222 axle"},
{(const void*)w10834, "floridacity.js:58 regions8"},
{(const void*)w10879, "florida.js:83 species"},
{(const void*)w10913, "moonlock.js:28 function"},
{(const void*)w10927, "moonplace.js:25 chapter"},
{(const void*)f10969, "moonstamp.js:56 r"},
{(const void*)w11006, "moontown.js:16 function"},
{(const void*)w11070, "moontown.js:100 crates"},
{(const void*)w11099, "mooncity.js:14 remember"},
{(const void*)w11106, "mooncity.js:15 top"},
{(const void*)w11180, "moonlockview.js:13 function"},
{(const void*)w11387, "japankit.js:16 maple"},
{(const void*)w11452, "japankit.js:116 at11"},
{(const void*)w11507, "japantokyo.js:159 townhouse2"},
{(const void*)f11526, "japansights.js:7 at11"},
{(const void*)w11602, "japanplaces.js:75 function"},
{(const void*)w11608, "japanplaces.js:80 redbridge"},
{(const void*)w11653, "japanlittles.js:40 rail"},
{(const void*)w11758, "japanlittles.js:150 tunercars"},
{(const void*)w11828, "japan.js:91 function"},
{(const void*)w11927, "rails.js:68 function"},
{(const void*)f11980, "close.js:19 see3"}, {(const void*)w11980, "close.js:19 see3"},
{(const void*)w12070, "moon.js:77 function"},
{(const void*)f12118, "moon.js:118 one7"},
{(const void*)w12154, "moon.js:143 o"},
{(const void*)w12186, "moon.js:148 lanterns"},
{(const void*)w12244, "moon.js:208 mesh"},
{(const void*)w12248, "moon.js:210 function"},
{(const void*)w12483, "scene.js:135 P14"},
{(const void*)f12544, "scene.js:205 quad"},
{(const void*)f12557, "scene.js:227 u"},
{(const void*)w12688, "traffic.js:91 back"},
{(const void*)w12692, "traffic.js:97 nose"},
{(const void*)w12751, "traffic.js:226 first"},
{(const void*)w12759, "traffic.js:236 function"},
{(const void*)w12777, "traffic.js:264 nose"},
{(const void*)w12792, "traffic.js:283 lid"},
{(const void*)w12892, "traffic.js:466 back"},
{(const void*)w12893, "traffic.js:467 first"},
{(const void*)w13256, "street.js:128 front"},
{(const void*)w13401, "cars3.js:105 rear"},
{(const void*)w13436, "cars3.js:440 bonnet"},
{(const void*)w13442, "cars2.js:16 rear"},
{(const void*)w13468, "cars2.js:261 draw"},
{(const void*)w13476, "cars2.js:373 bonnet"},
{(const void*)w13529, "hoods.js:39 draw"},
{(const void*)w13620, "mirror.js:16 home"},
{(const void*)w13759, "others.js:53 function"},
{(const void*)w13835, "view.js:83 function"},
{(const void*)w13889, "clocks.js:64 on"},
{(const void*)w13921, "clocks.js:211 under6"},
{(const void*)w14025, "young.js:27 door"},
{(const void*)w14076, "icons.js:22 door"},
{(const void*)w14196, "shopthings.js:1 clamp"},
{(const void*)w14386, "shopwrecks.js:99 function"},
{(const void*)w14598, "crash.js:40 pace"},
{(const void*)w14609, "crash.js:84 crush"},
{(const void*)w14692, "order.js:3 function"},
{(const void*)w14790, "rival.js:19 crossing"},
{(const void*)w14837, "crowd.js:213 play"},
{(const void*)w14855, "crowd.js:241 young"},
{(const void*)g14885, "crowd.js:280 sound"}, {(const void*)w14885, "crowd.js:280 sound"},
{(const void*)w14909, "surroundlife.js:16 function"},
{(const void*)w14937, "surroundlife.js:45 function"},
{(const void*)w14991, "surroundlife.js:101 function"},
{(const void*)w15013, "surroundlife.js:125 function"},
{(const void*)w15117, "surroundlife.js:211 function"},
{(const void*)w15152, "surround.js:60 function"},
{(const void*)w15222, "surround.js:134 function"},
{(const void*)w15226, "surround.js:138 function"},
{(const void*)w15297, "surround.js:218 function"},
{(const void*)w15322, "surround.js:247 thunder"},
{(const void*)w15411, "station.js:144 start"},
{(const void*)w15504, "announcer.js:38 function"},
{(const void*)f15640, "venue.js:59 X"},
{(const void*)w15704, "tour.js:53 function"},
{(const void*)w15825, "career.js:12 r2"},
{(const void*)w15872, "career.js:192 wearOf"},
{(const void*)w15979, "career.js:450 b"},
{(const void*)w15998, "career.js:456 ok"},
{(const void*)w16186, "career.js:864 guard"},
{(const void*)w16297, "career.js:946 function"},
{(const void*)w16336, "careerrun.js:31 lands"},
{(const void*)w16342, "careerrun.js:42 pass"},
{(const void*)w16482, "shopmarta.js:41 function"},
{(const void*)w16487, "shopmarta.js:45 function"},
{(const void*)w16582, "shopollie.js:77 function"},
{(const void*)w16632, "shopollie.js:112 function"},
{(const void*)w16828, "shophome.js:74 key6"},
{(const void*)w16832, "shophome.js:77 function"},
{(const void*)w16881, "shophome.js:128 door3"},
{(const void*)w16962, "shopshed.js:55 key"},
{(const void*)w16992, "shopshed.js:94 loader"},
{(const void*)w17023, "shopshed.js:114 play"},
{(const void*)w17085, "shopacts.js:169 function"},
{(const void*)w17152, "shoplife.js:32 at"},
{(const void*)w17254, "shopvoice.js:68 function"},
{(const void*)w17321, "shop.js:33 view"},
{(const void*)w17363, "shop.js:73 function"},
{(const void*)w17391, "shop.js:102 make6"},
{(const void*)w17549, "shopfilm.js:35 constructor"},
{(const void*)w17575, "firstplaces.js:12 hen"},
{(const void*)w17585, "firstplaces.js:17 function"},
{(const void*)w17691, "firstevening.js:50 show"},
{(const void*)w17834, "tin.js:98 function"},
{(const void*)w17875, "lastweek.js:65 function"},
{(const void*)w18005, "weekcard.js:124 function"},
{(const void*)w18035, "weekcard.js:142 kid"},
{(const void*)w18064, "weekcard.js:166 back"},
{(const void*)w18103, "weekcard.js:186 function"},
{(const void*)w18136, "careerview.js:64 low8"},
{(const void*)w18203, "careerview.js:154 box"},
{(const void*)w18245, "careerview.js:189 function"},
{(const void*)w18247, "careerview.js:191 function"},
{(const void*)w18249, "careerview.js:193 function"},
{(const void*)w18261, "careerview.js:212 function"},
{(const void*)w18306, "main.js:21 function"},
{(const void*)w18458, "main.js:289 slide2"},
{(const void*)w18524, "main.js:337 sound"},
{(const void*)w18525, "main.js:337 function"},
{(const void*)w18547, "main.js:366 function"},
{(const void*)w18580, "main.js:406 tour"},
{(const void*)w18631, "main.js:429 function"},
{(const void*)w18681, "main.js:568 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
