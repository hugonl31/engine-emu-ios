#include "game.hpp"
// lightAt 9045
Value f23(Value i_7783, Value t_7784, Value land2_7785) { 
Value C6_7786 = get(i_7783, NM(70), SITE(151)); double u_7787 = Jmod(num(add(Value(Jmod((num(t_7784) - num(get(i_7783, NM(71), SITE(152)))), num(C6_7786))), C6_7786)), num(C6_7786)); double g_7788 = (num(C6_7786) * num(get(i_7783, NM(72), SITE(153)))); double both_7789 = (truthy(({ const Value t239 = ({ Value t230; t230 = ({ const Value t232 = ({ const Value t231 = land2_7785; if (t231.none()) goto L229; get(t231, NM(73), SITE(154)); }); if (t232.none()) goto L229; get(t232, NM(74), SITE(155)); }); L229: t230; }); !t239.none() ? t239 : Value((equal(({ Value t234; t234 = ({ const Value t235 = land2_7785; if (t235.none()) goto L233; get(t235, NM(50), SITE(156)); }); L233: t234; }), TX(36)) || equal(({ Value t237; t237 = ({ const Value t238 = land2_7785; if (t238.none()) goto L236; get(t238, NM(50), SITE(157)); }); L236: t237; }), TX(43)))); })) ? 1.0 : 0.0);
return ((u_7787 < g_7788) ? listed({TX(44), Value((g_7788 - u_7787))}) : ((u_7787 < (g_7788 + 3.0)) ? listed({TX(45), Value(((g_7788 + 3.0) - u_7787))}) : ((u_7787 < (num(C6_7786) - both_7789)) ? listed({TX(46), Value(((num(C6_7786) - both_7789) - u_7787))}) : listed({TX(47), Value((num(C6_7786) - u_7787))}))));
}
// function 13253
Value w230(const Call& c) { Globals& G = *now_; (void)c;     Value k_9410 = c[0]; 
return Value(!truthy(({ const Value t2849 = G.RHINE_585; ({ const Value t2850[] = {k_9410}; invoke(t2849, NM(311), SITE(1876), t2850, uint32_t(1)); }); })));
}
// function 20671
Value w356(const Call& c) { (void)c;   Box* top3_10222 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10419 = c[0]; 
return Value(({ Value t5221 = get(q2_10419, NM(7), SITE(3307)); less(t5221, top3_10222->v, 0); }));
}
// height 20848
Value f439(Value s2_10664, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { 
Value c2_10665 = f437(s2_10664, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176);
return element(({ const Value t5492 = c2_10665; ({ const Value t5493[] = {Value((num(s2_10664) - num(get(c2_10665, NM(137), SITE(3528)))))}; invoke(t5492, NM(460), SITE(3529), t5493, uint32_t(1)); }); }), 0.0);
}
Value w439(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f439(c[0], find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// of3 20942
Value f452(Value s2_10728, Value f3_10729, Box* blend4_10185, Box* REG_10143, Box* find2_10181, Box* EDGE6_10184, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
const Value t5587 = listOf(f440(s2_10728, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); Value a2_10730 = element(t5587, 0.0); Value b_10731 = element(t5587, 1.0); Value t_10732 = element(t5587, 2.0);
return (truthy(t_10732) ? ({ const Value t5588[] = {({ const Value t5589[] = {element(REG_10143->v, a2_10730), a2_10730}; call(f3_10729, undefined, t5589, uint32_t(2)); }), ({ const Value t5590[] = {element(REG_10143->v, b_10731), b_10731}; call(f3_10729, undefined, t5590, uint32_t(2)); }), t_10732}; call(G.mix3_257, undefined, t5588, uint32_t(3)); }) : ({ const Value t5591[] = {element(REG_10143->v, a2_10730), a2_10730}; call(f3_10729, undefined, t5591, uint32_t(2)); }));
}
Value w452(const Call& c) { (void)c; Box* blend4_10185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_10184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f452(c[0], c[1], blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// ROUND2 21517
Value f504(double s2_11081, double u_11082) { 
return listed({Value(0.0), Value(u_11082), Value((s2_11081 * std::sqrt((1.0 - (u_11082 * u_11082)))))});
}
// driver 29182
Value f735(Value o_12866, Value k_12867, Value T5_12868, Value rnd5_12869) { Globals& G = *now_; 
Value c2_12870 = ({ const Value t10414 = ({ const Value t10413 = element(G.CAN_1086, k_12867); truthy(t10413) ? t10413 : ({ Value t10412 = G.CAN_1086; element(t10412, get(o_12866, NM(87), SITE(7023))); }); }); truthy(t10414) ? t10414 : get(G.CAN_1086, NM(757), SITE(7024)); }); Value heavy_12871 = ({ const Value t10415 = G.HEAVY_1087; ({ const Value t10416[] = {k_12867}; invoke(t10415, NM(58), SITE(7025), t10416, uint32_t(1)); }); }); Value O2_12872 = (truthy(heavy_12871) ? get(T5_12868, NM(758), SITE(7026)) : get(T5_12868, NM(516), SITE(7027))); double q2_12873 = Jmax((-2.2), num(({ const Value t10417[] = {rnd5_12869}; call(G.bell_1095, undefined, t10417, uint32_t(1)); })));
(void)({ const Value t10418 = element(c2_12870, 0.0); set(o_12866, NM(759), t10418, SITE(7028)); t10418; });
(void)({ const double t10419 = (num(element(c2_12870, 1.0)) / 3.6); set(o_12866, NM(13), Value(t10419), SITE(7029)); t10419; });
(void)({ const double t10425 = (num(({ const Value t10424 = ({ const Value t10423 = ({ Value t10421; t10421 = ({ const Value t10422 = get(T5_12868, NM(760), SITE(7030)); if (t10422.none()) goto L10420; element(t10422, k_12867); }); L10420: t10421; }); truthy(t10423) ? t10423 : element(G.CAP_1088, k_12867); }); truthy(t10424) ? t10424 : Value((num(element(c2_12870, 1.0)) * 0.97)); })) / 3.6); set(o_12866, NM(118), Value(t10425), SITE(7031)); t10425; });
(void)({ const Value t10426 = heavy_12871; set(o_12866, NM(758), t10426, SITE(7032)); t10426; });
(void)({ const double t10429 = ({ Value t10428 = get(o_12866, NM(118), SITE(7033)); Jmin(num(t10428), (num(({ Value t10427 = element(c2_12870, 2.0); add(t10427, Value(((num(element(c2_12870, 3.0)) * ((q2_12873 > 0.0) ? 1.12 : 0.9)) * q2_12873))); })) / 3.6)); }); set(o_12866, NM(504), Value(t10429), SITE(7034)); t10429; });
if (truthy(({ const Value t10430 = get(T5_12868, NM(761), SITE(7035)); !truthy(t10430) ? t10430 : Value(!truthy(heavy_12871)); }))) {
(void)({ const double t10433 = ({ Value t10432 = get(o_12866, NM(504), SITE(7036)); Jmax(num(t10432), ({ Value t10431 = get(o_12866, NM(118), SITE(7037)); Jmin(num(t10431), (num(get(T5_12868, NM(761), SITE(7038))) / 3.6)); })); }); set(o_12866, NM(504), Value(t10433), SITE(7039)); t10433; });
}
(void)({ const Value t10438 = ({ const Value t10434[] = {({ Value t10437 = element(O2_12872, 0.0); add(t10437, Value(({ Value t10436 = element(O2_12872, 1.0); (num(t10436) * num(({ const Value t10435[] = {rnd5_12869}; call(G.bell_1095, undefined, t10435, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_12872, 2.0)}; call(G.clamp4_256, undefined, t10434, uint32_t(3)); }); set(o_12866, NM(516), t10438, SITE(7040)); t10438; });
(void)({ const double t10440 = (truthy(heavy_12871) ? 1.0 : ({ double t10439 = (1.1 + Jmin(1.2, (num(get(o_12866, NM(759), SITE(7041))) / 220.0))); (t10439 + (0.3 * num(call(rnd5_12869, undefined, nullptr, uint32_t(0))))); })); set(o_12866, NM(762), Value(t10440), SITE(7042)); t10440; });
(void)({ const double t10441 = (truthy(heavy_12871) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_12869, undefined, nullptr, uint32_t(0)))))); set(o_12866, NM(763), Value(t10441), SITE(7043)); t10441; });
(void)({ const double t10442 = (truthy(heavy_12871) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_12869, undefined, nullptr, uint32_t(0)))))); set(o_12866, NM(764), Value(t10442), SITE(7044)); t10442; });
(void)({ const double t10443 = (truthy(heavy_12871) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_12869, undefined, nullptr, uint32_t(0)))))); set(o_12866, NM(335), Value(t10443), SITE(7045)); t10443; });
(void)({ const double t10444 = 4.6; set(o_12866, NM(123), Value(t10444), SITE(7046)); t10444; });
return o_12866;
}
// limb3 34404
Value f893(Value c2_13434, Value p_13435, Value w_13436) { Globals& G = *now_; 
Value n3_13437 = lengthOf(p_13435, SITE(8130)); Value L3_13438 = Value(array()); Value R5_13439 = Value(array());
{ double i_13442 = 0.0;
for (; less(Value(i_13442), n3_13437, 0); (i_13442 = (i_13442 + 1.0))) {
{
Value a2_13443 = element(p_13435, ({ const Value t12211[] = {Value(0.0), Value((i_13442 - 1.0))}; call(G.max3_1236, undefined, t12211, uint32_t(2)); })); Value b_13444 = element(p_13435, ({ const Value t12212[] = {Value((num(n3_13437) - 1.0)), Value((i_13442 + 1.0))}; call(G.min3_1235, undefined, t12212, uint32_t(2)); })); Value d_13445 = ({ const Value t12216 = ({ const Value t12213[] = {Value(({ Value t12214 = element(b_13444, 0.0); (num(t12214) - num(element(a2_13443, 0.0))); })), Value(({ Value t12215 = element(b_13444, 1.0); (num(t12215) - num(element(a2_13443, 1.0))); }))}; call(G.hypot3_1240, undefined, t12213, uint32_t(2)); }); truthy(t12216) ? t12216 : Value(0.000001); }); double u_13446 = ({ double t12218 = ((-({ Value t12217 = element(b_13444, 1.0); (num(t12217) - num(element(a2_13443, 1.0))); })) / num(d_13445)); (t12218 * num(element(w_13436, i_13442))); }); double v_13447 = ({ double t12220 = (({ Value t12219 = element(b_13444, 0.0); (num(t12219) - num(element(a2_13443, 0.0))); }) / num(d_13445)); (t12220 * num(element(w_13436, i_13442))); });
(void)({ const Value t12221 = L3_13438; ({ const Value t12222[] = {listed({add(element(element(p_13435, i_13442), 0.0), Value(u_13446)), add(element(element(p_13435, i_13442), 1.0), Value(v_13447))})}; invoke(t12221, NM(2), SITE(8131), t12222, uint32_t(1)); }); });
(void)({ const Value t12223 = R5_13439; ({ const Value t12224[] = {listed({Value((num(element(element(p_13435, i_13442), 0.0)) - u_13446)), Value((num(element(element(p_13435, i_13442), 1.0)) - v_13447))})}; invoke(t12223, NM(2), SITE(8132), t12224, uint32_t(1)); }); });
}
} }
Value q2_13440 = ({ Arr* t12225 = array(2); spread(t12225, L3_13438); spread(t12225, ({ const Value t12226 = R5_13439; invoke(t12226, NM(228), SITE(8133), nullptr, uint32_t(0)); })); Value{t12225}; }); Value k_13441 = lengthOf(q2_13440, SITE(8134));
(void)({ const Value t12227 = c2_13434; ({ const Value t12228[] = {Value((num(({ Value t12229 = element(element(q2_13440, 0.0), 0.0); add(t12229, element(element(q2_13440, (num(k_13441) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t12230 = element(element(q2_13440, 0.0), 1.0); add(t12230, element(element(q2_13440, (num(k_13441) - 1.0)), 1.0)); })) / 2.0))}; invoke(t12227, NM(193), SITE(8135), t12228, uint32_t(2)); }); });
{ double i_13448 = 0.0;
for (; less(Value(i_13448), k_13441, 0); (i_13448 = (i_13448 + 1.0))) {
{
Value a2_13449 = element(q2_13440, i_13448); Value b_13450 = element(q2_13440, Jmod((i_13448 + 1.0), num(k_13441)));
(void)({ const Value t12232 = c2_13434; ({ const Value t12233[] = {element(a2_13449, 0.0), element(a2_13449, 1.0), Value((num(({ Value t12234 = element(a2_13449, 0.0); add(t12234, element(b_13450, 0.0)); })) / 2.0)), Value((num(({ Value t12235 = element(a2_13449, 1.0); add(t12235, element(b_13450, 1.0)); })) / 2.0))}; invoke(t12232, NM(248), SITE(8136), t12233, uint32_t(4)); }); });
}
} }
(void)({ const Value t12236 = c2_13434; invoke(t12236, NM(191), SITE(8137), nullptr, uint32_t(0)); });
return undefined;
}
// function 35680
Value w938(const Call& c) { (void)c;     Value p_13905 = c[0]; 
return Value((less(p_13905, Value(0.5), 0) ? (1.0 - (num(p_13905) * 4.0)) : ((-3.0) + (num(p_13905) * 4.0))));
}
// fill 36207
Value w950(const Call& c) { (void)c;   Box* c2_13990 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_14009 = c[0]; 
(void)({ const Value t14559 = col_14009; set(c2_13990->v, NM(27), t14559, SITE(9558)); t14559; });
(void)({ const Value t14560 = c2_13990->v; invoke(t14560, NM(188), SITE(9559), nullptr, uint32_t(0)); });
return undefined;
}
// when 40935
Value w1263(const Call& c) { (void)c;     Value N8_15586 = c[0]; 
return Value((less(get(N8_15586, NM(140), SITE(12728)), Value(5.4), 1) && less(get(N8_15586, NM(140), SITE(12729)), Value(7.5), 0)));
}
// function 41323
Value w1335(const Call& c) { (void)c;   const Value S37_15733 = c.fn->held_()[0];  Value a2_15735 = c[0]; Value i_15736 = c[1]; 
return ({ const Value t20508 = a2_15735; ({ const Value t20509[] = {({ Value t20510 = get(S37_15733, NM(7), SITE(13354)); add(t20510, Value((1.4 * (num(i_15736) - 1.0)))); }), ({ Value t20511 = get(S37_15733, NM(146), SITE(13355)); add(t20511, Value((0.06 * Jmod(num(i_15736), 2.0)))); })}; invoke(t20508, NM(1065), SITE(13356), t20509, uint32_t(2)); }); });
}
// function 41564
static Sleeper g1380(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15821 = c[0]; 
Value a2_15822 = ({ const Value t21072 = S37_15821; ({ const Value t21073[] = {TX(1062), TX(13)}; invoke(t21072, NM(1067), SITE(13687), t21073, uint32_t(2)); }); }); Value k_15823 = ({ const Value t21074 = S37_15821; ({ const Value t21075[] = {TX(1469), TX(13)}; invoke(t21074, NM(1067), SITE(13688), t21075, uint32_t(2)); }); }); Value m3_15824 = ({ const Value t21076 = S37_15821; ({ const Value t21077[] = {({ const Value t21078 = S37_15821; ({ const Value t21079[] = {TX(1013), TX(1236)}; invoke(t21078, NM(1066), SITE(13689), t21079, uint32_t(2)); }); }), TX(13)}; invoke(t21076, NM(1067), SITE(13690), t21077, uint32_t(2)); }); });
(void)({ const Value t21080 = m3_15824; const Value t21082 = get(t21080, NM(7), SITE(13691)); const double t21083 = (num(t21082) - 1.4); set(t21080, NM(7), Value(t21083), SITE(13692)); t21083; });
(void)(co_await Each{({ const Value t21084 = S37_15821; ({ const Value t21085[] = {({ const Value t21086 = a2_15822; ({ const Value t21087[] = {Value((num(get(S37_15821, NM(7), SITE(13693))) - 0.8)), get(S37_15821, NM(146), SITE(13694))}; invoke(t21086, NM(1065), SITE(13695), t21087, uint32_t(2)); }); }), ({ const Value t21088 = k_15823; ({ const Value t21089[] = {add(get(S37_15821, NM(7), SITE(13696)), Value(0.7)), get(S37_15821, NM(146), SITE(13697))}; invoke(t21088, NM(1065), SITE(13698), t21089, uint32_t(2)); }); }), ({ const Value t21090 = m3_15824; ({ const Value t21091[] = {Value((num(get(S37_15821, NM(7), SITE(13699))) - 2.0)), get(S37_15821, NM(146), SITE(13700))}; invoke(t21090, NM(1065), SITE(13701), t21091, uint32_t(2)); }); })}; invoke(t21084, NM(305), SITE(13702), t21085, uint32_t(3)); }); })});
(void)({ const double t21092 = 1.0; set(a2_15822, NM(152), Value(t21092), SITE(13703)); t21092; });
Value b_15825 = ({ const Value t21093 = S37_15821; ({ const Value t21094[] = {TX(1470), get(a2_15822, NM(7), SITE(13704)), Value((num(get(S37_15821, NM(146), SITE(13705))) - 0.1)), made(SHAPE(279), {Value(3.0), Value(1.0)})}; invoke(t21093, NM(688), SITE(13706), t21094, uint32_t(4)); }); });
(void)({ const Value t21095 = S37_15821; ({ const Value t21096[] = {({ const Value t21097 = m3_15824; ({ const Value t21098[] = {TX(86), Value(14.0), made(SHAPE(140), {TX(86)})}; invoke(t21097, NM(1069), SITE(13707), t21098, uint32_t(3)); }); })}; invoke(t21095, NM(348), SITE(13708), t21096, uint32_t(1)); }); });
(void)({ const Value t21099 = S37_15821; ({ const Value t21100[] = {({ const Value t21101 = a2_15822; ({ const Value t21102[] = {TX(1269), Value(14.0)}; invoke(t21101, NM(1069), SITE(13709), t21102, uint32_t(2)); }); })}; invoke(t21099, NM(348), SITE(13710), t21100, uint32_t(1)); }); });
{ double i_15826 = 0.0;
for (; (i_15826 < 5.0); (i_15826 = (i_15826 + 1.0))) {
{
(void)(co_await Each{({ const Value t21104 = k_15823; ({ const Value t21105[] = {({ Value t21108 = get(S37_15821, NM(7), SITE(13711)); add(t21108, ({ const Value t21106 = S37_15821; ({ const Value t21107[] = {Value(0.2), Value(2.2)}; invoke(t21106, NM(153), SITE(13712), t21107, uint32_t(2)); }); })); }), get(S37_15821, NM(146), SITE(13713)), made(SHAPE(240), {Value(true)})}; invoke(t21104, NM(1065), SITE(13714), t21105, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21109 = k_15823; ({ const Value t21110[] = {TX(1299), ({ const Value t21111 = S37_15821; ({ const Value t21112[] = {Value(1.2), Value(2.2)}; invoke(t21111, NM(153), SITE(13715), t21112, uint32_t(2)); }); })}; invoke(t21109, NM(1069), SITE(13716), t21110, uint32_t(2)); }); })});
if (truthy(({ const Value t21113 = S37_15821; ({ const Value t21114[] = {Value(0.5)}; invoke(t21113, NM(259), SITE(13717), t21114, uint32_t(1)); }); }))) {
(void)({ const Value t21115 = S37_15821; ({ const Value t21116[] = {TX(1307), Value((-18.0)), k_15823}; invoke(t21115, NM(1051), SITE(13718), t21116, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t21117 = true; set(b_15825, NM(1073), Value(t21117), SITE(13719)); t21117; });
(void)(co_await Each{({ const Value t21118 = S37_15821; ({ const Value t21119[] = {({ const Value t21120 = a2_15822; ({ const Value t21121[] = {Value(1.0)}; invoke(t21120, NM(585), SITE(13720), t21121, uint32_t(1)); }); }), ({ const Value t21122 = k_15823; ({ const Value t21123[] = {Value(1.0)}; invoke(t21122, NM(585), SITE(13721), t21123, uint32_t(1)); }); }), ({ const Value t21124 = m3_15824; ({ const Value t21125[] = {Value(1.0)}; invoke(t21124, NM(585), SITE(13722), t21125, uint32_t(1)); }); })}; invoke(t21118, NM(305), SITE(13723), t21119, uint32_t(3)); }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41889
static Sleeper g1413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15912 = c[0]; 
Value first3_15913 = ({ const Value t21773 = S37_15912; ({ const Value t21774[] = {Value(0.6)}; invoke(t21773, NM(259), SITE(14187), t21774, uint32_t(1)); }); }); Value D10_15914 = ({ const Value t21775[] = {S37_15912}; call(G.door_1496, undefined, t21775, uint32_t(1)); });
Value v_15915 = (truthy(first3_15913) ? (co_await Each{({ const Value t21776[] = {S37_15912, Value((num(D10_15914) - 5.0))}; call(G.police_6637, undefined, t21776, uint32_t(2)); })}) : null); Box* c2_15916 = box(null); Box* busy3_15917 = box(null);
if (truthy(v_15915)) {
{
(void)(c2_15916->v = ({ const Value t21777 = v_15915; ({ const Value t21778[] = {({ const Value t21779 = S37_15912; invoke(t21779, NM(1097), SITE(14188), nullptr, uint32_t(0)); })}; invoke(t21777, NM(585), SITE(14189), t21778, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t21780 = c2_15916->v; ({ const Value t21781[] = {TX(1072), Value(2.0)}; invoke(t21780, NM(1069), SITE(14190), t21781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21782 = c2_15916->v; ({ const Value t21783[] = {TX(1048), Value(1.6)}; invoke(t21782, NM(1069), SITE(14191), t21783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21784 = c2_15916->v; ({ const Value t21785[] = {D10_15914, get(G.Z_1512, NM(372), SITE(14192)), made(SHAPE(240), {Value(true)})}; invoke(t21784, NM(1065), SITE(14193), t21785, uint32_t(3)); }); })});
(void)({ const Value t21786 = S37_15912; ({ const Value t21787[] = {TX(1484), Value((-18.0)), c2_15916->v}; invoke(t21786, NM(1051), SITE(14194), t21787, uint32_t(3)); }); });
Value R6_15923 = get(get(S37_15912, NM(1018), SITE(14195)), NM(451), SITE(14196));
if (truthy(R6_15923)) {
(void)(co_await Each{({ const Value t21788 = c2_15916->v; ({ const Value t21789[] = {get(get(R6_15923, NM(259), SITE(14197)), NM(119), SITE(14198)), Value(27.85), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t21788, NM(1065), SITE(14199), t21789, uint32_t(3)); }); })});
}
(void)({ const bool t21790 = true; set(c2_15916->v, NM(1096), Value(t21790), SITE(14200)); t21790; });
(void)(co_await Each{({ const Value t21791 = S37_15912; ({ const Value t21792[] = {({ const Value t21793 = S37_15912; ({ const Value t21794[] = {Value(3.0), Value(6.0)}; invoke(t21793, NM(153), SITE(14201), t21794, uint32_t(2)); }); })}; invoke(t21791, NM(1004), SITE(14202), t21792, uint32_t(1)); }); })});
}
}
Value n3_15918 = ({ const Value t21795 = S37_15912; ({ const Value t21796[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t21795, NM(1066), SITE(14203), t21796, uint32_t(3)); }); }); Value l_15919 = ({ const Value t21797[] = {S37_15912, TX(1485), n3_15918, TX(13), Value(0.8)}; call(G.group3_1497, undefined, t21797, uint32_t(5)); });
(void)({ const Value t21798 = l_15919; ({ const Value t21799[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t21798, NM(21), SITE(14204), t21799, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21800 = S37_15912; ({ Arr* t21801 = array(1); spread(t21801, ({ const Value t21802 = l_15919; ({ const Value t21803[] = {Value(function(w1415, "", 2, {D10_15914}, 2))}; invoke(t21802, NM(16), SITE(14205), t21803, uint32_t(1)); }); })); const Value t21801r = invoke(t21800, NM(305), SITE(14206), t21801->a, uint32_t(t21801->n)); keep(t21801); t21801r; }); })});
(void)(co_await Each{({ const Value t21804 = S37_15912; ({ Arr* t21805 = array(1); spread(t21805, ({ const Value t21806 = l_15919; ({ const Value t21807[] = {Value(function(w1416, "", 2, {}, 2))}; invoke(t21806, NM(16), SITE(14207), t21807, uint32_t(1)); }); })); const Value t21805r = invoke(t21804, NM(305), SITE(14208), t21805->a, uint32_t(t21805->n)); keep(t21805); t21805r; }); })});
(void)({ const Value t21808 = l_15919; ({ const Value t21809[] = {Value(function(w1417, "", 1, {}, 2))}; invoke(t21808, NM(21), SITE(14209), t21809, uint32_t(1)); }); });
(void)({ const Value t21810 = TX(1486); set(element(l_15919, 0.0), NM(58), t21810, SITE(14210)); t21810; });
(void)(co_await Each{({ const Value t21811 = S37_15912; ({ Arr* t21812 = array(1); spread(t21812, ({ const Value t21813 = l_15919; ({ const Value t21814[] = {Value(function(w1418, "", 2, {S37_15912, D10_15914}, 2))}; invoke(t21813, NM(16), SITE(14211), t21814, uint32_t(1)); }); })); const Value t21812r = invoke(t21811, NM(305), SITE(14212), t21812->a, uint32_t(t21812->n)); keep(t21812); t21812r; }); })});
Value R5_15920 = get(get(S37_15912, NM(1018), SITE(14213)), NM(451), SITE(14214)); Value T5_15921 = ({ const Value t21815 = S37_15912; ({ const Value t21816[] = {Value(6.0), Value(10.0)}; invoke(t21815, NM(153), SITE(14215), t21816, uint32_t(2)); }); });
if (truthy(R5_15920)) {
{
(void)({ const Value t21817 = R5_15920; ({ const Value t21818[] = {add(T5_15921, Value(1.0))}; invoke(t21817, NM(1098), SITE(14216), t21818, uint32_t(1)); }); });
(void)({ const Value t21819 = l_15919; ({ const Value t21820[] = {Value(function(w1420, "", 2, {R5_15920}, 2))}; invoke(t21819, NM(21), SITE(14217), t21820, uint32_t(1)); }); });
}
} else {
(void)({ const Value t21821 = l_15919; ({ const Value t21822[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21821, NM(21), SITE(14218), t21822, uint32_t(1)); }); });
}
(void)({ const Value t21823 = S37_15912; ({ const Value t21824[] = {TX(1487), Value((-12.0)), made(SHAPE(246), {D10_15914, get(G.Z_1512, NM(372), SITE(14219))}), Value(1.4)}; invoke(t21823, NM(1051), SITE(14220), t21824, uint32_t(4)); }); });
(void)(busy3_15917->v = ({ const Value t21825 = S37_15912; ({ const Value t21826[] = {({ const Value t21827[] = {S37_15912, ({ const Value t21828 = S37_15912; ({ const Value t21829[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21828, NM(1066), SITE(14221), t21829, uint32_t(3)); }); })}; call(G.panic_6638, undefined, t21827, uint32_t(2)); })}; invoke(t21825, NM(348), SITE(14222), t21826, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t21830 = S37_15912; ({ const Value t21831[] = {T5_15921}; invoke(t21830, NM(1004), SITE(14223), t21831, uint32_t(1)); }); })});
if (truthy(R5_15920)) {
{
(void)({ const Value t21832 = l_15919; ({ const Value t21833[] = {Value(function(w1422, "", 1, {n3_15918, l_15919}, 2))}; invoke(t21832, NM(21), SITE(14224), t21833, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21834 = S37_15912; ({ Arr* t21835 = array(1); spread(t21835, ({ const Value t21836 = l_15919; ({ const Value t21837[] = {Value(function(w1423, "", 2, {S37_15912, D10_15914}, 2))}; invoke(t21836, NM(16), SITE(14225), t21837, uint32_t(1)); }); })); const Value t21835r = invoke(t21834, NM(305), SITE(14226), t21835->a, uint32_t(t21835->n)); keep(t21835); t21835r; }); })});
}
}
(void)({ const Value t21838 = l_15919; ({ const Value t21839[] = {Value(function(w1425, "", 2, {D10_15914, n3_15918}, 2))}; invoke(t21838, NM(21), SITE(14227), t21839, uint32_t(1)); }); });
if (!truthy(v_15915)) {
{
(void)(co_await Each{({ const Value t21840 = S37_15912; ({ Arr* t21841 = array(1); spread(t21841, ({ const Value t21842 = l_15919; ({ const Value t21843[] = {Value(function(w1426, "", 1, {}, 2))}; invoke(t21842, NM(16), SITE(14228), t21843, uint32_t(1)); }); })); const Value t21841r = invoke(t21840, NM(305), SITE(14229), t21841->a, uint32_t(t21841->n)); keep(t21841); t21841r; }); })});
Value b_15940 = ({ const Value t21844 = S37_15912; ({ const Value t21845[] = {TX(1257), TX(268), get(G.Z_1512, NM(149), SITE(14230))}; invoke(t21844, NM(1067), SITE(14231), t21845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21846 = b_15940; ({ const Value t21847[] = {TX(1276), Value(2.4)}; invoke(t21846, NM(1069), SITE(14232), t21847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21848 = b_15940; ({ const Value t21849[] = {TX(1077), Value(5.0), made(SHAPE(140), {TX(86)})}; invoke(t21848, NM(1069), SITE(14233), t21849, uint32_t(3)); }); })});
(void)(v_15915 = (co_await Each{({ const Value t21850[] = {S37_15912, Value((num(D10_15914) - 5.0)), Value(true)}; call(G.police_6637, undefined, t21850, uint32_t(3)); })}));
if (!truthy(v_15915)) {
{
(void)(co_await Each{({ const Value t21851 = b_15940; invoke(t21851, NM(481), SITE(14234), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_15916->v = ({ const Value t21852 = v_15915; ({ const Value t21853[] = {({ const Value t21854 = S37_15912; invoke(t21854, NM(1097), SITE(14235), nullptr, uint32_t(0)); })}; invoke(t21852, NM(585), SITE(14236), t21853, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t21855 = c2_15916->v; ({ const Value t21856[] = {Value((num(D10_15914) - 0.9)), get(G.Z_1512, NM(149), SITE(14237)), made(SHAPE(240), {Value(true)})}; invoke(t21855, NM(1065), SITE(14238), t21856, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21857 = S37_15912; ({ const Value t21858[] = {({ const Value t21859 = b_15940; ({ const Value t21860[] = {TX(817), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21859, NM(1069), SITE(14239), t21860, uint32_t(3)); }); }), ({ const Value t21861 = c2_15916->v; ({ const Value t21862[] = {TX(1270), Value(5.0), made(SHAPE(257), {TX(1033), Value(1.0)})}; invoke(t21861, NM(1069), SITE(14240), t21862, uint32_t(3)); }); })}; invoke(t21857, NM(305), SITE(14241), t21858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21863 = b_15940; ({ const Value t21864[] = {TX(1273), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21863, NM(1069), SITE(14242), t21864, uint32_t(3)); }); })});
(void)({ const Value t21865 = S37_15912; ({ const Value t21866[] = {({ const Value t21867 = b_15940; invoke(t21867, NM(481), SITE(14243), nullptr, uint32_t(0)); })}; invoke(t21865, NM(348), SITE(14244), t21866, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21868 = v_15915; ({ const Value t21869[] = {c2_15916->v}; invoke(t21868, NM(1076), SITE(14245), t21869, uint32_t(1)); }); })});
(void)({ const Value t21870 = v_15915; invoke(t21870, NM(1077), SITE(14246), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21871 = S37_15912; ({ const Value t21872[] = {Value(1.0)}; invoke(t21871, NM(1004), SITE(14247), t21872, uint32_t(1)); }); })});
(void)({ const Value t21873 = S37_15912; ({ const Value t21874[] = {TX(1079), Value((-10.0)), v_15915}; invoke(t21873, NM(1051), SITE(14248), t21874, uint32_t(3)); }); });
(void)({ const Value t21875 = v_15915; invoke(t21875, NM(1099), SITE(14249), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_15922 = ({ const Value t21876 = S37_15912; ({ const Value t21877[] = {({ const Value t21878 = Value(function(w1427, "", 0, {S37_15912, Value(reinterpret_cast<uint64_t>(c2_15916), 0), D10_15914}, 0)); call(t21878, undefined, nullptr, uint32_t(0)); })}; invoke(t21876, NM(348), SITE(14250), t21877, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21879 = S37_15912; ({ Arr* t21880 = array(1); spread(t21880, ({ const Value t21881 = l_15919; ({ const Value t21882[] = {Value(function(w1428, "", 2, {D10_15914}, 2))}; invoke(t21881, NM(16), SITE(14251), t21882, uint32_t(1)); }); })); const Value t21880r = invoke(t21879, NM(305), SITE(14252), t21880->a, uint32_t(t21880->n)); keep(t21880); t21880r; }); })});
(void)(co_await Each{({ const Value t21883 = S37_15912; ({ const Value t21884[] = {Value(function(w1429, "", 0, {outside5_15922}, 2)), Value(14.0)}; invoke(t21883, NM(1080), SITE(14253), t21884, uint32_t(2)); }); })});
(void)({ const Value t21885 = S37_15912; ({ const Value t21886[] = {TX(1401), Value((-8.0)), c2_15916->v}; invoke(t21885, NM(1051), SITE(14254), t21886, uint32_t(3)); }); });
(void)({ Value t21889 = c2_15916->v; ({ const Value t21888 = ({ const Value t21887 = TX(1488); set(c2_15916->v, NM(492), t21887, SITE(14255)); t21887; }); set(t21889, NM(151), t21888, SITE(14256)); t21888; }); });
(void)({ const Value t21890 = TX(1486); set(c2_15916->v, NM(58), t21890, SITE(14257)); t21890; });
if (truthy(({ const Value t21891 = S37_15912; ({ const Value t21892[] = {Value(0.62)}; invoke(t21891, NM(259), SITE(14258), t21892, uint32_t(1)); }); }))) {
{
(void)({ const Value t21893 = l_15919; ({ const Value t21894[] = {Value(function(w1430, "", 1, {}, 2))}; invoke(t21893, NM(21), SITE(14259), t21894, uint32_t(1)); }); });
Value b_15944 = ({ const Value t21895 = S37_15912; ({ const Value t21896[] = {TX(671), add(get(element(l_15919, 0.0), NM(7), SITE(14260)), Value(0.5)), get(G.Z_1512, NM(149), SITE(14261)), made(SHAPE(238), {TX(1489)})}; invoke(t21895, NM(688), SITE(14262), t21896, uint32_t(4)); }); });
(void)({ const Value t21897 = S37_15912; ({ const Value t21898[] = {TX(1333), Value((-18.0)), b_15944}; invoke(t21897, NM(1051), SITE(14263), t21898, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21899 = S37_15912; ({ const Value t21900[] = {Value(2.4)}; invoke(t21899, NM(1004), SITE(14264), t21900, uint32_t(1)); }); })});
(void)({ const double t21901 = 0.0; set(c2_15916->v, NM(492), Value(t21901), SITE(14265)); t21901; });
(void)({ Value t21903 = c2_15916->v; ({ const Value t21902 = ({ 0.0; undefined; }); set(t21903, NM(58), t21902, SITE(14266)); t21902; }); });
for (Walk t21904(l_15919); t21904.next();) { Value r_15946 = t21904.now();
(void)(co_await Each{({ const Value t21905[] = {S37_15912, c2_15916->v, r_15946}; call(G.cuff_6639, undefined, t21905, uint32_t(3)); })});
}
(void)({ const bool t21906 = true; set(b_15944, NM(1073), Value(t21906), SITE(14267)); t21906; });
(void)(co_await Each{({ const Value t21907[] = {S37_15912, c2_15916->v, l_15919, v_15915}; call(G.takeAway_6640, undefined, t21907, uint32_t(4)); })});
if (truthy(({ const Value t21908 = S37_15912; ({ const Value t21909[] = {Value(0.5)}; invoke(t21908, NM(259), SITE(14268), t21909, uint32_t(1)); }); }))) {
{
Value h4_15947 = ({ const Value t21910 = S37_15912; ({ const Value t21911[] = {TX(1257), TX(268), get(G.Z_1512, NM(149), SITE(14269))}; invoke(t21910, NM(1067), SITE(14270), t21911, uint32_t(3)); }); });
(void)({ const Value t21912 = S37_15912; ({ const Value t21913[] = {TX(1314), Value((-16.0)), h4_15947}; invoke(t21912, NM(1051), SITE(14271), t21913, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21914 = h4_15947; ({ const Value t21915[] = {TX(1323), Value(3.0)}; invoke(t21914, NM(1069), SITE(14272), t21915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21916 = h4_15947; ({ const Value t21917[] = {TX(1023), Value(2.0)}; invoke(t21916, NM(1069), SITE(14273), t21917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21918 = h4_15947; invoke(t21918, NM(481), SITE(14274), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t21919 = S37_15912; ({ const Value t21920[] = {Value(0.6)}; invoke(t21919, NM(1004), SITE(14275), t21920, uint32_t(1)); }); })});
(void)({ const double t21921 = 0.0; set(c2_15916->v, NM(492), Value(t21921), SITE(14276)); t21921; });
(void)({ Value t21923 = c2_15916->v; ({ const Value t21922 = ({ 0.0; undefined; }); set(t21923, NM(58), t21922, SITE(14277)); t21922; }); });
(void)({ const Value t21924 = S37_15912; ({ const Value t21925[] = {({ const Value t21926 = S37_15912; ({ Arr* t21927 = array(1); spread(t21927, ({ const Value t21928 = l_15919; ({ const Value t21929[] = {Value(function(w1431, "", 1, {}, 2))}; invoke(t21928, NM(16), SITE(14278), t21929, uint32_t(1)); }); })); const Value t21927r = invoke(t21926, NM(305), SITE(14279), t21927->a, uint32_t(t21927->n)); keep(t21927); t21927r; }); })}; invoke(t21924, NM(348), SITE(14280), t21925, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21930 = c2_15916->v; ({ const Value t21931[] = {Value((num(D10_15914) - 5.0)), get(G.Z_1512, NM(149), SITE(14281)), made(SHAPE(240), {Value(true)})}; invoke(t21930, NM(1065), SITE(14282), t21931, uint32_t(3)); }); })});
(void)({ const Value t21932 = S37_15912; ({ const Value t21933[] = {TX(1316), Value((-14.0)), c2_15916->v}; invoke(t21932, NM(1051), SITE(14283), t21933, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21934 = c2_15916->v; ({ const Value t21935[] = {TX(1354), Value(2.0)}; invoke(t21934, NM(1069), SITE(14284), t21935, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21936 = c2_15916->v; ({ const Value t21937[] = {TX(1027), Value(3.0)}; invoke(t21936, NM(1069), SITE(14285), t21937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21938 = c2_15916->v; ({ const Value t21939[] = {TX(1103), Value(2.0)}; invoke(t21938, NM(1069), SITE(14286), t21939, uint32_t(2)); }); })});
(void)({ const Value t21940 = S37_15912; ({ const Value t21941[] = {TX(1415), Value((-14.0)), c2_15916->v}; invoke(t21940, NM(1051), SITE(14287), t21941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21942 = c2_15916->v; ({ const Value t21943[] = {TX(1077), Value(4.0), made(SHAPE(140), {TX(86)})}; invoke(t21942, NM(1069), SITE(14288), t21943, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21944 = v_15915; ({ const Value t21945[] = {c2_15916->v}; invoke(t21944, NM(1076), SITE(14289), t21945, uint32_t(1)); }); })});
(void)({ const Value t21946 = v_15915; invoke(t21946, NM(1077), SITE(14290), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21947 = S37_15912; ({ const Value t21948[] = {Value(0.8)}; invoke(t21947, NM(1004), SITE(14291), t21948, uint32_t(1)); }); })});
(void)({ const Value t21949[] = {S37_15912, TX(1410), v_15915, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1498, undefined, t21949, uint32_t(4)); });
(void)({ const Value t21950 = S37_15912; ({ const Value t21951[] = {TX(1079), Value((-10.0)), v_15915}; invoke(t21950, NM(1051), SITE(14292), t21951, uint32_t(3)); }); });
(void)({ const Value t21952 = v_15915; invoke(t21952, NM(1099), SITE(14293), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t21953 = S37_15912; ({ const Value t21954[] = {Value(function(w1432, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_15917), 0)}, 2)), Value(40.0)}; invoke(t21953, NM(1080), SITE(14294), t21954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42693
Value w1504(const Call& c) { (void)c;   const Value S37_16100 = c.fn->held_()[0]; const Value t0_16115 = c.fn->held_()[1]; const Value secs2_16113 = c.fn->held_()[2];   
return ({ const Value t23458 = get(S37_16100, NM(657), SITE(15381)); truthy(t23458) ? t23458 : Value(less(Value((num(get(S37_16100, NM(160), SITE(15382))) - num(t0_16115))), secs2_16113, 1)); });
}
// function 43001
Value w1536(const Call& c) { (void)c;   const Value S37_16201 = c.fn->held_()[0];  Value dx_16203 = c[0]; Value i_16204 = c[1]; 
Value a2_16205 = ({ const Value t24011 = S37_16201; ({ const Value t24012[] = {({ const Value t24013 = S37_16201; ({ const Value t24014[] = {TX(40), TX(1012), TX(1012)}; invoke(t24013, NM(1066), SITE(15682), t24014, uint32_t(3)); }); }), TX(13)}; invoke(t24011, NM(1067), SITE(15683), t24012, uint32_t(2)); }); });
(void)({ const Value t24015 = a2_16205; const Value t24017 = get(t24015, NM(7), SITE(15684)); const double t24018 = (num(t24017) - (num(i_16204) * 0.8)); set(t24015, NM(7), Value(t24018), SITE(15685)); t24018; });
(void)({ const Value t24019 = add(get(S37_16201, NM(7), SITE(15686)), dx_16203); set(a2_16205, NM(80), t24019, SITE(15687)); t24019; });
return a2_16205;
}
// function 43310
Value w1569(const Call& c) { (void)c;     Value a2_16305 = c[0]; Value i_16306 = c[1]; 
(void)({ const double t24685 = 1.0; set(a2_16305, NM(152), Value(t24685), SITE(16142)); t24685; });
(void)({ const Value t24687 = ({ const Value t24686 = (equal(i_16306, Value(2.0)) ? TX(1089) : TX(1078)); set(a2_16305, NM(151), t24686, SITE(16143)); t24686; }); set(a2_16305, NM(492), t24687, SITE(16144)); t24687; });
return undefined;
}
// function 43363
static Sleeper g1576(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16316 = c[0]; 
Value k_16317 = (equal(get(get(S37_16316, NM(581), SITE(16200)), NM(79), SITE(16201)), TX(80)) ? TX(1036) : TX(1581)); Value o_16318 = ({ const Value t24773 = S37_16316; ({ const Value t24774[] = {TX(40), TX(13)}; invoke(t24773, NM(1067), SITE(16202), t24774, uint32_t(2)); }); }); Value d_16319 = ({ const Value t24775 = S37_16316; ({ const Value t24776[] = {TX(1482), o_16318, made(SHAPE(232), {Value(false)})}; invoke(t24775, NM(1068), SITE(16203), t24776, uint32_t(3)); }); }); Value l_16320 = ({ const Value t24777 = global(NM(181), SITE(16204)); ({ const Value t24778[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w1577, "", 2, {S37_16316, k_16317}, 2))}; invoke(t24777, NM(139), SITE(16205), t24778, uint32_t(2)); }); });
(void)({ const Value t24779 = o_16318; const Value t24781 = get(t24779, NM(7), SITE(16206)); const double t24782 = (num(t24781) - 6.0); set(t24779, NM(7), Value(t24782), SITE(16207)); t24782; });
(void)({ const Value t24783 = S37_16316; ({ const Value t24784[] = {k_16317, Value((-17.0)), element(l_16320, 0.0)}; invoke(t24783, NM(1051), SITE(16208), t24784, uint32_t(3)); }); });
(void)({ const Value t24785 = S37_16316; ({ const Value t24786[] = {k_16317, Value((-19.0)), element(l_16320, 3.0), Value(3.0)}; invoke(t24785, NM(1051), SITE(16209), t24786, uint32_t(4)); }); });
(void)({ const Value t24787 = S37_16316; ({ const Value t24788[] = {({ const Value t24789 = Value(function(w1578, "", 0, {S37_16316, k_16317, l_16320}, 0)); call(t24789, undefined, nullptr, uint32_t(0)); })}; invoke(t24787, NM(348), SITE(16210), t24788, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24790 = S37_16316; ({ Arr* t24791 = array(2); t24791->push(({ const Value t24792 = o_16318; ({ const Value t24793[] = {Value((num(get(S37_16316, NM(7), SITE(16211))) - 3.0)), Value((num(get(G.Z_1512, NM(657), SITE(16212))) - 0.4)), made(SHAPE(229), {Value(0.8)})}; invoke(t24792, NM(1065), SITE(16213), t24793, uint32_t(3)); }); })); spread(t24791, ({ const Value t24794 = l_16320; ({ const Value t24795[] = {Value(function(w1579, "", 2, {S37_16316}, 2))}; invoke(t24794, NM(16), SITE(16214), t24795, uint32_t(1)); }); })); const Value t24791r = invoke(t24790, NM(305), SITE(16215), t24791->a, uint32_t(t24791->n)); keep(t24791); t24791r; }); })});
(void)({ const Value t24796[] = {S37_16316, d_16319, Value((-16.0))}; call(G.bark_1516, undefined, t24796, uint32_t(3)); });
(void)(co_await Each{({ const Value t24797 = o_16318; ({ const Value t24798[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24797, NM(585), SITE(16216), t24798, uint32_t(2)); }); })});
co_return undefined;
}
Value w1576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43596
static Sleeper g1596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16410 = c[0]; 
Value a2_16411 = ({ const Value t25255 = S37_16410; ({ const Value t25256[] = {TX(1025), ({ const Value t25257 = S37_16410; ({ const Value t25258[] = {TX(13), TX(9)}; invoke(t25257, NM(1066), SITE(16506), t25258, uint32_t(2)); }); })}; invoke(t25255, NM(1067), SITE(16507), t25256, uint32_t(2)); }); });
(void)({ const Value t25259 = ({ 0.0; undefined; }); set(a2_16411, NM(58), t25259, SITE(16508)); t25259; });
(void)(co_await Each{({ const Value t25260 = a2_16411; ({ const Value t25261[] = {({ Value t25264 = get(G.WC_1467, NM(1008), SITE(16509)); add(t25264, Value((num(({ const Value t25262 = S37_16410; ({ const Value t25263[] = {Value((-1.0)), Value(1.0)}; invoke(t25262, NM(1066), SITE(16510), t25263, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1506}; invoke(t25260, NM(1065), SITE(16511), t25261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25265[] = {S37_16410, a2_16411}; call(G.toilet_6643, undefined, t25265, uint32_t(2)); })});
if (truthy(({ const Value t25266 = S37_16410; ({ const Value t25267[] = {Value(0.4)}; invoke(t25266, NM(259), SITE(16512), t25267, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25268 = a2_16411; ({ const Value t25269[] = {TX(1072), Value(3.0)}; invoke(t25268, NM(1069), SITE(16513), t25269, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25270 = a2_16411; ({ const Value t25271[] = {Value(0.0), G.slow2_1506}; invoke(t25270, NM(585), SITE(16514), t25271, uint32_t(2)); }); })});
co_return undefined;
}
Value w1596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43604
static Sleeper g1597(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16412 = c[0]; 
Value l_16413 = ({ const Value t25272[] = {S37_16412, listed({TX(1236), TX(1013), TX(1062), TX(40)}), ({ const Value t25273 = S37_16412; ({ const Value t25274[] = {Value(2.0), Value(3.0)}; invoke(t25273, NM(1066), SITE(16515), t25274, uint32_t(2)); }); })}; call(G.group4_1508, undefined, t25272, uint32_t(3)); });
(void)(co_await Each{({ const Value t25275 = S37_16412; ({ Arr* t25276 = array(1); spread(t25276, ({ const Value t25277 = l_16413; ({ const Value t25278[] = {Value(function(w1598, "", 2, {l_16413, S37_16412}, 2))}; invoke(t25277, NM(16), SITE(16516), t25278, uint32_t(1)); }); })); const Value t25276r = invoke(t25275, NM(305), SITE(16517), t25276->a, uint32_t(t25276->n)); keep(t25276); t25276r; }); })});
co_return undefined;
}
Value w1597(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1597(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45298
Value w1664(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16638 = c.fn->held_()[0];  Value a2_16643 = c[0]; Value i_16644 = c[1]; 
return ({ const Value t26703 = a2_16643; ({ const Value t26704[] = {Value(({ double t26705 = (num(get(S37_16638, NM(7), SITE(17429))) - 2.4); (t26705 + (num(i_16644) * 0.6)); })), get(S37_16638, NM(146), SITE(17430)), G.slow3_1524}; invoke(t26703, NM(1065), SITE(17431), t26704, uint32_t(3)); }); });
}
// function 48236
Value w1758(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17015 = c.fn->held_()[0]; const double ph_17026 = num(c.fn->held_()[1]); const double S37_17025 = num(c.fn->held_()[2]); const Value k_17016 = c.fn->held_()[3]; const Value duty_17027 = c.fn->held_()[4]; const bool moving_17022 = truthy(c.fn->held_()[5]); const Value run9_17023 = c.fn->held_()[6]; const Value legs_17031 = c.fn->held_()[7]; const Value gait_17024 = c.fn->held_()[8]; const Value lift6_17029 = c.fn->held_()[9];  const Value t28065 = listOf(c[0]); Value X_17043 = element(t28065, 0.0); Value H6_17044 = element(t28065, 1.0); Value T5_17045 = element(t28065, 2.0); Value t_17046 = element(t28065, 3.0); Value i_17047 = c[1]; 
if (truthy(get(q2_17015, NM(1143), SITE(18501)))) {
{
double u2_17054 = (ph_17026 + (truthy(i_17047) ? 0.5 : 0.0)); double A4_17055 = (((S37_17025 / num(k_17016)) * num(duty_17027)) / 2.0); const Value t28067 = listOf((moving_17022 ? ({ const Value t28066[] = {Value(u2_17054), duty_17027, Value(A4_17055), Value((num(H6_17044) * (truthy(run9_17023) ? 0.42 : 0.2)))}; call(G.foot2_1593, undefined, t28066, uint32_t(4)); }) : listed({Value((truthy(i_17047) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_17056 = element(t28067, 0.0); Value up7_17057 = element(t28067, 1.0); double kx2_17058 = ({ Value t28068 = add(X_17043, Value((num(fx3_17056) * 0.35))); (num(t28068) - (num(H6_17044) * (0.1 + (less(up7_17057, Value(0.0), 1) ? ((0.55 * num(up7_17057)) / num(H6_17044)) : 0.0)))); }); double ky2_17059 = ({ Value t28070 = add(up7_17057, Value((num(H6_17044) * 0.34))); Jmax(num(t28070), ({ double t28069 = (num(H6_17044) * 0.5); (t28069 + (num(up7_17057) * 0.35)); })); });
(void)({ const Value t28071 = legs_17031; ({ const Value t28072[] = {listed({i_17047, listed({listed({Value((num(X_17043) - 0.02)), add(H6_17044, Value(0.04)), T5_17045}), listed({({ Value t28073 = add(X_17043, Value(((kx2_17058 - num(X_17043)) * 0.45))); add(t28073, Value((num(H6_17044) * 0.07))); }), Value((num(add(H6_17044, Value(ky2_17059))) / 2.0)), Value((num(T5_17045) * 0.6))}), listed({Value(kx2_17058), Value(ky2_17059), Value((num(t_17046) * 1.25))}), listed({add(X_17043, fx3_17056), add(up7_17057, Value(0.03)), t_17046}), listed({({ Value t28074 = add(X_17043, fx3_17056); add(t28074, Value((truthy(get(q2_17015, NM(34), SITE(18502))) ? 0.16 : 0.07))); }), add(up7_17057, Value(0.012)), Value((num(t_17046) * 0.5))})})})}; invoke(t28071, NM(2), SITE(18503), t28072, uint32_t(1)); }); });
return undefined;
}
}
Value u_17048 = add(Value(ph_17026), element(element(G.STEP4_1586, gait_17024), i_17047)); bool hind_17049 = less(i_17047, Value(2.0), 0); double A3_17050 = ({ double t28075 = (((S37_17025 / num(k_17016)) * num(duty_17027)) / 2.0); Jmin(t28075, (num(H6_17044) * (truthy(run9_17023) ? 0.62 : 0.42))); }); const Value t28079 = listOf(((moving_17022 && less(lift6_17029, Value(0.02), 0)) ? ({ const Value t28076[] = {u_17048, duty_17027, Value(A3_17050), Value((num(H6_17044) * (truthy(run9_17023) ? 0.34 : (truthy(get(q2_17015, NM(1144), SITE(18504))) ? 0.1 : 0.16))))}; call(G.foot2_1593, undefined, t28076, uint32_t(4)); }) : listed({Value((hind_17049 ? ({ double t28077 = ((-0.05) * num(H6_17044)); (t28077 - (num(lift6_17029) * 0.1)); }) : ({ double t28078 = (0.03 * num(H6_17044)); (t28078 + (num(lift6_17029) * 0.06)); }))), Value(0.0)}))); Value fx2_17051 = element(t28079, 0.0); Value up6_17052 = element(t28079, 1.0); double b_17053 = (num(up6_17052) / num(H6_17044));
if (truthy(get(q2_17015, NM(1144), SITE(18505)))) {
{
(void)({ const Value t28080 = legs_17031; ({ const Value t28081[] = {listed({i_17047, listed({listed({X_17043, H6_17044, T5_17045}), listed({({ Value t28083 = ({ Value t28082 = add(X_17043, Value((num(fx2_17051) * 0.5))); add(t28082, Value(((hind_17049 ? 0.03 : (-0.02)) * num(H6_17044)))); }); add(t28083, Value(((b_17053 * (hind_17049 ? 0.1 : 0.5)) * num(H6_17044)))); }), Value(({ double t28084 = (num(H6_17044) * 0.52); (t28084 + (num(up6_17052) * 0.6)); })), Value((num(add(T5_17045, t_17046)) / 2.0))}), listed({add(X_17043, fx2_17051), add(up6_17052, Value((0.1 * num(H6_17044)))), t_17046}), listed({add(add(X_17043, fx2_17051), Value(0.02)), up6_17052, Value((num(t_17046) * 1.12))})})})}; invoke(t28080, NM(2), SITE(18506), t28081, uint32_t(1)); }); });
return undefined;
}
}
if (hind_17049) {
(void)({ const Value t28085 = legs_17031; ({ const Value t28086[] = {listed({i_17047, listed({listed({X_17043, H6_17044, T5_17045}), listed({({ Value t28087 = add(X_17043, Value((num(fx2_17051) * 0.4))); add(t28087, Value((num(H6_17044) * 0.05))); }), Value(({ double t28088 = (num(H6_17044) * 0.7); (t28088 + (num(up6_17052) * 0.3)); })), Value((num(T5_17045) * 0.72))}), listed({Value(({ Value t28089 = add(X_17043, Value((num(fx2_17051) * 0.72))); (num(t28089) - (num(H6_17044) * (0.09 + (0.3 * b_17053)))); })), Value(({ double t28090 = (num(H6_17044) * 0.44); (t28090 + (num(up6_17052) * 0.75)); })), Value((num(t_17046) * 1.5))}), listed({Value(({ Value t28091 = add(X_17043, fx2_17051); (num(t28091) - ((num(H6_17044) * 0.02) * b_17053)); })), add(up6_17052, Value((num(H6_17044) * 0.1))), t_17046}), listed({add(add(X_17043, fx2_17051), Value(0.03)), up6_17052, Value((num(t_17046) * 1.25))})})})}; invoke(t28085, NM(2), SITE(18507), t28086, uint32_t(1)); }); });
} else {
(void)({ const Value t28092 = legs_17031; ({ const Value t28093[] = {listed({i_17047, listed({listed({X_17043, H6_17044, T5_17045}), listed({({ Value t28094 = add(X_17043, Value((num(fx2_17051) * 0.42))); add(t28094, Value(((num(H6_17044) * 0.5) * b_17053))); }), Value(({ double t28095 = (num(H6_17044) * 0.5); (t28095 + (num(up6_17052) * 0.62)); })), Value((num(t_17046) * 1.5))}), listed({Value(({ Value t28096 = add(X_17043, fx2_17051); (num(t28096) - ((num(H6_17044) * 0.16) * b_17053)); })), add(up6_17052, Value((num(H6_17044) * 0.11))), t_17046}), listed({add(add(X_17043, fx2_17051), Value(0.03)), up6_17052, Value((num(t_17046) * 1.25))})})})}; invoke(t28092, NM(2), SITE(18508), t28093, uint32_t(1)); }); });
}
return undefined;
}
// tiles 49679
static Sleeper g1790(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G7_1644)) {
co_return undefined;
}
Value f3_17274 = ({ const Value t28664 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28665[] = {Value(function(w1791, "", 1, {}, 2))}; invoke(t28664, NM(16), SITE(19064), t28665, uint32_t(1)); }); }); Value g_17275 = ({ const Value t28666 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28667[] = {Value(function(w1792, "", 1, {}, 2))}; invoke(t28666, NM(16), SITE(19065), t28667, uint32_t(1)); }); }); Value a2_17276 = ({ const Value t28668[] = {Value(({ double t28669 = G.N2_1639; (t28669 * G.N2_1639); }))}; construct(global(NM(544), SITE(19066)), t28668, uint32_t(1)); }); Value b_17277 = ({ const Value t28670[] = {Value(({ double t28671 = G.N2_1639; (t28671 * G.N2_1639); }))}; construct(global(NM(544), SITE(19067)), t28670, uint32_t(1)); });
{ double y_17280 = 0.0;
for (; ({ double t28673 = y_17280; (t28673 < G.N2_1639); }); (y_17280 = (y_17280 + 1.0))) {
{
{ double x_17281 = 0.0;
for (; ({ double t28675 = x_17281; (t28675 < G.N2_1639); }); (x_17281 = (x_17281 + 1.0))) {
{
double u_17282 = ({ double t28676 = x_17281; (t28676 / G.N2_1639); }); double v_17283 = ({ double t28677 = y_17280; (t28677 / G.N2_1639); }); double i_17284 = ({ double t28679 = ({ double t28678 = y_17280; (t28678 * G.N2_1639); }); (t28679 + x_17281); });
double s2_17285 = 0.0; double k_17286 = 1.0;
for (Walk t28680(f3_17274); t28680.next();) { Value q2_17287 = t28680.now();
{
(void)(s2_17285 = ({ double t28683 = s2_17285; (t28683 + ({ double t28682 = k_17286; (t28682 * num(({ const Value t28681[] = {Value(u_17282), Value(v_17283)}; call(q2_17287, undefined, t28681, uint32_t(2)); }))); })); }));
(void)(k_17286 = (k_17286 * 0.54));
}
}
(void)({ const double t28684 = (s2_17285 * 1.25); put(a2_17276, Value(i_17284), Value(t28684)); t28684; });
(void)({ const Value t28697 = ({ const Value t28685[] = {Value((1.0 - (({ double t28696 = ({ double t28692 = (0.56 * num(({ const Value t28686 = g_17275; const Value t28687 = element(t28686, Value(0.0)); ({ const Value t28688[] = {Value(u_17282), Value(v_17283)}; call(t28687, t28686, t28688, uint32_t(2)); }); }))); (t28692 + (0.29 * num(({ const Value t28689 = g_17275; const Value t28690 = element(t28689, Value(1.0)); ({ const Value t28691[] = {Value(u_17282), Value(v_17283)}; call(t28690, t28689, t28691, uint32_t(2)); }); })))); }); (t28696 + (0.15 * num(({ const Value t28693 = g_17275; const Value t28694 = element(t28693, Value(2.0)); ({ const Value t28695[] = {Value(u_17282), Value(v_17283)}; call(t28694, t28693, t28695, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_256, undefined, t28685, uint32_t(1)); }); put(b_17277, Value(i_17284), t28697); t28697; });
}
} }
if (({ double t28698 = y_17280; (t28698 == (G.N2_1639 - 1.0)); })) {
{
(void)(G.F3_1643 = a2_17276);
(void)(G.G7_1644 = b_17277);
}
}
(void)(co_await Rest{Value(G.N2_1639)});
}
} }
co_return undefined;
}
Value w1790(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1790(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cutface 55474
Value f1886(Value K_18452, Value q2_18453, Value o_18454) { Globals& G = *now_; 
const Value t30847 = K_18452; needObject(t30847); Value c2_18455 = get(t30847, NM(167), SITE(20152)); Value css12_18456 = get(t30847, NM(268), SITE(20153)); Value mixc17_18457 = get(t30847, NM(269), SITE(20154)); Value L3_18458 = get(t30847, NM(198), SITE(20155)); Value PX_18459 = get(t30847, NM(328), SITE(20156)); Value PY_18460 = get(t30847, NM(329), SITE(20157)); Value world_18461 = get(t30847, NM(157), SITE(20158)); Value frost_18462 = get(t30847, NM(315), SITE(20159)); Value white2_18463 = get(t30847, NM(363), SITE(20160)); const Value t30848 = o_18454; needObject(t30848); Value pts3_18464 = get(t30848, NM(366), SITE(20161)); Value z_18465 = get(t30848, NM(146), SITE(20162)); Value m3_18466 = get(t30848, NM(270), SITE(20163)); Value a2_18467 = get(t30848, NM(134), SITE(20164)); Value b_18468 = get(t30848, NM(135), SITE(20165)); Value top3_18469 = get(t30848, NM(13), SITE(20166)); Value col_18470 = get(t30848, NM(200), SITE(20167)); Value ground5_18471 = get(t30848, NM(397), SITE(20168)); Value sno_18472 = get(t30848, NM(1322), SITE(20169)); Value crisp_18473 = get(t30848, NM(1323), SITE(20170)); Value blur3_18474 = get(t30848, NM(1324), SITE(20171)); bool soil_18475 = ({ Value t30850 = ({ const Value t30849[] = {get(get(world_18461, NM(79), SITE(20172)), NM(50), SITE(20173)), get(q2_18453, NM(57), SITE(20174))}; call(G.soilOf2_1883, undefined, t30849, uint32_t(2)); }); !equal(t30850, ({ 0.0; undefined; })); }); Value sd_18476 = get(world_18461, NM(144), SITE(20175)); Value dip2_18478 = (soil_18475 ? Value(0.0) : get(q2_18453, NM(993), SITE(20176))); double mid5_18479 = (num(({ Value t30851 = get(q2_18453, NM(134), SITE(20177)); add(t30851, get(q2_18453, NM(135), SITE(20178))); })) / 2.0); double day17_18480 = (0.3 + (0.7 * num(get(L3_18458, NM(298), SITE(20179))))); double high4_18481 = ((num(get(q2_18453, NM(460), SITE(20180))) * 1.35) + 0.4);
double yt_18482 = 1000000000.0; double yb_18483 = (-1000000000.0);
for (Walk t30852(pts3_18464); t30852.next();) { Value p_18493 = t30852.now();
{
(void)(yt_18482 = ({ double t30854 = yt_18482; Jmin(t30854, ({ Value t30853 = element(p_18493, 1.0); (num(t30853) - num(element(p_18493, 2.0))); })); }));
(void)(yb_18483 = ({ double t30855 = yb_18483; Jmax(t30855, num(element(p_18493, 1.0))); }));
}
}
Value x02_18484 = element(element(pts3_18464, 0.0), 0.0); Value x12_18485 = element(({ const Value t30856 = pts3_18464; ({ const Value t30857[] = {Value((-1.0))}; invoke(t30856, NM(54), SITE(20181), t30857, uint32_t(1)); }); }), 0.0);
{
Value g_18494 = ({ const Value t30858 = c2_18455; ({ const Value t30859[] = {Value(0.0), Value(yt_18482), Value(0.0), Value(yb_18483)}; invoke(t30858, NM(300), SITE(20182), t30859, uint32_t(4)); }); });
(void)({ const Value t30860 = g_18494; ({ const Value t30861[] = {Value(0.0), ({ const Value t30862[] = {({ const Value t30863[] = {col_18470, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc17_18457, undefined, t30863, uint32_t(3)); }), Value((0.55 * day17_18480))}; call(css12_18456, undefined, t30862, uint32_t(2)); })}; invoke(t30860, NM(45), SITE(20183), t30861, uint32_t(2)); }); });
(void)({ const Value t30864 = g_18494; ({ const Value t30865[] = {Value(0.45), ({ const Value t30866[] = {col_18470, Value(0.0)}; call(css12_18456, undefined, t30866, uint32_t(2)); })}; invoke(t30864, NM(45), SITE(20184), t30865, uint32_t(2)); }); });
(void)({ const Value t30867 = g_18494; ({ const Value t30868[] = {Value(1.0), ({ const Value t30869[] = {({ const Value t30870[] = {col_18470, G.BLACK6_1881, Value(0.55)}; call(mixc17_18457, undefined, t30870, uint32_t(3)); }), Value(0.62)}; call(css12_18456, undefined, t30869, uint32_t(2)); })}; invoke(t30867, NM(45), SITE(20185), t30868, uint32_t(2)); }); });
(void)({ const Value t30871 = g_18494; set(c2_18455, NM(27), t30871, SITE(20186)); t30871; });
(void)({ const Value t30872 = c2_18455; ({ const Value t30873[] = {x02_18484, Value((yt_18482 - 1.0)), Value((num(x12_18485) - num(x02_18484))), Value((({ double t30874 = yb_18483; (t30874 - yt_18482); }) + 4.0))}; invoke(t30872, NM(46), SITE(20187), t30873, uint32_t(4)); }); });
}

if (soil_18475) {
{
double v_18501 = (1.1 + (2.2 * num(({ const Value t30875[] = {get(q2_18453, NM(148), SITE(20188)), Value(31.0)}; call(G.hash_260, undefined, t30875, uint32_t(2)); }))));
(void)({ Value t30878 = Value(function(w1890, "", 1, {Value(v_18501), sd_18476, m3_18466}, 2)); Value t30879 = Value(function(w1891, "", 1, {sd_18476}, 2)); f1888(t30878, t30879, ({ const Value t30876[] = {({ const Value t30877[] = {col_18470, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc17_18457, undefined, t30877, uint32_t(3)); }), Value((0.3 * day17_18480))}; call(css12_18456, undefined, t30876, uint32_t(2)); }), c2_18455, pts3_18464, m3_18466); });
if (less(({ const Value t30880[] = {get(q2_18453, NM(148), SITE(20189)), Value(32.0)}; call(G.hash_260, undefined, t30880, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t30883 = Value(function(w1892, "", 1, {Value(v_18501), sd_18476, m3_18466}, 2)); Value t30884 = Value(function(w1893, "", 1, {sd_18476}, 2)); f1888(t30883, t30884, ({ const Value t30881[] = {({ const Value t30882[] = {col_18470, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc17_18457, undefined, t30882, uint32_t(3)); }), Value((0.3 * day17_18480))}; call(css12_18456, undefined, t30881, uint32_t(2)); }), c2_18455, pts3_18464, m3_18466); });
}
}
} else {
{ Box* e_18506 = box(Value((-9.0)));
for (bool t30885 = false;; t30885 = true) { if (t30885) { e_18506 = box(e_18506->v); (e_18506->v = Value((num(e_18506->v) + 1.0)));
 } if (!less(e_18506->v, Value(14.0), 0)) break;
{
double base10_18507 = ({ double t30887 = (num(e_18506->v) * 1.35); (t30887 + (0.7 * num(({ const Value t30886[] = {get(q2_18453, NM(148), SITE(20190)), e_18506->v}; call(G.hash_260, undefined, t30886, uint32_t(2)); })))); }); Value t_18508 = ({ const Value t30888[] = {get(q2_18453, NM(148), SITE(20191)), e_18506->v, Value(2.0)}; call(G.hash_260, undefined, t30888, uint32_t(3)); });
(void)({ Value t30892 = Value(function(w1894, "", 1, {Value(base10_18507), Value(mid5_18479), dip2_18478, sd_18476, Value(reinterpret_cast<uint64_t>(e_18506), 0), m3_18466}, 2)); Value t30893 = Value(function(w1895, "", 1, {t_18508, sd_18476, Value(reinterpret_cast<uint64_t>(e_18506), 0)}, 2)); f1888(t30892, t30893, ({ const Value t30889[] = {(less(t_18508, Value(0.5), 0) ? ({ const Value t30890[] = {col_18470, G.BLACK6_1881, Value(0.4)}; call(mixc17_18457, undefined, t30890, uint32_t(3)); }) : ({ const Value t30891[] = {col_18470, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc17_18457, undefined, t30891, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_18508) - 0.5))) * 2.0)) * day17_18480))}; call(css12_18456, undefined, t30889, uint32_t(2)); }), c2_18455, pts3_18464, m3_18466); });
}
} }
}
double side7_18487 = ({ Value t30898 = ({ const Value t30894[] = {({ const Value t30895 = get(L3_18458, NM(123), SITE(20192)); truthy(t30895) ? t30895 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t30894, uint32_t(3)); }); (num(t30898) * num(({ const Value t30896[] = {add(({ const Value t30897 = get(L3_18458, NM(316), SITE(20193)); truthy(t30897) ? t30897 : Value(0.0); }), Value(0.3))}; call(G.clamp4_256, undefined, t30896, uint32_t(1)); }))); }); double see3_18488 = ((0.4 + (0.6 * num(crisp_18473))) * day17_18480); Value tones_18489 = listed({Value(array()), Value(array())});
if (!soil_18475) {
{
double G17_18517 = 3.4; Value joints_18518 = Value(array());
{ double e_18521 = (-9.0);
for (; (e_18521 < 14.0); (e_18521 = (e_18521 + 1.0))) {
{ double i_18522 = (std::floor((num(a2_18467) / G17_18517)) - 1.0);
for (; ({ double t30901 = i_18522; (t30901 <= (num(b_18468) / G17_18517)); }); (i_18522 = (i_18522 + 1.0))) {
{
Value R5_18523 = ({ const Value t30902[] = {get(q2_18453, NM(148), SITE(20194)), Value(e_18521), Value(i_18522)}; call(G.hash_260, undefined, t30902, uint32_t(3)); });
if (less(R5_18523, Value(0.3), 1)) {
{
if (less(R5_18523, Value(0.62), 0)) {
(void)({ const Value t30903 = joints_18518; ({ const Value t30904[] = {listed({Value((({ double t30906 = i_18522; (t30906 + (0.5 * num(({ const Value t30905[] = {add(sd_18476, Value(e_18521)), Value(1090.0), Value(i_18522)}; call(G.hash_260, undefined, t30905, uint32_t(3)); })))); }) * G17_18517)), Value(e_18521), Value(((num(({ const Value t30907[] = {add(sd_18476, Value(e_18521)), Value(1092.0), Value(i_18522)}; call(G.hash_260, undefined, t30907, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t30903, NM(2), SITE(20195), t30904, uint32_t(1)); }); });
}
continue;
}
}
double X_18524 = (({ double t30909 = i_18522; (t30909 + (0.5 * num(({ const Value t30908[] = {add(sd_18476, Value(e_18521)), Value(1090.0), Value(i_18522)}; call(G.hash_260, undefined, t30908, uint32_t(3)); })))); }) * G17_18517); double W9_18525 = (G17_18517 * (0.45 + (0.8 * num(({ const Value t30910[] = {add(sd_18476, Value(e_18521)), Value(1091.0), Value(i_18522)}; call(G.hash_260, undefined, t30910, uint32_t(3)); }))))); double lo_18526 = f1899(Value(e_18521), Value(X_18524), q2_18453, mid5_18479, dip2_18478, sd_18476); double hi_18527 = f1899(Value((e_18521 + 1.0)), Value(X_18524), q2_18453, mid5_18479, dip2_18478, sd_18476); double lean5_18528 = ((num(({ const Value t30911[] = {add(sd_18476, Value(e_18521)), Value(1092.0), Value(i_18522)}; call(G.hash_260, undefined, t30911, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_18527 < 0.0) || (lo_18526 > high4_18481)) || ((hi_18527 - lo_18526) < 0.4))) {
continue;
}
double mid__18529 = (X_18524 + (W9_18525 * (0.35 + (0.3 * num(({ const Value t30912[] = {add(sd_18476, Value(e_18521)), Value(1093.0), Value(i_18522)}; call(G.hash_260, undefined, t30912, uint32_t(3)); }))))));
(void)({ const Value t30913 = element(tones_18489, (less(R5_18523, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t30914[] = {listed({f1896(Value(X_18524), Value(lo_18526), PX_18459, z_18465, m3_18466, PY_18460, world_18461), f1896(Value(mid__18529), Value(f1899(Value(e_18521), Value(mid__18529), q2_18453, mid5_18479, dip2_18478, sd_18476)), PX_18459, z_18465, m3_18466, PY_18460, world_18461), f1896(Value((X_18524 + W9_18525)), Value(f1899(Value(e_18521), Value((X_18524 + W9_18525)), q2_18453, mid5_18479, dip2_18478, sd_18476)), PX_18459, z_18465, m3_18466, PY_18460, world_18461), f1896(Value(((X_18524 + W9_18525) + lean5_18528)), Value(f1899(Value((e_18521 + 1.0)), Value(((X_18524 + W9_18525) + lean5_18528)), q2_18453, mid5_18479, dip2_18478, sd_18476)), PX_18459, z_18465, m3_18466, PY_18460, world_18461), f1896(Value((X_18524 + lean5_18528)), Value(f1899(Value((e_18521 + 1.0)), Value((X_18524 + lean5_18528)), q2_18453, mid5_18479, dip2_18478, sd_18476)), PX_18459, z_18465, m3_18466, PY_18460, world_18461)})}; invoke(t30913, NM(2), SITE(20196), t30914, uint32_t(1)); }); });
}
} }
} }
{ Box* e_18530 = box(Value((-9.0)));
for (bool t30915 = false;; t30915 = true) { if (t30915) { e_18530 = box(e_18530->v); (e_18530->v = Value((num(e_18530->v) + 1.0)));
 } if (!less(e_18530->v, Value(14.0), 0)) break;
if (less(({ const Value t30916[] = {get(q2_18453, NM(148), SITE(20197)), e_18530->v, Value(5.0)}; call(G.hash_260, undefined, t30916, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t30917 = c2_18455; invoke(t30917, NM(186), SITE(20198), nullptr, uint32_t(0)); });
(void)({ const Value t30918 = pts3_18464; ({ const Value t30919[] = {Value(function(w1901, "", 2, {c2_18455, Value(reinterpret_cast<uint64_t>(e_18530), 0), m3_18466, q2_18453, Value(mid5_18479), dip2_18478, sd_18476}, 2))}; invoke(t30918, NM(21), SITE(20199), t30919, uint32_t(1)); }); });
{ Value i_18535 = lengthOf(pts3_18464, SITE(20200));
for (; truthy(({ const double t30921 = num(i_18535); i_18535 = Value((t30921 - 1.0)); t30921; })); ) {
(void)({ const Value t30922 = c2_18455; ({ const Value t30923[] = {element(element(pts3_18464, i_18535), 0.0), Value(({ Value t30926 = element(element(pts3_18464, i_18535), 1.0); (num(t30926) - (({ double t30925 = ({ Value t30924 = e_18530->v; f1899(t30924, element(element(pts3_18464, i_18535), 3.0), q2_18453, mid5_18479, dip2_18478, sd_18476); }); (t30925 - f1900(element(element(pts3_18464, i_18535), 3.0), sd_18476, e_18530)); }) * num(m3_18466))); }))}; invoke(t30922, NM(192), SITE(20201), t30923, uint32_t(2)); }); });
} }
(void)({ const Value t30927 = c2_18455; invoke(t30927, NM(191), SITE(20202), nullptr, uint32_t(0)); });
(void)({ const Value t30930 = ({ const Value t30928[] = {({ const Value t30929[] = {col_18470, G.BLACK6_1881, Value(0.6)}; call(mixc17_18457, undefined, t30929, uint32_t(3)); }), Value((0.55 * see3_18488))}; call(css12_18456, undefined, t30928, uint32_t(2)); }); set(c2_18455, NM(27), t30930, SITE(20203)); t30930; });
(void)({ const Value t30931 = c2_18455; invoke(t30931, NM(188), SITE(20204), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t30932 = c2_18455; invoke(t30932, NM(186), SITE(20205), nullptr, uint32_t(0)); });
for (Walk t30933(joints_18518); t30933.next();) { const Value t30934 = listOf(t30933.now()); Value X_18536 = element(t30934, 0.0); Value e_18537 = element(t30934, 1.0); Value lean5_18538 = element(t30934, 2.0);
{
double v_18539 = f1899(e_18537, X_18536, q2_18453, mid5_18479, dip2_18478, sd_18476); double v2_18540 = ({ Value t30935 = add(e_18537, Value(1.0)); f1899(t30935, add(X_18536, lean5_18538), q2_18453, mid5_18479, dip2_18478, sd_18476); });
if (((v2_18540 < 0.0) || (v_18539 > high4_18481))) {
continue;
}
Value p_18541 = f1896(X_18536, Value(v_18539), PX_18459, z_18465, m3_18466, PY_18460, world_18461); Value q__18542 = f1896(add(add(X_18536, Value((num(lean5_18538) * 0.3))), Value(0.12)), Value(((v_18539 + v2_18540) / 2.0)), PX_18459, z_18465, m3_18466, PY_18460, world_18461); Value n3_18543 = f1896(add(X_18536, lean5_18538), Value(v2_18540), PX_18459, z_18465, m3_18466, PY_18460, world_18461);
(void)({ const Value t30936 = c2_18455; ({ const Value t30937[] = {element(p_18541, 0.0), element(p_18541, 1.0)}; invoke(t30936, NM(193), SITE(20206), t30937, uint32_t(2)); }); });
(void)({ const Value t30938 = c2_18455; ({ const Value t30939[] = {element(q__18542, 0.0), element(q__18542, 1.0)}; invoke(t30938, NM(192), SITE(20207), t30939, uint32_t(2)); }); });
(void)({ const Value t30940 = c2_18455; ({ const Value t30941[] = {element(n3_18543, 0.0), element(n3_18543, 1.0)}; invoke(t30940, NM(192), SITE(20208), t30941, uint32_t(2)); }); });
}
}
(void)({ const Value t30944 = ({ const Value t30942[] = {({ const Value t30943[] = {col_18470, G.BLACK6_1881, Value(0.5)}; call(mixc17_18457, undefined, t30943, uint32_t(3)); }), Value((0.5 * see3_18488))}; call(css12_18456, undefined, t30942, uint32_t(2)); }); set(c2_18455, NM(185), t30944, SITE(20209)); t30944; });
(void)({ const double t30945 = Jmax(0.6, (0.05 * num(m3_18466))); set(c2_18455, NM(189), Value(t30945), SITE(20210)); t30945; });
(void)({ const Value t30946 = c2_18455; invoke(t30946, NM(190), SITE(20211), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30947 = c2_18455; invoke(t30947, NM(186), SITE(20212), nullptr, uint32_t(0)); });
double G17_18544 = 4.4;
{ double i_18545 = (std::floor((num(a2_18467) / G17_18544)) - 1.0);
for (; ({ double t30949 = i_18545; (t30949 <= ((num(b_18468) / G17_18544) + 1.0)); }); (i_18545 = (i_18545 + 1.0))) {
{
if (less(({ const Value t30950[] = {get(q2_18453, NM(148), SITE(20213)), Value(i_18545), Value(7.0)}; call(G.hash_260, undefined, t30950, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_18546 = (({ double t30952 = i_18545; (t30952 + (0.7 * num(({ const Value t30951[] = {sd_18476, Value(1095.0), Value(i_18545)}; call(G.hash_260, undefined, t30951, uint32_t(3)); })))); }) * G17_18544); Value t_18547 = ({ const Value t30953[] = {Value(X_18546)}; call(top3_18469, undefined, t30953, uint32_t(1)); }); Value h4_18548 = ({ const Value t30954[] = {sd_18476, Value(1096.0), Value(i_18545)}; call(G.hash_260, undefined, t30954, uint32_t(3)); }); double H6_18549 = (num(t_18547) * (0.4 + (0.42 * num(({ const Value t30955[] = {sd_18476, Value(1097.0), Value(i_18545)}; call(G.hash_260, undefined, t30955, uint32_t(3)); }))))); double sw_18550 = (num(({ const Value t30956[] = {sd_18476, Value(1098.0), Value(i_18545)}; call(G.hash_260, undefined, t30956, uint32_t(3)); })) - 0.5); double w_18551 = (0.05 + (0.09 * num(h4_18548)));
if (less(t_18547, Value(2.0), 0)) {
continue;
}
Value P16_18552 = ({ const Value t30957 = listed({listed({Value((sw_18550 * 0.9)), Value(H6_18549)}), listed({Value(((sw_18550 * 0.5) + 0.16)), Value((H6_18549 * 0.74))}), listed({Value(((sw_18550 * 0.5) - 0.1)), Value((H6_18549 * 0.5))}), listed({Value(((sw_18550 * 0.1) + 0.12)), Value((H6_18549 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t30958[] = {Value(function(w1902, "", 1, {Value(X_18546)}, 2))}; invoke(t30957, NM(16), SITE(20214), t30958, uint32_t(1)); }); });
(void)({ const Value t30959 = P16_18552; ({ const Value t30960[] = {Value(function(w1903, "", 2, {Value(w_18551), c2_18455, PX_18459, z_18465, m3_18466, PY_18460, world_18461}, 2))}; invoke(t30959, NM(21), SITE(20215), t30960, uint32_t(1)); }); });
{ double e_18559 = 4.0;
for (; (e_18559 >= 0.0); (e_18559 = (e_18559 - 1.0))) {
{
Value g_18560 = ({ Value t30963 = ({ Value t30962 = element(element(P16_18552, e_18559), 0.0); add(t30962, Value(((w_18551 * e_18559) / 4.0))); }); f1896(t30963, element(element(P16_18552, e_18559), 1.0), PX_18459, z_18465, m3_18466, PY_18460, world_18461); });
(void)({ const Value t30964 = c2_18455; ({ const Value t30965[] = {element(g_18560, 0.0), element(g_18560, 1.0)}; invoke(t30964, NM(192), SITE(20216), t30965, uint32_t(2)); }); });
}
} }
if (less(h4_18548, Value(0.45), 1)) {
{
Value u_18561 = ({ Value t30966 = element(element(P16_18552, 2.0), 0.0); f1896(t30966, element(element(P16_18552, 2.0), 1.0), PX_18459, z_18465, m3_18466, PY_18460, world_18461); }); Value v_18562 = f1896(Value((X_18546 + (((sw_18550 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_18548)))))), Value((H6_18549 * 0.8)), PX_18459, z_18465, m3_18466, PY_18460, world_18461); Value k_18563 = ({ Value t30967 = add(element(element(P16_18552, 2.0), 0.0), Value(0.1)); f1896(t30967, Value((num(element(element(P16_18552, 2.0), 1.0)) - 0.3)), PX_18459, z_18465, m3_18466, PY_18460, world_18461); });
(void)({ const Value t30968 = c2_18455; ({ const Value t30969[] = {element(u_18561, 0.0), element(u_18561, 1.0)}; invoke(t30968, NM(193), SITE(20217), t30969, uint32_t(2)); }); });
(void)({ const Value t30970 = c2_18455; ({ const Value t30971[] = {element(v_18562, 0.0), element(v_18562, 1.0)}; invoke(t30970, NM(192), SITE(20218), t30971, uint32_t(2)); }); });
(void)({ const Value t30972 = c2_18455; ({ const Value t30973[] = {element(k_18563, 0.0), element(k_18563, 1.0)}; invoke(t30972, NM(192), SITE(20219), t30973, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t30976 = ({ const Value t30974[] = {({ const Value t30975[] = {col_18470, G.BLACK6_1881, Value(0.45)}; call(mixc17_18457, undefined, t30975, uint32_t(3)); }), Value((0.38 * see3_18488))}; call(css12_18456, undefined, t30974, uint32_t(2)); }); set(c2_18455, NM(27), t30976, SITE(20220)); t30976; });
(void)({ const Value t30977 = c2_18455; invoke(t30977, NM(188), SITE(20221), nullptr, uint32_t(0)); });
for (Walk t30978(listed({Value(0.0), Value(1.0)})); t30978.next();) { Value o2_18564 = t30978.now();
{
(void)({ const Value t30979 = c2_18455; invoke(t30979, NM(186), SITE(20222), nullptr, uint32_t(0)); });
double G22_18565 = 7.5;
{ double i_18566 = (std::floor((num(a2_18467) / G22_18565)) - 1.0);
for (; ({ double t30981 = i_18566; (t30981 <= ((num(b_18468) / G22_18565) + 1.0)); }); (i_18566 = (i_18566 + 1.0))) {
{
if (less(({ const Value t30982[] = {get(q2_18453, NM(148), SITE(20223)), Value(i_18566), Value(8.0)}; call(G.hash_260, undefined, t30982, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18567 = (({ double t30984 = i_18566; (t30984 + (0.6 * num(({ const Value t30983[] = {sd_18476, Value(1099.0), Value(i_18566)}; call(G.hash_260, undefined, t30983, uint32_t(3)); })))); }) * G22_18565); Value t_18568 = ({ const Value t30985[] = {Value(X_18567)}; call(top3_18469, undefined, t30985, uint32_t(1)); }); double W9_18569 = (1.6 + (2.4 * num(({ const Value t30986[] = {sd_18476, Value(1100.0), Value(i_18566)}; call(G.hash_260, undefined, t30986, uint32_t(3)); })))); double H6_18570 = ({ double t30988 = (num(t_18568) * 0.5); Jmin(t30988, (W9_18569 * (0.24 + (0.16 * num(({ const Value t30987[] = {sd_18476, Value(1101.0), Value(i_18566)}; call(G.hash_260, undefined, t30987, uint32_t(3)); })))))); }); Value l_18571 = f1896(Value((X_18567 - W9_18569)), Value((-0.1)), PX_18459, z_18465, m3_18466, PY_18460, world_18461); Value r__18572 = f1896(Value((X_18567 + W9_18569)), Value((-0.1)), PX_18459, z_18465, m3_18466, PY_18460, world_18461); Value h4_18573 = f1896(Value(X_18567), Value(H6_18570), PX_18459, z_18465, m3_18466, PY_18460, world_18461); Value f__18574 = f1896(Value((X_18567 + (0.25 * W9_18569))), Value((-0.1)), PX_18459, z_18465, m3_18466, PY_18460, world_18461);
if (less(t_18568, Value(2.0), 0)) {
continue;
}
(void)({ const Value t30989 = c2_18455; ({ const Value t30990[] = {element(h4_18573, 0.0), element(h4_18573, 1.0)}; invoke(t30989, NM(193), SITE(20224), t30990, uint32_t(2)); }); });
if (equal(o2_18564, Value(((side7_18487 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t30991 = c2_18455; ({ const Value t30992[] = {Value(({ Value t30993 = element(h4_18573, 0.0); (num(t30993) - ((W9_18569 * 0.42) * num(m3_18466))); })), element(h4_18573, 1.0), Value(({ Value t30994 = element(h4_18573, 0.0); (num(t30994) - ((W9_18569 * 0.55) * num(m3_18466))); })), ({ Value t30995 = element(h4_18573, 1.0); add(t30995, Value(((H6_18570 * 0.92) * num(m3_18466)))); }), element(l_18571, 0.0), element(l_18571, 1.0)}; invoke(t30991, NM(249), SITE(20225), t30992, uint32_t(6)); }); });
(void)({ const Value t30996 = c2_18455; ({ const Value t30997[] = {element(f__18574, 0.0), element(f__18574, 1.0)}; invoke(t30996, NM(192), SITE(20226), t30997, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30998 = c2_18455; ({ const Value t30999[] = {({ Value t31000 = element(h4_18573, 0.0); add(t31000, Value(((W9_18569 * 0.42) * num(m3_18466)))); }), element(h4_18573, 1.0), ({ Value t31001 = element(h4_18573, 0.0); add(t31001, Value(((W9_18569 * 0.55) * num(m3_18466)))); }), ({ Value t31002 = element(h4_18573, 1.0); add(t31002, Value(((H6_18570 * 0.92) * num(m3_18466)))); }), element(r__18572, 0.0), element(r__18572, 1.0)}; invoke(t30998, NM(249), SITE(20227), t30999, uint32_t(6)); }); });
(void)({ const Value t31003 = c2_18455; ({ const Value t31004[] = {element(f__18574, 0.0), element(f__18574, 1.0)}; invoke(t31003, NM(192), SITE(20228), t31004, uint32_t(2)); }); });
}
}
(void)({ const Value t31005 = c2_18455; invoke(t31005, NM(191), SITE(20229), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t31009 = ({ const Value t31006[] = {(truthy(o2_18564) ? ({ const Value t31007[] = {col_18470, G.BLACK6_1881, Value(0.16)}; call(mixc17_18457, undefined, t31007, uint32_t(3)); }) : ({ const Value t31008[] = {col_18470, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_18480))}; call(mixc17_18457, undefined, t31008, uint32_t(3)); })), Value(0.92)}; call(css12_18456, undefined, t31006, uint32_t(2)); }); set(c2_18455, NM(27), t31009, SITE(20230)); t31009; });
(void)({ const Value t31010 = c2_18455; invoke(t31010, NM(188), SITE(20231), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t31011 = tones_18489; ({ const Value t31012[] = {Value(function(w1904, "", 2, {Value(side7_18487), Value(see3_18488), c2_18455, css12_18456, mixc17_18457, col_18470}, 2))}; invoke(t31011, NM(21), SITE(20232), t31012, uint32_t(1)); }); });
if (less(crisp_18473, Value(0.04), 1)) {
{
Value deep4_18580 = ({ const Value t31013[] = {col_18470, G.BLACK6_1881, Value(0.52)}; call(mixc17_18457, undefined, t31013, uint32_t(3)); }); Value up6_18581 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_18475) {
for (Walk t31014(listed({Value(0.0), Value(1.0)})); t31014.next();) { Value lit7_18593 = t31014.now();
{
(void)({ const Value t31015 = c2_18455; invoke(t31015, NM(186), SITE(20233), nullptr, uint32_t(0)); });
(void)f1906(3.1, 1020.0, 0.34, Value(function(w1907, "", 3, {sd_18476, m3_18466, lit7_18593, dip2_18478, c2_18455, PX_18459, z_18465, PY_18460, world_18461}, 2)), a2_18467, b_18468, sd_18476, top3_18469, q2_18453);
(void)({ const Value t31018 = ({ const Value t31016[] = {(truthy(lit7_18593) ? ({ const Value t31017[] = {col_18470, up6_18581, Value((0.4 * day17_18480))}; call(mixc17_18457, undefined, t31017, uint32_t(3)); }) : deep4_18580), Value(((truthy(lit7_18593) ? 0.35 : 0.62) * num(crisp_18473)))}; call(css12_18456, undefined, t31016, uint32_t(2)); }); set(c2_18455, NM(27), t31018, SITE(20234)); t31018; });
(void)({ const Value t31019 = c2_18455; invoke(t31019, NM(188), SITE(20235), nullptr, uint32_t(0)); });
}
}
}
if (soil_18475) {
{
Value S37_18604 = Value(array()); double line9_18605 = (1.1 + (2.2 * num(({ const Value t31020[] = {get(q2_18453, NM(148), SITE(20236)), Value(31.0)}; call(G.hash_260, undefined, t31020, uint32_t(2)); }))));
(void)f1906(0.62, 1030.0, 0.5, Value(function(w1908, "", 3, {sd_18476, Value(line9_18605), S37_18604}, 2)), a2_18467, b_18468, sd_18476, top3_18469, q2_18453);
(void)f1906(1.25, 1040.0, 0.55, Value(function(w1909, "", 3, {sd_18476, S37_18604}, 2)), a2_18467, b_18468, sd_18476, top3_18469, q2_18453);
Value tint4_18607 = listed({({ const Value t31021[] = {({ const Value t31022[] = {({ const Value t31023 = L3_18458; ({ const Value t31024[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t31023, NM(302), SITE(20237), t31024, uint32_t(1)); }); }), Value(0.2)}; call(frost_18462, undefined, t31022, uint32_t(2)); }), col_18470, Value(0.35)}; call(mixc17_18457, undefined, t31021, uint32_t(3)); }), ({ const Value t31025[] = {({ const Value t31026[] = {({ const Value t31027 = L3_18458; ({ const Value t31028[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t31027, NM(302), SITE(20238), t31028, uint32_t(1)); }); }), Value(0.2)}; call(frost_18462, undefined, t31026, uint32_t(2)); }), col_18470, Value(0.35)}; call(mixc17_18457, undefined, t31025, uint32_t(3)); })});
(void)({ const Value t31029 = c2_18455; invoke(t31029, NM(186), SITE(20239), nullptr, uint32_t(0)); });
for (Walk t31030(S37_18604); t31030.next();) { Value s2_18634 = t31030.now();
(void)f1910(s2_18634, 0.0, (num(element(s2_18634, 2.0)) * 0.28), 1.18, m3_18466, c2_18455, PX_18459, z_18465, PY_18460, world_18461);
}
(void)({ const Value t31032 = ({ const Value t31031[] = {deep4_18580, Value((0.55 * num(crisp_18473)))}; call(css12_18456, undefined, t31031, uint32_t(2)); }); set(c2_18455, NM(27), t31032, SITE(20240)); t31032; });
(void)({ const Value t31033 = c2_18455; invoke(t31033, NM(188), SITE(20241), nullptr, uint32_t(0)); });
for (Walk t31034(listed({Value(0.0), Value(1.0)})); t31034.next();) { Value e_18635 = t31034.now();
{
(void)({ const Value t31035 = c2_18455; invoke(t31035, NM(186), SITE(20242), nullptr, uint32_t(0)); });
for (Walk t31036(S37_18604); t31036.next();) { Value s2_18636 = t31036.now();
if (equal(Value(double(i32(num(element(s2_18636, 3.0))) & i32(1.0))), e_18635)) {
(void)f1910(s2_18636, 0.0, 0.0, 1.0, m3_18466, c2_18455, PX_18459, z_18465, PY_18460, world_18461);
}
}
(void)({ const Value t31038 = ({ const Value t31037[] = {element(tint4_18607, e_18635), crisp_18473}; call(css12_18456, undefined, t31037, uint32_t(2)); }); set(c2_18455, NM(27), t31038, SITE(20243)); t31038; });
(void)({ const Value t31039 = c2_18455; invoke(t31039, NM(188), SITE(20244), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31040 = c2_18455; invoke(t31040, NM(186), SITE(20245), nullptr, uint32_t(0)); });
for (Walk t31041(S37_18604); t31041.next();) { Value s2_18637 = t31041.now();
(void)({ double t31042 = ((-0.12) * num(element(s2_18637, 2.0))); f1910(s2_18637, t31042, ((-0.26) * num(element(s2_18637, 2.0))), 0.6, m3_18466, c2_18455, PX_18459, z_18465, PY_18460, world_18461); });
}
(void)({ const Value t31045 = ({ const Value t31043[] = {({ const Value t31044[] = {element(tint4_18607, 0.0), up6_18581, Value((0.5 * day17_18480))}; call(mixc17_18457, undefined, t31044, uint32_t(3)); }), Value((0.5 * num(crisp_18473)))}; call(css12_18456, undefined, t31043, uint32_t(2)); }); set(c2_18455, NM(27), t31045, SITE(20246)); t31045; });
(void)({ const Value t31046 = c2_18455; invoke(t31046, NM(188), SITE(20247), nullptr, uint32_t(0)); });
}
}
if (soil_18475) {
{
for (Walk t31047(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t31047.next();) { const Value t31048 = listOf(t31047.now()); Value d_18638 = element(t31048, 0.0); Value al_18639 = element(t31048, 1.0);
{
(void)({ const Value t31049 = c2_18455; invoke(t31049, NM(186), SITE(20248), nullptr, uint32_t(0)); });
(void)({ const Value t31050 = pts3_18464; ({ const Value t31051[] = {Value(function(w1911, "", 2, {c2_18455}, 2))}; invoke(t31050, NM(21), SITE(20249), t31051, uint32_t(1)); }); });
{ Value i_18642 = lengthOf(pts3_18464, SITE(20250));
for (; truthy(({ const double t31053 = num(i_18642); i_18642 = Value((t31053 - 1.0)); t31053; })); ) {
{
Value p_18643 = element(pts3_18464, i_18642); Value X_18644 = element(p_18643, 3.0);
(void)({ const Value t31054 = c2_18455; ({ const Value t31055[] = {element(p_18643, 0.0), Value(({ double t31061 = ({ Value t31056 = element(p_18643, 1.0); (num(t31056) - num(element(p_18643, 2.0))); }); (t31061 + ({ Value t31060 = element(p_18643, 2.0); Jmin(num(t31060), ((num(d_18638) * ({ double t31059 = (0.62 + (0.22 * num(({ const Value t31057[] = {sd_18476, Value(987.0), Value((num(X_18644) / 2.6))}; call(G.noise_261, undefined, t31057, uint32_t(3)); })))); (t31059 + (0.16 * num(({ const Value t31058[] = {sd_18476, Value(988.0), Value((num(X_18644) / 0.9))}; call(G.noise_261, undefined, t31058, uint32_t(3)); })))); })) * num(m3_18466))); })); }))}; invoke(t31054, NM(192), SITE(20251), t31055, uint32_t(2)); }); });
}
} }
(void)({ const Value t31062 = c2_18455; invoke(t31062, NM(191), SITE(20252), nullptr, uint32_t(0)); });
(void)({ const Value t31065 = ({ const Value t31063[] = {({ const Value t31064[] = {col_18470, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc17_18457, undefined, t31064, uint32_t(3)); }), al_18639}; call(css12_18456, undefined, t31063, uint32_t(2)); }); set(c2_18455, NM(27), t31065, SITE(20253)); t31065; });
(void)({ const Value t31066 = c2_18455; invoke(t31066, NM(188), SITE(20254), nullptr, uint32_t(0)); });
}
}
if ((less(white2_18463, Value(0.4), 2) && less(m3_18466, Value(6.0), 1))) {
{
(void)({ const Value t31067 = c2_18455; invoke(t31067, NM(186), SITE(20255), nullptr, uint32_t(0)); });
(void)f1906(0.8, 1050.0, 0.5, Value(function(w1912, "", 3, {sd_18476, c2_18455, m3_18466, PX_18459, z_18465, PY_18460, world_18461}, 2)), a2_18467, b_18468, sd_18476, top3_18469, q2_18453);
(void)({ const Value t31070 = ({ const Value t31068[] = {({ const Value t31069[] = {col_18470, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc17_18457, undefined, t31069, uint32_t(3)); }), Value((0.6 * num(crisp_18473)))}; call(css12_18456, undefined, t31068, uint32_t(2)); }); set(c2_18455, NM(185), t31070, SITE(20256)); t31070; });
(void)({ const double t31071 = Jmax(0.7, (0.045 * num(m3_18466))); set(c2_18455, NM(189), Value(t31071), SITE(20257)); t31071; });
(void)({ const Value t31072 = c2_18455; invoke(t31072, NM(190), SITE(20258), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31073 = c2_18455; invoke(t31073, NM(186), SITE(20259), nullptr, uint32_t(0)); });
(void)f1906(2.3, 1060.0, 0.42, Value(function(w1913, "", 3, {sd_18476, c2_18455, m3_18466, PX_18459, z_18465, PY_18460, world_18461}, 2)), a2_18467, b_18468, sd_18476, top3_18469, q2_18453);
(void)({ const Value t31076 = ({ const Value t31074[] = {({ const Value t31075[] = {ground5_18471, G.BLACK6_1881, Value(0.12)}; call(mixc17_18457, undefined, t31075, uint32_t(3)); }), Value((0.9 * num(crisp_18473)))}; call(css12_18456, undefined, t31074, uint32_t(2)); }); set(c2_18455, NM(27), t31076, SITE(20260)); t31076; });
(void)({ const Value t31077 = c2_18455; invoke(t31077, NM(188), SITE(20261), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_18463, Value(0.4), 1)) {
{
(void)({ const Value t31078 = c2_18455; invoke(t31078, NM(186), SITE(20262), nullptr, uint32_t(0)); });
{ double e_18660 = (-9.0);
for (; (e_18660 < 14.0); (e_18660 = (e_18660 + 1.0))) {
{
double base10_18661 = (soil_18475 ? (0.6 + ((e_18660 + 9.0) * 1.5)) : ({ double t31081 = (e_18660 * 1.35); (t31081 + (0.7 * num(({ const Value t31080[] = {get(q2_18453, NM(148), SITE(20263)), Value(e_18660)}; call(G.hash_260, undefined, t31080, uint32_t(2)); })))); })); double th2_18662 = ((0.12 + (0.26 * num(({ const Value t31082[] = {get(q2_18453, NM(148), SITE(20264)), Value(e_18660), Value(3.0)}; call(G.hash_260, undefined, t31082, uint32_t(3)); })))) * num(white2_18463));
if ((soil_18475 && (base10_18661 > high4_18481))) {
break;
}
Value run9_18664 = Value(array()); double was_18665 = 0.0; Value last4_18666 = null;
for (Walk t31083(pts3_18464); t31083.next();) { Value p_18673 = t31083.now();
{
Value X_18674 = element(p_18673, 3.0); double on13_18675 = (num(({ const Value t31084[] = {sd_18476, Value((996.0 + double(i32(e_18660) & i32(3.0)))), Value(({ double t31085 = (num(X_18674) / (soil_18475 ? 2.4 : 5.0)); (t31085 + (e_18660 * 3.0)); }))}; call(G.noise_261, undefined, t31084, uint32_t(3)); })) - (soil_18475 ? 0.42 : (-0.06))); double y_18676 = ({ Value t31090 = element(p_18673, 1.0); (num(t31090) - (({ double t31089 = (base10_18661 + ((num(X_18674) - mid5_18479) * num(dip2_18478))); (t31089 + (soil_18475 ? (1.1 * num(({ const Value t31086[] = {sd_18476, Value((1070.0 + double(i32(e_18660) & i32(7.0)))), Value((num(X_18674) / 4.0))}; call(G.noise_261, undefined, t31086, uint32_t(3)); }))) : (0.5 * num(({ const Value t31087[] = {sd_18476, Value(995.0), Value(({ double t31088 = (num(X_18674) / 14.0); (t31088 + (e_18660 * 0.3)); }))}; call(G.noise_261, undefined, t31087, uint32_t(3)); }))))); }) * num(m3_18466))); });
if (truthy(({ const Value t31091 = last4_18666; !truthy(t31091) ? t31091 : Value(!((on13_18675 > 0.0) == (was_18665 > 0.0))); }))) {
{
double u_18677 = ({ double t31092 = was_18665; (t31092 / (was_18665 - on13_18675)); });
(void)({ const Value t31093 = run9_18664; ({ const Value t31094[] = {listed({({ const Value t31095[] = {element(last4_18666, 0.0), element(p_18673, 0.0), Value(u_18677)}; call(G.mix3_257, undefined, t31095, uint32_t(3)); }), ({ const Value t31096[] = {element(last4_18666, 1.0), Value(y_18676), Value(u_18677)}; call(G.mix3_257, undefined, t31096, uint32_t(3)); }), Value(0.0)})}; invoke(t31093, NM(2), SITE(20265), t31094, uint32_t(1)); }); });
if ((on13_18675 <= 0.0)) {
{
(void)f1914(run9_18664, c2_18455);
(void)(run9_18664 = Value(array()));
}
}
}
}
if ((on13_18675 > 0.0)) {
(void)({ const Value t31097 = run9_18664; ({ const Value t31098[] = {listed({element(p_18673, 0.0), Value(y_18676), Value(({ double t31100 = (th2_18662 * num(m3_18466)); (t31100 * num(({ const Value t31099[] = {Value(on13_18675), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t31099, uint32_t(3)); }))); }))})}; invoke(t31097, NM(2), SITE(20266), t31098, uint32_t(1)); }); });
}
(void)(was_18665 = on13_18675);
(void)(last4_18666 = listed({element(p_18673, 0.0), Value(y_18676)}));
}
}
(void)f1914(run9_18664, c2_18455);
}
} }
(void)({ const Value t31102 = ({ const Value t31101[] = {sno_18472, Value(0.85)}; call(css12_18456, undefined, t31101, uint32_t(2)); }); set(c2_18455, NM(27), t31102, SITE(20267)); t31102; });
(void)({ const Value t31103 = c2_18455; invoke(t31103, NM(188), SITE(20268), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t31104 = c2_18455; invoke(t31104, NM(186), SITE(20269), nullptr, uint32_t(0)); });
(void)({ const Value t31105 = c2_18455; ({ const Value t31106[] = {x02_18484, Value((yb_18483 + 4.0))}; invoke(t31105, NM(193), SITE(20270), t31106, uint32_t(2)); }); });
for (Walk t31107(pts3_18464); t31107.next();) { Value p_18680 = t31107.now();
(void)({ const Value t31108 = c2_18455; ({ const Value t31109[] = {element(p_18680, 0.0), Value(({ Value t31111 = element(p_18680, 1.0); (num(t31111) - ({ Value t31110 = element(p_18680, 2.0); Jmin(num(t31110), (f1916(element(p_18680, 3.0), sd_18476) * num(m3_18466))); })); }))}; invoke(t31108, NM(192), SITE(20271), t31109, uint32_t(2)); }); });
}
(void)({ const Value t31112 = c2_18455; ({ const Value t31113[] = {x12_18485, Value((yb_18483 + 4.0))}; invoke(t31112, NM(192), SITE(20272), t31113, uint32_t(2)); }); });
(void)({ const Value t31114 = c2_18455; invoke(t31114, NM(191), SITE(20273), nullptr, uint32_t(0)); });
(void)({ const Value t31117 = ({ const Value t31115[] = {(less(white2_18463, Value(0.4), 1) ? sno_18472 : ({ const Value t31116[] = {col_18470, G.BLACK6_1881, Value(0.18)}; call(mixc17_18457, undefined, t31116, uint32_t(3)); })), Value((less(white2_18463, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_18456, undefined, t31115, uint32_t(2)); }); set(c2_18455, NM(27), t31117, SITE(20274)); t31117; });
(void)({ const Value t31118 = c2_18455; invoke(t31118, NM(188), SITE(20275), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 55794
Value w1924(const Call& c) { (void)c;   const Value c2_18686 = c.fn->held_()[0];  Value p_18781 = c[0]; Value x_18782 = c[1]; Value y_18783 = c[2]; Value k_18784 = c[3]; 
if (equal(get(p_18781, NM(87), SITE(20418)), TX(1845))) {
(void)f1923(p_18781, x_18782, y_18783, k_18784, ((-0.08) * num(k_18784)), 1.06, c2_18686);
}
return undefined;
}
// stones 55800
Value f1926(Value p_18789, Value x_18790, Value y_18791, Value k_18792, double top3_18793, Value c2_18686) { Globals& G = *now_; 
double N8_18794 = (1.0 + double(i32((num(get(p_18789, NM(387), SITE(20420))) * 3.0)) | i32(0.0)));
{ double e_18795 = 0.0;
for (; (e_18795 < N8_18794); (e_18795 = (e_18795 + 1.0))) {
{
double r_18796 = ((0.14 + (0.34 * Jpow(num(({ const Value t31417[] = {get(p_18789, NM(148), SITE(20421)), Value((41.0 + e_18795))}; call(G.hash_260, undefined, t31417, uint32_t(2)); })), 2.0))) * num(k_18792)); Value X_18797 = add(x_18790, Value((((num(({ const Value t31418[] = {get(p_18789, NM(148), SITE(20422)), Value((44.0 + e_18795))}; call(G.hash_260, undefined, t31418, uint32_t(2)); })) - 0.5) * 2.4) * num(k_18792)))); Value Y_18798 = add(y_18791, Value((((num(({ const Value t31419[] = {get(p_18789, NM(148), SITE(20423)), Value((47.0 + e_18795))}; call(G.hash_260, undefined, t31419, uint32_t(2)); })) - 0.5) * 0.5) * num(k_18792))));
if ((r_18796 < 0.7)) {
continue;
}
if (truthy(top3_18793)) {
{
(void)({ const Value t31420 = c2_18686; ({ const Value t31421[] = {Value((num(X_18797) - (r_18796 * 0.8))), Value((num(Y_18798) - (r_18796 * 0.5)))}; invoke(t31420, NM(193), SITE(20424), t31421, uint32_t(2)); }); });
(void)({ const Value t31422 = c2_18686; ({ const Value t31423[] = {Value((num(X_18797) - (r_18796 * 0.25))), Value((num(Y_18798) - (r_18796 * 1.02)))}; invoke(t31422, NM(192), SITE(20425), t31423, uint32_t(2)); }); });
(void)({ const Value t31424 = c2_18686; ({ const Value t31425[] = {add(X_18797, Value((r_18796 * 0.55))), Value((num(Y_18798) - (r_18796 * 0.86)))}; invoke(t31424, NM(192), SITE(20426), t31425, uint32_t(2)); }); });
(void)({ const Value t31426 = c2_18686; ({ const Value t31427[] = {add(X_18797, Value((r_18796 * 0.75))), Value((num(Y_18798) - (r_18796 * 0.5)))}; invoke(t31426, NM(192), SITE(20427), t31427, uint32_t(2)); }); });
(void)({ const Value t31428 = c2_18686; invoke(t31428, NM(191), SITE(20428), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t31429 = c2_18686; ({ const Value t31430[] = {Value((num(X_18797) - r_18796)), Y_18798}; invoke(t31429, NM(193), SITE(20429), t31430, uint32_t(2)); }); });
(void)({ const Value t31431 = c2_18686; ({ const Value t31432[] = {Value((num(X_18797) - (r_18796 * 0.85))), Value((num(Y_18798) - (r_18796 * 0.6)))}; invoke(t31431, NM(192), SITE(20430), t31432, uint32_t(2)); }); });
(void)({ const Value t31433 = c2_18686; ({ const Value t31434[] = {Value((num(X_18797) - (r_18796 * 0.25))), Value((num(Y_18798) - (r_18796 * 1.05)))}; invoke(t31433, NM(192), SITE(20431), t31434, uint32_t(2)); }); });
(void)({ const Value t31435 = c2_18686; ({ const Value t31436[] = {add(X_18797, Value((r_18796 * 0.6))), Value((num(Y_18798) - (r_18796 * 0.9)))}; invoke(t31435, NM(192), SITE(20432), t31436, uint32_t(2)); }); });
(void)({ const Value t31437 = c2_18686; ({ const Value t31438[] = {add(X_18797, Value((r_18796 * 1.05))), Value((num(Y_18798) - (r_18796 * 0.3)))}; invoke(t31437, NM(192), SITE(20433), t31438, uint32_t(2)); }); });
(void)({ const Value t31439 = c2_18686; ({ const Value t31440[] = {add(X_18797, Value((r_18796 * 0.95))), add(Y_18798, Value((r_18796 * 0.05)))}; invoke(t31439, NM(192), SITE(20434), t31440, uint32_t(2)); }); });
(void)({ const Value t31441 = c2_18686; invoke(t31441, NM(191), SITE(20435), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 56264
Value w1957(const Call& c) { (void)c;   const Value z_18969 = c.fn->held_()[0]; const Value e_18968 = c.fn->held_()[1];  Value X_18971 = c[0]; 
return add(add(({ const Value t31745[] = {X_18971}; call(z_18969, undefined, t31745, uint32_t(1)); }), e_18968), Value(0.3));
}
// tailGlow 57549
Value f2076(Value K_19887, double x_19888, double y_19889, double m3_19890, Value a2_19891, Value wet7_19892) { if (missing(wet7_19892)) wet7_19892 = Value(0.0); 
const Value t33335 = K_19887; needObject(t33335); Value c2_19893 = get(t33335, NM(167), SITE(21479)); Value css12_19894 = get(t33335, NM(268), SITE(21480)); Value RED20_19895 = get(t33335, NM(1372), SITE(21481)); Value glare2_19896 = get(t33335, NM(1371), SITE(21482)); double A3_19897 = (num(a2_19891) * (0.1 + (0.34 * num(glare2_19896)))); double R5_19898 = ((2.6 + (2.2 * num(wet7_19892))) * m3_19890);
(void)({ const Value t33336 = c2_19893; invoke(t33336, NM(35), SITE(21483), nullptr, uint32_t(0)); });
(void)({ const Value t33337 = c2_19893; ({ const Value t33338[] = {Value((x_19888 - (0.35 * R5_19898))), Value((y_19889 + (0.05 * m3_19890)))}; invoke(t33337, NM(207), SITE(21484), t33338, uint32_t(2)); }); });
(void)({ const Value t33339 = c2_19893; ({ const Value t33340[] = {Value(1.0), Value(0.2)}; invoke(t33339, NM(182), SITE(21485), t33340, uint32_t(2)); }); });
Value g_19899 = ({ const Value t33341 = c2_19893; ({ const Value t33342[] = {Value((0.3 * R5_19898)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R5_19898)}; invoke(t33341, NM(44), SITE(21486), t33342, uint32_t(6)); }); });
(void)({ const Value t33343 = g_19899; ({ const Value t33344[] = {Value(0.0), ({ const Value t33345[] = {RED20_19895, Value(A3_19897)}; call(css12_19894, undefined, t33345, uint32_t(2)); })}; invoke(t33343, NM(45), SITE(21487), t33344, uint32_t(2)); }); });
(void)({ const Value t33346 = g_19899; ({ const Value t33347[] = {Value(0.4), ({ const Value t33348[] = {RED20_19895, Value((A3_19897 * 0.38))}; call(css12_19894, undefined, t33348, uint32_t(2)); })}; invoke(t33346, NM(45), SITE(21488), t33347, uint32_t(2)); }); });
(void)({ const Value t33349 = g_19899; ({ const Value t33350[] = {Value(1.0), ({ const Value t33351[] = {RED20_19895, Value(0.0)}; call(css12_19894, undefined, t33351, uint32_t(2)); })}; invoke(t33349, NM(45), SITE(21489), t33350, uint32_t(2)); }); });
(void)({ const Value t33352 = g_19899; set(c2_19893, NM(27), t33352, SITE(21490)); t33352; });
(void)({ const Value t33353 = c2_19893; invoke(t33353, NM(186), SITE(21491), nullptr, uint32_t(0)); });
(void)({ const Value t33354 = c2_19893; ({ const Value t33355[] = {Value(0.0), Value(0.0), Value(R5_19898), Value(0.0), Value(7.0)}; invoke(t33354, NM(202), SITE(21492), t33355, uint32_t(5)); }); });
(void)({ const Value t33356 = c2_19893; invoke(t33356, NM(188), SITE(21493), nullptr, uint32_t(0)); });
(void)({ const Value t33357 = c2_19893; invoke(t33357, NM(40), SITE(21494), nullptr, uint32_t(0)); });
(void)({ Value t33358 = made(SHAPE(373), {c2_19893, css12_19894, Value((0.16 + (0.84 * num(get(K_19887, NM(1144), SITE(21495))))))}); double t33359 = ((1.2 + (1.6 * num(get(K_19887, NM(1144), SITE(21496))))) * m3_19890); f2073(t33358, Value(x_19888), (y_19889 - (0.7 * m3_19890)), t33359, RED20_19895, (num(a2_19891) * (0.35 + (0.6 * num(glare2_19896))))); });
return undefined;
}
// cirrus 58675
Value f2090(Value deg_20264, Value tan_20265, Box* time_19950, Value st4_19938, Box* k_19955, Box* dz_19948, Box* f3_19956, Box* s2_19958, Box* carX_19966, Value box10_19936, Box* right_19970, Value world_19937, Box* L3_19992, Box* PX_19971, Box* yh_19968, Box* c2_19935, Box* here3_19963) { Globals& G = *now_; 
double z_20266 = 34000.0; double G17_20267 = 9000.0; double drift2_20268 = ({ double t34896 = (num(time_19950->v) * 9.0); (t34896 + (num(get(st4_19938, NM(160), SITE(22622))) * 14000.0)); }); double more8_20269 = (2.0 + std::ceil(((({ double t34897 = ((210.0 * num(k_19955->v)) / 11.0); (t34897 * num(add(Value(z_20266), dz_19948->v))); }) / num(f3_19956->v)) / G17_20267))); double a2_20270 = (std::floor((({ Value t34899 = add(s2_19958->v, Value(drift2_20268)); (num(t34899) - (({ double t34898 = (num(carX_19966->v) - num(get(box10_19936, NM(7), SITE(22623)))); (t34898 * num(add(Value(z_20266), dz_19948->v))); }) / num(f3_19956->v))); }) / G17_20267)) - more8_20269); double b_20271 = (std::ceil((num(({ Value t34901 = add(s2_19958->v, Value(drift2_20268)); add(t34901, Value((({ double t34900 = (num(right_19970->v) - num(carX_19966->v)); (t34900 * num(add(Value(z_20266), dz_19948->v))); }) / num(f3_19956->v)))); })) / G17_20267)) + more8_20269); double lean5_20272 = (0.06 + (0.1 * num(({ const Value t34902[] = {get(world_19937, NM(144), SITE(22624)), Value(920.0), Value(std::floor((num(get(st4_19938, NM(160), SITE(22625))) / 24.0)))}; call(G.hash_260, undefined, t34902, uint32_t(3)); }))));
{ Box* i_20273 = box(Value(a2_20270));
for (bool t34903 = false;; t34903 = true) { if (t34903) { i_20273 = box(i_20273->v); (i_20273->v = Value((num(i_20273->v) + 1.0)));
 } if (!less(i_20273->v, Value(b_20271), 2)) break;
{ Box* j_20274 = box(Value(0.0));
for (bool t34904 = false;; t34904 = true) { if (t34904) { j_20274 = box(j_20274->v); (j_20274->v = Value((num(j_20274->v) + 1.0)));
 } if (!less(j_20274->v, Value(4.0), 0)) break;
{
Value come_20276 = ({ const Value t34905[] = {Value((({ double t34906 = (num(get(L3_19992->v, NM(460), SITE(22626))) * 1.1); (t34906 - num(f2091(0.0, world_19937, i_20273, j_20274))); }) / 0.25))}; call(G.clamp4_256, undefined, t34905, uint32_t(1)); });
if (less(come_20276, Value(0.0), 2)) {
continue;
}
Value X_20277 = f2365(Value(((num(({ Value t34907 = i_20273->v; add(t34907, f2091(1.0, world_19937, i_20273, j_20274)); })) * G17_20267) - drift2_20268)), Value(z_20266), carX_19966, s2_19958, f3_19956, dz_19948); double Y2_20278 = (num(yh_19968->v) - ({ double t34908 = (num(yh_19968->v) - num(get(box10_19936, NM(8), SITE(22627)))); (t34908 * (0.34 + (0.62 * num(f2091(2.0, world_19937, i_20273, j_20274))))); })); double W9_20279 = (((60.0 + (150.0 * num(f2091(3.0, world_19937, i_20273, j_20274)))) * num(k_19955->v)) / 11.0);
if ((({ Value t34909 = add(X_20277, Value(W9_20279)); less(t34909, get(box10_19936, NM(7), SITE(22628)), 0); }) || less(Value((num(X_20277) - W9_20279)), right_19970->v, 1))) {
continue;
}
const Value t34915 = listOf(({ const Value t34910 = L3_19992->v; ({ const Value t34911[] = {({ const Value t34912[] = {({ const Value t34913[] = {X_20277, get(box10_19936, NM(7), SITE(22629)), right_19970->v}; call(G.clamp4_256, undefined, t34913, uint32_t(3)); })}; call(tan_20265, undefined, t34912, uint32_t(1)); }), ({ const Value t34914[] = {Value(Y2_20278)}; call(deg_20264, undefined, t34914, uint32_t(1)); }), Value(1.0)}; invoke(t34910, NM(213), SITE(22630), t34911, uint32_t(3)); }); })); Value rim4_20280 = element(t34915, 1.0); Value g_20281 = ({ const Value t34916 = c2_19935->v; ({ const Value t34917[] = {Value((num(X_20277) - W9_20279)), Value(0.0), add(X_20277, Value(W9_20279)), Value(0.0)}; invoke(t34916, NM(300), SITE(22631), t34917, uint32_t(4)); }); }); double A4_20282 = ({ double t34923 = ({ double t34920 = ({ double t34919 = ({ double t34918 = (0.2 * num(come_20276)); (t34918 * (0.5 + (0.5 * num(f2091(4.0, world_19937, i_20273, j_20274))))); }); (t34919 * (1.0 - (0.6 * num(get(L3_19992->v, NM(357), SITE(22632)))))); }); (t34920 * (1.0 - num(get(L3_19992->v, NM(1187), SITE(22633))))); }); (t34923 * (1.0 - num(({ const Value t34921[] = {({ const Value t34922 = get(here3_19963->v, NM(216), SITE(22634)); truthy(t34922) ? t34922 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t34921, uint32_t(3)); })))); });
(void)({ const Value t34924 = g_20281; ({ const Value t34925[] = {Value(0.0), ({ const Value t34926[] = {rim4_20280, Value(0.0)}; call(G.css2_1915, undefined, t34926, uint32_t(2)); })}; invoke(t34924, NM(45), SITE(22635), t34925, uint32_t(2)); }); });
(void)({ const Value t34927 = g_20281; ({ const Value t34928[] = {Value(0.35), ({ const Value t34929[] = {rim4_20280, Value(A4_20282)}; call(G.css2_1915, undefined, t34929, uint32_t(2)); })}; invoke(t34927, NM(45), SITE(22636), t34928, uint32_t(2)); }); });
(void)({ const Value t34930 = g_20281; ({ const Value t34931[] = {Value(0.6), ({ const Value t34932[] = {rim4_20280, Value((A4_20282 * 0.7))}; call(G.css2_1915, undefined, t34932, uint32_t(2)); })}; invoke(t34930, NM(45), SITE(22637), t34931, uint32_t(2)); }); });
(void)({ const Value t34933 = g_20281; ({ const Value t34934[] = {Value(1.0), ({ const Value t34935[] = {rim4_20280, Value(0.0)}; call(G.css2_1915, undefined, t34935, uint32_t(2)); })}; invoke(t34933, NM(45), SITE(22638), t34934, uint32_t(2)); }); });
(void)({ const Value t34936 = g_20281; set(c2_19935->v, NM(185), t34936, SITE(22639)); t34936; });
{ double e_20284 = 0.0;
for (; (e_20284 < 4.0); (e_20284 = (e_20284 + 1.0))) {
{
double o_20285 = ((({ double t34938 = (e_20284 - 1.5); (t34938 * (1.6 + (3.0 * num(f2091(5.0, world_19937, i_20273, j_20274))))); }) * num(k_19955->v)) / 14.0); double h0_20286 = ((W9_20279 * lean5_20272) * (0.6 + (0.8 * num(({ const Value t34939[] = {get(world_19937, NM(144), SITE(22640)), Value(928.0), ({ double t34940 = (num(i_20273->v) * 9.0); add(Value(t34940), j_20274->v); }), Value(e_20284)}; call(G.hash_260, undefined, t34939, uint32_t(4)); })))));
(void)({ Value t34944 = c2_19935->v; ({ const double t34943 = (((0.7 + (1.7 * num(({ const Value t34941[] = {get(world_19937, NM(144), SITE(22641)), Value(929.0), ({ double t34942 = (num(i_20273->v) * 9.0); add(Value(t34942), j_20274->v); }), Value(e_20284)}; call(G.hash_260, undefined, t34941, uint32_t(4)); })))) * num(k_19955->v)) / 14.0); set(t34944, NM(189), Value(t34943), SITE(22642)); t34943; }); });
(void)({ const Value t34945 = c2_19935->v; invoke(t34945, NM(186), SITE(22643), nullptr, uint32_t(0)); });
(void)({ const Value t34946 = c2_19935->v; ({ const Value t34947[] = {Value((num(X_20277) - W9_20279)), Value(((Y2_20278 + (o_20285 * 0.5)) + (h0_20286 * 0.4)))}; invoke(t34946, NM(193), SITE(22644), t34947, uint32_t(2)); }); });
(void)({ const Value t34948 = c2_19935->v; ({ const Value t34949[] = {Value((num(X_20277) - (W9_20279 * 0.1))), Value((Y2_20278 + o_20285)), add(X_20277, Value(W9_20279)), Value(((Y2_20278 + (o_20285 * 1.7)) - h0_20286))}; invoke(t34948, NM(248), SITE(22645), t34949, uint32_t(4)); }); });
(void)({ const Value t34950 = c2_19935->v; invoke(t34950, NM(190), SITE(22646), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// function 59264
Value w2110(const Call& c) { (void)c;   const double lit7_20392 = num(c.fn->held_()[0]); const Value dark5_20426 = c.fn->held_()[1];  Value v2_20443 = c[0]; 
return Value(({ double t35306 = (num(v2_20443) * lit7_20392); (t35306 * (truthy(dark5_20426) ? 0.8 : 1.12)); }));
}
// down5 59367
Value f2120(Value j_20538, double u_20539, double i0_20462, double dx_20461, Value way3_20513, Value from3_20468, Value world_19937, double n3_20459, Value x02_20464, Box* SP_20037, Box* PX_19971, Value z2_20476, Value Y2_20465, Box* PY_19972, Value R5_20469, Box* land2_19953, Box* f3_19956, Value z_20460, Value R22_20478, double dx2_20477, double G17_20520, Box* carX_19966, Box* s2_19958, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double X_20540 = (num(add(Value(i0_20462), j_20538)) * dx_20461); Value own10_20541 = ({ const Value t35514[] = {Value(f2117(X_20540, j_20538, way3_20513, R5_20469, land2_19953, n3_20459, f3_19956, i0_20462, dx_20461, z_20460, z2_20476, R22_20478, dx2_20477, world_19937)), Value(0.12), Value((num(from3_20468) * 0.8))}; call(G.ease_259, undefined, t35514, uint32_t(3)); }); double k2_20542 = ({ double t35517 = ({ double t35515 = (u_20539 * num(own10_20541)); (t35515 * (0.62 + (0.38 * num(f2119(X_20540, G17_20520, way3_20513, R5_20469, land2_19953, n3_20459, f3_19956, dx_20461, z_20460, z2_20476, R22_20478, dx2_20477, world_19937))))); }); (t35517 * (1.0 + (0.22 * num(({ const Value t35516[] = {get(world_19937, NM(144), SITE(22927)), Value((1747.0 + n3_20459)), Value((X_20540 / 7.0))}; call(G.noise_261, undefined, t35516, uint32_t(3)); }))))); });
return listed({({ const Value t35518[] = {add(x02_20464, Value((num(j_20538) * num(SP_20037->v)))), f2365(Value(X_20540), z2_20476, carX_19966, s2_19958, f3_19956, dz_19948), Value(k2_20542)}; call(G.mix3_257, undefined, t35518, uint32_t(3)); }), ({ const Value t35519[] = {element(Y2_20465, j_20538), Value(({ Value t35520 = element(Y2_20465, j_20538); Jmax(num(t35520), f2366(f2114(X_20540, R22_20478, land2_19953, n3_20459, f3_19956, dx2_20477, world_19937), z2_20476, yh_19968, H0_19965, f3_19956, dz_19948)); })), Value(k2_20542)}; call(G.mix3_257, undefined, t35519, uint32_t(3)); })});
}
// foam 59683
double f2151(double i_20766, Value world_19937, double n3_20741, double i0_20744, Box* time_19950, Value z_20742) { Globals& G = *now_; 
return ({ Value t35975 = ({ const Value t35971[] = {Value(({ double t35973 = (0.35 + (0.9 * num(({ const Value t35972[] = {get(world_19937, NM(144), SITE(23149)), Value((759.0 + n3_20741)), Value(((i0_20744 + i_20766) * 0.83))}; call(G.noise_261, undefined, t35972, uint32_t(3)); })))); (t35973 + (0.35 * std::sin(((num(time_19950->v) * 0.8) + ((i0_20744 + i_20766) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_256, undefined, t35971, uint32_t(3)); }); (num(t35975) * num(({ const Value t35974[] = {Value((1500.0 / num(z_20742))), Value(0.5), Value(1.5)}; call(G.clamp4_256, undefined, t35974, uint32_t(3)); }))); });
}
// function 60250
Value w2202(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36884 = c2_19935->v; invoke(t36884, NM(188), SITE(23678), nullptr, uint32_t(0)); });
}
// animal 61090
Value f2249(Value k2_21536, Value X_21537, Value z_21538, Value o_21539, Box* note2_20040, Box* c2_19935, Box* PX_19971, Value box10_19936, Box* right_19970, Box* f3_19956, Box* dz_19948, Box* PY_19972, Value world_19937, Box* land2_19953, Box* tone3_20035, Box* L3_19992, Box* airy2_20033, Box* time_19950, Box* line9_20031, Box* WX_19993, Box* here3_19963, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* white2_19986, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
if (truthy(note2_20040->v)) {
return ({ ({ const Value t38162 = note2_20040->v; ({ const Value t38163[] = {listed({k2_21536, X_21537, z_21538, o_21539, get(c2_19935->v, NM(30), SITE(24421))})}; invoke(t38162, NM(2), SITE(24422), t38163, uint32_t(1)); }); }); undefined; });
}
Value x_21540 = f2365(X_21537, z_21538, carX_19966, s2_19958, f3_19956, dz_19948);
if ((less(x_21540, Value((num(get(box10_19936, NM(7), SITE(24423))) - 40.0)), 0) || less(x_21540, add(right_19970->v, Value(40.0)), 1))) {
return undefined;
}
double m3_21541 = ({ double t38164 = (num(f3_19956->v) / num(add(z_21538, dz_19948->v))); (t38164 * num(get(G.FINE_1228, NM(270), SITE(24424)))); }); Value y_21542 = ({ const Value t38170 = get(o_21539, NM(8), SITE(24425)); !t38170.none() ? t38170 : Value(({ double t38169 = f2366((less(z_21538, Value(52.0), 0) ? ({ const Value t38165 = world_19937; ({ const Value t38166[] = {X_21537}; invoke(t38165, NM(42), SITE(24426), t38166, uint32_t(1)); }); }) : ({ const Value t38167 = land2_19953->v; ({ const Value t38168[] = {X_21537, z_21538}; invoke(t38167, NM(54), SITE(24427), t38168, uint32_t(2)); }); })), z_21538, yh_19968, H0_19965, f3_19956, dz_19948); (t38169 + (less(z_21538, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_21543 = Value(function(w2250, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_20035), 0), z_21538, Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)); double far7_21544 = f2384(z_21538, st4_19938, here3_19963); Value B14_21545 = ({ const Value t38174 = ({ Value t38172; t38172 = ({ const Value t38173 = get(get(world_19937, NM(79), SITE(24428)), NM(1158), SITE(24429)); if (t38173.none()) goto L38171; element(t38173, k2_21536); }); L38171: t38172; }); truthy(t38174) ? t38174 : element(G.BEASTS_1317, k2_21536); });
if (less(get(L3_19992->v, NM(297), SITE(24430)), Value(0.05), 1)) {
{
(void)({ Value t38177 = c2_19935->v; ({ const Value t38176 = ({ const Value t38175[] = {G.BLACK7_1994, Value((0.28 * num(get(L3_19992->v, NM(297), SITE(24431)))))}; call(G.css2_1915, undefined, t38175, uint32_t(2)); }); set(t38177, NM(27), t38176, SITE(24432)); t38176; }); });
(void)({ const Value t38178 = c2_19935->v; invoke(t38178, NM(186), SITE(24433), nullptr, uint32_t(0)); });
(void)({ const Value t38179 = c2_19935->v; ({ const Value t38180[] = {x_21540, y_21542, Value((({ Value t38183 = ({ const Value t38181 = get(B14_21545, NM(331), SITE(24434)); truthy(t38181) ? t38181 : Value((less(get(B14_21545, NM(460), SITE(24435)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t38183) * num(({ const Value t38182 = get(o_21539, NM(87), SITE(24436)); truthy(t38182) ? t38182 : Value(1.0); }))); }) * m3_21541)), Value(Jmax(0.9, (0.09 * m3_21541))), Value(0.0), Value(0.0), Value(G.TAU34_1978)}; invoke(t38179, NM(187), SITE(24437), t38180, uint32_t(7)); }); });
(void)({ const Value t38184 = c2_19935->v; invoke(t38184, NM(188), SITE(24438), nullptr, uint32_t(0)); });
}
}
Value g_21546 = (less(z_21538, Value(52.0), 0) ? Value(0.0) : ({ const Value t38185[] = {Value((({ Value t38190 = ({ const Value t38186 = land2_19953->v; ({ const Value t38187[] = {add(X_21537, Value(1.5)), z_21538}; invoke(t38186, NM(54), SITE(24439), t38187, uint32_t(2)); }); }); (num(t38190) - num(({ const Value t38188 = land2_19953->v; ({ const Value t38189[] = {Value((num(X_21537) - 1.5)), z_21538}; invoke(t38188, NM(54), SITE(24440), t38189, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_256, undefined, t38185, uint32_t(3)); }));
if (truthy(get(B14_21545, NM(339), SITE(24441)))) {
return ({ const Value t38191 = B14_21545; ({ const Value t38192[] = {c2_19935->v, x_21540, y_21542, Value(m3_21541), ({ Obj* t38193 = object(6); copyInto(t38193, o_21539); t38193->put(NM(161), time_19950->v); t38193->put(NM(196), Value((std::atan(num(g_21546)) * 0.5))); t38193->put(NM(318), Value(function(w2251, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_20035), 0), z_21538, Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2))); t38193->put(NM(49), ({ const Value t38194[] = {line9_20031->v, Value(((0.6 - (0.1 * num(get(L3_19992->v, NM(298), SITE(24442))))) * (1.0 - far7_21544)))}; call(G.css2_1915, undefined, t38194, uint32_t(2)); })); t38193->put(NM(4), Value(0.75)); Value{t38193}; })}; invoke(t38191, NM(339), SITE(24443), t38192, uint32_t(5)); }); });
}
(void)({ Value t38203 = c2_19935->v; f978(t38203, k2_21536, x_21540, y_21542, Value(m3_21541), ({ Obj* t38195 = object(13); copyInto(t38195, o_21539); t38195->put(NM(161), time_19950->v); t38195->put(NM(323), (({ Value t38196 = get(o_21539, NM(50), SITE(24444)); !equal(t38196, ({ 0.0; undefined; })); }) ? dim15_21543 : ({ 0.0; undefined; }))); t38195->put(NM(302), dim15_21543); t38195->put(NM(196), Value((std::atan(num(g_21546)) * 0.8))); t38195->put(NM(188), f2250(get(o_21539, NM(200), SITE(24445)), undefined, tone3_20035, z_21538, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38195->put(NM(346), f2250(get(o_21539, NM(200), SITE(24446)), Value(0.35), tone3_20035, z_21538, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38195->put(NM(915), ({ const Value t38197 = get(o_21539, NM(915), SITE(24447)); !truthy(t38197) ? t38197 : f2250(get(o_21539, NM(915), SITE(24448)), undefined, tone3_20035, z_21538, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); })); t38195->put(NM(671), ({ const Value t38198 = get(o_21539, NM(671), SITE(24449)); !truthy(t38198) ? t38198 : f2250(get(o_21539, NM(671), SITE(24450)), undefined, tone3_20035, z_21538, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); })); t38195->put(NM(940), ({ const Value t38199 = get(o_21539, NM(940), SITE(24451)); !truthy(t38199) ? t38199 : f2250(TX(1685), undefined, tone3_20035, z_21538, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); })); t38195->put(NM(942), f2250(({ const Value t38200 = get(o_21539, NM(942), SITE(24452)); truthy(t38200) ? t38200 : TX(820); }), undefined, tone3_20035, z_21538, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38195->put(NM(49), ({ const Value t38201[] = {({ const Value t38202[] = {line9_20031->v, f2252(get(o_21539, NM(200), SITE(24453)), L3_19992), Value(0.35)}; call(G.mixc2_1916, undefined, t38202, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_19992->v, NM(298), SITE(24454))))) * (1.0 - far7_21544)))}; call(G.css2_1915, undefined, t38201, uint32_t(2)); })); t38195->put(NM(4), Value(0.75)); Value{t38195}; })); });
if (truthy(({ const Value t38204 = WX_19993->v; !truthy(t38204) ? t38204 : Value(less(get(here3_19963->v, NM(142), SITE(24455)), Value(3.0), 0)); }))) {
(void)({ const Value t38205 = WX_19993->v; ({ const Value t38206[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), x_21540, y_21542, Value(m3_21541), ({ const Value t38207 = get(o_21539, NM(152), SITE(24456)); truthy(t38207) ? t38207 : Value(1.0); }), X_21537, B14_21545}; invoke(t38205, NM(949), SITE(24457), t38206, uint32_t(7)); }); });
}
return undefined;
}
Value w2249(const Call& c) { (void)c; Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19936 = c.fn->held_()[3]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19937 = c.fn->held_()[8]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19938 = c.fn->held_()[21]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2249(c[0], c[1], c[2], c[3], note2_20040, c2_19935, PX_19971, box10_19936, right_19970, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, airy2_20033, time_19950, line9_20031, WX_19993, here3_19963, carX_19966, s2_19958, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)); }
// function 62064
Value w2323(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22022 = c[0]; Value i_22023 = c[1]; 
return (truthy(i_22023) ? ({ const Value t39476 = c2_19935->v; ({ Arr* t39477 = array(1); spread(t39477, q2_22022); const Value t39477r = invoke(t39476, NM(192), SITE(25202), t39477->a, uint32_t(t39477->n)); keep(t39477); t39477r; }); }) : ({ const Value t39478 = c2_19935->v; ({ Arr* t39479 = array(1); spread(t39479, q2_22022); const Value t39479r = invoke(t39478, NM(193), SITE(25203), t39479->a, uint32_t(t39479->n)); keep(t39479); t39479r; }); }));
}
// function 62799
Value w2503(const Call& c) { (void)c;     Value q2_22975 = c[0]; 
return Value(less(get(q2_22975, NM(165), SITE(26340)), Value(4.0), 3));
}
// dim15 67974
Value f2638(Value q2_23926, Value css12_23914, Value mixc17_23915, Value K_23908, Value o_23912, Value L3_23916) { 
return ({ const Value t43078[] = {({ const Value t43079[] = {({ const Value t43080 = K_23908; ({ const Value t43081[] = {get(o_23912, NM(146), SITE(27523)), ({ const Value t43082 = L3_23916; ({ const Value t43083[] = {q2_23926}; invoke(t43082, NM(302), SITE(27524), t43083, uint32_t(1)); }); })}; invoke(t43080, NM(318), SITE(27525), t43081, uint32_t(2)); }); }), get(L3_23916, NM(79), SITE(27526)), Value((0.5 * (1.0 - num(get(L3_23916, NM(298), SITE(27527))))))}; call(mixc17_23915, undefined, t43079, uint32_t(3)); })}; call(css12_23914, undefined, t43078, uint32_t(1)); });
}
// tint4 74012
Value f2765(Value q2_24747, Value K_24737) { 
return ({ const Value t44935 = K_24737; ({ const Value t44936[] = {({ const Value t44937 = K_24737; ({ const Value t44938[] = {({ const Value t44939 = get(K_24737, NM(198), SITE(28639)); ({ const Value t44940[] = {({ const Value t44941 = K_24737; ({ const Value t44942[] = {q2_24747}; invoke(t44941, NM(1513), SITE(28640), t44942, uint32_t(1)); }); })}; invoke(t44939, NM(302), SITE(28641), t44940, uint32_t(1)); }); }), get(get(K_24737, NM(198), SITE(28642)), NM(79), SITE(28643)), Value(0.15)}; invoke(t44937, NM(269), SITE(28644), t44938, uint32_t(3)); }); })}; invoke(t44935, NM(268), SITE(28645), t44936, uint32_t(1)); }); });
}
Value w2765(const Call& c) { (void)c; const Value K_24737 = c.fn->held_()[0]; return Value(f2765(c[0], K_24737)); }
// sunshade 75957
Value w2822(const Call& c) { (void)c;     Value S37_25157 = c[0]; Value x_25158 = c[1]; Value col_25159 = c[2]; Value t45829 = c[3]; if (t45829.undef()) t45829 = Value(object()); const Value t45830 = t45829; needObject(t45830); Value t45831 = get(t45830, NM(209), SITE(29192)); if (t45831.undef()) t45831 = Value(2.35); Value h4_25160 = t45831; Value t45832 = get(t45830, NM(4), SITE(29193)); if (t45832.undef()) t45832 = Value(1.35); Value w_25161 = t45832; Value two8_25162 = get(t45830, NM(534), SITE(29194)); 
const Value t45833 = S37_25157; needObject(t45833); Value P16_25163 = get(t45833, NM(797), SITE(29195)); Value mat5_25164 = get(t45833, NM(275), SITE(29196));
(void)({ const Value t45834 = P16_25163; ({ const Value t45835[] = {listed({listed({listed({x_25158, Value(0.0)}), listed({x_25158, h4_25160})})}), get(S37_25157, NM(274), SITE(29197)), Value(1.3)}; invoke(t45834, NM(281), SITE(29198), t45835, uint32_t(3)); }); });
Value e_25165 = listed({listed({Value((num(x_25158) - num(w_25161))), Value((num(h4_25160) - 0.52))}), listed({Value((num(x_25158) - (num(w_25161) * 0.62))), Value((num(h4_25160) - 0.12))}), listed({x_25158, add(h4_25160, Value(0.1))}), listed({add(x_25158, Value((num(w_25161) * 0.62))), Value((num(h4_25160) - 0.12))}), listed({add(x_25158, w_25161), Value((num(h4_25160) - 0.52))}), listed({add(x_25158, Value((num(w_25161) * 0.5))), Value((num(h4_25160) - 0.44))}), listed({x_25158, Value((num(h4_25160) - 0.54))}), listed({Value((num(x_25158) - (num(w_25161) * 0.5))), Value((num(h4_25160) - 0.44))})});
(void)({ const Value t45836 = P16_25163; ({ const Value t45837[] = {e_25165, ({ const Value t45838[] = {col_25159}; call(mat5_25164, undefined, t45838, uint32_t(1)); })}; invoke(t45836, NM(280), SITE(29199), t45837, uint32_t(2)); }); });
if (truthy(two8_25162)) {
(void)({ const Value t45839 = P16_25163; ({ const Value t45840[] = {listed({listed({Value((num(x_25158) - (num(w_25161) * 0.34))), Value((num(h4_25160) - 0.48))}), listed({Value((num(x_25158) - (num(w_25161) * 0.2))), Value((num(h4_25160) - 0.02))}), listed({x_25158, add(h4_25160, Value(0.1))}), listed({add(x_25158, Value((num(w_25161) * 0.2))), Value((num(h4_25160) - 0.02))}), listed({add(x_25158, Value((num(w_25161) * 0.34))), Value((num(h4_25160) - 0.48))}), listed({x_25158, Value((num(h4_25160) - 0.54))})}), ({ const Value t45841[] = {two8_25162}; call(mat5_25164, undefined, t45841, uint32_t(1)); }), Value(false)}; invoke(t45839, NM(280), SITE(29200), t45840, uint32_t(3)); }); });
}
return undefined;
}
// r 77096
Value f2869(Value e_25481, Value sd_25470, Value n3_25456, Box* i_25474) { Globals& G = *now_; 
return ({ const Value t46463[] = {sd_25470, add(Value((1920.0 + (num(n3_25456) * 20.0))), e_25481), i_25474->v}; call(G.hash_260, undefined, t46463, uint32_t(3)); });
}
Value w2869(const Call& c) { (void)c; const Value sd_25470 = c.fn->held_()[0]; const Value n3_25456 = c.fn->held_()[1]; Box* i_25474 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2869(c[0], sd_25470, n3_25456, i_25474)); }
// tar 77450
Value f2911(Value K_25789) { Globals& G = *now_; 
const Value t47090 = K_25789; needObject(t47090); Value c2_25790 = get(t47090, NM(167), SITE(29969)); Value L3_25791 = get(t47090, NM(198), SITE(29970)); Value css12_25792 = get(t47090, NM(268), SITE(29971)); Value mixc17_25793 = get(t47090, NM(269), SITE(29972)); Value world_25794 = get(t47090, NM(157), SITE(29973)); Value PX_25795 = get(t47090, NM(328), SITE(29974)); Value PY_25796 = get(t47090, NM(329), SITE(29975)); Value X02_25797 = get(t47090, NM(155), SITE(29976)); Value X12_25798 = get(t47090, NM(156), SITE(29977)); Value FARS2_25799 = get(t47090, NM(1512), SITE(29978)); Value f3_25800 = get(t47090, NM(208), SITE(29979)); Value dz_25801 = get(t47090, NM(319), SITE(29980)); Value here3_25802 = get(t47090, NM(158), SITE(29981)); Value sd_25803 = get(world_25794, NM(144), SITE(29982));
if (truthy(get(here3_25802, NM(487), SITE(29983)))) {
return undefined;
}
Value b0_25805 = f2912(get(K_25789, NM(78), SITE(29984)), world_25794);
if (less(b0_25805, Value(0.05), 0)) {
return undefined;
}
Value fast_25806 = ({ const Value t47091[] = {Value((num(get(K_25789, NM(403), SITE(29985))) / 1.3))}; call(G.clamp4_256, undefined, t47091, uint32_t(1)); }); double calm2_25807 = (1.0 - (0.8 * num(fast_25806))); double sm_25808 = (num(get(K_25789, NM(403), SITE(29986))) * 0.45); Value wet7_25810 = get(here3_25802, NM(525), SITE(29987));
if (less(b0_25805, Value(0.25), 1)) {
for (Walk t47092(listed({listed({add(FARS2_25799, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t47092.next();) { const Value t47093 = listOf(t47092.now()); Value z_25814 = element(t47093, 0.0); Value dir_25815 = element(t47093, 1.0); Value w_25816 = element(t47093, 2.0);
{
if (less(FARS2_25799, Value(40.0), 1)) {
break;
}
Value a2_25817 = Value(array()); double n0_25818 = std::floor((num(X02_25797) / 1.1)); double n12_25819 = std::ceil((num(X12_25798) / 1.1));
(void)({ const Value t47094 = c2_25790; invoke(t47094, NM(186), SITE(29988), nullptr, uint32_t(0)); });
{ double i_25820 = n0_25818;
for (; (i_25820 <= n12_25819); (i_25820 = (i_25820 + 1.0))) {
{
double X_25821 = (i_25820 * 1.1); double q2_25822 = (Jmax(0.0, ({ double t47099 = (num(w_25816) * num(f2912(Value(X_25821), world_25794))); (t47099 * ({ double t47098 = ((1.1 * num(({ const Value t47096[] = {sd_25803, Value(1320.0), Value(((X_25821 / 6.0) + (num(dir_25815) * 40.0)))}; call(G.noise_261, undefined, t47096, uint32_t(3)); }))) + 0.5); (t47098 + ((0.7 * num(({ const Value t47097[] = {sd_25803, Value(1321.0), Value((X_25821 / 1.7))}; call(G.noise_261, undefined, t47097, uint32_t(3)); }))) * calm2_25807)); })); })) * 1.7); double zz_25823 = (num(z_25814) - (num(dir_25815) * q2_25822));
(void)({ const Value t47100 = c2_25790; const Value t47101 = element(t47100, ((i_25820 > n0_25818) ? TX(134) : TX(135))); ({ const Value t47102[] = {({ const Value t47103[] = {Value(X_25821), Value(zz_25823)}; call(PX_25795, undefined, t47103, uint32_t(2)); }), ({ const Value t47104[] = {f2914(Value(X_25821), world_25794), Value(zz_25823)}; call(PY_25796, undefined, t47104, uint32_t(2)); })}; call(t47101, t47100, t47102, uint32_t(2)); }); });
(void)({ const Value t47105 = a2_25817; ({ const Value t47106[] = {Value(X_25821)}; invoke(t47105, NM(2), SITE(29989), t47106, uint32_t(1)); }); });
}
} }
for (Walk t47107(({ const Value t47108 = a2_25817; invoke(t47108, NM(228), SITE(29990), nullptr, uint32_t(0)); })); t47107.next();) { Value X_25824 = t47107.now();
(void)({ const Value t47109 = c2_25790; ({ const Value t47110[] = {({ const Value t47111[] = {X_25824, add(z_25814, Value((num(dir_25815) * 0.5)))}; call(PX_25795, undefined, t47111, uint32_t(2)); }), ({ const Value t47112[] = {f2914(X_25824, world_25794), add(z_25814, Value((num(dir_25815) * 0.5)))}; call(PY_25796, undefined, t47112, uint32_t(2)); })}; invoke(t47109, NM(192), SITE(29991), t47110, uint32_t(2)); }); });
}
(void)({ const Value t47113 = c2_25790; invoke(t47113, NM(191), SITE(29992), nullptr, uint32_t(0)); });
(void)({ const Value t47121 = ({ const Value t47114[] = {({ const Value t47115[] = {({ const Value t47116 = K_25789; ({ const Value t47117[] = {({ const Value t47118 = L3_25791; ({ const Value t47119[] = {({ const Value t47120[] = {G.RUST3_2571, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_25810)))}; call(mixc17_25793, undefined, t47120, uint32_t(3)); })}; invoke(t47118, NM(302), SITE(29993), t47119, uint32_t(1)); }); })}; invoke(t47116, NM(315), SITE(29994), t47117, uint32_t(1)); }); }), get(K_25789, NM(397), SITE(29995)), Value(0.25)}; call(mixc17_25793, undefined, t47115, uint32_t(3)); })}; call(css12_25792, undefined, t47114, uint32_t(1)); }); set(c2_25790, NM(27), t47121, SITE(29996)); t47121; });
(void)({ const Value t47122 = c2_25790; invoke(t47122, NM(188), SITE(29997), nullptr, uint32_t(0)); });
if ((calm2_25807 > 0.4)) {
{
(void)({ const Value t47124 = ({ const Value t47123[] = {G.BLACK11_2524, Value((0.3 * calm2_25807))}; call(css12_25792, undefined, t47123, uint32_t(2)); }); set(c2_25790, NM(185), t47124, SITE(29998)); t47124; });
(void)({ const double t47125 = 0.7; set(c2_25790, NM(189), Value(t47125), SITE(29999)); t47125; });
(void)({ const Value t47126 = c2_25790; invoke(t47126, NM(190), SITE(30000), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_25805, Value(0.5), 1) && (calm2_25807 > 0.35)) && less(FARS2_25799, Value(40.0), 0))) {
{
(void)({ const Value t47127 = c2_25790; invoke(t47127, NM(186), SITE(30001), nullptr, uint32_t(0)); });
{ double i_25825 = std::floor((num(X02_25797) / 1.3));
for (; ({ double t47129 = i_25825; (t47129 < (num(X12_25798) / 1.3)); }); (i_25825 = (i_25825 + 1.0))) {
{
if (({ Value t47131 = ({ const Value t47130[] = {sd_25803, Value(1350.0), Value(i_25825)}; call(G.hash_260, undefined, t47130, uint32_t(3)); }); less(t47131, Value((num(f2912(Value((i_25825 * 1.3)), world_25794)) * 0.5)), 1); })) {
continue;
}
double X_25826 = (num(({ double t47133 = i_25825; add(Value(t47133), ({ const Value t47132[] = {sd_25803, Value(1351.0), Value(i_25825)}; call(G.hash_260, undefined, t47132, uint32_t(3)); })); })) * 1.3); double z_25827 = ({ double t47135 = (num(FARS2_25799) - 0.1); (t47135 - (0.7 * num(({ const Value t47134[] = {sd_25803, Value(1352.0), Value(i_25825)}; call(G.hash_260, undefined, t47134, uint32_t(3)); })))); }); double m3_25828 = (num(f3_25800) / num(add(Value(z_25827), dz_25801))); Value x_25829 = ({ const Value t47136[] = {Value(X_25826), Value(z_25827)}; call(PX_25795, undefined, t47136, uint32_t(2)); }); Value y_25830 = ({ const Value t47137[] = {f2914(Value(X_25826), world_25794), Value(z_25827)}; call(PY_25796, undefined, t47137, uint32_t(2)); }); double t_25831 = ((0.12 + (0.4 * num(({ const Value t47138[] = {sd_25803, Value(1353.0), Value(i_25825)}; call(G.hash_260, undefined, t47138, uint32_t(3)); })))) * m3_25828);
{ double e_25832 = (-2.0);
for (; (e_25832 < 3.0); (e_25832 = (e_25832 + 1.0))) {
{
(void)({ const Value t47140 = c2_25790; ({ const Value t47141[] = {x_25829, y_25830}; invoke(t47140, NM(193), SITE(30002), t47141, uint32_t(2)); }); });
(void)({ const Value t47142 = c2_25790; ({ const Value t47143[] = {add(x_25829, Value((e_25832 * 1.2))), Value((num(y_25830) - (t_25831 * 0.7))), ({ Value t47145 = add(x_25829, Value((e_25832 * 2.4))); add(t47145, Value((std::sin(({ double t47144 = (num(get(K_25789, NM(161), SITE(30003))) * 1.4); (t47144 + i_25825); })) * 0.5))); }), Value((num(y_25830) - (t_25831 * (1.0 - (0.1 * std::fabs(e_25832))))))}; invoke(t47142, NM(248), SITE(30004), t47143, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47150 = ({ const Value t47146[] = {({ const Value t47147[] = {({ const Value t47148 = L3_25791; ({ const Value t47149[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t47148, NM(302), SITE(30005), t47149, uint32_t(1)); }); }), get(L3_25791, NM(79), SITE(30006)), Value(0.1)}; call(mixc17_25793, undefined, t47147, uint32_t(3)); }), Value((0.9 * calm2_25807))}; call(css12_25792, undefined, t47146, uint32_t(2)); }); set(c2_25790, NM(185), t47150, SITE(30007)); t47150; });
(void)({ const double t47151 = 1.0; set(c2_25790, NM(189), Value(t47151), SITE(30008)); t47151; });
(void)({ const Value t47152 = c2_25790; invoke(t47152, NM(190), SITE(30009), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2911(const Call& c) { (void)c;  return Value(f2911(c[0])); }
// H6 77455
Value f2914(Value X_25813, Value world_25794) { 
return ({ const Value t47156 = world_25794; ({ const Value t47157[] = {X_25813}; invoke(t47156, NM(42), SITE(30012), t47157, uint32_t(1)); }); });
}
// function 81451
Value w3028(const Call& c) { (void)c;   const Value r_26893 = c.fn->held_()[0];  Value a2_26903 = c[0]; 
return (equal(a2_26903, Value(1.0)) ? Value(0.5) : ({ const Value t49556[] = {a2_26903}; call(r_26893, undefined, t49556, uint32_t(1)); }));
}
// oldbridge 85431
Value f3046(Value K_27084) { Globals& G = *now_; 
const Value t49925 = K_27084; needObject(t49925); Value c2_27085 = get(t49925, NM(167), SITE(31477)); Value css12_27086 = get(t49925, NM(268), SITE(31478)); Value mixc17_27087 = get(t49925, NM(269), SITE(31479)); Value L3_27088 = get(t49925, NM(198), SITE(31480)); Value PX_27089 = get(t49925, NM(328), SITE(31481)); Value PY_27090 = get(t49925, NM(329), SITE(31482)); Value f3_27091 = get(t49925, NM(208), SITE(31483)); Value dz_27092 = get(t49925, NM(319), SITE(31484)); Value box10_27093 = get(t49925, NM(84), SITE(31485)); Value right_27094 = get(t49925, NM(332), SITE(31486)); double z_27095 = 104.0; double m3_27096 = (num(f3_27091) / num(add(Value(z_27095), dz_27092))); double deck4_27097 = 4.6; double G17_27098 = 13.0; Value near__27099 = ({ const Value t49926 = get(K_27084, NM(224), SITE(31487)); ({ const Value t49927[] = {Value(function(w3047, "", 1, {}, 2))}; invoke(t49926, NM(53), SITE(31488), t49927, uint32_t(1)); }); });
if (!truthy(lengthOf(near__27099, SITE(31489)))) {
return undefined;
}
for (Walk t49928(near__27099); t49928.next();) { Value b_27101 = t49928.now();
{
double a0_27102 = ({ Value t49932 = add(get(b_27101, NM(78), SITE(31490)), Value(40.0)); Jmax(num(t49932), (num(({ Value t49931 = get(K_27084, NM(78), SITE(31491)); add(t49931, Value((({ Value t49930 = get(box10_27093, NM(7), SITE(31492)); (num(t49930) - num(({ const Value t49929[] = {get(K_27084, NM(78), SITE(31493)), Value(z_27095)}; call(PX_27089, undefined, t49929, uint32_t(2)); }))); }) / m3_27096))); })) - 20.0)); }); double b0_27103 = ({ double t49935 = (num(get(b_27101, NM(76), SITE(31494))) - 40.0); Jmin(t49935, num(add(({ Value t49934 = get(K_27084, NM(78), SITE(31495)); add(t49934, Value(((num(right_27094) - num(({ const Value t49933[] = {get(K_27084, NM(78), SITE(31496)), Value(z_27095)}; call(PX_27089, undefined, t49933, uint32_t(2)); }))) / m3_27096))); }), Value(20.0)))); });
if ((b0_27103 <= a0_27102)) {
continue;
}
Value gone2_27104 = ({ Value t49938 = get(b_27101, NM(78), SITE(31497)); add(t49938, Value(({ Value t49937 = get(b_27101, NM(59), SITE(31498)); (num(t49937) * (0.38 + (0.24 * num(({ const Value t49936[] = {Value(double(i32(num(get(b_27101, NM(78), SITE(31499)))) | i32(0.0))), Value(9.0)}; call(G.hash_260, undefined, t49936, uint32_t(2)); }))))); }))); }); Value col_27106 = ({ const Value t49939 = K_27084; ({ const Value t49940[] = {Value(z_27095), ({ const Value t49941 = L3_27088; ({ const Value t49942[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t49941, NM(302), SITE(31500), t49942, uint32_t(1)); }); })}; invoke(t49939, NM(318), SITE(31501), t49940, uint32_t(2)); }); }); Value y_27107 = ({ const Value t49943[] = {Value(deck4_27097), Value(z_27095)}; call(PY_27090, undefined, t49943, uint32_t(2)); }); Value y02_27108 = ({ const Value t49944[] = {Value(0.0), Value(z_27095)}; call(PY_27090, undefined, t49944, uint32_t(2)); });
(void)({ const Value t49945 = c2_27085; invoke(t49945, NM(186), SITE(31502), nullptr, uint32_t(0)); });
{ double i_27110 = std::floor((a0_27102 / G17_27098));
for (; (i_27110 <= (b0_27103 / G17_27098)); (i_27110 = (i_27110 + 1.0))) {
{
double X_27111 = (i_27110 * G17_27098);
if ((less(Value(X_27111), add(get(b_27101, NM(78), SITE(31503)), Value(40.0)), 0) || (X_27111 > (num(get(b_27101, NM(76), SITE(31504))) - 40.0)))) {
continue;
}
Value x_27112 = ({ const Value t49947[] = {Value(X_27111), Value(z_27095)}; call(PX_27089, undefined, t49947, uint32_t(2)); }); double w_27113 = (1.5 * m3_27096);
if (!f3048(X_27111, gone2_27104, G17_27098)) {
(void)({ const Value t49948 = c2_27085; ({ const Value t49949[] = {Value((num(x_27112) - (w_27113 / 2.0))), add(y_27107, Value((0.9 * m3_27096))), Value(w_27113), Value(((num(y02_27108) - num(y_27107)) - (0.9 * m3_27096)))}; invoke(t49948, NM(250), SITE(31505), t49949, uint32_t(4)); }); });
} else {
(void)({ const Value t49950 = c2_27085; ({ const Value t49951[] = {Value((num(x_27112) - (w_27113 / 2.0))), add(y_27107, Value((2.6 * m3_27096))), Value(w_27113), Value(((num(y02_27108) - num(y_27107)) - (2.6 * m3_27096)))}; invoke(t49950, NM(250), SITE(31506), t49951, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t49954 = ({ const Value t49952[] = {({ const Value t49953[] = {col_27106, G.BLACK14_2768, Value(0.22)}; call(mixc17_27087, undefined, t49953, uint32_t(3)); })}; call(css12_27086, undefined, t49952, uint32_t(1)); }); set(c2_27085, NM(27), t49954, SITE(31507)); t49954; });
(void)({ const Value t49955 = c2_27085; invoke(t49955, NM(188), SITE(31508), nullptr, uint32_t(0)); });
(void)({ const Value t49957 = ({ const Value t49956[] = {get(K_27084, NM(49), SITE(31509)), Value(0.5)}; call(css12_27086, undefined, t49956, uint32_t(2)); }); set(c2_27085, NM(185), t49957, SITE(31510)); t49957; });
(void)({ const double t49958 = 0.8; set(c2_27085, NM(189), Value(t49958), SITE(31511)); t49958; });
(void)({ const Value t49959 = c2_27085; invoke(t49959, NM(190), SITE(31512), nullptr, uint32_t(0)); });
(void)({ const Value t49960 = c2_27085; invoke(t49960, NM(186), SITE(31513), nullptr, uint32_t(0)); });
for (Walk t49961(listed({listed({Value(a0_27102), Value(Jmin(b0_27103, (num(gone2_27104) - (G17_27098 * 1.5))))}), listed({Value(Jmax(a0_27102, num(add(gone2_27104, Value((G17_27098 * 1.5)))))), Value(b0_27103)})})); t49961.next();) { const Value t49962 = listOf(t49961.now()); Value p_27114 = element(t49962, 0.0); Value q2_27115 = element(t49962, 1.0);
if (less(q2_27115, p_27114, 1)) {
(void)({ const Value t49963 = c2_27085; ({ const Value t49964[] = {({ const Value t49965[] = {p_27114, Value(z_27095)}; call(PX_27089, undefined, t49965, uint32_t(2)); }), y_27107, Value(((num(q2_27115) - num(p_27114)) * m3_27096)), Value((1.0 * m3_27096))}; invoke(t49963, NM(250), SITE(31514), t49964, uint32_t(4)); }); });
}
}
(void)({ const Value t49967 = ({ const Value t49966[] = {col_27106}; call(css12_27086, undefined, t49966, uint32_t(1)); }); set(c2_27085, NM(27), t49967, SITE(31515)); t49967; });
(void)({ const Value t49968 = c2_27085; invoke(t49968, NM(188), SITE(31516), nullptr, uint32_t(0)); });
(void)({ const Value t49969 = c2_27085; invoke(t49969, NM(190), SITE(31517), nullptr, uint32_t(0)); });
(void)({ const Value t49970 = c2_27085; invoke(t49970, NM(186), SITE(31518), nullptr, uint32_t(0)); });
{ double i_27116 = std::floor((a0_27102 / 6.5));
for (; (i_27116 <= (b0_27103 / 6.5)); (i_27116 = (i_27116 + 1.0))) {
{
double X_27117 = (i_27116 * 6.5);
if ((((f3048(X_27117, gone2_27104, G17_27098) || f3048((X_27117 + 6.5), gone2_27104, G17_27098)) || less(Value(X_27117), add(get(b_27101, NM(78), SITE(31519)), Value(40.0)), 0)) || (X_27117 > (num(get(b_27101, NM(76), SITE(31520))) - 46.0)))) {
continue;
}
Value x_27118 = ({ const Value t49972[] = {Value(X_27117), Value(z_27095)}; call(PX_27089, undefined, t49972, uint32_t(2)); }); Value x2_27119 = ({ const Value t49973[] = {Value((X_27117 + 6.5)), Value(z_27095)}; call(PX_27089, undefined, t49973, uint32_t(2)); });
(void)({ const Value t49974 = c2_27085; ({ const Value t49975[] = {x_27118, y_27107}; invoke(t49974, NM(193), SITE(31521), t49975, uint32_t(2)); }); });
(void)({ const Value t49976 = c2_27085; ({ const Value t49977[] = {x_27118, Value((num(y_27107) - (1.1 * m3_27096)))}; invoke(t49976, NM(192), SITE(31522), t49977, uint32_t(2)); }); });
(void)({ const Value t49978 = c2_27085; ({ const Value t49979[] = {x_27118, Value((num(y_27107) - (1.0 * m3_27096)))}; invoke(t49978, NM(193), SITE(31523), t49979, uint32_t(2)); }); });
(void)({ const Value t49980 = c2_27085; ({ const Value t49981[] = {x2_27119, Value((num(y_27107) - (1.0 * m3_27096)))}; invoke(t49980, NM(192), SITE(31524), t49981, uint32_t(2)); }); });
(void)({ const Value t49982 = c2_27085; ({ const Value t49983[] = {x_27118, Value((num(y_27107) - (0.55 * m3_27096)))}; invoke(t49982, NM(193), SITE(31525), t49983, uint32_t(2)); }); });
(void)({ const Value t49984 = c2_27085; ({ const Value t49985[] = {x2_27119, Value((num(y_27107) - (0.55 * m3_27096)))}; invoke(t49984, NM(192), SITE(31526), t49985, uint32_t(2)); }); });
}
} }
(void)({ const Value t49990 = ({ const Value t49986[] = {({ const Value t49987[] = {({ const Value t49988 = L3_27088; ({ const Value t49989[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t49988, NM(302), SITE(31527), t49989, uint32_t(1)); }); }), get(L3_27088, NM(49), SITE(31528)), Value(0.3)}; call(mixc17_27087, undefined, t49987, uint32_t(3)); }), Value(0.75)}; call(css12_27086, undefined, t49986, uint32_t(2)); }); set(c2_27085, NM(185), t49990, SITE(31529)); t49990; });
(void)({ const double t49991 = 0.9; set(c2_27085, NM(189), Value(t49991), SITE(31530)); t49991; });
(void)({ const Value t49992 = c2_27085; invoke(t49992, NM(190), SITE(31531), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fly2 90906
Value w3145(const Call& c) { Globals& G = *now_; (void)c;     Value world_28047 = c[0]; Value who3_28048 = c[1]; Value X_28049 = c[2]; Value v_28050 = c[3]; Value t_28051 = c[4]; const Value t52091 = c[5]; needObject(t52091); Value t52092 = get(t52091, NM(3), SITE(32639)); if (t52092.undef()) t52092 = Value(90.0); Value most2_28052 = t52092; Value t52093 = get(t52091, NM(254), SITE(32640)); if (t52093.undef()) t52093 = Value(function(w3146, "much2", 0, {}, 2)); Value much2_28053 = t52093; Value t52094 = get(t52091, NM(657), SITE(32641)); if (t52094.undef()) t52094 = Value(40.0); Value back5_28054 = t52094; Value r_28055 = get(t52091, NM(165), SITE(32642)); 
Value all6_28056 = ({ const Value t52095 = G.flights_2932; ({ const Value t52096[] = {world_28047}; invoke(t52095, NM(203), SITE(32643), t52096, uint32_t(1)); }); });
if (!truthy(all6_28056)) {
(void)({ const Value t52097 = G.flights_2932; ({ const Value t52098[] = {world_28047, (all6_28056 = construct(global(NM(428), SITE(32644)), nullptr, uint32_t(0)))}; invoke(t52097, NM(206), SITE(32645), t52098, uint32_t(2)); }); });
}
if (less(get(all6_28056, NM(204), SITE(32646)), Value(60.0), 1)) {
{
for (Walk t52099(all6_28056); t52099.next();) { const Value t52100 = listOf(t52099.now()); Value k_28060 = element(t52100, 0.0); Value q2_28061 = element(t52100, 1.0);
if ((std::fabs((num(t_28051) - num(get(q2_28061, NM(160), SITE(32647))))) > 4.0)) {
(void)({ const Value t52101 = all6_28056; ({ const Value t52102[] = {k_28060}; invoke(t52101, NM(533), SITE(32648), t52102, uint32_t(1)); }); });
}
}
}
}
Value f3_28057 = ({ const Value t52103 = all6_28056; ({ const Value t52104[] = {who3_28048}; invoke(t52103, NM(203), SITE(32649), t52104, uint32_t(1)); }); });
double dt_28058 = (truthy(f3_28057) ? (num(t_28051) - num(get(f3_28057, NM(160), SITE(32650)))) : 0.0); double run9_28059 = (truthy(f3_28057) ? (num(X_28049) - num(get(f3_28057, NM(122), SITE(32651)))) : 0.0);
if ((((!truthy(f3_28057) || (dt_28058 < 0.0)) || (dt_28058 > 0.5)) || (std::fabs(run9_28059) > (40.0 + std::fabs(num(v_28050)))))) {
{
(void)({ const Value t52105 = all6_28056; ({ const Value t52106[] = {who3_28048, (f3_28057 = ({ const Value t52107[] = {X_28049, t_28051}; call(G.fresh_2933, undefined, t52107, uint32_t(2)); }))}; invoke(t52105, NM(206), SITE(32652), t52106, uint32_t(2)); }); });
return get(f3_28057, NM(210), SITE(32653));
}
}
if ((dt_28058 > 0.0)) {
{
if ((std::fabs(num(v_28050)) > 3.0)) {
{
double s2_28062 = ({ const double t52108 = Jsign(run9_28059); truthy(t52108) ? t52108 : 1.0; }); double n0_28063 = std::floor(({ double t52109 = (num(get(f3_28057, NM(122), SITE(32654))) * s2_28062); (t52109 / G.STEP8_2935); })); double n12_28064 = std::floor(({ double t52110 = (num(X_28049) * s2_28062); (t52110 / G.STEP8_2935); })); double first3_28065 = Jmax((n0_28063 + 1.0), (n12_28064 - num(most2_28052)));
{ double i_28066 = first3_28065;
for (; (i_28066 <= n12_28064); (i_28066 = (i_28066 + 1.0))) {
{
double at15_28067 = (({ double t52112 = i_28066; (t52112 * G.STEP8_2935); }) * s2_28062); double u_28068 = Jmin(1.0, Jmax(0.0, ({ double t52114 = (at15_28067 - num(get(f3_28057, NM(122), SITE(32655)))); (t52114 / ({ const double t52113 = run9_28059; truthy(t52113) ? t52113 : 1.0; })); }))); double id_28069 = ({ const Value t52115 = f3_28057; const double t52117 = num(get(t52115, NM(153), SITE(32656))); const double t52118 = (t52117 + 1.0); set(t52115, NM(153), Value(t52118), SITE(32657)); t52117; });
if (({ Value t52121 = ({ const Value t52119[] = {Value(id_28069), Value(1.0)}; call(r_28055, undefined, t52119, uint32_t(2)); }); less(t52121, ({ const Value t52120[] = {Value(at15_28067)}; call(much2_28053, undefined, t52120, uint32_t(1)); }), 1); })) {
continue;
}
double a2_28070 = (0.04 + (0.32 * Jpow(num(({ const Value t52122[] = {Value(id_28069), Value(2.0)}; call(r_28055, undefined, t52122, uint32_t(2)); })), 2.0))); double k_28071 = (std::fabs(num(v_28050)) * (0.45 + (0.55 * num(({ const Value t52123[] = {Value(id_28069), Value(3.0)}; call(r_28055, undefined, t52123, uint32_t(2)); })))));
(void)({ const Value t52124 = get(f3_28057, NM(210), SITE(32658)); ({ const Value t52125[] = {made(SHAPE(482), {Value(at15_28067), add(get(f3_28057, NM(160), SITE(32659)), Value((u_28068 * dt_28058))), Value(((s2_28062 * k_28071) * (1.0 - std::cos(a2_28070)))), Value((k_28071 * std::sin(a2_28070))), ({ const Value t52126[] = {Value(id_28069), Value(4.0)}; call(r_28055, undefined, t52126, uint32_t(2)); }), Value(id_28069)})}; invoke(t52124, NM(2), SITE(32660), t52125, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t52127 = X_28049; set(f3_28057, NM(122), t52127, SITE(32661)); t52127; });
(void)({ const Value t52128 = t_28051; set(f3_28057, NM(160), t52128, SITE(32662)); t52128; });
(void)({ Value t52132 = f3_28057; ({ const Value t52131 = ({ const Value t52129 = get(f3_28057, NM(210), SITE(32663)); ({ const Value t52130[] = {Value(function(w3147, "", 1, {t_28051, X_28049, back5_28054}, 2))}; invoke(t52129, NM(53), SITE(32664), t52130, uint32_t(1)); }); }); set(t52132, NM(210), t52131, SITE(32665)); t52131; }); });
if (less(lengthOf(get(f3_28057, NM(210), SITE(32666)), SITE(32667)), most2_28052, 1)) {
(void)({ const Value t52133 = get(f3_28057, NM(210), SITE(32668)); ({ const Value t52134[] = {Value(0.0), Value((num(lengthOf(get(f3_28057, NM(210), SITE(32669)), SITE(32670))) - num(most2_28052)))}; invoke(t52133, NM(349), SITE(32671), t52134, uint32_t(2)); }); });
}
}
}
return get(f3_28057, NM(210), SITE(32672));
}
// columns 92776
Value f3203(Value K_28453, Value Q6_28454, double z_28455, Value o_28456) { Globals& G = *now_; 
const Value t52976 = listOf(({ const Value t52975[] = {K_28453, Value(z_28455), Value(50.0)}; call(G.span3_3038, undefined, t52975, uint32_t(3)); })); Value x02_28457 = element(t52976, 0.0); Value x12_28458 = element(t52976, 1.0); double h4_28459 = Jround(num(({ const Value t52977 = Q6_28454; ({ const Value t52978[] = {Value(z_28455)}; invoke(t52977, NM(13), SITE(33313), t52978, uint32_t(1)); }); })));
{ double i_28460 = std::floor((num(x02_28457) / num(get(o_28456, NM(1641), SITE(33314)))));
for (; ({ double t52980 = i_28460; (t52980 <= std::ceil((num(x12_28458) / num(get(o_28456, NM(1641), SITE(33315)))))); }); (i_28460 = (i_28460 + 1.0))) {
{
double X_28461 = ({ double t52983 = ({ double t52982 = (i_28460 + 0.5); (t52982 + (0.3 * (num(({ const Value t52981[] = {get(Q6_28454, NM(144), SITE(33316)), Value(7150.0), Value(double(i32(z_28455) | i32(0.0))), Value(i_28460)}; call(G.hash_260, undefined, t52981, uint32_t(4)); })) - 0.5))); }); (t52983 * num(get(o_28456, NM(1641), SITE(33317)))); });
if ((({ Value t52986 = ({ const Value t52984[] = {get(Q6_28454, NM(144), SITE(33318)), Value(7151.0), Value(double(i32(z_28455) | i32(0.0))), Value(i_28460)}; call(G.hash_260, undefined, t52984, uint32_t(4)); }); less(t52986, ({ const Value t52985 = get(o_28456, NM(61), SITE(33319)); !t52985.none() ? t52985 : Value(0.6); }), 1); }) || less(({ const Value t52987 = Q6_28454; ({ const Value t52988[] = {Value(X_28461), Value(z_28455)}; invoke(t52987, NM(1637), SITE(33320), t52988, uint32_t(2)); }); }), Value((h4_28459 * 0.8)), 0))) {
continue;
}
Value D10_28462 = ({ double t52990 = double(i32((num(({ const Value t52989[] = {get(Q6_28454, NM(144), SITE(33321)), Value(7152.0), Value(i_28460)}; call(G.hash_260, undefined, t52989, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3191(Q6_28454, Value((z_28455 + 2.0)), t52990, made(SHAPE(494), {TX(2204), listed({Value(h4_28459), Value(h4_28459)})})); });
(void)f3193(K_28453, Q6_28454, D10_28462, Value(X_28461), Value(z_28455), ({ const Value t52991 = Q6_28454; ({ const Value t52992[] = {Value(X_28461)}; invoke(t52991, NM(397), SITE(33322), t52992, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// sparks 93458
Value f3291(Value K_28918, Value P16_28919, double x_28920, double y_28921, Value m3_28922, Value k_28923, double n3_28924) { if (missing(n3_28924)) n3_28924 = 16.0; 
const Value t54105 = K_28918; needObject(t54105); Value c2_28925 = get(t54105, NM(167), SITE(34006)); Value time_28926 = get(t54105, NM(161), SITE(34007));
(void)({ const double t54106 = Jmax(1.0, (0.05 * num(m3_28922))); set(c2_28925, NM(189), Value(t54106), SITE(34008)); t54106; });
{ double i_28927 = 0.0;
for (; (i_28927 < n3_28924); (i_28927 = (i_28927 + 1.0))) {
{
const Value t54108 = listOf(f63(time_28926, Value(0.55), Value(i_28927), k_28923)); Value u_28928 = element(t54108, 0.0); Value r_28929 = element(t54108, 1.0); double T5_28930 = (num(u_28928) * 2.2); double v_28931 = (1.4 + (2.6 * num(({ const Value t54109[] = {Value(1.0)}; call(r_28929, undefined, t54109, uint32_t(1)); })))); double a2_28932 = (0.3 + (1.5 * num(({ const Value t54110[] = {Value(2.0)}; call(r_28929, undefined, t54110, uint32_t(1)); })))); double X_28933 = (x_28920 - ((std::cos(a2_28932) * v_28931) * T5_28930)); double Y_28934 = ((y_28921 + ((std::sin(a2_28932) * v_28931) * T5_28930)) - ((0.81 * T5_28930) * T5_28930));
if ((Y_28934 < 0.05)) {
continue;
}
(void)({ const Value t54115 = ({ const Value t54111 = K_28918; ({ const Value t54112[] = {({ const Value t54113 = K_28918; ({ const Value t54114[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_28928}; invoke(t54113, NM(269), SITE(34009), t54114, uint32_t(3)); }); }), Value((1.0 - (num(u_28928) * 0.8)))}; invoke(t54111, NM(268), SITE(34010), t54112, uint32_t(2)); }); }); set(c2_28925, NM(27), t54115, SITE(34011)); t54115; });
(void)({ const Value t54116 = c2_28925; ({ const Value t54117[] = {({ const Value t54118 = P16_28919; ({ const Value t54119[] = {Value(X_28933)}; invoke(t54118, NM(122), SITE(34012), t54119, uint32_t(1)); }); }), ({ const Value t54120 = P16_28919; ({ const Value t54121[] = {Value(Y_28934)}; invoke(t54120, NM(276), SITE(34013), t54121, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_28922)))), Value(Jmax(1.3, (0.07 * num(m3_28922))))}; invoke(t54116, NM(46), SITE(34014), t54117, uint32_t(4)); }); });
}
} }
return undefined;
}
// t 93549
Value f3297(Value q2_29004, Value K_28988, Value U2_28990) { 
return ({ const Value t54375 = K_28988; ({ const Value t54376[] = {({ const Value t54377 = U2_28990; ({ const Value t54378[] = {q2_29004}; invoke(t54377, NM(797), SITE(34129), t54378, uint32_t(1)); }); })}; invoke(t54375, NM(268), SITE(34130), t54376, uint32_t(1)); }); });
}
// streetPieces 94319
Value f3372(Value K_29531) { Globals& G = *now_; 
Value out10_29532 = Value(array()); const Value t55654 = K_29531; needObject(t55654); Value X02_29533 = get(t55654, NM(155), SITE(34963)); Value X12_29534 = get(t55654, NM(156), SITE(34964)); Value world_29535 = get(t55654, NM(157), SITE(34965));
Value t_29537 = ({ const Value t55655[] = {world_29535, get(K_29531, NM(78), SITE(34966))}; call(G.underAt_2963, undefined, t55655, uint32_t(2)); });
if (truthy(t_29537)) {
{
for (Walk t55656(get(t_29537, NM(77), SITE(34967))); t55656.next();) { Value h4_29540 = t55656.now();
if ((less(get(h4_29540, NM(135), SITE(34968)), X02_29533, 1) && less(get(h4_29540, NM(134), SITE(34969)), X12_29534, 0))) {
(void)f3373(({ const Value t55657[] = {world_29535, h4_29540}; call(G.hallPlace_3045, undefined, t55657, uint32_t(2)); }), X02_29533, X12_29534, world_29535, out10_29532, K_29531);
}
}
}
}
for (Walk t55658(({ const Value t55659[] = {world_29535, X02_29533, X12_29534}; call(G.domesNear_2974, undefined, t55659, uint32_t(3)); })); t55658.next();) { Value d_29541 = t55658.now();
(void)f3373(({ const Value t55660[] = {world_29535, d_29541}; call(G.domePlace_3046, undefined, t55660, uint32_t(2)); }), X02_29533, X12_29534, world_29535, out10_29532, K_29531);
}
return out10_29532;
}
// strip5 95318
Value f3435(Value a2_30049, Value b_30050, double d0_30051, double d1_30052, Value col_30053, Value c2_30046, Value p_30047) { 
(void)({ const Value t56681 = c2_30046; invoke(t56681, NM(186), SITE(35569), nullptr, uint32_t(0)); });
(void)({ const Value t56682 = c2_30046; ({ Arr* t56683 = array(1); spread(t56683, ({ const Value t56684[] = {a2_30049, Value(0.02), Value(d0_30051)}; call(p_30047, undefined, t56684, uint32_t(3)); })); const Value t56683r = invoke(t56682, NM(193), SITE(35570), t56683->a, uint32_t(t56683->n)); keep(t56683); t56683r; }); });
(void)({ const Value t56685 = c2_30046; ({ Arr* t56686 = array(1); spread(t56686, ({ const Value t56687[] = {b_30050, Value(0.02), Value(d0_30051)}; call(p_30047, undefined, t56687, uint32_t(3)); })); const Value t56686r = invoke(t56685, NM(192), SITE(35571), t56686->a, uint32_t(t56686->n)); keep(t56686); t56686r; }); });
(void)({ const Value t56688 = c2_30046; ({ Arr* t56689 = array(1); spread(t56689, ({ const Value t56690[] = {b_30050, Value(0.02), Value(d1_30052)}; call(p_30047, undefined, t56690, uint32_t(3)); })); const Value t56689r = invoke(t56688, NM(192), SITE(35572), t56689->a, uint32_t(t56689->n)); keep(t56689); t56689r; }); });
(void)({ const Value t56691 = c2_30046; ({ Arr* t56692 = array(1); spread(t56692, ({ const Value t56693[] = {a2_30049, Value(0.02), Value(d1_30052)}; call(p_30047, undefined, t56693, uint32_t(3)); })); const Value t56692r = invoke(t56691, NM(192), SITE(35573), t56692->a, uint32_t(t56692->n)); keep(t56692); t56692r; }); });
(void)({ const Value t56694 = c2_30046; invoke(t56694, NM(191), SITE(35574), nullptr, uint32_t(0)); });
(void)({ const Value t56695 = col_30053; set(c2_30046, NM(27), t56695, SITE(35575)); t56695; });
(void)({ const Value t56696 = c2_30046; invoke(t56696, NM(188), SITE(35576), nullptr, uint32_t(0)); });
return undefined;
}
// span7 96532
Value f3479(double G17_30389, Value K_30326, Value PX_30340, Value z_30328, Value box10_30345, Value dz_30339, Value f3_30338, Value right_30344) { 
return listed({Value((std::floor((({ Value t57532 = get(K_30326, NM(78), SITE(36072)); (num(t57532) - (({ double t57531 = ({ Value t57530 = ({ const Value t57529[] = {get(K_30326, NM(78), SITE(36073)), z_30328}; call(PX_30340, undefined, t57529, uint32_t(2)); }); (num(t57530) - num(get(box10_30345, NM(7), SITE(36074)))); }); (t57531 * num(add(z_30328, dz_30339))); }) / num(f3_30338))); }) / G17_30389)) - 2.0)), Value((std::ceil((num(({ Value t57535 = get(K_30326, NM(78), SITE(36075)); add(t57535, Value((({ double t57534 = (num(right_30344) - num(({ const Value t57533[] = {get(K_30326, NM(78), SITE(36076)), z_30328}; call(PX_30340, undefined, t57533, uint32_t(2)); }))); (t57534 * num(add(z_30328, dz_30339))); }) / num(f3_30338)))); })) / G17_30389)) + 2.0))});
}
// W9 96786
Value f3503(double y_30578, double w0_30569, double w1_30570, Value h4_30571) { Globals& G = *now_; 
return ({ const Value t57817[] = {Value(w0_30569), Value(w1_30570), Value((y_30578 / num(h4_30571)))}; call(G.mix3_257, undefined, t57817, uint32_t(3)); });
}
// high4 98435
Value f3550(double v_30953, Value R5_30924, Value land2_30918, Value n3_30905, Value K_30904, Value i0_30907) { Globals& G = *now_; 
double j_30954 = std::floor(v_30953);
return ({ const Value t58671[] = {f3551(j_30954, R5_30924, land2_30918, n3_30905, K_30904, i0_30907), f3551((j_30954 + 1.0), R5_30924, land2_30918, n3_30905, K_30904, i0_30907), Value((v_30953 - j_30954))}; call(G.mix3_257, undefined, t58671, uint32_t(3)); });
}
// hides 98452
Value f3557(double X_30973, Value PY_30919, Value R22_30943, Value land2_30918, Value n22_30942, Value K_30904, double dx2_30941, Value z2_30940, Value z_30906, Value p0_30944) { 
return add(({ const Value t58688[] = {({ Value t58691 = get(R22_30943, NM(209), SITE(36798)); element(t58691, ({ const Value t58689 = land2_30918; ({ const Value t58690[] = {n22_30942, get(K_30904, NM(208), SITE(36799)), Value(Jround((num(f3556(X_30973, K_30904, z_30906, p0_30944, z2_30940)) / dx2_30941)))}; invoke(t58689, NM(1420), SITE(36800), t58690, uint32_t(3)); }); })); }), z2_30940}; call(PY_30919, undefined, t58688, uint32_t(2)); }), Value(2.0));
}
// function 98974
Value w3594(const Call& c) { (void)c;   const Value a2_31310 = c.fn->held_()[0]; const double w_31311 = num(c.fn->held_()[1]);  Value __31325 = c[0]; Value e_31326 = c[1]; 
return listed({listed({a2_31310, Value((0.3 + (num(e_31326) * 0.34)))}), listed({add(a2_31310, Value(w_31311)), Value((0.3 + (num(e_31326) * 0.34)))})});
}
// landmark2 99764
Value f3688(Value K_31909) { Globals& G = *now_; 
Value q2_31910 = ({ const Value t60907[] = {K_31909, get(K_31909, NM(78), SITE(37911))}; call(G.lookAt2_3318, undefined, t60907, uint32_t(2)); });
if ((((!truthy(q2_31910) || !equal(get(q2_31910, NM(130), SITE(37912)), TX(664))) || (std::fabs(({ Value t60908 = get(q2_31910, NM(624), SITE(37913)); (num(t60908) - num(get(K_31909, NM(78), SITE(37914)))); })) > 70.0)) || !truthy(G.hall2_3354))) {
return undefined;
}
(void)({ const Value t60909[] = {K_31909, get(q2_31910, NM(624), SITE(37915))}; call(G.hall2_3354, undefined, t60909, uint32_t(2)); });
return undefined;
}
// warehouses 100709
Value f3753(Value K_32484, Value i_32485, Value T5_32486) { Globals& G = *now_; 
Value P16_32487 = ({ const Value t62681[] = {K_32484, T5_32486}; call(G.at7_3368, undefined, t62681, uint32_t(2)); }); Value f3_32488 = ({ const Value t62682[] = {K_32484}; call(G.near6_2529, undefined, t62682, uint32_t(1)); }); Value s2_32489 = get(i_32485, NM(144), SITE(38732));
{ double e_32490 = 0.0;
for (; (e_32490 < 3.0); (e_32490 = (e_32490 + 1.0))) {
{
double a2_32491 = ((-25.0) + (e_32490 * 17.0));
(void)({ const Value t62684 = P16_32487; ({ const Value t62685[] = {Value(a2_32491), Value(0.0), Value(16.0), Value(7.0), ({ const Value t62686[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_32488, undefined, t62686, uint32_t(1)); })}; invoke(t62684, NM(84), SITE(38733), t62685, uint32_t(5)); }); });
(void)({ const Value t62687 = P16_32487; ({ const Value t62688[] = {listed({listed({Value((a2_32491 - 0.4)), Value(7.0)}), listed({Value((a2_32491 + 8.0)), Value(10.4)}), listed({Value((a2_32491 + 16.4)), Value(7.0)})}), ({ const Value t62689[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_32488, undefined, t62689, uint32_t(1)); })}; invoke(t62687, NM(280), SITE(38734), t62688, uint32_t(2)); }); });
(void)({ const Value t62690 = P16_32487; ({ const Value t62691[] = {Value((a2_32491 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t62692[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_32488, undefined, t62692, uint32_t(1)); })}; invoke(t62690, NM(84), SITE(38735), t62691, uint32_t(5)); }); });
for (Walk t62693(listed({Value(1.6), Value(12.4)})); t62693.next();) { Value x_32492 = t62693.now();
(void)({ const Value t62694 = P16_32487; ({ const Value t62695[] = {add(Value(a2_32491), x_32492), Value(3.4), Value(2.0), Value(1.8), ({ const Value t62696 = K_32484; ({ const Value t62697[] = {({ const Value t62698 = K_32484; ({ const Value t62699[] = {({ const Value t62700 = get(K_32484, NM(198), SITE(38736)); ({ const Value t62701[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t62700, NM(302), SITE(38737), t62701, uint32_t(1)); }); }), G.WARM24_3242, Value((0.8 * num(({ const Value t62702[] = {K_32484, ({ const Value t62703[] = {s2_32489, Value(e_32490), x_32492}; call(G.hash_260, undefined, t62703, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3262, undefined, t62702, uint32_t(3)); }))))}; invoke(t62698, NM(269), SITE(38738), t62699, uint32_t(3)); }); })}; invoke(t62696, NM(268), SITE(38739), t62697, uint32_t(1)); }); })}; invoke(t62694, NM(84), SITE(38740), t62695, uint32_t(5)); }); });
}
(void)({ const Value t62704 = P16_32487; ({ const Value t62705[] = {Value(a2_32491), Value(5.6), Value(16.0), Value(0.3), ({ const Value t62706[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_32488, undefined, t62706, uint32_t(1)); }), Value(false)}; invoke(t62704, NM(84), SITE(38741), t62705, uint32_t(6)); }); });
(void)({ const Value t62707 = P16_32487; ({ const Value t62708[] = {add(({ Value t62709 = listed({TX(2439), TX(2440), TX(2441)}); element(t62709, e_32490); }), TX(2442)), Value((a2_32491 + 8.0)), Value(7.4), Value(1.0), ({ const Value t62710[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_32488, undefined, t62710, uint32_t(1)); })}; invoke(t62707, NM(39), SITE(38742), t62708, uint32_t(5)); }); });
}
} }
{ double e_32493 = 0.0;
for (; (e_32493 < 4.0); (e_32493 = (e_32493 + 1.0))) {
(void)({ const Value t62712 = P16_32487; ({ const Value t62713[] = {Value(((-26.0) + (e_32493 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t62714[] = {({ Value t62716 = G.BAND_3248; element(t62716, ({ const Value t62715[] = {add(s2_32489, Value((e_32493 * 3.0))), Value(8.0)}; call(G.mod2_3315, undefined, t62715, uint32_t(2)); })); })}; call(f3_32488, undefined, t62714, uint32_t(1)); })}; invoke(t62712, NM(84), SITE(38743), t62713, uint32_t(5)); }); });
} }
(void)({ const Value t62717[] = {K_32484, add(get(i_32485, NM(78), SITE(38744)), Value(17.0)), Value((num(get(i_32485, NM(146), SITE(38745))) - 2.4)), TX(2095), Value(1.0), s2_32489}; call(G.park3_3371, undefined, t62717, uint32_t(6)); });
return undefined;
}
Value w3753(const Call& c) { (void)c;  return Value(f3753(c[0], c[1], c[2])); }
// hut7 100751
Value f3759(Value K_32513, Value x_32514, Value y_32515, Value m3_32516, Value o_32517) { Globals& G = *now_; 
double s2_32518 = std::fabs(({ double t62786 = (num(get(o_32517, NM(148), SITE(38779))) * 7.0); (t62786 + (num(get(o_32517, NM(153), SITE(38780))) * 3.0)); })); Value P16_32520 = ({ const Value t62787[] = {K_32513, x_32514, y_32515, m3_32516, ({ const Value t62788 = K_32513; ({ const Value t62789[] = {get(K_32513, NM(49), SITE(38781)), Value(0.5)}; invoke(t62788, NM(268), SITE(38782), t62789, uint32_t(2)); }); })}; call(G.pen6_3252, undefined, t62787, uint32_t(5)); }); bool snow2_32522 = (equal(get(({ const Value t62790 = get(K_32513, NM(157), SITE(38783)); ({ const Value t62791[] = {get(o_32517, NM(122), SITE(38784))}; invoke(t62790, NM(54), SITE(38785), t62791, uint32_t(1)); }); }), NM(409), SITE(38786)), TX(2443)) && less(f3760(1.0, s2_32518), Value(0.6), 0)); double w_32523 = (11.0 + (4.0 * num(f3760(2.0, s2_32518)))); bool white2_32524 = less(get(K_32513, NM(363), SITE(38787)), Value(0.3), 1);
(void)({ const double t62792 = 0.7; set(get(K_32513, NM(167), SITE(38788)), NM(189), Value(t62792), SITE(38789)); t62792; });
(void)({ const Value t62793 = P16_32520; ({ const Value t62794[] = {Value(((-w_32523) / 2.0)), Value(0.0), Value(w_32523), Value(3.2), f3761(G.PLASTER4_3358, K_32513, o_32517)}; invoke(t62793, NM(84), SITE(38790), t62794, uint32_t(5)); }); });
(void)({ const Value t62795 = P16_32520; ({ const Value t62796[] = {Value(((-w_32523) / 2.0)), Value(0.0), Value(w_32523), Value(1.1), f3761(element(G.WOOD4_3357, Jmod(s2_32518, 3.0)), K_32513, o_32517)}; invoke(t62795, NM(84), SITE(38791), t62796, uint32_t(5)); }); });
Value col_32525 = f3761((white2_32524 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_32522 ? G.THATCH4_3383 : ({ Value t62797 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t62797, double(i32((num(f3760(3.0, s2_32518)) * 4.0)) | i32(0.0))); }))), K_32513, o_32517);
if (snow2_32522) {
(void)({ const Value t62798 = P16_32520; ({ const Value t62799[] = {listed({listed({Value((((-w_32523) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_32523) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_32523 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_32523 / 2.0) + 0.8)), Value(2.8)})}), col_32525}; invoke(t62798, NM(280), SITE(38792), t62799, uint32_t(2)); }); });
} else {
(void)({ const Value t62800[] = {K_32513, P16_32520, Value(0.0), Value(w_32523), Value(3.1), Value(3.2), col_32525, made(SHAPE(570), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_3270, undefined, t62800, uint32_t(8)); });
}
if (truthy(get(o_32517, NM(34), SITE(38793)))) {
{
(void)({ const Value t62801 = P16_32520; ({ const Value t62802[] = {Value(((w_32523 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3761(listed({Value(232.0), Value(230.0), Value(222.0)}), K_32513, o_32517)}; invoke(t62801, NM(84), SITE(38794), t62802, uint32_t(5)); }); });
(void)({ const Value t62803 = P16_32520; ({ const Value t62804[] = {listed({listed({Value(((w_32523 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_32523 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_32523 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_32523 / 2.0) + 7.4)), Value(4.1)})}), f3761((white2_32524 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_32513, o_32517)}; invoke(t62803, NM(280), SITE(38795), t62804, uint32_t(2)); }); });
(void)({ const Value t62805 = P16_32520; ({ const Value t62806[] = {Value((((-w_32523) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3761(listed({Value(130.0), Value(120.0), Value(108.0)}), K_32513, o_32517)}; invoke(t62805, NM(84), SITE(38796), t62806, uint32_t(5)); }); });
}
}
if (less(get(o_32517, NM(231), SITE(38797)), Value(0.02), 1)) {
{
(void)({ Value t62810 = get(K_32513, NM(167), SITE(38800)); ({ const Value t62809 = ({ const Value t62807 = K_32513; ({ const Value t62808[] = {G.WARM24_3242, get(o_32517, NM(231), SITE(38798))}; invoke(t62807, NM(268), SITE(38799), t62808, uint32_t(2)); }); }); set(t62810, NM(27), t62809, SITE(38801)); t62809; }); });
(void)({ const Value t62811 = get(K_32513, NM(167), SITE(38802)); ({ const Value t62812[] = {({ const Value t62813 = P16_32520; ({ const Value t62814[] = {Value(((-w_32523) * 0.3))}; invoke(t62813, NM(122), SITE(38803), t62814, uint32_t(1)); }); }), ({ const Value t62815 = P16_32520; ({ const Value t62816[] = {Value(2.4)}; invoke(t62815, NM(276), SITE(38804), t62816, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_32516)))), Value(Jmax(1.2, (1.1 * num(m3_32516))))}; invoke(t62811, NM(46), SITE(38805), t62812, uint32_t(4)); }); });
(void)({ const Value t62817 = get(K_32513, NM(167), SITE(38806)); ({ const Value t62818[] = {({ const Value t62819 = P16_32520; ({ const Value t62820[] = {Value((w_32523 * 0.1))}; invoke(t62819, NM(122), SITE(38807), t62820, uint32_t(1)); }); }), ({ const Value t62821 = P16_32520; ({ const Value t62822[] = {Value(2.4)}; invoke(t62821, NM(276), SITE(38808), t62822, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_32516)))), Value(Jmax(1.2, (1.1 * num(m3_32516))))}; invoke(t62817, NM(46), SITE(38809), t62818, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3759(const Call& c) { (void)c;  return Value(f3759(c[0], c[1], c[2], c[3], c[4])); }
// function 105419
Value w3901(const Call& c) { (void)c;     Value v_33739 = c[0]; Value i_33740 = c[1]; 
return Value((num(v_33739) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_33740))));
}
// function 105735
Value w3955(const Call& c) { Globals& G = *now_; (void)c;     Value e_34039 = c[0]; 
return ({ const Value t65491[] = {get(get(e_34039, NM(1133), SITE(40477)), NM(620), SITE(40478)), Value(0.12), Value(0.78)}; call(G.ease_259, undefined, t65491, uint32_t(3)); });
}
// function 105761
Value w3961(const Call& c) { (void)c;   const Value A3_34049 = c.fn->held_()[0];  Value e_34060 = c[0]; 
return ({ const Value t65509 = get(get(e_34060, NM(1133), SITE(40497)), NM(317), SITE(40498)); !truthy(t65509) ? t65509 : Value(({ Value t65508 = get(get(get(e_34060, NM(1133), SITE(40499)), NM(317), SITE(40500)), NM(50), SITE(40501)); equal(t65508, ({ Value t65506; t65506 = ({ const Value t65507 = A3_34049; if (t65507.none()) goto L65505; get(t65507, NM(50), SITE(40502)); }); L65505: t65506; })); })); });
}
// function 105782
Value w3975(const Call& c) { (void)c;     Value e_34082 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_34082, NM(1133), SITE(40553)), NM(165), SITE(40554)))));
}
// bedOf2 105851
double f4002(Value X_34191, double v_34192, double mid5_34163, Value Q6_34154, Value cut3_34150, Value sd_34155) { Globals& G = *now_; 
return ({ double t65766 = ({ double t65765 = ({ double t65763 = (v_34192 + ({ double t65761 = (num(X_34191) - mid5_34163); (t65761 * num((equal(get(Q6_34154, NM(87), SITE(40775)), Value(21.0)) ? get(cut3_34150, NM(993), SITE(40774)) : Value(0.0)))); })); (t65763 + (1.1 * num(({ const Value t65762[] = {sd_34155, Value(990.0), Value((num(X_34191) / 17.0))}; call(G.noise_261, undefined, t65762, uint32_t(3)); })))); }); (t65765 + (0.35 * num(({ const Value t65764[] = {sd_34155, Value(991.0), Value((num(X_34191) / 4.3))}; call(G.noise_261, undefined, t65764, uint32_t(3)); })))); }); (t65766 / num(get(Q6_34154, NM(743), SITE(40776)))); });
}
// face5 106233
Value f4020(Value l_34368, double d_34369, Value c3_34370, Value e_34364, Value a2_34350, Value dock_34347, Value L3_34345) { Globals& G = *now_; 
double o_34371 = ({ double t65953 = G.P14_3586; (t65953 + (num(e_34364) * d_34369)); }); Value g_34372 = ({ const Value t65954 = l_34368; ({ const Value t65955[] = {Value(function(w4021, "", 1, {a2_34350, dock_34347, Value(o_34371)}, 2))}; invoke(t65954, NM(16), SITE(40863), t65955, uint32_t(1)); }); });
(void)({ const Value t65956 = L3_34345; ({ Arr* t65957 = array(3); spread(t65957, (less(e_34364, Value(0.0), 0) ? listed({element(g_34372, 1.0), element(g_34372, 0.0), element(g_34372, 3.0), element(g_34372, 2.0)}) : g_34372)); t65957->push(c3_34370); t65957->push(Value(3.0)); const Value t65957r = invoke(t65956, NM(1665), SITE(40864), t65957->a, uint32_t(t65957->n)); keep(t65957); t65957r; }); });
return undefined;
}
// outline2 106332
Value f4026(Value land2_34409, Value i_34410, bool high4_34411, bool gable_34412) { Globals& G = *now_; 
Value k_34413 = ({ const Value t66003[] = {land2_34409, i_34410}; call(G.kindOf_660, undefined, t66003, uint32_t(2)); }); Value S37_34414 = element(G.SLABS_625, k_34413); Value W9_34415 = G.SWEPT_661; Value A3_34416 = G.PLANE_662;
if (truthy(S37_34414)) {
return (truthy(get(S37_34414, NM(413), SITE(40896))) ? ({ const Value t66004[] = {Value((num(get(S37_34414, NM(134), SITE(40884))) - 0.3)), add(get(S37_34414, NM(135), SITE(40885)), Value(0.3)), Value((num(get(S37_34414, NM(1020), SITE(40886))) - 0.3)), add(get(S37_34414, NM(1021), SITE(40887)), Value(0.3)), ({ Value t66007 = ({ const Value t66005 = S37_34414; ({ const Value t66006[] = {get(S37_34414, NM(1020), SITE(40888))}; invoke(t66005, NM(209), SITE(40889), t66006, uint32_t(1)); }); }); add(t66007, get(S37_34414, NM(160), SITE(40890))); })}; call(G.around_3603, undefined, t66004, uint32_t(5)); }) : made(SHAPE(103), {({ const Value t66008[] = {S37_34414}; call(G.rimOf_629, undefined, t66008, uint32_t(1)); }), ({ double t66014 = ({ Value t66013 = ({ const Value t66009 = S37_34414; ({ const Value t66010[] = {get(S37_34414, NM(1020), SITE(40891))}; invoke(t66009, NM(209), SITE(40892), t66010, uint32_t(1)); }); }); Jmax(num(t66013), num(({ const Value t66011 = S37_34414; ({ const Value t66012[] = {get(S37_34414, NM(1021), SITE(40893))}; invoke(t66011, NM(209), SITE(40894), t66012, uint32_t(1)); }); }))); }); add(Value(t66014), get(S37_34414, NM(160), SITE(40895))); })}));
}
if (equal(k_34413, TX(163))) {
{
Value c2_34418 = element(get(W9_34415, NM(1730), SITE(40897)), 3.0); Value p_34419 = listed({listed({get(W9_34415, NM(563), SITE(40898)), ({ const Value t66015 = W9_34415; ({ const Value t66016[] = {get(W9_34415, NM(563), SITE(40899))}; invoke(t66015, NM(224), SITE(40900), t66016, uint32_t(1)); }); })}), listed({get(W9_34415, NM(76), SITE(40901)), ({ const Value t66017 = W9_34415; ({ const Value t66018[] = {get(W9_34415, NM(76), SITE(40902))}; invoke(t66017, NM(224), SITE(40903), t66018, uint32_t(1)); }); })}), listed({get(W9_34415, NM(76), SITE(40904)), ({ const Value t66019 = W9_34415; ({ const Value t66020[] = {get(W9_34415, NM(76), SITE(40905))}; invoke(t66019, NM(368), SITE(40906), t66020, uint32_t(1)); }); })}), listed({c2_34418, ({ const Value t66021 = W9_34415; ({ const Value t66022[] = {c2_34418}; invoke(t66021, NM(368), SITE(40907), t66022, uint32_t(1)); }); })}), listed({get(W9_34415, NM(563), SITE(40908)), ({ const Value t66023 = W9_34415; ({ const Value t66024[] = {get(W9_34415, NM(563), SITE(40909))}; invoke(t66023, NM(368), SITE(40910), t66024, uint32_t(1)); }); })})});
return made(SHAPE(103), {p_34419, ({ Value t66029 = ({ const Value t66025 = global(NM(14), SITE(40911)); ({ Arr* t66026 = array(1); spread(t66026, ({ const Value t66027 = p_34419; ({ const Value t66028[] = {Value(function(w4027, "", 1, {W9_34415}, 2))}; invoke(t66027, NM(16), SITE(40912), t66028, uint32_t(1)); }); })); const Value t66026r = invoke(t66025, NM(256), SITE(40913), t66026->a, uint32_t(t66026->n)); keep(t66026); t66026r; }); }); add(t66029, get(W9_34415, NM(233), SITE(40914))); })});
}
}
if (equal(k_34413, TX(162))) {
return made(SHAPE(103), {listed({listed({Value((-num(get(A3_34416, NM(666), SITE(40915))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_34416, NM(666), SITE(40916)), Value(9.2)}), listed({get(A3_34416, NM(666), SITE(40917)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_34416, NM(666), SITE(40918))))), Value(16.2)})}), ({ Value t66030 = get(A3_34416, NM(1022), SITE(40919)); add(t66030, get(A3_34416, NM(1731), SITE(40920))); })});
}
if (equal(k_34413, TX(167))) {
return made(SHAPE(103), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t66033 = ({ const Value t66031 = G.FLYING_645; ({ const Value t66032[] = {Value(7.2)}; invoke(t66031, NM(209), SITE(40921), t66032, uint32_t(1)); }); }); add(t66033, get(G.FLYING_645, NM(160), SITE(40922))); })});
}
if (equal(k_34413, TX(995))) {
{
const Value t66034 = listOf(element(get(G.THATCH2_663, NM(226), SITE(40923)), 0.0)); Value x_34422 = element(t66034, 0.0); Value o_34423 = element(t66034, 1.0); Value y_34424 = element(t66034, 2.0);
return ({ const Value t66035[] = {Value((-num(x_34422))), x_34422, Value((num(get(G.THATCH2_663, NM(624), SITE(40924))) - num(o_34423))), add(get(G.THATCH2_663, NM(624), SITE(40925)), o_34423), y_34424}; call(G.around_3603, undefined, t66035, uint32_t(5)); });
}
}
if (equal(k_34413, TX(1899))) {
return ({ const Value t66036[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_3603, undefined, t66036, uint32_t(5)); });
}
if (equal(k_34413, TX(161))) {
return ({ const Value t66037[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_3603, undefined, t66037, uint32_t(5)); });
}
if (equal(k_34413, TX(157))) {
return ({ const Value t66038[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_3603, undefined, t66038, uint32_t(5)); });
}
if (equal(k_34413, TX(166))) {
return ({ const Value t66039[] = {get(G.FAMILY_647, NM(134), SITE(40926)), get(G.FAMILY_647, NM(135), SITE(40927)), get(G.FAMILY_647, NM(1020), SITE(40928)), get(G.FAMILY_647, NM(1021), SITE(40929)), ({ Value t66042 = ({ const Value t66040 = G.FAMILY_647; ({ const Value t66041[] = {get(G.FAMILY_647, NM(1020), SITE(40930))}; invoke(t66040, NM(209), SITE(40931), t66041, uint32_t(1)); }); }); add(t66042, get(G.FAMILY_647, NM(160), SITE(40932))); })}; call(G.around_3603, undefined, t66039, uint32_t(5)); });
}
double e_34417 = (gable_34412 ? 0.5 : 0.0);
return ({ const Value t66043[] = {Value((-num(get(G.PLAIN4_3602, NM(7), SITE(40933))))), get(G.PLAIN4_3602, NM(7), SITE(40934)), Value((num(get(G.PLAIN4_3602, NM(1020), SITE(40935))) - e_34417)), add(get(G.PLAIN4_3602, NM(1021), SITE(40936)), Value(e_34417)), add((high4_34411 ? get(G.PLAIN4_3602, NM(460), SITE(40937)) : get(G.PLAIN4_3602, NM(13), SITE(40938))), Value(0.4))}; call(G.around_3603, undefined, t66043, uint32_t(5)); });
}
// function 106520
Value w4036(const Call& c) { (void)c;     Value a2_34505 = c[0]; Value b2_34506 = c[1]; 
return Value(({ Value t66221 = element(a2_34505, 0.0); (num(t66221) - num(element(b2_34506, 0.0))); }));
}
// function 107337
Value w4094(const Call& c) { (void)c;     Value u_34968 = c[0]; 
return u_34968;
}
// own9 109807
Value f4148(Value p_35421, Value c2_35422, double z_35423, Value y_35424, Value out10_35360) { 
return ({ const Value t67686 = out10_35360; ({ const Value t67687[] = {made(SHAPE(618), {p_35421, c2_35422, Value(z_35423), y_35424})}; invoke(t67686, NM(2), SITE(41717), t67687, uint32_t(1)); }); });
}
// function 110302
Value w4218(const Call& c) { Globals& G = *now_; (void)c;     Value v_35892 = c[0]; Value n3_35893 = c[1]; 
return ({ const Value t68257[] = {v_35892, element(G.AIR6_3738, n3_35893), Value(0.06)}; call(G.mix3_257, undefined, t68257, uint32_t(3)); });
}
// function 112572
Value w4280(const Call& c) { (void)c;   const Value l_36442 = c.fn->held_()[0];  Value i_36457 = c[0]; 
return Value(equal(get(element(l_36442, i_36457), NM(57), SITE(42892)), TX(2508)));
}
// hw 112866
double f4322(Value x_36636, Value s2_36559, Box* D10_36572) { Globals& G = *now_; 
Value u_36637 = ({ const Value t69922[] = {Value(({ double t69923 = (num(x_36636) - num(get(s2_36559, NM(260), SITE(43354)))); (t69923 / num(get(s2_36559, NM(4), SITE(43355)))); }))}; call(G.clamp4_256, undefined, t69922, uint32_t(1)); });
return ({ double t69924 = (num(D10_36572->v) / 2.0); (t69924 * Jmin(1.0, (Jpow((Jmin(num(u_36637), ((1.0 - num(u_36637)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// wall22 113017
Value f4357(Value q2_36826, Value x_36827, Value sx_36828, Value n3_36829, Value col2_36830, bool tall2_36783, Box* B13_36571, Value s2_36559, Value U2_36549, Value c0_36543, Value c1_36544, Box* D10_36572, Value win3_36784, Value nc_36787, Value y02_36785, Value dy_36786, Value V5_36541, Box* at15_36565, Value card4_36538, double W9_36547, double T5_36548) { Globals& G = *now_; 
if (tall2_36783) {
{
Value uv_36831 = Value(function(w4358, "uv", 3, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), s2_36559, U2_36549, sx_36828, c0_36543, c1_36544, card4_36538, Value(W9_36547), Value(T5_36548)}, 2)); double k_36832 = std::ceil(((num(D10_36572->v) / num(get(s2_36559, NM(4), SITE(43448)))) - 0.05));
if ((k_36832 < 2.0)) {
(void)f4343(q2_36826, G.SKIN7_3833, col2_36830, n3_36829, uv_36831, undefined, V5_36541, at15_36565);
} else {
{ double i_36837 = 0.0;
for (; (i_36837 < k_36832); (i_36837 = (i_36837 + 1.0))) {
{
Value b0_36838 = add(B13_36571->v, Value(((num(D10_36572->v) * i_36837) / k_36832))); Value b1_36839 = add(B13_36571->v, Value(((num(D10_36572->v) * (i_36837 + 1.0)) / k_36832))); Value ys_36840 = ({ const Value t70059 = q2_36826; ({ const Value t70060[] = {Value(function(w4359, "", 1, {}, 2))}; invoke(t70059, NM(16), SITE(43449), t70060, uint32_t(1)); }); }); double lo_36841 = num(({ const Value t70061 = global(NM(14), SITE(43450)); ({ Arr* t70062 = array(1); spread(t70062, ys_36840); const Value t70062r = invoke(t70061, NM(257), SITE(43451), t70062->a, uint32_t(t70062->n)); keep(t70062); t70062r; }); })); double hi_36842 = num(({ const Value t70063 = global(NM(14), SITE(43452)); ({ Arr* t70064 = array(1); spread(t70064, ys_36840); const Value t70064r = invoke(t70063, NM(256), SITE(43453), t70064->a, uint32_t(t70064->n)); keep(t70064); t70064r; }); }));
(void)({ Value t70065 = listed({listed({x_36827, Value(lo_36841), b0_36838}), listed({x_36827, Value(lo_36841), b1_36839}), listed({x_36827, Value(hi_36842), b1_36839}), listed({x_36827, Value(hi_36842), b0_36838})}); double t70066 = G.SKIN7_3833; f4343(t70065, t70066, col2_36830, n3_36829, Value(function(w4360, "", 3, {U2_36549, s2_36559, c0_36543, c1_36544, b0_36838, b1_36839, card4_36538, Value(W9_36547), Value(T5_36548)}, 2)), undefined, V5_36541, at15_36565); });
}
} }
}
}
} else {
(void)({ double t70067 = (truthy(win3_36784) ? G.WALL4_3834 : G.PLAIN5_3836); f4343(q2_36826, t70067, col2_36830, n3_36829, Value(function(w4361, "", 3, {sx_36828, Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), nc_36787, y02_36785, dy_36786}, 2)), win3_36784, V5_36541, at15_36565); });
}
return undefined;
}
// function 113261
Value w4403(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_37053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_37054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card4_37009 = c.fn->held_()[2]; const double q2_37021 = num(c.fn->held_()[3]); const double k_37015 = num(c.fn->held_()[4]);  Value s2_37087 = c[0]; 
return Value(less(({ const Value t70482[] = {get(s2_37087, NM(260), SITE(43790)), get(s2_37087, NM(261), SITE(43791)), f4401(x02_37053->v, card4_37009, q2_37021, k_37015), f4401(x12_37054->v, card4_37009, q2_37021, k_37015)}; call(G.cross3_3815, undefined, t70482, uint32_t(4)); }), Value(0.0), 1));
}
// function 113591
Value w4451(const Call& c) { (void)c;   const double n3_37362 = num(c.fn->held_()[0]); const double more8_37374 = num(c.fn->held_()[1]); const double cx_37363 = num(c.fn->held_()[2]); const Value at15_37359 = c.fn->held_()[3]; const Value f3_37358 = c.fn->held_()[4]; const double y_37375 = num(c.fn->held_()[5]); const double cb_37364 = num(c.fn->held_()[6]);  Value __37376 = c[0]; Value e_37377 = c[1]; 
double a2_37378 = (((num(e_37377) / n3_37362) * M_PI) * 2.0); double c2_37379 = std::cos(a2_37378); double s2_37380 = std::sin(a2_37378); double w_37381 = ((more8_37374 + (2.6 * std::sin(((a2_37378 * 3.0) + cx_37363)))) + (1.5 * std::sin(((a2_37378 * 7.0) + 1.0))));
return ({ const Value t70801[] = {Value((cx_37363 + ((Jsign(c2_37379) * Jpow(std::fabs(c2_37379), 0.6)) * ((({ Value t70802 = get(f3_37358, NM(261), SITE(44087)); (num(t70802) - num(get(f3_37358, NM(260), SITE(44088)))); }) / 2.0) + w_37381)))), Value(y_37375), Value((cb_37364 + ((Jsign(s2_37380) * Jpow(std::fabs(s2_37380), 0.6)) * ((({ Value t70803 = get(f3_37358, NM(1782), SITE(44089)); (num(t70803) - num(get(f3_37358, NM(1781), SITE(44090)))); }) / 2.0) + w_37381))))}; call(at15_37359, undefined, t70801, uint32_t(3)); });
}
// blind 114695
Value w4512(const Call& c) { (void)c;      
return Value(false);
}
// barrier 114987
Value f4547(Value A3_37988, Value st4_37989) { Globals& G = *now_; 
Value m3_37990 = get(get(A3_37988, NM(4), SITE(44885)), NM(131), SITE(44886)); Value E2_37991 = get(m3_37990, NM(76), SITE(44887)); Value H6_37992 = ({ const Value t72103 = A3_37988; Value t72102 = get(t72103, NM(1816), SITE(44888)); if (!truthy(t72102)) { t72102 = ({ const Value t72104[] = {Value(900.0)}; construct(G.Heap_4003, t72104, uint32_t(1)); }); set(t72103, NM(1816), t72102, SITE(44889)); } t72102; }); Value W9_37993 = get(st4_37989, NM(1481), SITE(44890)); Value c2_37994 = ({ Value t72106; t72106 = ({ const Value t72107 = W9_37993; if (t72107.none()) goto L72105; get(t72107, NM(644), SITE(44891)); }); L72105: t72106; }); Value was_37995 = ({ const Value t72108 = get(A3_37988, NM(1817), SITE(44892)); truthy(t72108) ? t72108 : TX(2); }); Value key7_37996 = (truthy(c2_37994) ? ({ const Value t72109 = get(W9_37993, NM(160), SITE(44893)); ({ const Value t72110[] = {Value(3.0)}; invoke(t72109, NM(201), SITE(44894), t72110, uint32_t(1)); }); }) : TX(2581));
if ((({ Value t72111 = add(get(m3_37990, NM(78), SITE(44895)), E2_37991); (num(t72111) - num(get(st4_37989, NM(78), SITE(44896)))); }) > 1500.0)) {
{
(void)({ const Value t72112 = null; set(A3_37988, NM(1818), t72112, SITE(44897)); t72112; });
return undefined;
}
}
Value p_37997 = ({ const Value t72113 = get(A3_37988, NM(1474), SITE(44898)); ({ const Value t72114[] = {add(get(m3_37990, NM(78), SITE(44899)), E2_37991), Value(object())}; invoke(t72113, NM(54), SITE(44900), t72114, uint32_t(2)); }); }); Value e_37998 = get(A3_37988, NM(957), SITE(44901)); double ca_37999 = std::cos(num(get(p_37997, NM(134), SITE(44902)))); double sa_38000 = std::sin(num(get(p_37997, NM(134), SITE(44903))));
if (!equal(was_37995, key7_37996)) {
{
(void)({ const Value t72115 = key7_37996; set(A3_37988, NM(1817), t72115, SITE(44904)); t72115; });
(void)({ const double t72116 = 0.0; set(H6_37992, NM(153), Value(t72116), SITE(44905)); t72116; });
Value mid5_38001 = ({ const Value t72120 = ({ Value t72118; t72118 = get(({ const Value t72119 = W9_37993; if (t72119.none()) goto L72117; get(t72119, NM(259), SITE(44906)); }), NM(123), SITE(44907)); L72117: t72118; }); truthy(t72120) ? t72120 : Value(0.0); }); Value give_38002 = (truthy(c2_37994) ? ({ const Value t72121[] = {c2_37994, get(W9_37993, NM(160), SITE(44908))}; call(G.wallAt_3888, undefined, t72121, uint32_t(2)); }) : Value(0.0)); double soft9_38003 = (truthy(c2_37994) ? Jmax(num(give_38002), (({ Value t72122 = get(c2_37994, NM(305), SITE(44909)); Jmin(num(t72122), num(get(c2_37994, NM(272), SITE(44910)))); }) + 0.1)) : 0.0);

{ double i_38025 = 0.0;
for (; (i_38025 < 44.0); (i_38025 = (i_38025 + 1.0))) {
{
double o_38026 = ({ double t72124 = G.EL2_3910; (t72124 + (i_38025 * 0.235)); }); Value q2_38027 = (truthy(double(i32(double(i32(i_38025) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED17_3931 : G.WHITE29_3932);
(void)f4551(0.0, 0.0, Value(o_38026), Value((o_38026 + 0.235)), 0.0, 1.15, q2_38027, give_38002, undefined, H6_37992, mid5_38001, ca_37999, sa_38000);
(void)({ Value t72126 = f4549(G.WHITE29_3932, 0.8); f4551(0.0, 0.8, Value(o_38026), Value((o_38026 + 0.235)), 1.15, 1.15, t72126, give_38002, Value(({ double t72125 = (num(give_38002) * 0.6); Jmax(t72125, (num(give_38002) - 0.55)); })), H6_37992, mid5_38001, ca_37999, sa_38000); });
}
} }
{ double r_38028 = 0.0;
for (; (r_38028 < 3.0); (r_38028 = (r_38028 + 1.0))) {
{ double i_38029 = 0.0;
for (; (i_38029 < 17.0); (i_38029 = (i_38029 + 1.0))) {
{
double o_38030 = ({ double t72129 = (G.EL2_3910 + 0.05); (t72129 + (i_38029 * 0.605)); }); double lean5_38031 = (truthy(c2_37994) ? ((0.05 * std::sin(({ double t72130 = (i_38029 * 3.1); (t72130 + (r_38028 * 2.3)); }))) * Jmin(1.0, soft9_38003)) : 0.0); double d_38032 = Jmin((soft9_38003 + 0.45), num(add(give_38002, Value(0.55))));
for (Walk t72131(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t72131.next();) { const Value t72132 = listOf(t72131.now()); Value a2_38033 = element(t72132, 0.0); Value b_38034 = element(t72132, 1.0); Value k_38035 = element(t72132, 2.0);
(void)({ Value t72135 = add(Value(o_38030), a2_38033); Value t72136 = add(Value(o_38030), b_38034); double t72137 = ((r_38028 * 0.27) + 0.01); double t72138 = ((r_38028 * 0.27) + 0.25); Value t72139 = ({ Value t72134 = G.DARK9_3930; f4549(t72134, (num(k_38035) * (1.0 + (0.12 * double(i32(({ double t72133 = i_38029; (t72133 + r_38028); })) & i32(1.0)))))); }); f4551((-0.7), (-0.7), t72135, t72136, t72137, t72138, t72139, Value((truthy(c2_37994) ? (d_38032 + lean5_38031) : 0.0)), undefined, H6_37992, mid5_38001, ca_37999, sa_38000); });
}
}
} }
} }
{ double i_38036 = 0.0;
for (; (i_38036 < 17.0); (i_38036 = (i_38036 + 1.0))) {
(void)({ double t72143 = ({ double t72141 = (G.EL2_3910 + 0.05); (t72141 + (i_38036 * 0.605)); }); double t72144 = ({ double t72142 = (G.EL2_3910 + 0.59); (t72142 + (i_38036 * 0.605)); }); Value t72145 = f4549(G.DARK9_3930, 1.3); f4551((-0.7), 0.0, Value(t72143), Value(t72144), 0.8, 0.8, t72145, Value((truthy(c2_37994) ? Jmin((soft9_38003 + 0.45), num(add(give_38002, Value(0.55)))) : 0.0)), give_38002, H6_37992, mid5_38001, ca_37999, sa_38000); });
} }
}
}
(void)({ const Value t72146 = get(A3_37988, NM(344), SITE(44911)); ({ const Value t72147[] = {TX(1864)}; invoke(t72146, NM(763), SITE(44912), t72147, uint32_t(1)); }); });
(void)({ const Value t72148 = p_37997; set(A3_37988, NM(1818), t72148, SITE(44913)); t72148; });
(void)({ const Value t72149 = get(A3_37988, NM(344), SITE(44914)); ({ const Value t72150[] = {TX(2582), Value(1.0)}; invoke(t72149, NM(206), SITE(44915), t72150, uint32_t(2)); }); });
(void)f4553(A3_37988);
return undefined;
}
Value w4547(const Call& c) { (void)c;  return Value(f4547(c[0], c[1])); }
// function 115131
Value w4567(const Call& c) { Globals& G = *now_; (void)c;   const Value i_38141 = c.fn->held_()[0]; const double o0_38134 = num(c.fn->held_()[1]); const Value A3_38128 = c.fn->held_()[2]; const Value m3_38130 = c.fn->held_()[3]; const Value e_38133 = c.fn->held_()[4];  const Value t72379 = listOf(c[0]); Value u_38142 = element(t72379, 0.0); Value v_38143 = element(t72379, 1.0); 
return ({ double t72383 = ({ double t72380 = (num(get(G.TOWER3_3708, NM(122), SITE(45101))) - 0.09); (t72380 - (0.02 * num(i_38141))); }); double t72384 = ({ double t72381 = (o0_38134 - num(get(G.TOWER3_3708, NM(463), SITE(45102)))); (t72381 + (num(u_38142) * num(get(G.TOWER3_3708, NM(165), SITE(45103))))); }); f4565(Value(t72383), t72384, ({ Value t72382 = get(G.TOWER3_3708, NM(8), SITE(45104)); add(t72382, Value((num(v_38143) * num(get(G.TOWER3_3708, NM(165), SITE(45105)))))); }), A3_38128, m3_38130, e_38133); });
}
// at15 115167
Value f4572(Value u_38180, Value v_38181, Value p_38171, Value e_38172, Value X_38173, double w_38174, double m3_38170) { Globals& G = *now_; 
return listed({Value(({ double t72508 = ({ Value t72507 = element(p_38171, 0.0); (num(t72507) - num(element(e_38172, 0.0))); }); (t72508 + ((num(element(X_38173, 0.0)) * num(u_38180)) * w_38174)); })), Value((({ double t72510 = ({ Value t72509 = element(p_38171, 1.0); (num(t72509) - num(element(e_38172, 1.0))); }); (t72510 + (num(v_38181) * G.TALL7_3937)); }) - (6.0 / m3_38170))), Value(({ double t72512 = ({ Value t72511 = element(p_38171, 2.0); (num(t72511) - num(element(e_38172, 2.0))); }); (t72512 + ((num(element(X_38173, 2.0)) * num(u_38180)) * w_38174)); })), Value((0.5 + (num(u_38180) * 0.5))), Value((1.0 - num(v_38181)))});
}
// function 115270
Value w4587(const Call& c) { (void)c;   const Value g_38231 = c.fn->held_()[0]; const double x02_38227 = num(c.fn->held_()[1]); const double u_38228 = num(c.fn->held_()[2]);  const Value t72602 = listOf(c[0]); Value a2_38242 = element(t72602, 0.0); Value b_38243 = element(t72602, 1.0); Value i_38244 = c[1]; 
return ({ const Value t72603 = g_38231; const Value t72604 = element(t72603, (truthy(i_38244) ? TX(134) : TX(135))); ({ const Value t72605[] = {Value(f4583(a2_38242, x02_38227, u_38228)), Value(f4582(b_38243, u_38228))}; call(t72604, t72603, t72605, uint32_t(2)); }); });
}
// function 118854
Value w4715(const Call& c) { (void)c;   const Value K_39007 = c.fn->held_()[0]; const double back5_39009 = num(c.fn->held_()[1]);  Value p2_39028 = c[0]; Value n3_39029 = c[1]; 
return ({ const Value t73559 = get(p2_39028, NM(4), SITE(45858)); ({ const Value t73560[] = {Value(function(w4716, "", 1, {n3_39029, K_39007, Value(back5_39009)}, 2))}; invoke(t73559, NM(16), SITE(45859), t73560, uint32_t(1)); }); });
}
// function 119136
Value w4762(const Call& c) { (void)c;   const Value Ol_39124 = c.fn->held_()[0]; Box* z0_39254 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __39272 = c[0]; Value i_39273 = c[1]; 
return ({ const Value t74651 = Ol_39124; ({ const Value t74652[] = {add(z0_39254->v, i_39273)}; invoke(t74651, NM(983), SITE(46466), t74652, uint32_t(1)); }); });
}
// function 119208
Value w4775(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39104 = c.fn->held_()[0]; const Value len2_39116 = c.fn->held_()[1];  Value a2_39388 = c[0]; 
return Value(less(({ const Value t74680[] = {get(E2_39104, NM(479), SITE(46480)), Value((num(get(a2_39388, NM(7), SITE(46481))) / num(len2_39116)))}; call(G.line4_4037, undefined, t74680, uint32_t(2)); }), Value(0.8), 0));
}
// sheetOf2 119344
Value f4811(Value q2_39523, Value sx_39524, double i_39525, double j_39526, Box* trim_39106, Value E2_39104, Value kind3_39375, double M7_39358, Value skin3_39374, Value own9_39111, double zH_39137, Value bay4_39354, Value Hd_39135, Value uH_39142, Value put7_39156, Value V5_39155, Value len2_39116, double kS_39118, double S37_39110, double sideY_39119, double TT_39112, double tw_39120, double kE_39122, double th2_39121) { 
if (truthy(({ const Value t74910 = ({ const Value t74897 = ({ const Value t74896 = trim_39106->v; !truthy(t74896) ? t74896 : get(E2_39104, NM(973), SITE(46574)); }); !truthy(t74897) ? t74897 : Value(!truthy(element(kind3_39375, i_39525))); }); !truthy(t74910) ? t74910 : Value(((j_39526 >= M7_39358) ? ({ Value t74900 = element(get(element(q2_39523, 0.0), NM(259), SITE(46575)), 2.0); less(t74900, element(({ const Value t74898 = get(E2_39104, NM(973), SITE(46576)); ({ const Value t74899[] = {Value((-1.0))}; invoke(t74898, NM(54), SITE(46577), t74899, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t74903 = element(get(element(q2_39523, 2.0), NM(259), SITE(46578)), 2.0); less(t74903, Value((num(element(({ const Value t74901 = get(E2_39104, NM(973), SITE(46579)); ({ const Value t74902[] = {Value((-1.0))}; invoke(t74901, NM(54), SITE(46580), t74902, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t74906 = element(get(element(q2_39523, 0.0), NM(259), SITE(46581)), 1.0); less(t74906, Value((num(({ const Value t74905 = ({ const Value t74904 = get(E2_39104, NM(534), SITE(46582)); truthy(t74904) ? t74904 : get(E2_39104, NM(815), SITE(46583)); }); truthy(t74905) ? t74905 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t74909 = element(get(element(q2_39523, 3.0), NM(259), SITE(46584)), 1.0); less(t74909, Value((num(({ const Value t74908 = ({ const Value t74907 = get(E2_39104, NM(534), SITE(46585)); truthy(t74907) ? t74907 : get(E2_39104, NM(815), SITE(46586)); }); truthy(t74908) ? t74908 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t74911 = listOf(f4670(q2_39523, Value(function(w4812, "", 1, {E2_39104}, 2)))); Value a3_39529 = element(t74911, 0.0); Value r4_39530 = element(t74911, 1.0);
(void)f4804(a3_39529, Value(0.0), sx_39524, Value(2.0), E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
return f4804(r4_39530, Value(0.0), sx_39524, Value(1.0), E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
}
}
if ((j_39526 >= M7_39358)) {
return f4804(q2_39523, element(kind3_39375, i_39525), sx_39524, undefined, E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
}
const Value t74912 = listOf(f4670(q2_39523, Value(function(w4813, "", 1, {skin3_39374}, 2)))); Value a2_39527 = element(t74912, 0.0); Value r_39528 = element(t74912, 1.0);
(void)f4804(a2_39527, Value(1.0), sx_39524, undefined, E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
if (!truthy(r_39528)) {
return undefined;
}
(void)({ const Value t74913 = ({ Value t74915 = r_39528; f4670(t74915, Value(function(w4814, "", 1, {skin3_39374}, 2))); }); const Value t74914 = listOf(t74913); a2_39527 = element(t74914, 0.0); r_39528 = element(t74914, 1.0); t74913; });
(void)f4804(a2_39527, Value(2.0), sx_39524, undefined, E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
if (!truthy(r_39528)) {
return undefined;
}
if (truthy(({ const Value t74918 = ({ const Value t74917 = ({ const Value t74916 = own9_39111; !truthy(t74916) ? t74916 : get(get(E2_39104, NM(1321), SITE(46587)), NM(1869), SITE(46588)); }); !truthy(t74917) ? t74917 : Value((j_39526 >= (M7_39358 - num(get(get(E2_39104, NM(1321), SITE(46589)), NM(1869), SITE(46590)))))); }); !truthy(t74918) ? t74918 : Value(less(element(get(element(r_39528, 0.0), NM(259), SITE(46591)), 2.0), Value(zH_39137), 1)); }))) {
return f4804(r_39528, Value(0.0), sx_39524, undefined, E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
}
(void)({ const Value t74919 = ({ Value t74921 = r_39528; f4670(t74921, Value(function(w4815, "", 1, {skin3_39374}, 2))); }); const Value t74920 = listOf(t74919); a2_39527 = element(t74920, 0.0); r_39528 = element(t74920, 1.0); t74919; });
(void)({ Value t74922 = a2_39527; f4804(t74922, element(kind3_39375, i_39525), sx_39524, undefined, E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121); });
(void)f4804(r_39528, Value(3.0), sx_39524, undefined, E2_39104, trim_39106, bay4_39354, Hd_39135, zH_39137, uH_39142, put7_39156, V5_39155, len2_39116, kS_39118, S37_39110, sideY_39119, TT_39112, tw_39120, kE_39122, th2_39121);
return undefined;
}
// up6 119688
Value f4884(double d_40020, Box* topH_39151, Value len2_39116, Value m3_40018, Value liftH_39149, Value Ol_39124) { 
return ({ Value t75141 = ({ const Value t75136 = ({ const Value t75135[] = {Value(((num(len2_39116) - num(m3_40018)) + d_40020))}; call(topH_39151->v, undefined, t75135, uint32_t(1)); }); !t75136.none() ? t75136 : f4755(Value(((num(len2_39116) - num(m3_40018)) + d_40020)), Ol_39124, len2_39116); }); add(t75141, ({ const Value t75137 = global(NM(14), SITE(46676)); ({ Arr* t75138 = array(1); spread(t75138, ({ const Value t75139 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t75140[] = {Value(function(w4885, "", 1, {liftH_39149, Value(d_40020)}, 2))}; invoke(t75139, NM(16), SITE(46677), t75140, uint32_t(1)); }); })); const Value t75138r = invoke(t75137, NM(256), SITE(46678), t75138->a, uint32_t(t75138->n)); keep(t75138); t75138r; }); })); });
}
// function 137056
Value w4980(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40493 = c.fn->held_()[0]; const Value K_40496 = c.fn->held_()[1]; const Value more8_40498 = c.fn->held_()[2]; const Value names6_40497 = c.fn->held_()[3]; const Value two8_40500 = c.fn->held_()[4]; const Value body3_40499 = c.fn->held_()[5]; const Value gl_40492 = c.fn->held_()[6]; const Value out10_40494 = c.fn->held_()[7];  Value p_40513 = c[0]; Value n3_40514 = c[1]; 
Value side7_40515 = f4708(made(SHAPE(707), {get(q2_40493, NM(57), SITE(47297)), get(q2_40493, NM(731), SITE(47298)), get(q2_40493, NM(651), SITE(47299)), get(q2_40493, NM(1855), SITE(47300)), (less(lengthOf(get(K_40496, NM(719), SITE(47301)), SITE(47302)), Value(1.0), 1) ? n3_40514 : ({ 0.0; undefined; })), more8_40498})); double h4_40516 = (num(get(p_40513, NM(460), SITE(47303))) * 100.0); Value E2_40517 = ({ const Value t76461 = ({ Value t76460 = G.KINDS8_4070; element(t76460, element(names6_40497, n3_40514)); }); truthy(t76461) ? t76461 : f4732(((h4_40516 > 220.0) ? 245.0 : 180.0), h4_40516, ((h4_40516 > 220.0) ? 200.0 : 95.0), Value((h4_40516 > 220.0))); });
(void)({ const Value t76466 = ({ const bool t76465 = !!truthy(get(side7_40515, NM(310), SITE(47304))); !t76465 ? Value(t76465) : ({ const Value t76462 = regex(TX(2684), ""); ({ const Value t76463[] = {({ const Value t76464 = element(names6_40497, n3_40514); truthy(t76464) ? t76464 : TX(2); })}; invoke(t76462, NM(88), SITE(47305), t76463, uint32_t(1)); }); }); }); set(side7_40515, NM(310), t76466, SITE(47306)); t76466; });
(void)({ Value t76470 = (truthy(({ const Value t76468 = ({ const Value t76467 = n3_40514; !truthy(t76467) ? t76467 : two8_40500; }); !truthy(t76468) ? t76468 : Value(!truthy(get(p_40513, NM(99), SITE(47307)))); })) ? two8_40500 : body3_40499); Value t76471 = (truthy(n3_40514) ? null : two8_40500); f4979(side7_40515, E2_40517, t76470, t76471, more8_40498, (num(({ Value t76469 = get(p_40513, NM(720), SITE(47308)); add(t76469, get(p_40513, NM(657), SITE(47309))); })) / 2.0), n3_40514, gl_40492, q2_40493, out10_40494); });
return undefined;
}
// function 141486
Value w5040(const Call& c) { (void)c;   const Value a2_41007 = c.fn->held_()[0]; const Value n3_41009 = c.fn->held_()[1]; const Value e_41008 = c.fn->held_()[2];  Value p_41010 = c[0]; Value i_41011 = c[1]; 
Value b_41012 = element(a2_41007, Jmod(num(add(i_41011, Value(1.0))), num(n3_41009))); Value c2_41013 = element(a2_41007, Jmod((num(add(i_41011, n3_41009)) - 1.0), num(n3_41009))); double x_41014 = ({ Value t77429 = element(b_41012, 0.0); (num(t77429) - num(element(c2_41013, 0.0))); }); double y_41015 = ({ Value t77430 = element(b_41012, 1.0); (num(t77430) - num(element(c2_41013, 1.0))); }); double l_41016 = ({ const double t77431 = Jhypot(x_41014, y_41015); truthy(t77431) ? t77431 : 1.0; });
return listed({Value(({ Value t77432 = element(p_41010, 0.0); (num(t77432) - ((y_41015 / l_41016) * num(e_41008))); })), ({ Value t77433 = element(p_41010, 1.0); add(t77433, Value(((x_41014 / l_41016) * num(e_41008)))); })});
}
// function 143549
Value w5053(const Call& c) { Globals& G = *now_; (void)c;     Value n3_41075 = c[0]; 
return Value(Jround(num(({ const Value t77674[] = {n3_41075, Value(0.0), Value(255.0)}; call(G.clamp17_4646, undefined, t77674, uint32_t(3)); }))));
}
// leg2 144489
Value f5067(Value c2_41245, Value a2_41246, double i_41247, Value tint4_41248) { Globals& G = *now_; 
Value cloth4_41249 = (({ Value t77819 = tint4_41248; equal(t77819, get(get(a2_41246, NM(130), SITE(48212)), NM(49), SITE(48213))); }) ? get(get(a2_41246, NM(130), SITE(48208)), NM(188), SITE(48209)) : get(get(a2_41246, NM(130), SITE(48210)), NM(368), SITE(48211)));
(void)(tint4_41248 = get(get(a2_41246, NM(130), SITE(48214)), NM(49), SITE(48215)));
Value s2_41250 = get(a2_41246, NM(78), SITE(48216)); double r_41251 = (truthy(i_41247) ? 1.0 : (-1.0)); double b_41252 = (3.0 + (i_41247 * 3.0)); Value f3_41253 = element(s2_41250, (b_41252 + 2.0)); double C1_41254 = std::cos(num(f3_41253)); double S110_41255 = std::sin(num(f3_41253)); double sp_41256 = (r_41251 * 0.1);
(void)({ Value t77820 = element(s2_41250, 0.0); Value t77821 = element(s2_41250, b_41252); Value t77822 = element(s2_41250, (b_41252 + 1.0)); double t77823 = G.TH_4679; f5064(Value(0.0), t77820, t77821, t77822, Value(t77823), Value(G.SH2_4680), Value(1.0)); });
(void)({ Value t77830 = ({ const Value t77824[] = {Value(0.0), Value((r_41251 * 0.08))}; call(G.fx_4714, undefined, t77824, uint32_t(2)); }); Value t77831 = ({ const Value t77825[] = {Value((num(element(s2_41250, 0.0)) - 0.02))}; call(G.fy_4715, undefined, t77825, uint32_t(1)); }); Value t77832 = ({ const Value t77826[] = {element(G.J3_4708, 0.0), Value(sp_41256)}; call(G.fx_4714, undefined, t77826, uint32_t(2)); }); Value t77833 = ({ const Value t77827[] = {element(G.J3_4708, 1.0)}; call(G.fy_4715, undefined, t77827, uint32_t(1)); }); Value t77834 = ({ const Value t77828[] = {element(G.J3_4708, 2.0), Value(sp_41256)}; call(G.fx_4714, undefined, t77828, uint32_t(2)); }); Value t77835 = ({ const Value t77829[] = {element(G.J3_4708, 3.0)}; call(G.fy_4715, undefined, t77829, uint32_t(1)); }); f5065(c2_41245, 0.125, t77830, t77831, t77832, t77833, t77834, t77835, tint4_41248, cloth4_41249); });
double q2_41257 = (G.AN_4681 * 0.55); Value bx3_41258 = add(({ Value t77836 = element(G.J3_4708, 2.0); add(t77836, Value((G.BALL_4690 * C1_41254))); }), Value((q2_41257 * S110_41255))); double by3_41259 = (num(({ Value t77837 = element(G.J3_4708, 3.0); add(t77837, Value((G.BALL_4690 * S110_41255))); })) - (q2_41257 * C1_41254)); Value bend3_41260 = ((less(f3_41253, Value((-0.05)), 0) && (by3_41259 < 0.07)) ? Value(0.0) : f3_41253);
(void)({ const Value t77838 = c2_41245; invoke(t77838, NM(186), SITE(48217), nullptr, uint32_t(0)); });
(void)({ const Value t77839 = c2_41245; ({ const Value t77840[] = {({ const Value t77841[] = {add(({ Value t77842 = element(G.J3_4708, 2.0); add(t77842, Value((G.HEEL_4686 * C1_41254))); }), Value((q2_41257 * S110_41255))), Value(sp_41256)}; call(G.fx_4714, undefined, t77841, uint32_t(2)); }), ({ const Value t77843[] = {Value((num(({ Value t77844 = element(G.J3_4708, 3.0); add(t77844, Value((G.HEEL_4686 * S110_41255))); })) - (q2_41257 * C1_41254)))}; call(G.fy_4715, undefined, t77843, uint32_t(1)); })}; invoke(t77839, NM(193), SITE(48218), t77840, uint32_t(2)); }); });
(void)({ const Value t77845 = c2_41245; ({ const Value t77846[] = {({ const Value t77847[] = {bx3_41258, Value((sp_41256 + (r_41251 * 0.02)))}; call(G.fx_4714, undefined, t77847, uint32_t(2)); }), ({ const Value t77848[] = {Value(by3_41259)}; call(G.fy_4715, undefined, t77848, uint32_t(1)); })}; invoke(t77845, NM(192), SITE(48219), t77846, uint32_t(2)); }); });
(void)({ const Value t77849 = c2_41245; ({ const Value t77850[] = {({ const Value t77851[] = {add(bx3_41258, Value((({ double t77852 = G.TOE_4687; (t77852 - G.BALL_4690); }) * std::cos(num(bend3_41260))))), Value((sp_41256 + (r_41251 * 0.03)))}; call(G.fx_4714, undefined, t77851, uint32_t(2)); }), ({ const Value t77853[] = {Value((by3_41259 + (({ double t77854 = G.TOE_4687; (t77854 - G.BALL_4690); }) * std::sin(num(bend3_41260)))))}; call(G.fy_4715, undefined, t77853, uint32_t(1)); })}; invoke(t77849, NM(192), SITE(48220), t77850, uint32_t(2)); }); });
(void)({ const double t77857 = ({ double t77856 = ({ double t77855 = (less(G.Fk_4711, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t77855, (0.075 * num(G.Fk_4711))); }); (t77856 + (less(G.Fk_4711, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_41245, NM(189), Value(t77857), SITE(48221)); t77857; });
(void)({ const Value t77858 = (less(G.Fk_4711, Value(14.0), 0) ? get(get(a2_41246, NM(130), SITE(48222)), NM(1807), SITE(48223)) : tint4_41248); set(c2_41245, NM(185), t77858, SITE(48224)); t77858; });
(void)({ const Value t77859 = c2_41245; invoke(t77859, NM(190), SITE(48225), nullptr, uint32_t(0)); });
if (less(G.Fk_4711, Value(14.0), 3)) {
{
(void)({ const double t77860 = (0.075 * num(G.Fk_4711)); set(c2_41245, NM(189), Value(t77860), SITE(48226)); t77860; });
(void)({ const Value t77861 = get(get(a2_41246, NM(130), SITE(48227)), NM(1807), SITE(48228)); set(c2_41245, NM(185), t77861, SITE(48229)); t77861; });
(void)({ const Value t77862 = c2_41245; invoke(t77862, NM(190), SITE(48230), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wonder 158794
Value f5211(Value s2_42051, Value c2_42052, Box* stamp3_41825, Box* ours3_41836, Value K_41812, Box* ch2_41832) { Globals& G = *now_; 
Value D10_42053 = ({ Value t79518 = G.DOOMED_123; element(t79518, get(c2_42052, NM(2011), SITE(49585))); }); bool dead2_42054 = (less(get(c2_42052, NM(1919), SITE(49586)), Value(0.0), 2) || less(get(c2_42052, NM(1926), SITE(49587)), Value(0.0), 2)); Value off3_42055 = (({ Value t79520 = get(c2_42052, NM(585), SITE(49588)); less(t79520, ({ const Value t79519[] = {s2_42051}; call(stamp3_41825->v, undefined, t79519, uint32_t(1)); }), 1); }) ? TX(2977) : (dead2_42054 ? TX(2978) : TX(2)));
return made(SHAPE(762), {TX(241), ({ const Value t79521[] = {get(c2_42052, NM(148), SITE(49589))}; call(ours3_41836->v, undefined, t79521, uint32_t(1)); }), get(c2_42052, NM(148), SITE(49590)), ({ const Value t79522 = K_41812; ({ const Value t79523[] = {c2_42052}; invoke(t79522, NM(2037), SITE(49591), t79523, uint32_t(1)); }); }), listed({TX(2979)}), (dead2_42054 ? glue({get(D10_42053, NM(2012), SITE(49592)), TX(2980)}) : (truthy(off3_42055) ? TX(2981) : get(D10_42053, NM(581), SITE(49593)))), (truthy(({ const bool t79526 = dead2_42054; t79526 ? Value(t79526) : off3_42055; })) ? null : ({ const Value t79524 = K_41812; ({ const Value t79525[] = {s2_42051, c2_42052}; invoke(t79524, NM(2048), SITE(49594), t79525, uint32_t(2)); }); })), (truthy(({ const bool t79527 = dead2_42054; t79527 ? Value(t79527) : off3_42055; })) ? null : get(c2_42052, NM(50), SITE(49595))), get(D10_42053, NM(2049), SITE(49596)), listed({listed({TX(2749), ((dead2_42054 && less(get(c2_42052, NM(1919), SITE(49597)), Value(0.0), 2)) ? TX(2982) : TX(2983))}), listed({TX(2767), (less(get(c2_42052, NM(1926), SITE(49598)), Value(0.0), 2) ? TX(2984) : TX(2985))}), listed({TX(2986), TX(255)})}), listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2987), listed({TX(2874), get(c2_42052, NM(50), SITE(49599))}), TX(2988), off3_42055}), ({ const Value t79528[] = {TX(2989), listed({TX(2820), get(c2_42052, NM(50), SITE(49600))}), made(SHAPE(763), {Value(200.0), Value(1.0), off3_42055})}; call(ch2_41832->v, undefined, t79528, uint32_t(3)); }), ({ const Value t79529[] = {TX(2990), listed({TX(2991), get(c2_42052, NM(50), SITE(49601))}), made(SHAPE(761), {TX(2992), off3_42055})}; call(ch2_41832->v, undefined, t79529, uint32_t(3)); })})}), made(SHAPE(751), {TX(2993), TX(2994), Value(array())})})});
}
Value w5211(const Call& c) { (void)c; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_41812 = c.fn->held_()[2]; Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5211(c[0], c[1], stamp3_41825, ours3_41836, K_41812, ch2_41832)); }
// mine5 158458
Value f5242(Value x_42124, Box* FAULTS2_41815) { 
return ({ const Value t79701 = listed({TX(2838), TX(2839)}); ({ const Value t79702[] = {get(element(FAULTS2_41815->v, get(x_42124, NM(208), SITE(49751))), NM(1851), SITE(49752))}; invoke(t79701, NM(311), SITE(49753), t79702, uint32_t(1)); }); });
}
Value w5242(const Call& c) { (void)c; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5242(c[0], FAULTS2_41815)); }
// function 160052
Value w5330(const Call& c) { (void)c;     Value d_42378 = c[0]; 
return get(d_42378, NM(1940), SITE(50376));
}
// dnf 160386
Value f5349(Value x_42472) { 
return ({ const bool t80593 = looseEqual(get(x_42472, NM(2132), SITE(50577)), null); t80593 ? Value(t80593) : get(x_42472, NM(585), SITE(50578)); });
}
// function 160654
Value w5387(const Call& c) { (void)c;   const Value j_42553 = c.fn->held_()[0];  Value x_42597 = c[0]; 
return Value(!equal(x_42597, j_42553));
}
// function 160968
Value w5427(const Call& c) { (void)c;   const Value what_42739 = c.fn->held_()[0];  Value x_42749 = c[0]; 
return Value(equal(get(x_42749, NM(208), SITE(51352)), what_42739));
}
// function 161985
Value w5448(const Call& c) { (void)c;     Value x_42809 = c[0]; 
return element(x_42809, 1.0);
}
// function 162766
Value w5521(const Call& c) { Globals& G = *now_; (void)c;     Value c3_43100 = c[0]; 
return ({ const Value t83160[] = {c3_43100}; call(G.winterCar_5317, undefined, t83160, uint32_t(1)); });
}
// function 163997
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43447 = c[0]; 
(void)({ const Value t84111[] = {p2_43447, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3922), (truthy(get(s2_43380, NM(2254), SITE(53788))) ? TX(3937) : TX(3938))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3939), (truthy(get(s2_43380, NM(2254), SITE(53789))) ? TX(3938) : TX(3937))})})}; call(G.tins_1830, undefined, t84111, uint32_t(2)); });
return undefined;
}
// ground4 164021
Value f5644(Value x_43462, Value V5_43463, Value P16_43464, Value s2_43465, Value p_43466, Value R5_43467) { Globals& G = *now_; 
const Value t84142 = V5_43463; needObject(t84142); Value k_43468 = get(t84142, NM(87), SITE(53804)); Value X_43469 = get(t84142, NM(122), SITE(53805)); Value g_43470 = get(t84142, NM(8), SITE(53806)); Value w_43471 = get(t84142, NM(4), SITE(53807)); Value h4_43472 = get(t84142, NM(209), SITE(53808)); const Value t84143 = listOf(get(P16_43464, NM(407), SITE(53809))); Value a2_43473 = element(t84143, 0.0); Value b_43474 = element(t84143, 1.0);
Value G17_43475 = ({ const Value t84144 = x_43462; ({ const Value t84145[] = {Value(0.0), g_43470, Value(0.0), h4_43472}; invoke(t84144, NM(300), SITE(53810), t84145, uint32_t(4)); }); });
(void)({ const Value t84146 = G17_43475; ({ const Value t84147[] = {Value(0.0), TX(3942)}; invoke(t84146, NM(45), SITE(53811), t84147, uint32_t(2)); }); });
(void)({ const Value t84148 = G17_43475; ({ const Value t84149[] = {Value(0.5), TX(3943)}; invoke(t84148, NM(45), SITE(53812), t84149, uint32_t(2)); }); });
(void)({ const Value t84150 = G17_43475; ({ const Value t84151[] = {Value(1.0), TX(3944)}; invoke(t84150, NM(45), SITE(53813), t84151, uint32_t(2)); }); });
(void)({ const Value t84152 = G17_43475; set(x_43462, NM(27), t84152, SITE(53814)); t84152; });
(void)({ const Value t84153 = x_43462; ({ const Value t84154[] = {Value(0.0), g_43470, w_43471, Value((num(h4_43472) - num(g_43470)))}; invoke(t84153, NM(46), SITE(53815), t84154, uint32_t(4)); }); });
{ double n3_43477 = double(i32(((num(w_43471) * (num(h4_43472) - num(g_43470))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t84156 = n3_43477; n3_43477 = (t84156 - 1.0); t84156; })); ) {
{
(void)({ const Value t84158 = ({ Value t84157 = listed({TX(3945), TX(3946), TX(3947)}); element(t84157, Jmod(n3_43477, 3.0)); }); set(x_43462, NM(27), t84158, SITE(53816)); t84158; });
double r_43478 = (0.6 + (num(call(R5_43467, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84159 = x_43462; ({ const Value t84160[] = {Value((num(call(R5_43467, undefined, nullptr, uint32_t(0))) * num(w_43471))), ({ Value t84162 = add(g_43470, Value((0.16 * num(k_43468)))); add(t84162, Value(({ Value t84161 = call(R5_43467, undefined, nullptr, uint32_t(0)); (num(t84161) * (num(h4_43472) - num(g_43470))); }))); }), Value((r_43478 * 1.7)), Value(r_43478)}; invoke(t84159, NM(46), SITE(53817), t84160, uint32_t(4)); }); });
}
} }
{ double n3_43479 = 0.0;
for (; (n3_43479 < 16.0); (n3_43479 = (n3_43479 + 1.0))) {
{
(void)({ const Value t84164 = glue({TX(112), Value(double(i32((120.0 + (num(call(R5_43467, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R5_43467, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3948)}); set(x_43462, NM(27), t84164, SITE(53818)); t84164; });
(void)({ const Value t84165 = x_43462; invoke(t84165, NM(186), SITE(53819), nullptr, uint32_t(0)); });
(void)({ const Value t84166 = x_43462; ({ const Value t84167[] = {Value((num(call(R5_43467, undefined, nullptr, uint32_t(0))) * num(w_43471))), add(g_43470, Value(((0.3 + (num(call(R5_43467, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_43468)))), Value(((0.02 + (num(call(R5_43467, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_43468))), Value(((0.015 + (num(call(R5_43467, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_43468))), call(R5_43467, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_5363}; invoke(t84166, NM(187), SITE(53820), t84167, uint32_t(7)); }); });
(void)({ const Value t84168 = x_43462; invoke(t84168, NM(188), SITE(53821), nullptr, uint32_t(0)); });
}
} }

(void)({ double t84169 = (num(a2_43473) - 0.75); f5645(Value(t84169), 0.52, Value(function(w5647, "", 1, {}, 2)), 0.3, MISSING, p_43466, X_43469, g_43470, k_43468); });
(void)({ double t84170 = (num(a2_43473) - 1.35); f5645(Value(t84170), 0.95, Value(function(w5648, "", 1, {}, 2)), 1.2, MISSING, p_43466, X_43469, g_43470, k_43468); });
(void)({ Value t84171 = add(b_43474, Value(0.55)); f5645(t84171, 0.66, Value(function(w5649, "", 1, {}, 2)), (-0.7), MISSING, p_43466, X_43469, g_43470, k_43468); });
(void)({ Value t84172 = add(b_43474, Value(1.3)); f5645(t84172, 1.12, Value(function(w5650, "", 1, {}, 2)), MISSING, MISSING, p_43466, X_43469, g_43470, k_43468); });
if (equal(get(s2_43465, NM(2250), SITE(53822)), TX(972))) {
(void)({ Value t84173 = add(b_43474, Value(0.95)); f5645(t84173, 0.4, Value(function(w5651, "", 1, {}, 2)), 1.1, MISSING, p_43466, X_43469, g_43470, k_43468); });
}
(void)(G17_43475 = ({ const Value t84174 = x_43462; ({ const Value t84175[] = {Value(0.0), g_43470, Value(0.0), add(g_43470, Value((0.16 * num(k_43468))))}; invoke(t84174, NM(300), SITE(53823), t84175, uint32_t(4)); }); }));
(void)({ const Value t84176 = G17_43475; ({ const Value t84177[] = {Value(0.0), TX(3949)}; invoke(t84176, NM(45), SITE(53824), t84177, uint32_t(2)); }); });
(void)({ const Value t84178 = G17_43475; ({ const Value t84179[] = {Value(1.0), TX(3950)}; invoke(t84178, NM(45), SITE(53825), t84179, uint32_t(2)); }); });
(void)({ const Value t84180 = G17_43475; set(x_43462, NM(27), t84180, SITE(53826)); t84180; });
(void)({ const Value t84181 = x_43462; ({ const Value t84182[] = {Value(0.0), g_43470, w_43471, Value((0.16 * num(k_43468)))}; invoke(t84181, NM(46), SITE(53827), t84182, uint32_t(4)); }); });
{ double n3_43496 = double(i32((num(w_43471) / 5.0)) | i32(0.0));
for (; truthy(({ const double t84184 = n3_43496; n3_43496 = (t84184 - 1.0); t84184; })); ) {
{
(void)({ const Value t84185 = (truthy(double(i32(n3_43496) & i32(1.0))) ? TX(3951) : TX(3952)); set(x_43462, NM(27), t84185, SITE(53828)); t84185; });
(void)({ const Value t84186 = x_43462; ({ const Value t84187[] = {Value((num(call(R5_43467, undefined, nullptr, uint32_t(0))) * num(w_43471))), ({ Value t84188 = add(g_43470, Value(2.0)); add(t84188, Value(((num(call(R5_43467, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_43468)))); }), Value(1.6), Value(1.0)}; invoke(t84186, NM(46), SITE(53829), t84187, uint32_t(4)); }); });
}
} }
(void)({ const Value t84189 = TX(3953); set(x_43462, NM(27), t84189, SITE(53830)); t84189; });
(void)({ const Value t84190 = x_43462; ({ const Value t84191[] = {Value(0.0), g_43470, w_43471, Value(1.0)}; invoke(t84190, NM(46), SITE(53831), t84191, uint32_t(4)); }); });
(void)({ const Value t84192 = p_43466; ({ const Value t84193[] = {({ const Value t84194[] = {a2_43473}; call(X_43469, undefined, t84194, uint32_t(1)); }), g_43470, Value(function(w5652, "", 1, {b_43474, a2_43473}, 2))}; invoke(t84192, NM(54), SITE(53832), t84193, uint32_t(3)); }); });
return undefined;
}
// function 165266
Value w5727(const Call& c) { (void)c;   const Value f3_43823 = c.fn->held_()[0]; const double rot_43824 = num(c.fn->held_()[1]); const double sc_43825 = num(c.fn->held_()[2]);  Value p2_43826 = c[0]; 
return ({ const Value t84885 = p2_43826; ({ const Value t84886[] = {Value(0.0), Value(0.0), f3_43823, Value(rot_43824), Value(sc_43825)}; invoke(t84885, NM(463), SITE(54278), t84886, uint32_t(5)); }); });
}
// function 165335
Value w5740(const Call& c) { (void)c;     Value p2_43861 = c[0]; 
return ({ const Value t84990 = p2_43861; ({ const Value t84991[] = {Value(0.2), Value(0.28), Value(function(w5741, "", 1, {}, 2)), Value((-0.03))}; invoke(t84990, NM(463), SITE(54329), t84991, uint32_t(4)); }); });
}
// function 167002
Value w5868(const Call& c) { (void)c;   const Value H6_44226 = c.fn->held_()[0];  Value p2_44290 = c[0]; 
(void)({ const Value t86345 = p2_44290; ({ const Value t86346[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4343)}; invoke(t86345, NM(165), SITE(55031), t86346, uint32_t(5)); }); });
(void)({ const Value t86347 = p2_44290; ({ const Value t86348[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4344), Value(0.0)}; invoke(t86347, NM(165), SITE(55032), t86348, uint32_t(6)); }); });
(void)({ const Value t86349 = p2_44290; ({ const Value t86350[] = {TX(4345), Value(0.15), Value(0.33), Value(0.055), TX(4152)}; invoke(t86349, NM(160), SITE(55033), t86350, uint32_t(5)); }); });
{ double n3_44291 = 0.0;
for (; (n3_44291 < 6.0); (n3_44291 = (n3_44291 + 1.0))) {
(void)({ const Value t86352 = p2_44290; ({ const Value t86353[] = {listed({listed({Value(0.04), Value((0.28 - (n3_44291 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_44291 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_44291 * 0.035)))})}), TX(4346), Value(0.005)}; invoke(t86352, NM(210), SITE(55034), t86353, uint32_t(3)); }); });
} }
(void)({ const Value t86354 = p2_44290; ({ const Value t86355[] = {(less(get(H6_44226, NM(1154), SITE(55036)), Value(1.0), 1) ? add(get(H6_44226, NM(1154), SITE(55035)), TX(4347)) : TX(4348)), Value(0.15), Value(0.03), Value(0.05), TX(4326)}; invoke(t86354, NM(160), SITE(55037), t86355, uint32_t(5)); }); });
return undefined;
}
// function 167043
Value w5877(const Call& c) { (void)c;   const double L3_44302 = num(c.fn->held_()[0]);  Value p3_44305 = c[0]; 
return ({ const Value t86426 = p3_44305; ({ const Value t86427[] = {Value(0.16), Value(function(w5878, "", 0, {p3_44305, Value(L3_44302)}, 2))}; invoke(t86426, NM(1129), SITE(55071), t86427, uint32_t(2)); }); });
}
// function 168151
Value w5945(const Call& c) { (void)c;     Value p2_44485 = c[0]; 
return f1866(p2_44485, undefined);
}
// at 168238
Value w5967(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44533 = c.fn->held_()[0]; const Value t0_44536 = c.fn->held_()[1]; const Value w_44532 = c.fn->held_()[2]; const Value c3_44539 = c.fn->held_()[3]; const bool v_44534 = truthy(c.fn->held_()[4]); const Value d_44529 = c.fn->held_()[5]; const Value G17_44531 = c.fn->held_()[6]; const double hx7_44542 = num(c.fn->held_()[7]); const double hy2_44543 = num(c.fn->held_()[8]); const Value l_44541 = c.fn->held_()[9]; const Value c22_44538 = c.fn->held_()[10];  Value t_44545 = c[0]; 
Value m3_44546 = ({ const Value t87115 = y_44533; ({ const Value t87116[] = {t_44545}; invoke(t87115, NM(54), SITE(55441), t87116, uint32_t(1)); }); });
if ((({ Value t87117 = get(m3_44546, NM(149), SITE(55442)); equal(t87117, ({ 0.0; undefined; })); }) && less(t_44545, t0_44536, 1))) {
{
(void)({ const double t87118 = 0.0; set(m3_44546, NM(146), Value(t87118), SITE(55443)); t87118; });
if (less(t_44545, add(t0_44536, Value(0.9)), 0)) {
(void)({ Value t87119 = add(element(w_44532, 0.0), Value(0.04)); f5681(m3_44546, t87119, add(element(w_44532, 1.0), Value(0.04)), undefined); });
}
if (less(t_44545, c3_44539, 1)) {
{
(void)({ const Value t87120 = (v_44534 ? TX(1337) : TX(1276)); set(m3_44546, NM(151), t87120, SITE(55444)); t87120; });
}
}
}
}
return made(SHAPE(937), {({ const Value t87121[] = {d_44529}; call(G.low7_5584, undefined, t87121, uint32_t(1)); }), listed({m3_44546}), listed({({ const Value t87122[] = {d_44529, G17_44531, get(({ const Value t87123[] = {d_44529}; call(G.low7_5584, undefined, t87123, uint32_t(1)); }), NM(196), SITE(55445))}; call(G.ghost_5587, undefined, t87122, uint32_t(3)); })}), listed({Value(function(w5968, "", 1, {t_44545, t0_44536, G17_44531, c3_44539, Value(hx7_44542), Value(hy2_44543), l_44541, c22_44538, d_44529}, 2))})});
}
// function 168628
Value w6083(const Call& c) { (void)c;   const Value d_44886 = c.fn->held_()[0]; const Value G17_44888 = c.fn->held_()[1]; const Value v_44889 = c.fn->held_()[2]; const Value m3_44891 = c.fn->held_()[3]; const Value t_44899 = c.fn->held_()[4]; const Value run9_44900 = c.fn->held_()[5]; const double c22_44894 = num(c.fn->held_()[6]); const Value X_44892 = c.fn->held_()[7];  Value p_44903 = c[0]; 
if (equal(get(d_44886, NM(87), SITE(55851)), TX(2672))) {
(void)({ const Value t87688 = p_44903; ({ const Value t87689[] = {Value((num(get(G17_44888, NM(669), SITE(55852))) - 0.32)), Value(0.0), Value(function(w6084, "", 1, {}, 2))}; invoke(t87688, NM(463), SITE(55853), t87689, uint32_t(3)); }); });
}
if (truthy(v_44889)) {
{
(void)({ const Value t87690 = p_44903; ({ const Value t87691[] = {element(m3_44891, 0.0), element(m3_44891, 1.0), Value(function(w6085, "", 1, {}, 2)), Value(({ double t87692 = (0.05 * std::sin((num(t_44899) * 1.7))); (t87692 + (truthy(run9_44900) ? (0.04 * std::sin((num(t_44899) * 41.0))) : 0.0)); }))}; invoke(t87690, NM(463), SITE(55854), t87691, uint32_t(4)); }); });
}
} else {
if (equal(get(d_44886, NM(87), SITE(55855)), TX(4475))) {
(void)({ const Value t87693 = p_44903; ({ const Value t87694[] = {Value((num(get(G17_44888, NM(167), SITE(55856))) - 0.02)), Value(0.92), Value(function(w6086, "", 1, {}, 2))}; invoke(t87693, NM(463), SITE(55857), t87694, uint32_t(3)); }); });
} else {
{
(void)({ const Value t87695 = p_44903; ({ const Value t87696[] = {Value((num(get(G17_44888, NM(167), SITE(55858))) - 0.02)), Value(0.9), Value(function(w6087, "", 1, {}, 2))}; invoke(t87695, NM(463), SITE(55859), t87696, uint32_t(3)); }); });
if (less(t_44899, Value(c22_44894), 1)) {
(void)({ const Value t87697 = p_44903; ({ const Value t87698[] = {Value((num(add(X_44892, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6088, "", 1, {}, 2))}; invoke(t87697, NM(463), SITE(55860), t87698, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t87699 = p_44903; ({ const Value t87700[] = {listed({listed({Value((num(get(G17_44888, NM(720), SITE(55861))) - 0.02)), Value(0.52)}), listed({Value((num(get(G17_44888, NM(720), SITE(55862))) - 0.1)), Value(0.6)}), listed({Value((num(get(G17_44888, NM(720), SITE(55863))) - 0.16)), Value(0.56)})}), TX(4532), Value(0.0)}; invoke(t87699, NM(259), SITE(55864), t87700, uint32_t(3)); }); });
return undefined;
}
// function 169040
Value w6161(const Call& c) { (void)c;   const Value h4_45235 = c.fn->held_()[0]; const Value i_45231 = c.fn->held_()[1]; const double swing3_45236 = num(c.fn->held_()[2]); const Value c2_45226 = c.fn->held_()[3];  Value p_45238 = c[0]; 
return ({ const Value t88319 = h4_45235; ({ const Value t88320[] = {p_45238, i_45231, made(SHAPE(918), {Value(swing3_45236), ({ const bool t88321 = equal(get(c2_45226, NM(700), SITE(56235)), TX(2971)); !t88321 ? Value(t88321) : Value(0.0); })})}; invoke(t88319, NM(339), SITE(56236), t88320, uint32_t(3)); }); });
}
// fx 169139
Value w6190(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45331 = c.fn->held_()[0]; const double wx_45327 = num(c.fn->held_()[1]); const double wy_45328 = num(c.fn->held_()[2]); const Value t_45330 = c.fn->held_()[3];  Value x_45334 = c[0]; Value V5_45335 = c[1]; Value X_45336 = c[2]; 
if (truthy(arc2_45331)) {
(void)({ const Value t88481[] = {x_45334, ({ const Value t88482[] = {Value(wx_45327)}; call(X_45336, undefined, t88482, uint32_t(1)); }), Value(({ Value t88483 = get(V5_45335, NM(8), SITE(56315)); (num(t88483) - (wy_45328 * num(get(V5_45335, NM(87), SITE(56316))))); })), get(V5_45335, NM(87), SITE(56317)), t_45330, Value(22.0), Value(0.7)}; call(G.sparks2_5382, undefined, t88481, uint32_t(7)); });
}
return undefined;
}
// function 183316
Value w6453(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46425 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91903 = G.tour_6350; ({ const Value t91904[] = {t_46425->v}; invoke(t91903, NM(339), SITE(59607), t91904, uint32_t(1)); }); });
}
// back 1608
Value w6703(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47241 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4]; const Value figured_47258 = c.fn->held_()[5]; const Value LEAN0_47248 = c.fn->held_()[6];  Value p_47383 = c[0]; Value S37_47384 = c[1]; Value D10_47385 = c[2]; 
Value I2_47386 = get(self, NM(2583), SITE(61494)); Value dim15_47387 = TX(5322);
(void)({ const Value t93995 = p_47383; ({ const Value t93996[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5323), TX(5324), Value(1.4)}; invoke(t93995, NM(312), SITE(61495), t93996, uint32_t(5)); }); });
(void)({ const Value t93997 = p_47383; ({ const Value t93998[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5276), TX(5325)}; invoke(t93997, NM(84), SITE(61496), t93998, uint32_t(7)); }); });
(void)({ const Value t93999 = p_47383; ({ const Value t94000[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5276), TX(5325)}; invoke(t93999, NM(84), SITE(61497), t94000, uint32_t(7)); }); });
for (Walk t94001(listed({Value((-90.0)), Value(90.0)})); t94001.next();) { Value x_47388 = t94001.now();
{
(void)({ const Value t94002 = p_47383; ({ const Value t94003[] = {x_47388, Value((-14.0)), Value(65.0), TX(5326)}; invoke(t94002, NM(267), SITE(61498), t94003, uint32_t(4)); }); });
(void)({ const Value t94004 = p_47383; ({ const Value t94005[] = {x_47388, Value((-14.0)), Value(63.6), TX(5327), TX(5328)}; invoke(t94004, NM(841), SITE(61499), t94005, uint32_t(5)); }); });
(void)({ const Value t94006 = p_47383; ({ const Value t94007[] = {x_47388, Value((-14.0)), Value(55.0), Value(14.0), TX(5329)}; invoke(t94006, NM(48), SITE(61500), t94007, uint32_t(5)); }); });
}
}
(void)({ const Value t94008 = p_47383; ({ const Value t94009[] = {S37_47384, Value(61.0), made(SHAPE(1174), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_47386, I2_47386, I2_47386}), TX(5330)})}; invoke(t94008, NM(2585), SITE(61501), t94009, uint32_t(3)); }); });
(void)({ const Value t94010 = p_47383; ({ const Value t94011[] = {S37_47384, get(S37_47384, NM(24), SITE(61502)), get(S37_47384, NM(256), SITE(61503)), Value(58.0), Value(5.4), TX(5331)}; invoke(t94010, NM(1050), SITE(61504), t94011, uint32_t(6)); }); });
(void)({ const Value t94012 = p_47383; ({ const Value t94013[] = {S37_47384, Value(42.0), Value(13.0), I2_47386, made(SHAPE(1166), {DIN3_47241, I2_47386})}; invoke(t94012, NM(2586), SITE(61505), t94013, uint32_t(5)); }); });
(void)({ const Value t94014 = p_47383; ({ const Value t94015[] = {add(TX(5332), get(S37_47384, NM(2587), SITE(61506))), Value(90.0), Value((-33.0)), Value(7.6), dim15_47387}; invoke(t94014, NM(118), SITE(61507), t94015, uint32_t(5)); }); });
(void)({ Value t94016 = f6682(D10_47385, TOP13_47250, bodyOf3_47240); f6693(p_47383, (-90.0), (-14.0), 66.0, t94016, made(SHAPE(1175), {Value(20.0), I2_47386, Value((-126.0)), Value(126.0)}), figured_47258, LEAN0_47248, U2_47239); });
(void)({ const Value t94017 = p_47383; ({ const Value t94018[] = {get(U2_47239, NM(153), SITE(61508)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_47387}; invoke(t94017, NM(118), SITE(61509), t94018, uint32_t(5)); }); });
for (Walk t94019(({ const Value t94021 = listed({Value((-48.0)), Value(14.0)}); invoke(t94021, NM(52), SITE(61510), nullptr, uint32_t(0)); })); t94019.next();) { const Value t94020 = listOf(t94019.now()); Value i_47389 = element(t94020, 0.0); Value y_47390 = element(t94020, 1.0);
{
(void)({ const Value t94022 = p_47383; ({ const Value t94023[] = {Value(0.0), y_47390, Value(25.0), TX(5326)}; invoke(t94022, NM(267), SITE(61511), t94023, uint32_t(4)); }); });
(void)({ const Value t94024 = p_47383; ({ const Value t94025[] = {Value(0.0), y_47390, Value(23.8), TX(5327), TX(5328)}; invoke(t94024, NM(841), SITE(61512), t94025, uint32_t(5)); }); });
{ double k_47391 = 0.0;
for (; (k_47391 <= 4.0); (k_47391 = (k_47391 + 1.0))) {
{
Value w_47392 = ({ const Value t94027[] = {Value(((-60.0) + (k_47391 * 30.0)))}; call(clk2_47228, undefined, t94027, uint32_t(1)); }); double c2_47393 = std::cos(num(w_47392)); double s2_47394 = std::sin(num(w_47392));
(void)({ const Value t94028 = p_47383; ({ const Value t94029[] = {((truthy(i_47389) ? (k_47391 == 4.0) : (k_47391 == 0.0)) ? TX(5330) : I2_47386), Value((truthy(Jmod(k_47391, 2.0)) ? 1.1 : 2.0)), Value((c2_47393 * 20.5)), add(y_47390, Value((s2_47394 * 20.5))), Value((c2_47393 * 15.0)), add(y_47390, Value((s2_47394 * 15.0)))}; invoke(t94028, NM(49), SITE(61513), t94029, uint32_t(6)); }); });
}
} }
(void)({ const Value t94030 = p_47383; ({ const Value t94031[] = {(truthy(i_47389) ? TX(5242) : TX(5239)), Value(0.0), add(y_47390, Value(14.0)), Value(7.0), dim15_47387, made(SHAPE(144), {Value(5.4)})}; invoke(t94030, NM(118), SITE(61514), t94031, uint32_t(6)); }); });
}
}
{ double i_47395 = 0.0;
for (; (i_47395 < 7.0); (i_47395 = (i_47395 + 1.0))) {
(void)({ const Value t94033 = p_47383; ({ const Value t94034[] = {Value(((-146.0) + (i_47395 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5268), TX(5333), Value(0.8)}; invoke(t94033, NM(84), SITE(61515), t94034, uint32_t(8)); }); });
} }
(void)({ const Value t94035 = p_47383; ({ const Value t94036[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5268), TX(5333), Value(0.8)}; invoke(t94035, NM(84), SITE(61516), t94036, uint32_t(8)); }); });
return undefined;
}
// back 1822
Value w6720(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47241 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4]; const Value figured_47258 = c.fn->held_()[5]; const Value LEAN0_47248 = c.fn->held_()[6];  Value p_47465 = c[0]; Value S37_47466 = c[1]; Value D10_47467 = c[2]; 
Value W9_47468 = TX(5427);
(void)({ const Value t94320 = p_47465; ({ const Value t94321[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(582), TX(5428), Value(1.4)}; invoke(t94320, NM(312), SITE(61679), t94321, uint32_t(5)); }); });
(void)({ const Value t94322 = p_47465; ({ const Value t94323[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4221), TX(5293), Value(1.0)}; invoke(t94322, NM(312), SITE(61680), t94323, uint32_t(5)); }); });
for (Walk t94324(listed({Value((-60.0)), Value(60.0)})); t94324.next();) { Value x_47469 = t94324.now();
(void)({ const Value t94325 = p_47465; ({ const Value t94326[] = {x_47469, Value((-14.0)), Value(58.6), TX(5362), TX(5429)}; invoke(t94325, NM(841), SITE(61681), t94326, uint32_t(5)); }); });
}
for (Walk t94327(get(self, NM(122), SITE(61682))); t94327.next();) { Value x_47470 = t94327.now();
(void)({ const Value t94328 = p_47465; ({ const Value t94329[] = {x_47470, Value(26.0), Value(23.0), TX(5362), TX(5429)}; invoke(t94328, NM(841), SITE(61683), t94329, uint32_t(5)); }); });
}
(void)({ const Value t94330 = p_47465; ({ const Value t94331[] = {S37_47466, Value(56.0), made(SHAPE(1168), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47468, W9_47468, W9_47468})})}; invoke(t94330, NM(2585), SITE(61684), t94331, uint32_t(3)); }); });
(void)({ const Value t94332 = p_47465; ({ const Value t94333[] = {S37_47466, get(S37_47466, NM(24), SITE(61685)), get(S37_47466, NM(256), SITE(61686)), Value(53.5), Value(6.0), TX(5430)}; invoke(t94332, NM(1050), SITE(61687), t94333, uint32_t(6)); }); });
(void)({ const Value t94334 = p_47465; ({ const Value t94335[] = {S37_47466, Value(39.0), Value(12.0), W9_47468, made(SHAPE(1179), {DIN3_47241})}; invoke(t94334, NM(2586), SITE(61688), t94335, uint32_t(5)); }); });
(void)({ const Value t94336 = p_47465; ({ const Value t94337[] = {add(TX(5332), get(S37_47466, NM(2587), SITE(61689))), Value(60.0), Value((-33.0)), Value(7.4), TX(5431)}; invoke(t94336, NM(118), SITE(61690), t94337, uint32_t(5)); }); });
(void)({ Value t94338 = f6682(D10_47467, TOP13_47250, bodyOf3_47240); f6693(p_47465, (-60.0), (-14.0), 61.0, t94338, made(SHAPE(1175), {Value(20.0), W9_47468, Value((-128.0)), Value(128.0)}), figured_47258, LEAN0_47248, U2_47239); });
(void)({ const Value t94339 = p_47465; ({ const Value t94340[] = {get(U2_47239, NM(153), SITE(61691)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5431)}; invoke(t94339, NM(118), SITE(61692), t94340, uint32_t(5)); }); });
{ double i_47471 = 0.0;
for (; (i_47471 <= 10.0); (i_47471 = (i_47471 + 1.0))) {
{
Value a2_47472 = ({ const Value t94342[] = {Value((218.0 - (i_47471 * 7.6)))}; call(clk2_47228, undefined, t94342, uint32_t(1)); }); double c2_47473 = std::cos(num(a2_47472)); double s2_47474 = std::sin(num(a2_47472)); double l_47475 = (truthy(Jmod(i_47471, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t94343 = p_47465; ({ const Value t94344[] = {W9_47468, Value((truthy(Jmod(i_47471, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_47473 * 56.0))), Value(((-14.0) + (s2_47474 * 56.0))), Value((60.0 + (c2_47473 * (56.0 - l_47475)))), Value(((-14.0) + (s2_47474 * (56.0 - l_47475))))}; invoke(t94343, NM(49), SITE(61693), t94344, uint32_t(6)); }); });
}
} }
(void)({ const Value t94345 = p_47465; ({ const Value t94346[] = {TX(5235), Value(60.0), Value(25.0), Value(6.6), TX(5431), made(SHAPE(144), {Value(5.4)})}; invoke(t94345, NM(118), SITE(61694), t94346, uint32_t(6)); }); });
for (Walk t94347(({ const Value t94349 = get(self, NM(122), SITE(61695)); invoke(t94349, NM(52), SITE(61696), nullptr, uint32_t(0)); })); t94347.next();) { const Value t94348 = listOf(t94347.now()); Value i_47476 = element(t94348, 0.0); Value x_47477 = element(t94348, 1.0);
{
{ double k_47478 = 0.0;
for (; (k_47478 <= 4.0); (k_47478 = (k_47478 + 1.0))) {
{
Value w_47479 = ({ const Value t94351[] = {Value(((-56.0) + (k_47478 * 28.0)))}; call(clk2_47228, undefined, t94351, uint32_t(1)); }); double c2_47480 = std::cos(num(w_47479)); double s2_47481 = std::sin(num(w_47479)); bool hot3_47482 = (truthy(i_47476) ? (k_47478 == 4.0) : (k_47478 == 0.0));
(void)({ const Value t94352 = p_47465; ({ const Value t94353[] = {(hot3_47482 ? TX(5430) : (truthy(({ const Value t94354 = i_47476; !truthy(t94354) ? t94354 : Value((k_47478 == 0.0)); })) ? TX(5432) : W9_47468)), Value((truthy(Jmod(k_47478, 4.0)) ? 1.2 : 3.0)), add(x_47477, Value((c2_47480 * 20.0))), Value((26.0 + (s2_47481 * 20.0))), add(x_47477, Value((c2_47480 * 14.5))), Value((26.0 + (s2_47481 * 14.5)))}; invoke(t94352, NM(49), SITE(61697), t94353, uint32_t(6)); }); });
}
} }
(void)({ const Value t94355 = p_47465; ({ const Value t94356[] = {(truthy(i_47476) ? TX(5242) : TX(5239)), x_47477, Value(41.0), Value(7.0), TX(5431), made(SHAPE(144), {Value(5.4)})}; invoke(t94355, NM(118), SITE(61698), t94356, uint32_t(6)); }); });
}
}
(void)({ const Value t94357 = p_47465; ({ const Value t94358[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5433), TX(5434)}; invoke(t94357, NM(84), SITE(61699), t94358, uint32_t(7)); }); });
{ double i_47483 = 0.0;
for (; (i_47483 < 6.0); (i_47483 = (i_47483 + 1.0))) {
(void)({ const Value t94360 = p_47465; ({ const Value t94361[] = {Value((44.0 + (i_47483 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5435), TX(5436), Value(0.8)}; invoke(t94360, NM(84), SITE(61700), t94361, uint32_t(8)); }); });
} }
(void)({ const Value t94362 = p_47465; ({ const Value t94363[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5437), TX(5438)}; invoke(t94362, NM(304), SITE(61701), t94363, uint32_t(7)); }); });
return undefined;
}
// alias 3577
Value w6866(const Call& c) { Globals& G = *now_; (void)c;     Value t_48536 = c[0]; 
for (Keys t96959(G.ROWS_118); t96959.next();) { Value i_48537 = t96959.now();
if (({ Value t96960 = element(t_48536, element(element(G.ROWS_118, i_48537), 0.0)); !equal(t96960, ({ 0.0; undefined; })); })) {
(void)({ const Value t96961 = global(NM(51), SITE(63205)); ({ const Value t96962[] = {t_48536, i_48537, made(SHAPE(1204), {element(t_48536, element(element(G.ROWS_118, i_48537), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t96961, NM(1529), SITE(63206), t96962, uint32_t(3)); }); });
}
}
return t_48536;
}
// V 5902
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value D10_49510 = c[0]; 
double top3_49511 = ({ Value t99429 = ({ const Value t99428 = get(get(D10_49510, NM(1075), SITE(64798)), NM(2383), SITE(64799)); truthy(t99428) ? t99428 : Value(256.0); }); (num(t99429) * num(get(G.U_21, NM(87), SITE(64800)))); }); double st4_49512 = ((top3_49511 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1232), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_49511 / st4_49512)) * st4_49512)), Value(st4_49512), Value(1.0), Value(1000000000.0)});
}
// D10 5996
Value f7046(double r_49557, Value c2_49558, Value e_49559, Value x_49553) { Globals& G = *now_; 
(void)({ const Value t99617 = x_49553; invoke(t99617, NM(186), SITE(64914), nullptr, uint32_t(0)); });
(void)({ const Value t99618 = x_49553; ({ const Value t99619[] = {Value(0.0), Value(22.0), Value(r_49557), Value((G.PI_126 * 1.02)), Value((G.PI_126 * 1.98))}; invoke(t99618, NM(202), SITE(64915), t99619, uint32_t(5)); }); });
(void)({ const Value t99620 = x_49553; ({ const Value t99621[] = {Value(r_49557), Value(74.0), Value((r_49557 - 20.0)), Value(74.0), Value(12.0)}; invoke(t99620, NM(2604), SITE(64916), t99621, uint32_t(5)); }); });
(void)({ const Value t99622 = x_49553; ({ const Value t99623[] = {Value(((-r_49557) + 20.0)), Value(74.0)}; invoke(t99622, NM(192), SITE(64917), t99623, uint32_t(2)); }); });
(void)({ const Value t99624 = x_49553; ({ const Value t99625[] = {Value((-r_49557)), Value(74.0), Value((-r_49557)), Value(30.0), Value(12.0)}; invoke(t99624, NM(2604), SITE(64918), t99625, uint32_t(5)); }); });
(void)({ const Value t99626 = x_49553; invoke(t99626, NM(191), SITE(64919), nullptr, uint32_t(0)); });
(void)({ const Value t99627 = c2_49558; set(x_49553, NM(27), t99627, SITE(64920)); t99627; });
(void)({ const Value t99628 = x_49553; invoke(t99628, NM(188), SITE(64921), nullptr, uint32_t(0)); });
if (truthy(e_49559)) {
{
(void)({ const Value t99629 = e_49559; set(x_49553, NM(185), t99629, SITE(64922)); t99629; });
(void)({ const double t99630 = 1.4; set(x_49553, NM(189), Value(t99630), SITE(64923)); t99630; });
(void)({ const Value t99631 = x_49553; invoke(t99631, NM(190), SITE(64924), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 6428
Value w7101(const Call& c) { (void)c;     Value f3_49763 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_49763))));
}
// wide4 7199
Value f7172(Value i_50160, Value x_50147) { 
return get(({ const Value t101299 = x_50147; ({ const Value t101300[] = {element(i_50160, 0.0)}; invoke(t101299, NM(28), SITE(66348), t101300, uint32_t(1)); }); }), NM(29), SITE(66349));
}
// saying 7419
Value w7210(const Call& c) { Globals& G = *now_; (void)c;     Value i_50320 = c[0]; 
Value L3_50321 = ({ const Value t101530 = ({ Value t101528; t101528 = ({ const Value t101529 = element(G.PANELS_216, i_50320); if (t101529.none()) goto L101527; get(t101529, NM(75), SITE(66560)); }); L101527: t101528; }); truthy(t101530) ? t101530 : Value(array()); });
return made(SHAPE(1251), {({ const Value t101535 = ({ const Value t101531 = G.SAYS_SPEED_212; ({ const Value t101532[] = {i_50320}; invoke(t101531, NM(311), SITE(66561), t101532, uint32_t(1)); }); }); truthy(t101535) ? t101535 : ({ const Value t101533 = L3_50321; ({ const Value t101534[] = {Value(function(w7211, "", 1, {}, 2))}; invoke(t101533, NM(56), SITE(66562), t101534, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t101536 = G.NO_GEAR_213; ({ const Value t101537[] = {i_50320}; invoke(t101536, NM(311), SITE(66563), t101537, uint32_t(1)); }); }))), ({ const Value t101540 = ({ const Value t101538 = L3_50321; ({ const Value t101539[] = {Value(function(w7212, "", 1, {}, 2))}; invoke(t101538, NM(16), SITE(66564), t101539, uint32_t(1)); }); }); ({ const Value t101541[] = {global(NM(536), SITE(66565))}; invoke(t101540, NM(53), SITE(66566), t101541, uint32_t(1)); }); })});
}
// on 7489
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value p_50346 = c[0]; Value v_50347 = c[1]; 
(void)f8(p_50346, 0.0, 0.0, 5.0, ({ Value t101591 = get(v_50347, NM(1048), SITE(66607)); (num(t101591) / num(get(v_50347, NM(2627), SITE(66608)))); }), TX(400), TX(6458));
(void)({ const Value t101592 = p_50346; ({ const Value t101593[] = {get(v_50347, NM(1048), SITE(66609)), Value(0.0), Value(0.1), Value(2.2), TX(400)}; invoke(t101592, NM(2510), SITE(66610), t101593, uint32_t(5)); }); });
(void)({ const Value t101594 = p_50346; ({ const Value t101595[] = {get(G.U_21, NM(153), SITE(66611)), Value(0.0), Value(2.7), Value(1.05), TX(5967)}; invoke(t101594, NM(2628), SITE(66612), t101595, uint32_t(5)); }); });
return undefined;
}
// norm 7830
Value w7238(const Call& c) { Globals& G = *now_; (void)c;     Value i_50446 = c[0]; 
Value P16_50447 = element(G.PANELS_216, i_50446);
if (!truthy(P16_50447)) {
return Value(array());
}
const Value t101786 = P16_50447; needObject(t101786); Value list5_50448 = get(t101786, NM(75), SITE(66768)); Value look7_50449 = restOf(t101786, {NM(75)});
return ({ const Value t101787 = list5_50448; ({ const Value t101788[] = {Value(function(w7239, "", 1, {look7_50449}, 2))}; invoke(t101787, NM(16), SITE(66769), t101788, uint32_t(1)); }); });
}
// units 7944
Value w7271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t101977 = get(self, NM(573), SITE(66980)); equal(t101977, ({ Value t101976 = get(G.U_21, NM(153), SITE(66981)); add(t101976, get(self, NM(220), SITE(66982))); })); })) {
return undefined;
}
(void)({ const Value t101979 = ({ Value t101978 = get(G.U_21, NM(153), SITE(66983)); add(t101978, get(self, NM(220), SITE(66984))); }); set(self, NM(573), t101979, SITE(66985)); t101979; });
bool mi_50542 = less(get(G.U_21, NM(87), SITE(66986)), Value(1.0), 0);
for (Walk t101980(get(self, NM(198), SITE(66987))); t101980.next();) { Value c2_50544 = t101980.now();
if (equal(get(c2_50544, NM(87), SITE(66988)), TX(5213))) {
{
const Value t101981 = listOf(get(c2_50544, NM(2627), SITE(66989))); Value a2_50545 = element(t101981, 0.0); Value b_50546 = element(t101981, 1.0); Value d_50547 = element(t101981, 2.0); Value e_50548 = element(t101981, 3.0);
(void)({ const Value t101982 = global(NM(51), SITE(66990)); ({ const Value t101983[] = {c2_50544, made(SHAPE(1258), {(mi_50542 ? d_50547 : a2_50545), (mi_50542 ? e_50548 : b_50546), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_50542 ? (equal(e_50548, Value(10.0)) ? 2.0 : 4.0) : (equal(b_50546, Value(40.0)) ? 4.0 : (truthy(get(c2_50544, NM(2631), SITE(66991))) ? 2.0 : 4.0))))})}; invoke(t101982, NM(459), SITE(66992), t101983, uint32_t(2)); }); });
}
}
}
Value s2_50543 = ({ const Value t101984 = get(self, NM(198), SITE(66993)); ({ const Value t101985[] = {Value(function(w7272, "", 1, {}, 2))}; invoke(t101984, NM(386), SITE(66994), t101985, uint32_t(1)); }); });
(void)({ const double t101986 = (mi_50542 ? 220.0 : 350.0); set(self, NM(768), Value(t101986), SITE(66995)); t101986; });
if (truthy(s2_50543)) {
(void)({ const Value t101987 = get(s2_50543, NM(613), SITE(66996)); set(self, NM(768), t101987, SITE(66997)); t101987; });
}
return undefined;
}
// ink2 7990
Value f7280(Value day17_50576, Value night11_50577, Value a2_50578, Value tone3_50561, Value glow4_50562) { Globals& G = *now_; 
return ({ const Value t102133[] = {f7278(day17_50576, night11_50577, tone3_50561, glow4_50562), a2_50578}; call(G.css_185, undefined, t102133, uint32_t(2)); });
}
Value w7280(const Call& c) { (void)c; const Value tone3_50561 = c.fn->held_()[0]; const Value glow4_50562 = c.fn->held_()[1]; return Value(f7280(c[0], c[1], c[2], tone3_50561, glow4_50562)); }
// event 9138
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_51147 = c[0]; Value t103568 = c[1]; if (t103568.undef()) t103568 = Value(0.0); Value a2_51148 = t103568; 
Value t_51149 = ({ const Value t103569 = get(self, NM(160), SITE(68405)); truthy(t103569) ? t103569 : Value(object()); });
if ((equal(e_51147, Value(1.0)) && (less(get(t_51149, NM(2716), SITE(68406)), Value(0.5), 1) || less(get(t_51149, NM(271), SITE(68407)), Value(0.12), 1)))) {
(void)({ const Value t103570 = self; ({ const Value t103571[] = {({ const Value t103572[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t103573 = get(t_51149, NM(271), SITE(68408)); truthy(t103573) ? t103573 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_256, undefined, t103572, uint32_t(3)); })}; invoke(t103570, NM(1005), SITE(68409), t103571, uint32_t(1)); }); });
} else {
if (equal(e_51147, Value(24.0))) {
(void)({ const Value t103574 = self; ({ const Value t103575[] = {Value(3.4)}; invoke(t103574, NM(1005), SITE(68410), t103575, uint32_t(1)); }); });
} else {
if ((equal(e_51147, Value(5.0)) || equal(e_51147, Value(6.0)))) {
(void)({ const Value t103576 = self; ({ const Value t103577[] = {Value(2.8)}; invoke(t103576, NM(1005), SITE(68411), t103577, uint32_t(1)); }); });
} else {
if (equal(e_51147, Value(20.0))) {
(void)({ const Value t103578 = self; ({ const Value t103579[] = {Value(2.2)}; invoke(t103578, NM(1005), SITE(68412), t103579, uint32_t(1)); }); });
} else {
if (equal(e_51147, Value(3.0))) {
(void)({ const Value t103580 = self; ({ const Value t103581[] = {Value(1.0)}; invoke(t103580, NM(1005), SITE(68413), t103581, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_51148; undefined; });
return undefined;
}
// n 10268
Value w7512(const Call& c) { (void)c;      
return Value(11.0);
}
// function 12731
Value w7650(const Call& c) { (void)c;     Value q2_52353 = c[0]; 
return Value((truthy(get(q2_52353, NM(1702), SITE(70178))) ? 1.0 : 0.0));
}
// function 14124
Value w7805(const Call& c) { (void)c;   const Value S37_53031 = c.fn->held_()[0];  Value x_53047 = c[0]; 
return listed({x_53047, ({ const Value t107585 = S37_53031; ({ const Value t107586[] = {x_53047, ({ const Value t107587 = S37_53031; ({ const Value t107588[] = {x_53047}; invoke(t107587, NM(224), SITE(71217), t107588, uint32_t(1)); }); })}; invoke(t107585, NM(209), SITE(71218), t107586, uint32_t(2)); }); })});
}
// Y 14808
double f7872(Value b_53388, Value y_53377, Value m3_53378) { 
return (num(y_53377) - (num(b_53388) * num(m3_53378)));
}
// side7 16560
Value f7986(double d_54170, Value l_54164, Value a2_54159, Value w_54160) { 
return ({ const Value t110970 = l_54164; ({ const Value t110971[] = {Value(function(w7987, "", 1, {a2_54159, Value(d_54170), w_54160}, 2))}; invoke(t110970, NM(16), SITE(73603), t110971, uint32_t(1)); }); });
}
// summer 18713
Value w8164(const Call& c) { (void)c;     Value e_55389 = c[0]; 
return Value((less(get(e_55389, NM(364), SITE(75574)), Value(140.0), 1) && less(get(e_55389, NM(364), SITE(75575)), Value(262.0), 0)));
}
// function 19156
Value w8179(const Call& c) { (void)c;     Value e_55404 = c[0]; 
return Value((less(get(e_55404, NM(364), SITE(75582)), Value(250.0), 1) && less(get(e_55404, NM(364), SITE(75583)), Value(285.0), 0)));
}
// loadOf 21312
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value id_56051 = c[0]; 
Value k_56052 = ({ const Value t115778[] = {id_56051, Value(6.0), Value(91.0)}; call(G.hash_260, undefined, t115778, uint32_t(3)); });
return (less(k_56052, Value(0.16), 0) ? TX(282) : (less(k_56052, Value(0.28), 0) ? TX(261) : (less(k_56052, Value(0.35), 0) ? TX(267) : (less(k_56052, Value(0.43), 0) ? TX(271) : (less(k_56052, Value(0.436), 0) ? TX(276) : (less(k_56052, Value(0.49), 0) ? null : (less(k_56052, Value(0.58), 0) ? TX(274) : null)))))));
}
// function 28095
Value w8483(const Call& c) { (void)c;     Value col_56690 = c[0]; Value n3_56691 = c[1]; 
return listed({({ const Value t116978 = ({ const Value t116976 = ({ const Value t116974 = ({ Arr* t116971 = array(1); spread(t116971, ({ const Value t116973 = ({ const Value t116972[] = {Value(12.0)}; call(global(NM(181), SITE(77058)), undefined, t116972, uint32_t(1)); }); invoke(t116973, NM(474), SITE(77059), nullptr, uint32_t(0)); })); Value{t116971}; }); ({ const Value t116975[] = {Value(function(w8484, "", 1, {n3_56691}, 2))}; invoke(t116974, NM(53), SITE(77060), t116975, uint32_t(1)); }); }); ({ const Value t116977[] = {Value(function(w8485, "", 1, {}, 2))}; invoke(t116976, NM(16), SITE(77061), t116977, uint32_t(1)); }); }); ({ const Value t116979[] = {TX(2)}; invoke(t116978, NM(17), SITE(77062), t116979, uint32_t(1)); }); }), col_56690});
}
// step 28861
Value w8522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56788 = c[0]; Value s2_56789 = c[1]; Value v_56790 = c[2]; Value here3_56791 = c[3]; const Value t117210 = c[4]; needObject(t117210); Value off3_56792 = get(t117210, NM(710), SITE(77223)); Value special_56793 = get(t117210, NM(1438), SITE(77224)); Value odd3_56794 = get(t117210, NM(2760), SITE(77225)); Value idler_56795 = get(t117210, NM(2761), SITE(77226)); 
const Value t117211 = self; needObject(t117211); Value Q6_56796 = get(t117211, NM(1194), SITE(77227)); Value T5_56797 = get(t117211, NM(566), SITE(77228)); Value t_56798 = get(T5_56797, NM(161), SITE(77229)); double kmh_56799 = (num(v_56790) * 3.6); double me_56800 = (num(get(T5_56797, NM(59), SITE(77230))) / 2.0);
(void)({ const double t117213 = Jmax(0.0, ({ Value t117212 = get(self, NM(2092), SITE(77231)); (num(t117212) - (num(dt_56788) / 13.0)); })); set(self, NM(2092), Value(t117213), SITE(77232)); t117213; });
(void)({ const double t117215 = Jmax(0.0, ({ Value t117214 = get(self, NM(2268), SITE(77233)); (num(t117214) - (num(dt_56788) / 9.0)); })); set(self, NM(2268), Value(t117215), SITE(77234)); t117215; });
{ double i_56805 = (num(lengthOf(get(self, NM(2027), SITE(77235)), SITE(77236))) - 1.0);
for (; (i_56805 >= 0.0); (i_56805 = (i_56805 - 1.0))) {
{
Value q2_56806 = ({ Value t117217 = get(self, NM(2027), SITE(77237)); element(t117217, i_56805); });
if ((({ const Value t117218 = q2_56806; const Value t117220 = get(t117218, NM(160), SITE(77238)); const double t117221 = (num(t117220) - num(dt_56788)); set(t117218, NM(160), Value(t117221), SITE(77239)); t117221; }) <= 0.0)) {
{
(void)({ const Value t117222 = get(self, NM(2027), SITE(77240)); ({ const Value t117223[] = {Value(i_56805), Value(1.0)}; invoke(t117222, NM(349), SITE(77241), t117223, uint32_t(2)); }); });
if (truthy(({ const Value t117224 = get(T5_56797, NM(210), SITE(77242)); ({ const Value t117225[] = {get(q2_56806, NM(150), SITE(77243))}; invoke(t117224, NM(311), SITE(77244), t117225, uint32_t(1)); }); }))) {
(void)({ const Value t117226 = q2_56806; ({ const Value t117227[] = {get(q2_56806, NM(150), SITE(77245))}; invoke(t117226, NM(1069), SITE(77246), t117227, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t117229 = self; Value t117228 = get(t117229, NM(2758), SITE(77247)); if (t117228.none()) { t117228 = Value(({ Value t117233 = ({ const Value t117230 = self; invoke(t117230, NM(1308), SITE(77249), nullptr, uint32_t(0)); }); (num(t117233) * num(({ const Value t117231 = self; ({ const Value t117232[] = {get(Q6_56796, NM(1048), SITE(77250))}; invoke(t117231, NM(1004), SITE(77251), t117232, uint32_t(1)); }); }))); })); set(t117229, NM(2758), t117228, SITE(77248)); } t117228; });
(void)({ const Value t117235 = self; Value t117234 = get(t117235, NM(2757), SITE(77252)); if (t117234.none()) { t117234 = Value(({ Value t117239 = ({ const Value t117236 = self; invoke(t117236, NM(1308), SITE(77254), nullptr, uint32_t(0)); }); (num(t117239) * num(({ const Value t117237 = self; ({ const Value t117238[] = {get(Q6_56796, NM(1811), SITE(77255))}; invoke(t117237, NM(1004), SITE(77256), t117238, uint32_t(1)); }); }))); })); set(t117235, NM(2757), t117234, SITE(77253)); } t117234; });
(void)({ const Value t117241 = self; Value t117240 = get(t117241, NM(2756), SITE(77257)); if (t117240.none()) { t117240 = Value(0.0); set(t117241, NM(2756), t117240, SITE(77258)); } t117240; });
(void)({ const Value t117242 = self; const Value t117244 = get(t117242, NM(2756), SITE(77259)); const double t117245 = (num(t117244) - num(dt_56788)); set(t117242, NM(2756), Value(t117245), SITE(77260)); t117245; });
bool fast_56801 = ((less(Value(kmh_56799), get(get(Q6_56796, NM(1048), SITE(77261)), NM(2762), SITE(77262)), 1) && !truthy(off3_56792)) && !equal(get(here3_56791, NM(502), SITE(77263)), Value(0.0)));
if (fast_56801) {
(void)({ const Value t117246 = self; const Value t117248 = get(t117246, NM(2758), SITE(77264)); const double t117249 = (num(t117248) - num(dt_56788)); set(t117246, NM(2758), Value(t117249), SITE(77265)); t117249; });
}
Value known5_56802 = ({ const Value t117252 = ({ const Value t117251 = ({ const Value t117250 = special_56793; !truthy(t117250) ? t117250 : Value((kmh_56799 > 25.0)); }); !truthy(t117251) ? t117251 : Value((kmh_56799 < 190.0)); }); !truthy(t117252) ? t117252 : Value(!truthy(off3_56792)); });
if (truthy(known5_56802)) {
(void)({ const Value t117253 = self; const Value t117255 = get(t117253, NM(2757), SITE(77266)); const double t117256 = (num(t117255) - num(dt_56788)); set(t117253, NM(2757), Value(t117256), SITE(77267)); t117256; });
}
Value tear_56803 = ({ const Value t117259 = ({ const Value t117258 = ({ const Value t117257 = get(here3_56791, NM(138), SITE(77268)); !truthy(t117257) ? t117257 : Value(!truthy(off3_56792)); }); !truthy(t117258) ? t117258 : Value(less(get(here3_56791, NM(502), SITE(77269)), Value(0.0), 1)); }); !truthy(t117259) ? t117259 : Value((kmh_56799 > Jmax(75.0, (1.5 * num(get(here3_56791, NM(502), SITE(77270))))))); });
(void)({ const Value t117261 = self; Value t117260 = get(t117261, NM(2763), SITE(77271)); if (t117260.none()) { t117260 = Value((2.0 + (3.0 * num(({ const Value t117262 = self; invoke(t117262, NM(1308), SITE(77273), nullptr, uint32_t(0)); }))))); set(t117261, NM(2763), t117260, SITE(77272)); } t117260; });
if (truthy(tear_56803)) {
(void)({ const Value t117263 = self; const Value t117265 = get(t117263, NM(2763), SITE(77274)); const double t117266 = (num(t117265) - num(dt_56788)); set(t117263, NM(2763), Value(t117266), SITE(77275)); t117266; });
}
Value way3_56804 = ({ const Value t117268 = self; Value t117267 = get(t117268, NM(120), SITE(77276)); if (t117267.none()) { t117267 = ({ const Value t117269[] = {get(get(Q6_56796, NM(1048), SITE(77278)), NM(2759), SITE(77279)), ({ const Value t117270 = self; invoke(t117270, NM(1308), SITE(77280), nullptr, uint32_t(0)); })}; call(G.pickWay_1083, undefined, t117269, uint32_t(2)); }); set(t117268, NM(120), t117267, SITE(77277)); } t117267; });
for (Walk t117271(get(T5_56797, NM(210), SITE(77281))); t117271.next();) { Value o_56807 = t117271.now();
{
if (truthy(({ const Value t117272 = get(o_56807, NM(557), SITE(77282)); truthy(t117272) ? t117272 : get(o_56807, NM(746), SITE(77283)); }))) {
continue;
}
double d_56808 = (num(get(o_56807, NM(78), SITE(77284))) - num(s2_56789)); double rel_56809 = (({ Value t117273 = get(o_56807, NM(194), SITE(77285)); (num(t117273) * num(get(o_56807, NM(152), SITE(77286)))); }) - num(v_56790)); double ttc_56810 = (((rel_56809 * d_56808) < 0.0) ? ((-d_56808) / rel_56809) : 99.0); Value was_56811 = ({ const Value t117274 = get(o_56807, NM(2764), SITE(77287)); !t117274.none() ? t117274 : Value(99.0); });
(void)({ const double t117275 = ttc_56810; set(o_56807, NM(2764), Value(t117275), SITE(77288)); t117275; });
if (truthy(({ const Value t117279 = ({ const Value t117276 = get(T5_56797, NM(2765), SITE(77289)); !truthy(t117276) ? t117276 : Value(less(v_56790, Value(3.0), 1)); }); !truthy(t117279) ? t117279 : Value(!truthy(({ const Value t117277 = G.SILENT_1074; ({ const Value t117278[] = {get(o_56807, NM(87), SITE(77290))}; invoke(t117277, NM(58), SITE(77291), t117278, uint32_t(1)); }); }))); }))) {
{
bool first3_56813 = ((({ Value t117280 = get(o_56807, NM(2270), SITE(77292)); equal(t117280, ({ 0.0; undefined; })); }) && (ttc_56810 < 1.7)) && (less(get(o_56807, NM(152), SITE(77293)), Value(0.0), 0) ? (d_56808 > 0.0) : (d_56808 < 0.0)));
if ((first3_56813 || (((less(get(o_56807, NM(152), SITE(77294)), Value(0.0), 1) && (d_56808 < (-4.0))) && (d_56808 > ((-30.0) - (num(v_56790) * 0.5)))) && (({ const double t117283 = (num(({ const Value t117282 = get(o_56807, NM(2270), SITE(77295)); !t117282.none() ? t117282 : Value((0.4 + (2.0 * num(({ const Value t117281 = self; invoke(t117281, NM(1308), SITE(77296), nullptr, uint32_t(0)); }))))); })) - num(dt_56788)); set(o_56807, NM(2270), Value(t117283), SITE(77297)); t117283; }) < 0.0)))) {
{
(void)({ const double t117285 = (9.0 + (22.0 * num(({ const Value t117284 = self; invoke(t117284, NM(1308), SITE(77298), nullptr, uint32_t(0)); })))); set(o_56807, NM(2270), Value(t117285), SITE(77299)); t117285; });
(void)({ const Value t117286 = self; ({ const Value t117287[] = {o_56807, Value(true)}; invoke(t117286, NM(1026), SITE(77300), t117287, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t117288 = off3_56792; truthy(t117288) ? t117288 : Value(less(t_56798, get(self, NM(2183), SITE(77301)), 0)); }))) {
continue;
}

if (truthy(({ const Value t117292 = ({ const Value t117290 = ({ const Value t117289 = tear_56803; !truthy(t117289) ? t117289 : Value(less(get(self, NM(2763), SITE(77302)), Value(0.0), 0)); }); !truthy(t117290) ? t117290 : Value(f8523(element(G.LEAD3_1084, way3_56804), was_56811, ttc_56810)); }); !truthy(t117292) ? t117292 : Value((less(get(o_56807, NM(152), SITE(77303)), Value(0.0), 0) || less(({ const Value t117291 = self; invoke(t117291, NM(1308), SITE(77304), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t117293 = self; ({ const Value t117294[] = {o_56807, ({ const Value t117295 = self; ({ const Value t117296[] = {way3_56804}; invoke(t117295, NM(1364), SITE(77305), t117296, uint32_t(1)); }); }), TX(79)}; invoke(t117293, NM(2755), SITE(77306), t117294, uint32_t(3)); }); }))) {
{
(void)({ const double t117300 = ({ double t117299 = (4.0 + (9.0 * num(({ const Value t117297 = self; invoke(t117297, NM(1308), SITE(77307), nullptr, uint32_t(0)); })))); (t117299 * num(({ const Value t117298[] = {Value((90.0 / kmh_56799)), Value(0.5), Value(1.2)}; call(G.clamp4_256, undefined, t117298, uint32_t(3)); }))); }); set(self, NM(2763), Value(t117300), SITE(77308)); t117300; });
(void)({ const Value t117301 = null; set(self, NM(120), t117301, SITE(77309)); t117301; });
(void)({ const Value t117302 = add(t_56798, Value(2.5)); set(self, NM(2183), t117302, SITE(77310)); t117302; });
return undefined;
}
}
}
}
if (((((fast_56801 && less(get(self, NM(2758), SITE(77311)), Value(0.0), 0)) && f8523(element(G.LEAD3_1084, way3_56804), was_56811, ttc_56810)) && less(get(o_56807, NM(152), SITE(77312)), Value(0.0), 0)) && !truthy(get(here3_56791, NM(138), SITE(77313))))) {
{
if (truthy(({ const Value t117303 = self; ({ const Value t117304[] = {o_56807, way3_56804, TX(5168)}; invoke(t117303, NM(2755), SITE(77314), t117304, uint32_t(3)); }); }))) {
{
(void)({ const Value t117307 = ({ const Value t117305 = self; ({ const Value t117306[] = {get(Q6_56796, NM(1048), SITE(77315))}; invoke(t117305, NM(1004), SITE(77316), t117306, uint32_t(1)); }); }); set(self, NM(2758), t117307, SITE(77317)); t117307; });
(void)({ const Value t117308 = null; set(self, NM(120), t117308, SITE(77318)); t117308; });
(void)({ const Value t117309 = add(t_56798, Value(20.0)); set(self, NM(2183), t117309, SITE(77319)); t117309; });
return undefined;
}
}
}
}
if (truthy(({ const Value t117314 = ({ const Value t117312 = ({ const Value t117311 = ({ const Value t117310 = known5_56802; !truthy(t117310) ? t117310 : Value(less(get(o_56807, NM(152), SITE(77320)), Value(0.0), 0)); }); !truthy(t117311) ? t117311 : Value(less(get(self, NM(2757), SITE(77321)), Value(0.0), 0)); }); !truthy(t117312) ? t117312 : Value(f8523(Value(0.7), was_56811, ttc_56810)); }); !truthy(t117314) ? t117314 : Value(less(({ const Value t117313 = self; invoke(t117313, NM(1308), SITE(77322), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t117315 = self; ({ const Value t117316[] = {o_56807, Value((less(({ const Value t117317 = self; invoke(t117317, NM(1308), SITE(77323), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1081 : G.TAP_1078)), TX(6902)}; invoke(t117315, NM(2755), SITE(77324), t117316, uint32_t(3)); }); }))) {
{
if (less(({ const Value t117318 = self; invoke(t117318, NM(1308), SITE(77325), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t117319 = 0.8; set(o_56807, NM(231), Value(t117319), SITE(77326)); t117319; });
}
(void)({ const Value t117322 = ({ const Value t117320 = self; ({ const Value t117321[] = {get(Q6_56796, NM(1811), SITE(77327))}; invoke(t117320, NM(1004), SITE(77328), t117321, uint32_t(1)); }); }); set(self, NM(2757), t117322, SITE(77329)); t117322; });
(void)({ const Value t117323 = add(t_56798, Value(20.0)); set(self, NM(2183), t117323, SITE(77330)); t117323; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 29960
Value w8621(const Call& c) { (void)c;     Value i_57241 = c[0]; 
return Value((((equal(get(i_57241, NM(57), SITE(78575)), TX(41)) || equal(get(i_57241, NM(57), SITE(78576)), TX(42))) || equal(get(i_57241, NM(57), SITE(78577)), TX(223))) || equal(get(i_57241, NM(57), SITE(78578)), TX(83))));
}
// ours 30336
Value w8649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_57363 = c[0]; 
Value T5_57364 = get(self, NM(566), SITE(78932)); Value H6_57365 = get(T5_57364, NM(685), SITE(78933));
if (truthy(get(H6_57365, NM(81), SITE(78934)))) {
{
Value a2_57366 = get(H6_57365, NM(1474), SITE(78935));
return Value(({ double t118802 = (-G.LANE3_1147); (t118802 * num(element(a2_57366, ({ double t118801 = (num(lengthOf(a2_57366, SITE(78936))) - 1.0); Jmin(t118801, Jmax(0.0, Jround((num(t_57363) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t118803[] = {get(T5_57364, NM(501), SITE(78937)), ({ Value t118805 = get(T5_57364, NM(585), SITE(78938)); add(t118805, ({ const Value t118804[] = {Value((num(get(T5_57364, NM(1502), SITE(78939))) * num(t_57363))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t118804, uint32_t(3)); })); })}; call(G.oursAt_273, undefined, t118803, uint32_t(2)); }))));
}
// feel 30476
Value w8660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_57448 = c[0]; Value white2_57449 = c[1]; Value made4_57450 = c[2]; 
(void)({ const double t118993 = Jmax(0.45, ({ double t118992 = ({ double t118991 = (1.0 - (0.32 * Jmin(1.0, ({ Value t118989 = ({ const Value t118987 = get(here3_57448, NM(141), SITE(79137)); truthy(t118987) ? t118987 : Value(0.0); }); Jmax(num(t118989), (num(({ const Value t118988 = get(here3_57448, NM(525), SITE(79138)); truthy(t118988) ? t118988 : Value(0.0); })) * 0.8)); })))); (t118991 - (0.5 * num(({ const Value t118990 = white2_57449; truthy(t118990) ? t118990 : Value(0.0); })))); }); (t118992 * (equal(made4_57450, TX(29)) ? 0.75 : 1.0)); })); set(self, NM(802), Value(t118993), SITE(79139)); t118993; });
return undefined;
}
// late 31026
Value w8721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57793 = c[0]; 
return ({ Value t119737 = ({ const Value t119734 = o_57793; Value t119733 = get(t119734, NM(1680), SITE(79826)); if (t119733.none()) { t119733 = Value((2.1 + (1.3 * num(({ const Value t119735 = get(self, NM(566), SITE(79828)); invoke(t119735, NM(1308), SITE(79829), nullptr, uint32_t(0)); }))))); set(t119734, NM(1680), t119733, SITE(79827)); } t119733; }); add(t119737, (less(get(o_57793, NM(59), SITE(79830)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t119736[] = {o_57793}; call(G.tailOf_1146, undefined, t119736, uint32_t(1)); })) : Value(0.0))); });
}
// eat 33127
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value t_58618 = c[0]; 
Value u_58619 = ({ const Value t122592[] = {t_58618, Value(3.4), Value(0.5)}; call(G.tog_1222, undefined, t122592, uint32_t(3)); });
return made(SHAPE(1445), {({ const Value t122593[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_58619}; call(G.mid2_1223, undefined, t122593, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t122595 = (0.05 * num(({ const Value t122594[] = {Value((num(t_58618) * 9.0))}; call(G.sin2_1211, undefined, t122594, uint32_t(1)); }))); (t122595 * (1.0 - num(u_58619))); })))});
}
// trundle 33323
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value t_58750 = c[0]; 
return made(SHAPE(1450), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t122814[] = {Value((num(t_58750) * 6.0))}; call(G.sin2_1211, undefined, t122814, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// sitAt 34420
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58828 = c[0]; 
return ({ const Value t122956 = q2_58828; Value t122955 = get(t122956, NM(54), SITE(83145)); if (t122955.none()) { t122955 = ({ Value t122965 = ({ const Value t122957[] = {Value(({ Value t122958 = element(get(q2_58828, NM(727), SITE(83147)), 1.0); (num(t122958) - num(element(get(q2_58828, NM(925), SITE(83148)), 1.0))); })), Value(({ Value t122959 = element(get(q2_58828, NM(925), SITE(83149)), 0.0); (num(t122959) - num(element(get(q2_58828, NM(727), SITE(83150)), 0.0))); }))}; call(G.atan2_1239, undefined, t122957, uint32_t(2)); }); add(t122965, Value(std::asin(num(({ const Value t122960[] = {Value(({ double t122964 = (num(element(get(q2_58828, NM(925), SITE(83151)), 1.0)) - 0.17); (t122964 / num(({ const Value t122961[] = {Value(({ Value t122962 = element(get(q2_58828, NM(925), SITE(83152)), 0.0); (num(t122962) - num(element(get(q2_58828, NM(727), SITE(83153)), 0.0))); })), Value(({ Value t122963 = element(get(q2_58828, NM(727), SITE(83154)), 1.0); (num(t122963) - num(element(get(q2_58828, NM(925), SITE(83155)), 1.0))); }))}; call(G.hypot3_1240, undefined, t122961, uint32_t(2)); }))); }))}; call(G.clamp4_256, undefined, t122960, uint32_t(1)); }))))); }); set(t122956, NM(54), t122955, SITE(83146)); } t122955; });
}
// function 36972
Value w9016(const Call& c) { (void)c;     Value p_58997 = c[0]; 
return element(p_58997, 0.0);
}
// postOff 37343
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59047 = c[0]; Value side7_59048 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t123304[] = {q2_59047, side7_59048}; call(G.paved_1347, undefined, t123304, uint32_t(2)); })))));
}
// function 37765
Value w9093(const Call& c) { (void)c;   const double mid5_59303 = num(c.fn->held_()[0]);  Value t_59319 = c[0]; 
return ({ Obj* t123864 = object(2); copyInto(t123864, t_59319); t123864->put(NM(84), ({ Obj* t123865 = object(3); copyInto(t123865, get(t_59319, NM(84), SITE(83743))); t123865->put(NM(7), Value(((2.0 * mid5_59303) - num(get(get(t_59319, NM(84), SITE(83744)), NM(7), SITE(83745)))))); t123865->put(NM(78), Value((-num(get(get(t_59319, NM(84), SITE(83746)), NM(78), SITE(83747)))))); Value{t123865}; })); Value{t123864}; });
}
// busy3 38037
Value w9137(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(730), SITE(84068)), SITE(84069)), Value(0.0), 1) || less(get(self, NM(2902), SITE(84070)), Value(0.0), 1)));
}
// bikeRow 38409
Value w9147(const Call& c) { (void)c;     Value B13_59464 = c[0]; Value T5_59465 = c[1]; Value x_59466 = c[2]; Value n3_59467 = c[3]; 
{ double e_59468 = 0.0;
for (; less(Value(e_59468), n3_59467, 0); (e_59468 = (e_59468 + 1.0))) {
{
Value u_59469 = add(x_59466, Value((e_59468 * 1.05))); Value q2_59470 = ({ Value t124376 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t124376, Jmod(e_59468, 3.0)); });
for (Walk t124377(listed({Value(0.0), Value(0.82)})); t124377.next();) { Value v_59471 = t124377.now();
(void)({ const Value t124378 = B13_59464; ({ const Value t124379[] = {add(u_59469, v_59471), Value(0.3), Value(0.3), ({ const Value t124380 = T5_59465; ({ const Value t124381[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t124380, NM(797), SITE(84179), t124381, uint32_t(1)); }); })}; invoke(t124378, NM(267), SITE(84180), t124379, uint32_t(4)); }); });
}
(void)({ const Value t124382 = B13_59464; ({ const Value t124383[] = {listed({listed({add(u_59469, Value(0.1)), Value(0.5)}), listed({add(u_59469, Value(0.2)), Value(0.85)}), listed({add(u_59469, Value(0.62)), Value(0.8)}), listed({add(u_59469, Value(0.78)), Value(0.5)})}), ({ const Value t124384 = T5_59465; ({ const Value t124385[] = {q2_59470}; invoke(t124384, NM(797), SITE(84181), t124385, uint32_t(1)); }); })}; invoke(t124382, NM(312), SITE(84182), t124383, uint32_t(2)); }); });
(void)({ const Value t124386 = B13_59464; ({ const Value t124387[] = {listed({listed({listed({add(u_59469, Value(0.7)), Value(0.4)}), listed({add(u_59469, Value(0.5)), Value(1.12)}), listed({add(u_59469, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124386, NM(281), SITE(84183), t124387, uint32_t(4)); }); });
}
} }
return undefined;
}
// drum 38629
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value K_59599 = c[0]; Value i_59600 = c[1]; Value B13_59601 = c[2]; Value T5_59602 = c[3]; 
Value P16_59603 = get(T5_59602, NM(797), SITE(84372)); bool burma_59604 = equal(({ const Value t124812[] = {get(K_59599, NM(157), SITE(84373)), get(i_59600, NM(78), SITE(84374)), TX(3887)}; call(G.wordAt_362, undefined, t124812, uint32_t(3)); }), TX(6982)); Value wood4_59605 = (burma_59604 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_59606 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t124813 = B13_59601; ({ const Value t124814[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t124815[] = {wood4_59605}; call(P16_59603, undefined, t124815, uint32_t(1)); })}; invoke(t124813, NM(250), SITE(84375), t124814, uint32_t(5)); }); });
if (less(get(B13_59601, NM(270), SITE(84376)), Value(6.0), 1)) {
(void)({ const Value t124816 = B13_59601; ({ const Value t124817[] = {({ const Value t124818[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_1428, undefined, t124818, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t124816, NM(281), SITE(84377), t124817, uint32_t(3)); }); });
}
(void)({ const Value t124819 = B13_59601; ({ const Value t124820[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t124821[] = {leaf4_59606}; call(P16_59603, undefined, t124821, uint32_t(1)); })}; invoke(t124819, NM(312), SITE(84378), t124820, uint32_t(2)); }); });
if (less(get(B13_59601, NM(270), SITE(84379)), Value(5.0), 1)) {
(void)({ const Value t124822 = B13_59601; ({ const Value t124823[] = {({ Arr* t124824 = array(4); t124824->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t124824->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t124824->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t124824, ({ const Value t124825 = global(NM(181), SITE(84380)); ({ const Value t124826[] = {made(SHAPE(12), {Value(26.0)}), Value(function(w9163, "", 2, {}, 2))}; invoke(t124825, NM(139), SITE(84381), t124826, uint32_t(2)); }); })); Value{t124824}; }), Value(0.7), Value(0.32)}; invoke(t124822, NM(281), SITE(84382), t124823, uint32_t(3)); }); });
}
(void)({ const Value t124827 = B13_59601; ({ const Value t124828[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t124829[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P16_59603, undefined, t124829, uint32_t(1)); }), Value(false)}; invoke(t124827, NM(312), SITE(84383), t124828, uint32_t(3)); }); });
(void)({ const Value t124830 = B13_59601; ({ const Value t124831[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t124832[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P16_59603, undefined, t124832, uint32_t(1)); })}; invoke(t124830, NM(250), SITE(84384), t124831, uint32_t(5)); }); });
(void)({ const Value t124833 = T5_59602; ({ const Value t124834[] = {B13_59601}; invoke(t124833, NM(451), SITE(84385), t124834, uint32_t(1)); }); });
(void)({ const Value t124835 = B13_59601; ({ const Value t124836[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t124837[] = {({ const Value t124838 = wood4_59605; ({ const Value t124839[] = {Value(function(w9164, "", 1, {}, 2))}; invoke(t124838, NM(16), SITE(84386), t124839, uint32_t(1)); }); })}; call(P16_59603, undefined, t124837, uint32_t(1)); })}; invoke(t124835, NM(250), SITE(84387), t124836, uint32_t(5)); }); });
(void)({ const Value t124840 = B13_59601; ({ const Value t124841[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t124842[] = {({ const Value t124843 = wood4_59605; ({ const Value t124844[] = {Value(function(w9165, "", 1, {}, 2))}; invoke(t124843, NM(16), SITE(84388), t124844, uint32_t(1)); }); })}; call(P16_59603, undefined, t124842, uint32_t(1)); })}; invoke(t124840, NM(250), SITE(84389), t124841, uint32_t(5)); }); });
(void)({ const Value t124845 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t124846[] = {Value(function(w9166, "", 2, {B13_59601, P16_59603}, 2))}; invoke(t124845, NM(21), SITE(84390), t124846, uint32_t(1)); }); });
{ double e_59616 = 0.0;
for (; (e_59616 < 4.0); (e_59616 = (e_59616 + 1.0))) {
(void)({ const Value t124848 = B13_59601; ({ const Value t124849[] = {listed({listed({Value((5.1 + (e_59616 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_59616 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_59616 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_59616 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_59616 * 0.5))), Value(0.0)})}), ({ const Value t124850[] = {(truthy(double(i32(e_59616) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P16_59603, undefined, t124850, uint32_t(1)); })}; invoke(t124848, NM(312), SITE(84391), t124849, uint32_t(2)); }); });
} }
(void)({ const Value t124851 = B13_59601; ({ const Value t124852[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B13_59601, NM(270), SITE(84392)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t124851, NM(281), SITE(84393), t124852, uint32_t(4)); }); });
if (!truthy(get(T5_59602, NM(430), SITE(84394)))) {
{
double s2_59617 = (0.16 * std::sin((num(get(K_59599, NM(161), SITE(84395))) * 0.9)));
(void)({ const Value t124853 = B13_59601; ({ const Value t124854[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B13_59601, NM(270), SITE(84396)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t124853, NM(281), SITE(84397), t124854, uint32_t(4)); }); });
(void)({ const Value t124855 = B13_59601; ({ const Value t124856[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_59617 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_59617 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t124857[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P16_59603, undefined, t124857, uint32_t(1)); })}; invoke(t124855, NM(312), SITE(84398), t124856, uint32_t(2)); }); });
(void)({ const Value t124858 = B13_59601; ({ const Value t124859[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t124860[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P16_59603, undefined, t124860, uint32_t(1)); })}; invoke(t124858, NM(312), SITE(84399), t124859, uint32_t(2)); }); });
(void)({ const Value t124861 = B13_59601; ({ const Value t124862[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t124863[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P16_59603, undefined, t124863, uint32_t(1)); })}; invoke(t124861, NM(267), SITE(84400), t124862, uint32_t(4)); }); });
for (Walk t124864(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t124864.next();) { const Value t124865 = listOf(t124864.now()); Value x_59618 = element(t124865, 0.0); Value h4_59619 = element(t124865, 1.0);
{
(void)({ const Value t124866 = B13_59601; ({ const Value t124867[] = {Value((num(x_59618) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_59619) * 0.5)), ({ const Value t124868[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P16_59603, undefined, t124868, uint32_t(1)); })}; invoke(t124866, NM(250), SITE(84401), t124867, uint32_t(5)); }); });
{ double e_59620 = 0.0;
for (; (e_59620 < 7.0); (e_59620 = (e_59620 + 1.0))) {
{
double a2_59621 = ({ double t124871 = ((-1.25) + (e_59620 * 0.42)); (t124871 + (0.03 * std::sin(num(({ Value t124870 = get(K_59599, NM(161), SITE(84402)); add(t124870, Value(e_59620)); }))))); }); double l_59622 = (num(h4_59619) * 0.58);
(void)({ const Value t124872 = B13_59601; ({ const Value t124873[] = {listed({listed({x_59618, Value((num(h4_59619) * 0.48))}), listed({Value((num(add(x_59618, Value(((std::sin(a2_59621) * l_59622) * 0.5)))) - (0.26 * std::cos(a2_59621)))), Value(((num(h4_59619) * 0.48) + ((std::cos(a2_59621) * l_59622) * 0.5)))}), listed({add(x_59618, Value((std::sin(a2_59621) * l_59622))), Value(((num(h4_59619) * 0.48) + ((std::cos(a2_59621) * l_59622) * 0.74)))}), listed({add(add(x_59618, Value(((std::sin(a2_59621) * l_59622) * 0.5))), Value((0.26 * std::cos(a2_59621)))), Value(((num(h4_59619) * 0.48) + ((std::cos(a2_59621) * l_59622) * 0.5)))})}), ({ const Value t124874[] = {(truthy(double(i32(e_59620) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P16_59603, undefined, t124874, uint32_t(1)); })}; invoke(t124872, NM(312), SITE(84403), t124873, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 39517
Value w9236(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_59896 = c.fn->held_()[0]; const Value i_59897 = c.fn->held_()[1]; Box* r_59947 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_59949 = c[0]; 
return ({ const Value t126111 = ({ const Value t126107 = ({ const Value t126106 = ({ const bool t126105 = ((!equal(q3_59949, g_59896) && !truthy(get(q3_59949, NM(2907), SITE(85384)))) && !truthy(get(q3_59949, NM(396), SITE(85385)))); !t126105 ? Value(t126105) : ({ const bool t126104 = less(get(q3_59949, NM(160), SITE(85386)), Value(0.0), 0); t126104 ? Value(t126104) : get(q3_59949, NM(1073), SITE(85387)); }); }); !truthy(t126106) ? t126106 : Value((std::fabs(num(get(q3_59949, NM(194), SITE(85388)))) < 0.1)); }); !truthy(t126107) ? t126107 : Value(!less(get(q3_59949, NM(657), SITE(85389)), Value(0.0), 1)); }); !truthy(t126111) ? t126111 : Value(({ Value t126110 = get(q3_59949, NM(84), SITE(85390)); f996(t126110, ({ const Value t126108 = self; ({ const Value t126109[] = {g_59896, i_59897, add(r_59947->v, Value(0.5))}; invoke(t126108, NM(731), SITE(85391), t126109, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 40058
Value w9266(const Call& c) { (void)c;   const Value s2_60058 = c.fn->held_()[0]; const Value a2_60059 = c.fn->held_()[1]; const double gap3_60063 = num(c.fn->held_()[2]); const Value b_60060 = c.fn->held_()[3];  Value c2_60067 = c[0]; Value i_60068 = c[1]; 
(void)({ const Value t126379 = (less(s2_60058, Value(0.0), 1) ? Value(({ double t126377 = (num(a2_60059) - 1.0); (t126377 - (num(i_60068) * gap3_60063)); })) : ({ Value t126378 = add(b_60060, Value(1.0)); add(t126378, Value((num(i_60068) * gap3_60063))); })); set(c2_60067, NM(7), t126379, SITE(85627)); t126379; });
return undefined;
}
// function 42728
Value w9306(const Call& c) { (void)c;   const Value S37_60164 = c.fn->held_()[0]; const Value o_60163 = c.fn->held_()[1]; const Value from3_60167 = c.fn->held_()[2];  Value __60173 = c[0]; Value i_60174 = c[1]; 
Value a2_60175 = ({ const Value t126957 = S37_60164; ({ const Value t126958[] = {({ const Value t126959 = S37_60164; ({ const Value t126960[] = {({ const Value t126961 = get(o_60163, NM(700), SITE(86041)); truthy(t126961) ? t126961 : listed({TX(1013), TX(1236), TX(1293), TX(1062), TX(40), TX(1012), TX(1059)}); })}; invoke(t126959, NM(1066), SITE(86042), t126960, uint32_t(1)); }); }), from3_60167}; invoke(t126957, NM(1067), SITE(86043), t126958, uint32_t(2)); }); });
(void)({ const Value t126962 = a2_60175; const Value t126964 = get(t126962, NM(7), SITE(86044)); const double t126965 = (num(t126964) - ((num(get(a2_60175, NM(152), SITE(86045))) * num(i_60174)) * 0.9)); set(t126962, NM(7), Value(t126965), SITE(86046)); t126965; });
return a2_60175;
}
// function 44391
Value w9342(const Call& c) { (void)c;   const Value q2_60270 = c.fn->held_()[0];   
return get(q2_60270, NM(1007), SITE(86408));
}
// deepIn 45780
Value w9426(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60514 = c[0]; Value x_60515 = c[1]; Value z_60516 = c[2]; Value w_60517 = c[3]; Value d_60518 = c[4]; 
return ({ const Value t129114 = ({ const Value t129111 = ({ const Value t129108 = get(L3_60514, NM(997), SITE(87572)); !truthy(t129108) ? t129108 : Value(!equal(get(get(L3_60514, NM(1074), SITE(87573)), NM(57), SITE(87574)), TX(42))); }); !truthy(t129111) ? t129111 : Value(({ Value t129110 = ({ const Value t129109[] = {Value((num(x_60515) - num(get(get(L3_60514, NM(997), SITE(87575)), NM(7), SITE(87576)))))}; call(G.abs6_1531, undefined, t129109, uint32_t(1)); }); less(t129110, add(Value((num(get(get(L3_60514, NM(997), SITE(87577)), NM(59), SITE(87578))) / 2.0)), w_60517), 0); })); }); !truthy(t129114) ? t129114 : Value(({ Value t129113 = ({ const Value t129112[] = {Value((num(z_60516) - num(get(get(L3_60514, NM(997), SITE(87579)), NM(146), SITE(87580)))))}; call(G.abs6_1531, undefined, t129112, uint32_t(1)); }); less(t129113, add(Value(0.8), d_60518), 0); })); });
}
// run 46588
Value w9508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60803 = c[0]; Value gen_60804 = c[1]; 
(void)({ const Value t130146 = get(self, NM(2932), SITE(88513)); ({ const Value t130147[] = {S37_60803}; invoke(t130146, NM(2), SITE(88514), t130147, uint32_t(1)); }); });
(void)({ const Value t130148 = get(self, NM(160), SITE(88515)); set(S37_60803, NM(139), t130148, SITE(88516)); t130148; });
Value q2_60805 = made(SHAPE(1532), {gen_60804, Value(false)});
if (!truthy(get(({ const Value t130149 = gen_60804; invoke(t130149, NM(531), SITE(88517), nullptr, uint32_t(0)); }), NM(1007), SITE(88518)))) {
(void)({ const Value t130150 = get(S37_60803, NM(1534), SITE(88519)); ({ const Value t130151[] = {q2_60805}; invoke(t130150, NM(2), SITE(88520), t130151, uint32_t(1)); }); });
}
(void)({ Value t130153; t130153 = ({ const Value t130154 = self; const Value t130155 = get(t130154, NM(1995), SITE(88521)); if (t130155.none()) goto L130152; ({ const Value t130156[] = {made(SHAPE(1540), {get(self, NM(160), SITE(88522)), get(get(S37_60803, NM(1040), SITE(88523)), NM(50), SITE(88524)), get(get(S37_60803, NM(1040), SITE(88525)), NM(165), SITE(88526))})}; call(t130155, t130154, t130156, uint32_t(1)); }); }); L130152: t130153; });
return undefined;
}
// clear 46643
Value w9522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t130218(({ Arr* t130219 = array(1); spread(t130219, get(self, NM(2932), SITE(88605))); Value{t130219}; })); t130218.next();) { Value S37_60825 = t130218.now();
(void)({ const Value t130220 = self; ({ const Value t130221[] = {S37_60825}; invoke(t130220, NM(76), SITE(88606), t130221, uint32_t(1)); }); });
}
(void)({ const Value t130223 = ({ const Value t130222 = null; set(self, NM(451), t130222, SITE(88607)); t130222; }); set(self, NM(2935), t130223, SITE(88608)); t130223; });
(void)({ const Value t130224 = Value(array()); set(self, NM(12), t130224, SITE(88609)); t130224; });
(void)({ const Value t130225 = get(self, NM(2929), SITE(88610)); invoke(t130225, NM(205), SITE(88611), nullptr, uint32_t(0)); });
(void)({ const double t130226 = 0.0; set(get(self, NM(585), SITE(88612)), NM(55), Value(t130226), SITE(88613)); t130226; });
return undefined;
}
// wide 46725
Value w9533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130326 = get(self, NM(2932), SITE(88698)); ({ const Value t130327[] = {Value(function(w9534, "", 1, {}, 2))}; invoke(t130326, NM(56), SITE(88699), t130327, uint32_t(1)); }); });
}
// function 46909
Value w9581(const Call& c) { (void)c;   const Value P16_61037 = c.fn->held_()[0]; const Value a2_61036 = c.fn->held_()[1];  Value K_61038 = c[0]; 
Value X_61039 = ({ Value t130728 = get(P16_61037, NM(78), SITE(89060)); add(t130728, get(a2_61036, NM(7), SITE(89061))); }); double m3_61040 = ({ Value t130730 = get(K_61038, NM(208), SITE(89062)); (num(t130730) / num(({ Value t130729 = get(a2_61036, NM(146), SITE(89063)); add(t130729, get(K_61038, NM(319), SITE(89064))); }))); });
return listed({get(a2_61036, NM(146), SITE(89065)), Value(function(w9582, "", 0, {K_61038, a2_61036, X_61039, Value(m3_61040)}, 2))});
}
// constructor 47467
Value w9669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61631 = c[0]; 
(void)({ const Value t131594 = w_61631; set(self, NM(4), t131594, SITE(89532)); t131594; });
(void)({ const Value t131595 = Value(array()); set(self, NM(210), t131595, SITE(89533)); t131595; });
(void)({ const double t131596 = 0.0; set(self, NM(153), Value(t131596), SITE(89534)); t131596; });
(void)({ const Value t131597 = Value(array()); set(self, NM(1314), t131597, SITE(89535)); t131597; });
(void)({ const double t131598 = 2.0; set(self, NM(1004), Value(t131598), SITE(89536)); t131598; });
(void)({ const Value t131599 = Value(array()); set(self, NM(1376), t131599, SITE(89537)); t131599; });
return self;
}
// function 48649
Value w9707(const Call& c) { (void)c;   const Value e_61809 = c.fn->held_()[0];  Value q2_61821 = c[0]; 
return ({ const bool t132342 = !truthy(element(q2_61821, 2.0)); t132342 ? Value(t132342) : ({ const Value t132339 = q2_61821; const Value t132340 = element(t132339, Value(2.0)); ({ const Value t132341[] = {e_61809}; call(t132340, t132339, t132341, uint32_t(1)); }); }); });
}
// function 49534
Value w9887(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62357 = c.fn->held_()[0]; const Value dirt2_62364 = c.fn->held_()[1]; const Value area5_62360 = c.fn->held_()[2]; const Value j_62356 = c.fn->held_()[3];  Value h4_62366 = c[0]; 
Value X_62367 = add(S03_62357, Value(({ Value t133343 = ({ const Value t133342[] = {Value(0.0)}; call(h4_62366, undefined, t133342, uint32_t(1)); }); (num(t133343) * G.CELL7_1613); }))); double l_62368 = (5.0 + (14.0 * num(({ const Value t133344[] = {Value(1.0)}; call(h4_62366, undefined, t133344, uint32_t(1)); })))); Value o_62369 = ({ Value t133346 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133346, double(i32((num(({ const Value t133345[] = {Value(2.0)}; call(h4_62366, undefined, t133345, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t133349 = ({ const Value t133347[] = {X_62367}; call(dirt2_62364, undefined, t133347, uint32_t(1)); }); !truthy(t133349) ? t133349 : ({ const Value t133348[] = {add(X_62367, Value(l_62368))}; call(dirt2_62364, undefined, t133348, uint32_t(1)); }); }))) {
(void)({ const Value t133350[] = {({ const Value t133351 = self; ({ const Value t133352[] = {add(X_62367, Value((l_62368 / 2.0))), o_62369, Value((0.45 + (0.5 * num(({ const Value t133353[] = {Value(3.0)}; call(h4_62366, undefined, t133353, uint32_t(1)); }))))), Value((l_62368 / 1.6)), ({ double t133356 = (num(j_62356) * 3.0); add(Value(t133356), ({ const Value t133354[] = {Value((num(({ const Value t133355[] = {Value(4.0)}; call(h4_62366, undefined, t133355, uint32_t(1)); })) * 900.0))}; call(G.floor4_1618, undefined, t133354, uint32_t(1)); })); })}; invoke(t133351, NM(1861), SITE(90728), t133352, uint32_t(5)); }); }), Value((less(({ const Value t133357[] = {Value(5.0)}; call(h4_62366, undefined, t133357, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(245), {Value(3.0)})}; call(area5_62360, undefined, t133350, uint32_t(3)); });
}
return undefined;
}
// when 52265
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63521 = c[0]; 
return ({ const Value t135875[] = {get(q2_63521, NM(159), SITE(92346)), Value(0.28), Value(0.8)}; call(G.ease_259, undefined, t135875, uint32_t(3)); });
}
// state 55257
Value w10353(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value(0.0)});
}
// function 55269
Value w10357(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_65334 = c.fn->held_()[0]; const Value t_65335 = c.fn->held_()[1]; const bool late3_65326 = truthy(c.fn->held_()[2]);  Value p3_65336 = c[0]; 
(void)({ const Value t140128 = p3_65336; ({ const Value t140129[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f10355(c2_65334, TX(7373), late3_65326), G.INK5_1848, Value(0.008)}; invoke(t140128, NM(259), SITE(95549), t140129, uint32_t(4)); }); });
(void)({ const Value t140130 = p3_65336; ({ const Value t140131[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f10355(TX(7374), TX(7375), late3_65326), G.INK5_1848, Value(0.008)}; invoke(t140130, NM(259), SITE(95550), t140131, uint32_t(4)); }); });
if (truthy(t_65335)) {
(void)({ const Value t140132 = p3_65336; ({ const Value t140133[] = {t_65335, Value(0.0), Value(0.1), Value(0.15), TX(7376)}; invoke(t140132, NM(160), SITE(95551), t140133, uint32_t(5)); }); });
}
return undefined;
}
// function 56043
Value w10407(const Call& c) { (void)c;   const Value f3_65560 = c.fn->held_()[0]; const Value dz_65561 = c.fn->held_()[1]; const Value PX_65557 = c.fn->held_()[2]; const Value PY_65558 = c.fn->held_()[3]; const Value H6_65568 = c.fn->held_()[4]; const Value box10_65555 = c.fn->held_()[5]; const Value right_65556 = c.fn->held_()[6]; const Value c2_65565 = c.fn->held_()[7]; const Value css12_65562 = c.fn->held_()[8]; const Value mixc17_65563 = c.fn->held_()[9]; const Value K_65554 = c.fn->held_()[10]; const Value L3_65564 = c.fn->held_()[11]; const Value WHITE34_65566 = c.fn->held_()[12]; const Value BLACK22_65567 = c.fn->held_()[13];  const Value t140608 = listOf(c[0]); Value k_65572 = element(t140608, 0.0); Value l_65573 = element(t140608, 1.0); 
return listed({Value(((num(k_65572) * 1.2) - 0.3)), Value(function(w10408, "", 0, {l_65573, f3_65560, dz_65561, PX_65557, PY_65558, H6_65568, box10_65555, right_65556, c2_65565, css12_65562, mixc17_65563, K_65554, L3_65564, WHITE34_65566, BLACK22_65567}, 2))});
}
// boulder 58068
Value w10509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66168 = c[0]; 
Value l_66169 = Value(array()); Value c2_66170 = Value(array());
{ double i_66171 = 0.0;
for (; (i_66171 <= 7.0); (i_66171 = (i_66171 + 1.0))) {
{
double a2_66172 = (M_PI * (1.0 - (i_66171 / 7.0))); double r_66173 = (0.84 + (0.22 * num(({ const Value t141798[] = {s2_66168, Value(i_66171)}; call(G.hash_260, undefined, t141798, uint32_t(2)); })))); Value p_66174 = listed({Value(((std::cos(a2_66172) * r_66173) * (1.0 + (0.3 * num(({ const Value t141799[] = {s2_66168, Value(20.0)}; call(G.hash_260, undefined, t141799, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_66172), 0.72) * r_66173) * (0.7 + (0.2 * num(({ const Value t141800[] = {s2_66168, Value(21.0)}; call(G.hash_260, undefined, t141800, uint32_t(2)); })))))))});
(void)({ const Value t141801 = l_66169; ({ const Value t141802[] = {p_66174}; invoke(t141801, NM(2), SITE(96635), t141802, uint32_t(1)); }); });
if (((i_66171 > 1.0) && (i_66171 < 7.0))) {
(void)({ const Value t141803 = c2_66170; ({ const Value t141804[] = {p_66174}; invoke(t141803, NM(2), SITE(96636), t141804, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141810 = listed({({ Arr* t141805 = array(2); spread(t141805, c2_66170); spread(t141805, ({ const Value t141808 = ({ const Value t141807 = ({ const Value t141806 = c2_66170; invoke(t141806, NM(237), SITE(96637), nullptr, uint32_t(0)); }); invoke(t141807, NM(228), SITE(96638), nullptr, uint32_t(0)); }); ({ const Value t141809[] = {Value(function(w10510, "", 2, {s2_66168}, 2))}; invoke(t141808, NM(16), SITE(96639), t141809, uint32_t(1)); }); })); Value{t141805}; })}); set(l_66169, NM(278), t141810, SITE(96640)); t141810; });
return l_66169;
}
// function 58159
Value w10525(const Call& c) { (void)c;   const Value l_66249 = c.fn->held_()[0];  Value a2_66250 = c[0]; Value p_66251 = c[1]; Value i_66252 = c[2]; 
Value q2_66253 = element(l_66249, ({ Value t141892 = add(i_66252, Value(1.0)); Jmod(num(t141892), num(lengthOf(l_66249, SITE(96667)))); }));
return Value(({ Value t141895 = add(a2_66250, Value(({ Value t141893 = element(p_66251, 0.0); (num(t141893) * num(element(q2_66253, 1.0))); }))); (num(t141895) - ({ Value t141894 = element(q2_66253, 0.0); (num(t141894) * num(element(p_66251, 1.0))); })); }));
}
// across 62949
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_66338 = c[0]; Value i_66339 = c[1]; Value T5_66340 = c[2]; Value t142131 = c[3]; if (t142131.undef()) t142131 = Value(14.0); Value off3_66341 = t142131; 
Value R5_66342 = ({ const Value t142132[] = {K_66338}; call(G.river3_2052, undefined, t142132, uint32_t(1)); });
if (!truthy(R5_66342)) {
return null;
}
Value z_66343 = add(({ const Value t142133[] = {get(K_66338, NM(157), SITE(96794)), get(i_66339, NM(78), SITE(96795))}; call(G.far2_562, undefined, t142133, uint32_t(2)); }), off3_66341);
if (less(z_66343, Value(210.0), 0)) {
return null;
}
double m3_66344 = ({ Value t142134 = get(K_66338, NM(208), SITE(96796)); (num(t142134) / num(add(z_66343, get(K_66338, NM(319), SITE(96797))))); });
return made(SHAPE(1643), {R5_66342, z_66343, ({ Obj* t142135 = object(4); copyInto(t142135, T5_66340); t142135->put(NM(122), ({ const Value t142136 = K_66338; ({ const Value t142137[] = {get(i_66339, NM(78), SITE(96798)), z_66343}; invoke(t142136, NM(328), SITE(96799), t142137, uint32_t(2)); }); })); t142135->put(NM(8), ({ const Value t142138 = K_66338; ({ const Value t142139[] = {add(get(R5_66342, NM(454), SITE(96800)), Value(1.2)), z_66343}; invoke(t142138, NM(329), SITE(96801), t142139, uint32_t(2)); }); })); t142135->put(NM(270), Value(m3_66344)); Value{t142135}; })});
}
// function 63391
Value w10584(const Call& c) { (void)c;   const Value T5_66648 = c.fn->held_()[0];  Value q2_66651 = c[0]; 
return Value(({ double t142936 = (num(element(q2_66651, 1.0)) - 0.8); (t142936 - (1.4 * num(({ const Value t142934 = T5_66648; ({ const Value t142935[] = {Value(5.0), add(element(q2_66651, 0.0), Value(50.0))}; invoke(t142934, NM(165), SITE(97255), t142935, uint32_t(2)); }); })))); }));
}
// postbus 65227
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value K_67670 = c[0]; Value q2_67671 = c[1]; Value T5_67672 = c[2]; 
(void)({ const Value t145286 = K_67670; ({ const Value t145287[] = {made(SHAPE(1321), {TX(2092), get(q2_67671, NM(78), SITE(98732)), Value(1.0), Value(0.0), Value(11.0), TX(7565), Value(0.0), Value(less(get(get(K_67670, NM(198), SITE(98733)), NM(383), SITE(98734)), Value(1.0), 1))}), get(q2_67671, NM(146), SITE(98735)), Value(function(w10791, "", 1, {K_67670, q2_67671}, 2))}; invoke(t145286, NM(1515), SITE(98736), t145287, uint32_t(3)); }); });
if (truthy(({ const Value t145288[] = {K_67670}; call(G.out4_2148, undefined, t145288, uint32_t(1)); }))) {
{ double e_67674 = 0.0;
for (; (e_67674 < 4.0); (e_67674 = (e_67674 + 1.0))) {
(void)({ const Value t145290[] = {K_67670, q2_67671, Value((7.2 + (e_67674 * 1.2))), made(SHAPE(235), {Value((truthy(double(i32(e_67674) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_67674) & i32(1.0))) ? TX(99) : TX(1283))}), Value(e_67674)}; call(G.one3_2151, undefined, t145290, uint32_t(5)); });
} }
}
return undefined;
}
// function 66857
Value w10921(const Call& c) { (void)c;   const Value a2_68324 = c.fn->held_()[0]; const Value k_68325 = c.fn->held_()[1];  Value b_68326 = c[0]; 
return listed({listed({Value((num(a2_68324) - (3.3 * num(k_68325)))), Value((num(b_68326) * num(k_68325)))}), listed({add(a2_68324, Value((3.3 * num(k_68325)))), Value((num(b_68326) * num(k_68325)))})});
}
// roof 67539
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value K_68733 = c[0]; Value i_68734 = c[1]; Value B13_68735 = c[2]; Value T5_68736 = c[3]; Value box10_68737 = c[4]; 
if (equal(({ const Value t148312[] = {TX(35), i_68734}; call(G.kindOf_660, undefined, t148312, uint32_t(2)); }), TX(163))) {
{
(void)({ const Value t148313 = G.SIDE2_681; ({ const Value t148314[] = {K_68733, i_68734, B13_68735, T5_68736, box10_68737}; invoke(t148313, NM(3075), SITE(100644), t148314, uint32_t(5)); }); });
return undefined;
}
}
Value P16_68738 = ({ const Value t148315[] = {K_68733, ({ const Value t148316 = B13_68735; ({ const Value t148317[] = {Value(0.0)}; invoke(t148316, NM(122), SITE(100645), t148317, uint32_t(1)); }); }), ({ const Value t148318 = B13_68735; ({ const Value t148319[] = {Value(0.0)}; invoke(t148318, NM(276), SITE(100646), t148319, uint32_t(1)); }); }), get(B13_68735, NM(270), SITE(100647)), get(T5_68736, NM(274), SITE(100648))}; call(G.pen4_2184, undefined, t148315, uint32_t(5)); }); Value F7_68739 = ({ const Value t148320[] = {Value(22.0)}; call(box10_68737, undefined, t148320, uint32_t(1)); }); double y_68740 = 4.5; const Value t148321 = K_68733; needObject(t148321); Value c2_68742 = get(t148321, NM(167), SITE(100649)); Value L3_68743 = get(t148321, NM(198), SITE(100650)); Value acc_68744 = ({ const Value t148322 = K_68733; ({ const Value t148323[] = {({ const Value t148324 = T5_68736; ({ const Value t148325[] = {get(T5_68736, NM(1014), SITE(100651))}; invoke(t148324, NM(797), SITE(100652), t148325, uint32_t(1)); }); })}; invoke(t148322, NM(268), SITE(100653), t148323, uint32_t(1)); }); });
for (Walk t148326(listed({Value((-11.5)), Value(11.5)})); t148326.next();) { Value a2_68746 = t148326.now();
(void)({ const Value t148327 = P16_68738; ({ const Value t148328[] = {Value((num(a2_68746) - 0.17)), Value(0.0), Value(0.34), Value(y_68740), f10998(listed({Value(170.0), Value(164.0), Value(150.0)}), K_68733, T5_68736)}; invoke(t148327, NM(84), SITE(100654), t148328, uint32_t(5)); }); });
}
(void)({ const Value t148329 = c2_68742; invoke(t148329, NM(186), SITE(100655), nullptr, uint32_t(0)); });
(void)({ const Value t148330 = c2_68742; ({ const Value t148331[] = {({ const Value t148332 = B13_68735; ({ const Value t148333[] = {Value((-13.0))}; invoke(t148332, NM(122), SITE(100656), t148333, uint32_t(1)); }); }), ({ const Value t148334 = B13_68735; ({ const Value t148335[] = {Value(y_68740)}; invoke(t148334, NM(276), SITE(100657), t148335, uint32_t(1)); }); })}; invoke(t148330, NM(193), SITE(100658), t148331, uint32_t(2)); }); });
(void)({ const Value t148336 = c2_68742; ({ const Value t148337[] = {({ const Value t148338 = B13_68735; ({ const Value t148339[] = {Value(13.0)}; invoke(t148338, NM(122), SITE(100659), t148339, uint32_t(1)); }); }), ({ const Value t148340 = B13_68735; ({ const Value t148341[] = {Value(y_68740)}; invoke(t148340, NM(276), SITE(100660), t148341, uint32_t(1)); }); })}; invoke(t148336, NM(192), SITE(100661), t148337, uint32_t(2)); }); });
(void)({ const Value t148342 = c2_68742; ({ const Value t148343[] = {({ const Value t148344 = F7_68739; ({ const Value t148345[] = {Value(13.0)}; invoke(t148344, NM(122), SITE(100662), t148345, uint32_t(1)); }); }), ({ const Value t148346 = F7_68739; ({ const Value t148347[] = {Value(y_68740)}; invoke(t148346, NM(276), SITE(100663), t148347, uint32_t(1)); }); })}; invoke(t148342, NM(192), SITE(100664), t148343, uint32_t(2)); }); });
(void)({ const Value t148348 = c2_68742; ({ const Value t148349[] = {({ const Value t148350 = F7_68739; ({ const Value t148351[] = {Value((-13.0))}; invoke(t148350, NM(122), SITE(100665), t148351, uint32_t(1)); }); }), ({ const Value t148352 = F7_68739; ({ const Value t148353[] = {Value(y_68740)}; invoke(t148352, NM(276), SITE(100666), t148353, uint32_t(1)); }); })}; invoke(t148348, NM(192), SITE(100667), t148349, uint32_t(2)); }); });
(void)({ const Value t148354 = c2_68742; invoke(t148354, NM(191), SITE(100668), nullptr, uint32_t(0)); });
(void)({ const Value t148361 = ({ const Value t148355 = K_68733; ({ const Value t148356[] = {({ const Value t148357 = K_68733; ({ const Value t148358[] = {({ const Value t148359 = T5_68736; ({ const Value t148360[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t148359, NM(797), SITE(100669), t148360, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_68743, NM(230), SITE(100670)))))}; invoke(t148357, NM(269), SITE(100671), t148358, uint32_t(3)); }); })}; invoke(t148355, NM(268), SITE(100672), t148356, uint32_t(1)); }); }); set(c2_68742, NM(27), t148361, SITE(100673)); t148361; });
(void)({ const Value t148362 = c2_68742; invoke(t148362, NM(188), SITE(100674), nullptr, uint32_t(0)); });
(void)({ const Value t148363 = P16_68738; ({ const Value t148364[] = {listed({listed({Value((-13.6)), Value((y_68740 - 0.1))}), listed({Value((-13.1)), Value((y_68740 + 0.85))}), listed({Value(13.1), Value((y_68740 + 0.85))}), listed({Value(13.6), Value((y_68740 - 0.1))})}), f10998(listed({Value(222.0), Value(212.0), Value(188.0)}), K_68733, T5_68736)}; invoke(t148363, NM(280), SITE(100675), t148364, uint32_t(2)); }); });
(void)({ const Value t148365 = P16_68738; ({ const Value t148366[] = {Value((-13.5)), Value((y_68740 - 0.1)), Value(27.0), Value(0.3), acc_68744, Value(false)}; invoke(t148365, NM(84), SITE(100676), t148366, uint32_t(6)); }); });
(void)({ const Value t148367[] = {K_68733, P16_68738, listed({listed({listed({Value((-13.4)), Value((y_68740 + 0.32))}), listed({Value(13.4), Value((y_68740 + 0.32))})})}), ({ Value t148369 = G.NEON2_2181; element(t148369, ({ Value t148368 = listed({TX(46), TX(2157), TX(2081)}); element(t148368, Jmod(num(get(i_68734, NM(144), SITE(100677))), 3.0)); })); }), Value(1.2)}; call(G.tube3_2186, undefined, t148367, uint32_t(5)); });
(void)({ const Value t148370[] = {K_68733, P16_68738, ({ Value t148371 = listed({TX(7685), TX(5037), TX(7686), TX(7687)}); element(t148371, Jmod(num(get(i_68734, NM(144), SITE(100678))), 4.0)); }), Value(0.0), Value((y_68740 + 1.05)), Value(1.15), ({ Value t148373 = G.NEON2_2181; element(t148373, ({ Value t148372 = listed({TX(2081), TX(46), TX(2157)}); element(t148372, Jmod(num(get(i_68734, NM(144), SITE(100679))), 3.0)); })); }), ({ const Value t148374[] = {K_68733, get(i_68734, NM(144), SITE(100680))}; call(G.flick_2188, undefined, t148374, uint32_t(2)); })}; call(G.neonText_2187, undefined, t148370, uint32_t(8)); });
if (less(get(L3_68743, NM(230), SITE(100681)), Value(0.01), 1)) {
{
(void)({ const Value t148377 = ({ const Value t148375 = K_68733; ({ const Value t148376[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_68743, NM(230), SITE(100682))))))}; invoke(t148375, NM(268), SITE(100683), t148376, uint32_t(2)); }); }); set(c2_68742, NM(27), t148377, SITE(100684)); t148377; });
{ double e_68747 = (-10.0);
for (; (e_68747 <= 10.0); (void)(e_68747 = (e_68747 + 4.0))) {
(void)({ const Value t148379 = c2_68742; ({ const Value t148380[] = {({ const Value t148381 = B13_68735; ({ const Value t148382[] = {Value(e_68747)}; invoke(t148381, NM(122), SITE(100685), t148382, uint32_t(1)); }); }), ({ const Value t148383 = B13_68735; ({ const Value t148384[] = {Value((y_68740 - 0.2))}; invoke(t148383, NM(276), SITE(100686), t148384, uint32_t(1)); }); }), Value((1.4 * num(get(B13_68735, NM(270), SITE(100687))))), Value(1.6)}; invoke(t148379, NM(46), SITE(100688), t148380, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 68246
Value w11058(const Call& c) { Globals& G = *now_; (void)c;   const Value p_69003 = c.fn->held_()[0]; const Value T5_69002 = c.fn->held_()[1];  Value K2_69008 = c[0]; 
return ({ const Value t148728 = global(NM(51), SITE(100827)); ({ const Value t148729[] = {f140(K2_69008, made(SHAPE(38), {get(p_69003, NM(7), SITE(100828)), get(p_69003, NM(8), SITE(100829)), get(T5_69002, NM(270), SITE(100830)), ({ const Value t148730[] = {K2_69008, get(T5_69002, NM(146), SITE(100831))}; call(G.near23_2115, undefined, t148730, uint32_t(2)); }), get(T5_69002, NM(274), SITE(100832)), get(T5_69002, NM(165), SITE(100833))}), undefined), made(SHAPE(449), {K2_69008})}; invoke(t148728, NM(459), SITE(100834), t148729, uint32_t(2)); }); });
}
// day4 68461
Value w11072(const Call& c) { (void)c;     Value e_69051 = c[0]; 
return Value(less(get(e_69051, NM(230), SITE(100890)), Value(0.6), 0));
}
// strat 68976
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value u_69089 = c[0]; 
if (less(u_69089, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_69090 = 1.0;
for (; ({ double t148842 = i_69090; less(Value(t148842), lengthOf(G.WAY2_2310, SITE(100937)), 0); }); (i_69090 = (i_69090 + 1.0))) {
if (less(u_69089, element(({ Value t148843 = G.WAY2_2310; element(t148843, i_69090); }), 0.0), 3)) {
{
const Value t148845 = listOf(({ Value t148844 = G.WAY2_2310; element(t148844, (i_69090 - 1.0)); })); Value a2_69091 = element(t148845, 0.0); Value h4_69092 = element(t148845, 1.0); const Value t148847 = listOf(({ Value t148846 = G.WAY2_2310; element(t148846, i_69090); })); Value b_69093 = element(t148847, 0.0); Value g_69094 = element(t148847, 1.0);
return ({ const Value t148848[] = {g_69094, h4_69092, Value(({ double t148849 = (num(u_69089) - num(b_69093)); (t148849 / (num(a2_69091) - num(b_69093))); }))}; call(G.mix3_257, undefined, t148848, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// sheepwagon 70305
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_69758 = c[0]; Value i_69759 = c[1]; Value T5_69760 = c[2]; 
Value P16_69761 = ({ const Value t150527[] = {K_69758, T5_69760}; call(G.kit3_2336, undefined, t150527, uint32_t(2)); });
(void)({ const Value t150528 = P16_69761; ({ const Value t150529[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t150528, NM(84), SITE(101918), t150529, uint32_t(5)); }); });
(void)({ const Value t150530 = P16_69761; ({ const Value t150531[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t150530, NM(280), SITE(101919), t150531, uint32_t(2)); }); });
(void)({ const Value t150532 = P16_69761; ({ const Value t150533[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t150532, NM(281), SITE(101920), t150533, uint32_t(3)); }); });
(void)({ const Value t150534 = P16_69761; ({ const Value t150535[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_69759, NM(144), SITE(101921)), made(SHAPE(455), {Value(1.0)})}; invoke(t150534, NM(289), SITE(101922), t150535, uint32_t(10)); }); });
for (Walk t150536(listed({Value((-1.6)), Value(1.6)})); t150536.next();) { Value a2_69762 = t150536.now();
{
(void)({ const Value t150537 = P16_69761; ({ const Value t150538[] = {a2_69762, Value(0.6), Value(0.6), null}; invoke(t150537, NM(267), SITE(101923), t150538, uint32_t(4)); }); });
(void)({ const Value t150539 = P16_69761; ({ const Value t150540[] = {({ const Value t150541 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150542[] = {Value(function(w11216, "", 1, {a2_69762}, 2))}; invoke(t150541, NM(16), SITE(101924), t150542, uint32_t(1)); }); }), get(P16_69761, NM(274), SITE(101925)), Value(0.9)}; invoke(t150539, NM(281), SITE(101926), t150540, uint32_t(3)); }); });
}
}
(void)({ const Value t150543 = P16_69761; ({ const Value t150544[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P16_69761, NM(274), SITE(101927))}; invoke(t150543, NM(84), SITE(101928), t150544, uint32_t(5)); }); });
if (less(get(get(K_69758, NM(158), SITE(101929)), NM(142), SITE(101930)), Value(14.0), 0)) {
(void)({ const Value t150545 = P16_69761; ({ const Value t150546[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t150545, NM(295), SITE(101931), t150546, uint32_t(7)); }); });
}
(void)({ const Value t150547 = K_69758; ({ const Value t150548[] = {({ Obj* t150549 = object(4); copyInto(t150549, i_69759); t150549->put(NM(78), add(get(i_69759, NM(78), SITE(101932)), Value(22.0))); t150549->put(NM(148), get(i_69759, NM(144), SITE(101933))); t150549->put(NM(165), get(T5_69760, NM(165), SITE(101934))); Value{t150549}; }), TX(1581), made(SHAPE(1312), {Value(14.0), Value(22.0)})}; invoke(t150547, NM(1487), SITE(101935), t150548, uint32_t(3)); }); });
if (truthy(({ const Value t150550[] = {K_69758}; call(G.day6_2337, undefined, t150550, uint32_t(1)); }))) {
{
(void)({ const Value t150551 = K_69758; ({ const Value t150552[] = {Value((num(get(i_69759, NM(78), SITE(101936))) - 5.0)), get(i_69759, NM(146), SITE(101937)), ({ Obj* t150553 = object(4); copyInto(t150553, ({ const Value t150554 = K_69758; ({ const Value t150555[] = {get(i_69759, NM(144), SITE(101938))}; invoke(t150554, NM(384), SITE(101939), t150555, uint32_t(1)); }); })); t150553->put(NM(58), TX(1283)); t150553->put(NM(113), Value(2.0)); t150553->put(NM(152), Value(1.0)); Value{t150553}; })}; invoke(t150551, NM(164), SITE(101940), t150552, uint32_t(3)); }); });
(void)({ const Value t150556 = K_69758; ({ const Value t150557[] = {TX(858), Value((num(get(i_69759, NM(78), SITE(101941))) - 3.6)), get(i_69759, NM(146), SITE(101942)), made(SHAPE(1713), {Value(1.0), TX(7950), Value((num(get(K_69758, NM(161), SITE(101943))) * 5.0))})}; invoke(t150556, NM(1090), SITE(101944), t150557, uint32_t(4)); }); });
}
}
return undefined;
}
// bale 70780
Value f11259(double a2_70061, double b_70062, double w_70063, double H6_70064, Value P16_70058) { 
(void)({ const Value t151382 = P16_70058; ({ const Value t151383[] = {Value(a2_70061), Value(b_70062), Value(w_70063), Value(H6_70064), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t151382, NM(84), SITE(102403), t151383, uint32_t(5)); }); });
Value l_70065 = Value(array());
{ double y_70066 = (b_70062 + 1.2);
for (; (y_70066 < (b_70062 + H6_70064)); (void)(y_70066 = (y_70066 + 1.2))) {
(void)({ const Value t151385 = l_70065; ({ const Value t151386[] = {listed({listed({Value(a2_70061), Value(y_70066)}), listed({Value((a2_70061 + w_70063)), Value(y_70066)})})}; invoke(t151385, NM(2), SITE(102404), t151386, uint32_t(1)); }); });
} }
{ double x_70067 = (a2_70061 + 2.4);
for (; (x_70067 < (a2_70061 + w_70063)); (void)(x_70067 = (x_70067 + 2.4))) {
(void)({ const Value t151388 = l_70065; ({ const Value t151389[] = {listed({listed({Value(x_70067), Value(b_70062)}), listed({Value(x_70067), Value((b_70062 + H6_70064))})})}; invoke(t151388, NM(2), SITE(102405), t151389, uint32_t(1)); }); });
} }
(void)({ const Value t151390 = P16_70058; ({ const Value t151391[] = {l_70065, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t151390, NM(281), SITE(102406), t151391, uint32_t(3)); }); });
return undefined;
}
// function 70793
Value w11261(const Call& c) { (void)c;   const Value K_70055 = c.fn->held_()[0]; const Value i_70056 = c.fn->held_()[1];  Value X_70070 = c[0]; 
return ({ const Value t151392 = get(K_70055, NM(79), SITE(102407)); ({ const Value t151393[] = {X_70070, Value((num(get(i_70056, NM(146), SITE(102408))) - 1.0))}; invoke(t151392, NM(54), SITE(102409), t151393, uint32_t(2)); }); });
}
// function 71232
Value w11321(const Call& c) { (void)c;   const Value K_70369 = c.fn->held_()[0]; const Value q2_70370 = c.fn->held_()[1];  Value X_70376 = c[0]; 
return ({ const Value t152124 = get(K_70369, NM(79), SITE(102919)); ({ const Value t152125[] = {X_70376, get(q2_70370, NM(146), SITE(102920))}; invoke(t152124, NM(54), SITE(102921), t152125, uint32_t(2)); }); });
}
// function 72425
Value w11450(const Call& c) { (void)c;   const double s2_71130 = num(c.fn->held_()[0]);  Value u_71133 = c[0]; 
return listed({Value((s2_71130 * num(f11448((num(u_71133) * 56.0))))), Value(({ double t154071 = (num(u_71133) * 56.0); (t154071 - (truthy(u_71133) ? 0.0 : 8.0)); }))});
}
// rapids 72740
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_71326 = c[0]; Value i_71327 = c[1]; Value T5_71328 = c[2]; 
Value c2_71329 = get(K_71326, NM(167), SITE(104428)); Value R5_71330 = ({ const Value t154632 = get(({ Value t154630 = get(K_71326, NM(405), SITE(104429)); element(t154630, get(K_71326, NM(406), SITE(104430))); }), NM(453), SITE(104431)); truthy(t154632) ? t154632 : get(({ Value t154631 = get(K_71326, NM(405), SITE(104432)); element(t154631, get(K_71326, NM(408), SITE(104433))); }), NM(453), SITE(104434)); });
if (!truthy(R5_71330)) {
return undefined;
}
Value day_2_71331 = get(get(K_71326, NM(198), SITE(104435)), NM(298), SITE(104436)); Value foam_71332 = ({ const Value t154633 = K_71326; ({ const Value t154634[] = {get(get(K_71326, NM(198), SITE(104437)), NM(79), SITE(104438)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_71331))))}; invoke(t154633, NM(269), SITE(104439), t154634, uint32_t(3)); }); });
for (Walk t154635(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t154635.next();) { const Value t154636 = listOf(t154635.now()); Value z_71333 = element(t154636, 0.0); Value n3_71334 = element(t154636, 1.0); Value w_71335 = element(t154636, 2.0);
{
double m3_71336 = ({ Value t154637 = get(K_71326, NM(208), SITE(104440)); (num(t154637) / num(add(z_71333, get(K_71326, NM(319), SITE(104441))))); }); Value y_71337 = ({ const Value t154638 = K_71326; ({ const Value t154639[] = {get(R5_71330, NM(454), SITE(104442)), z_71333}; invoke(t154638, NM(329), SITE(104443), t154639, uint32_t(2)); }); });
(void)({ const Value t154640 = c2_71329; invoke(t154640, NM(186), SITE(104444), nullptr, uint32_t(0)); });
{ Box* e_71338 = box(Value(0.0));
for (bool t154641 = false;; t154641 = true) { if (t154641) { e_71338 = box(e_71338->v); (e_71338->v = Value((num(e_71338->v) + 1.0)));
 } if (!less(e_71338->v, n3_71334, 0)) break;
{
double a2_71340 = ((num(f11478(1.0, i_71327, e_71338, z_71333)) - 0.5) * 92.0); double b_71341 = Jmax(0.0, (1.0 - (std::fabs(a2_71340) / 50.0))); double u_71342 = (0.6 + (0.4 * std::sin(({ double t154643 = ({ Value t154642 = get(K_71326, NM(161), SITE(104445)); (num(t154642) * num(add(Value(2.2), f11478(2.0, i_71327, e_71338, z_71333)))); }); (t154643 + (num(f11478(3.0, i_71327, e_71338, z_71333)) * 9.0)); })))); double H6_71343 = ((((0.5 + (1.1 * num(f11478(4.0, i_71327, e_71338, z_71333)))) * num(w_71335)) * u_71342) * b_71341); double W9_71344 = ((2.0 + (4.0 * num(f11478(5.0, i_71327, e_71338, z_71333)))) * b_71341); Value x_71345 = ({ const Value t154644 = K_71326; ({ const Value t154645[] = {add(get(i_71327, NM(78), SITE(104446)), Value(a2_71340)), z_71333}; invoke(t154644, NM(328), SITE(104447), t154645, uint32_t(2)); }); });
(void)({ const Value t154646 = c2_71329; ({ const Value t154647[] = {Value((num(x_71345) - (W9_71344 * m3_71336))), add(y_71337, Value(0.8))}; invoke(t154646, NM(193), SITE(104448), t154647, uint32_t(2)); }); });
(void)({ const Value t154648 = c2_71329; ({ const Value t154649[] = {Value((num(x_71345) - ((W9_71344 * 0.3) * m3_71336))), Value((num(y_71337) - ((H6_71343 * m3_71336) * 0.5))), x_71345, Value((num(y_71337) - (H6_71343 * m3_71336)))}; invoke(t154648, NM(248), SITE(104449), t154649, uint32_t(4)); }); });
(void)({ const Value t154650 = c2_71329; ({ const Value t154651[] = {add(x_71345, Value(((W9_71344 * 0.24) * m3_71336))), Value((num(y_71337) - ((H6_71343 * m3_71336) * 0.4))), add(x_71345, Value((W9_71344 * m3_71336))), add(y_71337, Value(0.8))}; invoke(t154650, NM(248), SITE(104450), t154651, uint32_t(4)); }); });
}
} }
(void)({ const Value t154654 = ({ const Value t154652 = K_71326; ({ const Value t154653[] = {foam_71332, Value(0.8)}; invoke(t154652, NM(268), SITE(104451), t154653, uint32_t(2)); }); }); set(c2_71329, NM(27), t154654, SITE(104452)); t154654; });
(void)({ const Value t154655 = c2_71329; invoke(t154655, NM(188), SITE(104453), nullptr, uint32_t(0)); });
if (less(z_71333, Value(100.0), 1)) {
{ Box* e_71347 = box(Value(0.0));
for (bool t154656 = false;; t154656 = true) { if (t154656) { e_71347 = box(e_71347->v); (e_71347->v = Value((num(e_71347->v) + 1.0)));
 } if (!less(e_71347->v, Value(5.0), 0)) break;
{
Value x_71349 = ({ const Value t154657 = K_71326; ({ const Value t154658[] = {({ Value t154659 = get(i_71327, NM(78), SITE(104454)); add(t154659, Value(((num(f11479(1.0, i_71327, e_71347, z_71333)) - 0.5) * 80.0))); }), z_71333}; invoke(t154657, NM(328), SITE(104455), t154658, uint32_t(2)); }); }); double r_71350 = ((0.8 + (1.6 * num(f11479(2.0, i_71327, e_71347, z_71333)))) * m3_71336);
(void)({ const Value t154660 = c2_71329; invoke(t154660, NM(186), SITE(104456), nullptr, uint32_t(0)); });
(void)({ const Value t154661 = c2_71329; ({ const Value t154662[] = {Value((num(x_71349) - (r_71350 * 1.4))), add(y_71337, Value(1.0))}; invoke(t154661, NM(193), SITE(104457), t154662, uint32_t(2)); }); });
(void)({ const Value t154663 = c2_71329; ({ const Value t154664[] = {Value((num(x_71349) - r_71350)), Value((num(y_71337) - (r_71350 * 0.7)))}; invoke(t154663, NM(192), SITE(104458), t154664, uint32_t(2)); }); });
(void)({ const Value t154665 = c2_71329; ({ const Value t154666[] = {add(x_71349, Value((r_71350 * 0.2))), Value((num(y_71337) - r_71350))}; invoke(t154665, NM(192), SITE(104459), t154666, uint32_t(2)); }); });
(void)({ const Value t154667 = c2_71329; ({ const Value t154668[] = {add(x_71349, Value((r_71350 * 1.2))), Value((num(y_71337) - (r_71350 * 0.5)))}; invoke(t154667, NM(192), SITE(104460), t154668, uint32_t(2)); }); });
(void)({ const Value t154669 = c2_71329; ({ const Value t154670[] = {add(x_71349, Value((r_71350 * 1.5))), add(y_71337, Value(1.0))}; invoke(t154669, NM(192), SITE(104461), t154670, uint32_t(2)); }); });
(void)({ const Value t154671 = c2_71329; invoke(t154671, NM(191), SITE(104462), nullptr, uint32_t(0)); });
(void)({ const Value t154678 = ({ const Value t154672 = K_71326; ({ const Value t154673[] = {({ const Value t154674 = K_71326; ({ const Value t154675[] = {z_71333, ({ const Value t154676 = get(K_71326, NM(198), SITE(104463)); ({ const Value t154677[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t154676, NM(302), SITE(104464), t154677, uint32_t(1)); }); })}; invoke(t154674, NM(318), SITE(104465), t154675, uint32_t(2)); }); })}; invoke(t154672, NM(268), SITE(104466), t154673, uint32_t(1)); }); }); set(c2_71329, NM(27), t154678, SITE(104467)); t154678; });
(void)({ const Value t154679 = c2_71329; invoke(t154679, NM(188), SITE(104468), nullptr, uint32_t(0)); });
}
} }
}
{ double e_71352 = 0.0;
for (; (e_71352 < 4.0); (e_71352 = (e_71352 + 1.0))) {
{
Value u_71353 = ({ Value t154681 = get(K_71326, NM(161), SITE(104469)); f62(t154681, 0.5, e_71352, Value(4.0), undefined); }); Value h4_71354 = ({ const Value t154682[] = {get(i_71327, NM(144), SITE(104470)), Value(e_71352), z_71333}; call(G.hash_260, undefined, t154682, uint32_t(3)); });
(void)({ Value t154687 = ({ const Value t154683 = K_71326; ({ const Value t154684[] = {({ Value t154686 = ({ Value t154685 = get(i_71327, NM(78), SITE(104471)); add(t154685, Value(((num(h4_71354) - 0.5) * 60.0))); }); add(t154686, Value((num(u_71353) * 4.0))); }), z_71333}; invoke(t154683, NM(328), SITE(104472), t154684, uint32_t(2)); }); }); double t154688 = (num(y_71337) - ((1.0 + (num(u_71353) * 1.6)) * m3_71336)); double t154689 = ((0.6 + (1.2 * num(u_71353))) * m3_71336); double t154690 = (0.22 * (1.0 - num(u_71353))); f70(c2_71329, t154687, Value(t154688), t154689, foam_71332, Value(t154690), Value(e_71352)); });
}
} }
}
}
return undefined;
}
// function 73423
Value w11506(const Call& c) { (void)c;     Value k_71436 = c[0]; 
return listed({k_71436, listed({listed({TX(8076), TX(8077), TX(8078), TX(8079), TX(8080), TX(8081), TX(8082), TX(8083), TX(8084), TX(8085), TX(8086), TX(8087), TX(8088), TX(8089), TX(8090), TX(8091), TX(8092), TX(8093), TX(8094), TX(8095), TX(8096), TX(8097), TX(8098), TX(8099)}), listed({TX(8100), TX(8101), TX(8102), TX(8103), TX(8104), TX(8105), TX(8106), TX(8107), TX(8108), TX(8109), TX(8110), TX(8086), TX(8111), TX(8112)})})});
}
// jacaranda 73697
Value w11556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155123[] = {Value(5.0), Value(function(w11557, "", 1, {}, 2))}; call(G.set6_2411, undefined, t155123, uint32_t(2)); });
}
// sacks 73951
Value w11584(const Call& c) { (void)c;     Value c2_71763 = c[0]; Value a2_71764 = c[1]; Value b_71765 = c[2]; Value y_71766 = c[3]; 
{ double r_71767 = 0.0;
for (; (r_71767 < 3.0); (r_71767 = (r_71767 + 1.0))) {
{ Value x_71768 = add(a2_71764, Value((r_71767 * 0.22)));
for (; ({ Value t155272 = x_71768; less(t155272, Value(({ double t155271 = (num(b_71765) - 0.4); (t155271 - (r_71767 * 0.2)); })), 0); }); (void)(x_71768 = add(x_71768, Value(0.56)))) {
{
Value Y_71769 = add(y_71766, Value((r_71767 * 0.24)));
(void)({ const Value t155273 = c2_71763; ({ const Value t155274[] = {add(x_71768, Value(0.06)), Y_71769}; invoke(t155273, NM(193), SITE(104703), t155274, uint32_t(2)); }); });
(void)({ const Value t155275 = c2_71763; ({ const Value t155276[] = {Value((num(x_71768) - 0.03)), add(Y_71769, Value(0.12)), add(x_71768, Value(0.08)), add(Y_71769, Value(0.24))}; invoke(t155275, NM(248), SITE(104704), t155276, uint32_t(4)); }); });
(void)({ const Value t155277 = c2_71763; ({ const Value t155278[] = {add(x_71768, Value(0.48)), add(Y_71769, Value(0.24))}; invoke(t155277, NM(192), SITE(104705), t155278, uint32_t(2)); }); });
(void)({ const Value t155279 = c2_71763; ({ const Value t155280[] = {add(x_71768, Value(0.58)), add(Y_71769, Value(0.12)), add(x_71768, Value(0.48)), Y_71769}; invoke(t155279, NM(248), SITE(104706), t155280, uint32_t(4)); }); });
(void)({ const Value t155281 = c2_71763; invoke(t155281, NM(191), SITE(104707), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// sackOf 74005
Value w11591(const Call& c) { (void)c;     Value P16_71790 = c[0]; Value col_71791 = c[1]; Value up6_71792 = c[2]; 
return ({ const Value t155296 = P16_71790; ({ const Value t155297[] = {listed({listed({Value((-0.3)), up6_71792}), listed({Value((-0.34)), add(up6_71792, Value(0.16))}), listed({Value((-0.24)), add(up6_71792, Value(0.3))}), listed({Value(0.24), add(up6_71792, Value(0.3))}), listed({Value(0.34), add(up6_71792, Value(0.16))}), listed({Value(0.3), up6_71792})}), col_71791}; invoke(t155296, NM(280), SITE(104720), t155297, uint32_t(2)); }); });
}
// springboks 74161
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value K_71953 = c[0]; Value q2_71954 = c[1]; Value T5_71955 = c[2]; 
Value n3_71956 = ({ const Value t155538[] = {T5_71955, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2456, undefined, t155538, uint32_t(4)); });
(void)f2759(K_71953, q2_71954, T5_71955, TX(8125), n3_71956, 28.0, undefined);
double t_71957 = Jmod(num(({ double t155541 = (num(get(K_71953, NM(161), SITE(104870))) * 0.045); add(Value(t155541), ({ const Value t155539 = T5_71955; ({ const Value t155540[] = {Value(3.0)}; invoke(t155539, NM(165), SITE(104871), t155540, uint32_t(1)); }); })); })), 1.0);
if ((t_71957 < 0.3)) {
{ double j_71958 = 0.0;
for (; (j_71958 < 3.0); (j_71958 = (j_71958 + 1.0))) {
{
double d_71959 = (less(({ const Value t155543 = T5_71955; ({ const Value t155544[] = {Value(4.0)}; invoke(t155543, NM(165), SITE(104872), t155544, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_71960 = (((t_71957 / 0.3) * 60.0) + (j_71958 * (-3.6))); double h4_71961 = std::fabs(std::sin(({ double t155545 = (num(get(K_71953, NM(161), SITE(104873))) * 3.6); (t155545 + j_71958); })));
if (((a2_71960 > 0.0) && (a2_71960 < 52.0))) {
(void)({ const Value t155546 = K_71953; ({ const Value t155547[] = {TX(8125), add(get(q2_71954, NM(78), SITE(104874)), Value((d_71959 * (a2_71960 - 26.0)))), Value((num(get(q2_71954, NM(146), SITE(104875))) - 1.0)), made(SHAPE(1798), {Value(d_71959), Value((1.5 * h4_71961)), ({ 0.0; undefined; })})}; invoke(t155546, NM(1090), SITE(104876), t155547, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// hipponight 74186
Value w11638(const Call& c) { Globals& G = *now_; (void)c;     Value K_71982 = c[0]; Value q2_71983 = c[1]; Value T5_71984 = c[2]; 
(void)({ Value t155597 = ({ const Value t155596[] = {T5_71984, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2456, undefined, t155596, uint32_t(4)); }); f2759(K_71982, q2_71983, T5_71984, TX(8127), t155597, 14.0, made(SHAPE(1801), {Value(1.2)})); });
return undefined;
}
// taxirank 75199
Value w11756(const Call& c) { Globals& G = *now_; (void)c;     Value K_72652 = c[0]; Value i_72653 = c[1]; Value T5_72654 = c[2]; 
if (!truthy(({ const Value t157764[] = {K_72652, i_72653, Value((-30.0)), Value(30.0)}; call(G.wide2_2476, undefined, t157764, uint32_t(4)); }))) {
return undefined;
}
Value P16_72655 = ({ const Value t157765[] = {K_72652, i_72653, T5_72654}; call(G.at6_2475, undefined, t157765, uint32_t(3)); }); Value n3_72656 = ({ const Value t157766[] = {K_72652, get(i_72653, NM(144), SITE(106390))}; call(G.lamp4_2439, undefined, t157766, uint32_t(2)); });
{ double e_72657 = 0.0;
for (; (e_72657 < 7.0); (e_72657 = (e_72657 + 1.0))) {
(void)({ const Value t157768 = K_72652; ({ const Value t157769[] = {made(SHAPE(1814), {TX(1399), Value(({ double t157771 = ({ double t157770 = (num(get(i_72653, NM(78), SITE(106391))) - 21.0); (t157770 + (e_72657 * 6.4)); }); (t157771 + double(i32(e_72657) & i32(1.0))); })), Value(((Jmod(e_72657, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t157774 = listed({TX(7918), TX(7918), TX(8173), TX(8174)}); element(t157774, double(i32((num(({ const Value t157772 = T5_72654; ({ const Value t157773[] = {Value(e_72657)}; invoke(t157772, NM(165), SITE(106392), t157773, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t157775 = T5_72654; ({ const Value t157776[] = {Value((e_72657 + 10.0))}; invoke(t157775, NM(165), SITE(106393), t157776, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8148) : null)}), ({ Value t157777 = add(get(i_72653, NM(146), SITE(106394)), Value(1.0)); add(t157777, Value((Jmod(e_72657, 2.0) * 3.0))); }), get(get(K_72652, NM(157), SITE(106395)), NM(42), SITE(106396))}; invoke(t157768, NM(1515), SITE(106397), t157769, uint32_t(3)); }); });
} }
(void)({ const Value t157778 = P16_72655; ({ const Value t157779[] = {({ const Value t157780 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t157781[] = {Value(function(w11757, "", 1, {}, 2))}; invoke(t157780, NM(16), SITE(106398), t157781, uint32_t(1)); }); }), ({ const Value t157782 = T5_72654; ({ const Value t157783[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t157782, NM(275), SITE(106399), t157783, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P16_72655, NM(270), SITE(106400))))))}; invoke(t157778, NM(281), SITE(106401), t157779, uint32_t(3)); }); });
(void)({ const Value t157784 = P16_72655; ({ const Value t157785[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t157786 = T5_72654; ({ const Value t157787[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t157786, NM(275), SITE(106402), t157787, uint32_t(1)); }); })}; invoke(t157784, NM(280), SITE(106403), t157785, uint32_t(2)); }); });
if (less(n3_72656, Value(0.01), 1)) {
for (Walk t157788(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t157788.next();) { Value a2_72659 = t157788.now();
(void)({ const Value t157789[] = {K_72652, ({ const Value t157790 = P16_72655; ({ const Value t157791[] = {a2_72659}; invoke(t157790, NM(122), SITE(106404), t157791, uint32_t(1)); }); }), ({ const Value t157792 = P16_72655; ({ const Value t157793[] = {Value(4.1)}; invoke(t157792, NM(276), SITE(106405), t157793, uint32_t(1)); }); }), Value((4.0 * num(get(P16_72655, NM(270), SITE(106406))))), G.WARM12_2444, Value((0.4 * num(n3_72656)))}; call(G.glow2_2185, undefined, t157789, uint32_t(6)); });
}
}
(void)({ const Value t157794 = P16_72655; ({ const Value t157795[] = {TX(8175), Value(0.0), Value(4.5), Value(0.66), ({ const Value t157796 = K_72652; ({ const Value t157797[] = {G.WHITE11_2443, Value(0.9)}; invoke(t157796, NM(268), SITE(106407), t157797, uint32_t(2)); }); })}; invoke(t157794, NM(39), SITE(106408), t157795, uint32_t(5)); }); });
{ double j_72660 = 0.0;
for (; (j_72660 < 9.0); (j_72660 = (j_72660 + 1.0))) {
(void)({ const Value t157799 = K_72652; ({ const Value t157800[] = {Value(({ double t157804 = ({ double t157801 = (num(get(i_72653, NM(78), SITE(106409))) - 22.0); (t157801 + (j_72660 * 5.2)); }); (t157804 + (num(({ const Value t157802 = T5_72654; ({ const Value t157803[] = {Value((30.0 + j_72660))}; invoke(t157802, NM(165), SITE(106410), t157803, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72653, NM(146), SITE(106411))) - 1.0)), ({ Obj* t157805 = object(4); copyInto(t157805, ({ const Value t157806 = K_72652; ({ const Value t157807[] = {Value(Jmod(num(({ Value t157808 = get(i_72653, NM(144), SITE(106412)); add(t157808, Value(j_72660)); })), 97.0))}; invoke(t157806, NM(384), SITE(106413), t157807, uint32_t(1)); }); })); t157805->put(NM(151), ({ Value t157809 = listed({TX(88), TX(1308), TX(86), TX(88), TX(1214)}); element(t157809, Jmod(j_72660, 5.0)); })); t157805->put(NM(58), ((Jmod(j_72660, 4.0) == 3.0) ? TX(99) : ({ 0.0; undefined; }))); t157805->put(NM(152), Value((truthy(double(i32(j_72660) & i32(1.0))) ? (-1.0) : 1.0))); Value{t157805}; })}; invoke(t157799, NM(164), SITE(106414), t157800, uint32_t(3)); }); });
} }
return undefined;
}
// function 76057
Value w11826(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72961 = c.fn->held_()[0];   
{ double e_72964 = 0.0;
for (; (e_72964 < 6.0); (e_72964 = (e_72964 + 1.0))) {
(void)({ double t158676 = ((-1.4) + (e_72964 * 0.56)); Value t158677 = ((Jmod(e_72964, 3.0) == 2.0) ? G.ONION_2504 : ((e_72964 == 4.0) ? G.GREEN3_2506 : G.TOMATO_2503)); f2823(S37_72961, t158676, 0.68, 0.46, 0.32, t158677, 3.0, (e_72964 * 9.0)); });
} }
{ double e_72965 = 0.0;
for (; (e_72965 < 4.0); (e_72965 = (e_72965 + 1.0))) {
{
(void)({ double t158681 = ((-1.35) + (e_72965 * 0.72)); f2825(S37_72961, t158681, 0.0, 0.52, 0.36, ({ Value t158680 = G.PLASTIC_2495; element(t158680, Jmod(double(i32(num(({ double t158679 = e_72965; add(Value(t158679), get(S37_72961, NM(148), SITE(106944))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t158682 = ((-1.35) + (e_72965 * 0.72)); Value t158683 = (truthy(double(i32(e_72965) & i32(1.0))) ? G.TOMATO_2503 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2823(S37_72961, t158682, 0.35, 0.46, 0.18, t158683, 3.0, ((e_72965 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 76266
Value w11860(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73066 = c.fn->held_()[0]; const Value P16_73067 = c.fn->held_()[1]; const Value mat5_73068 = c.fn->held_()[2];   
{ double e_73070 = 0.0;
for (; (e_73070 < 5.0); (e_73070 = (e_73070 + 1.0))) {
{
double x_73071 = ((-1.7) + (e_73070 * 0.82)); Value q2_73072 = ({ Value t159025 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t159025, Jmod(double(i32(num(({ double t159024 = e_73070; add(Value(t159024), get(S37_73066, NM(148), SITE(107155))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t159026 = P16_73067; ({ const Value t159027[] = {Value(x_73071), Value(1.68), Value(0.32), ({ const Value t159028[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_73068, undefined, t159028, uint32_t(1)); })}; invoke(t159026, NM(267), SITE(107156), t159027, uint32_t(4)); }); });
(void)({ const Value t159029 = P16_73067; ({ const Value t159030[] = {Value(x_73071), Value(1.68), Value(0.2), ({ const Value t159031[] = {q2_73072}; call(mat5_73068, undefined, t159031, uint32_t(1)); }), Value(false)}; invoke(t159029, NM(267), SITE(107157), t159030, uint32_t(5)); }); });
(void)({ const Value t159032 = P16_73067; ({ const Value t159033[] = {Value(x_73071), Value(1.68), Value(0.09), ({ const Value t159034[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_73068, undefined, t159034, uint32_t(1)); }), Value(false)}; invoke(t159032, NM(267), SITE(107158), t159033, uint32_t(5)); }); });
}
} }
(void)({ const Value t159035[] = {S37_73066, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2501, undefined, t159035, uint32_t(4)); });
{ double e_73073 = 0.0;
for (; (e_73073 < 6.0); (e_73073 = (e_73073 + 1.0))) {
{
double x_73074 = ((-1.6) + (e_73073 * 0.62)); double k_73075 = Jmod(num(({ double t159037 = e_73073; add(Value(t159037), get(S37_73066, NM(148), SITE(107159))); })), 3.0);
if ((k_73075 == 0.0)) { (void)({ const Value t159038 = P16_73067; ({ const Value t159039[] = {listed({listed({Value((x_73074 - 0.14)), Value(0.7)}), listed({Value((x_73074 - 0.1)), Value(1.16)}), listed({Value((x_73074 + 0.1)), Value(1.16)}), listed({Value((x_73074 + 0.14)), Value(0.7)})}), ({ const Value t159040[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_73068, undefined, t159040, uint32_t(1)); })}; invoke(t159038, NM(280), SITE(107160), t159039, uint32_t(2)); }); });
 } else { if ((k_73075 == 1.0)) { (void)({ const Value t159041 = P16_73067; ({ const Value t159042[] = {listed({listed({listed({Value((x_73074 - 0.14)), Value(0.7)}), listed({Value((x_73074 - 0.12)), Value(0.94)}), listed({Value((x_73074 + 0.1)), Value(0.96)}), listed({Value((x_73074 + 0.1)), Value(0.7)})}), listed({listed({Value((x_73074 + 0.08)), Value(0.95)}), listed({Value((x_73074 + 0.16)), Value(1.24)})})}), ({ const Value t159043[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_73068, undefined, t159043, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_73066, NM(270), SITE(107161))))))}; invoke(t159041, NM(281), SITE(107162), t159042, uint32_t(3)); }); });
 } else { (void)f2825(S37_73066, x_73074, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2825(S37_73066, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2825(S37_73066, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 76554
Value w11891(const Call& c) { (void)c;   const Value K_73168 = c.fn->held_()[0];  Value q2_73169 = c[0]; 
return ({ const Value t159358 = K_73168; ({ const Value t159359[] = {({ const Value t159360 = K_73168; ({ const Value t159361[] = {({ const Value t159362 = get(K_73168, NM(198), SITE(107346)); ({ const Value t159363[] = {q2_73169}; invoke(t159362, NM(302), SITE(107347), t159363, uint32_t(1)); }); }), get(get(K_73168, NM(198), SITE(107348)), NM(79), SITE(107349)), Value(0.14)}; invoke(t159360, NM(269), SITE(107350), t159361, uint32_t(3)); }); })}; invoke(t159358, NM(268), SITE(107351), t159359, uint32_t(1)); }); });
}
// karaoke 78120
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_73944 = c[0]; Value i_73945 = c[1]; Value T5_73946 = c[2]; 
const Value t161306 = T5_73946; needObject(t161306); Value r_73947 = get(t161306, NM(165), SITE(108516)); Value P16_73948 = ({ const Value t161307[] = {K_73944, i_73945, T5_73946, Value(12.0)}; call(G.street2_2586, undefined, t161307, uint32_t(4)); }); Value mat5_73949 = ({ const Value t161308[] = {K_73944}; call(G.near6_2529, undefined, t161308, uint32_t(1)); }); const Value t161309 = K_73944; needObject(t161309); Value c2_73950 = get(t161309, NM(167), SITE(108517)); Value L3_73951 = get(t161309, NM(198), SITE(108518)); double a0_73952 = (num(get(K_73944, NM(161), SITE(108519))) * 1.4);
(void)({ const double t161310 = 0.9; set(c2_73950, NM(189), Value(t161310), SITE(108520)); t161310; });
(void)({ const Value t161311 = P16_73948; ({ const Value t161312[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t161313[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_73949, undefined, t161313, uint32_t(1)); })}; invoke(t161311, NM(84), SITE(108521), t161312, uint32_t(5)); }); });
{ double y_73953 = 0.0;
for (; (y_73953 < 4.0); (y_73953 = (y_73953 + 1.0))) {
{ double e_73954 = 0.0;
for (; (e_73954 < 5.0); (e_73954 = (e_73954 + 1.0))) {
{
Value q2_73955 = ({ Value t161318 = G.NEON3_2527; element(t161318, ({ Value t161317 = G.COLS3_2528; element(t161317, Jmod((({ double t161316 = e_73954; (t161316 + y_73953); }) + std::floor(a0_73952)), 7.0)); })); });
(void)({ const Value t161319 = P16_73948; ({ const Value t161320[] = {Value(((-6.2) + (e_73954 * 2.6))), Value((3.8 + (y_73953 * 2.7))), Value(2.0), Value(1.8), ({ const Value t161321 = K_73944; ({ const Value t161322[] = {({ const Value t161323 = K_73944; ({ const Value t161324[] = {({ const Value t161325 = L3_73951; ({ const Value t161326[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t161325, NM(302), SITE(108522), t161326, uint32_t(1)); }); }), q2_73955, Value(({ double t161329 = (0.35 + (0.5 * num(({ const Value t161327[] = {Value(e_73954), Value(y_73953), Value(std::floor(a0_73952))}; call(G.hash_260, undefined, t161327, uint32_t(3)); })))); (t161329 * num(({ const Value t161328[] = {get(L3_73951, NM(230), SITE(108523)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t161328, uint32_t(3)); }))); }))}; invoke(t161323, NM(269), SITE(108524), t161324, uint32_t(3)); }); })}; invoke(t161321, NM(268), SITE(108525), t161322, uint32_t(1)); }); }), Value(false)}; invoke(t161319, NM(84), SITE(108526), t161320, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t161330 = P16_73948; ({ const Value t161331[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t161332 = K_73944; ({ const Value t161333[] = {({ const Value t161334 = K_73944; ({ const Value t161335[] = {({ const Value t161336 = L3_73951; ({ const Value t161337[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t161336, NM(302), SITE(108527), t161337, uint32_t(1)); }); }), get(G.NEON3_2527, NM(960), SITE(108528)), Value((0.5 * num(get(L3_73951, NM(230), SITE(108529)))))}; invoke(t161334, NM(269), SITE(108530), t161335, uint32_t(3)); }); })}; invoke(t161332, NM(268), SITE(108531), t161333, uint32_t(1)); }); })}; invoke(t161330, NM(84), SITE(108532), t161331, uint32_t(5)); }); });
(void)({ const Value t161338 = P16_73948; ({ const Value t161339[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t161340[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_73949, undefined, t161340, uint32_t(1)); }), Value(0.9)}; invoke(t161338, NM(281), SITE(108533), t161339, uint32_t(3)); }); });
for (Walk t161341(listed({Value((-1.0)), Value(1.0)})); t161341.next();) { Value d_73956 = t161341.now();
(void)({ const Value t161342 = P16_73948; ({ const Value t161343[] = {Value(((num(d_73956) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t161344 = K_73944; ({ const Value t161345[] = {({ const Value t161346 = K_73944; ({ const Value t161347[] = {({ const Value t161348 = L3_73951; ({ const Value t161349[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t161348, NM(302), SITE(108534), t161349, uint32_t(1)); }); }), G.WARM14_2523, Value((0.6 * num(get(L3_73951, NM(230), SITE(108535)))))}; invoke(t161346, NM(269), SITE(108536), t161347, uint32_t(3)); }); })}; invoke(t161344, NM(268), SITE(108537), t161345, uint32_t(1)); }); })}; invoke(t161342, NM(84), SITE(108538), t161343, uint32_t(5)); }); });
}
(void)({ const Value t161350 = P16_73948; ({ const Value t161351[] = {({ const Value t161352 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t161353[] = {Value(function(w12007, "", 1, {}, 2))}; invoke(t161352, NM(16), SITE(108539), t161353, uint32_t(1)); }); }), ({ const Value t161354[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_73949, undefined, t161354, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T5_73946, NM(270), SITE(108540))))))}; invoke(t161350, NM(281), SITE(108541), t161351, uint32_t(3)); }); });
(void)({ const Value t161355[] = {K_73944, P16_73948, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2527, NM(3107), SITE(108542)), Value(1.6)}; call(G.tube4_2534, undefined, t161355, uint32_t(5)); });
(void)({ const Value t161356[] = {K_73944, P16_73948, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2527, NM(1576), SITE(108543)), Value(1.4)}; call(G.tube4_2534, undefined, t161356, uint32_t(5)); });
(void)({ const Value t161357 = P16_73948; ({ const Value t161358[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t161359[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_73949, undefined, t161359, uint32_t(1)); })}; invoke(t161357, NM(84), SITE(108544), t161358, uint32_t(5)); }); });
(void)({ const Value t161360[] = {K_73944, P16_73948, TX(8204), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2527, NM(960), SITE(108545)), Value(1.0)}; call(G.neonText2_2535, undefined, t161360, uint32_t(8)); });
(void)({ const Value t161361[] = {K_73944, ({ const Value t161362 = P16_73948; ({ const Value t161363[] = {Value(0.0)}; invoke(t161362, NM(122), SITE(108546), t161363, uint32_t(1)); }); }), ({ const Value t161364 = P16_73948; ({ const Value t161365[] = {Value(9.0)}; invoke(t161364, NM(276), SITE(108547), t161365, uint32_t(1)); }); }), Value((16.0 * num(get(T5_73946, NM(270), SITE(108548))))), get(G.NEON3_2527, NM(3107), SITE(108549)), Value((0.3 * num(get(L3_73951, NM(230), SITE(108550)))))}; call(G.glow3_2533, undefined, t161361, uint32_t(6)); });
{ double e_73958 = 0.0;
for (; (e_73958 < 6.0); (e_73958 = (e_73958 + 1.0))) {
(void)({ const Value t161367 = K_73944; ({ const Value t161368[] = {made(SHAPE(1836), {TX(1509), Value(({ double t161370 = ({ double t161369 = (num(get(i_73945, NM(78), SITE(108551))) - 9.0); (t161369 + (e_73958 * 1.1)); }); (t161370 - ((e_73958 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t161371 = listed({TX(8149), TX(8153), TX(8205), TX(8206), TX(8207), TX(8208)}); element(t161371, e_73958); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_73945, NM(146), SITE(108552))) - 2.0)), (truthy(get(({ const Value t161372 = get(K_73944, NM(157), SITE(108555)); ({ const Value t161373[] = {get(i_73945, NM(78), SITE(108556)), Value(12.0)}; invoke(t161372, NM(54), SITE(108557), t161373, uint32_t(2)); }); }), NM(138), SITE(108558))) ? get(get(K_73944, NM(157), SITE(108553)), NM(42), SITE(108554)) : Value(function(w12008, "", 1, {K_73944, i_73945}, 2)))}; invoke(t161367, NM(1515), SITE(108559), t161368, uint32_t(3)); }); });
} }
(void)({ r_73947; undefined; });
return undefined;
}
// function 78340
Value w12026(const Call& c) { (void)c;     Value a2_74115 = c[0]; 
return listed({listed({a2_74115, Value(0.0)}), listed({a2_74115, Value(2.3)})});
}
// function 79089
Value w12073(const Call& c) { (void)c;   const Value a2_74514 = c.fn->held_()[0];  const Value t162967 = listOf(c[0]); Value x_74516 = element(t162967, 0.0); Value y_74517 = element(t162967, 1.0); 
return listed({({ Value t162968 = add(a2_74514, Value(0.1)); add(t162968, Value((num(x_74516) * 3.4))); }), Value((0.5 + (num(y_74517) * 3.2)))});
}
// function 79954
Value w12106(const Call& c) { (void)c;   const Value r_74704 = c.fn->held_()[0]; const double W9_74707 = num(c.fn->held_()[1]); const double H6_74708 = num(c.fn->held_()[2]);  Value __74723 = c[0]; Value e_74724 = c[1]; 
double a2_74725 = (((num(({ const Value t163491[] = {add(Value(60.0), e_74724)}; call(r_74704, undefined, t163491, uint32_t(1)); })) - 0.5) * 1.8) * W9_74707); double b_74726 = (H6_74708 * (0.2 + (0.6 * num(({ const Value t163492[] = {add(Value(75.0), e_74724)}; call(r_74704, undefined, t163492, uint32_t(1)); })))));
return listed({listed({Value(a2_74725), Value(b_74726)}), listed({Value((a2_74725 + 0.3)), Value(((b_74726 - 2.0) - (2.0 * num(({ const Value t163493[] = {add(Value(90.0), e_74724)}; call(r_74704, undefined, t163493, uint32_t(1)); })))))})});
}
// function 80109
Value w12120(const Call& c) { (void)c;     Value a2_74826 = c[0]; 
return listed({a2_74826, Value(4.4)});
}
// foodcarts 80839
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value K_75374 = c[0]; Value q2_75375 = c[1]; Value T5_75376 = c[2]; 
Value f3_75377 = get(T5_75376, NM(188), SITE(111160)); const Value t165454 = K_75374; needObject(t165454); Value L3_75378 = get(t165454, NM(198), SITE(111161)); Value c2_75379 = get(t165454, NM(167), SITE(111162)); Value time_75380 = get(t165454, NM(161), SITE(111163));
{ double j_75381 = 0.0;
for (; (j_75381 < 2.0); (j_75381 = (j_75381 + 1.0))) {
{
Value P16_75382 = ({ const Value t165456[] = {K_75374, ({ Value t165458 = get(T5_75376, NM(7), SITE(111164)); add(t165458, Value(({ double t165457 = (truthy(j_75381) ? 2.8 : (-2.4)); (t165457 * num(get(T5_75376, NM(270), SITE(111165)))); }))); }), get(T5_75376, NM(8), SITE(111166)), get(T5_75376, NM(270), SITE(111167)), get(T5_75376, NM(274), SITE(111168))}; call(G.pen5_2532, undefined, t165456, uint32_t(5)); });
(void)({ const double t165459 = 0.9; set(c2_75379, NM(189), Value(t165459), SITE(111169)); t165459; });
(void)({ const Value t165460 = P16_75382; ({ const Value t165461[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t165462[] = {(truthy(j_75381) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_75377, undefined, t165462, uint32_t(1)); })}; invoke(t165460, NM(84), SITE(111170), t165461, uint32_t(5)); }); });
(void)({ const Value t165463 = P16_75382; ({ const Value t165464[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t165465[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75377, undefined, t165465, uint32_t(1)); })}; invoke(t165463, NM(267), SITE(111171), t165464, uint32_t(4)); }); });
(void)({ const Value t165466 = P16_75382; ({ const Value t165467[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t165468[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75377, undefined, t165468, uint32_t(1)); })}; invoke(t165466, NM(267), SITE(111172), t165467, uint32_t(4)); }); });
(void)({ const Value t165469 = P16_75382; ({ const Value t165470[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t165469, NM(281), SITE(111173), t165470, uint32_t(1)); }); });
(void)({ const Value t165471 = P16_75382; ({ const Value t165472[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t165473[] = {(truthy(j_75381) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_75377, undefined, t165473, uint32_t(1)); })}; invoke(t165471, NM(280), SITE(111174), t165472, uint32_t(2)); }); });
if (truthy(j_75381)) {
{
(void)({ const Value t165474 = P16_75382; ({ const Value t165475[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t165476[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_75377, undefined, t165476, uint32_t(1)); })}; invoke(t165474, NM(267), SITE(111175), t165475, uint32_t(4)); }); });
(void)({ const Value t165477 = P16_75382; ({ const Value t165478[] = {({ const Value t165479 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t165480[] = {Value(function(w12186, "", 1, {}, 2))}; invoke(t165479, NM(16), SITE(111176), t165480, uint32_t(1)); }); }), ({ const Value t165481[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_75377, undefined, t165481, uint32_t(1)); }), Value(1.3)}; invoke(t165477, NM(281), SITE(111177), t165478, uint32_t(3)); }); });
}
} else {
{
{ double e_75384 = 0.0;
for (; (e_75384 < 6.0); (e_75384 = (e_75384 + 1.0))) {
(void)({ const Value t165483 = P16_75382; ({ const Value t165484[] = {listed({listed({listed({Value(((-0.8) + (e_75384 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_75384 * 0.28))), Value(1.42)})})}), ({ const Value t165485[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_75377, undefined, t165485, uint32_t(1)); }), Value(1.4)}; invoke(t165483, NM(281), SITE(111178), t165484, uint32_t(3)); }); });
} }
{ double e_75385 = 0.0;
for (; (e_75385 < 4.0); (e_75385 = (e_75385 + 1.0))) {
{
Value u_75386 = f62(time_75380, 0.26, e_75385, Value(4.0), undefined);
(void)({ Value t165494 = ({ const Value t165487 = P16_75382; ({ const Value t165488[] = {Value(((-0.2) + (num(u_75386) * 0.6)))}; invoke(t165487, NM(122), SITE(111179), t165488, uint32_t(1)); }); }); Value t165495 = ({ const Value t165489 = P16_75382; ({ const Value t165490[] = {Value((1.5 + (2.4 * num(u_75386))))}; invoke(t165489, NM(276), SITE(111180), t165490, uint32_t(1)); }); }); double t165496 = ({ double t165491 = (0.14 + (0.6 * num(u_75386))); (t165491 * num(get(T5_75376, NM(270), SITE(111181)))); }); Value t165497 = ({ const Value t165492 = K_75374; ({ const Value t165493[] = {get(L3_75378, NM(308), SITE(111182)), G.WHITE14_2604, Value(0.25)}; invoke(t165492, NM(269), SITE(111183), t165493, uint32_t(3)); }); }); double t165498 = (0.36 * (1.0 - num(u_75386))); f70(c2_75379, t165494, t165495, t165496, t165497, Value(t165498), Value(e_75385)); });
}
} }
}
}
(void)({ const Value t165499 = K_75374; ({ const Value t165500[] = {add(({ Value t165501 = get(q2_75375, NM(78), SITE(111184)); add(t165501, Value((truthy(j_75381) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_75375, NM(146), SITE(111185)), Value(0.3)), ({ Obj* t165502 = object(3); copyInto(t165502, ({ const Value t165503 = K_75374; ({ const Value t165504[] = {({ Value t165505 = get(q2_75375, NM(148), SITE(111186)); add(t165505, Value(j_75381)); })}; invoke(t165503, NM(384), SITE(111187), t165504, uint32_t(1)); }); })); t165502->put(NM(152), Value((-1.0))); t165502->put(NM(151), TX(968)); Value{t165502}; })}; invoke(t165499, NM(164), SITE(111188), t165500, uint32_t(3)); }); });
if (less(get(L3_75378, NM(230), SITE(111189)), Value(0.01), 1)) {
(void)({ const Value t165506[] = {K_75374, P16_75382, listed({listed({Value(0.0), Value(2.1)})}), G.WARM15_2605, Value(1.0), Value(2.0)}; call(G.lampRow_2588, undefined, t165506, uint32_t(6)); });
}
}
} }
{ double e_75387 = 0.0;
for (; (e_75387 < 3.0); (e_75387 = (e_75387 + 1.0))) {
(void)({ const Value t165508 = K_75374; ({ const Value t165509[] = {Value(({ double t165510 = (num(get(q2_75375, NM(78), SITE(111190))) - 5.0); (t165510 - (e_75387 * 0.8)); })), get(q2_75375, NM(146), SITE(111191)), ({ Obj* t165511 = object(3); copyInto(t165511, ({ const Value t165512 = K_75374; ({ const Value t165513[] = {({ Value t165514 = add(get(q2_75375, NM(148), SITE(111192)), Value(5.0)); add(t165514, Value(e_75387)); })}; invoke(t165512, NM(384), SITE(111193), t165513, uint32_t(1)); }); })); t165511->put(NM(152), Value(1.0)); t165511->put(NM(151), ((e_75387 == 1.0) ? TX(86) : TX(88))); Value{t165511}; })}; invoke(t165508, NM(164), SITE(111194), t165509, uint32_t(3)); }); });
} }
return undefined;
}
// night4 82439
Value w12323(const Call& c) { (void)c;     Value e_76291 = c[0]; 
return Value(less(get(e_76291, NM(230), SITE(112695)), Value(0.75), 1));
}
// ground 84354
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value d_76793 = c[0]; 
return ({ const Value t169039[] = {d_76793}; call(G.rice_2539, undefined, t169039, uint32_t(1)); });
}
// function 85958
Value w12575(const Call& c) { (void)c;   const Value x_77238 = c.fn->held_()[0]; const Value w_77239 = c.fn->held_()[1];  Value __77244 = c[0]; Value v_77245 = c[1]; 
return listed({listed({x_77238, Value((5.0 + (num(v_77245) * 6.0)))}), listed({add(x_77238, w_77239), Value((5.0 + (num(v_77245) * 6.0)))})});
}
// whale 86747
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_77784 = c[0]; Value q2_77785 = c[1]; Value T5_77786 = c[2]; 
double m3_77787 = ({ Value t171873 = get(K_77784, NM(208), SITE(114871)); (num(t171873) / num(({ Value t171872 = get(q2_77785, NM(146), SITE(114872)); add(t171872, get(K_77784, NM(319), SITE(114873))); }))); }); Value P16_77788 = ({ const Value t171874[] = {K_77784, ({ const Value t171875 = K_77784; ({ const Value t171876[] = {get(q2_77785, NM(78), SITE(114874)), get(q2_77785, NM(146), SITE(114875))}; invoke(t171875, NM(328), SITE(114876), t171876, uint32_t(2)); }); }), ({ const Value t171877 = K_77784; ({ const Value t171878[] = {Value(0.0), get(q2_77785, NM(146), SITE(114877))}; invoke(t171877, NM(329), SITE(114878), t171878, uint32_t(2)); }); }), Value(m3_77787), get(T5_77786, NM(274), SITE(114879))}; call(G.pen5_2532, undefined, t171874, uint32_t(5)); }); double t_77789 = Jmod(num(get(K_77784, NM(161), SITE(114880))), 16.0); double a2_77790 = std::sin((M_PI * num(({ const Value t171879[] = {Value((t_77789 / 5.0))}; call(G.clamp4_256, undefined, t171879, uint32_t(1)); })))); double b_77791 = std::sin((M_PI * num(({ const Value t171880[] = {Value(((t_77789 - 7.0) / 4.0))}; call(G.clamp4_256, undefined, t171880, uint32_t(1)); }))));
if ((a2_77790 > 0.02)) {
{
(void)({ const Value t171881 = P16_77788; ({ const Value t171882[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_77790)), Value(1.0), Value((1.6 * a2_77790))}), listed({Value(5.0), Value((1.4 * a2_77790)), Value(7.0), Value(0.0)})}), ({ const Value t171883 = T5_77786; ({ const Value t171884[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171883, NM(188), SITE(114881), t171884, uint32_t(1)); }); })}; invoke(t171881, NM(518), SITE(114882), t171882, uint32_t(2)); }); });
{ double e_77792 = 0.0;
for (; (e_77792 < 6.0); (e_77792 = (e_77792 + 1.0))) {
{
const Value t171888 = listOf(({ Value t171886 = get(K_77784, NM(161), SITE(114883)); double t171887 = e_77792; f63(t171886, Value(2.0), Value(t171887), get(q2_77785, NM(148), SITE(114884))); })); Value w_77793 = element(t171888, 0.0);
(void)({ Value t171896 = get(K_77784, NM(167), SITE(114885)); Value t171897 = ({ const Value t171889 = P16_77788; ({ const Value t171890[] = {Value(({ double t171891 = (4.0 + ((0.5 * std::sin((e_77792 * 2.4))) * num(w_77793))); (t171891 - (num(w_77793) * 0.8)); }))}; invoke(t171889, NM(122), SITE(114886), t171890, uint32_t(1)); }); }); Value t171898 = ({ const Value t171892 = P16_77788; ({ const Value t171893[] = {Value(((1.2 * a2_77790) + ((4.0 * a2_77790) * std::sin((num(w_77793) * 2.0)))))}; invoke(t171892, NM(276), SITE(114887), t171893, uint32_t(1)); }); }); double t171899 = ((0.3 + (0.9 * num(w_77793))) * m3_77787); Value t171900 = ({ const Value t171894 = K_77784; ({ const Value t171895[] = {get(get(K_77784, NM(198), SITE(114888)), NM(308), SITE(114889)), G.WHITE16_2766, Value((0.5 * num(get(get(K_77784, NM(198), SITE(114890)), NM(298), SITE(114891)))))}; invoke(t171894, NM(269), SITE(114892), t171895, uint32_t(3)); }); }); double t171901 = ((0.42 * a2_77790) * (1.0 - num(w_77793))); f70(t171896, t171897, t171898, t171899, t171900, Value(t171901), Value(e_77792)); });
}
} }
}
}
if ((b_77791 > 0.02)) {
(void)({ const Value t171902 = P16_77788; ({ const Value t171903[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_77791))}), listed({Value((-3.4)), Value((3.4 * b_77791)), Value((-3.8)), Value((3.9 * b_77791))}), listed({Value((-1.6)), Value((4.1 * b_77791)), Value(0.0), Value((3.2 * b_77791))}), listed({Value(1.6), Value((4.1 * b_77791)), Value(3.8), Value((3.9 * b_77791))}), listed({Value(3.4), Value((3.2 * b_77791)), Value(0.6), Value((2.0 * b_77791))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t171904 = T5_77786; ({ const Value t171905[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t171904, NM(188), SITE(114893), t171905, uint32_t(1)); }); })}; invoke(t171902, NM(518), SITE(114894), t171903, uint32_t(2)); }); });
}
return undefined;
}
// function 87581
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value i_78232 = c[0]; 
return listed({get(i_78232, NM(78), SITE(115750)), ({ Value t173146 = G.SHORES2_2856; element(t173146, get(i_78232, NM(124), SITE(115751))); })});
}
// function 88799
Value w12790(const Call& c) { (void)c;     Value __78749 = c[0]; Value k_78750 = c[1]; 
return listed({Value(((-7.6) + (num(k_78750) * 0.66))), Value((truthy(double(i32(num(k_78750)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 88867
Value w12807(const Call& c) { (void)c;     Value x_78817 = c[0]; 
return listed({x_78817, Value((f12799(x_78817) + 6.0))});
}
// species 90799
Value w12976(const Call& c) { (void)c;     Value r_79589 = c[0]; 
return (less(r_79589, Value(0.4), 0) ? listed({TX(2151), Value(5.0), Value(10.0)}) : (less(r_79589, Value(0.64), 0) ? listed({TX(8606), Value(8.0), Value(15.0)}) : (less(r_79589, Value(0.84), 0) ? listed({TX(8604), Value(3.0), Value(5.0)}) : listed({TX(8602), Value(1.0), Value(2.0)}))));
}
// ends3 90992
Value w12994(const Call& c) { (void)c;     Value q2_79648 = c[0]; 
return (less(get(q2_79648, NM(123), SITE(117943)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_79648, NM(123), SITE(117942)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// twin 91636
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79932 = c[0]; Value w_79933 = c[1]; Value h4_79934 = c[2]; Value sd_79935 = c[3]; 
Value st4_79937 = ({ Value t177646 = G.STONE3_2988; element(t177646, Jmod(num(add(sd_79935, Value(1.0))), 5.0)); }); double W9_79938 = (num(w_79933) * 0.36); double k_79939 = (0.78 + (0.18 * num(f13061(1.0, sd_79935))));
for (Walk t177647(listed({listed({Value(((-num(w_79933)) * 0.32)), h4_79934, st4_79937}), listed({Value((num(w_79933) * 0.32)), Value((num(h4_79934) * k_79939)), ({ const Value t177649[] = {st4_79937, element(G.METAL2_2989, 0.0), Value(0.4)}; call(G.mixc3_2980, undefined, t177649, uint32_t(3)); })})})); t177647.next();) { const Value t177648 = listOf(t177647.now()); Value x_79941 = element(t177648, 0.0); Value hh_79942 = element(t177648, 1.0); Value q2_79943 = element(t177648, 2.0);
{
(void)({ const Value t177650 = B13_79932; ({ const Value t177651[] = {Value((num(x_79941) - (W9_79938 / 2.0))), Value(0.0), Value(W9_79938), hh_79942, q2_79943}; invoke(t177650, NM(84), SITE(118264), t177651, uint32_t(5)); }); });
(void)({ const Value t177652 = B13_79932; ({ const Value t177653[] = {Value(((num(x_79941) - (W9_79938 / 2.0)) + 0.8)), Value((num(add(x_79941, Value((W9_79938 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_79942) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79935, Value(double(i32(num(x_79941)) | i32(0.0))))}; invoke(t177652, NM(1645), SITE(118265), t177653, uint32_t(9)); }); });
(void)({ const Value t177654 = B13_79932; ({ const Value t177655[] = {Value((num(x_79941) - (W9_79938 / 2.0))), Value(0.0), Value(W9_79938), hh_79942, Value(0.26)}; invoke(t177654, NM(15), SITE(118266), t177655, uint32_t(5)); }); });
(void)({ const Value t177656 = B13_79932; ({ const Value t177657[] = {Value((num(x_79941) - (W9_79938 / 2.0))), hh_79942, Value(W9_79938), Value(2.0), add(sd_79935, Value(4.0))}; invoke(t177656, NM(72), SITE(118267), t177657, uint32_t(5)); }); });
}
}
{ double y_79944 = (22.0 + (12.0 * num(f13061(2.0, sd_79935))));
for (; ({ double t177660 = y_79944; (t177660 < ((num(h4_79934) * k_79939) - 8.0)); }); (void)(y_79944 = ({ double t177658 = y_79944; (t177658 + (30.0 + (14.0 * num(f13061(double(i32(y_79944) | i32(0.0)), sd_79935))))); }))) {
{
(void)({ const Value t177661 = B13_79932; ({ const Value t177662[] = {Value(((-num(w_79933)) * 0.16)), Value(y_79944), Value((num(w_79933) * 0.32)), Value(4.0), element(G.STONE3_2988, 2.0)}; invoke(t177661, NM(84), SITE(118268), t177662, uint32_t(5)); }); });
(void)({ const Value t177663 = B13_79932; ({ const Value t177664[] = {Value(((-num(w_79933)) * 0.16)), Value((y_79944 + 1.0)), Value((num(w_79933) * 0.32)), Value(1.7), ({ const Value t177665 = B13_79932; ({ const Value t177666[] = {G.WARM20_2981, Value(0.95), Value(0.35)}; invoke(t177665, NM(81), SITE(118269), t177666, uint32_t(3)); }); }), Value(0.0)}; invoke(t177663, NM(84), SITE(118270), t177664, uint32_t(6)); }); });
(void)({ const Value t177667 = B13_79932; ({ const Value t177668[] = {Value(((-num(w_79933)) * 0.15)), Value((y_79944 + 4.0)), Value((num(w_79933) * 0.3)), Value(1.4), sd_79935}; invoke(t177667, NM(72), SITE(118271), t177668, uint32_t(5)); }); });
}
} }
return undefined;
}
// tiles2 91863
Value w13089(const Call& c) { (void)c;     Value B13_80116 = c[0]; Value l_80117 = c[1]; Value q2_80118 = c[2]; 
(void)({ const Value t177981 = B13_80116; ({ const Value t177982[] = {l_80117, q2_80118, Value(0.5)}; invoke(t177981, NM(280), SITE(118396), t177982, uint32_t(3)); }); });
const Value t177983 = B13_80116; needObject(t177983); Value c2_80119 = get(t177983, NM(167), SITE(118397)); Value xs_80120 = ({ const Value t177984 = l_80117; ({ const Value t177985[] = {Value(function(w13090, "", 1, {}, 2))}; invoke(t177984, NM(16), SITE(118398), t177985, uint32_t(1)); }); }); Value ys_80121 = ({ const Value t177986 = l_80117; ({ const Value t177987[] = {Value(function(w13091, "", 1, {}, 2))}; invoke(t177986, NM(16), SITE(118399), t177987, uint32_t(1)); }); }); double x02_80122 = num(({ const Value t177988 = global(NM(14), SITE(118400)); ({ Arr* t177989 = array(1); spread(t177989, xs_80120); const Value t177989r = invoke(t177988, NM(257), SITE(118401), t177989->a, uint32_t(t177989->n)); keep(t177989); t177989r; }); })); double x12_80123 = num(({ const Value t177990 = global(NM(14), SITE(118402)); ({ Arr* t177991 = array(1); spread(t177991, xs_80120); const Value t177991r = invoke(t177990, NM(256), SITE(118403), t177991->a, uint32_t(t177991->n)); keep(t177991); t177991r; }); })); double y02_80124 = num(({ const Value t177992 = global(NM(14), SITE(118404)); ({ Arr* t177993 = array(1); spread(t177993, ys_80121); const Value t177993r = invoke(t177992, NM(257), SITE(118405), t177993->a, uint32_t(t177993->n)); keep(t177993); t177993r; }); })); double y12_80125 = num(({ const Value t177994 = global(NM(14), SITE(118406)); ({ Arr* t177995 = array(1); spread(t177995, ys_80121); const Value t177995r = invoke(t177994, NM(256), SITE(118407), t177995->a, uint32_t(t177995->n)); keep(t177995); t177995r; }); }));
(void)({ const Value t177996 = c2_80119; invoke(t177996, NM(35), SITE(118408), nullptr, uint32_t(0)); });
(void)({ const Value t177997 = B13_80116; ({ const Value t177998[] = {l_80117}; invoke(t177997, NM(279), SITE(118409), t177998, uint32_t(1)); }); });
(void)({ const Value t177999 = c2_80119; invoke(t177999, NM(191), SITE(118410), nullptr, uint32_t(0)); });
(void)({ const Value t178000 = c2_80119; invoke(t178000, NM(322), SITE(118411), nullptr, uint32_t(0)); });
{ double y_80128 = (y02_80124 + 0.34);
for (; (y_80128 < y12_80125); (void)(y_80128 = (y_80128 + 0.34))) {
(void)({ const Value t178002 = B13_80116; ({ const Value t178003[] = {listed({listed({Value(x02_80122), Value(y_80128)}), listed({Value(x12_80123), Value(y_80128)})}), null, Value(0.0), Value(0.22)}; invoke(t178002, NM(49), SITE(118412), t178003, uint32_t(4)); }); });
} }
(void)({ const Value t178004 = c2_80119; invoke(t178004, NM(40), SITE(118413), nullptr, uint32_t(0)); });
return undefined;
}
// statue 92186
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80307 = c[0]; 
(void)({ const Value t178459 = B13_80307; ({ const Value t178460[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2988, 2.0)}; invoke(t178459, NM(84), SITE(118582), t178460, uint32_t(5)); }); });
(void)({ const Value t178461 = B13_80307; ({ const Value t178462[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2988, 1.0)}; invoke(t178461, NM(84), SITE(118583), t178462, uint32_t(5)); }); });
(void)({ const Value t178463 = B13_80307; ({ const Value t178464[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t178463, NM(280), SITE(118584), t178464, uint32_t(2)); }); });
(void)({ const Value t178465 = B13_80307; ({ const Value t178466[] = {TX(8684), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t178465, NM(39), SITE(118585), t178466, uint32_t(5)); }); });
return undefined;
}
// guide 92536
Value w13168(const Call& c) { (void)c;     Value E2_80492 = c[0]; 
if (less(get(E2_80492, NM(1070), SITE(118929)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t178951 = E2_80492; ({ const Value t178952[] = {Value(1.0), Value((-2.0)), made(SHAPE(1928), {TX(817), Value(1.0), TX(1675), Value(4.0), TX(7978), Value(0.0)})}; invoke(t178951, NM(700), SITE(118930), t178952, uint32_t(3)); }); });
{ double k_80493 = 0.0;
for (; (k_80493 < 5.0); (k_80493 = (k_80493 + 1.0))) {
(void)({ const Value t178954 = E2_80492; ({ const Value t178955[] = {Value((2.0 + k_80493)), Value(((-0.4) + (k_80493 * 0.8))), ({ Obj* t178956 = object(3); t178956->put(NM(151), ({ Value t178958 = listed({TX(88), TX(963), TX(87), TX(85), TX(378)}); element(t178958, Jmod((({ double t178957 = k_80493; (t178957 + Jmod(num(get(E2_80492, NM(148), SITE(118931))), 5.0)); }) + 5.0), 5.0)); })); t178956->put(NM(152), Value((truthy(double(i32(k_80493) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t178956, ((k_80493 == 2.0) ? made(SHAPE(537), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178956}; })}; invoke(t178954, NM(700), SITE(118932), t178955, uint32_t(3)); }); });
} }
return undefined;
}
// function 92566
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value e_80507 = c[0]; 
return Value(!truthy(({ const Value t178980 = G.ONCE_3030; ({ const Value t178981[] = {element(e_80507, 0.0)}; invoke(t178980, NM(311), SITE(118945), t178981, uint32_t(1)); }); })));
}
// tubesAt 92688
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_80536 = c[0]; Value z_80537 = c[1]; Value time_80538 = c[2]; Value t179012 = c[3]; if (t179012.undef()) t179012 = Value(2.0); Value many4_80539 = t179012; 
Value a2_80540 = ({ const Value t179013 = Q6_80536; ({ const Value t179014[] = {z_80537}; invoke(t179013, NM(134), SITE(118964), t179014, uint32_t(1)); }); }); Value b_80541 = ({ const Value t179015 = Q6_80536; ({ const Value t179016[] = {z_80537}; invoke(t179015, NM(135), SITE(118965), t179016, uint32_t(1)); }); }); double T5_80542 = (num(add(Value(700.0), b_80541)) - num(a2_80540)); double n3_80543 = Jmax(1.0, Jround((T5_80542 / 1600.0))); Value l_80544 = Value(array());
{ double j_80545 = 0.0;
for (; less(Value(j_80545), many4_80539, 0); (j_80545 = (j_80545 + 1.0))) {
{ double i_80546 = 0.0;
for (; (i_80546 < n3_80543); (i_80546 = (i_80546 + 1.0))) {
{
double u_80547 = (num(({ const Value t179019[] = {({ Value t179021 = ({ Value t179020 = add(time_80538, Value((j_80545 * 23.0))); add(t179020, Value(Jmod(num(get(Q6_80536, NM(144), SITE(118966))), 40.0))); }); add(t179021, Value((((i_80546 * T5_80542) / n3_80543) / 34.0))); }), Value(34.0), Value(T5_80542)}; call(G.flow_3040, undefined, t179019, uint32_t(3)); })) - 300.0);
(void)({ const Value t179022 = l_80544; ({ const Value t179023[] = {made(SHAPE(1929), {(truthy(double(i32(j_80545) & i32(1.0))) ? Value((num(b_80541) - u_80547)) : add(a2_80540, Value(u_80547))), Value((truthy(double(i32(j_80545) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_80545)})}; invoke(t179022, NM(2), SITE(118967), t179023, uint32_t(1)); }); });
}
} }
} }
return l_80544;
}
// roof 92709
Value w13190(const Call& c) { (void)c;   const Value h4_80554 = c.fn->held_()[0]; const Value w_80553 = c.fn->held_()[1];  Value X_80559 = c[0]; Value z_80560 = c[1]; 
return Value(f3173(h4_80554, X_80559, z_80560, get(w_80553, NM(144), SITE(118987))));
}
// function 96278
Value w13368(const Call& c) { Globals& G = *now_; (void)c;   const Value l_81358 = c.fn->held_()[0];  Value x_81359 = c[0]; 
double o_81360 = 0.0; bool busy3_81361 = false;
for (Walk t181147(l_81358); t181147.next();) { Value a2_81362 = t181147.now();
{
if (truthy(({ const Value t181150 = ({ const Value t181149 = ({ const Value t181148 = get(a2_81362, NM(1081), SITE(120206)); truthy(t181148) ? t181148 : get(a2_81362, NM(1090), SITE(120207)); }); truthy(t181149) ? t181149 : get(a2_81362, NM(1073), SITE(120208)); }); truthy(t181150) ? t181150 : Value(less(get(a2_81362, NM(146), SITE(120209)), Value(22.0), 0)); }))) {
continue;
}
double d_81363 = std::fabs((num(get(a2_81362, NM(7), SITE(120210))) - num(x_81359)));
if (truthy(({ const Value t181151 = get(a2_81362, NM(1096), SITE(120211)); !truthy(t181151) ? t181151 : Value((d_81363 < 1.2)); }))) {
(void)(busy3_81361 = true);
} else {
if (!truthy(get(a2_81362, NM(1096), SITE(120212)))) {
(void)(o_81360 = ({ double t181153 = o_81360; Jmax(t181153, num(({ const Value t181152[] = {Value(((1.7 - d_81363) - (Jmax(0.0, (24.6 - num(get(a2_81362, NM(146), SITE(120213))))) * 0.8)))}; call(G.clamp4_256, undefined, t181152, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t181154[] = {Value(o_81360), Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t181154, uint32_t(3)); }), Value(busy3_81361)});
}
// roofOf 98731
Value w13574(const Call& c) { (void)c;     Value q2_82469 = c[0]; Value m3_82470 = c[1]; 
return add(({ Value t183364 = get(q2_82469, NM(160), SITE(121421)); add(t183364, Value((less(get(q2_82469, NM(414), SITE(121426)), Value(0.2), 0) ? (10.0 * num(m3_82470)) : (less(get(q2_82469, NM(414), SITE(121425)), Value(0.42), 0) ? (0.3 * num(get(q2_82469, NM(227), SITE(121422)))) : (less(get(q2_82469, NM(414), SITE(121424)), Value(0.56), 0) ? (0.3 * num(get(q2_82469, NM(927), SITE(121423)))) : 0.0))))); }), Value(1.0));
}
// boat3 101661
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value K_83364 = c[0]; Value P16_83365 = c[1]; Value s2_83366 = c[2]; Value q2_83367 = c[3]; 
Value b_83368 = ({ Value t185725 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t185725, ({ const Value t185724[] = {s2_83366, Value(3.0)}; call(G.mod2_3315, undefined, t185724, uint32_t(2)); })); });
(void)({ const Value t185726 = P16_83365; ({ const Value t185727[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t185728[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_83367, undefined, t185728, uint32_t(1)); })}; invoke(t185726, NM(518), SITE(122614), t185727, uint32_t(2)); }); });
(void)({ const Value t185729 = P16_83365; ({ const Value t185730[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t185731[] = {b_83368}; call(q2_83367, undefined, t185731, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P16_83365, NM(270), SITE(122615))))))}; invoke(t185729, NM(281), SITE(122616), t185730, uint32_t(3)); }); });
(void)({ const Value t185732 = P16_83365; ({ const Value t185733[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t185734[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_83367, undefined, t185734, uint32_t(1)); })}; invoke(t185732, NM(84), SITE(122617), t185733, uint32_t(5)); }); });
(void)({ const Value t185735 = P16_83365; ({ const Value t185736[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t185737[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_83367, undefined, t185737, uint32_t(1)); }), Value(false)}; invoke(t185735, NM(84), SITE(122618), t185736, uint32_t(6)); }); });
(void)({ const Value t185738 = P16_83365; ({ const Value t185739[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t185740[] = {b_83368}; call(q2_83367, undefined, t185740, uint32_t(1)); }), Value(false)}; invoke(t185738, NM(84), SITE(122619), t185739, uint32_t(6)); }); });
(void)({ const Value t185741 = P16_83365; ({ const Value t185742[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t185743[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_83367, undefined, t185743, uint32_t(1)); }), Value(1.0)}; invoke(t185741, NM(281), SITE(122620), t185742, uint32_t(3)); }); });
{ double e_83369 = 0.0;
for (; (e_83369 < 4.0); (e_83369 = (e_83369 + 1.0))) {
(void)({ const Value t185745 = P16_83365; ({ const Value t185746[] = {Value(((-3.6) + (e_83369 * 1.1))), Value((3.4 + (0.33 * e_83369))), Value(0.22), ({ const Value t185747 = K_83364; ({ const Value t185748[] = {({ const Value t185749 = K_83364; ({ const Value t185750[] = {({ const Value t185751 = get(K_83364, NM(198), SITE(122621)); ({ const Value t185752[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t185751, NM(302), SITE(122622), t185752, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t185753[] = {K_83364}; call(G.eve3_3261, undefined, t185753, uint32_t(1)); })}; invoke(t185749, NM(269), SITE(122623), t185750, uint32_t(3)); }); })}; invoke(t185747, NM(268), SITE(122624), t185748, uint32_t(1)); }); }), Value(false)}; invoke(t185745, NM(267), SITE(122625), t185746, uint32_t(5)); }); });
} }
if (less(({ const Value t185754[] = {K_83364}; call(G.eve3_3261, undefined, t185754, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t185755[] = {K_83364, ({ const Value t185756 = P16_83365; ({ const Value t185757[] = {Value((-1.6))}; invoke(t185756, NM(122), SITE(122626), t185757, uint32_t(1)); }); }), ({ const Value t185758 = P16_83365; ({ const Value t185759[] = {Value(3.0)}; invoke(t185758, NM(276), SITE(122627), t185759, uint32_t(1)); }); }), Value((4.0 * num(get(P16_83365, NM(270), SITE(122628))))), G.WARM24_3242, Value((0.3 * num(({ const Value t185760[] = {K_83364}; call(G.eve3_3261, undefined, t185760, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t185755, uint32_t(6)); });
}
return undefined;
}
// granny 102138
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value K_83650 = c[0]; Value q2_83651 = c[1]; Value T5_83652 = c[2]; 
(void)({ const Value t186402[] = {K_83650, get(q2_83651, NM(78), SITE(122985)), get(q2_83651, NM(146), SITE(122986)), get(q2_83651, NM(148), SITE(122987)), Value(30.0), Value(0.5), Value(object()), Value(function(w13762, "", 3, {K_83650, q2_83651, T5_83652}, 2))}; call(G.goes_3372, undefined, t186402, uint32_t(8)); });
return undefined;
}
// function 102445
Value w13793(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83889 = c.fn->held_()[0]; const Value q2_83890 = c.fn->held_()[1]; const Value T5_83891 = c.fn->held_()[2];  Value X_83892 = c[0]; Value d_83893 = c[1]; Value u_83894 = c[2]; 
(void)({ const Value t187103 = K_83889; ({ const Value t187104[] = {X_83892, get(q2_83890, NM(146), SITE(123403)), ({ Obj* t187105 = object(8); copyInto(t187105, ({ const Value t187106 = K_83889; ({ const Value t187107[] = {get(q2_83890, NM(148), SITE(123404))}; invoke(t187106, NM(384), SITE(123405), t187107, uint32_t(1)); }); })); t187105->put(NM(101), ({ Value t187108 = listed({TX(8862), TX(8863), TX(8864)}); element(t187108, double(i32(Jmod(num(get(q2_83890, NM(148), SITE(123406))), 3.0)) | i32(0.0))); })); t187105->put(NM(107), TX(2067)); t187105->put(NM(113), Value(1.0)); t187105->put(NM(114), ({ Value t187109 = listed({TX(8862), TX(8863), TX(8864)}); element(t187109, double(i32(Jmod(num(get(q2_83890, NM(148), SITE(123407))), 3.0)) | i32(0.0))); })); t187105->put(NM(151), TX(89)); t187105->put(NM(149), ({ const Value t187110[] = {u_83894}; call(G.step3_3412, undefined, t187110, uint32_t(1)); })); t187105->put(NM(152), d_83893); Value{t187105}; })}; invoke(t187103, NM(164), SITE(123408), t187104, uint32_t(3)); }); });
Value P16_83895 = ({ const Value t187111[] = {K_83889, ({ const Value t187112 = K_83889; ({ const Value t187113[] = {X_83892, get(q2_83890, NM(146), SITE(123409))}; invoke(t187112, NM(328), SITE(123410), t187113, uint32_t(2)); }); }), ({ const Value t187114 = K_83889; ({ const Value t187115[] = {({ const Value t187116 = get(K_83889, NM(157), SITE(123411)); ({ const Value t187117[] = {X_83892}; invoke(t187116, NM(42), SITE(123412), t187117, uint32_t(1)); }); }), get(q2_83890, NM(146), SITE(123413))}; invoke(t187114, NM(329), SITE(123414), t187115, uint32_t(2)); }); }), get(T5_83891, NM(270), SITE(123415)), get(T5_83891, NM(274), SITE(123416)), d_83893}; call(G.pen6_3252, undefined, t187111, uint32_t(6)); }); Value f3_83896 = ({ const Value t187118[] = {K_83889}; call(G.near6_2529, undefined, t187118, uint32_t(1)); });
(void)({ const Value t187119 = P16_83895; ({ const Value t187120[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t187121[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_83896, undefined, t187121, uint32_t(1)); }), Value(1.4)}; invoke(t187119, NM(281), SITE(123417), t187120, uint32_t(3)); }); });
{ double e_83897 = 0.0;
for (; (e_83897 < 3.0); (e_83897 = (e_83897 + 1.0))) {
(void)({ const Value t187123 = P16_83895; ({ const Value t187124[] = {Value(0.56), Value((0.2 + (e_83897 * 0.36))), Value((0.66 - (0.1 * double(i32(e_83897) & i32(1.0))))), Value(0.34), ({ const Value t187125[] = {({ const Value t187126[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t187127[] = {get(q2_83890, NM(148), SITE(123418)), Value(e_83897)}; call(G.hash_260, undefined, t187127, uint32_t(2)); })}; call(G.rgb7_3256, undefined, t187126, uint32_t(3)); })}; call(f3_83896, undefined, t187125, uint32_t(1)); })}; invoke(t187123, NM(84), SITE(123419), t187124, uint32_t(5)); }); });
} }
(void)({ const Value t187128 = P16_83895; ({ const Value t187129[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t187130[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83896, undefined, t187130, uint32_t(1)); }), Value(false)}; invoke(t187128, NM(267), SITE(123420), t187129, uint32_t(5)); }); });
(void)({ const Value t187131 = P16_83895; ({ const Value t187132[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t187133[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83896, undefined, t187133, uint32_t(1)); }), Value(false)}; invoke(t187131, NM(267), SITE(123421), t187132, uint32_t(5)); }); });
return undefined;
}
// luckycat 102569
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value K_83969 = c[0]; Value q2_83970 = c[1]; Value T5_83971 = c[2]; 
Value P16_83972 = ({ const Value t187421[] = {K_83969, T5_83971}; call(G.at8_3407, undefined, t187421, uint32_t(2)); }); Value f3_83973 = ({ const Value t187422[] = {K_83969}; call(G.near6_2529, undefined, t187422, uint32_t(1)); }); Value w_83974 = ({ const Value t187423[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_83973, undefined, t187423, uint32_t(1)); }); Value r_83975 = ({ const Value t187424[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_83973, undefined, t187424, uint32_t(1)); }); Value g_83976 = ({ const Value t187425[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_83973, undefined, t187425, uint32_t(1)); }); double up6_83977 = (0.14 * std::sin((num(get(K_83969, NM(161), SITE(123580))) * 2.6)));
(void)({ const Value t187426 = T5_83971; ({ const Value t187427[] = {get(T5_83971, NM(7), SITE(123581)), get(T5_83971, NM(8), SITE(123582)), Value(0.7)}; invoke(t187426, NM(346), SITE(123583), t187427, uint32_t(3)); }); });
(void)({ const Value t187428 = P16_83972; ({ const Value t187429[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t187430[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_83973, undefined, t187430, uint32_t(1)); })}; invoke(t187428, NM(84), SITE(123584), t187429, uint32_t(5)); }); });
(void)({ const Value t187431 = P16_83972; ({ const Value t187432[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_83974}; invoke(t187431, NM(518), SITE(123585), t187432, uint32_t(2)); }); });
(void)({ const Value t187433 = P16_83972; ({ const Value t187434[] = {Value(0.0), Value(1.62), Value(0.44), w_83974}; invoke(t187433, NM(267), SITE(123586), t187434, uint32_t(4)); }); });
(void)({ const Value t187435 = P16_83972; ({ const Value t187436[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_83974}; invoke(t187435, NM(280), SITE(123587), t187436, uint32_t(2)); }); });
(void)({ const Value t187437 = P16_83972; ({ const Value t187438[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_83974}; invoke(t187437, NM(280), SITE(123588), t187438, uint32_t(2)); }); });
(void)({ const Value t187439 = P16_83972; ({ const Value t187440[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_83977))})})}), w_83974, Value(Jmax(2.4, (0.2 * num(get(P16_83972, NM(270), SITE(123589))))))}; invoke(t187439, NM(281), SITE(123590), t187440, uint32_t(3)); }); });
(void)({ const Value t187441 = P16_83972; ({ const Value t187442[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_83975, Value(Jmax(1.6, (0.1 * num(get(P16_83972, NM(270), SITE(123591))))))}; invoke(t187441, NM(281), SITE(123592), t187442, uint32_t(3)); }); });
(void)({ const Value t187443 = P16_83972; ({ const Value t187444[] = {Value(0.0), Value(1.18), Value(0.1), g_83976, Value(false)}; invoke(t187443, NM(267), SITE(123593), t187444, uint32_t(5)); }); });
(void)({ const Value t187445 = P16_83972; ({ const Value t187446[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_83976}; invoke(t187445, NM(84), SITE(123594), t187446, uint32_t(5)); }); });
(void)({ const Value t187447 = P16_83972; ({ const Value t187448[] = {TX(8880), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t187449[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_83973, undefined, t187449, uint32_t(1)); })}; invoke(t187447, NM(39), SITE(123595), t187448, uint32_t(5)); }); });
(void)({ const Value t187450 = P16_83972; ({ const Value t187451[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t187452[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_83973, undefined, t187452, uint32_t(1)); }), Value(1.1)}; invoke(t187450, NM(281), SITE(123596), t187451, uint32_t(3)); }); });
return undefined;
}
// deers 102797
Value w13829(const Call& c) { (void)c;     Value K_84134 = c[0]; Value q2_84135 = c[1]; Value T5_84136 = c[2]; 
double n3_84137 = (2.0 + double(i32((num(({ const Value t187900 = T5_84136; ({ const Value t187901[] = {Value(1.0)}; invoke(t187900, NM(165), SITE(123859), t187901, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_84138 = 0.0;
for (; (j_84138 < n3_84137); (j_84138 = (j_84138 + 1.0))) {
(void)({ const Value t187903 = K_84134; ({ const Value t187904[] = {TX(8897), ({ Value t187908 = ({ Value t187905 = get(q2_84135, NM(78), SITE(123860)); add(t187905, Value(((j_84138 - (n3_84137 / 2.0)) * 2.0))); }); add(t187908, ({ const Value t187906 = T5_84136; ({ const Value t187907[] = {Value((3.0 + j_84138))}; invoke(t187906, NM(165), SITE(123861), t187907, uint32_t(1)); }); })); }), Value(({ Value t187909 = get(q2_84135, NM(146), SITE(123862)); (num(t187909) - (0.6 * double(i32(j_84138) & i32(1.0)))); })), made(SHAPE(1987), {Value((less(({ const Value t187910 = T5_84136; ({ const Value t187911[] = {Value((8.0 + j_84138))}; invoke(t187910, NM(165), SITE(123863), t187911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t187912 = (num(get(K_84134, NM(161), SITE(123864))) * 0.23); (t187912 + (j_84138 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8898), TX(8899), Value(((j_84138 == (n3_84137 - 1.0)) ? 0.7 : 1.0)), Value(({ double t187913 = (num(get(K_84134, NM(161), SITE(123865))) * 3.0); (t187913 + j_84138); }))})}; invoke(t187903, NM(1090), SITE(123866), t187904, uint32_t(4)); }); });
} }
return undefined;
}
// kamakura 102919
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value K_84240 = c[0]; Value q2_84241 = c[1]; Value T5_84242 = c[2]; 
Value P16_84243 = ({ const Value t188157[] = {K_84240, T5_84242}; call(G.at8_3407, undefined, t188157, uint32_t(2)); }); Value w_84244 = ({ const Value t188158 = K_84240; ({ const Value t188159[] = {({ const Value t188160 = K_84240; ({ const Value t188161[] = {({ const Value t188162 = get(K_84240, NM(198), SITE(123991)); ({ const Value t188163[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188162, NM(302), SITE(123992), t188163, uint32_t(1)); }); }), get(get(K_84240, NM(198), SITE(123993)), NM(79), SITE(123994)), Value(0.1)}; invoke(t188160, NM(269), SITE(123995), t188161, uint32_t(3)); }); })}; invoke(t188158, NM(268), SITE(123996), t188159, uint32_t(1)); }); }); double n3_84245 = Jmax(0.25, num(({ const Value t188164[] = {K_84240}; call(G.eve3_3261, undefined, t188164, uint32_t(1)); })));
(void)({ const Value t188165 = T5_84242; ({ const Value t188166[] = {get(T5_84242, NM(7), SITE(123997)), get(T5_84242, NM(8), SITE(123998)), Value(1.7)}; invoke(t188165, NM(346), SITE(123999), t188166, uint32_t(3)); }); });
(void)({ const Value t188167 = P16_84243; ({ const Value t188168[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_84244}; invoke(t188167, NM(518), SITE(124000), t188168, uint32_t(2)); }); });
(void)({ const Value t188169 = P16_84243; ({ const Value t188170[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t188171 = K_84240; ({ const Value t188172[] = {({ const Value t188173 = K_84240; ({ const Value t188174[] = {({ const Value t188175 = get(K_84240, NM(198), SITE(124001)); ({ const Value t188176[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t188175, NM(302), SITE(124002), t188176, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_84245)}; invoke(t188173, NM(269), SITE(124003), t188174, uint32_t(3)); }); })}; invoke(t188171, NM(268), SITE(124004), t188172, uint32_t(1)); }); }), Value(false)}; invoke(t188169, NM(518), SITE(124005), t188170, uint32_t(3)); }); });
(void)({ const Value t188177[] = {K_84240, ({ const Value t188178 = P16_84243; ({ const Value t188179[] = {Value(0.0)}; invoke(t188178, NM(122), SITE(124006), t188179, uint32_t(1)); }); }), ({ const Value t188180 = P16_84243; ({ const Value t188181[] = {Value(0.6)}; invoke(t188180, NM(276), SITE(124007), t188181, uint32_t(1)); }); }), Value((2.6 * num(get(P16_84243, NM(270), SITE(124008))))), G.WARM24_3242, Value(((0.6 * n3_84245) * num(({ const Value t188182[] = {K_84240}; call(G.eve3_3261, undefined, t188182, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t188177, uint32_t(6)); });
(void)({ const Value t188183[] = {K_84240, get(q2_84241, NM(78), SITE(124009)), get(q2_84241, NM(146), SITE(124010)), ({ Obj* t188184 = object(4); copyInto(t188184, ({ const Value t188185 = K_84240; ({ const Value t188186[] = {get(q2_84241, NM(148), SITE(124011))}; invoke(t188185, NM(384), SITE(124012), t188186, uint32_t(1)); }); })); t188184->put(NM(87), Value(0.62)); t188184->put(NM(151), TX(8697)); t188184->put(NM(101), TX(8907)); Value{t188184}; })}; call(G.onFloor_3406, undefined, t188183, uint32_t(4)); });
return undefined;
}
// knot 104277
Value w13940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84613 = c[0]; 
Value q2_84614 = ({ const Value t188905 = get(self, NM(3164), SITE(124382)); ({ const Value t188906[] = {i_84613}; invoke(t188905, NM(203), SITE(124383), t188906, uint32_t(1)); }); });
if (!truthy(q2_84614)) {
{
Value p_84615 = ({ const Value t188907 = self; ({ const Value t188908[] = {Value((num(i_84613) * G.KNOT_3489)), G.P13_3493}; invoke(t188907, NM(54), SITE(124384), t188908, uint32_t(2)); }); });
if (less(get(get(self, NM(3164), SITE(124385)), NM(204), SITE(124386)), Value(2000.0), 1)) {
(void)({ const Value t188909 = get(self, NM(3164), SITE(124387)); invoke(t188909, NM(205), SITE(124388), nullptr, uint32_t(0)); });
}
(void)({ const Value t188910 = get(self, NM(3164), SITE(124389)); ({ const Value t188911[] = {i_84613, (q2_84614 = listed({get(p_84615, NM(7), SITE(124390)), get(p_84615, NM(146), SITE(124391))}))}; invoke(t188910, NM(206), SITE(124392), t188911, uint32_t(2)); }); });
}
}
return q2_84614;
}
// ladder 108429
Value w14246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86329 = c[0]; Value d_86330 = c[1]; Value h4_86331 = c[2]; Value t191599 = c[3]; if (t191599.undef()) t191599 = add(d_86330, Value(0.7)); Value D10_86332 = t191599; 
for (Walk t191600(listed({Value(0.0), Value(0.42)})); t191600.next();) { Value e_86333 = t191600.now();
(void)({ const Value t191601 = self; ({ const Value t191602[] = {add(X_86329, e_86333), Value(0.0), d_86330, add(add(X_86329, e_86333), Value(0.12)), h4_86331, D10_86332, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191601, NM(85), SITE(126029), t191602, uint32_t(8)); }); });
}
{ double i_86334 = 1.0;
for (; ({ double t191604 = i_86334; (t191604 < (num(h4_86331) / 0.32)); }); (i_86334 = (i_86334 + 1.0))) {
{
double u_86335 = ((i_86334 * 0.32) / num(h4_86331));
(void)({ const Value t191605 = self; ({ const Value t191606[] = {add(X_86329, Value((u_86335 * 0.12))), Value((i_86334 * 0.32)), Value((num(add(d_86330, Value(((num(D10_86332) - num(d_86330)) * u_86335)))) - 0.02)), add(add(X_86329, Value(0.42)), Value((u_86335 * 0.12))), Value((i_86334 * 0.32)), Value((num(add(d_86330, Value(((num(D10_86332) - num(d_86330)) * u_86335)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t191605, NM(85), SITE(126030), t191606, uint32_t(8)); }); });
}
} }
return undefined;
}
// palm 108523
Value w14254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86391 = c[0]; Value d_86392 = c[1]; Value h4_86393 = c[2]; 
(void)({ const Value t191744 = self; ({ const Value t191745[] = {X_86391, d_86392}; invoke(t191744, NM(54), SITE(126097), t191745, uint32_t(2)); }); });
double lean5_86394 = (0.8 * (num(({ const Value t191746 = self; invoke(t191746, NM(165), SITE(126098), nullptr, uint32_t(0)); })) - 0.5)); Value T5_86395 = add(X_86391, Value(((lean5_86394 * num(h4_86393)) * 0.3)));
{ double i_86396 = 0.0;
for (; (i_86396 < 4.0); (i_86396 = (i_86396 + 1.0))) {
{
double u_86397 = (i_86396 / 4.0); double v_86398 = ((i_86396 + 1.0) / 4.0); double w_86399 = (0.17 - (0.02 * i_86396));
(void)({ const Value t191748 = self; ({ const Value t191749[] = {listed({listed({Value((num(f14255(u_86397, X_86391, lean5_86394, h4_86393)) - w_86399)), Value((num(h4_86393) * u_86397)), d_86392}), listed({add(f14255(u_86397, X_86391, lean5_86394, h4_86393), Value(w_86399)), Value((num(h4_86393) * u_86397)), d_86392}), listed({add(f14255(v_86398, X_86391, lean5_86394, h4_86393), Value((w_86399 * 0.9))), Value((num(h4_86393) * v_86398)), d_86392}), listed({Value((num(f14255(v_86398, X_86391, lean5_86394, h4_86393)) - (w_86399 * 0.9))), Value((num(h4_86393) * v_86398)), d_86392})}), ({ const Value t191750[] = {get(G.C2_3689, NM(236), SITE(126099)), Value((truthy(double(i32(i_86396) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim8_3688, undefined, t191750, uint32_t(2)); })}; invoke(t191748, NM(804), SITE(126100), t191749, uint32_t(2)); }); });
}
} }
{ double i_86402 = 0.0;
for (; (i_86402 < 9.0); (i_86402 = (i_86402 + 1.0))) {
{
double a2_86403 = ((((i_86402 / 9.0) * M_PI) * 2.0) + 0.3); double L3_86404 = (2.1 + (0.5 * num(({ const Value t191752 = self; invoke(t191752, NM(165), SITE(126101), nullptr, uint32_t(0)); })))); double x_86405 = (std::cos(a2_86403) * L3_86404); double z_86406 = ((std::sin(a2_86403) * L3_86404) * 0.8); double up6_86407 = (0.35 + (0.3 * num(({ const Value t191753 = self; invoke(t191753, NM(165), SITE(126102), nullptr, uint32_t(0)); })))); double dn_86408 = (0.5 + (0.5 * num(({ const Value t191754 = self; invoke(t191754, NM(165), SITE(126103), nullptr, uint32_t(0)); })))); double w_86409 = 0.26; Value c2_86410 = ({ const Value t191755[] = {get(G.C2_3689, NM(1002), SITE(126104)), Value((0.8 + (0.35 * num(({ const Value t191756 = self; invoke(t191756, NM(165), SITE(126105), nullptr, uint32_t(0)); })))))}; call(G.dim8_3688, undefined, t191755, uint32_t(2)); });
(void)({ const Value t191757 = self; ({ const Value t191758[] = {listed({listed({T5_86395, h4_86393, d_86392}), listed({add(T5_86395, Value((x_86405 * 0.5))), Value((num(add(h4_86393, Value(up6_86407))) - w_86409)), add(d_86392, Value((z_86406 * 0.5)))}), listed({add(T5_86395, Value((x_86405 * 0.55))), add(add(h4_86393, Value(up6_86407)), Value((w_86409 * 0.7))), add(d_86392, Value((z_86406 * 0.55)))}), listed({T5_86395, add(h4_86393, Value(0.12)), d_86392})}), c2_86410, Value(3.0), Value(1.0)}; invoke(t191757, NM(804), SITE(126106), t191758, uint32_t(4)); }); });
(void)({ const Value t191759 = self; ({ const Value t191760[] = {listed({listed({add(T5_86395, Value((x_86405 * 0.5))), Value((num(add(h4_86393, Value(up6_86407))) - w_86409)), add(d_86392, Value((z_86406 * 0.5)))}), listed({add(T5_86395, Value(x_86405)), Value(((num(add(h4_86393, Value(up6_86407))) - dn_86408) - 0.3)), add(d_86392, Value(z_86406))}), listed({add(T5_86395, Value(x_86405)), Value(((num(add(h4_86393, Value(up6_86407))) - dn_86408) - 0.2)), add(d_86392, Value(z_86406))}), listed({add(T5_86395, Value((x_86405 * 0.55))), add(add(h4_86393, Value(up6_86407)), Value((w_86409 * 0.7))), add(d_86392, Value((z_86406 * 0.55)))})}), ({ const Value t191761[] = {c2_86410, Value(0.88)}; call(G.dim8_3688, undefined, t191761, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191759, NM(804), SITE(126107), t191760, uint32_t(4)); }); });
}
} }
return undefined;
}
// kit 111007
Value w14419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87259 = c[0]; 
Box* k_87260 = box(null);
{ try {
(void)({ const Value t193997 = get(self, NM(159), SITE(127355)); ({ const Value t193998[] = {s2_87259, Value(function(w14420, "", 1, {Value(reinterpret_cast<uint64_t>(k_87260), 0)}, 2))}; invoke(t193997, NM(1842), SITE(127356), t193998, uint32_t(2)); }); });
}
 catch (Thrown& t193996) { (void)t193996; 
} }
return k_87260->v;
}
// W9 111175
Value f14450(Value f3_87387, Value v_87388, Value S03_87368) { 
return listed({Value((num(({ double t194229 = Jmod(num(S03_87368), 4000.0); add(Value(t194229), get(f3_87387, NM(78), SITE(127588))); })) - num(S03_87368))), v_87388});
}
Value w14450(const Call& c) { (void)c; const Value S03_87368 = c.fn->held_()[0]; return Value(f14450(c[0], c[1], S03_87368)); }
// function 111773
Value w14617(const Call& c) { (void)c;   const Value o_88228 = c.fn->held_()[0];  Value f3_88230 = c[0]; 
return Value((num(({ const Value t195379[] = {f3_88230}; call(o_88228, undefined, t195379, uint32_t(1)); })) - 0.8));
}
// v 112250
Value w14698(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88664 = c.fn->held_()[0];  Value h4_88675 = c[0]; 
return Value(({ Value t196023 = ({ Value t196022 = get(d_88664, NM(8), SITE(128812)); add(t196022, Value(({ double t196021 = (num(element(get(d_88664, NM(84), SITE(128813)), 3.0)) - num(h4_88675)); (t196021 * num(get(d_88664, NM(730), SITE(128814)))); }))); }); (num(t196023) / num(get(self, NM(3228), SITE(128815)))); }));
}
// function 116422
Value w14951(const Call& c) { (void)c;     Value a2_89747 = c[0]; Value b_89748 = c[1]; 
return Value(({ Value t198633 = get(a2_89747, NM(78), SITE(130837)); (num(t198633) - num(get(b_89748, NM(78), SITE(130838)))); }));
}
// function 116796
Value w15021(const Call& c) { (void)c;     Value q2_90036 = c[0]; 
return Value(!truthy(element(q2_90036, 2.0)));
}
// back 117009
Value w15053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90228 = c[0]; Value m3_90229 = c[1]; 
return ({ Obj* t199338 = object(3); copyInto(t199338, p_90228); t199338->put(NM(7), Value(({ Value t199339 = get(p_90228, NM(7), SITE(131458)); (num(t199339) - (num(get(p_90228, NM(153), SITE(131459))) * num(m3_90229))); }))); t199338->put(NM(146), ({ Value t199340 = get(p_90228, NM(146), SITE(131460)); add(t199340, Value((num(get(p_90228, NM(167), SITE(131461))) * num(m3_90229)))); })); Value{t199338}; });
}
// function 117032
Value w15064(const Call& c) { (void)c;   const Value i_90263 = c.fn->held_()[0]; const Value s2_90264 = c.fn->held_()[1]; const Value f3_90266 = c.fn->held_()[2];  Value o_90268 = c[0]; 
return Value(((!equal(o_90268, i_90263) && less(get(o_90268, NM(78), SITE(131579)), Value(Jmax(num(s2_90264), num(f3_90266))), 0)) && less(get(o_90268, NM(76), SITE(131580)), Value(Jmin(num(s2_90264), num(f3_90266))), 1)));
}
// function 117409
Value w15127(const Call& c) { (void)c;      
return Value(0.0);
}
// function 119817
Value w15292(const Call& c) { (void)c;     Value q2_91638 = c[0]; 
return ({ const Value t202341 = q2_91638; ({ const Value t202342[] = {TX(1)}; invoke(t202341, NM(17), SITE(134448), t202342, uint32_t(1)); }); });
}
// nose 120656
Value w15355(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91804 = c[0]; 
Value d_91805 = ({ const Value t202978[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_4046, undefined, t202978, uint32_t(7)); });
(void)({ const Value t202979 = P16_91804; ({ const Value t202980[] = {d_91805, TX(380)}; invoke(t202979, NM(208), SITE(134658), t202980, uint32_t(2)); }); });
(void)({ const Value t202981 = P16_91804; ({ const Value t202982[] = {d_91805, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t202981, NM(271), SITE(134659), t202982, uint32_t(4)); }); });
(void)({ const Value t202983[] = {P16_91804, ({ const Value t202984[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_4046, undefined, t202984, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_4069, undefined, t202983, uint32_t(4)); });
for (Walk t202985(listed({Value(80.5), Value(89.5)})); t202985.next();) { Value y_91806 = t202985.now();
(void)({ const Value t202986 = P16_91804; ({ const Value t202987[] = {glue({TX(9085), y_91806, TX(9086), y_91806}), Value(2.0), TX(380), Value(0.9)}; invoke(t202986, NM(210), SITE(134660), t202987, uint32_t(4)); }); });
}
{ double x_91807 = 9.0;
for (; (x_91807 < 54.0); (void)(x_91807 = (x_91807 + 9.0))) {
(void)({ const Value t202989 = P16_91804; ({ const Value t202990[] = {glue({TX(278), Value(x_91807), TX(9087), Value(x_91807), TX(9088)}), Value(0.7), TX(2620), Value(0.8)}; invoke(t202989, NM(574), SITE(134661), t202990, uint32_t(4)); }); });
} }
(void)({ Value t202992 = ({ const Value t202991[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx2_4044, undefined, t202991, uint32_t(5)); }); f4913(P16_91804, t202992, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t202993 = P16_91804; ({ const Value t202994[] = {TX(1954), ({ const Value t202995[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_4043, undefined, t202995, uint32_t(6)); })}; invoke(t202993, NM(292), SITE(134662), t202994, uint32_t(2)); }); });
(void)({ const Value t202996 = P16_91804; ({ const Value t202997[] = {({ const Value t202998[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx2_4044, undefined, t202998, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t202996, NM(135), SITE(134663), t202997, uint32_t(3)); }); });
(void)({ const Value t202999 = P16_91804; ({ const Value t203000[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t202999, NM(635), SITE(134664), t203000, uint32_t(4)); }); });
return undefined;
}
// lid 120806
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91825 = c[0]; 
(void)({ const Value t203152 = P16_91825; ({ const Value t203153[] = {({ const Value t203154[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_4043, undefined, t203154, uint32_t(6)); }), TX(2649), Value(0.9)}; invoke(t203152, NM(208), SITE(134704), t203153, uint32_t(3)); }); });
(void)({ const Value t203155 = P16_91825; ({ const Value t203156[] = {({ const Value t203157[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_4043, undefined, t203157, uint32_t(8)); }), TX(2649), Value(0.5)}; invoke(t203155, NM(208), SITE(134705), t203156, uint32_t(3)); }); });
return undefined;
}
// back 121520
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91947 = c[0]; 
Value g_91948 = ({ const Value t204038[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4046, undefined, t204038, uint32_t(7)); });
(void)({ const Value t204039[] = {P16_91947, g_91948, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_4087, undefined, t204039, uint32_t(5)); });
(void)({ const Value t204040 = P16_91947; ({ const Value t204041[] = {TX(9150), Value(2.0), TX(260), Value(0.9)}; invoke(t204040, NM(210), SITE(134953), t204041, uint32_t(4)); }); });
(void)({ const Value t204042 = P16_91947; ({ const Value t204043[] = {({ const Value t204044[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx2_4044, undefined, t204044, uint32_t(5)); }), Value(0.9), TX(2593), Value(0.7)}; invoke(t204042, NM(210), SITE(134954), t204043, uint32_t(4)); }); });
(void)({ const Value t204045[] = {P16_91947, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_4107, undefined, t204045, uint32_t(6)); });
(void)({ const Value t204046[] = {P16_91947, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_4107, undefined, t204046, uint32_t(6)); });
(void)({ const Value t204047 = P16_91947; ({ const Value t204048[] = {TX(9151), Value(0.5), TX(2593), Value(0.5)}; invoke(t204047, NM(210), SITE(134955), t204048, uint32_t(4)); }); });
(void)({ const Value t204049[] = {P16_91947, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(9124), Value(true), Value(1.4), TX(2598)}; call(G.lam_7275, undefined, t204049, uint32_t(6)); });
(void)({ const Value t204050[] = {P16_91947, Value(54.0), Value(74.0), TX(2598), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_7278, undefined, t204050, uint32_t(7)); });
(void)({ const Value t204051[] = {P16_91947, Value(122.0), TX(2614)}; call(G.plate5_7279, undefined, t204051, uint32_t(3)); });
(void)({ const Value t204052 = P16_91947; ({ const Value t204053[] = {({ const Value t204054[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx2_4044, undefined, t204054, uint32_t(5)); }), TX(46)}; invoke(t204052, NM(135), SITE(134956), t204053, uint32_t(2)); }); });
(void)({ const Value t204055[] = {P16_91947, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_4088, undefined, t204055, uint32_t(6)); });
(void)({ const Value t204056[] = {P16_91947, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_4059, undefined, t204056, uint32_t(4)); });
return undefined;
}
// nose 121690
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91975 = c[0]; 
(void)({ const Value t204264[] = {P16_91975, ({ const Value t204265[] = {G.TROL_4113}; call(G.shell2_4049, undefined, t204265, uint32_t(1)); }), Value(function(w15432, "", 0, {P16_91975}, 2))}; call(G.inside9_4051, undefined, t204264, uint32_t(3)); });
(void)({ const Value t204266 = P16_91975; ({ const Value t204267[] = {({ const Value t204268[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4044, undefined, t204268, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204266, NM(208), SITE(135015), t204267, uint32_t(2)); }); });
(void)({ const Value t204269 = P16_91975; ({ const Value t204270[] = {({ const Value t204271[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx2_4044, undefined, t204271, uint32_t(5)); }), Value(1.2), TX(2649), Value(0.9)}; invoke(t204269, NM(210), SITE(135016), t204270, uint32_t(4)); }); });
(void)f4931(P16_91975, listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}), undefined);
(void)({ const Value t204272 = P16_91975; ({ const Value t204273[] = {({ const Value t204274[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4044, undefined, t204274, uint32_t(4)); }), TX(404)}; invoke(t204272, NM(135), SITE(135017), t204273, uint32_t(2)); }); });
(void)({ const Value t204275 = P16_91975; ({ const Value t204276[] = {({ const Value t204277[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx2_4044, undefined, t204277, uint32_t(4)); }), Value(0.6), TX(2593), Value(0.6)}; invoke(t204275, NM(574), SITE(135018), t204276, uint32_t(4)); }); });
(void)({ const Value t204278 = P16_91975; ({ const Value t204279[] = {({ const Value t204280[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4045, undefined, t204280, uint32_t(3)); }), TX(2649)}; invoke(t204278, NM(208), SITE(135019), t204279, uint32_t(2)); }); });
(void)({ const Value t204281 = P16_91975; ({ const Value t204282[] = {({ const Value t204283[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov2_4045, undefined, t204283, uint32_t(3)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t204281, NM(210), SITE(135020), t204282, uint32_t(4)); }); });
(void)({ const Value t204284 = P16_91975; ({ const Value t204285[] = {({ const Value t204286[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4045, undefined, t204286, uint32_t(3)); }), TX(1698)}; invoke(t204284, NM(208), SITE(135021), t204285, uint32_t(2)); }); });
(void)({ const Value t204287 = P16_91975; ({ const Value t204288[] = {({ const Value t204289[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov2_4045, undefined, t204289, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t204287, NM(271), SITE(135022), t204288, uint32_t(4)); }); });
(void)f4912(P16_91975, TX(230), Value(82.0), 80.0, 9.0, TX(380), undefined);
(void)({ const Value t204290 = P16_91975; ({ const Value t204291[] = {TX(1954), ({ const Value t204292[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov2_4045, undefined, t204292, uint32_t(3)); })}; invoke(t204290, NM(292), SITE(135023), t204291, uint32_t(2)); }); });
for (Walk t204293(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t204293.next();) { Value x_91976 = t204293.now();
(void)({ const Value t204294 = P16_91975; ({ const Value t204295[] = {({ const Value t204296[] = {Value((num(x_91976) - 12.0)), Value(56.0), add(x_91976, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx2_4044, undefined, t204296, uint32_t(5)); }), Value(0.9), TX(2649), Value(0.6)}; invoke(t204294, NM(210), SITE(135024), t204295, uint32_t(4)); }); });
}
(void)({ const Value t204297 = P16_91975; ({ const Value t204298[] = {({ const Value t204299[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_4043, undefined, t204299, uint32_t(4)); }), TX(2598)}; invoke(t204297, NM(208), SITE(135025), t204298, uint32_t(2)); }); });
{ double x_91977 = 8.0;
for (; (x_91977 < 100.0); (void)(x_91977 = (x_91977 + 14.0))) {
(void)({ const Value t204301 = P16_91975; ({ const Value t204302[] = {glue({TX(278), Value(x_91977), TX(9157), Value((x_91977 + 1.0)), TX(9158)}), Value(2.0), TX(2649), Value(0.55)}; invoke(t204301, NM(574), SITE(135026), t204302, uint32_t(4)); }); });
} }
(void)({ const Value t204303[] = {P16_91975, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2598)}; call(G.ears2_4060, undefined, t204303, uint32_t(6)); });
return undefined;
}
// back 122187
Value w15469(const Call& c) { (void)c;     Value P16_92059 = c[0]; 
(void)f4944(P16_92059, 1.0);
(void)f4934(P16_92059, 104.0, undefined);
return undefined;
}
// back 122473
Value w15484(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92094 = c[0]; 
(void)({ const Value t204892 = P16_92094; ({ const Value t204893[] = {({ const Value t204894[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx2_4044, undefined, t204894, uint32_t(5)); }), Value(1.2), TX(2593), Value(0.8)}; invoke(t204892, NM(210), SITE(135194), t204893, uint32_t(4)); }); });
(void)f4948(P16_92094, 126.0, 146.0, MISSING);
Value f3_92095 = ({ const Value t204895[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_4046, undefined, t204895, uint32_t(5)); });
(void)({ const Value t204896 = P16_92094; ({ const Value t204897[] = {f3_92095, TX(2620)}; invoke(t204896, NM(208), SITE(135195), t204897, uint32_t(2)); }); });
(void)({ const Value t204898 = P16_92094; ({ const Value t204899[] = {f3_92095, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t204898, NM(271), SITE(135196), t204899, uint32_t(4)); }); });
(void)({ const Value t204900 = P16_92094; ({ const Value t204901[] = {f3_92095, Value(0.7), TX(260), Value(0.7)}; invoke(t204900, NM(210), SITE(135197), t204901, uint32_t(4)); }); });
(void)({ const Value t204902 = P16_92094; ({ const Value t204903[] = {({ const Value t204904[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx2_4044, undefined, t204904, uint32_t(5)); }), TX(2619)}; invoke(t204902, NM(208), SITE(135198), t204903, uint32_t(2)); }); });
(void)({ const Value t204905 = P16_92094; ({ const Value t204906[] = {({ const Value t204907[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4045, undefined, t204907, uint32_t(4)); }), TX(2619)}; invoke(t204905, NM(208), SITE(135199), t204906, uint32_t(2)); }); });
(void)({ const Value t204908 = P16_92094; ({ const Value t204909[] = {({ const Value t204910[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4045, undefined, t204910, uint32_t(4)); }), Value(0.8), TX(260), Value(0.7)}; invoke(t204908, NM(210), SITE(135200), t204909, uint32_t(4)); }); });
(void)({ const Value t204911 = P16_92094; ({ const Value t204912[] = {({ const Value t204913[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx2_4044, undefined, t204913, uint32_t(5)); }), TX(2598)}; invoke(t204911, NM(208), SITE(135201), t204912, uint32_t(2)); }); });
(void)({ const Value t204914 = P16_92094; ({ const Value t204915[] = {({ const Value t204916[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx2_4044, undefined, t204916, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t204914, NM(208), SITE(135202), t204915, uint32_t(2)); }); });
(void)({ const Value t204917 = P16_92094; ({ const Value t204918[] = {({ const Value t204919[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_4043, undefined, t204919, uint32_t(3)); }), TX(46)}; invoke(t204917, NM(208), SITE(135203), t204918, uint32_t(2)); }); });
(void)({ const Value t204920 = P16_92094; ({ const Value t204921[] = {({ const Value t204922[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_4043, undefined, t204922, uint32_t(3)); }), TX(281)}; invoke(t204920, NM(208), SITE(135204), t204921, uint32_t(2)); }); });
(void)f4947(P16_92094, 104.0, made(SHAPE(2133), {Value((-45.0))}));
return undefined;
}
// dash 125676
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92791 = c[0]; 
Value TOP13_92792 = TX(9795); Value SHINY_92793 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t209451 = P16_92791; ({ const Value t209452[] = {({ const Value t209453[] = {add(TOP13_92792, TX(9796))}; call(G.s_4175, undefined, t209453, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209451, NM(208), SITE(136744), t209452, uint32_t(2)); }); });
(void)({ const Value t209454 = P16_92791; ({ const Value t209455[] = {({ const Value t209456[] = {add(TOP13_92792, TX(9797))}; call(G.s_4175, undefined, t209456, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t209454, NM(271), SITE(136745), t209455, uint32_t(4)); }); });
(void)({ const Value t209457 = P16_92791; ({ const Value t209458[] = {({ const Value t209459[] = {TX(9798)}; call(G.s_4175, undefined, t209459, uint32_t(1)); }), Value(0.35), TX(260), Value(0.7)}; invoke(t209457, NM(210), SITE(136746), t209458, uint32_t(4)); }); });
(void)({ const Value t209460 = P16_92791; ({ const Value t209461[] = {({ const Value t209462[] = {TX(9799)}; call(G.s_4175, undefined, t209462, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209460, NM(208), SITE(136747), t209461, uint32_t(2)); }); });
(void)({ const Value t209463 = P16_92791; ({ const Value t209464[] = {({ const Value t209465[] = {TX(9800)}; call(G.s_4175, undefined, t209465, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t209463, NM(210), SITE(136748), t209464, uint32_t(4)); }); });
for (Walk t209466(listed({Value((-60.0))})); t209466.next();) { Value x_92796 = t209466.now();
{
Value V5_92797 = ({ const Value t209467[] = {glue({Value((num(x_92796) - 7.0)), TX(9801), add(x_92796, Value(6.4)), TX(9802), add(x_92796, Value(7.4)), TX(9443), add(x_92796, Value(5.0)), TX(9803), Value((num(x_92796) - 6.0)), TX(9804)})}; call(G.s_4175, undefined, t209467, uint32_t(1)); });
(void)({ const Value t209468 = P16_92791; ({ const Value t209469[] = {V5_92797, TX(260)}; invoke(t209468, NM(208), SITE(136749), t209469, uint32_t(2)); }); });
(void)({ const Value t209470 = P16_92791; ({ const Value t209471[] = {V5_92797, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t209470, NM(210), SITE(136750), t209471, uint32_t(4)); }); });
{ double i_92798 = 0.0;
for (; (i_92798 < 8.0); (i_92798 = (i_92798 + 1.0))) {
(void)({ const Value t209473 = P16_92791; ({ const Value t209474[] = {glue({TX(278), Value((num(x_92796) - 6.0)), TX(1), ({ const Value t209475[] = {Value(((-28.0) - (i_92798 * 2.2)))}; call(G.n2_4173, undefined, t209475, uint32_t(1)); }), TX(259), add(x_92796, Value(6.4)), TX(1), ({ const Value t209476[] = {Value(((-27.0) - (i_92798 * 2.2)))}; call(G.n2_4173, undefined, t209476, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209473, NM(210), SITE(136751), t209474, uint32_t(4)); }); });
} }
}
}
for (Walk t209477(listed({TX(9805), TX(9806)})); t209477.next();) { Value q2_92799 = t209477.now();
{
(void)({ const Value t209478 = P16_92791; ({ const Value t209479[] = {({ const Value t209480[] = {q2_92799}; call(G.s_4175, undefined, t209480, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209478, NM(208), SITE(136752), t209479, uint32_t(2)); }); });
(void)({ const Value t209481 = P16_92791; ({ const Value t209482[] = {({ const Value t209483[] = {q2_92799}; call(G.s_4175, undefined, t209483, uint32_t(1)); }), Value((equal(element(q2_92799, 0.0), TX(324)) ? (-49.0) : 27.0)), Value((equal(element(q2_92799, 0.0), TX(324)) ? (-40.0) : 38.0)), SHINY_92793}; invoke(t209481, NM(1870), SITE(136753), t209482, uint32_t(4)); }); });
(void)({ const Value t209484 = P16_92791; ({ const Value t209485[] = {({ const Value t209486[] = {q2_92799}; call(G.s_4175, undefined, t209486, uint32_t(1)); }), Value(0.3), TX(260), Value(0.8)}; invoke(t209484, NM(210), SITE(136754), t209485, uint32_t(4)); }); });
}
}
(void)({ const Value t209487 = P16_92791; ({ const Value t209488[] = {({ const Value t209489[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4179, undefined, t209489, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209487, NM(208), SITE(136755), t209488, uint32_t(2)); }); });
(void)({ const Value t209490 = P16_92791; ({ const Value t209491[] = {({ const Value t209492[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4179, undefined, t209492, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t209490, NM(210), SITE(136756), t209491, uint32_t(4)); }); });
(void)({ const Value t209493 = P16_92791; ({ const Value t209494[] = {({ const Value t209495[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4178, undefined, t209495, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t209493, NM(208), SITE(136757), t209494, uint32_t(2)); }); });
(void)({ const Value t209496 = P16_92791; ({ const Value t209497[] = {({ const Value t209498[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4178, undefined, t209498, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t209496, NM(210), SITE(136758), t209497, uint32_t(4)); }); });
(void)({ const Value t209499 = P16_92791; ({ const Value t209500[] = {TX(9807), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t209499, NM(210), SITE(136759), t209500, uint32_t(4)); }); });
for (Walk t209501(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t209501.next();) { Value y_92800 = t209501.now();
(void)({ const Value t209502 = P16_92791; ({ const Value t209503[] = {({ const Value t209504[] = {Value((-31.0)), y_92800, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_4179, undefined, t209504, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t209502, NM(208), SITE(136760), t209503, uint32_t(2)); }); });
}
Value H6_92794 = ({ const Value t209505[] = {TX(9808)}; call(G.m_4176, undefined, t209505, uint32_t(1)); });
(void)({ const Value t209506 = P16_92791; ({ const Value t209507[] = {H6_92794, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t209506, NM(208), SITE(136761), t209507, uint32_t(2)); }); });
(void)({ const Value t209508 = P16_92791; ({ const Value t209509[] = {H6_92794, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t209508, NM(271), SITE(136762), t209509, uint32_t(4)); }); });
(void)({ const Value t209510 = P16_92791; ({ const Value t209511[] = {H6_92794, Value(0.4), TX(260), Value(0.8)}; invoke(t209510, NM(210), SITE(136763), t209511, uint32_t(4)); }); });
(void)({ const Value t209512 = P16_92791; ({ const Value t209513[] = {({ const Value t209514[] = {TX(9809)}; call(G.m_4176, undefined, t209514, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t209512, NM(210), SITE(136764), t209513, uint32_t(4)); }); });
(void)({ const Value t209515 = P16_92791; ({ const Value t209516[] = {({ const Value t209517[] = {TX(9810)}; call(G.m_4176, undefined, t209517, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t209515, NM(208), SITE(136765), t209516, uint32_t(2)); }); });
for (Walk t209518(listed({Value((-1.0)), Value(1.0)})); t209518.next();) { Value k_92801 = t209518.now();
{
Value T5_92802 = ({ const Value t209519[] = {add(({ const Value t209522 = ({ const Value t209520 = listed({TX(9811), TX(9812), TX(9813), TX(9814), TX(9815), TX(9816), TX(9817), TX(9818), TX(9819), TX(9820)}); ({ const Value t209521[] = {Value(function(w15702, "", 1, {k_92801}, 2))}; invoke(t209520, NM(16), SITE(136766), t209521, uint32_t(1)); }); }); ({ const Value t209523[] = {TX(249)}; invoke(t209522, NM(17), SITE(136767), t209523, uint32_t(1)); }); }), TX(9710))}; call(G.s_4175, undefined, t209519, uint32_t(1)); });
(void)({ const Value t209524 = P16_92791; ({ const Value t209525[] = {T5_92802, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t209524, NM(208), SITE(136768), t209525, uint32_t(2)); }); });
(void)({ const Value t209526 = P16_92791; ({ const Value t209527[] = {T5_92802, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t209526, NM(210), SITE(136769), t209527, uint32_t(4)); }); });
(void)({ const Value t209528 = P16_92791; ({ const Value t209529[] = {T5_92802, Value(0.65), TX(2636), Value(1.0)}; invoke(t209528, NM(210), SITE(136770), t209529, uint32_t(4)); }); });
(void)({ const Value t209530 = P16_92791; ({ const Value t209531[] = {T5_92802, Value(0.22), TX(281), Value(0.7)}; invoke(t209530, NM(210), SITE(136771), t209531, uint32_t(4)); }); });
}
}
(void)({ const Value t209532 = P16_92791; ({ const Value t209533[] = {({ const Value t209534[] = {TX(9821)}; call(G.m_4176, undefined, t209534, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209532, NM(208), SITE(136772), t209533, uint32_t(2)); }); });
(void)({ const Value t209535 = P16_92791; ({ const Value t209536[] = {({ const Value t209537[] = {TX(9821)}; call(G.m_4176, undefined, t209537, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t209535, NM(210), SITE(136773), t209536, uint32_t(4)); }); });
(void)({ const Value t209538 = P16_92791; ({ const Value t209539[] = {({ const Value t209540[] = {TX(9822)}; call(G.m_4176, undefined, t209540, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t209538, NM(208), SITE(136774), t209539, uint32_t(2)); }); });
for (Walk t209541(listed({Value(42.0), Value(57.0)})); t209541.next();) { Value x_92806 = t209541.now();
{
(void)({ const Value t209542 = P16_92791; ({ const Value t209543[] = {({ const Value t209544[] = {x_92806, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4179, undefined, t209544, uint32_t(5)); }), TX(260)}; invoke(t209542, NM(208), SITE(136775), t209543, uint32_t(2)); }); });
(void)({ const Value t209545 = P16_92791; ({ const Value t209546[] = {({ const Value t209547[] = {x_92806, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4179, undefined, t209547, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t209545, NM(210), SITE(136776), t209546, uint32_t(4)); }); });
{ double i_92807 = 0.0;
for (; (i_92807 < 4.0); (i_92807 = (i_92807 + 1.0))) {
(void)({ const Value t209549 = P16_92791; ({ const Value t209550[] = {glue({TX(278), Value((num(x_92806) - 6.0)), TX(1), ({ const Value t209551[] = {Value(((-27.6) + (i_92807 * 1.75)))}; call(G.n2_4173, undefined, t209551, uint32_t(1)); }), TX(9823)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t209549, NM(210), SITE(136777), t209550, uint32_t(4)); }); });
} }
(void)({ const Value t209552 = P16_92791; ({ const Value t209553[] = {glue({TX(278), x_92806, TX(9824)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t209552, NM(210), SITE(136778), t209553, uint32_t(4)); }); });
}
}
Value S37_92795 = ({ const Value t209554[] = {TX(9825)}; call(G.s_4175, undefined, t209554, uint32_t(1)); });
(void)({ const Value t209555 = P16_92791; ({ const Value t209556[] = {S37_92795, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209555, NM(208), SITE(136779), t209556, uint32_t(2)); }); });
(void)({ const Value t209557 = P16_92791; ({ const Value t209558[] = {S37_92795, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t209557, NM(210), SITE(136780), t209558, uint32_t(4)); }); });
(void)({ const Value t209559 = P16_92791; ({ const Value t209560[] = {({ const Value t209561[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4179, undefined, t209561, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t209559, NM(208), SITE(136781), t209560, uint32_t(2)); }); });
(void)({ const Value t209562 = P16_92791; ({ const Value t209563[] = {({ const Value t209564[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4179, undefined, t209564, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t209562, NM(271), SITE(136782), t209563, uint32_t(4)); }); });
for (Walk t209565(({ const Value t209567 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t209567, NM(52), SITE(136783), nullptr, uint32_t(0)); })); t209565.next();) { const Value t209566 = listOf(t209565.now()); Value i_92808 = element(t209566, 0.0); Value y_92809 = element(t209566, 1.0);
(void)({ const Value t209568 = P16_92791; ({ const Value t209569[] = {glue({TX(9826), y_92809, TX(2594), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_92808)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t209568, NM(210), SITE(136784), t209569, uint32_t(4)); }); });
}
(void)({ const Value t209570 = P16_92791; ({ const Value t209571[] = {({ const Value t209572[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring4_4178, undefined, t209572, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t209570, NM(208), SITE(136785), t209571, uint32_t(3)); }); });
(void)({ const Value t209573 = P16_92791; ({ const Value t209574[] = {({ const Value t209575[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4178, undefined, t209575, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t209573, NM(208), SITE(136786), t209574, uint32_t(2)); }); });
(void)({ const Value t209576 = P16_92791; ({ const Value t209577[] = {({ const Value t209578[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4178, undefined, t209578, uint32_t(3)); }), Value(0.7), TX(2636), Value(1.0)}; invoke(t209576, NM(210), SITE(136787), t209577, uint32_t(4)); }); });
for (Walk t209579(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t209579.next();) { Value x_92810 = t209579.now();
for (Walk t209580(listed({Value((-44.0)), Value((-46.6))})); t209580.next();) { Value y_92811 = t209580.now();
(void)({ const Value t209581 = P16_92791; ({ const Value t209582[] = {({ const Value t209583[] = {x_92810, y_92811, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_4179, undefined, t209583, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t209581, NM(208), SITE(136788), t209582, uint32_t(2)); }); });
}
}
(void)({ const Value t209584 = P16_92791; ({ const Value t209585[] = {({ const Value t209586[] = {TX(9827)}; call(G.s_4175, undefined, t209586, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209584, NM(208), SITE(136789), t209585, uint32_t(2)); }); });
for (Walk t209587(listed({Value(41.0), Value(50.0), Value(59.0)})); t209587.next();) { Value x_92812 = t209587.now();
{
(void)({ const Value t209588 = P16_92791; ({ const Value t209589[] = {({ const Value t209590[] = {x_92812, Value((-53.6)), Value(3.0)}; call(G.ring4_4178, undefined, t209590, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209588, NM(208), SITE(136790), t209589, uint32_t(2)); }); });
(void)({ const Value t209591 = P16_92791; ({ const Value t209592[] = {({ const Value t209593[] = {x_92812, Value((-53.6)), Value(2.8)}; call(G.ring4_4178, undefined, t209593, uint32_t(3)); }), Value(0.9), TX(2636), Value(0.95)}; invoke(t209591, NM(210), SITE(136791), t209592, uint32_t(4)); }); });
(void)({ const Value t209594 = P16_92791; ({ const Value t209595[] = {glue({TX(278), x_92812, TX(9828)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t209594, NM(210), SITE(136792), t209595, uint32_t(4)); }); });
}
}
{ double x_92813 = 39.0;
for (; (x_92813 < 63.0); (void)(x_92813 = (x_92813 + 4.0))) {
(void)({ const Value t209597 = P16_92791; ({ const Value t209598[] = {({ const Value t209599[] = {Value(x_92813), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_4179, undefined, t209599, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209597, NM(208), SITE(136793), t209598, uint32_t(2)); }); });
} }
(void)({ const Value t209600 = P16_92791; ({ const Value t209601[] = {({ const Value t209602[] = {TX(9829)}; call(G.s_4175, undefined, t209602, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209600, NM(208), SITE(136794), t209601, uint32_t(2)); }); });
(void)({ const Value t209603 = P16_92791; ({ const Value t209604[] = {({ const Value t209605[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4178, undefined, t209605, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t209603, NM(208), SITE(136795), t209604, uint32_t(2)); }); });
(void)({ const Value t209606 = P16_92791; ({ const Value t209607[] = {({ const Value t209608[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4178, undefined, t209608, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t209606, NM(210), SITE(136796), t209607, uint32_t(4)); }); });
(void)({ const Value t209609 = P16_92791; ({ const Value t209610[] = {({ const Value t209611[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring4_4178, undefined, t209611, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t209609, NM(271), SITE(136797), t209610, uint32_t(4)); }); });
for (Walk t209612(listed({Value(45.4), Value(50.0), Value(54.6)})); t209612.next();) { Value x_92814 = t209612.now();
(void)({ const Value t209613 = P16_92791; ({ const Value t209614[] = {glue({TX(278), x_92814, TX(9830)}), Value(1.1), TX(260), Value(1.0)}; invoke(t209613, NM(210), SITE(136798), t209614, uint32_t(4)); }); });
}
(void)({ const Value t209615 = P16_92791; ({ const Value t209616[] = {TX(9831), Value(1.1), TX(260), Value(1.0)}; invoke(t209615, NM(210), SITE(136799), t209616, uint32_t(4)); }); });
(void)({ const Value t209617 = P16_92791; ({ const Value t209618[] = {TX(9832), Value(1.1), TX(260), Value(1.0)}; invoke(t209617, NM(210), SITE(136800), t209618, uint32_t(4)); }); });
(void)({ const Value t209619 = P16_92791; ({ const Value t209620[] = {({ const Value t209621[] = {TX(9833)}; call(G.s_4175, undefined, t209621, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(281)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t209619, NM(1870), SITE(136801), t209620, uint32_t(4)); }); });
(void)({ const Value t209622 = P16_92791; ({ const Value t209623[] = {({ const Value t209624[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_4179, undefined, t209624, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(281)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t209622, NM(1870), SITE(136802), t209623, uint32_t(4)); }); });
for (Walk t209625(listed({Value((-61.4)), Value((-65.2))})); t209625.next();) { Value y_92815 = t209625.now();
(void)({ const Value t209626 = P16_92791; ({ const Value t209627[] = {glue({TX(9834), y_92815, TX(9835)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t209626, NM(210), SITE(136803), t209627, uint32_t(4)); }); });
}
(void)({ const Value t209628 = P16_92791; ({ const Value t209629[] = {({ const Value t209630[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring4_4178, undefined, t209630, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209628, NM(208), SITE(136804), t209629, uint32_t(2)); }); });
(void)({ const Value t209631 = P16_92791; ({ const Value t209632[] = {({ const Value t209633[] = {TX(9620)}; call(G.s_4175, undefined, t209633, uint32_t(1)); }), TX(260)}; invoke(t209631, NM(208), SITE(136805), t209632, uint32_t(2)); }); });
(void)({ const Value t209634 = P16_92791; ({ const Value t209635[] = {({ const Value t209636[] = {TX(9708)}; call(G.s_4175, undefined, t209636, uint32_t(1)); }), TX(260)}; invoke(t209634, NM(208), SITE(136806), t209635, uint32_t(2)); }); });
(void)({ const Value t209637 = P16_92791; ({ const Value t209638[] = {({ const Value t209639[] = {TX(9709)}; call(G.s_4175, undefined, t209639, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209637, NM(208), SITE(136807), t209638, uint32_t(2)); }); });
return undefined;
}
// list2 126937
Value w15739(const Call& c) { (void)c;     Value s2_93114 = c[0]; 
return ({ const Value t211991 = ({ const Value t211989 = ({ const Value t211988 = s2_93114; invoke(t211988, NM(615), SITE(137643), nullptr, uint32_t(0)); }); ({ const Value t211990[] = {regex(TX(341), "")}; invoke(t211989, NM(20), SITE(137644), t211990, uint32_t(1)); }); }); ({ const Value t211992[] = {Value(function(w15740, "", 1, {}, 2))}; invoke(t211991, NM(16), SITE(137645), t211992, uint32_t(1)); }); });
}
// tread 127089
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93284 = c[0]; Value r_93285 = c[1]; Value w_93286 = c[2]; Value k_93287 = c[3]; 
Value d_93288 = ({ const Value t212262[] = {Value(((-num(w_93286)) / 2.0)), Value(0.0), w_93286, Value((2.0 * num(r_93285))), Value((num(w_93286) * 0.46))}; call(G.box6_4205, undefined, t212262, uint32_t(5)); });
(void)({ const Value t212263 = P16_93284; ({ const Value t212264[] = {d_93288, TX(2638)}; invoke(t212263, NM(208), SITE(137734), t212264, uint32_t(2)); }); });
(void)({ const Value t212265 = P16_93284; ({ const Value t212266[] = {d_93288, Value(((-num(w_93286)) / 2.0)), Value((num(w_93286) / 2.0)), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.25), TX(260), Value(0.1)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(0.75), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.75)})})}; invoke(t212265, NM(1870), SITE(137735), t212266, uint32_t(4)); }); });
if (truthy(k_93287)) {
{ double y_93289 = 2.4; double n3_93290 = 0.0;
for (; ({ double t212268 = y_93289; (t212268 < ((2.0 * num(r_93285)) - 2.0)); }); (void)(y_93289 = (y_93289 + 4.4)), (n3_93290 = (n3_93290 + 1.0))) {
{
double o_93291 = Jmod(n3_93290, 2.0);
(void)({ const Value t212269 = P16_93284; ({ const Value t212270[] = {({ const Value t212271[] = {Value((truthy(o_93291) ? (num(w_93286) * 0.02) : (num(w_93286) * 0.16))), ({ const Value t212272[] = {Value(y_93289)}; call(G.R_4196, undefined, t212272, uint32_t(1)); }), Value((num(w_93286) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_4205, undefined, t212271, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t212269, NM(135), SITE(137736), t212270, uint32_t(2)); }); });
(void)({ const Value t212273 = P16_93284; ({ const Value t212274[] = {({ const Value t212275[] = {Value((num(w_93286) * 0.4)), ({ const Value t212276[] = {Value((y_93289 + 1.0))}; call(G.R_4196, undefined, t212276, uint32_t(1)); }), Value((num(w_93286) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_4205, undefined, t212275, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212273, NM(135), SITE(137737), t212274, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t212277 = P16_93284; ({ const Value t212278[] = {glue({TX(278), ({ const Value t212279[] = {Value((num(w_93286) * 0.2))}; call(G.R_4196, undefined, t212279, uint32_t(1)); }), TX(1), ({ const Value t212280[] = {Value((num(w_93286) * 0.3))}; call(G.R_4196, undefined, t212280, uint32_t(1)); }), TX(9784), ({ const Value t212281[] = {Value(({ double t212282 = (2.0 * num(r_93285)); (t212282 - (num(w_93286) * 0.3)); }))}; call(G.R_4196, undefined, t212281, uint32_t(1)); })}), Value(0.5), TX(260), Value(0.8)}; invoke(t212277, NM(574), SITE(137738), t212278, uint32_t(4)); }); });
{ double y_93292 = 5.0;
for (; ({ double t212284 = y_93292; (t212284 < ((2.0 * num(r_93285)) - 5.0)); }); (void)(y_93292 = (y_93292 + 7.0))) {
(void)({ const Value t212285 = P16_93284; ({ const Value t212286[] = {glue({TX(278), ({ const Value t212287[] = {Value((num(w_93286) * 0.24))}; call(G.R_4196, undefined, t212287, uint32_t(1)); }), TX(1), Value(y_93292), TX(259), ({ const Value t212288[] = {Value((num(w_93286) * 0.4))}; call(G.R_4196, undefined, t212288, uint32_t(1)); }), TX(1), Value((y_93292 + 3.4))}), Value(0.5), TX(260), Value(0.7)}; invoke(t212285, NM(574), SITE(137739), t212286, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// under9 129341
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93720 = c[0]; Value w_93721 = c[1]; Value y02_93722 = c[2]; Value y12_93723 = c[3]; 
return ({ const Value t216818 = P16_93720; ({ const Value t216819[] = {({ const Value t216820[] = {Value(0.0), Value((num(add(y02_93722, y12_93723)) / 2.0)), w_93721, Value((num(y12_93723) - num(y02_93722))), Value(2.0)}; call(G.box7_4254, undefined, t216820, uint32_t(5)); }), y02_93722, y12_93723, listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(0.5), TX(260), Value(0.85)}), listed({Value(1.0), TX(260), Value(1.0)})})}; invoke(t216818, NM(271), SITE(139245), t216819, uint32_t(4)); }); });
}
// bonnet 131522
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94255 = c[0]; 
Value mid5_94256 = TX(11912); Value wl_94257 = TX(11913); Value wr_94258 = TX(11914);
(void)({ const Value t220543 = P16_94255; ({ const Value t220544[] = {mid5_94256, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t220543, NM(271), SITE(140720), t220544, uint32_t(4)); }); });
(void)({ const Value t220545 = P16_94255; ({ const Value t220546[] = {TX(11915), Value(0.4), TX(2593), Value(0.4)}; invoke(t220545, NM(210), SITE(140721), t220546, uint32_t(4)); }); });
for (Walk t220547(listed({wl_94257, wr_94258})); t220547.next();) { Value d_94259 = t220547.now();
{
(void)({ const Value t220548 = P16_94255; ({ const Value t220549[] = {d_94259, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1867)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t220548, NM(271), SITE(140722), t220549, uint32_t(4)); }); });
(void)({ const Value t220550 = P16_94255; ({ const Value t220551[] = {d_94259, Value(0.4), TX(2593), Value(0.5)}; invoke(t220550, NM(210), SITE(140723), t220551, uint32_t(4)); }); });
}
}
(void)({ const Value t220552 = P16_94255; ({ const Value t220553[] = {TX(11916), Value(0.7), TX(2619), Value(0.9)}; invoke(t220552, NM(210), SITE(140724), t220553, uint32_t(4)); }); });
(void)({ const Value t220554 = P16_94255; ({ const Value t220555[] = {TX(11917), Value(0.7), TX(2619), Value(0.9)}; invoke(t220554, NM(210), SITE(140725), t220555, uint32_t(4)); }); });
(void)({ const Value t220556 = P16_94255; ({ const Value t220557[] = {({ const Value t220558[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4286, undefined, t220558, uint32_t(4)); }), TX(380)}; invoke(t220556, NM(208), SITE(140726), t220557, uint32_t(2)); }); });
(void)({ const Value t220559 = P16_94255; ({ const Value t220560[] = {({ const Value t220561[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4286, undefined, t220561, uint32_t(4)); }), TX(380)}; invoke(t220559, NM(208), SITE(140727), t220560, uint32_t(2)); }); });
return undefined;
}
// rear 133835
Value w16048(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94878 = c[0]; 
Value D10_94879 = ({ const Value t224461[] = {G.B42_4333}; call(G.sym_4251, undefined, t224461, uint32_t(1)); });
(void)({ const Value t224462 = P16_94878; ({ const Value t224463[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t224462, NM(723), SITE(142261), t224463, uint32_t(3)); }); });
(void)({ const Value t224464[] = {P16_94878, Value(122.0), Value(13.0), Value(34.0)}; call(G.under9_4257, undefined, t224464, uint32_t(4)); });
(void)({ const Value t224465 = P16_94878; ({ const Value t224466[] = {D10_94879}; invoke(t224465, NM(208), SITE(142262), t224466, uint32_t(1)); }); });
(void)({ const Value t224467[] = {P16_94878, D10_94879, Value(91.0), Value(21.0), Value(113.6)}; call(G.round13_4255, undefined, t224467, uint32_t(5)); });
(void)({ const Value t224468[] = {P16_94878, D10_94879, Value(76.0), Value(84.0), Value(90.0), TX(307), Value(0.4)}; call(G.band6_4256, undefined, t224468, uint32_t(7)); });
(void)({ const Value t224469 = P16_94878; ({ const Value t224470[] = {TX(12702), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224469, NM(135), SITE(142263), t224470, uint32_t(2)); }); });
(void)({ const Value t224471 = P16_94878; ({ const Value t224472[] = {TX(12703), Value(0.5), TX(2593), Value(0.5)}; invoke(t224471, NM(574), SITE(142264), t224472, uint32_t(4)); }); });
Value V5_94880 = TX(12704);
(void)({ const Value t224473 = P16_94878; ({ const Value t224474[] = {V5_94880, TX(260)}; invoke(t224473, NM(135), SITE(142265), t224474, uint32_t(2)); }); });
(void)({ const Value t224475 = P16_94878; ({ const Value t224476[] = {V5_94880, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t224475, NM(1871), SITE(142266), t224476, uint32_t(4)); }); });
(void)({ const Value t224477 = P16_94878; ({ const Value t224478[] = {V5_94880, Value(0.7), TX(260), Value(0.95)}; invoke(t224477, NM(574), SITE(142267), t224478, uint32_t(4)); }); });
{ double y_94885 = 91.0;
for (; (y_94885 < 107.0); (void)(y_94885 = (y_94885 + 2.6))) {
(void)({ const Value t224480 = P16_94878; ({ const Value t224481[] = {glue({TX(278), Value((12.0 - ((y_94885 - 89.0) * 0.16))), TX(1), Value(y_94885), TX(259), Value((53.0 - ((y_94885 - 90.0) * 0.62))), TX(1), Value((y_94885 + 0.3))}), Value(0.2), TX(260), Value(0.5)}; invoke(t224480, NM(574), SITE(142268), t224481, uint32_t(4)); }); });
} }
Value K_94881 = TX(12705);
(void)({ const Value t224482 = P16_94878; ({ const Value t224483[] = {K_94881}; invoke(t224482, NM(208), SITE(142269), t224483, uint32_t(1)); }); });
(void)({ const Value t224484 = P16_94878; ({ const Value t224485[] = {K_94881, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t224484, NM(271), SITE(142270), t224485, uint32_t(4)); }); });
(void)({ const Value t224486 = P16_94878; ({ const Value t224487[] = {TX(12706), Value(0.4), TX(2593), Value(0.6)}; invoke(t224486, NM(210), SITE(142271), t224487, uint32_t(4)); }); });
for (Walk t224488(listed({Value(95.0), Value(102.4)})); t224488.next();) { Value y_94886 = t224488.now();
(void)({ const Value t224489 = P16_94878; ({ const Value t224490[] = {glue({TX(12707), y_94886, TX(12708), y_94886, TX(12709), add(y_94886, Value(4.6)), TX(12710), add(y_94886, Value(4.6)), TX(280)}), TX(260), Value(0.92)}; invoke(t224489, NM(208), SITE(142272), t224490, uint32_t(3)); }); });
}
Value J4_94882 = TX(12711);
(void)({ const Value t224491 = P16_94878; ({ const Value t224492[] = {J4_94882, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t224491, NM(208), SITE(142273), t224492, uint32_t(2)); }); });
{ double x_94887 = (-23.0);
for (; (x_94887 < 24.0); (void)(x_94887 = (x_94887 + 1.8))) {
(void)({ const Value t224494 = P16_94878; ({ const Value t224495[] = {glue({TX(278), Value(x_94887), TX(12712), Value((x_94887 * 1.03)), TX(12713)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t224494, NM(210), SITE(142274), t224495, uint32_t(4)); }); });
} }
(void)({ const Value t224496 = P16_94878; ({ const Value t224497[] = {J4_94882, Value(0.4), TX(2593), Value(0.7)}; invoke(t224496, NM(210), SITE(142275), t224497, uint32_t(4)); }); });
for (Walk t224498(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t224498.next();) { const Value t224499 = listOf(t224498.now()); Value a2_94888 = element(t224499, 0.0); Value b_94889 = element(t224499, 1.0);
(void)({ const Value t224500 = P16_94878; ({ const Value t224501[] = {glue({TX(278), a2_94888, TX(12714), b_94889, TX(12715), Value((num(b_94889) - 1.0)), TX(12716), add(a2_94888, Value(1.0)), TX(12717)}), TX(260), Value(0.85)}; invoke(t224500, NM(135), SITE(142276), t224501, uint32_t(3)); }); });
}
(void)({ const Value t224502 = P16_94878; ({ const Value t224503[] = {TX(12718), Value(0.55), TX(2593), Value(0.7)}; invoke(t224502, NM(210), SITE(142277), t224503, uint32_t(4)); }); });
Value G17_94883 = ({ const Value t224504[] = {TX(12719)}; call(G.sym_4251, undefined, t224504, uint32_t(1)); });
(void)({ const Value t224505 = P16_94878; ({ const Value t224506[] = {G17_94883, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t224505, NM(208), SITE(142278), t224506, uint32_t(2)); }); });
(void)({ const Value t224507 = P16_94878; ({ const Value t224508[] = {G17_94883, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(1.0)})})}; invoke(t224507, NM(271), SITE(142279), t224508, uint32_t(4)); }); });
{ double y_94890 = 64.0;
for (; (y_94890 < 80.0); (void)(y_94890 = (y_94890 + 1.5))) {
(void)({ const Value t224510 = P16_94878; ({ const Value t224511[] = {glue({TX(12720), Value(y_94890), TX(12054), Value(y_94890)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t224510, NM(210), SITE(142280), t224511, uint32_t(4)); }); });
} }
{ double x_94891 = 6.0;
for (; (x_94891 < 47.0); (void)(x_94891 = (x_94891 + 8.0))) {
(void)({ const Value t224513 = P16_94878; ({ const Value t224514[] = {glue({TX(278), Value(x_94891), TX(12721), Value(x_94891), TX(12722)}), Value(0.4), TX(260), Value(0.8)}; invoke(t224513, NM(574), SITE(142281), t224514, uint32_t(4)); }); });
} }
(void)({ const Value t224515 = P16_94878; ({ const Value t224516[] = {G17_94883, Value(0.5), TX(2593), Value(0.8)}; invoke(t224515, NM(210), SITE(142282), t224516, uint32_t(4)); }); });
for (Walk t224517(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(47)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1954)})})); t224517.next();) { const Value t224518 = listOf(t224517.now()); Value x_94892 = element(t224518, 0.0); Value col_94893 = element(t224518, 1.0); Value on13_94894 = element(t224518, 2.0);
{
(void)({ const Value t224519 = P16_94878; ({ const Value t224520[] = {({ const Value t224521[] = {x_94892, Value(71.6), Value(7.9)}; call(G.ell_4253, undefined, t224521, uint32_t(3)); }), TX(260)}; invoke(t224519, NM(135), SITE(142283), t224520, uint32_t(2)); }); });
(void)({ const Value t224522 = P16_94878; ({ const Value t224523[] = {on13_94894, ({ const Value t224524[] = {x_94892, Value(71.6), Value(7.3)}; call(G.ell_4253, undefined, t224524, uint32_t(3)); }), col_94893}; invoke(t224522, NM(292), SITE(142284), t224523, uint32_t(3)); }); });
if (equal(on13_94894, TX(1954))) {
(void)({ const Value t224525 = P16_94878; ({ const Value t224526[] = {TX(47), ({ const Value t224527[] = {x_94892, Value(71.6), Value(3.4)}; call(G.ell_4253, undefined, t224527, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t224525, NM(292), SITE(142285), t224526, uint32_t(3)); }); });
}
(void)({ const Value t224528 = P16_94878; ({ const Value t224529[] = {({ const Value t224530[] = {x_94892, Value(71.6), Value(7.3)}; call(G.ell_4253, undefined, t224530, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.55), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t224528, NM(1871), SITE(142286), t224529, uint32_t(4)); }); });
(void)({ const Value t224531 = P16_94878; ({ const Value t224532[] = {({ const Value t224533[] = {x_94892, Value(71.6), Value(7.3)}; call(G.ell_4253, undefined, t224533, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t224531, NM(574), SITE(142287), t224532, uint32_t(4)); }); });
(void)({ const Value t224534 = P16_94878; ({ const Value t224535[] = {({ const Value t224536[] = {x_94892, Value(71.6), Value(4.6)}; call(G.ell_4253, undefined, t224536, uint32_t(3)); }), Value(0.25), TX(260), Value(0.4)}; invoke(t224534, NM(574), SITE(142288), t224535, uint32_t(4)); }); });
(void)({ const Value t224537 = P16_94878; ({ const Value t224538[] = {({ const Value t224539[] = {Value((num(x_94892) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_4253, undefined, t224539, uint32_t(4)); }), TX(281), Value(0.3)}; invoke(t224537, NM(135), SITE(142289), t224538, uint32_t(3)); }); });
}
}
(void)({ const Value t224540 = P16_94878; ({ const Value t224541[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224540, NM(635), SITE(142290), t224541, uint32_t(4)); }); });
for (Walk t224542(listed({Value(57.6), Value(52.0)})); t224542.next();) { Value y_94895 = t224542.now();
{
for (Walk t224543(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t224543.next();) { const Value t224544 = listOf(t224543.now()); Value a2_94896 = element(t224544, 0.0); Value b_94897 = element(t224544, 1.0);
{
(void)({ const Value t224545 = P16_94878; ({ const Value t224546[] = {glue({TX(278), add(a2_94896, Value(1.0)), TX(1), Value((num(y_94895) - 1.5)), TX(259), Value((num(b_94897) - (less(y_94895, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_94895) - 1.5)), TX(2616), add(b_94897, Value(0.6)), TX(1), Value((num(y_94895) - 0.6)), TX(249), add(b_94897, Value(0.6)), TX(1), add(y_94895, Value(0.8)), TX(249), Value((num(b_94897) - 0.4)), TX(1), add(y_94895, Value(1.5)), TX(259), add(a2_94896, Value(1.0)), TX(1), add(y_94895, Value(1.5)), TX(2616), Value((num(a2_94896) - 0.4)), TX(1), add(y_94895, Value(0.8)), TX(249), Value((num(a2_94896) - 0.4)), TX(1), Value((num(y_94895) - 0.8)), TX(249), add(a2_94896, Value(1.0)), TX(1), Value((num(y_94895) - 1.5)), TX(280)}), TX(260), Value(0.94)}; invoke(t224545, NM(135), SITE(142291), t224546, uint32_t(3)); }); });
(void)({ const Value t224547 = P16_94878; ({ const Value t224548[] = {glue({TX(278), add(a2_94896, Value(1.0)), TX(1), Value((num(y_94895) - 1.7)), TX(259), Value((num(b_94897) - 1.0)), TX(1), Value((num(y_94895) - 1.7))}), Value(0.35), TX(307), Value(0.7)}; invoke(t224547, NM(574), SITE(142292), t224548, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224549 = P16_94878; ({ const Value t224550[] = {TX(2612), ({ const Value t224551[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4254, undefined, t224551, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t224549, NM(292), SITE(142293), t224550, uint32_t(3)); }); });
(void)({ const Value t224552 = P16_94878; ({ const Value t224553[] = {({ const Value t224554[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4254, undefined, t224554, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224552, NM(208), SITE(142294), t224553, uint32_t(2)); }); });
(void)({ const Value t224555 = P16_94878; ({ const Value t224556[] = {({ const Value t224557[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_4254, undefined, t224557, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t224555, NM(135), SITE(142295), t224556, uint32_t(2)); }); });
(void)({ const Value t224558 = P16_94878; ({ const Value t224559[] = {({ const Value t224560[] = {TX(12723)}; call(G.sym_4251, undefined, t224560, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t224558, NM(271), SITE(142296), t224559, uint32_t(4)); }); });
Value U2_94884 = ({ const Value t224561[] = {TX(12724)}; call(G.sym_4251, undefined, t224561, uint32_t(1)); });
(void)({ const Value t224562 = P16_94878; ({ const Value t224563[] = {U2_94884, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t224562, NM(208), SITE(142297), t224563, uint32_t(2)); }); });
(void)({ const Value t224564 = P16_94878; ({ const Value t224565[] = {U2_94884, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.9)})})}; invoke(t224564, NM(271), SITE(142298), t224565, uint32_t(4)); }); });
(void)({ const Value t224566 = P16_94878; ({ const Value t224567[] = {U2_94884, Value(0.5), TX(2593), Value(0.8)}; invoke(t224566, NM(210), SITE(142299), t224567, uint32_t(4)); }); });
for (Walk t224568(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t224568.next();) { Value x_94898 = t224568.now();
(void)({ const Value t224569 = P16_94878; ({ const Value t224570[] = {x_94898, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t224569, NM(901), SITE(142300), t224570, uint32_t(5)); }); });
}
for (Walk t224571(listed({Value(6.0), Value(38.0)})); t224571.next();) { Value x_94899 = t224571.now();
(void)({ const Value t224572 = P16_94878; ({ const Value t224573[] = {glue({TX(278), x_94899, TX(12144), x_94899, TX(12725)}), Value(0.8), TX(260), Value(0.9)}; invoke(t224572, NM(574), SITE(142301), t224573, uint32_t(4)); }); });
}
(void)({ const Value t224574 = P16_94878; ({ const Value t224575[] = {TX(12726), Value(0.4), TX(2593), Value(0.28)}; invoke(t224574, NM(574), SITE(142302), t224575, uint32_t(4)); }); });
return undefined;
}
// dash 134436
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95051 = c[0]; 
(void)({ const Value t225499 = P16_95051; ({ const Value t225500[] = {({ const Value t225501[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_4205, undefined, t225501, uint32_t(5)); }), TX(260)}; invoke(t225499, NM(208), SITE(142656), t225500, uint32_t(2)); }); });
(void)({ const Value t225502 = P16_95051; ({ const Value t225503[] = {({ const Value t225504[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_4205, undefined, t225504, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225502, NM(271), SITE(142657), t225503, uint32_t(4)); }); });
(void)({ const Value t225505 = P16_95051; ({ const Value t225506[] = {({ const Value t225507[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_4205, undefined, t225507, uint32_t(4)); }), TX(260)}; invoke(t225505, NM(208), SITE(142658), t225506, uint32_t(2)); }); });
(void)({ const Value t225508 = P16_95051; ({ const Value t225509[] = {({ const Value t225510[] = {TX(12907)}; call(G.run4_4203, undefined, t225510, uint32_t(1)); }), Value(0.8), TX(260), Value(0.9)}; invoke(t225508, NM(210), SITE(142659), t225509, uint32_t(4)); }); });
Value d_95052 = ({ const Value t225511[] = {TX(12908)}; call(G.shut_4202, undefined, t225511, uint32_t(1)); });
(void)({ const Value t225512 = P16_95051; ({ const Value t225513[] = {d_95052, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t225512, NM(208), SITE(142660), t225513, uint32_t(2)); }); });
(void)({ const Value t225514 = P16_95051; ({ const Value t225515[] = {d_95052, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t225514, NM(271), SITE(142661), t225515, uint32_t(4)); }); });
for (Walk t225516(listed({Value(46.0), Value(86.0)})); t225516.next();) { Value x_95054 = t225516.now();
{
(void)({ const Value t225517 = P16_95051; ({ const Value t225518[] = {({ const Value t225519[] = {x_95054, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov3_4204, undefined, t225519, uint32_t(4)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t225517, NM(210), SITE(142662), t225518, uint32_t(4)); }); });
(void)({ const Value t225520 = P16_95051; ({ const Value t225521[] = {({ const Value t225522[] = {x_95054, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov3_4204, undefined, t225522, uint32_t(4)); }), TX(260), Value(0.4)}; invoke(t225520, NM(208), SITE(142663), t225521, uint32_t(3)); }); });
}
}
(void)({ const Value t225523 = P16_95051; ({ const Value t225524[] = {({ const Value t225525[] = {TX(12909)}; call(G.shut_4202, undefined, t225525, uint32_t(1)); }), TX(260)}; invoke(t225523, NM(208), SITE(142664), t225524, uint32_t(2)); }); });
(void)({ const Value t225526 = P16_95051; ({ const Value t225527[] = {({ const Value t225528[] = {TX(12910)}; call(G.shut_4202, undefined, t225528, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t225526, NM(271), SITE(142665), t225527, uint32_t(4)); }); });
(void)({ const Value t225529 = P16_95051; ({ const Value t225530[] = {TX(12911), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t225529, NM(210), SITE(142666), t225530, uint32_t(4)); }); });
(void)({ const Value t225531 = P16_95051; ({ const Value t225532[] = {TX(12912), Value(0.6), TX(260), Value(0.7)}; invoke(t225531, NM(210), SITE(142667), t225532, uint32_t(4)); }); });
(void)({ const Value t225533 = P16_95051; ({ const Value t225534[] = {({ const Value t225535[] = {TX(12913)}; call(G.shut_4202, undefined, t225535, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t225533, NM(271), SITE(142668), t225534, uint32_t(4)); }); });
(void)({ const Value t225536 = P16_95051; ({ const Value t225537[] = {({ const Value t225538[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4205, undefined, t225538, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225536, NM(208), SITE(142669), t225537, uint32_t(2)); }); });
(void)({ const Value t225539 = P16_95051; ({ const Value t225540[] = {({ const Value t225541[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4205, undefined, t225541, uint32_t(5)); }), Value(0.4), TX(2620), Value(0.8)}; invoke(t225539, NM(210), SITE(142670), t225540, uint32_t(4)); }); });
(void)({ const Value t225542 = P16_95051; ({ const Value t225543[] = {({ const Value t225544[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_4205, undefined, t225544, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t225542, NM(208), SITE(142671), t225543, uint32_t(2)); }); });
for (Walk t225545(listed({Value(40.4), Value(54.8)})); t225545.next();) { Value x_95055 = t225545.now();
(void)({ const Value t225546 = P16_95051; ({ const Value t225547[] = {({ const Value t225548[] = {x_95055, Value((-41.6)), Value(1.3)}; call(G.ov3_4204, undefined, t225548, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225546, NM(208), SITE(142672), t225547, uint32_t(2)); }); });
}
(void)({ const Value t225549 = P16_95051; ({ const Value t225550[] = {({ const Value t225551[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_4205, undefined, t225551, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225549, NM(208), SITE(142673), t225550, uint32_t(2)); }); });
for (Walk t225552(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t225552.next();) { const Value t225553 = listOf(t225552.now()); Value y_95056 = element(t225553, 0.0); Value x_95057 = element(t225553, 1.0);
{
(void)({ const Value t225554 = P16_95051; ({ const Value t225555[] = {glue({TX(12914), y_95056, TX(12915)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t225554, NM(210), SITE(142674), t225555, uint32_t(3)); }); });
(void)({ const Value t225556 = P16_95051; ({ const Value t225557[] = {({ const Value t225558[] = {x_95057, Value((num(y_95056) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_4205, undefined, t225558, uint32_t(5)); }), TX(2636)}; invoke(t225556, NM(208), SITE(142675), t225557, uint32_t(2)); }); });
}
}
for (Walk t225559(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t225559.next();) { Value x_95058 = t225559.now();
{
(void)({ const Value t225560 = P16_95051; ({ const Value t225561[] = {({ const Value t225562[] = {x_95058, Value((-41.4)), Value(2.1)}; call(G.ov3_4204, undefined, t225562, uint32_t(3)); }), TX(260)}; invoke(t225560, NM(208), SITE(142676), t225561, uint32_t(2)); }); });
(void)({ const Value t225563 = P16_95051; ({ const Value t225564[] = {({ const Value t225565[] = {x_95058, Value((-41.4)), Value(1.9)}; call(G.ov3_4204, undefined, t225565, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t225563, NM(210), SITE(142677), t225564, uint32_t(3)); }); });
(void)({ const Value t225566 = P16_95051; ({ const Value t225567[] = {({ const Value t225568[] = {x_95058, Value((-41.4)), Value(0.7)}; call(G.ov3_4204, undefined, t225568, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t225566, NM(208), SITE(142678), t225567, uint32_t(3)); }); });
}
}
(void)({ const Value t225569[] = {P16_95051, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4213, undefined, t225569, uint32_t(7)); });
(void)({ const Value t225570[] = {P16_95051, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4213, undefined, t225570, uint32_t(7)); });
Value h4_95053 = ({ const Value t225571[] = {TX(12916)}; call(G.shut_4202, undefined, t225571, uint32_t(1)); });
(void)({ const Value t225572 = P16_95051; ({ const Value t225573[] = {h4_95053, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225572, NM(208), SITE(142679), t225573, uint32_t(2)); }); });
(void)({ const Value t225574 = P16_95051; ({ const Value t225575[] = {h4_95053, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t225574, NM(271), SITE(142680), t225575, uint32_t(4)); }); });
(void)({ const Value t225576 = P16_95051; ({ const Value t225577[] = {({ const Value t225578[] = {TX(12917)}; call(G.shut_4202, undefined, t225578, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t225576, NM(271), SITE(142681), t225577, uint32_t(4)); }); });
(void)({ const Value t225579 = P16_95051; ({ const Value t225580[] = {({ const Value t225581[] = {TX(12918)}; call(G.run4_4203, undefined, t225581, uint32_t(1)); }), Value(0.7), TX(260), Value(0.8)}; invoke(t225579, NM(210), SITE(142682), t225580, uint32_t(4)); }); });
(void)({ const Value t225582 = P16_95051; ({ const Value t225583[] = {({ const Value t225584[] = {TX(12919)}; call(G.shut_4202, undefined, t225584, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t225582, NM(271), SITE(142683), t225583, uint32_t(4)); }); });
(void)({ const Value t225585 = P16_95051; ({ const Value t225586[] = {({ const Value t225587[] = {TX(12920)}; call(G.run4_4203, undefined, t225587, uint32_t(1)); }), Value(1.3), TX(2619), Value(1.0)}; invoke(t225585, NM(210), SITE(142684), t225586, uint32_t(4)); }); });
(void)({ const Value t225588 = P16_95051; ({ const Value t225589[] = {({ const Value t225590[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov3_4204, undefined, t225590, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t225588, NM(271), SITE(142685), t225589, uint32_t(4)); }); });
(void)({ const Value t225591 = P16_95051; ({ const Value t225592[] = {({ const Value t225593[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov3_4204, undefined, t225593, uint32_t(4)); }), TX(281), Value(0.7)}; invoke(t225591, NM(208), SITE(142686), t225592, uint32_t(3)); }); });
return undefined;
}
// draw 136554
Value w16188(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95755 = c[0]; Value L3_95756 = c[1]; Value X_95757 = c[2]; 
const Value t229530 = listOf(({ const Value t229529[] = {P16_95755, L3_95756, X_95757, made(SHAPE(2155), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_4374, undefined, t229529, uint32_t(4)); })); Value x_95758 = element(t229530, 0.0); Value y_95759 = element(t229530, 1.0);
(void)({ const Value t229531[] = {P16_95755, ({ const Value t229532[] = {Value((num(x_95758) * 0.92)), Value(0.0), Value((num(x_95758) * 0.52)), Value((num(y_95759) - 2.0)), Value(4.0)}; call(G.between4_4385, undefined, t229532, uint32_t(5)); }), Value(0.0), y_95759, Value(0.08)}; call(G.raise_4377, undefined, t229531, uint32_t(5)); });
(void)({ const Value t229533[] = {P16_95755, ({ const Value t229534[] = {Value((num(x_95758) * 0.92)), Value(0.0), Value((num(x_95758) * 0.52)), Value((num(y_95759) - 2.0)), Value(4.0)}; call(G.two7_4383, undefined, t229534, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_4376, undefined, t229533, uint32_t(4)); });
(void)({ const Value t229535[] = {P16_95755, Value((num(x_95758) * 1.18)), Value((num(x_95758) * 1.3)), Value(0.0), add(L3_95756, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229535, uint32_t(8)); });
for (Walk t229536(listed({Value((-1.0)), Value(1.0)})); t229536.next();) { Value s2_95760 = t229536.now();
(void)({ const Value t229537[] = {P16_95755, listed({listed({Value(((num(s2_95760) * num(x_95758)) * 0.34)), Value((num(L3_95756) * 0.13))}), listed({Value(((num(s2_95760) * num(x_95758)) * 0.74)), Value((num(L3_95756) * 0.08))}), listed({Value(((num(s2_95760) * num(x_95758)) * 0.8)), Value((num(L3_95756) * 0.13))}), listed({Value(((num(s2_95760) * num(x_95758)) * 0.46)), Value((num(L3_95756) * 0.2))})}), made(SHAPE(2159), {Value(1.0), Value(2.0)})}; call(G.hole3_4378, undefined, t229537, uint32_t(3)); });
}
return undefined;
}
// hex7 136779
Value w16213(const Call& c) { (void)c;     Value s2_95884 = c[0]; 
return ({ const Value t229810 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t229811[] = {Value(function(w16214, "", 1, {s2_95884}, 2))}; invoke(t229810, NM(16), SITE(143993), t229811, uint32_t(1)); }); });
}
// toSim 137643
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value r_96322 = c[0]; 
return ({ const Value t230841 = ({ const Value t230839 = G.RULES_4427; ({ const Value t230840[] = {Value(function(w16342, "", 1, {}, 2))}; invoke(t230839, NM(53), SITE(144897), t230840, uint32_t(1)); }); }); ({ const Value t230842[] = {Value(function(w16343, "", 1, {r_96322}, 2))}; invoke(t230841, NM(16), SITE(144898), t230842, uint32_t(1)); }); });
}
// draw 137677
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96333 = c[0]; Value K_96334 = c[1]; Value s2_96335 = c[2]; Value t230871 = c[3]; if (t230871.undef()) t230871 = Value(array()); Value more8_96336 = t230871; 
Value live3_96337 = ({ Value t230873; t230873 = ({ const Value t230874 = get(get(A3_96333, NM(4), SITE(144930)), NM(1433), SITE(144931)); if (t230874.none()) goto L230872; get(t230874, NM(945), SITE(144932)); }); L230872: t230873; });
(void)({ const Value t230875 = null; set(self, NM(585), t230875, SITE(144933)); t230875; });
if (((!truthy(({ Value t230877; t230877 = ({ const Value t230878 = live3_96337; if (t230878.none()) goto L230876; get(t230878, NM(204), SITE(144934)); }); L230876: t230877; })) && !truthy(get(get(self, NM(730), SITE(144935)), NM(204), SITE(144936)))) && !truthy(lengthOf(more8_96336, SITE(144937))))) {
return Value(0.0);
}
({ const Value t230879 = self; const Value t230881 = get(t230879, NM(153), SITE(144938)); const double t230882 = (num(t230881) + 1.0); set(t230879, NM(153), Value(t230882), SITE(144939)); t230882; });
const Value t230883 = A3_96333; needObject(t230883); Value T5_96338 = get(t230883, NM(1474), SITE(144940)); Value eye4_96339 = get(t230883, NM(957), SITE(144941)); Value w_96340 = get(t230883, NM(4), SITE(144942)); Value l_96341 = Value(array());
Value add10_96342 = Value(function(w16354, "add10", 8, {s2_96335, T5_96338, w_96340, eye4_96339, A3_96333, l_96341, self}, 2));
for (Walk t230884(more8_96336); t230884.next();) { Value m3_96359 = t230884.now();
{
Value q2_96360 = ({ const Value t230885[] = {get(m3_96359, NM(50), SITE(144943)), get(m3_96359, NM(122), SITE(144944)), Value((30.0 - num(get(m3_96359, NM(150), SITE(144945))))), get(m3_96359, NM(331), SITE(144946)), get(m3_96359, NM(668), SITE(144947)), get(m3_96359, NM(922), SITE(144948)), get(m3_96359, NM(302), SITE(144949))}; call(add10_96342, undefined, t230885, uint32_t(7)); });
if (truthy(q2_96360)) {
{
(void)({ const Value t230886 = get(m3_96359, NM(1092), SITE(144950)); set(q2_96360, NM(1092), t230886, SITE(144951)); t230886; });
if (({ Value t230887 = get(m3_96359, NM(215), SITE(144952)); !equal(t230887, ({ 0.0; undefined; })); })) {
(void)({ const Value t230888 = get(m3_96359, NM(215), SITE(144953)); set(q2_96360, NM(8), t230888, SITE(144954)); t230888; });
}
(void)({ const Value t230889 = get(m3_96359, NM(1825), SITE(144955)); set(q2_96360, NM(1825), t230889, SITE(144956)); t230889; });
(void)({ const Value t230890 = get(m3_96359, NM(1826), SITE(144957)); set(q2_96360, NM(1826), t230890, SITE(144958)); t230890; });
}
}
}
}
for (Walk t230891(({ const Value t230895 = ({ Value t230893; t230893 = ({ const Value t230894 = live3_96337; if (t230894.none()) goto L230892; invoke(t230894, NM(1336), SITE(144959), nullptr, uint32_t(0)); }); L230892: t230893; }); truthy(t230895) ? t230895 : Value(array()); })); t230891.next();) { Value g_96361 = t230891.now();
{
for (Walk t230896(get(g_96361, NM(210), SITE(144960))); t230896.next();) { Value b_96363 = t230896.now();
{
Value p_96364 = f1777(g_96361, b_96363, K_96334);
if (!truthy(p_96364)) {
continue;
}
Value k_96365 = get(b_96363, NM(204), SITE(144961)); Value B13_96366 = get(p_96364, NM(648), SITE(144962)); double half6_96367 = ((({ Value t230898 = ({ const Value t230897 = get(B13_96366, NM(331), SITE(144963)); truthy(t230897) ? t230897 : Value(0.0); }); Jmax(Jmax(num(t230898), (num(get(B13_96366, NM(460), SITE(144964))) * 0.85)), 0.6); }) * 1.3) * num(k_96365)); Value up6_96368 = add(({ double t230902 = ((({ Value t230900 = ({ const Value t230899 = get(B13_96366, NM(584), SITE(144965)); truthy(t230899) ? t230899 : Value(0.0); }); Jmax(num(t230900), (num(get(B13_96366, NM(460), SITE(144966))) * 1.25)); }) * 1.12) * num(k_96365)); add(Value(t230902), ({ const Value t230901 = get(get(p_96364, NM(150), SITE(144967)), NM(1141), SITE(144968)); !t230901.none() ? t230901 : Value(0.0); })); }), Value(0.15));
Value id_96369 = ({ Value t230903 = add(get(g_96361, NM(153), SITE(144969)), TX(147)); add(t230903, get(b_96363, NM(387), SITE(144970))); });
(void)({ const Value t230904[] = {id_96369, get(b_96363, NM(122), SITE(144971)), get(b_96363, NM(146), SITE(144972)), Value((half6_96367 * 2.0)), up6_96368, Value(0.3), Value(function(w16355, "", 0, {K_96334, p_96364, b_96363, id_96369, g_96361, self}, 2))}; call(add10_96342, undefined, t230904, uint32_t(7)); });
}
}
if (truthy(get(g_96361, NM(1694), SITE(144973)))) {
{
Value m3_96370 = get(g_96361, NM(1694), SITE(144974)); Value id_96371 = add(get(g_96361, NM(153), SITE(144975)), TX(13548));
(void)({ const Value t230905[] = {id_96371, get(m3_96370, NM(122), SITE(144976)), get(m3_96370, NM(146), SITE(144977)), Value(2.2), Value(2.3), Value(0.2), Value(function(w16356, "", 0, {K_96334, m3_96370, id_96371, self}, 2))}; call(add10_96342, undefined, t230905, uint32_t(7)); });
}
}
Value e_96362 = ({ const Value t230906 = w_96340; ({ const Value t230907[] = {Value(({ Value t230908 = get(g_96361, NM(78), SITE(144978)); (num(t230908) - G.SIGN2_1601); }))}; invoke(t230906, NM(154), SITE(144979), t230907, uint32_t(1)); }); });
(void)({ const Value t230909[] = {add(get(g_96361, NM(153), SITE(144980)), TX(13549)), Value(({ Value t230910 = get(g_96361, NM(78), SITE(144981)); (num(t230910) - G.SIGN2_1601); })), Value(((30.0 - num(({ const Value t230911 = get(e_96362, NM(376), SITE(144982)); !t230911.none() ? t230911 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w16357, "", 0, {K_96334, g_96361}, 2)), Value(true)}; call(add10_96342, undefined, t230909, uint32_t(8)); });
}
}
for (Walk t230912(get(self, NM(730), SITE(144983))); t230912.next();) { const Value t230913 = listOf(t230912.now()); Value k_96372 = element(t230913, 0.0); Value q2_96373 = element(t230913, 1.0);
if (({ Value t230914 = get(q2_96373, NM(581), SITE(144984)); !equal(t230914, get(self, NM(153), SITE(144985))); })) {
(void)({ const Value t230915 = self; ({ const Value t230916[] = {k_96372}; invoke(t230915, NM(1060), SITE(144986), t230916, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_96341, SITE(144987)))) {
return Value(0.0);
}
Value due2_96343 = ({ const Value t230919 = ({ const Value t230917 = l_96341; ({ const Value t230918[] = {Value(function(w16358, "", 1, {}, 2))}; invoke(t230917, NM(53), SITE(144988), t230918, uint32_t(1)); }); }); ({ const Value t230920[] = {Value(function(w16359, "", 2, {}, 2))}; invoke(t230919, NM(68), SITE(144989), t230920, uint32_t(1)); }); });
double n3_96344 = 0.0;
for (Walk t230921(due2_96343); t230921.next();) { Value q2_96377 = t230921.now();
{
if (({ double t230923 = ({ const double t230922 = n3_96344; n3_96344 = (t230922 + 1.0); t230922; }); (t230923 >= G.BUDGET_4439); })) {
break;
}
(void)({ const Value t230924 = self; ({ const Value t230925[] = {K_96334, q2_96377}; invoke(t230924, NM(302), SITE(144990), t230925, uint32_t(2)); }); });
}
}
const Value t230926 = self; needObject(t230926); Value gl_96345 = get(t230926, NM(344), SITE(144991)); Value d_96346 = get(t230926, NM(253), SITE(144992));
(void)({ const Value t230927 = l_96341; set(self, NM(585), t230927, SITE(144993)); t230927; });
(void)({ const Value t230928 = gl_96345; ({ const Value t230929[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t230928, NM(206), SITE(144994), t230929, uint32_t(2)); }); });
(void)({ const Value t230930 = gl_96345; ({ const Value t230931[] = {TX(13550), listed({Value(0.0), Value(1.0), Value((G.FAR10_4440 * 1.25)), Value(0.0)})}; invoke(t230930, NM(206), SITE(144995), t230931, uint32_t(2)); }); });
(void)({ const Value t230932 = l_96341; ({ const Value t230933[] = {Value(function(w16360, "", 2, {}, 2))}; invoke(t230932, NM(68), SITE(144996), t230933, uint32_t(1)); }); });
for (Walk t230934(l_96341); t230934.next();) { Value q2_96380 = t230934.now();
{
if (!truthy(get(q2_96380, NM(160), SITE(144997)))) {
continue;
}
double S37_96381 = ({ Value t230935 = get(get(q2_96380, NM(160), SITE(144998)), NM(4), SITE(144999)); (num(t230935) / num(get(q2_96380, NM(1341), SITE(145000)))); }); double x02_96382 = ((-S37_96381) / 2.0); double x12_96383 = (S37_96381 / 2.0); double y02_96384 = (-num(get(q2_96380, NM(3365), SITE(145001)))); double y12_96385 = (S37_96381 - num(get(q2_96380, NM(3365), SITE(145002)))); double x_96386 = ({ Value t230936 = get(q2_96380, NM(7), SITE(145003)); (num(t230936) - num(element(eye4_96339, 0.0))); }); double y_96387 = ({ Value t230937 = get(q2_96380, NM(8), SITE(145004)); (num(t230937) - num(element(eye4_96339, 1.0))); }); double z_96388 = ({ Value t230938 = get(q2_96380, NM(4), SITE(145005)); (num(t230938) - num(element(eye4_96339, 2.0))); }); double a2_96389 = ({ const double t230939 = Jhypot(x_96386, z_96388); truthy(t230939) ? t230939 : 1.0; }); double cx_96390 = ((-z_96388) / a2_96389); double cz_96391 = (x_96386 / a2_96389);
double j_96392 = 0.0;
for (Walk t230940(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t230940.next();) { const Value t230941 = listOf(t230940.now()); Value u_96393 = element(t230941, 0.0); Value v_96394 = element(t230941, 1.0);
{
double X_96395 = (truthy(u_96393) ? x12_96383 : x02_96382);
(void)({ const double t230943 = (x_96386 + (cx_96390 * X_96395)); put(d_96346, Value(({ const double t230942 = j_96392; j_96392 = (t230942 + 1.0); t230942; })), Value(t230943)); t230943; });
(void)({ double t230946 = ({ const double t230944 = j_96392; j_96392 = (t230944 + 1.0); t230944; }); ({ const double t230945 = (y_96387 + (truthy(v_96394) ? y02_96384 : y12_96385)); put(d_96346, Value(t230946), Value(t230945)); t230945; }); });
(void)({ const double t230948 = (z_96388 + (cz_96391 * X_96395)); put(d_96346, Value(({ const double t230947 = j_96392; j_96392 = (t230947 + 1.0); t230947; })), Value(t230948)); t230948; });
(void)({ const Value t230950 = u_96393; put(d_96346, Value(({ const double t230949 = j_96392; j_96392 = (t230949 + 1.0); t230949; })), t230950); t230950; });
(void)({ const Value t230952 = v_96394; put(d_96346, Value(({ const double t230951 = j_96392; j_96392 = (t230951 + 1.0); t230951; })), t230952); t230952; });
}
}
(void)({ const Value t230953 = gl_96345; ({ const Value t230954[] = {get(q2_96380, NM(160), SITE(145006))}; invoke(t230953, NM(1066), SITE(145007), t230954, uint32_t(1)); }); });
(void)({ const Value t230955 = gl_96345; ({ const Value t230956[] = {TX(2512), d_96346, Value(30.0)}; invoke(t230955, NM(945), SITE(145008), t230956, uint32_t(3)); }); });
}
}
(void)({ const Value t230957 = gl_96345; ({ const Value t230958[] = {TX(13550), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t230957, NM(206), SITE(145009), t230958, uint32_t(2)); }); });
return lengthOf(l_96341, SITE(145010));
}
// side7 137875
Value f16379(double a2_96528, double b_96529, Value y03_96530, Value y13_96531, Value c2_96532, Value q2_96533, double o_96534, Value k_96514, Value L3_96499, double near13_96507, Value W9_96510, Value C6_96504, Value U2_96502, Value V5_96503) { if (missing(q2_96533)) q2_96533 = k_96514; if (missing(o_96534)) o_96534 = 0.0; 
return ({ const Value t231257 = L3_96499; ({ const Value t231258[] = {f16378(a2_96528, y03_96530, Value((near13_96507 * num(add(W9_96510, Value(o_96534))))), C6_96504, U2_96502, V5_96503), f16378(b_96529, y03_96530, Value((near13_96507 * num(add(W9_96510, Value(o_96534))))), C6_96504, U2_96502, V5_96503), f16378(b_96529, y13_96531, Value((near13_96507 * num(add(W9_96510, Value(o_96534))))), C6_96504, U2_96502, V5_96503), f16378(a2_96528, y13_96531, Value((near13_96507 * num(add(W9_96510, Value(o_96534))))), C6_96504, U2_96502, V5_96503), c2_96532, q2_96533}; invoke(t231257, NM(1665), SITE(145254), t231258, uint32_t(6)); }); });
}
// function 140264
Value w16546(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_97576 = c.fn->held_()[0];  Value q2_97581 = c[0]; Value i_97582 = c[1]; 
return ({ const Value t233936[] = {q2_97581, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_97582), ({ const Value t233937[] = {({ const Value t233938 = get(here3_97576, NM(998), SITE(147549)); truthy(t233938) ? t233938 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t233937, uint32_t(3)); })}; call(G.mix3_257, undefined, t233936, uint32_t(3)); });
}
// door 141594
Value w16702(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98517 = c[0]; 
(void)({ const Value t236451 = D10_98517; ({ const Value t236452[] = {({ const Value t236453 = D10_98517; ({ const Value t236454[] = {Value(0.0), Value(60.0)}; invoke(t236453, NM(1208), SITE(149532), t236454, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.74)}), listed({Value(0.6), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.04)})})}; invoke(t236451, NM(271), SITE(149533), t236452, uint32_t(2)); }); });
(void)({ const Value t236455 = D10_98517; ({ const Value t236456[] = {TX(13625), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t236455, NM(208), SITE(149534), t236456, uint32_t(2)); }); });
(void)({ const Value t236457 = D10_98517; ({ const Value t236458[] = {TX(13626), Value(0.4), TX(260), Value(0.7)}; invoke(t236457, NM(210), SITE(149535), t236458, uint32_t(4)); }); });
(void)({ const Value t236459 = D10_98517; ({ const Value t236460[] = {({ const Value t236461 = D10_98517; ({ const Value t236462[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t236461, NM(84), SITE(149536), t236462, uint32_t(5)); }); }), TX(260)}; invoke(t236459, NM(208), SITE(149537), t236460, uint32_t(2)); }); });
(void)({ const Value t236463 = D10_98517; ({ const Value t236464[] = {({ const Value t236465 = D10_98517; ({ const Value t236466[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t236465, NM(84), SITE(149538), t236466, uint32_t(5)); }); }), TX(2636), Value(1.0), Value(1.3)}; invoke(t236463, NM(208), SITE(149539), t236464, uint32_t(4)); }); });
Value I2_98518 = TX(13627);
(void)({ const Value t236467 = D10_98517; ({ const Value t236468[] = {I2_98518, Value(0.4), TX(260), Value(0.6)}; invoke(t236467, NM(48), SITE(149540), t236468, uint32_t(4)); }); });
(void)({ const Value t236469 = D10_98517; ({ const Value t236470[] = {I2_98518, listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t236469, NM(271), SITE(149541), t236470, uint32_t(2)); }); });
(void)({ const Value t236471 = D10_98517; ({ const Value t236472[] = {TX(13628), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t236471, NM(208), SITE(149542), t236472, uint32_t(4)); }); });
(void)({ const Value t236473 = D10_98517; ({ const Value t236474[] = {TX(13629), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t236473, NM(210), SITE(149543), t236474, uint32_t(5)); }); });
(void)({ const Value t236475 = D10_98517; ({ const Value t236476[] = {TX(13630), Value(0.5), TX(260), Value(0.6)}; invoke(t236475, NM(210), SITE(149544), t236476, uint32_t(4)); }); });
(void)({ const Value t236477[] = {D10_98517, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4590, undefined, t236477, uint32_t(5)); });
return undefined;
}
// worn 143052
Value w16798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 143235
Value w16822(const Call& c) { (void)c;   Box* q2_98915 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_98914 = c.fn->held_()[1]; const Value C6_98917 = c.fn->held_()[2]; const double mid5_98919 = num(c.fn->held_()[3]);  Value c2_98959 = c[0]; 
return Value(((equal(get(c2_98959, NM(87), SITE(150955)), TX(5186)) && ({ Value t238740 = ({ Value t238739 = get(q2_98915->v, NM(775), SITE(150956)); add(t238739, Value(({ double t238738 = ({ Value t238737 = get(c2_98959, NM(165), SITE(150957)); (num(t238737) - num(get(c2_98959, NM(8), SITE(150958)))); }); (t238738 * num(get(q2_98915->v, NM(87), SITE(150959)))); }))); }); less(t238740, Value((num(get(box10_98914, NM(209), SITE(150960))) - 124.0)), 1); })) && (equal(get(C6_98917, NM(123), SITE(150969)), TX(9)) ? ({ double t238743 = (mid5_98919 + ({ double t238742 = ({ Value t238741 = get(c2_98959, NM(7), SITE(150961)); (num(t238741) - num(get(c2_98959, NM(165), SITE(150962)))); }); (t238742 * num(get(q2_98915->v, NM(87), SITE(150963)))); })); (t238743 < (num(get(box10_98914, NM(4), SITE(150964))) * 0.44)); }) : ({ double t238746 = (mid5_98919 + ({ Value t238745 = ({ Value t238744 = get(c2_98959, NM(7), SITE(150965)); add(t238744, get(c2_98959, NM(165), SITE(150966))); }); (num(t238745) * num(get(q2_98915->v, NM(87), SITE(150967)))); })); (t238746 > (num(get(box10_98914, NM(4), SITE(150968))) * 0.56)); }))));
}
// kneel 144111
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value o_99268 = c[0]; Value u_99269 = c[1]; 
(void)({ const Value t239250[] = {o_99268, Value(0.5), Value(16.0), Value(24.0), TX(13871), TX(230)}; call(G.pose2_4701, undefined, t239250, uint32_t(6)); });
(void)({ const double t239251 = 0.28; put(o_99268, Value(3.0), Value(t239251)); t239251; });
(void)({ const double t239252 = (-0.3); put(o_99268, Value(6.0), Value(t239252)); t239252; });
(void)({ const double t239253 = 0.165; put(o_99268, Value(7.0), Value(t239253)); t239253; });
(void)({ const double t239254 = ((-62.0) * G.D6_4662); put(o_99268, Value(8.0), Value(t239254)); t239254; });
(void)({ const Value t239255 = o_99268; const Value t239256 = Value(11.0); const Value t239257 = element(t239255, t239256); const Value t239258 = add(t239257, Value((0.05 * std::sin((num(u_99269) * 2.2))))); put(t239255, t239256, t239258); t239258; });
return undefined;
}
// on 146635
Value w17062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(160), SITE(154136)), Value(0.0), 3));
}
// strip5 146979
Value w17082(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_100562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_100558 = c.fn->held_()[1]; const Value A3_100553 = c.fn->held_()[2]; const Value q2_100554 = c.fn->held_()[3]; const Value e_100559 = c.fn->held_()[4];  Value x02_100567 = c[0]; Value z0_100568 = c[1]; Value x12_100569 = c[2]; Value z1_100570 = c[3]; Value w_100571 = c[4]; Value c2_100572 = c[5]; Value a2_100573 = c[6]; 
if (({ Value t243288 = add(j_100562->v, Value(54.0)); less(t243288, lengthOf(l_100558, SITE(154725)), 1); })) {
return undefined;
}
double n3_100574 = ({ const double t243290 = ({ double t243289 = (num(x12_100569) - num(x02_100567)); Jhypot(t243289, (num(z1_100570) - num(z0_100568))); }); truthy(t243290) ? t243290 : 1.0; }); double ox_100575 = (((-(num(z1_100570) - num(z0_100568))) / n3_100574) * num(w_100571)); double oz_100576 = (((num(x12_100569) - num(x02_100567)) / n3_100574) * num(w_100571)); Value p_100577 = listed({({ const Value t243291 = self; ({ const Value t243292[] = {A3_100553, q2_100554, Value((num(x02_100567) - ox_100575)), Value((num(z0_100568) - oz_100576)), Value(0.022)}; invoke(t243291, NM(54), SITE(154726), t243292, uint32_t(5)); }); }), ({ const Value t243293 = self; ({ const Value t243294[] = {A3_100553, q2_100554, Value((num(x12_100569) - ox_100575)), Value((num(z1_100570) - oz_100576)), Value(0.022)}; invoke(t243293, NM(54), SITE(154727), t243294, uint32_t(5)); }); }), ({ const Value t243295 = self; ({ const Value t243296[] = {A3_100553, q2_100554, add(x12_100569, Value(ox_100575)), add(z1_100570, Value(oz_100576)), Value(0.022)}; invoke(t243295, NM(54), SITE(154728), t243296, uint32_t(5)); }); }), ({ const Value t243297 = self; ({ const Value t243298[] = {A3_100553, q2_100554, add(x02_100567, Value(ox_100575)), add(z0_100568, Value(oz_100576)), Value(0.022)}; invoke(t243297, NM(54), SITE(154729), t243298, uint32_t(5)); }); })});
for (Walk t243299(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t243299.next();) { const Value t243300 = listOf(t243299.now()); Value i_100578 = element(t243300, 0.0); Value v_100579 = element(t243300, 1.0);
{
(void)({ double t243304 = ({ const double t243302 = num(j_100562->v); j_100562->v = Value((t243302 + 1.0)); t243302; }); ({ const double t243303 = ({ Value t243301 = element(element(p_100577, i_100578), 0.0); (num(t243301) - num(element(e_100559, 0.0))); }); put(l_100558, Value(t243304), Value(t243303)); t243303; }); });
(void)({ double t243308 = ({ const double t243306 = num(j_100562->v); j_100562->v = Value((t243306 + 1.0)); t243306; }); ({ const double t243307 = ({ Value t243305 = element(element(p_100577, i_100578), 1.0); (num(t243305) - num(element(e_100559, 1.0))); }); put(l_100558, Value(t243308), Value(t243307)); t243307; }); });
(void)({ double t243312 = ({ const double t243310 = num(j_100562->v); j_100562->v = Value((t243310 + 1.0)); t243310; }); ({ const double t243311 = ({ Value t243309 = element(element(p_100577, i_100578), 2.0); (num(t243309) - num(element(e_100559, 2.0))); }); put(l_100558, Value(t243312), Value(t243311)); t243311; }); });
(void)({ const double t243314 = 0.0; put(l_100558, Value(({ const double t243313 = num(j_100562->v); j_100562->v = Value((t243313 + 1.0)); t243313; })), Value(t243314)); t243314; });
(void)({ const Value t243316 = v_100579; put(l_100558, Value(({ const double t243315 = num(j_100562->v); j_100562->v = Value((t243315 + 1.0)); t243315; })), t243316); t243316; });
(void)({ double t243319 = ({ const double t243317 = num(j_100562->v); j_100562->v = Value((t243317 + 1.0)); t243317; }); ({ const Value t243318 = element(c2_100572, 0.0); put(l_100558, Value(t243319), t243318); t243318; }); });
(void)({ double t243322 = ({ const double t243320 = num(j_100562->v); j_100562->v = Value((t243320 + 1.0)); t243320; }); ({ const Value t243321 = element(c2_100572, 1.0); put(l_100558, Value(t243322), t243321); t243321; }); });
(void)({ double t243325 = ({ const double t243323 = num(j_100562->v); j_100562->v = Value((t243323 + 1.0)); t243323; }); ({ const Value t243324 = element(c2_100572, 2.0); put(l_100558, Value(t243325), t243324); t243324; }); });
(void)({ const Value t243327 = a2_100573; put(l_100558, Value(({ const double t243326 = num(j_100562->v); j_100562->v = Value((t243326 + 1.0)); t243326; })), t243327); t243327; });
}
}
return undefined;
}
// X 147811
double f17167(Value m3_101073, double eye4_101035, double k_101034) { 
return ((num(m3_101073) - eye4_101035) * k_101034);
}
Value w17167(const Call& c) { (void)c; const double eye4_101035 = num(c.fn->held_()[0]); const double k_101034 = num(c.fn->held_()[1]); return Value(f17167(c[0], eye4_101035, k_101034)); }
// gate3 147878
Value f17170(Value m3_101090, Value c2_101091, Value name_101092, Value dash_101093, Value X_101036, Value w_101003, Value x_101002, Value sky2_101024, Value ve_101040, double foot8_101078, Value wide4_101010, Value h4_101004, Value lane3_101038, Value f3_101009, Value t_100999, double eye4_101035, double k_101034) { Globals& G = *now_; 
double p_101094 = f17167(m3_101090, eye4_101035, k_101034);
if (((p_101094 < (-60.0)) || less(Value(p_101094), add(w_101003, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t244964 = c2_101091; set(x_101002, NM(185), t244964, SITE(156396)); t244964; });
(void)({ const double t244965 = 1.5; set(x_101002, NM(189), Value(t244965), SITE(156397)); t244965; });
(void)({ const Value t244966 = x_101002; ({ const Value t244967[] = {({ const Value t244968 = dash_101093; truthy(t244968) ? t244968 : Value(array()); })}; invoke(t244966, NM(712), SITE(156398), t244967, uint32_t(1)); }); });
(void)({ const Value t244969 = x_101002; invoke(t244969, NM(186), SITE(156399), nullptr, uint32_t(0)); });
(void)({ const Value t244970 = x_101002; ({ const Value t244971[] = {Value(p_101094), sky2_101024}; invoke(t244970, NM(193), SITE(156400), t244971, uint32_t(2)); }); });
(void)({ const Value t244972 = x_101002; ({ const Value t244973[] = {Value(p_101094), (truthy(ve_101040) ? Value(foot8_101078) : (truthy(wide4_101010) ? Value(Jmin(num(h4_101004), num(add(element(lane3_101038, 1.0), Value(24.0))))) : h4_101004))}; invoke(t244972, NM(192), SITE(156401), t244973, uint32_t(2)); }); });
(void)({ const Value t244974 = x_101002; invoke(t244974, NM(190), SITE(156402), nullptr, uint32_t(0)); });
(void)({ const Value t244975 = x_101002; ({ const Value t244976[] = {Value(array())}; invoke(t244975, NM(712), SITE(156403), t244976, uint32_t(1)); }); });
if (truthy(({ const Value t244979 = ({ const Value t244977 = wide4_101010; !truthy(t244977) ? t244977 : Value((((p_101094 + 5.0) < (num(get(f3_101009, NM(3640), SITE(156404))) - 8.0)) || ((p_101094 + 40.0) > ((num(w_101003) - num(get(f3_101009, NM(3641), SITE(156405)))) + 8.0)))); }); truthy(t244979) ? t244979 : Value(((!truthy(m3_101090) && equal(get(t_100999, NM(1822), SITE(156406)), Value(0.0))) && ({ Value t244978 = get(t_100999, NM(2466), SITE(156407)); !equal(t244978, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t244981 = ({ const Value t244980[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244980, uint32_t(2)); }); set(x_101002, NM(26), t244981, SITE(156408)); t244981; });
if (truthy(ve_101040)) {
(void)({ const Value t244982 = ve_101040; ({ const Value t244983[] = {x_101002, name_101092, Value((p_101094 + 5.0)), add(sky2_101024, Value(10.0)), get(G.C_30, NM(39), SITE(156409))}; invoke(t244982, NM(39), SITE(156410), t244983, uint32_t(5)); }); });
} else {
{
(void)({ const Value t244984 = get(G.C_30, NM(576), SITE(156411)); set(x_101002, NM(27), t244984, SITE(156412)); t244984; });
(void)({ const Value t244985 = x_101002; ({ const Value t244986[] = {name_101092, Value((p_101094 + 5.0)), add(sky2_101024, Value(10.0))}; invoke(t244985, NM(33), SITE(156413), t244986, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148969
Value w17295(const Call& c) { (void)c;   const Value d_101469 = c.fn->held_()[0];  Value p_101471 = c[0]; 
return Value(less(p_101471, d_101469, 3));
}
// add 149044
Value w17300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101490 = c[0]; Value v_101491 = c[1]; Value most2_101492 = c[2]; 
while ((less(lengthOf(get(self, NM(210), SITE(157458)), SITE(157459)), most2_101492, 0) && less(t_101490, Value(({ Value t246027 = lengthOf(get(self, NM(210), SITE(157460)), SITE(157461)); (num(t246027) / num(get(self, NM(1544), SITE(157462)))); })), 3))) {
{
double w_101493 = ({ Value t246028 = lengthOf(get(self, NM(210), SITE(157463)), SITE(157464)); (num(t246028) / num(get(self, NM(1544), SITE(157465)))); }); double f3_101494 = (((equal(get(self, NM(160), SITE(157468)), null) || less(t_101490, get(self, NM(160), SITE(157469)), 2)) || less(get(self, NM(160), SITE(157470)), Value(w_101493), 1)) ? 1.0 : ({ double t246029 = (w_101493 - num(get(self, NM(160), SITE(157466)))); (t246029 / (num(t_101490) - num(get(self, NM(160), SITE(157467))))); }));
(void)({ const Value t246030 = get(self, NM(210), SITE(157471)); ({ const Value t246031[] = {Value(num(({ const Value t246033 = (equal(get(self, NM(160), SITE(157474)), null) ? v_101491 : ({ Value t246032 = get(self, NM(194), SITE(157472)); add(t246032, Value(((num(v_101491) - num(get(self, NM(194), SITE(157473)))) * f3_101494))); })); ({ const Value t246034[] = {get(self, NM(2612), SITE(157475))}; invoke(t246033, NM(201), SITE(157476), t246034, uint32_t(1)); }); })))}; invoke(t246030, NM(2), SITE(157477), t246031, uint32_t(1)); }); });
}
}
(void)({ const Value t246035 = t_101490; set(self, NM(160), t246035, SITE(157478)); t246035; });
(void)({ const Value t246036 = v_101491; set(self, NM(194), t246036, SITE(157479)); t246036; });
return undefined;
}
// smile 149223
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246129 = G.SMILE_4832; ({ const Value t246130[] = {({ const Value t246131[] = {get(self, NM(1075), SITE(157572))}; call(G.bodyOf_119, undefined, t246131, uint32_t(1)); })}; invoke(t246129, NM(58), SITE(157573), t246130, uint32_t(1)); }); });
}
// F7 149963
Value f17391(Value type_101762, double f3_101763, Value c2_101745) { 
Value b2_101764 = ({ const Value t247308 = c2_101745; invoke(t247308, NM(3755), SITE(158683), nullptr, uint32_t(0)); });
(void)({ const Value t247309 = type_101762; set(b2_101764, NM(128), t247309, SITE(158684)); t247309; });
(void)({ const double t247310 = f3_101763; set(get(b2_101764, NM(3756), SITE(158685)), NM(532), Value(t247310), SITE(158686)); t247310; });
return b2_101764;
}
// function 150220
Value w17449(const Call& c) { Globals& G = *now_; (void)c;     Value e_101874 = c[0]; 
return Value(({ double t247879 = ({ Value t247876 = ({ const Value t247874[] = {e_101874, TX(6972)}; call(G.at13_4849, undefined, t247874, uint32_t(2)); }); (num(t247876) * num(({ Value t247875 = get(e_101874, NM(357), SITE(159099)); add(t247875, Value((0.5 * num(get(e_101874, NM(3775), SITE(159100)))))); }))); }); (t247879 * num(({ const Value t247877 = e_101874; ({ const Value t247878[] = {Value(95.0), Value(215.0)}; invoke(t247877, NM(427), SITE(159101), t247878, uint32_t(2)); }); }))); }));
}
// function 150413
Value w17622(const Call& c) { (void)c;     Value e_102050 = c[0]; 
return Value(1.0);
}
// function 150542
Value w17699(const Call& c) { (void)c;     Value e_102132 = c[0]; 
return Value((({ double t249501 = ({ Value t249498 = ({ const Value t249494 = e_102132; ({ const Value t249495[] = {TX(115), TX(232), TX(1999), TX(1951)}; invoke(t249494, NM(54), SITE(159876), t249495, uint32_t(4)); }); }); (num(t249498) * num(add(({ const Value t249496 = e_102132; ({ const Value t249497[] = {Value((-6.0)), Value(0.0)}; invoke(t249496, NM(410), SITE(159877), t249497, uint32_t(2)); }); }), Value(0.3)))); }); (t249501 * num(({ const Value t249499 = e_102132; ({ const Value t249500[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t249499, NM(427), SITE(159878), t249500, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150553
Value w17710(const Call& c) { (void)c;     Value e_102143 = c[0]; 
return Value(({ Value t249564 = ({ double t249560 = (0.25 * num(({ const Value t249556 = e_102143; ({ const Value t249557[] = {TX(232), TX(1899), TX(79)}; invoke(t249556, NM(54), SITE(159914), t249557, uint32_t(3)); }); }))); add(Value(t249560), ({ const Value t249558 = e_102143; ({ const Value t249559[] = {Value(1500.0)}; invoke(t249558, NM(224), SITE(159915), t249559, uint32_t(1)); }); })); }); (num(t249564) * ({ double t249563 = ({ double t249561 = (num(get(e_102143, NM(3774), SITE(159916))) * 1.8); (t249561 + (0.35 * num(get(e_102143, NM(298), SITE(159917))))); }); (t249563 + ({ double t249562 = (equal(get(e_102143, NM(79), SITE(159918)), TX(2493)) ? 0.4 : 0.12); (t249562 * num(get(e_102143, NM(357), SITE(159919)))); })); })); }));
}
// function 150609
Value w17772(const Call& c) { (void)c;     Value e_102205 = c[0]; 
return Value(({ Value t249993 = ({ const Value t249991 = e_102205; ({ const Value t249992[] = {TX(251)}; invoke(t249991, NM(54), SITE(160158), t249992, uint32_t(1)); }); }); (num(t249993) * (equal(get(e_102205, NM(409), SITE(160159)), TX(2177)) ? 0.35 : 1.0)); }));
}
// takes 150812
Value w17802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102282 = c[0]; 
return ({ const Value t250394 = get(self, NM(150), SITE(160491)); ({ const Value t250395[] = {({ const Value t250396 = get(element(element(G.VOX_4875, v_102282), 7.0), NM(600), SITE(160492)); truthy(t250396) ? t250396 : v_102282; })}; invoke(t250394, NM(2892), SITE(160493), t250395, uint32_t(1)); }); });
}
// set 151346
Value w17874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251332 = c[0]; if (t251332.undef()) t251332 = Value(object()); const Value t251333 = t251332; needObject(t251333); Value music_102557 = get(t251333, NM(2402), SITE(161405)); Value world_102558 = get(t251333, NM(157), SITE(161406)); Value mic_102559 = get(t251333, NM(884), SITE(161407)); Value volume_102560 = get(t251333, NM(2400), SITE(161408)); 
if (!looseEqual(music_102557, null)) {
(void)({ const Value t251335 = ({ const Value t251334[] = {Value(num(music_102557)), Value(0.0), Value(2.0)}; call(G.lim5_4881, undefined, t251334, uint32_t(3)); }); set(self, NM(2402), t251335, SITE(161409)); t251335; });
}
if (!looseEqual(world_102558, null)) {
(void)({ const Value t251337 = ({ const Value t251336[] = {Value(num(world_102558)), Value(0.0), Value(1.6)}; call(G.lim5_4881, undefined, t251336, uint32_t(3)); }); set(self, NM(157), t251337, SITE(161410)); t251337; });
}
if (!looseEqual(volume_102560, null)) {
(void)({ const Value t251339 = ({ const Value t251338[] = {Value(num(volume_102560)), Value(0.0), Value(1.6)}; call(G.lim5_4881, undefined, t251338, uint32_t(3)); }); set(self, NM(2400), t251339, SITE(161411)); t251339; });
}
if (!looseEqual(mic_102559, null)) {
(void)({ const double t251340 = double(i32(num(mic_102559)) | i32(0.0)); set(self, NM(884), Value(t251340), SITE(161412)); t251340; });
}
if (!truthy(get(self, NM(2402), SITE(161413)))) {
(void)({ const Value t251341 = self; ({ const Value t251342[] = {Value(0.2)}; invoke(t251341, NM(3822), SITE(161414), t251342, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(157), SITE(161415)))) {
{
for (Walk t251343(({ Arr* t251344 = array(1); spread(t251344, get(self, NM(1399), SITE(161416))); Value{t251344}; })); t251343.next();) { Value v_102561 = t251343.now();
(void)({ const Value t251345 = self; ({ const Value t251346[] = {v_102561, Value(0.15)}; invoke(t251345, NM(1060), SITE(161417), t251346, uint32_t(2)); }); });
}
(void)({ const Value t251347 = Value(array()); set(self, NM(479), t251347, SITE(161418)); t251347; });
}
}
return undefined;
}
// G17 152556
Value f17997(Value v_103085, Value c2_103077) { 
Value g_103086 = ({ const Value t253224 = c2_103077; invoke(t253224, NM(3754), SITE(163221), nullptr, uint32_t(0)); });
(void)({ const Value t253225 = v_103085; set(get(g_103086, NM(793), SITE(163222)), NM(532), t253225, SITE(163223)); t253225; });
return g_103086;
}
// floor 154553
Value w18234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_104071 = c[0]; Value y12_104072 = c[1]; 
const Value t256210 = get(self, NM(1133), SITE(165712)); needObject(t256210); Value c2_104073 = get(t256210, NM(167), SITE(165713)); Value box10_104074 = get(t256210, NM(84), SITE(165714)); Value L3_104075 = get(t256210, NM(198), SITE(165715)); Value here3_104076 = get(t256210, NM(158), SITE(165716));
(void)({ Value t256212 = get(self, NM(1133), SITE(165717)); ({ const Value t256211 = listed({add(y02_104071, Value(3.0)), y12_104072}); set(t256212, NM(455), t256211, SITE(165718)); t256211; }); });
(void)({ const Value t256214 = ({ const Value t256213[] = {get(self, NM(1345), SITE(165719))}; call(G.css2_1915, undefined, t256213, uint32_t(1)); }); set(c2_104073, NM(27), t256214, SITE(165720)); t256214; });
(void)({ const Value t256215 = c2_104073; ({ const Value t256216[] = {get(box10_104074, NM(7), SITE(165721)), y02_104071, get(box10_104074, NM(4), SITE(165722)), Value((num(y12_104072) - num(y02_104071)))}; invoke(t256215, NM(46), SITE(165723), t256216, uint32_t(4)); }); });
(void)({ const Value t256217 = self; ({ const Value t256218[] = {y02_104071, y12_104072}; invoke(t256217, NM(99), SITE(165724), t256218, uint32_t(2)); }); });
if (less(get(here3_104076, NM(525), SITE(165725)), Value(0.04), 1)) {
{
Value g_104077 = ({ const Value t256219 = c2_104073; ({ const Value t256220[] = {Value(0.0), y02_104071, Value(0.0), y12_104072}; invoke(t256219, NM(300), SITE(165726), t256220, uint32_t(4)); }); }); Value s2_104078 = ({ const Value t256221[] = {get(L3_104075, NM(308), SITE(165727)), G.WHITE32_4939, Value((0.15 * num(get(L3_104075, NM(298), SITE(165728)))))}; call(G.mixc2_1916, undefined, t256221, uint32_t(3)); }); double a2_104079 = ({ Value t256222 = get(here3_104076, NM(525), SITE(165729)); (num(t256222) * (1.0 - num(get(here3_104076, NM(1310), SITE(165730))))); });
(void)({ const Value t256223 = g_104077; ({ const Value t256224[] = {Value(0.0), ({ const Value t256225[] = {s2_104078, Value((0.34 * a2_104079))}; call(G.css2_1915, undefined, t256225, uint32_t(2)); })}; invoke(t256223, NM(45), SITE(165731), t256224, uint32_t(2)); }); });
(void)({ const Value t256226 = g_104077; ({ const Value t256227[] = {Value(1.0), ({ const Value t256228[] = {({ const Value t256229[] = {get(L3_104075, NM(13), SITE(165732)), get(L3_104075, NM(79), SITE(165733)), Value(0.4)}; call(G.mixc2_1916, undefined, t256229, uint32_t(3)); }), Value((0.22 * a2_104079))}; call(G.css2_1915, undefined, t256228, uint32_t(2)); })}; invoke(t256226, NM(45), SITE(165734), t256227, uint32_t(2)); }); });
(void)({ const Value t256230 = g_104077; set(c2_104073, NM(27), t256230, SITE(165735)); t256230; });
(void)({ const Value t256231 = c2_104073; ({ const Value t256232[] = {get(box10_104074, NM(7), SITE(165736)), y02_104071, get(box10_104074, NM(4), SITE(165737)), Value((num(y12_104072) - num(y02_104071)))}; invoke(t256231, NM(46), SITE(165738), t256232, uint32_t(4)); }); });
}
}
if (less(get(here3_104076, NM(824), SITE(165739)), Value(0.03), 1)) {
{
(void)({ const Value t256236 = ({ const Value t256233[] = {({ const Value t256234 = L3_104075; ({ const Value t256235[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t256234, NM(302), SITE(165740), t256235, uint32_t(1)); }); }), Value((0.4 * num(get(here3_104076, NM(824), SITE(165741)))))}; call(G.css2_1915, undefined, t256233, uint32_t(2)); }); set(c2_104073, NM(27), t256236, SITE(165742)); t256236; });
(void)({ const Value t256237 = c2_104073; ({ const Value t256238[] = {get(box10_104074, NM(7), SITE(165743)), y02_104071, get(box10_104074, NM(4), SITE(165744)), Value((num(y12_104072) - num(y02_104071)))}; invoke(t256237, NM(46), SITE(165745), t256238, uint32_t(4)); }); });
}
}
return undefined;
}
// PY 154724
double f18257(Value y_104244, Value d_104245, Value foot8_104201, double lift6_104215, Value sc_104217, Value m3_104203) { Globals& G = *now_; 
return ({ double t256661 = (num(foot8_104201) - ({ double t256660 = (lift6_104215 * num(d_104245)); (t256660 / num(add(Value(G.Z02_4946), d_104245))); })); (t256661 - (num(y_104244) * f18255(d_104245, m3_104203))); });
}
Value w18257(const Call& c) { (void)c; const Value foot8_104201 = c.fn->held_()[0]; const double lift6_104215 = num(c.fn->held_()[1]); const Value sc_104217 = c.fn->held_()[2]; const Value m3_104203 = c.fn->held_()[3]; return Value(f18257(c[0], c[1], foot8_104201, lift6_104215, sc_104217, m3_104203)); }
// tone3 154731
Value f18260(Value q2_104248, double e_104249, Value k_104250, Value t_104251, Value I2_104226, Value hz_104220, Value L3_104208, Value lit7_104211, double warm16_104223, Value cover3_104221, Value snow2_104214, Value here3_104209) { Globals& G = *now_; 
Value id_104252 = add(Value(({ double t256666 = ((({ double t256665 = ({ double t256664 = double(int32_t(u32(num(element(q2_104248, 0.0))) << (u32(16.0) & 31))); double(i32(t256664) | i32(double(int32_t(u32(num(element(q2_104248, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t256665) | i32(num(element(q2_104248, 2.0)))); }) * 32.0) + (e_104249 * 4.0)); (t256666 + (equal(k_104250, Value(2.0)) ? 2.0 : 0.0)); })), t_104251);
Value v_104253 = ({ const Value t256667 = I2_104226; ({ const Value t256668[] = {id_104252}; invoke(t256667, NM(203), SITE(166081), t256668, uint32_t(1)); }); });
if (({ Value t256669 = v_104253; equal(t256669, ({ 0.0; undefined; })); })) {
{
Value far8_104254 = f18258(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_104249), here3_104209); Value own9_104255 = (equal(k_104250, Value(2.0)) ? ({ const Value t256670[] = {({ const Value t256671 = L3_104208; ({ const Value t256672[] = {((less(element(q2_104248, 0.0), Value(200.0), 1) && less(element(q2_104248, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t256673[] = {q2_104248, Value(0.8)}; call(G.dim14_4947, undefined, t256673, uint32_t(2)); }))}; invoke(t256671, NM(302), SITE(166082), t256672, uint32_t(1)); }); }), q2_104248, lit7_104211}; call(G.mixc2_1916, undefined, t256670, uint32_t(3)); }) : ({ const Value t256674[] = {({ const Value t256675 = L3_104208; ({ const Value t256676[] = {q2_104248}; invoke(t256675, NM(302), SITE(166083), t256676, uint32_t(1)); }); }), q2_104248, Value((warm16_104223 * num(lit7_104211)))}; call(G.mixc2_1916, undefined, t256674, uint32_t(3)); }));
(void)({ const Value t256677 = I2_104226; ({ const Value t256678[] = {id_104252, (v_104253 = ({ const Value t256679[] = {({ const Value t256680[] = {(truthy(({ const Value t256682 = t_104251; !truthy(t256682) ? t256682 : Value(less(cover3_104221, Value(0.02), 1)); })) ? ({ const Value t256681[] = {own9_104255, snow2_104214, Value((0.88 * num(cover3_104221)))}; call(G.mixc2_1916, undefined, t256681, uint32_t(3)); }) : own9_104255), get(L3_104208, NM(308), SITE(166084)), Value((num(far8_104254) * (equal(k_104250, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1916, undefined, t256680, uint32_t(3)); })}; call(G.css2_1915, undefined, t256679, uint32_t(1)); }))}; invoke(t256677, NM(206), SITE(166085), t256678, uint32_t(2)); }); });
}
}
return v_104253;
}
// function 155828
Value w18360(const Call& c) { (void)c;   const Value type_104816 = c.fn->held_()[0];  Value g2_104825 = c[0]; 
return Value(equal(element(g2_104825, 0.0), type_104816));
}
// shade8 156594
Value f18443(double y02_105178, Value y12_105179, double a0_105180, Value a1_105181, Value x_105061, Value w_105062) { 
Value q2_105182 = ({ const Value t259686 = x_105061; ({ const Value t259687[] = {Value(0.0), Value(y02_105178), Value(0.0), y12_105179}; invoke(t259686, NM(300), SITE(169547), t259687, uint32_t(4)); }); });
(void)({ const Value t259688 = q2_105182; ({ const Value t259689[] = {Value(0.0), glue({TX(21), Value(a0_105180), TX(22)})}; invoke(t259688, NM(45), SITE(169548), t259689, uint32_t(2)); }); });
(void)({ const Value t259690 = q2_105182; ({ const Value t259691[] = {Value(1.0), glue({TX(21), a1_105181, TX(22)})}; invoke(t259690, NM(45), SITE(169549), t259691, uint32_t(2)); }); });
(void)({ const Value t259692 = q2_105182; set(x_105061, NM(27), t259692, SITE(169550)); t259692; });
(void)({ const Value t259693 = x_105061; ({ const Value t259694[] = {Value(0.0), Value(Jmin(y02_105178, num(y12_105179))), w_105062, Value(std::fabs((num(y12_105179) - y02_105178)))}; invoke(t259693, NM(46), SITE(169551), t259694, uint32_t(4)); }); });
return undefined;
}
// code 157154
Value w18501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105385 = c[0]; 
if (less(get(self, NM(153), SITE(169822)), Value(16.0), 0)) {
(void)({ const Value t260048 = self; invoke(t260048, NM(1654), SITE(169823), nullptr, uint32_t(0)); });
}
Value q2_105386 = ({ Value t260052 = get(t_105385, NM(1364), SITE(169824)); element(t260052, ({ double t260051 = ({ Value t260050 = get(self, NM(3033), SITE(169825)); double(i32(num(t260050)) >> (u32(({ Value t260049 = get(self, NM(153), SITE(169826)); (num(t260049) - G.QUICK2_5004); })) & 31)); }); double(i32(t260051) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5004) & 31))) - 1.0))); })); });
if (less(q2_105386, Value(0.0), 3)) {
{
(void)({ const Value t260053 = self; const Value t260055 = get(t260053, NM(153), SITE(169827)); const double t260056 = (num(t260055) - double(i32(num(q2_105386)) >> (u32(8.0) & 31))); set(t260053, NM(153), Value(t260056), SITE(169828)); t260056; });
return Value(double(i32(num(q2_105386)) & i32(255.0)));
}
}
{ double k_105387 = (G.QUICK2_5004 + 1.0);
for (; (k_105387 <= 16.0); (k_105387 = (k_105387 + 1.0))) {
{
double v_105388 = ({ double t260060 = ({ Value t260059 = get(self, NM(3033), SITE(169829)); double(i32(num(t260059)) >> (u32(({ Value t260058 = get(self, NM(153), SITE(169830)); (num(t260058) - k_105387); })) & 31)); }); double(i32(t260060) & i32((double(int32_t(u32(1.0) << (u32(k_105387) & 31))) - 1.0))); });
if ((less(({ Value t260061 = get(t_105385, NM(3), SITE(169831)); element(t260061, k_105387); }), Value(0.0), 3) && less(Value(v_105388), ({ Value t260062 = get(t_105385, NM(3), SITE(169832)); element(t260062, k_105387); }), 2))) {
{
(void)({ const Value t260063 = self; const Value t260065 = get(t260063, NM(153), SITE(169833)); const double t260066 = (num(t260065) - k_105387); set(t260063, NM(153), Value(t260066), SITE(169834)); t260066; });
return ({ Value t260070 = get(t_105385, NM(1949), SITE(169835)); element(t260070, ({ Value t260069 = add(({ Value t260067 = get(t_105385, NM(139), SITE(169836)); element(t260067, k_105387); }), Value(v_105388)); (num(t260069) - num(({ Value t260068 = get(t_105385, NM(491), SITE(169837)); element(t260068, k_105387); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t260071[] = {TX(14462)}; construct(global(NM(1530), SITE(169838)), t260071, uint32_t(1)); })};
}
// tint 157221
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105437 = c[0]; Value y_105438 = c[1]; Value out10_105439 = c[2]; 
double k_105440 = ({ Value t260123 = get(c2_105437, NM(209), SITE(169861)); (num(t260123) / num(get(self, NM(227), SITE(169862)))); }); double m3_105441 = ({ Value t260124 = get(c2_105437, NM(194), SITE(169863)); (num(t260124) / num(get(self, NM(565), SITE(169864)))); }); Value S37_105442 = get(c2_105437, NM(1142), SITE(169865)); Value px3_105443 = get(c2_105437, NM(1883), SITE(169866)); double W9_105444 = (std::ceil((num(get(self, NM(4), SITE(169867))) * k_105440)) - 1.0); double L3_105445 = (std::ceil((num(get(self, NM(209), SITE(169868))) * m3_105441)) - 1.0);
if (((k_105440 == 1.0) && (m3_105441 == 1.0))) {
{
{ double x_105450 = 0.0;
for (; ({ double t260126 = x_105450; less(Value(t260126), get(self, NM(4), SITE(169869)), 0); }); (x_105450 = (x_105450 + 1.0))) {
(void)({ double t260129 = x_105450; ({ const double t260128 = (num(element(px3_105443, ({ double t260127 = (num(y_105438) * num(S37_105442)); (t260127 + x_105450); }))) * 16.0); put(out10_105439, Value(t260129), Value(t260128)); t260128; }); });
} }
return undefined;
}
}
double Y_105446 = double(i32((num(y_105438) * m3_105441)) | i32(0.0)); double Y2_105447 = ((m3_105441 == 1.0) ? Y_105446 : Jmax(0.0, Jmin(L3_105445, (truthy(double(i32(num(y_105438)) & i32(1.0))) ? (Y_105446 + 1.0) : (Y_105446 - 1.0))))); double a2_105448 = (Y_105446 * num(S37_105442)); double b_105449 = (Y2_105447 * num(S37_105442));
{ double x_105451 = 0.0;
for (; ({ double t260131 = x_105451; less(Value(t260131), get(self, NM(4), SITE(169870)), 0); }); (x_105451 = (x_105451 + 1.0))) {
{
double X_105452 = double(i32((x_105451 * k_105440)) | i32(0.0)); double X2_105453 = ((k_105440 == 1.0) ? X_105452 : Jmax(0.0, Jmin(W9_105444, (truthy(double(i32(x_105451) & i32(1.0))) ? (X_105452 + 1.0) : (X_105452 - 1.0)))));
(void)({ double t260136 = x_105451; ({ const Value t260135 = ({ double t260134 = ({ double t260133 = ({ double t260132 = (9.0 * num(element(px3_105443, (a2_105448 + X_105452)))); (t260132 + (3.0 * num(element(px3_105443, (a2_105448 + X2_105453))))); }); (t260133 + (3.0 * num(element(px3_105443, (b_105449 + X_105452))))); }); add(Value(t260134), element(px3_105443, (b_105449 + X2_105453))); }); put(out10_105439, Value(t260136), t260135); t260135; }); });
}
} }
return undefined;
}
// function 157333
Value w18522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260298 = self; ({ const Value t260299[] = {Value(1.0)}; invoke(t260298, NM(396), SITE(169980), t260299, uint32_t(1)); }); });
}
// then 159059
Value w18694(const Call& c) { (void)c;     Value x_105936 = c[0]; Value k_105937 = c[1]; 
return ({ Arr* t261360 = array(4); spread(t261360, (equal(k_105937, TX(14841)) ? listed({listed({TX(2863), TX(14847), TX(14848)}), listed({TX(2), TX(14849)}), listed({TX(2863), TX(14850), TX(14836)})}) : listed({listed({TX(2), TX(14851)}), listed({TX(2863), TX(14852), TX(14836)}), listed({TX(2863), TX(14853), TX(14836)})}))); t261360->push(listed({TX(345), TX(241)})); t261360->push(listed({TX(2), TX(14854)})); t261360->push(listed({TX(14855), TX(14856), TX(14857)})); Value{t261360}; });
}
// act 159132
Value w18716(const Call& c) { (void)c;     Value x_105958 = c[0]; Value k_105959 = c[1]; Value D10_105960 = c[2]; 
return f5287(x_105958, k_105959, D10_105960);
}
// only 159209
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value x_105981 = c[0]; 
return ({ const Value t261390 = ({ const Value t261389[] = {x_105981}; call(G.know_5056, undefined, t261389, uint32_t(1)); }); !truthy(t261390) ? t261390 : Value(equal(get(get(x_105981, NM(253), SITE(171040)), NM(3990), SITE(171041)), TX(2543))); });
}
// none 159252
Value w18755(const Call& c) { (void)c;      
return TX(15094);
}
// tease 159460
Value w18813(const Call& c) { (void)c;      
return TX(15318);
}
// lines 159461
Value w18814(const Call& c) { (void)c;     Value x_106049 = c[0]; 
return listed({listed({TX(2), TX(15319)}), listed({TX(2), TX(15320)}), listed({TX(2545), TX(15321), TX(15322)}), listed({TX(345), TX(15323)}), listed({TX(2863), TX(15324), TX(15325)}), listed({TX(2), TX(15326)}), listed({TX(345), TX(15327), TX(3195)}), listed({TX(2), TX(15328)}), listed({TX(345), TX(15329)}), listed({TX(2), TX(15330)}), listed({TX(345), TX(2254)}), listed({TX(2), TX(15331)}), listed({TX(3251), TX(15332), TX(15333)}), listed({TX(2), TX(15334)}), listed({TX(345), TX(15335)}), listed({TX(2), TX(15336)}), listed({TX(2545), TX(15337), TX(14650)}), listed({TX(2545), TX(15338), TX(14650)}), listed({TX(345), TX(14526)}), listed({TX(2863), TX(15339), TX(15188)}), listed({TX(3251), TX(15340), TX(3427)}), listed({TX(2863), TX(15341), TX(15342)})});
}
// function 160465
Value w19029(const Call& c) { (void)c;   const Value car3_106384 = c.fn->held_()[0];  Value l_106385 = c[0]; 
return Value(({ Value t261924 = ({ const Value t261923 = get(car3_106384, NM(2053), SITE(171556)); truthy(t261923) ? t261923 : Value(0.0); }); less(t261924, get(l_106385, NM(54), SITE(171557)), 3); }));
}
// thirst2 160512
Value w19047(const Call& c) { Globals& G = *now_; (void)c;     Value i_106414 = c[0]; 
return ({ const Value t262009 = element(made(SHAPE(2547), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_106414); !t262009.none() ? t262009 : ({ const Value t261993[] = {Value((equal(({ Value t262007; t262007 = ({ const Value t262008 = element(G.CARS4_5089, i_106414); if (t262008.none()) goto L262006; get(t262008, NM(57), SITE(171609)); }); L262006: t262007; }), TX(1572)) ? (2.8 + (2.4 * num(({ const Value t261997 = ({ Value t261995; t261995 = ({ const Value t261996 = element(G.T4_5094, i_106414); if (t261996.none()) goto L261994; get(t261996, NM(555), SITE(171606)); }); L261994: t261995; }); truthy(t261997) ? t261997 : Value(0.6); })))) : ({ double t262005 = (3.4 + (1.7 * num(({ const Value t262001 = ({ Value t261999; t261999 = ({ const Value t262000 = element(G.T4_5094, i_106414); if (t262000.none()) goto L261998; get(t262000, NM(555), SITE(171607)); }); L261998: t261999; }); truthy(t262001) ? t262001 : Value(2.0); })))); (t262005 * (truthy(({ Value t262003; t262003 = ({ const Value t262004 = element(G.T4_5094, i_106414); if (t262004.none()) goto L262002; get(t262004, NM(2102), SITE(171608)); }); L262002: t262003; })) ? 0.82 : 1.0)); })))}; call(G.r2_5075, undefined, t261993, uint32_t(1)); }); });
}
// runin 161399
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106706 = c[0]; Value id_106707 = c[1]; 
(void)({ const Value t262843[] = {s2_106706}; call(G.free2_5266, undefined, t262843, uint32_t(1)); });
Value c2_106708 = ({ const Value t262844[] = {s2_106706, id_106707}; call(G.own8_5193, undefined, t262844, uint32_t(2)); });
(void)({ const Value t262845[] = {Value(!truthy(({ Value t262847; t262847 = ({ const Value t262848 = c2_106708; if (t262848.none()) goto L262846; get(t262848, NM(2011), SITE(172230)); }); L262846: t262847; }))), TX(15757)}; call(G.need2_5265, undefined, t262845, uint32_t(2)); });
(void)({ const Value t262849[] = {({ const Value t262852 = ({ const Value t262851 = c2_106708; !truthy(t262851) ? t262851 : ({ const Value t262850[] = {s2_106706, c2_106708}; call(G.ready6_5190, undefined, t262850, uint32_t(2)); }); }); !truthy(t262852) ? t262852 : Value(less(get(c2_106708, NM(1540), SITE(172231)), Value(800.0), 0)); }), TX(15757)}; call(G.need2_5265, undefined, t262849, uint32_t(2)); });
(void)({ const Value t262853[] = {s2_106706, Value(G.RUNIN_5141)}; call(G.cash_5268, undefined, t262853, uint32_t(2)); });
(void)({ const Value t262854[] = {s2_106706}; call(G.evening_5267, undefined, t262854, uint32_t(1)); });
(void)({ const Value t262855 = c2_106708; const Value t262857 = get(t262855, NM(1540), SITE(172232)); const Value t262858 = add(t262857, Value(270.0)); set(t262855, NM(1540), t262858, SITE(172233)); t262858; });
if (truthy(get(c2_106708, NM(2014), SITE(172234)))) {
(void)({ const Value t262859 = c2_106708; const Value t262861 = get(t262859, NM(2014), SITE(172235)); const Value t262862 = add(t262861, Value(270.0)); set(t262859, NM(2014), t262862, SITE(172236)); t262862; });
}
(void)({ const Value t262863[] = {c2_106708, Value(0.05)}; call(G.learn_5211, undefined, t262863, uint32_t(2)); });
(void)f5339(s2_106706, Value((-G.RUNIN_5141)), TX(41));
if (less(get(c2_106708, NM(1540), SITE(172237)), Value(800.0), 3)) {
{
(void)({ const double t262864 = 9999.0; set(c2_106708, NM(1540), Value(t262864), SITE(172238)); t262864; });
(void)({ const Value t262865[] = {s2_106706, glue({({ const Value t262866[] = {get(c2_106708, NM(148), SITE(172239))}; call(G.The_5100, undefined, t262866, uint32_t(1)); }), TX(15758), ({ const Value t262867[] = {s2_106706, TX(4544), listed({TX(15759), TX(15760), TX(15761)})}; call(G.say3_5087, undefined, t262867, uint32_t(3)); })}), TX(2873)}; call(G.note_5155, undefined, t262865, uint32_t(3)); });
}
}
return undefined;
}
// function 161455
Value w19232(const Call& c) { (void)c;   const Value keep4_106719 = c.fn->held_()[0];  Value c2_106723 = c[0]; 
return ({ const Value t262924 = get(c2_106723, NM(2167), SITE(172281)); truthy(t262924) ? t262924 : Value((equal(c2_106723, keep4_106719) && (f5343(keep4_106719) < 1500.0))); });
}
// hopeless 161844
Value w19279(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106840 = c[0]; 
return Value((((!!truthy(get(s2_106840, NM(2040), SITE(172708))) && less(get(get(s2_106840, NM(2040), SITE(172709)), NM(12), SITE(172710)), Value(4000.0), 1)) && ({ Value t263430 = get(get(s2_106840, NM(2040), SITE(172711)), NM(12), SITE(172712)); less(t263430, Value((num(({ const Value t263427[] = {({ const Value t263428 = get(s2_106840, NM(1434), SITE(172713)); ({ const Value t263429[] = {G.worth_7379}; invoke(t263428, NM(16), SITE(172714), t263429, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t263427, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_106840, NM(1968), SITE(172715)), Value(300.0), 0)));
}
// function 162904
Value w19341(const Call& c) { (void)c;     Value __106966 = c[0]; Value k_106967 = c[1]; 
return add(TX(15940), k_106967);
}
// season 163076
Value w19404(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107104 = c[0]; 
Value o_107105 = get(s2_107104, NM(516), SITE(173663)); Value k_107106 = ({ const Value t264369 = ({ const Value t264367 = ({ const Value t264365 = global(NM(51), SITE(173664)); ({ const Value t264366[] = {get(o_107105, NM(2029), SITE(173665))}; invoke(t264365, NM(52), SITE(173666), t264366, uint32_t(1)); }); }); ({ const Value t264368[] = {Value(function(w19405, "", 1, {}, 2))}; invoke(t264367, NM(53), SITE(173667), t264368, uint32_t(1)); }); }); ({ const Value t264370[] = {Value(function(w19406, "", 2, {}, 2))}; invoke(t264369, NM(68), SITE(173668), t264370, uint32_t(1)); }); }); Value c2_107107 = element(get(s2_107104, NM(1434), SITE(173669)), 0.0);
return made(SHAPE(2603), {TX(14371), (truthy(lengthOf(get(o_107105, NM(91), SITE(173670)), SITE(173671))) ? TX(16166) : TX(2)), (truthy(get(o_107105, NM(2235), SITE(173673))) ? TX(16167) : glue({TX(16168), get(o_107105, NM(427), SITE(173672))})), ({ Value t264375 = (truthy(get(o_107105, NM(2235), SITE(173674))) ? TX(16169) : TX(2)); add(t264375, ({ const Value t264373 = ({ const Value t264371 = get(o_107105, NM(281), SITE(173675)); ({ const Value t264372[] = {Value(function(w19407, "", 1, {o_107105}, 2))}; invoke(t264371, NM(53), SITE(173676), t264372, uint32_t(1)); }); }); ({ const Value t264374[] = {TX(249)}; invoke(t264373, NM(17), SITE(173677), t264374, uint32_t(1)); }); })); }), ({ Arr* t264376 = array(2); spread(t264376, ({ const Value t264377 = k_107106; ({ const Value t264378[] = {Value(function(w19408, "", 1, {}, 2))}; invoke(t264377, NM(16), SITE(173678), t264378, uint32_t(1)); }); })); t264376->push(listed({TX(16170), ({ const Value t264379[] = {({ const Value t264380[] = {({ const Value t264381 = k_107106; ({ const Value t264382[] = {Value(function(w19409, "", 1, {}, 2))}; invoke(t264381, NM(16), SITE(173679), t264382, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t264380, uint32_t(1)); })}; call(G.money_5078, undefined, t264379, uint32_t(1)); })})); Value{t264376}; }), listed({made(SHAPE(751), {TX(16171), TX(16172), listed({({ const Value t264383[] = {TX(16173), listed({TX(4146), TX(968)}), made(SHAPE(2604), {Value(G.WINTERPAY_5139), Value(true)})}; call(G.ch_5335, undefined, t264383, uint32_t(3)); }), ({ const Value t264384[] = {TX(16174), listed({TX(4146), TX(16175)}), made(SHAPE(756), {(truthy(({ const Value t264390 = get(s2_107104, NM(1434), SITE(173683)); ({ const Value t264391[] = {Value(function(w19410, "", 1, {}, 2))}; invoke(t264390, NM(56), SITE(173684), t264391, uint32_t(1)); }); })) ? ({ const Value t264385[] = {element(({ const Value t264388 = ({ const Value t264386 = get(s2_107104, NM(1434), SITE(173680)); ({ const Value t264387[] = {Value(function(w19411, "", 1, {}, 2))}; invoke(t264386, NM(53), SITE(173681), t264387, uint32_t(1)); }); }); ({ const Value t264389[] = {Value(function(w19412, "", 2, {}, 2))}; invoke(t264388, NM(68), SITE(173682), t264389, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5315, undefined, t264385, uint32_t(1)); }) : Value(0.0)), TX(16176), (truthy(({ const Value t264392 = get(s2_107104, NM(1434), SITE(173685)); ({ const Value t264393[] = {Value(function(w19413, "", 1, {}, 2))}; invoke(t264392, NM(56), SITE(173686), t264393, uint32_t(1)); }); })) ? TX(2) : TX(3694))})}; call(G.ch_5335, undefined, t264384, uint32_t(3)); }), ({ const Value t264394[] = {TX(16177), listed({TX(4146), TX(214)}), made(SHAPE(756), {Value(G.SOUTH3_5140), glue({TX(16178), Value(Jround((num(get(({ const Value t264395[] = {s2_107104}; call(G.southern_5316, undefined, t264395, uint32_t(1)); }), NM(259), SITE(173687))) * 100.0))), TX(16179), ({ const Value t264396[] = {get(({ const Value t264397[] = {s2_107104}; call(G.southern_5316, undefined, t264397, uint32_t(1)); }), NM(1010), SITE(173688))}; call(G.money_5078, undefined, t264396, uint32_t(1)); }), TX(16180)}), (truthy(({ const Value t264398 = get(s2_107104, NM(1434), SITE(173689)); ({ const Value t264399[] = {Value(function(w19414, "", 1, {}, 2))}; invoke(t264398, NM(56), SITE(173690), t264399, uint32_t(1)); }); })) ? TX(2) : TX(3697))})}; call(G.ch_5335, undefined, t264394, uint32_t(3)); })})})})});
}
// function 163084
Value w19416(const Call& c) { (void)c;   const Value s2_107121 = c.fn->held_()[0];  Value k2_107134 = c[0]; 
return element(get(s2_107121, NM(38), SITE(173948)), k2_107134);
}
// table 163165
Value w19475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107230 = c[0]; 
return made(SHAPE(2629), {TX(1002), TX(3735), TX(16345), G.SCREENS_5338, ({ const Value t264977 = ({ const Value t264975 = global(NM(51), SITE(174302)); ({ const Value t264976[] = {G.CLASSES_5125}; invoke(t264975, NM(474), SITE(174303), t264976, uint32_t(1)); }); }); ({ const Value t264978[] = {Value(function(w19476, "", 1, {s2_107230}, 2))}; invoke(t264977, NM(16), SITE(174304), t264978, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(16346), (truthy(lengthOf(get(s2_107230, NM(2117), SITE(174308)), SITE(174309))) ? add(({ const Value t264981 = ({ const Value t264979 = get(s2_107230, NM(2117), SITE(174305)); ({ const Value t264980[] = {Value(function(w19478, "", 1, {}, 2))}; invoke(t264979, NM(16), SITE(174306), t264980, uint32_t(1)); }); }); ({ const Value t264982[] = {TX(2849)}; invoke(t264981, NM(17), SITE(174307), t264982, uint32_t(1)); }); }), TX(2888)) : TX(16347)), Value(array())}), made(SHAPE(751), {TX(16348), ({ const Value t264989 = ({ const Value t264987 = ({ const Value t264985 = ({ const Value t264983 = global(NM(51), SITE(174310)); ({ const Value t264984[] = {get(s2_107230, NM(1154), SITE(174311))}; invoke(t264983, NM(52), SITE(174312), t264984, uint32_t(1)); }); }); ({ const Value t264986[] = {Value(function(w19479, "", 1, {}, 2))}; invoke(t264985, NM(16), SITE(174313), t264986, uint32_t(1)); }); }); ({ const Value t264988[] = {TX(2849)}; invoke(t264987, NM(17), SITE(174314), t264988, uint32_t(1)); }); }); truthy(t264989) ? t264989 : TX(16347); }), Value(array())})})});
}
// lands 163285
Value w19520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5348, SITE(174525))) ? ({ const Value t265199 = G.LANDS8_5348; ({ const Value t265200[] = {Value(function(w19521, "", 1, {}, 2))}; invoke(t265199, NM(16), SITE(174524), t265200, uint32_t(1)); }); }) : listed({TX(36)}));
}
// tune 163445
Value w19539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_107372 = c[0]; 
Value r_107373 = get(get(get(self, NM(3637), SITE(174837)), NM(769), SITE(174838)), NM(1849), SITE(174839)); Value c2_107374 = get(r_107373, NM(1075), SITE(174840)); Value s2_107375 = ({ const Value t265451 = get(c2_107374, NM(206), SITE(174841)); truthy(t265451) ? t265451 : Value(object()); }); Value x_107376 = get(c2_107374, NM(2197), SITE(174842));
return ({ Obj* t265452 = object(7); copyInto(t265452, fresh4_107372); t265452->put(NM(1996), ({ const Value t265453 = get(s2_107375, NM(1996), SITE(174843)); !t265453.none() ? t265453 : Value(1.0); })); t265452->put(NM(2131), ({ const Value t265454 = get(s2_107375, NM(2131), SITE(174844)); !t265454.none() ? t265454 : Value(0.0); })); t265452->put(NM(2217), element(get(x_107376, NM(2217), SITE(174845)), 0.0)); t265452->put(NM(908), get(c2_107374, NM(908), SITE(174846))); t265452->put(NM(331), get(c2_107374, NM(331), SITE(174847))); copyInto(t265452, (truthy(({ const Value t265457 = get(r_107373, NM(444), SITE(174849)); !truthy(t265457) ? t265457 : Value(!truthy(get(r_107373, NM(2045), SITE(174850)))); })) ? made(SHAPE(2498), {({ const Value t265455 = self; ({ const Value t265456[] = {r_107373}; invoke(t265455, NM(473), SITE(174848), t265456, uint32_t(1)); }); })}) : Value(object()))); Value{t265452}; });
}
// rng2 163834
Value w19577(const Call& c) { (void)c;     Box* s2_107460 = box(c[0]); 
return Value(function(w19578, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107460), 0)}, 2));
}
// put 164503
Value w19648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107670 = c[0]; Value car3_107671 = c[1]; Value w_107672 = c[2]; Value h4_107673 = c[3]; 
if ((!equal(get(self, NM(148), SITE(175673)), i_107670) || !equal(get(self, NM(1075), SITE(175674)), car3_107671))) {
(void)({ const Value t266214 = self; ({ const Value t266215[] = {i_107670, car3_107671}; invoke(t266214, NM(2387), SITE(175675), t266215, uint32_t(2)); }); });
}
(void)({ const Value t266216 = self; ({ const Value t266217[] = {w_107672, h4_107673}; invoke(t266216, NM(479), SITE(175676), t266217, uint32_t(2)); }); });
return self;
}
// key4 165696
Value w19824(const Call& c) { (void)c;     Value s2_108062 = c[0]; 
return ({ const Value t267136 = listed({get(s2_108062, NM(310), SITE(176385)), get(s2_108062, NM(3237), SITE(176386)), get(s2_108062, NM(2279), SITE(176387)), get(s2_108062, NM(404), SITE(176388)), get(s2_108062, NM(2150), SITE(176389)), get(s2_108062, NM(2280), SITE(176390)), get(s2_108062, NM(1877), SITE(176391))}); invoke(t267136, NM(17), SITE(176392), nullptr, uint32_t(0)); });
}
// at 165915
Value w19860(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108154 = c.fn->held_()[0]; const Value w_108153 = c.fn->held_()[1]; const Value P16_108151 = c.fn->held_()[2];  Value t_108155 = c[0]; 
double u_108156 = ({ Value t267367 = ({ const Value t267365[] = {t_108155, add(t0_108154, Value(0.2)), add(t0_108154, Value(0.9))}; call(G.S17_5425, undefined, t267365, uint32_t(3)); }); (num(t267367) * (1.0 - num(({ const Value t267366[] = {t_108155, add(t0_108154, Value(2.4)), add(t0_108154, Value(3.0))}; call(G.S17_5425, undefined, t267366, uint32_t(3)); })))); });
return made(SHAPE(2664), {({ const Value t267368 = w_108153; ({ const Value t267369[] = {t_108155}; invoke(t267368, NM(54), SITE(176565), t267369, uint32_t(1)); }); }), ((u_108156 > 0.02) ? listed({Value(function(w19861, "", 1, {P16_108151, Value(u_108156)}, 2))}) : Value(array()))});
}
// state 166056
Value w19933(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5507;
}
// function 166652
Value w19990(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108360 = c[0]; 
return ({ const Value t267932[] = {p3_108360, Value(0.14), TX(4161)}; call(G.spanner_1817, undefined, t267932, uint32_t(3)); });
}
// function 167512
Value w20100(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108644 = c[0]; 
const Value t268826 = c2_108644; needObject(t268826); Value P16_108645 = get(t268826, NM(797), SITE(177649)); double x_108646 = (num(get(P16_108645, NM(481), SITE(177650))) - 0.82); Value g_108647 = ({ const Value t268827[] = {TX(4420), ({ const Value t268828[] = {P16_108645}; call(G.door3_5553, undefined, t268828, uint32_t(1)); })}; construct(G.Way2_5403, t268827, uint32_t(2)); }); Value h4_108648 = ({ const Value t268829[] = {TX(2967), get(P16_108645, NM(481), SITE(177651))}; construct(G.Way2_5403, t268829, uint32_t(2)); });
(void)({ const Value t268832 = ({ const Value t268830 = g_108647; ({ const Value t268831[] = {Value(x_108646), Value(0.8)}; invoke(t268830, NM(1065), SITE(177652), t268831, uint32_t(2)); }); }); ({ const Value t268833[] = {Value(1.0)}; invoke(t268832, NM(804), SITE(177653), t268833, uint32_t(1)); }); });
Value t0_108649 = get(g_108647, NM(160), SITE(177654));
(void)({ const Value t268841 = ({ const Value t268838 = ({ const Value t268836 = ({ const Value t268834 = g_108647; ({ const Value t268835[] = {TX(1290), Value(3.2)}; invoke(t268834, NM(1069), SITE(177655), t268835, uint32_t(2)); }); }); ({ const Value t268837[] = {TX(85), Value(2.6)}; invoke(t268836, NM(1069), SITE(177656), t268837, uint32_t(2)); }); }); ({ const Value t268839[] = {({ const Value t268840[] = {P16_108645}; call(G.door3_5553, undefined, t268840, uint32_t(1)); }), Value(0.9)}; invoke(t268838, NM(1065), SITE(177657), t268839, uint32_t(2)); }); }); ({ const Value t268842[] = {Value(1.0)}; invoke(t268841, NM(76), SITE(177658), t268842, uint32_t(1)); }); });
(void)({ const Value t268853 = ({ const Value t268851 = ({ const Value t268849 = ({ const Value t268847 = ({ const Value t268845 = ({ const Value t268843 = h4_108648; ({ const Value t268844[] = {Value(1.0)}; invoke(t268843, NM(804), SITE(177659), t268844, uint32_t(1)); }); }); ({ const Value t268846[] = {TX(4445), add(t0_108649, Value(0.4))}; invoke(t268845, NM(1069), SITE(177660), t268846, uint32_t(2)); }); }); ({ const Value t268848[] = {Value((-1.0))}; invoke(t268847, NM(804), SITE(177661), t268848, uint32_t(1)); }); }); ({ const Value t268850[] = {TX(1276), Value(1.2)}; invoke(t268849, NM(1069), SITE(177662), t268850, uint32_t(2)); }); }); ({ const Value t268852[] = {TX(88), Value(3.0)}; invoke(t268851, NM(1069), SITE(177663), t268852, uint32_t(2)); }); }); invoke(t268853, NM(76), SITE(177664), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268854[] = {g_108647, h4_108648}; call(G.longest_5404, undefined, t268854, uint32_t(2)); }), listed({listed({add(t0_108649, Value(1.0)), TX(4420), (truthy(Jmod(num(get(c2_108644, NM(153), SITE(177665))), 2.0)) ? TX(16778) : TX(16779))})}), Value(array()), Value(function(w20101, "at", 1, {h4_108648, g_108647}, 2))});
}
// function 167533
Value w20107(const Call& c) { (void)c;     Value c2_108661 = c[0]; 
return Value((less(get(c2_108661, NM(140), SITE(177683)), Value(1.0), 3) && less(get(c2_108661, NM(140), SITE(177684)), Value(4.0), 0)));
}
// about 169547
Value w20280(const Call& c) { Globals& G = *now_; (void)c;     Value who3_109128 = c[0]; Value when2_109129 = c[1]; 
return ({ const Value t269925 = ({ const Value t269923 = G.LINES8_5640; ({ const Value t269924[] = {Value(function(w20281, "", 1, {who3_109128, when2_109129}, 2))}; invoke(t269923, NM(53), SITE(178297), t269924, uint32_t(1)); }); }); ({ const Value t269926[] = {Value(function(w20282, "", 1, {}, 2))}; invoke(t269925, NM(16), SITE(178298), t269926, uint32_t(1)); }); });
}
// function 169596
Value w20293(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109148 = c.fn->held_()[0]; const bool run9_109151 = truthy(c.fn->held_()[1]);  Value p2_109154 = c[0]; 
(void)({ const Value t269950 = p2_109154; ({ const Value t269951[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t269950, NM(346), SITE(178313), t269951, uint32_t(3)); }); });
(void)({ const Value t269952[] = {p2_109154, made(SHAPE(2703), {t_109148, Value(run9_109151), Value(less(t_109148, Value(6.9), 1))})}; call(G.mouse_1835, undefined, t269952, uint32_t(2)); });
return undefined;
}
// read6 170420
Value f20457(Value b_109582, Value c2_109565) { 
return ({ const Value t271125[] = {Value(function(w20458, "", 2, {c2_109565, b_109582}, 2))}; construct(global(NM(3031), SITE(179311)), t271125, uint32_t(1)); });
}
// function 170776
Value w20502(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_109720 = c[0]; 
return Value(({ Value t271639 = element(l_109720, 1.0); !equal(t271639, ({ const Value t271638[] = {get(self, NM(451), SITE(179819))}; call(G.HOST_5693, undefined, t271638, uint32_t(1)); })); }));
}
// view 170909
Value w20522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109763 = get(self, NM(367), SITE(180069));
return (equal(Value(kindOf(get(r_109763, NM(353), SITE(180073)))), TX(143)) ? ({ const Value t271886 = r_109763; ({ const Value t271887[] = {get(r_109763, NM(573), SITE(180070))}; invoke(t271886, NM(353), SITE(180071), t271887, uint32_t(1)); }); }) : get(r_109763, NM(353), SITE(180072)));
}
// idler 171224
Value w20576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109950 = c[0]; 
Value m3_109951 = ({ Value t272562 = get(self, NM(451), SITE(180744)); double t272563 = Jmax(0.0, ({ Value t272561 = get(self, NM(160), SITE(180745)); (num(t272561) - num(get(self, NM(3700), SITE(180746)))); })); f6227(t272562, t272563, get(self, NM(479), SITE(180747)), s2_109950); }); double j_109952 = (({ Value t272565 = get(s2_109950, NM(2837), SITE(180750)); equal(t272565, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t272564 = get(self, NM(160), SITE(180748)); (num(t272564) - num(get(s2_109950, NM(2837), SITE(180749)))); }));
return (((j_109952 < 0.9) && equal(get(self, NM(451), SITE(180751)), TX(2971))) ? ({ Obj* t272566 = object(4); copyInto(t272566, m3_109951); t272566->put(NM(58), null); t272566->put(NM(151), TX(1276)); t272566->put(NM(797), made(SHAPE(294), {Value((0.16 * std::sin((num(({ const Value t272567[] = {Value((j_109952 / 0.45))}; call(G.clamp44_5685, undefined, t272567, uint32_t(1)); })) * M_PI))))})); Value{t272566}; }) : m3_109951);
}
// person 171228
Value w20577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109953 = c[0]; Value m3_109954 = c[1]; Value s2_109955 = c[2]; 
Value V5_109956 = get(self, NM(565), SITE(180752)); double y_109957 = ({ double t272572 = ({ Value t272570 = get(V5_109956, NM(8), SITE(180753)); (num(t272570) - ({ Value t272569 = ({ const Value t272568 = get(m3_109954, NM(8), SITE(180754)); truthy(t272568) ? t272568 : Value(0.0); }); (num(t272569) * num(get(V5_109956, NM(87), SITE(180755)))); })); }); (t272572 - (truthy(get(m3_109954, NM(146), SITE(180758))) ? ({ double t272571 = (equal(get(self, NM(451), SITE(180756)), TX(2973)) ? 0.13 : 0.2); (t272571 * num(get(V5_109956, NM(87), SITE(180757)))); }) : 0.0)); }); Value a2_109958 = ({ const Value t272573 = V5_109956; ({ const Value t272574[] = {get(m3_109954, NM(7), SITE(180759))}; invoke(t272573, NM(122), SITE(180760), t272574, uint32_t(1)); }); }); Value L3_109959 = ({ const Value t272577 = ({ Value t272576 = G.LOOKS5_5649; element(t272576, ({ const Value t272575 = get(m3_109954, NM(130), SITE(180761)); truthy(t272575) ? t272575 : get(m3_109954, NM(700), SITE(180762)); })); }); truthy(t272577) ? t272577 : get(G.LOOKS5_5649, NM(1057), SITE(180763)); });
(void)({ double t272578 = (0.3 * num(get(V5_109956, NM(87), SITE(180764)))); double t272579 = Jmax(2.0, (0.055 * num(get(V5_109956, NM(87), SITE(180765))))); f1857(x_109953, a2_109958, Value(y_109957), Value(t272578), Value(t272579), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_109960 = ({ Obj* t272580 = object(4); copyInto(t272580, L3_109959); copyInto(t272580, m3_109954); t272580->put(NM(87), ({ const Value t272581 = get(L3_109959, NM(87), SITE(180766)); truthy(t272581) ? t272581 : Value(1.0); })); t272580->put(NM(161), get(self, NM(160), SITE(180767))); Value{t272580}; });
if (truthy(({ const bool t272584 = ({ Value t272582 = get(o_109960, NM(149), SITE(180768)); !equal(t272582, ({ 0.0; undefined; })); }); !t272584 ? Value(t272584) : ({ const Value t272583 = get(o_109960, NM(58), SITE(180769)); truthy(t272583) ? t272583 : get(o_109960, NM(797), SITE(180770)); }); }))) {
(void)({ const double t272585 = 1.0; set(o_109960, NM(677), Value(t272585), SITE(180771)); t272585; });
}
(void)eraseName(o_109960, NM(7));
(void)eraseName(o_109960, NM(8));
(void)f764(x_109953, a2_109958, Value(y_109957), get(V5_109956, NM(87), SITE(180772)), o_109960);
if (truthy(({ const Value t272591 = ({ const Value t272589 = ({ Value t272587; t272587 = ({ const Value t272588 = get(self, NM(2192), SITE(180773)); if (t272588.none()) goto L272586; get(t272588, NM(2034), SITE(180774)); }); L272586: t272587; }); !truthy(t272589) ? t272589 : Value(equal(get(m3_109954, NM(58), SITE(180775)), TX(78))); }); !truthy(t272591) ? t272591 : Value((({ Value t272590 = get(V5_109956, NM(87), SITE(180776)); (num(t272590) * num(get(G.Pen2_1783, NM(146), SITE(180777)))); }) > 30.0)); }))) {
{
Value d_109961 = ({ const Value t272592 = get(m3_109954, NM(152), SITE(180778)); truthy(t272592) ? t272592 : Value(1.0); });
(void)({ const Value t272594 = ({ const Value t272593[] = {x_109953, get(V5_109956, NM(87), SITE(180779))}; construct(G.Pen2_1783, t272593, uint32_t(2)); }); ({ const Value t272595[] = {add(a2_109958, Value(({ double t272596 = (num(d_109961) * 0.33); (t272596 * num(get(V5_109956, NM(87), SITE(180780)))); }))), Value((y_109957 - ({ double t272598 = (({ Value t272597 = get(m3_109954, NM(149), SITE(180781)); equal(t272597, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t272598 * num(get(V5_109956, NM(87), SITE(180782)))); }))), Value(function(w20578, "", 1, {self}, 2))}; invoke(t272594, NM(54), SITE(180783), t272595, uint32_t(3)); }); });
}
}
return undefined;
}
// rooms 171392
Value w20619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_110051 = ({ const Value t272870 = get(self, NM(1122), SITE(181046)); truthy(t272870) ? t272870 : get(self, NM(451), SITE(181047)); });
return glue({TX(17004), ({ const Value t272875 = ({ const Value t272873 = ({ const Value t272871 = global(NM(51), SITE(181048)); ({ const Value t272872[] = {G.ROOM12_5691}; invoke(t272871, NM(474), SITE(181049), t272872, uint32_t(1)); }); }); ({ const Value t272874[] = {Value(function(w20620, "", 1, {now4_110051, self}, 2))}; invoke(t272873, NM(16), SITE(181050), t272874, uint32_t(1)); }); }); ({ const Value t272876[] = {TX(2)}; invoke(t272875, NM(17), SITE(181051), t272876, uint32_t(1)); }); }), TX(2783)});
}
// back 171637
Value w20664(const Call& c) { (void)c;     Value p_110173 = c[0]; Value P16_110174 = c[1]; 
return ({ const Value t273172 = p_110173; ({ const Value t273173[] = {add(get(P16_110174, NM(165), SITE(181325)), Value(0.15)), Value(0.02), Value(function(w20665, "", 1, {}, 2))}; invoke(t273172, NM(463), SITE(181326), t273173, uint32_t(3)); }); });
}
// round 171795
Value w20688(const Call& c) { Globals& G = *now_; (void)c;     Value d_110236 = c[0]; 
return made(SHAPE(2692), {TX(17044), listed({({ const Value t273261[] = {d_110236, Value(function(w20689, "", 1, {d_110236}, 2))}; call(G.scene2_5719, undefined, t273261, uint32_t(2)); })})});
}
// function 172262
Value w20767(const Call& c) { (void)c;   const Value r_110412 = c.fn->held_()[0]; const Value col_110413 = c.fn->held_()[1]; const Value al_110414 = c.fn->held_()[2]; const Value n3_110415 = c.fn->held_()[3];  Value x_110416 = c[0]; Value k_110417 = c[1]; 
return f70(x_110416, Value(0.0), Value(0.0), (num(r_110412) * num(k_110417)), col_110413, al_110414, n3_110415);
}
// over 172357
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value p_110490 = c[0]; Value c2_110491 = c[1]; 
(void)({ const Value t273874 = p_110490; ({ const Value t273875[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17119), Value(0.0)}; invoke(t273874, NM(165), SITE(181834), t273875, uint32_t(6)); }); });
(void)({ const Value t273876 = p_110490; ({ const Value t273877[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17120), Value(0.04)}; invoke(t273876, NM(210), SITE(181835), t273877, uint32_t(3)); }); });
if (truthy(get(c2_110491, NM(484), SITE(181836)))) {
{
(void)({ const Value t273878 = p_110490; ({ const Value t273879[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17121), Value(0.0)}; invoke(t273878, NM(165), SITE(181837), t273879, uint32_t(6)); }); });
(void)({ const Value t273880 = p_110490; ({ const Value t273881[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17120), Value(0.04)}; invoke(t273880, NM(210), SITE(181838), t273881, uint32_t(3)); }); });
}
}
(void)({ const Value t273882 = p_110490; ({ const Value t273883[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17122), Value(0.0)}; invoke(t273882, NM(252), SITE(181839), t273883, uint32_t(6)); }); });
(void)({ const Value t273884 = p_110490; ({ const Value t273885[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM26_5767, Value(0.42)}; invoke(t273884, NM(245), SITE(181840), t273885, uint32_t(5)); }); });
(void)({ const Value t273886 = p_110490; ({ const Value t273887[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM26_5767, Value(0.13), Value(2.2)}; invoke(t273886, NM(245), SITE(181841), t273887, uint32_t(6)); }); });
return undefined;
}
// cam 172461
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110554 = c[0]; 
return made(SHAPE(246), {Value((0.62 + (0.1 * std::sin((num(get(c2_110554, NM(566), SITE(181878))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t273983[] = {get(c2_110554, NM(160), SITE(181879)), Value(4.2), Value(9.0)}; call(G.st_5762, undefined, t273983, uint32_t(3)); })))))});
}
// base 172659
Value w20817(const Call& c) { Globals& G = *now_; (void)c;     Value p_110692 = c[0]; Value b_110693 = c[1]; Value d_110694 = c[2]; 
Value R5_110695 = ({ const Value t274294[] = {Value(77.0)}; call(G.rng7_5763, undefined, t274294, uint32_t(1)); }); Value l_110696 = ({ const Value t274295 = G.lot3_5799; ({ const Value t274296[] = {made(SHAPE(2422), {d_110694})}; invoke(t274295, NM(954), SITE(182034), t274296, uint32_t(1)); }); }); Value e_110697 = ({ const Value t274297 = G.lot3_5799; ({ const Value t274298[] = {l_110696}; invoke(t274297, NM(76), SITE(182035), t274298, uint32_t(1)); }); });
(void)({ const Value t274299[] = {p_110692, b_110693}; call(G.sky_5774, undefined, t274299, uint32_t(2)); });
{ Value a2_110700 = Value((num(element(b_110693, 0.0)) - 1.0));
for (; ({ Value t274302 = a2_110700; less(t274302, element(b_110693, 1.0), 0); }); (void)(a2_110700 = ({ Value t274300 = a2_110700; add(t274300, add(Value(3.1), call(R5_110695, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_110701 = (2.6 + (1.7 * num(call(R5_110695, undefined, nullptr, uint32_t(0))))); Value w_110702 = add(Value(2.5), call(R5_110695, undefined, nullptr, uint32_t(0)));
(void)({ const Value t274303 = p_110692; ({ const Value t274304[] = {a2_110700, Value(0.0), w_110702, Value(h4_110701), ({ Value t274305 = listed({TX(17175), TX(17176), TX(17177)}); element(t274305, double(i32((num(call(R5_110695, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t274303, NM(165), SITE(182036), t274304, uint32_t(6)); }); });
{ double y_110703 = 0.9;
for (; (y_110703 < (h4_110701 - 0.5)); (void)(y_110703 = (y_110703 + 0.8))) {
{ double q2_110704 = 0.25;
for (; ({ double t274308 = q2_110704; (t274308 < (num(w_110702) - 0.4)); }); (void)(q2_110704 = (q2_110704 + 0.62))) {
(void)({ const Value t274309 = p_110692; ({ const Value t274310[] = {({ Value t274311 = a2_110700; add(t274311, Value(q2_110704)); }), Value(y_110703), Value(0.3), Value(0.44), TX(17178), Value(0.0)}; invoke(t274309, NM(165), SITE(182037), t274310, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t274312 = p_110692; ({ const Value t274313[] = {element(b_110693, 0.0), Value(0.1), Value(({ Value t274314 = element(b_110693, 1.0); (num(t274314) - num(element(b_110693, 0.0))); })), Value(1.5), TX(17179), Value(0.0)}; invoke(t274312, NM(165), SITE(182038), t274313, uint32_t(6)); }); });
{ Value a2_110705 = element(b_110693, 0.0);
for (; ({ Value t274316 = a2_110705; less(t274316, element(b_110693, 1.0), 0); }); (void)(a2_110705 = add(a2_110705, Value(0.13)))) {
{
(void)({ const Value t274317 = p_110692; ({ const Value t274318[] = {listed({listed({a2_110705, Value(0.1)}), listed({add(a2_110705, Value(1.4)), Value(1.6)})}), TX(17180), Value(0.012)}; invoke(t274317, NM(210), SITE(182039), t274318, uint32_t(3)); }); });
(void)({ const Value t274319 = p_110692; ({ const Value t274320[] = {listed({listed({a2_110705, Value(0.1)}), listed({Value((num(a2_110705) - 1.4)), Value(1.6)})}), TX(17180), Value(0.012)}; invoke(t274319, NM(210), SITE(182040), t274320, uint32_t(3)); }); });
}
} }
{ double a2_110706 = std::ceil(num(element(b_110693, 0.0)));
for (; ({ double t274322 = a2_110706; less(Value(t274322), element(b_110693, 1.0), 0); }); (void)(a2_110706 = (a2_110706 + 2.4))) {
(void)({ const Value t274323 = p_110692; ({ const Value t274324[] = {Value(a2_110706), Value(0.0), Value(0.07), Value(1.72), TX(17181), Value(1.0)}; invoke(t274323, NM(165), SITE(182041), t274324, uint32_t(6)); }); });
} }
double H6_110698 = (num(get(element(l_110696, 3.0), NM(270), SITE(182042))) - 3.2);
(void)({ const Value t274325 = p_110692; ({ const Value t274326[] = {Value(H6_110698), Value(0.22), Value(3.4), Value(2.35), TX(17182)}; invoke(t274325, NM(165), SITE(182043), t274326, uint32_t(5)); }); });
{ double y_110707 = 0.45;
for (; (y_110707 < 2.5); (void)(y_110707 = (y_110707 + 0.2))) {
(void)({ const Value t274328 = p_110692; ({ const Value t274329[] = {listed({listed({Value(H6_110698), Value(y_110707)}), listed({Value((H6_110698 + 3.4)), Value(y_110707)})}), TX(17183), Value(0.012)}; invoke(t274328, NM(210), SITE(182044), t274329, uint32_t(3)); }); });
} }
(void)({ const Value t274330 = p_110692; ({ const Value t274331[] = {Value((H6_110698 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17184)}; invoke(t274330, NM(165), SITE(182045), t274331, uint32_t(5)); }); });
(void)({ const Value t274332 = p_110692; ({ const Value t274333[] = {Value((H6_110698 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4256)}; invoke(t274332, NM(165), SITE(182046), t274333, uint32_t(5)); }); });
(void)({ const Value t274334 = p_110692; ({ const Value t274335[] = {Value((H6_110698 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17173)}; invoke(t274334, NM(165), SITE(182047), t274335, uint32_t(5)); }); });
for (Walk t274336(listed({Value((H6_110698 + 0.2)), Value((H6_110698 + 2.9))})); t274336.next();) { Value a2_110708 = t274336.now();
(void)({ const Value t274337 = p_110692; ({ const Value t274338[] = {a2_110708, Value(0.0), Value(0.3), Value(0.24), TX(544)}; invoke(t274337, NM(165), SITE(182048), t274338, uint32_t(5)); }); });
}
(void)({ const Value t274339 = p_110692; ({ const Value t274340[] = {TX(3933), Value((H6_110698 + 2.75)), Value(2.26), Value(0.16), TX(5537)}; invoke(t274339, NM(160), SITE(182049), t274340, uint32_t(5)); }); });
(void)({ const Value t274341[] = {p_110692, b_110693, Value(0.16), TX(17185), TX(17186), R5_110695, Value(14.0)}; call(G.wet6_5775, undefined, t274341, uint32_t(7)); });
for (Walk t274342(l_110696); t274342.next();) { Value a2_110709 = t274342.now();
{
(void)({ const Value t274343 = p_110692; ({ const Value t274344[] = {listed({listed({Value((({ Value t274345 = get(a2_110709, NM(270), SITE(182050)); (num(t274345) - (num(lengthOf(get(a2_110709, NM(1428), SITE(182051)), SITE(182052))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t274346 = get(a2_110709, NM(270), SITE(182053)); (num(t274346) - (num(lengthOf(get(a2_110709, NM(1428), SITE(182054)), SITE(182055))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17187), Value(0.05)}; invoke(t274343, NM(210), SITE(182056), t274344, uint32_t(3)); }); });
}
}
(void)({ const Value t274347 = p_110692; ({ const Value t274348[] = {element(b_110693, 0.0), Value((-1.05)), Value(({ Value t274349 = element(b_110693, 1.0); (num(t274349) - num(element(b_110693, 0.0))); })), Value(0.14), TX(17188), Value(1.0)}; invoke(t274347, NM(165), SITE(182057), t274348, uint32_t(6)); }); });
(void)({ const Value t274350 = p_110692; ({ const Value t274351[] = {element(b_110693, 0.0), Value(G.DEEP6_5766), Value(({ Value t274352 = element(b_110693, 1.0); (num(t274352) - num(element(b_110693, 0.0))); })), Value(((-1.05) - G.DEEP6_5766)), ({ const Value t274353 = p_110692; ({ const Value t274354[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5766), listed({Value(0.0), TX(17189)}), listed({Value(1.0), TX(5763)})}; invoke(t274353, NM(271), SITE(182058), t274354, uint32_t(6)); }); }), Value(0.0)}; invoke(t274350, NM(165), SITE(182059), t274351, uint32_t(6)); }); });
(void)({ const Value t274355[] = {p_110692, listed({listed({add(get(element(l_110696, 0.0), NM(270), SITE(182060)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_110696, 2.0), NM(270), SITE(182061))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_110696, 4.0), NM(270), SITE(182062)), Value((-0.4)), Value(0.8)}), listed({get(element(l_110696, 1.0), NM(270), SITE(182063)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_110696, 3.0), NM(270), SITE(182064)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_5776, undefined, t274355, uint32_t(2)); });
(void)({ const Value t274356 = l_110696; ({ const Value t274357[] = {Value(function(w20818, "", 2, {p_110692}, 2))}; invoke(t274356, NM(21), SITE(182065), t274357, uint32_t(1)); }); });
(void)({ const Value t274360 = ({ const Value t274358 = G.lot3_5799; ({ const Value t274359[] = {l_110696}; invoke(t274358, NM(1024), SITE(182066), t274359, uint32_t(1)); }); }); ({ const Value t274361[] = {Value(function(w20819, "", 1, {p_110692}, 2))}; invoke(t274360, NM(21), SITE(182067), t274361, uint32_t(1)); }); });
Value X_110699 = ({ const Value t274362 = G.lot3_5799; ({ const Value t274363[] = {l_110696}; invoke(t274362, NM(412), SITE(182068), t274363, uint32_t(1)); }); });
for (Walk t274364(listed({Value((-1.15)), Value(1.15)})); t274364.next();) { Value a2_110714 = t274364.now();
(void)({ const Value t274365 = p_110692; ({ const Value t274366[] = {listed({listed({add(X_110699, a2_110714), Value(0.1)}), listed({add(X_110699, a2_110714), Value(2.75)})}), TX(1740), Value(0.11)}; invoke(t274365, NM(290), SITE(182069), t274366, uint32_t(3)); }); });
}
(void)({ const Value t274367 = p_110692; ({ const Value t274368[] = {Value((num(X_110699) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17190), G.INK17_5758, Value(0.06), Value(0.03)}; invoke(t274367, NM(165), SITE(182070), t274368, uint32_t(8)); }); });
(void)({ const Value t274369 = p_110692; ({ const Value t274370[] = {Value((num(X_110699) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17191), Value(0.0), Value(0.04)}; invoke(t274369, NM(165), SITE(182071), t274370, uint32_t(7)); }); });
return undefined;
}
// over 172716
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value p_110729 = c[0]; Value c2_110730 = c[1]; 
Value l_110731 = ({ const Value t274405 = G.lot3_5799; ({ const Value t274406[] = {c2_110730}; invoke(t274405, NM(954), SITE(182099), t274406, uint32_t(1)); }); }); Value G17_110732 = ({ const Value t274407 = G.lot3_5799; ({ const Value t274408[] = {c2_110730}; invoke(t274407, NM(231), SITE(182100), t274408, uint32_t(1)); }); }); Value X_110733 = ({ const Value t274409 = G.lot3_5799; ({ const Value t274410[] = {l_110731}; invoke(t274409, NM(412), SITE(182101), t274410, uint32_t(1)); }); }); Value T5_110734 = get(c2_110730, NM(566), SITE(182102));
(void)({ const Value t274413 = ({ const Value t274411 = G.lot3_5799; ({ const Value t274412[] = {l_110731}; invoke(t274411, NM(1024), SITE(182103), t274412, uint32_t(1)); }); }); ({ const Value t274414[] = {Value(function(w20829, "", 2, {c2_110730, p_110729}, 2))}; invoke(t274413, NM(21), SITE(182104), t274414, uint32_t(1)); }); });

(void)({ const Value t274415 = p_110729; ({ const Value t274416[] = {TX(17194), X_110733, Value(3.24), Value(0.43), f20831(listed({Value(255.0), Value(226.0), Value(150.0)}), G17_110732)}; invoke(t274415, NM(160), SITE(182105), t274416, uint32_t(5)); }); });
(void)({ const Value t274417 = p_110729; ({ const Value t274418[] = {TX(17195), X_110733, Value(2.86), Value(0.2), f20831(listed({Value(255.0), Value(240.0), Value(214.0)}), G17_110732), TX(11), Value(600.0)}; invoke(t274417, NM(160), SITE(182106), t274418, uint32_t(7)); }); });
if (less(G17_110732, Value(0.01), 1)) {
{
{ double i_110749 = 0.0;
for (; (i_110749 < 15.0); (i_110749 = (i_110749 + 1.0))) {
for (Walk t274420(listed({Value(2.67), Value(3.67)})); t274420.next();) { Value y_110750 = t274420.now();
(void)({ const Value t274421 = p_110729; ({ const Value t274422[] = {Value(({ double t274423 = (num(X_110733) - 1.62); (t274423 + (i_110749 * 0.2315)); })), y_110750, Value(0.034), f20831(listed({Value(255.0), Value(232.0), Value(170.0)}), G17_110732), Value(0.0)}; invoke(t274421, NM(150), SITE(182107), t274422, uint32_t(5)); }); });
}
} }
(void)({ const Value t274424 = p_110729; ({ const Value t274425[] = {X_110733, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G17_110732))), Value(1.3)}; invoke(t274424, NM(245), SITE(182108), t274425, uint32_t(6)); }); });
}
}
Value P16_110736 = ({ const Value t274426 = G.lot3_5799; ({ const Value t274427[] = {l_110731}; invoke(t274426, NM(1024), SITE(182109), t274427, uint32_t(1)); }); }); Value cols3_110737 = listed({TX(4157), TX(17196), TX(17197), TX(17198)});
{ double n3_110751 = 0.0;
for (; ({ double t274429 = (n3_110751 + 1.0); less(Value(t274429), lengthOf(P16_110736, SITE(182110)), 0); }); (n3_110751 = (n3_110751 + 1.0))) {
{ double i_110752 = 1.0;
for (; (i_110752 < 14.0); (i_110752 = (i_110752 + 1.0))) {
{
double u_110753 = (i_110752 / 14.0); Value a2_110754 = ({ const Value t274431[] = {element(P16_110736, n3_110751), element(P16_110736, (n3_110751 + 1.0)), Value(u_110753)}; call(G.mix34_5760, undefined, t274431, uint32_t(3)); }); double y_110755 = (4.5 - (((0.62 * 4.0) * u_110753) * (1.0 - u_110753))); double o_110756 = ((({ double t274436 = (num(({ const Value t274432 = G.lot3_5799; ({ const Value t274433[] = {c2_110730, Value(n3_110751)}; invoke(t274432, NM(81), SITE(182111), t274433, uint32_t(2)); }); })) * (1.0 - u_110753)); Jmax(t274436, (num(({ const Value t274434 = G.lot3_5799; ({ const Value t274435[] = {c2_110730, Value((n3_110751 + 1.0))}; invoke(t274434, NM(81), SITE(182112), t274435, uint32_t(2)); }); })) * u_110753)); }) * 0.75) + 0.13); double w2_110757 = ({ double t274440 = (0.05 * std::sin(({ double t274438 = ({ double t274437 = (num(T5_110734) * 2.1); (t274437 + (i_110752 * 1.7)); }); (t274438 + n3_110751); }))); (t274440 + (0.03 * std::sin(({ double t274439 = (num(T5_110734) * 3.7); (t274439 + i_110752); })))); });
(void)({ Value t274445 = get(p_110729, NM(7), SITE(182114)); ({ const Value t274444 = ({ const Value t274442 = element(cols3_110737, Jmod(({ double t274441 = i_110752; (t274441 + n3_110751); }), 4.0)); ({ const Value t274443[] = {regex(TX(6778), "g"), Value(function(w20833, "", 1, {Value(o_110756)}, 2))}; invoke(t274442, NM(1575), SITE(182113), t274443, uint32_t(2)); }); }); set(t274445, NM(27), t274444, SITE(182115)); t274444; }); });
(void)({ const Value t274446 = get(p_110729, NM(7), SITE(182116)); invoke(t274446, NM(186), SITE(182117), nullptr, uint32_t(0)); });
(void)({ const Value t274447 = get(p_110729, NM(7), SITE(182118)); ({ const Value t274448[] = {Value((num(a2_110754) - 0.09)), Value(y_110755)}; invoke(t274447, NM(193), SITE(182119), t274448, uint32_t(2)); }); });
(void)({ const Value t274449 = get(p_110729, NM(7), SITE(182120)); ({ const Value t274450[] = {add(a2_110754, Value(0.09)), Value((y_110755 - 0.01))}; invoke(t274449, NM(192), SITE(182121), t274450, uint32_t(2)); }); });
(void)({ const Value t274451 = get(p_110729, NM(7), SITE(182122)); ({ const Value t274452[] = {add(a2_110754, Value(w2_110757)), Value((y_110755 - 0.26))}; invoke(t274451, NM(192), SITE(182123), t274452, uint32_t(2)); }); });
(void)({ const Value t274453 = get(p_110729, NM(7), SITE(182124)); invoke(t274453, NM(191), SITE(182125), nullptr, uint32_t(0)); });
(void)({ const Value t274454 = get(p_110729, NM(7), SITE(182126)); invoke(t274454, NM(188), SITE(182127), nullptr, uint32_t(0)); });
}
} }
} }
double H6_110738 = (num(get(element(l_110731, 3.0), NM(270), SITE(182128))) - 3.2); Value w_110739 = ({ const Value t274455[] = {get(c2_110730, NM(160), SITE(182129)), Value(0.5), Value(0.7)}; call(G.st_5762, undefined, t274455, uint32_t(3)); });
if (truthy(w_110739)) {
{
(void)({ const Value t274456 = p_110729; ({ const Value t274457[] = {w_110739, Value(function(w20834, "", 1, {Value(H6_110738)}, 2))}; invoke(t274456, NM(1129), SITE(182130), t274457, uint32_t(2)); }); });
}
}
(void)({ const Value t274458 = l_110731; ({ const Value t274459[] = {Value(function(w20835, "", 2, {c2_110730, p_110729}, 2))}; invoke(t274458, NM(21), SITE(182131), t274459, uint32_t(1)); }); });
return undefined;
}
// layout 173263
Value w20895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110936 = c[0]; Value h4_110937 = c[1]; 
(void)({ const Value t275185 = w_110936; set(self, NM(4), t275185, SITE(182706)); t275185; });
(void)({ const Value t275186 = h4_110937; set(self, NM(209), t275186, SITE(182707)); t275186; });
(void)({ const Value t275187 = global(NM(698), SITE(182708)); set(self, NM(2663), t275187, SITE(182709)); t275187; });
double d_110938 = ({ const double t275189 = Jmin(2.0, num(({ const Value t275188 = global(NM(698), SITE(182710)); truthy(t275188) ? t275188 : Value(1.0); }))); set(self, NM(3902), Value(t275189), SITE(182711)); t275189; });
(void)({ Value t275191 = get(self, NM(167), SITE(182712)); ({ const double t275190 = Jround((num(w_110936) * d_110938)); set(t275191, NM(29), Value(t275190), SITE(182713)); t275190; }); });
(void)({ Value t275193 = get(self, NM(167), SITE(182714)); ({ const double t275192 = Jround((num(h4_110937) * d_110938)); set(t275193, NM(42), Value(t275192), SITE(182715)); t275192; }); });
bool low9_110939 = ({ const bool t275194 = less(w_110936, Value((num(h4_110937) * 1.15)), 1); set(self, NM(484), Value(t275194), SITE(182716)); t275194; }); bool big4_110940 = ({ const bool t275195 = (less(w_110936, Value(1000.0), 1) && less(h4_110937, Value(620.0), 1)); set(self, NM(34), Value(t275195), SITE(182717)); t275195; }); Value A3_110941 = ({ const Value t275196 = get(self, NM(84), SITE(182718)); invoke(t275196, NM(11), SITE(182719), nullptr, uint32_t(0)); }); Value B13_110942 = ({ const Value t275197 = get(get(self, NM(84), SITE(182720)), NM(3624), SITE(182721)); invoke(t275197, NM(11), SITE(182722), nullptr, uint32_t(0)); }); double l_110943 = Jmax(0.0, ({ Value t275198 = get(B13_110942, NM(12), SITE(182723)); (num(t275198) - num(get(A3_110941, NM(12), SITE(182724)))); })); double W9_110944 = ({ double t275199 = (num(w_110936) - l_110943); Jmin(t275199, num(get(B13_110942, NM(29), SITE(182725)))); }); double b_110945 = Jmax(0.0, ({ Value t275200 = get(A3_110941, NM(1951), SITE(182726)); (num(t275200) - num(get(B13_110942, NM(1951), SITE(182727)))); })); double col_110946 = (W9_110944 / 3.0); Value L3_110947 = ({ const Value t275201 = Value(object()); set(self, NM(198), t275201, SITE(182728)); t275201; });
double foot8_110948 = (b_110945 + (low9_110939 ? (big4_110940 ? 56.0 : 30.0) : 88.0)); double lab2_110949 = (low9_110939 ? 40.0 : 48.0);
(void)({ const double t275202 = (low9_110939 ? Jmin(((col_110946 * 0.5) / 0.16), (num(h4_110937) * 1.2)) : Jmin(((col_110946 * 0.75) / 0.16), (num(h4_110937) * 0.95))); set(L3_110947, NM(87), Value(t275202), SITE(182729)); t275202; });
double thing2_110950 = ({ double t275203 = (0.2 * G.F6_5819); (t275203 * num(get(L3_110947, NM(87), SITE(182730)))); });
(void)({ const double t275204 = ((((num(h4_110937) - foot8_110948) - lab2_110949) - (low9_110939 ? 8.0 : 4.0)) - (thing2_110950 / 2.0)); set(L3_110947, NM(616), Value(t275204), SITE(182731)); t275204; });
(void)({ const double t275205 = (num(get(L3_110947, NM(616), SITE(182732))) - (thing2_110950 / 2.0)); set(L3_110947, NM(13), Value(t275205), SITE(182733)); t275205; });
(void)({ const double t275206 = (low9_110939 ? (0.075 * num(get(L3_110947, NM(87), SITE(182734)))) : (0.118 * num(get(L3_110947, NM(87), SITE(182735))))); set(L3_110947, NM(1050), Value(t275206), SITE(182736)); t275206; });
(void)({ const double t275208 = Jround((({ Value t275207 = get(L3_110947, NM(13), SITE(182737)); (num(t275207) - num(get(L3_110947, NM(1050), SITE(182738)))); }) - (low9_110939 ? 6.0 : 12.0))); set(L3_110947, NM(566), Value(t275208), SITE(182739)); t275208; });
if (!low9_110939) {
(void)({ const double t275210 = ({ Value t275209 = get(L3_110947, NM(566), SITE(182740)); Jmin(num(t275209), Jround((num(h4_110937) * 0.63))); }); set(L3_110947, NM(566), Value(t275210), SITE(182741)); t275210; });
}
(void)({ const Value t275213 = ({ const Value t275211 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t275212[] = {Value(function(w20896, "", 1, {Value(l_110943), Value(col_110946), Value(low9_110939)}, 2))}; invoke(t275211, NM(16), SITE(182742), t275212, uint32_t(1)); }); }); set(L3_110947, NM(617), t275213, SITE(182743)); t275213; });
if (low9_110939) {
{
double x_110952 = Jmax(226.0, (W9_110944 * 0.235));
(void)({ const double t275214 = (l_110943 + (W9_110944 * 0.955)); set(L3_110947, NM(2249), Value(t275214), SITE(182744)); t275214; });
(void)({ const Value t275215 = made(SHAPE(1991), {Value((l_110943 + x_110952)), Value((big4_110940 ? 34.0 : 14.0)), Value(((W9_110944 - x_110952) - (big4_110940 ? 44.0 : 20.0))), Value((num(get(L3_110947, NM(566), SITE(182745))) - (big4_110940 ? 90.0 : 34.0)))}); set(L3_110947, NM(2751), t275215, SITE(182746)); t275215; });
double cw_110953 = Jmin(Jmin((big4_110940 ? 190.0 : 118.0), ((num(get(L3_110947, NM(566), SITE(182747))) - 78.0) / 1.42)), (x_110952 - 40.0));
(void)({ const Value t275216 = made(SHAPE(2791), {Value((l_110943 + (big4_110940 ? 24.0 : 18.0))), Value(58.0), Value(cw_110953)}); set(L3_110947, NM(707), t275216, SITE(182748)); t275216; });
(void)({ const Value t275217 = made(SHAPE(2792), {Value((l_110943 + Jmin((x_110952 - (big4_110940 ? 60.0 : 40.0)), (((18.0 + cw_110953) + (((x_110952 - 18.0) - cw_110953) / 2.0)) - 4.0)))), Value((58.0 + (cw_110953 * 0.32))), Value(Jmin(26.0, (((x_110952 - cw_110953) - 40.0) / 2.3)))}); set(L3_110947, NM(2079), t275217, SITE(182749)); t275217; });
(void)({ const Value t275218 = made(SHAPE(2792), {Value((num(w_110936) * 0.5)), Value((big4_110940 ? 86.0 : 44.0)), Value((big4_110940 ? 74.0 : 50.0))}); set(L3_110947, NM(292), t275218, SITE(182750)); t275218; });
}
} else {
{
double pw_110954 = (num(w_110936) * 0.63); double ph_110955 = ({ double t275220 = (num(get(L3_110947, NM(566), SITE(182751))) * 0.56); Jmax(t275220, (({ Value t275219 = get(L3_110947, NM(566), SITE(182752)); (num(t275219) - Jmax(116.0, (num(get(L3_110947, NM(566), SITE(182753))) * 0.3))); }) - 30.0)); }); double y_110956 = ((num(get(L3_110947, NM(566), SITE(182754))) - 32.0) - ph_110955);
(void)({ const Value t275221 = made(SHAPE(1991), {Value(16.0), Value(y_110956), Value(pw_110954), Value(ph_110955)}); set(L3_110947, NM(2751), t275221, SITE(182755)); t275221; });
double cw_110957 = (((num(w_110936) - pw_110954) - 16.0) - 30.0);
(void)({ const Value t275222 = made(SHAPE(2791), {Value(((num(w_110936) - cw_110957) - 10.0)), Value((y_110956 + Jmax(0.0, ((ph_110955 * 0.5) - (cw_110957 * 0.5))))), Value(cw_110957)}); set(L3_110947, NM(707), t275222, SITE(182756)); t275222; });
(void)({ const Value t275223 = made(SHAPE(2792), {Value(((num(w_110936) - 10.0) - (cw_110957 / 2.0))), Value(((y_110956 + Jmax(0.0, ((ph_110955 * 0.5) - (cw_110957 * 0.5)))) - (cw_110957 * 0.62))), Value((cw_110957 * 0.36))}); set(L3_110947, NM(2079), t275223, SITE(182757)); t275223; });
(void)({ const Value t275224 = made(SHAPE(2792), {Value((num(w_110936) * 0.57)), Value(Jmin((y_110956 - 14.0), (y_110956 * 0.8))), Value(Jmin(56.0, (num(w_110936) * 0.12)))}); set(L3_110947, NM(292), t275224, SITE(182758)); t275224; });
}
}
(void)({ const double t275225 = (low9_110939 ? (num(get(get(L3_110947, NM(2751), SITE(182759)), NM(209), SITE(182760))) / 1.05) : (num(get(get(L3_110947, NM(2751), SITE(182761)), NM(4), SITE(182762))) / 1.12)); set(L3_110947, NM(451), Value(t275225), SITE(182763)); t275225; });
(void)({ const double t275226 = (low9_110939 ? 1.0 : ((num(w_110936) / num(get(get(L3_110947, NM(2751), SITE(182764)), NM(4), SITE(182765)))) * 1.03)); set(L3_110947, NM(2), Value(t275226), SITE(182766)); t275226; });
(void)({ const double t275228 = (low9_110939 ? (num(get(get(L3_110947, NM(2751), SITE(182767)), NM(209), SITE(182768))) / 4.85) : ({ double t275227 = (num(w_110936) / 7.4); Jmin(t275227, ((num(get(L3_110947, NM(566), SITE(182769))) - 16.0) / 6.9)); })); set(L3_110947, NM(4127), Value(t275228), SITE(182770)); t275228; });
(void)({ const double t275230 = ({ Value t275229 = (low9_110939 ? get(get(L3_110947, NM(2751), SITE(182771)), NM(4), SITE(182772)) : w_110936); (num(t275229) / num(get(L3_110947, NM(4127), SITE(182773)))); }); set(L3_110947, NM(194), Value(t275230), SITE(182774)); t275230; });
(void)({ const double t275231 = (low9_110939 ? 0.85 : 1.35); set(L3_110947, NM(1719), Value(t275231), SITE(182775)); t275231; });
(void)({ const double t275232 = (low9_110939 ? 1.0 : 0.74); set(L3_110947, NM(368), Value(t275232), SITE(182776)); t275232; });
(void)({ const double t275233 = (low9_110939 ? 0.5 : 0.8); set(L3_110947, NM(621), Value(t275233), SITE(182777)); t275233; });
(void)({ const double t275238 = ({ Value t275237 = ({ Value t275234 = get(get(L3_110947, NM(2751), SITE(182778)), NM(8), SITE(182779)); add(t275234, get(get(L3_110947, NM(2751), SITE(182780)), NM(209), SITE(182781))); }); (num(t275237) - ({ double t275236 = ({ Value t275235 = add(get(L3_110947, NM(1719), SITE(182782)), Value(1.6)); (num(t275235) * num(get(L3_110947, NM(4127), SITE(182783)))); }); (t275236 * num(get(L3_110947, NM(368), SITE(182784)))); })); }); set(L3_110947, NM(2537), Value(t275238), SITE(182785)); t275238; });
(void)({ const Value t275239 = Value(object()); set(self, NM(4121), t275239, SITE(182786)); t275239; });
(void)({ const Value t275240 = get(get(self, NM(84), SITE(182787)), NM(18), SITE(182788)); ({ const Value t275241[] = {TX(230), Value(low9_110939)}; invoke(t275240, NM(19), SITE(182789), t275241, uint32_t(2)); }); });
(void)({ const Value t275242 = get(get(self, NM(84), SITE(182790)), NM(18), SITE(182791)); ({ const Value t275243[] = {TX(3341), Value(big4_110940)}; invoke(t275242, NM(19), SITE(182792), t275243, uint32_t(2)); }); });
(void)({ Value t275245 = get(get(self, NM(2168), SITE(182793)), NM(22), SITE(182794)); ({ const Value t275244 = add(Value((foot8_110948 - b_110945)), TX(8)); set(t275245, NM(42), t275244, SITE(182795)); t275244; }); });
(void)({ const Value t275246 = listed({TX(3100), TX(3098), TX(3099)}); ({ const Value t275247[] = {Value(function(w20897, "", 2, {L3_110947, Value(low9_110939), Value(l_110943), Value(col_110946), h4_110937, Value(foot8_110948), self}, 2))}; invoke(t275246, NM(21), SITE(182796), t275247, uint32_t(1)); }); });
return undefined;
}
// outside 173519
Value w20911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_111068 = c[0]; Value V5_111069 = c[1]; Value t_111070 = c[2]; 
const Value t275568 = self; needObject(t275568); Value x_111071 = get(t275568, NM(7), SITE(183126)); Value L3_111072 = get(t275568, NM(198), SITE(183127)); Value d_111073 = get(t275568, NM(253), SITE(183128)); Value q2_111074 = element(G.PLACES7_5809, id_111068); Value b_111075 = ({ const Value t275569 = self; ({ const Value t275570[] = {id_111068}; invoke(t275569, NM(4128), SITE(183129), t275570, uint32_t(1)); }); }); Value ran3_111076 = (equal(id_111068, TX(3100)) ? get(self, NM(2216), SITE(183130)) : Value(0.0)); Value c2_111077 = made(SHAPE(2796), {t_111070, get(self, NM(566), SITE(183131)), get(L3_111072, NM(194), SITE(183132)), get(self, NM(484), SITE(183133)), d_111073, ({ const bool t275571 = equal(id_111068, get(self, NM(81), SITE(183134))); !t275571 ? Value(t275571) : get(self, NM(4119), SITE(183135)); }), ({ const bool t275572 = (equal(id_111068, TX(3100)) && less(t_111070, Value(G.START4_5786), 1)); !t275572 ? Value(t275572) : get(self, NM(367), SITE(183136)); }), ran3_111076, ((equal(id_111068, TX(3100)) && less(t_111070, Value(G.START4_5786), 1)) ? get(self, NM(4120), SITE(183137)) : null)});
(void)({ const Value t275574 = ({ const Value t275573 = get(c2_111077, NM(367), SITE(183138)); !truthy(t275573) ? t275573 : Value(less(ran3_111076, Value(0.8), 1)); }); set(c2_111077, NM(81), t275574, SITE(183139)); t275574; });
if (equal(id_111068, TX(3100))) {
{
(void)({ const Value t275575 = get(self, NM(1075), SITE(183140)); set(c2_111077, NM(1075), t275575, SITE(183141)); t275575; });
}
}
if (equal(id_111068, get(self, NM(81), SITE(183142)))) {
(void)({ const Value t275576 = t_111070; set(self, NM(4122), t275576, SITE(183143)); t275576; });
}
Value cam_111078 = ({ const Value t275577 = q2_111074; ({ const Value t275578[] = {c2_111077}; invoke(t275577, NM(1383), SITE(183144), t275578, uint32_t(1)); }); }); double k_111079 = ({ double t275581 = ({ Value t275579 = get(L3_111072, NM(4127), SITE(183145)); (num(t275579) * num(get(cam_111078, NM(146), SITE(183146)))); }); (t275581 * num(({ const Value t275580[] = {get(L3_111072, NM(368), SITE(183147)), Value(1.0), get(get(self, NM(1383), SITE(183148)), NM(573), SITE(183149))}; call(G.mix35_5816, undefined, t275580, uint32_t(3)); }))); }); double X02_111080 = ({ Value t275583 = ({ Value t275582 = get(V5_111069, NM(7), SITE(183150)); add(t275582, Value((num(get(V5_111069, NM(4), SITE(183151))) / 2.0))); }); (num(t275583) - (num(get(cam_111078, NM(7), SITE(183152))) * k_111079)); }); double Y02_111081 = ({ Value t275587 = ({ Value t275584 = get(V5_111069, NM(8), SITE(183153)); add(t275584, get(V5_111069, NM(209), SITE(183154))); }); (num(t275587) - ({ Value t275586 = (truthy(get(self, NM(484), SITE(183159))) ? get(L3_111072, NM(1719), SITE(183155)) : ({ const Value t275585[] = {Value(1.0), get(L3_111072, NM(1719), SITE(183156)), get(get(self, NM(1383), SITE(183157)), NM(573), SITE(183158))}; call(G.mix35_5816, undefined, t275585, uint32_t(3)); })); (num(t275586) * num(get(L3_111072, NM(4127), SITE(183160)))); })); }); double vis_111082 = (num(get(V5_111069, NM(4), SITE(183161))) / k_111079);
(void)({ const Value t275588 = add(get(cam_111078, NM(7), SITE(183162)), Value((vis_111082 / 2.0))); set(c2_111077, NM(214), t275588, SITE(183163)); t275588; });
Value p_111083 = ({ const Value t275589[] = {x_111071, Value(k_111079)}; construct(G.Pen5_5812, t275589, uint32_t(2)); });
(void)({ const Value t275590 = TX(17087); set(x_111071, NM(27), t275590, SITE(183164)); t275590; });
(void)({ const Value t275591 = x_111071; ({ const Value t275592[] = {get(V5_111069, NM(7), SITE(183165)), get(V5_111069, NM(8), SITE(183166)), get(V5_111069, NM(4), SITE(183167)), get(V5_111069, NM(209), SITE(183168))}; invoke(t275591, NM(46), SITE(183169), t275592, uint32_t(4)); }); });
(void)({ const Value t275593 = x_111071; ({ const Value t275594[] = {get(b_111075, NM(167), SITE(183170)), Value((X02_111080 + (num(element(get(b_111075, NM(135), SITE(183171)), 0.0)) * k_111079))), Value((Y02_111081 - (num(get(b_111075, NM(613), SITE(183172))) * k_111079))), Value((({ Value t275595 = element(get(b_111075, NM(135), SITE(183173)), 1.0); (num(t275595) - num(element(get(b_111075, NM(135), SITE(183174)), 0.0))); }) * k_111079)), Value((({ Value t275596 = get(b_111075, NM(613), SITE(183175)); (num(t275596) - num(get(b_111075, NM(612), SITE(183176)))); }) * k_111079))}; invoke(t275593, NM(47), SITE(183177), t275594, uint32_t(5)); }); });
(void)({ const Value t275597 = p_111083; ({ const Value t275598[] = {Value(X02_111080), Value(Y02_111081), Value(function(w20912, "", 1, {q2_111074, c2_111077}, 2))}; invoke(t275597, NM(54), SITE(183178), t275598, uint32_t(3)); }); });
if (truthy(get(c2_111077, NM(1075), SITE(183179)))) {
(void)({ const Value t275599 = get(c2_111077, NM(1075), SITE(183180)); set(self, NM(1075), t275599, SITE(183181)); t275599; });
}
double n3_111084 = 6.0; double W9_111085 = (std::ceil((num(get(V5_111069, NM(4), SITE(183182))) / n3_111084)) + 3.0); double H6_111086 = (std::ceil((num(get(V5_111069, NM(209), SITE(183183))) / n3_111084)) + 3.0); Value m3_111087 = ({ const Value t275601 = self; Value t275600 = get(t275601, NM(230), SITE(183184)); if (!truthy(t275600)) { t275600 = ({ const Value t275602 = self; ({ const Value t275603[] = {Value(8.0), Value(8.0)}; invoke(t275602, NM(1537), SITE(183186), t275603, uint32_t(2)); }); }); set(t275601, NM(230), t275600, SITE(183185)); } t275600; });
if ((less(get(m3_111087, NM(29), SITE(183187)), Value(W9_111085), 0) || less(get(m3_111087, NM(42), SITE(183188)), Value(H6_111086), 0))) {
{
(void)({ const double t275604 = (W9_111085 + 8.0); set(m3_111087, NM(29), Value(t275604), SITE(183189)); t275604; });
(void)({ const double t275605 = (H6_111086 + 8.0); set(m3_111087, NM(42), Value(t275605), SITE(183190)); t275605; });
}
}
Value y_111088 = ({ const Value t275606 = m3_111087; ({ const Value t275607[] = {TX(20)}; invoke(t275606, NM(43), SITE(183191), t275607, uint32_t(1)); }); });
(void)({ const Value t275608 = TX(128); set(y_111088, NM(243), t275608, SITE(183192)); t275608; });
(void)({ const double t275609 = 1.0; set(y_111088, NM(30), Value(t275609), SITE(183193)); t275609; });
(void)({ const Value t275610 = glue({TX(2494), G.NIGHT4_5764, TX(22)}); set(y_111088, NM(27), t275610, SITE(183194)); t275610; });
(void)({ const Value t275611 = y_111088; ({ const Value t275612[] = {Value(0.0), Value(0.0), Value(W9_111085), Value(H6_111086)}; invoke(t275611, NM(46), SITE(183195), t275612, uint32_t(4)); }); });
(void)({ const Value t275613 = TX(640); set(y_111088, NM(243), t275613, SITE(183196)); t275613; });
for (Walk t275614(({ const Value t275616 = q2_111074; ({ const Value t275617[] = {c2_111077}; invoke(t275616, NM(293), SITE(183197), t275617, uint32_t(1)); }); })); t275614.next();) { const Value t275615 = listOf(t275614.now()); Value a2_111092 = element(t275615, 0.0); Value e_111093 = element(t275615, 1.0); Value rx_111094 = element(t275615, 2.0); Value ry_111095 = element(t275615, 3.0); Value col_111096 = element(t275615, 4.0); Value al_111097 = element(t275615, 5.0);
{ Value i_111098 = al_111097;
for (; less(i_111098, Value(0.005), 1); (void)(i_111098 = Value((num(i_111098) - 1.0)))) {
(void)({ double t275621 = ((({ double t275619 = (X02_111080 + (num(a2_111092) * k_111079)); (t275619 - num(get(V5_111069, NM(7), SITE(183198)))); }) / n3_111084) + 1.0); double t275622 = ((({ double t275620 = (Y02_111081 - (num(e_111093) * k_111079)); (t275620 - num(get(V5_111069, NM(8), SITE(183199)))); }) / n3_111084) + 1.0); double t275623 = ((num(rx_111094) * k_111079) / n3_111084); double t275624 = ((num(ry_111095) * k_111079) / n3_111084); f1857(y_111088, Value(t275621), Value(t275622), Value(t275623), Value(t275624), col_111096, Value(Jmin(1.0, num(i_111098)))); });
} }
}
(void)({ const Value t275625 = TX(1965); set(x_111071, NM(243), t275625, SITE(183200)); t275625; });
(void)({ const Value t275626 = x_111071; ({ const Value t275627[] = {m3_111087, Value(0.0), Value(0.0), Value(W9_111085), Value(H6_111086), Value((num(get(V5_111069, NM(7), SITE(183201))) - n3_111084)), Value((num(get(V5_111069, NM(8), SITE(183202))) - n3_111084)), Value((W9_111085 * n3_111084)), Value((H6_111086 * n3_111084))}; invoke(t275626, NM(47), SITE(183203), t275627, uint32_t(9)); }); });
(void)({ const Value t275628 = TX(128); set(x_111071, NM(243), t275628, SITE(183204)); t275628; });
(void)({ const Value t275629 = p_111083; ({ const Value t275630[] = {Value(X02_111080), Value(Y02_111081), Value(function(w20913, "", 1, {q2_111074, c2_111077}, 2))}; invoke(t275629, NM(54), SITE(183205), t275630, uint32_t(3)); }); });
Value T5_111089 = get(self, NM(566), SITE(183206)); double many4_111090 = Jmin(150.0, (({ Value t275631 = get(V5_111069, NM(4), SITE(183207)); (num(t275631) * num(get(V5_111069, NM(209), SITE(183208)))); }) / 1500.0));
(void)({ const Value t275632 = TX(338); set(x_111071, NM(184), t275632, SITE(183209)); t275632; });
for (Walk t275633(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t275633.next();) { const Value t275634 = listOf(t275633.now()); Value near13_111100 = element(t275634, 0.0); Value a2_111101 = element(t275634, 1.0);
{
(void)({ const Value t275635 = glue({TX(17310), a2_111101, TX(22)}); set(x_111071, NM(185), t275635, SITE(183210)); t275635; });
(void)({ const double t275636 = (truthy(near13_111100) ? 1.1 : 0.8); set(x_111071, NM(189), Value(t275636), SITE(183211)); t275636; });
(void)({ const Value t275637 = x_111071; invoke(t275637, NM(186), SITE(183212), nullptr, uint32_t(0)); });
{ double j_111102 = 0.0;
for (; (j_111102 < (many4_111090 / 2.0)); (j_111102 = (j_111102 + 1.0))) {
{
const Value t275641 = listOf(({ double t275639 = (truthy(near13_111100) ? 1.15 : 0.8); double t275640 = j_111102; f63(T5_111089, Value(t275639), Value(t275640), add(Value(21.0), near13_111100)); })); Value u_111103 = element(t275641, 0.0); Value r_111104 = element(t275641, 1.0); double g_111105 = ({ double t275643 = (truthy(near13_111100) ? 26.0 : 15.0); (t275643 * (0.7 + (0.6 * num(({ const Value t275642[] = {Value(2.0)}; call(r_111104, undefined, t275642, uint32_t(1)); }))))); }); double X_111106 = ({ Value t275647 = ({ Value t275646 = get(V5_111069, NM(7), SITE(183213)); add(t275646, Value(({ double t275645 = ((num(({ const Value t275644[] = {Value(1.0)}; call(r_111104, undefined, t275644, uint32_t(1)); })) * 1.1) - 0.02); (t275645 * num(get(V5_111069, NM(4), SITE(183214)))); }))); }); (num(t275647) - (num(u_111103) * 9.0)); }); double Y_111107 = (num(({ Value t275648 = get(V5_111069, NM(8), SITE(183215)); add(t275648, Value((num(u_111103) * num(add(get(V5_111069, NM(209), SITE(183216)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t275649 = x_111071; ({ const Value t275650[] = {Value(X_111106), Value(Y_111107)}; invoke(t275649, NM(193), SITE(183217), t275650, uint32_t(2)); }); });
(void)({ const Value t275651 = x_111071; ({ const Value t275652[] = {Value((X_111106 + (g_111105 * 0.09))), Value((Y_111107 - g_111105))}; invoke(t275651, NM(192), SITE(183218), t275652, uint32_t(2)); }); });
}
} }
(void)({ const Value t275653 = x_111071; invoke(t275653, NM(190), SITE(183219), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275654 = TX(17311); set(x_111071, NM(185), t275654, SITE(183220)); t275654; });
(void)({ const double t275655 = 0.8; set(x_111071, NM(189), Value(t275655), SITE(183221)); t275655; });
{ double j_111108 = 0.0;
for (; ({ double t275657 = j_111108; (t275657 < (truthy(get(self, NM(484), SITE(183222))) ? 26.0 : 16.0)); }); (j_111108 = (j_111108 + 1.0))) {
{
const Value t275658 = listOf(f63(T5_111089, Value(1.5), Value(j_111108), Value(60.0))); Value u_111109 = element(t275658, 0.0); Value r_111110 = element(t275658, 1.0);
(void)({ const double t275659 = (0.8 * (1.0 - num(u_111109))); set(x_111071, NM(30), Value(t275659), SITE(183223)); t275659; });
(void)({ const Value t275660 = x_111071; invoke(t275660, NM(186), SITE(183224), nullptr, uint32_t(0)); });
double Y_111111 = (Y02_111081 + ({ double t275663 = (0.25 + ({ Value t275662 = ({ const Value t275661[] = {Value(2.0)}; call(r_111110, undefined, t275661, uint32_t(1)); }); (num(t275662) * (num(get(L3_111072, NM(1719), SITE(183225))) - 0.3)); })); (t275663 * num(get(L3_111072, NM(4127), SITE(183226)))); })); double z_111112 = (0.5 + (((Y_111111 - Y02_111081) / num(get(L3_111072, NM(4127), SITE(183227)))) * 0.5));
(void)({ const Value t275664 = x_111071; ({ const Value t275665[] = {({ Value t275668 = get(V5_111069, NM(7), SITE(183228)); add(t275668, Value(({ Value t275667 = ({ const Value t275666[] = {Value(1.0)}; call(r_111110, undefined, t275666, uint32_t(1)); }); (num(t275667) * num(get(V5_111069, NM(4), SITE(183229)))); }))); }), Value(Y_111111), Value(((1.0 + (7.0 * num(u_111109))) * z_111112)), Value(((0.4 + (2.0 * num(u_111109))) * z_111112)), Value(0.0), Value(0.0), G.TAU82_5813}; invoke(t275664, NM(187), SITE(183230), t275665, uint32_t(7)); }); });
(void)({ const Value t275669 = x_111071; invoke(t275669, NM(190), SITE(183231), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t275670 = 1.0; set(x_111071, NM(30), Value(t275670), SITE(183232)); t275670; });
return undefined;
}
// key 173755
Value w20936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_111260 = ({ const Value t275982 = get(get(self, NM(3703), SITE(183474)), NM(2103), SITE(183475)); truthy(t275982) ? t275982 : Value(0.0); }); double turn6_111261 = (truthy(get(self, NM(4119), SITE(183476))) ? 1.0 : 0.0);
(void)({ const Value t275986 = (truthy(get(self, NM(557), SITE(183479))) ? Value(0.0) : ({ Value t275985 = ({ const Value t275983 = get(self, NM(3502), SITE(183477)); truthy(t275983) ? t275983 : Value(0.0); }); add(t275985, Value(((turn6_111261 - num(({ const Value t275984 = get(self, NM(3502), SITE(183478)); truthy(t275984) ? t275984 : Value(0.0); }))) * 0.3))); })); set(self, NM(3502), t275986, SITE(183480)); t275986; });
Value q2_111262 = get(self, NM(3502), SITE(183481)); double z_111263 = (0.012 * num(a2_111260));
(void)({ const Value t275987 = self; ({ const Value t275988[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t275987, NM(4130), SITE(183482), t275988, uint32_t(6)); }); });
(void)({ const Value t275989 = self; ({ const Value t275990[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t275989, NM(4130), SITE(183483), t275990, uint32_t(6)); }); });
for (Walk t275991(listed({Value(0.0), Value(0.004), Value(0.008)})); t275991.next();) { Value e_111264 = t275991.now();
(void)({ const Value t275992 = self; ({ const Value t275993[] = {Value(0.0), add(e_111264, Value(z_111263)), Value(function(w20937, "", 1, {e_111264, q2_111262}, 2))}; invoke(t275992, NM(1232), SITE(183484), t275993, uint32_t(3)); }); });
}
(void)({ const Value t275994 = self; ({ const Value t275995[] = {Value(0.0), Value((0.006 + z_111263)), Value(function(w20939, "", 1, {}, 2))}; invoke(t275994, NM(1232), SITE(183485), t275995, uint32_t(3)); }); });
(void)({ const Value t275996 = self; ({ const Value t275997[] = {Value(0.0), Value((0.007 + z_111263)), Value(function(w20940, "", 1, {q2_111262}, 2))}; invoke(t275996, NM(1232), SITE(183486), t275997, uint32_t(3)); }); });
return undefined;
}
// function 173850
Value w20962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_111337 = c.fn->held_()[0]; const double u_111332 = num(c.fn->held_()[1]); const Value vv_111338 = c.fn->held_()[2]; const Value r_111336 = c.fn->held_()[3]; Box* i_111331 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_111343 = c[0]; 
return ({ const Value t276152 = p_111343; ({ const Value t276153[] = {Value((num(uu_111337) * u_111332)), Value((num(vv_111338) * u_111332)), Value(function(w20963, "", 1, {self}, 2)), Value(({ double t276155 = (num(r_111336) * u_111332); (t276155 + (((num(({ const Value t276154[] = {Value(5.0), i_111331->v}; call(G.hash_260, undefined, t276154, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_111332 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_111332 * M_PI))) * num(({ const Value t276156[] = {Value(6.0), i_111331->v}; call(G.hash_260, undefined, t276156, uint32_t(2)); })))))}; invoke(t276152, NM(463), SITE(183551), t276153, uint32_t(6)); }); });
}
// function 174306
Value w21028(const Call& c) { (void)c;     Value p2_111560 = c[0]; 
return ({ const Value t276726 = p2_111560; ({ const Value t276727[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276726, NM(346), SITE(183984), t276727, uint32_t(4)); }); });
}
// function 174387
Value w21043(const Call& c) { (void)c;   const double f3_111603 = num(c.fn->held_()[0]);  Value p2_111604 = c[0]; 
for (Walk t276848(listed({Value((-1.0)), Value(1.0)})); t276848.next();) { Value d_111605 = t276848.now();
(void)({ const Value t276849 = p2_111604; ({ const Value t276850[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_111605) * (0.006 + (0.017 * f3_111603)))), Value(0.017)}), listed({Value((num(d_111605) * (0.008 + (0.012 * f3_111603)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17466), TX(17467), Value(0.0012)}; invoke(t276849, NM(259), SITE(184084), t276850, uint32_t(4)); }); });
}
(void)({ const Value t276851 = p2_111604; ({ const Value t276852[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17468), Value(0.0)}; invoke(t276851, NM(252), SITE(184085), t276852, uint32_t(6)); }); });
return undefined;
}
// count 174465
Value w21047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t276872 = get(self, NM(84), SITE(184100)); ({ const bool t276871 = !truthy(get(self, NM(1070), SITE(184099))); set(t276872, NM(2460), Value(t276871), SITE(184101)); t276871; }); });
return undefined;
}
// function 174695
Value w21078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P16_111792 = c.fn->held_()[0]; const Value live3_111795 = c.fn->held_()[1]; const Value t_111793 = c.fn->held_()[2]; const Value arm3_111796 = c.fn->held_()[3];  Value p2_111797 = c[0]; 
for (Walk t277278(get(P16_111792, NM(501), SITE(184343))); t277278.next();) { const Value t277279 = listOf(t277278.now()); Value at15_111798 = element(t277279, 0.0); Value n3_111799 = element(t277279, 1.0);
(void)({ const Value t277280 = self; ({ const Value t277281[] = {p2_111797, n3_111799, (truthy(live3_111795) ? ({ const Value t277282[] = {Value(((num(t_111793) - num(at15_111798)) / 0.39))}; call(G.clamp51_5866, undefined, t277282, uint32_t(1)); }) : Value(1.0))}; invoke(t277280, NM(501), SITE(184344), t277281, uint32_t(3)); }); });
}
if ((!looseEqual(get(P16_111792, NM(2358), SITE(184345)), null) && less(t_111793, get(P16_111792, NM(2358), SITE(184346)), 3))) {
{
double u_111800 = (num(t_111793) - num(get(P16_111792, NM(2358), SITE(184347))));
(void)({ const Value t277283 = self; ({ const Value t277284[] = {p2_111797, element(G.NAIL_5874, 0.0), add(element(G.NAIL_5874, 1.0), Value(0.004)), Value((truthy(live3_111795) ? ((0.3 * std::exp(((-2.2) * u_111800))) * std::sin((u_111800 * 7.5))) : 0.0))}; invoke(t277283, NM(989), SITE(184348), t277284, uint32_t(4)); }); });
(void)({ const Value t277285 = p2_111797; ({ const Value t277286[] = {element(G.NAIL_5874, 0.0), add(element(G.NAIL_5874, 1.0), Value(0.002)), Value(0.0045), TX(7179), G.INK20_5865, Value(0.0012)}; invoke(t277285, NM(150), SITE(184349), t277286, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t277287 = get(get(self, NM(253), SITE(184350)), NM(3237), SITE(184351)); !truthy(t277287) ? t277287 : Value((!truthy(live3_111795) || less(t_111793, get(P16_111792, NM(206), SITE(184352)), 3))); }))) {
(void)({ const Value t277288 = self; ({ const Value t277289[] = {p2_111797, element(G.CUP_5876, 0.0), Value(0.0), (truthy(({ const Value t277292 = live3_111795; !truthy(t277292) ? t277292 : Value(!looseEqual(get(P16_111792, NM(1244), SITE(184355)), null)); })) ? ({ const Value t277290 = self; ({ const Value t277291[] = {Value((num(t_111793) - num(get(P16_111792, NM(1244), SITE(184353)))))}; invoke(t277290, NM(294), SITE(184354), t277291, uint32_t(1)); }); }) : Value(0.0))}; invoke(t277288, NM(833), SITE(184356), t277289, uint32_t(4)); }); });
}
if (truthy(live3_111795)) {
{ double n3_111801 = 0.0;
for (; (n3_111801 < 4.0); (n3_111801 = (n3_111801 + 1.0))) {
{
Value u_111802 = f62(t_111793, 0.22, n3_111801, Value(4.0), undefined);
(void)({ const Value t277294 = p2_111797; ({ const Value t277295[] = {Value((0.655 + (0.008 * std::sin(({ double t277296 = (num(u_111802) * 5.0); (t277296 + n3_111801); }))))), Value((0.1 + (0.07 * num(u_111802)))), Value((0.008 + (0.016 * num(u_111802)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t277298 = (0.16 * std::sin((num(u_111802) * M_PI))); (t277298 * (1.0 - num(({ const Value t277297[] = {t_111793, Value((num(get(P16_111792, NM(76), SITE(184357))) - 1.4)), Value((num(get(P16_111792, NM(76), SITE(184358))) - 0.1))}; call(G.st3_5844, undefined, t277297, uint32_t(3)); })))); }))}; invoke(t277294, NM(245), SITE(184359), t277295, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_111796)) {
{
if (equal(get(arm3_111796, NM(535), SITE(184360)), TX(966))) {
(void)({ const Value t277299 = self; ({ const Value t277300[] = {p2_111797, Value((num(get(arm3_111796, NM(7), SITE(184361))) - 0.04)), Value(({ Value t277301 = get(arm3_111796, NM(8), SITE(184362)); (num(t277301) - num(element(G.CUP_5876, 1.0))); })), Value(0.0)}; invoke(t277299, NM(833), SITE(184363), t277300, uint32_t(4)); }); });
}
if (equal(get(arm3_111796, NM(535), SITE(184364)), TX(4712))) {
(void)({ const Value t277302 = self; ({ const Value t277303[] = {p2_111797, Value((num(get(arm3_111796, NM(7), SITE(184365))) - 0.004)), Value((num(get(arm3_111796, NM(8), SITE(184366))) - 0.012)), Value((0.12 * std::sin((num(t_111793) * 6.0))))}; invoke(t277302, NM(989), SITE(184367), t277303, uint32_t(4)); }); });
}
if (equal(get(arm3_111796, NM(535), SITE(184368)), TX(4711))) {
(void)({ const Value t277304 = p2_111797; ({ const Value t277305[] = {get(arm3_111796, NM(7), SITE(184369)), get(arm3_111796, NM(8), SITE(184370)), Value(function(w21079, "", 1, {}, 2)), Value(0.95)}; invoke(t277304, NM(463), SITE(184371), t277305, uint32_t(4)); }); });
}
(void)({ const Value t277306 = self; ({ const Value t277307[] = {p2_111797, (equal(get(arm3_111796, NM(535), SITE(184374)), TX(4711)) ? ({ Obj* t277308 = object(3); copyInto(t277308, arm3_111796); t277308->put(NM(7), add(get(arm3_111796, NM(7), SITE(184372)), Value(0.022))); t277308->put(NM(8), add(get(arm3_111796, NM(8), SITE(184373)), Value(0.036))); Value{t277308}; }) : arm3_111796)}; invoke(t277306, NM(225), SITE(184375), t277307, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174886
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111939 = c[0]; 
(void)({ const Value t277552 = p2_111939; ({ const Value t277553[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t277554 = p2_111939; ({ const Value t277555[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1740)}), listed({Value(0.4), TX(1764)}), listed({Value(1.0), TX(7154)})}; invoke(t277554, NM(271), SITE(184467), t277555, uint32_t(7)); }); }), G.INK21_5887, Value(0.03)}; invoke(t277552, NM(165), SITE(184468), t277553, uint32_t(7)); }); });
(void)({ const Value t277556 = p2_111939; ({ const Value t277557[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16868), G.INK21_5887, Value(0.01)}; invoke(t277556, NM(165), SITE(184469), t277557, uint32_t(7)); }); });
(void)({ const Value t277558 = p2_111939; ({ const Value t277559[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1800)}; invoke(t277558, NM(165), SITE(184470), t277559, uint32_t(5)); }); });
(void)({ const Value t277560 = p2_111939; ({ const Value t277561[] = {Value(0.15), Value(0.42), Value(0.02), TX(17528), Value(0.0)}; invoke(t277560, NM(150), SITE(184471), t277561, uint32_t(5)); }); });
(void)({ const Value t277562 = p2_111939; ({ const Value t277563[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7255), Value(0.0)}; invoke(t277562, NM(165), SITE(184472), t277563, uint32_t(6)); }); });
return undefined;
}
// back 176009
Value w21285(const Call& c) { Globals& G = *now_; (void)c;     Value p_112426 = c[0]; 
(void)({ const Value t278973[] = {p_112426, Value(1.5), Value(0.42)}; call(G.board9_5919, undefined, t278973, uint32_t(3)); });
(void)({ const Value t278974 = p_112426; ({ const Value t278975[] = {Value(0.115), Value(0.3), Value(function(w21286, "", 1, {}, 2))}; invoke(t278974, NM(463), SITE(185017), t278975, uint32_t(3)); }); });
return undefined;
}
// function 176130
Value w21309(const Call& c) { (void)c;   const Value E2_112473 = c.fn->held_()[0]; const Value W9_112474 = c.fn->held_()[1]; const double h4_112480 = num(c.fn->held_()[2]);  Value p2_112491 = c[0]; 
return ({ const Value t279143 = E2_112473; ({ const Value t279144[] = {p2_112491, W9_112474, Value(h4_112480)}; invoke(t279143, NM(657), SITE(185161), t279144, uint32_t(3)); }); });
}
// HALL4 176714
Value w21373(const Call& c) { (void)c;     Value kind3_112767 = c[0]; 
return made(SHAPE(1080), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4485), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w21374, "back", 4, {}, 2)), Value(function(w21377, "live", 3, {kind3_112767}, 2)), Value(function(w21378, "over", 1, {}, 2))});
}
// chalk 176747
Value w21379(const Call& c) { Globals& G = *now_; (void)c;     Value p_112786 = c[0]; Value a2_112787 = c[1]; Value t_112788 = c[2]; Value t279731 = c[3]; if (t279731.undef()) t279731 = TX(17854); Value s2_112789 = t279731; 
double x02_112790 = (num(a2_112787) - (num(({ Value t279732 = get(element(G.ART_990, 59.0), NM(669), SITE(185463)); add(t279732, get(element(G.ART_990, 59.0), NM(720), SITE(185464))); })) / 2.0));
(void)({ const Value t279733 = p_112786; ({ const Value t279734[] = {Value((x02_112790 + 0.45)), Value(0.97), Value(function(w21380, "", 1, {s2_112789}, 2)), Value((-0.02))}; invoke(t279733, NM(463), SITE(185465), t279734, uint32_t(4)); }); });
return undefined;
}
// hall 177127
Value w21448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280258[] = {Value(0.0)}; call(G.HALL4_5977, undefined, t280258, uint32_t(1)); });
}
// over 177236
Value w21463(const Call& c) { Globals& G = *now_; (void)c;     Value p_112976 = c[0]; Value t_112977 = c[1]; Value q3_112978 = c[2]; 
for (Walk t280424(listed({Value(0.8), Value(3.6), Value(6.4)})); t280424.next();) { Value a2_112980 = t280424.now();
{
double f3_112981 = ((equal(a2_112980, Value(6.4)) && (({ Value t280427 = ({ const Value t280425[] = {Value((num(t_112977) * 11.0))}; call(G.sin11_5945, undefined, t280425, uint32_t(1)); }); (num(t280427) * num(({ const Value t280426[] = {Value((num(t_112977) * 1.7))}; call(G.sin11_5945, undefined, t280426, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t280428 = p_112976; ({ const Value t280429[] = {add(a2_112980, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_112981)), Value(0.4)}; invoke(t280428, NM(245), SITE(185766), t280429, uint32_t(6)); }); });
}
}
Value g_112979 = ({ Value t280431; t280431 = ({ const Value t280432 = get(q3_112978, NM(491), SITE(185767)); if (t280432.none()) goto L280430; get(t280432, NM(4138), SITE(185768)); }); L280430: t280431; });
if (!equal(g_112979, ({ 0.0; undefined; }))) {
(void)({ const Value t280433 = p_112976; ({ const Value t280434[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t280435[] = {Value((num(t_112977) * 7.0))}; call(G.sin11_5945, undefined, t280435, uint32_t(1)); }))))))}; invoke(t280433, NM(245), SITE(185769), t280434, uint32_t(5)); }); });
}
return undefined;
}
// lineday 177417
Value w21498(const Call& c) { (void)c;      
return made(SHAPE(2871), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18033), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21499, "back", 3, {}, 2)), Value(function(w21500, "live", 3, {}, 2))});
}
// boards10 177755
Value w21543(const Call& c) { Globals& G = *now_; (void)c;     Value p_113186 = c[0]; Value w_113187 = c[1]; Value h4_113188 = c[2]; Value t281025 = c[3]; if (t281025.undef()) t281025 = TX(17537); Value c2_113189 = t281025; 
(void)({ const Value t281026 = p_113186; ({ const Value t281027[] = {Value((-0.1)), Value((-0.2)), add(w_113187, Value(0.2)), add(h4_113188, Value(0.4)), c2_113189, Value(0.0)}; invoke(t281026, NM(165), SITE(186029), t281027, uint32_t(6)); }); });
{ double i_113190 = 0.0;
for (; (i_113190 < 6.0); (i_113190 = (i_113190 + 1.0))) {
{
(void)({ const Value t281029 = p_113186; ({ const Value t281030[] = {listed({listed({Value((-0.1)), Value((((num(h4_113188) * i_113190) / 5.0) - 0.02))}), listed({add(w_113187, Value(0.1)), Value((((num(h4_113188) * i_113190) / 5.0) - 0.02))})}), TX(18076), Value(0.003)}; invoke(t281029, NM(210), SITE(186030), t281030, uint32_t(3)); }); });
{ double n3_113191 = 0.0;
for (; (n3_113191 < 7.0); (n3_113191 = (n3_113191 + 1.0))) {
(void)({ const Value t281032 = p_113186; ({ const Value t281033[] = {listed({listed({Value((num(({ const Value t281034[] = {Value(i_113190), Value(n3_113191)}; call(G.hash_260, undefined, t281034, uint32_t(2)); })) * num(w_113187))), Value(({ double t281037 = (((num(h4_113188) * i_113190) / 5.0) + 0.02); (t281037 + ({ double t281036 = (0.1 * num(h4_113188)); (t281036 * num(({ const Value t281035[] = {Value(n3_113191), Value(i_113190)}; call(G.hash_260, undefined, t281035, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t281038[] = {Value(i_113190), Value(n3_113191)}; call(G.hash_260, undefined, t281038, uint32_t(2)); })) * num(w_113187)) + 0.12)), Value(({ double t281041 = (((num(h4_113188) * i_113190) / 5.0) + 0.02); (t281041 + ({ double t281040 = (0.1 * num(h4_113188)); (t281040 * num(({ const Value t281039[] = {Value(n3_113191), Value(i_113190)}; call(G.hash_260, undefined, t281039, uint32_t(2)); }))); })); }))})}), TX(18077), Value(0.0016)}; invoke(t281032, NM(210), SITE(186031), t281033, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 177776
Value w21546(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113198 = c.fn->held_()[0]; const Value r_113200 = c.fn->held_()[1]; const Value b_113199 = c.fn->held_()[2];  Value __113202 = c[0]; Value i_113203 = c[1]; 
return listed({add(a2_113198, Value((num(r_113200) * num(({ const Value t281071[] = {Value(({ double t281072 = ((num(i_113203) * num(G.TAU86_5941)) / 6.0); (t281072 + (num(a2_113198) * 9.0)); }))}; call(G.cos10_5946, undefined, t281071, uint32_t(1)); }))))), add(b_113199, Value((num(r_113200) * num(({ const Value t281073[] = {Value(({ double t281074 = ((num(i_113203) * num(G.TAU86_5941)) / 6.0); (t281074 + (num(a2_113198) * 9.0)); }))}; call(G.sin11_5945, undefined, t281073, uint32_t(1)); })))))});
}
// bikedown 178080
Value w21617(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113429 = c[0]; 
return ({ const Value t281619[] = {Value(1.9), Value(0.1), Value(function(w21618, "", 4, {}, 2)), made(SHAPE(2915), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4021), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4489), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4489), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4489), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4489), Value((-21.0)), Value(0.5)})}), Value(function(w21620, "live", 3, {}, 2)), Value(function(w21622, "over", 2, {}, 2))})}; call(G.FLAT3_5985, undefined, t281619, uint32_t(4)); });
}
// function 178152
Value w21635(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113486 = c[0]; 
(void)({ const Value t281730 = p2_113486; ({ const Value t281731[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t281732 = p2_113486; ({ const Value t281733[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17905)}), listed({Value(0.5), TX(17906)}), listed({Value(1.0), TX(17907)})}; invoke(t281732, NM(271), SITE(186358), t281733, uint32_t(7)); }); }), G.INK22_5942, Value(0.002), Value(0.003)}; invoke(t281730, NM(165), SITE(186359), t281731, uint32_t(8)); }); });
{ double i_113487 = 0.0;
for (; (i_113487 < 110.0); (i_113487 = (i_113487 + 1.0))) {
(void)({ const Value t281735 = p2_113486; ({ const Value t281736[] = {listed({listed({Value((i_113487 * 0.01)), Value(0.06)}), listed({Value((i_113487 * 0.01)), Value((truthy(Jmod(i_113487, 10.0)) ? 0.052 : 0.04))})}), TX(5448), Value(0.0012)}; invoke(t281735, NM(210), SITE(186360), t281736, uint32_t(3)); }); });
} }
{ double i_113488 = 0.0;
for (; (i_113488 < 44.0); (i_113488 = (i_113488 + 1.0))) {
(void)({ const Value t281738 = p2_113486; ({ const Value t281739[] = {listed({listed({Value((i_113488 * 0.0254)), Value(0.0)}), listed({Value((i_113488 * 0.0254)), Value((truthy(Jmod(i_113488, 12.0)) ? 0.009 : 0.02))})}), TX(3907), Value(0.0014)}; invoke(t281738, NM(210), SITE(186361), t281739, uint32_t(3)); }); });
} }
(void)({ const Value t281740 = p2_113486; ({ const Value t281741[] = {TX(17904), Value(0.5), Value(0.026), Value(0.028), TX(5448)}; invoke(t281740, NM(160), SITE(186362), t281741, uint32_t(5)); }); });
(void)({ const Value t281742 = p2_113486; ({ const Value t281743[] = {TX(346), Value(0.57), Value(0.028), Value(0.02), TX(5448), TX(11), Value(500.0)}; invoke(t281742, NM(160), SITE(186363), t281743, uint32_t(7)); }); });
(void)({ const Value t281744 = p2_113486; ({ const Value t281745[] = {TX(18201), Value(0.47), Value(0.006), Value(0.015), TX(3907)}; invoke(t281744, NM(160), SITE(186364), t281745, uint32_t(5)); }); });
(void)({ const Value t281746 = p2_113486; ({ const Value t281747[] = {TX(14433), Value(0.53), Value(0.006), Value(0.013), TX(3907), TX(11), Value(500.0)}; invoke(t281746, NM(160), SITE(186365), t281747, uint32_t(7)); }); });
return undefined;
}
// function 178247
Value w21656(const Call& c) { Globals& G = *now_; (void)c;     Value p_113547 = c[0]; Value w_113548 = c[1]; Value h4_113549 = c[2]; 
(void)({ const Value t281881 = p_113547; ({ const Value t281882[] = {Value((-0.1)), Value((-0.1)), add(w_113548, Value(0.2)), add(h4_113549, Value(0.2)), TX(4699), Value(0.0)}; invoke(t281881, NM(165), SITE(186431), t281882, uint32_t(6)); }); });
{ double i_113550 = 0.0;
for (; (i_113550 < 7.0); (i_113550 = (i_113550 + 1.0))) {
(void)({ const Value t281884 = p_113547; ({ const Value t281885[] = {listed({listed({Value((0.12 * i_113550)), add(h4_113549, Value(0.1))}), listed({Value(({ double t281887 = ((0.12 * i_113550) - 0.1); (t281887 + (0.06 * num(({ const Value t281886[] = {Value(i_113550), Value(1.0)}; call(G.hash_260, undefined, t281886, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18220), Value(0.006)}; invoke(t281884, NM(210), SITE(186432), t281885, uint32_t(3)); }); });
} }
return undefined;
}
// matchbox 178436
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113666 = c[0]; 
return ({ const Value t282166[] = {Value(0.52), Value(0.0), Value(function(w21694, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1033), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4808), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21695, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282166, uint32_t(4)); });
}
// near12 178973
Value w21780(const Call& c) { (void)c;     Value v_113898 = c[0]; 
return ({ const Value t282942 = Value((less(v_113898, Value(1000.0), 3) ? (Jround((num(v_113898) / 1000.0)) * 1000.0) : (less(v_113898, Value(100.0), 3) ? (Jround((num(v_113898) / 10.0)) * 10.0) : Jround(num(v_113898))))); ({ const Value t282943[] = {TX(1938)}; invoke(t282942, NM(1495), SITE(187264), t282943, uint32_t(1)); }); });
}
// function 179034
Value w21793(const Call& c) { Globals& G = *now_; (void)c;     const Value t282977 = listOf(c[0]); Value n3_113915 = element(t282977, 0.0); Value v_113916 = element(t282977, 1.0); 
return glue({TX(18342), ({ const Value t282978[] = {v_113916}; call(G.low8_6023, undefined, t282978, uint32_t(1)); }), TX(4879), n3_113915, TX(18343), Value(Jmax(3.0, Jround(num(v_113916)))), TX(18344)});
}
// info 179501
Value w21880(const Call& c) { (void)c;   const Value all6_114080 = c.fn->held_()[0];  Value i_114084 = c[0]; 
return ({ const Value t283768 = all6_114080; ({ const Value t283769[] = {Value(function(w21881, "", 1, {i_114084}, 2))}; invoke(t283768, NM(386), SITE(188165), t283769, uint32_t(1)); }); });
}
// function 179647
Value w21955(const Call& c) { (void)c;     Value g_114263 = c[0]; 
return ({ Value t284320; t284320 = ({ const Value t284321 = get(g_114263, NM(75), SITE(188727)); if (t284321.none()) goto L284319; lengthOf(t284321, SITE(188728)); }); L284319: t284320; });
}
// function 179663
Value w21972(const Call& c) { (void)c;     Value c2_114295 = c[0]; 
return get(c2_114295, NM(512), SITE(188833));
}
// function 179705
Value w21984(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114315 = c[0]; 
return ({ const Value t284575 = self; ({ const Value t284576[] = {c2_114315}; invoke(t284575, NM(1420), SITE(188973), t284576, uint32_t(1)); }); });
}
// function 179788
Value w22003(const Call& c) { (void)c;      
return Value(array());
}
// walks 181141
Value w22143(const Call& c) { Globals& G = *now_; (void)c;     Value v_114524 = c[0]; 
if (truthy(({ const Value t285589 = ({ const Value t285588 = v_114524; !truthy(t285588) ? t285588 : Value(G.handSelf_6153); }); !truthy(t285589) ? t285589 : G.handOn_6150; }))) {
{
(void)(G.handSelf_6153 = false);
(void)({ const Value t285590[] = {Value(false)}; call(G.hand6_6154, undefined, t285590, uint32_t(1)); });
}
}
if (!equal(G.back4_6205, v_114524)) {
(void)({ const Value t285591 = G.host3_6039; ({ const Value t285592[] = {TX(66), made(SHAPE(1096), {Value(130.0), Value(num((G.back4_6205 = v_114524)))})}; invoke(t285591, NM(2389), SITE(189930), t285592, uint32_t(2)); }); });
}
return undefined;
}
// function 181280
Value w22183(const Call& c) { (void)c;   const Value e_114548 = c.fn->held_()[0];   
return ({ const Value t285730 = get(e_114548, NM(18), SITE(190058)); ({ const Value t285731[] = {TX(3257)}; invoke(t285730, NM(2446), SITE(190059), t285731, uint32_t(1)); }); });
}
// padRow 181717
Value w22296(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114731 = c[0]; 
return ({ const Value t286331 = ({ const Value t286329 = element(G.PLACES5_5026, side7_114731); ({ const Value t286330[] = {Value(function(w22297, "", 1, {}, 2))}; invoke(t286329, NM(16), SITE(190611), t286330, uint32_t(1)); }); }); ({ const Value t286332[] = {TX(2)}; invoke(t286331, NM(17), SITE(190612), t286332, uint32_t(1)); }); });
}
// function 181736
Value w22310(const Call& c) { (void)c;     Value q2_114750 = c[0]; 
return element(q2_114750, 1.0);
}
// padPut 181795
Value w22324(const Call& c) { Globals& G = *now_; (void)c;     Value o_114770 = c[0]; 
Value c2_114771 = ({ Obj* t286532 = object(3); copyInto(t286532, ({ const Value t286533 = G.store4_4797; ({ const Value t286534[] = {TX(120), Value(object())}; invoke(t286533, NM(203), SITE(190758), t286534, uint32_t(2)); }); })); copyInto(t286532, o_114770); t286532->put(NM(194), Value(2.0)); Value{t286532}; }); Value base10_114772 = ({ const Value t286535[] = {get(c2_114771, NM(2455), SITE(190759)), ({ const Value t286536[] = {c2_114771}; call(G.feet3_6325, undefined, t286536, uint32_t(1)); })}; call(G.layout3_5031, undefined, t286535, uint32_t(2)); });
if (truthy(get(c2_114771, NM(16), SITE(190760)))) {
(void)({ const Value t286543 = ({ const Value t286537 = global(NM(51), SITE(190761)); ({ const Value t286538[] = {({ const Value t286541 = ({ const Value t286539 = global(NM(51), SITE(190762)); ({ const Value t286540[] = {get(c2_114771, NM(16), SITE(190763))}; invoke(t286539, NM(52), SITE(190764), t286540, uint32_t(1)); }); }); ({ const Value t286542[] = {Value(function(w22325, "", 1, {base10_114772}, 2))}; invoke(t286541, NM(53), SITE(190765), t286542, uint32_t(1)); }); })}; invoke(t286537, NM(646), SITE(190766), t286538, uint32_t(1)); }); }); set(c2_114771, NM(16), t286543, SITE(190767)); t286543; });
}
(void)({ const Value t286544 = G.store4_4797; ({ const Value t286545[] = {TX(120), c2_114771}; invoke(t286544, NM(206), SITE(190768), t286545, uint32_t(2)); }); });
(void)f6438();
return undefined;
}
// function 181874
Value w22359(const Call& c) { Globals& G = *now_; (void)c;     Value e_114797 = c[0]; 
Value t_114798 = G.downAt_6344;
(void)(G.downAt_6344 = made(SHAPE(93), {get(e_114797, NM(2422), SITE(190885)), get(e_114797, NM(2423), SITE(190886))}));
if (truthy(({ const Value t286689 = ({ const Value t286683 = ({ const Value t286679 = t_114798; !truthy(t286679) ? t286679 : Value((({ Value t286678 = ({ const Value t286677 = global(NM(580), SITE(190887)); invoke(t286677, NM(581), SITE(190888), nullptr, uint32_t(0)); }); (num(t286678) - num(G.shutAt_6342)); }) < 450.0)); }); !truthy(t286683) ? t286683 : Value((({ double t286682 = ({ Value t286680 = get(e_114797, NM(2422), SITE(190889)); (num(t286680) - num(get(t_114798, NM(7), SITE(190890)))); }); Jhypot(t286682, ({ Value t286681 = get(e_114797, NM(2423), SITE(190891)); (num(t286681) - num(get(t_114798, NM(8), SITE(190892)))); })); }) < 60.0)); }); !truthy(t286689) ? t286689 : ({ Value t286685; t286685 = ({ const Value t286686 = get(e_114797, NM(3659), SITE(190893)); const Value t286687 = get(t286686, NM(3660), SITE(190894)); if (t286687.none()) goto L286684; ({ const Value t286688[] = {TX(19170)}; call(t286687, t286686, t286688, uint32_t(1)); }); }); L286684: t286685; }); }))) {
(void)({ const bool t286690 = true; set(G.downAt_6344, NM(2019), Value(t286690), SITE(190895)); t286690; });
} else {
if (truthy(({ const Value t286698 = ({ const Value t286692 = ({ const Value t286691 = G.sheet9_6262; !truthy(t286691) ? t286691 : Value(!equal(G.sheet9_6262, TX(3262))); }); !truthy(t286692) ? t286692 : Value(!equal(G.sheet9_6262, TX(3060))); }); !truthy(t286698) ? t286698 : ({ Value t286694; t286694 = ({ const Value t286695 = get(e_114797, NM(3659), SITE(190896)); const Value t286696 = get(t286695, NM(3660), SITE(190897)); if (t286696.none()) goto L286693; ({ const Value t286697[] = {TX(19170)}; call(t286696, t286695, t286697, uint32_t(1)); }); }); L286693: t286694; }); }))) {
(void)({ const bool t286699 = true; set(G.downAt_6344, NM(2019), Value(t286699), SITE(190898)); t286699; });
}
}
if (truthy(get(G.downAt_6344, NM(2019), SITE(190899)))) {
{
(void)({ const Value t286700 = e_114797; invoke(t286700, NM(4185), SITE(190900), nullptr, uint32_t(0)); });
(void)({ const Value t286701 = e_114797; invoke(t286701, NM(2426), SITE(190901), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182586
Value w22490(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6237, undefined, nullptr, uint32_t(0));
}
// function 182591
Value w22496(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t287271 = !equal(get(G.S36_6058, NM(1161), SITE(191354)), TX(39)); !t287271 ? Value(t287271) : call(G.togDemo_6247, undefined, nullptr, uint32_t(0)); });
}
// state 183385
Value w22528(const Call& c) { Globals& G = *now_; (void)c;      
Value w_114955 = (equal(get(G.S36_6058, NM(1161), SITE(191562)), TX(39)) ? get(G.strip4_6050, NM(157), SITE(191560)) : get(G.tour_6350, NM(157), SITE(191561))); Value x_114956 = get(G.tour_6350, NM(2317), SITE(191563));
return made(SHAPE(2995), {get(G.S36_6058, NM(353), SITE(191564)), (equal(get(G.S36_6058, NM(1161), SITE(191570)), TX(2874)) ? (truthy(({ const Value t287465 = get(G.tour_6350, NM(1762), SITE(191565)); !truthy(t287465) ? t287465 : ({ Value t287463; t287463 = ({ const Value t287464 = get(G.tour_6350, NM(1514), SITE(191566)); if (t287464.none()) goto L287462; get(t287464, NM(2474), SITE(191567)); }); L287462: t287463; }); })) ? TX(19258) : TX(19259)) : (truthy(({ Value t287467; t287467 = ({ const Value t287468 = get(G.strip4_6050, NM(1514), SITE(191568)); if (t287468.none()) goto L287466; get(t287468, NM(2474), SITE(191569)); }); L287466: t287467; })) ? TX(19258) : TX(19259))), get(G.S36_6058, NM(884), SITE(191571)), ({ Value t287470; t287470 = ({ const Value t287472 = ({ const Value t287471 = w_114955; if (t287471.none()) goto L287469; get(t287471, NM(79), SITE(191572)); }); if (t287472.none()) goto L287469; get(t287472, NM(50), SITE(191573)); }); L287469: t287470; }), ({ Value t287474; t287474 = ({ const Value t287475 = get(G.tour_6350, NM(157), SITE(191574)); if (t287475.none()) goto L287473; get(t287475, NM(144), SITE(191575)); }); L287473: t287474; }), Value(Jround(num(get(G.tour_6350, NM(1821), SITE(191576))))), Value((Jround((num(({ const Value t287476 = get(G.tour_6350, NM(140), SITE(191577)); truthy(t287476) ? t287476 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t287478; t287478 = ({ const Value t287479 = x_114956; if (t287479.none()) goto L287477; get(t287479, NM(581), SITE(191578)); }); L287477: t287478; }), Value(Jround(num(({ const Value t287480 = get(get(G.host3_6039, NM(581), SITE(191579)), NM(1909), SITE(191580)); truthy(t287480) ? t287480 : Value(0.0); })))), get(G.S36_6058, NM(148), SITE(191581)), get(G.HUD_66, NM(254), SITE(191582)), Value((truthy(get(G.pad2_6376, NM(81), SITE(191583))) ? 1.0 : 0.0)), Value((truthy(({ const Value t287481 = get(G.body2_6032, NM(18), SITE(191584)); ({ const Value t287482[] = {TX(4970)}; invoke(t287481, NM(2416), SITE(191585), t287482, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t287483 = get(G.host3_6039, NM(2491), SITE(191586)); truthy(t287483) ? t287483 : Value(0.0); })) * 100.0))), get(G.host3_6039, NM(1022), SITE(191587)), get(get(G.S36_6058, NM(2359), SITE(191588)), NM(2359), SITE(191589))});
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f23, "roadshape.js:73 lightAt"},
{(const void*)w230, "germanchurches.js:49 function"},
{(const void*)w356, "road.js:133 function"},
{(const void*)f439, "road.js:175 height"}, {(const void*)w439, "road.js:175 height"},
{(const void*)f452, "road.js:196 of3"}, {(const void*)w452, "road.js:196 of3"},
{(const void*)f504, "loads.js:51 ROUND2"},
{(const void*)f735, "roaddrivers.js:72 driver"},
{(const void*)f893, "fauna.js:101 limb3"},
{(const void*)w938, "fauna.js:278 function"},
{(const void*)w950, "wildkin.js:18 fill"},
{(const void*)w1263, "stationlocal.js:123 when"},
{(const void*)w1335, "stationlocal.js:161 function"},
{(const void*)g1380, "stationwild.js:20 function"}, {(const void*)w1380, "stationwild.js:20 function"},
{(const void*)g1413, "stationwild.js:36 function"}, {(const void*)w1413, "stationwild.js:36 function"},
{(const void*)w1504, "stationrest.js:16 function"},
{(const void*)w1536, "stationrest.js:58 function"},
{(const void*)w1569, "stationrest.js:71 function"},
{(const void*)g1576, "stationrest.js:74 function"}, {(const void*)w1576, "stationrest.js:74 function"},
{(const void*)g1596, "stationmoonrest.js:29 function"}, {(const void*)w1596, "stationmoonrest.js:29 function"},
{(const void*)g1597, "stationmoonrest.js:30 function"}, {(const void*)w1597, "stationmoonrest.js:30 function"},
{(const void*)w1664, "stationmoon.js:17 function"},
{(const void*)w1758, "africabeasts.js:87 function"},
{(const void*)g1790, "cloudpaint.js:12 tiles"}, {(const void*)w1790, "cloudpaint.js:12 tiles"},
{(const void*)f1886, "roadcut.js:11 cutface"},
{(const void*)w1924, "groundwork.js:19 function"},
{(const void*)f1926, "groundwork.js:21 stones"},
{(const void*)w1957, "roadpaint.js:38 function"},
{(const void*)f2076, "lightview.js:32 tailGlow"},
{(const void*)f2090, "roadview.js:257 cirrus"},
{(const void*)w2110, "roadview.js:367 function"},
{(const void*)f2120, "roadview.js:380 down5"},
{(const void*)f2151, "roadview.js:422 foam"},
{(const void*)w2202, "roadview.js:508 function"},
{(const void*)f2249, "roadview.js:593 animal"}, {(const void*)w2249, "roadview.js:593 animal"},
{(const void*)w2323, "roadview.js:745 function"},
{(const void*)w2503, "roadview.js:884 function"},
{(const void*)f2638, "nevadaland.js:90 dim15"},
{(const void*)f2765, "africalittles.js:20 tint4"}, {(const void*)w2765, "africalittles.js:20 tint4"},
{(const void*)w2822, "stalls.js:37 sunshade"},
{(const void*)f2869, "asiaview.js:117 r"}, {(const void*)w2869, "asiaview.js:117 r"},
{(const void*)f2911, "asiaview.js:174 tar"}, {(const void*)w2911, "asiaview.js:174 tar"},
{(const void*)f2914, "asiaview.js:175 H6"},
{(const void*)w3028, "africaplaces.js:113 function"},
{(const void*)f3046, "floridaview.js:84 oldbridge"},
{(const void*)w3145, "grains.js:7 fly2"},
{(const void*)f3203, "mooncity.js:39 columns"},
{(const void*)f3291, "mooncity.js:133 sparks"},
{(const void*)f3297, "mooncity.js:142 t"},
{(const void*)f3372, "mooncity.js:234 streetPieces"},
{(const void*)f3435, "moonlockview.js:93 strip5"},
{(const void*)f3479, "dreamview.js:36 span7"},
{(const void*)f3503, "dreamview.js:98 W9"},
{(const void*)f3550, "japankit.js:170 high4"},
{(const void*)f3557, "japankit.js:174 hides"},
{(const void*)w3594, "japantokyo.js:95 function"},
{(const void*)f3688, "japantokyo.js:234 landmark2"},
{(const void*)f3753, "japansights.js:87 warehouses"}, {(const void*)w3753, "japansights.js:87 warehouses"},
{(const void*)f3759, "japanplaces.js:6 hut7"}, {(const void*)w3759, "japanplaces.js:6 hut7"},
{(const void*)w3901, "bridges.js:43 function"},
{(const void*)w3955, "earth.js:75 function"},
{(const void*)w3961, "earth.js:82 function"},
{(const void*)w3975, "earth.js:85 function"},
{(const void*)f4002, "earth.js:116 bedOf2"},
{(const void*)f4020, "roofs.js:100 face5"},
{(const void*)f4026, "roofs.js:131 outline2"},
{(const void*)w4036, "steam.js:7 function"},
{(const void*)w4094, "borewall.js:36 function"},
{(const void*)f4148, "sites.js:317 own9"},
{(const void*)w4218, "canyon.js:30 function"},
{(const void*)w4280, "form3.js:69 function"},
{(const void*)f4322, "form3.js:152 hw"},
{(const void*)f4357, "form3.js:134 wall22"},
{(const void*)w4403, "form3.js:202 function"},
{(const void*)w4451, "houses.js:47 function"},
{(const void*)w4512, "meet.js:10 blind"},
{(const void*)f4547, "meet.js:80 barrier"}, {(const void*)w4547, "meet.js:80 barrier"},
{(const void*)w4567, "meet.js:111 function"},
{(const void*)f4572, "meet.js:120 at15"},
{(const void*)w4587, "lines.js:9 function"},
{(const void*)w4715, "solid.js:10 function"},
{(const void*)w4762, "solid.js:50 function"},
{(const void*)w4775, "solid.js:62 function"},
{(const void*)f4811, "solid.js:77 sheetOf2"},
{(const void*)f4884, "solid.js:143 up6"},
{(const void*)w4980, "fleet.js:11 function"},
{(const void*)w5040, "room.js:84 function"},
{(const void*)w5053, "fork.js:14 function"},
{(const void*)f5067, "scene.js:208 leg2"},
{(const void*)f5211, "builder.js:134 wonder"}, {(const void*)w5211, "builder.js:134 wonder"},
{(const void*)f5242, "builder.js:41 mine5"}, {(const void*)w5242, "builder.js:41 mine5"},
{(const void*)w5330, "career.js:73 function"},
{(const void*)f5349, "career.js:266 dnf"},
{(const void*)w5387, "career.js:386 function"},
{(const void*)w5427, "career.js:533 function"},
{(const void*)w5448, "career.js:699 function"},
{(const void*)w5521, "career.js:886 function"},
{(const void*)w5629, "shoprudy.js:39 function"},
{(const void*)f5644, "shoprudy.js:45 ground4"},
{(const void*)w5727, "shopollie.js:62 function"},
{(const void*)w5740, "shopollie.js:68 function"},
{(const void*)w5868, "shophome.js:59 function"},
{(const void*)w5877, "shophome.js:64 function"},
{(const void*)w5945, "shopshed.js:138 function"},
{(const void*)w5967, "shopshed.js:171 at"},
{(const void*)w6083, "shopshed.js:296 function"},
{(const void*)w6161, "shopacts.js:67 function"},
{(const void*)w6190, "shopacts.js:113 fx"},
{(const void*)w6453, "main.js:701 function"},
{(const void*)w6703, "dials2.js:42 back"},
{(const void*)w6720, "dials2.js:82 back"},
{(const void*)w6866, "swaps.js:9 alias"},
{(const void*)w7039, "dials.js:343 V"},
{(const void*)f7046, "dials.js:365 D10"},
{(const void*)w7101, "dials.js:427 X"},
{(const void*)f7172, "dials.js:589 wide4"},
{(const void*)w7210, "clocks.js:47 saying"},
{(const void*)w7219, "clocks.js:71 on"},
{(const void*)w7238, "clocks.js:204 norm"},
{(const void*)w7271, "clocks.js:234 units"},
{(const void*)f7280, "clocks.js:244 ink2"}, {(const void*)w7280, "clocks.js:244 ink2"},
{(const void*)w7422, "motion.js:41 event"},
{(const void*)w7512, "trains.js:7 n"},
{(const void*)w7650, "germanyview.js:89 function"},
{(const void*)w7805, "pumproofs.js:63 function"},
{(const void*)f7872, "alpsview.js:33 Y"},
{(const void*)f7986, "germanysights.js:6 side7"},
{(const void*)w8164, "germanyregions.js:7 summer"},
{(const void*)w8179, "germanyregions.js:75 function"},
{(const void*)w8302, "loads.js:6 loadOf"},
{(const void*)w8483, "roadcars.js:10 function"},
{(const void*)w8522, "roadhorn.js:28 step"},
{(const void*)w8621, "roadclose.js:55 function"},
{(const void*)w8649, "roadsolid.js:39 ours"},
{(const void*)w8660, "roadroom.js:14 feel"},
{(const void*)w8721, "roadhand.js:67 late"},
{(const void*)w8852, "figure.js:24 eat"},
{(const void*)w8959, "figure.js:133 trundle"},
{(const void*)w8978, "fauna.js:107 sitAt"},
{(const void*)w9016, "roadbeasts.js:31 function"},
{(const void*)w9031, "roadside.js:14 postOff"},
{(const void*)w9093, "roadyard.js:64 function"},
{(const void*)w9137, "stationroom.js:54 busy3"},
{(const void*)w9147, "stationkinds.js:23 bikeRow"},
{(const void*)w9162, "stationkinds.js:87 drum"},
{(const void*)w9236, "roadstop.js:161 function"},
{(const void*)w9266, "stationlocal.js:9 function"},
{(const void*)w9306, "stationrest.js:29 function"},
{(const void*)w9342, "stationplays.js:86 function"},
{(const void*)w9426, "stationway.js:47 deepIn"},
{(const void*)w9508, "stationlife.js:140 run"},
{(const void*)w9522, "stationlife.js:153 clear"},
{(const void*)w9533, "stationlife.js:174 wide"},
{(const void*)w9581, "stationlife.js:220 function"},
{(const void*)w9669, "roadsky.js:31 constructor"},
{(const void*)w9707, "roadherd.js:22 function"},
{(const void*)w9887, "roadage.js:150 function"},
{(const void*)w10064, "wild.js:12 when"},
{(const void*)w10353, "shopwrecks.js:83 state"},
{(const void*)w10357, "shopwrecks.js:87 function"},
{(const void*)w10407, "roaddust.js:57 function"},
{(const void*)w10509, "roadview.js:136 boulder"},
{(const void*)w10525, "roadview.js:151 function"},
{(const void*)w10548, "alpssights.js:6 across"},
{(const void*)w10584, "alpssights.js:59 function"},
{(const void*)w10790, "alpslittles.js:68 postbus"},
{(const void*)w10921, "nevadaview.js:230 function"},
{(const void*)w10997, "nevadaview.js:347 roof"},
{(const void*)w11058, "nevadaland.js:143 function"},
{(const void*)w11072, "nevadaregions.js:6 day4"},
{(const void*)w11099, "nevadacanyon.js:9 strat"},
{(const void*)w11215, "nevadasights.js:104 sheepwagon"},
{(const void*)f11259, "nevadasights.js:155 bale"},
{(const void*)w11261, "nevadasights.js:155 function"},
{(const void*)w11321, "nevadalittles.js:63 function"},
{(const void*)w11450, "nevadacity.js:51 function"},
{(const void*)w11477, "nevadacity.js:109 rapids"},
{(const void*)w11506, "nevada.js:65 function"},
{(const void*)w11556, "africaplants.js:32 jacaranda"},
{(const void*)w11584, "africahouses.js:59 sacks"},
{(const void*)w11591, "africalittles.js:18 sackOf"},
{(const void*)w11634, "africalittles.js:51 springboks"},
{(const void*)w11638, "africalittles.js:54 hipponight"},
{(const void*)w11756, "africaview.js:66 taxirank"},
{(const void*)w11826, "africamarket.js:10 function"},
{(const void*)w11860, "africamarket.js:35 function"},
{(const void*)w11891, "asiaview.js:9 function"},
{(const void*)w12006, "asiaview.js:292 karaoke"},
{(const void*)w12026, "asiaview.js:316 function"},
{(const void*)w12073, "asiaview.js:425 function"},
{(const void*)w12106, "asiaplaces.js:159 function"},
{(const void*)w12120, "asiaplaces.js:172 function"},
{(const void*)w12185, "asiaplaces.js:247 foodcarts"},
{(const void*)w12323, "africa.js:9 night4"},
{(const void*)w12485, "asia.js:43 ground"},
{(const void*)w12575, "floridaview.js:166 function"},
{(const void*)w12642, "floridaview.js:244 whale"},
{(const void*)w12722, "floridaplaces.js:29 function"},
{(const void*)w12790, "floridaplaces.js:202 function"},
{(const void*)w12807, "floridaplaces.js:209 function"},
{(const void*)w12976, "florida.js:108 species"},
{(const void*)w12994, "moonlock.js:24 ends3"},
{(const void*)w13060, "moonstamp.js:62 twin"},
{(const void*)w13089, "moontown.js:16 tiles2"},
{(const void*)w13124, "moontown.js:63 statue"},
{(const void*)w13168, "moontown.js:117 guide"},
{(const void*)w13174, "moontown.js:135 function"},
{(const void*)w13183, "mooncity.js:11 tubesAt"},
{(const void*)w13190, "mooncity.js:15 roof"},
{(const void*)w13368, "moonrest.js:11 function"},
{(const void*)w13574, "japantokyo.js:45 roofOf"},
{(const void*)w13708, "japanplaces.js:93 boat3"},
{(const void*)w13761, "japanlittles.js:62 granny"},
{(const void*)w13793, "japanlittles.js:91 function"},
{(const void*)w13805, "japanlittles.js:105 luckycat"},
{(const void*)w13829, "japanlittles.js:130 deers"},
{(const void*)w13847, "japanlittles.js:147 kamakura"},
{(const void*)w13940, "track.js:35 knot"},
{(const void*)w14246, "sites.js:104 ladder"},
{(const void*)w14254, "sites.js:116 palm"},
{(const void*)w14419, "close.js:41 kit"},
{(const void*)f14450, "moon.js:46 W9"}, {(const void*)w14450, "moon.js:46 W9"},
{(const void*)w14617, "moon.js:161 function"},
{(const void*)w14698, "moon.js:244 v"},
{(const void*)w14951, "scene.js:183 function"},
{(const void*)w15021, "scene.js:236 function"},
{(const void*)w15053, "scene.js:276 back"},
{(const void*)w15064, "scene.js:282 function"},
{(const void*)w15127, "scene.js:356 function"},
{(const void*)w15292, "traffic.js:16 function"},
{(const void*)w15355, "traffic.js:173 nose"},
{(const void*)w15363, "traffic.js:189 lid"},
{(const void*)w15413, "traffic.js:278 back"},
{(const void*)w15431, "traffic.js:294 nose"},
{(const void*)w15469, "traffic.js:373 back"},
{(const void*)w15484, "traffic.js:414 back"},
{(const void*)w15701, "eight.js:352 dash"},
{(const void*)w15739, "young.js:6 list2"},
{(const void*)w15775, "young.js:44 tread"},
{(const void*)w15859, "street.js:13 under9"},
{(const void*)w15959, "icons.js:293 bonnet"},
{(const void*)w16048, "cars3.js:338 rear"},
{(const void*)w16067, "cars2.js:60 dash"},
{(const void*)w16188, "hoods.js:84 draw"},
{(const void*)w16213, "ends.js:4 hex7"},
{(const void*)w16341, "rules.js:49 toSim"},
{(const void*)w16353, "herd.js:12 draw"},
{(const void*)f16379, "moonview.js:19 side7"},
{(const void*)w16546, "view.js:18 function"},
{(const void*)w16702, "young.js:27 door"},
{(const void*)w16798, "cab.js:26 worn"},
{(const void*)w16822, "cab.js:61 function"},
{(const void*)w16892, "scene.js:134 kneel"},
{(const void*)w17062, "crash.js:15 on"},
{(const void*)w17082, "crash.js:87 strip5"},
{(const void*)f17167, "strip.js:47 X"}, {(const void*)w17167, "strip.js:47 X"},
{(const void*)f17170, "strip.js:59 gate3"},
{(const void*)w17295, "ground.js:37 function"},
{(const void*)w17300, "rival.js:18 add"},
{(const void*)w17312, "crowd.js:56 smile"},
{(const void*)f17391, "crowd.js:271 F7"},
{(const void*)w17449, "surroundlife.js:46 function"},
{(const void*)w17622, "surroundlife.js:210 function"},
{(const void*)w17699, "surround.js:98 function"},
{(const void*)w17710, "surround.js:109 function"},
{(const void*)w17772, "surround.js:165 function"},
{(const void*)w17802, "surround.js:212 takes"},
{(const void*)w17874, "station.js:40 set"},
{(const void*)f17997, "radio.js:53 G17"},
{(const void*)w18234, "venue.js:99 floor"},
{(const void*)f18257, "venue.js:121 PY"}, {(const void*)w18257, "venue.js:121 PY"},
{(const void*)f18260, "venue.js:123 tone3"},
{(const void*)w18360, "tour.js:25 function"},
{(const void*)f18443, "tour.js:195 shade8"},
{(const void*)w18501, "jpg.js:29 code"},
{(const void*)w18505, "jpg.js:48 tint"},
{(const void*)w18522, "hello.js:31 function"},
{(const void*)w18694, "story.js:148 then"},
{(const void*)w18716, "story.js:193 act"},
{(const void*)w18740, "story.js:240 only"},
{(const void*)w18755, "story.js:261 none"},
{(const void*)w18813, "story.js:353 tease"},
{(const void*)w18814, "story.js:354 lines"},
{(const void*)w19029, "career.js:312 function"},
{(const void*)w19047, "career.js:342 thirst2"},
{(const void*)w19224, "career.js:584 runin"},
{(const void*)w19232, "career.js:591 function"},
{(const void*)w19279, "career.js:645 hopeless"},
{(const void*)w19341, "career.js:920 function"},
{(const void*)w19404, "career.js:1007 season"},
{(const void*)w19416, "career.js:1009 function"},
{(const void*)w19475, "career.js:1047 table"},
{(const void*)w19520, "careerrun.js:36 lands"},
{(const void*)w19539, "careerrun.js:80 tune"},
{(const void*)w19577, "shoprudy.js:6 rng2"},
{(const void*)w19648, "shopmarta.js:6 put"},
{(const void*)w19824, "shopollie.js:120 key4"},
{(const void*)w19860, "shopollie.js:181 at"},
{(const void*)w19933, "shopdrive.js:1 state"},
{(const void*)w19990, "shophome.js:25 function"},
{(const void*)w20100, "shophome.js:140 function"},
{(const void*)w20107, "shophome.js:146 function"},
{(const void*)w20280, "shoplines.js:37 about"},
{(const void*)w20293, "shoplife.js:20 function"},
{(const void*)f20457, "shopsound.js:30 read6"},
{(const void*)w20502, "shop.js:30 function"},
{(const void*)w20522, "shop.js:54 view"},
{(const void*)w20576, "shop.js:105 idler"},
{(const void*)w20577, "shop.js:106 person"},
{(const void*)w20619, "shopview.js:31 rooms"},
{(const void*)w20664, "shopdeal.js:50 back"},
{(const void*)w20688, "shopdeal.js:104 round"},
{(const void*)w20767, "firstplaces.js:13 function"},
{(const void*)w20782, "firstplaces.js:37 over"},
{(const void*)w20790, "firstplaces.js:61 cam"},
{(const void*)w20817, "firstplaces.js:107 base"},
{(const void*)w20828, "firstplaces.js:120 over"},
{(const void*)w20895, "firstevening.js:79 layout"},
{(const void*)w20911, "firstevening.js:126 outside"},
{(const void*)w20936, "firstevening.js:166 key"},
{(const void*)w20962, "firstevening.js:182 function"},
{(const void*)w21028, "tin.js:104 function"},
{(const void*)w21043, "tin.js:118 function"},
{(const void*)w21047, "lastweek.js:26 count"},
{(const void*)w21078, "lastweek.js:82 function"},
{(const void*)w21105, "weekcard.js:49 function"},
{(const void*)w21285, "weekcard.js:189 back"},
{(const void*)w21309, "weekcard.js:210 function"},
{(const void*)w21373, "storyart.js:67 HALL4"},
{(const void*)w21379, "storyart.js:70 chalk"},
{(const void*)w21448, "storyart.js:111 hall"},
{(const void*)w21463, "storyart.js:119 over"},
{(const void*)w21498, "storyart.js:134 lineday"},
{(const void*)w21543, "storyart.js:163 boards10"},
{(const void*)w21546, "storyart.js:165 function"},
{(const void*)w21617, "storyart.js:195 bikedown"},
{(const void*)w21635, "storyart.js:200 function"},
{(const void*)w21656, "storyart.js:208 function"},
{(const void*)w21693, "storyart.js:221 matchbox"},
{(const void*)w21780, "careerview.js:11 near12"},
{(const void*)w21793, "careerview.js:65 function"},
{(const void*)w21880, "careerview.js:171 info"},
{(const void*)w21955, "careerview.js:252 function"},
{(const void*)w21972, "careerview.js:259 function"},
{(const void*)w21984, "careerview.js:271 function"},
{(const void*)w22003, "main.js:20 function"},
{(const void*)w22143, "main.js:289 walks"},
{(const void*)w22183, "main.js:306 function"},
{(const void*)w22296, "main.js:415 padRow"},
{(const void*)w22310, "main.js:426 function"},
{(const void*)w22324, "main.js:439 padPut"},
{(const void*)w22359, "main.js:458 function"},
{(const void*)w22490, "main.js:554 function"},
{(const void*)w22496, "main.js:554 function"},
{(const void*)w22528, "main.js:713 state"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
