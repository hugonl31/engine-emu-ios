#include "game.hpp"
// function 8023
Value w81(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6751 = c.fn->held_()[0]; Box* nx_6758 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_6752 = c.fn->held_()[2]; Box* ny_6759 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_6762 = c[0]; 
return ({ const Value t806[] = {t2_6762, Value((num(x_6751) - (num(nx_6758->v) * 0.02))), Value((num(y_6752) - (num(ny_6759->v) * 0.02)))}; call(G.inside_255, undefined, t806, uint32_t(3)); });
}
// function 14597
Value w235(const Call& c) { (void)c;   const Value w_8105 = c.fn->held_()[0];  const Value t3614 = listOf(c[0]); Value a2_8140 = element(t3614, 0.0); Value b_8141 = element(t3614, 1.0); 
return listed({Value((num(w_8105) - num(a2_8140))), b_8141});
}
// order3 16569
Value f312(double b_8635, Box* JOURNEYS_8254, Box* seed2_8250) { Globals& G = *now_; 
Value l_8636 = ({ const Value t4471 = JOURNEYS_8254->v; ({ const Value t4472[] = {Value(function(w313, "", 2, {}, 2))}; invoke(t4471, NM(41), SITE(2886), t4472, uint32_t(1)); }); });
{ double i_8639 = (num(lengthOf(l_8636, SITE(2887))) - 1.0);
for (; (i_8639 > 0.0); (i_8639 = (i_8639 - 1.0))) {
{
double k_8640 = std::floor(({ Value t4475 = ({ const Value t4474[] = {seed2_8250->v, Value(11.0), Value(b_8635), Value(i_8639)}; call(G.hash_29, undefined, t4474, uint32_t(4)); }); (num(t4475) * (i_8639 + 1.0)); }));
(void)({ const Value t4476 = listed({element(l_8636, k_8640), element(l_8636, i_8639)}); const Value t4477 = listOf(t4476); ({ const Value t4478 = element(t4477, 0.0); put(l_8636, Value(i_8639), t4478); t4478; }); ({ const Value t4479 = element(t4477, 1.0); put(l_8636, Value(k_8640), t4479); t4479; }); t4476; });
}
} }
return l_8636;
}
// joint3 16619
Value f337(Value c2_8700, Box* levels_8261, Box* wished_8274, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return ({ Value t4571 = f332(get(c2_8700, NM(327), SITE(2953)), levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4571, get(c2_8700, NM(78), SITE(2954))); });
}
// function 17742
Value w423(const Call& c) { (void)c;   const Value o_9129 = c.fn->held_()[0];  Value e_9131 = c[0]; 
return add(element(e_9131, 0.0), o_9129);
}
// function 21924
Value w473(const Call& c) { (void)c;     Value q2_9666 = c[0]; 
return element(q2_9666, 3.0);
}
// function 22067
Value w489(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const Value Rh_9639 = c.fn->held_()[2]; const Value L2_9630 = c.fn->held_()[3];   
return f493(kit5_9624, get(o_9594, NM(10), SITE(4616)), Rh_9639, false, L2_9630);
}
// rag 22389
Value w524(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7087[] = {listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.08)), Value((num(y_9751) - 0.1))}), listed({Value((num(x_9750) - 0.03)), Value((num(y_9751) - 0.08))})}), ({ const Value t7088[] = {({ const Value t7089 = get(o_9748, NM(121), SITE(4818)); truthy(t7089) ? t7089 : TX(354); })}; call(tint4_9742, undefined, t7088, uint32_t(1)); })}; call(area5_9745, undefined, t7087, uint32_t(2)); });
}
// function 23298
Value w610(const Call& c) { (void)c;   const Value R3_9879 = c.fn->held_()[0];  Value p2_10082 = c[0]; 
return ({ Arr* t8286 = array(1); spread(t8286, p2_10082); const Value t8286r = call(R3_9879, undefined, t8286->a, uint32_t(t8286->n)); keep(t8286); t8286r; });
}
// rows2 26502
Value f713(Value V3_10963, Value x_10964, double y_10965, double w_10966, double h4_10967, double m3_10968, Value id_10969, Value tall_10970, Value r_10891, Value heap5_10919) { Globals& G = *now_; if (missing(tall_10970)) tall_10970 = Value(0.0); 
{ double e_10971 = 0.0;
for (; (e_10971 < m3_10968); (e_10971 = (e_10971 + 1.0))) {
{
double y02_10972 = (y_10965 + ((e_10971 * h4_10967) / m3_10968));
Value u_10973 = add(x_10964, Value(0.04)); double k_10974 = 0.0; double col_10975 = double(i32((num(({ const Value t11734[] = {id_10969, Value(e_10971)}; call(r_10891, undefined, t11734, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t11735 = u_10973; less(t11735, Value((num(add(x_10964, Value(w_10966))) - 0.07)), 0); })) {
{
if ((Jmod(k_10974, 4.0) == 0.0)) {
(void)(col_10975 = double(i32((num(({ const Value t11736[] = {id_10969, Value(e_10971), Value(k_10974)}; call(r_10891, undefined, t11736, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_10976 = (truthy(tall_10970) ? 0.085 : (0.1 + (0.12 * num(({ const Value t11737[] = {id_10969, Value(e_10971), Value(double(i32(k_10974) >> (u32(2.0) & 31))), Value(3.0)}; call(r_10891, undefined, t11737, uint32_t(4)); }))))); double t_10977 = ((h4_10967 / m3_10968) * (truthy(tall_10970) ? 0.7 : (0.42 + (0.38 * num(({ const Value t11738[] = {id_10969, Value(e_10971), Value(double(i32(k_10974) >> (u32(2.0) & 31))), Value(4.0)}; call(r_10891, undefined, t11738, uint32_t(4)); }))))));
if (less(({ const Value t11739[] = {id_10969, Value(e_10971), Value(k_10974), Value(5.0)}; call(r_10891, undefined, t11739, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t11742 = col_10975; Value t11743 = u_10973; f709(V3_10963, t11742, t11743, (y02_10972 + 0.03), (num(({ const Value t11740[] = {Value(g_10976), Value(({ double t11741 = (num(add(x_10964, Value(w_10966))) - 0.04); (t11741 - num(u_10973)); }))}; call(G.min6_856, undefined, t11740, uint32_t(2)); })) - 0.015), t_10977, heap5_10919); });
}
(void)(u_10973 = add(u_10973, Value((g_10976 + 0.008))));
(k_10974 = (k_10974 + 1.0));
}
}
}
} }
return undefined;
}
// pumps 26891
Value f759(Value K_11225, Value i_11226, Value B8_11227, Value T4_11228, Value look7_11229, Value me_11230) { Globals& G = *now_; 
const Value t12089 = K_11225; needObject(t12089); Value c2_11231 = get(t12089, NM(99), SITE(7761)); Value css11_11232 = get(t12089, NM(188), SITE(7762)); Value L2_11233 = get(t12089, NM(190), SITE(7763)); const Value t12091 = listOf(({ const Value t12090 = get(look7_11229, NM(847), SITE(7764)); truthy(t12090) ? t12090 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_11228, NM(833), SITE(7765))}); })); Value body3_11234 = element(t12091, 0.0); Value stripe_11235 = element(t12091, 1.0); Value m3_11236 = get(B8_11227, NM(191), SITE(7766));
(void)({ const Value t12092 = B8_11227; ({ const Value t12093[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12094 = T4_11228; ({ const Value t12095[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12094, NM(601), SITE(7767), t12095, uint32_t(1)); }); }), Value(true)}; invoke(t12092, NM(227), SITE(7768), t12093, uint32_t(6)); }); });
if (!truthy(get(look7_11229, NM(240), SITE(7769)))) {
for (Walk t12096(({ const Value t12097 = get(look7_11229, NM(848), SITE(7770)); truthy(t12097) ? t12097 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12096.next();) { Value x_11237 = t12096.now();
(void)({ const Value t12098 = B8_11227; ({ const Value t12099[] = {Value((({ double t12100 = (num(x_11237) * 0.99); (t12100 + (3.3 * (equal(x_11237, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12101 = T4_11228; ({ const Value t12102[] = {({ const Value t12103 = get(look7_11229, NM(849), SITE(7771)); truthy(t12103) ? t12103 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12101, NM(601), SITE(7772), t12102, uint32_t(1)); }); })}; invoke(t12098, NM(227), SITE(7773), t12099, uint32_t(5)); }); });
}
}
{ double q2_11238 = 0.0;
for (; ({ double t12105 = q2_11238; less(Value(t12105), get(G.STOP_527, NM(842), SITE(7774)), 0); }); (q2_11238 = (q2_11238 + 1.0))) {
{
double x_11239 = ({ double t12107 = ({ double t12106 = q2_11238; (t12106 - ((num(get(G.STOP_527, NM(842), SITE(7775))) - 1.0) / 2.0)); }); (t12107 * num(get(G.STOP_527, NM(267), SITE(7776)))); }); Value on13_11240 = ({ const Value t12110 = ({ const Value t12109 = me_11230; !truthy(t12109) ? t12109 : Value(({ Value t12108 = get(me_11230, NM(850), SITE(7777)); equal(t12108, Value(q2_11238)); })); }); !truthy(t12110) ? t12110 : Value((((equal(get(me_11230, NM(494), SITE(7778)), TX(3)) || equal(get(me_11230, NM(494), SITE(7779)), TX(637))) || equal(get(me_11230, NM(494), SITE(7780)), TX(638))) || equal(get(me_11230, NM(494), SITE(7781)), TX(639)))); }); Value at11_11241 = ({ const Value t12111 = on13_11240; !truthy(t12111) ? t12111 : Value(!equal(get(me_11230, NM(494), SITE(7782)), TX(3))); });
if (truthy(get(look7_11229, NM(851), SITE(7783)))) {
{
(void)({ const Value t12112 = look7_11229; ({ const Value t12113[] = {K_11225, i_11226, B8_11227, T4_11228, Value(x_11239), on13_11240, at11_11241}; invoke(t12112, NM(851), SITE(7784), t12113, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12114 = B8_11227; ({ const Value t12115[] = {Value((x_11239 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12116 = T4_11228; ({ const Value t12117[] = {body3_11234}; invoke(t12116, NM(601), SITE(7785), t12117, uint32_t(1)); }); })}; invoke(t12114, NM(227), SITE(7786), t12115, uint32_t(5)); }); });
(void)({ const Value t12118 = B8_11227; ({ const Value t12119[] = {Value((x_11239 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12120[] = {({ const Value t12121 = T4_11228; ({ const Value t12122[] = {stripe_11235}; invoke(t12121, NM(601), SITE(7787), t12122, uint32_t(1)); }); })}; call(css11_11232, undefined, t12120, uint32_t(1)); }), Value(false)}; invoke(t12118, NM(227), SITE(7788), t12119, uint32_t(6)); }); });
(void)({ const Value t12123 = B8_11227; ({ const Value t12124[] = {Value((x_11239 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12125[] = {({ const Value t12126 = K_11225; ({ const Value t12127[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12128 = L2_11233; ({ const Value t12129[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12128, NM(171), SITE(7789), t12129, uint32_t(4)); }); })}; invoke(t12126, NM(189), SITE(7790), t12127, uint32_t(3)); }); }), Value(0.9)}; call(css11_11232, undefined, t12125, uint32_t(2)); }), Value(false)}; invoke(t12123, NM(227), SITE(7791), t12124, uint32_t(6)); }); });
(void)({ const Value t12130 = B8_11227; ({ const Value t12131[] = {Value((x_11239 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12132[] = {({ const Value t12133 = T4_11228; ({ const Value t12134[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12133, NM(601), SITE(7792), t12134, uint32_t(1)); }); })}; call(css11_11232, undefined, t12132, uint32_t(1)); }), Value(false)}; invoke(t12130, NM(227), SITE(7793), t12131, uint32_t(6)); }); });
(void)({ const Value t12135 = B8_11227; ({ const Value t12136[] = {Value((x_11239 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12137[] = {({ const Value t12138 = T4_11228; ({ const Value t12139[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12138, NM(601), SITE(7794), t12139, uint32_t(1)); }); })}; call(css11_11232, undefined, t12137, uint32_t(1)); }), Value(false)}; invoke(t12135, NM(227), SITE(7795), t12136, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t12143 = !truthy(get(look7_11229, NM(851), SITE(7796))); !t12143 ? Value(t12143) : ({ const Value t12142 = ({ const Value t12141 = ({ const Value t12140 = me_11230; !truthy(t12140) ? t12140 : Value(!equal(get(me_11230, NM(494), SITE(7797)), TX(638))); }); !truthy(t12141) ? t12141 : Value(!equal(get(me_11230, NM(494), SITE(7798)), TX(639))); }); truthy(t12142) ? t12142 : Value(!truthy(on13_11240)); }); }))) {
(void)({ const Value t12144 = B8_11227; ({ const Value t12145[] = {listed({listed({listed({Value((x_11239 + 0.42)), Value(1.35)}), listed({Value((x_11239 + 0.62)), Value(0.5)}), listed({Value((x_11239 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t12144, NM(205), SITE(7799), t12145, uint32_t(3)); }); });
}
double shown3_11242 = (1.0 - num(({ const Value t12146[] = {({ const Value t12147 = get(get(K_11225, NM(92), SITE(7800)), NM(173), SITE(7801)); truthy(t12147) ? t12147 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_28, undefined, t12146, uint32_t(3)); })));
if ((shown3_11242 < 0.02)) {
continue;
}
(void)({ const Value t12148 = c2_11231; invoke(t12148, NM(54), SITE(7802), nullptr, uint32_t(0)); });
(void)({ const Value t12149 = c2_11231; const Value t12151 = get(t12149, NM(151), SITE(7803)); const double t12152 = (num(t12151) * shown3_11242); set(t12149, NM(151), Value(t12152), SITE(7804)); t12152; });
(void)({ const Value t12153 = c2_11231; invoke(t12153, NM(132), SITE(7805), nullptr, uint32_t(0)); });
(void)({ const Value t12154 = c2_11231; ({ const Value t12155[] = {({ const Value t12156 = B8_11227; ({ const Value t12157[] = {Value(x_11239)}; invoke(t12156, NM(76), SITE(7806), t12157, uint32_t(1)); }); }), ({ const Value t12158 = B8_11227; ({ const Value t12159[] = {Value(2.32), Value(x_11239)}; invoke(t12158, NM(198), SITE(7807), t12159, uint32_t(2)); }); }), Value((0.33 * num(m3_11236))), Value(0.0), Value(7.0)}; invoke(t12154, NM(146), SITE(7808), t12155, uint32_t(5)); }); });
(void)({ const Value t12165 = (truthy(at11_11241) ? ({ const Value t12160[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css11_11232, undefined, t12160, uint32_t(1)); }) : (truthy(on13_11240) ? ({ const Value t12161[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css11_11232, undefined, t12161, uint32_t(1)); }) : ({ const Value t12162[] = {({ const Value t12163 = K_11225; ({ const Value t12164[] = {get(L2_11233, NM(62), SITE(7809)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t12163, NM(189), SITE(7810), t12164, uint32_t(3)); }); })}; call(css11_11232, undefined, t12162, uint32_t(1)); }))); set(c2_11231, NM(49), t12165, SITE(7811)); t12165; });
(void)({ const Value t12166 = c2_11231; invoke(t12166, NM(134), SITE(7812), nullptr, uint32_t(0)); });
(void)({ const Value t12167 = get(T4_11228, NM(196), SITE(7813)); set(c2_11231, NM(131), t12167, SITE(7814)); t12167; });
(void)({ const double t12168 = 0.9; set(c2_11231, NM(135), Value(t12168), SITE(7815)); t12168; });
(void)({ const Value t12169 = c2_11231; invoke(t12169, NM(136), SITE(7816), nullptr, uint32_t(0)); });
(void)({ const Value t12170 = B8_11227; ({ const Value t12171[] = {Value(toStr(Value((q2_11238 + 1.0)))), Value(x_11239), Value((2.32 - 0.15)), Value(0.5), ({ const Value t12172[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css11_11232, undefined, t12172, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t12170, NM(60), SITE(7817), t12171, uint32_t(7)); }); });
(void)({ const Value t12173 = c2_11231; invoke(t12173, NM(61), SITE(7818), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 26928
Value w761(const Call& c) { (void)c;   const Value B8_11245 = c.fn->held_()[0]; const Value K_11243 = c.fn->held_()[1]; const bool m3_11248 = truthy(c.fn->held_()[2]); const Value x_11247 = c.fn->held_()[3];  Value p_11250 = c[0]; Value n3_11251 = c[1]; 
return ({ const Value t12194 = B8_11245; ({ const Value t12195[] = {({ const Value t12203 = ({ Value t12197; t12197 = ({ const Value t12198 = get(get(K_11243, NM(90), SITE(7835)), NM(62), SITE(7836)); const Value t12199 = get(t12198, NM(852), SITE(7837)); if (t12199.none()) goto L12196; ({ const Value t12200[] = {p_11250}; call(t12199, t12198, t12200, uint32_t(1)); }); }); L12196: t12197; }); !t12203.none() ? t12203 : ({ const Value t12201 = (m3_11248 ? Value((num(p_11250) * 1.9)) : p_11250); ({ const Value t12202[] = {Value(2.0)}; invoke(t12201, NM(145), SITE(7838), t12202, uint32_t(1)); }); }); }), x_11247, Value((4.55 - (num(n3_11251) * 0.72))), Value(0.62), ({ const Value t12204 = K_11243; ({ const Value t12205[] = {(truthy(n3_11251) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12204, NM(188), SITE(7839), t12205, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12194, NM(60), SITE(7840), t12195, uint32_t(7)); }); });
}
// dark4 27604
Value f804(Value q2_11443, Value mixc12_11422, Value L2_11423) { 
return ({ const Value t12625[] = {q2_11443, get(L2_11423, NM(62), SITE(8135)), Value((0.5 * (1.0 - num(get(L2_11423, NM(223), SITE(8136))))))}; call(mixc12_11422, undefined, t12625, uint32_t(3)); });
}
// function 28413
Value w897(const Call& c) { (void)c;   const Value S37_11705 = c.fn->held_()[0];  Value b_11708 = c[0]; Value i_11709 = c[1]; 
return ({ const Value t13958 = b_11708; ({ const Value t13959[] = {({ Value t13960 = add(get(S37_11705, NM(0), SITE(8879)), Value(1.2)); add(t13960, Value((num(i_11709) * 0.7))); }), get(S37_11705, NM(74), SITE(8880)), made(SHAPE(179), {Value(true)})}; invoke(t13958, NM(886), SITE(8881), t13959, uint32_t(3)); }); });
}
// function 28597
static Sleeper g921(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11761 = c[0]; 
Value a2_11762 = ({ const Value t14309 = S37_11761; ({ const Value t14310[] = {({ Obj* t14311 = object(5); copyInto(t14311, ({ const Value t14312 = S37_11761; ({ const Value t14313[] = {TX(16)}; invoke(t14312, NM(877), SITE(9131), t14313, uint32_t(1)); }); })); t14311->put(NM(115), Value(2.0)); t14311->put(NM(116), TX(998)); t14311->put(NM(111), Value(2.0)); t14311->put(NM(10), ({ 0.0; undefined; })); Value{t14311}; }), TX(35)}; invoke(t14309, NM(888), SITE(9132), t14310, uint32_t(2)); }); });
(void)({ const Value t14314 = listed({TX(999), Value((-0.06)), Value(1.42), TX(810)}); set(a2_11762, NM(171), t14314, SITE(9133)); t14314; });
(void)(co_await Each{({ const Value t14315 = a2_11762; ({ const Value t14316[] = {get(S37_11761, NM(0), SITE(9134)), get(S37_11761, NM(74), SITE(9135))}; invoke(t14315, NM(886), SITE(9136), t14316, uint32_t(2)); }); })});
(void)({ const Value t14317 = S37_11761; ({ const Value t14318[] = {TX(1000), Value((-12.0)), a2_11762}; invoke(t14317, NM(870), SITE(9137), t14318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14319 = a2_11762; ({ const Value t14320[] = {TX(712), Value(2.5)}; invoke(t14319, NM(890), SITE(9138), t14320, uint32_t(2)); }); })});
Value k_11763 = ({ const Value t14321 = S37_11761; ({ const Value t14322[] = {TX(925), TX(32)}; invoke(t14321, NM(888), SITE(9139), t14322, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14323 = k_11763; ({ const Value t14324[] = {add(get(S37_11761, NM(0), SITE(9140)), Value(1.0)), get(S37_11761, NM(74), SITE(9141))}; invoke(t14323, NM(886), SITE(9142), t14324, uint32_t(2)); }); })});
(void)({ const double t14325 = 1.0; set(a2_11762, NM(85), Value(t14325), SITE(9143)); t14325; });
(void)(co_await Each{({ const Value t14326 = k_11763; ({ const Value t14327[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14326, NM(890), SITE(9144), t14327, uint32_t(3)); }); })});
(void)({ const Value t14328 = S37_11761; ({ const Value t14329[] = {TX(1000), Value((-12.0)), a2_11762}; invoke(t14328, NM(870), SITE(9145), t14329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14330 = S37_11761; ({ const Value t14331[] = {({ const Value t14332 = k_11763; ({ const Value t14333[] = {TX(931), Value(2.5)}; invoke(t14332, NM(890), SITE(9146), t14333, uint32_t(2)); }); }), ({ const Value t14334 = a2_11762; ({ const Value t14335[] = {TX(900), Value(2.5), made(SHAPE(92), {TX(657)})}; invoke(t14334, NM(890), SITE(9147), t14335, uint32_t(3)); }); })}; invoke(t14330, NM(232), SITE(9148), t14331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14336 = S37_11761; ({ const Value t14337[] = {({ const Value t14338 = a2_11762; ({ const Value t14339[] = {Value((-1.0))}; invoke(t14338, NM(892), SITE(9149), t14339, uint32_t(1)); }); }), ({ const Value t14340 = k_11763; ({ const Value t14341[] = {Value(1.0)}; invoke(t14340, NM(892), SITE(9150), t14341, uint32_t(1)); }); })}; invoke(t14336, NM(232), SITE(9151), t14337, uint32_t(2)); }); })});
co_return undefined;
}
Value w921(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g921(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29017
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11546 = c.fn->held_()[0]; Value S37_11911 = c[0]; 
Value a2_11912 = ({ const Value t15222 = S37_11911; ({ const Value t15223[] = {({ const Value t15224 = S37_11911; ({ const Value t15225[] = {TX(660), ({ Obj* t15226 = object(2); copyInto(t15226, CREW_11546); t15226->put(NM(623), ({ 0.0; undefined; })); Value{t15226}; })}; invoke(t15224, NM(877), SITE(9780), t15225, uint32_t(2)); }); }), TX(668)}; invoke(t15222, NM(888), SITE(9781), t15223, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15227 = a2_11912; ({ const Value t15228[] = {get(S37_11911, NM(0), SITE(9782)), get(S37_11911, NM(74), SITE(9783)), made(SHAPE(179), {Value(true)})}; invoke(t15227, NM(886), SITE(9784), t15228, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15229 = a2_11912; ({ const Value t15230[] = {TX(889), Value(1.7)}; invoke(t15229, NM(890), SITE(9785), t15230, uint32_t(2)); }); })});
(void)({ const Value t15231 = S37_11911; ({ const Value t15232[] = {TX(688), Value((-24.0)), a2_11912, Value(0.6)}; invoke(t15231, NM(870), SITE(9786), t15232, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15233 = a2_11912; ({ const Value t15234[] = {TX(673), ({ const Value t15235 = S37_11911; ({ const Value t15236[] = {Value(5.0), Value(8.0)}; invoke(t15235, NM(86), SITE(9787), t15236, uint32_t(2)); }); }), made(SHAPE(92), {TX(762)})}; invoke(t15233, NM(890), SITE(9788), t15234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15237 = a2_11912; ({ const Value t15238[] = {TX(452), Value(1.6)}; invoke(t15237, NM(890), SITE(9789), t15238, uint32_t(2)); }); })});
if (truthy(({ const Value t15239 = S37_11911; ({ const Value t15240[] = {Value(0.5)}; invoke(t15239, NM(571), SITE(9790), t15240, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15241 = a2_11912; ({ const Value t15242[] = {TX(900), Value(3.0), made(SHAPE(92), {TX(674)})}; invoke(t15241, NM(890), SITE(9791), t15242, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t15243 = a2_11912; ({ const Value t15244[] = {TX(889), Value(1.7)}; invoke(t15243, NM(890), SITE(9792), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_11912; ({ const Value t15246[] = {TX(889), Value(1.7)}; invoke(t15245, NM(890), SITE(9793), t15246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_11912; ({ const Value t15248[] = {TX(668), made(SHAPE(179), {Value(true)})}; invoke(t15247, NM(892), SITE(9794), t15248, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29407
Value w1054(const Call& c) { (void)c;     Value b_12040 = c[0]; 
return ({ const Value t16177 = b_12040; invoke(t16177, NM(892), SITE(10364), nullptr, uint32_t(0)); });
}
// function 29711
Value w1095(const Call& c) { (void)c;   const Value outside5_12111 = c.fn->held_()[0];   
return get(outside5_12111, NM(825), SITE(10857));
}
// function 31100
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12502 = c[0]; 
Value k_12503 = (equal(get(get(S37_12502, NM(907), SITE(12715)), NM(62), SITE(12716)), TX(57)) ? TX(677) : TX(1218)); Value o_12504 = ({ const Value t19631 = S37_12502; ({ const Value t19632[] = {TX(16), TX(35)}; invoke(t19631, NM(888), SITE(12717), t19632, uint32_t(2)); }); }); Value d_12505 = ({ const Value t19633 = S37_12502; ({ const Value t19634[] = {TX(1115), o_12504, made(SHAPE(172), {Value(false)})}; invoke(t19633, NM(889), SITE(12718), t19634, uint32_t(3)); }); }); Value l_12506 = ({ const Value t19635 = global(NM(126), SITE(12719)); ({ const Value t19636[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w1243, "", 2, {S37_12502, k_12503}, 2))}; invoke(t19635, NM(127), SITE(12720), t19636, uint32_t(2)); }); });
(void)({ const Value t19637 = o_12504; const Value t19639 = get(t19637, NM(0), SITE(12721)); const double t19640 = (num(t19639) - 6.0); set(t19637, NM(0), Value(t19640), SITE(12722)); t19640; });
(void)({ const Value t19641 = S37_12502; ({ const Value t19642[] = {k_12503, Value((-17.0)), element(l_12506, 0.0)}; invoke(t19641, NM(870), SITE(12723), t19642, uint32_t(3)); }); });
(void)({ const Value t19643 = S37_12502; ({ const Value t19644[] = {k_12503, Value((-19.0)), element(l_12506, 3.0), Value(3.0)}; invoke(t19643, NM(870), SITE(12724), t19644, uint32_t(4)); }); });
(void)({ const Value t19645 = S37_12502; ({ const Value t19646[] = {({ const Value t19647 = Value(function(w1244, "", 0, {S37_12502, k_12503, l_12506}, 0)); call(t19647, undefined, nullptr, uint32_t(0)); })}; invoke(t19645, NM(283), SITE(12725), t19646, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19648 = S37_12502; ({ Arr* t19649 = array(2); t19649->push(({ const Value t19650 = o_12504; ({ const Value t19651[] = {Value((num(get(S37_12502, NM(0), SITE(12726))) - 3.0)), Value((num(get(G.Z_938, NM(508), SITE(12727))) - 0.4)), made(SHAPE(169), {Value(0.8)})}; invoke(t19650, NM(886), SITE(12728), t19651, uint32_t(3)); }); })); spread(t19649, ({ const Value t19652 = l_12506; ({ const Value t19653[] = {Value(function(w1245, "", 2, {S37_12502}, 2))}; invoke(t19652, NM(41), SITE(12729), t19653, uint32_t(1)); }); })); const Value t19649r = invoke(t19648, NM(232), SITE(12730), t19649->a, uint32_t(t19649->n)); keep(t19649); t19649r; }); })});
(void)({ const Value t19654[] = {S37_12502, d_12505, Value((-16.0))}; call(G.bark_942, undefined, t19654, uint32_t(3)); });
(void)(co_await Each{({ const Value t19655 = o_12504; ({ const Value t19656[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19655, NM(892), SITE(12731), t19656, uint32_t(2)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 32935
Value f1315(Value id_12781, double r_12782, Value o_12783, Value f3_12784, Value P14_12776, Value MO_12777) { 
return ({ const Value t21316[] = {id_12781, Value(r_12782), ({ Obj* t21317 = object(5); t21317->put(NM(868), MO_12777); t21317->put(NM(291), Value(1.0)); t21317->put(NM(885), Value(1.0)); t21317->put(NM(463), Value(true)); copyInto(t21317, o_12783); Value{t21317}; }), f3_12784}; call(P14_12776, undefined, t21316, uint32_t(4)); });
}
// function 33268
Value w1374(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12929 = c[0]; 
return ({ const Value t22173 = a2_12929; ({ const Value t22174[] = {({ const Value t22175 = S37_12922; ({ const Value t22176[] = {TX(1096), TX(770), TX(1315)}; invoke(t22175, NM(887), SITE(14344), t22176, uint32_t(3)); }); }), Value(7.0)}; invoke(t22173, NM(890), SITE(14345), t22174, uint32_t(2)); }); });
}
// function 42865
Value w1654(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_14965 = c.fn->held_()[0]; const Value PY_14900 = c.fn->held_()[1]; const Value z_14892 = c.fn->held_()[2]; const Value z2_14893 = c.fn->held_()[3]; const Value box10_14907 = c.fn->held_()[4]; const Value right_14908 = c.fn->held_()[5]; const Value c2_14895 = c.fn->held_()[6];  Value p_14966 = c[0]; Value x_14967 = c[1]; Value y_14968 = c[2]; Value k_14969 = c[3]; 
if ((!equal(get(p_14966, NM(77), SITE(17872)), side7_14965) || less(get(p_14966, NM(327), SITE(17873)), Value(0.62), 1))) {
return undefined;
}
Value y2_14970 = ({ const Value t27090[] = {({ const Value t27091[] = {element(get(p_14966, NM(399), SITE(17874)), 0.0), z_14892}; call(PY_14900, undefined, t27091, uint32_t(2)); }), ({ const Value t27092[] = {element(get(p_14966, NM(399), SITE(17875)), 1.0), z2_14893}; call(PY_14900, undefined, t27092, uint32_t(2)); }), get(p_14966, NM(818), SITE(17876))}; call(G.mix_26, undefined, t27090, uint32_t(3)); }); double w_14971 = (num(get(p_14966, NM(736), SITE(17877))) * num(k_14969)); double h4_14972 = ({ double t27096 = ((({ double t27093 = (0.9 + (2.2 * num(get(p_14966, NM(327), SITE(17878))))); Jmin(t27093, (num(get(p_14966, NM(736), SITE(17879))) * 0.16)); }) * num(k_14969)) * 0.62); double t27097 = ((num(y_14968) - num(({ const Value t27094[] = {element(get(p_14966, NM(176), SITE(17880)), 0.0), z_14892}; call(PY_14900, undefined, t27094, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t27096, t27097), ((num(y2_14970) - num(({ const Value t27095[] = {element(get(p_14966, NM(399), SITE(17881)), 0.0), z_14892}; call(PY_14900, undefined, t27095, uint32_t(2)); }))) / 1.35)); });
if (((((h4_14972 < 0.35) || ({ Value t27098 = add(x_14967, Value(w_14971)); less(t27098, get(box10_14907, NM(0), SITE(17882)), 0); })) || less(x_14967, right_14908, 1)) || (std::fabs((num(y2_14970) - num(y_14968))) > (w_14971 * 0.6)))) {
return undefined;
}

(void)({ const Value t27099 = c2_14895; ({ const Value t27100[] = {x_14967, y_14968}; invoke(t27099, NM(139), SITE(17883), t27100, uint32_t(2)); }); });
for (Walk t27101(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_14966, NM(327), SITE(17884))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t27101.next();) { const Value t27102 = listOf(t27101.now()); Value u_14975 = element(t27102, 0.0); Value v_14976 = element(t27102, 1.0);
(void)({ const Value t27103 = c2_14895; ({ const Value t27104[] = {add(x_14967, Value((num(u_14975) * w_14971))), Value(({ Value t27105 = f1655(u_14975, y_14968, y2_14970); (num(t27105) - (num(v_14976) * h4_14972)); }))}; invoke(t27103, NM(138), SITE(17885), t27104, uint32_t(2)); }); });
}
(void)({ const Value t27106 = c2_14895; ({ const Value t27107[] = {add(x_14967, Value(w_14971)), y2_14970}; invoke(t27106, NM(138), SITE(17886), t27107, uint32_t(2)); }); });
for (Walk t27108(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_14966, NM(327), SITE(17887))))))}), listed({Value(0.24), Value(0.5)})})); t27108.next();) { const Value t27109 = listOf(t27108.now()); Value u_14977 = element(t27109, 0.0); Value v_14978 = element(t27109, 1.0);
(void)({ const Value t27110 = c2_14895; ({ const Value t27111[] = {add(x_14967, Value((num(u_14977) * w_14971))), ({ Value t27112 = f1655(u_14977, y_14968, y2_14970); add(t27112, Value((num(v_14978) * h4_14972))); })}; invoke(t27110, NM(138), SITE(17888), t27111, uint32_t(2)); }); });
}
(void)({ const Value t27113 = c2_14895; invoke(t27113, NM(137), SITE(17889), nullptr, uint32_t(0)); });
return undefined;
}
// bare6 42876
Value f1656(Value p_14979, Value x_14980, Value y_14981, Value k_14982, double d_14983, double g_14984, Value c2_14895) { 
double w_14985 = (((0.8 + (1.7 * num(get(p_14979, NM(327), SITE(17890))))) * num(k_14982)) * g_14984); double h4_14986 = (w_14985 * 0.2);
(void)({ const Value t27115 = c2_14895; ({ const Value t27116[] = {Value((num(x_14980) - w_14985)), add(y_14981, Value(d_14983))}; invoke(t27115, NM(139), SITE(17891), t27116, uint32_t(2)); }); });
(void)({ const Value t27117 = c2_14895; ({ const Value t27118[] = {Value((num(x_14980) - (w_14985 * 0.5))), Value((num(add(y_14981, Value(d_14983))) - h4_14986))}; invoke(t27117, NM(138), SITE(17892), t27118, uint32_t(2)); }); });
(void)({ const Value t27119 = c2_14895; ({ const Value t27120[] = {add(x_14980, Value((w_14985 * 0.2))), Value((num(add(y_14981, Value(d_14983))) - (h4_14986 * 0.8)))}; invoke(t27119, NM(138), SITE(17893), t27120, uint32_t(2)); }); });
(void)({ const Value t27121 = c2_14895; ({ const Value t27122[] = {add(x_14980, Value((w_14985 * 0.95))), Value((num(add(y_14981, Value(d_14983))) - (h4_14986 * 0.1)))}; invoke(t27121, NM(138), SITE(17894), t27122, uint32_t(2)); }); });
(void)({ const Value t27123 = c2_14895; ({ const Value t27124[] = {add(x_14980, Value((w_14985 * 0.5))), add(add(y_14981, Value(d_14983)), Value((h4_14986 * 0.8)))}; invoke(t27123, NM(138), SITE(17895), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = c2_14895; ({ const Value t27126[] = {Value((num(x_14980) - (w_14985 * 0.35))), add(add(y_14981, Value(d_14983)), Value(h4_14986))}; invoke(t27125, NM(138), SITE(17896), t27126, uint32_t(2)); }); });
(void)({ const Value t27127 = c2_14895; invoke(t27127, NM(137), SITE(17897), nullptr, uint32_t(0)); });
return undefined;
}
// function 43800
Value w1696(const Call& c) { (void)c;   const Value z_15226 = c.fn->held_()[0]; const Value w_15227 = c.fn->held_()[1]; const Value noise3_15199 = c.fn->held_()[2]; const Value sd_15203 = c.fn->held_()[3];  Value X_15230 = c[0]; 
return ({ Value t27550 = add(z_15226, w_15227); add(t27550, Value((0.16 * num(({ const Value t27549[] = {sd_15203, Value((1750.0 + double(i32(num(z_15226)) | i32(0.0)))), Value((num(X_15230) / 19.0))}; call(noise3_15199, undefined, t27549, uint32_t(3)); }))))); });
}
// done2 43945
Value f1741(Box* l_15406, Value z0_15402, Value Q_15262, Value c2_15250, Value PX_15251, Value X02_15264, Value dX_15266, Value PY_15252, Value P14_15267, double a2_15404, Value z1_15403, double b_15405) { 
if (less(lengthOf(l_15406->v, SITE(18374)), Value(1.0), 1)) {
{
(void)({ const Value t27758 = l_15406->v; ({ const Value t27759[] = {Value(function(w1742, "", 2, {z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, Value(a2_15404)}, 2))}; invoke(t27758, NM(12), SITE(18375), t27759, uint32_t(1)); }); });
for (Walk t27760(({ const Value t27761 = l_15406->v; invoke(t27761, NM(177), SITE(18376), nullptr, uint32_t(0)); })); t27760.next();) { Value i_15411 = t27760.now();
{
Value z_15412 = ({ const Value t27762[] = {element(Q_15262, i_15411)}; call(z1_15403, undefined, t27762, uint32_t(1)); });
(void)({ const Value t27763 = c2_15250; ({ const Value t27764[] = {({ const Value t27765[] = {add(X02_15264, Value((num(i_15411) * num(dX_15266)))), z_15412}; call(PX_15251, undefined, t27765, uint32_t(2)); }), ({ const Value t27766[] = {add(element(P14_15267, i_15411), Value(b_15405)), z_15412}; call(PY_15252, undefined, t27766, uint32_t(2)); })}; invoke(t27763, NM(138), SITE(18377), t27764, uint32_t(2)); }); });
}
}
(void)({ const Value t27767 = c2_15250; invoke(t27767, NM(137), SITE(18378), nullptr, uint32_t(0)); });
}
}
(void)(l_15406->v = Value(array()));
return undefined;
}
// tailGlow 49205
Value f1865(Value K_17045, double x_17046, double y_17047, double m3_17048, Value a2_17049, Value wet6_17050) { if (missing(wet6_17050)) wet6_17050 = Value(0.0); 
const Value t30556 = K_17045; needObject(t30556); Value c2_17051 = get(t30556, NM(99), SITE(19735)); Value css11_17052 = get(t30556, NM(188), SITE(19736)); Value RED18_17053 = get(t30556, NM(1295), SITE(19737)); Value glare_17054 = get(t30556, NM(1294), SITE(19738)); double A3_17055 = (num(a2_17049) * (0.1 + (0.34 * num(glare_17054)))); double R3_17056 = ((2.6 + (2.2 * num(wet6_17050))) * m3_17048);
(void)({ const Value t30557 = c2_17051; invoke(t30557, NM(54), SITE(19739), nullptr, uint32_t(0)); });
(void)({ const Value t30558 = c2_17051; ({ const Value t30559[] = {Value((x_17046 - (0.35 * R3_17056))), Value((y_17047 + (0.05 * m3_17048)))}; invoke(t30558, NM(153), SITE(19740), t30559, uint32_t(2)); }); });
(void)({ const Value t30560 = c2_17051; ({ const Value t30561[] = {Value(1.0), Value(0.2)}; invoke(t30560, NM(128), SITE(19741), t30561, uint32_t(2)); }); });
Value g_17057 = ({ const Value t30562 = c2_17051; ({ const Value t30563[] = {Value((0.3 * R3_17056)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17056)}; invoke(t30562, NM(236), SITE(19742), t30563, uint32_t(6)); }); });
(void)({ const Value t30564 = g_17057; ({ const Value t30565[] = {Value(0.0), ({ const Value t30566[] = {RED18_17053, Value(A3_17055)}; call(css11_17052, undefined, t30566, uint32_t(2)); })}; invoke(t30564, NM(226), SITE(19743), t30565, uint32_t(2)); }); });
(void)({ const Value t30567 = g_17057; ({ const Value t30568[] = {Value(0.4), ({ const Value t30569[] = {RED18_17053, Value((A3_17055 * 0.38))}; call(css11_17052, undefined, t30569, uint32_t(2)); })}; invoke(t30567, NM(226), SITE(19744), t30568, uint32_t(2)); }); });
(void)({ const Value t30570 = g_17057; ({ const Value t30571[] = {Value(1.0), ({ const Value t30572[] = {RED18_17053, Value(0.0)}; call(css11_17052, undefined, t30572, uint32_t(2)); })}; invoke(t30570, NM(226), SITE(19745), t30571, uint32_t(2)); }); });
(void)({ const Value t30573 = g_17057; set(c2_17051, NM(49), t30573, SITE(19746)); t30573; });
(void)({ const Value t30574 = c2_17051; invoke(t30574, NM(132), SITE(19747), nullptr, uint32_t(0)); });
(void)({ const Value t30575 = c2_17051; ({ const Value t30576[] = {Value(0.0), Value(0.0), Value(R3_17056), Value(0.0), Value(7.0)}; invoke(t30575, NM(146), SITE(19748), t30576, uint32_t(5)); }); });
(void)({ const Value t30577 = c2_17051; invoke(t30577, NM(134), SITE(19749), nullptr, uint32_t(0)); });
(void)({ const Value t30578 = c2_17051; invoke(t30578, NM(61), SITE(19750), nullptr, uint32_t(0)); });
(void)({ Value t30579 = made(SHAPE(330), {c2_17051, css11_17052, Value((0.16 + (0.84 * num(get(K_17045, NM(968), SITE(19751))))))}); double t30580 = ((1.2 + (1.6 * num(get(K_17045, NM(968), SITE(19752))))) * m3_17048); f1862(t30579, Value(x_17046), (y_17047 - (0.7 * m3_17048)), t30580, RED18_17053, (num(a2_17049) * (0.35 + (0.6 * num(glare_17054))))); });
return undefined;
}
// function 52733
Value w2041(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35549 = c2_17093->v; invoke(t35549, NM(134), SITE(22830), nullptr, uint32_t(0)); });
}
// verge5 53307
Value f2086(Value R02_18908, Value world_17095, Value V3_17225, Box* X02_17221, double dX_17220, double M6_17223, Value bridges_17230, Box* tunnels_17231, Box* near11_17229, Box* smear_17187, Box* RG_17107, Box* stop2_17233, Box* s2_17116, Value off3_17104, Box* bare6_17137, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* ground4_17179, Box* carX_17120, Value box10_17094, Box* dz_17106, Box* f3_17114, Box* right_17124, Value N__17227, Box* c2_17093, Value edge5_17298, Value back4_17299, Box* PX_17125, Box* PY_17126, Value P14_17224, Box* line8_17182, Box* bot_17123, Box* yh_17122, Box* eye3_17118, Box* time_17108, Box* here3_17117, Box* pale2_17181, Box* white2_17140, Box* autumn2_17136, Box* rock2_17180, Box* LEAFS2_17171, Box* stations_17232, Box* doy_17135, Box* snowy7_17175, Box* H0_17119, Box* tone3_17186, Box* airy2_17184, Value st4_17096) { Globals& G = *now_; 
Value q2_18910 = ({ const Value t36336[] = {Value(((num(smear_17187->v) - 0.35) / 1.1))}; call(G.clamp_25, undefined, t36336, uint32_t(1)); }); Value RR_18911 = element(RG_17107->v, R02_18908); bool town2_18912 = ((!!truthy(get(RR_18911, NM(66), SITE(23331))) && !truthy(get(RR_18911, NM(418), SITE(23332)))) && !truthy(({ const Value t36337 = stop2_17233->v; !truthy(t36337) ? t36337 : Value((std::fabs((num(s2_17116->v) - num(get(stop2_17233->v, NM(81), SITE(23333))))) < 330.0)); }))); bool dryland_18913 = !!truthy(get(RR_18911, NM(453), SITE(23334))); bool stony_18914 = ((!!truthy(get(RR_18911, NM(1395), SITE(23335))) || dryland_18913) || !!truthy(get(RR_18911, NM(1380), SITE(23336)))); double zA_18915 = ((num(f2138(s2_17116->v, world_17095)) - 0.9) - num(off3_17104)); double summer3_18916 = (1.0 - num(bare6_17137->v));
Value leaf4_18917 = f2110(({ const Value t36338 = L2_17146->v; ({ const Value t36339[] = {f2111(({ const Value t36340 = f2106(get(RR_18911, NM(1378), SITE(23337)), doy_17135); truthy(t36340) ? t36340 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17095, bare6_17137)}; invoke(t36338, NM(229), SITE(23338), t36339, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140); Value lo_18918 = ({ const Value t36341[] = {leaf4_18917, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t36341, uint32_t(3)); }); Value blade_18919 = Value(array());
if (town2_18912) {
{
Value E2_18935 = ({ const Value t36343 = G.drawRoad_5452; Value t36342 = get(t36343, NM(1433), SITE(23339)); if (!truthy(t36342)) { t36342 = ({ const Value t36344[] = {Value(400.0)}; construct(global(NM(485), SITE(23341)), t36344, uint32_t(1)); }); set(t36343, NM(1433), t36342, SITE(23340)); } t36342; }); Value E3_18936 = ({ const Value t36346 = G.drawRoad_5452; Value t36345 = get(t36346, NM(1434), SITE(23342)); if (!truthy(t36345)) { t36345 = ({ const Value t36347[] = {Value(400.0)}; construct(global(NM(485), SITE(23344)), t36347, uint32_t(1)); }); set(t36346, NM(1434), t36345, SITE(23343)); } t36345; }); double z2_18937 = (zA_18915 + 0.3); double zb_18938 = 23.2;
{ double i_18942 = 0.0;
for (; (i_18942 <= M6_17223); (i_18942 = (i_18942 + 1.0))) {
{
(void)({ double t36350 = i_18942; ({ const double t36349 = (num(element(N__17227, i_18942)) - 0.6); put(E2_18935, Value(t36350), Value(t36349)); t36349; }); });
(void)({ double t36352 = i_18942; ({ const double t36351 = (num(element(N__17227, i_18942)) - 1.1); put(E3_18936, Value(t36352), Value(t36351)); t36351; }); });
}
} }
(void)({ const Value t36353 = c2_17093->v; invoke(t36353, NM(132), SITE(23345), nullptr, uint32_t(0)); });
(void)f2171(E2_18935, Value(0.12), M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)f2172(E3_18936, undefined, M6_17223, c2_17093, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)({ const Value t36354 = c2_17093->v; invoke(t36354, NM(137), SITE(23346), nullptr, uint32_t(0)); });
(void)({ Value t36359 = c2_17093->v; ({ const Value t36358 = ({ const Value t36355[] = {({ const Value t36356 = L2_17146->v; ({ const Value t36357[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t36356, NM(229), SITE(23347), t36357, uint32_t(1)); }); })}; call(G.css_1312, undefined, t36355, uint32_t(1)); }); set(t36359, NM(49), t36358, SITE(23348)); t36358; }); });
(void)({ const Value t36360 = c2_17093->v; invoke(t36360, NM(134), SITE(23349), nullptr, uint32_t(0)); });
(void)({ const Value t36361 = c2_17093->v; invoke(t36361, NM(132), SITE(23350), nullptr, uint32_t(0)); });
(void)f2171(E3_18936, Value(0.12), M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
{ double i_18943 = M6_17223;
for (; (i_18943 >= 0.0); (i_18943 = (i_18943 - 1.0))) {
(void)({ const Value t36363 = c2_17093->v; ({ const Value t36364[] = {f2094(add(X02_17221->v, Value((i_18943 * dX_17220))), Value(zb_18938), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(element(P14_17224, i_18943), Value(0.12)), Value(zb_18938), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t36363, NM(138), SITE(23351), t36364, uint32_t(2)); }); });
} }
(void)({ const Value t36365 = c2_17093->v; invoke(t36365, NM(137), SITE(23352), nullptr, uint32_t(0)); });
(void)({ Value t36370 = c2_17093->v; ({ const Value t36369 = ({ const Value t36366[] = {({ const Value t36367 = L2_17146->v; ({ const Value t36368[] = {listed({Value(118.0), Value(120.0), Value(120.0)})}; invoke(t36367, NM(229), SITE(23353), t36368, uint32_t(1)); }); })}; call(G.css_1312, undefined, t36366, uint32_t(1)); }); set(t36370, NM(49), t36369, SITE(23354)); t36369; }); });
(void)({ const Value t36371 = c2_17093->v; invoke(t36371, NM(134), SITE(23355), nullptr, uint32_t(0)); });
const Value t36372 = listOf(f2088(z2_18937, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18939 = element(t36372, 0.0); Value b2_18940 = element(t36372, 1.0);
double j_18941 = (1.0 - num(({ const Value t36373[] = {Value(((num(smear_17187->v) - 0.3) / 0.3))}; call(G.clamp_25, undefined, t36373, uint32_t(1)); })));
if ((j_18941 > 0.05)) {
{
(void)({ const Value t36374 = c2_17093->v; invoke(t36374, NM(132), SITE(23356), nullptr, uint32_t(0)); });
{ double X_18944 = (std::floor((num(a3_18939) / 1.5)) * 1.5);
for (; less(Value(X_18944), b2_18940, 0); (void)(X_18944 = (X_18944 + 1.5))) {
{
(void)({ const Value t36376 = c2_17093->v; ({ const Value t36377[] = {f2094(Value(X_18944), Value((z2_18937 - 0.5)), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t36378 = world_17095; ({ const Value t36379[] = {Value(X_18944)}; invoke(t36378, NM(338), SITE(23357), t36379, uint32_t(1)); }); }), Value(0.12)), Value((z2_18937 - 0.5)), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t36376, NM(139), SITE(23358), t36377, uint32_t(2)); }); });
(void)({ const Value t36380 = c2_17093->v; ({ const Value t36381[] = {f2094(Value(X_18944), Value(23.2), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t36382 = world_17095; ({ const Value t36383[] = {Value(X_18944)}; invoke(t36382, NM(338), SITE(23359), t36383, uint32_t(1)); }); }), Value(0.12)), Value(23.2), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t36380, NM(138), SITE(23360), t36381, uint32_t(2)); }); });
}
} }
(void)({ Value t36387 = c2_17093->v; ({ const Value t36386 = ({ const Value t36384[] = {({ const Value t36385[] = {line8_17182->v, G.BLACK6_1389, Value(0.4)}; call(G.mixc_1313, undefined, t36385, uint32_t(3)); }), Value((0.45 * j_18941))}; call(G.css_1312, undefined, t36384, uint32_t(2)); }); set(t36387, NM(131), t36386, SITE(23361)); t36386; }); });
(void)({ const double t36388 = 0.8; set(c2_17093->v, NM(135), Value(t36388), SITE(23362)); t36388; });
(void)({ const Value t36389 = c2_17093->v; invoke(t36389, NM(136), SITE(23363), nullptr, uint32_t(0)); });
}
}
}
}
if (town2_18912) {
(void)({ double t36392 = (num(f2138(s2_17116->v, world_17095)) - 0.1); double t36393 = ({ double t36391 = (7.0 - num(dz_17106->v)); Jmax(t36391, (({ double t36390 = (4.6 * num(f3_17114->v)); (t36390 / Jmax(1.0, (num(bot_17123->v) - num(yh_17122->v)))); }) - num(dz_17106->v))); }); Value t36394 = get(world_17095, NM(338), SITE(23364)); f1899(Value(t36392), Value(t36393), t36394, get(world_17095, NM(338), SITE(23365)), near11_17229, box10_17094, right_17124, c2_17093, tone3_17186, line8_17182, L2_17146, airy2_17184, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, frost_17176, snowy7_17175, white2_17140, ground4_17179, st4_17096, here3_17117); });
}
double z0_18921 = (town2_18912 ? 22.8 : zA_18915); double zMin_18922 = Jmax(8.5, (({ double t36395 = (num(eye3_17118->v) * num(f3_17114->v)); (t36395 / Jmax(1.0, (num(bot_17123->v) - num(yh_17122->v)))); }) - 1.0));
{ double e_18946 = 0.0;
for (; (e_18946 < 12.0); (e_18946 = (e_18946 + 1.0))) {
{
double z2_18947 = f2089(e_18946, z0_18921); double m4_18948 = (num(f3_17114->v) / num(add(Value(z2_18947), dz_17106->v))); const Value t36397 = listOf(f2088(z2_18947, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18949 = element(t36397, 0.0); Value b2_18950 = element(t36397, 1.0);
if ((less(add(Value(z2_18947), dz_17106->v), Value(zMin_18922), 0) || (less(add(Value(z2_18947), dz_17106->v), Value(19.0), 0) && less(dz_17106->v, Value(0.0), 1)))) {
continue;
}
double gap3_18951 = ((dryland_18913 ? 2.2 : (stony_18914 ? 1.0 : 0.62)) * ((e_18946 > 4.0) ? 0.82 : 1.0)); double i0_18952 = std::floor((num(a3_18949) / gap3_18951)); double i1_18953 = std::ceil((num(b2_18950) / gap3_18951));
if ((less(q2_18910, Value(0.97), 0) && !truthy(get(RR_18911, NM(1380), SITE(23366))))) {
{
for (Walk t36398(listed({Value(0.0), Value(1.0)})); t36398.next();) { Value two6_18954 = t36398.now();
{
(void)({ const Value t36399 = c2_17093->v; invoke(t36399, NM(132), SITE(23367), nullptr, uint32_t(0)); });
{ double i_18955 = i0_18952;
for (; (i_18955 <= i1_18953); (i_18955 = (i_18955 + 1.0))) {
{
Value r_18956 = ({ const Value t36401[] = {get(world_17095, NM(72), SITE(23368)), Value((700.0 + e_18946)), Value(i_18955)}; call(G.hash_29, undefined, t36401, uint32_t(3)); }); double some2_18957 = (dryland_18913 ? 0.5 : (stony_18914 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t36402[] = {get(world_17095, NM(72), SITE(23369)), Value((704.0 + e_18946)), Value(i_18955)}; call(G.hash_29, undefined, t36402, uint32_t(3)); }), Value(0.5), 0))), two6_18954) || less(r_18956, Value(some2_18957), 1))) {
continue;
}
double X_18958 = (({ double t36403 = i_18955; (t36403 + (num(r_18956) / some2_18957)); }) * gap3_18951);
if (f2087(X_18958, z2_18947, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) {
continue;
}
double zi_18959 = ((e_18946 > 2.0) ? (z2_18947 * (1.0 - (0.11 * num(({ const Value t36404[] = {get(world_17095, NM(72), SITE(23370)), Value(703.0), Value(i_18955)}; call(G.hash_29, undefined, t36404, uint32_t(3)); }))))) : z2_18947); Value x_18960 = f2094(Value(X_18958), Value(zi_18959), carX_17120, s2_17116, f3_17114, dz_17106); double y_18961 = (f2095(({ const Value t36405 = world_17095; ({ const Value t36406[] = {Value(X_18958)}; invoke(t36405, NM(338), SITE(23371), t36406, uint32_t(1)); }); }), Value(zi_18959), yh_17122, H0_17119, f3_17114, dz_17106) + 1.5); double t_18962 = (((0.12 + (0.34 * Jpow(num(({ const Value t36407[] = {get(world_17095, NM(72), SITE(23372)), Value((706.0 + e_18946)), Value(i_18955)}; call(G.hash_29, undefined, t36407, uint32_t(3)); })), 1.6))) * m4_18948) * (dryland_18913 ? 1.2 : 1.0)); double sway_18963 = ({ double t36410 = ({ double t36409 = (std::sin(({ double t36408 = (num(time_17108->v) * 1.6); (t36408 + (i_18955 * 0.9)); })) * 0.7); (t36409 - (num(get(here3_17117->v, NM(237), SITE(23373))) * 0.12)); }); (t36410 - (num(q2_18910) * 10.0)); }); double nb_18964 = (3.0 + double(i32((i_18955 * 7.0)) & i32(3.0)));
{ double j_18965 = 0.0;
for (; (j_18965 < nb_18964); (j_18965 = (j_18965 + 1.0))) {
{
Value u_18966 = ({ const Value t36412[] = {Value(i_18955), Value(j_18965), Value(e_18946)}; call(G.hash_29, undefined, t36412, uint32_t(3)); }); Value X13_18967 = add(x_18960, Value(((((num(u_18966) - 0.5) * gap3_18951) * m4_18948) * 0.7))); double T5_18968 = (t_18962 * (0.55 + (0.6 * num(({ const Value t36413[] = {Value(i_18955), Value(j_18965), Value(9.0)}; call(G.hash_29, undefined, t36413, uint32_t(3)); })))));
(void)({ const Value t36414 = c2_17093->v; ({ const Value t36415[] = {X13_18967, Value(y_18961)}; invoke(t36414, NM(139), SITE(23374), t36415, uint32_t(2)); }); });
(void)({ const Value t36416 = c2_17093->v; ({ const Value t36417[] = {X13_18967, Value((y_18961 - (T5_18968 * 0.7))), ({ Value t36418 = add(X13_18967, Value(sway_18963)); add(t36418, Value(((num(u_18966) - 0.5) * 5.0))); }), Value((y_18961 - T5_18968))}; invoke(t36416, NM(322), SITE(23375), t36417, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t36423 = c2_17093->v; ({ const Value t36422 = ({ const Value t36419[] = {(truthy(two6_18954) ? leaf4_18917 : ({ const Value t36420[] = {leaf4_18917, (truthy(double(i32(e_18946) & i32(1.0))) ? G.BLACK6_1389 : pale2_17181->v), Value((truthy(double(i32(e_18946) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc_1313, undefined, t36420, uint32_t(3)); })), Value(({ double t36421 = (0.6 + (0.3 * num(get(L2_17146->v, NM(223), SITE(23376))))); (t36421 * (1.0 - num(q2_18910))); }))}; call(G.css_1312, undefined, t36419, uint32_t(2)); }); set(t36423, NM(131), t36422, SITE(23377)); t36422; }); });
(void)({ const double t36424 = 1.0; set(c2_17093->v, NM(135), Value(t36424), SITE(23378)); t36424; });
(void)({ const Value t36425 = c2_17093->v; invoke(t36425, NM(136), SITE(23379), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_18910, Value(0.03), 1)) {
{
(void)({ const Value t36426 = c2_17093->v; invoke(t36426, NM(132), SITE(23380), nullptr, uint32_t(0)); });
double g2_18969 = (gap3_18951 * 2.2);
{ double i_18970 = std::floor(((num(a3_18949) - num(smear_17187->v)) / g2_18969));
for (; ({ double t36428 = i_18970; (t36428 <= ((num(b2_18950) / g2_18969) + 1.0)); }); (i_18970 = (i_18970 + 1.0))) {
{
Value r_18971 = ({ const Value t36429[] = {get(world_17095, NM(72), SITE(23381)), Value((712.0 + e_18946)), Value(i_18970)}; call(G.hash_29, undefined, t36429, uint32_t(3)); });
if (less(r_18971, Value(0.8), 1)) {
continue;
}
double X_18972 = (({ double t36430 = i_18970; (t36430 + (num(r_18971) / 0.8)); }) * g2_18969);
if (f2087(X_18972, z2_18947, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) {
continue;
}
double y_18973 = ({ double t36434 = f2095(({ const Value t36431 = world_17095; ({ const Value t36432[] = {Value(X_18972)}; invoke(t36431, NM(338), SITE(23382), t36432, uint32_t(1)); }); }), Value(z2_18947), yh_17122, H0_17119, f3_17114, dz_17106); (t36434 - ((0.08 + (0.3 * num(({ const Value t36433[] = {get(world_17095, NM(72), SITE(23383)), Value((718.0 + e_18946)), Value(i_18970)}; call(G.hash_29, undefined, t36433, uint32_t(3)); })))) * m4_18948)); }); double W6_18974 = (num(smear_17187->v) * (0.5 + (0.72 * num(({ const Value t36435[] = {get(world_17095, NM(72), SITE(23384)), Value((719.0 + e_18946)), Value(i_18970)}; call(G.hash_29, undefined, t36435, uint32_t(3)); })))));
(void)({ const Value t36436 = c2_17093->v; ({ const Value t36437[] = {f2094(Value((X_18972 - W6_18974)), Value(z2_18947), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_18973 - (({ Value t36442 = ({ const Value t36438 = world_17095; ({ const Value t36439[] = {Value((X_18972 - W6_18974))}; invoke(t36438, NM(338), SITE(23385), t36439, uint32_t(1)); }); }); (num(t36442) - num(({ const Value t36440 = world_17095; ({ const Value t36441[] = {Value(X_18972)}; invoke(t36440, NM(338), SITE(23386), t36441, uint32_t(1)); }); }))); }) * m4_18948)))}; invoke(t36436, NM(139), SITE(23387), t36437, uint32_t(2)); }); });
(void)({ const Value t36443 = c2_17093->v; ({ const Value t36444[] = {f2094(Value((X_18972 + W6_18974)), Value(z2_18947), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_18973 - (({ Value t36449 = ({ const Value t36445 = world_17095; ({ const Value t36446[] = {Value((X_18972 + W6_18974))}; invoke(t36445, NM(338), SITE(23388), t36446, uint32_t(1)); }); }); (num(t36449) - num(({ const Value t36447 = world_17095; ({ const Value t36448[] = {Value(X_18972)}; invoke(t36447, NM(338), SITE(23389), t36448, uint32_t(1)); }); }))); }) * m4_18948)))}; invoke(t36443, NM(138), SITE(23390), t36444, uint32_t(2)); }); });
}
} }
(void)({ Value t36453 = c2_17093->v; ({ const Value t36452 = ({ const Value t36450[] = {(truthy(double(i32(e_18946) & i32(1.0))) ? leaf4_18917 : lo_18918), Value(({ double t36451 = (0.62 * num(q2_18910)); (t36451 * (0.4 + (0.6 * Jmax(num(get(L2_17146->v, NM(223), SITE(23391))), 0.35)))); }))}; call(G.css_1312, undefined, t36450, uint32_t(2)); }); set(t36453, NM(131), t36452, SITE(23392)); t36452; }); });
(void)({ const double t36454 = 1.5; set(c2_17093->v, NM(135), Value(t36454), SITE(23393)); t36454; });
(void)({ const Value t36455 = c2_17093->v; invoke(t36455, NM(136), SITE(23394), nullptr, uint32_t(0)); });
}
}
}
} }
if (((((((!dryland_18913 && !truthy(get(RR_18911, NM(1380), SITE(23395)))) && less(white2_17140->v, Value(0.15), 0)) && (summer3_18916 > 0.3)) && less(autumn2_17136->v, Value(0.7), 0)) && less(q2_18910, Value(0.55), 0)) && less(get(L2_17146->v, NM(179), SITE(23396)), Value(0.99), 0))) {
{
Value cols_18975 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_18976 = (town2_18912 ? 5.0 : 0.0);
for (; (e_18976 < 9.0); (e_18976 = (e_18976 + 1.0))) {
{
double z2_18977 = ((e_18976 < 3.0) ? ((zA_18915 - 1.0) - (e_18976 * 2.0)) : (f2089((e_18976 + 2.0), z0_18921) - 0.3));
if (less(add(Value(z2_18977), dz_17106->v), Value(zMin_18922), 0)) {
break;
}
double m4_18978 = (num(f3_17114->v) / num(add(Value(z2_18977), dz_17106->v))); const Value t36457 = listOf(f2088(z2_18977, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18979 = element(t36457, 0.0); Value b2_18980 = element(t36457, 1.0);
{ double i_18981 = std::floor((num(a3_18979) / 1.3));
for (; ({ double t36459 = i_18981; (t36459 < (num(b2_18980) / 1.3)); }); (i_18981 = (i_18981 + 1.0))) {
{
Value r_18982 = ({ const Value t36460[] = {get(world_17095, NM(72), SITE(23397)), Value((724.0 + e_18976)), Value(i_18981)}; call(G.hash_29, undefined, t36460, uint32_t(3)); }); double X_18983 = (num(add(Value(i_18981), r_18982)) * 1.3);
if ((less(r_18982, Value(({ double t36463 = (0.1 + (0.4 * num(({ const Value t36461[] = {get(world_17095, NM(72), SITE(23398)), Value(727.0), Value((X_18983 / 60.0))}; call(G.noise_30, undefined, t36461, uint32_t(3)); })))); (t36463 * num(({ const Value t36462 = get(RR_18911, NM(1107), SITE(23399)); !t36462.none() ? t36462 : Value(1.0); }))); })), 1) || f2087(X_18983, z2_18977, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233))) {
continue;
}
(void)({ Value t36473 = c2_17093->v; ({ const Value t36472 = ({ const Value t36464[] = {({ const Value t36465 = L2_17146->v; ({ const Value t36466[] = {element(cols_18975, double(i32(num(({ double t36469 = ((num(({ const Value t36467[] = {get(world_17095, NM(72), SITE(23400)), Value(728.0), Value((X_18983 / 90.0))}; call(G.noise_30, undefined, t36467, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t36469), ({ const Value t36468[] = {get(world_17095, NM(72), SITE(23401)), Value(729.0), Value(i_18981)}; call(G.hash_29, undefined, t36468, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t36465, NM(229), SITE(23402), t36466, uint32_t(1)); }); }), Value(({ double t36471 = (0.9 * (1.0 - (num(q2_18910) / 0.55))); (t36471 * (1.0 - num(({ const Value t36470[] = {get(L2_17146->v, NM(179), SITE(23403)), Value(0.4), Value(0.99)}; call(G.ease_28, undefined, t36470, uint32_t(3)); })))); }))}; call(G.css_1312, undefined, t36464, uint32_t(2)); }); set(t36473, NM(49), t36472, SITE(23404)); t36472; }); });
Value x_18984 = f2094(Value(X_18983), Value(z2_18977), carX_17120, s2_17116, f3_17114, dz_17106); double y_18985 = f2095(({ const Value t36474 = world_17095; ({ const Value t36475[] = {Value(X_18983)}; invoke(t36474, NM(338), SITE(23405), t36475, uint32_t(1)); }); }), Value(z2_18977), yh_17122, H0_17119, f3_17114, dz_17106); double up6_18986 = ((0.22 + (((e_18976 < 3.0) ? 0.4 : 0.2) * num(r_18982))) * m4_18978);
if (((m4_18978 > 16.0) && less(q2_18910, Value(0.3), 0))) {
{
(void)({ const Value t36476 = c2_17093->v; invoke(t36476, NM(132), SITE(23406), nullptr, uint32_t(0)); });
(void)({ const Value t36477 = c2_17093->v; ({ const Value t36478[] = {add(x_18984, Value(((num(r_18982) - 0.3) * 5.0))), Value(y_18985)}; invoke(t36477, NM(139), SITE(23407), t36478, uint32_t(2)); }); });
(void)({ const Value t36479 = c2_17093->v; ({ const Value t36480[] = {x_18984, Value((y_18985 - (up6_18986 * 0.5))), x_18984, Value((y_18985 - up6_18986))}; invoke(t36479, NM(322), SITE(23408), t36480, uint32_t(4)); }); });
(void)({ Value t36483 = c2_17093->v; ({ const Value t36482 = ({ const Value t36481[] = {lo_18918, Value(0.8)}; call(G.css_1312, undefined, t36481, uint32_t(2)); }); set(t36483, NM(131), t36482, SITE(23409)); t36482; }); });
(void)({ const double t36484 = 1.0; set(c2_17093->v, NM(135), Value(t36484), SITE(23410)); t36484; });
(void)({ const Value t36485 = c2_17093->v; invoke(t36485, NM(136), SITE(23411), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36486 = c2_17093->v; invoke(t36486, NM(132), SITE(23412), nullptr, uint32_t(0)); });
(void)({ const Value t36487 = c2_17093->v; ({ const Value t36488[] = {x_18984, Value((y_18985 - up6_18986)), Value(Jmax(1.3, (0.055 * m4_18978))), Value(0.0), Value(G.TAU30_1375)}; invoke(t36487, NM(146), SITE(23413), t36488, uint32_t(5)); }); });
(void)({ const Value t36489 = c2_17093->v; invoke(t36489, NM(134), SITE(23414), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (stony_18914) {
{
Value tops2_18987 = Value(array());
(void)({ const Value t36490 = c2_17093->v; invoke(t36490, NM(132), SITE(23415), nullptr, uint32_t(0)); });
{ double e_18988 = 0.0;
for (; (e_18988 < 7.0); (e_18988 = (e_18988 + 1.0))) {
{
double z2_18989 = ((e_18988 < 3.0) ? ((zA_18915 - 0.6) - (e_18988 * 2.1)) : (f2089((e_18988 + 3.0), z0_18921) - 0.5));
if (less(add(Value(z2_18989), dz_17106->v), Value(zMin_18922), 0)) {
break;
}
double m4_18990 = (num(f3_17114->v) / num(add(Value(z2_18989), dz_17106->v))); const Value t36492 = listOf(f2088(z2_18989, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18991 = element(t36492, 0.0); Value b2_18992 = element(t36492, 1.0);
{ double i_18993 = std::floor((num(a3_18991) / 2.3));
for (; ({ double t36494 = i_18993; (t36494 < (num(b2_18992) / 2.3)); }); (i_18993 = (i_18993 + 1.0))) {
{
Value r_18994 = ({ const Value t36495[] = {get(world_17095, NM(72), SITE(23416)), Value((734.0 + e_18988)), Value(i_18993)}; call(G.hash_29, undefined, t36495, uint32_t(3)); }); double X_18995 = (num(add(Value(i_18993), r_18994)) * 2.3);
if ((less(r_18994, Value(0.45), 1) || f2087(X_18995, z2_18989, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233))) {
continue;
}
Value x_18996 = f2094(Value(X_18995), Value(z2_18989), carX_17120, s2_17116, f3_17114, dz_17106); double y_18997 = (f2095(({ const Value t36496 = world_17095; ({ const Value t36497[] = {Value(X_18995)}; invoke(t36496, NM(338), SITE(23417), t36497, uint32_t(1)); }); }), Value(z2_18989), yh_17122, H0_17119, f3_17114, dz_17106) + 1.0); double u_18998 = (((0.12 + (((0.8 * num(r_18994)) * num(r_18994)) * 2.0)) * m4_18990) * 0.6); double W6_18999 = (u_18998 + ((num(smear_17187->v) * m4_18990) * 0.25));
if ((u_18998 > 1.0)) {
(void)({ const Value t36498 = tops2_18987; ({ const Value t36499[] = {x_18996, Value(y_18997), Value(u_18998), Value(W6_18999)}; invoke(t36498, NM(5), SITE(23418), t36499, uint32_t(4)); }); });
}
(void)({ const Value t36500 = c2_17093->v; ({ const Value t36501[] = {Value((num(x_18996) - W6_18999)), Value(y_18997)}; invoke(t36500, NM(139), SITE(23419), t36501, uint32_t(2)); }); });
(void)({ const Value t36502 = c2_17093->v; ({ const Value t36503[] = {Value((num(x_18996) - (W6_18999 * 0.6))), Value((y_18997 - (u_18998 * 0.75)))}; invoke(t36502, NM(138), SITE(23420), t36503, uint32_t(2)); }); });
(void)({ const Value t36504 = c2_17093->v; ({ const Value t36505[] = {add(x_18996, Value((W6_18999 * 0.3))), Value((y_18997 - (u_18998 * 0.9)))}; invoke(t36504, NM(138), SITE(23421), t36505, uint32_t(2)); }); });
(void)({ const Value t36506 = c2_17093->v; ({ const Value t36507[] = {add(x_18996, Value(W6_18999)), Value((y_18997 - (u_18998 * 0.2)))}; invoke(t36506, NM(138), SITE(23422), t36507, uint32_t(2)); }); });
(void)({ const Value t36508 = c2_17093->v; ({ const Value t36509[] = {add(x_18996, Value((W6_18999 * 0.9))), Value(y_18997)}; invoke(t36508, NM(138), SITE(23423), t36509, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36513 = c2_17093->v; ({ const Value t36512 = ({ const Value t36510[] = {({ const Value t36511[] = {rock2_17180->v, G.BLACK6_1389, Value(0.16)}; call(G.mixc_1313, undefined, t36511, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_18910))))}; call(G.css_1312, undefined, t36510, uint32_t(2)); }); set(t36513, NM(49), t36512, SITE(23424)); t36512; }); });
(void)({ const Value t36514 = c2_17093->v; invoke(t36514, NM(134), SITE(23425), nullptr, uint32_t(0)); });
(void)({ Value t36517 = c2_17093->v; ({ const Value t36516 = ({ const Value t36515[] = {line8_17182->v, Value((0.35 * (1.0 - num(q2_18910))))}; call(G.css_1312, undefined, t36515, uint32_t(2)); }); set(t36517, NM(131), t36516, SITE(23426)); t36516; }); });
(void)({ const double t36518 = 0.8; set(c2_17093->v, NM(135), Value(t36518), SITE(23427)); t36518; });
(void)({ const Value t36519 = c2_17093->v; invoke(t36519, NM(136), SITE(23428), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_18987, SITE(23429)))) {
{
(void)({ const Value t36520 = c2_17093->v; invoke(t36520, NM(132), SITE(23430), nullptr, uint32_t(0)); });
{ double i_19000 = 0.0;
for (; ({ double t36522 = i_19000; less(Value(t36522), lengthOf(tops2_18987, SITE(23431)), 0); }); (void)(i_19000 = (i_19000 + 4.0))) {
{
Value x_19001 = element(tops2_18987, i_19000); Value y_19002 = element(tops2_18987, (i_19000 + 1.0)); Value u_19003 = element(tops2_18987, (i_19000 + 2.0)); Value W6_19004 = element(tops2_18987, (i_19000 + 3.0));
(void)({ const Value t36523 = c2_17093->v; ({ const Value t36524[] = {Value((num(x_19001) - (num(W6_19004) * 0.6))), Value((num(y_19002) - (num(u_19003) * 0.75)))}; invoke(t36523, NM(139), SITE(23432), t36524, uint32_t(2)); }); });
(void)({ const Value t36525 = c2_17093->v; ({ const Value t36526[] = {add(x_19001, Value((num(W6_19004) * 0.3))), Value((num(y_19002) - (num(u_19003) * 0.9)))}; invoke(t36525, NM(138), SITE(23433), t36526, uint32_t(2)); }); });
(void)({ const Value t36527 = c2_17093->v; ({ const Value t36528[] = {add(x_19001, W6_19004), Value((num(y_19002) - (num(u_19003) * 0.2)))}; invoke(t36527, NM(138), SITE(23434), t36528, uint32_t(2)); }); });
(void)({ const Value t36529 = c2_17093->v; ({ const Value t36530[] = {add(x_19001, Value((num(W6_19004) * 0.25))), Value((num(y_19002) - (num(u_19003) * 0.52)))}; invoke(t36529, NM(138), SITE(23435), t36530, uint32_t(2)); }); });
(void)({ const Value t36531 = c2_17093->v; ({ const Value t36532[] = {Value((num(x_19001) - (num(W6_19004) * 0.55))), Value((num(y_19002) - (num(u_19003) * 0.5)))}; invoke(t36531, NM(138), SITE(23436), t36532, uint32_t(2)); }); });
(void)({ const Value t36533 = c2_17093->v; invoke(t36533, NM(137), SITE(23437), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t36537 = c2_17093->v; ({ const Value t36536 = ({ const Value t36534[] = {({ const Value t36535[] = {rock2_17180->v, pale2_17181->v, Value((0.13 + (0.15 * num(get(L2_17146->v, NM(223), SITE(23438))))))}; call(G.mixc_1313, undefined, t36535, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_18910))))}; call(G.css_1312, undefined, t36534, uint32_t(2)); }); set(t36537, NM(49), t36536, SITE(23439)); t36536; }); });
(void)({ const Value t36538 = c2_17093->v; invoke(t36538, NM(134), SITE(23440), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t36540 = ({ const Value t36539 = get(RR_18911, NM(173), SITE(23441)); !truthy(t36539) ? t36539 : Value(!town2_18912); }); !truthy(t36540) ? t36540 : Value(less(q2_18910, Value(0.97), 0)); }))) {
for (Walk t36541(get(RR_18911, NM(173), SITE(23442))); t36541.next();) { const Value t36542 = listOf(t36541.now()); Value name_19005 = element(t36542, 0.0); Value lo2_19006 = element(t36542, 1.0); Value hi_19007 = element(t36542, 2.0); Value share6_19008 = element(t36542, 3.0); Value col_19009 = element(t36542, 4.0);
{
Value G15_19010 = element(G.SHAPES2_1415, name_19005); Value C3_19011 = ({ const Value t36544 = ({ const Value t36543 = f2106(col_19009, doy_17135); truthy(t36543) ? t36543 : element(LEAFS2_17171->v, name_19005); }); truthy(t36544) ? t36544 : get(LEAFS2_17171->v, NM(855), SITE(23443)); });
{ double e_19012 = 3.0;
for (; (e_19012 < 12.0); (e_19012 = (e_19012 + 1.0))) {
{
double z2_19013 = (f2089(e_19012, z0_18921) - 0.7); double m4_19014 = (num(f3_17114->v) / num(add(Value(z2_19013), dz_17106->v))); const Value t36546 = listOf(f2088(z2_19013, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_19015 = element(t36546, 0.0); Value b2_19016 = element(t36546, 1.0); double gap3_19017 = 3.1;
if (less(add(Value(z2_19013), dz_17106->v), Value(zMin_18922), 0)) {
break;
}
(void)({ const Value t36547 = c2_17093->v; invoke(t36547, NM(132), SITE(23444), nullptr, uint32_t(0)); });
{ double i_19018 = std::floor(((num(a3_19015) - (num(hi_19007) * 1.5)) / gap3_19017));
for (; ({ double t36549 = i_19018; (t36549 <= (num(add(b2_19016, Value((num(hi_19007) * 1.5)))) / gap3_19017)); }); (i_19018 = (i_19018 + 1.0))) {
{
Value r_19019 = ({ const Value t36550[] = {get(world_17095, NM(72), SITE(23445)), Value(({ double t36551 = (760.0 + e_19012); (t36551 + (num(lo2_19006) * 90.0)); })), Value(i_19018)}; call(G.hash_29, undefined, t36550, uint32_t(3)); });
if (less(r_19019, Value((num(share6_19008) * ((0.35 + (1.3 * num(({ const Value t36552[] = {get(world_17095, NM(72), SITE(23446)), Value(758.0), Value(({ double t36553 = (i_19018 / 9.0); (t36553 + (e_19012 * 3.3)); }))}; call(G.noise_30, undefined, t36552, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_19020 = (({ double t36554 = i_19018; (t36554 + (num(r_19019) / num(share6_19008))); }) * gap3_19017);
if (f2087(X_19020, z2_19013, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) {
continue;
}
double zi_19021 = (z2_19013 * (1.0 - (0.1 * num(({ const Value t36555[] = {get(world_17095, NM(72), SITE(23447)), Value(759.0), Value(i_19018)}; call(G.hash_29, undefined, t36555, uint32_t(3)); }))))); double T5_19022 = (num(({ const Value t36556[] = {lo2_19006, hi_19007, ({ const Value t36557[] = {get(world_17095, NM(72), SITE(23448)), Value((757.0 + e_19012)), Value(i_19018)}; call(G.hash_29, undefined, t36557, uint32_t(3)); })}; call(G.mix_26, undefined, t36556, uint32_t(3)); })) * m4_19014);
(void)({ const Value t36558[] = {c2_17093->v, ({ const Value t36562 = ({ const bool t36560 = (T5_19022 < 44.0); !t36560 ? Value(t36560) : get(element(G15_19010, double(i32(({ double t36559 = (i_19018 * 3.0); (t36559 + e_19012); })) & i32(3.0))), NM(523), SITE(23449)); }); truthy(t36562) ? t36562 : element(G15_19010, double(i32(({ double t36561 = (i_19018 * 3.0); (t36561 + e_19012); })) & i32(3.0))); }), f2094(Value(X_19020), Value(zi_19021), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t36563 = world_17095; ({ const Value t36564[] = {Value(X_19020)}; invoke(t36563, NM(338), SITE(23450), t36564, uint32_t(1)); }); }), Value(zi_19021), yh_17122, H0_17119, f3_17114, dz_17106) + 2.0)), Value(T5_19022), Value((1.15 + (((num(smear_17187->v) * m4_19014) * 0.3) / T5_19022)))}; call(G.poly_1424, undefined, t36558, uint32_t(6)); });
}
} }
(void)({ Value t36570 = c2_17093->v; ({ const Value t36569 = ({ const Value t36565[] = {({ const Value t36566[] = {f2110(({ const Value t36567 = L2_17146->v; ({ const Value t36568[] = {C3_19011}; invoke(t36567, NM(229), SITE(23451), t36568, uint32_t(1)); }); }), Value(0.8), snowy7_17175, white2_17140), get(L2_17146->v, NM(62), SITE(23452)), Value((0.3 * (1.0 - num(get(L2_17146->v, NM(223), SITE(23453))))))}; call(G.mixc_1313, undefined, t36566, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_18910))))}; call(G.css_1312, undefined, t36565, uint32_t(2)); }); set(t36570, NM(49), t36569, SITE(23454)); t36569; }); });
(void)({ const Value t36571 = c2_17093->v; invoke(t36571, NM(134), SITE(23455), nullptr, uint32_t(0)); });
if ((less(q2_18910, Value(0.5), 0) && !truthy(get(G15_19010, NM(240), SITE(23456))))) {
{
(void)({ Value t36574 = c2_17093->v; ({ const Value t36573 = ({ const Value t36572[] = {line8_17182->v, Value((0.3 * (1.0 - (2.0 * num(q2_18910)))))}; call(G.css_1312, undefined, t36572, uint32_t(2)); }); set(t36574, NM(131), t36573, SITE(23457)); t36573; }); });
(void)({ const double t36575 = 0.8; set(c2_17093->v, NM(135), Value(t36575), SITE(23458)); t36575; });
(void)({ const Value t36576 = c2_17093->v; invoke(t36576, NM(136), SITE(23459), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G14_18924 = 340.0; double z_18925 = Jmin((zA_18915 - 3.6), (21.6 - num(off3_17104))); double m3_18926 = (num(f3_17114->v) / num(add(Value(z_18925), dz_17106->v))); const Value t36577 = listOf(f2088(z_18925, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a2_18927 = element(t36577, 0.0); Value b_18928 = element(t36577, 1.0);
{ Box* j_19023 = box(Value(std::floor((num(a2_18927) / G14_18924))));
for (bool t36578 = false;; t36578 = true) { if (t36578) { j_19023 = box(j_19023->v); (j_19023->v = Value((num(j_19023->v) + 1.0)));
 } if (!({ Value t36579 = j_19023->v; less(t36579, Value(std::floor((num(b_18928) / G14_18924))), 2); })) break;
{
Value r_19024 = ({ const Value t36580[] = {get(world_17095, NM(72), SITE(23460)), Value(740.0), j_19023->v}; call(G.hash_29, undefined, t36580, uint32_t(3)); }); Value RF_19025 = element(RG_17107->v, get(({ const Value t36581 = world_17095; ({ const Value t36582[] = {Value((num(add(j_19023->v, Value(0.5))) * G14_18924)), Value(12.0)}; invoke(t36581, NM(6), SITE(23461), t36582, uint32_t(2)); }); }), NM(348), SITE(23462))); bool dryland2_19026 = !!truthy(get(RF_19025, NM(453), SITE(23463)));
if (truthy(({ const Value t36589 = ({ const Value t36586 = ({ const Value t36584 = ({ const Value t36583 = get(RF_19025, NM(66), SITE(23464)); !truthy(t36583) ? t36583 : Value(!truthy(get(RF_19025, NM(418), SITE(23465)))); }); truthy(t36584) ? t36584 : Value(town2_18912); }); truthy(t36586) ? t36586 : Value(less(r_19024, ({ const Value t36585 = get(RF_19025, NM(1435), SITE(23466)); !t36585.none() ? t36585 : Value((dryland2_19026 ? 0.55 : (less(get(RF_19025, NM(859), SITE(23467)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t36589) ? t36589 : ({ const Value t36587 = stations_17232->v; ({ const Value t36588[] = {Value(function(w2090, "", 1, {Value(reinterpret_cast<uint64_t>(j_19023), 0), Value(G14_18924)}, 2))}; invoke(t36587, NM(8), SITE(23468), t36588, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_19027 = (truthy(get(RF_19025, NM(1395), SITE(23469))) ? (less(r_19024, Value(0.3), 0) ? TX(1059) : TX(1708)) : ((dryland2_19026 || less(r_19024, Value(0.36), 0)) ? TX(1385) : TX(1708))); Value runs4_19029 = Value(array());
{
double A4_19032 = ((num(j_19023->v) * G14_18924) + 12.0); double B12_19033 = ({ double t36591 = (((num(j_19023->v) * G14_18924) + G14_18924) - 12.0); (t36591 - (90.0 * num(({ const Value t36590[] = {get(world_17095, NM(72), SITE(23470)), Value(741.0), j_19023->v}; call(G.hash_29, undefined, t36590, uint32_t(3)); })))); });
Value from3_19034 = null;
{ double X_19035 = A4_19032;
for (; (X_19035 < (B12_19033 + 12.0)); (void)(X_19035 = (X_19035 + 12.0))) {
{
bool ok2_19036 = ((((X_19035 + 12.0) <= B12_19033) && !f2087(X_19035, MISSING, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) && !f2087((X_19035 + 12.0), MISSING, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233));
if ((ok2_19036 && equal(from3_19034, null))) {
(void)(from3_19034 = Value(X_19035));
}
if ((!ok2_19036 && !equal(from3_19034, null))) {
{
double g_19037 = (equal(kind3_19027, TX(1059)) ? 0.0 : (equal(kind3_19027, TX(1385)) ? 3.2 : 2.4)); Value A5_19038 = (truthy(g_19037) ? Value((std::ceil((num(from3_19034) / g_19037)) * g_19037)) : from3_19034); double B13_19039 = (truthy(g_19037) ? (std::floor((X_19035 / g_19037)) * g_19037) : X_19035);
if ((less(Value(B13_19039), a2_18927, 1) && less(A5_19038, b_18928, 0))) {
(void)({ const Value t36593 = runs4_19029; ({ const Value t36594[] = {listed({Value(Jmax(num(A5_19038), num(a2_18927))), Value(Jmin(B13_19039, num(b_18928)))})}; invoke(t36593, NM(5), SITE(23471), t36594, uint32_t(1)); }); });
}
(void)(from3_19034 = null);
}
}
}
} }
}
for (Walk t36595(runs4_19029); t36595.next();) { const Value t36596 = listOf(t36595.now()); Value xa_19040 = element(t36596, 0.0); Value xb_19041 = element(t36596, 1.0);
{
if (((num(xb_19041) - num(xa_19040)) < 0.1)) {
continue;
}
double n3_19042 = Jmax(2.0, std::ceil(((num(xb_19041) - num(xa_19040)) / 3.0)));
if (equal(kind3_19027, TX(1059))) {
{
(void)({ const Value t36597 = c2_17093->v; invoke(t36597, NM(132), SITE(23472), nullptr, uint32_t(0)); });
{ double i_19050 = 0.0;
for (; (i_19050 <= n3_19042); (i_19050 = (i_19050 + 1.0))) {
{
Value X_19051 = add(xa_19040, Value((({ double t36599 = (num(xb_19041) - num(xa_19040)); (t36599 * i_19050); }) / n3_19042)));
(void)({ const Value t36600 = c2_17093->v; const Value t36601 = element(t36600, (truthy(i_19050) ? TX(87) : TX(88))); ({ const Value t36602[] = {f2094(X_19051, Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ double t36604 = (f2091(X_19051, world_17095) + 0.72); (t36604 + (0.06 * num(({ const Value t36603[] = {get(world_17095, NM(72), SITE(23473)), Value(743.0), X_19051}; call(G.noise_30, undefined, t36603, uint32_t(3)); })))); })), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106))}; call(t36601, t36600, t36602, uint32_t(2)); }); });
}
} }
{ double i_19052 = n3_19042;
for (; (i_19052 >= 0.0); (i_19052 = (i_19052 - 1.0))) {
{
Value X_19053 = add(xa_19040, Value((({ double t36606 = (num(xb_19041) - num(xa_19040)); (t36606 * i_19052); }) / n3_19042)));
(void)({ const Value t36607 = c2_17093->v; ({ const Value t36608[] = {f2094(X_19053, Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(Value(f2091(X_19053, world_17095)), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106) + 2.0))}; invoke(t36607, NM(138), SITE(23474), t36608, uint32_t(2)); }); });
}
} }
(void)({ const Value t36609 = c2_17093->v; invoke(t36609, NM(137), SITE(23475), nullptr, uint32_t(0)); });
(void)({ Value t36613 = c2_17093->v; ({ const Value t36612 = ({ const Value t36610[] = {({ const Value t36611[] = {rock2_17180->v, G.BLACK6_1389, Value(0.1)}; call(G.mixc_1313, undefined, t36611, uint32_t(3)); })}; call(G.css_1312, undefined, t36610, uint32_t(1)); }); set(t36613, NM(49), t36612, SITE(23476)); t36612; }); });
(void)({ const Value t36614 = c2_17093->v; invoke(t36614, NM(134), SITE(23477), nullptr, uint32_t(0)); });
(void)({ Value t36617 = c2_17093->v; ({ const Value t36616 = ({ const Value t36615[] = {line8_17182->v, Value(0.7)}; call(G.css_1312, undefined, t36615, uint32_t(2)); }); set(t36617, NM(131), t36616, SITE(23478)); t36616; }); });
(void)({ const double t36618 = 1.0; set(c2_17093->v, NM(135), Value(t36618), SITE(23479)); t36618; });
(void)({ const Value t36619 = c2_17093->v; invoke(t36619, NM(136), SITE(23480), nullptr, uint32_t(0)); });
if (less(q2_18910, Value(0.8), 0)) {
{
(void)({ const Value t36620 = c2_17093->v; invoke(t36620, NM(132), SITE(23481), nullptr, uint32_t(0)); });
{ double i_19054 = std::floor((num(xa_19040) / 0.62));
for (; ({ double t36622 = i_19054; (t36622 < (num(xb_19041) / 0.62)); }); (i_19054 = (i_19054 + 1.0))) {
{
double X_19055 = (({ double t36624 = i_19054; (t36624 + (0.4 * num(({ const Value t36623[] = {get(world_17095, NM(72), SITE(23482)), Value(744.0), Value(i_19054)}; call(G.hash_29, undefined, t36623, uint32_t(3)); })))); }) * 0.62); double y_19056 = f2095(Value(f2091(Value(X_19055), world_17095)), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106); double u_19057 = (truthy(double(i32(i_19054) & i32(1.0))) ? 0.36 : 0.0);
(void)({ const Value t36625 = c2_17093->v; ({ const Value t36626[] = {f2094(Value(X_19055), Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_19056 - (u_19057 * m3_18926)))}; invoke(t36625, NM(139), SITE(23483), t36626, uint32_t(2)); }); });
(void)({ const Value t36627 = c2_17093->v; ({ const Value t36628[] = {f2094(Value((X_19055 + 0.06)), Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_19056 - ((u_19057 + 0.34) * m3_18926)))}; invoke(t36627, NM(138), SITE(23484), t36628, uint32_t(2)); }); });
}
} }
(void)({ Value t36632 = c2_17093->v; ({ const Value t36631 = ({ const Value t36629[] = {({ const Value t36630[] = {rock2_17180->v, G.BLACK6_1389, Value(0.6)}; call(G.mixc_1313, undefined, t36630, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_18910))))}; call(G.css_1312, undefined, t36629, uint32_t(2)); }); set(t36632, NM(131), t36631, SITE(23485)); t36631; }); });
(void)({ const Value t36633 = c2_17093->v; invoke(t36633, NM(136), SITE(23486), nullptr, uint32_t(0)); });
(void)f2092(Value(0.36), 0.8, ({ const Value t36634[] = {rock2_17180->v, G.BLACK6_1389, Value(0.6)}; call(G.mixc_1313, undefined, t36634, uint32_t(3)); }), 0.7, c2_17093, n3_19042, xa_19040, xb_19041, PX_17125, z_18925, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, world_17095, yh_17122, H0_17119);
}
}
}
} else {
{
Value wood4_19058 = ({ const Value t36635 = L2_17146->v; ({ const Value t36636[] = {(equal(kind3_19027, TX(1385)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t36635, NM(229), SITE(23487), t36636, uint32_t(1)); }); }); double gap3_19059 = (equal(kind3_19027, TX(1385)) ? 3.2 : 2.4); double W6_19060 = ((equal(kind3_19027, TX(1385)) ? 0.08 : 0.12) * m3_18926); double sm_19061 = ((num(smear_17187->v) * m3_18926) * 0.12);
if (equal(kind3_19027, TX(1385))) {
for (Walk t36637(listed({Value(0.35), Value(0.62), Value(0.88)})); t36637.next();) { Value u_19062 = t36637.now();
(void)f2092(u_19062, Jmax(0.8, (0.028 * m3_18926)), ({ const Value t36638 = L2_17146->v; ({ const Value t36639[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t36638, NM(229), SITE(23488), t36639, uint32_t(1)); }); }), 0.7, c2_17093, n3_19042, xa_19040, xb_19041, PX_17125, z_18925, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, world_17095, yh_17122, H0_17119);
}
} else {
for (Walk t36640(listed({Value(0.42), Value(0.8)})); t36640.next();) { Value u_19063 = t36640.now();
(void)f2092(u_19063, (0.11 * m3_18926), wood4_19058, 0.95, c2_17093, n3_19042, xa_19040, xb_19041, PX_17125, z_18925, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, world_17095, yh_17122, H0_17119);
}
}
(void)({ const Value t36641 = c2_17093->v; invoke(t36641, NM(132), SITE(23489), nullptr, uint32_t(0)); });
{ double X_19064 = (std::ceil(((num(xa_19040) / gap3_19059) - 0.001)) * gap3_19059);
for (; ({ double t36643 = X_19064; less(Value(t36643), add(xb_19041, Value(0.01)), 0); }); (void)(X_19064 = (X_19064 + gap3_19059))) {
{
Value x_19065 = f2094(Value(X_19064), Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106); double y_19066 = f2095(Value(f2091(Value(X_19064), world_17095)), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ const Value t36644 = c2_17093->v; ({ const Value t36645[] = {Value(((num(x_19065) - (W6_19060 / 2.0)) - (sm_19061 / 2.0))), Value((y_19066 - (0.98 * m3_18926))), Value((W6_19060 + sm_19061)), Value(((0.98 * m3_18926) + 2.0))}; invoke(t36644, NM(227), SITE(23490), t36645, uint32_t(4)); }); });
}
} }
(void)({ Value t36648 = c2_17093->v; ({ const Value t36647 = ({ const Value t36646[] = {wood4_19058, Value(Jmax(0.7, (W6_19060 / (W6_19060 + (sm_19061 * 0.8)))))}; call(G.css_1312, undefined, t36646, uint32_t(2)); }); set(t36648, NM(49), t36647, SITE(23491)); t36647; }); });
(void)({ const Value t36649 = c2_17093->v; invoke(t36649, NM(134), SITE(23492), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// shoreFrom 50422
Value f2158(Value sea2_19263, double N8_19264, Value FAR__19265, Value FAR11_17248) { if (missing(FAR__19265)) FAR__19265 = FAR11_17248; 
double P15_19266 = 70.0;
double d_19267 = 1000000000.0;
{ double i_19268 = (-P15_19266);
for (; (i_19268 < N8_19264); (i_19268 = (i_19268 + 1.0))) {
{
(void)(d_19267 = (truthy(({ const Value t36978[] = {Value(i_19268)}; call(sea2_19263, undefined, t36978, uint32_t(1)); })) ? 0.0 : (d_19267 + 1.0)));
if ((i_19268 >= 0.0)) {
(void)({ double t36980 = i_19268; ({ const double t36979 = d_19267; put(FAR__19265, Value(t36980), Value(t36979)); t36979; }); });
}
}
} }
(void)(d_19267 = 1000000000.0);
{ double i_19269 = ((N8_19264 - 1.0) + P15_19266);
for (; (i_19269 >= 0.0); (i_19269 = (i_19269 - 1.0))) {
{
(void)(d_19267 = (truthy(({ const Value t36982[] = {Value(i_19269)}; call(sea2_19263, undefined, t36982, uint32_t(1)); })) ? 0.0 : (d_19267 + 1.0)));
if (((i_19269 < N8_19264) && ({ double t36983 = d_19267; less(Value(t36983), element(FAR__19265, i_19269), 0); }))) {
(void)({ double t36985 = i_19269; ({ const double t36984 = d_19267; put(FAR__19265, Value(t36985), Value(t36984)); t36984; }); });
}
}
} }
return undefined;
}
// rough 56817
Value f2258(Value a2_19854, Value i_19855, Value o_19826) { Globals& G = *now_; 
return add(a2_19854, Value((0.016 * (num(({ const Value t38038[] = {get(o_19826, NM(72), SITE(24472)), add(Value(20.0), i_19855)}; call(G.hash_29, undefined, t38038, uint32_t(2)); })) - 0.5))));
}
// function 58486
Value w2314(const Call& c) { (void)c;   const Value W6_20260 = c.fn->held_()[0]; const Value i0_20247 = c.fn->held_()[1]; const Value dx_20250 = c.fn->held_()[2]; const Value want_20253 = c.fn->held_()[3];  Value i_20262 = c[0]; 
return Value(less(({ const Value t38828 = W6_20260; ({ const Value t38829[] = {Value((num(add(i0_20247, i_20262)) * num(dx_20250))), want_20253}; invoke(t38828, NM(266), SITE(24930), t38829, uint32_t(2)); }); }), Value(0.5), 1));
}
// carpet 63683
Value f2422(Value K_21020) { Globals& G = *now_; 
Value v_21021 = get(get(K_21020, NM(190), SITE(25887)), NM(179), SITE(25888));
if (less(v_21021, Value(0.05), 0)) {
return undefined;
}
const Value t40446 = K_21020; needObject(t40446); Value c2_21022 = get(t40446, NM(99), SITE(25889)); double z_21023 = 47.0; double m3_21024 = ({ Value t40447 = get(K_21020, NM(154), SITE(25890)); (num(t40447) / num(add(Value(z_21023), get(K_21020, NM(249), SITE(25891))))); }); Value xl_21025 = ({ const Value t40448 = K_21020; ({ const Value t40449[] = {get(K_21020, NM(81), SITE(25892)), Value(z_21023)}; invoke(t40448, NM(260), SITE(25893), t40449, uint32_t(2)); }); }); double G14_21026 = 19.0; double a2_21027 = (std::floor((({ Value t40450 = get(K_21020, NM(81), SITE(25894)); (num(t40450) - ((num(xl_21025) - num(get(get(K_21020, NM(204), SITE(25895)), NM(0), SITE(25896)))) / m3_21024)); }) / G14_21026)) - 1.0); double b_21028 = (std::ceil((num(({ Value t40451 = get(K_21020, NM(81), SITE(25897)); add(t40451, Value(((num(get(K_21020, NM(264), SITE(25898))) - num(xl_21025)) / m3_21024))); })) / G14_21026)) + 1.0); double wet6_21029 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t40452 = get(get(K_21020, NM(91), SITE(25899)), NM(463), SITE(25900)); truthy(t40452) ? t40452 : Value(0.0); })))));
(void)({ const Value t40453 = c2_21022; invoke(t40453, NM(54), SITE(25901), nullptr, uint32_t(0)); });
(void)({ const Value t40454 = TX(283); set(c2_21022, NM(273), t40454, SITE(25902)); t40454; });
{ double i_21030 = a2_21027;
for (; (i_21030 <= b_21028); (i_21030 = (i_21030 + 1.0))) {
{
double X_21031 = (({ double t40457 = i_21030; (t40457 + (0.5 * num(({ const Value t40456[] = {get(get(K_21020, NM(90), SITE(25903)), NM(72), SITE(25904)), Value(1935.0), Value(i_21030)}; call(G.hash_29, undefined, t40456, uint32_t(3)); })))); }) * G14_21026); Value on13_21032 = ({ const Value t40458 = get(K_21020, NM(90), SITE(25905)); ({ const Value t40459[] = {Value(X_21031), call(G.LIGHTS_1778, undefined, nullptr, uint32_t(0))}; invoke(t40458, NM(266), SITE(25906), t40459, uint32_t(2)); }); });
if (less(on13_21032, Value(0.1), 0)) {
continue;
}
Value x_21033 = ({ const Value t40460 = K_21020; ({ const Value t40461[] = {Value(X_21031), Value(z_21023)}; invoke(t40460, NM(260), SITE(25907), t40461, uint32_t(2)); }); }); Value y_21034 = add(({ const Value t40462 = K_21020; ({ const Value t40463[] = {({ const Value t40464 = get(K_21020, NM(90), SITE(25908)); ({ const Value t40465[] = {Value(X_21031)}; invoke(t40464, NM(338), SITE(25909), t40465, uint32_t(1)); }); }), Value(z_21023)}; invoke(t40462, NM(261), SITE(25910), t40463, uint32_t(2)); }); }), Value(2.0)); double R3_21035 = ((9.0 + (7.0 * num(({ const Value t40466[] = {get(get(K_21020, NM(90), SITE(25911)), NM(72), SITE(25912)), Value(1936.0), Value(i_21030)}; call(G.hash_29, undefined, t40466, uint32_t(3)); })))) * m3_21024); Value q2_21036 = (truthy(double(i32(i_21030) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t40467[] = {K_21020, Value(double(i32(i_21030) & i32(31.0))), Value(24.0)}; call(G.hue_1652, undefined, t40467, uint32_t(3)); })); Value g_21037 = ({ const Value t40468 = c2_21022; ({ const Value t40469[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_21035)}; invoke(t40468, NM(236), SITE(25913), t40469, uint32_t(6)); }); });
(void)({ const Value t40470 = g_21037; ({ const Value t40471[] = {Value(0.0), ({ const Value t40472 = K_21020; ({ const Value t40473[] = {q2_21036, Value((((0.3 * num(v_21021)) * num(on13_21032)) * wet6_21029))}; invoke(t40472, NM(188), SITE(25914), t40473, uint32_t(2)); }); })}; invoke(t40470, NM(226), SITE(25915), t40471, uint32_t(2)); }); });
(void)({ const Value t40474 = g_21037; ({ const Value t40475[] = {Value(1.0), ({ const Value t40476 = K_21020; ({ const Value t40477[] = {q2_21036, Value(0.0)}; invoke(t40476, NM(188), SITE(25916), t40477, uint32_t(2)); }); })}; invoke(t40474, NM(226), SITE(25917), t40475, uint32_t(2)); }); });
(void)({ const Value t40478 = c2_21022; invoke(t40478, NM(54), SITE(25918), nullptr, uint32_t(0)); });
(void)({ const Value t40479 = c2_21022; ({ const Value t40480[] = {x_21033, y_21034}; invoke(t40479, NM(153), SITE(25919), t40480, uint32_t(2)); }); });
(void)({ const Value t40481 = c2_21022; ({ const Value t40482[] = {Value(1.0), Value(0.17)}; invoke(t40481, NM(128), SITE(25920), t40482, uint32_t(2)); }); });
(void)({ const Value t40483 = g_21037; set(c2_21022, NM(49), t40483, SITE(25921)); t40483; });
(void)({ const Value t40484 = c2_21022; ({ const Value t40485[] = {Value((-R3_21035)), Value((-R3_21035)), Value((2.0 * R3_21035)), Value((2.0 * R3_21035))}; invoke(t40484, NM(235), SITE(25922), t40485, uint32_t(4)); }); });
(void)({ const Value t40486 = c2_21022; invoke(t40486, NM(61), SITE(25923), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t40487 = c2_21022; invoke(t40487, NM(61), SITE(25924), nullptr, uint32_t(0)); });
return undefined;
}
// paddies 67562
Value f2550(Value K_21926, Value n3_21927, Value z_21928, Value i0_21929, Value N8_21930, Value x02_21931, Value dx_21932, Value SP_21933, Value Y_21934) { Globals& G = *now_; 
const Value t42288 = K_21926; needObject(t42288); Value c2_21935 = get(t42288, NM(99), SITE(27089)); Value L2_21936 = get(t42288, NM(190), SITE(27090)); Value css11_21937 = get(t42288, NM(188), SITE(27091)); Value mixc12_21938 = get(t42288, NM(189), SITE(27092)); Value world_21939 = get(t42288, NM(90), SITE(27093)); Value land_21940 = get(t42288, NM(62), SITE(27094)); Value PX_21941 = get(t42288, NM(260), SITE(27095)); Value PY_21942 = get(t42288, NM(261), SITE(27096)); Value tone3_21943 = get(t42288, NM(248), SITE(27097)); Value W6_21944 = element(G.PLOT_1946, z_21928); Value z2_21945 = ({ Value t42289 = G.ROWS4_1910; element(t42289, add(n3_21927, Value(1.0))); }); Value sd_21946 = get(world_21939, NM(72), SITE(27098)); Value d0_21947 = ({ const Value t42290[] = {K_21926}; call(G.dayOf_1914, undefined, t42290, uint32_t(1)); }); double dx2_21948 = ({ double t42291 = (num(get(K_21926, NM(1436), SITE(27099))) * num(z2_21945)); (t42291 / num(get(K_21926, NM(154), SITE(27100)))); }); Value bunds_21951 = Value(array()); Value row7_21952 = Value(object()); double m3_21953 = ({ Value t42292 = get(K_21926, NM(154), SITE(27101)); (num(t42292) / num(add(z2_21945, get(K_21926, NM(249), SITE(27102))))); });
{ Box* i_21959 = box(Value((std::floor(((num(i0_21929) * num(dx_21932)) / num(W6_21944))) - 1.0))); double b_21960 = (std::ceil(((num(add(i0_21929, N8_21930)) * num(dx_21932)) / num(W6_21944))) + 1.0);
for (bool t42293 = false;; t42293 = true) { if (t42293) { i_21959 = box(i_21959->v); (i_21959->v = Value((num(i_21959->v) + 1.0)));
 } if (!less(i_21959->v, Value(b_21960), 2)) break;
{
double X_21962 = (num(({ Value t42294 = i_21959->v; add(t42294, Value((0.22 * num(f2553(9.0, sd_21946, i_21959, n3_21927))))); })) * num(W6_21944)); double xb_21963 = (num(({ Value t42296 = add(i_21959->v, Value(1.0)); add(t42296, Value((0.22 * num(({ const Value t42295[] = {sd_21946, Value(1409.0), add(i_21959->v, Value(1.0)), n3_21927}; call(G.hash_29, undefined, t42295, uint32_t(4)); }))))); })) * num(W6_21944));
if (((less(({ const Value t42297 = world_21939; ({ const Value t42298[] = {Value(((X_21962 + xb_21963) / 2.0)), Value(function(w2554, "", 1, {}, 2))}; invoke(t42297, NM(266), SITE(27103), t42298, uint32_t(2)); }); }), Value(0.75), 0) || less(f2553(0.0, sd_21946, i_21959, n3_21927), Value(0.93), 1)) || less(({ const Value t42299 = land_21940; ({ const Value t42300[] = {Value(X_21962), z_21928}; invoke(t42299, NM(270), SITE(27104), t42300, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_21964 = ({ const Value t42301[] = {Value(X_21962), z_21928}; call(PX_21941, undefined, t42301, uint32_t(2)); }); Value r12_21965 = ({ const Value t42302[] = {Value(xb_21963), z_21928}; call(PX_21941, undefined, t42302, uint32_t(2)); }); Value l2_21966 = ({ const Value t42303[] = {Value(X_21962), z2_21945}; call(PX_21941, undefined, t42303, uint32_t(2)); }); Value r22_21967 = ({ const Value t42304[] = {Value(xb_21963), z2_21945}; call(PX_21941, undefined, t42304, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_21965), num(r22_21967))), get(get(K_21926, NM(204), SITE(27105)), NM(0), SITE(27106)), 0) || less(Value(Jmin(num(l1_21964), num(l2_21966))), get(K_21926, NM(264), SITE(27107)), 1))) {
continue;
}
Value ya_21968 = f2551(X_21962, dx_21932, i0_21929, N8_21930, Y_21934); Value yb_21969 = f2551(xb_21963, dx_21932, i0_21929, N8_21930, Y_21934); Value yc_21970 = f2552(X_21962, PY_21942, land_21940, n3_21927, K_21926, dx2_21948, z2_21945); Value yd_21971 = f2552(xb_21963, PY_21942, land_21940, n3_21927, K_21926, dx2_21948, z2_21945);
if ((less(yc_21970, add(ya_21968, Value(0.8)), 0) && less(yd_21971, add(yb_21969, Value(0.8)), 0))) {
continue;
}
const Value t42305 = listOf(f2549(add(d0_21947, Value(((num(f2553(1.0, sd_21946, i_21959, n3_21927)) - 0.5) * 34.0))), undefined)); Value k_21972 = element(t42305, 0.0); Value u_21973 = element(t42305, 1.0);
bool wet6_21976 = ((equal(k_21972, TX(44)) || equal(k_21972, TX(13))) || ((equal(k_21972, TX(1841)) && less(get(get(K_21926, NM(91), SITE(27108)), NM(463), SITE(27109)), Value(0.4), 1)) && less(f2553(2.0, sd_21946, i_21959, n3_21927), Value(0.6), 0)));
(void)f2556(0.0, 1.0, 0.0, 1.0, c2_21935, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971);
if (wet6_21976) {
{
(void)({ const Value t42307 = ({ const Value t42306[] = {K_21926}; call(G.sheen_1945, undefined, t42306, uint32_t(1)); }); set(c2_21935, NM(49), t42307, SITE(27110)); t42307; });
(void)({ const Value t42308[] = {Value(function(w2557, "", 0, {c2_21935}, 2))}; call(G.plain_308, undefined, t42308, uint32_t(1)); });
if (equal(k_21972, TX(13))) {
{
(void)({ const Value t42313 = ({ const Value t42309[] = {({ const Value t42310[] = {z_21928, ({ const Value t42311 = L2_21936; ({ const Value t42312[] = {listed({Value(112.0), Value(150.0), Value(60.0)})}; invoke(t42311, NM(229), SITE(27111), t42312, uint32_t(1)); }); })}; call(tone3_21943, undefined, t42310, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_21973))))}; call(css11_21937, undefined, t42309, uint32_t(2)); }); set(c2_21935, NM(49), t42313, SITE(27112)); t42313; });
(void)({ const Value t42314[] = {Value(function(w2558, "", 0, {c2_21935}, 2))}; call(G.plain_308, undefined, t42314, uint32_t(1)); });
}
}
}
} else {
{
Value q2_21985 = (equal(k_21972, TX(20)) ? ({ const Value t42315[] = {({ const Value t42316[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_21973}; call(mixc12_21938, undefined, t42316, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f2553(3.0, sd_21946, i_21959, n3_21927)) * 0.5))}; call(mixc12_21938, undefined, t42315, uint32_t(3)); }) : (equal(k_21972, TX(1840)) ? ({ const Value t42317[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t42318[] = {add(u_21973, Value((0.3 * (num(f2553(3.0, sd_21946, i_21959, n3_21927)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t42318, uint32_t(3)); })}; call(mixc12_21938, undefined, t42317, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t42325 = ({ const Value t42319[] = {({ const Value t42320[] = {z_21928, ({ const Value t42321 = L2_21936; ({ const Value t42322[] = {({ const Value t42323 = K_21926; ({ const Value t42324[] = {q2_21985}; invoke(t42323, NM(319), SITE(27113), t42324, uint32_t(1)); }); })}; invoke(t42321, NM(229), SITE(27114), t42322, uint32_t(1)); }); })}; call(tone3_21943, undefined, t42320, uint32_t(2)); })}; call(css11_21937, undefined, t42319, uint32_t(1)); }); set(c2_21935, NM(49), t42325, SITE(27115)); t42325; });
(void)({ const Value t42326[] = {Value(function(w2559, "", 0, {c2_21935}, 2))}; call(G.plain_308, undefined, t42326, uint32_t(1)); });
}
}
if ((less(z_21928, Value(260.0), 2) && less(get(L2_21936, NM(223), SITE(27116)), Value(0.05), 1))) {
{
Value e1_21986 = ({ const Value t42327[] = {Value(Jround(({ double t42328 = (num(r22_21967) - num(l2_21966)); (t42328 / (equal(k_21972, TX(20)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp_25, undefined, t42327, uint32_t(3)); }); Value col_21987 = (equal(k_21972, TX(13)) ? ({ const Value t42329 = L2_21936; ({ const Value t42330[] = {listed({Value(88.0), Value(128.0), Value(48.0)})}; invoke(t42329, NM(229), SITE(27117), t42330, uint32_t(1)); }); }) : (equal(k_21972, TX(44)) ? ({ const Value t42331 = L2_21936; ({ const Value t42332[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t42331, NM(229), SITE(27118), t42332, uint32_t(1)); }); }) : (equal(k_21972, TX(1841)) ? ({ const Value t42333 = L2_21936; ({ const Value t42334[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t42333, NM(229), SITE(27119), t42334, uint32_t(1)); }); }) : (equal(k_21972, TX(1840)) ? ({ const Value t42335 = L2_21936; ({ const Value t42336[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t42335, NM(229), SITE(27120), t42336, uint32_t(1)); }); }) : ({ const Value t42337 = L2_21936; ({ const Value t42338[] = {listed({Value(66.0), Value(104.0), Value(40.0)})}; invoke(t42337, NM(229), SITE(27121), t42338, uint32_t(1)); }); }))))); Value key7_21988 = k_21972;
Value G14_21989 = ({ const Value t42340 = row7_21952; const Value t42341 = key7_21988; Value t42339 = element(t42340, t42341); if (!truthy(t42339)) { t42339 = made(SHAPE(423), {col_21987, Value(array())}); put(t42340, t42341, t42339); } t42339; });
{ double e_21990 = 1.0;
for (; less(Value(e_21990), e1_21986, 0); (e_21990 = (e_21990 + 1.0))) {
if ((!equal(k_21972, TX(44)) || (Jmod(e_21990, 4.0) == 0.0))) {
(void)({ const Value t42343 = get(G14_21989, NM(156), SITE(27122)); ({ const Value t42344[] = {listed({f2555((e_21990 / num(e1_21986)), 0.04, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(({ double t42345 = (e_21990 / num(e1_21986)); (t42345 + (0.012 * (num(f2553(4.0, sd_21946, i_21959, n3_21927)) - 0.5))); }), 0.97, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)})}; invoke(t42343, NM(5), SITE(27123), t42344, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t42346 = bunds_21951; ({ const Value t42347[] = {listed({f2555(0.0, 0.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(0.0, 1.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)}), listed({f2555(0.0, 1.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(1.0, 1.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)})}; invoke(t42346, NM(5), SITE(27124), t42347, uint32_t(2)); }); });
if ((less(f2553(5.0, sd_21946, i_21959, n3_21927), Value(0.5), 0) && less(z_21928, Value(400.0), 0))) {
(void)({ const Value t42348 = bunds_21951; ({ const Value t42349[] = {listed({f2555(0.0, 0.5, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(1.0, (0.46 + (0.1 * num(f2553(6.0, sd_21946, i_21959, n3_21927)))), l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)})}; invoke(t42348, NM(5), SITE(27125), t42349, uint32_t(1)); }); });
}
}
} }
for (Keys t42350(row7_21952); t42350.next();) { Value k_21991 = t42350.now();
{
Value q2_21992 = element(row7_21952, k_21991);
(void)({ const Value t42351 = c2_21935; invoke(t42351, NM(132), SITE(27126), nullptr, uint32_t(0)); });
for (Walk t42352(get(q2_21992, NM(156), SITE(27127))); t42352.next();) { const Value t42353 = listOf(t42352.now()); Value a2_21993 = element(t42353, 0.0); Value b_21994 = element(t42353, 1.0);
{
(void)({ const Value t42354 = c2_21935; ({ const Value t42355[] = {element(a2_21993, 0.0), element(a2_21993, 1.0)}; invoke(t42354, NM(139), SITE(27128), t42355, uint32_t(2)); }); });
(void)({ const Value t42356 = c2_21935; ({ const Value t42357[] = {element(b_21994, 0.0), element(b_21994, 1.0)}; invoke(t42356, NM(138), SITE(27129), t42357, uint32_t(2)); }); });
}
}
if (equal(k_21991, TX(13))) {
(void)({ const Value t42358 = c2_21935; ({ const Value t42359[] = {listed({Value(1.4), Value(2.6)})}; invoke(t42358, NM(1093), SITE(27130), t42359, uint32_t(1)); }); });
}
(void)({ const Value t42361 = ({ const Value t42360[] = {get(q2_21992, NM(199), SITE(27131)), Value((equal(k_21991, TX(13)) ? 0.8 : 0.3))}; call(css11_21937, undefined, t42360, uint32_t(2)); }); set(c2_21935, NM(131), t42361, SITE(27132)); t42361; });
(void)({ const double t42362 = (equal(k_21991, TX(13)) ? 1.1 : 0.7); set(c2_21935, NM(135), Value(t42362), SITE(27133)); t42362; });
(void)({ const Value t42363 = c2_21935; invoke(t42363, NM(136), SITE(27134), nullptr, uint32_t(0)); });
(void)({ const Value t42364 = c2_21935; ({ const Value t42365[] = {Value(array())}; invoke(t42364, NM(1093), SITE(27135), t42365, uint32_t(1)); }); });
}
}
(void)({ const Value t42366 = c2_21935; invoke(t42366, NM(132), SITE(27136), nullptr, uint32_t(0)); });
for (Walk t42367(bunds_21951); t42367.next();) { const Value t42368 = listOf(t42367.now()); Value a2_21995 = element(t42368, 0.0); Value b_21996 = element(t42368, 1.0);
{
(void)({ const Value t42369 = c2_21935; ({ const Value t42370[] = {element(a2_21995, 0.0), element(a2_21995, 1.0)}; invoke(t42369, NM(139), SITE(27137), t42370, uint32_t(2)); }); });
(void)({ const Value t42371 = c2_21935; ({ const Value t42372[] = {element(b_21996, 0.0), element(b_21996, 1.0)}; invoke(t42371, NM(138), SITE(27138), t42372, uint32_t(2)); }); });
}
}
Value w_21954 = ({ const Value t42373[] = {Value((0.34 * m3_21953)), Value(0.8), Value(2.6)}; call(G.clamp_25, undefined, t42373, uint32_t(3)); });
(void)({ const Value t42379 = ({ const Value t42374[] = {({ const Value t42375[] = {({ const Value t42376[] = {z_21928, ({ const Value t42377 = L2_21936; ({ const Value t42378[] = {listed({Value(116.0), Value(124.0), Value(66.0)})}; invoke(t42377, NM(229), SITE(27139), t42378, uint32_t(1)); }); })}; call(tone3_21943, undefined, t42376, uint32_t(2)); }), get(L2_21936, NM(62), SITE(27140)), Value(0.25)}; call(mixc12_21938, undefined, t42375, uint32_t(3)); }), Value(0.95)}; call(css11_21937, undefined, t42374, uint32_t(2)); }); set(c2_21935, NM(131), t42379, SITE(27141)); t42379; });
(void)({ const Value t42380 = w_21954; set(c2_21935, NM(135), t42380, SITE(27142)); t42380; });
(void)({ const Value t42381 = c2_21935; invoke(t42381, NM(136), SITE(27143), nullptr, uint32_t(0)); });
if (less(z_21928, Value(200.0), 0)) {
{
(void)({ const Value t42383 = ({ const Value t42382[] = {get(K_21926, NM(195), SITE(27144)), Value(0.22)}; call(css11_21937, undefined, t42382, uint32_t(2)); }); set(c2_21935, NM(131), t42383, SITE(27145)); t42383; });
(void)({ const double t42384 = 0.7; set(c2_21935, NM(135), Value(t42384), SITE(27146)); t42384; });
(void)({ const Value t42385 = c2_21935; invoke(t42385, NM(136), SITE(27147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// seen2 67899
bool f2590(Value q2_22235, Value K_22192, double W6_22214) { 
return (({ Value t42974 = element(q2_22235, 0.0); less(t42974, Value((num(get(get(K_22192, NM(204), SITE(27507)), NM(0), SITE(27508))) - (W6_22214 * 1.5))), 1); }) && ({ Value t42975 = element(q2_22235, 0.0); less(t42975, add(get(K_22192, NM(264), SITE(27509)), Value((W6_22214 * 1.5))), 0); }));
}
// open10 70016
Value f2645(double X_22746, Value world_22734, Value sd_22737, Value K_22721, Value z_22722) { Globals& G = *now_; 
return ({ const Value t44146 = ({ const Value t44143 = ({ const Value t44140 = ({ const bool t44137 = (less(({ const Value t44132 = world_22734; ({ const Value t44133[] = {Value(X_22746), Value(function(w2646, "", 1, {}, 2))}; invoke(t44132, NM(266), SITE(28190), t44133, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t44134[] = {sd_22737, Value(2321.0), Value((X_22746 / 700.0))}; call(G.noise_30, undefined, t44134, uint32_t(3)); }), Value((-0.42)), 1)); !t44137 ? Value(t44137) : ({ const Value t44135 = K_22721; ({ const Value t44136[] = {Value(X_22746), Value(26.0)}; invoke(t44135, NM(269), SITE(28191), t44136, uint32_t(2)); }); }); }); !truthy(t44140) ? t44140 : Value(!truthy(({ const Value t44138 = get(K_22721, NM(173), SITE(28192)); ({ const Value t44139[] = {Value(function(w2647, "", 1, {Value(X_22746)}, 2))}; invoke(t44138, NM(8), SITE(28193), t44139, uint32_t(1)); }); }))); }); !truthy(t44143) ? t44143 : Value(less(({ const Value t44141 = get(K_22721, NM(62), SITE(28194)); ({ const Value t44142[] = {Value(X_22746), z_22722}; invoke(t44141, NM(425), SITE(28195), t44142, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t44146) ? t44146 : Value(less(({ const Value t44144 = get(K_22721, NM(62), SITE(28196)); ({ const Value t44145[] = {Value(X_22746), z_22722}; invoke(t44144, NM(270), SITE(28197), t44145, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// snowcaps 71737
Value f2692(Value K_23173, Value n3_23174, Value z_23175, Value i0_23176, Value N8_23177, Value x02_23178, Value dx_23179, Value SP_23180, Value Y_23181) { Globals& G = *now_; 
const Value t44980 = K_23173; needObject(t44980); Value c2_23182 = get(t44980, NM(99), SITE(28639)); Value css11_23183 = get(t44980, NM(188), SITE(28640)); Value mixc12_23184 = get(t44980, NM(189), SITE(28641)); Value L2_23185 = get(t44980, NM(190), SITE(28642)); Value world_23186 = get(t44980, NM(90), SITE(28643)); double low9_23188 = ({ Value t44983 = f2693(({ Value t44981 = get(K_23173, NM(344), SITE(28644)); element(t44981, get(K_23173, NM(345), SITE(28645))); }), world_23186, K_23173); Jmin(num(t44983), num(f2693(({ Value t44982 = get(K_23173, NM(344), SITE(28646)); element(t44982, get(K_23173, NM(347), SITE(28647))); }), world_23186, K_23173))); });
if ((low9_23188 > 6000.0)) {
return undefined;
}
double m3_23189 = ({ Value t44984 = get(K_23173, NM(154), SITE(28648)); (num(t44984) / num(add(z_23175, get(K_23173, NM(249), SITE(28649))))); }); Value air_23190 = ({ const Value t44985 = K_23173; ({ const Value t44986[] = {z_23175}; invoke(t44985, NM(256), SITE(28650), t44986, uint32_t(1)); }); });
(void)({ const Value t44987 = c2_23182; invoke(t44987, NM(132), SITE(28651), nullptr, uint32_t(0)); });
bool any2_23191 = false;
{ Box* i_23193 = box(Value(1.0));
for (bool t44988 = false;; t44988 = true) { if (t44988) { i_23193 = box(i_23193->v); (i_23193->v = Value((num(i_23193->v) + 1.0)));
 } if (!less(i_23193->v, N8_23177, 0)) break;
{
double X_23194 = (num(add(i0_23176, i_23193->v)) * num(dx_23179)); Value on13_23195 = ({ const Value t44989 = world_23186; ({ const Value t44990[] = {Value(X_23194), Value(function(w2694, "", 1, {world_23186, K_23173}, 2))}; invoke(t44989, NM(266), SITE(28652), t44990, uint32_t(2)); }); }); double h4_23196 = (num(({ const Value t44991 = get(K_23173, NM(62), SITE(28653)); ({ const Value t44992[] = {Value(X_23194), z_23175}; invoke(t44991, NM(6), SITE(28654), t44992, uint32_t(2)); }); })) - low9_23188); double h1_23197 = (num(({ const Value t44993 = get(K_23173, NM(62), SITE(28655)); ({ const Value t44994[] = {Value((X_23194 - num(dx_23179))), z_23175}; invoke(t44993, NM(6), SITE(28656), t44994, uint32_t(2)); }); })) - low9_23188);
if ((((h4_23196 <= 0.0) && (h1_23197 <= 0.0)) || less(on13_23195, Value(0.3), 0))) {
continue;
}
(void)(any2_23191 = true);
double a2_23199 = Jmax(0.0, h1_23197); double b_23200 = Jmax(0.0, h4_23196);
(void)({ const Value t44995 = c2_23182; ({ const Value t44996[] = {add(x02_23178, Value(((num(i_23193->v) - 1.0) * num(SP_23180)))), element(Y_23181, (num(i_23193->v) - 1.0))}; invoke(t44995, NM(139), SITE(28657), t44996, uint32_t(2)); }); });
(void)({ const Value t44997 = c2_23182; ({ const Value t44998[] = {add(x02_23178, Value((num(i_23193->v) * num(SP_23180)))), element(Y_23181, i_23193->v)}; invoke(t44997, NM(138), SITE(28658), t44998, uint32_t(2)); }); });
(void)({ const Value t44999 = c2_23182; ({ const Value t45000[] = {add(x02_23178, Value((num(i_23193->v) * num(SP_23180)))), add(element(Y_23181, i_23193->v), Value(((b_23200 * m3_23189) * 0.7)))}; invoke(t44999, NM(138), SITE(28659), t45000, uint32_t(2)); }); });
(void)({ const Value t45001 = c2_23182; ({ const Value t45002[] = {add(x02_23178, Value(((num(i_23193->v) - 0.5) * num(SP_23180)))), Value(({ double t45004 = (num(({ Value t45003 = element(Y_23181, i_23193->v); add(t45003, element(Y_23181, (num(i_23193->v) - 1.0))); })) / 2.0); (t45004 + f2695(((a2_23199 + b_23200) / 2.0), m3_23189, world_23186, n3_23174, i0_23176, i_23193)); }))}; invoke(t45001, NM(138), SITE(28660), t45002, uint32_t(2)); }); });
(void)({ const Value t45005 = c2_23182; ({ const Value t45006[] = {add(x02_23178, Value(((num(i_23193->v) - 1.0) * num(SP_23180)))), add(element(Y_23181, (num(i_23193->v) - 1.0)), Value(((a2_23199 * m3_23189) * 0.7)))}; invoke(t45005, NM(138), SITE(28661), t45006, uint32_t(2)); }); });
(void)({ const Value t45007 = c2_23182; invoke(t45007, NM(137), SITE(28662), nullptr, uint32_t(0)); });
}
} }
if (any2_23191) {
{
(void)({ const Value t45016 = ({ const Value t45008[] = {({ const Value t45009[] = {({ const Value t45010[] = {({ const Value t45011 = L2_23185; ({ const Value t45012[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t45011, NM(229), SITE(28663), t45012, uint32_t(1)); }); }), get(L2_23185, NM(238), SITE(28664)), Value((0.25 + (num(air_23190) * 0.35)))}; call(mixc12_23184, undefined, t45010, uint32_t(3)); }), ({ const Value t45013[] = {({ const Value t45014 = K_23173; ({ const Value t45015[] = {z_23175}; invoke(t45014, NM(248), SITE(28665), t45015, uint32_t(1)); }); }), G.WHITE14_2019, Value(0.05)}; call(mixc12_23184, undefined, t45013, uint32_t(3)); }), Value((1.0 - num(get(L2_23185, NM(223), SITE(28666)))))}; call(mixc12_23184, undefined, t45009, uint32_t(3)); }), Value(0.94)}; call(css11_23183, undefined, t45008, uint32_t(2)); }); set(c2_23182, NM(49), t45016, SITE(28667)); t45016; });
(void)({ const Value t45017 = c2_23182; invoke(t45017, NM(134), SITE(28668), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77930
Value w2796(const Call& c) { (void)c;   const Value G14_24078 = c.fn->held_()[0];  Value __24106 = c[0]; Value e_24107 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_24107) * (num(G14_24078) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_24107) * (num(G14_24078) - 0.2)) / 24.0))), Value(0.95)})});
}
// edge5 83401
Value f2908(double d2_25086, double n3_25074, double i0_25073, double dx_25072, Value ys_25076, Value c2_25065, double top2_25075, Value Q_25061, Value z_25062, Value bottom2_25079, Value PX_25068) { Globals& G = *now_; 
{ double i_25087 = 0.0;
for (; (i_25087 < n3_25074); (i_25087 = (i_25087 + 1.0))) {
{
double X_25088 = ((i0_25073 + i_25087) * dx_25072); Value y_25089 = element(ys_25076, i_25087);
(void)({ const Value t49161 = c2_25065; const Value t49162 = element(t49161, (truthy(i_25087) ? TX(87) : TX(88))); ({ const Value t49163[] = {f2907(i_25087, PX_25068, i0_25073, dx_25072, z_25062), (less(y_25089, Value(top2_25075), 2) ? Value(top2_25075) : (less(({ const Value t49165 = Q_25061; ({ const Value t49166[] = {Value(X_25088), z_25062}; invoke(t49165, NM(209), SITE(31085), t49166, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_25079 : Value((num(y_25089) - (d2_25086 * (1.0 + (0.7 * num(({ const Value t49164[] = {get(Q_25061, NM(72), SITE(31084)), Value(7201.0), Value((X_25088 / (9.0 + (num(z_25062) * 0.04))))}; call(G.noise_30, undefined, t49164, uint32_t(3)); })))))))))}; call(t49162, t49161, t49163, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 83904
Value w2957(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 45.2, (-1.25), 7.0, (0.55 * S37_25311), 2.0, st4_25297);
}
// function 86543
Value w3160(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_26784 = c.fn->held_()[0]; const Value K_26779 = c.fn->held_()[1]; const Value o_26780 = c.fn->held_()[2]; const Value seats2_26787 = c.fn->held_()[3];  Value cc_26794 = c[0]; Value dim6_26795 = c[1]; 
if (less(get(L2_26784, NM(179), SITE(33485)), Value(0.05), 1)) {
{
(void)({ const Value t53111 = ({ const Value t53109 = K_26779; ({ const Value t53110[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L2_26784, NM(179), SITE(33486)))))}; invoke(t53109, NM(188), SITE(33487), t53110, uint32_t(2)); }); }); set(cc_26794, NM(49), t53111, SITE(33488)); t53111; });
if (equal(get(o_26780, NM(107), SITE(33489)), TX(2053))) {
(void)({ const Value t53112 = cc_26794; ({ const Value t53113[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t53112, NM(235), SITE(33490), t53113, uint32_t(4)); }); });
} else {
if (equal(get(o_26780, NM(107), SITE(33491)), TX(2054))) {
for (Walk t53114(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t53114.next();) { Value x_26797 = t53114.now();
(void)({ const Value t53115 = cc_26794; ({ const Value t53116[] = {x_26797, Value(1.9), Value(1.4), Value(0.9)}; invoke(t53115, NM(235), SITE(33492), t53116, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53117 = cc_26794; ({ const Value t53118[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t53117, NM(235), SITE(33493), t53118, uint32_t(4)); }); });
}
}
}
}
Value w_26796 = get(cc_26794, NM(135), SITE(33494));
{ Box* i_26798 = box(Value(0.0));
for (bool t53119 = false;; t53119 = true) { if (t53119) { i_26798 = box(i_26798->v); (i_26798->v = Value((num(i_26798->v) + 1.0)));
 } if (!({ Value t53120 = i_26798->v; less(t53120, lengthOf(seats2_26787, SITE(33495)), 0); })) break;
{

if (({ Value t53121 = f3161(0.0, o_26780, i_26798); less(t53121, Value((equal(get(o_26780, NM(107), SITE(33496)), TX(2053)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_26800 = element(seats2_26787, i_26798->v); double up6_26801 = (equal(get(o_26780, NM(107), SITE(33498)), TX(2053)) ? (((std::fabs(num(add(x_26800, Value(2.6)))) < 0.1) || (std::fabs((num(x_26800) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_26780, NM(107), SITE(33497)), TX(2054)) ? 0.52 : (-0.5))); double foot7_26802 = (equal(get(o_26780, NM(107), SITE(33499)), TX(2054)) ? 1.92 : (1.2 + ((up6_26801 < 0.0) ? (up6_26801 + 0.3) : 0.0))); double y_26803 = (1.62 + up6_26801);
(void)({ const Value t53124 = ({ const Value t53122[] = {({ Value t53123 = G.COATS5_2528; element(t53123, double(i32((num(f3161(1.0, o_26780, i_26798)) * 5.0)) | i32(0.0))); })}; call(dim6_26795, undefined, t53122, uint32_t(1)); }); set(cc_26794, NM(49), t53124, SITE(33500)); t53124; });
(void)({ const Value t53125 = cc_26794; invoke(t53125, NM(132), SITE(33501), nullptr, uint32_t(0)); });
(void)({ const Value t53126 = cc_26794; ({ const Value t53127[] = {Value((num(x_26800) - 0.24)), Value(foot7_26802)}; invoke(t53126, NM(139), SITE(33502), t53127, uint32_t(2)); }); });
(void)({ const Value t53128 = cc_26794; ({ const Value t53129[] = {Value((num(x_26800) - 0.24)), Value((y_26803 + 0.1)), x_26800, Value((y_26803 + 0.12))}; invoke(t53128, NM(322), SITE(33503), t53129, uint32_t(4)); }); });
(void)({ const Value t53130 = cc_26794; ({ const Value t53131[] = {add(x_26800, Value(0.24)), Value((y_26803 + 0.1)), add(x_26800, Value(0.24)), Value(foot7_26802)}; invoke(t53130, NM(322), SITE(33504), t53131, uint32_t(4)); }); });
(void)({ const Value t53132 = cc_26794; invoke(t53132, NM(134), SITE(33505), nullptr, uint32_t(0)); });
(void)({ const Value t53133 = cc_26794; invoke(t53133, NM(132), SITE(33506), nullptr, uint32_t(0)); });
(void)({ const Value t53134 = cc_26794; ({ const Value t53135[] = {add(x_26800, Value(0.02)), Value((y_26803 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU47_2525)}; invoke(t53134, NM(146), SITE(33507), t53135, uint32_t(5)); }); });
(void)({ const Value t53138 = ({ const Value t53136[] = {({ Value t53137 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t53137, double(i32((num(f3161(2.0, o_26780, i_26798)) * 3.0)) | i32(0.0))); })}; call(dim6_26795, undefined, t53136, uint32_t(1)); }); set(cc_26794, NM(49), t53138, SITE(33508)); t53138; });
(void)({ const Value t53139 = cc_26794; invoke(t53139, NM(134), SITE(33509), nullptr, uint32_t(0)); });
(void)({ const Value t53140 = cc_26794; invoke(t53140, NM(132), SITE(33510), nullptr, uint32_t(0)); });
(void)({ const Value t53141 = cc_26794; ({ const Value t53142[] = {Value((num(x_26800) - 0.02)), Value((y_26803 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t53141, NM(146), SITE(33511), t53142, uint32_t(5)); }); });
(void)({ const Value t53144 = ({ Value t53143 = G.HEADS_2527; element(t53143, double(i32((num(f3161(3.0, o_26780, i_26798)) * 5.0)) | i32(0.0))); }); set(cc_26794, NM(49), t53144, SITE(33512)); t53144; });
(void)({ const Value t53145 = cc_26794; const Value t53147 = get(t53145, NM(151), SITE(33513)); const double t53148 = (num(t53147) * (1.0 - (0.5 * num(get(L2_26784, NM(179), SITE(33514)))))); set(t53145, NM(151), Value(t53148), SITE(33515)); t53148; });
(void)({ const Value t53149 = cc_26794; invoke(t53149, NM(134), SITE(33516), nullptr, uint32_t(0)); });
(void)({ const Value t53150 = cc_26794; const Value t53152 = get(t53150, NM(151), SITE(33517)); const double t53153 = (num(t53152) / (1.0 - (0.5 * num(get(L2_26784, NM(179), SITE(33518)))))); set(t53150, NM(151), Value(t53153), SITE(33519)); t53153; });
}
} }
(void)({ const Value t53154 = w_26796; set(cc_26794, NM(135), t53154, SITE(33520)); t53154; });
return undefined;
}
// function 87088
Value w3173(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26892 = c.fn->held_()[0];  Value v_26904 = c[0]; 
return ({ const Value t53444 = K_26892; ({ const Value t53445[] = {({ const Value t53446 = K_26892; ({ const Value t53447[] = {({ const Value t53448[] = {v_26904}; call(G.hx6_2581, undefined, t53448, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t53446, NM(189), SITE(33677), t53447, uint32_t(3)); }); })}; invoke(t53444, NM(188), SITE(33678), t53445, uint32_t(1)); }); });
}
// zn 89936
double f3340(Value X_28175, double Zn_28137, double H5_28139, Value a0_28162, Value b0_28163) { Globals& G = *now_; 
return (Zn_28137 + (5.5 * (1.0 - num(({ const Value t56318[] = {Value(f3339(X_28175, H5_28139, a0_28162, b0_28163)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t56318, uint32_t(3)); })))));
}
Value w3340(const Call& c) { (void)c; const double Zn_28137 = num(c.fn->held_()[0]); const double H5_28139 = num(c.fn->held_()[1]); const Value a0_28162 = c.fn->held_()[2]; const Value b0_28163 = c.fn->held_()[3]; return Value(f3340(c[0], Zn_28137, H5_28139, a0_28162, b0_28163)); }
// function 90156
Value w3360(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28313 = c.fn->held_()[0]; const Value P14_28314 = c.fn->held_()[1]; const Value G14_28317 = c.fn->held_()[2]; const double n3_28320 = num(c.fn->held_()[3]); const Value X_28318 = c.fn->held_()[4]; const Value r_28315 = c.fn->held_()[5];   
return ({ const Value t56651[] = {K_28313, P14_28314, Value(0.0), Value((num(G14_28317) * 0.44)), Value(n3_28320), X_28318, Value((4.0 + double(i32((num(({ const Value t56652[] = {Value(3.0)}; call(r_28315, undefined, t56652, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56651, uint32_t(7)); });
}
// function 90627
Value w3406(const Call& c) { (void)c;   const Value G14_28628 = c.fn->held_()[0];  Value __28631 = c[0]; Value e_28632 = c[1]; 
return listed({listed({Value(((num(e_28632) * num(G14_28628)) / 8.0)), Value(0.0)}), listed({Value(((num(e_28632) * num(G14_28628)) / 8.0)), Value(1.2)})});
}
// shrines 91023
Value f3431(Value K_28843, Value i_28844, Value T4_28845) { Globals& G = *now_; 
Value P14_28846 = ({ const Value t58086[] = {K_28843, T4_28845}; call(G.at6_2743, undefined, t58086, uint32_t(2)); }); Value s2_28847 = get(i_28844, NM(72), SITE(36128)); Value f3_28848 = ({ const Value t58087[] = {K_28843}; call(G.near6_1913, undefined, t58087, uint32_t(1)); }); bool red_28849 = less(({ const Value t58088 = T4_28845; ({ const Value t58089[] = {Value(1.0)}; invoke(t58088, NM(97), SITE(36129), t58089, uint32_t(1)); }); }), Value(0.4), 0); double w_28850 = (8.0 + (3.0 * num(({ const Value t58090 = T4_28845; ({ const Value t58091[] = {Value(2.0)}; invoke(t58090, NM(97), SITE(36130), t58091, uint32_t(1)); }); }))));
(void)({ const Value t58092[] = {K_28843, P14_28846, listed({listed({Value((-12.0)), Value(16.0), TX(2187)}), listed({Value((-8.0)), Value(13.0), TX(2118)}), listed({Value(9.0), Value(15.0), TX(2187)}), listed({Value(13.0), Value(18.0), TX(2187)}), listed({Value(17.0), Value(11.0), TX(2118)})}), s2_28847}; call(G.trees_2748, undefined, t58092, uint32_t(4)); });
(void)f3394(K_28843, P14_28846, 2.0, w_28850, made(SHAPE(540), {s2_28847, Value(red_28849)}));
(void)({ const Value t58093[] = {K_28843, P14_28846, Value((-7.6)), Value(5.4), (red_28849 ? G.VERM_2624 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(541), {(less(({ const Value t58096 = T4_28845; ({ const Value t58097[] = {Value(3.0)}; invoke(t58096, NM(97), SITE(36131), t58097, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t58095 = listed({TX(2191), TX(2192), TX(2193), TX(2194)}); element(t58095, ({ const Value t58094[] = {s2_28847, Value(4.0)}; call(G.mod2_2693, undefined, t58094, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_28849)})}; call(G.torii_2650, undefined, t58093, uint32_t(6)); });
for (Walk t58098(listed({Value((-11.6)), Value((-4.0))})); t58098.next();) { Value a2_28851 = t58098.now();
(void)({ const Value t58099[] = {K_28843, P14_28846, a2_28851, Value(1.9)}; call(G.lantern_2737, undefined, t58099, uint32_t(4)); });
}
(void)({ const Value t58100 = P14_28846; ({ const Value t58101[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t58102[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_28848, undefined, t58102, uint32_t(1)); })}; invoke(t58100, NM(204), SITE(36132), t58101, uint32_t(5)); }); });
(void)({ const Value t58103 = P14_28846; ({ const Value t58104[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t58105[] = {element(G.WOOD2_2732, 0.0)}; call(f3_28848, undefined, t58105, uint32_t(1)); }), Value(1.6)}; invoke(t58103, NM(205), SITE(36133), t58104, uint32_t(3)); }); });
(void)({ const Value t58106 = P14_28846; ({ const Value t58107[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t58108[] = {element(G.TILE5_2731, 0.0)}; call(f3_28848, undefined, t58108, uint32_t(1)); })}; invoke(t58106, NM(203), SITE(36134), t58107, uint32_t(2)); }); });
if (((less(({ const Value t58109 = T4_28845; ({ const Value t58110[] = {Value(5.0)}; invoke(t58109, NM(97), SITE(36135), t58110, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t58111[] = {K_28843}; call(G.hourOf_2628, undefined, t58111, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t58112[] = {K_28843}; call(G.hourOf_2628, undefined, t58112, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t58113 = K_28843; ({ const Value t58114[] = {add(get(i_28844, NM(81), SITE(36136)), Value(1.0)), Value((num(get(i_28844, NM(74), SITE(36137))) - 0.3)), ({ Obj* t58115 = object(2); copyInto(t58115, ({ const Value t58116 = K_28843; ({ const Value t58117[] = {s2_28847}; invoke(t58116, NM(323), SITE(36138), t58117, uint32_t(1)); }); })); t58115->put(NM(85), Value(1.0)); Value{t58115}; })}; invoke(t58113, NM(96), SITE(36139), t58114, uint32_t(3)); }); });
}
return undefined;
}
Value w3431(const Call& c) { (void)c;  return Value(f3431(c[0], c[1], c[2])); }
// function 98257
Value w3621(const Call& c) { (void)c;   const Value q2_30232 = c.fn->held_()[0]; const double nl_30237 = num(c.fn->held_()[1]);  Value __30247 = c[0]; Value i_30248 = c[1]; 
return ({ Value t61383 = get(q2_30232, NM(598), SITE(38282)); add(t61383, Value(({ Value t61382 = get(q2_30232, NM(155), SITE(38283)); (num(t61382) * (truthy(({ const Value t61381 = get(q2_30232, NM(40), SITE(38284)); !truthy(t61381) ? t61381 : Value(less(get(q2_30232, NM(32), SITE(38285)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_30248)) / nl_30237)))) : (num(i_30248) / nl_30237))); }))); });
}
// Y 98561
double f3687(double v_30572, Value card2_30510, double q2_30522, double k_30516) { 
return (num(get(card2_30510, NM(599), SITE(38614))) - ((v_30572 * q2_30522) / k_30516));
}
// e 98852
Value f3732(Value x_30842, Value g_30825, Value P14_30806, Value mid6_30822) { 
return listed({({ Value t62084 = element(g_30825, 0.0); add(t62084, Value(({ Value t62083 = element(get(P14_30806, NM(1649), SITE(38895)), 0.0); (num(t62083) * (num(x_30842) - num(mid6_30822))); }))); }), ({ Value t62086 = element(g_30825, 2.0); add(t62086, Value(({ Value t62085 = element(get(P14_30806, NM(1649), SITE(38896)), 1.0); (num(t62085) * (num(x_30842) - num(mid6_30822))); }))); })});
}
// crew 99174
Value f3754(Value c2_30987, double m3_30988, Value H5_30989, Value tone3_30990) { Globals& G = *now_; if (missing(tone3_30990)) tone3_30990 = Value(function(w3755, "tone3", 1, {}, 2)); 
Value P14_30992 = get(H5_30989, NM(601), SITE(39015));
if (!truthy(P14_30992)) {
return undefined;
}
double w_30993 = (1.5 / m3_30988); double st4_30994 = (truthy(get(H5_30989, NM(79), SITE(39017))) ? std::sin(num(get(H5_30989, NM(79), SITE(39016)))) : 0.0); double up6_30995 = (0.02 * std::fabs(st4_30994));
(void)({ const Value t62297 = c2_30987; invoke(t62297, NM(54), SITE(39018), nullptr, uint32_t(0)); });
(void)({ const Value t62298 = c2_30987; ({ const Value t62299[] = {Value(m3_30988), Value((-m3_30988))}; invoke(t62298, NM(128), SITE(39019), t62299, uint32_t(2)); }); });
(void)({ const Value t62301 = ({ const Value t62300 = TX(70); set(c2_30987, NM(129), t62300, SITE(39020)); t62300; }); set(c2_30987, NM(130), t62301, SITE(39021)); t62301; });

for (Walk t62302(listed({Value((-1.0)), Value(1.0)})); t62302.next();) { Value s2_31005 = t62302.now();
{
double l_31006 = (Jmax(0.0, (num(s2_31005) * st4_30994)) * 0.1);
(void)({ Value t62304 = listed({listed({Value((num(s2_31005) * 0.085)), Value((0.9 + up6_30995))}), listed({Value((num(s2_31005) * 0.11)), Value((0.48 + l_31006))}), listed({Value((num(s2_31005) * 0.125)), Value((0.07 + l_31006))})}); f3756(t62304, 0.135, ({ const Value t62303[] = {G.LEGS7_3042}; call(tone3_30990, undefined, t62303, uint32_t(1)); }), tone3_30990, w_30993, c2_30987); });
(void)({ Value t62306 = listed({listed({Value((num(s2_31005) * 0.125)), Value((0.045 + l_31006))}), listed({Value((num(s2_31005) * 0.16)), Value((0.035 + l_31006))})}); f3756(t62306, 0.085, ({ const Value t62305[] = {TX(2273)}; call(tone3_30990, undefined, t62305, uint32_t(1)); }), tone3_30990, w_30993, c2_30987); });
}
}
double y_30997 = (1.42 + up6_30995);
(void)({ const Value t62307 = c2_30987; invoke(t62307, NM(132), SITE(39022), nullptr, uint32_t(0)); });
(void)({ const Value t62308 = c2_30987; ({ const Value t62309[] = {Value((-0.21)), Value(y_30997)}; invoke(t62308, NM(139), SITE(39023), t62309, uint32_t(2)); }); });
(void)({ const Value t62310 = c2_30987; ({ const Value t62311[] = {Value(0.0), Value((y_30997 + 0.07)), Value(0.21), Value(y_30997)}; invoke(t62310, NM(322), SITE(39024), t62311, uint32_t(4)); }); });
(void)({ const Value t62312 = c2_30987; ({ const Value t62313[] = {Value(0.165), Value((0.88 + up6_30995))}; invoke(t62312, NM(138), SITE(39025), t62313, uint32_t(2)); }); });
(void)({ const Value t62314 = c2_30987; ({ const Value t62315[] = {Value((-0.165)), Value((0.88 + up6_30995))}; invoke(t62314, NM(138), SITE(39026), t62315, uint32_t(2)); }); });
(void)({ const Value t62316 = c2_30987; invoke(t62316, NM(137), SITE(39027), nullptr, uint32_t(0)); });
(void)({ const Value t62318 = ({ const Value t62317[] = {G.SHIRT2_3040}; call(tone3_30990, undefined, t62317, uint32_t(1)); }); set(c2_30987, NM(49), t62318, SITE(39028)); t62318; });
(void)({ const Value t62320 = ({ const Value t62319[] = {G.DARK5_3044}; call(tone3_30990, undefined, t62319, uint32_t(1)); }); set(c2_30987, NM(131), t62320, SITE(39029)); t62320; });
(void)({ const double t62321 = w_30993; set(c2_30987, NM(135), Value(t62321), SITE(39030)); t62321; });
(void)({ const Value t62322 = c2_30987; invoke(t62322, NM(136), SITE(39031), nullptr, uint32_t(0)); });
(void)({ const Value t62323 = c2_30987; invoke(t62323, NM(134), SITE(39032), nullptr, uint32_t(0)); });
(void)({ const Value t62325 = ({ const Value t62324[] = {G.BAND2_3041}; call(tone3_30990, undefined, t62324, uint32_t(1)); }); set(c2_30987, NM(49), t62325, SITE(39033)); t62325; });
(void)({ const Value t62326 = c2_30987; ({ const Value t62327[] = {Value((-0.172)), Value((1.02 + up6_30995)), Value(0.344), Value(0.05)}; invoke(t62326, NM(235), SITE(39034), t62327, uint32_t(4)); }); });
for (Walk t62328(listed({Value((-1.0)), Value(1.0)})); t62328.next();) { Value s2_31007 = t62328.now();
(void)({ const Value t62329 = c2_30987; ({ const Value t62330[] = {Value(((num(s2_31007) * 0.115) - 0.022)), Value((1.07 + up6_30995)), Value(0.044), Value(0.36)}; invoke(t62329, NM(235), SITE(39035), t62330, uint32_t(4)); }); });
}
(void)({ const Value t62332 = ({ const Value t62331[] = {G.SKIN7_3043}; call(tone3_30990, undefined, t62331, uint32_t(1)); }); set(c2_30987, NM(49), t62332, SITE(39036)); t62332; });
(void)({ const Value t62333 = c2_30987; ({ const Value t62334[] = {Value((-0.045)), Value(y_30997), Value(0.09), Value(0.12)}; invoke(t62333, NM(235), SITE(39037), t62334, uint32_t(4)); }); });
(void)({ const Value t62335 = c2_30987; invoke(t62335, NM(132), SITE(39038), nullptr, uint32_t(0)); });
(void)({ const Value t62336 = c2_30987; ({ const Value t62337[] = {Value(0.0), Value((1.62 + up6_30995)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62336, NM(133), SITE(39039), t62337, uint32_t(7)); }); });
(void)({ const Value t62338 = c2_30987; invoke(t62338, NM(136), SITE(39040), nullptr, uint32_t(0)); });
(void)({ const Value t62339 = c2_30987; invoke(t62339, NM(134), SITE(39041), nullptr, uint32_t(0)); });
(void)({ const Value t62340 = c2_30987; invoke(t62340, NM(132), SITE(39042), nullptr, uint32_t(0)); });
(void)({ const Value t62341 = c2_30987; ({ const Value t62342[] = {Value(0.0), Value((1.655 + up6_30995)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t62341, NM(133), SITE(39043), t62342, uint32_t(7)); }); });
(void)({ const Value t62343 = c2_30987; invoke(t62343, NM(137), SITE(39044), nullptr, uint32_t(0)); });
(void)({ const Value t62345 = ({ const Value t62344[] = {G.CAP2_3045}; call(tone3_30990, undefined, t62344, uint32_t(1)); }); set(c2_30987, NM(49), t62345, SITE(39045)); t62345; });
(void)({ const Value t62346 = c2_30987; invoke(t62346, NM(134), SITE(39046), nullptr, uint32_t(0)); });
(void)({ const Value t62347 = c2_30987; ({ const Value t62348[] = {Value((-0.1)), Value((1.635 + up6_30995)), Value(0.2), Value(0.025)}; invoke(t62347, NM(235), SITE(39047), t62348, uint32_t(4)); }); });
(void)({ const Value t62350 = ({ const Value t62349[] = {TX(2274)}; call(tone3_30990, undefined, t62349, uint32_t(1)); }); set(c2_30987, NM(131), t62350, SITE(39048)); t62350; });
(void)({ const double t62351 = 0.012; set(c2_30987, NM(135), Value(t62351), SITE(39049)); t62351; });
(void)({ const Value t62352 = c2_30987; invoke(t62352, NM(132), SITE(39050), nullptr, uint32_t(0)); });
(void)({ const Value t62353 = c2_30987; ({ const Value t62354[] = {Value((-0.028)), Value((1.565 + up6_30995))}; invoke(t62353, NM(139), SITE(39051), t62354, uint32_t(2)); }); });
(void)({ const Value t62355 = c2_30987; ({ const Value t62356[] = {Value(0.028), Value((1.565 + up6_30995))}; invoke(t62355, NM(138), SITE(39052), t62356, uint32_t(2)); }); });
(void)({ const Value t62357 = c2_30987; invoke(t62357, NM(136), SITE(39053), nullptr, uint32_t(0)); });
for (Walk t62358(listed({Value((-1.0)), Value(1.0)})); t62358.next();) { Value s2_31008 = t62358.now();
{
Value S37_31009 = listed({Value((num(s2_31008) * 0.2)), Value((y_30997 - 0.045))}); Value e_31010 = listed({({ Value t62359 = element(S37_31009, 0.0); add(t62359, Value((num(s2_31008) * num(element(get(P14_30992, NM(586), SITE(39054)), 0.0))))); }), ({ Value t62360 = element(S37_31009, 1.0); add(t62360, element(get(P14_30992, NM(586), SITE(39055)), 1.0)); })}); Value h4_31011 = listed({({ Value t62361 = element(S37_31009, 0.0); add(t62361, Value((num(s2_31008) * num(element(get(P14_30992, NM(155), SITE(39056)), 0.0))))); }), ({ Value t62362 = element(S37_31009, 1.0); add(t62362, element(get(P14_30992, NM(155), SITE(39057)), 1.0)); })});
(void)({ Value t62364 = listed({S37_31009, e_31010, h4_31011}); f3756(t62364, 0.092, ({ const Value t62363[] = {G.SHIRT2_3040}; call(tone3_30990, undefined, t62363, uint32_t(1)); }), tone3_30990, w_30993, c2_30987); });
Value f3_31012 = get(H5_30989, NM(154), SITE(39058));
(void)({ const Value t62366 = ({ const Value t62365[] = {(equal(f3_31012, Value(1.0)) ? TX(2275) : TX(2276))}; call(tone3_30990, undefined, t62365, uint32_t(1)); }); set(c2_30987, NM(49), t62366, SITE(39059)); t62366; });
(void)({ const Value t62368 = ({ const Value t62367[] = {G.DARK5_3044}; call(tone3_30990, undefined, t62367, uint32_t(1)); }); set(c2_30987, NM(131), t62368, SITE(39060)); t62368; });
(void)({ const double t62369 = w_30993; set(c2_30987, NM(135), Value(t62369), SITE(39061)); t62369; });
(void)({ const Value t62370 = c2_30987; invoke(t62370, NM(132), SITE(39062), nullptr, uint32_t(0)); });
if (equal(f3_31012, Value(1.0))) {
(void)({ const Value t62371 = c2_30987; ({ const Value t62372[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62371, NM(133), SITE(39063), t62372, uint32_t(7)); }); });
} else {
if (equal(f3_31012, Value(2.0))) {
(void)({ const Value t62373 = c2_30987; ({ const Value t62374[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62373, NM(133), SITE(39064), t62374, uint32_t(7)); }); });
} else {
if (equal(f3_31012, Value(3.0))) {
(void)({ const Value t62375 = c2_30987; ({ const Value t62376[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62375, NM(133), SITE(39065), t62376, uint32_t(7)); }); });
} else {
(void)({ const Value t62377 = c2_30987; ({ const Value t62378[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_30992, NM(755), SITE(39066)))))), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62377, NM(133), SITE(39067), t62378, uint32_t(7)); }); });
}
}
}
(void)({ const Value t62379 = c2_30987; invoke(t62379, NM(136), SITE(39068), nullptr, uint32_t(0)); });
(void)({ const Value t62380 = c2_30987; invoke(t62380, NM(134), SITE(39069), nullptr, uint32_t(0)); });
if (equal(f3_31012, Value(1.0))) {
{
(void)({ const double t62381 = (w_30993 * 0.7); set(c2_30987, NM(135), Value(t62381), SITE(39070)); t62381; });
(void)({ const Value t62382 = c2_30987; invoke(t62382, NM(132), SITE(39071), nullptr, uint32_t(0)); });
for (Walk t62383(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t62383.next();) { Value i_31013 = t62383.now();
{
(void)({ const Value t62384 = c2_30987; ({ const Value t62385[] = {({ Value t62386 = element(h4_31011, 0.0); add(t62386, Value((num(i_31013) * 0.028))); }), add(element(h4_31011, 1.0), Value(0.05))}; invoke(t62384, NM(139), SITE(39072), t62385, uint32_t(2)); }); });
(void)({ const Value t62387 = c2_30987; ({ const Value t62388[] = {({ Value t62389 = element(h4_31011, 0.0); add(t62389, Value((num(i_31013) * 0.028))); }), add(element(h4_31011, 1.0), Value(0.085))}; invoke(t62387, NM(138), SITE(39073), t62388, uint32_t(2)); }); });
}
}
(void)({ const Value t62390 = c2_30987; invoke(t62390, NM(136), SITE(39074), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_31012, Value(3.0)) || equal(f3_31012, Value(0.0)))) {
{
(void)({ const double t62391 = (w_30993 * 0.7); set(c2_30987, NM(135), Value(t62391), SITE(39075)); t62391; });
(void)({ const Value t62392 = c2_30987; invoke(t62392, NM(132), SITE(39076), nullptr, uint32_t(0)); });
for (Walk t62393(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t62393.next();) { Value i_31014 = t62393.now();
{
(void)({ const Value t62394 = c2_30987; ({ const Value t62395[] = {({ Value t62396 = element(h4_31011, 0.0); add(t62396, Value((num(i_31014) * 0.022))); }), add(element(h4_31011, 1.0), Value(0.075))}; invoke(t62394, NM(139), SITE(39077), t62395, uint32_t(2)); }); });
(void)({ const Value t62397 = c2_30987; ({ const Value t62398[] = {({ Value t62399 = element(h4_31011, 0.0); add(t62399, Value((num(i_31014) * 0.024))); }), add(element(h4_31011, 1.0), Value(0.125))}; invoke(t62397, NM(138), SITE(39078), t62398, uint32_t(2)); }); });
}
}
(void)({ const Value t62400 = c2_30987; invoke(t62400, NM(136), SITE(39079), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t62401 = c2_30987; invoke(t62401, NM(61), SITE(39080), nullptr, uint32_t(0)); });
return undefined;
}
// level2 99601
Value f3764(Value X_31072, Value m3_31066) { Globals& G = *now_; 
return ({ const Value t62490[] = {Value((less(X_31072, get(m3_31066, NM(81), SITE(39134)), 0) ? ((num(get(m3_31066, NM(81), SITE(39131))) - 500.0) - num(X_31072)) : (({ double t62491 = (num(X_31072) - num(get(m3_31066, NM(81), SITE(39132)))); (t62491 - num(get(m3_31066, NM(82), SITE(39133)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t62490, uint32_t(3)); });
}
// own8 99644
bool f3783(Value X_31135, double a2_31089, Value b_31090) { 
return (less(X_31135, Value(a2_31089), 3) && less(X_31135, b_31090, 0));
}
// function 102057
Value w3887(const Call& c) { (void)c;     Value v_31750 = c[0]; 
return ({ const Value t63473 = v_31750; ({ const Value t63474[] = {Value(1.0)}; invoke(t63473, NM(145), SITE(39663), t63474, uint32_t(1)); }); });
}
// function 102614
Value w3996(const Call& c) { (void)c;   const Value a2_32388 = c.fn->held_()[0];  Value v_32396 = c[0]; Value i_32397 = c[1]; 
return Value((num(v_32396) - num(element(a2_32388, i_32397))));
}
// function 102626
Value w4002(const Call& c) { (void)c;   const Value rod2_32000 = c.fn->held_()[0];   
return rod2_32000;
}
// function 102676
Value w4019(const Call& c) { (void)c;     Value v_32502 = c[0]; 
return Value((num(v_32502) / 255.0));
}
// lug 106318
Value f4080(Value P14_32774, double x_32775, double r_32776, double w_32777, Value small9_32778) { Globals& G = *now_; 
Value d_32779 = ({ const Value t65529[] = {Value((x_32775 - (w_32777 / 2.0))), Value(0.0), Value((x_32775 + (w_32777 / 2.0))), Value((2.0 * r_32776)), Value((w_32777 * 0.22))}; call(G.bx_3162, undefined, t65529, uint32_t(5)); });
(void)({ const Value t65530 = P14_32774; ({ const Value t65531[] = {d_32779, TX(2338)}; invoke(t65530, NM(169), SITE(40632), t65531, uint32_t(2)); }); });
double n3_32780 = (truthy(small9_32778) ? 9.0 : 11.0);
{ double i_32781 = 0.0;
for (; (i_32781 < n3_32780); (i_32781 = (i_32781 + 1.0))) {
{
Value y_32782 = ({ const Value t65533[] = {Value(4.0), Value(((2.0 * r_32776) - 8.0)), Value((i_32781 / (n3_32780 - 1.0)))}; call(G.I_3160, undefined, t65533, uint32_t(3)); }); double k_32783 = (std::cos((((num(y_32782) / r_32776) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t65534 = P14_32774; ({ const Value t65535[] = {glue({TX(2295), Value(((x_32775 - (w_32777 / 2.0)) + 1.0)), TX(25), ({ const Value t65536[] = {Value((num(y_32782) - (k_32783 * 0.2)))}; call(G.N4_3159, undefined, t65536, uint32_t(1)); }), TX(2296), Value((x_32775 - 1.0)), TX(25), ({ const Value t65537[] = {add(y_32782, Value(k_32783))}; call(G.N4_3159, undefined, t65537, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65534, NM(1709), SITE(40633), t65535, uint32_t(4)); }); });
(void)({ const Value t65538 = P14_32774; ({ const Value t65539[] = {glue({TX(2295), Value(((x_32775 + (w_32777 / 2.0)) - 1.0)), TX(25), ({ const Value t65540[] = {Value(((num(y_32782) - (k_32783 * 0.2)) + 3.0))}; call(G.N4_3159, undefined, t65540, uint32_t(1)); }), TX(2296), Value((x_32775 + 1.0)), TX(25), ({ const Value t65541[] = {add(add(y_32782, Value(k_32783)), Value(3.0))}; call(G.N4_3159, undefined, t65541, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65538, NM(1709), SITE(40634), t65539, uint32_t(4)); }); });
}
} }
(void)({ const Value t65542 = P14_32774; ({ const Value t65543[] = {d_32779, Value(0.0), Value((2.0 * r_32776)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t65542, NM(1710), SITE(40635), t65543, uint32_t(4)); }); });
return undefined;
}
// podend 107129
Value f4086(Value P14_32815, Value front5_32816) { Globals& G = *now_; 
Value d_32817 = ({ const Value t65637[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65637, uint32_t(7)); });
(void)({ const Value t65638[] = {P14_32815, d_32817, Value(84.0), Value(190.0), Value(2.8)}; call(G.one5_3205, undefined, t65638, uint32_t(5)); });
(void)({ const Value t65639[] = {P14_32815, d_32817, Value(function(w4087, "", 0, {P14_32815, front5_32816, d_32817}, 2))}; call(G.inside7_3169, undefined, t65639, uint32_t(3)); });
(void)({ const Value t65640 = P14_32815; ({ const Value t65641[] = {TX(2350), Value(1.6), TX(1408), Value(0.9)}; invoke(t65640, NM(156), SITE(40670), t65641, uint32_t(4)); }); });
(void)({ const Value t65642 = P14_32815; ({ const Value t65643[] = {({ const Value t65644[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3162, undefined, t65644, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t65642, NM(154), SITE(40671), t65643, uint32_t(3)); }); });
(void)({ const Value t65645 = P14_32815; ({ const Value t65646[] = {({ const Value t65647[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3162, undefined, t65647, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t65645, NM(154), SITE(40672), t65646, uint32_t(3)); }); });
return undefined;
}
// function 120669
Value w4112(const Call& c) { (void)c;   const double X_32945 = num(c.fn->held_()[0]);  Value q2_32951 = c[0]; 
return Value((std::fabs((num(get(q2_32951, NM(81), SITE(40846))) - X_32945)) < 230.0));
}
// calm 132061
Value f4212(Value g_33647, double hold4_33648) { if (missing(hold4_33648)) hold4_33648 = 12.0; 
Value n3_33649 = lengthOf(g_33647, SITE(41723));
if (less(n3_33649, Value(8.0), 0)) {
return g_33647;
}

Value x_33651 = ({ const Value t67464 = global(NM(397), SITE(41724)); ({ const Value t67465[] = {g_33647}; invoke(t67464, NM(127), SITE(41725), t67465, uint32_t(1)); }); }); Value r_33652 = ({ const Value t67466 = f4213(x_33651, n3_33649, hold4_33648); ({ const Value t67467[] = {Value(function(w4214, "", 2, {g_33647}, 2))}; invoke(t67466, NM(41), SITE(41726), t67467, uint32_t(1)); }); }); Value p_33653 = ({ const Value t67468 = global(NM(397), SITE(41727)); ({ const Value t67469[] = {r_33652}; invoke(t67468, NM(127), SITE(41728), t67469, uint32_t(1)); }); });
Value rr2_33654 = ({ const Value t67470 = r_33652; ({ const Value t67471[] = {Value(function(w4215, "", 2, {}, 2)), Value(0.0)}; invoke(t67470, NM(473), SITE(41729), t67471, uint32_t(2)); }); });
{ double k_33665 = 0.0;
for (; ((k_33665 < 120.0) && less(rr2_33654, Value(1e-10), 1)); (k_33665 = (k_33665 + 1.0))) {
{
Value q2_33666 = f4213(p_33653, n3_33649, hold4_33648); double al_33667 = ({ Value t67475 = rr2_33654; (num(t67475) / num(({ const Value t67473 = p_33653; ({ const Value t67474[] = {Value(function(w4216, "", 3, {q2_33666}, 2)), Value(0.0)}; invoke(t67473, NM(473), SITE(41730), t67474, uint32_t(2)); }); }))); });
double s2_33668 = 0.0;
{ double i_33672 = 0.0;
for (; less(Value(i_33672), n3_33649, 0); (i_33672 = (i_33672 + 1.0))) {
{
(void)({ const Value t67477 = x_33651; const Value t67478 = Value(i_33672); const Value t67479 = element(t67477, t67478); const Value t67480 = add(t67479, Value((al_33667 * num(element(p_33653, i_33672))))); put(t67477, t67478, t67480); t67480; });
(void)({ const Value t67481 = r_33652; const Value t67482 = Value(i_33672); const Value t67483 = element(t67481, t67482); const double t67484 = (num(t67483) - (al_33667 * num(element(q2_33666, i_33672)))); put(t67481, t67482, Value(t67484)); t67484; });
(void)(s2_33668 = ({ double t67486 = s2_33668; (t67486 + ({ Value t67485 = element(r_33652, i_33672); (num(t67485) * num(element(r_33652, i_33672))); })); }));
}
} }
{ double i_33673 = 0.0;
for (; less(Value(i_33673), n3_33649, 0); (i_33673 = (i_33673 + 1.0))) {
(void)({ double t67492 = i_33673; ({ const Value t67491 = ({ Value t67490 = element(r_33652, i_33673); add(t67490, Value(({ double t67489 = ({ double t67488 = s2_33668; (t67488 / num(rr2_33654)); }); (t67489 * num(element(p_33653, i_33673))); }))); }); put(p_33653, Value(t67492), t67491); t67491; }); });
} }
(void)(rr2_33654 = Value(s2_33668));
}
} }
Value out7_33655 = Value(array());
{ double i_33674 = 0.0;
for (; less(Value(i_33674), n3_33649, 0); (i_33674 = (i_33674 + 1.0))) {
{
double v_33675 = (({ Value t67495 = element(g_33647, ({ double t67494 = (num(n3_33649) - 1.0); Jmin(t67494, (i_33674 + 1.0)); })); (num(t67495) - num(element(g_33647, Jmax(0.0, (i_33674 - 1.0))))); }) * 5.0); double w_33676 = Jmax(0.0, Jmin(1.0, ((v_33675 - 2.0) / 6.0)));
(void)({ const Value t67496 = out7_33655; ({ const Value t67497[] = {Value(({ Value t67501 = ({ const Value t67498 = element(out7_33655, (i_33674 - 1.0)); !t67498.none() ? t67498 : Value((-1000000000.0)); }); Jmax(num(t67501), num(({ Value t67500 = element(g_33647, i_33674); add(t67500, Value((({ Value t67499 = element(x_33651, i_33674); (num(t67499) - num(element(g_33647, i_33674))); }) * w_33676))); }))); }))}; invoke(t67496, NM(5), SITE(41731), t67497, uint32_t(1)); }); });
}
} }
return out7_33655;
}
// function 132076
Value w4214(const Call& c) { (void)c;   const Value g_33647 = c.fn->held_()[0];  Value v_33661 = c[0]; Value i_33662 = c[1]; 
return Value((num(element(g_33647, i_33662)) - num(v_33661)));
}
// function 139501
Value w4289(const Call& c) { (void)c;     Value n3_34050 = c[0]; Value x2_34051 = c[1]; 
return add(n3_34050, get(x2_34051, NM(1849), SITE(42490)));
}
// asking2 139503
Value f4290(Value s2_34052, Value c2_34053, Value k_34054, Value base9_34055, Box* HANDS2_33825, Box* ch2_33843, Box* stamp3_33836) { Globals& G = *now_; 
Value D9_34056 = element(G.DOOMED_162, k_34054); Value d_34057 = get(get(s2_34052, NM(1815), SITE(42491)), NM(1818), SITE(42492)); Value asked4_34058 = ({ const Value t68240 = ({ Value t68238; t68238 = ({ const Value t68239 = d_34057; if (t68239.none()) goto L68237; get(t68239, NM(1854), SITE(42493)); }); L68237: t68238; }); truthy(t68240) ? t68240 : Value(array()); }); bool all6_34059 = less(lengthOf(asked4_34058, SITE(42494)), Value(2.0), 1); Value g_34060 = get(base9_34055, NM(1847), SITE(42495));
for (Walk t68241(listed({TX(2705), TX(2706), TX(2707)})); t68241.next();) { Value w_34061 = t68241.now();
(void)({ const Value t68242 = g_34060; ({ const Value t68243[] = {(truthy(({ const Value t68245 = asked4_34058; ({ const Value t68246[] = {w_34061}; invoke(t68245, NM(241), SITE(42500), t68246, uint32_t(1)); }); })) ? made(SHAPE(634), {get(element(HANDS2_33825->v, w_34061), NM(18), SITE(42496)), element(get(D9_34056, NM(1192), SITE(42497)), w_34061), Value(array())}) : made(SHAPE(631), {TX(26), listed({({ const Value t68244[] = {glue({TX(2708), get(element(HANDS2_33825->v, w_34061), NM(18), SITE(42498))}), listed({TX(40), get(c2_34053, NM(1), SITE(42499)), w_34061}), made(SHAPE(644), {TX(2709), (truthy(f4296(s2_34052, c2_34053, stamp3_33836)) ? TX(26) : TX(2631))})}; call(ch2_33843->v, undefined, t68244, uint32_t(3)); })})}))}; invoke(t68242, NM(5), SITE(42501), t68243, uint32_t(1)); }); });
}
return ({ Obj* t68247 = object(5); copyInto(t68247, base9_34055); t68247->put(NM(1829), get(D9_34056, NM(18), SITE(42502))); t68247->put(NM(1301), Value(all6_34059)); t68247->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34053, NM(1), SITE(42503))))})); t68247->put(NM(60), (all6_34059 ? glue({TX(2710), get(D9_34056, NM(1834), SITE(42504))}) : get(D9_34056, NM(492), SITE(42505)))); Value{t68247}; });
}
// step 139220
Value w4332(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6]; Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_33849 = c.fn->held_()[8]; const Value hit2_33839 = c.fn->held_()[9]; const Value did_33887 = c.fn->held_()[10]; Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp50_33858 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_33866 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_34153 = c[0]; Value id_34154 = c[1]; Value step3_34155 = c[2]; Value who4_34156 = c[3]; 
(void)({ const Value t68478[] = {s2_34153}; call(free4_33862, undefined, t68478, uint32_t(1)); });
Value c2_34157 = ({ const Value t68479[] = {s2_34153, id_34154}; call(own8_33837->v, undefined, t68479, uint32_t(2)); }); Value x_34158 = ({ const Value t68483 = ({ Value t68481; t68481 = ({ const Value t68482 = c2_34157; if (t68482.none()) goto L68480; get(t68482, NM(422), SITE(42712)); }); L68480: t68481; }); !truthy(t68483) ? t68483 : f4297(c2_34157); });
(void)({ const Value t68484[] = {({ const Value t68491 = ({ const Value t68487 = x_34158; !truthy(t68487) ? t68487 : Value(({ Value t68486 = get(c2_34157, NM(892), SITE(42713)); less(t68486, ({ const Value t68485[] = {s2_34153}; call(stamp3_33836->v, undefined, t68485, uint32_t(1)); }), 2); })); }); !truthy(t68491) ? t68491 : Value(equal(({ Value t68489; t68489 = ({ const Value t68490 = get(c2_34157, NM(1804), SITE(42714)); if (t68490.none()) goto L68488; get(t68490, NM(140), SITE(42715)); }); L68488: t68489; }), TX(2562))); }), TX(2631)}; call(need3_33833, undefined, t68484, uint32_t(2)); });
(void)({ const Value t68492[] = {Value(!truthy(get(get(c2_34157, NM(1804), SITE(42716)), NM(37), SITE(42717)))), TX(2750)}; call(need3_33833, undefined, t68492, uint32_t(2)); });
(void)({ const Value t68493[] = {Value(equal(get(x_34158, NM(1), SITE(42718)), step3_34155)), TX(2751)}; call(need3_33833, undefined, t68493, uint32_t(2)); });
if (equal(who4_34156, TX(2689))) {
{
(void)({ const Value t68494[] = {get(x_34158, NM(606), SITE(42719)), TX(2752)}; call(need3_33833, undefined, t68494, uint32_t(2)); });
Value p2_34163 = ({ const Value t68495 = get(get(x_34158, NM(606), SITE(42720)), NM(452), SITE(42721)); truthy(t68495) ? t68495 : Value(0.0); }); Value n3_34164 = ({ const Value t68496 = get(get(x_34158, NM(606), SITE(42722)), NM(1849), SITE(42723)); truthy(t68496) ? t68496 : Value(0.0); });
if (truthy(n3_34164)) {
{
(void)({ const Value t68497[] = {Value(less(get(s2_34153, NM(1849), SITE(42724)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68497, uint32_t(2)); });
(void)({ const Value t68498[] = {s2_34153, p2_34163}; call(cash3_33831->v, undefined, t68498, uint32_t(2)); });
if (truthy(p2_34163)) {
(void)({ const Value t68499[] = {s2_34153, Value((-num(p2_34163))), TX(2742)}; call(pay2_33830->v, undefined, t68499, uint32_t(3)); });
}
(void)({ const bool t68500 = true; set(get(c2_34157, NM(422), SITE(42725)), NM(606), Value(t68500), SITE(42726)); t68500; });
(void)({ const Value t68501 = global(NM(2), SITE(42727)); ({ const Value t68502[] = {get(c2_34157, NM(1804), SITE(42728)), made(SHAPE(654), {step3_34155, n3_34164, f4309(s2_34153, c2_34157, ({ Obj* t68503 = object(2); copyInto(t68503, x_34158); t68503->put(NM(1849), n3_34164); Value{t68503}; }), TX(2701), clamp50_33858, HANDS2_33825)})}; invoke(t68501, NM(400), SITE(42729), t68502, uint32_t(2)); }); });
(void)({ const Value t68504 = get(K_33823, NM(1868), SITE(42730)); ({ const Value t68505[] = {s2_34153, id_34154}; invoke(t68504, NM(1869), SITE(42731), t68505, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t68506 = true; set(get(c2_34157, NM(422), SITE(42732)), NM(606), Value(t68506), SITE(42733)); t68506; });
(void)({ const Value t68507 = get(get(c2_34157, NM(422), SITE(42734)), NM(825), SITE(42735)); ({ const Value t68508[] = {get(x_34158, NM(1), SITE(42736))}; invoke(t68507, NM(5), SITE(42737), t68508, uint32_t(1)); }); });
(void)({ const Value t68509[] = {s2_34153, glue({({ const Value t68510[] = {get(c2_34157, NM(78), SITE(42738))}; call(The2_33849, undefined, t68510, uint32_t(1)); }), TX(2753)})}; call(note2_33829->v, undefined, t68509, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t68511[] = {({ const Value t68512 = f4312(x_34158); ({ const Value t68513[] = {who4_34156}; invoke(t68512, NM(241), SITE(42739), t68513, uint32_t(1)); }); }), TX(2754)}; call(need3_33833, undefined, t68511, uint32_t(2)); });
Value p_34159 = f4310(x_34158, who4_34156, round53_33857, HANDS2_33825); Value q2_34160 = f4309(s2_34153, c2_34157, x_34158, who4_34156, clamp50_33858, HANDS2_33825);
(void)({ const Value t68514[] = {s2_34153, p_34159}; call(cash3_33831->v, undefined, t68514, uint32_t(2)); });
if (equal(get(x_34158, NM(1), SITE(42740)), TX(235))) {
(void)({ const bool t68515 = false; set(get(c2_34157, NM(422), SITE(42741)), NM(606), Value(t68515), SITE(42742)); t68515; });
}
if (equal(who4_34156, TX(2701))) {
{
(void)({ const Value t68516[] = {Value(less(get(s2_34153, NM(1849), SITE(42743)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68516, uint32_t(2)); });
if (truthy(p_34159)) {
(void)({ const Value t68517[] = {s2_34153, Value((-num(p_34159))), TX(2742)}; call(pay2_33830->v, undefined, t68517, uint32_t(3)); });
}
(void)({ const Value t68518 = global(NM(2), SITE(42744)); ({ const Value t68519[] = {get(c2_34157, NM(1804), SITE(42745)), made(SHAPE(654), {step3_34155, get(x_34158, NM(1849), SITE(42746)), q2_34160})}; invoke(t68518, NM(400), SITE(42747), t68519, uint32_t(2)); }); });
(void)({ const Value t68520 = get(K_33823, NM(1868), SITE(42748)); ({ const Value t68521[] = {s2_34153, id_34154}; invoke(t68520, NM(1869), SITE(42749), t68521, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t68522[] = {s2_34153, Value((-num(p_34159))), TX(2755)}; call(pay2_33830->v, undefined, t68522, uint32_t(3)); });
Value bad_34161 = ({ const Value t68523[] = {s2_34153, q2_34160}; call(hit2_33839, undefined, t68523, uint32_t(2)); }); Value t_34162 = f4248(s2_34153, c2_34157, step3_34155, bad_34161, who4_34156, FAULTS2_33826, cap3_33854, the2_33848, canHave2_33864, bodily_33884, known4_33834, stamp3_33836, sponsorOffers2_33866, OWNED2_33883);
(void)({ const Value t68525 = add(({ const Value t68524[] = {s2_34153}; call(stamp3_33836->v, undefined, t68524, uint32_t(1)); }), Value(1.0)); set(c2_34157, NM(892), t68525, SITE(42750)); t68525; });
(void)({ const Value t68526 = listed({who4_34156, get(c2_34157, NM(892), SITE(42751))}); set(c2_34157, NM(6), t68526, SITE(42752)); t68526; });
(void)({ const Value t68527 = glue({get(element(HANDS2_33825->v, who4_34156), NM(18), SITE(42753)), TX(2756), t_34162}); set(c2_34157, NM(1765), t68527, SITE(42754)); t68527; });
(void)({ const Value t68528[] = {s2_34153, who4_34156, (truthy(get(c2_34157, NM(422), SITE(42759))) ? get(({ Value t68529 = G.KITS_161; element(t68529, get(get(c2_34157, NM(422), SITE(42755)), NM(107), SITE(42756))); }), NM(31), SITE(42757)) : get(c2_34157, NM(78), SITE(42758))), get(x_34158, NM(18), SITE(42760)), get(x_34158, NM(506), SITE(42761)), Value(({ Value t68530 = get(x_34158, NM(1849), SITE(42762)); (num(t68530) * G.HOURS3_4122); })), bad_34161}; call(show3_33865->v, undefined, t68528, uint32_t(7)); });
return undefined;
}
// function 139617
Value w4369(const Call& c) { (void)c;     Value c2_34236 = c[0]; 
return listed({get(c2_34236, NM(78), SITE(42988)), made(SHAPE(663), {get(get(c2_34236, NM(1175), SITE(42989)), NM(18), SITE(42990)), ({ const Value t68787 = get(c2_34236, NM(1300), SITE(42991)); ({ const Value t68788[] = {Value(function(w4370, "", 1, {}, 2))}; invoke(t68787, NM(41), SITE(42992), t68788, uint32_t(1)); }); }), ({ const Value t68789 = get(c2_34236, NM(1300), SITE(42993)); ({ const Value t68790[] = {Value(function(w4371, "", 1, {}, 2))}; invoke(t68789, NM(41), SITE(42994), t68790, uint32_t(1)); }); }), get(get(c2_34236, NM(1175), SITE(42995)), NM(1884), SITE(42996)), ({ const Value t68791 = get(c2_34236, NM(1300), SITE(42997)); ({ const Value t68792[] = {Value(function(w4372, "", 1, {}, 2))}; invoke(t68791, NM(41), SITE(42998), t68792, uint32_t(1)); }); }), get(get(c2_34236, NM(1175), SITE(42999)), NM(495), SITE(43000)), Value(!!truthy(get(get(c2_34236, NM(1175), SITE(43001)), NM(1885), SITE(43002))))})});
}
// simOf 141561
Value f4499(Value s2_34701, Value car3_34702) { Globals& G = *now_; 
Value c2_34703 = ({ Value t70344 = G.CARS3_4143; element(t70344, get(car3_34702, NM(78), SITE(44369))); }); Value t_34704 = ({ Value t70345 = G.TYRES2_4157; element(t70345, get(get(car3_34702, NM(1824), SITE(44370)), NM(9), SITE(44371))); }); Value o_34705 = ({ Value t70350 = G.TYRES2_4157; element(t70350, ({ const Value t70349 = ({ Value t70347; t70347 = ({ const Value t70348 = c2_34703; if (t70348.none()) goto L70346; get(t70348, NM(1115), SITE(44372)); }); L70346: t70347; }); truthy(t70349) ? t70349 : TX(2797); })); }); Value f3_34706 = get(car3_34702, NM(1801), SITE(44373));
return made(SHAPE(710), {get(car3_34702, NM(78), SITE(44374)), ({ const Value t70351[] = {get(car3_34702, NM(78), SITE(44375)), ({ const Value t70358 = ({ const Value t70355 = get(car3_34702, NM(1842), SITE(44376)); truthy(t70355) ? t70355 : ({ Value t70353; t70353 = ({ const Value t70354 = get(s2_34701, NM(1899), SITE(44377)); if (t70354.none()) goto L70352; get(t70354, NM(14), SITE(44378)); }); L70352: t70353; }); }); truthy(t70358) ? t70358 : Value(!truthy(({ const Value t70356 = get(s2_34701, NM(1363), SITE(44379)); ({ const Value t70357[] = {Value(function(w4500, "", 1, {car3_34702}, 2))}; invoke(t70356, NM(8), SITE(44380), t70357, uint32_t(1)); }); }))); })}; call(G.ours2_4152, undefined, t70351, uint32_t(2)); }), ({ const Value t70359[] = {car3_34702}; call(G.coatOf_4212, undefined, t70359, uint32_t(1)); }), ({ const Value t70360[] = {car3_34702}; call(G.hornOf_4239, undefined, t70360, uint32_t(1)); }), ({ const Value t70361 = get(car3_34702, NM(414), SITE(44381)); !t70361.none() ? t70361 : null; }), Value(Jround(num(get(car3_34702, NM(1780), SITE(44382))))), Value(Jround(num(get(car3_34702, NM(1800), SITE(44383))))), Value((less(get(car3_34702, NM(1810), SITE(44384)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_34702, NM(1824), SITE(44385)), NM(37), SITE(44386))))), Value(Jround(num(get(car3_34702, NM(1808), SITE(44387))))), ({ const Value t70362[] = {Value(({ double t70370 = ({ double t70365 = (1.0 - (0.06 * (1.0 - (num(get(car3_34702, NM(1780), SITE(44388))) / 100.0)))); (t70365 * num(({ const Value t70363 = f3_34706; ({ const Value t70364[] = {Value(function(w4501, "", 2, {}, 2)), Value(1.0)}; invoke(t70363, NM(473), SITE(44389), t70364, uint32_t(2)); }); }))); }); (t70370 / Jpow(({ Value t70369 = ({ const Value t70366[] = {car3_34702}; call(G.mixPace_4217, undefined, t70366, uint32_t(1)); }); (num(t70369) * (1.0 - ({ double t70368 = G.TRIM2_4246; (t70368 * num(({ const Value t70367 = get(car3_34702, NM(1025), SITE(44390)); truthy(t70367) ? t70367 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4130, undefined, t70362, uint32_t(1)); }), Value((truthy(({ const Value t70371[] = {car3_34702, TX(2576)}; call(G.has6_4204, undefined, t70371, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_34702, NM(1808), SITE(44391)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_34702, NM(557), SITE(44396))) ? (truthy(get(get(car3_34702, NM(557), SITE(44394)), NM(1220), SITE(44395))) ? get(get(car3_34702, NM(557), SITE(44392)), NM(107), SITE(44393)) : TX(3068)) : TX(3069)), ({ const Value t70372[] = {Value(({ double t70375 = ({ double t70374 = ({ Value t70373 = get(t_34704, NM(611), SITE(44397)); (num(t70373) / num(get(o_34705, NM(611), SITE(44398)))); }); (t70374 * (less(get(get(car3_34702, NM(1824), SITE(44399)), NM(37), SITE(44400)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t70375 * (truthy(get(get(car3_34702, NM(506), SITE(44401)), NM(263), SITE(44402))) ? 1.06 : 1.0)); }))}; call(G.r3_4130, undefined, t70372, uint32_t(1)); }), Value((less(get(get(car3_34702, NM(1824), SITE(44403)), NM(37), SITE(44404)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t70384 = get(get(car3_34702, NM(1824), SITE(44408)), NM(9), SITE(44409)); equal(t70384, ({ const Value t70383 = ({ Value t70381; t70381 = ({ const Value t70382 = c2_34703; if (t70382.none()) goto L70380; get(t70382, NM(1115), SITE(44410)); }); L70380: t70381; }); truthy(t70383) ? t70383 : TX(2797); })); }) ? Value(0.0) : ({ Value t70379 = made(SHAPE(711), {Value((equal(({ Value t70377; t70377 = ({ const Value t70378 = c2_34703; if (t70378.none()) goto L70376; get(t70378, NM(1115), SITE(44405)); }); L70376: t70377; }), TX(2784)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t70379, get(get(car3_34702, NM(1824), SITE(44406)), NM(9), SITE(44407))); })), Value((truthy(get(get(car3_34702, NM(506), SITE(44411)), NM(263), SITE(44412))) ? 1.2 : 1.0)), ({ const Value t70385[] = {Value(({ double t70387 = ({ Value t70386 = get(t_34704, NM(38), SITE(44413)); (num(t70386) / num(get(o_34705, NM(38), SITE(44414)))); }); (t70387 * (truthy(get(get(car3_34702, NM(506), SITE(44415)), NM(263), SITE(44416))) ? 0.98 : 1.0)); }))}; call(G.r3_4130, undefined, t70385, uint32_t(1)); }), get(t_34704, NM(483), SITE(44417)), ({ const Value t70388 = f3_34706; ({ const Value t70389[] = {Value(function(w4502, "", 1, {}, 2))}; invoke(t70388, NM(41), SITE(44418), t70389, uint32_t(1)); }); }), ({ const Value t70390[] = {car3_34702}; call(G.setting_4219, undefined, t70390, uint32_t(1)); }), ({ Obj* t70391 = object(4); t70391->put(NM(1918), Value(0.0)); t70391->put(NM(1803), Value(1.0)); copyInto(t70391, get(car3_34702, NM(150), SITE(44419))); copyInto(t70391, (less(get(car3_34702, NM(643), SITE(44420)), Value(0.0), 1) ? Value(object()) : made(SHAPE(712), {Value(0.0)}))); Value{t70391}; }), ({ Value t70392 = made(SHAPE(713), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t70392, get(get(car3_34702, NM(1824), SITE(44421)), NM(9), SITE(44422))); }), made(SHAPE(714), {Value((truthy(({ const Value t70393[] = {car3_34702, TX(2796)}; call(G.has6_4204, undefined, t70393, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_34702, NM(1780), SITE(44423)))) : Jround(num(get(car3_34702, NM(1780), SITE(44424))))))}), ({ const Value t70394[] = {car3_34702}; call(G.tuneLimits_4317, undefined, t70394, uint32_t(1)); })});
}
Value w4499(const Call& c) { (void)c;  return Value(f4499(c[0], c[1])); }
// function 142214
Value w4554(const Call& c) { Globals& G = *now_; (void)c;     Value h4_34921 = c[0]; 
return Value(!truthy(({ const Value t71395 = G.GONE_3916; ({ const Value t71396[] = {get(h4_34921, NM(78), SITE(45517))}; invoke(t71395, NM(10), SITE(45518), t71396, uint32_t(1)); }); })));
}
// lying3 144089
Value f4699(Value id_35421, Value c2_35422, Value ACTS2_35423) { 
const Value t72611 = c2_35422; needObject(t72611); Value G14_35424 = get(t72611, NM(398), SITE(46375));
if (truthy(get(G14_35424, NM(1140), SITE(46376)))) {
return null;
}
Value who4_35425 = get(c2_35422, NM(877), SITE(46377));
if ((equal(id_35421, TX(2547)) || equal(id_35421, TX(2548)))) {
return (equal(get(G14_35424, NM(9), SITE(46378)), TX(1268)) ? f4706(c2_35422, id_35421) : f4700(c2_35422, id_35421));
}
if (truthy(({ const bool t72612 = equal(id_35421, TX(3640)); !t72612 ? Value(t72612) : ACTS2_35423; }))) {
return f4712(c2_35422, ACTS2_35423);
}
if (equal(id_35421, TX(3641))) {
return f4718(c2_35422);
}
if (truthy(({ const Value t72615 = ({ const Value t72614 = ({ const bool t72613 = !equal(get(G14_35424, NM(9), SITE(46379)), TX(1268)); !t72613 ? Value(t72613) : get(G14_35424, NM(2027), SITE(46380)); }); !truthy(t72614) ? t72614 : Value((equal(id_35421, TX(1091)) || equal(id_35421, TX(2562)))); }); !truthy(t72615) ? t72615 : ACTS2_35423; }))) {
return f4725(c2_35422, id_35421, ACTS2_35423);
}
return null;
}
// function 144619
Value w4764(const Call& c) { (void)c;     Value p3_35655 = c[0]; 
(void)({ const Value t73137 = p3_35655; ({ const Value t73138[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3755), Value(1.0), Value(0.008)}; invoke(t73137, NM(97), SITE(46647), t73138, uint32_t(7)); }); });
(void)({ const Value t73139 = p3_35655; ({ const Value t73140[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t73139, NM(97), SITE(46648), t73140, uint32_t(7)); }); });
(void)({ const Value t73141 = p3_35655; ({ const Value t73142[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3754)}; invoke(t73141, NM(97), SITE(46649), t73142, uint32_t(5)); }); });
return undefined;
}
// function 145002
Value w4790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0]; const Value s2_35720 = c.fn->held_()[1];  Value p3_35731 = c[0]; 
return ({ const Value t73315[] = {p3_35731, t_35721, made(SHAPE(774), {get(s2_35720, NM(2047), SITE(46748)), get(s2_35720, NM(2047), SITE(46749))})}; call(G.cat2_4453, undefined, t73315, uint32_t(3)); });
}
// at 145062
Value w4805(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35767 = num(c.fn->held_()[0]); const Value clear_35768 = c.fn->held_()[1]; const Value G14_35765 = c.fn->held_()[2]; const Value d_35766 = c.fn->held_()[3]; const Value mx_35770 = c.fn->held_()[4];  Value t_35771 = c[0]; 
Value y_35772 = ({ const Value t73385[] = {Value(y02_35767), clear_35768, ({ const Value t73386[] = {t_35771, Value(0.25), Value(2.7)}; call(G.S17_4427, undefined, t73386, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73385, uint32_t(3)); }); Value x_35773 = ({ Value t73389 = get(G14_35765, NM(1805), SITE(46784)); add(t73389, Value(({ double t73388 = (num(d_35766) * 1.0); (t73388 * num(({ const Value t73387[] = {t_35771, Value(3.0), Value(4.4)}; call(G.S17_4427, undefined, t73387, uint32_t(3)); }))); }))); }); double pull2_35774 = (truthy(({ const Value t73390[] = {t_35771, Value(0.25), Value(2.7)}; call(G.on4_4428, undefined, t73390, uint32_t(3)); })) ? 1.0 : 0.0); double sw_35775 = (less(t_35771, Value(3.0), 1) ? ({ double t73391 = (0.04 * std::sin(((num(t_35771) - 3.0) * 5.0))); (t73391 * std::exp(((-(num(t_35771) - 3.0)) * 0.7))); }) : 0.0); Value m3_35776 = ({ Value t73392 = listed({listed({Value(0.0), mx_35770, TX(3792)}), listed({Value(2.9), mx_35770, TX(3792)}), listed({Value(4.4), add(mx_35770, Value((num(d_35766) * 0.35))), TX(743)})}); f4697(t_35771, TX(2706), t73392, made(SHAPE(171), {Value((-num(d_35766)))})); });
if (less(t_35771, Value(2.8), 0)) {
(void)({ const Value t73393[] = {m3_35776, Value((({ double t73394 = (num(get(G14_35765, NM(1805), SITE(46785))) * num(d_35766)); Jmax(t73394, ((num(mx_35770) * num(d_35766)) - 0.55)); }) * num(d_35766))), t_35771}; call(G.haul2_4480, undefined, t73393, uint32_t(3)); });
}
if (truthy(({ const Value t73395[] = {t_35771, Value(2.9), Value(4.4)}; call(G.on4_4428, undefined, t73395, uint32_t(3)); }))) {
{
(void)({ const double t73396 = (-num(d_35766)); set(m3_35776, NM(85), Value(t73396), SITE(46786)); t73396; });
(void)({ const double t73397 = (((-(num(get(m3_35776, NM(0), SITE(46787))) - num(mx_35770))) * num(d_35766)) / 0.42); set(m3_35776, NM(79), Value(t73397), SITE(46788)); t73397; });
(void)({ const double t73398 = 1.0; set(m3_35776, NM(606), Value(t73398), SITE(46789)); t73398; });
(void)({ const Value t73399 = made(SHAPE(73), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_35776, NM(601), t73399, SITE(46790)); t73399; });
}
}
return made(SHAPE(777), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({m3_35776}), listed({({ const Value t73400[] = {G14_35765, get(G14_35765, NM(78), SITE(46791)), y_35772, x_35773, get(G14_35765, NM(176), SITE(46792)), t_35771, Value(pull2_35774), made(SHAPE(778), {Value(sw_35775)}), d_35766}; call(G.slung_4479, undefined, t73400, uint32_t(9)); })}), (truthy(pull2_35774) ? listed({({ const Value t73401[] = {add(x_35773, Value((num(d_35766) * 0.1))), Value((({ double t73402 = (num(get(G14_35765, NM(1805), SITE(46793))) * num(d_35766)); Jmax(t73402, ((num(mx_35770) * num(d_35766)) - 0.55)); }) * num(d_35766))), t_35771}; call(G.handchain_4482, undefined, t73401, uint32_t(3)); })}) : Value(array()))});
}
// ditched 147795
Value f5080(Value c2_36613) { 
const Value t75647 = c2_36613; needObject(t75647); Value P14_36614 = get(t75647, NM(601), SITE(48064)); Value G14_36615 = get(t75647, NM(398), SITE(48065)); Value X_36616 = get(P14_36614, NM(0), SITE(48066)); double len_36617 = 13.0;

return made(SHAPE(795), {Value(len_36617), listed({Value(6.8)}), Value(function(w5082, "view", 1, {P14_36614}, 2)), listed({listed({Value(2.6), TX(2596), TX(4138)}), listed({Value(8.6), TX(3060), TX(4139)})}), listed({listed({Value(0.1), TX(4133), Value(0.0), Value(0.5), Value(len_36617)}), listed({Value(1.0), TX(4140), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4134), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1714), Value(0.0), Value(0.2), Value(len_36617)})}), Value(function(w5083, "at", 1, {P14_36614, X_36616}, 0))});
}
Value w5080(const Call& c) { (void)c;  return Value(f5080(c[0])); }
// buy 150981
Value f5278(Value c2_37457, Value d_37458) { Globals& G = *now_; 
const Value t77165 = c2_37457; needObject(t77165); Value P14_37459 = get(t77165, NM(601), SITE(49038)); Value G14_37460 = get(t77165, NM(398), SITE(49039)); Value q2_37461 = ({ Value t77166 = G.SELLERS_4716; element(t77166, get(d_37458, NM(127), SITE(49040))); }); Value a2_37462 = ({ const Value t77167[] = {P14_37459}; call(G.spot4_4718, undefined, t77167, uint32_t(1)); }); double bank6_37463 = (truthy(get(d_37458, NM(309), SITE(49041))) ? 1.0 : 0.0); double t1_37464 = (1.0 + (bank6_37463 * 3.0)); double t2_37465 = (t1_37464 + 3.8); double walk4_37466 = (t2_37465 + 3.1); Value w_37467 = ({ const Value t77168[] = {TX(2701), add(a2_37462, Value(0.1)), made(SHAPE(236), {Value(walk4_37466)})}; construct(G.Way2_4405, t77168, uint32_t(3)); });
(void)({ const Value t77174 = ({ const Value t77172 = ({ const Value t77169 = w_37467; ({ const Value t77170[] = {(truthy(({ const Value t77171[] = {G14_37460}; call(G.pushed2_4723, undefined, t77171, uint32_t(1)); })) ? Value((num(get(get(G14_37460, NM(330), SITE(49042)), NM(0), SITE(49043))) - 0.25)) : get(G14_37460, NM(99), SITE(49044))), Value(1.7)}; invoke(t77169, NM(886), SITE(49045), t77170, uint32_t(2)); }); }); ({ const Value t77173[] = {Value((-1.0))}; invoke(t77172, NM(613), SITE(49046), t77173, uint32_t(1)); }); }); ({ const Value t77175[] = {Value(1.0)}; invoke(t77174, NM(82), SITE(49047), t77175, uint32_t(1)); }); });
Value go4_37468 = add(get(w_37467, NM(93), SITE(49048)), Value(0.5)); Value len_37469 = add(go4_37468, Value(3.6)); Value foot7_37470 = ({ const Value t77176[] = {G14_37460}; call(G.pushed2_4723, undefined, t77176, uint32_t(1)); });

return made(SHAPE(918), {len_37469, ({ const Value t77177[] = {P14_37459, G14_37460}; call(G.look5_4719, undefined, t77177, uint32_t(2)); }), (truthy(foot7_37470) ? null : listed({add(go4_37468, Value(0.1))})), Value((truthy(foot7_37470) ? 0.0 : (num(len_37469) - 0.1))), ({ Arr* t77178 = array(2); spread(t77178, (truthy(bank6_37463) ? listed({listed({Value(0.6), TX(4284), TX(4285)})}) : Value(array()))); t77178->push(listed({Value((t2_37465 + 0.5)), get(q2_37461, NM(877), SITE(49049)), (truthy(Jmod(num(get(d_37458, NM(1), SITE(49050))), 2.0)) ? TX(4286) : TX(4287))})); Value{t77178}; }), ({ Arr* t77179 = array(3); t77179->push(listed({Value(t1_37464), TX(674), Value(2.0), Value(0.7)})); t77179->push(listed({Value(t2_37465), TX(932), Value(0.0), Value(0.7)})); spread(t77179, (truthy(foot7_37470) ? Value(array()) : listed({listed({get(w_37467, NM(93), SITE(49051)), TX(1047), Value(0.0), Value(0.4)})}))); Value{t77179}; }), Value(function(w5280, "at", 1, {Value(walk4_37466), a2_37462, w_37467, q2_37461, c2_37457, G14_37460, d_37458, Value(t1_37464), Value(t2_37465), go4_37468, Value(bank6_37463), P14_37459, foot7_37470}, 0))});
}
// function 151214
Value w5340(const Call& c) { (void)c;     Value p2_37683 = c[0]; 
(void)({ const Value t77505 = p2_37683; ({ const Value t77506[] = {TX(4330), TX(4331)}; invoke(t77505, NM(755), SITE(49289), t77506, uint32_t(2)); }); });
(void)({ const Value t77507 = p2_37683; ({ const Value t77508[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4331), Value(0.026)}; invoke(t77507, NM(156), SITE(49290), t77508, uint32_t(3)); }); });
(void)({ const Value t77509 = p2_37683; ({ const Value t77510[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(197), Value(0.014)}; invoke(t77509, NM(146), SITE(49291), t77510, uint32_t(7)); }); });
return undefined;
}
// say3 156319
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value text2_37839 = c[0]; Value t78011 = c[1]; if (t78011.undef()) t78011 = TX(26); Value cls_37840 = t78011; Value t78012 = c[2]; if (t78012.undef()) t78012 = Value(0.0); Value hold4_37841 = t78012; 
Value p_37842 = ({ const Value t78013[] = {TX(4359)}; call(G.__4939, undefined, t78013, uint32_t(1)); });
if ((!truthy(hold4_37841) && ({ Value t78015 = ({ const Value t78014 = global(NM(997), SITE(49861)); invoke(t78014, NM(907), SITE(49862), nullptr, uint32_t(0)); }); less(t78015, G.sayT_4993, 0); }))) {
return undefined;
}
if (truthy(({ const Value t78018 = text2_37839; !truthy(t78018) ? t78018 : ({ const Value t78016 = get(G.body2_4940, NM(43), SITE(49863)); ({ const Value t78017[] = {TX(4360)}; invoke(t78016, NM(2207), SITE(49864), t78017, uint32_t(1)); }); }); }))) {
(void)(text2_37839 = ({ const Value t78019[] = {text2_37839}; call(G.spoken_5156, undefined, t78019, uint32_t(1)); }));
}
if (({ Value t78020 = get(p_37842, NM(2172), SITE(49865)); !equal(t78020, text2_37839); })) {
{
Value l_37843 = ({ const Value t78021 = text2_37839; ({ const Value t78022[] = {regex(TX(4361), "")}; invoke(t78021, NM(45), SITE(49866), t78022, uint32_t(1)); }); });
(void)({ const Value t78023 = TX(26); set(p_37842, NM(2172), t78023, SITE(49867)); t78023; });
if (less(lengthOf(l_37843, SITE(49868)), Value(1.0), 1)) {
for (Walk t78024(l_37843); t78024.next();) { Value q2_37844 = t78024.now();
{
Value e_37845 = ({ const Value t78025 = global(NM(30), SITE(49869)); ({ const Value t78026[] = {TX(4362)}; invoke(t78025, NM(591), SITE(49870), t78026, uint32_t(1)); }); });
(void)({ const Value t78027 = q2_37844; set(e_37845, NM(2172), t78027, SITE(49871)); t78027; });
(void)({ const Value t78028 = p_37842; ({ const Value t78029[] = {e_37845}; invoke(t78028, NM(2208), SITE(49872), t78029, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t78030 = text2_37839; set(p_37842, NM(2172), t78030, SITE(49873)); t78030; });
}
}
}
(void)({ const Value t78031 = cls_37840; set(p_37842, NM(2209), t78031, SITE(49874)); t78031; });
(void)(G.sayT_4993 = (truthy(hold4_37841) ? add(({ const Value t78032 = global(NM(997), SITE(49875)); invoke(t78032, NM(907), SITE(49876), nullptr, uint32_t(0)); }), hold4_37841) : Value(0.0)));
return undefined;
}
// function 156572
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37875 = c[0]; 
return Value(({ Value t78136 = element(s2_37875, 1.0); less(t78136, add(get(get(get(G.S36_4966, NM(898), SITE(49981)), NM(1405), SITE(49982)), NM(1668), SITE(49983)), Value(1.0)), 2); }));
}
// function 30
Value w5452(const Call& c) { (void)c;     Value p_38040 = c[0]; Value q2_38041 = c[1]; 
return Value((num(p_38040) - num(q2_38041)));
}
// at 1173
Value w5580(const Call& c) { (void)c;     Value xs_38658 = c[0]; Value ys_38659 = c[1]; Value x_38660 = c[2]; 
if (less(x_38660, element(xs_38658, 0.0), 2)) {
return element(ys_38659, 0.0);
}
{ double i_38662 = 1.0;
for (; ({ double t80698 = i_38662; less(Value(t80698), lengthOf(xs_38658, SITE(52487)), 0); }); (i_38662 = (i_38662 + 1.0))) {
if (less(x_38660, element(xs_38658, i_38662), 2)) {
return ({ Value t80703 = element(ys_38659, (i_38662 - 1.0)); add(t80703, Value(({ double t80702 = ({ double t80700 = ({ Value t80699 = element(ys_38659, i_38662); (num(t80699) - num(element(ys_38659, (i_38662 - 1.0)))); }); (t80700 * (num(x_38660) - num(element(xs_38658, (i_38662 - 1.0))))); }); (t80702 / ({ Value t80701 = element(xs_38658, i_38662); (num(t80701) - num(element(xs_38658, (i_38662 - 1.0)))); })); }))); });
}
} }
double n3_38661 = (num(lengthOf(xs_38658, SITE(52488))) - 1.0);
return Value(Jmax(0.0, num(({ Value t80708 = element(ys_38659, n3_38661); add(t80708, Value(({ double t80707 = ({ double t80705 = ({ Value t80704 = element(ys_38659, n3_38661); (num(t80704) - num(element(ys_38659, (n3_38661 - 1.0)))); }); (t80705 * (num(x_38660) - num(element(xs_38658, n3_38661)))); }); (t80707 / ({ Value t80706 = element(xs_38658, n3_38661); (num(t80706) - num(element(xs_38658, (n3_38661 - 1.0)))); })); }))); }))));
}
// channels 1566
Value w5612(const Call& c) { Globals& G = *now_; (void)c;     Value car3_38764 = c[0]; 
return ({ const Value t81106 = ({ const Value t81105[] = {car3_38764}; call(G.metric_133, undefined, t81105, uint32_t(1)); }); ({ const Value t81107[] = {Value(function(w5613, "", 1, {}, 2))}; invoke(t81106, NM(41), SITE(52910), t81107, uint32_t(1)); }); });
}
// function 1841
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value b_38973 = c.fn->held_()[0]; const double L2_38968 = num(c.fn->held_()[1]); const double lh_38967 = num(c.fn->held_()[2]); const Value w_38965 = c.fn->held_()[3]; const double R3_38969 = num(c.fn->held_()[4]);  const Value t81501 = listOf(c[0]); Value name_38974 = element(t81501, 1.0); Value k_38975 = c[1]; 
(void)({ const Value t81502 = get(G.C_113, NM(195), SITE(53263)); set(b_38973, NM(49), t81502, SITE(53264)); t81502; });
(void)({ const Value t81503 = b_38973; ({ const Value t81504[] = {Value(L2_38968), Value((Jround((num(add(k_38975, Value(1.0))) * lh_38967)) - 1.0)), w_38965, Value(1.0)}; invoke(t81503, NM(235), SITE(53265), t81504, uint32_t(4)); }); });
(void)({ const Value t81505[] = {b_38973, name_38974, Value(((num(w_38965) - R3_38969) + 6.0)), Value(((num(k_38975) * lh_38967) + 14.0)), Value(12.0)}; call(G.label_132, undefined, t81505, uint32_t(5)); });
return undefined;
}
// live 3299
Value w5794(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value SOFT7_39127 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4];  Value p_39829 = c[0]; Value S37_39830 = c[1]; Value D9_39831 = c[2]; Value v_39832 = c[3]; 
Value t_39833 = get(v_39832, NM(93), SITE(54569)); Value O2_39834 = TX(5203); const Value t83634 = listOf(get(self, NM(190), SITE(54570))); Value l_39835 = element(t83634, 0.0); Value m3_39836 = element(t83634, 1.0); Value q2_39837 = element(t83634, 2.0); const Value t83635 = listOf(get(self, NM(65), SITE(54571))); Value a2_39838 = element(t83635, 0.0); Value b_39839 = element(t83635, 1.0); Value r_39840 = element(t83635, 2.0);
(void)({ const Value t83641 = listed({listed({TX(5092), ({ const Value t83636 = get(v_39832, NM(171), SITE(54572)); !truthy(t83636) ? t83636 : Value(!truthy(get(t_39833, NM(2178), SITE(54573)))); })}), listed({TX(5092), ({ const Value t83639 = ({ const Value t83637 = get(v_39832, NM(171), SITE(54574)); !truthy(t83637) ? t83637 : get(t_39833, NM(2178), SITE(54575)); }); !truthy(t83639) ? t83639 : Value(less(({ const Value t83638 = get(t_39833, NM(2419), SITE(54576)); truthy(t83638) ? t83638 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83640 = get(v_39832, NM(171), SITE(54577)); !truthy(t83640) ? t83640 : Value(!!truthy(get(t_39833, NM(2445), SITE(54578)))); })})}); ({ const Value t83642[] = {Value(function(w5795, "", 2, {p_39829, l_39835, m3_39836}, 2))}; invoke(t83641, NM(12), SITE(54579), t83642, uint32_t(1)); }); });
(void)({ Value t83643 = get(v_39832, NM(867), SITE(54580)); f5693(p_39829, t83643, a2_39838, add(b_39839, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_39127); });
(void)({ Value t83646 = get(v_39832, NM(57), SITE(54581)); f5693(p_39829, t83646, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t83644 = v_39832; ({ const Value t83645[] = {TX(4776), TX(5204)}; invoke(t83644, NM(196), SITE(54582), t83645, uint32_t(2)); }); }), undefined, SOFT7_39127); });
(void)({ const Value t83647 = p_39829; ({ const Value t83648[] = {l_39835, m3_39836, ({ const Value t83649[] = {Value((218.0 - (76.0 * num(({ const Value t83650[] = {({ const Value t83651[] = {t_39833, D9_39831}; call(fuel2_39116, undefined, t83651, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83650, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83649, uint32_t(1)); }), TX(4797), Value((num(q2_39837) - 5.0)), Value(3.4), O2_39834, Value(10.0)}; invoke(t83647, NM(522), SITE(54583), t83648, uint32_t(8)); }); });
(void)({ const Value t83652 = p_39829; ({ const Value t83653[] = {l_39835, m3_39836, Value(6.4), TX(5205)}; invoke(t83652, NM(207), SITE(54584), t83653, uint32_t(4)); }); });
(void)({ const Value t83654 = p_39829; ({ const Value t83655[] = {l_39835, m3_39836, Value(6.4), Value(0.8), TX(5206)}; invoke(t83654, NM(306), SITE(54585), t83655, uint32_t(5)); }); });
for (Walk t83656(listed({listed({a2_39838, b_39839, ({ const Value t83658[] = {Value(((-162.0) + (290.0 * num(f5698(v_39832, 200.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83658, uint32_t(1)); }), Value((num(r_39840) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t83659 = p_39829; ({ const Value t83660[] = {S37_39830, get(v_39832, NM(28), SITE(54586))}; invoke(t83659, NM(1353), SITE(54587), t83660, uint32_t(2)); }); }), Value(66.0)})})); t83656.next();) { const Value t83657 = listOf(t83656.now()); Value X_39844 = element(t83657, 0.0); Value y_39845 = element(t83657, 1.0); Value w_39846 = element(t83657, 2.0); Value n3_39847 = element(t83657, 3.0);
{
(void)({ const Value t83661 = p_39829; ({ const Value t83662[] = {X_39844, y_39845, w_39846, TX(4797), n3_39847, Value(4.6), O2_39834, Value(16.0)}; invoke(t83661, NM(522), SITE(54588), t83662, uint32_t(8)); }); });
(void)({ const Value t83663 = p_39829; ({ const Value t83664[] = {X_39844, y_39845, Value(8.4), TX(5205)}; invoke(t83663, NM(207), SITE(54589), t83664, uint32_t(4)); }); });
(void)({ const Value t83665 = p_39829; ({ const Value t83666[] = {X_39844, y_39845, Value(8.4), Value(1.0), TX(5206)}; invoke(t83665, NM(306), SITE(54590), t83666, uint32_t(5)); }); });
}
}
return undefined;
}
// back 4075
Value w5869(const Call& c) { (void)c;   const Value figured_39138 = c.fn->held_()[0]; const Value SOFT7_39127 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2]; const double PI42_39134 = num(c.fn->held_()[3]);  Value p_40366 = c[0]; Value S37_40367 = c[1]; Value D9_40368 = c[2]; 
Value W6_40369 = TX(4741); Value x_40370 = get(p_40366, NM(0), SITE(55257));
(void)({ const Value t84840 = p_40366; ({ const Value t84841[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t84842 = p_40366; ({ const Value t84843[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5363), TX(5336), TX(2458)}; invoke(t84842, NM(1031), SITE(55258), t84843, uint32_t(7)); }); }), TX(5057), Value(1.4)}; invoke(t84840, NM(242), SITE(55259), t84841, uint32_t(5)); }); });
(void)({ const Value t84844 = p_40366; ({ const Value t84845[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t84846 = p_40366; ({ const Value t84847[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5364), TX(5365), TX(5366)}; invoke(t84846, NM(1031), SITE(55260), t84847, uint32_t(7)); }); }), TX(5367), Value(1.2)}; invoke(t84844, NM(242), SITE(55261), t84845, uint32_t(5)); }); });
(void)({ const Value t84848 = p_40366; ({ const Value t84849[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(3822)}; invoke(t84848, NM(227), SITE(55262), t84849, uint32_t(5)); }); });
(void)({ const Value t84850 = p_40366; ({ const Value t84851[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t84852 = p_40366; ({ const Value t84853[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5368), TX(5369), TX(5370)}; invoke(t84852, NM(1031), SITE(55263), t84853, uint32_t(7)); }); })}; invoke(t84850, NM(207), SITE(55264), t84851, uint32_t(4)); }); });
(void)({ const Value t84854 = p_40366; ({ const Value t84855[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5367)}; invoke(t84854, NM(306), SITE(55265), t84855, uint32_t(5)); }); });
(void)({ const Value t84856 = p_40366; ({ const Value t84857[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(4804)}; invoke(t84856, NM(207), SITE(55266), t84857, uint32_t(4)); }); });
(void)({ const Value t84858 = p_40366; ({ const Value t84859[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1514), TX(5049)}; invoke(t84858, NM(650), SITE(55267), t84859, uint32_t(5)); }); });
(void)({ const Value t84860 = p_40366; ({ const Value t84861[] = {Value(72.0), Value(8.0), Value(61.0), TX(4804)}; invoke(t84860, NM(207), SITE(55268), t84861, uint32_t(4)); }); });
(void)({ const Value t84862 = p_40366; ({ const Value t84863[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t84864 = p_40366; ({ const Value t84865[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t84864, NM(1016), SITE(55269), t84865, uint32_t(3)); }); })}; invoke(t84862, NM(306), SITE(55270), t84863, uint32_t(5)); }); });
(void)({ const Value t84866 = p_40366; ({ const Value t84867[] = {Value(72.0), Value(8.0), Value(58.0), TX(1514), TX(5049)}; invoke(t84866, NM(650), SITE(55271), t84867, uint32_t(5)); }); });
double km_40371 = f5695(D9_40368);
(void)({ const Value t84868[] = {p_40366, Value((-64.0)), Value(8.0), Value(61.0), Value(km_40371), made(SHAPE(1057), {Value((-132.0)), Value(132.0), Value(11.5), SOFT7_39127, Value(((km_40371 > 160.0) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_39138, undefined, t84868, uint32_t(6)); });
(void)({ const Value t84869 = p_40366; ({ const Value t84870[] = {get(U2_39121, NM(86), SITE(55272)), Value((-64.0)), Value((-19.0)), Value(7.6), W6_40369}; invoke(t84869, NM(565), SITE(55273), t84870, uint32_t(5)); }); });
(void)({ const Value t84871 = p_40366; ({ const Value t84872[] = {S37_40367, Value(54.0), made(SHAPE(1023), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W6_40369, W6_40369, W6_40369})})}; invoke(t84871, NM(2431), SITE(55274), t84872, uint32_t(3)); }); });
(void)({ const Value t84873 = p_40366; ({ const Value t84874[] = {S37_40367, get(S37_40367, NM(1067), SITE(55275)), get(S37_40367, NM(252), SITE(55276)), Value(47.0), Value(2.6), TX(5322)}; invoke(t84873, NM(869), SITE(55277), t84874, uint32_t(6)); }); });
(void)({ const Value t84875 = p_40366; ({ const Value t84876[] = {S37_40367, Value(36.0), Value(11.5), W6_40369, made(SHAPE(1034), {SOFT7_39127})}; invoke(t84875, NM(2432), SITE(55278), t84876, uint32_t(5)); }); });
(void)({ const Value t84877 = p_40366; ({ const Value t84878[] = {TX(5200), Value(72.0), Value((-10.0)), Value(7.2), W6_40369}; invoke(t84877, NM(565), SITE(55279), t84878, uint32_t(5)); }); });
(void)({ const Value t84879 = p_40366; ({ const Value t84880[] = {add(TX(4794), get(S37_40367, NM(2433), SITE(55280))), Value(72.0), Value(30.0), Value(7.0), TX(5371)}; invoke(t84879, NM(565), SITE(55281), t84880, uint32_t(5)); }); });
(void)({ const Value t84881 = x_40370; invoke(t84881, NM(54), SITE(55282), nullptr, uint32_t(0)); });
(void)({ const Value t84882 = x_40370; ({ const Value t84883[] = {Value((-64.0)), Value(63.0)}; invoke(t84882, NM(153), SITE(55283), t84883, uint32_t(2)); }); });
(void)({ const Value t84884 = x_40370; ({ const Value t84885[] = {Value(PI42_39134)}; invoke(t84884, NM(526), SITE(55284), t84885, uint32_t(1)); }); });
(void)({ const Value t84886 = p_40366; ({ const Value t84887[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W6_40369}; invoke(t84886, NM(204), SITE(55285), t84887, uint32_t(6)); }); });
(void)({ const Value t84888 = x_40370; invoke(t84888, NM(61), SITE(55286), nullptr, uint32_t(0)); });
(void)({ const Value t84889 = p_40366; ({ const Value t84890[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(4787), TX(4950)}; invoke(t84889, NM(204), SITE(55287), t84890, uint32_t(7)); }); });
(void)({ const Value t84891 = p_40366; ({ const Value t84892[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(4950)}; invoke(t84891, NM(204), SITE(55288), t84892, uint32_t(6)); }); });
{ double i_40372 = 1.0;
for (; (i_40372 < 5.0); (i_40372 = (i_40372 + 1.0))) {
(void)({ const Value t84894 = p_40366; ({ const Value t84895[] = {TX(5372), Value(1.0), Value(137.0), Value((70.0 - (i_40372 * 17.0))), Value(142.0), Value((70.0 - (i_40372 * 17.0)))}; invoke(t84894, NM(195), SITE(55289), t84895, uint32_t(6)); }); });
} }
for (Walk t84896(listed({Value((-146.0))})); t84896.next();) { Value X_40373 = t84896.now();
{
(void)({ const Value t84897 = p_40366; ({ const Value t84898[] = {X_40373, Value(52.0), Value(9.6), TX(4787)}; invoke(t84897, NM(207), SITE(55290), t84898, uint32_t(4)); }); });
(void)({ const Value t84899 = p_40366; ({ const Value t84900[] = {X_40373, Value(52.0), Value(8.6), ({ const Value t84901 = p_40366; ({ const Value t84902[] = {X_40373, Value(43.0), X_40373, Value(61.0), TX(5373), TX(5374)}; invoke(t84901, NM(1031), SITE(55291), t84902, uint32_t(6)); }); })}; invoke(t84899, NM(207), SITE(55292), t84900, uint32_t(4)); }); });
(void)({ const Value t84903 = p_40366; ({ const Value t84904[] = {X_40373, Value(52.0), Value(4.6), TX(5375)}; invoke(t84903, NM(207), SITE(55293), t84904, uint32_t(4)); }); });
}
}
return undefined;
}
// kitOf 4642
Value w5874(const Call& c) { Globals& G = *now_; (void)c;     Value place6_40388 = c[0]; 
return ({ const Value t84940 = ({ const Value t84938 = ({ const Value t84936 = global(NM(2), SITE(55311)); ({ const Value t84937[] = {G.KITS_161}; invoke(t84936, NM(415), SITE(55312), t84937, uint32_t(1)); }); }); ({ const Value t84939[] = {Value(function(w5875, "", 1, {place6_40388}, 2))}; invoke(t84938, NM(326), SITE(55313), t84939, uint32_t(1)); }); }); truthy(t84940) ? t84940 : TX(26); });
}
// pos 5810
Value w5979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41034 = c[0]; Value r_41035 = c[1]; 
Value f3_41036 = ({ const Value t86611[] = {Value((num(r_41035) / num(get(S37_41034, NM(252), SITE(56385)))))}; call(G.clamp3_167, undefined, t86611, uint32_t(1)); });
return listed({({ const Value t86612 = self; ({ const Value t86613[] = {f3_41036}; invoke(t86612, NM(76), SITE(56386), t86613, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t86614 = self; ({ const Value t86615[] = {f3_41036}; invoke(t86614, NM(603), SITE(56387), t86615, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// fill 9705
Value w6261(const Call& c) { (void)c;   const Value K_42361 = c.fn->held_()[0];  Value q2_42401 = c[0]; 
return ({ const Value t90140 = K_42361; ({ const Value t90141[] = {({ const Value t90142 = K_42361; ({ const Value t90143[] = {({ const Value t90144 = get(K_42361, NM(190), SITE(58916)); ({ const Value t90145[] = {q2_42401}; invoke(t90144, NM(229), SITE(58917), t90145, uint32_t(1)); }); }), get(get(K_42361, NM(190), SITE(58918)), NM(62), SITE(58919)), Value((0.35 * num(get(get(K_42361, NM(190), SITE(58920)), NM(179), SITE(58921)))))}; invoke(t90142, NM(189), SITE(58922), t90143, uint32_t(3)); }); })}; invoke(t90140, NM(188), SITE(58923), t90141, uint32_t(1)); }); });
}
// far2 9877
Value w6271(const Call& c) { Globals& G = *now_; (void)c;     Value w_42459 = c[0]; Value X_42460 = c[1]; 
const Value t90168 = listOf(({ const Value t90166 = w_42459; ({ const Value t90167[] = {X_42460}; invoke(t90166, NM(373), SITE(58930), t90167, uint32_t(1)); }); })); Value a2_42461 = element(t90168, 0.0); Value b_42462 = element(t90168, 1.0); Value t_42463 = element(t90168, 2.0); double A3_42464 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58931)), NM(365), SITE(58932)), a2_42461), NM(394), SITE(58933))) ? (1.0 - num(t_42463)) : 0.0); Value B8_42465 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58934)), NM(365), SITE(58935)), b_42462), NM(394), SITE(58936))) ? t_42463 : Value(0.0));
Value o_42466 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58941)), NM(365), SITE(58942)), a2_42461), NM(394), SITE(58943))) ? element(get(get(w_42459, NM(62), SITE(58937)), NM(365), SITE(58938)), a2_42461) : element(get(get(w_42459, NM(62), SITE(58939)), NM(365), SITE(58940)), b_42462));
return ({ const Value t90169[] = {Value(60.0), (truthy(get(o_42466, NM(309), SITE(58947))) ? ({ const Value t90170 = o_42466; ({ const Value t90171[] = {get(w_42459, NM(72), SITE(58944)), X_42460}; invoke(t90170, NM(309), SITE(58945), t90171, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t90172[] = {get(w_42459, NM(72), SITE(58946)), Value(1420.0), Value((num(X_42460) / 2600.0))}; call(G.noise_30, undefined, t90172, uint32_t(3)); })))))), ({ const Value t90173[] = {add(Value(A3_42464), B8_42465), Value(0.72), Value(0.96)}; call(G.ease_28, undefined, t90173, uint32_t(3)); })}; call(G.mix_26, undefined, t90169, uint32_t(3)); });
}
// age2 10252
Value f6304(Value k2_42641, Value used_42628) { 
return ({ const Value t90662 = used_42628; ({ const Value t90663[] = {k2_42641}; invoke(t90662, NM(1000), SITE(59189), t90663, uint32_t(1)); }); });
}
// dom 10596
Value w6344(const Call& c) { (void)c;     Value K_42800 = c[0]; Value i_42801 = c[1]; Value T4_42802 = c[2]; 
(void)({ Value t91038 = ({ Obj* t91036 = object(2); copyInto(t91036, T4_42802); t91036->put(NM(76), Value(({ Value t91037 = get(T4_42802, NM(76), SITE(59451)); (num(t91037) - (60.0 * num(get(T4_42802, NM(191), SITE(59452))))); }))); Value{t91036}; }); f183(K_42800, t91038, get(i_42801, NM(72), SITE(59453))); });
Value P14_42803 = f89(K_42800, T4_42802, undefined);
(void)({ const Value t91039 = P14_42803; ({ const Value t91040[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t91039, NM(204), SITE(59454), t91040, uint32_t(5)); }); });
{ double e_42804 = 0.0;
for (; (e_42804 < 14.0); (e_42804 = (e_42804 + 1.0))) {
{
double u_42805 = ({ double t91042 = (num(get(K_42800, NM(94), SITE(59455))) * 0.06); (t91042 + (e_42804 * 1.9)); }); bool w_42806 = (Jmod(e_42804, 3.0) == 0.0);
(void)({ const Value t91043 = K_42800; ({ const Value t91044[] = {Value((({ double t91045 = (num(get(i_42801, NM(81), SITE(59456))) - 40.0); (t91045 + (e_42804 * 6.4)); }) + (w_42806 ? (3.0 * std::sin(u_42805)) : 0.0))), Value((num(get(i_42801, NM(74), SITE(59457))) - 3.0)), ({ Obj* t91046 = object(4); copyInto(t91046, ({ const Value t91047 = K_42800; ({ const Value t91048[] = {Value(double(i32(num(({ Value t91049 = get(i_42801, NM(72), SITE(59458)); add(t91049, Value(e_42804)); }))) & i32(4095.0)))}; invoke(t91047, NM(323), SITE(59459), t91048, uint32_t(1)); }); })); t91046->put(NM(85), Value(((std::cos(u_42805) > 0.0) ? 1.0 : (-1.0)))); t91046->put(NM(79), (w_42806 ? Value(((3.0 * std::sin(u_42805)) / 0.23)) : ({ 0.0; undefined; }))); t91046->put(NM(10), ((Jmod(e_42804, 4.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t91046}; })}; invoke(t91043, NM(96), SITE(59460), t91044, uint32_t(3)); }); });
}
} }
return undefined;
}
// q2 11296
Value f6384(Value l_43115, Value f3_43116, Value c2_43100, Value X_43104, Value m3_43103, Value y_43105) { 
(void)({ const Value t91855 = c2_43100; invoke(t91855, NM(132), SITE(59996), nullptr, uint32_t(0)); });
(void)({ const Value t91856 = l_43115; ({ const Value t91857[] = {Value(function(w6385, "", 2, {c2_43100, X_43104, m3_43103, y_43105}, 2))}; invoke(t91856, NM(12), SITE(59997), t91857, uint32_t(1)); }); });
(void)({ const Value t91858 = c2_43100; invoke(t91858, NM(137), SITE(59998), nullptr, uint32_t(0)); });
(void)({ const Value t91859 = f3_43116; set(c2_43100, NM(49), t91859, SITE(59999)); t91859; });
(void)({ const Value t91860 = c2_43100; invoke(t91860, NM(134), SITE(60000), nullptr, uint32_t(0)); });
(void)({ const Value t91861 = c2_43100; invoke(t91861, NM(136), SITE(60001), nullptr, uint32_t(0)); });
return undefined;
}
// H5 11324
Value f6386(Value Q_43124, Value K_43097, Value i_43098) { 
return ({ const Value t91866 = get(K_43097, NM(62), SITE(60002)); ({ const Value t91867[] = {Q_43124, Value((num(get(i_43098, NM(74), SITE(60003))) - 3.0))}; invoke(t91866, NM(6), SITE(60004), t91867, uint32_t(2)); }); });
}
Value w6386(const Call& c) { (void)c; const Value K_43097 = c.fn->held_()[0]; const Value i_43098 = c.fn->held_()[1]; return Value(f6386(c[0], K_43097, i_43098)); }
// function 11528
Value w6414(const Call& c) { Globals& G = *now_; (void)c;   const Value i_43271 = c.fn->held_()[0]; const Value K_43270 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]); const double h4_43280 = num(c.fn->held_()[3]);  Value a2_43302 = c[0]; 
return Value(({ double t92386 = f6411(a2_43302, K_43270, i_43271, w_43281); Jmax(t92386, ({ double t92385 = f6410(a2_43302, h4_43280, i_43271); (t92385 + ({ double t92384 = (11.0 + (7.0 * std::fabs(num(({ const Value t92383[] = {get(i_43271, NM(72), SITE(60365)), Value(9.0), Value((num(a2_43302) * 9.0))}; call(G.noise_30, undefined, t92383, uint32_t(3)); }))))); (t92384 * (1.0 - (num(a2_43302) * num(a2_43302)))); })); })); }));
}
// digger 13417
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value K_44163 = c[0]; Value i_44164 = c[1]; Value T4_44165 = c[2]; 
Value P14_44166 = f89(K_44163, T4_44165, made(SHAPE(171), {Value((less(({ const Value t95114 = T4_44165; ({ const Value t95115[] = {Value(1.0)}; invoke(t95114, NM(97), SITE(62271), t95115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44167 = ({ Value t95118 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t95118, double(i32((num(({ const Value t95116 = T4_44165; ({ const Value t95117[] = {Value(2.0)}; invoke(t95116, NM(97), SITE(62272), t95117, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_44168 = Jmax(1.7, (3.0 * num(get(T4_44165, NM(191), SITE(62273))))); double sw_44169 = (5.0 * std::sin(num(({ double t95119 = (num(get(K_44163, NM(94), SITE(62274))) * 0.03); add(Value(t95119), get(i_44164, NM(72), SITE(62275))); })))); double t_44170 = (num(get(K_44163, NM(94), SITE(62276))) * 0.3);
for (Walk t95120(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t95120.next();) { Value a3_44174 = t95120.now();
(void)({ const Value t95121 = P14_44166; ({ const Value t95122[] = {a3_44174, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t95121, NM(204), SITE(62277), t95122, uint32_t(5)); }); });
}
(void)({ const Value t95123 = P14_44166; ({ const Value t95124[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_44167}; invoke(t95123, NM(204), SITE(62278), t95124, uint32_t(5)); }); });
(void)({ const Value t95125 = P14_44166; ({ const Value t95126[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_44167}; invoke(t95125, NM(204), SITE(62279), t95126, uint32_t(5)); }); });
(void)({ const Value t95127 = P14_44166; ({ const Value t95128[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_44164, NM(72), SITE(62280)), made(SHAPE(408), {Value(1.0)})}; invoke(t95127, NM(214), SITE(62281), t95128, uint32_t(10)); }); });
(void)({ const Value t95129 = P14_44166; ({ const Value t95130[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_44169))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_44169 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_44167, Value(Jmax(1.0, (1.1 * num(get(T4_44165, NM(191), SITE(62282))))))}; invoke(t95129, NM(205), SITE(62283), t95130, uint32_t(3)); }); });
(void)({ const Value t95131 = P14_44166; ({ const Value t95132[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_44169))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_44169))})}), Value(14.0), q2_44167, Value((w_44168 * 0.5))}; invoke(t95131, NM(216), SITE(62284), t95132, uint32_t(5)); }); });
(void)({ const Value t95133 = P14_44166; ({ const Value t95134[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_44169)), Value(2.6), q2_44167}; invoke(t95133, NM(206), SITE(62285), t95134, uint32_t(6)); }); });
(void)({ const Value t95135 = P14_44166; ({ const Value t95136[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_44167, Value((w_44168 * 0.5))}; invoke(t95135, NM(216), SITE(62286), t95136, uint32_t(5)); }); });
(void)({ const Value t95137 = P14_44166; ({ const Value t95138[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t95137, NM(204), SITE(62287), t95138, uint32_t(5)); }); });
(void)({ const Value t95139 = P14_44166; ({ const Value t95140[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_44167}; invoke(t95139, NM(206), SITE(62288), t95140, uint32_t(6)); }); });
(void)({ const Value t95141 = P14_44166; ({ const Value t95142[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_44167, Value((w_44168 * 0.4))}; invoke(t95141, NM(216), SITE(62289), t95142, uint32_t(5)); }); });
double a2_44171 = (-96.0); double b_44172 = (14.0 + sw_44169);
(void)({ const Value t95143 = P14_44166; ({ const Value t95144[] = {Value(a2_44171), Value(b_44172), Value(10.5), null}; invoke(t95143, NM(207), SITE(62290), t95144, uint32_t(4)); }); });
(void)({ const Value t95145 = P14_44166; ({ const Value t95146[] = {Value(a2_44171), Value(b_44172), Value(7.6), q2_44167}; invoke(t95145, NM(207), SITE(62291), t95146, uint32_t(4)); }); });
Value l_44173 = Value(array());
{ double e_44175 = 0.0;
for (; (e_44175 < 14.0); (e_44175 = (e_44175 + 1.0))) {
{
double u_44176 = (t_44170 + (({ double t95148 = e_44175; (t95148 * G.TAU6_260); }) / 14.0));
(void)({ const Value t95149 = l_44173; ({ const Value t95150[] = {listed({listed({Value((a2_44171 + (std::cos(u_44176) * 7.6))), Value((b_44172 + (std::sin(u_44176) * 7.6)))}), listed({Value((a2_44171 + (std::cos(u_44176) * 11.4))), Value((b_44172 + (std::sin(u_44176) * 11.4)))}), listed({Value((a2_44171 + (std::cos((u_44176 + 0.2)) * 11.2))), Value((b_44172 + (std::sin((u_44176 + 0.2)) * 11.2)))})})}; invoke(t95149, NM(5), SITE(62292), t95150, uint32_t(1)); }); });
}
} }
(void)({ const Value t95151 = P14_44166; ({ const Value t95152[] = {l_44173, q2_44167, Value(Jmax(1.0, (1.1 * num(get(T4_44165, NM(191), SITE(62293))))))}; invoke(t95151, NM(205), SITE(62294), t95152, uint32_t(3)); }); });
(void)({ const Value t95153 = P14_44166; ({ const Value t95154[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95153, NM(217), SITE(62295), t95154, uint32_t(4)); }); });
for (Walk t95155(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t95155.next();) { const Value t95156 = listOf(t95155.now()); Value u_44177 = element(t95156, 0.0); Value v_44178 = element(t95156, 1.0);
(void)({ const Value t95157 = P14_44166; ({ const Value t95158[] = {u_44177, v_44178, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t95157, NM(217), SITE(62296), t95158, uint32_t(5)); }); });
}
(void)({ const Value t95159 = P14_44166; ({ const Value t95160[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t95159, NM(219), SITE(62297), t95160, uint32_t(5)); }); });
(void)({ const Value t95161 = P14_44166; ({ const Value t95162[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_44164, NM(72), SITE(62298)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t95161, NM(203), SITE(62299), t95162, uint32_t(2)); }); });
if (less(get(get(K_44163, NM(91), SITE(62300)), NM(463), SITE(62301)), Value(0.3), 0)) {
{ double e_44179 = 0.0;
for (; (e_44179 < 4.0); (e_44179 = (e_44179 + 1.0))) {
(void)({ const Value t95164 = P14_44166; ({ const Value t95165[] = {Value(((a2_44171 - 4.0) + (e_44179 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t95164, NM(220), SITE(62302), t95165, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 14108
Value w6572(const Call& c) { (void)c;     Value __44609 = c[0]; Value s2_44610 = c[1]; 
return ({ const Value t96437 = global(NM(126), SITE(63014)); ({ const Value t96438[] = {made(SHAPE(9), {Value(30.0)}), Value(function(w6573, "", 2, {s2_44610}, 2))}; invoke(t96437, NM(127), SITE(63015), t96438, uint32_t(2)); }); });
}
// sure 14413
Value w6606(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44821 = c.fn->held_()[0]; const Value zz_44838 = c.fn->held_()[1]; const Value G14_44839 = c.fn->held_()[2];  Value g_44841 = c[0]; 
return ({ const Value t97001[] = {K_44821, zz_44838, g_44841, G14_44839}; call(G.kindAt_373, undefined, t97001, uint32_t(4)); });
}
// summer 14886
Value w6646(const Call& c) { (void)c;     Value e_44985 = c[0]; 
return Value((less(get(e_44985, NM(301), SITE(63569)), Value(140.0), 1) && less(get(e_44985, NM(301), SITE(63570)), Value(262.0), 0)));
}
// cop 18765
Value w6839(const Call& c) { (void)c;     Value T4_45791 = c[0]; 
return made(SHAPE(1188), {element(element(get(get(T4_45791, NM(2516), SITE(64944)), NM(1363), SITE(64945)), 0.0), 0.0), get(get(T4_45791, NM(2516), SITE(64946)), NM(351), SITE(64947)), get(get(T4_45791, NM(2516), SITE(64948)), NM(26), SITE(64949)), Value(true), ({ const Value t99243 = ({ Value t99242 = made(SHAPE(1189), {TX(6150), TX(6151), TX(271), TX(6152), TX(6152), TX(6153), TX(6152)}); element(t99242, get(get(T4_45791, NM(2516), SITE(64950)), NM(351), SITE(64951))); }); truthy(t99243) ? t99243 : TX(6154); })});
}
// rnd 18790
Value w6843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99265 = get(self, NM(798), SITE(64975)); invoke(t99265, NM(1274), SITE(64976), nullptr, uint32_t(0)); });
}
// function 19100
Value w6878(const Call& c) { (void)c;   const Value T4_45965 = c.fn->held_()[0];  Value a2_45977 = c[0]; Value b_45978 = c[1]; 
return Value(({ double t99827 = ({ double t99825 = ({ double t99824 = (truthy(get(a2_45977, NM(547), SITE(65537))) ? 0.0 : 10000.0); (t99824 + std::fabs(({ Value t99823 = get(a2_45977, NM(81), SITE(65538)); (num(t99823) - num(get(T4_45965, NM(81), SITE(65539)))); }))); }); (t99825 - (truthy(get(b_45978, NM(547), SITE(65540))) ? 0.0 : 10000.0)); }); (t99827 - std::fabs(({ Value t99826 = get(b_45978, NM(81), SITE(65541)); (num(t99826) - num(get(T4_45965, NM(81), SITE(65542)))); }))); }));
}
// constructor 20430
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_46672 = c[0]; 
(void)({ const Value t101622 = w_46672; set(self, NM(32), t101622, SITE(67417)); t101622; });
(void)({ const Value t101623 = f445(get(w_46672, NM(62), SITE(67418))); set(self, NM(798), t101623, SITE(67419)); t101623; });
(void)({ const Value t101625 = ({ const Value t101624[] = {w_46672}; construct(G.Way_618, t101624, uint32_t(1)); }); set(self, NM(1204), t101625, SITE(67420)); t101625; });
(void)({ const Value t101626 = Value(array()); set(self, NM(156), t101626, SITE(67421)); t101626; });
(void)({ const Value t101627 = null; set(self, NM(94), t101627, SITE(67422)); t101627; });
(void)({ const double t101628 = 0.0; set(self, NM(81), Value(t101628), SITE(67423)); t101628; });
(void)({ const double t101629 = 0.0; set(self, NM(141), Value(t101629), SITE(67424)); t101629; });
(void)({ const double t101630 = 0.0; set(self, NM(892), Value(t101630), SITE(67425)); t101630; });
(void)({ const double t101631 = 0.0; set(self, NM(1432), Value(t101631), SITE(67426)); t101631; });
(void)({ const double t101632 = 99.0; set(self, NM(2320), Value(t101632), SITE(67427)); t101632; });
(void)({ const double t101633 = 0.0; set(self, NM(86), Value(t101633), SITE(67428)); t101633; });
(void)({ const Value t101634 = Value(array()); set(self, NM(1299), t101634, SITE(67429)); t101634; });
(void)({ const Value t101635 = Value(array()); set(self, NM(173), t101635, SITE(67430)); t101635; });
(void)({ const double t101636 = 0.0; set(self, NM(1084), Value(t101636), SITE(67431)); t101636; });
(void)({ const double t101637 = 4.6; set(self, NM(11), Value(t101637), SITE(67432)); t101637; });
(void)({ const bool t101639 = ({ const bool t101638 = false; set(self, NM(1993), Value(t101638), SITE(67433)); t101638; }); set(self, NM(2506), Value(t101639), SITE(67434)); t101639; });
(void)({ const double t101640 = 0.0; set(self, NM(401), Value(t101640), SITE(67435)); t101640; });
(void)({ const double t101641 = 0.0; set(self, NM(1748), Value(t101641), SITE(67436)); t101641; });
(void)({ const bool t101642 = false; set(self, NM(37), Value(t101642), SITE(67437)); t101642; });
(void)({ const double t101643 = 260.0; set(self, NM(305), Value(t101643), SITE(67438)); t101643; });
(void)({ const double t101644 = 0.0; set(self, NM(200), Value(t101644), SITE(67439)); t101644; });
(void)({ const Value t101645 = Value(array()); set(self, NM(2545), t101645, SITE(67440)); t101645; });
(void)({ const Value t101647 = ({ const Value t101646[] = {self}; construct(G.Honking_605, t101646, uint32_t(1)); }); set(self, NM(1296), t101647, SITE(67441)); t101647; });
(void)({ const Value t101649 = ({ const Value t101648[] = {self}; construct(G.Fast_623, t101648, uint32_t(1)); }); set(self, NM(499), t101649, SITE(67442)); t101649; });
(void)({ const Value t101651 = ({ const Value t101650[] = {self}; construct(G.Close_629, t101650, uint32_t(1)); }); set(self, NM(802), t101651, SITE(67443)); t101651; });
(void)({ const Value t101653 = ({ const Value t101652[] = {self}; construct(G.Known_634, t101652, uint32_t(1)); }); set(self, NM(1763), t101653, SITE(67444)); t101653; });
(void)({ const Value t101655 = ({ const Value t101654[] = {self}; construct(G.Lights_630, t101654, uint32_t(1)); }); set(self, NM(26), t101655, SITE(67445)); t101655; });
(void)({ const Value t101656 = G.nearOf_42; set(self, NM(2550), t101656, SITE(67446)); t101656; });
(void)({ const Value t101657 = G.farOf_43; set(self, NM(2551), t101657, SITE(67447)); t101657; });
(void)({ const double t101658 = 0.0; set(self, NM(1431), Value(t101658), SITE(67448)); t101658; });
(void)({ const double t101659 = 0.0; set(self, NM(2591), Value(t101659), SITE(67449)); t101659; });
(void)({ const bool t101660 = false; set(self, NM(1661), Value(t101660), SITE(67450)); t101660; });
(void)({ const Value t101661 = Value(function(w7000, "", 0, {self}, 2)); set(self, NM(516), t101661, SITE(67451)); t101661; });
(void)({ const Value t101663 = ({ const Value t101662[] = {self}; construct(G.Hand_642, t101662, uint32_t(1)); }); set(self, NM(522), t101663, SITE(67452)); t101663; });
return self;
}
// ask 20698
Value w7023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46796 = c[0]; 
Value H5_46797 = get(self, NM(522), SITE(67913));
if (truthy(get(H5_46797, NM(171), SITE(67914)))) {
{
return ({ const Value t102048 = H5_46797; ({ const Value t102049[] = {side7_46796}; invoke(t102048, NM(492), SITE(67915), t102049, uint32_t(1)); }); });
}
}
if (less(side7_46796, Value(0.0), 0)) {
{
Value N8_46798 = get(self, NM(1364), SITE(67916)); Value out7_46799 = ({ const Value t102051 = ({ const Value t102050 = get(self, NM(37), SITE(67917)); truthy(t102050) ? t102050 : Value(less(get(self, NM(886), SITE(67918)), Value(0.0), 1)); }); truthy(t102051) ? t102051 : Value(less(get(self, NM(892), SITE(67919)), Value(0.5), 1)); }); Value busy3_46800 = ({ const bool t102054 = less(N8_46798, Value(2.0), 0); !t102054 ? Value(t102054) : ({ const Value t102052 = get(self, NM(156), SITE(67920)); ({ const Value t102053[] = {Value(function(w7024, "", 1, {self}, 2))}; invoke(t102052, NM(8), SITE(67921), t102053, uint32_t(1)); }); }); });
if (truthy((less(N8_46798, Value(2.0), 0) ? ({ const Value t102055 = out7_46799; truthy(t102055) ? t102055 : Value(!truthy(busy3_46800)); }) : out7_46799))) {
{
(void)({ const Value t102056 = N8_46798; set(H5_46797, NM(86), t102056, SITE(67922)); t102056; });
(void)({ const double t102059 = (less(N8_46798, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t102058 = (num(N8_46798) - 1.0); Jmin(t102058, Jround(({ Value t102057 = get(self, NM(892), SITE(67923)); Jmax(num(t102057), num(get(self, NM(1432), SITE(67924)))); }))); }))); set(H5_46797, NM(493), Value(t102059), SITE(67925)); t102059; });
Value ok2_46802 = ({ const Value t102060 = H5_46797; ({ const Value t102061[] = {Value((-1.0))}; invoke(t102060, NM(492), SITE(67926), t102061, uint32_t(1)); }); });
if (truthy(ok2_46802)) {
{
(void)({ const bool t102063 = ({ const bool t102062 = true; set(H5_46797, NM(171), Value(t102062), SITE(67927)); t102062; }); set(self, NM(1661), Value(t102063), SITE(67928)); t102063; });
(void)({ const bool t102064 = false; set(self, NM(37), Value(t102064), SITE(67929)); t102064; });
(void)({ const double t102065 = 0.0; set(self, NM(886), Value(t102065), SITE(67930)); t102065; });
return Value(true);
}
}
if (less(N8_46798, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1364), SITE(67931)), Value(1.0), 1)) {
(void)({ const bool t102066 = less(side7_46796, Value(0.0), 0); set(self, NM(37), Value(t102066), SITE(67932)); t102066; });
} else {
{
(void)({ const bool t102067 = false; set(self, NM(37), Value(t102067), SITE(67933)); t102067; });
(void)({ const double t102068 = (less(side7_46796, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(886), Value(t102068), SITE(67934)); t102068; });
(void)({ const double t102069 = (less(side7_46796, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(882), Value(t102069), SITE(67935)); t102069; });
}
}
return Value(true);
}
// laugh 21752
Value w7104(const Call& c) { Globals& G = *now_; (void)c;     Value t_47142 = c[0]; 
return made(SHAPE(1231), {Value((0.1 + (0.1 * num(({ const Value t103085[] = {({ const Value t103086[] = {Value((num(t_47142) * 6.0))}; call(G.sin2_668, undefined, t103086, uint32_t(1)); })}; call(G.abs_670, undefined, t103085, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t103087[] = {Value((num(t_47142) * 12.0))}; call(G.sin2_668, undefined, t103087, uint32_t(1)); })))))});
}
// reach_ 22812
Value w7186(const Call& c) { (void)c;     Value q2_47288 = c[0]; Value run9_47289 = c[1]; Value duty_47290 = c[2]; 
return Value(({ double t103339 = ({ Value t103338 = get(q2_47288, NM(370), SITE(69169)); (num(t103338) * (truthy(run9_47289) ? 1.4 : 1.25)); }); (t103339 * num(add(duty_47290, Value(0.36)))); }));
}
// eye 25403
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47479 = c[0]; Value e_47480 = c[1]; Value m3_47481 = c[2]; Value o_47482 = c[3]; 
const Value t103638 = listOf(e_47480); Value X_47483 = element(t103638, 0.0); Value Y_47484 = element(t103638, 1.0); Value r_47485 = element(t103638, 2.0); Value T4_47486 = ({ Value t103641 = ({ const Value t103639 = get(o_47482, NM(94), SITE(69317)); truthy(t103639) ? t103639 : Value(0.0); }); add(t103641, Value((num(({ const Value t103640 = get(o_47482, NM(1), SITE(69318)); truthy(t103640) ? t103640 : Value(0.0); })) * 1.7))); }); double R3_47487 = Jmax(num(r_47485), (0.55 / num(m3_47481)));
(void)({ const Value t103642 = c2_47479; invoke(t103642, NM(132), SITE(69319), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_47486), 4.3) < 0.13)) {
{
(void)({ const Value t103643 = c2_47479; ({ const Value t103644[] = {Value((num(X_47483) - R3_47487)), Y_47484}; invoke(t103643, NM(139), SITE(69320), t103644, uint32_t(2)); }); });
(void)({ const Value t103645 = c2_47479; ({ const Value t103646[] = {add(X_47483, Value(R3_47487)), Y_47484}; invoke(t103645, NM(138), SITE(69321), t103646, uint32_t(2)); }); });
(void)({ const Value t103647 = TX(6199); set(c2_47479, NM(131), t103647, SITE(69322)); t103647; });
(void)({ const double t103648 = (R3_47487 * 0.6); set(c2_47479, NM(135), Value(t103648), SITE(69323)); t103648; });
(void)({ const Value t103649 = c2_47479; invoke(t103649, NM(136), SITE(69324), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103650 = c2_47479; ({ const Value t103651[] = {X_47483, Y_47484, Value(R3_47487), Value(0.0), Value(G.TAU17_769)}; invoke(t103650, NM(146), SITE(69325), t103651, uint32_t(5)); }); });
(void)({ const Value t103652 = TX(6199); set(c2_47479, NM(49), t103652, SITE(69326)); t103652; });
(void)({ const Value t103653 = c2_47479; invoke(t103653, NM(134), SITE(69327), nullptr, uint32_t(0)); });
if (((num(r_47485) * num(m3_47481)) > 1.1)) {
{
(void)({ const Value t103654 = c2_47479; invoke(t103654, NM(132), SITE(69328), nullptr, uint32_t(0)); });
(void)({ const Value t103655 = c2_47479; ({ const Value t103656[] = {add(X_47483, Value((num(r_47485) * 0.3))), add(Y_47484, Value((num(r_47485) * 0.35))), Value((num(r_47485) * 0.3)), Value(0.0), Value(G.TAU17_769)}; invoke(t103655, NM(146), SITE(69329), t103656, uint32_t(5)); }); });
(void)({ const Value t103657 = TX(510); set(c2_47479, NM(49), t103657, SITE(69330)); t103657; });
(void)({ const Value t103658 = c2_47479; invoke(t103658, NM(134), SITE(69331), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tracks 25852
Value w7261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47639 = c[0]; 
Value R3_47640 = get(({ const Value t103944 = get(self, NM(32), SITE(69556)); ({ const Value t103945[] = {X_47639}; invoke(t103944, NM(64), SITE(69557), t103945, uint32_t(1)); }); }), NM(65), SITE(69558));
return Value(!!truthy(({ Value t103947; t103947 = ({ const Value t103948 = get(R3_47640, NM(1140), SITE(69559)); if (t103948.none()) goto L103946; ({ const Value t103949[] = {Value(function(w7262, "", 1, {self}, 2))}; invoke(t103948, NM(8), SITE(69560), t103949, uint32_t(1)); }); }); L103946: t103947; })));
}
// on13 27336
Value f7397(Value g_48042) { 
(void)({ const bool t105615 = true; set(g_48042, NM(896), Value(t105615), SITE(71016)); t105615; });
(void)({ const bool t105618 = ({ const bool t105617 = ({ const bool t105616 = false; set(g_48042, NM(514), Value(t105616), SITE(71017)); t105616; }); set(g_48042, NM(1313), Value(t105617), SITE(71018)); t105617; }); set(g_48042, NM(474), Value(t105618), SITE(71019)); t105618; });
return undefined;
}
// function 32185
static Sleeper g7501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48427 = c.fn->held_()[0]; const Value c2_48428 = c.fn->held_()[1];  
while (!truthy(get(a2_48427, NM(896), SITE(72119)))) {
{
(void)({ const Value t107070 = ({ Value t107069 = get(a2_48427, NM(0), SITE(72120)); add(t107069, Value((num(get(a2_48427, NM(85), SITE(72121))) * 0.72))); }); set(c2_48428, NM(0), t107070, SITE(72122)); t107070; });
(void)({ const Value t107071 = get(a2_48427, NM(85), SITE(72123)); set(c2_48428, NM(85), t107071, SITE(72124)); t107071; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107072 = true; set(c2_48428, NM(896), Value(t107072), SITE(72125)); t107072; });
co_return undefined;
}
Value w7501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33695
Value w7589(const Call& c) { (void)c;   const Value R3_48700 = c.fn->held_()[0];   
return Value(less(get(R3_48700, NM(425), SITE(73321)), Value(0.9), 1));
}
// function 34178
Value w7651(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(897), SITE(73891))) ? Value(array()) : ({ const Value t109412 = ({ const Value t109410 = ({ const Value t109409 = self; invoke(t109409, NM(232), SITE(73888), nullptr, uint32_t(0)); }); ({ const Value t109411[] = {Value(function(w7652, "", 1, {}, 2))}; invoke(t109410, NM(4), SITE(73889), t109411, uint32_t(1)); }); }); ({ const Value t109413[] = {Value(function(w7653, "", 1, {self}, 2))}; invoke(t109412, NM(41), SITE(73890), t109413, uint32_t(1)); }); }));
}
// function 34407
Value w7692(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0]; const Value base9_48995 = c.fn->held_()[1];  Value p_49006 = c[0]; 
return made(SHAPE(1337), {p_49006, ({ const Value t109809 = element(H5_48992, get(p_49006, NM(1), SITE(74305))); truthy(t109809) ? t109809 : listed({base9_48995, Value(0.0)}); })});
}
// way 34512
Value w7717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_49102 = box(c[0]); Box* z0_49103 = box(c[1]); Value x12_49104 = c[2]; Value z1_49105 = c[3]; Value a2_49106 = c[4]; Value into2_49107 = c[5]; 
Value R3_49108 = get(self, NM(392), SITE(74487));
if (truthy(({ const Value t109974 = R3_49108; !truthy(t109974) ? t109974 : ({ const Value t109973 = ({ Value t109971; t109971 = ({ const Value t109972 = a2_49106; if (t109972.none()) goto L109970; get(t109972, NM(404), SITE(74488)); }); L109970: t109971; }); truthy(t109973) ? t109973 : into2_49107; }); }))) {
{
Value D9_49116 = get(get(self, NM(897), SITE(74489)), NM(826), SITE(74490));
if (truthy(({ const Value t109975 = get(a2_49106, NM(404), SITE(74491)); !truthy(t109975) ? t109975 : into2_49107; }))) {
return ({ const Value t109976 = R3_49108; ({ const Value t109977[] = {x02_49102->v, z0_49103->v, x12_49104, z1_49105}; invoke(t109976, NM(202), SITE(74492), t109977, uint32_t(4)); }); });
}
if (truthy(get(a2_49106, NM(404), SITE(74493)))) {
return ({ Arr* t109978 = array(3); spread(t109978, ({ const Value t109979 = R3_49108; ({ const Value t109980[] = {x02_49102->v, z0_49103->v, D9_49116, get(G.IN_865, NM(330), SITE(74494))}; invoke(t109979, NM(202), SITE(74495), t109980, uint32_t(4)); }); })); t109978->push(listed({D9_49116, Value(24.35)})); spread(t109978, ({ const Value t109981 = self; ({ const Value t109982[] = {D9_49116, Value(24.35), x12_49104, z1_49105}; invoke(t109981, NM(1204), SITE(74496), t109982, uint32_t(4)); }); })); Value{t109978}; });
}
return ({ Arr* t109983 = array(3); spread(t109983, ({ const Value t109984 = self; ({ const Value t109985[] = {x02_49102->v, z0_49103->v, D9_49116, Value(24.35)}; invoke(t109984, NM(1204), SITE(74497), t109985, uint32_t(4)); }); })); t109983->push(listed({D9_49116, get(G.IN_865, NM(330), SITE(74498)), Value(true)})); spread(t109983, ({ const Value t109986 = R3_49108; ({ const Value t109987[] = {D9_49116, get(G.IN_865, NM(330), SITE(74499)), x12_49104, z1_49105}; invoke(t109986, NM(202), SITE(74500), t109987, uint32_t(4)); }); })); Value{t109983}; });
}
}
Value B8_49109 = Value(array());
if (truthy(get(self, NM(815), SITE(74501)))) {
(void)({ const Value t109988 = B8_49109; ({ const Value t109989[] = {listed({get(get(self, NM(815), SITE(74502)), NM(74), SITE(74503)), Value((({ Value t109990 = get(get(self, NM(815), SITE(74504)), NM(0), SITE(74505)); (num(t109990) - (num(get(get(self, NM(815), SITE(74506)), NM(11), SITE(74507))) / 2.0)); }) - 0.5)), add(({ Value t109991 = get(get(self, NM(815), SITE(74508)), NM(0), SITE(74509)); add(t109991, Value((num(get(get(self, NM(815), SITE(74510)), NM(11), SITE(74511))) / 2.0))); }), Value(0.5))})}; invoke(t109988, NM(5), SITE(74512), t109989, uint32_t(1)); }); });
}
for (Walk t109992(get(get(self, NM(1370), SITE(74513)), NM(156), SITE(74514))); t109992.next();) { Value g_49117 = t109992.now();
if (((less(get(g_49117, NM(93), SITE(74515)), Value(0.0), 3) && !truthy(get(g_49117, NM(896), SITE(74516)))) || less(get(g_49117, NM(141), SITE(74517)), Value(0.1), 0))) {
(void)({ const Value t109993 = B8_49109; ({ const Value t109994[] = {listed({Value((30.0 - num(get(g_49117, NM(820), SITE(74518))))), Value((({ double t109996 = ({ Value t109995 = get(g_49117, NM(81), SITE(74519)); (num(t109995) - num(get(get(self, NM(897), SITE(74520)), NM(81), SITE(74521)))); }); (t109996 - (num(get(g_49117, NM(11), SITE(74522))) / 2.0)); }) - 0.45)), Value((({ double t109998 = ({ Value t109997 = get(g_49117, NM(81), SITE(74523)); (num(t109997) - num(get(get(self, NM(897), SITE(74524)), NM(81), SITE(74525)))); }); (t109998 + (num(get(g_49117, NM(11), SITE(74526))) / 2.0)); }) + 0.45)), ({ const Value t109999[] = {Value(1.28), Value(((num(({ const Value t110000[] = {g_49117}; call(G.width_827, undefined, t110000, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_974, undefined, t109999, uint32_t(2)); })})}; invoke(t109993, NM(5), SITE(74527), t109994, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(897), SITE(74528)), NM(310), SITE(74529)))) {
(void)({ const Value t110001 = B8_49109; ({ const Value t110002[] = {get(get(self, NM(897), SITE(74530)), NM(310), SITE(74531))}; invoke(t110001, NM(5), SITE(74532), t110002, uint32_t(1)); }); });
}
{ double i_49118 = 0.0;
for (; ({ double t110004 = i_49118; less(Value(t110004), lengthOf(B8_49109, SITE(74533)), 0); }); (i_49118 = (i_49118 + 1.0))) {
{ double j_49119 = 0.0;
for (; ({ double t110006 = j_49119; less(Value(t110006), lengthOf(B8_49109, SITE(74534)), 0); }); (j_49119 = (j_49119 + 1.0))) {
{
Value p_49120 = element(B8_49109, i_49118); Value q2_49121 = element(B8_49109, j_49119);
if (((((({ double t110007 = i_49118; !(t110007 == j_49119); }) && less(({ const Value t110008[] = {Value(({ Value t110009 = element(p_49120, 0.0); (num(t110009) - num(element(q2_49121, 0.0))); }))}; call(G.abs7_975, undefined, t110008, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t110010 = element(p_49120, 1.0); less(t110010, add(element(q2_49121, 2.0), Value(0.1)), 0); })) && ({ Value t110011 = element(q2_49121, 1.0); less(t110011, add(element(p_49120, 2.0), Value(0.1)), 0); })) && (({ Value t110012 = element(p_49120, 1.0); !equal(t110012, element(q2_49121, 1.0)); }) || ({ Value t110013 = element(p_49120, 2.0); !equal(t110013, element(q2_49121, 2.0)); })))) {
{
(void)({ double t110020 = i_49118; ({ const Value t110019 = listed({element(p_49120, 0.0), ({ const Value t110014[] = {element(p_49120, 1.0), element(q2_49121, 1.0)}; call(G.min8_973, undefined, t110014, uint32_t(2)); }), ({ const Value t110015[] = {element(p_49120, 2.0), element(q2_49121, 2.0)}; call(G.max8_974, undefined, t110015, uint32_t(2)); }), ({ const Value t110016[] = {({ const Value t110017 = element(p_49120, 3.0); truthy(t110017) ? t110017 : Value(1.28); }), ({ const Value t110018 = element(q2_49121, 3.0); truthy(t110018) ? t110018 : Value(1.28); })}; call(G.max8_974, undefined, t110016, uint32_t(2)); })}); put(B8_49109, Value(t110020), t110019); t110019; }); });
(void)({ double t110022 = j_49119; ({ const Value t110021 = listed({element(q2_49121, 0.0), element(element(B8_49109, i_49118), 1.0), element(element(B8_49109, i_49118), 2.0), element(element(B8_49109, i_49118), 3.0)}); put(B8_49109, Value(t110022), t110021); t110021; }); });
(void)(i_49118 = (-1.0));
break;
}
}
}
} }
} }
Value out7_49110 = Value(array()); Value beside4_49111 = ({ const Value t110023 = B8_49109; ({ const Value t110024[] = {Value(function(w7718, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49103), 0), Value(reinterpret_cast<uint64_t>(x02_49102), 0)}, 2))}; invoke(t110023, NM(326), SITE(74535), t110024, uint32_t(1)); }); }); Value nose_49112 = (truthy(beside4_49111) ? null : ({ const Value t110025 = B8_49109; ({ const Value t110026[] = {Value(function(w7719, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49103), 0), Value(reinterpret_cast<uint64_t>(x02_49102), 0), x12_49104}, 2))}; invoke(t110025, NM(326), SITE(74536), t110026, uint32_t(1)); }); }));
if (truthy(beside4_49111)) {
{
(void)(z0_49103->v = ({ Value t110031 = element(beside4_49111, 0.0); add(t110031, Value(({ double t110030 = ({ const double t110028 = Jsign(({ Value t110027 = z0_49103->v; (num(t110027) - num(element(beside4_49111, 0.0))); })); truthy(t110028) ? t110028 : 1.0; }); (t110030 * num(add(({ const Value t110029 = element(beside4_49111, 3.0); truthy(t110029) ? t110029 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t110032 = out7_49110; ({ const Value t110033[] = {listed({x02_49102->v, z0_49103->v})}; invoke(t110032, NM(5), SITE(74537), t110033, uint32_t(1)); }); });
}
}
if (truthy(nose_49112)) {
{
const Value t110034 = listOf(nose_49112); Value zb_49128 = element(t110034, 0.0); Value a3_49129 = element(t110034, 1.0); Value b_49130 = element(t110034, 2.0); Value t110035 = element(t110034, 3.0); if (t110035.undef()) t110035 = Value(1.28); Value h4_49131 = t110035; Value e_49132 = (less(x02_49102->v, a3_49129, 2) ? ({ const Value t110036[] = {x02_49102->v, a3_49129}; call(G.min8_973, undefined, t110036, uint32_t(2)); }) : ({ const Value t110037[] = {x02_49102->v, b_49130}; call(G.max8_974, undefined, t110037, uint32_t(2)); })); double sg_49133 = ({ const double t110038 = Jsign((num(z1_49105) - num(zb_49128))); truthy(t110038) ? t110038 : 1.0; });
(void)({ const Value t110039 = out7_49110; ({ const Value t110040[] = {listed({e_49132, add(zb_49128, Value((sg_49133 * num(h4_49131))))})}; invoke(t110039, NM(5), SITE(74538), t110040, uint32_t(1)); }); });
(void)(x02_49102->v = e_49132);
(void)(z0_49103->v = add(zb_49128, Value((sg_49133 * num(h4_49131)))));
}
}
Value cross3_49113 = ({ const Value t110043 = ({ const Value t110041 = B8_49109; ({ const Value t110042[] = {Value(function(w7720, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49103), 0), z1_49105}, 2))}; invoke(t110041, NM(4), SITE(74539), t110042, uint32_t(1)); }); }); ({ const Value t110044[] = {Value(function(w7721, "", 2, {Value(reinterpret_cast<uint64_t>(z0_49103), 0)}, 2))}; invoke(t110043, NM(21), SITE(74540), t110044, uint32_t(1)); }); });
Box* x_49114 = box(x02_49102->v); Box* z_49115 = box(z0_49103->v);
for (Walk t110045(cross3_49113); t110045.next();) { const Value t110046 = listOf(t110045.now()); Value zb_49137 = element(t110046, 0.0); Value a3_49138 = element(t110046, 1.0); Value b_49139 = element(t110046, 2.0); Value t110047 = element(t110046, 3.0); if (t110047.undef()) t110047 = Value(1.28); Value h4_49140 = t110047;
{
Value U2_49142 = f7722(Value((num(zb_49137) - 0.65)), x_49114, x12_49104, z_49115, z1_49105); Value V3_49143 = f7722(add(zb_49137, Value(0.65)), x_49114, x12_49104, z_49115, z1_49105);
if ((less(({ const Value t110048[] = {U2_49142, V3_49143}; call(G.max8_974, undefined, t110048, uint32_t(2)); }), a3_49138, 1) && less(({ const Value t110049[] = {U2_49142, V3_49143}; call(G.min8_973, undefined, t110049, uint32_t(2)); }), b_49139, 0))) {
{
Value e_49145 = (({ Value t110056 = ({ Value t110052 = ({ const Value t110050[] = {Value((num(x_49114->v) - num(a3_49138)))}; call(G.abs7_975, undefined, t110050, uint32_t(1)); }); add(t110052, ({ const Value t110051[] = {Value((num(x12_49104) - num(a3_49138)))}; call(G.abs7_975, undefined, t110051, uint32_t(1)); })); }); less(t110056, ({ Value t110055 = ({ const Value t110053[] = {Value((num(x_49114->v) - num(b_49139)))}; call(G.abs7_975, undefined, t110053, uint32_t(1)); }); add(t110055, ({ const Value t110054[] = {Value((num(x12_49104) - num(b_49139)))}; call(G.abs7_975, undefined, t110054, uint32_t(1)); })); }), 0); }) ? a3_49138 : b_49139); double sg_49146 = Jsign((num(z1_49105) - num(z0_49103->v)));
(void)({ const Value t110057 = out7_49110; ({ const Value t110058[] = {listed({e_49145, Value((num(zb_49137) - (sg_49146 * num(h4_49140))))}), listed({e_49145, add(zb_49137, Value((sg_49146 * num(h4_49140))))})}; invoke(t110057, NM(5), SITE(74541), t110058, uint32_t(2)); }); });
(void)(x_49114->v = e_49145);
(void)(z_49115->v = add(zb_49137, Value((sg_49146 * num(h4_49140)))));
}
}
}
}
(void)({ const Value t110059 = out7_49110; ({ const Value t110060[] = {listed({x12_49104, z1_49105})}; invoke(t110059, NM(5), SITE(74542), t110060, uint32_t(1)); }); });
return ((equal(get(get(self, NM(897), SITE(74543)), NM(9), SITE(74544)), TX(18)) && !truthy(get(self, NM(376), SITE(74545)))) ? ({ Value t110061 = x02_49102->v; f1392(t110061, z0_49103->v, out7_49110); }) : out7_49110);
}
// X 34651
Value f7745(Value v_49194, Value x_49186, Value m3_49188, Value d_49191) { 
return add(x_49186, Value(((num(v_49194) * num(m3_49188)) * num(d_49191))));
}
Value w7745(const Call& c) { (void)c; const Value x_49186 = c.fn->held_()[0]; const Value m3_49188 = c.fn->held_()[1]; const Value d_49191 = c.fn->held_()[2]; return Value(f7745(c[0], x_49186, m3_49188, d_49191)); }
// function 36428
Value w7865(const Call& c) { (void)c;     Value q2_50019 = c[0]; 
return get(q2_50019, NM(76), SITE(75821));
}
// function 37432
Value w7891(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50096 = c.fn->held_()[0];  Value x_50097 = c[0]; 
double i_50098 = 0.0;
while ((({ double t112025 = i_50098; (t112025 < (num(lengthOf(P14_50096, SITE(75940))) - 2.0)); }) && less(x_50097, element(element(P14_50096, (i_50098 + 1.0)), 0.0), 1))) {
(i_50098 = (i_50098 + 1.0));
}
const Value t112026 = listOf(element(P14_50096, i_50098)); Value a2_50099 = element(t112026, 0.0); Value p_50100 = element(t112026, 1.0); const Value t112027 = listOf(element(P14_50096, (i_50098 + 1.0))); Value b_50101 = element(t112027, 0.0); Value q2_50102 = element(t112027, 1.0); Value t_50103 = ({ const Value t112028[] = {Value(({ double t112029 = (num(x_50097) - num(a2_50099)); (t112029 / (num(b_50101) - num(a2_50099))); }))}; call(G.clamp6_1045, undefined, t112028, uint32_t(1)); });
return add(p_50100, Value(({ double t112030 = (((num(q2_50102) - num(p_50100)) * num(t_50103)) * num(t_50103)); (t112030 * (3.0 - (2.0 * num(t_50103)))); })));
}
// draw 38003
Value w7914(const Call& c) { (void)c;     Value x_50245 = c[0]; Value w_50246 = c[1]; Value h4_50247 = c[2]; 
double s2_50248 = (num(h4_50247) * 0.075);
{ double j_50249 = (std::ceil(((num(h4_50247) / s2_50248) / 0.55)) + 1.0);
for (; (j_50249 >= (-1.0)); (j_50249 = (j_50249 - 1.0))) {
{ double i_50250 = (-1.0);
for (; ({ double t112287 = i_50250; (t112287 < ((num(w_50246) / s2_50248) + 1.0)); }); (i_50250 = (i_50250 + 1.0))) {
{
double X_50251 = ({ double t112288 = (i_50250 * s2_50248); (t112288 + (truthy(Jmod(j_50249, 2.0)) ? (s2_50248 / 2.0) : 0.0)); }); double Y_50252 = ((j_50249 * s2_50248) * 0.55); double t_50253 = (X_50251 / num(w_50246)); Value g_50254 = ({ const Value t112289 = x_50245; ({ const Value t112290[] = {Value((X_50251 - (s2_50248 / 2.0))), Value(0.0), Value((X_50251 + (s2_50248 / 2.0))), Value(0.0)}; invoke(t112289, NM(225), SITE(76068), t112290, uint32_t(4)); }); });
(void)({ const Value t112291 = g_50254; ({ const Value t112292[] = {Value(0.0), glue({TX(6398), Value((165.0 - (60.0 * t_50253))), TX(6399)})}; invoke(t112291, NM(226), SITE(76069), t112292, uint32_t(2)); }); });
(void)({ const Value t112293 = g_50254; ({ const Value t112294[] = {Value(0.6), glue({TX(6398), Value((155.0 - (60.0 * t_50253))), TX(6400)})}; invoke(t112293, NM(226), SITE(76070), t112294, uint32_t(2)); }); });
(void)({ const Value t112295 = g_50254; ({ const Value t112296[] = {Value(1.0), glue({TX(6398), Value((150.0 - (60.0 * t_50253))), TX(6401)})}; invoke(t112295, NM(226), SITE(76071), t112296, uint32_t(2)); }); });
(void)({ const Value t112297 = g_50254; set(x_50245, NM(49), t112297, SITE(76072)); t112297; });
(void)({ const Value t112298 = x_50245; invoke(t112298, NM(132), SITE(76073), nullptr, uint32_t(0)); });
(void)({ const Value t112299 = x_50245; ({ const Value t112300[] = {Value(X_50251), Value(Y_50252), Value((s2_50248 * 0.56)), Value(0.0), Value(7.0)}; invoke(t112299, NM(146), SITE(76074), t112300, uint32_t(5)); }); });
(void)({ const Value t112301 = x_50245; invoke(t112301, NM(134), SITE(76075), nullptr, uint32_t(0)); });
(void)({ const Value t112302 = TX(6402); set(x_50245, NM(131), t112302, SITE(76076)); t112302; });
(void)({ const double t112303 = 1.0; set(x_50245, NM(135), Value(t112303), SITE(76077)); t112303; });
(void)({ const Value t112304 = x_50245; invoke(t112304, NM(136), SITE(76078), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// nums 38227
Value w7933(const Call& c) { (void)c;     Value t_50309 = c[0]; 
return ({ const Value t112437 = ({ const Value t112436 = ({ const Value t112434 = t_50309; ({ const Value t112435[] = {regex(TX(1382), "g")}; invoke(t112434, NM(1014), SITE(76131), t112435, uint32_t(1)); }); }); truthy(t112436) ? t112436 : Value(array()); }); ({ const Value t112438[] = {Value(function(w7934, "", 1, {}, 2))}; invoke(t112437, NM(41), SITE(76132), t112438, uint32_t(1)); }); });
}
// function 41239
Value w7960(const Call& c) { (void)c;   const Value d_50410 = c.fn->held_()[0];  Value m3_50419 = c[0]; 
return Value(({ double t112640 = ({ Value t112637 = element(m3_50419, 1.0); (num(t112637) * std::cos(num(get(d_50410, NM(735), SITE(76249))))); }); (t112640 - ({ double t112639 = ({ Value t112638 = element(m3_50419, 2.0); (num(t112638) - num(element(element(get(d_50410, NM(552), SITE(76250)), 0.0), 1.0))); }); (t112639 * std::sin(num(get(d_50410, NM(735), SITE(76251))))); })); }));
}
// someLane 43328
double f8055(Value X_50785, Value u_50786, Value w_50727) { Globals& G = *now_; 
const Value t113415 = listOf(f8054(X_50785, w_50727)); Value n3_50787 = element(t113415, 0.0); Value m3_50788 = element(t113415, 1.0); Value q2_50789 = element(t113415, 2.0); double k_50790 = ((num(u_50786) * num(({ Value t113416 = add(n3_50787, m3_50788); add(t113416, Value((0.7 * num(n3_50787)))); }))) - 0.7);
return (((k_50790 < 0.0) || (k_50790 < 1.0)) ? 0.0 : (less(Value(k_50790), n3_50787, 0) ? ({ double t113418 = G.LANE_32; (t113418 * num(({ const Value t113417[] = {Value(k_50790)}; call(G.floor4_1149, undefined, t113417, uint32_t(1)); }))); }) : ({ double t113424 = ({ Value t113420 = ({ const Value t113419[] = {q2_50789}; call(G.base_39, undefined, t113419, uint32_t(1)); }); (num(t113420) - G.OURS_33); }); (t113424 + ({ double t113423 = G.LANE_32; (t113423 * num(({ const Value t113421[] = {Value((num(m3_50788) - 1.0)), ({ const Value t113422[] = {Value((k_50790 - num(n3_50787)))}; call(G.floor4_1149, undefined, t113422, uint32_t(1)); })}; call(G.min9_1151, undefined, t113421, uint32_t(2)); }))); })); })));
}
Value w8055(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8055(c[0], c[1], w_50727)); }
// moon 43537
Value w8085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50993 = c[0]; Value S03_50994 = c[1]; Value k_50995 = c[2]; Value throwN_50996 = c[3]; Value area5_50997 = c[4]; Value line8_50998 = c[5]; Value near11_50999 = c[6]; Value far6_51000 = c[7]; Value on13_51001 = c[8]; 
Value w_51002 = get(self, NM(32), SITE(76876)); Value K_51003 = get(self, NM(956), SITE(76877)); Value rate_51004 = get(k_50995, NM(1552), SITE(76878));
{ double X_51005 = (std::ceil((num(S03_50994) / 8.0)) * 8.0);
for (; ({ double t113793 = X_51005; less(Value(t113793), add(S03_50994, Value(G.CELL7_1145)), 0); }); (void)(X_51005 = (X_51005 + 8.0))) {
if (({ Value t113796 = get(({ const Value t113794 = self; ({ const Value t113795[] = {Value(X_51005)}; invoke(t113794, NM(351), SITE(76879), t113795, uint32_t(1)); }); }), NM(167), SITE(76880)); equal(t113796, get(k_50995, NM(167), SITE(76881))); })) {
{
Value Q_51006 = ({ const Value t113797 = w_51002; ({ const Value t113798[] = {Value(X_51005)}; invoke(t113797, NM(87), SITE(76882), t113798, uint32_t(1)); }); }); Value e_51007 = (less(get(Q_51006, NM(480), SITE(76884)), Value(0.5), 1) ? Value(({ double t113799 = G.LANE_32; (t113799 * (num(get(Q_51006, NM(86), SITE(76883))) - 0.5)); })) : ({ const Value t113800[] = {Value(X_51005)}; call(far6_51000, undefined, t113800, uint32_t(1)); }));
(void)({ const Value t113801[] = {listed({listed({Value(X_51005), ({ const Value t113802[] = {Value(X_51005)}; call(near11_50999, undefined, t113802, uint32_t(1)); })}), listed({Value(X_51005), e_51007})}), Value(0.035), Value(0.72), made(SHAPE(1377), {Value(1.0)})}; call(line8_50998, undefined, t113801, uint32_t(4)); });
}
}
} }
(void)({ const Value t113803[] = {Value(({ Value t113805 = get(K_51003, NM(542), SITE(76885)); (num(t113805) * num(({ const Value t113804[] = {Value(0.2), rate_51004}; call(G.max9_1152, undefined, t113804, uint32_t(2)); }))); })), Value(0.0), Value(function(w8086, "", 1, {S03_50994, on13_51001, area5_50997, self}, 2))}; call(throwN_50996, undefined, t113803, uint32_t(3)); });
(void)({ const Value t113806[] = {Value((equal(get(({ const Value t113807 = self; ({ const Value t113808[] = {add(S03_50994, Value(25.0))}; invoke(t113807, NM(351), SITE(76887), t113808, uint32_t(1)); }); }), NM(9), SITE(76888)), TX(1971)) ? 0.0 : (num(get(K_51003, NM(163), SITE(76886))) * 0.7))), Value(8.0), Value(function(w8087, "", 1, {S03_50994, on13_51001, near11_50999, far6_51000, j_50993, area5_50997, k_50995, self}, 2))}; call(throwN_50996, undefined, t113806, uint32_t(3)); });
(void)({ const Value t113809 = self; ({ const Value t113810[] = {j_50993, S03_50994, K_51003, throwN_50996, on13_51001, line8_50998, Value(function(w8090, "", 2, {self}, 2))}; invoke(t113809, NM(2660), SITE(76889), t113810, uint32_t(7)); }); });
(void)({ const Value t113811 = self; ({ const Value t113812[] = {({ const Value t113813 = self; ({ const Value t113814[] = {add(S03_50994, Value(1.0))}; invoke(t113813, NM(1326), SITE(76890), t113814, uint32_t(1)); }); }), S03_50994, line8_50998, area5_50997}; invoke(t113811, NM(776), SITE(76891), t113812, uint32_t(4)); }); });
return undefined;
}
// function 43549
Value w8087(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_50994 = c.fn->held_()[0]; const Value on13_51001 = c.fn->held_()[1]; const Value near11_50999 = c.fn->held_()[2]; const Value far6_51000 = c.fn->held_()[3]; const Value j_50993 = c.fn->held_()[4]; const Value area5_50997 = c.fn->held_()[5]; const Value k_50995 = c.fn->held_()[6];  Value h4_51013 = c[0]; 
Value X_51014 = add(S03_50994, Value(({ Value t113828 = ({ const Value t113827[] = {Value(0.0)}; call(h4_51013, undefined, t113827, uint32_t(1)); }); (num(t113828) * G.CELL7_1145); }))); double l_51015 = (7.0 + (24.0 * Jpow(num(({ const Value t113829[] = {Value(1.0)}; call(h4_51013, undefined, t113829, uint32_t(1)); })), 1.4))); double side7_51016 = (less(({ const Value t113830[] = {Value(2.0)}; call(h4_51013, undefined, t113830, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t113831[] = {X_51014, add(X_51014, Value(l_51015))}; call(on13_51001, undefined, t113831, uint32_t(2)); }))) {
(void)({ const Value t113832 = self; ({ const Value t113833[] = {X_51014, Value(l_51015), Value((0.3 + (0.8 * num(({ const Value t113834[] = {Value(3.0)}; call(h4_51013, undefined, t113834, uint32_t(1)); }))))), Value(side7_51016), near11_50999, far6_51000, j_50993, ({ const Value t113835[] = {Value(4.0)}; call(h4_51013, undefined, t113835, uint32_t(1)); }), Value(function(w8088, "", 1, {area5_50997, k_50995}, 2))}; invoke(t113832, NM(2661), SITE(76893), t113833, uint32_t(9)); }); });
}
return undefined;
}
// cs 44782
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51658 = c[0]; Value ph_51659 = c[1]; Value r_51660 = c[2]; 
Value a2_51661 = ({ const Value t114653[] = {Value((-0.7)), Value(0.7)}; call(r_51660, undefined, t114653, uint32_t(2)); }); double ca_51662 = std::cos(num(a2_51661)); double sa_51663 = std::sin(num(a2_51661)); Value s0_51664 = ({ const Value t114654[] = {s2_51658, Value(7.0)}; call(G.hash_29, undefined, t114654, uint32_t(2)); }); Value s1_51665 = ({ const Value t114655[] = {s2_51658, Value(8.0)}; call(G.hash_29, undefined, t114655, uint32_t(2)); });
return Value(function(w8166, "", 3, {s0_51664, Value(ca_51662), Value(sa_51663), s1_51665, ph_51659}, 2));
}
// function 44794
Value w8168(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51682 = c.fn->held_()[0]; const Value s1_51683 = c.fn->held_()[1]; const double sa_51680 = num(c.fn->held_()[2]); const double ca_51679 = num(c.fn->held_()[3]); const Value k_51681 = c.fn->held_()[4]; const Value s2_51675 = c.fn->held_()[5]; const Value ph_51676 = c.fn->held_()[6]; const double feather2_51684 = num(c.fn->held_()[7]);  Value U2_51685 = c[0]; Value Z5_51686 = c[1]; Value lod_51687 = c[2]; 
Value m3_51688 = ({ const Value t114672[] = {add(Value((num(U2_51685) * 0.1)), s0_51682), add(Value((num(Z5_51686) * 0.1)), s1_51683)}; call(G.fb_1196, undefined, t114672, uint32_t(2)); }); Value m22_51689 = ({ const Value t114673[] = {add(Value((num(U2_51685) * 0.5)), s1_51683), add(Value((num(Z5_51686) * 0.3)), s0_51682)}; call(G.fb_1196, undefined, t114673, uint32_t(2)); }); double y_51690 = ({ double t114674 = (num(U2_51685) * sa_51680); (t114674 + (num(Z5_51686) * ca_51679)); }); double x_51691 = (({ double t114676 = ({ double t114675 = (num(U2_51685) * ca_51679); (t114675 - (num(Z5_51686) * sa_51680)); }); (t114676 + (0.07 * num(m3_51688))); }) * num(k_51681));
double q2_51692 = 0.0;
{ double j_51693 = (-1.0);
for (; (j_51693 < 2.0); (j_51693 = (j_51693 + 1.0))) {
{
double i_51694 = (std::floor(x_51691) + j_51693); Value on13_51695 = ({ const Value t114678[] = {s2_51675, Value(31.0), Value(i_51694)}; call(G.hash_29, undefined, t114678, uint32_t(3)); });
if (less(on13_51695, Value(0.1), 0)) {
continue;
}
double e_51696 = (((x_51691 - i_51694) - 0.5) - (0.3 * (num(({ const Value t114679[] = {s2_51675, Value(33.0), Value(i_51694)}; call(G.hash_29, undefined, t114679, uint32_t(3)); })) - 0.5))); double wd_51697 = (0.13 + (0.15 * num(({ const Value t114680[] = {s2_51675, Value(32.0), Value(i_51694)}; call(G.hash_29, undefined, t114680, uint32_t(3)); })))); Value sh2_51698 = ({ Value t114683 = ({ const Value t114681[] = {Value((((y_51690 * 0.15) + (num(on13_51695) * 7.7)) + (0.12 * e_51696))), Value(({ double t114682 = (num(on13_51695) * 3.3); (t114682 + (num(ph_51676) * 0.003)); }))}; call(G.fb_1196, undefined, t114681, uint32_t(2)); }); add(t114683, Value((0.35 * num(m22_51689)))); }); Value bar3_51699 = ({ const Value t114684[] = {Value((((y_51690 + ((feather2_51684 * e_51696) * 0.7)) * 0.95) + (num(on13_51695) * 5.0))), add(Value((x_51691 * 0.1)), s1_51683)}; call(G.fb_1196, undefined, t114684, uint32_t(2)); }); Value th_51700 = ({ const Value t114685[] = {add(Value(((y_51690 + ((feather2_51684 * e_51696) * 1.2)) * 2.3)), on13_51695), add(Value((e_51696 * 0.3)), s0_51682)}; call(G.fb_1196, undefined, t114685, uint32_t(2)); }); double v_51701 = ((e_51696 + (0.1 * num(m22_51689))) / wd_51697);
(void)(q2_51692 = ({ double t114691 = q2_51692; (t114691 + ({ double t114690 = (std::exp((((-v_51701) * v_51701) * 1.1)) * num(({ const Value t114686[] = {sh2_51698, Value((-0.55)), Value(0.12)}; call(G.ease_28, undefined, t114686, uint32_t(3)); }))); (t114690 * num(({ const Value t114687[] = {Value(({ double t114689 = (0.62 + (num(({ const Value t114688[] = {Value(0.15), Value(0.85), lod_51687}; call(G.mix_26, undefined, t114688, uint32_t(3)); })) * num(bar3_51699))); (t114689 + ((0.6 * num(th_51700)) * num(lod_51687))); }))}; call(G.clamp_25, undefined, t114687, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.5) * q2_51692)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// function 45398
Value w8191(const Call& c) { (void)c;   const Value k_51772 = c.fn->held_()[0];  Value q2_51773 = c[0]; 
return Value((truthy(element(q2_51773, k_51772)) ? 1.0 : 0.0));
}
// news 46089
Value w8219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_51927 = c[0]; 
(void)({ const Value t115336 = d_51927; set(self, NM(757), t115336, SITE(77674)); t115336; });
if (({ Value t115337 = get(self, NM(2683), SITE(77675)); equal(t115337, Value(G.LIVE2_1261)); })) {
(void)({ const Value t115338 = self; ({ const Value t115339[] = {(truthy(d_51927) ? TX(6424) : TX(6423)), Value((truthy(get(self, NM(1313), SITE(77676))) ? 0.0 : 20.0))}; invoke(t115338, NM(335), SITE(77677), t115339, uint32_t(2)); }); });
}
return undefined;
}
// sunk 47961
Value w8365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52872 = c[0]; Value A3_52873 = c[1]; 
const Value t118163 = K_52872; needObject(t118163); Value c2_52874 = get(t118163, NM(99), SITE(80036)); Value css11_52875 = get(t118163, NM(188), SITE(80037)); Value mixc12_52876 = get(t118163, NM(189), SITE(80038)); Value L2_52877 = get(t118163, NM(190), SITE(80039)); Value PX_52878 = get(t118163, NM(260), SITE(80040)); Value PY_52879 = get(t118163, NM(261), SITE(80041)); Value WHITE30_52880 = get(t118163, NM(992), SITE(80042)); Value time_52881 = get(t118163, NM(94), SITE(80043));
for (Walk t118164(({ const Value t118165 = get(self, NM(2367), SITE(80044)); truthy(t118165) ? t118165 : Value(array()); })); t118164.next();) { Value q2_52882 = t118164.now();
{
if (((({ Value t118167 = ({ Value t118166 = get(K_52872, NM(815), SITE(80045)); add(t118166, get(A3_52873, NM(11), SITE(80046))); }); less(t118167, get(q2_52882, NM(127), SITE(80047)), 0); }) || ({ double t118169 = ({ Value t118168 = get(K_52872, NM(815), SITE(80048)); (num(t118168) - num(get(A3_52873, NM(11), SITE(80049)))); }); less(Value(t118169), get(q2_52882, NM(479), SITE(80050)), 1); })) || (({ Value t118172 = get(q2_52882, NM(38), SITE(80051)); (num(t118172) - num(({ const Value t118170 = get(self, NM(32), SITE(80052)); ({ const Value t118171[] = {get(K_52872, NM(815), SITE(80053))}; invoke(t118170, NM(338), SITE(80054), t118171, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_52883 = (num(get(A3_52873, NM(1372), SITE(80055))) - 1.0); Value y02_52884 = ({ const Value t118173[] = {get(q2_52882, NM(38), SITE(80056)), Value(z_52883)}; call(PY_52879, undefined, t118173, uint32_t(2)); }); Value y12_52885 = ({ const Value t118174[] = {get(q2_52882, NM(38), SITE(80057)), Value(24.5)}; call(PY_52879, undefined, t118174, uint32_t(2)); }); Value g_52886 = ({ const Value t118175 = c2_52874; ({ const Value t118176[] = {Value(0.0), y02_52884, Value(0.0), y12_52885}; invoke(t118175, NM(225), SITE(80058), t118176, uint32_t(4)); }); }); Value mud_52887 = ({ const Value t118177[] = {({ const Value t118178 = L2_52877; ({ const Value t118179[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118178, NM(229), SITE(80059), t118179, uint32_t(1)); }); }), get(L2_52877, NM(238), SITE(80060)), Value(0.42)}; call(mixc12_52876, undefined, t118177, uint32_t(3)); }); double a2_52888 = ({ Value t118180 = get(K_52872, NM(88), SITE(80061)); Jmax(num(t118180), num(get(q2_52882, NM(127), SITE(80062)))); }); double b_52889 = ({ Value t118181 = get(K_52872, NM(89), SITE(80063)); Jmin(num(t118181), num(get(q2_52882, NM(479), SITE(80064)))); });
(void)({ const Value t118182 = g_52886; ({ const Value t118183[] = {Value(0.0), ({ const Value t118184[] = {mud_52887, Value(0.92)}; call(css11_52875, undefined, t118184, uint32_t(2)); })}; invoke(t118182, NM(226), SITE(80065), t118183, uint32_t(2)); }); });
(void)({ const Value t118185 = g_52886; ({ const Value t118186[] = {Value(1.0), ({ const Value t118187[] = {mud_52887, Value(0.0)}; call(css11_52875, undefined, t118187, uint32_t(2)); })}; invoke(t118185, NM(226), SITE(80066), t118186, uint32_t(2)); }); });
(void)({ const Value t118188 = g_52886; set(c2_52874, NM(49), t118188, SITE(80067)); t118188; });
(void)({ const Value t118189 = c2_52874; invoke(t118189, NM(132), SITE(80068), nullptr, uint32_t(0)); });
(void)({ const Value t118190 = c2_52874; ({ const Value t118191[] = {({ const Value t118192[] = {Value(a2_52888), Value(z_52883)}; call(PX_52878, undefined, t118192, uint32_t(2)); }), ({ const Value t118193[] = {get(q2_52882, NM(38), SITE(80069)), Value(z_52883)}; call(PY_52879, undefined, t118193, uint32_t(2)); })}; invoke(t118190, NM(139), SITE(80070), t118191, uint32_t(2)); }); });
for (Walk t118194(((b_52889 > a2_52888) ? ({ const Value t118195 = K_52872; ({ const Value t118196[] = {Value(a2_52888), Value(b_52889), Value(1.2)}; invoke(t118195, NM(339), SITE(80071), t118196, uint32_t(3)); }); }) : Value(array()))); t118194.next();) { Value X2_52893 = t118194.now();
{
(void)({ const Value t118197 = c2_52874; ({ const Value t118198[] = {({ const Value t118199[] = {X2_52893, Value(z_52883)}; call(PX_52878, undefined, t118199, uint32_t(2)); }), add(y02_52884, Value((0.7 * std::sin(({ double t118200 = (num(X2_52893) * 1.3); (t118200 + (num(time_52881) * 3.0)); })))))}; invoke(t118197, NM(138), SITE(80072), t118198, uint32_t(2)); }); });
}
}
(void)({ const Value t118201 = c2_52874; ({ const Value t118202[] = {({ const Value t118203[] = {Value(b_52889), Value(24.5)}; call(PX_52878, undefined, t118203, uint32_t(2)); }), y12_52885}; invoke(t118201, NM(138), SITE(80073), t118202, uint32_t(2)); }); });
(void)({ const Value t118204 = c2_52874; ({ const Value t118205[] = {({ const Value t118206[] = {Value(a2_52888), Value(24.5)}; call(PX_52878, undefined, t118206, uint32_t(2)); }), y12_52885}; invoke(t118204, NM(138), SITE(80074), t118205, uint32_t(2)); }); });
(void)({ const Value t118207 = c2_52874; invoke(t118207, NM(137), SITE(80075), nullptr, uint32_t(0)); });
(void)({ const Value t118208 = c2_52874; invoke(t118208, NM(134), SITE(80076), nullptr, uint32_t(0)); });
(void)({ const Value t118211 = ({ const Value t118209[] = {({ const Value t118210[] = {get(L2_52877, NM(238), SITE(80077)), WHITE30_52880, Value(0.5)}; call(mixc12_52876, undefined, t118210, uint32_t(3)); }), Value(0.5)}; call(css11_52875, undefined, t118209, uint32_t(2)); }); set(c2_52874, NM(131), t118211, SITE(80078)); t118211; });
(void)({ const double t118212 = 0.9; set(c2_52874, NM(135), Value(t118212), SITE(80079)); t118212; });
(void)({ const Value t118213 = c2_52874; invoke(t118213, NM(132), SITE(80080), nullptr, uint32_t(0)); });
Value m3_52890 = get(A3_52873, NM(815), SITE(80081)); Value v_52891 = ({ const Value t118214[] = {Value((num(get(K_52872, NM(141), SITE(80082))) / 12.0))}; call(G.clamp_25, undefined, t118214, uint32_t(1)); }); Value X_52892 = ({ Value t118215 = get(A3_52873, NM(1102), SITE(80083)); add(t118215, Value(((num(get(A3_52873, NM(11), SITE(80084))) * 0.5) * num(m3_52890)))); });
(void)({ const Value t118216 = c2_52874; ({ const Value t118217[] = {add(X_52892, Value((((6.0 * num(v_52891)) * num(m3_52890)) * 0.3))), Value((num(y02_52884) - 1.0))}; invoke(t118216, NM(139), SITE(80085), t118217, uint32_t(2)); }); });
(void)({ const Value t118218 = c2_52874; ({ const Value t118219[] = {X_52892, add(y02_52884, Value(1.0)), Value((num(X_52892) - ((num(get(A3_52873, NM(11), SITE(80086))) * num(m3_52890)) * 1.1))), ({ Value t118220 = add(y02_52884, Value(3.0)); add(t118220, Value((5.0 * num(v_52891)))); })}; invoke(t118218, NM(322), SITE(80087), t118219, uint32_t(4)); }); });
(void)({ const Value t118221 = c2_52874; invoke(t118221, NM(136), SITE(80088), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lerp3 48818
Value w8412(const Call& c) { (void)c;     Value a2_53473 = c[0]; Value b_53474 = c[1]; Value t_53475 = c[2]; 
return listed({({ Value t119116 = element(a2_53473, 0.0); add(t119116, Value((({ Value t119115 = element(b_53474, 0.0); (num(t119115) - num(element(a2_53473, 0.0))); }) * num(t_53475)))); }), ({ Value t119118 = element(a2_53473, 1.0); add(t119118, Value((({ Value t119117 = element(b_53474, 1.0); (num(t119117) - num(element(a2_53473, 1.0))); }) * num(t_53475)))); }), ({ Value t119120 = element(a2_53473, 2.0); add(t119120, Value((({ Value t119119 = element(b_53474, 2.0); (num(t119119) - num(element(a2_53473, 2.0))); }) * num(t_53475)))); })});
}
// way2 54131
Value f8534(Value u2_54188, Value z0_54178, Value i_54175, double d_54179, Value K_54174) { 
double z_54189 = (num(z0_54178) * (1.0 + (1.9 * num(u2_54188)))); Value X_54190 = ({ Value t120793 = get(i_54175, NM(81), SITE(81793)); add(t120793, Value((d_54179 * ({ double t120792 = ((-70.0) + (260.0 * num(u2_54188))); (t120792 + (26.0 * std::sin((num(u2_54188) * 5.0)))); })))); }); double m3_54191 = ({ Value t120794 = get(K_54174, NM(154), SITE(81794)); (num(t120794) / num(add(Value(z_54189), get(K_54174, NM(249), SITE(81795))))); });
return listed({({ const Value t120795 = K_54174; ({ const Value t120796[] = {X_54190, Value(z_54189)}; invoke(t120795, NM(260), SITE(81796), t120796, uint32_t(2)); }); }), ({ const Value t120797 = K_54174; ({ const Value t120798[] = {({ const Value t120799 = get(K_54174, NM(62), SITE(81797)); ({ const Value t120800[] = {X_54190, Value(z_54189)}; invoke(t120799, NM(6), SITE(81798), t120800, uint32_t(2)); }); }), Value(z_54189)}; invoke(t120797, NM(261), SITE(81799), t120798, uint32_t(2)); }); }), Value(m3_54191)});
}
// skijump 54455
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value K_54397 = c[0]; Value i_54398 = c[1]; Value T4_54399 = c[2]; 
Value g_54400 = ({ const Value t121340 = K_54397; ({ const Value t121341[] = {Value(0.5), get(T4_54399, NM(191), SITE(82091))}; invoke(t121340, NM(349), SITE(82092), t121341, uint32_t(2)); }); }); Value P14_54401 = f89(K_54397, T4_54399, made(SHAPE(1148), {g_54400, Value((less(({ const Value t121342 = T4_54399; ({ const Value t121343[] = {Value(1.0)}; invoke(t121342, NM(97), SITE(82093), t121343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__54402 = ({ const Value t121344 = K_54397; ({ const Value t121345[] = {(less(get(K_54397, NM(300), SITE(82101)), Value(0.3), 1) ? ({ const Value t121346 = K_54397; ({ const Value t121347[] = {get(get(K_54397, NM(190), SITE(82094)), NM(62), SITE(82095)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_54397, NM(190), SITE(82096)), NM(223), SITE(82097))))))}; invoke(t121346, NM(189), SITE(82098), t121347, uint32_t(3)); }); }) : ({ const Value t121348 = get(K_54397, NM(190), SITE(82099)); ({ const Value t121349[] = {listed({Value(112.0), Value(142.0), Value(84.0)})}; invoke(t121348, NM(229), SITE(82100), t121349, uint32_t(1)); }); }))}; invoke(t121344, NM(188), SITE(82102), t121345, uint32_t(1)); }); });
(void)({ const Value t121350 = P14_54401; ({ const Value t121351[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t121352[] = {K_54397, get(i_54398, NM(74), SITE(82103)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__421, undefined, t121352, uint32_t(3)); })}; invoke(t121350, NM(203), SITE(82104), t121351, uint32_t(2)); }); });
(void)({ const Value t121353 = P14_54401; ({ const Value t121354[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t121353, NM(203), SITE(82105), t121354, uint32_t(2)); }); });
(void)({ const Value t121355 = P14_54401; ({ const Value t121356[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__54402}; invoke(t121355, NM(203), SITE(82106), t121356, uint32_t(2)); }); });
(void)({ const Value t121357 = P14_54401; ({ const Value t121358[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t121357, NM(204), SITE(82107), t121358, uint32_t(5)); }); });
(void)({ const Value t121359 = P14_54401; ({ const Value t121360[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t121359, NM(203), SITE(82108), t121360, uint32_t(2)); }); });
(void)({ const Value t121361 = P14_54401; ({ const Value t121362[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_54398, NM(72), SITE(82109)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121361, NM(214), SITE(82110), t121362, uint32_t(10)); }); });
(void)({ const Value t121363 = P14_54401; ({ const Value t121364[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t121363, NM(203), SITE(82111), t121364, uint32_t(2)); }); });
(void)({ const Value t121365 = P14_54401; ({ const Value t121366[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_54401, NM(191), SITE(82112))))))}; invoke(t121365, NM(205), SITE(82113), t121366, uint32_t(3)); }); });
(void)({ const Value t121367 = P14_54401; ({ const Value t121368[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t121367, NM(217), SITE(82114), t121368, uint32_t(4)); }); });
(void)({ const Value t121369 = P14_54401; ({ const Value t121370[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_262, Value(0.3)}; invoke(t121369, NM(219), SITE(82115), t121370, uint32_t(5)); }); });
if ((less(get(K_54397, NM(300), SITE(82116)), Value(0.4), 1) && less(get(get(K_54397, NM(190), SITE(82117)), NM(321), SITE(82118)), Value((-6.0)), 1))) {
{
double u_54403 = Jmod(num(({ double t121373 = (num(get(K_54397, NM(94), SITE(82119))) / 9.0); add(Value(t121373), ({ const Value t121371 = T4_54399; ({ const Value t121372[] = {Value(6.0)}; invoke(t121371, NM(97), SITE(82120), t121372, uint32_t(1)); }); })); })), 1.0); Value v_54404 = ({ const Value t121374[] = {Value((u_54403 / 0.5))}; call(G.clamp_25, undefined, t121374, uint32_t(1)); });
if ((u_54403 < 0.5)) {
{
Value a2_54405 = ({ const Value t121375[] = {Value(118.0), Value(20.0), v_54404}; call(G.mix_26, undefined, t121375, uint32_t(3)); }); Value b_54406 = (less(v_54404, Value(0.45), 0) ? ({ const Value t121376[] = {Value(112.0), Value(60.0), Value((num(v_54404) / 0.45))}; call(G.mix_26, undefined, t121376, uint32_t(3)); }) : ({ const Value t121377[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_54404) - 0.45) / 0.55), 1.4))}; call(G.mix_26, undefined, t121377, uint32_t(3)); }));
(void)({ const Value t121378 = P14_54401; ({ const Value t121379[] = {a2_54405, b_54406, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t121378, NM(204), SITE(82121), t121379, uint32_t(6)); }); });
(void)({ const Value t121380 = P14_54401; ({ const Value t121381[] = {listed({listed({listed({Value((num(a2_54405) - 2.6)), Value((num(b_54406) - 0.2))}), listed({add(a2_54405, Value(2.0)), add(b_54406, Value(0.7))})})}), get(P14_54401, NM(196), SITE(82122)), Value(1.0)}; invoke(t121380, NM(205), SITE(82123), t121381, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// out2 54661
Value w8578(const Call& c) { (void)c;     Value K_54527 = c[0]; 
return Value((less(get(get(K_54527, NM(91), SITE(82374)), NM(69), SITE(82375)), Value(0.3), 0) && less(get(get(K_54527, NM(190), SITE(82376)), NM(321), SITE(82377)), Value((-14.0)), 1)));
}
// hitch 57970
Value w8917(const Call& c) { (void)c;      
return undefined;
}
// function 58700
Value w8988(const Call& c) { (void)c;     Value R3_56473 = c[0]; 
return Value((truthy(get(R3_56473, NM(306), SITE(85271))) ? 1.0 : 0.0));
}
// kindOf2 59008
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value K_56575 = c[0]; Value i_56576 = c[1]; 
return (equal(i_56576, element(({ const Value t126596[] = {get(K_56575, NM(90), SITE(85409)), ({ const Value t126597[] = {K_56575, Value((num(i_56576) * 24.0))}; call(G.townAt_250, undefined, t126597, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_249, undefined, t126596, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t126595 = G.ROW__1669; element(t126595, Jmod((Jmod(num(add(i_56576, Value(double(i32((num(({ const Value t126594[] = {get(get(K_56575, NM(90), SITE(85407)), NM(72), SITE(85408)), Value(1859.0), Value(std::floor((num(i_56576) / 13.0)))}; call(G.hash_29, undefined, t126594, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// rim 59723
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value X_56639 = c[0]; Value z_56640 = c[1]; Value base9_56641 = c[2]; Value k_56642 = c[3]; Value sd_56643 = c[4]; 
if (less(z_56640, Value(55.0), 0)) {
return base9_56641;
}
Value e_56644 = ({ const Value t126682[] = {sd_56643, X_56639}; call(G.edge3_1696, undefined, t126682, uint32_t(2)); }); Value top2_56645 = (less(z_56640, Value(300.0), 0) ? base9_56641 : Value((num(base9_56641) - 3.0))); double low9_56646 = (G.RIM2_1689 - num(top2_56645));
if (less(z_56640, e_56644, 0)) {
return Value(({ Value t126687 = add(base9_56641, Value(({ double t126684 = (0.4 + (0.012 * (num(z_56640) - 53.0))); (t126684 * num(({ const Value t126683[] = {sd_56643, k_56642, Value((num(X_56639) / 60.0))}; call(G.noise_30, undefined, t126683, uint32_t(3)); }))); }))); (num(t126687) - ({ double t126686 = (num(z_56640) * 0.055); (t126686 * num(({ const Value t126685[] = {Value((num(z_56640) - num(e_56644))), Value((-34.0)), Value(0.0)}; call(G.ease_28, undefined, t126685, uint32_t(3)); }))); })); }));
}
if (less(z_56640, Value(5000.0), 0)) {
{
double at11_56647 = (less(z_56640, Value(100.0), 0) ? 0.0 : (less(z_56640, Value(1000.0), 0) ? 1.0 : 2.0)); double w_56648 = ((num(z_56640) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at11_56647))) + 220.0); double q2_56649 = ({ double t126692 = ({ double t126690 = (Jpow(num(({ const Value t126688[] = {sd_56643, add(Value(1964.0), k_56642), Value((num(X_56639) / w_56648))}; call(G.ridge2_1694, undefined, t126688, uint32_t(3)); })), 1.5) * 0.8); (t126690 + (0.24 * num(({ const Value t126689[] = {sd_56643, add(Value(1970.0), k_56642), Value((num(X_56639) / (w_56648 * 0.3)))}; call(G.ridge2_1694, undefined, t126689, uint32_t(3)); })))); }); (t126692 + (0.05 * num(({ const Value t126691[] = {sd_56643, add(Value(1975.0), k_56642), Value((num(X_56639) / (w_56648 * 0.08)))}; call(G.noise_30, undefined, t126691, uint32_t(3)); })))); }); double u_56650 = (less(z_56640, Value(100.0), 0) ? (-0.4) : (less(z_56640, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_56649)) : (less(z_56640, Value(2000.0), 0) ? (0.1 + (0.95 * q2_56649)) : (0.28 + (0.72 * q2_56649)))));
return Value(((num(({ const Value t126693[] = {Value(u_56650)}; call(G.strat_1693, undefined, t126693, uint32_t(1)); })) - low9_56646) - ((u_56650 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_56640, Value(9000.0), 0)) {
{
double q2_56651 = ({ double t126698 = ({ double t126696 = (Jpow(num(({ const Value t126694[] = {sd_56643, Value(1980.0), Value((num(X_56639) / 3300.0))}; call(G.ridge2_1694, undefined, t126694, uint32_t(3)); })), 1.4) * 0.62); (t126696 + (0.34 * num(({ const Value t126695[] = {sd_56643, Value(1981.0), Value((num(X_56639) / 1250.0))}; call(G.ridge2_1694, undefined, t126695, uint32_t(3)); })))); }); (t126698 + (0.1 * num(({ const Value t126697[] = {sd_56643, Value(1982.0), Value((num(X_56639) / 420.0))}; call(G.ridge2_1694, undefined, t126697, uint32_t(3)); })))); });
return ({ const Value t126699[] = {Value((0.12 + (0.82 * q2_56651)))}; call(G.strat_1693, undefined, t126699, uint32_t(1)); });
}
}
if (less(z_56640, Value(20000.0), 0)) {
{
double q2_56652 = (0.5 + (0.5 * num(({ const Value t126700[] = {sd_56643, Value(1983.0), Value((num(X_56639) / 5200.0))}; call(G.noise_30, undefined, t126700, uint32_t(3)); })))); double g_56653 = ({ double t126703 = (num(({ const Value t126701[] = {sd_56643, Value(1984.0), Value((num(X_56639) / 1700.0))}; call(G.ridge2_1694, undefined, t126701, uint32_t(3)); })) * 0.5); (t126703 + (0.5 * num(({ const Value t126702[] = {sd_56643, Value(1985.0), Value((num(X_56639) / 620.0))}; call(G.ridge2_1694, undefined, t126702, uint32_t(3)); })))); });
return ({ Value t126706 = ({ const Value t126704[] = {Value(((0.74 + (0.42 * q2_56652)) - (0.3 * (1.0 - g_56653))))}; call(G.strat_1693, undefined, t126704, uint32_t(1)); }); add(t126706, ({ const Value t126705[] = {z_56640}; call(G.dip_1695, undefined, t126705, uint32_t(1)); })); });
}
}
return Value(({ double t126710 = ({ double t126708 = (G.RIM2_1689 + 262.0); (t126708 + (40.0 * num(({ const Value t126707[] = {sd_56643, Value(1986.0), Value((num(X_56639) / 16000.0))}; call(G.noise_30, undefined, t126707, uint32_t(3)); })))); }); (t126710 + (12.0 * num(({ const Value t126709[] = {sd_56643, Value(1987.0), Value((num(X_56639) / 3000.0))}; call(G.noise_30, undefined, t126709, uint32_t(3)); })))); }));
}
// function 59760
Value w9055(const Call& c) { (void)c;   const Value K_56668 = c.fn->held_()[0]; const Value k_56669 = c.fn->held_()[1];  Value X_56670 = c[0]; 
return ({ const Value t126734 = get(K_56668, NM(90), SITE(85476)); ({ const Value t126735[] = {X_56670, Value(function(w9056, "", 1, {k_56669}, 2))}; invoke(t126734, NM(266), SITE(85477), t126735, uint32_t(2)); }); });
}
// function 60168
Value w9076(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56724 = c.fn->held_()[0]; const Value i_56725 = c.fn->held_()[1]; const Value z_56726 = c.fn->held_()[2];  const Value t126774 = listOf(c[0]); Value d_56728 = element(t126774, 0.0); Value o_56729 = element(t126774, 1.0); Value e_56730 = c[1]; 
if (equal(get(o_56729, NM(84), SITE(85508)), TX(847))) {
(void)({ const Value t126775[] = {K_56724, add(get(i_56725, NM(81), SITE(85509)), d_56728), z_56726, ({ const Value t126776 = get(o_56729, NM(85), SITE(85510)); truthy(t126776) ? t126776 : Value(1.0); }), add(get(i_56725, NM(72), SITE(85511)), e_56730)}; call(G.chair_1737, undefined, t126775, uint32_t(5)); });
}
(void)({ const Value t126777 = K_56724; ({ const Value t126778[] = {add(get(i_56725, NM(81), SITE(85512)), d_56728), z_56726, ({ Obj* t126779 = object(2); copyInto(t126779, ({ const Value t126780 = K_56724; ({ const Value t126781[] = {({ Value t126782 = get(i_56725, NM(72), SITE(85513)); add(t126782, Value((num(e_56730) * 7.0))); })}; invoke(t126780, NM(323), SITE(85514), t126781, uint32_t(1)); }); })); copyInto(t126779, o_56729); Value{t126779}; })}; invoke(t126777, NM(96), SITE(85515), t126778, uint32_t(3)); }); });
return undefined;
}
// rockdome 60363
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value K_56899 = c[0]; Value i_56900 = c[1]; Value T4_56901 = c[2]; 
Value P14_56902 = ({ const Value t127150[] = {K_56899, T4_56901, made(SHAPE(1148), {({ const Value t127151 = K_56899; ({ const Value t127152[] = {Value(0.62), get(T4_56901, NM(191), SITE(85713))}; invoke(t127151, NM(349), SITE(85714), t127152, uint32_t(2)); }); }), Value((less(({ const Value t127153 = T4_56901; ({ const Value t127154[] = {Value(1.0)}; invoke(t127153, NM(97), SITE(85715), t127154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127150, uint32_t(3)); }); Value s2_56903 = get(i_56900, NM(72), SITE(85716)); Value l_56904 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_56906 = 0.0;
for (; (e_56906 <= 18.0); (e_56906 = (e_56906 + 1.0))) {
{
double u_56907 = (e_56906 / 18.0);
(void)({ const Value t127156 = l_56904; ({ const Value t127157[] = {listed({Value(((-74.0) + (150.0 * u_56907))), Value(({ double t127160 = ((52.0 * Jpow(std::sin((M_PI * ((u_56907 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t127158[] = {s2_56903, Value(double(i32(e_56906) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t127158, uint32_t(2)); }))))); (t127160 + (2.0 * num(({ const Value t127159[] = {s2_56903, Value(e_56906), Value(3.0)}; call(G.hash_29, undefined, t127159, uint32_t(3)); })))); }))})}; invoke(t127156, NM(5), SITE(85717), t127157, uint32_t(1)); }); });
}
} }
(void)({ const Value t127161 = l_56904; ({ const Value t127162[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t127161, NM(5), SITE(85718), t127162, uint32_t(2)); }); });
(void)({ const Value t127163 = P14_56902; ({ const Value t127164[] = {l_56904, ({ const Value t127165 = K_56899; ({ const Value t127166[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t127165, NM(245), SITE(85719), t127166, uint32_t(2)); }); })}; invoke(t127163, NM(203), SITE(85720), t127164, uint32_t(2)); }); });
(void)({ const Value t127167[] = {K_56899, P14_56902, l_56904, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_1730, undefined, t127167, uint32_t(5)); });
Value c2_56905 = Value(array());
{ double e_56908 = 0.0;
for (; (e_56908 < 7.0); (e_56908 = (e_56908 + 1.0))) {
{
double a2_56909 = ({ double t127170 = ((-56.0) + (e_56908 * 18.0)); (t127170 + (8.0 * num(({ const Value t127169[] = {s2_56903, Value(e_56908), Value(5.0)}; call(G.hash_29, undefined, t127169, uint32_t(3)); })))); }); double top2_56910 = (44.0 * std::cos((a2_56909 / 60.0)));
(void)({ const Value t127171 = c2_56905; ({ const Value t127172[] = {listed({listed({Value(a2_56909), Value(top2_56910)}), listed({Value((a2_56909 + (3.0 * (num(({ const Value t127173[] = {s2_56903, Value(e_56908), Value(6.0)}; call(G.hash_29, undefined, t127173, uint32_t(3)); })) - 0.5)))), Value((top2_56910 * 0.55))}), listed({Value((a2_56909 + (6.0 * (num(({ const Value t127174[] = {s2_56903, Value(e_56908), Value(7.0)}; call(G.hash_29, undefined, t127174, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t127171, NM(5), SITE(85721), t127172, uint32_t(1)); }); });
}
} }
(void)({ const Value t127175 = P14_56902; ({ const Value t127176[] = {c2_56905, ({ const Value t127177 = K_56899; ({ const Value t127178[] = {get(get(K_56899, NM(190), SITE(85722)), NM(62), SITE(85723)), Value(0.36)}; invoke(t127177, NM(188), SITE(85724), t127178, uint32_t(2)); }); }), Value(1.0)}; invoke(t127175, NM(205), SITE(85725), t127176, uint32_t(3)); }); });
(void)({ const Value t127179 = P14_56902; ({ const Value t127180[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t127181 = K_56899; ({ const Value t127182[] = {get(get(K_56899, NM(190), SITE(85726)), NM(62), SITE(85727)), Value(0.22)}; invoke(t127181, NM(188), SITE(85728), t127182, uint32_t(2)); }); }), Value(0.9)}; invoke(t127179, NM(205), SITE(85729), t127180, uint32_t(3)); }); });
{ double e_56911 = 0.0;
for (; (e_56911 < 9.0); (e_56911 = (e_56911 + 1.0))) {
(void)({ const Value t127184[] = {K_56899, P14_56902, Value(({ double t127186 = ((-78.0) + (e_56911 * 19.0)); (t127186 + (6.0 * num(({ const Value t127185[] = {s2_56903, Value(e_56911), Value(9.0)}; call(G.hash_29, undefined, t127185, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t127187[] = {s2_56903, Value(e_56911), Value(10.0)}; call(G.hash_29, undefined, t127187, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t127188[] = {s2_56903, Value(e_56911), Value(11.0)}; call(G.hash_29, undefined, t127188, uint32_t(3)); }))))), add(s2_56903, Value((e_56911 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_1728, undefined, t127184, uint32_t(8)); });
} }
if (truthy(({ const Value t127190 = ({ const Value t127189[] = {K_56899}; call(G.day6_1718, undefined, t127189, uint32_t(1)); }); !truthy(t127190) ? t127190 : Value(less(get(P14_56902, NM(191), SITE(85730)), Value(0.55), 1)); }))) {
{ double e_56912 = 0.0;
for (; (e_56912 < 2.0); (e_56912 = (e_56912 + 1.0))) {
{
double b_56913 = ({ double t127193 = (14.0 + (e_56912 * 13.0)); (t127193 + (3.0 * std::sin(({ double t127192 = (num(get(K_56899, NM(94), SITE(85731))) * 0.05); (t127192 + e_56912); })))); }); double a2_56914 = ((-20.0) + (e_56912 * 2.0));
(void)({ const Value t127194 = P14_56902; ({ const Value t127195[] = {listed({listed({listed({Value(a2_56914), Value(b_56913)}), listed({Value((a2_56914 + 0.3)), Value((b_56913 + 1.5))})})}), (truthy(e_56912) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t127194, NM(205), SITE(85732), t127195, uint32_t(3)); }); });
(void)({ const Value t127196 = P14_56902; ({ const Value t127197[] = {listed({listed({listed({Value(a2_56914), Value((b_56913 + 1.4))}), listed({Value((a2_56914 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t127196, NM(205), SITE(85733), t127197, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 60481
Value w9114(const Call& c) { (void)c;     Value a2_56977 = c[0]; Value b_56978 = c[1]; 
return Value(({ Value t127406 = element(b_56978, 1.0); (num(t127406) - num(element(a2_56977, 1.0))); }));
}
// function 60798
Value w9140(const Call& c) { (void)c;     Value a2_57159 = c[0]; 
return listed({listed({a2_57159, Value(0.0)}), listed({a2_57159, Value(12.0)})});
}
// function 60893
Value w9147(const Call& c) { (void)c;     Value v_57208 = c[0]; 
return Value((num(v_57208) * 0.5));
}
// fireview 60987
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value K_57260 = c[0]; Value i_57261 = c[1]; Value T4_57262 = c[2]; 
Value P14_57263 = ({ const Value t128261[] = {K_57260, T4_57262, made(SHAPE(1143), {({ const Value t128262 = K_57260; ({ const Value t128263[] = {Value(0.75), get(T4_57262, NM(191), SITE(86412))}; invoke(t128262, NM(349), SITE(86413), t128263, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128261, uint32_t(3)); });
(void)({ const Value t128264 = P14_57263; ({ const Value t128265[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t128266 = K_57260; ({ const Value t128267[] = {({ const Value t128268 = K_57260; ({ const Value t128269[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_57260, NM(244), SITE(86414)))))}; invoke(t128268, NM(189), SITE(86415), t128269, uint32_t(3)); }); }), Value(0.8)}; invoke(t128266, NM(245), SITE(86416), t128267, uint32_t(2)); }); }), Value(false)}; invoke(t128264, NM(203), SITE(86417), t128265, uint32_t(3)); }); });
{ double e_57264 = 0.0;
for (; (e_57264 < 12.0); (e_57264 = (e_57264 + 1.0))) {
{
double a2_57265 = ((-52.0) + (e_57264 * 9.4)); double b_57266 = (6.0 - (std::fabs(a2_57265) * 0.26));
if ((std::fabs(a2_57265) > 11.0)) {
(void)({ const Value t128271 = P14_57263; ({ const Value t128272[] = {Value(a2_57265), Value((b_57266 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t128273[] = {get(i_57261, NM(72), SITE(86418)), Value(e_57264)}; call(G.hash_29, undefined, t128273, uint32_t(2)); }))))), TX(90), Value(e_57264)}; invoke(t128271, NM(221), SITE(86419), t128272, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t128274 = P14_57263; ({ const Value t128275[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t128274, NM(216), SITE(86420), t128275, uint32_t(5)); }); });
(void)({ const Value t128276 = P14_57263; ({ const Value t128277[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t128276, NM(204), SITE(86421), t128277, uint32_t(5)); }); });
(void)({ const Value t128278 = P14_57263; ({ const Value t128279[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t128278, NM(204), SITE(86422), t128279, uint32_t(5)); }); });
(void)({ const Value t128280 = P14_57263; ({ const Value t128281[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_57261, NM(72), SITE(86423)), made(SHAPE(408), {Value(1.0)})}; invoke(t128280, NM(214), SITE(86424), t128281, uint32_t(10)); }); });
(void)({ const Value t128282 = P14_57263; ({ const Value t128283[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t128284 = P14_57263; ({ const Value t128285[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t128284, NM(209), SITE(86425), t128285, uint32_t(1)); }); })}; invoke(t128282, NM(203), SITE(86426), t128283, uint32_t(2)); }); });
(void)({ const Value t128286 = P14_57263; ({ const Value t128287[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_57263, NM(196), SITE(86427)), Value(0.9)}; invoke(t128286, NM(205), SITE(86428), t128287, uint32_t(3)); }); });
return undefined;
}
// smelter 61321
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value K_57457 = c[0]; Value i_57458 = c[1]; Value T4_57459 = c[2]; 
Value g_57460 = ({ const Value t128819 = K_57457; ({ const Value t128820[] = {Value(0.62), get(T4_57459, NM(191), SITE(86743))}; invoke(t128819, NM(349), SITE(86744), t128820, uint32_t(2)); }); }); Value P14_57461 = ({ const Value t128821[] = {K_57457, T4_57459, made(SHAPE(1148), {g_57460, Value((less(({ const Value t128822 = T4_57459; ({ const Value t128823[] = {Value(1.0)}; invoke(t128822, NM(97), SITE(86745), t128823, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128821, uint32_t(3)); });
(void)({ const Value t128824 = P14_57461; ({ const Value t128825[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t128824, NM(203), SITE(86746), t128825, uint32_t(2)); }); });
(void)({ const Value t128826 = P14_57461; ({ const Value t128827[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t128826, NM(215), SITE(86747), t128827, uint32_t(6)); }); });
for (Walk t128828(listed({Value(104.0), Value(122.0), Value(138.0)})); t128828.next();) { Value b_57462 = t128828.now();
(void)({ const Value t128829 = P14_57461; ({ const Value t128830[] = {listed({listed({listed({Value((45.4 + ((num(b_57462) - 104.0) * 0.02))), b_57462}), listed({Value(55.0), b_57462})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_57461, NM(191), SITE(86748))))))}; invoke(t128829, NM(205), SITE(86749), t128830, uint32_t(3)); }); });
}
(void)({ const Value t128831 = P14_57461; ({ const Value t128832[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128831, NM(217), SITE(86750), t128832, uint32_t(4)); }); });
(void)({ const Value t128833 = P14_57461; ({ const Value t128834[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128833, NM(217), SITE(86751), t128834, uint32_t(4)); }); });
(void)({ const Value t128835 = P14_57461; ({ const Value t128836[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t128835, NM(220), SITE(86752), t128836, uint32_t(7)); }); });
for (Walk t128837(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST_1721}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_1722}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST_1721})})); t128837.next();) { const Value t128838 = listOf(t128837.now()); Value a2_57463 = element(t128838, 0.0); Value w_57464 = element(t128838, 1.0); Value h4_57465 = element(t128838, 2.0); Value q2_57466 = element(t128838, 3.0);
{
(void)({ const Value t128839 = P14_57461; ({ const Value t128840[] = {a2_57463, Value((-10.0)), w_57464, add(h4_57465, Value(10.0)), q2_57466}; invoke(t128839, NM(204), SITE(86753), t128840, uint32_t(5)); }); });
(void)({ const Value t128841 = P14_57461; ({ const Value t128842[] = {listed({listed({Value((num(a2_57463) - 1.0)), h4_57465}), listed({add(a2_57463, Value((num(w_57464) / 2.0))), add(h4_57465, Value((num(w_57464) * 0.16)))}), listed({add(add(a2_57463, w_57464), Value(1.0)), h4_57465})}), ({ const Value t128843 = q2_57466; ({ const Value t128844[] = {Value(function(w9187, "", 1, {}, 2))}; invoke(t128843, NM(41), SITE(86754), t128844, uint32_t(1)); }); })}; invoke(t128841, NM(203), SITE(86755), t128842, uint32_t(2)); }); });
(void)({ const Value t128845 = P14_57461; ({ const Value t128846[] = {add(a2_57463, Value((num(w_57464) * 0.7))), Value(0.0), Value((num(w_57464) * 0.3)), h4_57465, Value(0.14)}; invoke(t128845, NM(211), SITE(86756), t128846, uint32_t(5)); }); });
(void)({ const Value t128847 = P14_57461; ({ const Value t128848[] = {add(a2_57463, Value(2.0)), Value((num(h4_57465) * 0.4)), Value(double(i32((num(w_57464) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_57465) * 0.24)), Value(2.6), Value(2.4), add(get(i_57458, NM(72), SITE(86757)), a2_57463), made(SHAPE(413), {Value(0.9)})}; invoke(t128847, NM(214), SITE(86758), t128848, uint32_t(10)); }); });
}
}
(void)({ const Value t128849 = P14_57461; ({ const Value t128850[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t128849, NM(216), SITE(86759), t128850, uint32_t(5)); }); });
{ double e_57468 = 0.0;
for (; (e_57468 < 7.0); (e_57468 = (e_57468 + 1.0))) {
(void)({ const Value t128852 = P14_57461; ({ const Value t128853[] = {Value(((-34.0) + (e_57468 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t128852, NM(217), SITE(86760), t128853, uint32_t(4)); }); });
} }
(void)({ const Value t128854 = P14_57461; ({ const Value t128855[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t128854, NM(219), SITE(86761), t128855, uint32_t(5)); }); });
return undefined;
}
// h4 61712
Value f9237(double j_57749, Value q2_57741, Box* e_57746) { Globals& G = *now_; 
return ({ const Value t129569[] = {get(q2_57741, NM(78), SITE(87213)), e_57746->v, Value((j_57749 + 60.0))}; call(G.hash_29, undefined, t129569, uint32_t(3)); });
}
// milepin 61794
Value w9247(const Call& c) { (void)c;     Value K_57803 = c[0]; Value q2_57804 = c[1]; Value T4_57805 = c[2]; 
Value P14_57806 = f89(K_57803, T4_57805, undefined);
(void)({ const Value t129698 = P14_57806; ({ const Value t129699[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_57806, NM(196), SITE(87292)), Value(1.2)}; invoke(t129698, NM(205), SITE(87293), t129699, uint32_t(3)); }); });
(void)({ const Value t129700 = P14_57806; ({ const Value t129701[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t129700, NM(204), SITE(87294), t129701, uint32_t(5)); }); });
(void)({ const Value t129702 = P14_57806; ({ const Value t129703[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_57804, NM(78), SITE(87295)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t129702, NM(60), SITE(87296), t129703, uint32_t(5)); }); });
for (Walk t129704(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t129704.next();) { Value a2_57807 = t129704.now();
(void)({ const Value t129705 = P14_57806; ({ const Value t129706[] = {listed({listed({Value((num(a2_57807) - 0.25)), Value(0.0)}), listed({a2_57807, Value(0.8)}), listed({add(a2_57807, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t129705, NM(203), SITE(87297), t129706, uint32_t(2)); }); });
}
return undefined;
}
// canyonwalk 61947
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value K_57893 = c[0]; Value q2_57894 = c[1]; Value T4_57895 = c[2]; 
(void)({ const Value t129918[] = {K_57893, q2_57894, Value(2.0), Value(7.0), made(SHAPE(1512), {TX(60), Value(2.0), TX(6730)})}; call(G.walkers_1757, undefined, t129918, uint32_t(5)); });
return undefined;
}
// species 63904
Value w9442(const Call& c) { (void)c;     Value r_58945 = c[0]; 
return (less(r_58945, Value(0.34), 0) ? listed({TX(6940), Value(4.0), Value(9.0)}) : (less(r_58945, Value(0.84), 0) ? listed({TX(6761), Value(1.0), Value(2.4)}) : listed({TX(6762), Value(0.8), Value(1.8)})));
}
// function 64186
Value w9450(const Call& c) { (void)c;      
return Value(0.0);
}
// lobe 64197
Value w9456(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58972 = c[0]; Value x_58973 = c[1]; Value y_58974 = c[2]; Value rx_58975 = c[3]; Value ry_58976 = c[4]; Value t132634 = c[5]; if (t132634.undef()) t132634 = Value(14.0); Value n3_58977 = t132634; Value t132635 = c[6]; if (t132635.undef()) t132635 = Value(0.16); Value rough_58978 = t132635; 
Value l_58979 = Value(array());
{ double e_58980 = 0.0;
for (; less(Value(e_58980), n3_58977, 0); (e_58980 = (e_58980 + 1.0))) {
{
double a2_58981 = ({ double t132637 = (e_58980 / num(n3_58977)); (t132637 * G.TAU33_1791); }); double k_58982 = ({ double t132641 = (1.0 - num(rough_58978)); (t132641 + ({ double t132640 = ({ double t132639 = (2.0 * num(rough_58978)); (t132639 * num(({ const Value t132638[] = {s2_58972, Value(e_58980), n3_58977}; call(G.hash_29, undefined, t132638, uint32_t(3)); }))); }); (t132640 * (truthy(double(i32(e_58980) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t132642 = l_58979; ({ const Value t132643[] = {listed({add(x_58973, Value(((std::cos(a2_58981) * num(rx_58975)) * k_58982))), Value(Jmax(0.01, num(add(y_58974, Value(((std::sin(a2_58981) * num(ry_58976)) * k_58982))))))})}; invoke(t132642, NM(5), SITE(89116), t132643, uint32_t(1)); }); });
}
} }
return l_58979;
}
// each 64845
Value w9571(const Call& c) { (void)c;     Value j_59452 = c[0]; 
return made(SHAPE(1581), {Value(equal(j_59452, Value(0.0)))});
}
// fruitstall 64954
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K_59559 = c[0]; Value q2_59560 = c[1]; Value T4_59561 = c[2]; 
Value P14_59562 = ({ const Value t133554[] = {K_59559, q2_59560, T4_59561}; call(G.straight2_1836, undefined, t133554, uint32_t(3)); }); Value wood4_59563 = ({ const Value t133555 = T4_59561; ({ const Value t133556[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t133555, NM(134), SITE(89534), t133556, uint32_t(1)); }); }); Value cl_59564 = ({ const Value t133557 = T4_59561; ({ const Value t133558[] = {({ Value t133561 = G.STRONG_1827; element(t133561, double(i32((num(({ const Value t133559 = T4_59561; ({ const Value t133560[] = {Value(2.0)}; invoke(t133559, NM(97), SITE(89535), t133560, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t133557, NM(134), SITE(89536), t133558, uint32_t(1)); }); });
if (less(({ const Value t133562 = T4_59561; ({ const Value t133563[] = {Value(3.0)}; invoke(t133562, NM(97), SITE(89537), t133563, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133564[] = {K_59559, P14_59562, Value(0.0), Value(3.6), Value(2.15), cl_59564}; call(G.shade4_1846, undefined, t133564, uint32_t(6)); });
} else {
(void)({ const Value t133565[] = {K_59559, P14_59562, Value(0.2), cl_59564}; call(G.parasol_1847, undefined, t133565, uint32_t(4)); });
}
(void)({ const Value t133566[] = {K_59559, P14_59562, T4_59561, Value(0.0), Value(3.0), wood4_59563}; call(G.table6_1845, undefined, t133566, uint32_t(6)); });
(void)({ const Value t133567[] = {T4_59561, P14_59562, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_1849, undefined, t133567, uint32_t(6)); });
{ double e_59565 = 0.0;
for (; (e_59565 < 3.0); (e_59565 = (e_59565 + 1.0))) {
{
(void)({ const Value t133569 = P14_59562; ({ const Value t133570[] = {Value(((-1.4) + (e_59565 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t133571 = T4_59561; ({ const Value t133572[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t133571, NM(134), SITE(89538), t133572, uint32_t(1)); }); })}; invoke(t133569, NM(204), SITE(89539), t133570, uint32_t(5)); }); });
(void)({ const Value t133573[] = {T4_59561, P14_59562, Value(((-1.38) + (e_59565 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_1849, undefined, t133573, uint32_t(7)); });
}
} }
(void)({ Value t133574 = add(get(q2_59560, NM(81), SITE(89540)), Value(0.5)); Value t133575 = add(get(q2_59560, NM(74), SITE(89541)), Value(0.6)); Value t133576 = get(q2_59560, NM(78), SITE(89542)); f2462(K_59559, t133574, t133575, t133576, made(SHAPE(532), {((Jmod(num(get(K_59559, NM(94), SITE(89543))), 9.0) < 2.0) ? TX(940) : TX(48))})); });
if (less(({ const Value t133577 = T4_59561; ({ const Value t133578[] = {Value(5.0)}; invoke(t133577, NM(97), SITE(89544), t133578, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t133579 = K_59559; ({ const Value t133580[] = {Value((num(get(q2_59560, NM(81), SITE(89545))) - 2.6)), get(q2_59560, NM(74), SITE(89546)), ({ Obj* t133581 = object(2); copyInto(t133581, ({ const Value t133582 = K_59559; ({ const Value t133583[] = {add(get(q2_59560, NM(78), SITE(89547)), Value(4.0))}; invoke(t133582, NM(323), SITE(89548), t133583, uint32_t(1)); }); })); t133581->put(NM(85), Value(1.0)); Value{t133581}; })}; invoke(t133579, NM(96), SITE(89549), t133580, uint32_t(3)); }); });
}
}
if (less(({ const Value t133584 = T4_59561; ({ const Value t133585[] = {Value(6.0)}; invoke(t133584, NM(97), SITE(89550), t133585, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t133586[] = {K_59559, q2_59560, made(SHAPE(1588), {TX(1270), add(get(q2_59560, NM(81), SITE(89551)), Value(6.4)), Value(5.0), TX(7191)})}; call(G.van_1850, undefined, t133586, uint32_t(3)); });
}
return undefined;
}
// function 65655
Value w9680(const Call& c) { (void)c;   const Value K_60017 = c.fn->held_()[0]; const Value i_60018 = c.fn->held_()[1];   
{ double j_60025 = 0.0;
for (; (j_60025 < 5.0); (j_60025 = (j_60025 + 1.0))) {
(void)({ const Value t135069 = K_60017; ({ const Value t135070[] = {({ Value t135071 = add(get(i_60018, NM(81), SITE(90531)), Value(10.0)); add(t135071, Value((j_60025 * 1.3))); }), Value((num(get(i_60018, NM(74), SITE(90532))) - 1.0)), ({ Obj* t135072 = object(4); copyInto(t135072, ({ const Value t135073 = K_60017; ({ const Value t135074[] = {Value(Jmod(num(({ Value t135075 = get(i_60018, NM(72), SITE(90533)); add(t135075, Value(j_60025)); })), 67.0))}; invoke(t135073, NM(323), SITE(90534), t135074, uint32_t(1)); }); })); t135072->put(NM(102), ({ Value t135076 = listed({TX(7067), TX(7226), TX(7067), TX(7227), TX(694)}); element(t135076, j_60025); })); t135072->put(NM(107), Value(((j_60025 == 2.0) ? 0.7 : 1.0))); t135072->put(NM(85), Value((truthy(double(i32(j_60025) & i32(1.0))) ? (-1.0) : 1.0))); Value{t135072}; })}; invoke(t135069, NM(96), SITE(90535), t135070, uint32_t(3)); }); });
} }
return undefined;
}
// function 65763
Value w9691(const Call& c) { (void)c;   const Value K_60077 = c.fn->held_()[0]; const Value i_60078 = c.fn->held_()[1];   
{ double j_60092 = 0.0;
for (; (j_60092 < 15.0); (j_60092 = (j_60092 + 1.0))) {
{
double u_60093 = ({ double t135300 = (num(get(K_60077, NM(94), SITE(90719))) * 0.05); (t135300 + (j_60092 * 1.3)); }); bool w_60094 = (Jmod(j_60092, 3.0) == 0.0); double X_60095 = (({ double t135301 = (num(get(i_60078, NM(81), SITE(90720))) - 19.0); (t135301 + (j_60092 * 2.6)); }) + (w_60094 ? (2.6 * std::sin(u_60093)) : 0.0));
(void)({ const Value t135302 = K_60077; ({ const Value t135303[] = {Value(X_60095), Value(({ double t135304 = (num(get(i_60078, NM(74), SITE(90721))) - 1.2); (t135304 - (0.4 * Jmod(j_60092, 3.0))); })), ({ Obj* t135305 = object(6); copyInto(t135305, ({ const Value t135306 = K_60077; ({ const Value t135307[] = {Value(Jmod(num(({ Value t135308 = get(i_60078, NM(72), SITE(90722)); add(t135308, Value(j_60092)); })), 97.0))}; invoke(t135306, NM(323), SITE(90723), t135307, uint32_t(1)); }); })); t135305->put(NM(85), Value(((std::cos(u_60093) > 0.0) ? 1.0 : (-1.0)))); t135305->put(NM(79), (w_60094 ? Value(((2.6 * std::sin(u_60093)) / 0.23)) : ({ 0.0; undefined; }))); t135305->put(NM(107), Value(((Jmod(j_60092, 6.0) == 5.0) ? 0.66 : 1.0))); t135305->put(NM(115), Value(((Jmod(j_60092, 4.0) == 1.0) ? 2.0 : 0.0))); t135305->put(NM(116), TX(1834)); Value{t135305}; })}; invoke(t135302, NM(96), SITE(90724), t135303, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 65949
Value w9704(const Call& c) { (void)c;   const double x_60201 = num(c.fn->held_()[0]); const double w_60203 = num(c.fn->held_()[1]); const double h4_60202 = num(c.fn->held_()[2]);  Value u_60204 = c[0]; 
return listed({listed({Value((x_60201 - (w_60203 * 0.84))), Value((h4_60202 * num(u_60204)))}), listed({Value((x_60201 + (w_60203 * 0.74))), Value((h4_60202 * (num(u_60204) - 0.02)))})});
}
// reed 67525
Value w9880(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137475[] = {Value(5.0), G.reed2_1940}; call(G.set6_1924, undefined, t137475, uint32_t(2)); });
}
// function 68191
Value w9891(const Call& c) { (void)c;   const Value G14_60954 = c.fn->held_()[0];  Value g_60959 = c[0]; 
return Value(!equal(g_60959, get(G14_60954, NM(185), SITE(92111))));
}
// function 68548
Value w9914(const Call& c) { (void)c;   Box* j_61206 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_61209 = c[0]; 
return Value(function(w9915, "", 2, {q2_61209, Value(reinterpret_cast<uint64_t>(j_61206), 0)}, 2));
}
// treefern 69888
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62003 = c[0]; 
Value m3_62004 = listed({({ const Value t140703[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_1927, undefined, t140703, uint32_t(6)); })});
{ double i_62006 = 0.0;
for (; (i_62006 < 9.0); (i_62006 = (i_62006 + 1.0))) {
{
Value a2_62007 = ({ Value t140707 = ({ const Value t140705[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_62006 / 8.0))}; call(G.mix_26, undefined, t140705, uint32_t(3)); }); add(t140707, Value((0.12 * (num(({ const Value t140706[] = {s2_62003, Value(i_62006)}; call(G.hash_29, undefined, t140706, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140708 = m3_62004; ({ const Value t140709[] = {({ const Value t140710[] = {Value(0.0), Value(0.72), a2_62007, Value((0.44 + (0.08 * num(({ const Value t140711[] = {s2_62003, Value(i_62006), Value(2.0)}; call(G.hash_29, undefined, t140711, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_62007)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_1931, undefined, t140710, uint32_t(7)); })}; invoke(t140708, NM(5), SITE(94218), t140709, uint32_t(1)); }); });
}
} }
Value g_62005 = ({ const Value t140712[] = {m3_62004}; call(G.many3_1926, undefined, t140712, uint32_t(1)); });
(void)({ const Value t140713 = element(m3_62004, 0.0); set(g_62005, NM(185), t140713, SITE(94219)); t140713; });
return g_62005;
}
// function 70875
Value w10055(const Call& c) { (void)c;     Value __62348 = c[0]; Value e_62349 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_62349) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_62349) * 4.05))), Value(16.4)})});
}
// wonderhouse 72647
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_63416 = c[0]; Value i_63417 = c[1]; Value T4_63418 = c[2]; 
Value P14_63419 = ({ const Value t144793[] = {K_63416, i_63417, T4_63418}; call(G.PT2_2025, undefined, t144793, uint32_t(3)); }); Value w_63420 = ({ const Value t144794 = T4_63418; ({ const Value t144795[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t144794, NM(197), SITE(96586), t144795, uint32_t(1)); }); }); Value g_63421 = ({ const Value t144796 = T4_63418; ({ const Value t144797[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t144796, NM(197), SITE(96587), t144797, uint32_t(1)); }); }); const Value t144798 = T4_63418; needObject(t144798); Value r_63422 = get(t144798, NM(97), SITE(96588));
(void)({ const Value t144799 = P14_63419; ({ const Value t144800[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t144801 = T4_63418; ({ const Value t144802[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t144801, NM(197), SITE(96589), t144802, uint32_t(1)); }); })}; invoke(t144799, NM(204), SITE(96590), t144800, uint32_t(5)); }); });
{ Box* f3_63424 = box(Value(0.0));
for (bool t144803 = false;; t144803 = true) { if (t144803) { f3_63424 = box(f3_63424->v); (f3_63424->v = Value((num(f3_63424->v) + 1.0)));
 } if (!less(f3_63424->v, Value(3.0), 0)) break;
{
(void)({ const Value t144804[] = {K_63416, P14_63419, Value((-14.6)), Value(29.2), Value(((num(f3_63424->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_63422, Value((10.0 + (num(f3_63424->v) * 9.0))), ({ const Value t144805 = T4_63418; ({ const Value t144806[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t144805, NM(197), SITE(96591), t144806, uint32_t(1)); }); }), Value(equal(f3_63424->v, Value(0.0)))}; call(G.wins_2043, undefined, t144804, uint32_t(11)); });
(void)({ const Value t144807 = P14_63419; ({ const Value t144808[] = {Value((-17.4)), Value(((num(f3_63424->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_63420}; invoke(t144807, NM(204), SITE(96592), t144808, uint32_t(5)); }); });
if (truthy(f3_63424->v)) {
(void)({ const Value t144809 = P14_63419; ({ const Value t144810[] = {({ Arr* t144811 = array(2); t144811->push(listed({listed({Value((-17.2)), Value(((num(f3_63424->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_63424->v) * 5.0) + 1.0))})})); spread(t144811, ({ const Value t144812 = global(NM(126), SITE(96593)); ({ const Value t144813[] = {made(SHAPE(9), {Value(30.0)}), Value(function(w10195, "", 2, {Value(reinterpret_cast<uint64_t>(f3_63424), 0)}, 2))}; invoke(t144812, NM(127), SITE(96594), t144813, uint32_t(2)); }); })); Value{t144811}; }), w_63420, Value(0.8)}; invoke(t144809, NM(205), SITE(96595), t144810, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t144814 = P14_63419; ({ const Value t144815[] = {({ const Value t144816 = global(NM(126), SITE(96596)); ({ const Value t144817[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10196, "", 2, {}, 2))}; invoke(t144816, NM(127), SITE(96597), t144817, uint32_t(2)); }); }), w_63420, Value(Jmax(1.3, (0.3 * num(get(T4_63418, NM(191), SITE(96598))))))}; invoke(t144814, NM(205), SITE(96599), t144815, uint32_t(3)); }); });
(void)({ const Value t144818 = P14_63419; ({ const Value t144819[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t144820 = T4_63418; ({ const Value t144821[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t144820, NM(197), SITE(96600), t144821, uint32_t(1)); }); })}; invoke(t144818, NM(203), SITE(96601), t144819, uint32_t(2)); }); });
(void)({ const Value t144822 = P14_63419; ({ const Value t144823[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_63420}; invoke(t144822, NM(204), SITE(96602), t144823, uint32_t(5)); }); });
(void)({ const Value t144824 = P14_63419; ({ const Value t144825[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_63421}; invoke(t144824, NM(204), SITE(96603), t144825, uint32_t(5)); }); });
(void)({ const Value t144826 = P14_63419; ({ const Value t144827[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t144828 = T4_63418; ({ const Value t144829[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t144828, NM(197), SITE(96604), t144829, uint32_t(1)); }); })}; invoke(t144826, NM(207), SITE(96605), t144827, uint32_t(4)); }); });
double h4_63423 = Jmod(num(get(get(K_63416, NM(92), SITE(96606)), NM(93), SITE(96607))), 12.0);
(void)({ const Value t144830 = P14_63419; ({ const Value t144831[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_63423 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_63423 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_63423, 1.0) * G.TAU38_2018)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_63423, 1.0) * G.TAU38_2018)) * 0.9)))})})}), get(T4_63418, NM(195), SITE(96608)), Value(1.0)}; invoke(t144830, NM(205), SITE(96609), t144831, uint32_t(3)); }); });
(void)({ const Value t144832 = P14_63419; ({ const Value t144833[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_63421}; invoke(t144832, NM(203), SITE(96610), t144833, uint32_t(2)); }); });
if (less(get(get(K_63416, NM(190), SITE(96611)), NM(179), SITE(96612)), Value(0.01), 1)) {
(void)({ const Value t144834[] = {K_63416, P14_63419, ({ const Value t144835 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t144836[] = {Value(function(w10197, "", 1, {}, 2))}; invoke(t144835, NM(41), SITE(96613), t144836, uint32_t(1)); }); }), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144834, uint32_t(6)); });
}
return undefined;
}
// species 73744
Value w10285(const Call& c) { (void)c;     Value r_63840 = c[0]; 
return (less(r_63840, Value(0.36), 0) ? listed({TX(7213), Value(7.0), Value(13.0)}) : (less(r_63840, Value(0.6), 0) ? listed({TX(7224), Value(12.0), Value(22.0)}) : (less(r_63840, Value(0.72), 0) ? listed({TX(7355), Value(1.0), Value(2.2)}) : (less(r_63840, Value(0.9), 0) ? listed({TX(77), Value(1.0), Value(2.4)}) : listed({TX(7214), Value(1.2), Value(2.4)})))));
}
// seagrape 75834
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64357 = c[0]; 
Value m3_64358 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_64360 = 0.0;
for (; (i_64360 < 9.0); (i_64360 = (i_64360 + 1.0))) {
{
double u_64361 = (((i_64360 / 8.0) * 2.0) - 1.0);
(void)({ const Value t146844 = m3_64358; ({ const Value t146845[] = {({ const Value t146846[] = {Value(({ double t146847 = (num(s2_64357) * 5.0); (t146847 + i_64360); })), Value((u_64361 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_64361 * u_64361))) * num(({ const Value t146848[] = {s2_64357, Value(i_64360)}; call(G.hash_29, undefined, t146848, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146846, uint32_t(7)); })}; invoke(t146844, NM(5), SITE(97787), t146845, uint32_t(1)); }); });
}
} }
(void)({ const Value t146849 = m3_64358; ({ const Value t146850[] = {({ const Value t146851[] = {s2_64357, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146851, uint32_t(7)); })}; invoke(t146849, NM(5), SITE(97788), t146850, uint32_t(1)); }); });
Value g_64359 = ({ const Value t146852[] = {m3_64358}; call(G.many3_1926, undefined, t146852, uint32_t(1)); });
(void)({ const Value t146853 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_64359, NM(305), t146853, SITE(97789)); t146853; });
return g_64359;
}
// parasail 76472
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64582 = c[0]; Value i_64583 = c[1]; Value T4_64584 = c[2]; 
const Value t147421 = K_64582; needObject(t147421); Value c2_64585 = get(t147421, NM(99), SITE(98107)); Value css11_64586 = get(t147421, NM(188), SITE(98108)); Value L2_64587 = get(t147421, NM(190), SITE(98109)); Value time_64588 = get(t147421, NM(94), SITE(98110)); double a2_64589 = (1.0 - num(({ const Value t147422[] = {get(L2_64587, NM(179), SITE(98111)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t147422, uint32_t(3)); })));
if (((a2_64589 < 0.02) || less(get(get(K_64582, NM(91), SITE(98112)), NM(69), SITE(98113)), Value(0.3), 1))) {
return undefined;
}
double q__64590 = ({ double t147425 = (num(time_64588) * 0.045); (t147425 + (num(({ const Value t147423 = T4_64584; ({ const Value t147424[] = {Value(2.0)}; invoke(t147423, NM(97), SITE(98114), t147424, uint32_t(1)); }); })) * 6.0)); }); double u_64591 = (130.0 * std::sin(q__64590)); double lean5_64592 = std::cos(q__64590); double dir_64593 = ((lean5_64592 < 0.0) ? (-1.0) : 1.0); Value z_64594 = get(i_64583, NM(74), SITE(98115)); double m3_64595 = ({ Value t147426 = get(K_64582, NM(154), SITE(98116)); (num(t147426) / num(add(z_64594, get(K_64582, NM(249), SITE(98117))))); }); Value P14_64596 = ({ const Value t147427[] = {K_64582, ({ const Value t147428 = K_64582; ({ const Value t147429[] = {add(get(i_64583, NM(81), SITE(98118)), Value(u_64591)), z_64594}; invoke(t147428, NM(260), SITE(98119), t147429, uint32_t(2)); }); }), ({ const Value t147430 = K_64582; ({ const Value t147431[] = {Value(0.0), z_64594}; invoke(t147430, NM(261), SITE(98120), t147431, uint32_t(2)); }); }), Value((m3_64595 * 1.4)), get(T4_64584, NM(195), SITE(98121)), Value(dir_64593)}; call(G.pen4_1916, undefined, t147427, uint32_t(6)); });
(void)({ const Value t147432 = c2_64585; invoke(t147432, NM(54), SITE(98122), nullptr, uint32_t(0)); });
(void)({ const double t147433 = a2_64589; set(c2_64585, NM(151), Value(t147433), SITE(98123)); t147433; });
(void)({ const double t147434 = 0.9; set(c2_64585, NM(135), Value(t147434), SITE(98124)); t147434; });
(void)({ const Value t147435[] = {K_64582, P14_64596, Value(0.0), Value(9.0), ({ const Value t147436 = T4_64584; ({ const Value t147437[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t147436, NM(197), SITE(98125), t147437, uint32_t(1)); }); }), made(SHAPE(470), {Value(1.0)})}; call(G.boat2_2140, undefined, t147435, uint32_t(6)); });
(void)({ const Value t147438 = P14_64596; ({ const Value t147439[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t147440[] = {G.WHITE15_2142, Value((0.5 * std::fabs(lean5_64592)))}; call(css11_64586, undefined, t147440, uint32_t(2)); }), Value(false)}; invoke(t147438, NM(203), SITE(98126), t147439, uint32_t(3)); }); });
double x_64597 = ((-26.0) * std::fabs(lean5_64592)); double y_64598 = (22.0 + (1.5 * std::sin((num(time_64588) * 0.5))));
(void)({ const Value t147441 = P14_64596; ({ const Value t147442[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_64597), Value(y_64598)})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value((x_64597 - 4.6)), Value((y_64598 + 7.0))})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value((x_64597 + 4.6)), Value((y_64598 + 7.0))})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value(x_64597), Value((y_64598 + 8.4))})})}), ({ const Value t147443[] = {get(K_64582, NM(195), SITE(98127)), Value(0.5)}; call(css11_64586, undefined, t147443, uint32_t(2)); }), Value(0.7)}; invoke(t147441, NM(205), SITE(98128), t147442, uint32_t(3)); }); });
{ double e_64599 = 0.0;
for (; (e_64599 < 6.0); (e_64599 = (e_64599 + 1.0))) {
{

(void)({ const Value t147445 = P14_64596; ({ const Value t147446[] = {listed({f10484(e_64599, x_64597, y_64598), f10484((e_64599 + 0.5), x_64597, y_64598), f10484((e_64599 + 1.0), x_64597, y_64598), listed({Value((x_64597 + (((e_64599 + 1.0) - 3.0) * 1.5))), Value((y_64598 + 7.4))}), listed({Value((x_64597 + ((e_64599 - 3.0) * 1.5))), Value((y_64598 + 7.4))})}), ({ const Value t147447 = T4_64584; ({ const Value t147448[] = {({ Value t147451 = G.SHADE_2149; element(t147451, ((Jmod(num(({ double t147450 = e_64599; add(Value(t147450), get(i_64583, NM(72), SITE(98130))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t147449 = get(i_64583, NM(72), SITE(98129)); add(t147449, Value((double(i32(e_64599) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t147447, NM(197), SITE(98131), t147448, uint32_t(1)); }); }), Value(false)}; invoke(t147445, NM(203), SITE(98132), t147446, uint32_t(3)); }); });
}
} }
(void)({ const Value t147452 = P14_64596; ({ const Value t147453[] = {Value((x_64597 - 0.3)), Value((y_64598 - 1.4)), Value(0.6), Value(1.4), ({ const Value t147454 = T4_64584; ({ const Value t147455[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t147454, NM(197), SITE(98133), t147455, uint32_t(1)); }); }), Value(false)}; invoke(t147452, NM(204), SITE(98134), t147453, uint32_t(6)); }); });
(void)({ const Value t147456 = c2_64585; invoke(t147456, NM(61), SITE(98135), nullptr, uint32_t(0)); });
return undefined;
}
// tarpon 77408
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65252 = c[0]; Value q2_65253 = c[1]; Value T4_65254 = c[2]; 
double t_65255 = Jmod(num(({ double t149620 = (num(get(K_65252, NM(94), SITE(99443))) * 0.16); add(Value(t149620), ({ const Value t149618 = T4_65254; ({ const Value t149619[] = {Value(1.0)}; invoke(t149618, NM(97), SITE(99444), t149619, uint32_t(1)); }); })); })), 1.0); double u_65256 = (t_65255 / 0.13);
if ((u_65256 > 1.0)) {
return undefined;
}
Value z_65257 = get(q2_65253, NM(74), SITE(99445)); double m3_65258 = ({ Value t149621 = get(K_65252, NM(154), SITE(99446)); (num(t149621) / num(add(z_65257, get(K_65252, NM(249), SITE(99447))))); }); const Value t149622 = K_65252; needObject(t149622); Value c2_65259 = get(t149622, NM(99), SITE(99448)); Value x_65260 = ({ const Value t149623 = K_65252; ({ const Value t149624[] = {add(get(q2_65253, NM(81), SITE(99449)), Value((u_65256 * 2.0))), z_65257}; invoke(t149623, NM(260), SITE(99450), t149624, uint32_t(2)); }); }); Value y_65261 = ({ const Value t149625 = K_65252; ({ const Value t149626[] = {Value(0.0), z_65257}; invoke(t149625, NM(261), SITE(99451), t149626, uint32_t(2)); }); });
(void)({ const Value t149627 = c2_65259; invoke(t149627, NM(54), SITE(99452), nullptr, uint32_t(0)); });
(void)({ const Value t149628 = c2_65259; invoke(t149628, NM(132), SITE(99453), nullptr, uint32_t(0)); });
(void)({ const Value t149629 = c2_65259; ({ const Value t149630[] = {Value((num(x_65260) - 60.0)), Value((num(y_65261) - 90.0)), Value(120.0), Value(90.0)}; invoke(t149629, NM(227), SITE(99454), t149630, uint32_t(4)); }); });
(void)({ const Value t149631 = c2_65259; invoke(t149631, NM(254), SITE(99455), nullptr, uint32_t(0)); });
(void)({ const Value t149632 = c2_65259; ({ const Value t149633[] = {x_65260, Value((num(y_65261) - (((std::sin((M_PI * u_65256)) * 1.7) - 0.3) * m3_65258)))}; invoke(t149632, NM(153), SITE(99456), t149633, uint32_t(2)); }); });
(void)({ const Value t149634 = c2_65259; ({ const Value t149635[] = {Value(((-1.1) * std::cos((M_PI * u_65256))))}; invoke(t149634, NM(526), SITE(99457), t149635, uint32_t(1)); }); });
Value P14_65262 = ({ const Value t149636[] = {K_65252, Value(0.0), Value(0.0), Value(m3_65258), get(T4_65254, NM(196), SITE(99458))}; call(G.pen4_1916, undefined, t149636, uint32_t(5)); });
(void)({ const Value t149637 = P14_65262; ({ const Value t149638[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t149639 = T4_65254; ({ const Value t149640[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t149639, NM(134), SITE(99459), t149640, uint32_t(1)); }); })}; invoke(t149637, NM(456), SITE(99460), t149638, uint32_t(2)); }); });
(void)({ const Value t149641 = c2_65259; invoke(t149641, NM(61), SITE(99461), nullptr, uint32_t(0)); });
(void)({ Value t149645 = get(K_65252, NM(99), SITE(99465)); ({ const Value t149644 = ({ const Value t149642 = K_65252; ({ const Value t149643[] = {G.WHITE15_2142, Value((0.5 * num(get(get(K_65252, NM(190), SITE(99462)), NM(223), SITE(99463)))))}; invoke(t149642, NM(188), SITE(99464), t149643, uint32_t(2)); }); }); set(t149645, NM(49), t149644, SITE(99466)); t149644; }); });
(void)({ const Value t149646 = get(K_65252, NM(99), SITE(99467)); ({ const Value t149647[] = {Value((num(x_65260) - m3_65258)), Value((num(y_65261) - 1.0)), Value((2.0 * m3_65258)), Value(1.4)}; invoke(t149646, NM(235), SITE(99468), t149647, uint32_t(4)); }); });
return undefined;
}
// bayway 78160
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value X_65634 = c[0]; Value z_65635 = c[1]; Value base9_65636 = c[2]; Value k_65637 = c[3]; Value sd_65638 = c[4]; Value w_65639 = c[5]; Value land_65640 = c[6]; 
Value d_65641 = ({ const Value t150714 = land_65640; ({ const Value t150715[] = {X_65634, z_65635}; invoke(t150714, NM(270), SITE(100200), t150715, uint32_t(2)); }); }); Value n3_65642 = ({ const Value t150716[] = {sd_65638, k_65637, X_65634, z_65635}; call(G.roll3_2228, undefined, t150716, uint32_t(4)); });
(void)({ const Value t150717 = land_65640; ({ const Value t150718[] = {X_65634, Value(1000000000.0), Value(0.0)}; invoke(t150717, NM(311), SITE(100201), t150718, uint32_t(3)); }); });
Value end_65643 = ({ const Value t150719[] = {land_65640, X_65634, Value((46.0 + (34.0 * num(({ const Value t150720[] = {({ const Value t150721[] = {sd_65638, Value(1621.0), Value((num(X_65634) / 520.0))}; call(G.noise_30, undefined, t150721, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t150720, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2230, undefined, t150719, uint32_t(4)); });
if (less(z_65635, add(end_65643, Value(14.0)), 0)) {
{
Value h4_65644 = ({ const Value t150722[] = {({ Value t150725 = ({ const Value t150723[] = {Value((num(base9_65636) - 0.5)), Value(Jmax(1.3, (num(base9_65636) - 3.2))), ({ const Value t150724[] = {z_65635, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150724, uint32_t(3)); })}; call(G.mix_26, undefined, t150723, uint32_t(3)); }); add(t150725, Value((0.12 * num(n3_65642)))); }), Value((-5.0)), ({ const Value t150726[] = {z_65635, Value((num(end_65643) - 4.0)), add(end_65643, Value(14.0))}; call(G.ease_28, undefined, t150726, uint32_t(3)); })}; call(G.mix_26, undefined, t150722, uint32_t(3)); });
return (less(d_65641, Value(0.0), 1) ? Value(Jmin(num(h4_65644), (num(base9_65636) - num(d_65641)))) : h4_65644);
}
}
return Value(((less(z_65635, Value(1500.0), 1) && less(({ const Value t150727[] = {sd_65638, add(k_65637, Value(200.0)), Value((num(X_65634) / ((num(z_65635) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t150727, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_65635))) : (-8.0)));
}
// function 81218
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value e_66999 = c[0]; 
return ({ const Value t154670 = ({ const Value t154669[] = {e_66999}; call(G.day15_2292, undefined, t154669, uint32_t(1)); }); !truthy(t154670) ? t154670 : Value(less(get(get(e_66999, NM(91), SITE(102326)), NM(69), SITE(102327)), Value(0.3), 0)); });
}
// css3 82430
Value w10999(const Call& c) { (void)c;     Value q2_67517 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_67517, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67517, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67517, 2.0))) | i32(0.0))), TX(74)});
}
// football 82999
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67855 = c[0]; 
(void)({ const Value t156397 = E2_67855; ({ const Value t156398[] = {TX(7722), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t156397, NM(421), SITE(103274), t156398, uint32_t(5)); }); });
(void)({ Value t156402 = get(get(E2_67855, NM(956), SITE(103276)), NM(99), SITE(103277)); ({ const Value t156401 = ({ const Value t156399 = E2_67855; ({ const Value t156400[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t156399, NM(199), SITE(103275), t156400, uint32_t(1)); }); }); set(t156402, NM(131), t156401, SITE(103278)); t156401; }); });
if (less(get(E2_67855, NM(891), SITE(103279)), Value(0.25), 0)) {
return undefined;
}
double t_67856 = (num(get(E2_67855, NM(93), SITE(103280))) * 0.5); double bx2_67857 = ((6.0 * std::sin((t_67856 * 0.9))) + (1.5 * std::sin((t_67856 * 2.3)))); Value b_67858 = ({ const Value t156403[] = {get(E2_67855, NM(93), SITE(103281)), Value(1.7)}; call(G.flight2_2399, undefined, t156403, uint32_t(2)); });
{ double k_67859 = 0.0;
for (; (k_67859 < 7.0); (k_67859 = (k_67859 + 1.0))) {
{
double T4_67860 = ((t_67856 - 0.25) - (0.13 * k_67859)); Value x_67861 = ((k_67859 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_67856)))) : ({ const Value t156405[] = {Value(({ double t156406 = (((6.0 * std::sin((T4_67860 * 0.9))) + (1.5 * std::sin((T4_67860 * 2.3)))) * (0.6 + (0.1 * k_67859))); (t156406 + ((k_67859 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp_25, undefined, t156405, uint32_t(3)); })); double v_67862 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_67860 * 0.9))) + (1.7 * std::cos((T4_67860 * 2.3)))); bool go4_67863 = ((std::fabs(v_67862) > 0.5) && (k_67859 < 6.0));
(void)({ const Value t156407 = E2_67855; ({ const Value t156408[] = {Value((1.0 + k_67859)), x_67861, made(SHAPE(1705), {Value(go4_67863), (go4_67863 ? Value(({ double t156409 = (num(get(E2_67855, NM(93), SITE(103282))) * 5.0); (t156409 + k_67859); })) : ({ 0.0; undefined; })), (go4_67863 ? ({ 0.0; undefined; }) : TX(47)), Value(((k_67859 == 6.0) ? (-1.0) : ((v_67862 > 0.0) ? 1.0 : (-1.0)))), ((k_67859 == 6.0) ? TX(7723) : (truthy(double(i32(k_67859) & i32(1.0))) ? TX(6035) : TX(1988))), (truthy(double(i32(k_67859) & i32(1.0))) ? TX(1987) : TX(7067)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_67859, 3.0) - 1.0) * 1.0))}; invoke(t156407, NM(877), SITE(103283), t156408, uint32_t(5)); }); });
}
} }
(void)({ const Value t156410[] = {E2_67855, Value(bx2_67857), Value((0.12 + (num(get(b_67858, NM(155), SITE(103284))) * 0.5))), G.WHITE17_2377, Value(0.12)}; call(G.ball2_2402, undefined, t156410, uint32_t(5)); });
return undefined;
}
// function 84486
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68089 = c[0]; Value w_68090 = c[1]; Value h4_68091 = c[2]; Value sd_68092 = c[3]; 
Value c2_68093 = get(B8_68089, NM(99), SITE(103598));
(void)({ const Value t156837 = c2_68093; invoke(t156837, NM(54), SITE(103599), nullptr, uint32_t(0)); });
(void)({ const Value t156838 = c2_68093; ({ const Value t156839[] = {Value(1.0), Value((-1.0))}; invoke(t156838, NM(128), SITE(103600), t156839, uint32_t(2)); }); });
(void)({ const Value t156840 = G.TOWER2_2374; ({ const Value t156841[] = {B8_68089, w_68090, h4_68091, sd_68092}; invoke(t156840, NM(1583), SITE(103601), t156841, uint32_t(4)); }); });
(void)({ const Value t156842 = c2_68093; invoke(t156842, NM(61), SITE(103602), nullptr, uint32_t(0)); });
return undefined;
}
// F 86048
Value w11210(const Call& c) { (void)c;     Value h4_68311 = c[0]; Value t157323 = c[1]; if (t157323.undef()) t157323 = Value(700.0); Value w2_68312 = t157323; 
return glue({w2_68312, TX(183), h4_68311, TX(4649)});
}
// begin2 87063
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_68793 = c[0]; Value i_68794 = c[1]; Value T4_68795 = c[2]; 
(void)({ const double t158768 = 0.9; set(get(K_68793, NM(99), SITE(104692)), NM(135), Value(t158768), SITE(104693)); t158768; });
return ({ const Value t158769[] = {K_68793, get(T4_68795, NM(76), SITE(104694)), add(get(T4_68795, NM(33), SITE(104695)), Value(1.0)), get(T4_68795, NM(191), SITE(104696)), get(T4_68795, NM(195), SITE(104697))}; call(G.pen4_1916, undefined, t158769, uint32_t(5)); });
}
// bigdig 87574
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_68949 = c[0]; Value i_68950 = c[1]; Value T4_68951 = c[2]; 
Value P14_68952 = ({ const Value t159198[] = {K_68949, i_68950, T4_68951}; call(G.begin2_2574, undefined, t159198, uint32_t(3)); }); Value mat5_68953 = ({ const Value t159199[] = {K_68949, T4_68951}; call(G.matOf_2591, undefined, t159199, uint32_t(2)); }); const Value t159200 = K_68949; needObject(t159200); Value c2_68954 = get(t159200, NM(99), SITE(104964)); Value time_68955 = get(t159200, NM(94), SITE(104965)); Value body3_68956 = ({ const Value t159201[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_68953, undefined, t159201, uint32_t(1)); });
(void)({ const Value t159202 = P14_68952; ({ const Value t159203[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t159204[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_68953, undefined, t159204, uint32_t(1)); })}; invoke(t159202, NM(456), SITE(104966), t159203, uint32_t(2)); }); });
(void)({ const Value t159205 = P14_68952; ({ const Value t159206[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t159205, NM(205), SITE(104967), t159206, uint32_t(3)); }); });
(void)({ const Value t159207 = P14_68952; ({ const Value t159208[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t159207, NM(205), SITE(104968), t159208, uint32_t(3)); }); });
(void)({ const Value t159209 = P14_68952; ({ const Value t159210[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_68956}; invoke(t159209, NM(203), SITE(104969), t159210, uint32_t(2)); }); });
(void)({ const Value t159211 = P14_68952; ({ const Value t159212[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t159213[] = {K_68949, Value(0.4)}; call(G.pane3_1915, undefined, t159213, uint32_t(2)); })}; invoke(t159211, NM(204), SITE(104970), t159212, uint32_t(5)); }); });
(void)({ const Value t159214 = P14_68952; ({ const Value t159215[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t159216[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_68953, undefined, t159216, uint32_t(1)); })}; invoke(t159214, NM(204), SITE(104971), t159215, uint32_t(5)); }); });
{ double e_68961 = 0.0;
for (; (e_68961 < 6.0); (e_68961 = (e_68961 + 1.0))) {
(void)({ const Value t159218 = P14_68952; ({ const Value t159219[] = {Value((1.0 + (e_68961 * 5.2))), Value(2.4), Value(1.8), ({ const Value t159220[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_68953, undefined, t159220, uint32_t(1)); }), Value(true)}; invoke(t159218, NM(207), SITE(104972), t159219, uint32_t(5)); }); });
} }
(void)({ const Value t159221 = P14_68952; ({ const Value t159222[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_68956}; invoke(t159221, NM(203), SITE(104973), t159222, uint32_t(2)); }); });
double cx_68957 = 48.0; double cy_68958 = 14.0; double R3_68959 = 10.0;
(void)({ const Value t159223 = P14_68952; ({ const Value t159224[] = {Value(cx_68957), Value(cy_68958), Value(R3_68959), null, Value(true)}; invoke(t159223, NM(207), SITE(104974), t159224, uint32_t(5)); }); });
(void)({ const Value t159225 = P14_68952; ({ const Value t159226[] = {Value(cx_68957), Value(cy_68958), Value((R3_68959 * 0.72)), null, Value(true)}; invoke(t159225, NM(207), SITE(104975), t159226, uint32_t(5)); }); });
double a0_68960 = (num(time_68955) * 0.22);
(void)({ const Value t159227 = P14_68952; ({ const Value t159228[] = {({ const Value t159229 = global(NM(126), SITE(104976)); ({ const Value t159230[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11322, "", 2, {Value(a0_68960), Value(cx_68957), Value(cy_68958), Value(R3_68959)}, 2))}; invoke(t159229, NM(127), SITE(104977), t159230, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t159227, NM(205), SITE(104978), t159228, uint32_t(3)); }); });
(void)({ const Value t159231 = body3_68956; set(c2_68954, NM(49), t159231, SITE(104979)); t159231; });
{ double e_68965 = 0.0;
for (; (e_68965 < 12.0); (e_68965 = (e_68965 + 1.0))) {
{
double a2_68966 = (a0_68960 + (({ double t159233 = e_68965; (t159233 * G.TAU49_2562); }) / 12.0)); Value x_68967 = ({ const Value t159234 = P14_68952; ({ const Value t159235[] = {Value((cx_68957 + ((std::cos(a2_68966) * R3_68959) * 1.06)))}; invoke(t159234, NM(76), SITE(104980), t159235, uint32_t(1)); }); }); Value y_68968 = ({ const Value t159236 = P14_68952; ({ const Value t159237[] = {Value((cy_68958 + ((std::sin(a2_68966) * R3_68959) * 1.06)))}; invoke(t159236, NM(198), SITE(104981), t159237, uint32_t(1)); }); });
(void)({ const Value t159238 = c2_68954; ({ const Value t159239[] = {Value((num(x_68967) - (1.1 * num(get(P14_68952, NM(191), SITE(104982)))))), Value((num(y_68968) - (1.1 * num(get(P14_68952, NM(191), SITE(104983)))))), Value((2.2 * num(get(P14_68952, NM(191), SITE(104984))))), Value((2.2 * num(get(P14_68952, NM(191), SITE(104985)))))}; invoke(t159238, NM(235), SITE(104986), t159239, uint32_t(4)); }); });
}
} }
(void)({ const Value t159240[] = {K_68949, P14_68952, Value(16.0), Value(35.0)}; call(G.blinker_2592, undefined, t159240, uint32_t(4)); });
(void)({ const Value t159241 = P14_68952; ({ const Value t159242[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t159243[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_68953, undefined, t159243, uint32_t(1)); })}; invoke(t159241, NM(456), SITE(104987), t159242, uint32_t(2)); }); });
return undefined;
}
// function 88415
Value w11411(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69370 = c.fn->held_()[0]; const Value a2_69371 = c.fn->held_()[1]; const Value b_69372 = c.fn->held_()[2]; const Value w_69373 = c.fn->held_()[3]; const Value h4_69374 = c.fn->held_()[4]; const Value K_69369 = c.fn->held_()[5]; const Value q2_69376 = c.fn->held_()[6]; const Value on13_69379 = c.fn->held_()[7]; const Value o_69377 = c.fn->held_()[8];   
return ({ const Value t160112 = P14_69370; ({ const Value t160113[] = {a2_69371, b_69372, w_69373, h4_69374, ({ const Value t160114[] = {K_69369, q2_69376, on13_69379}; call(G.lit4_2641, undefined, t160114, uint32_t(3)); }), ({ const Value t160115 = get(o_69377, NM(195), SITE(105492)); !t160115.none() ? t160115 : Value(less(get(P14_69370, NM(191), SITE(105493)), Value(6.0), 1)); })}; invoke(t160112, NM(204), SITE(105494), t160113, uint32_t(6)); }); });
}
// nightTex 89255
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value K_69829 = c[0]; Value px3_69830 = c[1]; Value a2_69831 = c[2]; Value b_69832 = c[3]; Value d_69833 = c[4]; 
double key7_69834 = ({ Value t160883 = add(Value(({ double t160882 = ({ double t160881 = (num(px3_69830) * 1000.0); (t160881 + (num(a2_69831) * 100.0)); }); (t160882 + (num(b_69832) * 10.0)); })), d_69833); (num(t160883) * (equal(get(get(K_69829, NM(99), SITE(105863)), NM(278), SITE(105864)), Value(true)) ? (-1.0) : 1.0)); });
Value t_69835 = ({ const Value t160884 = G.NIGHT_2706; ({ const Value t160885[] = {Value(key7_69834)}; invoke(t160884, NM(147), SITE(105865), t160885, uint32_t(1)); }); });
if (({ Value t160886 = t_69835; !equal(t160886, ({ 0.0; undefined; })); })) {
return t_69835;
}
Value o_69836 = ({ const Value t160887[] = {Value((16.0 * num(px3_69830))), Value((32.0 * num(px3_69830)))}; call(G.can2_2703, undefined, t160887, uint32_t(2)); }); Value g_69837 = ({ Value t160889; t160889 = ({ const Value t160890 = o_69836; if (t160890.none()) goto L160888; const Value t160891 = get(t160890, NM(592), SITE(105866)); if (t160891.none()) goto L160888; ({ const Value t160892[] = {TX(304)}; call(t160891, t160890, t160892, uint32_t(1)); }); }); L160888: t160889; });
if ((!truthy(g_69837) || !truthy(get(get(K_69829, NM(99), SITE(105867)), NM(2741), SITE(105868))))) {
return null;
}

{ double e_69842 = 0.0;
for (; (e_69842 < 32.0); (e_69842 = (e_69842 + 1.0))) {
{ double k_69843 = 0.0;
for (; (k_69843 < 16.0); (k_69843 = (k_69843 + 1.0))) {
{
Value v_69844 = ({ double t160895 = e_69842; f11481(t160895, k_69843, 1.0); }); Value al_69845 = (less(v_69844, Value(0.3), 0) ? a2_69831 : (less(v_69844, Value(0.62), 0) ? b_69832 : (less(v_69844, Value(0.74), 0) ? d_69833 : Value(0.0)))); Value u_69846 = ({ double t160896 = e_69842; f11481(t160896, k_69843, 3.0); }); Value col_69847 = (less(v_69844, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_69846)))), Value(110.0)}) : (less(u_69846, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_69846, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_69848 = ((less(v_69844, Value(0.3), 3) && less(v_69844, Value(0.62), 0)) && less(f11481(e_69842, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t160900 = (truthy(al_69845) ? glue({TX(73), ({ const Value t160897 = col_69847; ({ const Value t160898[] = {Value(function(w11482, "", 1, {}, 2))}; invoke(t160897, NM(41), SITE(105869), t160898, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t160899 = e_69842; f11481(t160899, k_69843, 4.0); })))) * num(al_69845)) / 6.0)), TX(74)}) : TX(7791)); set(g_69837, NM(49), t160900, SITE(105870)); t160900; });
(void)({ const Value t160901 = g_69837; ({ const Value t160902[] = {Value(({ double t160903 = (k_69843 * num(px3_69830)); (t160903 + (row7_69848 ? 0.0 : (num(px3_69830) * 0.14))); })), Value(({ double t160904 = (e_69842 * num(px3_69830)); (t160904 + (num(px3_69830) * 0.24)); })), (row7_69848 ? px3_69830 : Value((num(px3_69830) * 0.72))), Value((num(px3_69830) * 0.56))}; invoke(t160901, NM(235), SITE(105871), t160902, uint32_t(4)); }); });
}
} }
} }
(void)(t_69835 = ({ const Value t160905 = get(K_69829, NM(99), SITE(105872)); ({ const Value t160906[] = {o_69836, TX(6451)}; invoke(t160905, NM(2741), SITE(105873), t160906, uint32_t(2)); }); }));
(void)({ const Value t160907 = G.NIGHT_2706; ({ const Value t160908[] = {Value(key7_69834), t_69835}; invoke(t160907, NM(150), SITE(105874), t160908, uint32_t(2)); }); });
if (less(get(G.NIGHT_2706, NM(148), SITE(105875)), Value(70.0), 1)) {
(void)({ const Value t160909 = G.NIGHT_2706; ({ const Value t160910[] = {get(({ const Value t160912 = ({ const Value t160911 = G.NIGHT_2706; invoke(t160911, NM(415), SITE(105876), nullptr, uint32_t(0)); }); invoke(t160912, NM(469), SITE(105877), nullptr, uint32_t(0)); }), NM(470), SITE(105878))}; invoke(t160909, NM(471), SITE(105879), t160910, uint32_t(1)); }); });
}
return t_69835;
}
// nightly 89272
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value K_69850 = c[0]; Value x_69851 = c[1]; Value y_69852 = c[2]; Value w_69853 = c[3]; Value h4_69854 = c[4]; Value cw_69855 = c[5]; Value ch2_69856 = c[6]; Value seed2_69857 = c[7]; Value t160914 = c[8]; if (t160914.undef()) t160914 = Value(1.0); Value al_69858 = t160914; 
double n3_69859 = (num(({ const Value t160915[] = {K_69850}; call(G.eve3_2639, undefined, t160915, uint32_t(1)); })) * num(al_69858));
if ((((n3_69859 < 0.03) || less(w_69853, Value(1.0), 0)) || less(h4_69854, Value(1.0), 0))) {
return undefined;
}
double u_69860 = ((double(i32((num(({ const Value t160916[] = {seed2_69857, Value(71.0)}; call(G.hash_29, undefined, t160916, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_69861 = ((double(i32((num(({ const Value t160917[] = {seed2_69857, Value(72.0)}; call(G.hash_29, undefined, t160917, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_69864 = (num(cw_69855) * 2.2); double px3_69865 = ((want_69864 > 10.0) ? 14.0 : ((want_69864 > 5.0) ? 7.0 : 4.0)); Value t_69866 = ({ const Value t160918[] = {K_69850, Value(px3_69865), Value(f11485(({ double t160920 = (0.45 * num(({ const Value t160919[] = {K_69850}; call(G.eve3_2639, undefined, t160919, uint32_t(1)); }))); Jmax(t160920, num(f11484(u_69860, 0.75, K_69850))); }))), Value(f11485((num(f11484(v_69861, 0.35, K_69850)) * 0.95))), Value(((u_69860 < 0.5) ? f11485((num(f11484(v_69861, 0.55, K_69850)) * 0.8)) : 0.0))}; call(G.nightTex_2707, undefined, t160918, uint32_t(5)); });
if (!truthy(t_69866)) {
return undefined;
}
const Value t160921 = K_69850; needObject(t160921); Value c2_69867 = get(t160921, NM(99), SITE(105880)); double sx_69868 = (num(cw_69855) / px3_69865); double sy_69869 = (num(ch2_69856) / px3_69865); double ox_69870 = (num(({ const Value t160922[] = {Value((num(seed2_69857) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160922, uint32_t(2)); })) * px3_69865); double oy_69871 = (num(({ const Value t160923[] = {Value((num(seed2_69857) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160923, uint32_t(2)); })) * px3_69865);
(void)({ const Value t160924 = c2_69867; invoke(t160924, NM(54), SITE(105881), nullptr, uint32_t(0)); });
(void)({ const Value t160925 = c2_69867; const Value t160927 = get(t160925, NM(151), SITE(105882)); const double t160928 = (num(t160927) * n3_69859); set(t160925, NM(151), Value(t160928), SITE(105883)); t160928; });
(void)({ const Value t160929 = c2_69867; ({ const Value t160930[] = {x_69851, y_69852}; invoke(t160929, NM(153), SITE(105884), t160930, uint32_t(2)); }); });
(void)({ const Value t160931 = c2_69867; ({ const Value t160932[] = {Value(sx_69868), Value(sy_69869)}; invoke(t160931, NM(128), SITE(105885), t160932, uint32_t(2)); }); });
(void)({ const Value t160933 = c2_69867; ({ const Value t160934[] = {Value((-ox_69870)), Value((-oy_69871))}; invoke(t160933, NM(153), SITE(105886), t160934, uint32_t(2)); }); });
(void)({ const Value t160935 = t_69866; set(c2_69867, NM(49), t160935, SITE(105887)); t160935; });
(void)({ const Value t160936 = c2_69867; ({ const Value t160937[] = {Value(ox_69870), Value(oy_69871), Value((num(w_69853) / sx_69868)), Value((num(h4_69854) / sy_69869))}; invoke(t160936, NM(235), SITE(105888), t160937, uint32_t(4)); }); });
(void)({ const Value t160938 = c2_69867; invoke(t160938, NM(61), SITE(105889), nullptr, uint32_t(0)); });
return undefined;
}
// seatorii 91878
Value w11584(const Call& c) { Globals& G = *now_; (void)c;     Value K_70519 = c[0]; Value i_70520 = c[1]; Value T4_70521 = c[2]; 
Value P14_70522 = ({ const Value t162489[] = {K_70519, get(T4_70521, NM(76), SITE(106648)), ({ const Value t162490 = K_70519; ({ const Value t162491[] = {Value(0.0), get(i_70520, NM(74), SITE(106649))}; invoke(t162490, NM(261), SITE(106650), t162491, uint32_t(2)); }); }), get(T4_70521, NM(191), SITE(106651)), get(T4_70521, NM(195), SITE(106652))}; call(G.pen5_2630, undefined, t162489, uint32_t(5)); });
for (Walk t162492(listed({Value((-1.0)), Value(1.0)})); t162492.next();) { Value d_70523 = t162492.now();
(void)({ const Value t162493 = P14_70522; ({ const Value t162494[] = {listed({listed({listed({Value((num(d_70523) * 7.0)), Value(0.0)}), listed({Value((num(d_70523) * 6.1)), Value(6.0)})})}), ({ const Value t162495 = T4_70521; ({ const Value t162496[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t162495, NM(197), SITE(106653), t162496, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_70522, NM(191), SITE(106654))))))}; invoke(t162493, NM(205), SITE(106655), t162494, uint32_t(3)); }); });
}
(void)({ const Value t162497[] = {K_70519, P14_70522, Value(0.0), Value(16.0), G.VERM_2624, made(SHAPE(1764), {null, Value(1.0)})}; call(G.torii_2650, undefined, t162497, uint32_t(6)); });
(void)({ const Value t162498[] = {K_70519, P14_70522, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162498, uint32_t(4)); });
if (less(({ const Value t162499[] = {K_70519}; call(G.eve3_2639, undefined, t162499, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162500[] = {K_70519, P14_70522, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t162500, uint32_t(8)); });
}
return undefined;
}
// garden 92024
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value K_70615 = c[0]; Value i_70616 = c[1]; Value T4_70617 = c[2]; 
Value P14_70618 = ({ const Value t162828[] = {K_70615, T4_70617}; call(G.at6_2743, undefined, t162828, uint32_t(2)); }); Value f3_70619 = ({ const Value t162829[] = {K_70615}; call(G.near6_1913, undefined, t162829, uint32_t(1)); }); Value s2_70620 = get(i_70616, NM(72), SITE(106843));
(void)({ const Value t162830 = P14_70618; ({ const Value t162831[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t162832 = K_70615; ({ const Value t162833[] = {({ const Value t162834 = K_70615; ({ const Value t162835[] = {get(get(K_70615, NM(190), SITE(106844)), NM(238), SITE(106845)), ({ const Value t162836 = get(K_70615, NM(190), SITE(106846)); ({ const Value t162837[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t162836, NM(229), SITE(106847), t162837, uint32_t(1)); }); }), Value(0.45)}; invoke(t162834, NM(189), SITE(106848), t162835, uint32_t(3)); }); })}; invoke(t162832, NM(188), SITE(106849), t162833, uint32_t(1)); }); }), Value(false)}; invoke(t162830, NM(203), SITE(106850), t162831, uint32_t(3)); }); });
(void)({ const Value t162838 = P14_70618; ({ const Value t162839[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t162840 = K_70615; ({ const Value t162841[] = {({ const Value t162842 = K_70615; ({ const Value t162843[] = {get(get(K_70615, NM(190), SITE(106851)), NM(238), SITE(106852)), G.WHITE23_2619, Value(0.4)}; invoke(t162842, NM(189), SITE(106853), t162843, uint32_t(3)); }); }), Value(0.6)}; invoke(t162840, NM(188), SITE(106854), t162841, uint32_t(2)); }); }), Value(1.0)}; invoke(t162838, NM(205), SITE(106855), t162839, uint32_t(3)); }); });
(void)({ const Value t162844[] = {K_70615, P14_70618, listed({listed({Value((-17.0)), Value(7.0), TX(2111)}), listed({Value(15.0), Value(8.0), TX(2150)}), listed({Value((-11.0)), Value(5.0), TX(2150)}), listed({Value(19.0), Value(6.0), TX(2111)})}), s2_70620}; call(G.trees_2748, undefined, t162844, uint32_t(4)); });
(void)({ const Value t162845 = P14_70618; ({ const Value t162846[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t162847[] = {G.VERM_2624}; call(f3_70619, undefined, t162847, uint32_t(1)); })}; invoke(t162845, NM(456), SITE(106856), t162846, uint32_t(2)); }); });
(void)({ const Value t162848 = P14_70618; ({ const Value t162849[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t162850[] = {G.VERM_2624}; call(f3_70619, undefined, t162850, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_70618, NM(191), SITE(106857))))))}; invoke(t162848, NM(205), SITE(106858), t162849, uint32_t(3)); }); });
(void)({ const Value t162851[] = {K_70615, P14_70618, Value(9.6), Value(2.0)}; call(G.lantern_2737, undefined, t162851, uint32_t(4)); });
for (Walk t162852(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t162852.next();) { const Value t162853 = listOf(t162852.now()); Value a2_70621 = element(t162853, 0.0); Value r_70622 = element(t162853, 1.0);
(void)({ const Value t162854 = P14_70618; ({ const Value t162855[] = {({ const Value t162856[] = {add(s2_70620, a2_70621), a2_70621, Value(0.2), Value((num(r_70622) * 1.3)), r_70622, Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t162856, uint32_t(7)); }), ({ const Value t162857[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_70619, undefined, t162857, uint32_t(1)); })}; invoke(t162854, NM(203), SITE(106859), t162855, uint32_t(2)); }); });
}
{ double e_70623 = 0.0;
for (; (e_70623 < 7.0); (e_70623 = (e_70623 + 1.0))) {
(void)({ const Value t162859 = P14_70618; ({ const Value t162860[] = {({ const Value t162861[] = {add(s2_70620, Value((e_70623 * 5.0))), Value(((-18.0) + (e_70623 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_1930, undefined, t162861, uint32_t(7)); }), ({ const Value t162862[] = {(less(({ const Value t162863 = G.WHEN_2632; ({ const Value t162864[] = {Value((num(({ const Value t162865[] = {K_70615}; call(G.dayOf2_2627, undefined, t162865, uint32_t(1)); })) - 30.0))}; invoke(t162863, NM(2845), SITE(106860), t162864, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_70619, undefined, t162862, uint32_t(1)); }), Value(false)}; invoke(t162859, NM(203), SITE(106861), t162860, uint32_t(3)); }); });
} }
{ double e_70624 = 0.0;
for (; (e_70624 < 4.0); (e_70624 = (e_70624 + 1.0))) {
{
double u_70625 = ({ double t162867 = (num(get(K_70615, NM(94), SITE(106862))) * 0.18); (t162867 + (e_70624 * 1.7)); });
(void)({ const Value t162868 = P14_70618; ({ const Value t162869[] = {({ const Value t162870[] = {Value(e_70624), Value((((-7.0) + (14.0 * num(({ const Value t162871 = T4_70617; ({ const Value t162872[] = {Value(e_70624)}; invoke(t162871, NM(97), SITE(106863), t162872, uint32_t(1)); }); })))) + (2.4 * std::sin(u_70625)))), Value(((-0.5) + (0.2 * std::cos((u_70625 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_1930, undefined, t162870, uint32_t(7)); }), ({ const Value t162873[] = {({ Value t162874 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t162874, Jmod(e_70624, 3.0)); })}; call(f3_70619, undefined, t162873, uint32_t(1)); }), Value(false)}; invoke(t162868, NM(203), SITE(106864), t162869, uint32_t(3)); }); });
}
} }
(void)({ const Value t162875 = K_70615; ({ const Value t162876[] = {Value(({ double t162877 = (num(get(i_70616, NM(81), SITE(106865))) - 1.0); (t162877 + (2.0 * std::sin((num(get(K_70615, NM(94), SITE(106866))) * 0.1)))); })), Value((num(get(i_70616, NM(74), SITE(106867))) - 0.1)), ({ Obj* t162878 = object(3); copyInto(t162878, ({ const Value t162879 = K_70615; ({ const Value t162880[] = {s2_70620}; invoke(t162879, NM(323), SITE(106868), t162880, uint32_t(1)); }); })); t162878->put(NM(102), TX(7837)); t162878->put(NM(103), TX(7837)); Value{t162878}; })}; invoke(t162875, NM(96), SITE(106869), t162876, uint32_t(3)); }); });
return undefined;
}
// ricework 92776
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K_71087 = c[0]; Value q2_71088 = c[1]; Value T4_71089 = c[2]; 
const Value t164111 = listOf(({ const Value t164109[] = {({ const Value t164110[] = {K_71087}; call(G.dayOf2_2627, undefined, t164110, uint32_t(1)); })}; call(G.crop2_2633, undefined, t164109, uint32_t(1)); })); Value k_71090 = element(t164111, 0.0); double dir_71091 = (less(({ const Value t164112 = T4_71089; ({ const Value t164113[] = {Value(1.0)}; invoke(t164112, NM(97), SITE(107522), t164113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164117 = listOf(({ const Value t164114[] = {get(K_71087, NM(94), SITE(107523)), Value(0.8), Value(44.0), Value((num(({ const Value t164115 = T4_71089; ({ const Value t164116[] = {Value(2.0)}; invoke(t164115, NM(97), SITE(107524), t164116, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_2690, undefined, t164114, uint32_t(5)); })); Value u_71092 = element(t164117, 0.0); Value a2_71093 = element(t164117, 1.0); Value X_71094 = ({ Value t164118 = get(q2_71088, NM(81), SITE(107525)); add(t164118, Value((dir_71091 * num(u_71092)))); }); Value P14_71095 = ({ const Value t164119[] = {K_71087, ({ const Value t164120 = K_71087; ({ const Value t164121[] = {X_71094, get(q2_71088, NM(74), SITE(107526))}; invoke(t164120, NM(260), SITE(107527), t164121, uint32_t(2)); }); }), add(({ const Value t164122 = K_71087; ({ const Value t164123[] = {({ const Value t164124 = get(K_71087, NM(62), SITE(107528)); ({ const Value t164125[] = {X_71094, get(q2_71088, NM(74), SITE(107529))}; invoke(t164124, NM(6), SITE(107530), t164125, uint32_t(2)); }); }), get(q2_71088, NM(74), SITE(107531))}; invoke(t164122, NM(261), SITE(107532), t164123, uint32_t(2)); }); }), Value(1.0)), get(T4_71089, NM(191), SITE(107533)), get(T4_71089, NM(196), SITE(107534)), Value(dir_71091)}; call(G.pen5_2630, undefined, t164119, uint32_t(6)); }); Value f3_71096 = ({ const Value t164126[] = {K_71087}; call(G.near6_1913, undefined, t164126, uint32_t(1)); }); Value g_71097 = get(get(K_71087, NM(99), SITE(107535)), NM(151), SITE(107536));
(void)({ const double t164127 = 0.9; set(get(K_71087, NM(99), SITE(107537)), NM(135), Value(t164127), SITE(107538)); t164127; });
if ((equal(k_71090, TX(20)) || (equal(k_71090, TX(1841)) && less(({ const Value t164128[] = {K_71087}; call(G.dayOf2_2627, undefined, t164128, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_71098 = 0.0;
for (; (j_71098 < 2.0); (j_71098 = (j_71098 + 1.0))) {
(void)({ const Value t164130 = K_71087; ({ const Value t164131[] = {({ Value t164132 = get(q2_71088, NM(81), SITE(107539)); add(t164132, Value((j_71098 * 3.0))); }), get(q2_71088, NM(74), SITE(107540)), ({ Obj* t164133 = object(7); copyInto(t164133, ({ const Value t164134 = K_71087; ({ const Value t164135[] = {({ Value t164136 = get(q2_71088, NM(78), SITE(107541)); add(t164136, Value(j_71098)); })}; invoke(t164134, NM(323), SITE(107542), t164135, uint32_t(1)); }); })); t164133->put(NM(115), Value(2.0)); t164133->put(NM(116), TX(7869)); t164133->put(NM(84), TX(608)); t164133->put(NM(94), Value(({ double t164137 = (num(get(K_71087, NM(94), SITE(107543))) * 0.3); (t164137 + j_71098); }))); t164133->put(NM(85), Value((truthy(j_71098) ? 1.0 : (-1.0)))); t164133->put(NM(103), TX(7870)); Value{t164133}; })}; invoke(t164130, NM(96), SITE(107544), t164131, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t164139 = get(K_71087, NM(99), SITE(107545)); ({ const double t164138 = (num(g_71097) * num(a2_71093)); set(t164139, NM(151), Value(t164138), SITE(107546)); t164138; }); });
if ((equal(k_71090, TX(44)) || equal(k_71090, TX(13)))) {
{
(void)({ const Value t164140 = P14_71095; ({ const Value t164141[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t164142[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_71096, undefined, t164142, uint32_t(1)); })}; invoke(t164140, NM(204), SITE(107547), t164141, uint32_t(5)); }); });
(void)({ const Value t164143 = P14_71095; ({ const Value t164144[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t164145[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_71096, undefined, t164145, uint32_t(1)); }), Value(1.4)}; invoke(t164143, NM(205), SITE(107548), t164144, uint32_t(3)); }); });
(void)({ const Value t164146 = P14_71095; ({ const Value t164147[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t164148[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71096, undefined, t164148, uint32_t(1)); })}; invoke(t164146, NM(207), SITE(107549), t164147, uint32_t(4)); }); });
(void)({ const Value t164149 = P14_71095; ({ const Value t164150[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t164151[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71096, undefined, t164151, uint32_t(1)); })}; invoke(t164149, NM(207), SITE(107550), t164150, uint32_t(4)); }); });
(void)({ const Value t164152 = P14_71095; ({ const Value t164153[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t164154[] = {listed({Value(96.0), Value(140.0), Value(60.0)})}; call(f3_71096, undefined, t164154, uint32_t(1)); })}; invoke(t164152, NM(203), SITE(107551), t164153, uint32_t(2)); }); });
(void)({ const Value t164155 = get(K_71087, NM(99), SITE(107552)); invoke(t164155, NM(54), SITE(107553), nullptr, uint32_t(0)); });
(void)({ const Value t164156 = get(K_71087, NM(99), SITE(107554)); ({ const Value t164157[] = {Value(0.0), Value(((-0.5) * num(get(T4_71089, NM(191), SITE(107555)))))}; invoke(t164156, NM(153), SITE(107556), t164157, uint32_t(2)); }); });
(void)({ const Value t164158 = K_71087; ({ const Value t164159[] = {X_71094, get(q2_71088, NM(74), SITE(107557)), ({ Obj* t164160 = object(5); copyInto(t164160, ({ const Value t164161 = K_71087; ({ const Value t164162[] = {get(q2_71088, NM(78), SITE(107558))}; invoke(t164161, NM(323), SITE(107559), t164162, uint32_t(1)); }); })); t164160->put(NM(115), Value(2.0)); t164160->put(NM(116), TX(7869)); t164160->put(NM(84), TX(847)); t164160->put(NM(85), Value(dir_71091)); Value{t164160}; })}; invoke(t164158, NM(96), SITE(107560), t164159, uint32_t(3)); }); });
(void)({ const Value t164163 = get(K_71087, NM(99), SITE(107561)); invoke(t164163, NM(61), SITE(107562), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t164164 = P14_71095; ({ const Value t164165[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t164166[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_71096, undefined, t164166, uint32_t(1)); })}; invoke(t164164, NM(204), SITE(107563), t164165, uint32_t(5)); }); });
(void)({ const Value t164167 = P14_71095; ({ const Value t164168[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t164169[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_71096, undefined, t164169, uint32_t(1)); })}; invoke(t164167, NM(204), SITE(107564), t164168, uint32_t(5)); }); });
(void)({ const Value t164170 = P14_71095; ({ const Value t164171[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t164172[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_71096, undefined, t164172, uint32_t(1)); })}; invoke(t164170, NM(204), SITE(107565), t164171, uint32_t(5)); }); });
(void)({ const Value t164173 = P14_71095; ({ const Value t164174[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t164175[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_71096, undefined, t164175, uint32_t(1)); })}; invoke(t164173, NM(203), SITE(107566), t164174, uint32_t(2)); }); });
(void)({ const Value t164176 = P14_71095; ({ const Value t164177[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t164178[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_71096, undefined, t164178, uint32_t(1)); })}; invoke(t164176, NM(204), SITE(107567), t164177, uint32_t(5)); }); });
(void)({ const Value t164179 = P14_71095; ({ const Value t164180[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t164181[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_71096, undefined, t164181, uint32_t(1)); }), Value(2.0)}; invoke(t164179, NM(205), SITE(107568), t164180, uint32_t(3)); }); });
}
}
(void)({ const Value t164182 = g_71097; set(get(K_71087, NM(99), SITE(107569)), NM(151), t164182, SITE(107570)); t164182; });
return undefined;
}
// frogs 92852
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K_71139 = c[0]; Value q2_71140 = c[1]; Value T4_71141 = c[2]; 
const Value t164286 = K_71139; needObject(t164286); Value c2_71142 = get(t164286, NM(99), SITE(107615)); Value L2_71143 = get(t164286, NM(190), SITE(107616));
{ double e_71144 = 0.0;
for (; (e_71144 < 5.0); (e_71144 = (e_71144 + 1.0))) {
{
Value u_71145 = ({ Value t164288 = get(K_71139, NM(94), SITE(107617)); double t164289 = e_71144; f45(t164288, 0.35, t164289, Value(5.0), get(q2_71140, NM(78), SITE(107618))); }); Value m3_71146 = get(T4_71141, NM(191), SITE(107619)); const Value t164294 = listOf(({ const Value t164290 = T4_71141; ({ const Value t164291[] = {({ Value t164293 = get(q2_71140, NM(81), SITE(107620)); add(t164293, Value(((num(({ const Value t164292[] = {get(q2_71140, NM(78), SITE(107621)), Value(e_71144)}; call(G.hash_29, undefined, t164292, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t164290, NM(6), SITE(107622), t164291, uint32_t(1)); }); })); Value x_71147 = element(t164294, 0.0); Value y_71148 = element(t164294, 1.0);
(void)({ const Value t164299 = ({ const Value t164295 = K_71139; ({ const Value t164296[] = {({ const Value t164297 = K_71139; ({ const Value t164298[] = {get(L2_71143, NM(238), SITE(107623)), G.WHITE23_2619, Value(0.3)}; invoke(t164297, NM(189), SITE(107624), t164298, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_71145))))}; invoke(t164295, NM(188), SITE(107625), t164296, uint32_t(2)); }); }); set(c2_71142, NM(131), t164299, SITE(107626)); t164299; });
(void)({ const double t164300 = 0.8; set(c2_71142, NM(135), Value(t164300), SITE(107627)); t164300; });
(void)({ const Value t164301 = c2_71142; invoke(t164301, NM(132), SITE(107628), nullptr, uint32_t(0)); });
(void)({ const Value t164302 = c2_71142; ({ const Value t164303[] = {x_71147, y_71148, Value(((0.1 + (0.6 * num(u_71145))) * num(m3_71146))), Value(((0.02 + (0.09 * num(u_71145))) * num(m3_71146))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164302, NM(133), SITE(107629), t164303, uint32_t(7)); }); });
(void)({ const Value t164304 = c2_71142; invoke(t164304, NM(136), SITE(107630), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// walkers 92943
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K_71214 = c[0]; Value q2_71215 = c[1]; Value T4_71216 = c[2]; 
double n3_71217 = (2.0 + double(i32((num(({ const Value t164480 = T4_71216; ({ const Value t164481[] = {Value(3.0)}; invoke(t164480, NM(97), SITE(107740), t164481, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71218 = 0.0;
for (; (j_71218 < n3_71217); (j_71218 = (j_71218 + 1.0))) {
{
double s2_71219 = ({ double t164483 = (num(get(q2_71215, NM(78), SITE(107741))) * 5.0); (t164483 + j_71218); }); double dir_71220 = (less(({ const Value t164484[] = {Value(s2_71219), Value(1.0)}; call(G.hash_29, undefined, t164484, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164488 = listOf(({ const Value t164485[] = {get(K_71214, NM(94), SITE(107742)), Value((0.95 + (0.35 * num(({ const Value t164486[] = {Value(s2_71219), Value(2.0)}; call(G.hash_29, undefined, t164486, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t164487[] = {Value(s2_71219), Value(3.0)}; call(G.hash_29, undefined, t164487, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_2690, undefined, t164485, uint32_t(5)); })); Value u_71221 = element(t164488, 0.0); Value a2_71222 = element(t164488, 1.0); Value g_71223 = get(get(K_71214, NM(99), SITE(107743)), NM(151), SITE(107744));
if (less(a2_71222, Value(0.02), 0)) {
continue;
}
(void)({ Value t164490 = get(K_71214, NM(99), SITE(107745)); ({ const double t164489 = (num(g_71223) * num(a2_71222)); set(t164490, NM(151), Value(t164489), SITE(107746)); t164489; }); });
(void)({ const Value t164491 = K_71214; ({ const Value t164492[] = {({ Value t164493 = get(q2_71215, NM(81), SITE(107747)); add(t164493, Value((dir_71220 * num(u_71221)))); }), Value((num(({ Value t164495 = get(q2_71215, NM(74), SITE(107748)); add(t164495, Value((0.5 * num(({ const Value t164494[] = {Value(s2_71219), Value(4.0)}; call(G.hash_29, undefined, t164494, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t164496 = object(4); copyInto(t164496, ({ const Value t164497 = K_71214; ({ const Value t164498[] = {Value(s2_71219)}; invoke(t164497, NM(323), SITE(107749), t164498, uint32_t(1)); }); })); t164496->put(NM(85), Value(dir_71220)); t164496->put(NM(79), ({ const Value t164499[] = {u_71221}; call(G.step2_2787, undefined, t164499, uint32_t(1)); })); t164496->put(NM(10), element(listed({({ 0.0; undefined; }), TX(60), ({ 0.0; undefined; }), TX(606)}), double(i32(s2_71219) & i32(3.0)))); Value{t164496}; })}; invoke(t164491, NM(96), SITE(107750), t164492, uint32_t(3)); }); });
(void)({ const Value t164500 = g_71223; set(get(K_71214, NM(99), SITE(107751)), NM(151), t164500, SITE(107752)); t164500; });
}
} }
return undefined;
}
// logs 93404
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_71558 = c[0]; Value q2_71559 = c[1]; Value T4_71560 = c[2]; 
Value P14_71561 = ({ const Value t165528[] = {K_71558, T4_71560}; call(G.at7_2782, undefined, t165528, uint32_t(2)); }); Value f3_71562 = ({ const Value t165529[] = {K_71558}; call(G.near6_1913, undefined, t165529, uint32_t(1)); });
(void)({ const Value t165530 = T4_71560; ({ const Value t165531[] = {get(T4_71560, NM(0), SITE(108352)), get(T4_71560, NM(33), SITE(108353)), Value(2.4)}; invoke(t165530, NM(281), SITE(108354), t165531, uint32_t(3)); }); });
{ double y_71563 = 0.0;
for (; (y_71563 < 3.0); (y_71563 = (y_71563 + 1.0))) {
{ double e_71564 = 0.0;
for (; ({ double t165534 = e_71564; (t165534 < (5.0 - y_71563)); }); (e_71564 = (e_71564 + 1.0))) {
(void)({ const Value t165535 = P14_71561; ({ const Value t165536[] = {Value(({ double t165537 = ((-1.8) + (e_71564 * 0.82)); (t165537 + (y_71563 * 0.41)); })), Value((0.4 + (y_71563 * 0.7))), Value(0.4), ({ const Value t165538[] = {({ const Value t165539[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t165540[] = {get(q2_71559, NM(78), SITE(108355)), Value(e_71564), Value(y_71563)}; call(G.hash_29, undefined, t165540, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165539, uint32_t(3)); })}; call(f3_71562, undefined, t165538, uint32_t(1)); })}; invoke(t165535, NM(207), SITE(108356), t165536, uint32_t(4)); }); });
} }
} }
(void)({ const Value t165541 = P14_71561; ({ const Value t165542[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t165543[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_71562, undefined, t165543, uint32_t(1)); }), Value(1.8)}; invoke(t165541, NM(205), SITE(108357), t165542, uint32_t(3)); }); });
return undefined;
}
// SHORE2 94018
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71868 = c[0]; Value X_71869 = c[1]; 
return Value(({ double t166169 = (92.0 + (14.0 * num(({ const Value t166167[] = {sd_71868, Value(620.0), Value((num(X_71869) / 420.0))}; call(G.noise_30, undefined, t166167, uint32_t(3)); })))); (t166169 + (5.0 * num(({ const Value t166168[] = {sd_71868, Value(621.0), Value((num(X_71869) / 120.0))}; call(G.noise_30, undefined, t166168, uint32_t(3)); })))); }));
}
// species 94247
Value w11820(const Call& c) { (void)c;     Value r_71911 = c[0]; 
return (less(r_71911, Value(0.74), 0) ? listed({TX(2187), Value(15.0), Value(29.0)}) : (less(r_71911, Value(0.86), 0) ? listed({TX(7775), Value(8.0), Value(14.0)}) : (less(r_71911, Value(0.94), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : listed({TX(7776), Value(9.0), Value(14.0)}))));
}
// constructor 94703
Value w11834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71930 = c[0]; 
(void)({ const Value t166235 = w_71930; set(self, NM(32), t166235, SITE(108684)); t166235; });
(void)({ const Value t166236 = self; ({ const Value t166237[] = {Value(0.0)}; invoke(t166236, NM(2869), SITE(108685), t166237, uint32_t(1)); }); });
return self;
}
// pick 95138
Value w11869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out7_72026 = c.fn->held_()[0]; const double TW_72021 = num(c.fn->held_()[1]); const double TH2_72022 = num(c.fn->held_()[2]); const double X02_72036 = num(c.fn->held_()[3]); const double sx_72038 = num(c.fn->held_()[4]); const double Y12_72037 = num(c.fn->held_()[5]); const double sy_72039 = num(c.fn->held_()[6]); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_72080 = c[0]; Value y_72081 = c[1]; 
Value d_72082 = get(({ const Value t166563 = self; Value t166562 = get(t166563, NM(791), SITE(108972)); if (!truthy(t166562)) { t166562 = ({ const Value t166564 = out7_72026; ({ const Value t166565[] = {Value(0.0), Value(0.0), Value(TW_72021), Value(TH2_72022)}; invoke(t166564, NM(1009), SITE(108974), t166565, uint32_t(4)); }); }); set(t166563, NM(791), t166562, SITE(108973)); } t166562; }), NM(594), SITE(108975)); Value x02_72083 = ({ const Value t166566[] = {Value((Jround(((num(x_72080) - X02_72036) * sx_72038)) - 1.0)), Value(0.0), Value((TW_72021 - 3.0))}; call(G.clamp_25, undefined, t166566, uint32_t(3)); }); Value y02_72084 = ({ const Value t166567[] = {Value((Jround(((Y12_72037 - num(y_72081)) * sy_72039)) - 1.0)), Value(0.0), Value((TH2_72022 - 3.0))}; call(G.clamp_25, undefined, t166567, uint32_t(3)); });
Value a2_72085 = Value(0.0); double r_72086 = 0.0; double g_72087 = 0.0; double b_72088 = 0.0;
{ double e_72089 = 0.0;
for (; (e_72089 < 9.0); (e_72089 = (e_72089 + 1.0))) {
{
double i_72090 = (num(({ Value t166569 = add(Value((num(add(y02_72084, Value(double(i32((e_72089 / 3.0)) | i32(0.0))))) * TW_72021)), x02_72083); add(t166569, Value(Jmod(e_72089, 3.0))); })) * 4.0); Value k2_72091 = element(d_72082, (i_72090 + 3.0));
(void)(a2_72085 = add(a2_72085, k2_72091));
(void)(r_72086 = ({ double t166570 = r_72086; (t166570 + (num(element(d_72082, i_72090)) * num(k2_72091))); }));
(void)(g_72087 = ({ double t166571 = g_72087; (t166571 + (num(element(d_72082, (i_72090 + 1.0))) * num(k2_72091))); }));
(void)(b_72088 = ({ double t166572 = b_72088; (t166572 + (num(element(d_72082, (i_72090 + 2.0))) * num(k2_72091))); }));
}
} }
return (truthy(a2_72085) ? listed({Value(({ double t166573 = r_72086; (t166573 / num(a2_72085)); })), Value(({ double t166574 = g_72087; (t166574 / num(a2_72085)); })), Value(({ double t166575 = b_72088; (t166575 / num(a2_72085)); }))}) : get(tone3_72011->v, NM(858), SITE(108976)));
}
// dim2 95457
Value w11889(const Call& c) { (void)c;     Value c2_72157 = c[0]; Value k_72158 = c[1]; 
return ({ const Value t166707 = c2_72157; ({ const Value t166708[] = {Value(function(w11890, "", 1, {k_72158}, 2))}; invoke(t166707, NM(41), SITE(109102), t166708, uint32_t(1)); }); });
}
// clear 95690
Value w11918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72320 = c[0]; Value X_72321 = c[1]; Value z_72322 = c[2]; 
double k_72323 = 1.0;
for (Walk t166986(lines2_72320); t166986.next();) { Value l_72324 = t166986.now();
if (({ double t166987 = std::fabs((num(X_72321) - num(get(l_72324, NM(81), SITE(109290))))); (t166987 < (num(get(l_72324, NM(314), SITE(109291))) - 20.0)); })) {
(void)(k_72323 = ({ double t166989 = k_72323; Jmin(t166989, num(({ const Value t166988[] = {Value(std::fabs((num(z_72322) - num(get(l_72324, NM(74), SITE(109292)))))), add(get(l_72324, NM(263), SITE(109293)), Value(5.0)), add(get(l_72324, NM(263), SITE(109294)), Value(7.0))}; call(G.ease_28, undefined, t166988, uint32_t(3)); }))); }));
}
}
return Value(k_72323);
}
// wagon 95742
Value w11926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_72367 = c[0]; Value j_72368 = c[1]; Value n3_72369 = c[2]; Value f3_72370 = c[3]; Value b_72371 = c[4]; Value r_72372 = c[5]; Value far6_72373 = c[6]; Value seed2_72374 = c[7]; 
Value L2_72375 = get(self, NM(190), SITE(109361)); Value d_72376 = listed({Value(({ Value t167043 = element(f3_72370, 0.0); (num(t167043) - num(element(b_72371, 0.0))); })), Value(({ Value t167044 = element(f3_72370, 1.0); (num(t167044) - num(element(b_72371, 1.0))); })), Value(({ Value t167045 = element(f3_72370, 2.0); (num(t167045) - num(element(b_72371, 2.0))); }))}); double len_72377 = ({ const double t167047 = ({ Value t167046 = element(d_72376, 0.0); Jhypot(num(t167046), num(element(d_72376, 2.0))); }); truthy(t167047) ? t167047 : 1.0; }); Value U2_72378 = ({ const Value t167048 = d_72376; ({ const Value t167049[] = {Value(function(w11927, "", 1, {Value(len_72377)}, 2))}; invoke(t167048, NM(41), SITE(109362), t167049, uint32_t(1)); }); }); Value V3_72379 = listed({Value((-num(element(U2_72378, 2.0)))), Value(0.0), element(U2_72378, 0.0)}); Value m3_72380 = ({ const Value t167050 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t167051[] = {Value(function(w11928, "", 1, {f3_72370, b_72371}, 2))}; invoke(t167050, NM(41), SITE(109363), t167051, uint32_t(1)); }); }); double h4_72381 = (len_72377 / 2.0); double near11_72383 = ((({ double t167054 = ({ Value t167052 = element(m3_72380, 0.0); (num(t167052) * num(element(V3_72379, 0.0))); }); (t167054 + ({ Value t167053 = element(m3_72380, 2.0); (num(t167053) * num(element(V3_72379, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back4_72384 = ((({ double t167057 = ({ Value t167055 = element(m3_72380, 0.0); (num(t167055) * num(element(U2_72378, 0.0))); }); (t167057 + ({ Value t167056 = element(m3_72380, 2.0); (num(t167056) * num(element(U2_72378, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim6_72386 = get(self, NM(179), SITE(109364));

Value glass3_72390 = (less(dim6_72386, Value(0.3), 1) ? ({ const Value t167058[] = {G.GLASS6_2907, listed({Value(255.0), Value(226.0), Value(170.0)}), dim6_72386}; call(G.mix33_2904, undefined, t167058, uint32_t(3)); }) : G.GLASS6_2907); double gk_72391 = (less(dim6_72386, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_72393 = Value(function(w11936, "lamp8", 2, {dim6_72386, m3_72380, U2_72378, V3_72379, self}, 2));

bool first3_72395 = equal(j_72368, Value(0.0)); bool last3_72396 = equal(j_72368, Value((num(n3_72369) - 1.0)));
(void)f11934(h4_72381, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (equal(what_72367, TX(7947))) {
{
double w2_72450 = 1.68; double N8_72451 = 13.0;
if ((first3_72395 || last3_72396)) {
{
double g_72452 = (first3_72395 ? 1.0 : (-1.0));
(void)f11937(g_72452, N8_72451, 1.1, 4.5, w2_72450, G.WHITE24_2898, h4_72381, L2_72375, near11_72383, back4_72384, m3_72380, U2_72378, V3_72379);
(void)f11933(((g_72452 > 0.0) ? (-h4_72381) : ((-h4_72381) + N8_72451)), ((g_72452 > 0.0) ? (h4_72381 - N8_72451) : h4_72381), 0.9, 4.5, w2_72450, G.WHITE24_2898, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932(((g_72452 > 0.0) ? (-h4_72381) : ((-h4_72381) + (N8_72451 * 0.3))), Value(((g_72452 > 0.0) ? (h4_72381 - (N8_72451 * 0.3)) : h4_72381)), 1.5, 2.0, w2_72450, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((g_72452 > 0.0) ? ((-h4_72381) + 2.0) : (((-h4_72381) + N8_72451) + 1.0)), ((g_72452 > 0.0) ? ((h4_72381 - N8_72451) - 1.0) : (h4_72381 - 2.0)), 2.6, 3.4, w2_72450, 1.4, 0.8, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)({ const Value t167059 = L2_72375; ({ const Value t167060[] = {f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.5)))), Value(3.5), (-1.0), m3_72380, U2_72378, V3_72379), f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.5)))), Value(3.5), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.72)))), Value(4.15), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.72)))), Value(4.15), (-1.0), m3_72380, U2_72378, V3_72379), G.GLASS6_2907, Value(3.0)}; invoke(t167059, NM(1588), SITE(109365), t167060, uint32_t(6)); }); });
(void)({ const Value t167061[] = {Value((g_72452 * h4_72381)), Value(1.7)}; call(lamp8_72393, undefined, t167061, uint32_t(2)); });
}
} else {
{
(void)f11933((-h4_72381), h4_72381, 0.9, 4.5, w2_72450, G.WHITE24_2898, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value(h4_72381), 1.5, 2.0, w2_72450, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 2.0), (h4_72381 - 2.0), 2.6, 3.4, w2_72450, 1.4, 0.8, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
}
return undefined;
}
}
if (equal(what_72367, TX(6744))) {
{
double engines_72453 = (2.0 + double(i32((num(({ const Value t167062[] = {Value(5.0)}; call(r_72372, undefined, t167062, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_72454 = (less(({ const Value t167064[] = {Value(6.0)}; call(r_72372, undefined, t167064, uint32_t(1)); }), Value(0.6), 0) ? TX(3901) : (less(({ const Value t167063[] = {Value(6.0)}; call(r_72372, undefined, t167063, uint32_t(1)); }), Value(0.8), 0) ? TX(6661) : TX(6662))); double w2_72455 = 1.5;
if (less(j_72368, Value(engines_72453), 0)) {
{
Value c3_72456 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f11933((-h4_72381), (h4_72381 - 0.3), 1.0, 1.9, w2_72455, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11933(((-h4_72381) + 0.6), (h4_72381 - 4.8), 1.9, 4.3, 1.15, c3_72456, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11933((h4_72381 - 4.6), (h4_72381 - 2.0), 1.9, 4.8, w2_72455, c3_72456, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11933((h4_72381 - 2.0), (h4_72381 - 0.5), 1.9, 3.0, 1.0, c3_72456, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((h4_72381 - 4.0), Value((h4_72381 - 2.6)), 3.4, 4.3, w2_72455, G.GLASS6_2907, 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (first3_72395) {
(void)({ const Value t167065[] = {Value(h4_72381), Value(3.2)}; call(lamp8_72393, undefined, t167065, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_72454, TX(3901)) || (Jmod(num(j_72368), 9.0) < 3.0))) {
{
(void)f11933((-h4_72381), h4_72381, 0.9, 1.25, 1.3, G.DARK4_2897, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
Value a2_72457 = ({ const Value t167066[] = {add(Value(10.0), j_72368)}; call(r_72372, undefined, t167066, uint32_t(1)); });
(void)f11933(((-h4_72381) + 0.7), (h4_72381 - 0.7), 1.25, 3.95, 1.3, ({ Value t167068 = G.BOX3_2905; element(t167068, double(i32((num(({ const Value t167067[] = {add(Value(20.0), j_72368)}; call(r_72372, undefined, t167067, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (less(a2_72457, Value(0.16), 3)) {
{
double q2_72458 = (less(a2_72457, Value(0.4), 0) ? 2.6 : 0.0);
(void)f11933((((-h4_72381) + 0.7) + q2_72458), ((h4_72381 - 0.7) - q2_72458), 3.98, 6.7, 1.3, ({ Value t167070 = G.BOX3_2905; element(t167070, double(i32((num(({ const Value t167069[] = {add(Value(60.0), j_72368)}; call(r_72372, undefined, t167069, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
}
}
} else {
if (equal(kind3_72454, TX(6661))) {
{
Value c3_72459 = ({ Value t167071 = G.BOX3_2905; element(t167071, (truthy(Jmod(num(j_72368), 5.0)) ? 6.0 : 4.0)); });
(void)f11933((-h4_72381), h4_72381, 0.9, 1.2, 1.2, G.DARK4_2897, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
{ double e_72461 = 0.0;
for (; (e_72461 < 5.0); (e_72461 = (e_72461 + 1.0))) {
{
const Value t167073 = listOf(f11938(e_72461)); Value v0_72463 = element(t167073, 0.0); Value y02_72464 = element(t167073, 1.0); const Value t167074 = listOf(f11938((e_72461 + 1.0))); Value v1_72465 = element(t167074, 0.0); Value y12_72466 = element(t167074, 1.0);
(void)({ const Value t167075 = L2_72375; ({ const Value t167076[] = {f11929(Value(((-h4_72381) + 1.0)), y02_72464, (near11_72383 * num(v0_72463)), m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 1.0)), y02_72464, (near11_72383 * num(v0_72463)), m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 1.0)), y12_72466, (near11_72383 * num(v1_72465)), m3_72380, U2_72378, V3_72379), f11929(Value(((-h4_72381) + 1.0)), y12_72466, (near11_72383 * num(v1_72465)), m3_72380, U2_72378, V3_72379), f11930(c3_72459, (0.78 + (0.1 * e_72461))), Value(3.0)}; invoke(t167075, NM(1588), SITE(109366), t167076, uint32_t(6)); }); });
}
} }
double u_72460 = (back4_72384 * (h4_72381 - 1.0));
{ double e_72468 = 0.0;
for (; (e_72468 < 8.0); (e_72468 = (e_72468 + 1.0))) {
{
double q2_72469 = ((e_72468 * M_PI) / 4.0); double q1_72470 = (q2_72469 + (M_PI / 4.0));
(void)({ const Value t167078 = L2_72375; ({ const Value t167079[] = {f11929(Value(u_72460), Value(2.8), 0.0, m3_72380, U2_72378, V3_72379), f11929(Value(u_72460), Value((2.8 + (1.5 * std::sin(q2_72469)))), (1.5 * std::cos(q2_72469)), m3_72380, U2_72378, V3_72379), f11929(Value(u_72460), Value((2.8 + (1.5 * std::sin(q1_72470)))), (1.5 * std::cos(q1_72470)), m3_72380, U2_72378, V3_72379), f11929(Value(u_72460), Value(2.8), 0.0, m3_72380, U2_72378, V3_72379), f11930(c3_72459, 0.75), Value(3.0)}; invoke(t167078, NM(1588), SITE(109367), t167079, uint32_t(6)); }); });
}
} }
(void)f11933((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK4_2897, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
} else {
{
Value c3_72471 = ({ Value t167080 = G.BOX3_2905; element(t167080, (truthy(Jmod(num(j_72368), 4.0)) ? 4.0 : 5.0)); });
(void)f11933(((-h4_72381) + 0.4), (h4_72381 - 0.4), 2.0, 4.6, w2_72455, c3_72471, listed({Value(58.0), Value(54.0), Value(52.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932(((-h4_72381) + 3.0), Value((h4_72381 - 3.0)), 1.0, 2.0, 1.1, f11930(c3_72471, 0.7), MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
}
}
return undefined;
}
}
if (equal(what_72367, TX(7948))) {
{
double w2_72472 = 1.45;
if (first3_72395) {
{
Value c3_72473 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f11933((-h4_72381), (h4_72381 - 3.0), 1.0, 4.1, w2_72472, c3_72473, listed({Value(92.0), Value(60.0), Value(54.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11937(1.0, 3.0, 2.2, 4.1, w2_72472, c3_72473, h4_72381, L2_72375, near11_72383, back4_72384, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value((h4_72381 - 0.4)), 1.6, 2.1, w2_72472, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((h4_72381 - 3.6), Value((h4_72381 - 2.2)), 2.9, 3.7, w2_72472, G.GLASS6_2907, 3.0, 0.03, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)({ const Value t167081[] = {Value(h4_72381), Value(2.2)}; call(lamp8_72393, undefined, t167081, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t167082 = listed({Value(54.0), Value(86.0), Value(140.0)}); f11933((-h4_72381), h4_72381, 1.0, 3.9, w2_72472, t167082, listed({Value(74.0), Value(76.0), Value(78.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
(void)f11932((-h4_72381), Value(h4_72381), 2.05, 3.15, w2_72472, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value(h4_72381), 1.25, 1.5, w2_72472, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 1.4), (h4_72381 - 1.2), 2.2, 3.0, w2_72472, 2.24, 1.35, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (last3_72396) {
(void)({ const Value t167083[] = {Value((-h4_72381)), Value(1.6)}; call(lamp8_72393, undefined, t167083, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_72367, TX(2061))) {
{
double w2_72474 = 1.42; Value c3_72475 = ({ Value t167084 = G.LOCAL_2906; element(t167084, double(i32(Jmod((Jmod(num(seed2_72374), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f11933((-h4_72381), h4_72381, 0.9, 3.8, w2_72474, c3_72475, listed({Value(150.0), Value(154.0), Value(156.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value(h4_72381), 1.95, 3.15, w2_72474, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 1.6), (h4_72381 - 1.4), 2.1, 3.0, w2_72474, 2.0, 1.5, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
double u_72476 = (back4_72384 * h4_72381);
(void)({ const Value t167085 = L2_72375; ({ const Value t167086[] = {f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(2.2), (-1.0), m3_72380, U2_72378, V3_72379), f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(2.2), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(3.1), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(3.1), (-1.0), m3_72380, U2_72378, V3_72379), glass3_72390, Value(gk_72391)}; invoke(t167085, NM(1588), SITE(109368), t167086, uint32_t(6)); }); });
if (first3_72395) {
(void)({ const Value t167087[] = {Value(h4_72381), Value(1.7)}; call(lamp8_72393, undefined, t167087, uint32_t(2)); });
}
if (last3_72396) {
(void)({ const Value t167088[] = {Value((-h4_72381)), Value(1.7)}; call(lamp8_72393, undefined, t167088, uint32_t(2)); });
}
return undefined;
}
}
bool red_72397 = equal(what_72367, TX(6514)); double w_72398 = (red_72397 ? 1.32 : 1.48); Value c2_72399 = (red_72397 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_72395 && !red_72397)) {
{
(void)f11937(1.0, 7.0, 1.4, 4.1, w_72398, c2_72399, h4_72381, L2_72375, near11_72383, back4_72384, m3_72380, U2_72378, V3_72379);
(void)f11933((-h4_72381), (h4_72381 - 7.0), 1.0, 4.1, w_72398, c2_72399, listed({Value(120.0), Value(116.0), Value(114.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)({ const Value t167089 = L2_72375; ({ const Value t167090[] = {f11929(Value((h4_72381 - 3.4)), Value(3.05), (-1.1), m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 3.4)), Value(3.05), 1.1, m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 5.0)), Value(3.75), 1.1, m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 5.0)), Value(3.75), (-1.1), m3_72380, U2_72378, V3_72379), G.GLASS6_2907, Value(3.0)}; invoke(t167089, NM(1588), SITE(109369), t167090, uint32_t(6)); }); });
}
} else {
(void)f11933((-h4_72381), h4_72381, 1.0, (red_72397 ? 3.7 : 4.1), w_72398, c2_72399, listed({Value(122.0), Value(118.0), Value(116.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
(void)f11932((-h4_72381), Value(((first3_72395 && !red_72397) ? (h4_72381 - 3.0) : h4_72381)), 1.05, 1.45, w_72398, f11930(c2_72399, 0.72), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 1.2), (first3_72395 ? (h4_72381 - (red_72397 ? 5.0 : 8.0)) : (h4_72381 - 1.0)), 2.2, 3.15, w_72398, (red_72397 ? 2.1 : 2.4), (red_72397 ? 1.5 : 1.8), far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (first3_72395) {
(void)({ const Value t167091[] = {Value(h4_72381), Value(1.8)}; call(lamp8_72393, undefined, t167091, uint32_t(2)); });
}
if (last3_72396) {
(void)({ const Value t167092[] = {Value((-h4_72381)), Value(1.8)}; call(lamp8_72393, undefined, t167092, uint32_t(2)); });
}
return undefined;
}
// over 96597
Value w12013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72806 = c[0]; Value s2_72807 = c[1]; Value z_72808 = c[2]; 
double q2_72809 = 0.0;
for (Walk t167714(get(M6_72806, NM(1348), SITE(109835))); t167714.next();) { Value h4_72810 = t167714.now();
{
double d_72811 = (({ double t167715 = (num(s2_72807) - num(get(h4_72810, NM(100), SITE(109836)))); Jmin(t167715, (num(get(h4_72810, NM(169), SITE(109837))) - num(s2_72807))); }) + 18.0);
if (((d_72811 <= 0.0) || less(z_72808, add(get(h4_72810, NM(98), SITE(109838)), Value(60.0)), 1))) {
continue;
}
double u_72812 = Jmin(1.0, (num(z_72808) / num(get(h4_72810, NM(98), SITE(109839))))); double arch3_72813 = (equal(get(h4_72810, NM(9), SITE(109840)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_72812) * u_72812)))) : (1.0 - ((0.28 * u_72812) * u_72812)));
(void)(q2_72809 = ({ double t167717 = q2_72809; Jmax(t167717, ((5.0 + (({ double t167716 = (num(get(h4_72810, NM(401), SITE(109841))) * arch3_72813); (t167716 * (1.0 - std::exp(((-d_72811) / (equal(get(h4_72810, NM(9), SITE(109842)), TX(1964)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_72809);
}
// leave 96649
Value w12021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_72850 = c[0]; 
for (Walk t167785(({ const Value t167786 = get(out7_72850, NM(2291), SITE(109901)); truthy(t167786) ? t167786 : Value(array()); })); t167785.next();) { Value A3_72851 = t167785.now();
if (!truthy(({ const Value t167787 = A3_72851; const Value t167789 = get(t167787, NM(2902), SITE(109902)); const double t167790 = (num(t167789) - 1.0); set(t167787, NM(2902), Value(t167790), SITE(109903)); t167790; }))) {
{
(void)({ const Value t167791 = A3_72851; invoke(t167791, NM(881), SITE(109904), nullptr, uint32_t(0)); });
(void)({ const Value t167792 = get(self, NM(2291), SITE(109905)); ({ const Value t167793[] = {get(A3_72851, NM(1), SITE(109906))}; invoke(t167792, NM(471), SITE(109907), t167793, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167794 = null; set(out7_72850, NM(2291), t167794, SITE(109908)); t167794; });
return undefined;
}
// q2 96726
Value w12038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_72946 = c.fn->held_()[0];  Value p_72952 = c[0]; Value k_72953 = c[1]; 
return ({ const Value t167909 = get(self, NM(59), SITE(110007)); ({ const Value t167910[] = {element(p_72952, 0.0), element(p_72952, 1.0), element(p_72952, 2.0), Value(0.0), Value(0.0), Value((num(element(col_72946, 0.0)) / 255.0)), Value((num(element(col_72946, 1.0)) / 255.0)), Value((num(element(col_72946, 2.0)) / 255.0)), k_72953}; invoke(t167909, NM(5), SITE(110008), t167910, uint32_t(9)); }); });
}
// u 96912
double f12102(Value v_73227, double x_73225, Value e_73224) { 
return (x_73225 + (({ Value t168364 = add(v_73227, Value(6.0)); (num(t168364) * num(get(e_73224, NM(736), SITE(110190)))); }) / 12.0));
}
// function 97020
Value w12127(const Call& c) { (void)c;     Value x_73389 = c[0]; Value y_73390 = c[1]; 
return Value((num(x_73389) - num(y_73390)));
}
// paint 97429
Value w12233(const Call& c) { Globals& G = *now_; (void)c;   Box* i_73866 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_73867 = c[0]; 
return ({ const Value t169236[] = {i_73866->v, B8_73867}; call(G.bystander_2514, undefined, t169236, uint32_t(2)); });
}
// now 100101
Value w12380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74466 = c[0]; 
return (equal(Value(kindOf(q2_74466)), TX(96)) ? ({ const Value t170409[] = {get(self, NM(301), SITE(111718))}; call(q2_74466, undefined, t170409, uint32_t(1)); }) : q2_74466);
}
// one7 100215
Value f12401(Value R3_74581, Value m3_74582, Value side7_74572, Value w_74573, Value X_74569, Value z_74570, Value h4_74571, Box* k_74579) { Globals& G = *now_; 
Value F6_74583 = get(R3_74581, NM(625), SITE(111843));
if ((!truthy(F6_74583) || less(m3_74582, Value(0.01), 0))) {
return undefined;
}
double S37_74584 = ((num(side7_74572) * 40.0) + 760.0); Value g_74585 = ({ const Value t170569[] = {get(w_74573, NM(72), SITE(111844)), Value((S37_74584 + 10.0)), Value(({ double t170570 = (num(X_74569) / (90.0 + (num(z_74570) * 0.22))); (t170570 + (num(z_74570) / 700.0)); }))}; call(G.noise_30, undefined, t170569, uint32_t(3)); }); double lo_74586 = ({ Value t170577 = ({ Value t170573 = element(F6_74583, 0.0); add(t170573, Value((46.0 * num(({ const Value t170571[] = {get(w_74573, NM(72), SITE(111845)), Value((S37_74584 + 14.0)), Value(({ double t170572 = (num(X_74569) / 90.0); (t170572 + (num(z_74570) / 160.0)); }))}; call(G.noise_30, undefined, t170571, uint32_t(3)); }))))); }); Jmax(num(t170577), num(({ Value t170576 = add(({ const Value t170574 = w_74573; ({ const Value t170575[] = {X_74569}; invoke(t170574, NM(338), SITE(111846), t170575, uint32_t(1)); }); }), Value(10.0)); add(t170576, Value((50.0 * num(g_74585)))); }))); }); Value hi_74587 = ({ Value t170579 = element(F6_74583, 1.0); add(t170579, Value((110.0 * num(({ const Value t170578[] = {get(w_74573, NM(72), SITE(111847)), Value(S37_74584), Value((num(X_74569) / 220.0))}; call(G.noise_30, undefined, t170578, uint32_t(3)); }))))); });
(void)(k_74579->v = ({ Value t170585 = k_74579->v; add(t170585, Value(({ double t170584 = ({ double t170582 = (num(m3_74582) * num(({ const Value t170580[] = {h4_74571, Value(lo_74586), Value((lo_74586 + 9.0))}; call(G.ease_28, undefined, t170580, uint32_t(3)); }))); (t170582 * (1.0 - num(({ const Value t170581[] = {h4_74571, Value((num(hi_74587) - 30.0)), add(hi_74587, Value(10.0))}; call(G.ease_28, undefined, t170581, uint32_t(3)); })))); }); (t170584 * (1.0 - num(({ const Value t170583[] = {g_74585, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t170583, uint32_t(3)); })))); }))); }));
return undefined;
}
// at11 100241
Value f12415(Value p_74647, Value o_74648, Value h4_74649, Value oy_74607) { Globals& G = *now_; 
(void)(o_74648 = ({ const Value t170846[] = {p_74647, o_74648}; call(G.bow2_2864, undefined, t170846, uint32_t(2)); }));
return listed({({ Value t170848 = get(p_74647, NM(0), SITE(112092)); add(t170848, Value(({ Value t170847 = get(p_74647, NM(99), SITE(112093)); (num(t170847) * num(o_74648)); }))); }), Value((num(h4_74649) - num(oy_74607))), ({ Value t170850 = get(p_74647, NM(74), SITE(112094)); add(t170850, Value(({ Value t170849 = get(p_74647, NM(86), SITE(112095)); (num(t170849) * num(o_74648)); }))); })});
}
Value w12415(const Call& c) { (void)c; const Value oy_74607 = c.fn->held_()[0]; return Value(f12415(c[0], c[1], c[2], oy_74607)); }
// function 100811
Value w12518(const Call& c) { (void)c;      
return Value(0.0);
}
// band5 101123
Value f12566(Value y02_75571, Value y12_75572, Value c3_75573, Value i_75521, Value L2_75533, Value o2_75562, Value o_75561, Value kw_75529, Value p_75560, Value out7_75522) { 
return (less(get(i_75521, NM(77), SITE(113807)), Value(0.0), 0) ? ({ const Value t172510 = L2_75533; ({ const Value t172511[] = {f12564(o2_75562, y02_75571, p_75560, out7_75522), f12564(o_75561, y02_75571, p_75560, out7_75522), f12564(o_75561, y12_75572, p_75560, out7_75522), f12564(o2_75562, y12_75572, p_75560, out7_75522), c3_75573, kw_75529}; invoke(t172510, NM(1588), SITE(113805), t172511, uint32_t(6)); }); }) : ({ const Value t172512 = L2_75533; ({ const Value t172513[] = {f12564(o_75561, y02_75571, p_75560, out7_75522), f12564(o2_75562, y02_75571, p_75560, out7_75522), f12564(o2_75562, y12_75572, p_75560, out7_75522), f12564(o_75561, y12_75572, p_75560, out7_75522), c3_75573, kw_75529}; invoke(t172512, NM(1588), SITE(113806), t172513, uint32_t(6)); }); }));
}
// wheel 101707
Value w12631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75868 = c[0]; Value r_75869 = c[1]; Value w_75870 = c[2]; 
double a2_75871 = (num(x_75868) - (num(w_75870) / 2.0)); Value b_75872 = add(x_75868, Value((num(w_75870) / 2.0))); double q2_75873 = Jmin(4.0, (num(w_75870) * 0.16)); Value d_75874 = glue({TX(2295), Value(a2_75871), TX(25), Value(q2_75873), TX(8002), Value(a2_75871), TX(2384), Value((a2_75871 + q2_75873)), TX(8003), Value((num(b_75872) - q2_75873)), TX(8004), b_75872, TX(2384), b_75872, TX(25), Value(q2_75873), TX(2296), b_75872, TX(25), Value(((2.0 * num(r_75869)) - q2_75873)), TX(8002), b_75872, TX(25), Value((2.0 * num(r_75869))), TX(183), Value((num(b_75872) - q2_75873)), TX(25), Value((2.0 * num(r_75869))), TX(2296), Value((a2_75871 + q2_75873)), TX(25), Value((2.0 * num(r_75869))), TX(8002), Value(a2_75871), TX(25), Value((2.0 * num(r_75869))), TX(183), Value(a2_75871), TX(25), Value(((2.0 * num(r_75869)) - q2_75873)), TX(2297)});
(void)({ const Value t173347 = self; ({ const Value t173348[] = {d_75874, TX(2338)}; invoke(t173347, NM(169), SITE(114625), t173348, uint32_t(2)); }); });
{ double i_75875 = 1.0;
for (; (i_75875 < 5.0); (i_75875 = (i_75875 + 1.0))) {
(void)({ const Value t173350 = self; ({ const Value t173351[] = {glue({TX(2295), ({ const Value t173352[] = {Value(a2_75871), b_75872, Value((i_75875 / 5.0))}; call(G.mix7_3144, undefined, t173352, uint32_t(3)); }), TX(8005), ({ const Value t173353[] = {Value(a2_75871), b_75872, Value((i_75875 / 5.0))}; call(G.mix7_3144, undefined, t173353, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_75869)) - 2.0))}), Value(0.7), TX(1408), Value(0.9)}; invoke(t173350, NM(1709), SITE(114626), t173351, uint32_t(4)); }); });
} }
return undefined;
}
// ov 102719
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value x_75966 = c[0]; Value y_75967 = c[1]; Value a2_75968 = c[2]; Value t173459 = c[3]; if (t173459.undef()) t173459 = a2_75968; Value b_75969 = t173459; 
return glue({TX(2295), ({ const Value t173460[] = {Value((num(x_75966) - num(a2_75968)))}; call(G.N4_3159, undefined, t173460, uint32_t(1)); }), TX(25), ({ const Value t173461[] = {y_75967}; call(G.N4_3159, undefined, t173461, uint32_t(1)); }), TX(8007), ({ const Value t173462[] = {a2_75968}; call(G.N4_3159, undefined, t173462, uint32_t(1)); }), TX(25), ({ const Value t173463[] = {b_75969}; call(G.N4_3159, undefined, t173463, uint32_t(1)); }), TX(6182), ({ const Value t173464[] = {Value((2.0 * num(a2_75968)))}; call(G.N4_3159, undefined, t173464, uint32_t(1)); }), TX(8008), ({ const Value t173465[] = {a2_75968}; call(G.N4_3159, undefined, t173465, uint32_t(1)); }), TX(25), ({ const Value t173466[] = {b_75969}; call(G.N4_3159, undefined, t173466, uint32_t(1)); }), TX(6182), ({ const Value t173467[] = {Value(((-2.0) * num(a2_75968)))}; call(G.N4_3159, undefined, t173467, uint32_t(1)); }), TX(8009)});
}
// lid 104076
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76254 = c[0]; 
(void)({ const Value t174806 = P14_76254; ({ const Value t174807[] = {({ const Value t174808[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3161, undefined, t174808, uint32_t(5)); }), TX(2349), Value(0.85)}; invoke(t174806, NM(154), SITE(115051), t174807, uint32_t(3)); }); });
return undefined;
}
// back 105647
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76515 = c[0]; 
(void)f4059(P14_76515, 117.0, 114.0, 364.0, made(SHAPE(1867), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t176366[] = {P14_76515, ({ const Value t176367[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176367, uint32_t(5)); }), Value(function(w12880, "", 0, {P14_76515}, 2))}; call(G.inside7_3169, undefined, t176366, uint32_t(3)); });
(void)({ const Value t176368 = P14_76515; ({ const Value t176369[] = {({ const Value t176370[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176370, uint32_t(5)); }), Value(2.4), TX(1407), Value(0.9)}; invoke(t176368, NM(156), SITE(115500), t176369, uint32_t(4)); }); });
(void)({ const Value t176371 = P14_76515; ({ const Value t176372[] = {TX(8194), Value(1.4), TX(1408), Value(0.7)}; invoke(t176371, NM(156), SITE(115501), t176372, uint32_t(4)); }); });
{ double x_76523 = 10.0;
for (; (x_76523 < 120.0); (void)(x_76523 = (x_76523 + 20.0))) {
(void)({ const Value t176374 = P14_76515; ({ const Value t176375[] = {({ const Value t176376[] = {Value(x_76523), Value(368.0), Value(2.6)}; call(G.ov_3163, undefined, t176376, uint32_t(3)); }), TX(1410)}; invoke(t176374, NM(169), SITE(115502), t176375, uint32_t(2)); }); });
} }
{ double y_76524 = 122.0;
for (; (y_76524 < 360.0); (void)(y_76524 = (y_76524 + 20.0))) {
(void)({ const Value t176378 = P14_76515; ({ const Value t176379[] = {({ const Value t176380[] = {Value(120.6), Value(y_76524), Value(2.2)}; call(G.ov_3163, undefined, t176380, uint32_t(3)); }), TX(1410)}; invoke(t176378, NM(169), SITE(115503), t176379, uint32_t(2)); }); });
} }
Value d_76516 = ({ const Value t176381[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t176381, uint32_t(5)); });
(void)({ const Value t176382 = P14_76515; ({ const Value t176383[] = {d_76516, TX(1407)}; invoke(t176382, NM(154), SITE(115504), t176383, uint32_t(2)); }); });
(void)({ const Value t176384 = P14_76515; ({ const Value t176385[] = {d_76516, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t176384, NM(192), SITE(115505), t176385, uint32_t(4)); }); });
for (Walk t176386(listed({Value(58.0), Value(80.0), Value(102.0)})); t176386.next();) { Value x_76525 = t176386.now();
(void)f4035(P14_76515, (equal(x_76525, Value(58.0)) ? TX(2329) : (equal(x_76525, Value(80.0)) ? TX(1711) : TX(23))), x_76525, 86.0, 8.4, TX(2304), undefined);
}
{ double x_76526 = 10.0;
for (; (x_76526 < 120.0); (void)(x_76526 = (x_76526 + 16.0))) {
(void)({ const Value t176388 = P14_76515; ({ const Value t176389[] = {({ const Value t176390[] = {Value(x_76526), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t176390, uint32_t(3)); }), TX(22)}; invoke(t176388, NM(169), SITE(115506), t176389, uint32_t(2)); }); });
} }
(void)({ const Value t176391 = P14_76515; ({ const Value t176392[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t176391, NM(542), SITE(115507), t176392, uint32_t(4)); }); });
(void)({ const Value t176393 = P14_76515; ({ const Value t176394[] = {({ const Value t176395[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3162, undefined, t176395, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176393, NM(154), SITE(115508), t176394, uint32_t(2)); }); });
Value m3_76517 = ({ const Value t176396[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3161, undefined, t176396, uint32_t(4)); });
(void)({ const Value t176397 = P14_76515; ({ const Value t176398[] = {m3_76517, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t176397, NM(169), SITE(115509), t176398, uint32_t(2)); }); });
(void)({ const Value t176399 = P14_76515; ({ const Value t176400[] = {m3_76517, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176399, NM(1710), SITE(115510), t176400, uint32_t(4)); }); });
(void)({ const Value t176401 = P14_76515; ({ const Value t176402[] = {TX(8195), Value(1.4), TX(1407), Value(0.7)}; invoke(t176401, NM(1709), SITE(115511), t176402, uint32_t(4)); }); });
return undefined;
}
// function 105890
Value w12901(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76569 = c.fn->held_()[0]; const Value O2_76570 = c.fn->held_()[1];   
{ double j_76571 = 0.0;
for (; (j_76571 < 9.0); (j_76571 = (j_76571 + 1.0))) {
{ double i_76572 = (-10.0);
for (; (i_76572 < 11.0); (i_76572 = (i_76572 + 1.0))) {
{
double x_76573 = ({ double t176606 = (i_76572 * 12.0); (t176606 + (double(i32(j_76571) & i32(1.0)) * 6.0)); }); double y_76574 = (294.0 + (j_76571 * 8.4)); double q2_76575 = Jmod((({ double t176607 = (i_76572 * 7.0); (t176607 + (j_76571 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t176608 = P14_76569; ({ const Value t176609[] = {({ const Value t176610[] = {Value(x_76573), Value(y_76574), Value(6.6)}; call(G.ov_3163, undefined, t176610, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_76575)}; invoke(t176608, NM(154), SITE(115574), t176609, uint32_t(2)); }); });
(void)({ const Value t176611 = P14_76569; ({ const Value t176612[] = {({ const Value t176613[] = {Value((x_76573 + 1.4)), Value((y_76574 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3163, undefined, t176613, uint32_t(4)); }), TX(1551), Value(0.16)}; invoke(t176611, NM(154), SITE(115575), t176612, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t176614 = P14_76569; ({ const Value t176615[] = {O2_76570, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t176614, NM(192), SITE(115576), t176615, uint32_t(4)); }); });
return undefined;
}
// back 106953
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76785 = c[0]; 
(void)({ const Value t178034[] = {P14_76785, ({ const Value t178035[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178035, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one5_3205, undefined, t178034, uint32_t(5)); });
(void)({ const Value t178036[] = {P14_76785, ({ const Value t178037[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178037, uint32_t(7)); }), Value(function(w12969, "", 0, {P14_76785}, 2))}; call(G.inside7_3169, undefined, t178036, uint32_t(3)); });
(void)({ const Value t178038 = P14_76785; ({ const Value t178039[] = {({ const Value t178040[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t178040, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t178038, NM(154), SITE(116063), t178039, uint32_t(2)); }); });
(void)({ const Value t178041[] = {P14_76785, TX(23), ({ const Value t178042[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178042, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178041, uint32_t(3)); });
(void)({ const Value t178043[] = {P14_76785, TX(1711), ({ const Value t178044[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3162, undefined, t178044, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178043, uint32_t(3)); });
(void)({ const Value t178045 = P14_76785; ({ const Value t178046[] = {TX(1405), ({ const Value t178047[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3162, undefined, t178047, uint32_t(5)); })}; invoke(t178045, NM(217), SITE(116064), t178046, uint32_t(2)); }); });
(void)({ const Value t178048[] = {P14_76785, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5881, undefined, t178048, uint32_t(7)); });
(void)({ const Value t178049 = P14_76785; ({ const Value t178050[] = {({ const Value t178051[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_3164, undefined, t178051, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178049, NM(156), SITE(116065), t178050, uint32_t(4)); }); });
(void)({ const Value t178052 = P14_76785; ({ const Value t178053[] = {({ const Value t178054[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t178054, uint32_t(5)); }), TX(2349)}; invoke(t178052, NM(154), SITE(116066), t178053, uint32_t(2)); }); });
(void)({ const Value t178055 = P14_76785; ({ const Value t178056[] = {({ const Value t178057[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3162, undefined, t178057, uint32_t(5)); }), TX(1591), Value(0.6)}; invoke(t178055, NM(169), SITE(116067), t178056, uint32_t(3)); }); });
(void)({ const Value t178058 = P14_76785; ({ const Value t178059[] = {TX(2329), ({ const Value t178060[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3162, undefined, t178060, uint32_t(5)); })}; invoke(t178058, NM(217), SITE(116068), t178059, uint32_t(2)); }); });
return undefined;
}
// nose 107074
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76802 = c[0]; 
(void)({ Value t178163 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76802, t178163, TX(35), made(SHAPE(596), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_76803 = ({ const Value t178164[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3161, undefined, t178164, uint32_t(6)); });
(void)({ const Value t178165 = P14_76802; ({ const Value t178166[] = {n3_76803, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178165, NM(192), SITE(116098), t178166, uint32_t(4)); }); });
(void)({ const Value t178167 = P14_76802; ({ const Value t178168[] = {n3_76803, Value(0.6), TX(2299), Value(0.6)}; invoke(t178167, NM(156), SITE(116099), t178168, uint32_t(4)); }); });
(void)({ const Value t178169 = P14_76802; ({ const Value t178170[] = {({ const Value t178171[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_3164, undefined, t178171, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178169, NM(154), SITE(116100), t178170, uint32_t(2)); }); });
(void)({ const Value t178172[] = {P14_76802, TX(166), ({ const Value t178173[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3162, undefined, t178173, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178172, uint32_t(3)); });
(void)({ const Value t178174[] = {P14_76802, TX(1711), ({ const Value t178175[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3162, undefined, t178175, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178174, uint32_t(3)); });
(void)({ const Value t178176 = P14_76802; ({ const Value t178177[] = {({ const Value t178178[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3162, undefined, t178178, uint32_t(5)); }), TX(2349)}; invoke(t178176, NM(154), SITE(116101), t178177, uint32_t(2)); }); });
(void)({ const Value t178179[] = {P14_76802, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5881, undefined, t178179, uint32_t(6)); });
return undefined;
}
// dash 108414
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77086 = c[0]; 
(void)({ const Value t180225 = P14_77086; ({ const Value t180226[] = {({ const Value t180227[] = {TX(8675)}; call(G.s_3291, undefined, t180227, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t180225, NM(154), SITE(116767), t180226, uint32_t(2)); }); });
(void)({ const Value t180228 = P14_77086; ({ const Value t180229[] = {({ const Value t180230[] = {TX(8676)}; call(G.s_3291, undefined, t180230, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t180228, NM(192), SITE(116768), t180229, uint32_t(4)); }); });
(void)({ const Value t180231 = P14_77086; ({ const Value t180232[] = {({ const Value t180233[] = {TX(8677)}; call(G.s_3291, undefined, t180233, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t180231, NM(156), SITE(116769), t180232, uint32_t(4)); }); });
(void)({ const Value t180234 = P14_77086; ({ const Value t180235[] = {({ const Value t180236[] = {TX(8678)}; call(G.s_3291, undefined, t180236, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t180234, NM(156), SITE(116770), t180235, uint32_t(4)); }); });
(void)({ const Value t180237 = P14_77086; ({ const Value t180238[] = {({ const Value t180239[] = {TX(8679)}; call(G.s_3291, undefined, t180239, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180237, NM(156), SITE(116771), t180238, uint32_t(4)); }); });
(void)({ const Value t180240 = P14_77086; ({ const Value t180241[] = {({ const Value t180242[] = {TX(8680)}; call(G.s_3291, undefined, t180242, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180240, NM(156), SITE(116772), t180241, uint32_t(4)); }); });
(void)({ const Value t180243 = P14_77086; ({ const Value t180244[] = {({ const Value t180245[] = {TX(8681)}; call(G.s_3291, undefined, t180245, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t180243, NM(154), SITE(116773), t180244, uint32_t(2)); }); });
for (Walk t180246(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t180246.next();) { const Value t180247 = listOf(t180246.now()); Value x_77088 = element(t180247, 0.0); Value y_77089 = element(t180247, 1.0); Value t180248 = element(t180247, 2.0); if (t180248.undef()) t180248 = Value(1.0); Value z_77090 = t180248;
{

Value A3_77092 = f13075(TX(8682), x_77088, z_77090, y_77089);
(void)({ const Value t180249 = P14_77086; ({ const Value t180250[] = {A3_77092, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t180249, NM(154), SITE(116774), t180250, uint32_t(2)); }); });
(void)({ const Value t180251 = P14_77086; ({ const Value t180252[] = {A3_77092, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t180251, NM(192), SITE(116775), t180252, uint32_t(4)); }); });
Value C3_77093 = f13075(TX(8683), x_77088, z_77090, y_77089);
(void)({ const Value t180253 = P14_77086; ({ const Value t180254[] = {C3_77093, TX(1408)}; invoke(t180253, NM(154), SITE(116776), t180254, uint32_t(2)); }); });
(void)({ const Value t180255 = P14_77086; ({ const Value t180256[] = {C3_77093, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t180255, NM(156), SITE(116777), t180256, uint32_t(4)); }); });
{ double i_77099 = 0.0;
for (; (i_77099 < 4.0); (i_77099 = (i_77099 + 1.0))) {
(void)({ const Value t180258 = P14_77086; ({ const Value t180259[] = {glue({TX(2295), Value((num(x_77088) - (((i_77099 > 2.0) ? 8.2 : 9.0) * num(z_77090)))), TX(25), Value((num(y_77089) - ((28.0 + (i_77099 * 1.9)) * num(z_77090)))), TX(8427), add(x_77088, Value((((i_77099 > 2.0) ? 8.2 : 9.0) * num(z_77090))))}), Value((0.5 * num(z_77090))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t180258, NM(156), SITE(116778), t180259, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t180260 = P14_77086; ({ const Value t180261[] = {({ const Value t180262[] = {TX(8684)}; call(G.s_3291, undefined, t180262, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t180260, NM(154), SITE(116779), t180261, uint32_t(2)); }); });
(void)({ const Value t180263 = P14_77086; ({ const Value t180264[] = {({ const Value t180265[] = {TX(8685)}; call(G.s_3291, undefined, t180265, uint32_t(1)); }), TX(1408)}; invoke(t180263, NM(154), SITE(116780), t180264, uint32_t(2)); }); });
for (Walk t180266(listed({Value(60.4), Value(68.0), Value(75.6)})); t180266.next();) { Value x_77100 = t180266.now();
(void)({ const Value t180267 = P14_77086; ({ const Value t180268[] = {glue({TX(2295), Value((num(x_77100) - 2.4)), TX(8686), add(x_77100, Value(2.4)), TX(8687)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t180267, NM(156), SITE(116781), t180268, uint32_t(4)); }); });
}
(void)({ const Value t180269 = P14_77086; ({ const Value t180270[] = {({ const Value t180271[] = {TX(8688)}; call(G.s_3291, undefined, t180271, uint32_t(1)); }), TX(1408)}; invoke(t180269, NM(154), SITE(116782), t180270, uint32_t(2)); }); });
{ double i_77101 = 0.0;
for (; (i_77101 < 7.0); (i_77101 = (i_77101 + 1.0))) {
{
(void)({ const Value t180273 = P14_77086; ({ const Value t180274[] = {({ const Value t180275[] = {Value((53.4 + (i_77101 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t180275, uint32_t(5)); }), ((i_77101 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2317))}; invoke(t180273, NM(154), SITE(116783), t180274, uint32_t(2)); }); });
(void)({ const Value t180276 = P14_77086; ({ const Value t180277[] = {({ const Value t180278[] = {Value((53.4 + (i_77101 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box4_3295, undefined, t180278, uint32_t(5)); }), TX(1408), Value(0.35)}; invoke(t180276, NM(154), SITE(116784), t180277, uint32_t(3)); }); });
}
} }
{ double i_77102 = 0.0;
for (; (i_77102 < 5.0); (i_77102 = (i_77102 + 1.0))) {
{
(void)({ const Value t180280 = P14_77086; ({ const Value t180281[] = {({ const Value t180282[] = {Value(((-62.0) + (i_77102 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t180282, uint32_t(5)); }), TX(1408)}; invoke(t180280, NM(154), SITE(116785), t180281, uint32_t(2)); }); });
(void)({ const Value t180283 = P14_77086; ({ const Value t180284[] = {({ const Value t180285[] = {Value(((-62.0) + (i_77102 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t180285, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t180283, NM(156), SITE(116786), t180284, uint32_t(4)); }); });
}
} }
Value H5_77087 = ({ const Value t180286[] = {TX(8689)}; call(G.m_3292, undefined, t180286, uint32_t(1)); });
(void)({ const Value t180287 = P14_77086; ({ const Value t180288[] = {H5_77087, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t180287, NM(154), SITE(116787), t180288, uint32_t(2)); }); });
(void)({ const Value t180289 = P14_77086; ({ const Value t180290[] = {H5_77087, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t180289, NM(192), SITE(116788), t180290, uint32_t(4)); }); });
(void)({ const Value t180291 = P14_77086; ({ const Value t180292[] = {H5_77087, Value(0.35), TX(1408), Value(0.7)}; invoke(t180291, NM(156), SITE(116789), t180292, uint32_t(4)); }); });
(void)({ const Value t180293 = P14_77086; ({ const Value t180294[] = {({ const Value t180295[] = {TX(8690)}; call(G.m_3292, undefined, t180295, uint32_t(1)); }), TX(1408)}; invoke(t180293, NM(154), SITE(116790), t180294, uint32_t(2)); }); });
(void)({ const Value t180296 = P14_77086; ({ const Value t180297[] = {({ const Value t180298[] = {TX(8691)}; call(G.s_3291, undefined, t180298, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t180296, NM(1709), SITE(116791), t180297, uint32_t(4)); }); });
(void)({ const Value t180299 = P14_77086; ({ const Value t180300[] = {({ const Value t180301[] = {TX(8692)}; call(G.m_3292, undefined, t180301, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t180299, NM(154), SITE(116792), t180300, uint32_t(2)); }); });
(void)({ const Value t180302 = P14_77086; ({ const Value t180303[] = {({ const Value t180304[] = {TX(8693)}; call(G.s_3291, undefined, t180304, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180302, NM(154), SITE(116793), t180303, uint32_t(2)); }); });
(void)({ const Value t180305 = P14_77086; ({ const Value t180306[] = {({ const Value t180307[] = {TX(8604)}; call(G.s_3291, undefined, t180307, uint32_t(1)); }), TX(1408)}; invoke(t180305, NM(154), SITE(116794), t180306, uint32_t(2)); }); });
(void)({ const Value t180308 = P14_77086; ({ const Value t180309[] = {({ const Value t180310[] = {TX(8694)}; call(G.s_3291, undefined, t180310, uint32_t(1)); }), TX(1408)}; invoke(t180308, NM(154), SITE(116795), t180309, uint32_t(2)); }); });
(void)({ const Value t180311 = P14_77086; ({ const Value t180312[] = {({ const Value t180313[] = {TX(8695)}; call(G.s_3291, undefined, t180313, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180311, NM(154), SITE(116796), t180312, uint32_t(2)); }); });
return undefined;
}
// bonnet 109294
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77310 = c[0]; 
Value T4_77311 = ({ const Value t182090[] = {TX(9027)}; call(G.s_3291, undefined, t182090, uint32_t(1)); }); Value G14_77312 = ({ const Value t182091[] = {TX(9028)}; call(G.s_3291, undefined, t182091, uint32_t(1)); });
for (Walk t182092(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t182092.next();) { const Value t182093 = listOf(t182092.now()); Value a2_77314 = element(t182093, 0.0); Value b_77315 = element(t182093, 1.0); Value c2_77316 = element(t182093, 2.0); Value d_77317 = element(t182093, 3.0); Value w_77318 = element(t182093, 4.0);
{
(void)({ const Value t182094 = P14_77310; ({ const Value t182095[] = {glue({TX(2295), a2_77314, TX(25), b_77315, TX(2296), c2_77316, TX(25), d_77317}), w_77318, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t182094, NM(1709), SITE(117420), t182095, uint32_t(4)); }); });
(void)({ const Value t182096 = P14_77310; ({ const Value t182097[] = {glue({TX(2295), a2_77314, TX(25), add(b_77315, Value((num(w_77318) * 0.25))), TX(2296), c2_77316, TX(25), add(d_77317, Value((num(w_77318) * 0.25)))}), Value((num(w_77318) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t182096, NM(1709), SITE(117421), t182097, uint32_t(4)); }); });
}
}
(void)({ const Value t182098 = P14_77310; ({ const Value t182099[] = {G14_77312, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182098, NM(169), SITE(117422), t182099, uint32_t(2)); }); });
(void)({ const Value t182100 = P14_77310; ({ const Value t182101[] = {T4_77311, TX(2338)}; invoke(t182100, NM(169), SITE(117423), t182101, uint32_t(2)); }); });
(void)({ const Value t182102 = P14_77310; ({ const Value t182103[] = {T4_77311, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t182102, NM(1710), SITE(117424), t182103, uint32_t(4)); }); });
for (Walk t182104(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t182104.next();) { Value x_77319 = t182104.now();
(void)({ const Value t182105 = P14_77310; ({ const Value t182106[] = {glue({TX(2295), x_77319, TX(9029)}), Value(0.6), TX(1408), Value(0.85)}; invoke(t182105, NM(1709), SITE(117425), t182106, uint32_t(4)); }); });
}
(void)({ const Value t182107 = P14_77310; ({ const Value t182108[] = {({ const Value t182109[] = {TX(9030)}; call(G.s_3291, undefined, t182109, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t182107, NM(1709), SITE(117426), t182108, uint32_t(4)); }); });
Value N8_77313 = ({ const Value t182110[] = {TX(9031)}; call(G.m_3292, undefined, t182110, uint32_t(1)); });
(void)({ const Value t182111 = P14_77310; ({ const Value t182112[] = {N8_77313}; invoke(t182111, NM(154), SITE(117427), t182112, uint32_t(1)); }); });
(void)({ const Value t182113 = P14_77310; ({ const Value t182114[] = {N8_77313, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.6), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182113, NM(192), SITE(117428), t182114, uint32_t(4)); }); });
(void)({ const Value t182115 = P14_77310; ({ const Value t182116[] = {N8_77313, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.45)}), listed({Value(0.25), TX(1621), Value(0.04)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(0.75), TX(1621), Value(0.04)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t182115, NM(1708), SITE(117429), t182116, uint32_t(4)); }); });
(void)({ const Value t182117 = P14_77310; ({ const Value t182118[] = {({ const Value t182119[] = {TX(9032)}; call(G.s_3291, undefined, t182119, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t182117, NM(156), SITE(117430), t182118, uint32_t(4)); }); });
(void)({ const Value t182120 = P14_77310; ({ const Value t182121[] = {TX(9033), Value(0.5), TX(1408), Value(0.9)}; invoke(t182120, NM(156), SITE(117431), t182121, uint32_t(4)); }); });
return undefined;
}
// draw 111174
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77857 = c[0]; 
Value c2_77858 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t185948 = P14_77857; ({ const Value t185949[] = {({ const Value t185950[] = {TX(9744)}; call(G.half2_3316, undefined, t185950, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t185948, NM(192), SITE(118711), t185949, uint32_t(4)); }); });
(void)({ const Value t185951 = P14_77857; ({ const Value t185952[] = {({ const Value t185953[] = {TX(9745)}; call(G.run4_3319, undefined, t185953, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t185951, NM(1709), SITE(118712), t185952, uint32_t(4)); }); });
for (Walk t185954(listed({Value((-1.0)), Value(1.0)})); t185954.next();) { Value k_77859 = t185954.now();
{
Value q2_77860 = ({ const Value t185955[] = {Value(((num(k_77859) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box5_3321, undefined, t185955, uint32_t(5)); });
(void)({ const Value t185956 = P14_77857; ({ const Value t185957[] = {q2_77860, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t185956, NM(154), SITE(118713), t185957, uint32_t(2)); }); });
(void)({ const Value t185958 = P14_77857; ({ const Value t185959[] = {q2_77860, Value(0.3), TX(2318), Value(0.5)}; invoke(t185958, NM(156), SITE(118714), t185959, uint32_t(4)); }); });
(void)({ const Value t185960 = P14_77857; ({ const Value t185961[] = {({ const Value t185962[] = {Value((num(k_77859) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3320, undefined, t185962, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t185960, NM(154), SITE(118715), t185961, uint32_t(2)); }); });
(void)({ const Value t185963 = P14_77857; ({ const Value t185964[] = {({ const Value t185965[] = {Value((num(k_77859) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3320, undefined, t185965, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t185963, NM(154), SITE(118716), t185964, uint32_t(2)); }); });
}
}
(void)({ const Value t185966[] = {P14_77857, Value(19.0), Value(2.9), c2_77858}; call(G.rim2_3327, undefined, t185966, uint32_t(4)); });
(void)({ const Value t185967 = P14_77857; ({ const Value t185968[] = {({ const Value t185969[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3320, undefined, t185969, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t185967, NM(156), SITE(118717), t185968, uint32_t(4)); }); });
(void)({ const Value t185970 = P14_77857; ({ const Value t185971[] = {({ const Value t185972[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3320, undefined, t185972, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t185970, NM(192), SITE(118718), t185971, uint32_t(4)); }); });
return undefined;
}
// dash 114589
Value w13345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78664 = c[0]; 
(void)({ const Value t192048[] = {P14_78664, TX(10943), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_3414, undefined, t192048, uint32_t(6)); });
(void)({ const Value t192049 = P14_78664; ({ const Value t192050[] = {TX(10944), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192049, NM(192), SITE(120980), t192050, uint32_t(4)); }); });
(void)({ const Value t192051 = P14_78664; ({ const Value t192052[] = {({ const Value t192053[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_3402, undefined, t192053, uint32_t(5)); }), TX(1408)}; invoke(t192051, NM(154), SITE(120981), t192052, uint32_t(2)); }); });
{ double i_78666 = 0.0;
for (; (i_78666 < 11.0); (i_78666 = (i_78666 + 1.0))) {
for (Walk t192055(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t192055.next();) { Value y_78667 = t192055.now();
(void)({ const Value t192056 = P14_78664; ({ const Value t192057[] = {({ const Value t192058[] = {Value((39.8 + (i_78666 * 1.36))), y_78667, Value(0.34)}; call(G.el_3403, undefined, t192058, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t192056, NM(154), SITE(120982), t192057, uint32_t(2)); }); });
}
} }
Value b_78665 = TX(10945);
(void)({ const Value t192059 = P14_78664; ({ const Value t192060[] = {b_78665, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192059, NM(154), SITE(120983), t192060, uint32_t(2)); }); });
(void)({ const Value t192061 = P14_78664; ({ const Value t192062[] = {b_78665, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t192061, NM(192), SITE(120984), t192062, uint32_t(4)); }); });
(void)({ const Value t192063 = P14_78664; ({ const Value t192064[] = {b_78665, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t192063, NM(156), SITE(120985), t192064, uint32_t(4)); }); });
for (Walk t192065(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t192065.next();) { Value x_78668 = t192065.now();
{
(void)({ const Value t192066 = P14_78664; ({ const Value t192067[] = {({ const Value t192068[] = {x_78668, Value((-40.6)), Value(1.5)}; call(G.el_3403, undefined, t192068, uint32_t(3)); }), TX(1408)}; invoke(t192066, NM(154), SITE(120986), t192067, uint32_t(2)); }); });
(void)({ const Value t192069 = P14_78664; ({ const Value t192070[] = {({ const Value t192071[] = {x_78668, Value((-40.4)), Value(0.9)}; call(G.el_3403, undefined, t192071, uint32_t(3)); }), TX(1407)}; invoke(t192069, NM(154), SITE(120987), t192070, uint32_t(2)); }); });
}
}
(void)({ const Value t192072 = P14_78664; ({ const Value t192073[] = {({ const Value t192074[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_3403, undefined, t192074, uint32_t(3)); }), TX(2317)}; invoke(t192072, NM(154), SITE(120988), t192073, uint32_t(2)); }); });
(void)({ const Value t192075 = P14_78664; ({ const Value t192076[] = {({ const Value t192077[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_3403, undefined, t192077, uint32_t(3)); }), TX(1408)}; invoke(t192075, NM(154), SITE(120989), t192076, uint32_t(2)); }); });
(void)({ const Value t192078 = P14_78664; ({ const Value t192079[] = {TX(10946), Value(0.5), TX(1408), Value(0.8)}; invoke(t192078, NM(156), SITE(120990), t192079, uint32_t(4)); }); });
(void)({ const Value t192080[] = {P14_78664, Value((-48.0)), Value((-23.0)), Value((-68.0)), Value(60.0), Value(5.0), Value(6.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192080, uint32_t(8)); });
(void)({ const Value t192081[] = {P14_78664, Value(104.0), Value((-23.0)), Value(126.0), Value(60.0), Value(6.0), Value(8.0), listed({Value(150.0), Value(156.0), Value(160.0)})}; call(G.pillar_3416, undefined, t192081, uint32_t(8)); });
(void)({ const Value t192082[] = {P14_78664, Value((-50.4)), Value((-23.0)), Value((-71.0)), Value(60.0), Value(4.0), Value(6.0)}; call(G.pillar_3416, undefined, t192082, uint32_t(7)); });
(void)({ const Value t192083[] = {P14_78664, Value(107.0), Value((-23.0)), Value(130.0), Value(60.0), Value(5.0), Value(8.0)}; call(G.pillar_3416, undefined, t192083, uint32_t(7)); });
(void)({ const Value t192084[] = {P14_78664, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_3415, undefined, t192084, uint32_t(5)); });
return undefined;
}
// bonnet 114737
Value w13351(const Call& c) { (void)c;     Value P14_78695 = c[0]; 
Value d_78696 = TX(11001);
(void)({ const Value t192328 = P14_78695; ({ const Value t192329[] = {d_78696, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192328, NM(192), SITE(121084), t192329, uint32_t(4)); }); });
(void)({ const Value t192330 = P14_78695; ({ const Value t192331[] = {TX(11002), Value(0.8), TX(1408), Value(0.9)}; invoke(t192330, NM(156), SITE(121085), t192331, uint32_t(4)); }); });
(void)({ const Value t192332 = P14_78695; ({ const Value t192333[] = {TX(11003), Value(0.8), TX(1408), Value(0.9)}; invoke(t192332, NM(156), SITE(121086), t192333, uint32_t(4)); }); });
return undefined;
}
// p 115950
Value f13400(Value r_79025, double t_79026, double c2_79021, double s2_79022) { 
return glue({({ const Value t194357 = Value(((num(r_79025) * c2_79021) - (t_79026 * s2_79022))); ({ const Value t194358[] = {Value(2.0)}; invoke(t194357, NM(145), SITE(121874), t194358, uint32_t(1)); }); }), TX(25), ({ const Value t194359 = Value(((num(r_79025) * s2_79022) + (t_79026 * c2_79021))); ({ const Value t194360[] = {Value(2.0)}; invoke(t194359, NM(145), SITE(121875), t194360, uint32_t(1)); }); })});
}
// front 118497
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79640 = c[0]; 
(void)({ const Value t199121 = P14_79640; ({ const Value t199122[] = {({ const Value t199123[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box5_3321, undefined, t199123, uint32_t(4)); }), TX(1408)}; invoke(t199121, NM(154), SITE(123612), t199122, uint32_t(2)); }); });
(void)({ const Value t199124 = P14_79640; ({ const Value t199125[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t199124, NM(513), SITE(123613), t199125, uint32_t(3)); }); });
(void)({ const Value t199126[] = {P14_79640, ({ const Value t199127[] = {G.E54f_3461}; call(G.half2_3316, undefined, t199127, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3323, undefined, t199126, uint32_t(6)); });
Value T4_79641 = ({ const Value t199128[] = {TX(12321)}; call(G.half2_3316, undefined, t199128, uint32_t(1)); });
(void)({ const Value t199129 = P14_79640; ({ const Value t199130[] = {T4_79641, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199129, NM(154), SITE(123614), t199130, uint32_t(2)); }); });
(void)({ const Value t199131 = P14_79640; ({ const Value t199132[] = {T4_79641, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t199131, NM(192), SITE(123615), t199132, uint32_t(4)); }); });
(void)({ const Value t199133[] = {P14_79640, ({ const Value t199134[] = {TX(12322)}; call(G.half2_3316, undefined, t199134, uint32_t(1)); }), ({ const Value t199135[] = {TX(12323)}; call(G.half2_3316, undefined, t199135, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3325, undefined, t199133, uint32_t(5)); });
(void)({ const Value t199136 = P14_79640; ({ const Value t199137[] = {({ const Value t199138[] = {TX(12324)}; call(G.shut_3318, undefined, t199138, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t199136, NM(169), SITE(123616), t199137, uint32_t(3)); }); });
(void)({ const Value t199139 = P14_79640; ({ const Value t199140[] = {({ const Value t199141[] = {TX(12325)}; call(G.shut_3318, undefined, t199141, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t199139, NM(169), SITE(123617), t199140, uint32_t(3)); }); });
(void)({ const Value t199142 = P14_79640; ({ const Value t199143[] = {({ const Value t199144[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box5_3321, undefined, t199144, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199142, NM(154), SITE(123618), t199143, uint32_t(3)); }); });
(void)({ const Value t199145 = P14_79640; ({ const Value t199146[] = {({ const Value t199147[] = {TX(12326)}; call(G.run4_3319, undefined, t199147, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199145, NM(156), SITE(123619), t199146, uint32_t(4)); }); });
(void)({ const Value t199148 = P14_79640; ({ const Value t199149[] = {({ const Value t199150[] = {TX(12327)}; call(G.run4_3319, undefined, t199150, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199148, NM(156), SITE(123620), t199149, uint32_t(4)); }); });
(void)({ const Value t199151 = P14_79640; ({ const Value t199152[] = {({ const Value t199153[] = {TX(12328)}; call(G.half2_3316, undefined, t199153, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.36), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t199151, NM(192), SITE(123621), t199152, uint32_t(4)); }); });
(void)({ const Value t199154 = P14_79640; ({ const Value t199155[] = {({ const Value t199156[] = {TX(12329)}; call(G.shut_3318, undefined, t199156, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t199154, NM(1710), SITE(123622), t199155, uint32_t(4)); }); });
(void)({ const Value t199157 = P14_79640; ({ const Value t199158[] = {({ const Value t199159[] = {TX(12330)}; call(G.arch_3317, undefined, t199159, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199157, NM(156), SITE(123623), t199158, uint32_t(4)); }); });
(void)({ const Value t199160 = P14_79640; ({ const Value t199161[] = {({ const Value t199162[] = {TX(12331)}; call(G.run4_3319, undefined, t199162, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t199160, NM(1709), SITE(123624), t199161, uint32_t(4)); }); });
Value lid6_79642 = ({ const Value t199163[] = {TX(12332)}; call(G.shut_3318, undefined, t199163, uint32_t(1)); });
if (truthy(({ const Value t199164[] = {P14_79640}; call(G.LIT4_3331, undefined, t199164, uint32_t(1)); }))) {
{
(void)({ const Value t199165 = P14_79640; ({ const Value t199166[] = {({ const Value t199167[] = {TX(12333)}; call(G.shut_3318, undefined, t199167, uint32_t(1)); }), TX(1408)}; invoke(t199165, NM(169), SITE(123625), t199166, uint32_t(2)); }); });
(void)({ const Value t199168 = P14_79640; ({ const Value t199169[] = {({ const Value t199170[] = {TX(12334)}; call(G.shut_3318, undefined, t199170, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t199168, NM(1710), SITE(123626), t199169, uint32_t(4)); }); });
for (Walk t199171(listed({Value(49.6), Value(63.0)})); t199171.next();) { Value x_79645 = t199171.now();
{
(void)({ const Value t199172 = P14_79640; ({ const Value t199173[] = {({ const Value t199174[] = {x_79645, Value(62.6), Value(5.8)}; call(G.ov2_3320, undefined, t199174, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t199172, NM(169), SITE(123627), t199173, uint32_t(2)); }); });
(void)({ const Value t199175 = P14_79640; ({ const Value t199176[] = {TX(166), ({ const Value t199177[] = {x_79645, Value(62.6), Value(4.9)}; call(G.ov2_3320, undefined, t199177, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t199175, NM(217), SITE(123628), t199176, uint32_t(3)); }); });
}
}
(void)({ const Value t199178 = P14_79640; ({ const Value t199179[] = {({ const Value t199180[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box5_3321, undefined, t199180, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.6)}; invoke(t199178, NM(1709), SITE(123629), t199179, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t199181 = P14_79640; ({ const Value t199182[] = {lid6_79642, Value(0.45), TX(2299), Value(0.8)}; invoke(t199181, NM(1709), SITE(123630), t199182, uint32_t(4)); }); });
(void)({ const Value t199183 = P14_79640; ({ const Value t199184[] = {lid6_79642, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t199183, NM(1710), SITE(123631), t199184, uint32_t(4)); }); });
(void)({ Value t199186; t199186 = ({ const Value t199187 = get(get(P14_79640, NM(80), SITE(123632)), NM(451), SITE(123633)); if (t199187.none()) goto L199185; ({ const Value t199188[] = {made(SHAPE(1861), {TX(166), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t199187, NM(5), SITE(123634), t199188, uint32_t(1)); }); }); L199185: t199186; });
}
}
(void)({ const Value t199189 = P14_79640; ({ const Value t199190[] = {({ const Value t199191[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3320, undefined, t199191, uint32_t(4)); }), TX(1408)}; invoke(t199189, NM(169), SITE(123635), t199190, uint32_t(2)); }); });
Value L2_79643 = ({ const Value t199192[] = {TX(12335)}; call(G.shut_3318, undefined, t199192, uint32_t(1)); });
(void)({ const Value t199193 = P14_79640; ({ const Value t199194[] = {L2_79643, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t199193, NM(169), SITE(123636), t199194, uint32_t(2)); }); });
(void)({ const Value t199195 = P14_79640; ({ const Value t199196[] = {TX(8000), ({ const Value t199197[] = {TX(12336)}; call(G.shut_3318, undefined, t199197, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t199195, NM(217), SITE(123637), t199196, uint32_t(3)); }); });
(void)({ const Value t199198 = P14_79640; ({ const Value t199199[] = {TX(1711), ({ const Value t199200[] = {TX(12337)}; call(G.shut_3318, undefined, t199200, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t199198, NM(217), SITE(123638), t199199, uint32_t(3)); }); });
{ double x_79646 = 45.0;
for (; (x_79646 < 74.0); (void)(x_79646 = (x_79646 + 3.0))) {
(void)({ const Value t199202 = P14_79640; ({ const Value t199203[] = {glue({TX(2295), Value(x_79646), TX(12338)}), Value(0.22), TX(2318), Value(0.55)}; invoke(t199202, NM(1709), SITE(123639), t199203, uint32_t(4)); }); });
} }
(void)({ const Value t199204 = P14_79640; ({ const Value t199205[] = {L2_79643, Value(0.4), TX(2299), Value(0.85)}; invoke(t199204, NM(1709), SITE(123640), t199205, uint32_t(4)); }); });
(void)({ const Value t199206 = P14_79640; ({ const Value t199207[] = {({ const Value t199208[] = {TX(12339)}; call(G.half2_3316, undefined, t199208, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t199206, NM(192), SITE(123641), t199207, uint32_t(4)); }); });
(void)({ const Value t199209 = P14_79640; ({ const Value t199210[] = {({ const Value t199211[] = {TX(12340)}; call(G.arch_3317, undefined, t199211, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t199209, NM(156), SITE(123642), t199210, uint32_t(4)); }); });
(void)({ const Value t199212 = P14_79640; ({ const Value t199213[] = {({ const Value t199214[] = {TX(12341)}; call(G.half2_3316, undefined, t199214, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t199212, NM(192), SITE(123643), t199213, uint32_t(4)); }); });
(void)({ const Value t199215 = P14_79640; ({ const Value t199216[] = {({ const Value t199217[] = {TX(12342)}; call(G.half2_3316, undefined, t199217, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199215, NM(154), SITE(123644), t199216, uint32_t(2)); }); });
for (Walk t199218(listed({Value(26.6), Value(31.0)})); t199218.next();) { Value y_79647 = t199218.now();
(void)({ const Value t199219 = P14_79640; ({ const Value t199220[] = {glue({TX(10886), y_79647, TX(12343)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t199219, NM(156), SITE(123645), t199220, uint32_t(4)); }); });
}
(void)({ const Value t199221 = P14_79640; ({ const Value t199222[] = {({ const Value t199223[] = {TX(12342)}; call(G.half2_3316, undefined, t199223, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199221, NM(156), SITE(123646), t199222, uint32_t(4)); }); });
(void)({ const Value t199224 = P14_79640; ({ const Value t199225[] = {({ const Value t199226[] = {TX(12344)}; call(G.shut_3318, undefined, t199226, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199224, NM(169), SITE(123647), t199225, uint32_t(2)); }); });
(void)({ const Value t199227 = P14_79640; ({ const Value t199228[] = {({ const Value t199229[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3321, undefined, t199229, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t199227, NM(169), SITE(123648), t199228, uint32_t(2)); }); });
{ double x_79648 = 46.0;
for (; (x_79648 < 58.0); (void)(x_79648 = (x_79648 + 2.6))) {
(void)({ const Value t199231 = P14_79640; ({ const Value t199232[] = {glue({TX(2295), Value(x_79648), TX(12345)}), Value(0.22), TX(2318), Value(0.6)}; invoke(t199231, NM(1709), SITE(123649), t199232, uint32_t(4)); }); });
} }
(void)({ const Value t199233 = P14_79640; ({ const Value t199234[] = {({ const Value t199235[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3321, undefined, t199235, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t199233, NM(1709), SITE(123650), t199234, uint32_t(4)); }); });
Value lip_79644 = ({ const Value t199236[] = {TX(12346)}; call(G.half2_3316, undefined, t199236, uint32_t(1)); });
(void)({ const Value t199237 = P14_79640; ({ const Value t199238[] = {lip_79644, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t199237, NM(154), SITE(123651), t199238, uint32_t(2)); }); });
(void)({ const Value t199239 = P14_79640; ({ const Value t199240[] = {lip_79644, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t199239, NM(192), SITE(123652), t199240, uint32_t(4)); }); });
(void)({ const Value t199241 = P14_79640; ({ const Value t199242[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t199241, NM(542), SITE(123653), t199242, uint32_t(4)); }); });
(void)({ const Value t199243 = P14_79640; ({ const Value t199244[] = {({ const Value t199245[] = {TX(12347)}; call(G.run4_3319, undefined, t199245, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199243, NM(1709), SITE(123654), t199244, uint32_t(4)); }); });
return undefined;
}
// plain9 119303
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79921 = c[0]; Value L2_79922 = c[1]; Value X_79923 = c[2]; Value t200635 = c[3]; if (t200635.undef()) t200635 = Value(object()); Value o_79924 = t200635; 
const Value t200637 = listOf(({ const Value t200636[] = {P14_79921, L2_79922, X_79923, o_79924}; call(G.gap2_3483, undefined, t200636, uint32_t(4)); })); Value x_79925 = element(t200637, 0.0); Value y_79926 = element(t200637, 1.0); double a2_79927 = (num(x_79925) * num(({ const Value t200638 = get(o_79924, NM(2426), SITE(124149)); !t200638.none() ? t200638 : Value(0.66); }))); double b_79928 = (num(x_79925) * num(({ const Value t200639 = get(o_79924, NM(1641), SITE(124150)); !t200639.none() ? t200639 : Value(0.46); }))); Value q2_79929 = ({ const Value t200640 = get(o_79924, NM(598), SITE(124151)); !t200640.none() ? t200640 : Value(0.0); });
if (truthy(({ const Value t200641 = get(o_79924, NM(38), SITE(124152)); truthy(t200641) ? t200641 : get(get(P14_79921, NM(80), SITE(124153)), NM(355), SITE(124154)); }))) {
(void)({ const Value t200642[] = {P14_79921, ({ const Value t200643[] = {Value(a2_79927), q2_79929, Value(b_79928), Value((num(y_79926) - 2.0)), ({ const Value t200644 = get(o_79924, NM(2999), SITE(124155)); truthy(t200644) ? t200644 : Value(0.0); })}; call(G.between4_3493, undefined, t200643, uint32_t(5)); }), q2_79929, y_79926, ({ const Value t200645 = get(o_79924, NM(38), SITE(124156)); truthy(t200645) ? t200645 : Value(0.05); })}; call(G.raise_3486, undefined, t200642, uint32_t(5)); });
}
(void)({ const Value t200646[] = {P14_79921, ({ const Value t200647[] = {Value(a2_79927), q2_79929, Value(b_79928), Value((num(y_79926) - 2.0)), ({ const Value t200648 = get(o_79924, NM(2999), SITE(124157)); truthy(t200648) ? t200648 : Value(0.0); })}; call(G.two5_3491, undefined, t200647, uint32_t(5)); }), ({ const Value t200649 = get(o_79924, NM(154), SITE(124158)); !t200649.none() ? t200649 : Value(0.3); })}; call(G.fold_3485, undefined, t200646, uint32_t(3)); });
if (truthy(get(o_79924, NM(3000), SITE(124159)))) {
(void)({ const Value t200650[] = {P14_79921, Value((num(x_79925) * 0.42)), get(o_79924, NM(3000), SITE(124160))}; call(G.jets_3490, undefined, t200650, uint32_t(3)); });
}
return listed({x_79925, y_79926});
}
// draw 119742
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80225 = c[0]; Value L2_80226 = c[1]; Value X_80227 = c[2]; 
const Value t201438 = listOf(({ const Value t201437[] = {P14_80225, L2_80226, X_80227, made(SHAPE(1903), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3494, undefined, t201437, uint32_t(4)); })); Value x_80228 = element(t201438, 0.0); Value y_80229 = element(t201438, 1.0);
(void)({ const Value t201439[] = {P14_80225, Value((num(x_80228) * 0.52)), Value(6.0), Value(13.0), Value((num(x_80228) * 0.26)), Value(3.0)}; call(G.slits_3487, undefined, t201439, uint32_t(6)); });
(void)({ y_80229; undefined; });
return undefined;
}
// COLOUR 119832
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value i_80249 = c[0]; Value v_80250 = c[1]; 
Value p_80251 = ({ const Value t201467 = ({ const Value t201466[] = {i_80249, v_80250}; call(G.paintOf2_1073, undefined, t201466, uint32_t(2)); }); truthy(t201467) ? t201467 : Value(object()); });
return listed({({ const Value t201468[] = {(truthy(({ const Value t201469 = regex(TX(12589), ""); ({ const Value t201470[] = {({ const Value t201471 = get(p_80251, NM(99), SITE(124263)); truthy(t201471) ? t201471 : TX(26); })}; invoke(t201469, NM(186), SITE(124264), t201470, uint32_t(1)); }); })) ? get(p_80251, NM(99), SITE(124262)) : TX(12588))}; call(G.hex6_3498, undefined, t201468, uint32_t(1)); }), (truthy(get(p_80251, NM(38), SITE(124268))) ? ({ const Value t201472[] = {get(p_80251, NM(38), SITE(124265))}; call(G.hex6_3498, undefined, t201472, uint32_t(1)); }) : (truthy(get(p_80251, NM(472), SITE(124267))) ? ({ const Value t201473[] = {get(p_80251, NM(472), SITE(124266))}; call(G.hex6_3498, undefined, t201473, uint32_t(1)); }) : null))});
}
// side7 120620
Value f13677(double a2_80619, double b_80620, Value y03_80621, Value y13_80622, Value c2_80623, Value q2_80624, double o_80625, Value k_80605, Value L2_80590, double near11_80598, Value W6_80601, Value C3_80595, Value U2_80593, Value V3_80594) { if (missing(q2_80624)) q2_80624 = k_80605; if (missing(o_80625)) o_80625 = 0.0; 
return ({ const Value t202488 = L2_80590; ({ const Value t202489[] = {f13676(a2_80619, y03_80621, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(b_80620, y03_80621, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(b_80620, y13_80622, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(a2_80619, y13_80622, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), c2_80623, q2_80624}; invoke(t202488, NM(1588), SITE(125286), t202489, uint32_t(6)); }); });
}
// function 122310
Value w13813(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0];  Value q2_81603 = c[0]; 
return ({ const Value t205303 = ({ const Value t205301 = get(q2_81603, NM(417), SITE(127742)); !truthy(t205301) ? t205301 : get(q2_81603, NM(93), SITE(127743)); }); !truthy(t205303) ? t205303 : Value(({ Value t205302 = get(q2_81603, NM(76), SITE(127744)); less(t205302, Value((num(s2_81506) - 20.0)), 1); })); });
}
// v 122760
Value w13864(const Call& c) { (void)c;     Value t_81855 = c[0]; Value s2_81856 = c[1]; 
return Value(({ Value t205918 = ({ const Value t205912 = get(t_81855, NM(2243), SITE(128323)); truthy(t205912) ? t205912 : Value(0.0); }); (num(t205918) / num(({ const Value t205917 = ({ const Value t205916 = ({ Value t205914; t205914 = ({ const Value t205915 = get(s2_81856, NM(1938), SITE(128324)); if (t205915.none()) goto L205913; get(t205915, NM(252), SITE(128325)); }); L205913: t205914; }); truthy(t205916) ? t205916 : get(s2_81856, NM(1938), SITE(128326)); }); truthy(t205917) ? t205917 : Value(60.0); }))); }));
}
// v 122765
Value w13869(const Call& c) { (void)c;     Value t_81861 = c[0]; 
return Value((truthy(get(t_81861, NM(2178), SITE(128331))) ? 0.55 : 0.0));
}
// large 123245
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value i_82079 = c[0]; 
Value q2_82080 = ({ const Value t206250 = G.mains_3629; ({ const Value t206251[] = {i_82079}; invoke(t206250, NM(147), SITE(128588), t206251, uint32_t(1)); }); });
if (!truthy(q2_82080)) {
(void)({ const Value t206252 = G.mains_3629; ({ const Value t206253[] = {i_82079, (q2_82080 = ({ const Value t206257 = ({ const Value t206255 = ({ const Value t206254[] = {i_82079}; call(G.norm2_3628, undefined, t206254, uint32_t(1)); }); ({ const Value t206256[] = {Value(function(w13914, "", 1, {}, 2))}; invoke(t206255, NM(4), SITE(128589), t206256, uint32_t(1)); }); }); ({ const Value t206258[] = {Value(function(w13915, "", 1, {}, 2))}; invoke(t206257, NM(41), SITE(128590), t206258, uint32_t(1)); }); }))}; invoke(t206252, NM(150), SITE(128591), t206253, uint32_t(2)); }); });
}
return q2_82080;
}
// hub 126052
Value w14212(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_3720;
}
// radio 126067
Value w14227(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_3749;
}
// silencer 126527
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value p_83368 = c[0]; Value t210206 = c[1]; if (t210206.undef()) t210206 = Value(object()); Value s2_83369 = t210206; 
Value C3_83370 = (truthy(get(s2_83369, NM(1313), SITE(131218))) ? TX(2428) : TX(3531));
(void)({ const Value t210207 = p_83368; ({ const Value t210208[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_83369, NM(1313), SITE(131219))) ? TX(4018) : G.RUST3_3710), Value(0.05)}; invoke(t210207, NM(215), SITE(131220), t210208, uint32_t(3)); }); });
(void)({ const Value t210209 = p_83368; ({ const Value t210210[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t210211 = p_83368; ({ const Value t210212[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(13032)}), listed({Value(0.6), C3_83370}), listed({Value(1.0), (truthy(get(s2_83369, NM(1313), SITE(131221))) ? TX(13033) : TX(13034))})}; invoke(t210211, NM(192), SITE(131222), t210212, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210209, NM(97), SITE(131223), t210210, uint32_t(7)); }); });
(void)({ const Value t210213 = p_83368; ({ const Value t210214[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C3_83370, Value(0.055)}; invoke(t210213, NM(215), SITE(131224), t210214, uint32_t(3)); }); });
if (!truthy(get(s2_83369, NM(1313), SITE(131225)))) {
{
(void)({ const Value t210215 = p_83368; ({ const Value t210216[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(13035), Value(0.0)}; invoke(t210215, NM(80), SITE(131226), t210216, uint32_t(5)); }); });
(void)({ const Value t210217 = p_83368; ({ const Value t210218[] = {Value(0.12), Value(0.06), Value(0.016), TX(13035), Value(0.0)}; invoke(t210217, NM(80), SITE(131227), t210218, uint32_t(5)); }); });
}
}
return undefined;
}
// head4 126862
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value p_83524 = c[0]; Value s2_83525 = c[1]; Value f3_83526 = c[2]; Value d_83527 = c[3]; Value w_83528 = c[4]; 
(void)({ const Value t210760 = p_83524; ({ const Value t210761[] = {TX(13135), f3_83526}; invoke(t210760, NM(755), SITE(131516), t210761, uint32_t(2)); }); });
(void)({ const Value t210762 = p_83524; ({ const Value t210763[] = {TX(13136), w_83528, Value(0.0)}; invoke(t210762, NM(755), SITE(131517), t210763, uint32_t(3)); }); });
(void)({ const Value t210764 = p_83524; ({ const Value t210765[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK21_3714, Value(0.0)}; invoke(t210764, NM(586), SITE(131518), t210765, uint32_t(6)); }); });
(void)({ const Value t210766 = p_83524; ({ const Value t210767[] = {(truthy(({ const bool t210768 = equal(get(s2_83525, NM(1640), SITE(131519)), TX(49)); t210768 ? Value(t210768) : get(s2_83525, NM(764), SITE(131520)); })) ? TX(13137) : TX(13138)), d_83527}; invoke(t210766, NM(755), SITE(131521), t210767, uint32_t(2)); }); });
if (truthy(({ const Value t210769 = get(s2_83525, NM(772), SITE(131522)); truthy(t210769) ? t210769 : get(s2_83525, NM(1640), SITE(131523)); }))) {
(void)({ const Value t210770 = p_83524; ({ const Value t210771[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK21_3714, Value(0.0)}; invoke(t210770, NM(80), SITE(131524), t210771, uint32_t(5)); }); });
} else {
(void)({ const Value t210772 = p_83524; ({ const Value t210773[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK21_3714, Value(0.009)}; invoke(t210772, NM(156), SITE(131525), t210773, uint32_t(3)); }); });
}
if (truthy(get(s2_83525, NM(3160), SITE(131526)))) {
(void)({ const Value t210774 = p_83524; ({ const Value t210775[] = {TX(13139), TX(13140), Value(0.0)}; invoke(t210774, NM(755), SITE(131527), t210775, uint32_t(3)); }); });
}
if (truthy(get(s2_83525, NM(1869), SITE(131528)))) {
(void)({ const Value t210776 = p_83524; ({ const Value t210777[] = {Value(0.17), Value((-0.045)), Value(function(w14329, "", 1, {}, 2)), Value(1.3)}; invoke(t210776, NM(404), SITE(131529), t210777, uint32_t(4)); }); });
}
if (truthy(get(s2_83525, NM(3161), SITE(131530)))) {
(void)({ const Value t210778 = p_83524; ({ const Value t210779[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_83527, Value(0.012)}; invoke(t210778, NM(156), SITE(131531), t210779, uint32_t(3)); }); });
}
return undefined;
}
// laptop 126905
Value w14336(const Call& c) { (void)c;     Value p_83549 = c[0]; 
(void)({ const Value t210841 = p_83549; ({ const Value t210842[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3624)}; invoke(t210841, NM(97), SITE(131566), t210842, uint32_t(5)); }); });
(void)({ const Value t210843 = p_83549; ({ const Value t210844[] = {Value(0.17), Value(0.018), Value(function(w14337, "", 1, {}, 2)), Value((-0.25))}; invoke(t210843, NM(404), SITE(131567), t210844, uint32_t(4)); }); });
return undefined;
}
// hand 127672
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value o_83849 = c[0]; Value s2_83850 = c[1]; Value n3_83851 = c[2]; 
Value q2_83852 = element(G.SPOTS_3843, n3_83851);
(void)({ double t211391 = (9.0 + (num(s2_83850) * 2.0)); ({ const Value t211390 = element(q2_83852, 0.0); put(o_83849, Value(t211391), t211390); t211390; }); });
(void)({ double t211393 = (10.0 + (num(s2_83850) * 2.0)); ({ const Value t211392 = element(q2_83852, 1.0); put(o_83849, Value(t211393), t211392); t211392; }); });
return undefined;
}
// see3 128736
Value f14505(double d_84228) { Globals& G = *now_; 
return ({ const Value t212684[] = {Value(d_84228), Value(0.4)}; call(G.turn3_3866, undefined, t212684, uint32_t(2)); });
}
// function 128777
Value w14511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t212696 = get(self, NM(2268), SITE(132762)); const Value t212698 = get(t212696, NM(3200), SITE(132763)); const double t212699 = (num(t212698) - 0.35); set(t212696, NM(3200), Value(t212699), SITE(132764)); t212699; });
(void)({ const Value t212700 = get(self, NM(2268), SITE(132765)); const Value t212702 = get(t212700, NM(3201), SITE(132766)); const double t212703 = (num(t212702) - 0.3); set(t212700, NM(3201), Value(t212703), SITE(132767)); t212703; });
return undefined;
}
// car 129397
Value w14539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84512 = c[0]; Value v_84513 = c[1]; Value look7_84514 = c[2]; 
if (!truthy(get(self, NM(2927), SITE(133695)))) {
return undefined;
}
Value g_84515 = get(self, NM(2927), SITE(133696)); Value k_84516 = get(v_84513, NM(107), SITE(133697)); Value p_84517 = get(self, NM(2268), SITE(133698)); Value c2_84518 = get(self, NM(2003), SITE(133699)); bool on13_84519 = less(get(self, NM(395), SITE(133700)), Value(0.0), 1); Value ox_84520 = ({ const Value t213750 = v_84513; ({ const Value t213751[] = {get(self, NM(297), SITE(133701))}; invoke(t213750, NM(76), SITE(133702), t213751, uint32_t(1)); }); }); Value y_84521 = get(v_84513, NM(33), SITE(133703)); Value t_84522 = get(self, NM(907), SITE(133704)); Value o_84523 = get(self, NM(2159), SITE(133705));
(void)({ const Value t213752 = x_84512; invoke(t213752, NM(54), SITE(133706), nullptr, uint32_t(0)); });
if (on13_84519) {
{
if (less(get(p_84517, NM(1058), SITE(133707)), Value(0.002), 1)) {
(void)f14540(Value(0.0), Value((-num(get(p_84517, NM(1058), SITE(133708))))), x_84512, ox_84520, k_84516, y_84521);
}
if (less(get(p_84517, NM(614), SITE(133709)), Value(0.002), 1)) {
(void)({ Value t213754 = ({ Value t213753 = get(g_84515, NM(330), SITE(133710)); add(t213753, Value((num(get(g_84515, NM(2931), SITE(133711))) * 0.3))); }); f14540(t213754, get(p_84517, NM(614), SITE(133712)), x_84512, ox_84520, k_84516, y_84521); });
}
if (truthy(({ const Value t213755 = get(self, NM(1961), SITE(133713)); !truthy(t213755) ? t213755 : get(get(self, NM(1961), SITE(133714)), NM(603), SITE(133715)); }))) {
(void)({ Value t213756 = get(g_84515, NM(330), SITE(133716)); f14540(t213756, Value((num(get(get(self, NM(1961), SITE(133717)), NM(603), SITE(133718))) * 0.13)), x_84512, ox_84520, k_84516, y_84521); });
}
if (truthy(({ const Value t213757 = c2_84518; !truthy(t213757) ? t213757 : get(c2_84518, NM(2693), SITE(133719)); }))) {
{
(void)({ const Value t213758 = x_84512; ({ const Value t213759[] = {Value(0.0), y_84521}; invoke(t213758, NM(153), SITE(133720), t213759, uint32_t(2)); }); });
(void)({ const Value t213760 = x_84512; ({ const Value t213761[] = {Value(1.0), ({ const Value t213762[] = {Value(1.0), Value(0.42), get(c2_84518, NM(2693), SITE(133721))}; call(G.mix13_3811, undefined, t213762, uint32_t(3)); })}; invoke(t213760, NM(128), SITE(133722), t213761, uint32_t(2)); }); });
(void)({ const Value t213763 = x_84512; ({ const Value t213764[] = {Value(0.0), Value((-num(y_84521)))}; invoke(t213763, NM(153), SITE(133723), t213764, uint32_t(2)); }); });
}
}
}
}
double small9_84525 = ((((std::fabs(num(get(p_84517, NM(2078), SITE(133726)))) * num(k_84516)) < 0.35) && (std::fabs(num(get(p_84517, NM(2078), SITE(133727)))) > 0.0001)) ? (Jsign(num(get(p_84517, NM(2078), SITE(133724)))) * 0.35) : ((num(get(p_84517, NM(2078), SITE(133725))) * num(k_84516)) * 0.5)); double dy_84526 = (on13_84519 ? ((num(({ Value t213767 = ({ Value t213765 = get(p_84517, NM(3174), SITE(133728)); add(t213765, get(p_84517, NM(787), SITE(133729))); }); add(t213767, ({ const Value t213766 = get(self, NM(3240), SITE(133730)); truthy(t213766) ? t213766 : Value(0.0); })); })) * num(k_84516)) + small9_84525) : 0.0);
(void)({ const double t213769 = (truthy(get(self, NM(1939), SITE(133736))) ? (truthy(get(get(self, NM(1939), SITE(133734)), NM(6), SITE(133735))) ? (num(lengthOf(get(({ Value t213768 = G.ART_1119; element(t213768, get(self, NM(78), SITE(133731))); }), NM(552), SITE(133732)), SITE(133733))) - 1.0) : 0.0) : (-1.0)); set(o_84523, NM(605), Value(t213769), SITE(133737)); t213769; });
(void)({ const double t213771 = (truthy(({ const Value t213770 = get(self, NM(1939), SITE(133739)); !truthy(t213770) ? t213770 : Value(on13_84519); })) ? (num(get(p_84517, NM(3175), SITE(133738))) * 0.5) : 0.0); set(o_84523, NM(1086), Value(t213771), SITE(133740)); t213771; });
(void)({ const Value t213777 = (!on13_84519 ? Value(0.0) : (truthy(c2_84518) ? Value((num(get(p_84517, NM(143), SITE(133741))) * 0.5)) : ({ Value t213776 = ({ Value t213773 = get(p_84517, NM(143), SITE(133742)); add(t213773, Value(({ Value t213772 = get(p_84517, NM(2078), SITE(133743)); (num(t213772) / num(get(self, NM(1087), SITE(133744)))); }))); }); add(t213776, Value((truthy(get(self, NM(1939), SITE(133749))) ? ({ double t213775 = ({ double t213774 = (truthy(get(get(self, NM(1939), SITE(133745)), NM(6), SITE(133746))) ? (-1.0) : 1.0); (t213774 * num(get(p_84517, NM(3175), SITE(133747)))); }); (t213775 / num(get(self, NM(1087), SITE(133748)))); }) : 0.0))); }))); set(o_84523, NM(143), t213777, SITE(133750)); t213777; });
(void)({ const Value t213778 = get(p_84517, NM(516), SITE(133751)); set(o_84523, NM(516), t213778, SITE(133752)); t213778; });
(void)({ const Value t213779 = get(p_84517, NM(445), SITE(133753)); set(o_84523, NM(1092), t213779, SITE(133754)); t213779; });
(void)({ const Value t213780 = get(self, NM(1091), SITE(133755)); set(o_84523, NM(1091), t213780, SITE(133756)); t213780; });
if (less(get(self, NM(1091), SITE(133757)), Value(0.0), 1)) {
(void)({ const Value t213781 = o_84523; const Value t213783 = get(t213781, NM(143), SITE(133758)); const double t213784 = (num(t213783) - 0.055); set(t213781, NM(143), Value(t213784), SITE(133759)); t213784; });
}
(void)({ const Value t213785 = get(p_84517, NM(1072), SITE(133760)); set(o_84523, NM(1072), t213785, SITE(133761)); t213785; });
(void)({ const bool t213786 = less(get(t_84522, NM(510), SITE(133762)), Value(0.05), 1); set(o_84523, NM(510), Value(t213786), SITE(133763)); t213786; });
if (equal(get(self, NM(9), SITE(133764)), TX(7982))) {
{
(void)({ const Value t213787 = get(p_84517, NM(895), SITE(133765)); set(o_84523, NM(895), t213787, SITE(133766)); t213787; });
(void)({ const Value t213790 = (truthy(c2_84518) ? Value(0.0) : ({ const Value t213788[] = {Value(((num(({ const Value t213789 = get(t_84522, NM(28), SITE(133767)); truthy(t213789) ? t213789 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_3810, undefined, t213788, uint32_t(1)); })); set(o_84523, NM(505), t213790, SITE(133768)); t213790; });
(void)({ const Value t213791 = get(self, NM(971), SITE(133769)); set(o_84523, NM(971), t213791, SITE(133770)); t213791; });
}
}
(void)({ const Value t213793 = ({ const Value t213792[] = {get(self, NM(877), SITE(133771))}; call(G.worn_1078, undefined, t213792, uint32_t(1)); }); set(o_84523, NM(229), t213793, SITE(133772)); t213793; });
(void)({ const Value t213794 = null; set(o_84523, NM(248), t213794, SITE(133773)); t213794; });
if (truthy(look7_84514)) {
(void)({ const Value t213795 = global(NM(2), SITE(133774)); ({ const Value t213796[] = {o_84523, look7_84514}; invoke(t213795, NM(400), SITE(133775), t213796, uint32_t(2)); }); });
}
if (({ Value t213797 = get(o_84523, NM(433), SITE(133776)); !equal(t213797, ({ 0.0; undefined; })); })) {
{
Value w_84529 = ({ const Value t213798 = get(o_84523, NM(1096), SITE(133777)); truthy(t213798) ? t213798 : Value(0.0); });
(void)({ const Value t213799 = (truthy(get(self, NM(1962), SITE(133779))) ? w_84529 : get(o_84523, NM(433), SITE(133778))); set(o_84523, NM(1095), t213799, SITE(133780)); t213799; });
if (equal(get(self, NM(1962), SITE(133781)), Value(1.0))) {
(void)({ const Value t213800 = get(o_84523, NM(433), SITE(133782)); set(o_84523, NM(1096), t213800, SITE(133783)); t213800; });
}
}
}
(void)({ const Value t213803 = (truthy(get(o_84523, NM(248), SITE(133789))) ? ({ const Value t213801 = o_84523; ({ const Value t213802[] = {get(get(o_84523, NM(229), SITE(133784)), NM(99), SITE(133785))}; invoke(t213801, NM(248), SITE(133786), t213802, uint32_t(1)); }); }) : get(get(o_84523, NM(229), SITE(133787)), NM(99), SITE(133788))); set(self, NM(990), t213803, SITE(133790)); t213803; });
(void)({ const Value t213804 = get(o_84523, NM(248), SITE(133791)); set(self, NM(248), t213804, SITE(133792)); t213804; });
(void)({ const Value t213806 = ({ const Value t213805 = look7_84514; !truthy(t213805) ? t213805 : get(look7_84514, NM(195), SITE(133793)); }); set(self, NM(3239), t213806, SITE(133794)); t213806; });
if (truthy(get(self, NM(218), SITE(133795)))) {
{
Value q2_84530 = get(self, NM(218), SITE(133796));
(void)({ const bool t213807 = less(get(q2_84530, NM(510), SITE(133797)), Value(0.05), 1); set(o_84523, NM(510), Value(t213807), SITE(133798)); t213807; });
(void)({ const bool t213808 = (less(get(q2_84530, NM(423), SITE(133799)), Value(0.05), 1) || less(get(q2_84530, NM(401), SITE(133800)), Value(0.05), 1)); set(o_84523, NM(26), Value(t213808), SITE(133801)); t213808; });
}
}
if (((((!truthy(c2_84518) || less(get(c2_84518, NM(154), SITE(133802)), Value(0.02), 0)) || equal(get(self, NM(9), SITE(133803)), TX(1209))) || equal(get(self, NM(9), SITE(133804)), TX(7982))) || equal(get(self, NM(9), SITE(133805)), TX(3597)))) {
{
Value out7_84531 = ({ Value t213809 = G.OUT2_3885; element(t213809, get(self, NM(877), SITE(133806))); });
if (truthy(({ const Value t213811 = out7_84531; !truthy(t213811) ? t213811 : Value(!truthy(({ const Value t213810 = look7_84514; !truthy(t213810) ? t213810 : Value(isIn(TX(13250), look7_84514)); }))); }))) {
(void)({ const Value t213812 = self; ({ const Value t213813[] = {x_84512, out7_84531, ox_84520, Value((num(y_84521) - dy_84526)), k_84516, o_84523}; invoke(t213812, NM(3241), SITE(133807), t213813, uint32_t(6)); }); });
}
(void)({ Value t213814 = get(self, NM(78), SITE(133808)); f1558(x_84512, t213814, ox_84520, Value((num(y_84521) - dy_84526)), k_84516, o_84523); });
}
} else {
(void)({ const Value t213815 = self; ({ const Value t213816[] = {x_84512, ox_84520, y_84521, k_84516, c2_84518, o_84523}; invoke(t213815, NM(1412), SITE(133809), t213816, uint32_t(6)); }); });
}
(void)({ const Value t213817 = x_84512; invoke(t213817, NM(61), SITE(133810), nullptr, uint32_t(0)); });
if (on13_84519) {
{
(void)({ const Value t213818 = x_84512; invoke(t213818, NM(54), SITE(133811), nullptr, uint32_t(0)); });
(void)({ const Value t213819 = self; ({ const Value t213820[] = {x_84512, v_84513, ox_84520, y_84521, k_84516}; invoke(t213819, NM(3242), SITE(133812), t213820, uint32_t(5)); }); });
(void)({ const Value t213821 = x_84512; invoke(t213821, NM(61), SITE(133813), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marks 130506
Value w14610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85106 = c[0]; Value q2_85107 = c[1]; Value L2_85108 = c[2]; Value from3_85109 = c[3]; 
Value f3_85110 = get(self, NM(484), SITE(135213)); Value l_85111 = ({ const Value t215363 = self; Value t215362 = get(t215363, NM(1106), SITE(135214)); if (!truthy(t215362)) { t215362 = ({ const Value t215364[] = {Value((700.0 * 54.0))}; construct(global(NM(485), SITE(135216)), t215364, uint32_t(1)); }); set(t215363, NM(1106), t215362, SITE(135215)); } t215362; }); Value e_85112 = get(A3_85106, NM(772), SITE(135217)); Value g_85113 = get(get(A3_85106, NM(278), SITE(135218)), NM(192), SITE(135219)); Value pale2_85114 = ({ const Value t215367 = ({ const Value t215365 = L2_85108; ({ const Value t215366[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t215365, NM(229), SITE(135220), t215366, uint32_t(1)); }); }); ({ const Value t215368[] = {Value(function(w14611, "", 1, {}, 2))}; invoke(t215367, NM(41), SITE(135221), t215368, uint32_t(1)); }); });
Box* j_85115 = box(Value(0.0));
Value strip4_85116 = Value(function(w14612, "strip4", 7, {Value(reinterpret_cast<uint64_t>(j_85115), 0), l_85111, A3_85106, q2_85107, e_85112, self}, 2));
double t_85117 = (num(get(get(self, NM(99), SITE(135222)), NM(32), SITE(135223))) * 0.42); Value RUB2_85118 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t215370; t215370 = ({ const Value t215371 = f3_85110; if (t215371.none()) goto L215369; get(t215371, NM(1122), SITE(135224)); }); L215369: t215370; }))) {
{ double i_85133 = 0.0;
for (; ({ double t215373 = i_85133; less(Value(t215373), lengthOf(get(f3_85110, NM(1122), SITE(135225)), SITE(135226)), 0); }); (void)(i_85133 = (i_85133 + 4.0))) {
{
Value k_85134 = ({ Value t215374 = get(f3_85110, NM(1122), SITE(135227)); element(t215374, (i_85133 + 3.0)); });
if ((!truthy(k_85134) || less(({ Value t215375 = get(f3_85110, NM(1122), SITE(135228)); element(t215375, (i_85133 + 1.0)); }), from3_85109, 0))) {
continue;
}
const Value t215379 = listOf(listed({({ Value t215376 = get(f3_85110, NM(1122), SITE(135229)); element(t215376, i_85133); }), ({ Value t215377 = get(f3_85110, NM(1122), SITE(135230)); element(t215377, (i_85133 + 1.0)); }), ({ Value t215378 = get(f3_85110, NM(1122), SITE(135231)); element(t215378, (i_85133 + 2.0)); })})); Value x02_85135 = element(t215379, 0.0); Value x12_85136 = element(t215379, 1.0); Value dark4_85137 = element(t215379, 2.0);
if (equal(k_85134, Value(1.0))) {
{
(void)({ const Value t215380[] = {x02_85135, Value((-t_85117)), x12_85136, Value((-t_85117)), Value(0.13), RUB2_85118, Value((0.75 * num(dark4_85137)))}; call(strip4_85116, undefined, t215380, uint32_t(7)); });
(void)({ const Value t215381[] = {x02_85135, Value(t_85117), x12_85136, Value(t_85117), Value(0.13), RUB2_85118, Value((0.75 * num(dark4_85137)))}; call(strip4_85116, undefined, t215381, uint32_t(7)); });
}
} else {
if (equal(k_85134, Value(2.0))) {
(void)({ const Value t215382[] = {x02_85135, Value(0.12), x12_85136, Value(0.12), Value((0.2 + (0.1 * num(dark4_85137)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_85137)))}; call(strip4_85116, undefined, t215382, uint32_t(7)); });
} else {
(void)({ const Value t215383[] = {x02_85135, Value((equal(get(self, NM(9), SITE(135232)), TX(6238)) ? t_85117 : (-0.1))), x12_85136, Value((equal(get(self, NM(9), SITE(135233)), TX(6238)) ? t_85117 : (-0.1))), Value(0.05), pale2_85114, Value((0.55 * num(dark4_85137)))}; call(strip4_85116, undefined, t215383, uint32_t(7)); });
}
}
}
} }
}
for (Walk t215384(get(self, NM(3247), SITE(135234))); t215384.next();) { const Value t215385 = listOf(t215384.now()); Value x02_85138 = element(t215385, 0.0); Value z0_85139 = element(t215385, 1.0); Value x12_85140 = element(t215385, 2.0); Value z1_85141 = element(t215385, 3.0); Value dark4_85142 = element(t215385, 4.0); Value k_85143 = element(t215385, 5.0);
(void)({ const Value t215386[] = {x02_85138, z0_85139, x12_85140, z1_85141, Value((truthy(k_85143) ? 0.05 : 0.11)), (truthy(k_85143) ? pale2_85114 : RUB2_85118), Value((0.85 * num(dark4_85142)))}; call(strip4_85116, undefined, t215386, uint32_t(7)); });
}
if (!truthy(j_85115->v)) {
return undefined;
}
(void)({ const Value t215387 = g_85113; ({ const Value t215388[] = {get(g_85113, NM(1675), SITE(135235))}; invoke(t215387, NM(1676), SITE(135236), t215388, uint32_t(1)); }); });
(void)({ const Value t215389 = g_85113; ({ const Value t215390[] = {Value(false)}; invoke(t215389, NM(1677), SITE(135237), t215390, uint32_t(1)); }); });
(void)({ const Value t215391 = get(A3_85106, NM(278), SITE(135238)); ({ const Value t215392[] = {TX(2291)}; invoke(t215391, NM(568), SITE(135239), t215392, uint32_t(1)); }); });
(void)({ const Value t215393 = g_85113; ({ const Value t215394[] = {element(get(get(get(get(get(A3_85106, NM(278), SITE(135240)), NM(571), SITE(135241)), NM(59), SITE(135242)), NM(818), SITE(135243)), NM(6), SITE(135244)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215393, NM(1678), SITE(135245), t215394, uint32_t(4)); }); });
(void)({ const Value t215395 = get(A3_85106, NM(278), SITE(135246)); ({ const Value t215396[] = {TX(2291), l_85111, j_85115->v}; invoke(t215395, NM(757), SITE(135247), t215396, uint32_t(3)); }); });
(void)({ const Value t215397 = g_85113; ({ const Value t215398[] = {Value(true)}; invoke(t215397, NM(1677), SITE(135248), t215398, uint32_t(1)); }); });
return undefined;
}
// engine 130629
Value w14619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85240 = get(self, NM(484), SITE(135378));
return Value(({ Value t215594 = (truthy(get(self, NM(1115), SITE(135388))) ? ({ Value t215591 = get(get(self, NM(571), SITE(135379)), NM(339), SITE(135380)); add(t215591, get(get(self, NM(99), SITE(135381)), NM(1805), SITE(135382))); }) : Value(({ Value t215593 = ({ Value t215592 = get(f3_85240, NM(297), SITE(135383)); add(t215592, get(get(self, NM(99), SITE(135384)), NM(1805), SITE(135385))); }); (num(t215593) - num(get(get(self, NM(99), SITE(135386)), NM(525), SITE(135387)))); }))); (num(t215594) - (num(get(get(self, NM(571), SITE(135389)), NM(1738), SITE(135390))) * 0.5)); }));
}
// add 132104
Value w14789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85861 = c[0]; Value v_85862 = c[1]; Value most_85863 = c[2]; 
while ((less(lengthOf(get(self, NM(156), SITE(137417)), SITE(137418)), most_85863, 0) && less(t_85861, Value(({ Value t217503 = lengthOf(get(self, NM(156), SITE(137419)), SITE(137420)); (num(t217503) / num(get(self, NM(1651), SITE(137421)))); })), 3))) {
{
double w_85864 = ({ Value t217504 = lengthOf(get(self, NM(156), SITE(137422)), SITE(137423)); (num(t217504) / num(get(self, NM(1651), SITE(137424)))); }); double f3_85865 = (((equal(get(self, NM(93), SITE(137427)), null) || less(t_85861, get(self, NM(93), SITE(137428)), 2)) || less(get(self, NM(93), SITE(137429)), Value(w_85864), 1)) ? 1.0 : ({ double t217505 = (w_85864 - num(get(self, NM(93), SITE(137425)))); (t217505 / (num(t_85861) - num(get(self, NM(93), SITE(137426))))); }));
(void)({ const Value t217506 = get(self, NM(156), SITE(137430)); ({ const Value t217507[] = {Value(num(({ const Value t217509 = (equal(get(self, NM(93), SITE(137433)), null) ? v_85862 : ({ Value t217508 = get(self, NM(141), SITE(137431)); add(t217508, Value(((num(v_85862) - num(get(self, NM(141), SITE(137432)))) * f3_85865))); })); ({ const Value t217510[] = {get(self, NM(2455), SITE(137434))}; invoke(t217509, NM(145), SITE(137435), t217510, uint32_t(1)); }); })))}; invoke(t217506, NM(5), SITE(137436), t217507, uint32_t(1)); }); });
}
}
(void)({ const Value t217511 = t_85861; set(self, NM(93), t217511, SITE(137437)); t217511; });
(void)({ const Value t217512 = v_85862; set(self, NM(141), t217512, SITE(137438)); t217512; });
return undefined;
}
// stir 132804
Value w14834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85986 = c[0]; 
(void)({ const Value t218281 = ({ const Value t218280[] = {add(get(self, NM(3332), SITE(138153)), x_85986)}; call(G.lim2_3967, undefined, t218280, uint32_t(1)); }); set(self, NM(3332), t218281, SITE(138154)); t218281; });
return undefined;
}
// function 133409
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value e_86365 = c[0]; 
return Value((({ double t220239 = ({ Value t220235 = ({ const Value t220232[] = {e_86365, TX(1895), TX(7215), TX(13509), TX(13543), TX(13510), TX(1760)}; call(G.at9_3975, undefined, t220232, uint32_t(7)); }); (num(t220235) * num(add(({ const Value t220233 = e_86365; ({ const Value t220234[] = {Value(1600.0)}; invoke(t220233, NM(173), SITE(139460), t220234, uint32_t(1)); }); }), Value(0.4)))); }); (t220239 * num(({ Value t220238 = ({ const Value t220236[] = {e_86365, Value(6.0), Value(9.0)}; call(G.hours_3976, undefined, t220236, uint32_t(3)); }); add(t220238, Value((0.8 * num(({ const Value t220237[] = {e_86365, Value(15.5), Value(18.4)}; call(G.hours_3976, undefined, t220237, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 133470
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value e_86418 = c[0]; 
return Value(({ Value t220490 = get(e_86418, NM(816), SITE(139595)); (num(t220490) * num(({ const Value t220488 = ({ const Value t220487[] = {Value(8.6), Value(16.4)}; call(G.run6_3992, undefined, t220487, uint32_t(2)); }); ({ const Value t220489[] = {e_86418}; call(t220488, undefined, t220489, uint32_t(1)); }); }))); }));
}
// function 133478
Value w15116(const Call& c) { (void)c;     Value e_86426 = c[0]; 
return ({ const Value t220495 = e_86426; ({ const Value t220496[] = {Value(285.0), Value(110.0)}; invoke(t220495, NM(368), SITE(139597), t220496, uint32_t(2)); }); });
}
// function 133556
Value w15145(const Call& c) { (void)c;     Value e_86460 = c[0]; 
return Value((({ double t220660 = ({ double t220659 = ({ Value t220656 = ({ const Value t220654 = e_86460; ({ const Value t220655[] = {TX(1708), TX(1654), TX(13486)}; invoke(t220654, NM(6), SITE(139662), t220655, uint32_t(3)); }); }); (num(t220656) * num(get(e_86460, NM(292), SITE(139663)))); }); (t220659 * num(add(Value(0.5), ({ const Value t220657 = e_86460; ({ const Value t220658[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t220657, NM(368), SITE(139664), t220658, uint32_t(3)); }); })))); }); (t220660 * double(less(get(e_86460, NM(155), SITE(139665)), Value(1500.0), 0))); }) * 1.4));
}
// function 133575
Value w15163(const Call& c) { (void)c;     Value e_86478 = c[0]; 
return Value(({ double t220809 = ({ double t220808 = ({ double t220805 = ({ Value t220804 = ({ const Value t220800 = e_86478; ({ const Value t220801[] = {TX(13493), TX(177)}; invoke(t220800, NM(6), SITE(139748), t220801, uint32_t(2)); }); }); (num(t220804) * num(({ const Value t220802 = e_86478; ({ const Value t220803[] = {Value(0.0), Value(5.0)}; invoke(t220802, NM(350), SITE(139749), t220803, uint32_t(2)); }); }))); }); (t220805 * (equal(get(e_86478, NM(348), SITE(139750)), TX(7131)) ? 1.5 : 0.5)); }); (t220808 * num(add(Value(0.5), ({ const Value t220806 = e_86478; ({ const Value t220807[] = {Value(50.0), Value(210.0)}; invoke(t220806, NM(368), SITE(139751), t220807, uint32_t(2)); }); })))); }); (t220809 * (truthy(get(e_86478, NM(2879), SITE(139752))) ? 0.5 : 1.0)); }));
}
// C3 134721
Value w15390(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_87049 = num(c.fn->held_()[0]);  Value k_87059 = c[0]; Value w_87060 = c[1]; Value d_87061 = c[2]; 
return ({ const Value t223361 = self; ({ const Value t223362[] = {k_87059, w_87060, Value((num(d_87061) - 3.0)), made(SHAPE(2130), {Value(side7_87049), Value(0.3), TX(3060)})}; invoke(t223361, NM(3372), SITE(141861), t223362, uint32_t(4)); }); });
}
// function 135128
Value w15436(const Call& c) { (void)c;   const Value s2_87198 = c.fn->held_()[0]; const Value f3_87199 = c.fn->held_()[1]; const Value g_87200 = c.fn->held_()[2]; Box* extra2_87203 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t223989(({ Arr* t223990 = array(4); t223990->push(s2_87198); t223990->push(f3_87199); t223990->push(g_87200); spread(t223990, extra2_87203->v); Value{t223990}; })); t223989.next();) { Value q2_87214 = t223989.now();
{ try {
(void)({ Value t223993; t223993 = ({ const Value t223994 = q2_87214; if (t223994.none()) goto L223992; invoke(t223994, NM(3313), SITE(142540), nullptr, uint32_t(0)); }); L223992: t223993; });
}
 catch (Thrown& t223991) { (void)t223991; 
} }
}
return undefined;
}
// function 136560
Value w15594(const Call& c) { (void)c;     Value q2_87907 = c[0]; 
return Value((({ Value t225968 = element(q2_87907, 1.0); !equal(t225968, ({ 0.0; undefined; })); }) && less(element(q2_87907, 0.0), Value(300.0), 1)));
}
// pools 137324
Value w15647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_88321 = c[0]; Value k_88322 = c[1]; 
const Value t227079 = get(self, NM(956), SITE(145207)); needObject(t227079); Value c2_88323 = get(t227079, NM(99), SITE(145208)); Value lit6_88324 = get(t227079, NM(180), SITE(145209));
if (less(lit6_88324, Value(0.04), 0)) {
return undefined;
}
for (Walk t227080(({ const Value t227082 = get(self, NM(3525), SITE(145210)); truthy(t227082) ? t227082 : Value(array()); })); t227080.next();) { const Value t227081 = listOf(t227080.now()); Value x_88325 = element(t227081, 0.0);
for (Walk t227083(ys_88321); t227083.next();) { const Value t227084 = listOf(t227083.now()); Value y_88326 = element(t227084, 0.0); Value r_88327 = element(t227084, 1.0);
(void)({ double t227085 = (num(r_88327) * num(k_88322)); double t227086 = (0.85 * num(k_88322)); Value t227087 = G.LAMP4_4060; f1825(c2_88323, x_88325, y_88326, Value(t227085), Value(t227086), t227087, Value((0.27 * num(lit6_88324)))); });
}
}
return undefined;
}
// function 138443
Value w15752(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value q2_88760 = c[0]; 
return ({ double t228629 = (truthy(element(q2_88760, 3.0)) ? 16.0 : 0.0); add(Value(t228629), get(({ const Value t228627 = x_88694; ({ const Value t228628[] = {element(q2_88760, 1.0)}; invoke(t228627, NM(50), SITE(147122), t228628, uint32_t(1)); }); }), NM(51), SITE(147123))); });
}
// function 138509
Value w15766(const Call& c) { Globals& G = *now_; (void)c;   const double y2_88783 = num(c.fn->held_()[0]); const double H5_88705 = num(c.fn->held_()[1]); const Value x_88694 = c.fn->held_()[2]; Box* X_88788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value W6_88786 = c.fn->held_()[4]; const double gap3_88787 = num(c.fn->held_()[5]);  const Value t228677 = listOf(c[0]); Value s2_88797 = element(t228677, 0.0); Value sign4_88798 = element(t228677, 2.0); Value k_88799 = c[1]; 
(void)({ const Value t228679 = (truthy(({ const Value t228678 = k_88799; truthy(t228678) ? t228678 : Value((y2_88783 > (H5_88705 - 30.0))); })) ? get(G.C_113, NM(59), SITE(147156)) : get(G.C_113, NM(60), SITE(147157))); set(x_88694, NM(49), t228679, SITE(147158)); t228679; });
if (truthy(({ const Value t228680 = sign4_88798; !truthy(t228680) ? t228680 : s2_88797; }))) {
(void)({ const Value t228681[] = {X_88788->v, Value(y2_88783)}; call(sign4_88798, undefined, t228681, uint32_t(2)); });
}
(void)({ const Value t228682 = x_88694; ({ const Value t228683[] = {s2_88797, ({ Value t228684 = X_88788->v; add(t228684, Value((truthy(sign4_88798) ? 16.0 : 0.0))); }), Value(y2_88783)}; invoke(t228682, NM(53), SITE(147159), t228683, uint32_t(3)); }); });
(void)(X_88788->v = ({ Value t228685 = X_88788->v; add(t228685, add(element(W6_88786, k_88799), Value(gap3_88787))); }));
return undefined;
}
// sprayPrice 139826
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value i_89044 = c[0]; Value v_89045 = c[1]; 
Value c2_89046 = element(G.CARS3_4143, i_89044); double base9_89047 = ({ Value t229304 = ({ const Value t229301[] = {Value((500.0 + (num(get(c2_89046, NM(1878), SITE(147676))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp28_4128, undefined, t229301, uint32_t(3)); }); (num(t229304) * num(({ const Value t229303 = ({ Value t229302 = made(SHAPE(2226), {Value(0.4), Value(0.12), Value(2.2)}); element(t229302, get(c2_89046, NM(9), SITE(147677))); }); truthy(t229303) ? t229303 : Value(1.0); }))); });
return ({ const Value t229305[] = {Value((base9_89047 * num((equal(Value(kindOf(v_89045)), TX(1581)) ? Value(1.15) : (truthy(({ const Value t229309 = v_89045; ({ const Value t229310[] = {TX(4174)}; invoke(t229309, NM(325), SITE(147680), t229310, uint32_t(1)); }); })) ? get(({ Value t229308 = G.WILD3_1071; element(t229308, ({ const Value t229306 = v_89045; ({ const Value t229307[] = {Value(2.0)}; invoke(t229306, NM(187), SITE(147678), t229307, uint32_t(1)); }); })); }), NM(107), SITE(147679)) : Value(1.0))))))}; call(G.round52_4133, undefined, t229305, uint32_t(1)); });
}
// function 139878
Value w15898(const Call& c) { (void)c;   const Value id_89078 = c.fn->held_()[0];  Value c2_89079 = c[0]; 
return Value(({ Value t229367 = get(c2_89079, NM(1), SITE(147743)); equal(t229367, Value(num(id_89078))); }));
}
// function 139921
Value w15903(const Call& c) { (void)c;   const Value id_89087 = c.fn->held_()[0];  Value l_89088 = c[0]; 
return Value(equal(get(l_89088, NM(86), SITE(147757)), id_89087));
}
// function 140390
Value w16002(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89215 = c.fn->held_()[0];  Value c2_89216 = c[0]; 
return ({ const Value t229638[] = {s2_89215, c2_89216}; call(G.fit_4281, undefined, t229638, uint32_t(2)); });
}
// function 140547
Value w16052(const Call& c) { (void)c;     Value x_89265 = c[0]; 
return get(x_89265, NM(154), SITE(148021));
}
// function 140568
Value w16057(const Call& c) { Globals& G = *now_; (void)c;   const Value b_89278 = c.fn->held_()[0];  Value f3_89285 = c[0]; 
return Value((({ Value t229808 = get(element(G.FAULTS_4159, f3_89285), NM(500), SITE(148075)); (num(t229808) * num(({ const Value t229807 = element(b_89278, get(element(G.FAULTS_4159, f3_89285), NM(1693), SITE(148076))); truthy(t229807) ? t229807 : Value(0.0); }))); }) * 0.5));
}
// loan 140898
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89417 = c[0]; Value v_89418 = c[1]; 
(void)({ const Value t230336[] = {s2_89417}; call(G.free2_4290, undefined, t230336, uint32_t(1)); });
(void)(v_89418 = Value(num(v_89418)));
(void)({ const Value t230337[] = {Value(!truthy(get(s2_89417, NM(1851), SITE(148421)))), TX(13962)}; call(G.need2_4289, undefined, t230337, uint32_t(2)); });
(void)({ const Value t230338[] = {Value((!truthy(get(get(s2_89417, NM(1815), SITE(148422)), NM(3624), SITE(148423))) || ({ Value t230340 = get(get(s2_89417, NM(1815), SITE(148424)), NM(3624), SITE(148425)); less(t230340, ({ const Value t230339[] = {s2_89417}; call(G.stamp2_4225, undefined, t230339, uint32_t(1)); }), 2); }))), TX(13963)}; call(G.need2_4289, undefined, t230338, uint32_t(2)); });
(void)({ const Value t230341[] = {({ const Value t230343 = ({ const Value t230342[] = {s2_89417}; call(G.loanSizes_4302, undefined, t230342, uint32_t(1)); }); ({ const Value t230344[] = {v_89418}; invoke(t230343, NM(241), SITE(148426), t230344, uint32_t(1)); }); }), TX(13964)}; call(G.need2_4289, undefined, t230341, uint32_t(2)); });
(void)({ const Value t230345 = made(SHAPE(670), {Value(Jround((num(v_89418) * 1.12))), v_89418}); set(s2_89417, NM(1851), t230345, SITE(148427)); t230345; });
(void)f4379(s2_89417, v_89418, TX(2793));
(void)({ const Value t230346[] = {s2_89417, glue({TX(13965), ({ const Value t230347[] = {v_89418}; call(G.money_4132, undefined, t230347, uint32_t(1)); }), TX(13966)})}; call(G.note_4199, undefined, t230346, uint32_t(2)); });
return undefined;
}
// dayOf3 142249
Value w16176(const Call& c) { (void)c;     Value s2_89605 = c[0]; 
return (truthy(get(s2_89605, NM(1899), SITE(148987))) ? (truthy(({ const Value t230973 = listed({TX(2981), TX(3020)}); ({ const Value t230974[] = {get(get(s2_89605, NM(1899), SITE(148984)), NM(9), SITE(148985))}; invoke(t230973, NM(241), SITE(148986), t230974, uint32_t(1)); }); })) ? TX(2985) : TX(2989)) : TX(26));
}
// function 142333
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89660 = c[0]; 
return ({ const Value t231165[] = {glue({TX(14140), ({ const Value t231166[] = {get(c2_89660, NM(78), SITE(149240))}; call(G.the_4153, undefined, t231166, uint32_t(1)); })}), listed({TX(14141), get(c2_89660, NM(1), SITE(149241))}), made(SHAPE(2257), {Value(G.RUNIN_4185), glue({Value(Jround((800.0 - num(get(c2_89660, NM(1463), SITE(149242)))))), TX(14142)}), Value(1.0)})}; call(G.ch_4341, undefined, t231165, uint32_t(3)); });
}
// pits 142363
Value w16215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89687 = c[0]; 
Value e_89688 = get(s2_89687, NM(1899), SITE(149394)); Value c2_89689 = ({ const Value t231279[] = {s2_89687}; call(G.carOf_4303, undefined, t231279, uint32_t(1)); }); Value g_89690 = Value(array()); Value l_89691 = ({ const Value t231280[] = {({ const Value t231281 = c2_89689; truthy(t231281) ? t231281 : made(SHAPE(738), {Value(array())}); }), get(e_89688, NM(1300), SITE(149395))}; call(G.lastRuns_4221, undefined, t231280, uint32_t(2)); }); Value facts_89692 = listed({listed({(truthy(get(e_89688, NM(930), SITE(149396))) ? TX(14191) : TX(14192)), (truthy(get(e_89688, NM(930), SITE(149402))) ? glue({Value(Jmax(1.0, num(get(e_89688, NM(40), SITE(149397))))), TX(2564), get(e_89688, NM(930), SITE(149398))}) : (equal(get(e_89688, NM(9), SITE(149401)), TX(3009)) ? glue({get(e_89688, NM(1423), SITE(149399)), TX(14193)}) : glue({get(e_89688, NM(1958), SITE(149400)), TX(14193)})))}), listed({TX(3361), ({ const Value t231282[] = {get(s2_89687, NM(852), SITE(149403))}; call(G.money_4132, undefined, t231282, uint32_t(1)); })})});
if (truthy(c2_89689)) {
(void)({ const Value t231283 = facts_89692; ({ const Value t231284[] = {listed({TX(2716), ({ const Value t231285[] = {get(c2_89689, NM(1780), SITE(149404))}; call(G.cond_4340, undefined, t231285, uint32_t(1)); })}), listed({TX(14194), add(Value(Jround(num(get(get(c2_89689, NM(1824), SITE(149405)), NM(37), SITE(149406))))), TX(4424))})}; invoke(t231283, NM(5), SITE(149407), t231284, uint32_t(2)); }); });
}
if (equal(get(e_89688, NM(1681), SITE(149408)), TX(3078))) {
return made(SHAPE(2267), {TX(3061), TX(14195), ({ const Value t231289 = glue({get(e_89688, NM(1994), SITE(149409)), TX(183), ({ const Value t231287 = ({ const Value t231286 = get(e_89688, NM(1948), SITE(149410)); truthy(t231286) ? t231286 : Value(array()); }); ({ const Value t231288[] = {TX(183)}; invoke(t231287, NM(42), SITE(149411), t231288, uint32_t(1)); }); })}); invoke(t231289, NM(1025), SITE(149412), nullptr, uint32_t(0)); }), ({ Arr* t231290 = array(2); spread(t231290, ({ const Value t231291[] = {e_89688}; call(G.ran_4338, undefined, t231291, uint32_t(1)); })); spread(t231290, facts_89692); Value{t231290}; }), listed({made(SHAPE(631), {TX(26), listed({({ const Value t231292[] = {TX(14196), listed({TX(4493)}), made(SHAPE(2268), {Value(true), ({ const Value t231293[] = {s2_89687, e_89688}; call(G.roundPay_4325, undefined, t231293, uint32_t(2)); })})}; call(G.ch_4341, undefined, t231292, uint32_t(3)); }), ({ const Value t231294[] = {TX(14197), listed({TX(3796)}), ({ Obj* t231295 = object(2); copyInto(t231295, ({ const Value t231296[] = {s2_89687}; call(G.homeSum_4324, undefined, t231296, uint32_t(1)); })); t231295->put(NM(451), TX(14198)); Value{t231295}; })}; call(G.ch_4341, undefined, t231294, uint32_t(3)); })})})})});
}
if ((equal(get(e_89688, NM(1681), SITE(149413)), TX(3085)) || equal(get(e_89688, NM(1681), SITE(149414)), TX(3086)))) {
return made(SHAPE(2267), {TX(3061), (truthy(get(e_89688, NM(1989), SITE(149415))) ? TX(14199) : TX(14200)), ({ const Value t231301 = glue({({ const Value t231297 = get(e_89688, NM(1994), SITE(149416)); truthy(t231297) ? t231297 : TX(26); }), TX(183), ({ const Value t231299 = ({ const Value t231298 = get(e_89688, NM(1948), SITE(149417)); truthy(t231298) ? t231298 : Value(array()); }); ({ const Value t231300[] = {TX(183)}; invoke(t231299, NM(42), SITE(149418), t231300, uint32_t(1)); }); })}); invoke(t231301, NM(1025), SITE(149419), nullptr, uint32_t(0)); }), ({ Arr* t231302 = array(2); spread(t231302, ({ const Value t231303[] = {e_89688}; call(G.ran_4338, undefined, t231303, uint32_t(1)); })); spread(t231302, facts_89692); Value{t231302}; }), listed({made(SHAPE(631), {TX(26), ({ Arr* t231304 = array(2); spread(t231304, (truthy(get(e_89688, NM(1995), SITE(149423))) ? listed({({ const Value t231305[] = {TX(14201), listed({TX(14202)}), made(SHAPE(2269), {get(e_89688, NM(1959), SITE(149420)), Value(({ Value t231306 = get(s2_89687, NM(852), SITE(149421)); less(t231306, get(e_89688, NM(1959), SITE(149422)), 3); })), TX(14203)})}; call(G.ch_4341, undefined, t231305, uint32_t(3)); })}) : Value(array()))); t231304->push(({ const Value t231307[] = {TX(14204), listed({TX(3796)}), ({ Obj* t231308 = object(2); copyInto(t231308, ({ const Value t231309[] = {s2_89687}; call(G.homeSum_4324, undefined, t231309, uint32_t(1)); })); t231308->put(NM(1852), Value((!truthy(get(e_89688, NM(1995), SITE(149424))) || ({ Value t231310 = get(s2_89687, NM(852), SITE(149425)); less(t231310, get(e_89688, NM(1959), SITE(149426)), 0); })))); Value{t231308}; })}; call(G.ch_4341, undefined, t231307, uint32_t(3)); })); Value{t231304}; })})})});
}
if (truthy(({ const Value t231311 = get(e_89688, NM(1967), SITE(149427)); !truthy(t231311) ? t231311 : get(e_89688, NM(1968), SITE(149428)); }))) {
{
Value p_89695 = (truthy(get(e_89688, NM(1976), SITE(149430))) ? null : ({ const Value t231312[] = {s2_89687, get(e_89688, NM(1967), SITE(149429))}; call(G.person5_4230, undefined, t231312, uint32_t(2)); })); Value r_89696 = ({ Value t231313 = G.RIVALS_4186; element(t231313, get(e_89688, NM(1967), SITE(149431))); }); Value m3_89697 = ({ Value t231314 = get(s2_89687, NM(1841), SITE(149432)); element(t231314, get(e_89688, NM(1967), SITE(149433))); });
(void)({ const Value t231315 = g_89690; ({ const Value t231316[] = {made(SHAPE(2270), {get(get(e_89688, NM(1968), SITE(149434)), NM(78), SITE(149435)), (truthy(get(e_89688, NM(1976), SITE(149438))) ? ({ const Value t231317[] = {get(e_89688, NM(1976), SITE(149436))}; call(G.carName_4149, undefined, t231317, uint32_t(1)); }) : ({ const Value t231318[] = {s2_89687, get(e_89688, NM(1967), SITE(149437))}; call(G.nameOf_4231, undefined, t231318, uint32_t(2)); })), (truthy(get(e_89688, NM(1976), SITE(149443))) ? ({ const Value t231319[] = {get(e_89688, NM(1976), SITE(149439))}; call(G.carName_4149, undefined, t231319, uint32_t(1)); }) : glue({({ const Value t231320[] = {s2_89687, get(e_89688, NM(1967), SITE(149440))}; call(G.nameOf_4231, undefined, t231320, uint32_t(2)); }), TX(2677), ({ const Value t231321[] = {get(get(e_89688, NM(1968), SITE(149441)), NM(78), SITE(149442))}; call(G.carName_4149, undefined, t231321, uint32_t(1)); })})), ({ const Value t231333 = glue({(truthy(r_89696) ? add(get(r_89696, NM(195), SITE(149444)), TX(183)) : TX(26)), (truthy(get(e_89688, NM(1920), SITE(149448))) ? glue({(truthy(get(e_89688, NM(59), SITE(149445))) ? TX(14205) : TX(14206)), TX(183), ({ const Value t231322[] = {get(get(e_89688, NM(1968), SITE(149446)), NM(1921), SITE(149447))}; call(G.sec4_4134, undefined, t231322, uint32_t(1)); }), TX(2582)}) : TX(26)), (truthy(({ const Value t231324 = m3_89697; !truthy(t231324) ? t231324 : ({ Value t231323 = get(m3_89697, NM(32), SITE(149452)); add(t231323, get(m3_89697, NM(156), SITE(149453))); }); })) ? glue({TX(14150), get(m3_89697, NM(156), SITE(149449)), TX(2677), (equal(get(r_89696, NM(3593), SITE(149450)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89697, NM(32), SITE(149451)), TX(2582)}) : TX(26)), (truthy(({ const Value t231331 = ({ Value t231329; t231329 = ({ const Value t231330 = m3_89697; if (t231330.none()) goto L231328; get(t231330, NM(1912), SITE(149455)); }); L231328: t231329; }); !truthy(t231331) ? t231331 : get(e_89688, NM(1920), SITE(149456)); })) ? glue({({ const Value t231325[] = {({ const Value t231326[] = {r_89696}; call(G.he_4194, undefined, t231326, uint32_t(1)); })}; call(G.cap2_4196, undefined, t231325, uint32_t(1)); }), TX(14207), ({ const Value t231327[] = {r_89696}; call(G.he_4194, undefined, t231327, uint32_t(1)); }), TX(14208), (less(get(r_89696, NM(59), SITE(149454)), Value(0.04), 1) ? TX(2291) : TX(14209)), TX(2621)}) : TX(26)), ({ const Value t231332 = get(e_89688, NM(1980), SITE(149457)); truthy(t231332) ? t231332 : TX(26); })}); invoke(t231333, NM(1025), SITE(149458), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t231315, NM(5), SITE(149459), t231316, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t231337 = ({ const Value t231335 = ({ const Value t231334 = c2_89689; !truthy(t231334) ? t231334 : Value(!truthy(get(c2_89689, NM(1842), SITE(149460)))); }); !truthy(t231335) ? t231335 : Value(!truthy(get(e_89688, NM(1003), SITE(149461)))); }); !truthy(t231337) ? t231337 : ({ const Value t231336 = get(get(c2_89689, NM(506), SITE(149462)), NM(1918), SITE(149463)); truthy(t231336) ? t231336 : get(get(c2_89689, NM(506), SITE(149464)), NM(1803), SITE(149465)); }); }))) {
(void)({ const Value t231338 = g_89690; ({ const Value t231339[] = {made(SHAPE(2271), {TX(14210), TX(26), ({ const Value t231340[] = {c2_89689}; call(G.tuneLimits_4317, undefined, t231340, uint32_t(1)); }), ({ const Value t231341[] = {s2_89687, c2_89689}; call(G.dials_4330, undefined, t231341, uint32_t(2)); })})}; invoke(t231338, NM(5), SITE(149466), t231339, uint32_t(1)); }); });
}
if (less(get(e_89688, NM(1958), SITE(149467)), Value(0.0), 1)) {
(void)({ const Value t231342 = g_89690; ({ const Value t231343[] = {made(SHAPE(634), {(equal(get(e_89688, NM(9), SITE(149468)), TX(2981)) ? TX(14211) : TX(14212)), ({ const Value t231348 = get(e_89688, NM(1994), SITE(149469)); truthy(t231348) ? t231348 : (truthy(lengthOf(l_89691, SITE(149472))) ? glue({TX(14213), ({ const Value t231346 = ({ const Value t231344 = l_89691; ({ const Value t231345[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t231344, NM(41), SITE(149470), t231345, uint32_t(1)); }); }); ({ const Value t231347[] = {TX(2677)}; invoke(t231346, NM(42), SITE(149471), t231347, uint32_t(1)); }); }), TX(2621)}) : TX(14214)); }), listed({({ const Value t231349[] = {(equal(get(e_89688, NM(9), SITE(149473)), TX(2981)) ? TX(14215) : TX(14216)), listed({TX(3081)}), made(SHAPE(2259), {glue({get(e_89688, NM(1958), SITE(149474)), TX(14217)}), Value((equal(get(e_89688, NM(9), SITE(149475)), TX(2981)) || !truthy(lengthOf(l_89691, SITE(149476)))))})}; call(G.ch_4341, undefined, t231349, uint32_t(3)); })})})}; invoke(t231342, NM(5), SITE(149477), t231343, uint32_t(1)); }); });
}
Value byEar_89693 = ({ const Value t231354 = get(e_89688, NM(1286), SITE(149478)); !truthy(t231354) ? t231354 : Value(less(({ const Value t231353 = ({ Value t231351; t231351 = ({ const Value t231352 = c2_89689; if (t231352.none()) goto L231350; get(t231352, NM(1863), SITE(149479)); }); L231350: t231351; }); truthy(t231353) ? t231353 : Value(0.0); }), Value(45.0), 3)); }); Value look7_89694 = ({ const Value t231355[] = {TX(14218), listed({TX(14219), TX(2249)}), made(SHAPE(636), {glue({(less(({ const Value t231359 = ({ Value t231357; t231357 = ({ const Value t231358 = c2_89689; if (t231358.none()) goto L231356; get(t231358, NM(1863), SITE(149480)); }); L231356: t231357; }); truthy(t231359) ? t231359 : Value(0.0); }), Value(70.0), 3) ? TX(14220) : TX(14221)), TX(14222)})})}; call(G.ch_4341, undefined, t231355, uint32_t(3)); });
if (truthy(({ const Value t231360 = byEar_89693; !truthy(t231360) ? t231360 : Value(!truthy(get(e_89688, NM(1915), SITE(149481)))); }))) {
(void)({ const Value t231361 = g_89690; ({ const Value t231362[] = {made(SHAPE(634), {TX(14223), TX(14224), listed({look7_89694})})}; invoke(t231361, NM(5), SITE(149482), t231362, uint32_t(1)); }); });
}
if (truthy(({ const Value t231363 = get(e_89688, NM(1286), SITE(149483)); !truthy(t231363) ? t231363 : Value(!truthy(get(e_89688, NM(1791), SITE(149484)))); }))) {
(void)({ const Value t231364 = g_89690; ({ const Value t231365[] = {made(SHAPE(634), {TX(14225), TX(14226), ({ Arr* t231366 = array(4); t231366->push(({ const Value t231367[] = {TX(14227), listed({TX(14219), TX(14062)}), made(SHAPE(636), {TX(14228)})}; call(G.ch_4341, undefined, t231367, uint32_t(3)); })); spread(t231366, (truthy(byEar_89693) ? Value(array()) : listed({look7_89694}))); t231366->push(({ const Value t231368[] = {TX(14229), listed({TX(14219), TX(4661)}), made(SHAPE(636), {TX(14230)})}; call(G.ch_4341, undefined, t231368, uint32_t(3)); })); t231366->push(({ const Value t231369[] = {glue({TX(14231), element(({ const Value t231371 = ({ const Value t231370[] = {s2_89687, get(e_89688, NM(1967), SITE(149485))}; call(G.nameOf_4231, undefined, t231370, uint32_t(2)); }); ({ const Value t231372[] = {TX(183)}; invoke(t231371, NM(45), SITE(149486), t231372, uint32_t(1)); }); }), 0.0)}), listed({TX(14219), TX(13238)}), made(SHAPE(636), {TX(14232)})}; call(G.ch_4341, undefined, t231369, uint32_t(3)); })); Value{t231366}; })})}; invoke(t231364, NM(5), SITE(149487), t231365, uint32_t(1)); }); });
}
if (equal(get(e_89688, NM(9), SITE(149488)), TX(3009))) {
(void)({ const Value t231373 = g_89690; ({ const Value t231374[] = {made(SHAPE(634), {TX(14233), glue({({ const Value t231375[] = {get(e_89688, NM(723), SITE(149489)), Value(3.0)}; call(G.sec4_4134, undefined, t231375, uint32_t(2)); }), TX(2582), ({ const Value t231376 = get(e_89688, NM(1994), SITE(149490)); truthy(t231376) ? t231376 : TX(26); })}), listed({({ const Value t231377[] = {TX(14234), listed({TX(2025)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231377, uint32_t(3)); })})})}; invoke(t231373, NM(5), SITE(149491), t231374, uint32_t(1)); }); });
} else {
if (!equal(get(e_89688, NM(9), SITE(149492)), TX(2981))) {
{
if (truthy(get(e_89688, NM(59), SITE(149493)))) {
(void)({ const Value t231378 = g_89690; ({ const Value t231379[] = {made(SHAPE(634), {TX(14235), (truthy(({ const Value t231386 = lengthOf(l_89691, SITE(149506)); truthy(t231386) ? t231386 : Value(!truthy(get(e_89688, NM(1958), SITE(149507)))); })) ? glue({TX(14236), ({ const Value t231380[] = {get(e_89688, NM(1921), SITE(149494))}; call(G.sec4_4134, undefined, t231380, uint32_t(1)); }), TX(14237), ({ const Value t231381[] = {get(get(e_89688, NM(1968), SITE(149495)), NM(1921), SITE(149496))}; call(G.sec4_4134, undefined, t231381, uint32_t(1)); }), TX(2582), (({ Value t231385 = get(e_89688, NM(1921), SITE(149503)); equal(t231385, get(get(e_89688, NM(1968), SITE(149504)), NM(1921), SITE(149505))); }) ? TX(14238) : glue({(({ Value t231382 = get(e_89688, NM(1921), SITE(149497)); less(t231382, get(get(e_89688, NM(1968), SITE(149498)), NM(1921), SITE(149499)), 1); }) ? TX(14239) : TX(14240)), TX(183), ({ const Value t231383[] = {Value(std::fabs(({ Value t231384 = get(e_89688, NM(1921), SITE(149500)); (num(t231384) - num(get(get(e_89688, NM(1968), SITE(149501)), NM(1921), SITE(149502)))); })))}; call(G.sec4_4134, undefined, t231383, uint32_t(1)); }), TX(14241)}))}) : TX(14242)), listed({({ const Value t231387[] = {TX(14243), listed({TX(2025)}), made(SHAPE(2272), {Value((!!truthy(lengthOf(l_89691, SITE(149508))) || !truthy(get(e_89688, NM(1958), SITE(149509)))))})}; call(G.ch_4341, undefined, t231387, uint32_t(3)); })})})}; invoke(t231378, NM(5), SITE(149510), t231379, uint32_t(1)); }); });
} else {
if (truthy(get(e_89688, NM(1920), SITE(149511)))) {
{
Value x_89699 = ({ const Value t231388[] = {c2_89689, get(e_89688, NM(1300), SITE(149512))}; call(G.expected_4222, undefined, t231388, uint32_t(2)); }); double sp_89700 = (less(lengthOf(l_89691, SITE(149515)), Value(2.0), 1) ? std::sqrt(({ Value t231392 = ({ const Value t231389[] = {({ const Value t231390 = l_89691; ({ const Value t231391[] = {Value(function(w16217, "", 1, {l_89691}, 2))}; invoke(t231390, NM(41), SITE(149513), t231391, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231389, uint32_t(1)); }); (num(t231392) / num(lengthOf(l_89691, SITE(149514)))); })) : 0.06);
(void)({ const Value t231393 = g_89690; ({ const Value t231394[] = {made(SHAPE(2273), {TX(14244), glue({(truthy(lengthOf(l_89691, SITE(149518))) ? glue({TX(14245), ({ const Value t231397 = ({ const Value t231395 = l_89691; ({ const Value t231396[] = {Value(function(w16219, "", 1, {}, 2))}; invoke(t231395, NM(41), SITE(149516), t231396, uint32_t(1)); }); }); ({ const Value t231398[] = {TX(2677)}; invoke(t231397, NM(42), SITE(149517), t231398, uint32_t(1)); }); }), TX(2621)}) : TX(14246)), TX(14247)}), made(SHAPE(2274), {get(e_89688, NM(1921), SITE(149519)), Value(0.01)}), listed({f16218(Value((num(x_89699) - (sp_89700 * 0.8))), TX(14248), TX(14249), e_89688), ({ Obj* t231399 = object(2); copyInto(t231399, f16218(x_89699, TX(14250), TX(14251), e_89688)); t231399->put(NM(1852), Value(true)); Value{t231399}; }), f16218(add(x_89699, Value((sp_89700 * 1.2))), TX(14252), TX(14253), e_89688)})})}; invoke(t231393, NM(5), SITE(149520), t231394, uint32_t(1)); }); });
}
} else {
(void)({ const Value t231400 = g_89690; ({ const Value t231401[] = {made(SHAPE(634), {TX(14254), (truthy(get(e_89688, NM(894), SITE(149524))) ? glue({(less(get(e_89688, NM(894), SITE(149522)), Value(0.0), 1) ? TX(14239) : glue({({ const Value t231402[] = {s2_89687, get(e_89688, NM(1967), SITE(149521))}; call(G.nameOf_4231, undefined, t231402, uint32_t(2)); }), TX(14255)})), TX(183), ({ const Value t231403[] = {Value(std::fabs(num(get(e_89688, NM(894), SITE(149523)))))}; call(G.sec4_4134, undefined, t231403, uint32_t(1)); }), TX(14241)}) : TX(14256)), listed({({ const Value t231404[] = {TX(14243), listed({TX(2025)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231404, uint32_t(3)); })})})}; invoke(t231400, NM(5), SITE(149525), t231401, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t231405 = g_89690; ({ const Value t231406[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231407[] = {(equal(get(e_89688, NM(9), SITE(149526)), TX(2981)) ? TX(14204) : TX(14257)), listed({TX(3796)}), ({ Obj* t231408 = object(2); copyInto(t231408, ({ const Value t231409[] = {s2_89687}; call(G.homeSum_4324, undefined, t231409, uint32_t(1)); })); t231408->put(NM(451), ((equal(get(e_89688, NM(9), SITE(149527)), TX(2981)) || !truthy(get(e_89688, NM(930), SITE(149528)))) ? TX(26) : TX(14258))); Value{t231408}; })}; call(G.ch_4341, undefined, t231407, uint32_t(3)); })})})}; invoke(t231405, NM(5), SITE(149529), t231406, uint32_t(1)); }); });
return made(SHAPE(2267), {TX(3061), get(e_89688, NM(18), SITE(149530)), ({ const Value t231414 = ({ Value t231411; t231411 = ({ const Value t231412 = get(e_89688, NM(1948), SITE(149531)); if (t231412.none()) goto L231410; ({ const Value t231413[] = {TX(183)}; invoke(t231412, NM(42), SITE(149532), t231413, uint32_t(1)); }); }); L231410: t231411; }); truthy(t231414) ? t231414 : TX(26); }), facts_89692, g_89690});
}
// function 142492
Value w16312(const Call& c) { (void)c;     Value x_89869 = c[0]; 
return element(x_89869, 1.0);
}
// function 142492
Value w16314(const Call& c) { (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89872 = c[0]; 
return Value((less(v_89872, add(get(get(s2_89867, NM(1851), SITE(150289)), NM(37), SITE(150290)), Value(1.0)), 2) && less(v_89872, Value(0.0), 1)));
}
// blip 142810
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_90040 = c[0]; 
if (truthy(({ Value t232665; t232665 = ({ const Value t232666 = get(get(get(self, NM(3283), SITE(150949)), NM(616), SITE(150950)), NM(2158), SITE(150951)); if (t232666.none()) goto L232664; get(t232666, NM(1855), SITE(150952)); }); L232664: t232665; }))) {
(void)({ const Value t232667 = get(get(self, NM(3283), SITE(150953)), NM(2052), SITE(150954)); ({ const Value t232668[] = {TX(4353), made(SHAPE(952), {Value((truthy(on13_90040) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t232667, NM(2174), SITE(150955), t232668, uint32_t(2)); }); });
}
return undefined;
}
// css8 143004
Value w16390(const Call& c) { (void)c;     Value c2_90046 = c[0]; Value t232681 = c[1]; if (t232681.undef()) t232681 = Value(1.0); Value a2_90047 = t232681; 
return glue({TX(73), element(c2_90046, 0.0), TX(25), element(c2_90046, 1.0), TX(25), element(c2_90046, 2.0), TX(25), a2_90047, TX(74)});
}
// function 143384
Value w16407(const Call& c) { (void)c;   const Value c2_90080 = c.fn->held_()[0];  Value p_90081 = c[0]; 
return ({ const Value t232756 = p_90081; ({ const Value t232757[] = {Value(0.19), Value(0.19), Value(function(w16408, "", 1, {c2_90080}, 2))}; invoke(t232756, NM(404), SITE(151041), t232757, uint32_t(3)); }); });
}
// function 143404
Value w16418(const Call& c) { (void)c;   const Value c2_90095 = c.fn->held_()[0];  Value p_90096 = c[0]; 
double u_90097 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90095, NM(93), SITE(151072))) / 17.0)) * 1.9))));
(void)({ const Value t232788 = p_90096; ({ const Value t232789[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_90095, NM(81), SITE(151073)), NM(2191), SITE(151074)), Value(false)) ? TX(14552) : TX(13087)), Value(0.0)}; invoke(t232788, NM(97), SITE(151075), t232789, uint32_t(6)); }); });
(void)({ const Value t232790 = p_90096; ({ const Value t232791[] = {listed({listed({Value((0.18 + (0.06 * u_90097))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_90097))), Value(0.143)})}), TX(2396), Value(0.006)}; invoke(t232790, NM(156), SITE(151076), t232791, uint32_t(3)); }); });
if (!equal(get(get(c2_90095, NM(81), SITE(151077)), NM(2191), SITE(151078)), Value(false))) {
{
double f3_90098 = Jmod((num(get(c2_90095, NM(93), SITE(151079))) * 0.8), 1.0);
(void)({ const Value t232792 = p_90096; ({ const Value t232793[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_90098 * 0.1))), Value(1.9), Value(2.7), glue({TX(14553), Value((0.5 * (1.0 - f3_90098))), TX(74)}), Value(0.008)}; invoke(t232792, NM(146), SITE(151080), t232793, uint32_t(7)); }); });
}
}
return undefined;
}
// pumping 143458
Value w16433(const Call& c) { (void)c;     Value t_90132 = c[0]; Value s2_90133 = c[1]; 
return (({ Value t232862 = get(s2_90133, NM(847), SITE(151180)); !equal(t232862, ({ 0.0; undefined; })); }) ? get(s2_90133, NM(847), SITE(151179)) : Value((Jmod(num(t_90132), 53.0) > 43.0)));
}
// at 145231
Value w16699(const Call& c) { (void)c;   const Value w_90799 = c.fn->held_()[0];  Value t_90800 = c[0]; 
return made(SHAPE(2345), {({ const Value t234579 = w_90799; ({ const Value t234580[] = {t_90800}; invoke(t234579, NM(6), SITE(152507), t234580, uint32_t(1)); }); })});
}
// fits 145271
Value w16724(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_4524;
}
// LOW 145292
Value w16740(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_4496);
}
// function 145312
Value w16757(const Call& c) { (void)c;   const Value h4_90818 = c.fn->held_()[0];  Value n3_90819 = c[0]; 
return ({ const Value t234609[] = {({ const Value t234610 = h4_90818; ({ const Value t234611[] = {n3_90819, add(n3_90819, Value(2.0))}; invoke(t234610, NM(187), SITE(152536), t234611, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(152535)), undefined, t234609, uint32_t(2)); });
}
// function 146419
Value w16839(const Call& c) { (void)c;   const Value f3_91047 = c.fn->held_()[0];  Value c2_91048 = c[0]; 
if (truthy(get(get(c2_91048, NM(601), SITE(153031)), NM(892), SITE(153032)))) {
(void)({ const Value t235309[] = {c2_91048}; call(f3_91047, undefined, t235309, uint32_t(1)); });
}
return undefined;
}
// function 146678
Value w16888(const Call& c) { (void)c;   const Value m3_91165 = c.fn->held_()[0];  Value p_91166 = c[0]; 
return ({ const Value t235622 = p_91166; ({ const Value t235623[] = {get(m3_91165, NM(0), SITE(153310)), Value(1.42), Value(function(w16889, "", 1, {}, 2)), Value((-0.05))}; invoke(t235622, NM(404), SITE(153311), t235623, uint32_t(4)); }); });
}
// on6 146796
Value w16933(const Call& c) { (void)c;     Value t_91257 = c[0]; Value a2_91258 = c[1]; Value b_91259 = c[2]; 
return Value((less(t_91257, a2_91258, 3) && less(t_91257, b_91259, 0)));
}
// half3 146906
Value w16942(const Call& c) { Globals& G = *now_; (void)c;     Value p_91265 = c[0]; Value t235920 = c[1]; if (t235920.undef()) t235920 = Value(0.5); Value w_91266 = t235920; 
(void)({ const Value t235921 = p_91265; ({ const Value t235922[] = {glue({TX(2295), Value(((-num(w_91266)) / 2.0)), TX(13201), Value(((-num(w_91266)) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(14896), Value((num(w_91266) * 0.52)), TX(1501), Value((num(w_91266) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(183), Value((num(w_91266) / 2.0)), TX(6184)}), TX(4167), G.INK14_4563, Value(0.01)}; invoke(t235921, NM(755), SITE(153508), t235922, uint32_t(4)); }); });
(void)({ const Value t235923 = p_91265; ({ const Value t235924[] = {glue({TX(2295), Value(((-num(w_91266)) / 2.0)), TX(13201), Value(((-num(w_91266)) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(14896), Value((num(w_91266) * 0.52))}), Value(0.0), TX(3782), Value(0.02)}; invoke(t235923, NM(755), SITE(153509), t235924, uint32_t(4)); }); });
for (Walk t235925(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t235925.next();) { const Value t235926 = listOf(t235925.now()); Value a2_91267 = element(t235926, 0.0); Value b_91268 = element(t235926, 1.0); Value r_91269 = element(t235926, 2.0);
(void)({ const Value t235927 = p_91265; ({ const Value t235928[] = {Value(((num(a2_91267) * num(w_91266)) * 2.0)), Value(((num(b_91268) * num(w_91266)) * 2.0)), r_91269, Value((num(r_91269) * 0.8)), TX(14897), Value(0.0)}; invoke(t235927, NM(586), SITE(153510), t235928, uint32_t(6)); }); });
}
return undefined;
}
// function 147082
Value w16964(const Call& c) { (void)c;     Value c2_91341 = c[0]; 
double a2_91342 = (std::sin((num(get(c2_91341, NM(93), SITE(153653))) * 0.9)) * 0.05);
(void)({ const Value t236205 = get(c2_91341, NM(571), SITE(153654)); ({ const Value t236206[] = {({ const Value t236207 = c2_91341; ({ const Value t236208[] = {Value((num(get(get(c2_91341, NM(601), SITE(153655)), NM(99), SITE(153656))) - 0.1))}; invoke(t236207, NM(76), SITE(153657), t236208, uint32_t(1)); }); }), Value(({ Value t236209 = get(get(c2_91341, NM(2067), SITE(153658)), NM(799), SITE(153659)); (num(t236209) - (2.6 * num(get(get(c2_91341, NM(2067), SITE(153660)), NM(107), SITE(153661))))); })), Value(function(w16965, "", 1, {c2_91341, Value(a2_91342)}, 2))}; invoke(t236205, NM(6), SITE(153662), t236206, uint32_t(3)); }); });
return undefined;
}
// function 149077
Value w17180(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91946 = c[0]; 
const Value t237507 = c2_91946; needObject(t237507); Value P14_91947 = get(t237507, NM(601), SITE(154559)); Value x_91948 = add(get(get(get(P14_91947, NM(6), SITE(154560)), NM(3692), SITE(154561)), NM(0), SITE(154562)), Value(0.2)); Value w_91949 = ({ const Value t237508[] = {TX(2707), get(P14_91947, NM(420), SITE(154563)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237508, uint32_t(3)); });
(void)({ const Value t237521 = ({ const Value t237519 = ({ const Value t237517 = ({ const Value t237515 = ({ const Value t237513 = ({ const Value t237511 = ({ const Value t237509 = w_91949; ({ const Value t237510[] = {x_91948, Value(1.0)}; invoke(t237509, NM(886), SITE(154564), t237510, uint32_t(2)); }); }); ({ const Value t237512[] = {Value((-1.0))}; invoke(t237511, NM(613), SITE(154565), t237512, uint32_t(1)); }); }); ({ const Value t237514[] = {TX(743), Value(1.2), made(SHAPE(780), {Value(1.0)})}; invoke(t237513, NM(890), SITE(154566), t237514, uint32_t(3)); }); }); ({ const Value t237516[] = {TX(771), Value(1.8), made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t237515, NM(890), SITE(154567), t237516, uint32_t(3)); }); }); ({ const Value t237518[] = {TX(743), Value(1.6)}; invoke(t237517, NM(890), SITE(154568), t237518, uint32_t(2)); }); }); ({ const Value t237520[] = {get(P14_91947, NM(420), SITE(154569)), Value(1.0)}; invoke(t237519, NM(886), SITE(154570), t237520, uint32_t(2)); }); }); invoke(t237521, NM(82), SITE(154571), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91949, NM(93), SITE(154572)), listed({listed({Value(3.2), TX(2707), TX(15055)})}), Value(array()), Value(function(w17181, "at", 1, {w_91949}, 2))});
}
// duck 149637
Value w17268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4670, NM(171), SITE(155056)), NM(148), SITE(155057))) ? ({ const Value t238070[] = {Value(G.UNDER2_4679)}; call(G.db4_4675, undefined, t238070, uint32_t(1)); }) : Value(1.0));
}
// load 149660
static Sleeper g17271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_92154 = c[0]; Value room7_92155 = c[1]; Value only2_92156 = c[2]; 
Box* miss_92165 = box();
Value get_92157 = Value(function(w17272, "get", 2, {}, 2)); Value I2_92158 = ({ const Value t238099 = self; Value t238098 = get(t238099, NM(3699), SITE(155090)); if (!truthy(t238098)) { t238098 = get((co_await Wait{({ const Value t238100[] = {add(get(self, NM(3698), SITE(155092)), TX(15070)), TX(15071)}; call(get_92157, undefined, t238100, uint32_t(2)); })}), NM(3327), SITE(155093)); set(t238099, NM(3699), t238098, SITE(155091)); } t238098; }); Value mine4_92160 = (truthy(only2_92156) ? ({ const Value t238102 = ({ Arr* t238101 = array(1); spread(t238101, only2_92156); Value{t238101}; }); ({ const Value t238103[] = {Value(function(w17275, "", 1, {I2_92158}, 2))}; invoke(t238102, NM(447), SITE(155094), t238103, uint32_t(1)); }); }) : ({ const Value t238104 = global(NM(2), SITE(155095)); ({ const Value t238105[] = {I2_92158}; invoke(t238104, NM(415), SITE(155096), t238105, uint32_t(1)); }); })); Value s2_92161 = get(self, NM(92), SITE(155097)); Value new__92162 = Value(function(w17276, "new_", 1, {self}, 2));
Value l_92163 = ({ const Value t238107 = ({ const Value t238106[] = {mine4_92160}; call(new__92162, undefined, t238106, uint32_t(1)); }); ({ const Value t238108[] = {Value(function(w17278, "", 2, {I2_92158}, 2))}; invoke(t238107, NM(21), SITE(155098), t238108, uint32_t(1)); }); }); Value put5_92164 = Value(function(w17279, "put5", 2, {c2_92154, Value(reinterpret_cast<uint64_t>(miss_92165), 0), self}, 2));
miss_92165->v = Value(0.0);
Value some2_92166 = Value(function(w17280, "some2", 0, {l_92163, c2_92154, get_92157, put5_92164, Value(reinterpret_cast<uint64_t>(miss_92165), 0), self}, 2));
(void)(co_await Wait{({ const Value t238109 = global(NM(1742), SITE(155099)); ({ const Value t238110[] = {listed({call(some2_92166, undefined, nullptr, uint32_t(0)), call(some2_92166, undefined, nullptr, uint32_t(0)), call(some2_92166, undefined, nullptr, uint32_t(0))})}; invoke(t238109, NM(232), SITE(155100), t238110, uint32_t(1)); }); })});
Value theirs_92167 = ({ const Value t238113 = (truthy(only2_92156) ? ({ Arr* t238111 = array(1); spread(t238111, only2_92156); Value{t238111}; }) : ({ const Value t238112 = element(G.NEEDS_4681, room7_92155); truthy(t238112) ? t238112 : Value(array()); })); ({ const Value t238114[] = {Value(function(w17281, "", 1, {I2_92158}, 2))}; invoke(t238113, NM(4), SITE(155101), t238114, uint32_t(1)); }); });
if (truthy(({ const Value t238116 = ({ const Value t238115 = lengthOf(theirs_92167, SITE(155102)); !truthy(t238115) ? t238115 : Value(!truthy(get(s2_92161, NM(1765), SITE(155103)))); }); !truthy(t238116) ? t238116 : get(s2_92161, NM(539), SITE(155104)); }))) {
(void)(co_await Wait{({ const Value t238117 = s2_92161; ({ const Value t238118[] = {({ const Value t238119 = get(s2_92161, NM(62), SITE(155105)); !t238119.none() ? t238119 : TX(12); })}; invoke(t238117, NM(539), SITE(155106), t238118, uint32_t(1)); }); })});
}
for (Walk t238120(({ const Value t238121[] = {({ const Value t238122 = theirs_92167; ({ const Value t238123[] = {Value(function(w17282, "", 1, {s2_92161}, 2))}; invoke(t238122, NM(447), SITE(155107), t238123, uint32_t(1)); }); })}; call(new__92162, undefined, t238121, uint32_t(1)); })); t238120.next();) { Value n3_92187 = t238120.now();
if (equal(get(self, NM(1854), SITE(155108)), c2_92154)) {
{
Value b_92188 = (co_await Wait{({ const Value t238124 = s2_92161; ({ const Value t238125[] = {n3_92187}; invoke(t238124, NM(1213), SITE(155109), t238125, uint32_t(1)); }); })});
(void)({ const Value t238126[] = {n3_92187, ({ const Value t238131 = b_92188; !truthy(t238131) ? t238131 : (co_await Wait{({ const Value t238129 = f17273(({ const Value t238127 = b_92188; ({ const Value t238128[] = {Value(0.0)}; invoke(t238127, NM(187), SITE(155110), t238128, uint32_t(1)); }); }), c2_92154); ({ const Value t238130[] = {Value(function(w17283, "", 0, {}, 2))}; invoke(t238129, NM(2311), SITE(155111), t238130, uint32_t(1)); }); })}); })}; call(put5_92164, undefined, t238126, uint32_t(2)); });
}
} else {
(void)({ const Value t238132 = get(self, NM(1970), SITE(155112)); ({ const Value t238133[] = {n3_92187}; invoke(t238132, NM(471), SITE(155113), t238133, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238134 = miss_92165->v; !truthy(t238134) ? t238134 : Value(equal(get(self, NM(1854), SITE(155114)), c2_92154)); }))) {
throw Thrown{({ const Value t238135[] = {add(miss_92165->v, TX(15072))}; construct(global(NM(1457), SITE(155115)), t238135, uint32_t(1)); })};
}
co_return undefined;
}
Value w17271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go4 150003
Value w17315(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92297 = c.fn->held_()[0];   
(void)({ const Value t238644 = null; set(self, NM(304), t238644, SITE(155620)); t238644; });
(void)({ const Value t238645 = null; set(self, NM(479), t238645, SITE(155621)); t238645; });
(void)({ Value t238647; t238647 = ({ const Value t238648 = o_92297; const Value t238649 = get(t238648, NM(825), SITE(155622)); if (t238649.none()) goto L238646; call(t238649, t238648, nullptr, uint32_t(0)); }); L238646: t238647; });
return undefined;
}
// tap 150185
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_92368 = box(c[0]); Value Y_92369 = c[1]; 
if (truthy(({ Value t238988; t238988 = ({ const Value t238989 = get(self, NM(141), SITE(155965)); if (t238989.none()) goto L238987; get(t238989, NM(2031), SITE(155966)); }); L238987: t238988; }))) {
(void)(X_92368->v = Value(({ Value t238990 = get(get(self, NM(2067), SITE(155967)), NM(32), SITE(155968)); (num(t238990) - num(X_92368->v)); })));
}
if (truthy(({ const Value t238991 = self; invoke(t238991, NM(1600), SITE(155969), nullptr, uint32_t(0)); }))) {
return TX(15079);
}
if (truthy(({ Value t238993; t238993 = ({ const Value t238994 = get(self, NM(1980), SITE(155970)); if (t238994.none()) goto L238992; get(t238994, NM(1868), SITE(155971)); }); L238992: t238993; }))) {
{
(void)({ const Value t238995 = null; set(self, NM(1980), t238995, SITE(155972)); t238995; });
return TX(15079);
}
}
if (truthy(get(self, NM(479), SITE(155973)))) {
{
(void)({ const Value t238996 = self; invoke(t238996, NM(508), SITE(155974), nullptr, uint32_t(0)); });
return TX(643);
}
}
double m3_92370 = Jmax(16.0, (0.3 * num(get(get(self, NM(2067), SITE(155975)), NM(107), SITE(155976))))); Value near11_92371 = element(({ const Value t239002 = ({ const Value t239000 = ({ const Value t238998 = ({ const Value t238997 = self; invoke(t238997, NM(1326), SITE(155977), nullptr, uint32_t(0)); }); ({ const Value t238999[] = {Value(function(w17349, "", 1, {Value(reinterpret_cast<uint64_t>(X_92368), 0), Y_92369}, 2))}; invoke(t238998, NM(41), SITE(155978), t238999, uint32_t(1)); }); }); ({ const Value t239001[] = {Value(function(w17350, "", 1, {Value(m3_92370)}, 2))}; invoke(t239000, NM(4), SITE(155979), t239001, uint32_t(1)); }); }); ({ const Value t239003[] = {Value(function(w17351, "", 2, {}, 2))}; invoke(t239002, NM(21), SITE(155980), t239003, uint32_t(1)); }); }), 0.0);
if (!truthy(near11_92371)) {
return null;
}
return ({ const Value t239004 = self; ({ const Value t239005[] = {element(near11_92371, 1.0)}; invoke(t239004, NM(843), SITE(155981), t239005, uint32_t(1)); }); });
}
// function 150429
Value w17388(const Call& c) { (void)c;   const Value run9_92430 = c.fn->held_()[0];  Value b_92517 = c[0]; 
return Value((std::fabs((num(get(run9_92430, NM(818), SITE(156477))) - num(b_92517))) * 1.6));
}
// function 150483
Value w17394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92551 = c[0]; 
return ({ const Value t239614 = p_92551; ({ const Value t239615[] = {get(get(self, NM(1980), SITE(156591)), NM(1844), SITE(156592)), Value(0.0), Value(0.0), Value(0.085), TX(15102)}; invoke(t239614, NM(93), SITE(156593), t239615, uint32_t(5)); }); });
}
// at 150627
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92635 = c[0]; 
return (truthy(({ const Value t239870 = ({ const Value t239869 = who4_92635; !truthy(t239869) ? t239869 : Value(!equal(who4_92635, TX(2701))); }); !truthy(t239870) ? t239870 : element(G.ROOM12_4693, who4_92635); })) ? who4_92635 : (truthy(({ const Value t239868 = get(G.ROOM12_4693, NM(420), SITE(156837)); !truthy(t239868) ? t239868 : Value((equal(who4_92635, TX(2701)) || equal(get(self, NM(392), SITE(156838)), TX(2706)))); })) ? TX(3796) : get(self, NM(392), SITE(156836))));
}
// done 150664
Value w17446(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t239950 = true; set(self, NM(1313), Value(t239950), SITE(156922)); t239950; });
(void)({ const Value t239951 = self; invoke(t239951, NM(1844), SITE(156923), nullptr, uint32_t(0)); });
return undefined;
}
// floor8 150766
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value p_92708 = c[0]; Value G14_92709 = c[1]; Value m3_92710 = c[2]; Value t240088 = c[3]; if (t240088.undef()) t240088 = Value(1.0); Value u_92711 = t240088; 
if (less(get(m3_92710, NM(2056), SITE(157054)), Value(0.05), 1)) {
{
double r_92712 = (0.06 + (0.15 * num(get(m3_92710, NM(2056), SITE(157055)))));
(void)({ const Value t240089 = p_92708; ({ const Value t240090[] = {get(G14_92709, NM(1805), SITE(157056)), Value(0.012), Value((r_92712 * num(u_92711))), Value(((0.02 * num(u_92711)) + 0.004)), TX(15130), Value(0.0)}; invoke(t240089, NM(586), SITE(157057), t240090, uint32_t(6)); }); });
(void)({ const Value t240091 = p_92708; ({ const Value t240092[] = {Value((num(get(G14_92709, NM(1805), SITE(157058))) - (r_92712 * 0.3))), Value(0.018), Value((r_92712 * 0.3)), Value(0.005), TX(15131), Value(0.0)}; invoke(t240091, NM(586), SITE(157059), t240092, uint32_t(6)); }); });
if (less(get(m3_92710, NM(2056), SITE(157060)), Value(0.4), 1)) {
(void)({ const Value t240093 = p_92708; ({ const Value t240094[] = {add(get(G14_92709, NM(1805), SITE(157061)), Value((r_92712 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(15132), Value(0.0)}; invoke(t240093, NM(586), SITE(157062), t240094, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_92710, NM(1439), SITE(157063)))) {
{
Value x_92713 = (equal(get(G14_92709, NM(9), SITE(157066)), TX(1209)) ? add(get(G14_92709, NM(1805), SITE(157064)), Value(0.1)) : Value((num(get(G14_92709, NM(507), SITE(157065))) - 0.42)));
(void)({ const Value t240095 = p_92708; ({ const Value t240096[] = {x_92713, Value(0.01), Value(0.19), Value(0.02), TX(15133), Value(0.0)}; invoke(t240095, NM(586), SITE(157067), t240096, uint32_t(6)); }); });
(void)({ const Value t240097 = p_92708; ({ const Value t240098[] = {add(x_92713, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(15134), Value(0.0)}; invoke(t240097, NM(586), SITE(157068), t240098, uint32_t(6)); }); });
(void)({ const Value t240099 = p_92708; ({ const Value t240100[] = {Value((num(x_92713) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(15135), Value(0.0)}; invoke(t240099, NM(586), SITE(157069), t240100, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(57), SITE(157070)))) {
{
(void)({ const Value t240101 = p_92708; ({ const Value t240102[] = {get(G14_92709, NM(204), SITE(157071)), Value(0.01), Value(0.06), Value(0.011), TX(15136), Value(0.0)}; invoke(t240101, NM(586), SITE(157072), t240102, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(1355), SITE(157073)))) {
for (Walk t240103(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t240103.next();) { const Value t240104 = listOf(t240103.now()); Value a2_92714 = element(t240104, 0.0); Value r_92715 = element(t240104, 1.0);
(void)({ const Value t240105 = p_92708; ({ const Value t240106[] = {({ const Value t240107[] = {({ Value t240108 = get(get(G14_92709, NM(508), SITE(157074)), NM(0), SITE(157075)); add(t240108, get(get(G14_92709, NM(508), SITE(157076)), NM(97), SITE(157077))); }), Value(({ Value t240109 = get(get(G14_92709, NM(330), SITE(157078)), NM(0), SITE(157079)); (num(t240109) - num(get(get(G14_92709, NM(330), SITE(157080)), NM(97), SITE(157081)))); })), a2_92714}; call(G.mix29_4705, undefined, t240107, uint32_t(3)); }), Value(0.008), r_92715, Value(0.008), TX(4787), Value(0.0)}; invoke(t240105, NM(586), SITE(157082), t240106, uint32_t(6)); }); });
}
}
if (truthy(get(m3_92710, NM(2137), SITE(157083)))) {
(void)({ const Value t240110 = p_92708; ({ const Value t240111[] = {Value((num(get(({ const Value t240112[] = {G14_92709}; call(G.pipe5_4711, undefined, t240112, uint32_t(1)); }), NM(0), SITE(157084))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(15137), Value(0.0)}; invoke(t240110, NM(586), SITE(157085), t240111, uint32_t(6)); }); });
}
return undefined;
}
// puff2 151064
Value w17514(const Call& c) { (void)c;     Value x_92838 = c[0]; Value X_92839 = c[1]; Value Y_92840 = c[2]; Value r_92841 = c[3]; Value col_92842 = c[4]; Value a2_92843 = c[5]; 
Value G14_92844 = ({ const Value t240278 = x_92838; ({ const Value t240279[] = {X_92839, Y_92840, Value(0.0), X_92839, Y_92840, Value(Jmax(1.0, num(r_92841)))}; invoke(t240278, NM(236), SITE(157215), t240279, uint32_t(6)); }); });
(void)({ const Value t240280 = G14_92844; ({ const Value t240281[] = {Value(0.0), glue({TX(73), element(col_92842, 0.0), TX(25), element(col_92842, 1.0), TX(25), element(col_92842, 2.0), TX(25), a2_92843, TX(74)})}; invoke(t240280, NM(226), SITE(157216), t240281, uint32_t(2)); }); });
(void)({ const Value t240282 = G14_92844; ({ const Value t240283[] = {Value(1.0), glue({TX(73), element(col_92842, 0.0), TX(25), element(col_92842, 1.0), TX(25), element(col_92842, 2.0), TX(241)})}; invoke(t240282, NM(226), SITE(157217), t240283, uint32_t(2)); }); });
(void)({ const Value t240284 = G14_92844; set(x_92838, NM(49), t240284, SITE(157218)); t240284; });
(void)({ const Value t240285 = x_92838; ({ const Value t240286[] = {Value((num(X_92839) - num(r_92841))), Value((num(Y_92840) - num(r_92841))), Value((2.0 * num(r_92841))), Value((2.0 * num(r_92841)))}; invoke(t240285, NM(235), SITE(157219), t240286, uint32_t(4)); }); });
return undefined;
}
// end 151877
Value w17626(const Call& c) { (void)c;     Value l_93250 = c[0]; 
return ({ Value t241251 = get(({ const Value t241247 = l_93250; ({ const Value t241248[] = {Value((-1.0))}; invoke(t241247, NM(6), SITE(157788), t241248, uint32_t(1)); }); }), NM(191), SITE(157789)); add(t241251, Value((num(lengthOf(get(({ const Value t241249 = l_93250; ({ const Value t241250[] = {Value((-1.0))}; invoke(t241249, NM(6), SITE(157790), t241250, uint32_t(1)); }); }), NM(1353), SITE(157791)), SITE(157792))) / 2.0))); });
}
// function 152140
Value w17660(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93392 = c.fn->held_()[0]; const double rear2_93395 = num(c.fn->held_()[1]); const Value r_93396 = c.fn->held_()[2]; const double a2_93394 = num(c.fn->held_()[3]); const Value c2_93391 = c.fn->held_()[4];  Value p2_93398 = c[0]; 
if (truthy(get(w_93392, NM(1094), SITE(158077)))) {
(void)({ const Value t241717 = p2_93398; ({ const Value t241718[] = {get(w_93392, NM(76), SITE(158078)), Value(0.0), Value(function(w17661, "", 1, {w_93392}, 2))}; invoke(t241717, NM(404), SITE(158079), t241718, uint32_t(3)); }); });
}
(void)({ const Value t241719 = p2_93398; ({ const Value t241720[] = {Value((rear2_93395 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t241719, NM(281), SITE(158080), t241720, uint32_t(4)); }); });
(void)({ const Value t241721[] = {p2_93398, Value(rear2_93395), Value(0.0), Value(function(w17662, "", 2, {r_93396, Value(a2_93394), c2_93391, w_93392}, 2))}; call(G.px2_4769, undefined, t241721, uint32_t(4)); });
return undefined;
}
// at11 153097
Value f17784(double v_93959, Value x02_93935, Value x12_93937, Value y02_93936, Value y12_93938) { Globals& G = *now_; 
return listed({({ const Value t243191[] = {x02_93935, x12_93937, Value(v_93959)}; call(G.mix34_4816, undefined, t243191, uint32_t(3)); }), ({ const Value t243192[] = {y02_93936, y12_93938, Value(v_93959)}; call(G.mix34_4816, undefined, t243192, uint32_t(3)); })});
}
// function 153455
Value w17828(const Call& c) { (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value o2_94083 = c[0]; 
return ({ const Value t243589 = o2_94083; ({ const Value t243590[] = {get(q2_94076, NM(78), SITE(159662)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(2481), {get(q2_94076, NM(990), SITE(159663))})}; invoke(t243589, NM(898), SITE(159664), t243590, uint32_t(5)); }); });
}
// num4 155336
Value w18126(const Call& c) { (void)c;     Value x_95067 = c[0]; 
return Value(num(({ const Value t246111 = x_95067; ({ const Value t246112[] = {regex(TX(25), "g"), TX(26)}; invoke(t246111, NM(1497), SITE(160931), t246112, uint32_t(2)); }); })));
}
// save 155465
Value w18151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246263 = get(get(self, NM(3283), SITE(161066)), NM(1479), SITE(161067)); ({ const Value t246264[] = {TX(4414), get(self, NM(81), SITE(161068))}; invoke(t246263, NM(150), SITE(161069), t246264, uint32_t(2)); }); });
return undefined;
}
// function 155926
Value w18271(const Call& c) { Globals& G = *now_; (void)c;     Value x_95362 = c[0]; 
return glue({TX(15989), ({ const Value t247252[] = {x_95362}; call(G.h3_4931, undefined, t247252, uint32_t(1)); }), TX(4446)});
}
// function 155956
Value w18294(const Call& c) { (void)c;     Value c2_95404 = c[0]; 
return get(c2_95404, NM(1852), SITE(162317));
}
// bestKey 156069
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value i_95428 = c[0]; Value t247508 = c[1]; if (t247508.undef()) t247508 = TX(16135); Value list4_95429 = t247508; 
Value m3_95430 = lengthOf(({ const Value t247509[] = {get(G.S36_4966, NM(395), SITE(162407)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t247509, uint32_t(2)); }), SITE(162408));
return ({ Value t247512 = ({ Value t247510 = add(list4_95429, i_95428); add(t247510, (equal(get(G.S36_4966, NM(1300), SITE(162410)), Value(2.0)) ? TX(26) : add(TX(2621), get(G.S36_4966, NM(1300), SITE(162409))))); }); add(t247512, ((equal(get(G.S36_4966, NM(395), SITE(162412)), Value(2.0)) && !truthy(m3_95430)) ? TX(26) : ({ Value t247511 = add(TX(16136), get(G.S36_4966, NM(395), SITE(162411))); add(t247511, (truthy(m3_95430) ? TX(1377) : TX(26))); }))); });
}
// pro 156723
Value w18358(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_4966, NM(898), SITE(162765)), NM(895), SITE(162766)))));
}
// function 156848
Value w18381(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247992[] = {Value(true)}; call(G.crank6_5051, undefined, t247992, uint32_t(1)); });
return undefined;
}
// function 156965
Value w18414(const Call& c) { (void)c;   Box* x02_95521 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_95522 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_95523 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95524 = c[0]; 
(void)(x02_95521->v = get(e_95524, NM(2391), SITE(162927)));
(void)(y02_95522->v = get(e_95524, NM(2218), SITE(162928)));
(void)(t0_95523->v = ({ const Value t248082 = global(NM(997), SITE(162929)); invoke(t248082, NM(907), SITE(162930), nullptr, uint32_t(0)); }));
return undefined;
}
// togDemo 157080
Value w18435(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_4966, NM(988), SITE(163030)), TX(2607))) {
{
Value t_95544 = get(G.host3_4947, NM(907), SITE(163031));
return ({ const Value t248181 = G.host3_4947; ({ const Value t248182[] = {TX(4494), made(SHAPE(55), {Value(((less(get(t_95544, NM(2276), SITE(163035)), Value(0.0), 1) || less(get(t_95544, NM(1739), SITE(163036)), Value(20.0), 0)) ? 0.0 : ({ Value t248185 = ({ const Value t248183 = G.U_107; ({ const Value t248184[] = {get(t_95544, NM(1739), SITE(163032))}; invoke(t248183, NM(141), SITE(163033), t248184, uint32_t(1)); }); }); (num(t248185) / num(get(G.U_107, NM(107), SITE(163034)))); })))})}; invoke(t248181, NM(2174), SITE(163037), t248182, uint32_t(2)); }); });
}
}
(void)({ Value t248187 = G.S36_4966; ({ const bool t248186 = !truthy(get(G.S36_4966, NM(2181), SITE(163038))); set(t248187, NM(2181), Value(t248186), SITE(163039)); t248186; }); });
if (truthy(({ const Value t248188 = get(G.S36_4966, NM(2181), SITE(163040)); !truthy(t248188) ? t248188 : Value(!less(get(get(G.host3_4947, NM(907), SITE(163041)), NM(2178), SITE(163042)), Value(0.0), 1)); }))) {
(void)({ const Value t248189 = G.host3_4947; ({ const Value t248190[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t248189, NM(2174), SITE(163043), t248190, uint32_t(2)); }); });
}
(void)({ const Value t248191 = G.host3_4947; ({ const Value t248192[] = {TX(2552), made(SHAPE(946), {Value(2.0), Value(num(get(G.S36_4966, NM(2181), SITE(163044))))})}; invoke(t248191, NM(2174), SITE(163045), t248192, uint32_t(2)); }); });
(void)f5411();
return undefined;
}
// function 157937
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5031, undefined, nullptr, uint32_t(0));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w81, "leafwork.js:28 function"},
{(const void*)w235, "germanyland.js:115 function"},
{(const void*)f312, "road.js:23 order3"},
{(const void*)f337, "road.js:46 joint3"},
{(const void*)w423, "roadcars.js:75 function"},
{(const void*)w473, "figure.js:151 function"},
{(const void*)w489, "figure.js:167 function"},
{(const void*)w524, "figure.js:195 rag"},
{(const void*)w610, "fauna.js:189 function"},
{(const void*)f713, "stationroom.js:84 rows2"},
{(const void*)f759, "roadstop.js:62 pumps"},
{(const void*)w761, "roadstop.js:72 function"},
{(const void*)f804, "restplace.js:57 dark4"},
{(const void*)w897, "stationlocal.js:94 function"},
{(const void*)g921, "stationlocal.js:112 function"}, {(const void*)w921, "stationlocal.js:112 function"},
{(const void*)g995, "stationlocal.js:155 function"}, {(const void*)w995, "stationlocal.js:155 function"},
{(const void*)w1054, "stationwild.js:24 function"},
{(const void*)w1095, "stationwild.js:42 function"},
{(const void*)g1242, "stationrest.js:74 function"}, {(const void*)w1242, "stationrest.js:74 function"},
{(const void*)f1315, "stationmoon.js:11 O2"},
{(const void*)w1374, "stationmoon.js:33 function"},
{(const void*)w1654, "groundwork.js:16 function"},
{(const void*)f1656, "groundwork.js:18 bare6"},
{(const void*)w1696, "roadpaint.js:48 function"},
{(const void*)f1741, "roadpaint.js:82 done2"},
{(const void*)f1865, "lightview.js:32 tailGlow"},
{(const void*)w2041, "roadview.js:579 function"},
{(const void*)f2086, "roadview.js:676 verge5"},
{(const void*)f2158, "roadview.js:265 shoreFrom"},
{(const void*)f2258, "nevadaview.js:74 rough"},
{(const void*)w2314, "nevadaland.js:41 function"},
{(const void*)f2422, "nevadacity.js:150 carpet"},
{(const void*)f2550, "asiaview.js:80 paddies"},
{(const void*)f2590, "asiaview.js:137 seen2"},
{(const void*)f2645, "asiaplaces.js:59 open10"},
{(const void*)f2692, "africaplaces.js:40 snowcaps"},
{(const void*)w2796, "floridaview.js:344 function"},
{(const void*)f2908, "mooncity.js:45 edge5"},
{(const void*)w2957, "mooncity.js:110 function"},
{(const void*)w3160, "mooncars.js:31 function"},
{(const void*)w3173, "dreamview.js:18 function"},
{(const void*)f3340, "japantokyo.js:173 zn"}, {(const void*)w3340, "japantokyo.js:173 zn"},
{(const void*)w3360, "japantokyo.js:201 function"},
{(const void*)w3406, "japantowns.js:40 function"},
{(const void*)f3431, "japansights.js:60 shrines"}, {(const void*)w3431, "japansights.js:60 shrines"},
{(const void*)w3621, "form3.js:137 function"},
{(const void*)f3687, "form3.js:178 Y"},
{(const void*)f3732, "houses.js:45 e"},
{(const void*)f3754, "lineup.js:41 crew"},
{(const void*)f3764, "meet.js:8 level2"},
{(const void*)f3783, "meet.js:16 own8"},
{(const void*)w3887, "solid.js:22 function"},
{(const void*)w3996, "solid.js:110 function"},
{(const void*)w4002, "solid.js:111 function"},
{(const void*)w4019, "solid.js:124 function"},
{(const void*)f4080, "traffic.js:520 lug"},
{(const void*)f4086, "traffic.js:622 podend"},
{(const void*)w4112, "moonview.js:39 function"},
{(const void*)f4212, "rival.js:11 calm"},
{(const void*)w4214, "rival.js:13 function"},
{(const void*)w4289, "builder.js:127 function"},
{(const void*)f4290, "builder.js:129 asking2"},
{(const void*)w4332, "builder.js:47 step"},
{(const void*)w4369, "career.js:71 function"},
{(const void*)f4499, "career.js:679 simOf"}, {(const void*)w4499, "career.js:679 simOf"},
{(const void*)w4554, "career.js:825 function"},
{(const void*)f4699, "shopunder.js:11 lying3"},
{(const void*)w4764, "shopollie.js:70 function"},
{(const void*)w4790, "shopollie.js:131 function"},
{(const void*)w4805, "shopollie.js:154 at"},
{(const void*)f5080, "shopshed.js:275 ditched"}, {(const void*)w5080, "shopshed.js:275 ditched"},
{(const void*)f5278, "shopdeal.js:86 buy"},
{(const void*)w5340, "shopbig.js:54 function"},
{(const void*)w5384, "main.js:114 say3"},
{(const void*)w5388, "main.js:169 function"},
{(const void*)w5452, "report.js:7 function"},
{(const void*)w5580, "tune.js:2 at"},
{(const void*)w5612, "draw.js:105 channels"},
{(const void*)w5661, "draw.js:193 function"},
{(const void*)w5794, "dials2.js:267 live"},
{(const void*)w5869, "dials2.js:434 back"},
{(const void*)w5874, "swaps.js:370 kitOf"},
{(const void*)w5979, "dials.js:247 pos"},
{(const void*)w6261, "germanyview.js:89 fill"},
{(const void*)w6271, "germanyview.js:116 far2"},
{(const void*)f6304, "germanchurches.js:62 age2"},
{(const void*)w6344, "germanydom.js:63 dom"},
{(const void*)f6384, "alpsview.js:44 q2"},
{(const void*)f6386, "alpsview.js:47 H5"}, {(const void*)w6386, "alpsview.js:47 H5"},
{(const void*)w6414, "alpsview.js:79 function"},
{(const void*)w6514, "germanysights.js:95 digger"},
{(const void*)w6572, "germanyland.js:20 function"},
{(const void*)w6606, "germanyland.js:62 sure"},
{(const void*)w6646, "germanyregions.js:7 summer"},
{(const void*)w6839, "roadfast.js:7 cop"},
{(const void*)w6843, "roadfast.js:11 rnd"},
{(const void*)w6878, "roadfast.js:77 function"},
{(const void*)w6999, "traffic.js:15 constructor"},
{(const void*)w7023, "traffic.js:67 ask"},
{(const void*)w7104, "figure.js:68 laugh"},
{(const void*)w7186, "fauna.js:108 reach_"},
{(const void*)w7229, "roadbeasts.js:41 eye"},
{(const void*)w7261, "roadside.js:78 tracks"},
{(const void*)f7397, "roadstop.js:173 on13"},
{(const void*)g7501, "stationplays.js:84 function"}, {(const void*)w7501, "stationplays.js:84 function"},
{(const void*)w7589, "stationlife.js:45 function"},
{(const void*)w7651, "stationlife.js:124 function"},
{(const void*)w7692, "stationlife.js:174 function"},
{(const void*)w7717, "stationlife.js:200 way"},
{(const void*)f7745, "stationlife.js:239 X"}, {(const void*)w7745, "stationlife.js:239 X"},
{(const void*)w7865, "roadherd.js:52 function"},
{(const void*)w7891, "bodylight.js:6 function"},
{(const void*)w7914, "paint.js:85 draw"},
{(const void*)w7933, "carpipes.js:18 nums"},
{(const void*)w7960, "carart.js:1311 function"},
{(const void*)f8055, "roadage.js:92 someLane"}, {(const void*)w8055, "roadage.js:92 someLane"},
{(const void*)w8085, "roadage.js:146 moon"},
{(const void*)w8087, "roadage.js:149 function"},
{(const void*)w8165, "cloudpaint.js:178 cs"},
{(const void*)w8168, "cloudpaint.js:180 function"},
{(const void*)w8191, "clouds.js:119 function"},
{(const void*)w8219, "weather.js:59 news"},
{(const void*)w8365, "weatherview.js:102 sunk"},
{(const void*)w8412, "light.js:137 lerp3"},
{(const void*)f8534, "alpssights.js:46 way2"},
{(const void*)w8557, "alpssights.js:87 skijump"},
{(const void*)w8578, "alpsvillage.js:7 out2"},
{(const void*)w8917, "nevadaview.js:283 hitch"},
{(const void*)w8988, "nevadaland.js:74 function"},
{(const void*)w9015, "nevadaland.js:149 kindOf2"},
{(const void*)w9051, "nevadacanyon.js:14 rim"},
{(const void*)w9055, "nevadacanyon.js:29 function"},
{(const void*)w9076, "nevadasights.js:7 function"},
{(const void*)w9102, "nevadasights.js:38 rockdome"},
{(const void*)w9114, "nevadasights.js:49 function"},
{(const void*)w9140, "nevadasights.js:81 function"},
{(const void*)w9147, "nevadasights.js:90 function"},
{(const void*)w9155, "nevadasights.js:100 fireview"},
{(const void*)w9186, "nevadasights.js:135 smelter"},
{(const void*)f9237, "nevadalittles.js:23 h4"},
{(const void*)w9247, "nevadalittles.js:38 milepin"},
{(const void*)w9265, "nevadalittles.js:64 canyonwalk"},
{(const void*)w9442, "nevada.js:32 species"},
{(const void*)w9450, "nevada.js:91 function"},
{(const void*)w9456, "africaplants.js:5 lobe"},
{(const void*)w9571, "africalittles.js:47 each"},
{(const void*)w9592, "africalittles.js:64 fruitstall"},
{(const void*)w9680, "africaview.js:47 function"},
{(const void*)w9691, "africaview.js:57 function"},
{(const void*)w9704, "africaview.js:68 function"},
{(const void*)w9880, "asiaview.js:53 reed"},
{(const void*)w9891, "asiaview.js:186 function"},
{(const void*)w9914, "asiaview.js:250 function"},
{(const void*)w10009, "asiaplaces.js:17 treefern"},
{(const void*)w10055, "asiaplaces.js:187 function"},
{(const void*)w10194, "africaplaces.js:178 wonderhouse"},
{(const void*)w10285, "africa.js:114 species"},
{(const void*)w10443, "floridaview.js:26 seagrape"},
{(const void*)w10483, "floridaview.js:155 parasail"},
{(const void*)w10566, "floridaview.js:249 tarpon"},
{(const void*)w10635, "floridaplaces.js:25 bayway"},
{(const void*)w10882, "florida.js:89 function"},
{(const void*)w10999, "moontown.js:13 css3"},
{(const void*)w11072, "moontown.js:103 football"},
{(const void*)w11148, "mooncity.js:183 function"},
{(const void*)w11210, "moonlockview.js:118 F"},
{(const void*)w11288, "dreamview.js:8 begin2"},
{(const void*)w11321, "dreamview.js:116 bigdig"},
{(const void*)w11411, "japankit.js:50 function"},
{(const void*)w11480, "japantokyo.js:32 nightTex"},
{(const void*)w11483, "japantokyo.js:35 nightly"},
{(const void*)w11584, "japanplaces.js:58 seatorii"},
{(const void*)w11596, "japanplaces.js:72 garden"},
{(const void*)w11674, "japanlittles.js:67 ricework"},
{(const void*)w11680, "japanlittles.js:73 frogs"},
{(const void*)w11690, "japanlittles.js:83 walkers"},
{(const void*)w11742, "japanlittles.js:134 logs"},
{(const void*)w11807, "japan.js:25 SHORE2"},
{(const void*)w11820, "japan.js:65 species"},
{(const void*)w11834, "track.js:6 constructor"},
{(const void*)w11869, "stamps.js:32 pick"},
{(const void*)w11889, "gallery.js:4 dim2"},
{(const void*)w11918, "rails.js:48 clear"},
{(const void*)w11926, "rails.js:67 wagon"},
{(const void*)w12013, "moon.js:28 over"},
{(const void*)w12021, "moon.js:40 leave"},
{(const void*)w12038, "moon.js:60 q2"},
{(const void*)f12102, "moon.js:103 u"},
{(const void*)w12127, "moon.js:121 function"},
{(const void*)w12233, "moon.js:189 paint"},
{(const void*)w12380, "scene.js:28 now"},
{(const void*)f12401, "scene.js:63 one7"},
{(const void*)f12415, "scene.js:73 at11"}, {(const void*)w12415, "scene.js:73 at11"},
{(const void*)w12518, "scene.js:174 function"},
{(const void*)f12566, "scene.js:236 band5"},
{(const void*)w12631, "pen.js:32 wheel"},
{(const void*)w12658, "traffic.js:10 ov"},
{(const void*)w12757, "traffic.js:235 lid"},
{(const void*)w12879, "traffic.js:435 back"},
{(const void*)w12901, "traffic.js:470 function"},
{(const void*)w12968, "traffic.js:600 back"},
{(const void*)w12980, "traffic.js:613 nose"},
{(const void*)w13074, "eight.js:271 dash"},
{(const void*)w13100, "eight.js:560 bonnet"},
{(const void*)w13192, "young.js:434 draw"},
{(const void*)w13345, "icons.js:301 dash"},
{(const void*)w13351, "icons.js:361 bonnet"},
{(const void*)f13400, "cars3.js:98 p"},
{(const void*)w13480, "cars2.js:411 front"},
{(const void*)w13521, "hoods.js:24 plain9"},
{(const void*)w13576, "hoods.js:100 draw"},
{(const void*)w13582, "ends.js:5 COLOUR"},
{(const void*)f13677, "moonview.js:19 side7"},
{(const void*)w13813, "view.js:55 function"},
{(const void*)w13864, "clocks.js:15 v"},
{(const void*)w13869, "clocks.js:20 v"},
{(const void*)w13913, "clocks.js:207 large"},
{(const void*)w14212, "shopthings.js:1 hub"},
{(const void*)w14227, "shopthings.js:1 radio"},
{(const void*)w14285, "shopthings.js:87 silencer"},
{(const void*)w14328, "shopthings.js:130 head4"},
{(const void*)w14336, "shopthings.js:135 laptop"},
{(const void*)w14418, "scene.js:122 hand"},
{(const void*)f14505, "scene.js:381 see3"},
{(const void*)w14511, "scene.js:393 function"},
{(const void*)w14539, "scene.js:542 car"},
{(const void*)w14610, "crash.js:86 marks"},
{(const void*)w14619, "crash.js:108 engine"},
{(const void*)w14789, "rival.js:18 add"},
{(const void*)w14834, "crowd.js:207 stir"},
{(const void*)w15058, "surroundlife.js:172 function"},
{(const void*)w15108, "surroundlife.js:210 function"},
{(const void*)w15116, "surroundlife.js:210 function"},
{(const void*)w15145, "surround.js:53 function"},
{(const void*)w15163, "surround.js:72 function"},
{(const void*)w15390, "station.js:112 C3"},
{(const void*)w15436, "station.js:188 function"},
{(const void*)w15594, "stage.js:117 function"},
{(const void*)w15647, "venue.js:70 pools"},
{(const void*)w15752, "tour.js:169 function"},
{(const void*)w15766, "tour.js:181 function"},
{(const void*)w15880, "career.js:202 sprayPrice"},
{(const void*)w15898, "career.js:229 function"},
{(const void*)w15903, "career.js:254 function"},
{(const void*)w16002, "career.js:457 function"},
{(const void*)w16052, "career.js:514 function"},
{(const void*)w16057, "career.js:516 function"},
{(const void*)w16093, "career.js:549 loan"},
{(const void*)w16176, "career.js:835 dayOf3"},
{(const void*)w16208, "career.js:877 function"},
{(const void*)w16215, "career.js:892 pits"},
{(const void*)w16312, "career.js:951 function"},
{(const void*)w16314, "career.js:951 function"},
{(const void*)w16377, "careerrun.js:104 blip"},
{(const void*)w16390, "shopyard.js:4 css8"},
{(const void*)w16407, "shoprudy.js:65 function"},
{(const void*)w16418, "shoprudy.js:69 function"},
{(const void*)w16433, "shoprudy.js:76 pumping"},
{(const void*)w16699, "shopollie.js:187 at"},
{(const void*)w16724, "shophome.js:1 fits"},
{(const void*)w16740, "shopdrive.js:1 LOW"},
{(const void*)w16757, "shopdrive.js:7 function"},
{(const void*)w16839, "shophome.js:85 function"},
{(const void*)w16888, "shophome.js:131 function"},
{(const void*)w16933, "shopshed.js:5 on6"},
{(const void*)w16942, "shopshed.js:35 half3"},
{(const void*)w16964, "shopshed.js:57 function"},
{(const void*)w17180, "shoplife.js:41 function"},
{(const void*)w17268, "shopsound.js:23 duck"},
{(const void*)g17271, "shopsound.js:29 load"}, {(const void*)w17271, "shopsound.js:29 load"},
{(const void*)w17315, "shop.js:29 go4"},
{(const void*)w17348, "shop.js:58 tap"},
{(const void*)w17388, "shop.js:97 function"},
{(const void*)w17394, "shop.js:106 function"},
{(const void*)w17432, "shopview.js:29 at"},
{(const void*)w17446, "shopview.js:40 done"},
{(const void*)w17463, "shopdeal.js:19 floor8"},
{(const void*)w17514, "shopbig.js:5 puff2"},
{(const void*)w17626, "firstplaces.js:103 end"},
{(const void*)w17660, "firstplaces.js:158 function"},
{(const void*)f17784, "firstevening.js:188 at11"},
{(const void*)w17828, "tin.js:86 function"},
{(const void*)w18126, "careerview.js:11 num4"},
{(const void*)w18151, "careerview.js:77 save"},
{(const void*)w18271, "careerview.js:227 function"},
{(const void*)w18294, "careerview.js:243 function"},
{(const void*)w18311, "main.js:36 bestKey"},
{(const void*)w18358, "main.js:205 pro"},
{(const void*)w18381, "main.js:225 function"},
{(const void*)w18414, "main.js:237 function"},
{(const void*)w18435, "main.js:257 togDemo"},
{(const void*)w18634, "main.js:429 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
