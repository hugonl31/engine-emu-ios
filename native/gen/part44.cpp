#include "game.hpp"
// lightAt 594
Value f15(Value i_6264, Value t_6265, Value land_6266) { 
Value C3_6267 = get(i_6264, NM(23), SITE(65)); double u_6268 = Jmod(num(add(Value(Jmod((num(t_6265) - num(get(i_6264, NM(24), SITE(66)))), num(C3_6267))), C3_6267)), num(C3_6267)); double g_6269 = (num(C3_6267) * num(get(i_6264, NM(25), SITE(67)))); double both_6270 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6266; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6266; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6266; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6268 < g_6269) ? listed({TX(20), Value((g_6269 - u_6268))}) : ((u_6268 < (g_6269 + 3.0)) ? listed({TX(21), Value(((g_6269 + 3.0) - u_6268))}) : ((u_6268 < (num(C3_6267) - both_6270)) ? listed({TX(22), Value(((num(C3_6267) - both_6270) - u_6268))}) : listed({TX(23), Value((num(C3_6267) - u_6268))}))));
}
// puff 7597
Value f52(Value c2_6524, Value x_6525, Value y_6526, double r_6527, Value col_6528, Value a2_6529, Value n3_6530) { Globals& G = *now_; if (missing(n3_6530)) n3_6530 = Value(0.0); 
if ((!less(a2_6529, Value(0.004), 1) || !(r_6527 > 0.2))) {
return undefined;
}
const Value t440 = listOf(({ const Value t438 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t439[] = {Value(function(w53, "", 1, {col_6528}, 2))}; invoke(t438, NM(41), SITE(355), t439, uint32_t(1)); }); })); Value p_6531 = element(t440, 0.0); Value q2_6532 = element(t440, 1.0); Value s2_6533 = element(t440, 2.0);
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || (r_6527 < 1.6))) {
{
(void)({ const Value t443 = glue({TX(73), p_6531, TX(25), q2_6532, TX(25), s2_6533, TX(25), ({ const Value t441 = Value((num(a2_6529) * 0.8)); ({ const Value t442[] = {Value(3.0)}; invoke(t441, NM(145), SITE(356), t442, uint32_t(1)); }); }), TX(74)}); set(c2_6524, NM(49), t443, SITE(357)); t443; });
(void)({ const Value t444 = c2_6524; invoke(t444, NM(132), SITE(358), nullptr, uint32_t(0)); });
(void)({ const Value t445 = c2_6524; ({ const Value t446[] = {x_6525, y_6526, Value(r_6527), Value(0.0), Value((M_PI * 2.0))}; invoke(t445, NM(146), SITE(359), t446, uint32_t(5)); }); });
(void)({ const Value t447 = c2_6524; invoke(t447, NM(134), SITE(360), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_6534 = ({ double t450 = ({ double t449 = ({ double t448 = double(int32_t(u32(num(p_6531)) << (u32(18.0) & 31))); double(i32(t448) | i32(double(int32_t(u32(num(q2_6532)) << (u32(10.0) & 31))))); }); double(i32(t449) | i32(double(int32_t(u32(num(s2_6533)) << (u32(2.0) & 31))))); }); double(i32(t450) | i32(Jmod((Jmod(num(n3_6530), 3.0) + 3.0), 3.0))); });
Value cv_6535 = ({ const Value t451 = G.kept_226; ({ const Value t452[] = {Value(k_6534)}; invoke(t451, NM(147), SITE(361), t452, uint32_t(1)); }); });
if (({ Value t453 = cv_6535; equal(t453, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_226, NM(148), SITE(362)), Value(72.0), 1)) {
(void)({ const Value t454 = G.kept_226; invoke(t454, NM(149), SITE(363), nullptr, uint32_t(0)); });
}
(void)({ const Value t455 = G.kept_226; ({ const Value t456[] = {Value(k_6534), (cv_6535 = ({ const Value t457[] = {p_6531, q2_6532, s2_6533, Value(Jmod((Jmod(num(n3_6530), 3.0) + 3.0), 3.0))}; call(G.make_229, undefined, t457, uint32_t(4)); }))}; invoke(t455, NM(150), SITE(364), t456, uint32_t(2)); }); });
}
}
if (!truthy(cv_6535)) {
return undefined;
}
Value al_6536 = get(c2_6524, NM(151), SITE(365)); double R3_6537 = (r_6527 * 1.25);
(void)({ const double t458 = (num(al_6536) * Jmin(1.0, (num(a2_6529) * 1.5))); set(c2_6524, NM(151), Value(t458), SITE(366)); t458; });
(void)({ const Value t459 = c2_6524; ({ const Value t460[] = {cv_6535, Value((num(x_6525) - R3_6537)), Value((num(y_6526) - R3_6537)), Value((R3_6537 * 2.0)), Value((R3_6537 * 2.0))}; invoke(t459, NM(152), SITE(367), t460, uint32_t(5)); }); });
(void)({ const Value t461 = al_6536; set(c2_6524, NM(151), t461, SITE(368)); t461; });
return undefined;
}
// function 8023
Value w81(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6751 = c.fn->held_()[0]; Box* nx_6758 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_6752 = c.fn->held_()[2]; Box* ny_6759 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_6762 = c[0]; 
return ({ const Value t806[] = {t2_6762, Value((num(x_6751) - (num(nx_6758->v) * 0.02))), Value((num(y_6752) - (num(ny_6759->v) * 0.02)))}; call(G.inside_255, undefined, t806, uint32_t(3)); });
}
// truss 8298
Value w110(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_6992 = c[0]; Value q2_6993 = c[1]; Value n3_6994 = c[2]; Value colour_6995 = c[3]; Value t1049 = c[4]; if (t1049.undef()) t1049 = Value(0.8); Value w_6996 = t1049; 
Value l_6997 = listed({p_6992, q2_6993});
{ double e_7003 = 0.0;
for (; less(Value(e_7003), n3_6994, 0); (e_7003 = (e_7003 + 1.0))) {
(void)({ const Value t1051 = l_6997; ({ const Value t1052[] = {listed({f111(p_6992, (e_7003 / num(n3_6994))), f111(q2_6993, ((e_7003 + 1.0) / num(n3_6994)))}), listed({f111(q2_6993, (e_7003 / num(n3_6994))), f111(p_6992, ((e_7003 + 1.0) / num(n3_6994)))})}; invoke(t1051, NM(5), SITE(690), t1052, uint32_t(2)); }); });
} }
(void)({ const Value t1053 = P14_6882->v; ({ const Value t1054[] = {l_6997, colour_6995, w_6996}; invoke(t1053, NM(205), SITE(691), t1054, uint32_t(3)); }); });
return undefined;
}
// function 14597
Value w235(const Call& c) { (void)c;   const Value w_8105 = c.fn->held_()[0];  const Value t3614 = listOf(c[0]); Value a2_8140 = element(t3614, 0.0); Value b_8141 = element(t3614, 1.0); 
return listed({Value((num(w_8105) - num(a2_8140))), b_8141});
}
// fuel 16847
Value w282(const Call& c) { (void)c;   const Value taken_8361 = c.fn->held_()[0]; const Value put5_8363 = c.fn->held_()[1]; const Value r_8320 = c.fn->held_()[2]; const Value c2_8318 = c.fn->held_()[3]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8360 = c.fn->held_()[5];  Value x2_8519 = c[0]; Value over18_8520 = c[1]; 
(void)({ const Value t4374 = taken_8361; ({ const Value t4375[] = {listed({Value((num(x2_8519) - 1100.0)), add(x2_8519, Value(350.0))})}; invoke(t4374, NM(5), SITE(2789), t4375, uint32_t(1)); }); });
(void)f271(TX(17), x2_8519, made(SHAPE(54), {f315(r_8320, get(c2_8318, NM(67), SITE(2790)), NAMES12_8255), TX(179), over18_8520, Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t4376 = r_8320; ({ const Value t4377[] = {Value((-0.05)), Value(0.05)}; invoke(t4376, NM(404), SITE(2791), t4377, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8318, items_8360);
return undefined;
}
// joint3 16619
Value f337(Value c2_8700, Box* levels_8261, Box* wished_8274, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return ({ Value t4571 = f332(get(c2_8700, NM(327), SITE(2953)), levels_8261, wished_8274, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4571, get(c2_8700, NM(78), SITE(2954))); });
}
// crest 17262
Value f402(Value c2_8947, Value q2_8948, double d_8949, Value x_8950, Value y_8951, Value style_8952, double a2_8953) { Globals& G = *now_; 
if (((!truthy(q2_8948) || !equal(Value(kindOf(q2_8948)), TX(193))) || (a2_8953 < 0.02))) {
return undefined;
}
(void)({ const Value t4827 = c2_8947; invoke(t4827, NM(54), SITE(3168), nullptr, uint32_t(0)); });
(void)({ const Value t4828 = c2_8947; ({ const Value t4829[] = {q2_8948}; invoke(t4828, NM(254), SITE(3169), t4829, uint32_t(1)); }); });
(void)({ const Value t4830 = c2_8947; ({ const Value t4831[] = {Value(((-num(x_8950)) * d_8949)), Value(((-num(y_8951)) * d_8949))}; invoke(t4830, NM(153), SITE(3170), t4831, uint32_t(2)); }); });
(void)({ const double t4832 = a2_8953; set(c2_8947, NM(151), Value(t4832), SITE(3171)); t4832; });
(void)({ const Value t4833 = style_8952; set(c2_8947, NM(49), t4833, SITE(3172)); t4833; });
(void)({ const Value t4834 = c2_8947; ({ const Value t4835[] = {({ const Value t4836[] = {q2_8948}; call(G.hole_532, undefined, t4836, uint32_t(1)); }), TX(194)}; invoke(t4834, NM(134), SITE(3173), t4835, uint32_t(2)); }); });
(void)({ const Value t4837 = c2_8947; invoke(t4837, NM(61), SITE(3174), nullptr, uint32_t(0)); });
return undefined;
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
// function 23298
Value w610(const Call& c) { (void)c;   const Value R3_9879 = c.fn->held_()[0];  Value p2_10082 = c[0]; 
return ({ Arr* t8286 = array(1); spread(t8286, p2_10082); const Value t8286r = call(R3_9879, undefined, t8286->a, uint32_t(t8286->n)); keep(t8286); t8286r; });
}
// function 24749
Value w655(const Call& c) { (void)c;   Box* c2_10394 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10409 = c.fn->held_()[1]; Box* A3_10429 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10401 = c.fn->held_()[3]; const Value f3_10473 = c.fn->held_()[4];  Value g_10474 = c[0]; 
Value k_10475 = c2_10394->v;
(void)(A3_10429->v = (equal(g_10474, c2_10394->v) ? al_10409 : Value(1.0)));
(void)(c2_10394->v = g_10474);
(void)({ const Value t10012 = K_10401; ({ const Value t10013[] = {g_10474}; invoke(t10012, NM(171), SITE(6421), t10013, uint32_t(1)); }); });
(void)call(f3_10473, undefined, nullptr, uint32_t(0));
(void)(c2_10394->v = k_10475);
(void)({ const Value t10014 = K_10401; ({ const Value t10015[] = {k_10475}; invoke(t10014, NM(171), SITE(6422), t10015, uint32_t(1)); }); });
return undefined;
}
// dark4 27604
Value f804(Value q2_11443, Value mixc12_11422, Value L2_11423) { 
return ({ const Value t12625[] = {q2_11443, get(L2_11423, NM(62), SITE(8135)), Value((0.5 * (1.0 - num(get(L2_11423, NM(223), SITE(8136))))))}; call(mixc12_11422, undefined, t12625, uint32_t(3)); });
}
// function 28413
Value w897(const Call& c) { (void)c;   const Value S37_11705 = c.fn->held_()[0];  Value b_11708 = c[0]; Value i_11709 = c[1]; 
return ({ const Value t13958 = b_11708; ({ const Value t13959[] = {({ Value t13960 = add(get(S37_11705, NM(0), SITE(8879)), Value(1.2)); add(t13960, Value((num(i_11709) * 0.7))); }), get(S37_11705, NM(74), SITE(8880)), made(SHAPE(179), {Value(true)})}; invoke(t13958, NM(886), SITE(8881), t13959, uint32_t(3)); }); });
}
// function 29407
Value w1054(const Call& c) { (void)c;     Value b_12040 = c[0]; 
return ({ const Value t16177 = b_12040; invoke(t16177, NM(892), SITE(10364), nullptr, uint32_t(0)); });
}
// function 29711
Value w1095(const Call& c) { (void)c;   const Value outside5_12111 = c.fn->held_()[0];   
return get(outside5_12111, NM(825), SITE(10857));
}
// O2 32935
Value f1315(Value id_12781, double r_12782, Value o_12783, Value f3_12784, Value P14_12776, Value MO_12777) { 
return ({ const Value t21316[] = {id_12781, Value(r_12782), ({ Obj* t21317 = object(5); t21317->put(NM(868), MO_12777); t21317->put(NM(291), Value(1.0)); t21317->put(NM(885), Value(1.0)); t21317->put(NM(463), Value(true)); copyInto(t21317, o_12783); Value{t21317}; }), f3_12784}; call(P14_12776, undefined, t21316, uint32_t(4)); });
}
// function 32988
static Sleeper g1321(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12806 = c[0]; 
Value l_12807 = ({ const Value t21457[] = {S37_12806, listed({TX(653), TX(867), TX(925), TX(16)}), Value(4.0)}; call(G.group4_949, undefined, t21457, uint32_t(3)); }); Value c2_12808 = element(l_12807, 0.0);
(void)(co_await Each{({ const Value t21458 = S37_12806; ({ Arr* t21459 = array(1); spread(t21459, ({ const Value t21460 = l_12807; ({ const Value t21461[] = {Value(function(w1322, "", 2, {S37_12806}, 2))}; invoke(t21460, NM(41), SITE(13869), t21461, uint32_t(1)); }); })); const Value t21459r = invoke(t21458, NM(232), SITE(13870), t21459->a, uint32_t(t21459->n)); keep(t21459); t21459r; }); })});
(void)({ const double t21462 = 1.0; set(c2_12808, NM(85), Value(t21462), SITE(13871)); t21462; });
(void)({ const Value t21465 = ({ const Value t21463 = l_12807; ({ const Value t21464[] = {Value(1.0)}; invoke(t21463, NM(187), SITE(13872), t21464, uint32_t(1)); }); }); ({ const Value t21466[] = {Value(function(w1323, "", 1, {}, 2))}; invoke(t21465, NM(12), SITE(13873), t21466, uint32_t(1)); }); });
{ double i_12812 = 0.0;
for (; (i_12812 < 3.0); (i_12812 = (i_12812 + 1.0))) {
(void)(co_await Each{({ const Value t21468 = S37_12806; ({ Arr* t21469 = array(2); t21469->push(({ const Value t21470 = c2_12808; ({ const Value t21471[] = {TX(603), Value(2.6), made(SHAPE(92), {TX(607)})}; invoke(t21470, NM(890), SITE(13874), t21471, uint32_t(3)); }); })); spread(t21469, ({ const Value t21474 = ({ const Value t21472 = l_12807; ({ const Value t21473[] = {Value(1.0)}; invoke(t21472, NM(187), SITE(13875), t21473, uint32_t(1)); }); }); ({ const Value t21475[] = {Value(function(w1324, "", 1, {S37_12806}, 2))}; invoke(t21474, NM(41), SITE(13876), t21475, uint32_t(1)); }); })); const Value t21469r = invoke(t21468, NM(232), SITE(13877), t21469->a, uint32_t(t21469->n)); keep(t21469); t21469r; }); })});
} }
(void)(co_await Each{({ const Value t21476 = S37_12806; ({ Arr* t21477 = array(2); t21477->push(({ const Value t21478 = c2_12808; ({ const Value t21479[] = {TX(452), Value(2.4)}; invoke(t21478, NM(890), SITE(13878), t21479, uint32_t(2)); }); })); spread(t21477, ({ const Value t21482 = ({ const Value t21480 = l_12807; ({ const Value t21481[] = {Value(1.0)}; invoke(t21480, NM(187), SITE(13879), t21481, uint32_t(1)); }); }); ({ const Value t21483[] = {Value(function(w1325, "", 1, {}, 2))}; invoke(t21482, NM(41), SITE(13880), t21483, uint32_t(1)); }); })); const Value t21477r = invoke(t21476, NM(232), SITE(13881), t21477->a, uint32_t(t21477->n)); keep(t21477); t21477r; }); })});
(void)(co_await Each{({ const Value t21484 = S37_12806; ({ Arr* t21485 = array(1); spread(t21485, ({ const Value t21486 = l_12807; ({ const Value t21487[] = {Value(function(w1326, "", 1, {}, 2))}; invoke(t21486, NM(41), SITE(13882), t21487, uint32_t(1)); }); })); const Value t21485r = invoke(t21484, NM(232), SITE(13883), t21485->a, uint32_t(t21485->n)); keep(t21485); t21485r; }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33268
Value w1374(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12929 = c[0]; 
return ({ const Value t22173 = a2_12929; ({ const Value t22174[] = {({ const Value t22175 = S37_12922; ({ const Value t22176[] = {TX(1096), TX(770), TX(1315)}; invoke(t22175, NM(887), SITE(14344), t22176, uint32_t(3)); }); }), Value(7.0)}; invoke(t22173, NM(890), SITE(14345), t22174, uint32_t(2)); }); });
}
// solids 33358
Value f1388(Value P14_12952, Value land_12953) { Globals& G = *now_; 
Value l_12954 = Value(array());
if (equal(get(P14_12952, NM(9), SITE(14418)), TX(18))) {
{
bool shade8_12962 = (!equal(get(land_12953, NM(1), SITE(14419)), TX(12)) && !equal(get(land_12953, NM(1), SITE(14420)), TX(19)));
for (Walk t22282(G.TABLES_895); t22282.next();) { Value x_12964 = t22282.now();
{
(void)f1389(TX(644), x_12964, Value(G.TZ_897), 0.6, 0.4, undefined, l_12954);
for (Walk t22283(listed({Value((-1.0)), Value(1.0)})); t22283.next();) { Value q2_12965 = t22283.now();
{
(void)({ Value t22284 = add(x_12964, Value((num(q2_12965) * 1.05))); f1389(TX(1316), t22284, Value(G.TZ_897), 0.45, 0.3, undefined, l_12954); });
if (shade8_12962) {
{
(void)({ Value t22285 = add(x_12964, Value((num(q2_12965) * 1.75))); f1389(TX(1317), t22285, Value((G.TZ_897 - 0.8)), 0.06, 0.06, undefined, l_12954); });
(void)({ Value t22286 = add(x_12964, Value((num(q2_12965) * 1.6))); f1389(TX(1317), t22286, Value((G.TZ_897 + 0.9)), 0.06, 0.06, undefined, l_12954); });
}
}
}
}
}
}
for (Walk t22287(G.LAMPS_899); t22287.next();) { Value x_12966 = t22287.now();
(void)f1389(TX(1318), x_12966, Value(24.55), 0.1, 0.1, undefined, l_12954);
}
(void)f1389(TX(911), Value((G.BIN_900 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_12954);
(void)({ double t22290 = (num(({ Value t22288 = get(G.WC_898, NM(100), SITE(14421)); add(t22288, get(G.WC_898, NM(169), SITE(14422))); })) / 2.0); Value t22291 = add(get(G.WC_898, NM(74), SITE(14423)), Value(1.6)); f1389(TX(641), Value(t22290), t22291, ((({ Value t22289 = get(G.WC_898, NM(169), SITE(14424)); (num(t22289) - num(get(G.WC_898, NM(100), SITE(14425)))); }) / 2.0) + 0.1), 1.55, undefined, l_12954); });
(void)({ Value t22292 = add(get(G.WC_898, NM(169), SITE(14426)), Value(0.35)); f1389(TX(1319), t22292, get(G.WC_898, NM(74), SITE(14427)), 0.28, 0.22, undefined, l_12954); });
(void)f1389(TX(642), Value(G.BOARD_901), Value(25.4), 1.0, 0.1, undefined, l_12954);
(void)f1389(TX(1320), Value(G.SCOPE_902), Value(27.4), 0.15, 0.15, undefined, l_12954);
if (((equal(get(land_12953, NM(1), SITE(14428)), TX(12)) || equal(get(land_12953, NM(1), SITE(14429)), TX(19))) || equal(get(land_12953, NM(1), SITE(14430)), TX(10)))) {
{
(void)f1389(TX(1321), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_12954);
(void)f1389(TX(624), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_12954);
}
}

(void)({ const Value t22293 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22294[] = {Value(function(w1391, "", 2, {P14_12952, l_12954}, 2))}; invoke(t22293, NM(12), SITE(14431), t22294, uint32_t(1)); }); });
}
} else {
{
{ double q2_12971 = (-2.0);
for (; (q2_12971 < 3.0); (q2_12971 = (q2_12971 + 1.0))) {
(void)f1389(TX(190), Value((q2_12971 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_12954);
} }
Value S37_12970 = ({ const Value t22296 = get(land_12953, NM(496), SITE(14432)); truthy(t22296) ? t22296 : Value(object()); });
if (!truthy(get(S37_12970, NM(240), SITE(14433)))) {
for (Walk t22297(({ const Value t22298 = get(S37_12970, NM(848), SITE(14434)); truthy(t22298) ? t22298 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22297.next();) { Value x_12972 = t22297.now();
(void)f1389(TX(1317), Value(({ double t22299 = (num(x_12972) * 0.99); (t22299 + (equal(x_12972, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_12954);
}
}
for (Walk t22300((equal(get(land_12953, NM(1), SITE(14436)), TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_12953, NM(1), SITE(14435)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22300.next();) { Value x_12973 = t22300.now();
(void)f1389(TX(1317), x_12973, Value(14.3), 0.3, 0.2, undefined, l_12954);
}
}
}
return l_12954;
}
// build2 37512
Value f1465(Value d_13522, Value p_13523, Value foot7_13524, double s2_13525, Value gloss_13526) { Globals& G = *now_; 
double x02_13527 = (num(element(get(d_13522, NM(478), SITE(15559)), 0.0)) - 4.0); Value high4_13528 = add(({ const Value t23561 = get(d_13522, NM(969), SITE(15560)); truthy(t23561) ? t23561 : get(d_13522, NM(401), SITE(15561)); }), Value(4.0)); double W6_13529 = std::ceil((((num(element(get(d_13522, NM(478), SITE(15562)), 1.0)) - x02_13527) + 4.0) * s2_13525)); double H5_13530 = std::ceil((num(high4_13528) * s2_13525)); double cm_13531 = (1.0 / s2_13525);
Value M6_13533 = f1466(get(p_13523, NM(892), SITE(15563)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528); Value G14_13534 = f1466(get(p_13523, NM(228), SITE(15564)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528);
Value top2_13536 = ({ const Value t23562[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15565)), t23562, uint32_t(1)); }); Value sill3_13537 = ({ const Value t23563[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15566)), t23563, uint32_t(1)); }); Value S37_13538 = ({ const Value t23564[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15567)), t23564, uint32_t(1)); }); Value ledge_13539 = ({ const Value t23565[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15568)), t23565, uint32_t(1)); });
bool any2_13540 = false; double a0_13541 = W6_13529; double a1_13542 = 0.0;
{ double x_13575 = 0.0;
for (; (x_13575 < W6_13529); (x_13575 = (x_13575 + 1.0))) {
{
double t_13576 = (-1.0); double g_13577 = (-1.0); double any__13578 = 0.0;
{ double y_13579 = 0.0;
for (; (y_13579 < H5_13530); (y_13579 = (y_13579 + 1.0))) {
{
double n3_13580 = ((({ double t23568 = (y_13579 * W6_13529); (t23568 + x_13575); }) * 4.0) + 3.0);
if (less(element(M6_13533, n3_13580), Value(128.0), 1)) {
{
if ((t_13576 < 0.0)) {
(void)(t_13576 = y_13579);
}
}
}
if (less(element(G14_13534, n3_13580), Value(128.0), 1)) {
{
(void)(g_13577 = y_13579);
(any__13578 = (any__13578 + 1.0));
}
}
}
} }
(void)({ double t23570 = x_13575; ({ const Value t23569 = ((t_13576 < 0.0) ? foot7_13524 : Value(f1467(t_13576, high4_13528, cm_13531))); put(top2_13536, Value(t23570), t23569); t23569; }); });
if ((t_13576 >= 0.0)) {
{
(void)(any2_13540 = true);
(void)(a0_13541 = ({ double t23571 = a0_13541; Jmin(t23571, x_13575); }));
(void)(a1_13542 = x_13575);
}
}
(void)({ double t23574 = x_13575; ({ const double t23573 = (((g_13577 >= 0.0) && (any__13578 > (3.0 * s2_13525))) ? ({ Value t23572 = element(top2_13536, x_13575); Jmin(num(t23572), (f1467(g_13577, high4_13528, cm_13531) - 2.5)); }) : (-1.0)); put(S37_13538, Value(t23574), Value(t23573)); t23573; }); });
(void)({ double t23576 = x_13575; ({ const double t23575 = (less(element(S37_13538, x_13575), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_13539, Value(t23576), Value(t23575)); t23575; }); });
}
} }
if (!any2_13540) {
return null;
}
{ double x_13581 = 0.0;
for (; ({ double t23578 = x_13581; (t23578 < a0_13541); }); (x_13581 = (x_13581 + 1.0))) {
(void)({ double t23580 = x_13581; ({ const Value t23579 = element(top2_13536, a0_13541); put(top2_13536, Value(t23580), t23579); t23579; }); });
} }
{ double x_13582 = (a1_13542 + 1.0);
for (; (x_13582 < W6_13529); (x_13582 = (x_13582 + 1.0))) {
(void)({ double t23583 = x_13582; ({ const Value t23582 = element(top2_13536, a1_13542); put(top2_13536, Value(t23583), t23582); t23582; }); });
} }
{
Value R3_13583 = Value(array());
{ double x_13584 = 0.0;
for (; (x_13584 < W6_13529); (x_13584 = (x_13584 + 1.0))) {
if (truthy(element(ledge_13539, x_13584))) {
{
double b_13585 = x_13584;
while (truthy(({ const bool t23585 = (b_13585 < W6_13529); !t23585 ? Value(t23585) : element(ledge_13539, b_13585); }))) {
(b_13585 = (b_13585 + 1.0));
}
if (truthy(({ const Value t23589 = lengthOf(R3_13583, SITE(15569)); !truthy(t23589) ? t23589 : Value((({ double t23588 = x_13584; (t23588 - num(element(({ const Value t23586 = R3_13583; ({ const Value t23587[] = {Value((-1.0))}; invoke(t23586, NM(6), SITE(15570), t23587, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_13525))); }))) {
(void)({ Value t23593 = ({ const Value t23590 = R3_13583; ({ const Value t23591[] = {Value((-1.0))}; invoke(t23590, NM(6), SITE(15571), t23591, uint32_t(1)); }); }); ({ const double t23592 = b_13585; put(t23593, Value(1.0), Value(t23592)); t23592; }); });
} else {
(void)({ const Value t23594 = R3_13583; ({ const Value t23595[] = {listed({Value(x_13584), Value(b_13585)})}; invoke(t23594, NM(5), SITE(15572), t23595, uint32_t(1)); }); });
}
(void)(x_13584 = b_13585);
}
}
} }
if (less(lengthOf(R3_13583, SITE(15573)), Value(1.0), 1)) {
{
Value main_13586 = ({ const Value t23596 = R3_13583; ({ const Value t23597[] = {Value(function(w1468, "", 2, {}, 2))}; invoke(t23596, NM(473), SITE(15574), t23597, uint32_t(1)); }); });
for (Walk t23598(R3_13583); t23598.next();) { Value r_13589 = t23598.now();
if (!equal(r_13589, main_13586)) {
{ Value x_13590 = element(r_13589, 0.0);
for (; ({ Value t23600 = x_13590; less(t23600, element(r_13589, 1.0), 0); }); (x_13590 = Value((num(x_13590) + 1.0)))) {
{
(void)({ const double t23601 = 0.0; put(ledge_13539, x_13590, Value(t23601)); t23601; });
(void)({ const double t23602 = (-1.0); put(S37_13538, x_13590, Value(t23602)); t23602; });
}
} }
}
}
}
}
}
Value g0_13543 = ({ const Value t23603 = ledge_13539; ({ const Value t23604[] = {Value(1.0)}; invoke(t23603, NM(328), SITE(15575), t23604, uint32_t(1)); }); }); Value g1_13544 = ({ const Value t23605 = ledge_13539; ({ const Value t23606[] = {Value(1.0)}; invoke(t23605, NM(1000), SITE(15576), t23606, uint32_t(1)); }); });
if (less(g0_13543, Value(0.0), 3)) {
{
{ Value x_13591 = g0_13543;
for (; less(x_13591, g1_13544, 2); (x_13591 = Value((num(x_13591) + 1.0)))) {
if (!truthy(element(ledge_13539, x_13591))) {
{
Value b_13592 = x_13591;
while (!truthy(element(ledge_13539, b_13592))) {
(b_13592 = Value((num(b_13592) + 1.0)));
}
{ Value e_13593 = x_13591;
for (; ({ Value t23609 = e_13593; less(t23609, b_13592, 0); }); (e_13593 = Value((num(e_13593) + 1.0)))) {
{
(void)({ Value t23617 = e_13593; ({ const Value t23616 = ({ Value t23615 = element(S37_13538, (num(x_13591) - 1.0)); add(t23615, Value(({ double t23614 = ({ double t23612 = ({ Value t23610 = element(S37_13538, b_13592); (num(t23610) - num(element(S37_13538, (num(x_13591) - 1.0)))); }); (t23612 * (({ Value t23611 = e_13593; (num(t23611) - num(x_13591)); }) + 1.0)); }); (t23614 / (({ Value t23613 = b_13592; (num(t23613) - num(x_13591)); }) + 1.0)); }))); }); put(S37_13538, t23617, t23616); t23616; }); });
(void)({ const double t23618 = 1.0; put(ledge_13539, e_13593, Value(t23618)); t23618; });
}
} }
}
}
} }
}
}
Value waist_13545 = ({ const Value t23619 = get(d_13522, NM(1001), SITE(15577)); truthy(t23619) ? t23619 : Value((num(get(d_13522, NM(401), SITE(15578))) * 0.62)); });
{ double x_13594 = 0.0;
for (; (x_13594 < W6_13529); (x_13594 = (x_13594 + 1.0))) {
if (less(element(S37_13538, x_13594), Value(0.0), 0)) {
{
Value g_13595 = (less(g0_13543, Value(0.0), 3) ? element(S37_13538, (less(Value(x_13594), g0_13543, 0) ? g0_13543 : g1_13544)) : waist_13545);
(void)({ double t23624 = x_13594; ({ const double t23623 = ({ Value t23622 = element(top2_13536, x_13594); Jmin(num(t23622), num((({ Value t23621 = element(top2_13536, x_13594); less(t23621, add(g_13595, Value(14.0)), 1); }) ? g_13595 : Value(Jmax(num(waist_13545), num(g_13595)))))); }); put(S37_13538, Value(t23624), Value(t23623)); t23623; }); });
}
}
} }
(void)({ const Value t23625[] = {S37_13538, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 24.0 : 12.0) * s2_13525)))}; call(G.blur_1051, undefined, t23625, uint32_t(3)); });
(void)({ const Value t23626[] = {ledge_13539, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 14.0 : 8.0) * s2_13525)))}; call(G.blur_1051, undefined, t23626, uint32_t(3)); });
Value roof4_13546 = ({ const Value t23627[] = {({ const Value t23628 = global(NM(485), SITE(15579)); ({ const Value t23629[] = {top2_13536}; invoke(t23628, NM(127), SITE(15580), t23629, uint32_t(1)); }); }), Value(W6_13529), Value(Jround((2.0 * s2_13525)))}; call(G.blur_1051, undefined, t23627, uint32_t(3)); }); Value lean5_13547 = ({ const Value t23630[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15581)), t23630, uint32_t(1)); });
{ double x_13596 = 0.0;
for (; (x_13596 < W6_13529); (x_13596 = (x_13596 + 1.0))) {
{
double e_13597 = Jround((3.0 * s2_13525)); double a2_13598 = Jmax(0.0, (x_13596 - e_13597)); double b_13599 = Jmin((W6_13529 - 1.0), (x_13596 + e_13597));
(void)({ double t23634 = x_13596; ({ const double t23633 = (({ Value t23632 = element(roof4_13546, b_13599); (num(t23632) - num(element(roof4_13546, a2_13598))); }) / ((b_13599 - a2_13598) * cm_13531)); put(lean5_13547, Value(t23634), Value(t23633)); t23633; }); });
(void)({ double t23637 = x_13596; ({ const double t23636 = ({ Value t23635 = element(S37_13538, x_13596); Jmin(num(t23635), num(element(top2_13536, x_13596))); }); put(S37_13538, Value(t23637), Value(t23636)); t23636; }); });
}
} }
Value row7_13548 = ({ const Value t23638[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15582)), t23638, uint32_t(1)); }); Value light4_13549 = ({ const Value t23639[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15583)), t23639, uint32_t(2)); }); Value gleam_13550 = (truthy(({ const Value t23646 = gloss_13526; !truthy(t23646) ? t23646 : ({ Value t23642; t23642 = ({ const Value t23644 = ({ const Value t23643 = get(p_13523, NM(1003), SITE(15585)); if (t23643.none()) goto L23641; get(t23643, NM(1004), SITE(15586)); }); if (t23644.none()) goto L23641; ({ const Value t23645[] = {Value(function(w1469, "", 1, {}, 2))}; invoke(t23644, NM(8), SITE(15587), t23645, uint32_t(1)); }); }); L23641: t23642; }); })) ? ({ const Value t23640[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15584)), t23640, uint32_t(2)); }) : null); Value shade8_13551 = ({ const Value t23647[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15588)), t23647, uint32_t(2)); }); Value L2_13552 = get(light4_13549, NM(594), SITE(15589)); Value D9_13553 = get(shade8_13551, NM(594), SITE(15590)); double norm3_13554 = std::sin((48.0 * G.RAD3_1044)); Value wheels2_13555 = ({ const Value t23648 = get(d_13522, NM(552), SITE(15591)); ({ const Value t23649[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t23648, NM(41), SITE(15592), t23649, uint32_t(1)); }); }); Value e0_13556 = element(get(d_13522, NM(478), SITE(15593)), 0.0); Value e1_13557 = element(get(d_13522, NM(478), SITE(15594)), 1.0);
Value F6_13558 = ({ const Value t23650[] = {Value((W6_13529 * H5_13530))}; construct(global(NM(485), SITE(15595)), t23650, uint32_t(1)); }); Value Q_13559 = ({ const Value t23651[] = {Value((W6_13529 * H5_13530))}; construct(global(NM(485), SITE(15596)), t23651, uint32_t(1)); });
Value COS_13560 = ({ const Value t23652[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15597)), t23652, uint32_t(1)); }); Value BACK6_13561 = ({ const Value t23653[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15598)), t23653, uint32_t(1)); }); Value PIL_13562 = ({ const Value t23654[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15599)), t23654, uint32_t(1)); }); Value TURN_13563 = ({ const Value t23655[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15600)), t23655, uint32_t(1)); }); Value FLAT2_13564 = ({ const Value t23656[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15601)), t23656, uint32_t(1)); }); Value NEAR3_13565 = ({ const Value t23657 = wheels2_13555; ({ const Value t23658[] = {Value(function(w1471, "", 1, {Value(x02_13527), Value(cm_13531), Value(W6_13529)}, 2))}; invoke(t23657, NM(41), SITE(15602), t23658, uint32_t(1)); }); });
{ double x_13604 = 0.0;
for (; (x_13604 < W6_13529); (x_13604 = (x_13604 + 1.0))) {
{
double xc_13605 = (x02_13527 + (x_13604 * cm_13531));
(void)({ double t23662 = x_13604; ({ const double t23661 = (1.0 / std::sqrt((1.0 + ({ Value t23660 = element(lean5_13547, x_13604); (num(t23660) * num(element(lean5_13547, x_13604))); })))); put(COS_13560, Value(t23662), Value(t23661)); t23661; }); });
(void)({ double t23664 = x_13604; ({ const double t23663 = Jmax(12.0, (num(element(S37_13538, x_13604)) - num(foot7_13524))); put(BACK6_13561, Value(t23664), Value(t23663)); t23663; }); });
(void)({ double t23670 = x_13604; ({ const double t23669 = ({ double t23668 = ({ Value t23665 = element(ledge_13539, x_13604); (num(t23665) * (1.0 - num(element(ledge_13539, x_13604)))); }); (t23668 * num(({ const Value t23666[] = {Value(4.0), Value(14.0), Value(({ Value t23667 = element(top2_13536, x_13604); (num(t23667) - num(element(S37_13538, x_13604))); }))}; call(G.soft2_1046, undefined, t23666, uint32_t(3)); }))); }); put(PIL_13562, Value(t23670), Value(t23669)); t23669; }); });
(void)({ double t23676 = x_13604; ({ const double t23675 = (less(g0_13543, Value(0.0), 3) ? ({ double t23674 = (1.0 - num(({ const Value t23671[] = {Value(0.1), Value(0.9), element(ledge_13539, x_13604)}; call(G.soft2_1046, undefined, t23671, uint32_t(3)); }))); (t23674 * num(({ const Value t23672[] = {Value(10.0), Value(30.0), Value(({ Value t23673 = element(top2_13536, x_13604); (num(t23673) - num(element(S37_13538, x_13604))); }))}; call(G.soft2_1046, undefined, t23672, uint32_t(3)); }))); }) : 0.0); put(FLAT2_13564, Value(t23676), Value(t23675)); t23675; }); });
(void)({ double t23681 = x_13604; ({ const double t23680 = (58.0 * ({ double t23679 = (1.0 - num(({ const Value t23677[] = {Value(0.0), Value(42.0), Value((num(e1_13557) - xc_13605))}; call(G.soft2_1046, undefined, t23677, uint32_t(3)); }))); (t23679 - (1.0 - num(({ const Value t23678[] = {Value(0.0), Value(34.0), Value((xc_13605 - num(e0_13556)))}; call(G.soft2_1046, undefined, t23678, uint32_t(3)); })))); })); put(TURN_13563, Value(t23681), Value(t23680)); t23680; }); });
}
} }
{ double y_13606 = 0.0;
for (; (y_13606 < H5_13530); (y_13606 = (y_13606 + 1.0))) {
{ double x_13607 = 0.0;
for (; (x_13607 < W6_13529); (x_13607 = (x_13607 + 1.0))) {
{
double yc_13608 = f1467(y_13606, high4_13528, cm_13531); Value T4_13609 = element(top2_13536, x_13607); Value sh2_13610 = element(S37_13538, x_13607); Value c2_13611 = element(COS_13560, x_13607);
Value f3_13612 = undefined;
if (less(Value(yc_13608), sh2_13610, 2)) {
{
Value u_13615 = ({ const Value t23684[] = {Value(({ double t23685 = (num(sh2_13610) - yc_13608); (t23685 / num(element(BACK6_13561, x_13607))); }))}; call(G.clamp6_1045, undefined, t23684, uint32_t(1)); });
(void)(f3_13612 = (less(u_13615, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_13615)) / 0.07))) : ({ const Value t23686[] = {u_13615}; call(G.side_1049, undefined, t23686, uint32_t(1)); })));
}
} else {
(void)(f3_13612 = Value(({ double t23690 = (30.0 - (12.0 * num(({ const Value t23687[] = {Value(0.0), Value(7.0), Value((yc_13608 - num(sh2_13610)))}; call(G.soft2_1046, undefined, t23687, uint32_t(3)); })))); (t23690 + (6.0 * num(({ const Value t23688[] = {Value(({ double t23689 = (yc_13608 - num(sh2_13610)); (t23689 / Jmax(10.0, (num(T4_13609) - num(sh2_13610)))); }))}; call(G.clamp6_1045, undefined, t23688, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT2_13564, x_13607))) {
{
double u_13616 = ({ double t23691 = (num(sh2_13610) - yc_13608); (t23691 / num(element(BACK6_13561, x_13607))); }); Value v_13617 = ((u_13616 > 0.17) ? ({ const Value t23692[] = {({ const Value t23693[] = {Value(u_13616)}; call(G.clamp6_1045, undefined, t23693, uint32_t(1)); })}; call(G.side_1049, undefined, t23692, uint32_t(1)); }) : Value(({ double t23697 = (12.0 + (5.0 * num(({ const Value t23694[] = {Value(0.0), Value(0.17), Value((0.17 - u_13616))}; call(G.soft2_1046, undefined, t23694, uint32_t(3)); })))); (t23697 + (5.0 * num(({ const Value t23695[] = {Value(({ double t23696 = (yc_13608 - num(sh2_13610)); (t23696 / Jmax(10.0, (num(T4_13609) - num(sh2_13610)))); }))}; call(G.clamp6_1045, undefined, t23695, uint32_t(1)); })))); })));
(void)(f3_13612 = ({ Value t23699 = f3_13612; add(t23699, Value(({ double t23698 = (num(v_13617) - num(f3_13612)); (t23698 * num(element(FLAT2_13564, x_13607))); }))); }));
}
}
if (truthy(element(PIL_13562, x_13607))) {
(void)(f3_13612 = Value(({ Value t23702 = f3_13612; (num(t23702) - ({ double t23701 = (({ double t23700 = (truthy(gloss_13526) ? 3.0 : 13.0); (t23700 * std::exp((-Jpow(((yc_13608 - num(sh2_13610)) / 9.0), 2.0)))); }) * 4.0); (t23701 * num(element(PIL_13562, x_13607))); })); })));
}
double deep4_13613 = (((num(T4_13609) - yc_13608) * num(c2_13611)) - 0.5);
if ((deep4_13613 < 130.0)) {
{
double near11_13618 = ((deep4_13613 > 0.0) ? std::exp(((-deep4_13613) / 3.4)) : 1.0);
(void)(f3_13612 = ({ Value t23704 = f3_13612; add(t23704, Value(((({ double t23703 = (74.0 * num(c2_13611)); (t23703 - num(f3_13612)); }) * near11_13618) * 0.85))); }));
}
}
Value turn4_13614 = element(TURN_13563, x_13607);
{ double i_13619 = 0.0;
for (; ({ double t23706 = i_13619; less(Value(t23706), lengthOf(wheels2_13555, SITE(15603)), 0); }); (i_13619 = (i_13619 + 1.0))) {
{
Value at11_13620 = element(NEAR3_13565, i_13619);
if ((({ double t23707 = x_13607; less(Value(t23707), element(at11_13620, 0.0), 0); }) || ({ double t23708 = x_13607; less(Value(t23708), element(at11_13620, 1.0), 3); }))) {
continue;
}
Value w_13621 = element(wheels2_13555, i_13619); Value wx_13622 = element(w_13621, 0.0); Value wy_13623 = element(w_13621, 1.0); Value r_13624 = element(w_13621, 2.0); double dx_13625 = ((x02_13527 + (x_13607 * cm_13531)) - num(wx_13622)); double dy_13626 = (yc_13608 - num(wy_13623)); double q2_13627 = (Jhypot(dx_13625, dy_13626) - num(r_13624));
if (((q2_13627 > 44.0) || (q2_13627 < (-6.0)))) {
continue;
}
double b_13628 = (6.0 * std::exp((-Jpow(((q2_13627 - 14.0) / 11.0), 2.0)))); Value l_13629 = ({ const Value t23709 = add(Value(q2_13627), r_13624); truthy(t23709) ? t23709 : Value(1.0); });
(void)(f3_13612 = ({ Value t23710 = f3_13612; add(t23710, Value(((b_13628 * dy_13626) / num(l_13629)))); }));
(void)(turn4_13614 = ({ Value t23711 = turn4_13614; add(t23711, Value((((0.8 * b_13628) * dx_13625) / num(l_13629)))); }));
}
} }
(void)({ double t23715 = ({ double t23713 = (y_13606 * W6_13529); (t23713 + x_13607); }); ({ const Value t23714 = ({ const Value t23712[] = {f3_13612, Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23712, uint32_t(3)); }); put(F6_13558, Value(t23715), t23714); t23714; }); });
(void)({ double t23718 = ({ double t23716 = (y_13606 * W6_13529); (t23716 + x_13607); }); ({ const Value t23717 = turn4_13614; put(Q_13559, Value(t23718), t23717); t23717; }); });
}
} }
} }
{ double y_13630 = 0.0;
for (; (y_13630 < H5_13530); (y_13630 = (y_13630 + 1.0))) {
for (Walk t23720(listed({F6_13558, Q_13559})); t23720.next();) { Value f3_13631 = t23720.now();
{
Value q2_13632 = ({ const Value t23721 = f3_13631; ({ const Value t23722[] = {Value((y_13630 * W6_13529)), Value(((y_13630 * W6_13529) + W6_13529))}; invoke(t23721, NM(250), SITE(15604), t23722, uint32_t(2)); }); });
(void)({ const Value t23723 = row7_13548; ({ const Value t23724[] = {q2_13632}; invoke(t23723, NM(150), SITE(15605), t23724, uint32_t(1)); }); });
(void)({ const Value t23725[] = {row7_13548, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 6.0 : 2.0) * s2_13525)))}; call(G.blur_1051, undefined, t23725, uint32_t(3)); });
(void)({ const Value t23726 = q2_13632; ({ const Value t23727[] = {row7_13548}; invoke(t23726, NM(150), SITE(15606), t23727, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t23731 = gloss_13526; !truthy(t23731) ? t23731 : ({ Value t23729; t23729 = lengthOf(({ const Value t23730 = get(p_13523, NM(1003), SITE(15607)); if (t23730.none()) goto L23728; get(t23730, NM(1005), SITE(15608)); }), SITE(15609)); L23728: t23729; }); }))) {
{
Value E2_13633 = ({ Value t23732 = get(get(p_13523, NM(1003), SITE(15610)), NM(1005), SITE(15611)); f1444(t23732, get(d_13522, NM(552), SITE(15612)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528); });
{ double n3_13634 = 0.0;
for (; ({ double t23734 = n3_13634; less(Value(t23734), lengthOf(F6_13558, SITE(15613)), 0); }); (n3_13634 = (n3_13634 + 1.0))) {
(void)({ double t23738 = n3_13634; ({ const Value t23737 = ({ const Value t23735[] = {({ Value t23736 = element(F6_13558, n3_13634); add(t23736, element(E2_13633, n3_13634)); }), Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23735, uint32_t(3)); }); put(F6_13558, Value(t23738), t23737); t23737; }); });
} }
}
}
const Value t23744 = listOf((truthy(({ const Value t23743 = gloss_13526; !truthy(t23743) ? t23743 : ({ Value t23740; t23740 = ({ const Value t23742 = ({ const Value t23741 = get(p_13523, NM(1003), SITE(15616)); if (t23741.none()) goto L23739; get(t23741, NM(1004), SITE(15617)); }); if (t23742.none()) goto L23739; lengthOf(t23742, SITE(15618)); }); L23739: t23740; }); })) ? f1458(get(get(p_13523, NM(1003), SITE(15614)), NM(1004), SITE(15615)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528) : Value(array()))); Value CD_13566 = element(t23744, 0.0); Value CL_13567 = element(t23744, 1.0); Value CG2_13568 = element(t23744, 2.0); Value OWN10_13569 = element(t23744, 3.0);
{ double y_13635 = 0.0;
for (; (y_13635 < H5_13530); (y_13635 = (y_13635 + 1.0))) {
{ double x_13636 = 0.0;
for (; (x_13636 < W6_13529); (x_13636 = (x_13636 + 1.0))) {
{
double n3_13637 = (({ double t23747 = (y_13635 * W6_13529); (t23747 + x_13636); }) * 4.0); Value a2_13638 = element(M6_13533, (n3_13637 + 3.0));
if (!truthy(a2_13638)) {
continue;
}
Value f3_13639 = element(F6_13558, ({ double t23748 = (y_13635 * W6_13529); (t23748 + x_13636); })); Value turn4_13640 = element(Q_13559, ({ double t23749 = (y_13635 * W6_13529); (t23749 + x_13636); })); double yc_13641 = f1467(y_13635, high4_13528, cm_13531);
double up6_13642 = ({ double t23752 = (std::sin(({ Value t23751 = ({ const Value t23750[] = {add(f3_13639, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1045, undefined, t23750, uint32_t(3)); }); (num(t23751) * G.RAD3_1044); })) / norm3_13554); (t23752 * (0.72 + (0.28 * std::cos((num(turn4_13640) * G.RAD3_1044))))); });
Value dark4_13643 = Value(((up6_13642 < 1.0) ? (1.0 - up6_13642) : 0.0)); double bright2_13644 = ({ double t23754 = (0.19 * num(({ const Value t23753[] = {Value(4.0), Value(62.0), f3_13639}; call(G.soft2_1046, undefined, t23753, uint32_t(3)); }))); (t23754 * (0.55 + (0.45 * std::cos((num(turn4_13640) * G.RAD3_1044))))); });
if (truthy(gloss_13526)) {
{
double coat3_13645 = ({ double t23758 = ({ double t23757 = (0.055 + (0.17 * num(({ const Value t23755[] = {Value(5.0), Value(14.0), f3_13639}; call(G.soft2_1046, undefined, t23755, uint32_t(3)); })))); (t23757 + (0.34 * Jpow(std::sin(({ double t23756 = Jmax(0.0, (num(f3_13639) - 3.0)); (t23756 * G.RAD3_1044); })), 2.0))); }); (t23758 + (0.1 * Jpow(std::sin((num(turn4_13640) * G.RAD3_1044)), 2.0))); }); Value seen2_13646 = ({ const Value t23759[] = {Value((2.0 * num(f3_13639)))}; call(G.round3_1050, undefined, t23759, uint32_t(1)); });
(void)(bright2_13644 = ({ double t23761 = (coat3_13645 * num(seen2_13646)); (t23761 + (0.1 * num(({ const Value t23760[] = {Value(20.0), Value(70.0), f3_13639}; call(G.soft2_1046, undefined, t23760, uint32_t(3)); })))); }));
(void)(dark4_13643 = Value(({ double t23765 = (num(dark4_13643) * 1.06); (t23765 + ({ double t23764 = (0.12 * (1.0 - num(({ const Value t23762[] = {Value(0.03), Value(0.3), seen2_13646}; call(G.soft2_1046, undefined, t23762, uint32_t(3)); })))); (t23764 * num(({ const Value t23763[] = {Value((-24.0)), Value((-4.0)), f3_13639}; call(G.soft2_1046, undefined, t23763, uint32_t(3)); }))); })); })));
}
}
(void)(dark4_13643 = ({ const Value t23766[] = {Value(({ double t23767 = (num(dark4_13643) * 0.98); (t23767 + (0.4 * std::exp(((-Jmax(0.0, (yc_13641 - num(foot7_13524)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp6_1045, undefined, t23766, uint32_t(3)); }));
if (truthy(OWN10_13569)) {
{
(void)(dark4_13643 = Value(({ Value t23768 = dark4_13643; (num(t23768) * num(element(OWN10_13569, 0.0))); })));
(void)(bright2_13644 = ({ double t23769 = bright2_13644; (t23769 * num(element(OWN10_13569, 1.0))); }));
}
}
if (truthy(CD_13566)) {
{
Value h4_13647 = element(CD_13566, ({ double t23770 = (y_13635 * W6_13529); (t23770 + x_13636); })); Value l_13648 = element(CL_13567, ({ double t23771 = (y_13635 * W6_13529); (t23771 + x_13636); }));
(void)(bright2_13644 = ({ double t23773 = ({ double t23772 = bright2_13644; (t23772 * (1.0 - num(h4_13647))); }); (t23773 + (((1.0 - bright2_13644) * num(l_13648)) * 0.5)); }));
(void)(dark4_13643 = Value(({ Value t23775 = ({ Value t23774 = dark4_13643; add(t23774, Value(((1.0 - num(dark4_13643)) * num(h4_13647)))); }); (num(t23775) * (1.0 - Jmin(1.0, (num(l_13648) * 1.7)))); })));
(void)(dark4_13643 = Value(Jmin(num(dark4_13643), 0.95)));
}
}
(void)({ const double t23778 = ({ const double t23777 = ({ const double t23776 = 255.0; put(L2_13552, Value((n3_13637 + 2.0)), Value(t23776)); t23776; }); put(L2_13552, Value((n3_13637 + 1.0)), Value(t23777)); t23777; }); put(L2_13552, Value(n3_13637), Value(t23778)); t23778; });
(void)({ const double t23780 = (num(a2_13638) * num(({ const Value t23779[] = {Value(bright2_13644), Value(0.0), Value(0.75)}; call(G.clamp6_1045, undefined, t23779, uint32_t(3)); }))); put(L2_13552, Value((n3_13637 + 3.0)), Value(t23780)); t23780; });
(void)({ const double t23781 = 3.0; put(D9_13553, Value(n3_13637), Value(t23781)); t23781; });
(void)({ const double t23782 = 5.0; put(D9_13553, Value((n3_13637 + 1.0)), Value(t23782)); t23782; });
(void)({ const double t23783 = 8.0; put(D9_13553, Value((n3_13637 + 2.0)), Value(t23783)); t23783; });
(void)({ const double t23784 = (num(a2_13638) * num(dark4_13643)); put(D9_13553, Value((n3_13637 + 3.0)), Value(t23784)); t23784; });
if (truthy(CG2_13568)) {
{
Value G15_13649 = get(gleam_13550, NM(594), SITE(15619));
(void)({ const double t23785 = 255.0; put(G15_13649, Value(n3_13637), Value(t23785)); t23785; });
(void)({ const double t23787 = ({ const double t23786 = 238.0; put(G15_13649, Value((n3_13637 + 2.0)), Value(t23786)); t23786; }); put(G15_13649, Value((n3_13637 + 1.0)), Value(t23787)); t23787; });
(void)({ const double t23789 = (num(a2_13638) * num(element(CG2_13568, ({ double t23788 = (y_13635 * W6_13529); (t23788 + x_13636); })))); put(G15_13649, Value((n3_13637 + 3.0)), Value(t23789)); t23789; });
}
}
}
} }
} }

(G.made3_1056 = (G.made3_1056 + 1.0));
return made(SHAPE(278), {f1472(light4_13549, W6_13529, H5_13530), f1472(shade8_13551, W6_13529, H5_13530), ({ const Value t23790 = gleam_13550; !truthy(t23790) ? t23790 : f1472(gleam_13550, W6_13529, H5_13530); }), Value(x02_13527), high4_13528, Value((W6_13529 * cm_13531)), Value((H5_13530 * cm_13531))});
}
// function 43800
Value w1696(const Call& c) { (void)c;   const Value z_15226 = c.fn->held_()[0]; const Value w_15227 = c.fn->held_()[1]; const Value noise3_15199 = c.fn->held_()[2]; const Value sd_15203 = c.fn->held_()[3];  Value X_15230 = c[0]; 
return ({ Value t27550 = add(z_15226, w_15227); add(t27550, Value((0.16 * num(({ const Value t27549[] = {sd_15203, Value((1750.0 + double(i32(num(z_15226)) | i32(0.0)))), Value((num(X_15230) / 19.0))}; call(noise3_15199, undefined, t27549, uint32_t(3)); }))))); });
}
// crossings 44039
Value f1755(Value K_15461, Value R3_15462, Value col_15463) { Globals& G = *now_; 
const Value t27816 = K_15461; needObject(t27816); Value c2_15464 = get(t27816, NM(99), SITE(18422)); Value PX_15465 = get(t27816, NM(260), SITE(18423)); Value PY_15466 = get(t27816, NM(261), SITE(18424)); Value world_15467 = get(t27816, NM(90), SITE(18425)); Value css11_15468 = get(t27816, NM(188), SITE(18426)); Value near11_15469 = get(t27816, NM(173), SITE(18427)); Value smear_15470 = get(t27816, NM(343), SITE(18428)); Value H5_15471 = get(world_15467, NM(338), SITE(18429));
for (Walk t27817(near11_15469); t27817.next();) { Value i_15477 = t27817.now();
{
if (((!equal(get(i_15477, NM(9), SITE(18430)), TX(182)) || ({ Value t27818 = get(i_15477, NM(81), SITE(18431)); less(t27818, Value((num(get(R3_15462, NM(88), SITE(18432))) - 14.0)), 0); })) || ({ Value t27819 = get(i_15477, NM(81), SITE(18433)); less(t27819, add(get(R3_15462, NM(89), SITE(18434)), Value(14.0)), 1); }))) {
continue;
}
Value q2_15478 = ({ const Value t27820 = world_15467; ({ const Value t27821[] = {get(i_15477, NM(81), SITE(18435))}; invoke(t27820, NM(87), SITE(18436), t27821, uint32_t(1)); }); }); Value a2_15479 = ({ const Value t27822[] = {q2_15478}; call(G.nearOf_42, undefined, t27822, uint32_t(1)); }); Value b_15480 = ({ const Value t27823[] = {q2_15478}; call(G.farOf_43, undefined, t27823, uint32_t(1)); }); double m3_15481 = ({ double t27826 = ({ double t27825 = G.OURS_33; (t27825 + ({ double t27824 = G.LANE_32; (t27824 * (num(get(q2_15478, NM(86), SITE(18437))) - 0.5)); })); }); (t27826 + (num(get(q2_15478, NM(1128), SITE(18438))) / 2.0)); });
(void)({ const Value t27827 = c2_15464; invoke(t27827, NM(132), SITE(18439), nullptr, uint32_t(0)); });
(void)({ double t27828 = (num(get(i_15477, NM(81), SITE(18440))) - 3.4); Value t27829 = add(get(i_15477, NM(81), SITE(18441)), Value(3.4)); double t27830 = (num(b_15480) - 0.1); f1756(Value(t27828), t27829, Value(t27830), add(b_15480, Value(5.0)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ const Value t27832 = ({ const Value t27831[] = {get(R3_15462, NM(1125), SITE(18442))}; call(css11_15468, undefined, t27831, uint32_t(1)); }); set(c2_15464, NM(49), t27832, SITE(18443)); t27832; });
(void)({ const Value t27833 = c2_15464; invoke(t27833, NM(134), SITE(18444), nullptr, uint32_t(0)); });
(void)({ const Value t27834 = c2_15464; invoke(t27834, NM(132), SITE(18445), nullptr, uint32_t(0)); });
{ Value z_15482 = add(a2_15479, Value(0.5));
for (; ({ Value t27836 = z_15482; less(t27836, Value((num(b_15480) - 0.4)), 0); }); (void)(z_15482 = add(z_15482, Value(1.0)))) {
{
(void)({ double t27839 = ({ double t27837 = (num(get(i_15477, NM(81), SITE(18446))) - 7.0); (t27837 - (num(smear_15470) * 0.2)); }); double t27840 = ({ double t27838 = (num(get(i_15477, NM(81), SITE(18447))) - 4.2); (t27838 + (num(smear_15470) * 0.2)); }); Value t27841 = z_15482; f1756(Value(t27839), Value(t27840), t27841, add(z_15482, Value(0.5)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ double t27844 = ({ Value t27842 = add(get(i_15477, NM(81), SITE(18448)), Value(4.2)); (num(t27842) - (num(smear_15470) * 0.2)); }); Value t27845 = ({ Value t27843 = add(get(i_15477, NM(81), SITE(18449)), Value(7.0)); add(t27843, Value((num(smear_15470) * 0.2))); }); Value t27846 = z_15482; f1756(Value(t27844), t27845, t27846, add(z_15482, Value(0.5)), c2_15464, PX_15465, PY_15466, H5_15471); });
}
} }
(void)({ double t27847 = (num(get(i_15477, NM(81), SITE(18450))) - 8.6); double t27848 = (num(get(i_15477, NM(81), SITE(18451))) - 8.1); f1756(Value(t27847), Value(t27848), add(a2_15479, Value(0.3)), Value((m3_15481 - 0.2)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ Value t27849 = add(get(i_15477, NM(81), SITE(18452)), Value(8.1)); Value t27850 = add(get(i_15477, NM(81), SITE(18453)), Value(8.6)); f1756(t27849, t27850, Value((m3_15481 + 0.2)), Value((num(b_15480) - 0.3)), c2_15464, PX_15465, PY_15466, H5_15471); });
(void)({ const Value t27852 = ({ const Value t27851[] = {col_15463, Value((0.8 / (1.0 + (num(smear_15470) * 0.3))))}; call(css11_15468, undefined, t27851, uint32_t(2)); }); set(c2_15464, NM(49), t27852, SITE(18454)); t27852; });
(void)({ const Value t27853 = c2_15464; invoke(t27853, NM(134), SITE(18455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mass 44394
Value f1770(Value l_15719, Value r_15720, Value x_15721, Value foot7_15722, Value tall_15723, double wa_15724, Value full_15725, Value lean5_15726, Value z_15727) { if (missing(full_15725)) full_15725 = Value(1.4); if (missing(lean5_15726)) lean5_15726 = Value(0.0); if (missing(z_15727)) z_15727 = Value(0.0); 
double y_15728 = 0.0;
{ double g_15729 = 0.0;
for (; (g_15729 < 30.0); (g_15729 = (g_15729 + 1.0))) {
{
double u_15730 = (y_15728 / num(tall_15723)); double hw_15731 = ((wa_15724 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15730, num(full_15725)))), 0.62)) * num(({ const Value t28224[] = {Value(0.86), Value(1.12)}; call(r_15720, undefined, t28224, uint32_t(2)); })));
if (((u_15730 > 0.93) || (hw_15731 < 0.012))) {
break;
}
double R02_15732 = ({ double t28227 = (num(tall_15723) * 0.36); Jmin(Jmin((hw_15731 * 0.72), t28227), ({ double t28226 = (num(tall_15723) * 0.1); Jmax(t28226, (hw_15731 * num(({ const Value t28225[] = {Value(0.36), Value(0.52)}; call(r_15720, undefined, t28225, uint32_t(2)); })))); })); }); double n3_15733 = Jmax(1.0, Jround((((hw_15731 - (R02_15732 * 0.6)) * 2.0) / (R02_15732 * 1.15))));
(void)({ const Value t28228 = l_15719; ({ const Value t28229[] = {listed({add(x_15721, Value((num(lean5_15726) * y_15728))), add(add(foot7_15722, Value(y_15728)), Value((R02_15732 * 0.3))), Value((num(z_15727) - (hw_15731 * 0.5))), Value(Jmin((hw_15731 * 0.86), ((num(tall_15723) - y_15728) * 0.62)))})}; invoke(t28228, NM(5), SITE(18610), t28229, uint32_t(1)); }); });
{ double k_15734 = 0.0;
for (; (k_15734 < n3_15733); (k_15734 = (k_15734 + 1.0))) {
{
Value q2_15735 = ((n3_15733 > 1.0) ? Value((((num(({ double t28232 = k_15734; add(Value(t28232), ({ const Value t28231[] = {Value((-0.3)), Value(0.3)}; call(r_15720, undefined, t28231, uint32_t(2)); })); })) / (n3_15733 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28233[] = {Value((-0.15)), Value(0.15)}; call(r_15720, undefined, t28233, uint32_t(2)); })); double R3_15736 = (R02_15732 * num(({ const Value t28234[] = {Value(0.72), Value(1.25)}; call(r_15720, undefined, t28234, uint32_t(2)); })));
(void)({ const Value t28235 = l_15719; ({ const Value t28236[] = {listed({({ Value t28237 = add(x_15721, Value((num(lean5_15726) * y_15728))); add(t28237, Value((num(q2_15735) * (hw_15731 - (R3_15736 * 0.7))))); }), ({ Value t28239 = add(foot7_15722, Value(y_15728)); add(t28239, Value((R3_15736 * num(({ const Value t28238[] = {Value(0.1), Value(0.55)}; call(r_15720, undefined, t28238, uint32_t(2)); }))))); }), Value((num(add(z_15727, Value(((0.5 * hw_15731) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15735) * num(q2_15735))))))))) - (R3_15736 * 0.4))), Value(R3_15736)})}; invoke(t28235, NM(5), SITE(18611), t28236, uint32_t(1)); }); });
}
} }
(void)(y_15728 = ({ double t28241 = y_15728; (t28241 + (R02_15732 * num(({ const Value t28240[] = {Value(0.62), Value(0.92)}; call(r_15720, undefined, t28240, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// above 44961
Value f1781(Value K_15907, double on13_15908, Value rain2_15909) { Globals& G = *now_; 
if ((on13_15908 < 0.02)) {
return undefined;
}
const Value t28497 = K_15907; needObject(t28497); Value c2_15910 = get(t28497, NM(99), SITE(18655)); Value css11_15911 = get(t28497, NM(188), SITE(18656)); Value mixc12_15912 = get(t28497, NM(189), SITE(18657)); Value L2_15913 = get(t28497, NM(190), SITE(18658)); Value box10_15914 = get(t28497, NM(204), SITE(18659)); Value right_15915 = get(t28497, NM(264), SITE(18660)); Value yh_15916 = get(t28497, NM(574), SITE(18661)); Value el2_15917 = get(L2_15913, NM(290), SITE(18662)); Value P14_15918 = ({ const Value t28498[] = {K_15907}; call(G.place2_1230, undefined, t28498, uint32_t(1)); }); Value up6_15919 = ({ const Value t28499[] = {el2_15917, Value((-5.0)), Value(6.0)}; call(G.ease_28, undefined, t28499, uint32_t(3)); }); double low9_15920 = ({ Value t28502 = ({ const Value t28500[] = {el2_15917, Value((-5.0)), Value(0.0)}; call(G.ease_28, undefined, t28500, uint32_t(3)); }); (num(t28502) * (1.0 - num(({ const Value t28501[] = {el2_15917, Value(7.0), Value(17.0)}; call(G.ease_28, undefined, t28501, uint32_t(3)); })))); }); double w_15921 = (num(right_15915) - num(get(box10_15914, NM(0), SITE(18663)))); double dim6_15922 = (1.0 - (0.55 * num(rain2_15909)));
Value base9_15923 = ({ const Value t28503[] = {({ const Value t28504 = L2_15913; ({ const Value t28505[] = {Value(0.0), Value(22.0)}; invoke(t28504, NM(287), SITE(18664), t28505, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15919)) * dim6_15922) * (1.0 - (0.5 * low9_15920))))}; call(mixc12_15912, undefined, t28503, uint32_t(3)); }); Value hor_15924 = ({ const Value t28506[] = {({ const Value t28507[] = {({ const Value t28508 = L2_15913; ({ const Value t28509[] = {Value(0.0), Value(3.0)}; invoke(t28508, NM(287), SITE(18665), t28509, uint32_t(2)); }); }), base9_15923, Value(0.4)}; call(mixc12_15912, undefined, t28507, uint32_t(3)); }), get(L2_15913, NM(207), SITE(18666)), Value(((0.16 * low9_15920) * dim6_15922))}; call(mixc12_15912, undefined, t28506, uint32_t(3)); }); Value g_15925 = ({ const Value t28510 = c2_15910; ({ const Value t28511[] = {Value(0.0), get(box10_15914, NM(33), SITE(18667)), Value(0.0), yh_15916}; invoke(t28510, NM(225), SITE(18668), t28511, uint32_t(4)); }); });
(void)({ const Value t28512 = g_15925; ({ const Value t28513[] = {Value(0.0), ({ const Value t28514[] = {base9_15923, Value((0.92 * on13_15908))}; call(css11_15911, undefined, t28514, uint32_t(2)); })}; invoke(t28512, NM(226), SITE(18669), t28513, uint32_t(2)); }); });
(void)({ const Value t28515 = g_15925; ({ const Value t28516[] = {Value(0.62), ({ const Value t28517[] = {base9_15923, Value((0.88 * on13_15908))}; call(css11_15911, undefined, t28517, uint32_t(2)); })}; invoke(t28515, NM(226), SITE(18670), t28516, uint32_t(2)); }); });
(void)({ const Value t28518 = g_15925; ({ const Value t28519[] = {Value(1.0), ({ const Value t28520[] = {hor_15924, Value((0.3 * on13_15908))}; call(css11_15911, undefined, t28520, uint32_t(2)); })}; invoke(t28518, NM(226), SITE(18671), t28519, uint32_t(2)); }); });
(void)({ const Value t28521 = g_15925; set(c2_15910, NM(49), t28521, SITE(18672)); t28521; });
(void)({ const Value t28522 = c2_15910; ({ const Value t28523[] = {get(box10_15914, NM(0), SITE(18673)), get(box10_15914, NM(33), SITE(18674)), Value(w_15921), Value((num(yh_15916) - num(get(box10_15914, NM(33), SITE(18675)))))}; invoke(t28522, NM(235), SITE(18676), t28523, uint32_t(4)); }); });
double k_15926 = ({ double t28525 = ((on13_15908 * dim6_15922) * num(get(P14_15918, NM(173), SITE(18677)))); (t28525 * num(({ const Value t28524[] = {el2_15917, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t28524, uint32_t(3)); }))); });
if ((k_15926 > 0.02)) {
{
double R3_15927 = (Jmax(w_15921, (num(yh_15916) - num(get(box10_15914, NM(33), SITE(18678))))) * 0.8); Value r_15928 = ({ const Value t28526 = c2_15910; ({ const Value t28527[] = {get(P14_15918, NM(76), SITE(18679)), get(P14_15918, NM(198), SITE(18680)), Value(0.0), get(P14_15918, NM(76), SITE(18681)), get(P14_15918, NM(198), SITE(18682)), Value(R3_15927)}; invoke(t28526, NM(236), SITE(18683), t28527, uint32_t(6)); }); }); Value q2_15929 = ({ const Value t28528[] = {get(L2_15913, NM(207), SITE(18684)), G.WHITE7_1220, Value((0.35 + (0.35 * num(({ const Value t28529[] = {el2_15917, Value(6.0), Value(25.0)}; call(G.ease_28, undefined, t28529, uint32_t(3)); })))))}; call(mixc12_15912, undefined, t28528, uint32_t(3)); });
for (Walk t28530(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28530.next();) { const Value t28531 = listOf(t28530.now()); Value u_15930 = element(t28531, 0.0); Value a2_15931 = element(t28531, 1.0);
(void)({ const Value t28532 = r_15928; ({ const Value t28533[] = {u_15930, ({ const Value t28534[] = {q2_15929, Value((num(a2_15931) * k_15926))}; call(css11_15911, undefined, t28534, uint32_t(2)); })}; invoke(t28532, NM(226), SITE(18685), t28533, uint32_t(2)); }); });
}
(void)({ const Value t28535 = r_15928; set(c2_15910, NM(49), t28535, SITE(18686)); t28535; });
(void)({ const Value t28536 = c2_15910; ({ const Value t28537[] = {get(box10_15914, NM(0), SITE(18687)), get(box10_15914, NM(33), SITE(18688)), Value(w_15921), Value((num(yh_15916) - num(get(box10_15914, NM(33), SITE(18689)))))}; invoke(t28536, NM(235), SITE(18690), t28537, uint32_t(4)); }); });
}
}
return undefined;
}
// startAt 46505
Value w1821(const Call& c) { Globals& G = *now_; (void)c;     Value world_16529 = c[0]; Value kind3_16530 = c[1]; Value t29592 = c[2]; if (t29592.undef()) t29592 = Value(object()); const Value t29593 = t29592; needObject(t29593); Value t29594 = get(t29593, NM(1274), SITE(19371)); if (t29594.undef()) t29594 = get(global(NM(39), SITE(19372)), NM(1275), SITE(19373)); Value rnd5_16531 = t29594; Value t29595 = get(t29593, NM(907), SITE(19374)); if (t29595.undef()) t29595 = null; Value now3_16532 = t29595; 
const Value t29596 = listOf(f1818(world_16529, 0.0, 0.0)); Value up6_16533 = element(t29596, 0.0); Value down5_16534 = element(t29596, 1.0); Value a2_16535 = ({ const Value t29597 = up6_16533; !t29597.none() ? t29597 : Value(6.5); }); Value b_16536 = ({ const Value t29598 = down5_16534; !t29598.none() ? t29598 : Value(18.5); });
if (equal(kind3_16530, Value(7.0))) {
(void)(kind3_16530 = Value((1.0 + std::floor((num(call(rnd5_16531, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16530, Value(1.0)) ? Value((num(a2_16535) - 0.35)) : (equal(kind3_16530, Value(2.0)) ? ({ const Value t29599[] = {a2_16535, Value(12.0), Value(0.42)}; call(G.mix_26, undefined, t29599, uint32_t(3)); }) : (equal(kind3_16530, Value(3.0)) ? Value(12.4) : (equal(kind3_16530, Value(4.0)) ? ({ const Value t29600[] = {Value(12.4), b_16536, Value(0.6)}; call(G.mix_26, undefined, t29600, uint32_t(3)); }) : (equal(kind3_16530, Value(5.0)) ? Value((num(b_16536) - 0.15)) : (equal(kind3_16530, Value(6.0)) ? Value(23.2) : ({ const Value t29603 = now3_16532; !t29603.none() ? t29603 : ({ const Value t29601 = Value(function(w1822, "", 1, {}, 2)); ({ const Value t29602[] = {construct(global(NM(486), SITE(19375)), nullptr, uint32_t(0))}; call(t29601, undefined, t29602, uint32_t(1)); }); }); })))))));
}
// function 52733
Value w2041(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35549 = c2_17093->v; invoke(t35549, NM(134), SITE(22830), nullptr, uint32_t(0)); });
}
// self2 53235
Value f2082(Box* lamps3_17159, Box* highK_17157, Box* here3_17117, Box* own8_17101, Box* len_17112, Box* PX_17125, Box* zMe_17324, Value world_17095, Box* PY_17126, Box* lampK_17156, Box* thick_17163, Box* glare_17161, Box* L2_17146, Box* me_17325, Box* c2_17093, Box* myX_17337, Box* carY_17336, Box* vel_17102, Box* stopK_17158, Box* WX_17147, Value st4_17096, Box* T4_17322, Box* v_17103, Box* pitch_17338, Box* out7_17323, Box* time_17108, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* land_17111, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* eye3_17118) { Globals& G = *now_; 
if (truthy(lamps3_17159->v)) {
{
double reach5_18892 = ({ Value t36261 = ({ const Value t36260[] = {Value(75.0), Value(120.0), highK_17157->v}; call(G.mix_26, undefined, t36260, uint32_t(3)); }); Jmin(num(t36261), (14.0 + (0.9 * num(get(here3_17117->v, NM(157), SITE(23299)))))); }); Value X_18893 = add(own8_17101->v, Value((num(len_17112->v) * 0.46))); Value fx2_18894 = f2094(X_18893, zMe_17324->v, carX_17120, s2_17116, f3_17114, dz_17106); Value X3_18895 = add(X_18893, Value(20.0)); Value H02_18896 = ({ const Value t36262 = world_17095; ({ const Value t36263[] = {X_18893}; invoke(t36262, NM(338), SITE(23300), t36263, uint32_t(1)); }); });
double air__18898 = ({ double t36273 = ({ double t36266 = ({ double t36264 = (Jmax(num(lampK_17156->v), num(highK_17157->v)) * (1.0 + (0.6 * num(highK_17157->v)))); (t36264 * (0.03 + (0.42 * num(thick_17163->v)))); }); (t36266 * num(({ const Value t36265[] = {Value(0.3), Value(1.0), glare_17161->v}; call(G.mix_26, undefined, t36265, uint32_t(3)); }))); }); (t36273 * (truthy(({ const Value t36272 = get(L2_17146->v, NM(1314), SITE(23301)); !truthy(t36272) ? t36272 : Value(!truthy(({ Value t36268; t36268 = ({ const Value t36269 = get(world_17095, NM(62), SITE(23302)); const Value t36270 = get(t36269, NM(853), SITE(23303)); if (t36270.none()) goto L36267; ({ const Value t36271[] = {world_17095, X_18893}; call(t36270, t36269, t36271, uint32_t(2)); }); }); L36267: t36268; }))); })) ? 0.0 : 1.0)); }); double hi_18899 = ((num(({ const Value t36274[] = {Value(1.7), Value(3.6), highK_17157->v}; call(G.mix_26, undefined, t36274, uint32_t(3)); })) * reach5_18892) / 75.0); double y02_18900 = f2095(add(H02_18896, Value(0.66)), zMe_17324->v, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t36275 = (reach5_18892 * num(me_17325->v)); double t36276 = (hi_18899 * num(me_17325->v)); f2081(fx2_18894, y02_18900, Value(1.0), t36275, t36276, (f2083(num(zMe_17324->v), PY_17126, world_17095, X3_18895, H02_18896, PX_17125, X_18893, yh_17122, H0_17119, f3_17114, dz_17106, carX_17120, s2_17116) - std::atan(((hi_18899 - 0.9) / (reach5_18892 / 2.0)))), (air__18898 * 1.5), undefined, c2_17093); });
}
}

(void)f2060(myX_17337->v, num(carY_17336->v), (num(len_17112->v) * num(me_17325->v)), zMe_17324->v, undefined, f3_17114, dz_17106, world_17095, L2_17146, bore_17153, SOFT7_17149, onGround_17152, s2_17116, carX_17120, PX_17125, PY_17126, c2_17093, yh_17122, H0_17119);
(void)({ Value t36278; t36278 = ({ const Value t36279 = get(world_17095, NM(62), SITE(23304)); const Value t36280 = get(t36279, NM(1427), SITE(23305)); if (t36280.none()) goto L36277; ({ const Value t36281[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), made(SHAPE(389), {own8_17101->v, vel_17102->v, Value(1.0), len_17112->v, Value(true)}), myX_17337->v, carY_17336->v, me_17325->v, zMe_17324->v}; call(t36280, t36279, t36281, uint32_t(6)); }); }); L36277: t36278; });
if (truthy(lamps3_17159->v)) {
(void)({ Value t36282 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36283 = add(myX_17337->v, Value(((num(len_17112->v) * 0.47) * num(me_17325->v)))); double t36284 = (num(carY_17336->v) - (0.66 * num(me_17325->v))); double t36285 = (4.0 * num(me_17325->v)); Value t36286 = G.LAMP_1388; f1862(t36282, t36283, t36284, t36285, t36286, ((0.7 * Jmax(num(lampK_17156->v), num(highK_17157->v))) * (0.2 + (0.8 * num(glare_17161->v))))); });
}
if (less(stopK_17158->v, Value(0.01), 1)) {
(void)({ Value t36287 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); double t36288 = (num(myX_17337->v) - ((num(len_17112->v) * 0.485) * num(me_17325->v))); f1865(t36287, t36288, num(carY_17336->v), num(me_17325->v), stopK_17158->v, get(here3_17117->v, NM(463), SITE(23306))); });
}
(void)({ Value t36290; t36290 = ({ const Value t36291 = WX_17147->v; if (t36291.none()) goto L36289; ({ const Value t36292[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), myX_17337->v, carY_17336->v, me_17325->v, len_17112->v}; invoke(t36291, NM(1430), SITE(23307), t36292, uint32_t(5)); }); }); L36289: t36290; });
if (truthy(get(st4_17096, NM(898), SITE(23308)))) {
{
(void)({ const Value t36293 = c2_17093->v; invoke(t36293, NM(54), SITE(23309), nullptr, uint32_t(0)); });
(void)f2064(Value(1.0), Value((num(get(T4_17322->v, NM(1431), SITE(23310))) * 3.7)), v_17103->v, myX_17337->v, num(carY_17336->v), undefined, c2_17093, eye3_17118);
(void)({ const Value t36294[] = {Value(function(w2085, "", 0, {st4_17096, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(myX_17337), 0), Value(reinterpret_cast<uint64_t>(carY_17336), 0), Value(reinterpret_cast<uint64_t>(me_17325), 0), Value(reinterpret_cast<uint64_t>(pitch_17338), 0)}, 2))}; call(G.plain_308, undefined, t36294, uint32_t(1)); });
(void)({ const Value t36295 = c2_17093->v; invoke(t36295, NM(61), SITE(23311), nullptr, uint32_t(0)); });
}
}
if (less(highK_17157->v, Value(0.01), 1)) {
(void)({ Value t36296 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36297 = add(myX_17337->v, Value(((num(len_17112->v) * 0.475) * num(me_17325->v)))); f1864(t36296, t36297, (num(carY_17336->v) - (0.66 * num(me_17325->v))), num(me_17325->v), highK_17157->v); });
}
if (truthy(({ const Value t36301 = ({ const bool t36300 = !equal(get(st4_17096, NM(1366), SITE(23312)), Value(false)); !t36300 ? Value(t36300) : ({ const Value t36299 = ({ const Value t36298 = get(st4_17096, NM(804), SITE(23313)); truthy(t36298) ? t36298 : Value(((!truthy(get(st4_17096, NM(820), SITE(23314))) && less(out7_17323->v, Value((-0.6)), 0)) && less(v_17103->v, Value(8.0), 0))); }); truthy(t36299) ? t36299 : Value(((std::fabs((num(get(T4_17322->v, NM(1432), SITE(23315))) - num(out7_17323->v))) > 0.12) && less(v_17103->v, Value(1.0), 1))); }); }); !truthy(t36301) ? t36301 : Value((Jmod(num(time_17108->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t36302 = c2_17093->v; invoke(t36302, NM(54), SITE(23316), nullptr, uint32_t(0)); });
(void)({ const Value t36303 = c2_17093->v; ({ const Value t36304[] = {myX_17337->v, carY_17336->v}; invoke(t36303, NM(153), SITE(23317), t36304, uint32_t(2)); }); });
(void)({ const Value t36305 = c2_17093->v; ({ const Value t36306[] = {Value((-num(pitch_17338->v)))}; invoke(t36305, NM(526), SITE(23318), t36306, uint32_t(1)); }); });
(void)({ Value t36309 = c2_17093->v; ({ const Value t36308 = ({ const Value t36307[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1312, undefined, t36307, uint32_t(1)); }); set(t36309, NM(49), t36308, SITE(23319)); t36308; }); });
(void)({ const Value t36310 = c2_17093->v; ({ const Value t36311[] = {Value((((-num(len_17112->v)) * 0.485) * num(me_17325->v))), Value(((-0.72) * num(me_17325->v))), Value(2.2), Value(2.0)}; invoke(t36310, NM(235), SITE(23320), t36311, uint32_t(4)); }); });
(void)({ const Value t36312 = c2_17093->v; ({ const Value t36313[] = {Value(((num(len_17112->v) * 0.47) * num(me_17325->v))), Value(((-0.66) * num(me_17325->v))), Value(2.2), Value(2.0)}; invoke(t36312, NM(235), SITE(23321), t36313, uint32_t(4)); }); });
(void)({ const Value t36314 = c2_17093->v; invoke(t36314, NM(61), SITE(23322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2082(const Call& c) { (void)c; Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_17324 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17095 = c.fn->held_()[7]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_17325 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_17337 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_17336 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17158 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_17096 = c.fn->held_()[20]; Box* T4_17322 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* pitch_17338 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* out7_17323 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[41].b); const Value box10_17094 = c.fn->held_()[42]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[92].b); return Value(f2082(lamps3_17159, highK_17157, here3_17117, own8_17101, len_17112, PX_17125, zMe_17324, world_17095, PY_17126, lampK_17156, thick_17163, glare_17161, L2_17146, me_17325, c2_17093, myX_17337, carY_17336, vel_17102, stopK_17158, WX_17147, st4_17096, T4_17322, v_17103, pitch_17338, out7_17323, time_17108, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, land_17111, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193, eye3_17118)); }
// chimney2 56816
Value f2254(Value K_19821, Value x_19822, Value y_19823, double w_19824, double h4_19825, Value o_19826) { Globals& G = *now_; 
const Value t37903 = K_19821; needObject(t37903); Value c2_19827 = get(t37903, NM(99), SITE(24383)); Value L2_19828 = get(t37903, NM(190), SITE(24384)); Value css11_19829 = get(t37903, NM(188), SITE(24385)); Value mixc12_19830 = get(t37903, NM(189), SITE(24386)); Value l_19832 = ({ Value t37904 = G.PROFILE_1593; element(t37904, get(o_19826, NM(9), SITE(24387))); }); Value z_19833 = get(o_19826, NM(74), SITE(24388)); Value d_19834 = get(o_19826, NM(222), SITE(24389)); Value face4_19835 = get(o_19826, NM(613), SITE(24390)); Value glowK_19837 = get(o_19826, NM(280), SITE(24391)); Value Q_19840 = ({ const Value t37905 = l_19832; ({ const Value t37906[] = {Value(function(w2259, "", 2, {x_19822, Value(w_19824), y_19823, Value(h4_19825), o_19826}, 2))}; invoke(t37905, NM(41), SITE(24392), t37906, uint32_t(1)); }); });

(void)({ const Value t37907 = c2_19827; invoke(t37907, NM(54), SITE(24393), nullptr, uint32_t(0)); });
(void)f2260(c2_19827, Q_19840, o_19826, y_19823);
(void)({ const Value t37909 = ({ const Value t37908[] = {f2257(face4_19835, mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833)}; call(css11_19829, undefined, t37908, uint32_t(1)); }); set(c2_19827, NM(49), t37909, SITE(24394)); t37909; });
(void)({ const Value t37910 = c2_19827; invoke(t37910, NM(134), SITE(24395), nullptr, uint32_t(0)); });
(void)({ const Value t37911 = c2_19827; invoke(t37911, NM(254), SITE(24396), nullptr, uint32_t(0)); });
Value X02_19842 = element(element(Q_19840, 0.0), 0.0); double W6_19843 = (num(element(({ const Value t37912 = Q_19840; ({ const Value t37913[] = {Value((-1.0))}; invoke(t37912, NM(6), SITE(24397), t37913, uint32_t(1)); }); }), 0.0)) - num(X02_19842)); double foot7_19844 = (equal(get(o_19826, NM(9), SITE(24398)), TX(1740)) ? 0.48 : 0.44);
(void)({ const Value t37915 = ({ const Value t37914[] = {f2257(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833)}; call(css11_19829, undefined, t37914, uint32_t(1)); }); set(c2_19827, NM(49), t37915, SITE(24399)); t37915; });
(void)({ const Value t37916 = c2_19827; invoke(t37916, NM(132), SITE(24400), nullptr, uint32_t(0)); });
(void)({ const Value t37917 = c2_19827; ({ const Value t37918[] = {X02_19842, add(y_19823, Value(6.0))}; invoke(t37917, NM(139), SITE(24401), t37918, uint32_t(2)); }); });
(void)({ const Value t37919 = c2_19827; ({ const Value t37920[] = {X02_19842, Value((num(y_19823) - ((h4_19825 * foot7_19844) * 0.9)))}; invoke(t37919, NM(138), SITE(24402), t37920, uint32_t(2)); }); });
double n3_19845 = 14.0;
{ double i_19861 = 0.0;
for (; (i_19861 <= n3_19845); (i_19861 = (i_19861 + 1.0))) {
(void)({ const Value t37922 = c2_19827; ({ const Value t37923[] = {add(X02_19842, Value(((W6_19843 * i_19861) / n3_19845))), Value((num(y_19823) - (h4_19825 * ((foot7_19844 - 0.03) + (0.07 * num(({ const Value t37924[] = {get(o_19826, NM(72), SITE(24403)), Value((60.0 + i_19861))}; call(G.hash_29, undefined, t37924, uint32_t(2)); })))))))}; invoke(t37922, NM(138), SITE(24404), t37923, uint32_t(2)); }); });
} }
(void)({ const Value t37925 = c2_19827; ({ const Value t37926[] = {add(X02_19842, Value(W6_19843)), add(y_19823, Value(6.0))}; invoke(t37925, NM(138), SITE(24405), t37926, uint32_t(2)); }); });
(void)({ const Value t37927 = c2_19827; invoke(t37927, NM(134), SITE(24406), nullptr, uint32_t(0)); });
(void)({ const Value t37928 = c2_19827; invoke(t37928, NM(132), SITE(24407), nullptr, uint32_t(0)); });
{ double i_19862 = 0.0;
for (; (i_19862 < 4.0); (i_19862 = (i_19862 + 1.0))) {
{
double b_19863 = (foot7_19844 * ({ double t37930 = (0.2 + (0.2 * i_19862)); (t37930 + (0.06 * num(f2255((70.0 + i_19862), o_19826)))); }));
(void)({ const Value t37931 = c2_19827; ({ const Value t37932[] = {X02_19842, Value((num(y_19823) - (h4_19825 * b_19863)))}; invoke(t37931, NM(139), SITE(24408), t37932, uint32_t(2)); }); });
{ double e_19864 = 1.0;
for (; (e_19864 <= 9.0); (e_19864 = (e_19864 + 1.0))) {
(void)({ const Value t37934 = c2_19827; ({ const Value t37935[] = {add(X02_19842, Value(((W6_19843 * e_19864) / 9.0))), Value((num(y_19823) - (h4_19825 * (b_19863 + (0.016 * (num(({ const Value t37936[] = {get(o_19826, NM(72), SITE(24409)), Value((80.0 + i_19862)), Value(e_19864)}; call(G.hash_29, undefined, t37936, uint32_t(3)); })) - 0.5))))))}; invoke(t37934, NM(138), SITE(24410), t37935, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t37938 = ({ const Value t37937[] = {f2257(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833), Value(0.55)}; call(css11_19829, undefined, t37937, uint32_t(2)); }); set(c2_19827, NM(131), t37938, SITE(24411)); t37938; });
(void)({ const double t37939 = Jmax(0.7, (h4_19825 * 0.016)); set(c2_19827, NM(135), Value(t37939), SITE(24412)); t37939; });
(void)({ const Value t37940 = c2_19827; invoke(t37940, NM(136), SITE(24413), nullptr, uint32_t(0)); });
(void)({ const Value t37941 = c2_19827; invoke(t37941, NM(132), SITE(24414), nullptr, uint32_t(0)); });
{ double i_19865 = 0.0;
for (; (i_19865 < 3.0); (i_19865 = (i_19865 + 1.0))) {
(void)({ const Value t37943 = c2_19827; ({ const Value t37944[] = {X02_19842, Value((num(y_19823) - (h4_19825 * ({ double t37945 = (0.6 + (0.13 * i_19865)); (t37945 + (0.05 * num(f2255((90.0 + i_19865), o_19826)))); })))), Value(W6_19843), Value(Jmax(0.6, (h4_19825 * 0.018)))}; invoke(t37943, NM(227), SITE(24415), t37944, uint32_t(4)); }); });
} }
(void)({ const Value t37946 = c2_19827; ({ const Value t37947[] = {X02_19842, Value((num(y_19823) - (h4_19825 * 1.02))), Value(W6_19843), Value((h4_19825 * 0.075))}; invoke(t37946, NM(227), SITE(24416), t37947, uint32_t(4)); }); });
(void)({ const Value t37949 = ({ const Value t37948[] = {f2257(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833), Value(0.5)}; call(css11_19829, undefined, t37948, uint32_t(2)); }); set(c2_19827, NM(49), t37949, SITE(24417)); t37949; });
(void)({ const Value t37950 = c2_19827; invoke(t37950, NM(134), SITE(24418), nullptr, uint32_t(0)); });
Value shade8_19846 = f2257(({ const Value t37951[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_19835, Value(0.18)}; call(mixc12_19830, undefined, t37951, uint32_t(3)); }), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833); double hard_19847 = ({ double t37953 = ({ double t37952 = (0.24 + (0.66 * num(get(L2_19828, NM(222), SITE(24419))))); (t37952 * (0.3 + (0.7 * num(get(L2_19828, NM(223), SITE(24420)))))); }); double t37954 = (0.7 * num(glowK_19837)); Jmax(Jmax(t37953, t37954), (0.5 * num(get(L2_19828, NM(223), SITE(24421))))); });
(void)({ const Value t37955 = c2_19827; invoke(t37955, NM(132), SITE(24422), nullptr, uint32_t(0)); });
double cx_19848 = (num(x_19822) - ({ double t37956 = (num(d_19834) * w_19824); (t37956 * (0.02 + (0.06 * num(f2255(5.0, o_19826))))); })); double side7_19849 = (-num(d_19834));
(void)({ const Value t37957 = c2_19827; ({ const Value t37958[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.04))), Value((num(y_19823) - (h4_19825 * 1.1)))}; invoke(t37957, NM(139), SITE(24423), t37958, uint32_t(2)); }); });
(void)({ const Value t37959 = c2_19827; ({ const Value t37960[] = {Value(cx_19848), Value((num(y_19823) - (h4_19825 * 0.8)))}; invoke(t37959, NM(138), SITE(24424), t37960, uint32_t(2)); }); });
(void)({ const Value t37961 = c2_19827; ({ const Value t37962[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.05))), Value((num(y_19823) - (h4_19825 * 0.62)))}; invoke(t37961, NM(138), SITE(24425), t37962, uint32_t(2)); }); });
(void)({ const Value t37963 = c2_19827; ({ const Value t37964[] = {Value((cx_19848 - ((side7_19849 * w_19824) * 0.02))), Value((num(y_19823) - (h4_19825 * foot7_19844)))}; invoke(t37963, NM(138), SITE(24426), t37964, uint32_t(2)); }); });
(void)({ const Value t37965 = c2_19827; ({ const Value t37966[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.12))), Value((num(y_19823) - ((h4_19825 * foot7_19844) * 0.55)))}; invoke(t37965, NM(138), SITE(24427), t37966, uint32_t(2)); }); });
(void)({ const Value t37967 = c2_19827; ({ const Value t37968[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.06))), add(y_19823, Value(6.0))}; invoke(t37967, NM(138), SITE(24428), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_19827; ({ const Value t37970[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 1.2))), add(y_19823, Value(6.0))}; invoke(t37969, NM(138), SITE(24429), t37970, uint32_t(2)); }); });
(void)({ const Value t37971 = c2_19827; ({ const Value t37972[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 1.2))), Value((num(y_19823) - (h4_19825 * 1.1)))}; invoke(t37971, NM(138), SITE(24430), t37972, uint32_t(2)); }); });
(void)({ const Value t37973 = c2_19827; invoke(t37973, NM(137), SITE(24431), nullptr, uint32_t(0)); });
(void)({ const Value t37975 = ({ const Value t37974[] = {shade8_19846, Value((0.72 * hard_19847))}; call(css11_19829, undefined, t37974, uint32_t(2)); }); set(c2_19827, NM(49), t37975, SITE(24432)); t37975; });
(void)({ const Value t37976 = c2_19827; invoke(t37976, NM(134), SITE(24433), nullptr, uint32_t(0)); });
(void)({ const Value t37977 = c2_19827; invoke(t37977, NM(132), SITE(24434), nullptr, uint32_t(0)); });
double m3_19850 = Jround(num(({ const Value t37978[] = {Value((w_19824 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_25, undefined, t37978, uint32_t(3)); })));
{ double i_19866 = 0.0;
for (; (i_19866 < m3_19850); (i_19866 = (i_19866 + 1.0))) {
{
double a2_19867 = (((({ double t37980 = (i_19866 + 0.2); (t37980 + (0.6 * num(f2255((100.0 + i_19866), o_19826)))); }) / m3_19850) * 1.8) - 0.9); Value xx_19868 = add(x_19822, Value(((a2_19867 * w_19824) * 0.5))); double y02_19869 = (num(y_19823) - (h4_19825 * (0.97 - (0.06 * num(f2255((130.0 + i_19866), o_19826)))))); double y12_19870 = (num(y_19823) - (h4_19825 * ((foot7_19844 + 0.02) + (0.12 * num(f2255((150.0 + i_19866), o_19826)))))); double t_19871 = Jmax(0.7, (w_19824 * (0.006 + (0.014 * num(f2255((170.0 + i_19866), o_19826))))));
(void)({ const Value t37981 = c2_19827; ({ const Value t37982[] = {xx_19868, Value(y02_19869)}; invoke(t37981, NM(139), SITE(24435), t37982, uint32_t(2)); }); });
(void)({ const Value t37983 = c2_19827; ({ const Value t37984[] = {add(xx_19868, Value((side7_19849 * t_19871))), Value((y02_19869 + 2.0))}; invoke(t37983, NM(138), SITE(24436), t37984, uint32_t(2)); }); });
(void)({ const Value t37985 = c2_19827; ({ const Value t37986[] = {add(xx_19868, Value(((side7_19849 * t_19871) * 1.4))), Value(y12_19870)}; invoke(t37985, NM(138), SITE(24437), t37986, uint32_t(2)); }); });
(void)({ const Value t37987 = c2_19827; ({ const Value t37988[] = {xx_19868, Value((y12_19870 + (h4_19825 * 0.03)))}; invoke(t37987, NM(138), SITE(24438), t37988, uint32_t(2)); }); });
(void)({ const Value t37989 = c2_19827; invoke(t37989, NM(137), SITE(24439), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t37991 = ({ const Value t37990[] = {shade8_19846, Value(((0.6 * hard_19847) + 0.12))}; call(css11_19829, undefined, t37990, uint32_t(2)); }); set(c2_19827, NM(49), t37991, SITE(24440)); t37991; });
(void)({ const Value t37992 = c2_19827; invoke(t37992, NM(134), SITE(24441), nullptr, uint32_t(0)); });
(void)({ const Value t37993 = c2_19827; invoke(t37993, NM(132), SITE(24442), nullptr, uint32_t(0)); });
{ double i_19872 = 0.0;
for (; (i_19872 < 7.0); (i_19872 = (i_19872 + 1.0))) {
{
double a2_19873 = ((-1.0) + ((2.0 * num(({ double t37995 = i_19872; add(Value(t37995), f2255((190.0 + i_19872), o_19826)); }))) / 7.0)); Value xx_19874 = add(x_19822, Value(((a2_19873 * w_19824) * 0.5))); double y02_19875 = (num(y_19823) - ((h4_19825 * foot7_19844) * (1.0 - (0.5 * std::fabs(a2_19873)))));
(void)({ const Value t37996 = c2_19827; ({ const Value t37997[] = {xx_19874, Value(y02_19875)}; invoke(t37996, NM(139), SITE(24443), t37997, uint32_t(2)); }); });
(void)({ const Value t37998 = c2_19827; ({ const Value t37999[] = {add(xx_19874, Value(((a2_19873 * w_19824) * 0.09))), Value((y02_19875 + (h4_19825 * 0.14)))}; invoke(t37998, NM(138), SITE(24444), t37999, uint32_t(2)); }); });
(void)({ const Value t38000 = c2_19827; ({ const Value t38001[] = {add(add(xx_19874, Value(((a2_19873 * w_19824) * 0.2))), Value(2.0)), Value((y02_19875 + (h4_19825 * 0.34)))}; invoke(t38000, NM(138), SITE(24445), t38001, uint32_t(2)); }); });
(void)({ const Value t38002 = c2_19827; ({ const Value t38003[] = {add(xx_19874, Value(((a2_19873 * w_19824) * 0.1))), Value((y02_19875 + (h4_19825 * 0.2)))}; invoke(t38002, NM(138), SITE(24446), t38003, uint32_t(2)); }); });
(void)({ const Value t38004 = c2_19827; invoke(t38004, NM(137), SITE(24447), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t38006 = ({ const Value t38005[] = {shade8_19846, Value((0.42 * hard_19847))}; call(css11_19829, undefined, t38005, uint32_t(2)); }); set(c2_19827, NM(49), t38006, SITE(24448)); t38006; });
(void)({ const Value t38007 = c2_19827; invoke(t38007, NM(134), SITE(24449), nullptr, uint32_t(0)); });
if (truthy(({ const bool t38008 = less(get(K_19821, NM(300), SITE(24450)), Value(0.15), 1); t38008 ? Value(t38008) : get(o_19826, NM(201), SITE(24451)); }))) {
{
(void)({ const Value t38009 = c2_19827; invoke(t38009, NM(132), SITE(24452), nullptr, uint32_t(0)); });
{ double i_19876 = 0.0;
for (; (i_19876 < 9.0); (i_19876 = (i_19876 + 1.0))) {
{
Value xx_19877 = add(X02_19842, Value(((W6_19843 * num(({ double t38011 = i_19876; add(Value(t38011), f2255((210.0 + i_19876), o_19826)); }))) / 9.0)));
(void)({ const Value t38012 = c2_19827; ({ const Value t38013[] = {xx_19877, Value((num(y_19823) - (h4_19825 * (foot7_19844 * num(f2255((220.0 + i_19876), o_19826)))))), Value((W6_19843 * 0.09)), Value(1.0)}; invoke(t38012, NM(227), SITE(24453), t38013, uint32_t(4)); }); });
}
} }
(void)({ const Value t38014 = c2_19827; ({ const Value t38015[] = {X02_19842, Value((num(y_19823) - (h4_19825 * 1.02))), Value(W6_19843), Value((h4_19825 * 0.05))}; invoke(t38014, NM(227), SITE(24454), t38015, uint32_t(4)); }); });
(void)({ const Value t38018 = ({ const Value t38016[] = {({ const Value t38017[] = {get(L2_19828, NM(62), SITE(24455)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L2_19828, NM(223), SITE(24456))))))}; call(mixc12_19830, undefined, t38017, uint32_t(3)); }), Value(0.85)}; call(css11_19829, undefined, t38016, uint32_t(2)); }); set(c2_19827, NM(49), t38018, SITE(24457)); t38018; });
(void)({ const Value t38019 = c2_19827; invoke(t38019, NM(134), SITE(24458), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38020 = c2_19827; invoke(t38020, NM(61), SITE(24459), nullptr, uint32_t(0)); });
(void)f2260(c2_19827, Q_19840, o_19826, y_19823);
(void)({ const Value t38025 = ({ const Value t38021[] = {({ const Value t38022[] = {get(K_19821, NM(195), SITE(24460)), get(L2_19828, NM(238), SITE(24461)), Value(((num(({ const Value t38023 = K_19821; ({ const Value t38024[] = {z_19833}; invoke(t38023, NM(256), SITE(24462), t38024, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc12_19830, undefined, t38022, uint32_t(3)); }), Value(0.7)}; call(css11_19829, undefined, t38021, uint32_t(2)); }); set(c2_19827, NM(131), t38025, SITE(24463)); t38025; });
(void)({ const double t38026 = 0.9; set(c2_19827, NM(135), Value(t38026), SITE(24464)); t38026; });
(void)({ const Value t38027 = c2_19827; invoke(t38027, NM(136), SITE(24465), nullptr, uint32_t(0)); });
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
// function 66614
Value w2516(const Call& c) { (void)c;   const double out7_21699 = num(c.fn->held_()[0]); const Value K_21686 = c.fn->held_()[1];  Value f3_21713 = c[0]; 
if ((out7_21699 < 0.02)) {
return undefined;
}
const Value t41894 = K_21686; needObject(t41894); Value c2_21714 = get(t41894, NM(99), SITE(26850)); Value a2_21715 = get(c2_21714, NM(151), SITE(26851));
(void)({ const double t41895 = (num(a2_21715) * out7_21699); set(c2_21714, NM(151), Value(t41895), SITE(26852)); t41895; });
(void)call(f3_21713, undefined, nullptr, uint32_t(0));
(void)({ const Value t41896 = a2_21715; set(c2_21714, NM(151), t41896, SITE(26853)); t41896; });
return undefined;
}
// seen2 67899
bool f2590(Value q2_22235, Value K_22192, double W6_22214) { 
return (({ Value t42974 = element(q2_22235, 0.0); less(t42974, Value((num(get(get(K_22192, NM(204), SITE(27507)), NM(0), SITE(27508))) - (W6_22214 * 1.5))), 1); }) && ({ Value t42975 = element(q2_22235, 0.0); less(t42975, add(get(K_22192, NM(264), SITE(27509)), Value((W6_22214 * 1.5))), 0); }));
}
// function 77930
Value w2796(const Call& c) { (void)c;   const Value G14_24078 = c.fn->held_()[0];  Value __24106 = c[0]; Value e_24107 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_24107) * (num(G14_24078) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_24107) * (num(G14_24078) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 83904
Value w2957(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 45.2, (-1.25), 7.0, (0.55 * S37_25311), 2.0, st4_25297);
}
// function 84014
Value w2981(const Call& c) { Globals& G = *now_; (void)c;   const Value r_25480 = c.fn->held_()[0]; const Value K_25474 = c.fn->held_()[1]; const Value Q_25475 = c.fn->held_()[2]; const Value U2_25476 = c.fn->held_()[3]; const double X_25481 = num(c.fn->held_()[4]); const Value i_25479 = c.fn->held_()[5];   
return ({ const Value t50122 = (less(({ const Value t50121[] = {Value(0.0)}; call(r_25480, undefined, t50121, uint32_t(1)); }), Value(0.78), 1) ? G.drill_5655 : G.heap4_5656); ({ const Value t50123[] = {K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}; call(t50122, undefined, t50123, uint32_t(5)); }); });
}
// curio 86995
Value f3170(Value K_26869, Value B8_26870, Value P14_26871, Value r_26872) { 
double kind3_26873 = std::floor((num(({ const Value t53334[] = {Value(33.0)}; call(r_26872, undefined, t53334, uint32_t(1)); })) * 4.0)); const Value t53335 = K_26869; needObject(t53335); Value c2_26874 = get(t53335, NM(99), SITE(33615)); Value time_26875 = get(t53335, NM(94), SITE(33616)); Value m3_26876 = get(B8_26870, NM(191), SITE(33617)); Value steel_26877 = ({ const Value t53336[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26871, undefined, t53336, uint32_t(1)); });
if ((kind3_26873 == 0.0)) {
{
double a2_26878 = (0.42 * std::sin((num(time_26875) * 0.62)));
(void)({ const Value t53337 = B8_26870; ({ const Value t53338[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_26876)))), Value(1.0), steel_26877}; invoke(t53337, NM(205), SITE(33618), t53338, uint32_t(4)); }); });
for (Walk t53339(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t53339.next();) { const Value t53340 = listOf(t53339.now()); Value x_26879 = element(t53340, 0.0); Value k_26880 = element(t53340, 1.0); Value q2_26881 = element(t53340, 2.0);
{
Value X_26882 = add(x_26879, Value((4.5 * std::sin((a2_26878 * num(k_26880)))))); double Y_26883 = (5.2 - (4.5 * std::cos((a2_26878 * num(k_26880)))));
(void)({ const Value t53341 = B8_26870; ({ const Value t53342[] = {listed({listed({listed({Value((num(x_26879) - 0.2)), Value(5.2)}), listed({Value((num(X_26882) - 0.2)), Value(Y_26883)})}), listed({listed({add(x_26879, Value(0.2)), Value(5.2)}), listed({add(X_26882, Value(0.2)), Value(Y_26883)})})}), Value(1.0), Value(0.8)}; invoke(t53341, NM(205), SITE(33619), t53342, uint32_t(3)); }); });
(void)({ const Value t53343 = B8_26870; ({ const Value t53344[] = {listed({listed({Value((num(X_26882) - 0.3)), Value((Y_26883 + 0.34))}), listed({Value((num(X_26882) - 0.26)), Value((Y_26883 - 0.06))}), listed({add(X_26882, Value(0.26)), Value((Y_26883 - 0.06))}), listed({add(X_26882, Value(0.3)), Value((Y_26883 + 0.34))}), listed({add(X_26882, Value(0.2)), Value((Y_26883 + 0.06))}), listed({Value((num(X_26882) - 0.2)), Value((Y_26883 + 0.06))})}), ({ const Value t53345[] = {q2_26881}; call(P14_26871, undefined, t53345, uint32_t(1)); })}; invoke(t53343, NM(242), SITE(33620), t53344, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_26873 == 1.0)) {
{
(void)({ const Value t53346 = B8_26870; ({ const Value t53347[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t53348[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_26871, undefined, t53348, uint32_t(1)); })}; invoke(t53346, NM(242), SITE(33621), t53347, uint32_t(2)); }); });
(void)({ const Value t53349 = B8_26870; ({ const Value t53350[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_26876)))), Value(1.0), steel_26877}; invoke(t53349, NM(205), SITE(33622), t53350, uint32_t(4)); }); });
(void)({ const Value t53351 = B8_26870; ({ const Value t53352[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t53353[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_26871, undefined, t53353, uint32_t(1)); })}; invoke(t53351, NM(242), SITE(33623), t53352, uint32_t(2)); }); });
(void)({ const Value t53354 = B8_26870; ({ const Value t53355[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t53354, NM(205), SITE(33624), t53355, uint32_t(3)); }); });
(void)({ const Value t53356 = B8_26870; ({ const Value t53357[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t53358[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_26871, undefined, t53358, uint32_t(1)); })}; invoke(t53356, NM(242), SITE(33625), t53357, uint32_t(2)); }); });
(void)({ const Value t53359 = B8_26870; ({ const Value t53360[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_26876)))), Value(0.95), ({ const Value t53361[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_26871, undefined, t53361, uint32_t(1)); })}; invoke(t53359, NM(205), SITE(33626), t53360, uint32_t(4)); }); });
for (Walk t53362(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t53362.next();) { Value x_26884 = t53362.now();
(void)({ const Value t53363 = B8_26870; ({ const Value t53364[] = {Value((num(x_26884) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_26877}; invoke(t53363, NM(227), SITE(33627), t53364, uint32_t(5)); }); });
}
(void)({ const Value t53365 = B8_26870; ({ const Value t53366[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t53367[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_26871, undefined, t53367, uint32_t(1)); })}; invoke(t53365, NM(227), SITE(33628), t53366, uint32_t(5)); }); });
}
} else {
if ((kind3_26873 == 2.0)) {
{
Value l_26885 = Value(array());
{ Box* q2_26886 = box(Value(0.0));
for (bool t53368 = false;; t53368 = true) { if (t53368) { q2_26886 = box(q2_26886->v); (q2_26886->v = Value((num(q2_26886->v) + 1.0)));
 } if (!less(q2_26886->v, Value(7.0), 0)) break;
(void)({ const Value t53369 = l_26885; ({ const Value t53370[] = {({ const Value t53371 = global(NM(126), SITE(33629)); ({ const Value t53372[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w3171, "", 2, {Value(reinterpret_cast<uint64_t>(q2_26886), 0)}, 2))}; invoke(t53371, NM(127), SITE(33630), t53372, uint32_t(2)); }); })}; invoke(t53369, NM(5), SITE(33631), t53370, uint32_t(1)); }); });
} }
(void)({ const Value t53373 = B8_26870; ({ const Value t53374[] = {l_26885, Value(0.8), Value(0.4)}; invoke(t53373, NM(205), SITE(33632), t53374, uint32_t(3)); }); });
for (Walk t53375(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t53375.next();) { const Value t53376 = listOf(t53375.now()); Value x_26889 = element(t53376, 0.0); Value w_26890 = element(t53376, 1.0); Value h4_26891 = element(t53376, 2.0);
{
(void)({ const Value t53377 = B8_26870; ({ const Value t53378[] = {listed({listed({Value((num(x_26889) - (num(w_26890) * 0.5))), Value(0.0)}), listed({Value((num(x_26889) - (num(w_26890) * 0.46))), Value((num(h4_26891) * 0.55))}), listed({Value((num(x_26889) - (num(w_26890) * 0.1))), h4_26891}), listed({add(x_26889, Value((num(w_26890) * 0.3))), Value((num(h4_26891) * 0.86))}), listed({add(x_26889, Value((num(w_26890) * 0.52))), Value((num(h4_26891) * 0.3))}), listed({add(x_26889, Value((num(w_26890) * 0.5))), Value(0.0)})}), ({ const Value t53379[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_26871, undefined, t53379, uint32_t(1)); })}; invoke(t53377, NM(242), SITE(33633), t53378, uint32_t(2)); }); });
(void)({ const Value t53380 = B8_26870; ({ const Value t53381[] = {listed({listed({listed({Value((num(x_26889) - (num(w_26890) * 0.1))), h4_26891}), listed({add(x_26889, Value((num(w_26890) * 0.04))), Value((num(h4_26891) * 0.5))}), listed({Value((num(x_26889) - (num(w_26890) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t53380, NM(205), SITE(33634), t53381, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t53382 = B8_26870; ({ const Value t53383[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t53384[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_26871, undefined, t53384, uint32_t(1)); })}; invoke(t53382, NM(242), SITE(33635), t53383, uint32_t(2)); }); });
(void)({ const Value t53385 = B8_26870; ({ const Value t53386[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t53387[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_26871, undefined, t53387, uint32_t(1)); })}; invoke(t53385, NM(242), SITE(33636), t53386, uint32_t(2)); }); });
(void)({ const Value t53388 = c2_26874; invoke(t53388, NM(132), SITE(33637), nullptr, uint32_t(0)); });
(void)({ const Value t53389 = c2_26874; ({ const Value t53390[] = {({ const Value t53391 = B8_26870; ({ const Value t53392[] = {Value((-18.9))}; invoke(t53391, NM(76), SITE(33638), t53392, uint32_t(1)); }); }), ({ const Value t53393 = B8_26870; ({ const Value t53394[] = {Value(3.8), Value((-18.9))}; invoke(t53393, NM(198), SITE(33639), t53394, uint32_t(2)); }); }), Value((0.62 * num(m3_26876))), Value(0.0), Value(7.0)}; invoke(t53389, NM(146), SITE(33640), t53390, uint32_t(5)); }); });
(void)({ const Value t53398 = ({ const Value t53395 = K_26869; ({ const Value t53396[] = {({ const Value t53397[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_26871, undefined, t53397, uint32_t(1)); })}; invoke(t53395, NM(188), SITE(33641), t53396, uint32_t(1)); }); }); set(c2_26874, NM(49), t53398, SITE(33642)); t53398; });
(void)({ const Value t53399 = c2_26874; invoke(t53399, NM(134), SITE(33643), nullptr, uint32_t(0)); });
(void)({ const Value t53402 = ({ const Value t53400 = K_26869; ({ const Value t53401[] = {get(K_26869, NM(195), SITE(33644)), Value(0.6)}; invoke(t53400, NM(188), SITE(33645), t53401, uint32_t(2)); }); }); set(c2_26874, NM(131), t53402, SITE(33646)); t53402; });
(void)({ const Value t53403 = c2_26874; invoke(t53403, NM(136), SITE(33647), nullptr, uint32_t(0)); });
(void)({ const Value t53404 = B8_26870; ({ const Value t53405[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t53406[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26871, undefined, t53406, uint32_t(1)); }), Value(false)}; invoke(t53404, NM(242), SITE(33648), t53405, uint32_t(3)); }); });
(void)({ const Value t53407 = B8_26870; ({ const Value t53408[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t53409[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26871, undefined, t53409, uint32_t(1)); }), Value(false)}; invoke(t53407, NM(242), SITE(33649), t53408, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3170(const Call& c) { (void)c;  return Value(f3170(c[0], c[1], c[2], c[3])); }
// paddies2 88855
Value f3232(Value K_27330, Value n3_27331, Value z_27332, Value i0_27333, Value N8_27334, Value x02_27335, Value dx_27336, Value SP_27337, Value Y_27338) { Globals& G = *now_; 
const Value t54316 = K_27330; needObject(t54316); Value c2_27339 = get(t54316, NM(99), SITE(34268)); Value L2_27340 = get(t54316, NM(190), SITE(34269)); Value css11_27341 = get(t54316, NM(188), SITE(34270)); Value mixc12_27342 = get(t54316, NM(189), SITE(34271)); Value world_27343 = get(t54316, NM(90), SITE(34272)); Value land_27344 = get(t54316, NM(62), SITE(34273)); Value PX_27345 = get(t54316, NM(260), SITE(34274)); Value PY_27346 = get(t54316, NM(261), SITE(34275)); Value tone3_27347 = get(t54316, NM(248), SITE(34276)); Value W6_27348 = element(G.PLOT2_2685, z_27332); Value z2_27349 = ({ Value t54317 = G.ROWS5_2625; element(t54317, add(n3_27331, Value(1.0))); }); Value sd_27350 = get(world_27343, NM(72), SITE(34277)); Value d0_27351 = ({ const Value t54318[] = {K_27330}; call(G.dayOf2_2627, undefined, t54318, uint32_t(1)); }); double dx2_27352 = ({ double t54319 = (num(get(K_27330, NM(1436), SITE(34278))) * num(z2_27349)); (t54319 / num(get(K_27330, NM(154), SITE(34279)))); }); Value bunds_27355 = Value(array()); Value rows2_27356 = Value(object()); double m3_27357 = ({ Value t54320 = get(K_27330, NM(154), SITE(34280)); (num(t54320) / num(add(z2_27349, get(K_27330, NM(249), SITE(34281))))); }); bool white2_27358 = less(get(K_27330, NM(300), SITE(34282)), Value(0.35), 1);
{ Box* i_27363 = box(Value((std::floor(((num(i0_27333) * num(dx_27336)) / num(W6_27348))) - 1.0))); double b_27364 = (std::ceil(((num(add(i0_27333, N8_27334)) * num(dx_27336)) / num(W6_27348))) + 1.0);
for (bool t54321 = false;; t54321 = true) { if (t54321) { i_27363 = box(i_27363->v); (i_27363->v = Value((num(i_27363->v) + 1.0)));
 } if (!less(i_27363->v, Value(b_27364), 2)) break;
{
double X_27366 = (num(({ Value t54322 = i_27363->v; add(t54322, Value((0.1 * num(f3235(9.0, sd_27350, i_27363, n3_27331))))); })) * num(W6_27348)); double xb_27367 = (num(({ Value t54324 = add(i_27363->v, Value(1.0)); add(t54324, Value((0.1 * num(({ const Value t54323[] = {sd_27350, Value(3409.0), add(i_27363->v, Value(1.0)), n3_27331}; call(G.hash_29, undefined, t54323, uint32_t(4)); }))))); })) * num(W6_27348)); Value kind3_27368 = ({ const Value t54325 = world_27343; ({ const Value t54326[] = {Value(((X_27366 + xb_27367) / 2.0)), Value(function(w3236, "", 1, {}, 2))}; invoke(t54325, NM(266), SITE(34283), t54326, uint32_t(2)); }); });
if ((((less(kind3_27368, Value(0.75), 0) || less(f3235(0.0, sd_27350, i_27363, n3_27331), Value(0.9), 1)) || less(({ const Value t54327 = land_27344; ({ const Value t54328[] = {Value(X_27366), z_27332}; invoke(t54327, NM(270), SITE(34284), t54328, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t54334 = ({ Value t54333 = ({ const Value t54329 = land_27344; ({ const Value t54330[] = {Value(((X_27366 + xb_27367) / 2.0)), z_27332}; invoke(t54329, NM(6), SITE(34285), t54330, uint32_t(2)); }); }); (num(t54333) - num(({ const Value t54331 = world_27343; ({ const Value t54332[] = {Value(X_27366)}; invoke(t54331, NM(338), SITE(34286), t54332, uint32_t(1)); }); }))); }); (t54334 > (5.0 + (3.0 * num(f3235(8.0, sd_27350, i_27363, n3_27331))))); }))) {
continue;
}
Value l1_27369 = ({ const Value t54335[] = {Value(X_27366), z_27332}; call(PX_27345, undefined, t54335, uint32_t(2)); }); Value r12_27370 = ({ const Value t54336[] = {Value(xb_27367), z_27332}; call(PX_27345, undefined, t54336, uint32_t(2)); }); Value l2_27371 = ({ const Value t54337[] = {Value(X_27366), z2_27349}; call(PX_27345, undefined, t54337, uint32_t(2)); }); Value r22_27372 = ({ const Value t54338[] = {Value(xb_27367), z2_27349}; call(PX_27345, undefined, t54338, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27370), num(r22_27372))), get(get(K_27330, NM(204), SITE(34287)), NM(0), SITE(34288)), 0) || less(Value(Jmin(num(l1_27369), num(l2_27371))), get(K_27330, NM(264), SITE(34289)), 1))) {
continue;
}
Value ya_27373 = f3233(X_27366, dx_27336, i0_27333, N8_27334, Y_27338); Value yb_27374 = f3233(xb_27367, dx_27336, i0_27333, N8_27334, Y_27338); Value yc_27375 = f3234(X_27366, PY_27346, land_27344, n3_27331, K_27330, dx2_27352, z2_27349); Value yd_27376 = f3234(xb_27367, PY_27346, land_27344, n3_27331, K_27330, dx2_27352, z2_27349);
if ((less(yc_27375, add(ya_27373, Value(0.8)), 0) && less(yd_27376, add(yb_27374, Value(0.8)), 0))) {
continue;
}

const Value t54340 = listOf(({ const Value t54339[] = {add(d0_27351, Value(((num(f3235(1.0, sd_27350, i_27363, n3_27331)) - 0.5) * 16.0)))}; call(G.crop2_2633, undefined, t54339, uint32_t(1)); })); Value k_27379 = element(t54340, 0.0); Value u_27380 = element(t54340, 1.0);
if (less(f3235(7.0, sd_27350, i_27363, n3_27331), Value(0.1), 0)) {
(void)(k_27379 = TX(2060));
}
bool wet6_27381 = ((equal(k_27379, TX(44)) || equal(k_27379, TX(13))) || ((equal(k_27379, TX(1841)) && less(get(get(K_27330, NM(91), SITE(34290)), NM(463), SITE(34291)), Value(0.5), 1)) && less(f3235(2.0, sd_27350, i_27363, n3_27331), Value(0.4), 0)));
(void)f3238(c2_27339, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376);
if ((wet6_27381 && !white2_27358)) {
{
(void)({ const Value t54342 = ({ const Value t54341[] = {K_27330}; call(G.sheen_1945, undefined, t54341, uint32_t(1)); }); set(c2_27339, NM(49), t54342, SITE(34292)); t54342; });
(void)({ const Value t54343 = c2_27339; invoke(t54343, NM(134), SITE(34293), nullptr, uint32_t(0)); });
if (equal(k_27379, TX(13))) {
{
(void)({ const Value t54348 = ({ const Value t54344[] = {({ const Value t54345[] = {z_27332, ({ const Value t54346 = L2_27340; ({ const Value t54347[] = {listed({Value(104.0), Value(150.0), Value(62.0)})}; invoke(t54346, NM(229), SITE(34294), t54347, uint32_t(1)); }); })}; call(tone3_27347, undefined, t54345, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_27380))))}; call(css11_27341, undefined, t54344, uint32_t(2)); }); set(c2_27339, NM(49), t54348, SITE(34295)); t54348; });
(void)({ const Value t54349 = c2_27339; invoke(t54349, NM(134), SITE(34296), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_27386 = (equal(k_27379, TX(2060)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(k_27379, TX(20)) ? ({ const Value t54350[] = {({ const Value t54351[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t54352[] = {u_27380, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t54352, uint32_t(3)); })}; call(mixc12_27342, undefined, t54351, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t54354 = (num(({ const Value t54353[] = {u_27380, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t54353, uint32_t(3)); })) * 0.7); (t54354 + (num(f3235(3.0, sd_27350, i_27363, n3_27331)) * 0.12)); }))}; call(mixc12_27342, undefined, t54350, uint32_t(3)); }) : (equal(k_27379, TX(1840)) ? ({ const Value t54355[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t54356[] = {add(u_27380, Value((0.3 * (num(f3235(3.0, sd_27350, i_27363, n3_27331)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t54356, uint32_t(3)); })}; call(mixc12_27342, undefined, t54355, uint32_t(3)); }) : ({ const Value t54357[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3235(4.0, sd_27350, i_27363, n3_27331)}; call(mixc12_27342, undefined, t54357, uint32_t(3)); }))));
(void)({ const Value t54364 = ({ const Value t54358[] = {({ const Value t54359[] = {z_27332, ({ const Value t54360 = K_27330; ({ const Value t54361[] = {({ const Value t54362 = L2_27340; ({ const Value t54363[] = {q2_27386}; invoke(t54362, NM(229), SITE(34297), t54363, uint32_t(1)); }); }), Value(1.0)}; invoke(t54360, NM(245), SITE(34298), t54361, uint32_t(2)); }); })}; call(tone3_27347, undefined, t54359, uint32_t(2)); })}; call(css11_27341, undefined, t54358, uint32_t(1)); }); set(c2_27339, NM(49), t54364, SITE(34299)); t54364; });
(void)({ const Value t54365 = c2_27339; invoke(t54365, NM(134), SITE(34300), nullptr, uint32_t(0)); });
}
}
if (((less(z_27332, Value(260.0), 2) && less(get(L2_27340, NM(223), SITE(34301)), Value(0.05), 1)) && !white2_27358)) {
{
Value e1_27387 = ({ const Value t54366[] = {Value(Jround(({ double t54367 = (num(r22_27372) - num(l2_27371)); (t54367 / (equal(k_27379, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t54366, uint32_t(3)); }); Value G14_27388 = ({ const Value t54369 = rows2_27356; const Value t54370 = k_27379; Value t54368 = element(t54369, t54370); if (!truthy(t54368)) { t54368 = made(SHAPE(500), {({ Value t54371 = made(SHAPE(501), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(62.0), Value(104.0), Value(42.0)}), listed({Value(76.0), Value(104.0), Value(52.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t54371, k_27379); }), Value(array())}); put(t54369, t54370, t54368); } t54368; });
if (!equal(k_27379, TX(44))) {
{ double e_27389 = 1.0;
for (; less(Value(e_27389), e1_27387, 0); (e_27389 = (e_27389 + 1.0))) {
(void)({ const Value t54373 = get(G14_27388, NM(156), SITE(34302)); ({ const Value t54374[] = {listed({f3237((e_27389 / num(e1_27387)), 0.04, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(({ double t54375 = (e_27389 / num(e1_27387)); (t54375 + (0.004 * (num(f3235(6.0, sd_27350, i_27363, n3_27331)) - 0.5))); }), 0.97, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)})}; invoke(t54373, NM(5), SITE(34303), t54374, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t54376 = bunds_27355; ({ const Value t54377[] = {listed({f3237(0.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)}), listed({f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(1.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)})}; invoke(t54376, NM(5), SITE(34304), t54377, uint32_t(2)); }); });
}
} }
for (Keys t54378(rows2_27356); t54378.next();) { Value k_27390 = t54378.now();
{
Value q2_27391 = element(rows2_27356, k_27390);
(void)({ const Value t54379 = c2_27339; invoke(t54379, NM(132), SITE(34305), nullptr, uint32_t(0)); });
for (Walk t54380(get(q2_27391, NM(156), SITE(34306))); t54380.next();) { const Value t54381 = listOf(t54380.now()); Value a2_27392 = element(t54381, 0.0); Value b_27393 = element(t54381, 1.0);
{
(void)({ const Value t54382 = c2_27339; ({ const Value t54383[] = {element(a2_27392, 0.0), element(a2_27392, 1.0)}; invoke(t54382, NM(139), SITE(34307), t54383, uint32_t(2)); }); });
(void)({ const Value t54384 = c2_27339; ({ const Value t54385[] = {element(b_27393, 0.0), element(b_27393, 1.0)}; invoke(t54384, NM(138), SITE(34308), t54385, uint32_t(2)); }); });
}
}
if (equal(k_27390, TX(13))) {
(void)({ const Value t54386 = c2_27339; ({ const Value t54387[] = {listed({Value(1.3), Value(2.4)})}; invoke(t54386, NM(1093), SITE(34309), t54387, uint32_t(1)); }); });
}
if (equal(k_27390, TX(1841))) {
(void)({ const Value t54388 = c2_27339; ({ const Value t54389[] = {listed({Value(1.6), Value(1.8)})}; invoke(t54388, NM(1093), SITE(34310), t54389, uint32_t(1)); }); });
}
(void)({ const Value t54393 = ({ const Value t54390[] = {({ const Value t54391 = L2_27340; ({ const Value t54392[] = {get(q2_27391, NM(524), SITE(34311))}; invoke(t54391, NM(229), SITE(34312), t54392, uint32_t(1)); }); }), Value((equal(k_27390, TX(13)) ? 0.8 : 0.28))}; call(css11_27341, undefined, t54390, uint32_t(2)); }); set(c2_27339, NM(131), t54393, SITE(34313)); t54393; });
(void)({ const double t54394 = (equal(k_27390, TX(13)) ? 1.1 : 0.7); set(c2_27339, NM(135), Value(t54394), SITE(34314)); t54394; });
(void)({ const Value t54395 = c2_27339; invoke(t54395, NM(136), SITE(34315), nullptr, uint32_t(0)); });
(void)({ const Value t54396 = c2_27339; ({ const Value t54397[] = {Value(array())}; invoke(t54396, NM(1093), SITE(34316), t54397, uint32_t(1)); }); });
}
}
(void)({ const Value t54398 = c2_27339; invoke(t54398, NM(132), SITE(34317), nullptr, uint32_t(0)); });
for (Walk t54399(bunds_27355); t54399.next();) { const Value t54400 = listOf(t54399.now()); Value a2_27394 = element(t54400, 0.0); Value b_27395 = element(t54400, 1.0);
{
(void)({ const Value t54401 = c2_27339; ({ const Value t54402[] = {element(a2_27394, 0.0), element(a2_27394, 1.0)}; invoke(t54401, NM(139), SITE(34318), t54402, uint32_t(2)); }); });
(void)({ const Value t54403 = c2_27339; ({ const Value t54404[] = {element(b_27395, 0.0), element(b_27395, 1.0)}; invoke(t54403, NM(138), SITE(34319), t54404, uint32_t(2)); }); });
}
}
(void)({ const Value t54412 = ({ const Value t54405[] = {({ const Value t54406[] = {({ const Value t54407[] = {z_27332, ({ const Value t54408 = K_27330; ({ const Value t54409[] = {({ const Value t54410 = L2_27340; ({ const Value t54411[] = {listed({Value(112.0), Value(126.0), Value(66.0)})}; invoke(t54410, NM(229), SITE(34320), t54411, uint32_t(1)); }); }), Value(1.0)}; invoke(t54408, NM(245), SITE(34321), t54409, uint32_t(2)); }); })}; call(tone3_27347, undefined, t54407, uint32_t(2)); }), get(L2_27340, NM(62), SITE(34322)), Value(0.2)}; call(mixc12_27342, undefined, t54406, uint32_t(3)); }), Value(0.95)}; call(css11_27341, undefined, t54405, uint32_t(2)); }); set(c2_27339, NM(131), t54412, SITE(34323)); t54412; });
(void)({ const Value t54414 = ({ const Value t54413[] = {Value((0.42 * m3_27357)), Value(0.8), Value(3.0)}; call(G.clamp_25, undefined, t54413, uint32_t(3)); }); set(c2_27339, NM(135), t54414, SITE(34324)); t54414; });
(void)({ const Value t54415 = c2_27339; invoke(t54415, NM(136), SITE(34325), nullptr, uint32_t(0)); });
return undefined;
}
// function 89164
Value w3268(const Call& c) { (void)c;   const double mid6_27634 = num(c.fn->held_()[0]); const Value B8_27625 = c.fn->held_()[1]; const double G14_27606 = num(c.fn->held_()[2]);  Value q2_27637 = c[0]; 
return Value(({ double t54870 = std::fabs((mid6_27634 - num(get(q2_27637, NM(81), SITE(34595))))); (t54870 < (((num(({ const Value t54869 = ({ Value t54867; t54867 = element(({ const Value t54868 = element(B8_27625, get(q2_27637, NM(140), SITE(34596))); if (t54868.none()) goto L54866; get(t54868, NM(148), SITE(34597)); }), 0.0); L54866: t54867; }); truthy(t54869) ? t54869 : Value(14.0); })) / 2.0) + (G14_27606 / 2.0)) + 0.5)); }));
}
// function 90627
Value w3406(const Call& c) { (void)c;   const Value G14_28628 = c.fn->held_()[0];  Value __28631 = c[0]; Value e_28632 = c[1]; 
return listed({listed({Value(((num(e_28632) * num(G14_28628)) / 8.0)), Value(0.0)}), listed({Value(((num(e_28632) * num(G14_28628)) / 8.0)), Value(1.2)})});
}
// Y 98561
double f3687(double v_30572, Value card2_30510, double q2_30522, double k_30516) { 
return (num(get(card2_30510, NM(599), SITE(38614))) - ((v_30572 * q2_30522) / k_30516));
}
// e 98852
Value f3732(Value x_30842, Value g_30825, Value P14_30806, Value mid6_30822) { 
return listed({({ Value t62084 = element(g_30825, 0.0); add(t62084, Value(({ Value t62083 = element(get(P14_30806, NM(1649), SITE(38895)), 0.0); (num(t62083) * (num(x_30842) - num(mid6_30822))); }))); }), ({ Value t62086 = element(g_30825, 2.0); add(t62086, Value(({ Value t62085 = element(get(P14_30806, NM(1649), SITE(38896)), 1.0); (num(t62085) * (num(x_30842) - num(mid6_30822))); }))); })});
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
// cabface 105228
Value f4072(Value P14_32710, Value q2_32711) { Globals& G = *now_; 
const Value t65282 = q2_32711; needObject(t65282); Value x_32712 = get(t65282, NM(0), SITE(40528)); Value foot7_32713 = get(t65282, NM(161), SITE(40529)); Value scr_32714 = get(t65282, NM(1715), SITE(40530)); Value c2_32715 = ({ const Value t65284 = get(q2_32711, NM(1724), SITE(40531)); truthy(t65284) ? t65284 : ({ const Value t65283[] = {listed({Value(((-num(x_32712)) + 3.0)), foot7_32713, Value(4.0)}), listed({Value((num(x_32712) - 3.0)), foot7_32713, Value(4.0)}), listed({x_32712, add(foot7_32713, Value(24.0)), Value(8.0)}), listed({x_32712, Value((num(element(scr_32714, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_32712) - 5.0)), add(element(scr_32714, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_32712) - 13.0)), get(q2_32711, NM(38), SITE(40532)), Value(12.0)}), listed({Value(((-num(x_32712)) + 13.0)), get(q2_32711, NM(38), SITE(40533)), Value(12.0)}), listed({Value(((-num(x_32712)) + 5.0)), add(element(scr_32714, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_32712))), Value((num(element(scr_32714, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_32712))), add(foot7_32713, Value(24.0)), Value(8.0)})}; call(G.pp_3161, undefined, t65283, uint32_t(10)); }); }); Value col_32716 = ({ const Value t65285 = get(q2_32711, NM(229), SITE(40534)); truthy(t65285) ? t65285 : TX(1430); });
if (!equal(get(q2_32711, NM(1724), SITE(40535)), Value(0.0))) {
{
(void)({ const Value t65286 = P14_32710; ({ const Value t65287[] = {c2_32715, col_32716}; invoke(t65286, NM(154), SITE(40536), t65287, uint32_t(2)); }); });
(void)({ const Value t65288 = P14_32710; ({ const Value t65289[] = {c2_32715, foot7_32713, get(q2_32711, NM(38), SITE(40537)), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.05)}), listed({Value(0.42), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65288, NM(192), SITE(40538), t65289, uint32_t(4)); }); });
(void)({ const Value t65290 = P14_32710; ({ const Value t65291[] = {c2_32715, Value((-num(x_32712))), x_32712, listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.08), G.SH_3170, Value(0.08)}), listed({Value(0.16), G.SH_3170, Value(0.0)}), listed({Value(0.84), G.SH_3170, Value(0.0)}), listed({Value(0.92), G.SH_3170, Value(0.08)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t65290, NM(1708), SITE(40539), t65291, uint32_t(4)); }); });
(void)({ const Value t65292 = P14_32710; ({ const Value t65293[] = {c2_32715, Value(0.6), TX(2299), Value(0.6)}; invoke(t65292, NM(156), SITE(40540), t65293, uint32_t(4)); }); });
}
}
(void)({ const Value t65294 = P14_32710; ({ const Value t65295[] = {({ const Value t65296[] = {Value((num(element(scr_32714, 0.0)) - 13.0)), Value((num(element(scr_32714, 1.0)) - 1.0)), Value((num(element(scr_32714, 0.0)) - 1.0)), add(element(scr_32714, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65296, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t65294, NM(154), SITE(40541), t65295, uint32_t(3)); }); });
(void)({ Value t65301 = ({ const Value t65297 = get(q2_32711, NM(77), SITE(40542)); truthy(t65297) ? t65297 : TX(35); }); f4056(P14_32710, scr_32714, t65301, made(SHAPE(596), {({ const Value t65299 = get(q2_32711, NM(772), SITE(40543)); !t65299.none() ? t65299 : ({ const Value t65298[] = {element(scr_32714, 0.0), element(scr_32714, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65298, uint32_t(3)); }); }), Value((num(element(scr_32714, 1.0)) * 0.56)), ({ const Value t65300 = get(q2_32711, NM(1621), SITE(40544)); truthy(t65300) ? t65300 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_32711, NM(45), SITE(40545)))) {
(void)({ const Value t65302 = P14_32710; ({ const Value t65303[] = {glue({TX(2313), element(scr_32714, 0.0), TX(2316), element(scr_32714, 2.0)}), Value(2.6), TX(1408), Value(1.0)}; invoke(t65302, NM(156), SITE(40546), t65303, uint32_t(4)); }); });
}
for (Walk t65304(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t65304.next();) { Value a2_32723 = t65304.now();
(void)({ const Value t65305 = P14_32710; ({ const Value t65306[] = {glue({TX(2295), ({ const Value t65307[] = {Value((num(element(scr_32714, 1.0)) * num(a2_32723)))}; call(G.N4_3159, undefined, t65307, uint32_t(1)); }), TX(25), Value((num(element(scr_32714, 0.0)) - 5.0)), TX(2296), ({ const Value t65308[] = {Value(({ Value t65309 = element(scr_32714, 1.0); (num(t65309) * num(add(a2_32723, Value(0.52)))); }))}; call(G.N4_3159, undefined, t65308, uint32_t(1)); }), TX(25), add(element(scr_32714, 0.0), Value(3.0))}), Value(1.2), TX(1408), Value(0.95)}; invoke(t65305, NM(156), SITE(40547), t65306, uint32_t(4)); }); });
}
if (truthy(get(q2_32711, NM(1725), SITE(40548)))) {
{
const Value t65310 = listOf(get(q2_32711, NM(1725), SITE(40549))); Value y02_32724 = element(t65310, 0.0); Value y12_32725 = element(t65310, 1.0); Value w0_32726 = element(t65310, 2.0); Value w1_32727 = element(t65310, 3.0); Value t65311 = element(t65310, 4.0); if (t65311.undef()) t65311 = Value(4.0); Value n3_32728 = t65311; Value d_32729 = ({ const Value t65312[] = {y02_32724, w0_32726, y12_32725, w1_32727, Value(5.0)}; call(G.pan_3164, undefined, t65312, uint32_t(5)); });
(void)({ const Value t65313[] = {P14_32710, d_32729, y02_32724, y12_32725}; call(G.hole2_3187, undefined, t65313, uint32_t(4)); });
{ double i_32730 = 0.0;
for (; less(Value(i_32730), n3_32728, 0); (i_32730 = (i_32730 + 1.0))) {
{
Value y_32731 = ({ const Value t65315[] = {y02_32724, y12_32725, Value(((i_32730 + 0.5) / num(n3_32728)))}; call(G.I_3160, undefined, t65315, uint32_t(3)); }); double h4_32732 = (((num(y12_32725) - num(y02_32724)) / num(n3_32728)) * 0.3); double w_32733 = (num(({ const Value t65316[] = {w0_32726, w1_32727, Value(((i_32730 + 0.5) / num(n3_32728)))}; call(G.I_3160, undefined, t65316, uint32_t(3)); })) - 3.0); Value b_32734 = ({ const Value t65317[] = {Value((-w_32733)), Value((num(y_32731) - h4_32732)), Value(w_32733), add(y_32731, Value(h4_32732)), Value(1.5)}; call(G.bx_3162, undefined, t65317, uint32_t(5)); });
(void)({ const Value t65318 = P14_32710; ({ const Value t65319[] = {b_32734, ({ const Value t65320 = get(q2_32711, NM(1726), SITE(40550)); truthy(t65320) ? t65320 : TX(2304); })}; invoke(t65318, NM(154), SITE(40551), t65319, uint32_t(2)); }); });
(void)({ const Value t65321 = P14_32710; ({ const Value t65322[] = {b_32734, Value((num(y_32731) - h4_32732)), add(y_32731, Value(h4_32732)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65321, NM(192), SITE(40552), t65322, uint32_t(4)); }); });
}
} }
(void)({ const Value t65323 = P14_32710; ({ const Value t65324[] = {d_32729, Value(0.8), TX(1408), Value(0.7)}; invoke(t65323, NM(156), SITE(40553), t65324, uint32_t(4)); }); });
}
}
const Value t65325 = listOf(get(q2_32711, NM(1051), SITE(40554))); Value b0_32717 = element(t65325, 0.0); Value b1_32718 = element(t65325, 1.0); Value t65326 = element(t65325, 2.0); if (t65326.undef()) t65326 = TX(2304); Value kind3_32719 = t65326; Value B8_32720 = ({ const Value t65327[] = {Value(((-num(x_32712)) - 1.0)), b0_32717, add(x_32712, Value(1.0)), b1_32718, Value(6.0)}; call(G.bx_3162, undefined, t65327, uint32_t(5)); }); const Value t65328 = listOf(element(G.COLB_3175, kind3_32719)); Value lo_32721 = element(t65328, 0.0); Value hi_32722 = element(t65328, 1.0);
if (equal(kind3_32719, TX(1430))) {
(void)({ const Value t65329 = P14_32710; ({ const Value t65330[] = {B8_32720, col_32716}; invoke(t65329, NM(154), SITE(40555), t65330, uint32_t(2)); }); });
} else {
(void)({ const Value t65331 = P14_32710; ({ const Value t65332[] = {B8_32720, lo_32721}; invoke(t65331, NM(154), SITE(40556), t65332, uint32_t(2)); }); });
}
(void)({ const Value t65333 = P14_32710; ({ const Value t65334[] = {B8_32720, b0_32717, b1_32718, (equal(kind3_32719, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32722, Value(0.9)}), listed({Value(0.8), hi_32722, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})}))}; invoke(t65333, NM(192), SITE(40557), t65334, uint32_t(4)); }); });
(void)({ const Value t65335 = P14_32710; ({ const Value t65336[] = {B8_32720, Value((-num(x_32712))), x_32712, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.08), TX(1408), Value(0.0)}), listed({Value(0.92), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t65335, NM(1708), SITE(40558), t65336, uint32_t(4)); }); });
(void)({ const Value t65337 = P14_32710; ({ const Value t65338[] = {B8_32720, Value(0.6), TX(1408), Value(0.6)}; invoke(t65337, NM(156), SITE(40559), t65338, uint32_t(4)); }); });
(void)({ const Value t65339 = q2_32711; ({ const Value t65340[] = {P14_32710}; invoke(t65339, NM(218), SITE(40560), t65340, uint32_t(1)); }); });
if (!equal(get(q2_32711, NM(1717), SITE(40561)), Value(0.0))) {
(void)({ const Value t65341[] = {P14_32710, add(b0_32717, Value(9.0)), ({ const Value t65342 = get(q2_32711, NM(1717), SITE(40562)); truthy(t65342) ? t65342 : TX(1685); })}; call(G.plate3_5882, undefined, t65341, uint32_t(3)); });
}
if (truthy(get(q2_32711, NM(1727), SITE(40563)))) {
{
Value d_32735 = ({ const Value t65343[] = {Value((num(element(scr_32714, 2.0)) - 12.0)), add(element(scr_32714, 1.0), Value(1.0)), add(element(scr_32714, 2.0), Value(8.0)), Value((num(element(scr_32714, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t65343, uint32_t(7)); });
(void)({ const Value t65344 = P14_32710; ({ const Value t65345[] = {d_32735, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t65344, NM(154), SITE(40564), t65345, uint32_t(3)); }); });
(void)({ const Value t65346 = P14_32710; ({ const Value t65347[] = {d_32735, Value((num(element(scr_32714, 2.0)) - 12.0)), add(element(scr_32714, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t65346, NM(192), SITE(40565), t65347, uint32_t(4)); }); });
}
}
return undefined;
}
// function 120669
Value w4112(const Call& c) { (void)c;   const double X_32945 = num(c.fn->held_()[0]);  Value q2_32951 = c[0]; 
return Value((std::fabs((num(get(q2_32951, NM(81), SITE(40846))) - X_32945)) < 230.0));
}
// clip 125428
Value w4123(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33015 = c.fn->held_()[0]; const Value C3_33012 = c.fn->held_()[1]; const Value i_33011 = c.fn->held_()[2]; const double s2_33016 = num(c.fn->held_()[3]); const Value near11_33017 = c.fn->held_()[4]; const Value far6_33018 = c.fn->held_()[5];  Value c2_33030 = c[0]; Value kind3_33031 = c[1]; 
if (!truthy(get(q2_33015, NM(425), SITE(40913)))) {
(void)({ const Value t66017 = c2_33030; ({ const Value t66018[] = {f4119(kind3_33031, near11_33017, s2_33016, far6_33018)}; invoke(t66017, NM(254), SITE(40914), t66018, uint32_t(1)); }); });
}
if (truthy(({ const Value t66020 = ({ const bool t66019 = ((equal(kind3_33031, TX(2370)) && !truthy(get(q2_33015, NM(425), SITE(40915)))) && (!equal(get(C3_33012, NM(77), SITE(40916)), TX(1405)) || equal(i_33011, Value(33.0)))); !t66019 ? Value(t66019) : get(get(q2_33015, NM(173), SITE(40917)), NM(161), SITE(40918)); }); !truthy(t66020) ? t66020 : Value(!truthy(element(G.street_default2_3651, i_33011))); }))) {
{
const Value t66021 = listOf(get(get(q2_33015, NM(173), SITE(40919)), NM(161), SITE(40920))); Value a2_33032 = element(t66021, 0.0); Value b_33033 = element(t66021, 1.0); const Value t66023 = listOf(({ const Value t66022 = get(get(q2_33015, NM(173), SITE(40921)), NM(38), SITE(40922)); truthy(t66022) ? t66022 : listed({add(a2_33032, Value(20.0)), add(b_33033, Value(60.0))}); })); Value u_33034 = element(t66023, 0.0); Value v_33035 = element(t66023, 1.0); double n3_33036 = ({ double t66024 = (94.0 - num(b_33033)); (t66024 / (num(v_33035) - num(b_33033))); }); Value p_33038 = ({ const Value t66025[] = {({ Value t66026 = add(TX(2371), f4124(s2_33016, a2_33032, b_33033, u_33034, n3_33036)); add(t66026, (equal(get(C3_33012, NM(77), SITE(40923)), TX(1405)) ? f4124((-s2_33016), a2_33032, b_33033, u_33034, n3_33036) : TX(26))); })}; construct(global(NM(342), SITE(40924)), t66025, uint32_t(1)); });
(void)({ const Value t66027 = c2_33030; ({ const Value t66028[] = {p_33038, TX(194)}; invoke(t66027, NM(254), SITE(40925), t66028, uint32_t(2)); }); });
}
}
return undefined;
}
// rolled 127637
Value f4160(double x_33290, double t_33291) { Globals& G = *now_; 
double q2_33292 = ((t_33291 > 0.0) ? G.HEEL_3830 : G.BALL_3834); double C1_33293 = std::cos(t_33291); double S110_33294 = std::sin(t_33291);
(void)({ Value t66690 = G._f_3844; ({ const double t66689 = (((x_33290 + q2_33292) - (q2_33292 * C1_33293)) - (G.AN_3825 * S110_33294)); put(t66690, Value(0.0), Value(t66689)); t66689; }); });
(void)({ Value t66692 = G._f_3844; ({ const double t66691 = ((G.AN_3825 * C1_33293) - (q2_33292 * S110_33294)); put(t66692, Value(1.0), Value(t66691)); t66691; }); });
(void)({ const double t66693 = t_33291; put(G._f_3844, Value(2.0), Value(t66693)); t66693; });
return undefined;
}
// leg2 128102
Value f4165(Value c2_33350, Value a2_33351, double i_33352, Value tint4_33353) { Globals& G = *now_; 
Value cloth4_33354 = (({ Value t66779 = tint4_33353; equal(t66779, get(get(a2_33351, NM(351), SITE(41286)), NM(195), SITE(41287))); }) ? get(get(a2_33351, NM(351), SITE(41282)), NM(134), SITE(41283)) : get(get(a2_33351, NM(351), SITE(41284)), NM(305), SITE(41285)));
(void)(tint4_33353 = get(get(a2_33351, NM(351), SITE(41288)), NM(195), SITE(41289)));
Value s2_33355 = get(a2_33351, NM(81), SITE(41290)); double r_33356 = (truthy(i_33352) ? 1.0 : (-1.0)); double b_33357 = (3.0 + (i_33352 * 3.0)); Value f3_33358 = element(s2_33355, (b_33357 + 2.0)); double C1_33359 = std::cos(num(f3_33358)); double S110_33360 = std::sin(num(f3_33358)); double sp_33361 = (r_33356 * 0.1);
(void)({ Value t66780 = element(s2_33355, 0.0); Value t66781 = element(s2_33355, b_33357); Value t66782 = element(s2_33355, (b_33357 + 1.0)); double t66783 = G.TH_3823; f4162(Value(0.0), t66780, t66781, t66782, Value(t66783), Value(G.SH2_3824), Value(1.0)); });
(void)({ Value t66790 = ({ const Value t66784[] = {Value(0.0), Value((r_33356 * 0.08))}; call(G.fx_3861, undefined, t66784, uint32_t(2)); }); Value t66791 = ({ const Value t66785[] = {Value((num(element(s2_33355, 0.0)) - 0.02))}; call(G.fy_3862, undefined, t66785, uint32_t(1)); }); Value t66792 = ({ const Value t66786[] = {element(G.J3_3855, 0.0), Value(sp_33361)}; call(G.fx_3861, undefined, t66786, uint32_t(2)); }); Value t66793 = ({ const Value t66787[] = {element(G.J3_3855, 1.0)}; call(G.fy_3862, undefined, t66787, uint32_t(1)); }); Value t66794 = ({ const Value t66788[] = {element(G.J3_3855, 2.0), Value(sp_33361)}; call(G.fx_3861, undefined, t66788, uint32_t(2)); }); Value t66795 = ({ const Value t66789[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66789, uint32_t(1)); }); f4163(c2_33350, 0.125, t66790, t66791, t66792, t66793, t66794, t66795, tint4_33353, cloth4_33354); });
double q2_33362 = (G.AN_3825 * 0.55); Value bx2_33363 = add(({ Value t66796 = element(G.J3_3855, 2.0); add(t66796, Value((G.BALL_3834 * C1_33359))); }), Value((q2_33362 * S110_33360))); double by2_33364 = (num(({ Value t66797 = element(G.J3_3855, 3.0); add(t66797, Value((G.BALL_3834 * S110_33360))); })) - (q2_33362 * C1_33359)); Value bend3_33365 = ((less(f3_33358, Value((-0.05)), 0) && (by2_33364 < 0.07)) ? Value(0.0) : f3_33358);
(void)({ const Value t66798 = c2_33350; invoke(t66798, NM(132), SITE(41291), nullptr, uint32_t(0)); });
(void)({ const Value t66799 = c2_33350; ({ const Value t66800[] = {({ const Value t66801[] = {add(({ Value t66802 = element(G.J3_3855, 2.0); add(t66802, Value((G.HEEL_3830 * C1_33359))); }), Value((q2_33362 * S110_33360))), Value(sp_33361)}; call(G.fx_3861, undefined, t66801, uint32_t(2)); }), ({ const Value t66803[] = {Value((num(({ Value t66804 = element(G.J3_3855, 3.0); add(t66804, Value((G.HEEL_3830 * S110_33360))); })) - (q2_33362 * C1_33359)))}; call(G.fy_3862, undefined, t66803, uint32_t(1)); })}; invoke(t66799, NM(139), SITE(41292), t66800, uint32_t(2)); }); });
(void)({ const Value t66805 = c2_33350; ({ const Value t66806[] = {({ const Value t66807[] = {bx2_33363, Value((sp_33361 + (r_33356 * 0.02)))}; call(G.fx_3861, undefined, t66807, uint32_t(2)); }), ({ const Value t66808[] = {Value(by2_33364)}; call(G.fy_3862, undefined, t66808, uint32_t(1)); })}; invoke(t66805, NM(138), SITE(41293), t66806, uint32_t(2)); }); });
(void)({ const Value t66809 = c2_33350; ({ const Value t66810[] = {({ const Value t66811[] = {add(bx2_33363, Value((({ double t66812 = G.TOE_3831; (t66812 - G.BALL_3834); }) * std::cos(num(bend3_33365))))), Value((sp_33361 + (r_33356 * 0.03)))}; call(G.fx_3861, undefined, t66811, uint32_t(2)); }), ({ const Value t66813[] = {Value((by2_33364 + (({ double t66814 = G.TOE_3831; (t66814 - G.BALL_3834); }) * std::sin(num(bend3_33365)))))}; call(G.fy_3862, undefined, t66813, uint32_t(1)); })}; invoke(t66809, NM(138), SITE(41294), t66810, uint32_t(2)); }); });
(void)({ const double t66817 = ({ double t66816 = ({ double t66815 = (less(G.Fk_3858, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t66815, (0.075 * num(G.Fk_3858))); }); (t66816 + (less(G.Fk_3858, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_33350, NM(135), Value(t66817), SITE(41295)); t66817; });
(void)({ const Value t66818 = (less(G.Fk_3858, Value(14.0), 0) ? get(get(a2_33351, NM(351), SITE(41296)), NM(1737), SITE(41297)) : tint4_33353); set(c2_33350, NM(131), t66818, SITE(41298)); t66818; });
(void)({ const Value t66819 = c2_33350; invoke(t66819, NM(136), SITE(41299), nullptr, uint32_t(0)); });
if (less(G.Fk_3858, Value(14.0), 3)) {
{
(void)({ const double t66820 = (0.075 * num(G.Fk_3858)); set(c2_33350, NM(135), Value(t66820), SITE(41300)); t66820; });
(void)({ const Value t66821 = get(get(a2_33351, NM(351), SITE(41301)), NM(1737), SITE(41302)); set(c2_33350, NM(131), t66821, SITE(41303)); t66821; });
(void)({ const Value t66822 = c2_33350; invoke(t66822, NM(136), SITE(41304), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// order2 131521
Value f4192(Value cars6_33575, Value by2_33576) { Globals& G = *now_; if (missing(by2_33576)) by2_33576 = TX(2528); 
Value fun_33577 = Value(function(w4193, "fun", 1, {}, 2)); Value l_33578 = ({ const Value t67300 = cars6_33575; ({ const Value t67301[] = {Value(function(w4194, "", 1, {fun_33577}, 2))}; invoke(t67300, NM(4), SITE(41596), t67301, uint32_t(1)); }); }); Value last3_33579 = made(SHAPE(607), {G.FUN_3921, ({ const Value t67304 = ({ const Value t67302 = cars6_33575; ({ const Value t67303[] = {fun_33577}; invoke(t67302, NM(4), SITE(41597), t67303, uint32_t(1)); }); }); ({ const Value t67305[] = {Value(function(w4195, "", 2, {}, 2))}; invoke(t67304, NM(21), SITE(41598), t67305, uint32_t(1)); }); })});
if (equal(by2_33576, TX(2529))) {
return ({ const Value t67308 = listed({made(SHAPE(607), {TX(26), ({ const Value t67306 = l_33578; ({ const Value t67307[] = {f4196(TX(2529))}; invoke(t67306, NM(21), SITE(41599), t67307, uint32_t(1)); }); })}), last3_33579}); ({ const Value t67309[] = {Value(function(w4198, "", 1, {}, 2))}; invoke(t67308, NM(4), SITE(41600), t67309, uint32_t(1)); }); });
}
if (equal(by2_33576, TX(2530))) {
{
Value g_33589 = Value(object());
for (Walk t67310(({ const Value t67311 = l_33578; ({ const Value t67312[] = {f4196(TX(2530))}; invoke(t67311, NM(21), SITE(41601), t67312, uint32_t(1)); }); })); t67310.next();) { Value c2_33590 = t67310.now();
(void)({ const Value t67316 = ({ const Value t67314 = g_33589; const Value t67315 = glue({Value((std::floor((num(get(c2_33590, NM(368), SITE(41602))) / 10.0)) * 10.0)), TX(476)}); Value t67313 = element(t67314, t67315); if (!truthy(t67313)) { t67313 = Value(array()); put(t67314, t67315, t67313); } t67313; }); ({ const Value t67317[] = {c2_33590}; invoke(t67316, NM(5), SITE(41603), t67317, uint32_t(1)); }); });
}
return ({ const Value t67323 = ({ Arr* t67318 = array(2); spread(t67318, ({ const Value t67321 = ({ const Value t67319 = global(NM(2), SITE(41604)); ({ const Value t67320[] = {g_33589}; invoke(t67319, NM(3), SITE(41605), t67320, uint32_t(1)); }); }); ({ const Value t67322[] = {Value(function(w4199, "", 1, {}, 2))}; invoke(t67321, NM(41), SITE(41606), t67322, uint32_t(1)); }); })); t67318->push(last3_33579); Value{t67318}; }); ({ const Value t67324[] = {Value(function(w4200, "", 1, {}, 2))}; invoke(t67323, NM(4), SITE(41607), t67324, uint32_t(1)); }); });
}
}
return ({ const Value t67330 = ({ Arr* t67325 = array(2); spread(t67325, ({ const Value t67328 = ({ const Value t67326 = G.NAMES7_3920; ({ const Value t67327[] = {Value(0.0), Value((-1.0))}; invoke(t67326, NM(187), SITE(41608), t67327, uint32_t(2)); }); }); ({ const Value t67329[] = {Value(function(w4201, "", 1, {l_33578}, 2))}; invoke(t67328, NM(41), SITE(41609), t67329, uint32_t(1)); }); })); t67325->push(last3_33579); Value{t67325}; }); ({ const Value t67331[] = {Value(function(w4203, "", 1, {}, 2))}; invoke(t67330, NM(4), SITE(41610), t67331, uint32_t(1)); }); });
}
// function 132076
Value w4214(const Call& c) { (void)c;   const Value g_33647 = c.fn->held_()[0];  Value v_33661 = c[0]; Value i_33662 = c[1]; 
return Value((num(element(g_33647, i_33662)) - num(v_33661)));
}
// function 139501
Value w4289(const Call& c) { (void)c;     Value n3_34050 = c[0]; Value x2_34051 = c[1]; 
return add(n3_34050, get(x2_34051, NM(1849), SITE(42490)));
}
// shelfGroup 139512
Value f4359(Value s2_34222, Box* cap3_33854, Box* ch2_33843, Box* cond2_33845, Box* round53_33857) { 
Value e_34223 = f4292(s2_34222); Value t_34224 = f4293(s2_34222);
return (truthy(({ const Value t68710 = lengthOf(e_34223, SITE(42912)); truthy(t68710) ? t68710 : lengthOf(t_34224, SITE(42913)); })) ? ({ Arr* t68698 = array(2); t68698->push(made(SHAPE(659), {Value(1.0), TX(2776), TX(26), add(({ const Value t68704 = ({ Arr* t68699 = array(2); spread(t68699, ({ const Value t68700 = e_34223; ({ const Value t68701[] = {Value(function(w4360, "", 1, {Value(reinterpret_cast<uint64_t>(cap3_33854), 0)}, 2))}; invoke(t68700, NM(41), SITE(42907), t68701, uint32_t(1)); }); })); spread(t68699, ({ const Value t68702 = t_34224; ({ const Value t68703[] = {Value(function(w4361, "", 1, {}, 2))}; invoke(t68702, NM(41), SITE(42908), t68703, uint32_t(1)); }); })); Value{t68699}; }); ({ const Value t68705[] = {TX(2582)}; invoke(t68704, NM(42), SITE(42909), t68705, uint32_t(1)); }); }), TX(2621)), ({ const Value t68706 = e_34223; ({ const Value t68707[] = {Value(function(w4362, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(cond2_33845), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0)}, 2))}; invoke(t68706, NM(41), SITE(42910), t68707, uint32_t(1)); }); })})); spread(t68698, ({ const Value t68708 = t_34224; ({ const Value t68709[] = {Value(function(w4363, "", 1, {}, 2))}; invoke(t68708, NM(41), SITE(42911), t68709, uint32_t(1)); }); })); Value{t68698}; }) : Value(array()));
}
Value w4359(const Call& c) { (void)c; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4359(c[0], cap3_33854, ch2_33843, cond2_33845, round53_33857)); }
// memory 141830
Value f4516(Value s2_34789, Value id_34790, Value won_34791, Value car3_34792, Value e_34793) { Globals& G = *now_; 
Value m3_34794 = element(get(s2_34789, NM(1841), SITE(44857)), id_34790);
if (truthy(won_34791)) {
{
({ const Value t70751 = m3_34794; const Value t70753 = get(t70751, NM(156), SITE(44858)); const double t70754 = (num(t70753) + 1.0); set(t70751, NM(156), Value(t70754), SITE(44859)); t70754; });
(void)({ const Value t70755 = (less(get(m3_34794, NM(304), SITE(44861)), Value(0.0), 1) ? add(get(m3_34794, NM(304), SITE(44860)), Value(1.0)) : Value(1.0)); set(m3_34794, NM(304), t70755, SITE(44862)); t70755; });
(void)({ const double t70756 = Jmin(5.0, num(add(get(m3_34794, NM(1909), SITE(44863)), Value(1.0)))); set(m3_34794, NM(1909), Value(t70756), SITE(44864)); t70756; });
}
} else {
{
({ const Value t70757 = m3_34794; const Value t70759 = get(t70757, NM(32), SITE(44865)); const double t70760 = (num(t70759) + 1.0); set(t70757, NM(32), Value(t70760), SITE(44866)); t70760; });
(void)({ const double t70761 = (less(get(m3_34794, NM(304), SITE(44868)), Value(0.0), 0) ? (num(get(m3_34794, NM(304), SITE(44867))) - 1.0) : (-1.0)); set(m3_34794, NM(304), Value(t70761), SITE(44869)); t70761; });
(void)({ const double t70763 = Jmax(0.0, ({ Value t70762 = get(m3_34794, NM(1909), SITE(44870)); (num(t70762) - (less(get(m3_34794, NM(304), SITE(44871)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_34794, NM(1909), Value(t70763), SITE(44872)); t70763; });
}
}
if (truthy(({ const Value t70765 = ({ const Value t70764 = get(get(e_34793, NM(1968), SITE(44873)), NM(1919), SITE(44874)); !truthy(t70764) ? t70764 : Value(!truthy(get(e_34793, NM(1976), SITE(44875)))); }); !truthy(t70765) ? t70765 : element(G.RIVALS_4186, id_34790); }))) {
(void)({ const Value t70772 = ({ const Value t70766[] = {Value(({ double t70771 = ({ Value t70768 = get(get(e_34793, NM(1968), SITE(44876)), NM(1919), SITE(44877)); (num(t70768) * num(element(get(({ Value t70767 = G.T3_4148; element(t70767, get(element(G.RIVALS_4186, id_34790), NM(78), SITE(44878))); }), NM(1774), SITE(44879)), 0.0))); }); (t70771 / num(({ Value t70770 = get(({ Value t70769 = G.T3_4148; element(t70769, get(element(G.RIVALS_4186, id_34790), NM(78), SITE(44880))); }), NM(1774), SITE(44881)); element(t70770, get(e_34793, NM(1300), SITE(44882))); }))); }))}; call(G.r2_4129, undefined, t70766, uint32_t(1)); }); set(m3_34794, NM(1094), t70772, SITE(44883)); t70772; });
}
Value t_34795 = get(({ const Value t70773 = get(e_34793, NM(1802), SITE(44884)); ({ const Value t70774[] = {Value((-1.0))}; invoke(t70773, NM(6), SITE(44885), t70774, uint32_t(1)); }); }), NM(1919), SITE(44886));
if (truthy(({ const Value t70775 = t_34795; !truthy(t70775) ? t70775 : Value(equal(get(e_34793, NM(1300), SITE(44887)), Value(0.0))); }))) {
(void)({ Value t70783 = get(s2_34789, NM(295), SITE(44894)); Value t70784 = get(car3_34792, NM(78), SITE(44895)); ({ const double t70782 = ({ Value t70781 = ({ const Value t70777 = ({ Value t70776 = get(s2_34789, NM(295), SITE(44888)); element(t70776, get(car3_34792, NM(78), SITE(44889))); }); !t70777.none() ? t70777 : Value(99.0); }); Jmin(num(t70781), ({ double t70780 = (num(t_34795) / num(element(get(({ Value t70778 = G.T3_4148; element(t70778, get(car3_34792, NM(78), SITE(44890))); }), NM(1774), SITE(44891)), 0.0))); (t70780 * num(element(get(({ Value t70779 = G.T3_4148; element(t70779, get(car3_34792, NM(78), SITE(44892))); }), NM(1774), SITE(44893)), 2.0))); })); }); put(t70783, t70784, Value(t70782)); t70782; }); });
}
return undefined;
}
// function 142214
Value w4554(const Call& c) { Globals& G = *now_; (void)c;     Value h4_34921 = c[0]; 
return Value(!truthy(({ const Value t71395 = G.GONE_3916; ({ const Value t71396[] = {get(h4_34921, NM(78), SITE(45517))}; invoke(t71395, NM(10), SITE(45518), t71396, uint32_t(1)); }); })));
}
// upgrade 142223
Value f4557(Value s2_34924) { Globals& G = *now_; 
if (({ Value t71408 = ({ Value t71406; t71406 = ({ const Value t71407 = s2_34924; if (t71407.none()) goto L71405; get(t71407, NM(141), SITE(45524)); }); L71405: t71406; }); equal(t71408, Value(G.VERSION_4125)); })) {
return s2_34924;
}
if (!equal(({ Value t71410; t71410 = ({ const Value t71411 = s2_34924; if (t71411.none()) goto L71409; get(t71411, NM(141), SITE(45525)); }); L71409: t71410; }), Value(1.0))) {
return null;
}
(void)(s2_34924 = ({ const Value t71412[] = {s2_34924}; call(global(NM(1865), SITE(45526)), undefined, t71412, uint32_t(1)); }));
(void)({ const double t71413 = 2.0; set(s2_34924, NM(141), Value(t71413), SITE(45527)); t71413; });
(void)({ Value t71415 = s2_34924; ({ const Value t71414 = Value(array()); set(t71415, NM(385), t71414, SITE(45528)); t71414; }); });
(void)({ const Value t71417 = s2_34924; Value t71416 = get(t71417, NM(1420), SITE(45529)); if (!truthy(t71416)) { t71416 = TX(12); set(t71417, NM(1420), t71416, SITE(45530)); } t71416; });
Value car3_34925 = Value(function(w4558, "car3", 1, {}, 2));
(void)({ const Value t71418 = get(s2_34924, NM(1363), SITE(45531)); ({ const Value t71419[] = {car3_34925}; invoke(t71418, NM(12), SITE(45532), t71419, uint32_t(1)); }); });
(void)({ const Value t71420 = get(s2_34924, NM(1654), SITE(45533)); ({ const Value t71421[] = {Value(function(w4559, "", 1, {car3_34925}, 2))}; invoke(t71420, NM(12), SITE(45534), t71421, uint32_t(1)); }); });
return s2_34924;
}
// function 143327
Value w4670(const Call& c) { (void)c;     Value p3_35280 = c[0]; 
(void)({ const Value t72322 = p3_35280; ({ const Value t72323[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3594)}; invoke(t72322, NM(571), SITE(46141), t72323, uint32_t(2)); }); });
(void)({ const Value t72324 = p3_35280; ({ const Value t72325[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(2464), Value(0.01)}; invoke(t72324, NM(146), SITE(46142), t72325, uint32_t(7)); }); });
return undefined;
}
// function 145002
Value w4790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0]; const Value s2_35720 = c.fn->held_()[1];  Value p3_35731 = c[0]; 
return ({ const Value t73315[] = {p3_35731, t_35721, made(SHAPE(774), {get(s2_35720, NM(2047), SITE(46748)), get(s2_35720, NM(2047), SITE(46749))})}; call(G.cat2_4453, undefined, t73315, uint32_t(3)); });
}
// swap 145074
Value f4806(Value c2_35777) { Globals& G = *now_; 
const Value t73403 = c2_35777; needObject(t73403); Value G14_35778 = get(t73403, NM(398), SITE(46794)); Value i1_35779 = ({ const Value t73404 = get(c2_35777, NM(2057), SITE(46795)); !t73404.none() ? t73404 : get(G14_35778, NM(78), SITE(46796)); }); Value i2_35780 = ({ const Value t73405 = get(c2_35777, NM(2058), SITE(46797)); !t73405.none() ? t73405 : get(G14_35778, NM(78), SITE(46798)); }); Value H1_35781 = element(({ const Value t73406[] = {i1_35779}; call(G.engineSize_3728, undefined, t73406, uint32_t(1)); }), 1.0); Value H22_35782 = element(({ const Value t73407[] = {i2_35780}; call(G.engineSize_3728, undefined, t73407, uint32_t(1)); }), 1.0); Value d_35783 = ({ const Value t73408[] = {G14_35778}; call(G.side5_4478, undefined, t73408, uint32_t(1)); }); double y02_35784 = (0.24 + G.DECK3_4434); Value clear_35785 = add(({ Value t73409 = get(G14_35778, NM(2040), SITE(46799)); add(t73409, Value(G.DECK3_4434)); }), Value(0.12)); Value far6_35786 = (less(d_35783, Value(0.0), 1) ? get(G14_35778, NM(507), SITE(46800)) : get(G14_35778, NM(509), SITE(46801))); Value mx_35787 = add(far6_35786, Value((num(d_35783) * 0.62))); Value near11_35788 = listed({({ Value t73410 = get(G14_35778, NM(1805), SITE(46802)); add(t73410, Value((num(d_35783) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_35789 = listed({get(G14_35778, NM(99), SITE(46803)), Value(1.25), Value(1.05)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w4807, "view", 1, {near11_35788, all6_35789}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2706), TX(2562)}), listed({Value(8.7), TX(2706), TX(2570)}), listed({Value(11.3), TX(2706), TX(3794)})}), ({ Arr* t73411 = array(6); spread(t73411, ({ const Value t73412[] = {Value(0.3), Value(2.1)}; call(G.hauled_4481, undefined, t73412, uint32_t(2)); })); t73411->push(listed({Value(2.36), TX(3649), Value((-5.0)), Value(0.5), Value(3.64)})); t73411->push(listed({Value(3.86), TX(3649), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t73411, ({ const Value t73413[] = {Value(5.4), Value(7.0)}; call(G.hauled_4481, undefined, t73413, uint32_t(2)); })); t73411->push(listed({Value(7.58), TX(3649), Value((-5.0)), Value(0.5), Value(8.53)})); t73411->push(listed({Value(11.4), TX(772)})); Value{t73411}; }), listed({Value(9.7), Value(10.6)}), Value(function(w4808, "at", 1, {Value(y02_35784), clear_35785, far6_35786, d_35783, mx_35787, G14_35778, i1_35779, i2_35780, H1_35781, H22_35782}, 0))});
}
Value w4806(const Call& c) { (void)c;  return Value(f4806(c[0])); }
// plan6 145321
Value f4811(Value i_35813, Value wide3_35814, Value G14_35815, Value q2_35816) { Globals& G = *now_; if (missing(wide3_35814)) wide3_35814 = Value(0.0); if (missing(q2_35816)) q2_35816 = Value(object()); 
Value A3_35817 = element(G.ART_1119, i_35813); double c2_35818 = (num(({ Value t73474 = get(A3_35817, NM(509), SITE(46818)); add(t73474, get(A3_35817, NM(507), SITE(46819))); })) / 2.0); double h4_35819 = ({ double t73475 = G.HALF5_4498; Jmax(t73475, (num(lengthOf(A3_35817, SITE(46820))) / 2.0)); }); double l_35820 = ((c2_35818 - h4_35819) - 0.22); double r_35821 = ((c2_35818 + h4_35819) + 0.2); Value W6_35822 = Value(array()); Value D9_35824 = ({ Value t73477 = G.PLACES6_4502; element(t73477, ({ const Value t73476 = get(q2_35816, NM(897), SITE(46821)); truthy(t73476) ? t73476 : TX(3796); })); });
if (equal(get(D9_35824, NM(9), SITE(46822)), TX(641))) {
{
(void)f4812(TX(3797), (c2_35818 - 1.05), 1.42, TX(1059), made(SHAPE(184), {listed({Value(1.25), Value(1.0)})}), W6_35822);
(void)f4812(TX(3798), (c2_35818 + 0.62), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.86), Value(2.02)})}), W6_35822);
(void)f4812(TX(3799), (c2_35818 + 1.62), 1.1, TX(1059), made(SHAPE(184), {listed({Value(0.36), Value(0.46)})}), W6_35822);
(void)f4812(TX(1581), (c2_35818 + 0.34), 1.75, TX(1059), made(SHAPE(184), {listed({Value(0.2), Value(0.16)})}), W6_35822);
(void)f4812(TX(3800), (c2_35818 + 0.97), 2.2, TX(1059), made(SHAPE(184), {listed({Value(0.18), Value(0.28)})}), W6_35822);
(void)f4812(TX(911), (l_35820 - 0.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.56), Value(1.07)})}), W6_35822);
(void)f4812(TX(3801), (r_35821 + 0.02), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.24), Value(0.5)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46823)), TX(3802))) {
{
(void)f4812(TX(3803), (c2_35818 - 1.5), 0.02, TX(1059), made(SHAPE(184), {listed({Value(2.7), Value(2.7)})}), W6_35822);
(void)f4812(TX(3804), (c2_35818 + 1.45), 1.9, TX(1059), made(SHAPE(184), {listed({Value(0.16), Value(0.16)})}), W6_35822);
(void)f4812(TX(1668), (r_35821 - 0.05), 0.0, TX(3488), made(SHAPE(184), {listed({Value(1.15), Value(1.35)})}), W6_35822);
(void)f4812(TX(3805), (l_35820 - 0.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.36), Value(0.72)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46824)), TX(1823))) {
{
(void)f4812(TX(1581), (c2_35818 - 0.1), 2.12, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.22)})}), W6_35822);
(void)f4812(TX(2016), (l_35820 - 0.34), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.16), Value(0.95)})}), W6_35822);
(void)f4812(TX(3806), (r_35821 + 0.15), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.78), Value(1.0)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46825)), TX(3061))) {
{
(void)f4812(TX(3807), (r_35821 - 0.35), 0.02, TX(3488), made(SHAPE(184), {listed({Value(2.2), Value(2.5)})}), W6_35822);
(void)f4812(TX(3808), (r_35821 + 0.1), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.52), Value(0.4)})}), W6_35822);
(void)f4812(TX(642), (l_35820 - 1.0), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.8), Value(1.3)})}), W6_35822);
}
}
return made(SHAPE(786), {W6_35822, ({ const Value t73478 = global(NM(2), SITE(46826)); ({ const Value t73479[] = {({ const Value t73480 = W6_35822; ({ const Value t73481[] = {Value(function(w4813, "", 1, {}, 2))}; invoke(t73480, NM(41), SITE(46827), t73481, uint32_t(1)); }); })}; invoke(t73478, NM(1053), SITE(46828), t73479, uint32_t(1)); }); }), Value(l_35820), Value(r_35821), Value(c2_35818), Value(1.0), ({ const Value t73482 = get(q2_35816, NM(897), SITE(46829)); truthy(t73482) ? t73482 : TX(3796); }), Value((l_35820 - 0.72)), Value((l_35820 - 0.06)), (equal(get(D9_35824, NM(9), SITE(46830)), TX(641)) ? listed({Value((c2_35818 - 2.35)), Value((c2_35818 + 2.45))}) : listed({Value((c2_35818 - 1.9)), Value((c2_35818 + 2.25))})), Value(Jmax((r_35821 + 0.5), (c2_35818 + 2.95)))});
}
Value w4811(const Call& c) { (void)c;  return Value(f4811(c[0], c[1], c[2], c[3])); }
// function 145466
Value w4833(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1];  Value p2_35907 = c[0]; 
(void)({ const Value t73773 = p2_35907; ({ const Value t73774[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3832)}; invoke(t73773, NM(97), SITE(47002), t73774, uint32_t(5)); }); });
for (Walk t73775(listed({Value(0.5), Value(2.2)})); t73775.next();) { Value a2_35908 = t73775.now();
(void)({ const Value t73776 = p2_35907; ({ const Value t73777[] = {a2_35908, Value(2.7), Value(0.07), TX(3691)}; invoke(t73776, NM(80), SITE(47003), t73777, uint32_t(4)); }); });
}
(void)({ const Value t73778 = p2_35907; ({ const Value t73779[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t73780[] = {get(D9_35843, NM(826), SITE(47004))}; call(dim6_35845, undefined, t73780, uint32_t(1)); })}; invoke(t73778, NM(97), SITE(47005), t73779, uint32_t(5)); }); });
{ double a2_35909 = 0.0;
for (; (a2_35909 < 2.7); (void)(a2_35909 = (a2_35909 + 0.27))) {
(void)({ const Value t73782 = p2_35907; ({ const Value t73783[] = {listed({listed({Value(a2_35909), Value(0.0)}), listed({Value(a2_35909), Value(2.66)})}), TX(3476), Value(0.012)}; invoke(t73782, NM(156), SITE(47006), t73783, uint32_t(3)); }); });
} }
for (Walk t73784(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t73784.next();) { const Value t73785 = listOf(t73784.now()); Value a2_35910 = element(t73785, 0.0); Value b_35911 = element(t73785, 1.0); Value c2_35912 = element(t73785, 2.0); Value e_35913 = element(t73785, 3.0);
(void)({ const Value t73786 = p2_35907; ({ const Value t73787[] = {listed({listed({a2_35910, b_35911}), listed({c2_35912, e_35913})}), ({ const Value t73788[] = {get(D9_35843, NM(1025), SITE(47007))}; call(dim6_35845, undefined, t73788, uint32_t(1)); }), Value(0.1)}; invoke(t73786, NM(156), SITE(47008), t73787, uint32_t(3)); }); });
}
for (Walk t73789(listed({Value(0.06), Value(1.33), Value(2.6)})); t73789.next();) { Value y_35914 = t73789.now();
(void)({ const Value t73790 = p2_35907; ({ const Value t73791[] = {listed({listed({Value(0.04), y_35914}), listed({Value(2.66), y_35914})}), ({ const Value t73792[] = {get(D9_35843, NM(1025), SITE(47009))}; call(dim6_35845, undefined, t73792, uint32_t(1)); }), Value(0.1)}; invoke(t73790, NM(156), SITE(47010), t73791, uint32_t(3)); }); });
}
return undefined;
}
// folds2 147564
Value f4993(Value c2_36351, Value d_36352) { 
const Value t75243 = c2_36351; needObject(t75243); Value P14_36353 = get(t75243, NM(601), SITE(47750)); Value G14_36354 = get(t75243, NM(398), SITE(47751)); Value X_36355 = add(get(G14_36354, NM(507), SITE(47752)), Value(0.42)); double t0_36356 = 5.0; double t1_36357 = 6.5; double len_36358 = 15.4; Value f3_36359 = get(G14_36354, NM(330), SITE(47753)); double mid6_36360 = (num(add(add(get(G14_36354, NM(509), SITE(47754)), X_36355), Value(1.05))) / 2.0);
return made(SHAPE(804), {Value(len_36358), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_36358 - 0.1)), Value(function(w4994, "view", 1, {Value(mid6_36360), f3_36359}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.0), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4115), Value(1.0), Value(0.3)}), listed({Value((t0_36356 - 0.3)), TX(4116), Value(6.0), Value(0.7), Value(t1_36357)}), listed({Value(t1_36357), TX(4117), Value(3.0), Value(0.7)}), listed({Value((t1_36357 + 0.01)), TX(3647), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(996), Value(0.0), Value(0.3)})}), Value(function(w4995, "at", 1, {Value(t0_36356), Value(t1_36357), X_36355, G14_36354, d_36352, f3_36359}, 0))});
}
Value w4993(const Call& c) { (void)c;  return Value(f4993(c[0], c[1])); }
// function 148156
Value w5144(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36859 = c.fn->held_()[0]; const Value n3_36860 = c.fn->held_()[1]; const Value nx_36885 = c.fn->held_()[2]; const double wait_36868 = num(c.fn->held_()[3]); const Value r_36865 = c.fn->held_()[4]; const Value c2_36858 = c.fn->held_()[5];  Value p2_36898 = c[0]; 
return ({ const Value t76188[] = {p2_36898, get(G14_36859, NM(78), SITE(48410)), n3_36860, Value(((-(num(nx_36885) - wait_36868)) / num(r_36865))), get(c2_36858, NM(990), SITE(48411))}; call(G.wheel4_3716, undefined, t76188, uint32_t(5)); });
}
// rollbar 148377
Value f5205(Value c2_37101) { 
const Value t76551 = c2_37101; needObject(t76551); Value G14_37102 = get(t76551, NM(398), SITE(48595)); Value door4_37103 = ({ const Value t76552 = get(G14_37102, NM(826), SITE(48596)); truthy(t76552) ? t76552 : listed({Value((num(get(G14_37102, NM(99), SITE(48597))) - 0.3)), add(get(G14_37102, NM(99), SITE(48598)), Value(0.5))}); }); double mx_37104 = (num(element(door4_37103, 0.0)) - 0.02); double wx_37105 = (mx_37104 + 0.7); double wy_37106 = 0.86; bool cage_37107 = equal(get(c2_37101, NM(1313), SITE(48599)), TX(2804));
return made(SHAPE(758), {TX(4232), listed({Value(wx_37105), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37101, NM(877), SITE(48600)), TX(4232)})}), listed({listed({Value(0.5), TX(1996), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1996), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3642)})}), Value(function(w5206, "at", 1, {c2_37101, Value(mx_37104), Value(wx_37105), Value(wy_37106), Value(cage_37107)}, 0))});
}
Value w5205(const Call& c) { (void)c;  return Value(f5205(c[0])); }
// go4 149504
Value f5252(double wait_37329, Value id_37323, Value st4_37322, Value q2_37324) { Globals& G = *now_; 
Value len_37330 = ({ const Value t76897 = G.voice2_4670; ({ const Value t76898[] = {id_37323, made(SHAPE(912), {get(st4_37322, NM(392), SITE(48805)), Value(wait_37329), (truthy(({ const Value t76902 = regex(TX(4255), ""); ({ const Value t76903[] = {get(q2_37324, NM(877), SITE(48809))}; invoke(t76902, NM(186), SITE(48810), t76903, uint32_t(1)); }); })) ? get(q2_37324, NM(877), SITE(48806)) : ({ Value t76900; t76900 = ({ const Value t76901 = get(st4_37322, NM(141), SITE(48807)); if (t76901.none()) goto L76899; get(t76901, NM(878), SITE(48808)); }); L76899: t76900; }))})}; invoke(t76897, NM(935), SITE(48811), t76898, uint32_t(2)); }); });
if (truthy(len_37330)) {
{
(void)(G.until_4671 = add(add(call(G.clock3_4673, undefined, nullptr, uint32_t(0)), Value(wait_37329)), len_37330));
(void)({ const double t76905 = ({ Value t76904 = get(q2_37324, NM(81), SITE(48812)); Jmax(num(t76904), num(add(len_37330, Value(0.5)))); }); set(q2_37324, NM(81), Value(t76905), SITE(48813)); t76905; });
}
}
return undefined;
}
// round12 150926
Value f5267(Value c2_37398, Value d_37399) { Globals& G = *now_; 
const Value t77038 = c2_37398; needObject(t77038); Value P14_37400 = get(t77038, NM(601), SITE(48935)); Value G14_37401 = get(t77038, NM(398), SITE(48936)); Value q2_37402 = ({ Value t77039 = G.SELLERS_4716; element(t77039, get(d_37399, NM(127), SITE(48937))); }); Value a2_37403 = ({ const Value t77040[] = {P14_37400}; call(G.spot4_4718, undefined, t77040, uint32_t(1)); }); Value f3_37404 = get(G14_37401, NM(330), SITE(48938)); Value e_37405 = ({ const Value t77041[] = {G14_37401}; call(G.pipe5_4711, undefined, t77041, uint32_t(1)); }); Value y_37406 = ({ const Value t77042[] = {TX(2701), add(a2_37403, Value(0.1))}; construct(G.Way2_4405, t77042, uint32_t(2)); }); Value X_37407 = add(({ Value t77043 = get(f3_37404, NM(0), SITE(48939)); add(t77043, get(f3_37404, NM(97), SITE(48940))); }), Value(0.2));
(void)({ const Value t77050 = ({ const Value t77048 = ({ const Value t77046 = ({ const Value t77044 = y_37406; ({ const Value t77045[] = {Value((-1.0))}; invoke(t77044, NM(613), SITE(48941), t77045, uint32_t(1)); }); }); ({ const Value t77047[] = {TX(743), Value(0.7)}; invoke(t77046, NM(890), SITE(48942), t77047, uint32_t(2)); }); }); ({ const Value t77049[] = {X_37407, Value(1.1)}; invoke(t77048, NM(886), SITE(48943), t77049, uint32_t(2)); }); }); ({ const Value t77051[] = {Value((-1.0))}; invoke(t77050, NM(613), SITE(48944), t77051, uint32_t(1)); }); });
Value kick_37408 = add(get(y_37406, NM(93), SITE(48945)), Value(0.45));
(void)({ const Value t77068 = ({ const Value t77066 = ({ const Value t77064 = ({ const Value t77062 = ({ const Value t77060 = ({ const Value t77058 = ({ const Value t77056 = ({ const Value t77054 = ({ const Value t77052 = y_37406; ({ const Value t77053[] = {TX(746), Value(1.2)}; invoke(t77052, NM(890), SITE(48946), t77053, uint32_t(2)); }); }); ({ const Value t77055[] = {TX(48), Value(0.5)}; invoke(t77054, NM(890), SITE(48947), t77055, uint32_t(2)); }); }); ({ const Value t77057[] = {TX(770), Value(2.2)}; invoke(t77056, NM(890), SITE(48948), t77057, uint32_t(2)); }); }); ({ const Value t77059[] = {get(G14_37401, NM(99), SITE(48949)), Value(1.2)}; invoke(t77058, NM(886), SITE(48950), t77059, uint32_t(2)); }); }); ({ const Value t77061[] = {Value((-1.0))}; invoke(t77060, NM(613), SITE(48951), t77061, uint32_t(1)); }); }); ({ const Value t77063[] = {TX(769), Value(1.7)}; invoke(t77062, NM(890), SITE(48952), t77063, uint32_t(2)); }); }); ({ const Value t77065[] = {add(get(e_37405, NM(0), SITE(48953)), Value(0.35)), Value(1.3)}; invoke(t77064, NM(886), SITE(48954), t77065, uint32_t(2)); }); }); ({ const Value t77067[] = {Value((-1.0))}; invoke(t77066, NM(613), SITE(48955), t77067, uint32_t(1)); }); }); ({ const Value t77069[] = {TX(770), Value(2.3)}; invoke(t77068, NM(890), SITE(48956), t77069, uint32_t(2)); }); });
Value back4_37409 = get(y_37406, NM(93), SITE(48957));
(void)({ const Value t77078 = ({ const Value t77076 = ({ const Value t77074 = ({ const Value t77072 = ({ const Value t77070 = y_37406; ({ const Value t77071[] = {TX(48), Value(0.6)}; invoke(t77070, NM(890), SITE(48958), t77071, uint32_t(2)); }); }); ({ const Value t77073[] = {a2_37403, Value(1.6)}; invoke(t77072, NM(886), SITE(48959), t77073, uint32_t(2)); }); }); ({ const Value t77075[] = {Value(1.0)}; invoke(t77074, NM(613), SITE(48960), t77075, uint32_t(1)); }); }); ({ const Value t77077[] = {TX(922), Value(3.4)}; invoke(t77076, NM(890), SITE(48961), t77077, uint32_t(2)); }); }); invoke(t77078, NM(82), SITE(48962), nullptr, uint32_t(0)); });
Value A3_37410 = add(kick_37408, Value(1.6)); Value B8_37411 = add(A3_37410, Value(3.0)); Value C3_37412 = add(B8_37411, Value(2.7)); Value D9_37413 = add(C3_37412, Value(2.7)); Value len_37414 = add(D9_37413, Value(3.2)); double sill3_37415 = Jmax(0.5, num(add(get(G14_37401, NM(503), SITE(48963)), Value(0.28))));
return made(SHAPE(795), {len_37414, listed({A3_37410, B8_37411, C3_37412, D9_37413}), Value(function(w5268, "view", 1, {A3_37410, B8_37411, f3_37404, G14_37401, C3_37412, Value(sill3_37415), D9_37413, e_37405, P14_37400}, 2)), listed({listed({add(kick_37408, Value(0.5)), get(q2_37402, NM(877), SITE(48964)), get(q2_37402, NM(1), SITE(48965))})}), ({ Arr* t77079 = array(4); t77079->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), len_37414})); t77079->push(listed({kick_37408, TX(4129), Value(0.0), Value(0.6)})); spread(t77079, (truthy(get(q2_37402, NM(2139), SITE(48966))) ? listed({listed({kick_37408, TX(1205), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t77079, (truthy(get(q2_37402, NM(1690), SITE(48967))) ? listed({listed({kick_37408, TX(948), Value(0.0), Value(0.5), add(kick_37408, Value(1.2))})}) : Value(array()))); Value{t77079}; }), Value(function(w5269, "at", 1, {D9_37413, y_37406, back4_37409, a2_37403, q2_37402, kick_37408, c2_37398, G14_37401, d_37399, A3_37410, B8_37411, f3_37404}, 0))});
}
// function 156572
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37875 = c[0]; 
return Value(({ Value t78136 = element(s2_37875, 1.0); less(t78136, add(get(get(get(G.S36_4966, NM(898), SITE(49981)), NM(1405), SITE(49982)), NM(1668), SITE(49983)), Value(1.0)), 2); }));
}
// function 30
Value w5452(const Call& c) { (void)c;     Value p_38040 = c[0]; Value q2_38041 = c[1]; 
return Value((num(p_38040) - num(q2_38041)));
}
// zero 674
Value w5543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79955 = false; set(self, NM(171), Value(t79955), SITE(51849)); t79955; });
(void)({ const double t79966 = ({ const double t79965 = ({ const double t79964 = ({ const double t79963 = ({ const double t79962 = ({ const double t79961 = ({ const double t79960 = ({ const double t79959 = ({ const double t79958 = ({ const double t79957 = ({ const double t79956 = 0.0; set(self, NM(2360), Value(t79956), SITE(51850)); t79956; }); set(self, NM(141), Value(t79957), SITE(51851)); t79957; }); set(self, NM(505), Value(t79958), SITE(51852)); t79958; }); set(self, NM(5), Value(t79959), SITE(51853)); t79959; }); set(self, NM(433), Value(t79960), SITE(51854)); t79960; }); set(self, NM(1096), Value(t79961), SITE(51855)); t79961; }); set(self, NM(160), Value(t79962), SITE(51856)); t79962; }); set(self, NM(194), Value(t79963), SITE(51857)); t79963; }); set(self, NM(193), Value(t79964), SITE(51858)); t79964; }); set(self, NM(508), Value(t79965), SITE(51859)); t79965; }); set(self, NM(571), Value(t79966), SITE(51860)); t79966; });
(void)({ const double t79967 = 1.0; set(self, NM(305), Value(t79967), SITE(51861)); t79967; });
(void)({ const Value t79969 = ({ const Value t79968 = get(self, NM(2361), SITE(51862)); truthy(t79968) ? t79968 : Value(0.0); }); set(self, NM(2361), t79969, SITE(51863)); t79969; });
(void)({ const double t79970 = 9.0; set(self, NM(1143), Value(t79970), SITE(51864)); t79970; });
(void)({ const Value t79971 = null; set(self, NM(2241), t79971, SITE(51865)); t79971; });
(void)({ const double t79972 = 0.0; set(get(self, NM(156), SITE(51866)), NM(7), Value(t79972), SITE(51867)); t79972; });
return undefined;
}
// fix 1223
Value w5585(const Call& c) { (void)c;     Value v_38675 = c[0]; Value d_38676 = c[1]; 
Value s2_38677 = ({ const Value t80718 = v_38675; ({ const Value t80719[] = {d_38676}; invoke(t80718, NM(145), SITE(52498), t80719, uint32_t(1)); }); });
return (truthy(({ const Value t80722 = regex(TX(4650), ""); ({ const Value t80723[] = {s2_38677}; invoke(t80722, NM(186), SITE(52500), t80723, uint32_t(1)); }); })) ? ({ const Value t80720 = s2_38677; ({ const Value t80721[] = {Value(1.0)}; invoke(t80720, NM(187), SITE(52499), t80721, uint32_t(1)); }); }) : s2_38677);
}
// channels 1566
Value w5612(const Call& c) { Globals& G = *now_; (void)c;     Value car3_38764 = c[0]; 
return ({ const Value t81106 = ({ const Value t81105[] = {car3_38764}; call(G.metric_133, undefined, t81105, uint32_t(1)); }); ({ const Value t81107[] = {Value(function(w5613, "", 1, {}, 2))}; invoke(t81106, NM(41), SITE(52910), t81107, uint32_t(1)); }); });
}
// back 3561
Value w5818(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40002 = c[0]; Value S37_40003 = c[1]; Value D9_40004 = c[2]; 
Value W6_40005 = TX(5276); Value st4_40006 = made(SHAPE(995), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t84054 = p_40002; ({ const Value t84055[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t84056 = p_40002; ({ const Value t84057[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5277), TX(5145), TX(5220)}; invoke(t84056, NM(1031), SITE(54807), t84057, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84054, NM(242), SITE(54808), t84055, uint32_t(5)); }); });
(void)({ const Value t84058 = get(p_40002, NM(0), SITE(54809)); ({ const Value t84059[] = {listed({Value(3.0), Value(2.4)})}; invoke(t84058, NM(1093), SITE(54810), t84059, uint32_t(1)); }); });
(void)({ const Value t84060 = TX(5278); set(get(p_40002, NM(0), SITE(54811)), NM(131), t84060, SITE(54812)); t84060; });
(void)({ const double t84061 = 0.8; set(get(p_40002, NM(0), SITE(54813)), NM(135), Value(t84061), SITE(54814)); t84061; });
(void)({ const Value t84062 = get(p_40002, NM(0), SITE(54815)); ({ const Value t84063[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t84062, NM(332), SITE(54816), t84063, uint32_t(4)); }); });
(void)({ const Value t84064 = get(p_40002, NM(0), SITE(54817)); ({ const Value t84065[] = {Value(array())}; invoke(t84064, NM(1093), SITE(54818), t84065, uint32_t(1)); }); });
(void)({ const Value t84066 = p_40002; ({ const Value t84067[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(4787), TX(5279), Value(1.0)}; invoke(t84066, NM(204), SITE(54819), t84067, uint32_t(8)); }); });
for (Walk t84068(({ Arr* t84070 = array(3); t84070->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t84070->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t84070, ({ const Value t84071 = get(self, NM(1121), SITE(54820)); ({ const Value t84072[] = {Value(function(w5819, "", 1, {}, 2))}; invoke(t84071, NM(41), SITE(54821), t84072, uint32_t(1)); }); })); Value{t84070}; })); t84068.next();) { const Value t84069 = listOf(t84068.now()); Value x_40008 = element(t84069, 0.0); Value y_40009 = element(t84069, 1.0); Value r_40010 = element(t84069, 2.0);
{
(void)({ const Value t84073 = p_40002; ({ const Value t84074[] = {x_40008, y_40009, r_40010, Value(1.4), TX(5280)}; invoke(t84073, NM(306), SITE(54822), t84074, uint32_t(5)); }); });
(void)({ const Value t84075 = p_40002; ({ const Value t84076[] = {x_40008, y_40009, Value((num(r_40010) - 1.0)), TX(5033)}; invoke(t84075, NM(207), SITE(54823), t84076, uint32_t(4)); }); });
}
}
(void)({ const Value t84077 = p_40002; ({ const Value t84078[] = {S37_40003, Value((num(get(S37_40003, NM(1067), SITE(54824))) - 500.0)), get(S37_40003, NM(1067), SITE(54825)), Value(50.4), Value(4.0), TX(5281)}; invoke(t84077, NM(869), SITE(54826), t84078, uint32_t(6)); }); });
(void)({ const Value t84079 = p_40002; ({ const Value t84080[] = {S37_40003, get(S37_40003, NM(1067), SITE(54827)), get(S37_40003, NM(252), SITE(54828)), Value(50.4), Value(4.0), TX(5210)}; invoke(t84079, NM(869), SITE(54829), t84080, uint32_t(6)); }); });
(void)({ const Value t84081 = p_40002; ({ const Value t84082[] = {S37_40003, Value(53.0), made(SHAPE(1047), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40005, W6_40005, TX(5272)}), Value(5.0), TX(5053)})}; invoke(t84081, NM(2431), SITE(54830), t84082, uint32_t(3)); }); });
(void)({ const Value t84083 = p_40002; ({ const Value t84084[] = {S37_40003, Value(36.0), Value(8.8), W6_40005, made(SHAPE(1021), {st4_40006, TX(5053)})}; invoke(t84083, NM(2432), SITE(54831), t84084, uint32_t(5)); }); });
(void)({ const Value t84085 = p_40002; ({ const Value t84086[] = {add(add(TX(4794), get(S37_40003, NM(2433), SITE(54832))), TX(5282)), Value(57.0), Value(32.0), Value(6.0), TX(5209), made(SHAPE(1024), {Value(40.0)})}; invoke(t84085, NM(565), SITE(54833), t84086, uint32_t(6)); }); });
(void)({ const Value t84087[] = {p_40002, Value((-57.0)), Value(14.0), Value(53.0), Value(f5694(D9_40004)), made(SHAPE(1046), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_40006, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_39138, undefined, t84087, uint32_t(6)); });
(void)({ const Value t84088 = p_40002; ({ const Value t84089[] = {get(U2_39121, NM(86), SITE(54834)), Value((-57.0)), Value(32.0), Value(6.4), TX(5209)}; invoke(t84088, NM(565), SITE(54835), t84089, uint32_t(5)); }); });
for (Walk t84090(({ const Value t84093 = get(self, NM(1121), SITE(54836)); invoke(t84093, NM(3), SITE(54837), nullptr, uint32_t(0)); })); t84090.next();) { const Value t84091 = listOf(t84090.now()); Value i_40011 = element(t84091, 0.0); const Value t84092 = listOf(element(t84091, 1.0)); Value X_40012 = element(t84092, 0.0); Value y_40013 = element(t84092, 1.0); Value n3_40014 = element(t84092, 2.0); Value a2_40015 = element(t84092, 3.0); Value b_40016 = element(t84092, 4.0); Value r_40017 = element(t84092, 5.0);
{
double f3_40018 = (num(r_40017) / 26.0);
{ double k_40019 = 0.0;
for (; (k_40019 <= 8.0); (k_40019 = (k_40019 + 1.0))) {
{
Value w_40020 = ({ const Value t84095[] = {Value(((-120.0) + (30.0 * k_40019)))}; call(clk2_39110, undefined, t84095, uint32_t(1)); }); double c2_40021 = std::cos(num(w_40020)); double s2_40022 = std::sin(num(w_40020)); bool q2_40023 = (Jmod(k_40019, 4.0) == 0.0);
(void)({ const Value t84096 = p_40002; ({ const Value t84097[] = {(((equal(i_40011, Value(1.0)) || equal(i_40011, Value(3.0))) ? (k_40019 == 8.0) : (k_40019 == 0.0)) ? TX(5213) : W6_40005), Value((q2_40023 ? 1.9 : 1.0)), add(X_40012, Value((c2_40021 * num(r_40017)))), add(y_40013, Value((s2_40022 * num(r_40017)))), add(X_40012, Value(((c2_40021 * (q2_40023 ? 20.0 : 22.6)) * f3_40018))), add(y_40013, Value(((s2_40022 * (q2_40023 ? 20.0 : 22.6)) * f3_40018)))}; invoke(t84096, NM(195), SITE(54838), t84097, uint32_t(6)); }); });
}
} }
if (equal(a2_40015, TX(1750))) {
{
(void)({ const Value t84098 = p_40002; ({ const Value t84099[] = {a2_40015, Value((num(X_40012) - 13.6)), add(y_40013, Value(11.0)), Value(7.0), W6_40005, made(SHAPE(96), {Value(5.0)})}; invoke(t84098, NM(565), SITE(54839), t84099, uint32_t(6)); }); });
(void)({ const Value t84100 = p_40002; ({ const Value t84101[] = {b_40016, add(X_40012, Value(13.6)), add(y_40013, Value(11.0)), Value(7.0), W6_40005, made(SHAPE(96), {Value(5.0)})}; invoke(t84100, NM(565), SITE(54840), t84101, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84102 = p_40002; ({ const Value t84103[] = {a2_40015, Value((num(X_40012) - (13.6 * f3_40018))), add(y_40013, Value((14.0 * f3_40018))), Value(6.0), W6_40005, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40018))})}; invoke(t84102, NM(2430), SITE(54841), t84103, uint32_t(6)); }); });
(void)({ const Value t84104 = p_40002; ({ const Value t84105[] = {b_40016, add(X_40012, Value((13.6 * f3_40018))), add(y_40013, Value((14.0 * f3_40018))), Value(6.0), W6_40005, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40018))})}; invoke(t84104, NM(2430), SITE(54842), t84105, uint32_t(6)); }); });
}
}
(void)({ const Value t84106 = p_40002; ({ const Value t84107[] = {({ const Value t84108 = n3_40014; truthy(t84108) ? t84108 : TX(3546); }), X_40012, add(y_40013, Value((21.5 * f3_40018))), Value(5.0), TX(5209), made(SHAPE(1038), {Value(22.0), Value(4.0)})}; invoke(t84106, NM(565), SITE(54843), t84107, uint32_t(6)); }); });
}
}
return undefined;
}
// kitOf 4642
Value w5874(const Call& c) { Globals& G = *now_; (void)c;     Value place6_40388 = c[0]; 
return ({ const Value t84940 = ({ const Value t84938 = ({ const Value t84936 = global(NM(2), SITE(55311)); ({ const Value t84937[] = {G.KITS_161}; invoke(t84936, NM(415), SITE(55312), t84937, uint32_t(1)); }); }); ({ const Value t84939[] = {Value(function(w5875, "", 1, {place6_40388}, 2))}; invoke(t84938, NM(326), SITE(55313), t84939, uint32_t(1)); }); }); truthy(t84940) ? t84940 : TX(26); });
}
// point 5118
Value w5923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40750 = c[0]; Value py2_40751 = c[1]; Value r_40752 = c[2]; Value a0_40753 = c[3]; Value a1_40754 = c[4]; Value f3_40755 = c[5]; Value c2_40756 = c[6]; Value t85522 = c[7]; if (t85522.undef()) t85522 = Value(0.09); Value w_40757 = t85522; Value t85523 = c[8]; if (t85523.undef()) t85523 = Value(object()); Value o_40758 = t85523; 
(void)({ const Value t85524 = self; ({ const Value t85525[] = {px3_40750, py2_40751, ({ const Value t85526[] = {({ const Value t85527[] = {a0_40753, a1_40754, ({ const Value t85528[] = {f3_40755, Value((-0.02)), Value(1.02)}; call(G.clamp3_167, undefined, t85528, uint32_t(3)); })}; call(G.mix2_169, undefined, t85527, uint32_t(3)); })}; call(G.clk_168, undefined, t85526, uint32_t(1)); }), ({ const Value t85529 = get(o_40758, NM(107), SITE(55716)); truthy(t85529) ? t85529 : TX(4797); }), Value((num(r_40752) * 0.76)), Value(((num(r_40752) * num(w_40757)) * 1.5)), c2_40756, Value((num(r_40752) * 0.16)), made(SHAPE(1033), {Value(less(r_40752, Value(24.0), 0))})}; invoke(t85524, NM(522), SITE(55717), t85525, uint32_t(9)); }); });
(void)({ const Value t85530 = self; ({ const Value t85531[] = {px3_40750, py2_40751, Value((num(r_40752) * 0.13)), ({ const Value t85532 = get(o_40758, NM(1043), SITE(55718)); truthy(t85532) ? t85532 : TX(4928); })}; invoke(t85530, NM(207), SITE(55719), t85531, uint32_t(4)); }); });
return undefined;
}
// fuel 5126
Value w5927(const Call& c) { Globals& G = *now_; (void)c;     Value t_40762 = c[0]; Value D9_40763 = c[1]; 
return ({ const Value t85536[] = {Value(({ Value t85542 = ({ const Value t85537 = get(t_40762, NM(2243), SITE(55723)); truthy(t85537) ? t85537 : Value(0.0); }); (num(t85542) / num(({ const Value t85541 = ({ Value t85539; t85539 = ({ const Value t85540 = get(get(D9_40763, NM(898), SITE(55724)), NM(1938), SITE(55725)); if (t85540.none()) goto L85538; get(t85540, NM(252), SITE(55726)); }); L85538: t85539; }); truthy(t85541) ? t85541 : Value(60.0); }))); }))}; call(G.clamp3_167, undefined, t85536, uint32_t(1)); });
}
// arc 6280
Value w6012(const Call& c) { (void)c;     Value p_41230 = c[0]; Value S37_41231 = c[1]; Value col_41232 = c[2]; 
{ double i_41233 = 0.0;
for (; (i_41233 < 50.0); (i_41233 = (i_41233 + 1.0))) {
{
Value c2_41234 = ({ const Value t87261[] = {Value(({ double t87262 = ((i_41233 + 0.5) / 50.0); (t87262 * num(get(S37_41231, NM(252), SITE(56785)))); }))}; call(col_41232, undefined, t87261, uint32_t(1)); });
if (truthy(c2_41234)) {
(void)({ const Value t87263 = p_41230; ({ const Value t87264[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_41234, add(({ const Value t87265 = p_41230; ({ const Value t87266[] = {S37_41231, Value(({ double t87267 = (i_41233 / 50.0); (t87267 * num(get(S37_41231, NM(252), SITE(56786)))); }))}; invoke(t87265, NM(1353), SITE(56787), t87266, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t87268 = p_41230; ({ const Value t87269[] = {S37_41231, Value(({ double t87270 = ((i_41233 + 1.0) / 50.0); (t87270 * num(get(S37_41231, NM(252), SITE(56788)))); }))}; invoke(t87268, NM(1353), SITE(56789), t87269, uint32_t(2)); }); })) - 0.012))}; invoke(t87263, NM(306), SITE(56790), t87264, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// live 6286
Value w6013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41235 = c[0]; Value S37_41236 = c[1]; Value D9_41237 = c[2]; Value v_41238 = c[3]; 
(void)({ const Value t87271 = self; ({ const Value t87272[] = {p_41235, S37_41236, Value(function(w6014, "", 1, {v_41238}, 2))}; invoke(t87271, NM(146), SITE(56791), t87272, uint32_t(3)); }); });
(void)({ const Value t87273 = p_41235; ({ const Value t87274[] = {get(v_41238, NM(57), SITE(56792)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t87275 = v_41238; ({ const Value t87276[] = {TX(5747), TX(5757)}; invoke(t87275, NM(196), SITE(56793), t87276, uint32_t(2)); }); }), TX(5758), made(SHAPE(1054), {Value(40.0), Value(0.06)})}; invoke(t87273, NM(2438), SITE(56794), t87274, uint32_t(7)); }); });
(void)({ const Value t87277 = p_41235; ({ const Value t87278[] = {get(v_41238, NM(867), SITE(56795)), Value((-64.0)), Value(36.0), Value(21.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t87277, NM(2438), SITE(56796), t87278, uint32_t(7)); }); });
(void)({ const Value t87279 = p_41235; ({ const Value t87280[] = {get(v_41238, NM(2439), SITE(56797)), Value((-39.0)), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87279, NM(60), SITE(56798), t87280, uint32_t(6)); }); });
(void)({ const Value t87281 = p_41235; ({ const Value t87282[] = {get(v_41238, NM(2455), SITE(56799)), Value(64.0), Value(36.0), Value(17.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t87281, NM(2438), SITE(56800), t87282, uint32_t(7)); }); });
(void)({ const Value t87283 = p_41235; ({ const Value t87284[] = {TX(4792), Value(39.0), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87283, NM(60), SITE(56801), t87284, uint32_t(6)); }); });
(void)({ const Value t87285 = p_41235; ({ const Value t87286[] = {(truthy(get(v_41238, NM(171), SITE(56805))) ? Value(Jround(num(({ const Value t87287 = G.U_107; ({ const Value t87288[] = {TX(4561), get(get(v_41238, NM(93), SITE(56802)), NM(2437), SITE(56803))}; invoke(t87287, NM(266), SITE(56804), t87288, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87285, NM(2438), SITE(56806), t87286, uint32_t(7)); }); });
(void)({ const Value t87289 = p_41235; ({ const Value t87290[] = {(truthy(get(v_41238, NM(171), SITE(56810))) ? Value(Jround(num(({ const Value t87291 = G.U_107; ({ const Value t87292[] = {TX(4561), get(get(v_41238, NM(93), SITE(56807)), NM(2179), SITE(56808))}; invoke(t87291, NM(266), SITE(56809), t87292, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87289, NM(2438), SITE(56811), t87290, uint32_t(7)); }); });
for (Walk t87293(listed({Value((-1.0)), Value(1.0)})); t87293.next();) { Value m3_41240 = t87293.now();
(void)({ const Value t87294 = p_41235; ({ const Value t87295[] = {Value((num(m3_41240) * 118.0)), Value((-58.0)), Value(8.0), TX(5759), get(v_41238, NM(200), SITE(56812)), TX(5760)}; invoke(t87294, NM(217), SITE(56813), t87295, uint32_t(6)); }); });
}
return undefined;
}
// draw 10059
Value w6289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42558 = c[0]; Value r_42559 = c[1]; Value s2_42560 = c[2]; 
Value q2_42561 = (less(({ const Value t90385[] = {Value(1.0)}; call(r_42559, undefined, t90385, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_349 : G.GREY_357); Value R3_42562 = (less(({ const Value t90386[] = {Value(2.0)}; call(r_42559, undefined, t90386, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_355 : G.TILE2_356);
(void)({ const Value t90387 = P14_42558; ({ const Value t90388[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_42561}; invoke(t90387, NM(204), SITE(59065), t90388, uint32_t(5)); }); });
(void)({ const Value t90389 = P14_42558; ({ const Value t90390[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t90391 = P14_42558; ({ const Value t90392[] = {R3_42562}; invoke(t90391, NM(209), SITE(59066), t90392, uint32_t(1)); }); })}; invoke(t90389, NM(203), SITE(59067), t90390, uint32_t(2)); }); });
(void)({ const Value t90393 = P14_42558; ({ const Value t90394[] = {listed({listed({Value(50.0), Value((-2.0))}), listed({Value(50.0), Value(20.0)}), listed({Value(56.0), Value(17.6)}), listed({Value(58.0), Value(15.0)}), listed({Value(58.0), Value((-2.0))})}), q2_42561}; invoke(t90393, NM(203), SITE(59068), t90394, uint32_t(2)); }); });
(void)({ const Value t90395 = P14_42558; ({ const Value t90396[] = {listed({listed({Value(49.0), Value(19.7)}), listed({Value(47.0), Value(34.0)}), listed({Value(53.0), Value(27.0)}), listed({Value(58.6), Value(14.8)})}), ({ const Value t90397 = P14_42558; ({ const Value t90398[] = {R3_42562}; invoke(t90397, NM(209), SITE(59069), t90398, uint32_t(1)); }); })}; invoke(t90395, NM(203), SITE(59070), t90396, uint32_t(2)); }); });
(void)({ const Value t90399[] = {P14_42558, ({ const Value t90400 = global(NM(126), SITE(59071)); ({ const Value t90401[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w6290, "", 2, {}, 2))}; invoke(t90400, NM(127), SITE(59072), t90401, uint32_t(2)); }); }), G.DARK_365}; call(G.gothic_364, undefined, t90399, uint32_t(3)); });
(void)({ const Value t90402[] = {P14_42558, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_42560, Value(0.3)}; call(G.win_359, undefined, t90402, uint32_t(9)); });
{ double e_42565 = 0.0;
for (; (e_42565 < 8.0); (e_42565 = (e_42565 + 1.0))) {
{
(void)({ const Value t90404 = P14_42558; ({ const Value t90405[] = {Value((12.0 + (e_42565 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_42561}; invoke(t90404, NM(204), SITE(59073), t90405, uint32_t(5)); }); });
(void)({ const Value t90406[] = {P14_42558, Value((12.0 + (e_42565 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_42561, Value(0.1)}; call(G.tri_358, undefined, t90406, uint32_t(7)); });
}
} }
(void)({ const Value t90407 = P14_42558; ({ const Value t90408[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_42561}; invoke(t90407, NM(204), SITE(59074), t90408, uint32_t(5)); }); });
(void)({ const Value t90409[] = {P14_42558, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK_365}; call(G.gothic_364, undefined, t90409, uint32_t(3)); });
(void)({ const Value t90410[] = {P14_42558, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_361, undefined, t90410, uint32_t(4)); });
for (Walk t90411(listed({Value(0.0), Value(10.0)})); t90411.next();) { Value a2_42566 = t90411.now();
{
(void)({ const Value t90412 = P14_42558; ({ const Value t90413[] = {a2_42566, Value((-2.0)), Value(1.4), Value(44.0), q2_42561}; invoke(t90412, NM(204), SITE(59075), t90413, uint32_t(5)); }); });
(void)({ const Value t90414[] = {P14_42558, a2_42566, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_355, Value(0.1)}; call(G.tri_358, undefined, t90414, uint32_t(7)); });
}
}
(void)({ const Value t90415 = P14_42558; ({ const Value t90416[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t90417 = P14_42558; ({ const Value t90418[] = {(less(({ const Value t90419[] = {Value(3.0)}; call(r_42559, undefined, t90419, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_354 : G.SLATE2_355)}; invoke(t90417, NM(209), SITE(59076), t90418, uint32_t(1)); }); })}; invoke(t90415, NM(203), SITE(59077), t90416, uint32_t(2)); }); });
(void)({ const Value t90420[] = {P14_42558, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_360, undefined, t90420, uint32_t(4)); });
return undefined;
}
// kindAt 10236
Value w6301(const Call& c) { Globals& G = *now_; (void)c;     Value K_42616 = c[0]; Value z_42617 = c[1]; Value g_42618 = c[2]; Value G14_42619 = c[3]; 
Value type_42620 = get(({ const Value t90627 = get(K_42616, NM(90), SITE(59163)); ({ const Value t90628[] = {Value((num(add(g_42618, Value(0.5))) * num(G14_42619)))}; invoke(t90627, NM(64), SITE(59164), t90628, uint32_t(1)); }); }), NM(67), SITE(59165)); Value p_42621 = element(G.PLACES_372, type_42620);
return (truthy(({ const Value t90633 = p_42621; !truthy(t90633) ? t90633 : ({ const Value t90631 = element(p_42621, 0.0); ({ const Value t90632[] = {z_42617}; invoke(t90631, NM(241), SITE(59167), t90632, uint32_t(1)); }); }); })) ? ({ Value t90629 = get(K_42616, NM(90), SITE(59166)); Value t90630 = element(p_42621, 0.0); f174(t90629, type_42620, t90630, element(p_42621, 1.0), z_42617, g_42618, G14_42619); }) : null);
}
// age2 10252
Value f6304(Value k2_42641, Value used_42628) { 
return ({ const Value t90662 = used_42628; ({ const Value t90663[] = {k2_42641}; invoke(t90662, NM(1000), SITE(59189), t90663, uint32_t(1)); }); });
}
// H5 11324
Value f6386(Value Q_43124, Value K_43097, Value i_43098) { 
return ({ const Value t91866 = get(K_43097, NM(62), SITE(60002)); ({ const Value t91867[] = {Q_43124, Value((num(get(i_43098, NM(74), SITE(60003))) - 3.0))}; invoke(t91866, NM(6), SITE(60004), t91867, uint32_t(2)); }); });
}
Value w6386(const Call& c) { (void)c; const Value K_43097 = c.fn->held_()[0]; const Value i_43098 = c.fn->held_()[1]; return Value(f6386(c[0], K_43097, i_43098)); }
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
// rnd 18790
Value w6843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99265 = get(self, NM(798), SITE(64975)); invoke(t99265, NM(1274), SITE(64976), nullptr, uint32_t(0)); });
}
// reach_ 22812
Value w7186(const Call& c) { (void)c;     Value q2_47288 = c[0]; Value run9_47289 = c[1]; Value duty_47290 = c[2]; 
return Value(({ double t103339 = ({ Value t103338 = get(q2_47288, NM(370), SITE(69169)); (num(t103338) * (truthy(run9_47289) ? 1.4 : 1.25)); }); (t103339 * num(add(duty_47290, Value(0.36)))); }));
}
// fits 25825
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47619 = c[0]; Value side7_47620 = c[1]; 
Value w_47621 = get(self, NM(32), SITE(69497)); Value R3_47622 = ({ Value t103873 = get(G.BAY_786, NM(314), SITE(69498)); add(t103873, get(G.BAY_786, NM(304), SITE(69499))); }); Value c2_47623 = ({ const Value t103874 = w_47621; ({ const Value t103875[] = {X_47619}; invoke(t103874, NM(64), SITE(69500), t103875, uint32_t(1)); }); });
if (truthy(({ const Value t103881 = ({ const Value t103878 = ({ const Value t103877 = ({ const Value t103876 = get(w_47621, NM(63), SITE(69501)); truthy(t103876) ? t103876 : get(self, NM(291), SITE(69502)); }); truthy(t103877) ? t103877 : Value(((num(X_47619) - num(get(c2_47623, NM(324), SITE(69503)))) < 400.0)); }); truthy(t103878) ? t103878 : Value(((num(get(c2_47623, NM(82), SITE(69504))) - num(X_47619)) < 400.0)); }); truthy(t103881) ? t103881 : ({ const Value t103879 = self; ({ const Value t103880[] = {X_47619, side7_47620, add(R3_47622, Value(25.0))}; invoke(t103879, NM(356), SITE(69505), t103880, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_47624 = ({ const Value t103882 = w_47621; ({ const Value t103883[] = {X_47619}; invoke(t103882, NM(87), SITE(69506), t103883, uint32_t(1)); }); });
if (truthy(({ const Value t103888 = ({ const Value t103885 = ({ const bool t103884 = (less(get(q2_47624, NM(480), SITE(69507)), Value(0.02), 1) || less(get(q2_47624, NM(86), SITE(69508)), Value(2.1), 1)); t103884 ? Value(t103884) : get(get(c2_47623, NM(65), SITE(69509)), NM(66), SITE(69510)); }); truthy(t103885) ? t103885 : get(get(c2_47623, NM(65), SITE(69511)), NM(98), SITE(69512)); }); truthy(t103888) ? t103888 : Value((std::fabs(num(element(({ const Value t103886 = c2_47623; ({ const Value t103887[] = {Value((num(X_47619) - num(get(c2_47623, NM(324), SITE(69513)))))}; invoke(t103886, NM(411), SITE(69514), t103887, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t103889(({ const Value t103890 = w_47621; ({ const Value t103891[] = {Value((num(X_47619) - 300.0)), add(X_47619, Value(300.0))}; invoke(t103890, NM(83), SITE(69515), t103891, uint32_t(2)); }); })); t103889.next();) { Value i_47625 = t103889.now();
if ((((((((equal(get(i_47625, NM(9), SITE(69516)), TX(159)) && less(get(i_47625, NM(74), SITE(69517)), Value(130.0), 0)) || equal(get(i_47625, NM(9), SITE(69518)), TX(163))) && less(side7_47620, Value(0.0), 0)) && ({ double t103892 = std::fabs((num(get(i_47625, NM(81), SITE(69519))) - num(X_47619))); less(Value(t103892), add(R3_47622, Value(30.0)), 0); })) || ((((equal(get(i_47625, NM(9), SITE(69520)), TX(181)) || equal(get(i_47625, NM(9), SITE(69521)), TX(163))) || equal(get(i_47625, NM(9), SITE(69522)), TX(160))) || equal(get(i_47625, NM(9), SITE(69523)), TX(162))) && ({ double t103893 = std::fabs((num(get(i_47625, NM(81), SITE(69524))) - num(X_47619))); less(Value(t103893), add(R3_47622, Value(8.0)), 0); }))) || (equal(get(i_47625, NM(9), SITE(69525)), TX(41)) && ({ double t103894 = std::fabs(((num(get(i_47625, NM(81), SITE(69526))) - 45.0) - num(X_47619))); less(Value(t103894), add(R3_47622, Value(8.0)), 0); }))) || (equal(get(i_47625, NM(9), SITE(69527)), TX(42)) && ({ double t103895 = std::fabs(((num(get(i_47625, NM(81), SITE(69528))) - 130.0) - num(X_47619))); less(Value(t103895), add(R3_47622, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t103896(({ const Value t103897 = w_47621; ({ const Value t103898[] = {X_47619, add(X_47619, Value(2300.0))}; invoke(t103897, NM(83), SITE(69529), t103898, uint32_t(2)); }); })); t103896.next();) { Value i_47626 = t103896.now();
if (truthy(({ const Value t103899 = (equal(get(i_47626, NM(9), SITE(69531)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_47626, NM(9), SITE(69530)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t103900[] = {Value(function(w7258, "", 1, {i_47626, X_47619, R3_47622}, 2))}; invoke(t103899, NM(8), SITE(69532), t103900, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t103901 = w_47621; ({ const Value t103902[] = {Value((num(X_47619) - 60.0)), add(X_47619, Value(460.0))}; invoke(t103901, NM(378), SITE(69533), t103902, uint32_t(2)); }); }), SITE(69534)))) {
return Value(false);
}
for (Walk t103903(listed({Value((-num(R3_47622))), Value(((-num(R3_47622)) / 2.0)), Value(0.0), Value((num(R3_47622) / 2.0)), R3_47622})); t103903.next();) { Value e_47628 = t103903.now();
{
Value s2_47629 = add(X_47619, e_47628); Value H5_47630 = ({ const Value t103904 = w_47621; ({ const Value t103905[] = {s2_47629}; invoke(t103904, NM(338), SITE(69535), t103905, uint32_t(1)); }); }); Value p_47631 = ({ const Value t103906 = w_47621; ({ const Value t103907[] = {s2_47629}; invoke(t103906, NM(87), SITE(69536), t103907, uint32_t(1)); }); });
if (truthy(({ const bool t103916 = (({ Value t103908 = get(p_47631, NM(1), SITE(69537)); !equal(t103908, get(q2_47624, NM(1), SITE(69538))); }) || (std::fabs(({ Value t103913 = ({ const Value t103909 = w_47621; ({ const Value t103910[] = {add(s2_47629, Value(5.0))}; invoke(t103909, NM(338), SITE(69539), t103910, uint32_t(1)); }); }); (num(t103913) - num(({ const Value t103911 = w_47621; ({ const Value t103912[] = {Value((num(s2_47629) - 5.0))}; invoke(t103911, NM(338), SITE(69540), t103912, uint32_t(1)); }); }))); })) > 0.7)); t103916 ? Value(t103916) : ({ const Value t103914 = self; ({ const Value t103915[] = {s2_47629, side7_47620}; invoke(t103914, NM(463), SITE(69541), t103915, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103917(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t103917.next();) { const Value t103918 = listOf(t103917.now()); Value z_47632 = element(t103918, 0.0); Value up6_47633 = element(t103918, 1.0);
if (less(Value(std::fabs((num(H5_47630) - num(({ const Value t103919 = self; ({ const Value t103920[] = {s2_47629, z_47632, side7_47620}; invoke(t103919, NM(336), SITE(69542), t103920, uint32_t(3)); }); }))))), up6_47633, 1)) {
return Value(false);
}
}
for (Walk t103921(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t103921.next();) { Value d_47634 = t103921.now();
if (truthy(({ const Value t103922 = self; ({ const Value t103923[] = {Value(std::floor(({ Value t103924 = add(s2_47629, d_47634); (num(t103924) / G.STEP3_789); }))), side7_47620}; invoke(t103922, NM(171), SITE(69543), t103923, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t103930 = less(side7_47620, Value(0.0), 0); !t103930 ? Value(t103930) : ({ Value t103926; t103926 = lengthOf(({ const Value t103927 = get(self, NM(62), SITE(69544)); const Value t103928 = get(t103927, NM(1321), SITE(69545)); if (t103928.none()) goto L103925; ({ const Value t103929[] = {Value(((num(X_47619) - num(R3_47622)) - 5.0)), add(add(X_47619, R3_47622), Value(5.0))}; call(t103928, t103927, t103929, uint32_t(2)); }); }), SITE(69546)); L103925: t103926; }); }))) {
return Value(false);
}
return Value(true);
}
// function 26930
Value w7350(const Call& c) { (void)c;   const Value w_47897 = c.fn->held_()[0]; const Value th_47896 = c.fn->held_()[1];  Value K_47898 = c[0]; Value i_47899 = c[1]; Value B8_47900 = c[2]; Value T4_47901 = c[3]; Value box10_47902 = c[4]; 
const Value t104713 = K_47898; needObject(t104713); Value css11_47903 = get(t104713, NM(188), SITE(70174)); Value L2_47904 = get(t104713, NM(190), SITE(70175)); Value c2_47905 = get(t104713, NM(99), SITE(70176)); Value F6_47906 = ({ const Value t104714[] = {Value(22.0)}; call(box10_47902, undefined, t104714, uint32_t(1)); }); double y_47907 = 4.75;
(void)({ const Value t104715 = c2_47905; invoke(t104715, NM(132), SITE(70177), nullptr, uint32_t(0)); });
(void)({ const Value t104716 = c2_47905; ({ const Value t104717[] = {({ const Value t104718 = B8_47900; ({ const Value t104719[] = {Value((-num(w_47897)))}; invoke(t104718, NM(76), SITE(70178), t104719, uint32_t(1)); }); }), ({ const Value t104720 = B8_47900; ({ const Value t104721[] = {Value(y_47907)}; invoke(t104720, NM(198), SITE(70179), t104721, uint32_t(1)); }); })}; invoke(t104716, NM(139), SITE(70180), t104717, uint32_t(2)); }); });
(void)({ const Value t104722 = c2_47905; ({ const Value t104723[] = {({ const Value t104724 = B8_47900; ({ const Value t104725[] = {w_47897}; invoke(t104724, NM(76), SITE(70181), t104725, uint32_t(1)); }); }), ({ const Value t104726 = B8_47900; ({ const Value t104727[] = {Value(y_47907)}; invoke(t104726, NM(198), SITE(70182), t104727, uint32_t(1)); }); })}; invoke(t104722, NM(138), SITE(70183), t104723, uint32_t(2)); }); });
(void)({ const Value t104728 = c2_47905; ({ const Value t104729[] = {({ const Value t104730 = F6_47906; ({ const Value t104731[] = {w_47897}; invoke(t104730, NM(76), SITE(70184), t104731, uint32_t(1)); }); }), ({ const Value t104732 = F6_47906; ({ const Value t104733[] = {Value(y_47907)}; invoke(t104732, NM(198), SITE(70185), t104733, uint32_t(1)); }); })}; invoke(t104728, NM(138), SITE(70186), t104729, uint32_t(2)); }); });
(void)({ const Value t104734 = c2_47905; ({ const Value t104735[] = {({ const Value t104736 = F6_47906; ({ const Value t104737[] = {Value((-num(w_47897)))}; invoke(t104736, NM(76), SITE(70187), t104737, uint32_t(1)); }); }), ({ const Value t104738 = F6_47906; ({ const Value t104739[] = {Value(y_47907)}; invoke(t104738, NM(198), SITE(70188), t104739, uint32_t(1)); }); })}; invoke(t104734, NM(138), SITE(70189), t104735, uint32_t(2)); }); });
(void)({ const Value t104740 = c2_47905; invoke(t104740, NM(137), SITE(70190), nullptr, uint32_t(0)); });
(void)({ const Value t104746 = ({ const Value t104741[] = {({ const Value t104742 = K_47898; ({ const Value t104743[] = {({ const Value t104744 = T4_47901; ({ const Value t104745[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t104744, NM(601), SITE(70191), t104745, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L2_47904, NM(179), SITE(70192)))))}; invoke(t104742, NM(189), SITE(70193), t104743, uint32_t(3)); }); })}; call(css11_47903, undefined, t104741, uint32_t(1)); }); set(c2_47905, NM(49), t104746, SITE(70194)); t104746; });
(void)({ const Value t104747 = c2_47905; invoke(t104747, NM(134), SITE(70195), nullptr, uint32_t(0)); });
(void)({ const Value t104748 = B8_47900; ({ const Value t104749[] = {Value((-num(w_47897))), Value(y_47907), Value((2.0 * num(w_47897))), th_47896, ({ const Value t104750 = T4_47901; ({ const Value t104751[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t104750, NM(601), SITE(70196), t104751, uint32_t(1)); }); })}; invoke(t104748, NM(227), SITE(70197), t104749, uint32_t(5)); }); });
(void)({ const Value t104752 = B8_47900; ({ const Value t104753[] = {Value((-num(w_47897))), Value((y_47907 + (num(th_47896) * 0.32))), Value((2.0 * num(w_47897))), Value((num(th_47896) * 0.36)), ({ const Value t104754[] = {({ const Value t104755 = T4_47901; ({ const Value t104756[] = {get(T4_47901, NM(833), SITE(70198))}; invoke(t104755, NM(601), SITE(70199), t104756, uint32_t(1)); }); })}; call(css11_47903, undefined, t104754, uint32_t(1)); }), Value(false)}; invoke(t104752, NM(227), SITE(70200), t104753, uint32_t(6)); }); });
if (less(get(L2_47904, NM(179), SITE(70201)), Value(0.01), 1)) {
{
(void)({ const Value t104760 = ({ const Value t104757[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t104758 = L2_47904; ({ const Value t104759[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t104758, NM(171), SITE(70202), t104759, uint32_t(4)); }); }))))}; call(css11_47903, undefined, t104757, uint32_t(2)); }); set(c2_47905, NM(49), t104760, SITE(70203)); t104760; });
(void)({ const Value t104761 = c2_47905; ({ const Value t104762[] = {({ const Value t104763 = B8_47900; ({ const Value t104764[] = {Value((-num(w_47897)))}; invoke(t104763, NM(76), SITE(70204), t104764, uint32_t(1)); }); }), Value((num(({ const Value t104765 = B8_47900; ({ const Value t104766[] = {Value(y_47907)}; invoke(t104765, NM(198), SITE(70205), t104766, uint32_t(1)); }); })) - 1.0)), Value(({ double t104767 = (2.0 * num(w_47897)); (t104767 * num(get(B8_47900, NM(191), SITE(70206)))); })), Value(1.4)}; invoke(t104761, NM(235), SITE(70207), t104762, uint32_t(4)); }); });
}
}
return undefined;
}
// on13 27336
Value f7397(Value g_48042) { 
(void)({ const bool t105615 = true; set(g_48042, NM(896), Value(t105615), SITE(71016)); t105615; });
(void)({ const bool t105618 = ({ const bool t105617 = ({ const bool t105616 = false; set(g_48042, NM(514), Value(t105616), SITE(71017)); t105616; }); set(g_48042, NM(1313), Value(t105617), SITE(71018)); t105617; }); set(g_48042, NM(474), Value(t105618), SITE(71019)); t105618; });
return undefined;
}
// snack 31641
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48349 = c[0]; 
Value L2_48350 = get(get(S37_48349, NM(907), SITE(71697)), NM(62), SITE(71698)); Value l_48351 = ({ Arr* t106492 = array(1); spread(t106492, G.FOOD_943); Value{t106492}; });
if (less(get(get(S37_48349, NM(907), SITE(71699)), NM(70), SITE(71700)), Value(10.0), 0)) {
(void)({ const Value t106493 = l_48351; ({ const Value t106494[] = {Value(4.0), Value(1.0)}; invoke(t106493, NM(284), SITE(71701), t106494, uint32_t(2)); }); });
}
if ((equal(L2_48350, TX(12)) || equal(L2_48350, TX(19)))) {
(void)({ const Value t106495 = l_48351; ({ const Value t106496[] = {listed({TX(664), TX(656)}), listed({TX(683), TX(655)})}; invoke(t106495, NM(5), SITE(71702), t106496, uint32_t(2)); }); });
}
if (equal(L2_48350, TX(58))) {
(void)({ const Value t106497 = l_48351; ({ const Value t106498[] = {listed({TX(813), TX(656)}), listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106497, NM(5), SITE(71703), t106498, uint32_t(3)); }); });
}
if (equal(L2_48350, TX(634))) {
(void)({ const Value t106499 = l_48351; ({ const Value t106500[] = {listed({TX(813), TX(656)}), listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106499, NM(5), SITE(71704), t106500, uint32_t(3)); }); });
}
if (equal(L2_48350, TX(57))) {
(void)({ const Value t106501 = l_48351; ({ const Value t106502[] = {listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106501, NM(5), SITE(71705), t106502, uint32_t(2)); }); });
}
if (equal(L2_48350, TX(10))) {
(void)({ const Value t106503 = l_48351; ({ const Value t106504[] = {listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106503, NM(5), SITE(71706), t106504, uint32_t(2)); }); });
}
return ({ const Value t106505 = S37_48349; ({ const Value t106506[] = {l_48351}; invoke(t106505, NM(887), SITE(71707), t106506, uint32_t(1)); }); });
}
// function 32770
static Sleeper g7557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48585 = c[0]; 
Value c2_48586 = ({ const Value t108262 = S37_48585; ({ const Value t108263[] = {TX(1253), null, made(SHAPE(194), {add(get(S37_48585, NM(0), SITE(72956)), Value(0.7)), Value((num(get(S37_48585, NM(74), SITE(72957))) - 0.05)), Value((-1.0))})}; invoke(t108262, NM(889), SITE(72958), t108263, uint32_t(3)); }); }); Value a2_48587 = ({ const Value t108264 = S37_48585; ({ const Value t108265[] = {TX(665), ({ const Value t108266 = S37_48585; ({ const Value t108267[] = {TX(35), TX(32)}; invoke(t108266, NM(887), SITE(72959), t108267, uint32_t(2)); }); })}; invoke(t108264, NM(888), SITE(72960), t108265, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108268 = a2_48587; ({ const Value t108269[] = {Value((num(get(S37_48585, NM(0), SITE(72961))) - 0.5)), get(S37_48585, NM(74), SITE(72962))}; invoke(t108268, NM(886), SITE(72963), t108269, uint32_t(2)); }); })});
(void)({ const double t108270 = 1.0; set(a2_48587, NM(85), Value(t108270), SITE(72964)); t108270; });
(void)(co_await Each{({ const Value t108271 = a2_48587; ({ const Value t108272[] = {TX(770), ({ const Value t108273 = S37_48585; ({ const Value t108274[] = {Value(5.0), Value(10.0)}; invoke(t108273, NM(86), SITE(72965), t108274, uint32_t(2)); }); })}; invoke(t108271, NM(890), SITE(72966), t108272, uint32_t(2)); }); })});
(void)({ const Value t108275 = S37_48585; ({ const Value t108276[] = {TX(6235), Value((-22.0)), c2_48586}; invoke(t108275, NM(870), SITE(72967), t108276, uint32_t(3)); }); });
(void)({ const double t108277 = 0.5; set(c2_48586, NM(727), Value(t108277), SITE(72968)); t108277; });
(void)(co_await Each{({ const Value t108278 = a2_48587; ({ const Value t108279[] = {TX(770), Value(4.0)}; invoke(t108278, NM(890), SITE(72969), t108279, uint32_t(2)); }); })});
if (truthy(({ const Value t108280 = S37_48585; ({ const Value t108281[] = {Value(0.25)}; invoke(t108280, NM(571), SITE(72970), t108281, uint32_t(1)); }); }))) {
{
(void)({ const Value t108282 = S37_48585; ({ const Value t108283[] = {TX(1113), Value((-18.0)), c2_48586}; invoke(t108282, NM(870), SITE(72971), t108283, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108284 = a2_48587; ({ const Value t108285[] = {TX(907), Value(1.4)}; invoke(t108284, NM(890), SITE(72972), t108285, uint32_t(2)); }); })});
}
}
(void)({ const Value t108286 = TX(891); set(c2_48586, NM(914), t108286, SITE(72973)); t108286; });
(void)({ const Value t108287 = S37_48585; ({ const Value t108288[] = {({ const Value t108289 = Value(function(w7558, "", 0, {c2_48586, S37_48585}, 0)); call(t108289, undefined, nullptr, uint32_t(0)); })}; invoke(t108287, NM(283), SITE(72974), t108288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108290 = a2_48587; invoke(t108290, NM(892), SITE(72975), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 32911
Value w7573(const Call& c) { (void)c;     Value S37_48623 = c[0]; Value who4_48624 = c[1]; Value n3_48625 = c[2]; Value t108547 = c[3]; if (t108547.undef()) t108547 = TX(35); Value from3_48626 = t108547; Value t108548 = c[4]; if (t108548.undef()) t108548 = Value(1.0); Value gap3_48627 = t108548; 
return ({ const Value t108549 = global(NM(126), SITE(73152)); ({ const Value t108550[] = {made(SHAPE(9), {n3_48625}), Value(function(w7574, "", 2, {S37_48623, who4_48624, from3_48626, gap3_48627}, 2))}; invoke(t108549, NM(127), SITE(73153), t108550, uint32_t(2)); }); });
}
// function 33695
Value w7589(const Call& c) { (void)c;   const Value R3_48700 = c.fn->held_()[0];   
return Value(less(get(R3_48700, NM(425), SITE(73321)), Value(0.9), 1));
}
// inCar 34033
Value w7629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48836 = c[0]; 
Value L2_48837 = self; bool near11_48839 = (equal(get(g_48836, NM(493), SITE(73690)), TX(1089)) || equal(get(g_48836, NM(493), SITE(73691)), TX(913)));
return ({ Obj* t109179 = object(12); t109179->put(NM(192), g_48836); accessor(t109179, NM(0), Value(function(w7631, "x", 0, {g_48836, L2_48837}, 0)), false); accessor(t109179, NM(74), Value(function(w7632, "z", 0, {g_48836}, 0)), false); accessor(t109179, NM(77), Value(function(w7633, "side", 0, {g_48836, Value(near11_48839)}, 0)), false); t109179->put(NM(11), get(g_48836, NM(11), SITE(73692))); accessor(t109179, NM(508), Value(function(w7634, "back", 0, {g_48836}, 0)), false); accessor(t109179, NM(330), Value(function(w7635, "front", 0, {g_48836}, 0)), false); t109179->put(NM(892), Value(function(w7636, "out", 1, {L2_48837, Value(near11_48839)}, 0))); t109179->put(NM(899), Value(function(w7637, "into", 1, {L2_48837, g_48836}, 0))); t109179->put(NM(900), Value(function(w7638, "start", 0, {L2_48837}, 0))); t109179->put(NM(901), Value(function(w7639, "leave", 0, {g_48836, L2_48837}, 0))); t109179->put(NM(922), Value(function(w7640, "dash", 0, {g_48836, L2_48837}, 0))); Value{t109179}; });
}
// dash 34063
Value w7640(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
(void)({ const bool t109223 = false; set(g_48836, NM(474), Value(t109223), SITE(73725)); t109223; });
(void)({ const Value t109224 = get(g_48836, NM(93), SITE(73726)); set(g_48836, NM(82), t109224, SITE(73727)); t109224; });
(void)({ const bool t109225 = true; set(g_48836, NM(916), Value(t109225), SITE(73728)); t109225; });
(void)({ const Value t109226 = L2_48837; ({ const Value t109227[] = {TX(6266), Value((-10.0)), self}; invoke(t109226, NM(870), SITE(73729), t109227, uint32_t(3)); }); });
return undefined;
}
// start 34331
Value w7676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_48958 = get(self, NM(1274), SITE(74147));
(void)({ const Value t109639 = self; Value t109638 = get(t109639, NM(469), SITE(74148)); if (!truthy(t109638)) { t109638 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0))))))}); set(t109639, NM(469), t109638, SITE(74149)); } t109638; });
(void)({ const double t109640 = (5.0 + (12.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0))))); set(self, NM(267), Value(t109640), SITE(74150)); t109640; });
(void)({ const Value t109641 = null; set(self, NM(1909), t109641, SITE(74151)); t109641; });
Value P14_48959 = get(self, NM(897), SITE(74152));
(void)({ const Value t109644 = (equal(get(P14_48959, NM(9), SITE(74154)), TX(18)) ? ({ const Value t109642 = G.TABLES_895; ({ const Value t109643[] = {Value(function(w7677, "", 1, {}, 2))}; invoke(t109642, NM(41), SITE(74153), t109643, uint32_t(1)); }); }) : Value(array())); set(self, NM(1508), t109644, SITE(74155)); t109644; });
if (truthy(get(P14_48959, NM(392), SITE(74156)))) {
{
(void)({ const Value t109647 = ({ const Value t109645[] = {self, get(P14_48959, NM(392), SITE(74157)), ({ const Value t109646 = get(P14_48959, NM(72), SITE(74158)); truthy(t109646) ? t109646 : Value(1.0); })}; construct(G.Room_867, t109645, uint32_t(3)); }); set(self, NM(392), t109647, SITE(74159)); t109647; });
Value S37_48962 = ({ const Value t109649 = ({ const Value t109648[] = {self, made(SHAPE(1333), {TX(1117), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(P14_48959, NM(826), SITE(74160)), Value(24.0)})}; construct(G.Scene_989, t109648, uint32_t(3)); }); set(self, NM(2648), t109649, SITE(74161)); t109649; });
(void)({ const Value t109650 = S37_48962; ({ const Value t109651[] = {({ const Value t109652 = get(self, NM(392), SITE(74162)); ({ const Value t109653[] = {S37_48962}; invoke(t109652, NM(1193), SITE(74163), t109653, uint32_t(1)); }); })}; invoke(t109650, NM(283), SITE(74164), t109651, uint32_t(1)); }); });
}
}
Value E2_48960 = get(self, NM(455), SITE(74165));
if (({ Value t109654 = call(R3_48958, undefined, nullptr, uint32_t(0)); less(t109654, Value((0.5 + (0.45 * num(E2_48960)))), 0); })) {
(void)({ const Value t109655 = self; invoke(t109655, NM(1278), SITE(74166), nullptr, uint32_t(0)); });
}
if (({ Value t109656 = call(R3_48958, undefined, nullptr, uint32_t(0)); less(t109656, Value(((0.4 * num(E2_48960)) - 0.1)), 0); })) {
(void)({ const Value t109657 = self; invoke(t109657, NM(1278), SITE(74167), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 34407
Value w7692(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0]; const Value base9_48995 = c.fn->held_()[1];  Value p_49006 = c[0]; 
return made(SHAPE(1337), {p_49006, ({ const Value t109809 = element(H5_48992, get(p_49006, NM(1), SITE(74305))); truthy(t109809) ? t109809 : listed({base9_48995, Value(0.0)}); })});
}
// X 34651
Value f7745(Value v_49194, Value x_49186, Value m3_49188, Value d_49191) { 
return add(x_49186, Value(((num(v_49194) * num(m3_49188)) * num(d_49191))));
}
Value w7745(const Call& c) { (void)c; const Value x_49186 = c.fn->held_()[0]; const Value m3_49188 = c.fn->held_()[1]; const Value d_49191 = c.fn->held_()[2]; return Value(f7745(c[0], x_49186, m3_49188, d_49191)); }
// hat 34850
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value K_49449 = c[0]; Value a2_49450 = c[1]; Value x_49451 = c[2]; Value y_49452 = c[3]; Value m3_49453 = c[4]; Value t_49454 = c[5]; Value line8_49455 = c[6]; 
Value P14_49456 = ({ const Value t110512[] = {K_49449, a2_49450, x_49451, y_49452, m3_49453, line8_49455}; call(G.pen2_997, undefined, t110512, uint32_t(6)); });
(void)({ const Value t110513 = P14_49456; ({ const Value t110514[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t110515[] = {({ const Value t110516 = get(a2_49450, NM(121), SITE(74796)); truthy(t110516) ? t110516 : TX(345); })}; call(t_49454, undefined, t110515, uint32_t(1)); })}; invoke(t110513, NM(242), SITE(74797), t110514, uint32_t(2)); }); });
return undefined;
}
// function 36428
Value w7865(const Call& c) { (void)c;     Value q2_50019 = c[0]; 
return get(q2_50019, NM(76), SITE(75821));
}
// other 38044
Value w7923(const Call& c) { Globals& G = *now_; (void)c;     Value i_50274 = c[0]; Value t112340 = c[1]; if (t112340.undef()) t112340 = Value(0.0); Value id_50275 = t112340; Value t112341 = c[2]; if (t112341.undef()) t112341 = ({ const Value t112342[] = {i_50274}; call(G.worn_1078, undefined, t112342, uint32_t(1)); }); Value not_50276 = t112341; 
Value l_50277 = element(G.PAINTS_1068, i_50274);
double n3_50278 = ({ double t112344 = std::fabs((({ double t112343 = (num(id_50275) * 7.0); (t112343 + (num(i_50274) * 3.0)); }) + 1.0)); Jmod(t112344, num(lengthOf(l_50277, SITE(76088)))); });
if (equal(element(l_50277, n3_50278), not_50276)) {
(void)(n3_50278 = ({ double t112345 = (n3_50278 + 1.0); Jmod(t112345, num(lengthOf(l_50277, SITE(76089)))); }));
}
return element(l_50277, n3_50278);
}
// nums 38227
Value w7933(const Call& c) { (void)c;     Value t_50309 = c[0]; 
return ({ const Value t112437 = ({ const Value t112436 = ({ const Value t112434 = t_50309; ({ const Value t112435[] = {regex(TX(1382), "g")}; invoke(t112434, NM(1014), SITE(76131), t112435, uint32_t(1)); }); }); truthy(t112436) ? t112436 : Value(array()); }); ({ const Value t112438[] = {Value(function(w7934, "", 1, {}, 2))}; invoke(t112437, NM(41), SITE(76132), t112438, uint32_t(1)); }); });
}
// function 41239
Value w7960(const Call& c) { (void)c;   const Value d_50410 = c.fn->held_()[0];  Value m3_50419 = c[0]; 
return Value(({ double t112640 = ({ Value t112637 = element(m3_50419, 1.0); (num(t112637) * std::cos(num(get(d_50410, NM(735), SITE(76249))))); }); (t112640 - ({ double t112639 = ({ Value t112638 = element(m3_50419, 2.0); (num(t112638) - num(element(element(get(d_50410, NM(552), SITE(76250)), 0.0), 1.0))); }); (t112639 * std::sin(num(get(d_50410, NM(735), SITE(76251))))); })); }));
}
// as 44728
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51578 = c[0]; Value ph_51579 = c[1]; Value r_51580 = c[2]; 
Value a2_51581 = ({ const Value t114559[] = {Value((-0.5)), Value(0.5)}; call(r_51580, undefined, t114559, uint32_t(2)); }); double ca_51582 = std::cos(num(a2_51581)); double sa_51583 = std::sin(num(a2_51581)); Value s0_51584 = ({ const Value t114560[] = {s2_51578, Value(7.0)}; call(G.hash_29, undefined, t114560, uint32_t(2)); }); Value s1_51585 = ({ const Value t114561[] = {s2_51578, Value(8.0)}; call(G.hash_29, undefined, t114561, uint32_t(2)); });
return Value(function(w8158, "", 3, {Value(ca_51582), Value(sa_51583), s0_51584, s1_51585, ph_51579}, 2));
}
// wipe 44908
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51720 = c[0]; 
(void)(G.held3_1216 = Value(({ Value t114719 = G.held3_1216; (num(t114719) - num(({ const Value t114718[] = {q2_51720}; call(G.size_1218, undefined, t114718, uint32_t(1)); }))); })));
(void)({ Value t114722 = get(q2_51720, NM(642), SITE(77008)); ({ const double t114721 = ({ const double t114720 = 0.0; set(get(q2_51720, NM(642), SITE(77006)), NM(338), Value(t114720), SITE(77007)); t114720; }); set(t114722, NM(51), Value(t114721), SITE(77009)); t114721; }); });
return undefined;
}
// function 45398
Value w8191(const Call& c) { (void)c;   const Value k_51772 = c.fn->held_()[0];  Value q2_51773 = c[0]; 
return Value((truthy(element(q2_51773, k_51772)) ? 1.0 : 0.0));
}
// step 48844
Value w8422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore_53502 = c[0]; Value s2_53503 = c[1]; Value time_53504 = c[2]; 
double dt_53505 = (num(time_53504) - num(get(self, NM(93), SITE(80752))));
if ((((dt_53505 < 0.0) || (dt_53505 > 2.0)) || (std::fabs((num(s2_53503) - num(get(self, NM(81), SITE(80753))))) > 200.0))) {
(void)({ const Value t119159 = bore_53502; set(self, NM(100), t119159, SITE(80754)); t119159; });
}
(void)({ const Value t119160 = time_53504; set(self, NM(93), t119160, SITE(80755)); t119160; });
(void)({ const Value t119161 = s2_53503; set(self, NM(81), t119161, SITE(80756)); t119161; });
(void)({ const Value t119162 = self; const Value t119164 = get(t119162, NM(100), SITE(80757)); const Value t119165 = add(t119164, Value(({ double t119166 = (num(bore_53502) - num(get(self, NM(100), SITE(80758)))); (t119166 * (1.0 - std::exp(((-dt_53505) / (less(bore_53502, get(self, NM(100), SITE(80759)), 0) ? 0.75 : 0.55))))); }))); set(t119162, NM(100), t119165, SITE(80760)); t119165; });
return Value((num(get(self, NM(100), SITE(80761))) - num(bore_53502)));
}
// one 49406
Value w8453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_53629 = c[0]; Value X_53630 = c[1]; Value z_53631 = c[2]; Value base9_53632 = c[3]; Value k_53633 = c[4]; 
Value sd_53634 = get(get(self, NM(32), SITE(81054)), NM(72), SITE(81055)); Value R3_53635 = element(get(self, NM(344), SITE(81056)), kind3_53629);
if (truthy(get(R3_53635, NM(1724), SITE(81057)))) {
return ({ const Value t119488 = R3_53635; ({ const Value t119489[] = {X_53630, z_53631, base9_53632, k_53633, sd_53634, get(self, NM(32), SITE(81058)), self}; invoke(t119488, NM(1724), SITE(81059), t119489, uint32_t(7)); }); });
}
const Value t119490 = listOf(get(R3_53635, NM(62), SITE(81060))); Value a2_53636 = element(t119490, 0.0); Value M6_53637 = element(t119490, 1.0); double off3_53638 = Jmax(0.0, (num(z_53631) - 36.0)); double n3_53639 = ({ double t119495 = ({ double t119493 = (num(({ const Value t119491[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t119491, uint32_t(3)); })) * 0.62); (t119493 + (num(({ const Value t119492[] = {sd_53634, add(k_53633, Value(40.0)), Value((num(X_53630) / ((num(z_53631) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t119492, uint32_t(3)); })) * 0.25)); }); (t119495 + (num(({ const Value t119494[] = {sd_53634, add(k_53633, Value(80.0)), Value((num(X_53630) / ((num(z_53631) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t119494, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_53635, NM(390), SITE(81061)))) {
{
Value side7_53641 = ({ const Value t119496[] = {sd_53634, Value(610.0), Value((num(X_53630) / 2300.0))}; call(G.noise_30, undefined, t119496, uint32_t(3)); }); Value near11_53642 = add(add(base9_53632, Value((Jmin(off3_53638, 700.0) * (less(side7_53641, Value(0.0), 1) ? (0.22 * num(side7_53641)) : (0.75 * num(side7_53641)))))), Value(((off3_53638 * 0.05) * n3_53639))); double r_53643 = (1.0 - std::fabs(num(({ const Value t119497[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.33) + 2300.0)))}; call(G.noise_30, undefined, t119497, uint32_t(3)); })))); double r22_53644 = (1.0 - std::fabs(num(({ const Value t119498[] = {sd_53634, add(k_53633, Value(40.0)), Value((num(X_53630) / ((num(z_53631) * 0.12) + 640.0)))}; call(G.noise_30, undefined, t119498, uint32_t(3)); })))); double r32_53645 = (1.0 - std::fabs(num(({ const Value t119499[] = {sd_53634, add(k_53633, Value(60.0)), Value((num(X_53630) / ((num(z_53631) * 0.036) + 150.0)))}; call(G.noise_30, undefined, t119499, uint32_t(3)); })))); double peaks_53646 = ((((1380.0 + ((1250.0 * r_53643) * r_53643)) + ((520.0 * r22_53644) * r22_53644)) + ((170.0 * r32_53645) * r32_53645)) + (120.0 * n3_53639));
return ({ const Value t119500[] = {near11_53642, Value((Jmax(peaks_53646, 700.0) + (less(z_53631, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t119501[] = {Value(std::log(num(z_53631))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_28, undefined, t119501, uint32_t(3)); })}; call(G.mix_26, undefined, t119500, uint32_t(3)); });
}
}
double rise_53640 = (num(M6_53637) * (1.0 - std::exp((((-num(a2_53636)) * Jmax(4.0, off3_53638)) / num(M6_53637)))));
if (truthy(get(R3_53635, NM(453), SITE(81062)))) {
{
double q2_53647 = (1.0 - std::fabs(num(({ const Value t119502[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.5) + 600.0)))}; call(G.noise_30, undefined, t119502, uint32_t(3)); }))));
return Value(({ double t119514 = ({ Value t119505 = add(base9_53632, Value(({ double t119504 = (rise_53640 * ((1.5 * num(({ const Value t119503[] = {Value(q2_53647), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t119503, uint32_t(3)); }))) + (0.12 * n3_53639))); (t119504 * (less(z_53631, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t119505) - ((off3_53638 * 0.0016) * (less(z_53631, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t119514 + ((less(z_53631, Value(1500.0), 1) && less(z_53631, Value(20000.0), 0)) ? ({ double t119513 = ({ double t119507 = (90.0 + (190.0 * num(({ const Value t119506[] = {k_53633, Value(3.0)}; call(G.hash_29, undefined, t119506, uint32_t(2)); })))); (t119507 * (less(z_53631, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t119513 * ({ double t119512 = (0.72 * num(({ const Value t119508[] = {({ const Value t119509[] = {sd_53634, add(k_53633, Value(300.0)), Value((num(X_53630) / ((num(z_53631) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119509, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_28, undefined, t119508, uint32_t(3)); }))); (t119512 + (0.28 * num(({ const Value t119510[] = {({ const Value t119511[] = {sd_53634, add(k_53633, Value(300.0)), Value((num(X_53630) / ((num(z_53631) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119511, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t119510, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t119515 = add(base9_53632, Value((rise_53640 * ((n3_53639 * 0.85) + 0.28)))); (num(t119515) - (num(z_53631) * 0.0006)); }));
}
// landOf 49746
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value w_53902 = c[0]; 
Box* l_53903 = box(({ const Value t119965 = G.lands_1419; ({ const Value t119966[] = {w_53902}; invoke(t119965, NM(147), SITE(81315), t119966, uint32_t(1)); }); }));
if (!truthy(l_53903->v)) {
{
(void)({ const Value t119967 = G.lands_1419; ({ const Value t119968[] = {w_53902, (l_53903->v = ({ const Value t119969[] = {w_53902}; construct(G.Land_1395, t119969, uint32_t(1)); }))}; invoke(t119967, NM(150), SITE(81316), t119968, uint32_t(2)); }); });
(void)({ Value t119972 = l_53903->v; ({ const Value t119971 = ({ const Value t119970[] = {w_53902}; construct(G.Traffic_649, t119970, uint32_t(1)); }); set(t119972, NM(555), t119971, SITE(81317)); t119971; }); });
(void)({ Value t119978 = l_53903->v; ({ const Value t119977 = ({ Value t119976 = get(l_53903->v, NM(555), SITE(81319)); ({ const Value t119975 = ({ const Value t119974 = ({ const Value t119973[] = {w_53902, l_53903->v}; construct(G.Roadside_807, t119973, uint32_t(2)); }); set(w_53902, NM(253), t119974, SITE(81318)); t119974; }); set(t119976, NM(253), t119975, SITE(81320)); t119975; }); }); set(t119978, NM(77), t119977, SITE(81321)); t119977; }); });
(void)({ Value t119981 = l_53903->v; ({ const Value t119980 = ({ const Value t119979[] = {w_53902}; construct(G.Guests_893, t119979, uint32_t(1)); }); set(t119981, NM(1370), t119980, SITE(81322)); t119980; }); });
(void)({ Value t119983 = get(l_53903->v, NM(1370), SITE(81324)); ({ const Value t119982 = get(l_53903->v, NM(555), SITE(81323)); set(t119983, NM(385), t119982, SITE(81325)); t119982; }); });
(void)({ Value t119985 = get(l_53903->v, NM(1370), SITE(81326)); ({ const Value t119984 = Value(function(w8495, "", 2, {Value(reinterpret_cast<uint64_t>(l_53903), 0)}, 2)); set(t119985, NM(753), t119984, SITE(81327)); t119984; }); });
(void)({ Value t119988 = l_53903->v; ({ const Value t119987 = ({ const Value t119986[] = {w_53902, get(l_53903->v, NM(1370), SITE(81328))}; construct(G.Life_992, t119986, uint32_t(2)); }); set(t119988, NM(839), t119987, SITE(81329)); t119987; }); });
(void)({ Value t119991 = l_53903->v; ({ const Value t119990 = ({ const Value t119989[] = {w_53902}; construct(G.Air_1002, t119989, uint32_t(1)); }); set(t119991, NM(465), t119990, SITE(81330)); t119990; }); });
(void)({ const Value t119993 = ({ const Value t119992[] = {w_53902}; construct(G.Herds_1031, t119992, uint32_t(1)); }); set(w_53902, NM(1362), t119993, SITE(81331)); t119993; });
(void)({ Value t119995 = get(w_53902, NM(1362), SITE(81332)); ({ const Value t119994 = Value(function(w8496, "", 2, {Value(reinterpret_cast<uint64_t>(l_53903), 0)}, 2)); set(t119995, NM(310), t119994, SITE(81333)); t119994; }); });
(void)({ const Value t119996 = Value(function(w8497, "", 2, {w_53902}, 2)); set(w_53902, NM(2545), t119996, SITE(81334)); t119996; });
(void)({ Value t119998 = l_53903->v; ({ const Value t119997 = Value(array()); set(t119998, NM(1299), t119997, SITE(81335)); t119997; }); });
(void)({ Value t120000 = l_53903->v; ({ const Value t119999 = construct(global(NM(369), SITE(81336)), nullptr, uint32_t(0)); set(t120000, NM(1322), t119999, SITE(81337)); t119999; }); });
(void)({ Value t120002 = l_53903->v; ({ const Value t120001 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(t120002, NM(217), t120001, SITE(81338)); t120001; }); });
(void)({ Value t120004 = l_53903->v; ({ const Value t120003 = construct(G.Eye_1356, nullptr, uint32_t(0)); set(t120004, NM(772), t120003, SITE(81339)); t120003; }); });
Value a2_53904 = get(w_53902, NM(62), SITE(81340));
(void)({ Value t120007 = l_53903->v; ({ const Value t120006 = ({ Obj* t120005 = object(2); copyInto(t120005, G.LEAF_1392); copyInto(t120005, get(a2_53904, NM(841), SITE(81341))); Value{t120005}; }); set(t120007, NM(841), t120006, SITE(81342)); t120006; }); });
if (!truthy(get(a2_53904, NM(1308), SITE(81343)))) {
(void)({ const Value t120009 = ({ Obj* t120008 = object(2); copyInto(t120008, G.STEM_1403); copyInto(t120008, get(a2_53904, NM(865), SITE(81344))); Value{t120008}; }); set(a2_53904, NM(865), t120009, SITE(81345)); t120009; });
}
(void)({ Value t120012 = l_53903->v; ({ const Value t120011 = ({ Obj* t120010 = object(2); copyInto(t120010, G.GOLD2_1393); copyInto(t120010, get(a2_53904, NM(864), SITE(81346))); Value{t120010}; }); set(t120012, NM(864), t120011, SITE(81347)); t120011; }); });
(void)({ Value t120015 = l_53903->v; ({ const Value t120014 = ({ Obj* t120013 = object(2); copyInto(t120013, G.MAT_1390); copyInto(t120013, get(a2_53904, NM(197), SITE(81348))); Value{t120013}; }); set(t120015, NM(197), t120014, SITE(81349)); t120014; }); });
if (truthy(get(a2_53904, NM(2756), SITE(81350)))) {
for (Keys t120016(get(a2_53904, NM(2756), SITE(81351))); t120016.next();) { Value k_53911 = t120016.now();
(void)({ const Value t120018 = G.SHAPES2_1415; const Value t120019 = k_53911; Value t120017 = element(t120018, t120019); if (!truthy(t120017)) { t120017 = ({ const Value t120020[] = {({ const Value t120021 = get(a2_53904, NM(2756), SITE(81352)); const Value t120022 = element(t120021, k_53911); ({ const Value t120023[] = {G.set2_1414, G.hash_29, G.SHAPES2_1415}; call(t120022, t120021, t120023, uint32_t(3)); }); })}; call(G.alike_1411, undefined, t120020, uint32_t(1)); }); put(t120018, t120019, t120017); } t120017; });
}
}
if (truthy(({ Value t120025; t120025 = ({ const Value t120026 = get(a2_53904, NM(1406), SITE(81353)); if (t120026.none()) goto L120024; get(t120026, NM(2756), SITE(81354)); }); L120024: t120025; }))) {
(void)({ const Value t120027[] = {get(get(a2_53904, NM(1406), SITE(81355)), NM(2756), SITE(81356))}; call(G.things3_657, undefined, t120027, uint32_t(1)); });
}
}
}
return l_53903->v;
}
// icefall 54247
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value K_54253 = c[0]; Value i_54254 = c[1]; Value T4_54255 = c[2]; 
Value g_54256 = ({ const Value t120917 = K_54253; ({ const Value t120918[] = {Value(0.34), get(T4_54255, NM(191), SITE(81866))}; invoke(t120917, NM(349), SITE(81867), t120918, uint32_t(2)); }); }); Value P14_54257 = f89(K_54253, T4_54255, made(SHAPE(1148), {g_54256, Value((less(({ const Value t120919 = T4_54255; ({ const Value t120920[] = {Value(1.0)}; invoke(t120919, NM(97), SITE(81868), t120920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t120921 = K_54253; needObject(t120921); Value c2_54258 = get(t120921, NM(99), SITE(81869)); Value css11_54259 = get(t120921, NM(188), SITE(81870)); Value mixc12_54260 = get(t120921, NM(189), SITE(81871)); Value L2_54261 = get(t120921, NM(190), SITE(81872)); double w_54262 = 330.0; double h4_54263 = 190.0; Value ice_54264 = ({ const Value t120922 = L2_54261; ({ const Value t120923[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t120922, NM(229), SITE(81873), t120923, uint32_t(1)); }); }); Value snow2_54265 = ({ const Value t120924[] = {({ const Value t120925 = K_54253; ({ const Value t120926[] = {get(i_54254, NM(74), SITE(81874)), ({ const Value t120927 = K_54253; ({ const Value t120928[] = {({ const Value t120929 = L2_54261; ({ const Value t120930[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t120929, NM(229), SITE(81875), t120930, uint32_t(1)); }); }), Value(1.0)}; invoke(t120927, NM(245), SITE(81876), t120928, uint32_t(2)); }); })}; invoke(t120925, NM(248), SITE(81877), t120926, uint32_t(2)); }); })}; call(css11_54259, undefined, t120924, uint32_t(1)); }); Value firn_54266 = listed({listed({Value((-250.0)), Value((h4_54263 - 60.0))}), listed({Value((-196.0)), Value((h4_54263 + 40.0))}), listed({Value((-150.0)), Value((h4_54263 + 66.0))}), listed({Value((-104.0)), Value((h4_54263 + 118.0))}), listed({Value((-64.0)), Value((h4_54263 + 128.0))}), listed({Value((-22.0)), Value((h4_54263 + 172.0))}), listed({Value(16.0), Value((h4_54263 + 146.0))}), listed({Value(58.0), Value((h4_54263 + 134.0))}), listed({Value(104.0), Value((h4_54263 + 92.0))}), listed({Value(160.0), Value((h4_54263 + 70.0))}), listed({Value(214.0), Value((h4_54263 + 22.0))}), listed({Value(250.0), Value((h4_54263 - 60.0))})});
(void)({ const Value t120931 = P14_54257; ({ const Value t120932[] = {firn_54266, snow2_54265}; invoke(t120931, NM(203), SITE(81878), t120932, uint32_t(2)); }); });
(void)({ const Value t120933 = P14_54257; ({ const Value t120934[] = {listed({listed({Value((-22.0)), Value((h4_54263 + 172.0))}), listed({Value(16.0), Value((h4_54263 + 146.0))}), listed({Value(58.0), Value((h4_54263 + 134.0))}), listed({Value(104.0), Value((h4_54263 + 92.0))}), listed({Value(160.0), Value((h4_54263 + 70.0))}), listed({Value(214.0), Value((h4_54263 + 22.0))}), listed({Value(250.0), Value((h4_54263 - 60.0))}), listed({Value(60.0), Value((h4_54263 - 40.0))}), listed({Value(34.0), Value((h4_54263 + 60.0))}), listed({Value((-4.0)), Value((h4_54263 + 108.0))})}), Value(0.1)}; invoke(t120933, NM(210), SITE(81879), t120934, uint32_t(2)); }); });
for (Walk t120935(listed({Value((-1.0)), Value(1.0)})); t120935.next();) { Value d_54269 = t120935.now();
{
Value at11_54270 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_54263 + 4.0))}), listed({Value(150.0), Value(((h4_54263 + 46.0) + (30.0 * num(({ const Value t120936 = T4_54255; ({ const Value t120937[] = {Value(3.0), d_54269}; invoke(t120936, NM(97), SITE(81880), t120937, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_54263 + 14.0))}), listed({Value(236.0), Value((h4_54263 + (34.0 * num(({ const Value t120938 = T4_54255; ({ const Value t120939[] = {Value(4.0), d_54269}; invoke(t120938, NM(97), SITE(81881), t120939, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_54263 * 0.74))}), listed({Value(360.0), Value((h4_54263 * 0.56))}), listed({Value(430.0), Value((h4_54263 * 0.3))}), listed({Value(520.0), Value((h4_54263 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_54271 = Value(array());
(void)({ const Value t120940 = at11_54270; ({ const Value t120941[] = {Value(function(w8544, "", 2, {at11_54270, l_54271, d_54269, i_54254}, 2))}; invoke(t120940, NM(12), SITE(81882), t120941, uint32_t(1)); }); });
(void)({ const Value t120942 = P14_54257; ({ const Value t120943[] = {l_54271, ({ const Value t120944 = K_54253; ({ const Value t120945[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t120944, NM(245), SITE(81883), t120945, uint32_t(2)); }); })}; invoke(t120942, NM(203), SITE(81884), t120943, uint32_t(2)); }); });
Value top2_54272 = ({ const Value t120946 = l_54271; ({ const Value t120947[] = {Value(14.0), Value(34.0)}; invoke(t120946, NM(187), SITE(81885), t120947, uint32_t(2)); }); });
(void)({ const Value t120948 = P14_54257; ({ const Value t120949[] = {({ Arr* t120950 = array(4); spread(t120950, ({ const Value t120951 = top2_54272; ({ const Value t120952[] = {Value(function(w8545, "", 1, {}, 2))}; invoke(t120951, NM(41), SITE(81886), t120952, uint32_t(1)); }); })); t120950->push(listed({Value((num(d_54269) * 470.0)), Value((-30.0))})); t120950->push(listed({Value((num(d_54269) * (less(d_54269, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t120950->push(listed({Value((num(d_54269) * 176.0)), Value(100.0)})); Value{t120950}; }), Value(0.13)}; invoke(t120948, NM(210), SITE(81887), t120949, uint32_t(2)); }); });
Value cap3_54273 = ({ const Value t120953 = l_54271; ({ const Value t120954[] = {Value(16.0), Value(48.0)}; invoke(t120953, NM(187), SITE(81888), t120954, uint32_t(2)); }); }); double deep4_54274 = (12.0 + (52.0 * num(get(K_54253, NM(300), SITE(81889)))));
(void)({ const Value t120955 = P14_54257; ({ const Value t120956[] = {({ Arr* t120957 = array(2); spread(t120957, cap3_54273); spread(t120957, ({ const Value t120960 = ({ const Value t120959 = ({ const Value t120958 = cap3_54273; invoke(t120958, NM(187), SITE(81890), nullptr, uint32_t(0)); }); invoke(t120959, NM(177), SITE(81891), nullptr, uint32_t(0)); }); ({ const Value t120961[] = {Value(function(w8546, "", 2, {d_54269, i_54254, Value(deep4_54274), Value(h4_54263)}, 2))}; invoke(t120960, NM(41), SITE(81892), t120961, uint32_t(1)); }); })); Value{t120957}; }), snow2_54265, Value(false)}; invoke(t120955, NM(203), SITE(81893), t120956, uint32_t(3)); }); });
Value v_54275 = Value(array()); Value s__54276 = Value(array());
{ double e_54289 = 0.0;
for (; (e_54289 < 16.0); (e_54289 = (e_54289 + 1.0))) {
{
double x_54290 = (130.0 + (330.0 * num(({ const Value t120963[] = {get(i_54254, NM(72), SITE(81894)), Value(e_54289), add(d_54269, Value(3.0))}; call(G.hash_29, undefined, t120963, uint32_t(3)); })))); double y_54291 = ({ Value t120966 = ({ const Value t120964[] = {Value((h4_54263 * 0.95)), Value(26.0), Value(((x_54290 - 130.0) / 370.0))}; call(G.mix_26, undefined, t120964, uint32_t(3)); }); (num(t120966) * (0.4 + (0.55 * num(({ const Value t120965[] = {get(i_54254, NM(72), SITE(81895)), Value(e_54289), add(d_54269, Value(4.0))}; call(G.hash_29, undefined, t120965, uint32_t(3)); }))))); });
(void)({ const Value t120967 = v_54275; ({ const Value t120968[] = {listed({listed({Value((num(d_54269) * x_54290)), Value(y_54291)}), listed({Value((num(d_54269) * (x_54290 + 7.0))), Value((y_54291 - 22.0))})})}; invoke(t120967, NM(5), SITE(81896), t120968, uint32_t(1)); }); });
if ((e_54289 < 11.0)) {
(void)({ const Value t120969 = s__54276; ({ const Value t120970[] = {listed({Value((num(d_54269) * x_54290)), Value(y_54291)})}; invoke(t120969, NM(5), SITE(81897), t120970, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t120971 = P14_54257; ({ const Value t120972[] = {v_54275, ({ const Value t120973[] = {G.BLACK2_263, Value(0.3)}; call(css11_54259, undefined, t120973, uint32_t(2)); }), Value(0.8)}; invoke(t120971, NM(205), SITE(81898), t120972, uint32_t(3)); }); });
for (Walk t120974(s__54276); t120974.next();) { const Value t120975 = listOf(t120974.now()); Value x_54292 = element(t120975, 0.0); Value y_54293 = element(t120975, 1.0);
{
double k_54294 = ({ double t120977 = (0.7 + (0.9 * num(({ const Value t120976[] = {get(i_54254, NM(72), SITE(81899)), Value(double(i32(num(x_54292)) | i32(0.0)))}; call(G.hash_29, undefined, t120976, uint32_t(2)); })))); (t120977 * (1.0 + (0.8 * num(get(K_54253, NM(300), SITE(81900)))))); });
(void)({ const Value t120978 = P14_54257; ({ const Value t120979[] = {listed({listed({Value((num(x_54292) - ((num(d_54269) * 15.0) * k_54294))), add(y_54293, Value((11.0 * k_54294)))}), listed({Value((num(x_54292) - ((num(d_54269) * 2.0) * k_54294))), add(y_54293, Value((9.0 * k_54294)))}), listed({add(x_54292, Value(((num(d_54269) * 13.0) * k_54294))), Value((num(y_54293) - (3.0 * k_54294)))}), listed({add(x_54292, Value(((num(d_54269) * 7.0) * k_54294))), Value((num(y_54293) - (3.5 * k_54294)))}), listed({Value((num(x_54292) - ((num(d_54269) * 4.0) * k_54294))), add(y_54293, Value((4.0 * k_54294)))})}), snow2_54265, Value(false)}; invoke(t120978, NM(203), SITE(81901), t120979, uint32_t(3)); }); });
}
}
}
}
Value I2_54267 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_54263 + 6.0))}), listed({Value((-96.0)), Value((h4_54263 + 20.0))}), listed({Value((-50.0)), Value((h4_54263 + 31.0))}), listed({Value(10.0), Value((h4_54263 + 27.0))}), listed({Value(64.0), Value((h4_54263 + 33.0))}), listed({Value(104.0), Value((h4_54263 + 18.0))}), listed({Value(130.0), Value((h4_54263 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t120980 = P14_54257; ({ const Value t120981[] = {I2_54267}; invoke(t120980, NM(202), SITE(81902), t120981, uint32_t(1)); }); });
Value G14_54268 = ({ const Value t120982 = c2_54258; ({ const Value t120983[] = {Value(0.0), ({ const Value t120984 = P14_54257; ({ const Value t120985[] = {Value((h4_54263 + 20.0))}; invoke(t120984, NM(198), SITE(81903), t120985, uint32_t(1)); }); }), Value(0.0), ({ const Value t120986 = P14_54257; ({ const Value t120987[] = {Value((-8.0))}; invoke(t120986, NM(198), SITE(81904), t120987, uint32_t(1)); }); })}; invoke(t120982, NM(225), SITE(81905), t120983, uint32_t(4)); }); });
(void)({ const Value t120988 = G14_54268; ({ const Value t120989[] = {Value(0.0), ({ const Value t120990[] = {({ const Value t120991 = K_54253; ({ const Value t120992[] = {({ const Value t120993[] = {ice_54264, ({ const Value t120994 = get(L2_54261, NM(305), SITE(81906)); truthy(t120994) ? t120994 : get(L2_54261, NM(238), SITE(81907)); }), Value(0.28)}; call(mixc12_54260, undefined, t120993, uint32_t(3)); }), Value(0.8)}; invoke(t120991, NM(245), SITE(81908), t120992, uint32_t(2)); }); })}; call(css11_54259, undefined, t120990, uint32_t(1)); })}; invoke(t120988, NM(226), SITE(81909), t120989, uint32_t(2)); }); });
(void)({ const Value t120995 = G14_54268; ({ const Value t120996[] = {Value(0.6), ({ const Value t120997[] = {({ const Value t120998 = K_54253; ({ const Value t120999[] = {({ const Value t121000[] = {({ const Value t121001 = L2_54261; ({ const Value t121002[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t121001, NM(229), SITE(81910), t121002, uint32_t(1)); }); }), get(L2_54261, NM(238), SITE(81911)), Value(0.16)}; call(mixc12_54260, undefined, t121000, uint32_t(3)); }), Value(0.75)}; invoke(t120998, NM(245), SITE(81912), t120999, uint32_t(2)); }); })}; call(css11_54259, undefined, t120997, uint32_t(1)); })}; invoke(t120995, NM(226), SITE(81913), t120996, uint32_t(2)); }); });
(void)({ const Value t121003 = G14_54268; ({ const Value t121004[] = {Value(1.0), ({ const Value t121005[] = {({ const Value t121006 = K_54253; ({ const Value t121007[] = {({ const Value t121008 = L2_54261; ({ const Value t121009[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t121008, NM(229), SITE(81914), t121009, uint32_t(1)); }); }), Value(0.65)}; invoke(t121006, NM(245), SITE(81915), t121007, uint32_t(2)); }); })}; call(css11_54259, undefined, t121005, uint32_t(1)); })}; invoke(t121003, NM(226), SITE(81916), t121004, uint32_t(2)); }); });
(void)({ const Value t121010 = G14_54268; set(c2_54258, NM(49), t121010, SITE(81917)); t121010; });
(void)({ const Value t121011 = c2_54258; invoke(t121011, NM(134), SITE(81918), nullptr, uint32_t(0)); });
(void)({ const Value t121012 = get(P14_54257, NM(196), SITE(81919)); set(c2_54258, NM(131), t121012, SITE(81920)); t121012; });
(void)({ const double t121013 = 0.8; set(c2_54258, NM(135), Value(t121013), SITE(81921)); t121013; });
(void)({ const Value t121014 = c2_54258; invoke(t121014, NM(136), SITE(81922), nullptr, uint32_t(0)); });
{
Value l_54295 = Value(array()); double al_54296 = (1.0 - (0.75 * num(get(K_54253, NM(300), SITE(81923)))));
{ double e_54298 = 0.0;
for (; (e_54298 < 15.0); (e_54298 = (e_54298 + 1.0))) {
{
double b_54299 = (6.0 + (e_54298 * 13.4)); double u_54300 = (b_54299 / h4_54263); double W6_54301 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_54300) * M_PI) * 0.5)))) + 6.0);
{ double q2_54302 = 0.0;
for (; (q2_54302 < 4.0); (q2_54302 = (q2_54302 + 1.0))) {
{
double a2_54303 = ((-W6_54301) + (((2.0 * W6_54301) * ({ double t121018 = (q2_54302 + 0.2); (t121018 + (0.6 * num(({ const Value t121017[] = {get(i_54254, NM(72), SITE(81924)), Value(e_54298), Value(q2_54302)}; call(G.hash_29, undefined, t121017, uint32_t(3)); })))); })) / 4.0)); double s2_54304 = (W6_54301 * 0.2);
(void)({ const Value t121019 = l_54295; ({ const Value t121020[] = {listed({listed({Value((a2_54303 - s2_54304)), Value((b_54299 - 3.0))}), listed({Value(a2_54303), Value(((b_54299 + 3.0) + (3.0 * num(({ const Value t121021[] = {Value(e_54298), Value(q2_54302)}; call(G.hash_29, undefined, t121021, uint32_t(2)); })))))}), listed({Value((a2_54303 + s2_54304)), Value((b_54299 - 2.0))})})}; invoke(t121019, NM(5), SITE(81925), t121020, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t121022 = P14_54257; ({ const Value t121023[] = {l_54295, ({ const Value t121024[] = {({ const Value t121025 = L2_54261; ({ const Value t121026[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t121025, NM(229), SITE(81926), t121026, uint32_t(1)); }); }), Value((0.75 * al_54296))}; call(css11_54259, undefined, t121024, uint32_t(2)); }), Value(0.9)}; invoke(t121022, NM(205), SITE(81927), t121023, uint32_t(3)); }); });
Value m22_54297 = Value(array());
for (Walk t121027(listed({Value((-0.32)), Value(0.3)})); t121027.next();) { Value d_54305 = t121027.now();
(void)({ const Value t121028 = m22_54297; ({ const Value t121029[] = {listed({listed({Value((num(d_54305) * 60.0)), Value((h4_54263 + 20.0))}), listed({Value((num(d_54305) * 150.0)), Value(120.0)}), listed({Value((num(d_54305) * 170.0)), Value(60.0)}), listed({Value((num(d_54305) * 260.0)), Value(4.0)})})}; invoke(t121028, NM(5), SITE(81928), t121029, uint32_t(1)); }); });
}
(void)({ const Value t121030 = P14_54257; ({ const Value t121031[] = {m22_54297, ({ const Value t121032[] = {({ const Value t121033 = L2_54261; ({ const Value t121034[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t121033, NM(229), SITE(81929), t121034, uint32_t(1)); }); }), Value((0.7 * al_54296))}; call(css11_54259, undefined, t121032, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_54257, NM(191), SITE(81930))))))}; invoke(t121030, NM(205), SITE(81931), t121031, uint32_t(3)); }); });
}
(void)({ const Value t121035 = P14_54257; ({ const Value t121036[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t121037[] = {({ const Value t121038 = L2_54261; ({ const Value t121039[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t121038, NM(229), SITE(81932), t121039, uint32_t(1)); }); })}; call(css11_54259, undefined, t121037, uint32_t(1)); })}; invoke(t121035, NM(203), SITE(81933), t121036, uint32_t(2)); }); });
(void)({ const Value t121040[] = {K_54253, P14_54257, Value((w_54262 + 60.0)), Value(12.0), add(get(i_54254, NM(72), SITE(81934)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1457, undefined, t121040, uint32_t(6)); });
(void)({ const Value t121041 = P14_54257; ({ const Value t121042[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t121043[] = {({ const Value t121044[] = {get(L2_54261, NM(238), SITE(81935)), G.WHITE2_261, Value(0.4)}; call(mixc12_54260, undefined, t121044, uint32_t(3)); }), Value(0.8)}; call(css11_54259, undefined, t121043, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_54257, NM(191), SITE(81936))))))}; invoke(t121041, NM(205), SITE(81937), t121042, uint32_t(3)); }); });
return undefined;
}
// out2 54661
Value w8578(const Call& c) { (void)c;     Value K_54527 = c[0]; 
return Value((less(get(get(K_54527, NM(91), SITE(82374)), NM(69), SITE(82375)), Value(0.3), 0) && less(get(get(K_54527, NM(190), SITE(82376)), NM(321), SITE(82377)), Value((-14.0)), 1)));
}
// coaster 54911
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value K_54666 = c[0]; Value i_54667 = c[1]; 
const Value t122102 = K_54666; needObject(t122102); Value c2_54668 = get(t122102, NM(99), SITE(82617)); double d_54669 = (truthy(double(i32(num(get(i_54667, NM(72), SITE(82618)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_54670 = 90.0;
if ((({ Value t122103 = element(f8613(0.0, K_54666, i_54667, d_54669), 0.0); less(t122103, Value((num(get(get(K_54666, NM(204), SITE(82619)), NM(0), SITE(82620))) - 260.0)), 0); }) || ({ Value t122104 = element(f8613(0.0, K_54666, i_54667, d_54669), 0.0); less(t122104, add(get(K_54666, NM(264), SITE(82621)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_54675 = ({ const Value t122105[] = {K_54666, Value(160.0)}; call(G.matAt2_1465, undefined, t122105, uint32_t(2)); });
(void)({ const Value t122106 = c2_54668; invoke(t122106, NM(132), SITE(82622), nullptr, uint32_t(0)); });
{ double e_54680 = 0.0;
for (; (e_54680 <= n3_54670); (void)(e_54680 = (e_54680 + 3.0))) {
{
double u_54681 = (e_54680 / n3_54670); const Value t122108 = listOf(f8613(u_54681, K_54666, i_54667, d_54669)); Value x_54682 = element(t122108, 0.0); Value y_54683 = element(t122108, 1.0);
(void)({ const Value t122109 = c2_54668; ({ const Value t122110[] = {x_54682, y_54683}; invoke(t122109, NM(139), SITE(82623), t122110, uint32_t(2)); }); });
(void)({ const Value t122111 = c2_54668; ({ const Value t122112[] = {x_54682, ({ const Value t122113 = K_54666; ({ const Value t122114[] = {({ const Value t122115 = get(K_54666, NM(62), SITE(82624)); ({ const Value t122116[] = {f8611(u_54681, i_54667, d_54669), Value(f8610(u_54681))}; invoke(t122115, NM(6), SITE(82625), t122116, uint32_t(2)); }); }), Value(f8610(u_54681))}; invoke(t122113, NM(261), SITE(82626), t122114, uint32_t(2)); }); })}; invoke(t122111, NM(138), SITE(82627), t122112, uint32_t(2)); }); });
}
} }
(void)({ const Value t122118 = ({ const Value t122117[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_54675, undefined, t122117, uint32_t(1)); }); set(c2_54668, NM(131), t122118, SITE(82628)); t122118; });
(void)({ const double t122119 = 0.8; set(c2_54668, NM(135), Value(t122119), SITE(82629)); t122119; });
(void)({ const Value t122120 = c2_54668; invoke(t122120, NM(136), SITE(82630), nullptr, uint32_t(0)); });
for (Walk t122121(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t122121.next();) { const Value t122122 = listOf(t122121.now()); Value o_54684 = element(t122122, 0.0); Value w_54685 = element(t122122, 1.0); Value q2_54686 = element(t122122, 2.0);
{
(void)({ const Value t122123 = c2_54668; invoke(t122123, NM(132), SITE(82631), nullptr, uint32_t(0)); });
{ double e_54687 = 0.0;
for (; (e_54687 <= n3_54670); (e_54687 = (e_54687 + 1.0))) {
{
const Value t122125 = listOf(f8613((e_54687 / n3_54670), K_54666, i_54667, d_54669)); Value x_54688 = element(t122125, 0.0); Value y_54689 = element(t122125, 1.0);
(void)({ const Value t122126 = c2_54668; const Value t122127 = element(t122126, (truthy(e_54687) ? TX(87) : TX(88))); ({ const Value t122128[] = {x_54688, add(y_54689, o_54684)}; call(t122127, t122126, t122128, uint32_t(2)); }); });
}
} }
(void)({ const Value t122130 = ({ const Value t122129[] = {q2_54686}; call(mat5_54675, undefined, t122129, uint32_t(1)); }); set(c2_54668, NM(131), t122130, SITE(82632)); t122130; });
(void)({ const Value t122131 = w_54685; set(c2_54668, NM(135), t122131, SITE(82633)); t122131; });
(void)({ const Value t122132 = c2_54668; invoke(t122132, NM(136), SITE(82634), nullptr, uint32_t(0)); });
}
}
{
const Value t122139 = listOf(listed({({ const Value t122133 = K_54666; ({ const Value t122134[] = {f8611(0.0, i_54667, d_54669), Value(f8610(0.0))}; invoke(t122133, NM(260), SITE(82635), t122134, uint32_t(2)); }); }), ({ const Value t122135 = K_54666; ({ const Value t122136[] = {({ const Value t122137 = get(K_54666, NM(62), SITE(82636)); ({ const Value t122138[] = {f8611(0.0, i_54667, d_54669), Value(f8610(0.0))}; invoke(t122137, NM(6), SITE(82637), t122138, uint32_t(2)); }); }), Value(f8610(0.0))}; invoke(t122135, NM(261), SITE(82638), t122136, uint32_t(2)); }); })})); Value x_54690 = element(t122139, 0.0); Value y_54691 = element(t122139, 1.0); double m3_54692 = ({ Value t122141 = get(K_54666, NM(154), SITE(82639)); (num(t122141) / num(({ double t122140 = f8610(0.0); add(Value(t122140), get(K_54666, NM(249), SITE(82640))); }))); });
(void)({ Value t122143 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f8614(t122143, ({ const Value t122142[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_54675, undefined, t122142, uint32_t(1)); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122146 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f8614(t122146, (less(get(K_54666, NM(300), SITE(82641)), Value(0.3), 1) ? ({ const Value t122144[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_54675, undefined, t122144, uint32_t(1)); }) : ({ const Value t122145[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_54675, undefined, t122145, uint32_t(1)); })), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122148 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f8614(t122148, ({ const Value t122147[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_54675, undefined, t122147, uint32_t(1)); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122157 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f8614(t122157, ({ const Value t122149 = K_54666; ({ const Value t122150[] = {({ const Value t122151 = K_54666; ({ const Value t122152[] = {({ const Value t122153 = get(K_54666, NM(190), SITE(82642)); ({ const Value t122154[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t122153, NM(229), SITE(82643), t122154, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t122155 = get(K_54666, NM(190), SITE(82644)); ({ const Value t122156[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t122155, NM(171), SITE(82645), t122156, uint32_t(4)); }); }))))}; invoke(t122151, NM(189), SITE(82646), t122152, uint32_t(3)); }); })}; invoke(t122149, NM(188), SITE(82647), t122150, uint32_t(1)); }); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
}
if (((less(get(K_54666, NM(68), SITE(82648)), Value(9.0), 1) && less(get(K_54666, NM(68), SITE(82649)), Value(18.5), 0)) && less(get(get(K_54666, NM(91), SITE(82650)), NM(69), SITE(82651)), Value(0.4), 0))) {
{ double e_54699 = 0.0;
for (; (e_54699 < 4.0); (e_54699 = (e_54699 + 1.0))) {
{
double u_54700 = (1.0 - Jmod(({ double t122160 = ({ double t122159 = (num(get(K_54666, NM(94), SITE(82652))) / 34.0); (t122159 + (e_54699 / 4.0)); }); (t122160 + (num(get(i_54667, NM(72), SITE(82653))) * 0.1)); }), 1.0)); const Value t122161 = listOf(f8613(u_54700, K_54666, i_54667, d_54669)); Value x_54701 = element(t122161, 0.0); Value y_54702 = element(t122161, 1.0); double m3_54703 = ({ Value t122163 = get(K_54666, NM(154), SITE(82654)); (num(t122163) / num(({ double t122162 = f8610(u_54700); add(Value(t122162), get(K_54666, NM(249), SITE(82655))); }))); });
(void)({ const Value t122165 = ({ const Value t122164[] = {G.RED5_1461}; call(mat5_54675, undefined, t122164, uint32_t(1)); }); set(c2_54668, NM(49), t122165, SITE(82656)); t122165; });
(void)({ const Value t122166 = c2_54668; ({ const Value t122167[] = {Value((num(x_54701) - (0.8 * m3_54703))), Value((num(y_54702) - (0.45 * m3_54703))), Value((1.6 * m3_54703)), Value((0.5 * m3_54703))}; invoke(t122166, NM(235), SITE(82657), t122167, uint32_t(4)); }); });
for (Walk t122168(listed({Value((-0.35)), Value(0.3)})); t122168.next();) { Value a2_54704 = t122168.now();
{
(void)({ const Value t122172 = ({ const Value t122169[] = {({ Value t122171 = G.SUITS__1479; element(t122171, Jmod(({ double t122170 = (e_54699 * 2.0); (t122170 + double(less(a2_54704, Value(0.0), 1))); }), 6.0)); })}; call(mat5_54675, undefined, t122169, uint32_t(1)); }); set(c2_54668, NM(49), t122172, SITE(82658)); t122172; });
(void)({ const Value t122173 = c2_54668; ({ const Value t122174[] = {Value((num(add(x_54701, Value((num(a2_54704) * m3_54703)))) - (0.2 * m3_54703))), Value((num(y_54702) - (1.2 * m3_54703))), Value((0.42 * m3_54703)), Value((0.8 * m3_54703))}; invoke(t122173, NM(235), SITE(82659), t122174, uint32_t(4)); }); });
(void)({ const Value t122175 = c2_54668; invoke(t122175, NM(132), SITE(82660), nullptr, uint32_t(0)); });
(void)({ const Value t122176 = c2_54668; ({ const Value t122177[] = {add(x_54701, Value((num(a2_54704) * m3_54703))), Value((num(y_54702) - (1.4 * m3_54703))), Value((0.2 * m3_54703)), Value(0.0), Value(G.TAU6_260)}; invoke(t122176, NM(146), SITE(82661), t122177, uint32_t(5)); }); });
(void)({ const Value t122179 = ({ const Value t122178[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_54675, undefined, t122178, uint32_t(1)); }); set(c2_54668, NM(49), t122179, SITE(82662)); t122179; });
(void)({ const Value t122180 = c2_54668; invoke(t122180, NM(134), SITE(82663), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// gelato 55716
Value w8711(const Call& c) { Globals& G = *now_; (void)c;     Value K_55056 = c[0]; Value q2_55057 = c[1]; Value T4_55058 = c[2]; 
if ((!truthy(({ const Value t122807[] = {K_55056}; call(G.warm5_1534, undefined, t122807, uint32_t(1)); })) || less(get(get(K_55056, NM(91), SITE(83084)), NM(69), SITE(83085)), Value(0.3), 1))) {
return undefined;
}
Value P14_55059 = f89(K_55056, T4_55058, undefined);
(void)({ const Value t122808[] = {P14_55059, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1539, undefined, t122808, uint32_t(6)); });
for (Walk t122809(listed({Value((-0.8)), Value(0.8)})); t122809.next();) { Value a2_55060 = t122809.now();
(void)({ const Value t122810 = P14_55059; ({ const Value t122811[] = {a2_55060, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t122810, NM(207), SITE(83086), t122811, uint32_t(4)); }); });
}
(void)({ const Value t122812[] = {P14_55059, TX(6578), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1542, undefined, t122812, uint32_t(6)); });
if (truthy(({ const Value t122813[] = {K_55056}; call(G.out3_1533, undefined, t122813, uint32_t(1)); }))) {
{
(void)({ const Value t122814[] = {K_55056, q2_55057, Value((-2.0)), made(SHAPE(1446), {Value(1.0), TX(1954)})}; call(G.one3_1536, undefined, t122814, uint32_t(4)); });
{ double e_55061 = 0.0;
for (; (e_55061 < 4.0); (e_55061 = (e_55061 + 1.0))) {
(void)({ const Value t122816 = K_55056; ({ const Value t122817[] = {({ Value t122818 = add(get(q2_55057, NM(81), SITE(83087)), Value(2.2)); add(t122818, Value((e_55061 * 0.95))); }), get(q2_55057, NM(74), SITE(83088)), (truthy(double(i32(e_55061) & i32(1.0))) ? ({ const Value t122819[] = {K_55056, ({ Value t122820 = get(q2_55057, NM(78), SITE(83089)); add(t122820, Value(e_55061)); }), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122819, uint32_t(3)); }) : ({ Obj* t122821 = object(3); copyInto(t122821, ({ const Value t122822 = K_55056; ({ const Value t122823[] = {({ Value t122824 = get(q2_55057, NM(78), SITE(83090)); add(t122824, Value(e_55061)); })}; invoke(t122822, NM(323), SITE(83091), t122823, uint32_t(1)); }); })); t122821->put(NM(85), Value((-1.0))); t122821->put(NM(10), ((e_55061 == 0.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t122821}; }))}; invoke(t122816, NM(96), SITE(83092), t122817, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// pinnacle 57671
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value K_55884 = c[0]; Value i_55885 = c[1]; Value T4_55886 = c[2]; 
double w_55887 = (200.0 * num(get(T4_55886, NM(191), SITE(84389)))); double h4_55888 = (105.0 * num(get(T4_55886, NM(191), SITE(84390))));
(void)({ Value t125066 = get(T4_55886, NM(76), SITE(84391)); Value t125067 = add(get(T4_55886, NM(33), SITE(84392)), Value((h4_55888 * 0.22))); f2254(K_55884, t125066, t125067, (w_55887 * 1.7), (h4_55888 * 1.25), made(SHAPE(1472), {get(i_55885, NM(72), SITE(84393)), Value((h4_55888 * 0.9)), (less(({ const Value t125062 = T4_55886; ({ const Value t125063[] = {Value(1.0)}; invoke(t125062, NM(97), SITE(84394), t125063, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1742) : TX(1642)), get(i_55885, NM(74), SITE(84395)), ({ const Value t125064[] = {K_55884}; call(G.sunSide_1594, undefined, t125064, uint32_t(1)); }), Value((num(({ const Value t125065[] = {K_55884}; call(G.dusk_1595, undefined, t125065, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// hitch 57970
Value w8917(const Call& c) { (void)c;      
return undefined;
}
// nosedown 58044
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value K_56192 = c[0]; Value q2_56193 = c[1]; Value T4_56194 = c[2]; 
Value cols_56195 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_56196 = 0.0;
for (; (j_56196 < 7.0); (j_56196 = (j_56196 + 1.0))) {
{
const Value t125953 = listOf(({ const Value t125950 = T4_56194; ({ const Value t125951[] = {({ Value t125952 = get(q2_56193, NM(81), SITE(85044)); add(t125952, Value(((j_56196 - 3.0) * 3.1))); })}; invoke(t125950, NM(6), SITE(85045), t125951, uint32_t(1)); }); })); Value x_56197 = element(t125953, 0.0); Value y_56198 = element(t125953, 1.0); Value P14_56199 = ({ const Value t125954[] = {K_56192, x_56197, y_56198, get(T4_56194, NM(191), SITE(85046)), get(T4_56194, NM(196), SITE(85047))}; call(G.pen3_1569, undefined, t125954, uint32_t(5)); });
(void)({ const Value t125955 = T4_56194; ({ const Value t125956[] = {x_56197, y_56198, Value(0.9)}; invoke(t125955, NM(281), SITE(85048), t125956, uint32_t(3)); }); });
Value l_56200 = ({ const Value t125957 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t125958[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t125957, NM(41), SITE(85049), t125958, uint32_t(1)); }); });
(void)({ const Value t125959 = P14_56199; ({ const Value t125960[] = {l_56200, ({ const Value t125961 = T4_56194; ({ const Value t125962[] = {element(cols_56195, Jmod(num(({ double t125963 = j_56196; add(Value(t125963), get(q2_56193, NM(78), SITE(85050))); })), 7.0))}; invoke(t125961, NM(134), SITE(85051), t125962, uint32_t(1)); }); })}; invoke(t125959, NM(203), SITE(85052), t125960, uint32_t(2)); }); });
(void)({ const Value t125964 = P14_56199; ({ const Value t125965[] = {({ const Value t125966 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t125967[] = {Value(function(w8926, "", 1, {}, 2))}; invoke(t125966, NM(41), SITE(85053), t125967, uint32_t(1)); }); }), ({ const Value t125968 = T4_56194; ({ const Value t125969[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t125968, NM(134), SITE(85054), t125969, uint32_t(1)); }); })}; invoke(t125964, NM(203), SITE(85055), t125965, uint32_t(2)); }); });
for (Walk t125970(listed({Value(1.0), Value(3.7)})); t125970.next();) { Value b_56205 = t125970.now();
{
(void)({ const Value t125971 = P14_56199; ({ const Value t125972[] = {Value((0.55 + (num(b_56205) * 0.2))), b_56205, Value(0.36), ({ const Value t125973 = T4_56194; ({ const Value t125974[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t125973, NM(134), SITE(85056), t125974, uint32_t(1)); }); }), Value(true)}; invoke(t125971, NM(207), SITE(85057), t125972, uint32_t(5)); }); });
(void)({ const Value t125975 = P14_56199; ({ const Value t125976[] = {Value((0.55 + (num(b_56205) * 0.2))), b_56205, Value(0.17), ({ const Value t125977 = T4_56194; ({ const Value t125978[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t125977, NM(134), SITE(85058), t125978, uint32_t(1)); }); })}; invoke(t125975, NM(207), SITE(85059), t125976, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_56196) & i32(1.0)))) {
(void)({ const Value t125979 = P14_56199; ({ const Value t125980[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t125981 = T4_56194; ({ const Value t125982[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t125981, NM(134), SITE(85060), t125982, uint32_t(1)); }); }), Value(1.5)}; invoke(t125979, NM(205), SITE(85061), t125980, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 58700
Value w8988(const Call& c) { (void)c;     Value R3_56473 = c[0]; 
return Value((truthy(get(R3_56473, NM(306), SITE(85271))) ? 1.0 : 0.0));
}
// function 59760
Value w9055(const Call& c) { (void)c;   const Value K_56668 = c.fn->held_()[0]; const Value k_56669 = c.fn->held_()[1];  Value X_56670 = c[0]; 
return ({ const Value t126734 = get(K_56668, NM(90), SITE(85476)); ({ const Value t126735[] = {X_56670, Value(function(w9056, "", 1, {k_56669}, 2))}; invoke(t126734, NM(266), SITE(85477), t126735, uint32_t(2)); }); });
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
// lakesail 61136
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value K_57337 = c[0]; Value i_57338 = c[1]; Value T4_57339 = c[2]; 
if (less(get(({ const Value t128507 = get(K_57337, NM(90), SITE(86570)); ({ const Value t128508[] = {get(i_57338, NM(81), SITE(86571)), Value(13.0)}; invoke(t128507, NM(6), SITE(86572), t128508, uint32_t(2)); }); }), NM(70), SITE(86573)), Value(5.0), 0)) {
return undefined;
}
Value o_57340 = ({ const Value t128509[] = {K_57337, i_57338, T4_57339, Value(1.2), Value(420.0)}; call(G.afloat2_1449, undefined, t128509, uint32_t(5)); });
if (!truthy(o_57340)) {
return undefined;
}
Value P14_57341 = ({ const Value t128510[] = {K_57337, get(o_57340, NM(798), SITE(86574)), made(SHAPE(1437), {get(o_57340, NM(85), SITE(86575)), Value(Jmax(1.0, (1.6 / num(get(o_57340, NM(191), SITE(86576))))))})}; call(G.kit3_1717, undefined, t128510, uint32_t(3)); });
for (Walk t128511(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t128511.next();) { const Value t128512 = listOf(t128511.now()); Value a2_57342 = element(t128512, 0.0); Value k_57343 = element(t128512, 1.0); Value q2_57344 = element(t128512, 2.0);
{
double e_57345 = (0.04 * std::sin(num(add(Value((num(get(K_57337, NM(94), SITE(86577))) * 0.8)), a2_57342))));
(void)({ const Value t128513 = P14_57341; ({ const Value t128514[] = {listed({listed({Value((num(a2_57342) - (3.4 * num(k_57343)))), Value(0.0)}), listed({Value((num(a2_57342) - (3.7 * num(k_57343)))), Value((0.8 * num(k_57343)))}), listed({add(a2_57342, Value((3.6 * num(k_57343)))), Value((0.9 * num(k_57343)))}), listed({add(a2_57342, Value((2.8 * num(k_57343)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128513, NM(203), SITE(86578), t128514, uint32_t(2)); }); });
(void)({ const Value t128515 = P14_57341; ({ const Value t128516[] = {listed({listed({Value(({ double t128517 = (num(a2_57342) - 0.1); (t128517 + ((10.0 * num(k_57343)) * e_57345)); })), Value((10.4 * num(k_57343)))}), listed({Value((num(a2_57342) - 0.1)), Value((1.4 * num(k_57343)))}), listed({Value((num(a2_57342) - (3.2 * num(k_57343)))), Value((1.5 * num(k_57343)))})}), q2_57344}; invoke(t128515, NM(203), SITE(86579), t128516, uint32_t(2)); }); });
(void)({ const Value t128518 = P14_57341; ({ const Value t128519[] = {listed({listed({({ Value t128520 = add(a2_57342, Value(0.2)); add(t128520, Value(((9.0 * num(k_57343)) * e_57345))); }), Value((9.0 * num(k_57343)))}), listed({add(a2_57342, Value(0.2)), Value((1.5 * num(k_57343)))}), listed({add(a2_57342, Value((3.2 * num(k_57343)))), Value((1.3 * num(k_57343)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t128518, NM(203), SITE(86580), t128519, uint32_t(2)); }); });
(void)({ const Value t128521[] = {K_57337, P14_57341, Value((num(a2_57342) - (3.0 * num(k_57343)))), add(a2_57342, Value((3.0 * num(k_57343)))), Value(1.1)}; call(G.mirror_273, undefined, t128521, uint32_t(5)); });
}
}
(void)({ const double t128522 = 1.0; set(get(K_57337, NM(99), SITE(86581)), NM(151), Value(t128522), SITE(86582)); t128522; });
return undefined;
}
// board4 61692
Value w9231(const Call& c) { (void)c;     Value P14_57718 = c[0]; Value t_57719 = c[1]; Value a2_57720 = c[2]; Value b_57721 = c[3]; Value size2_57722 = c[4]; Value q2_57723 = c[5]; Value post2_57724 = c[6]; 
double w_57725 = (((num(lengthOf(t_57719, SITE(87185))) * num(size2_57722)) * 0.62) + 0.5);
if (!equal(post2_57724, ({ 0.0; undefined; }))) {
(void)({ const Value t129530 = P14_57718; ({ const Value t129531[] = {listed({listed({listed({Value((num(a2_57720) - (w_57725 * 0.4))), post2_57724}), listed({Value((num(a2_57720) - (w_57725 * 0.4))), b_57721})}), listed({listed({add(a2_57720, Value((w_57725 * 0.4))), post2_57724}), listed({add(a2_57720, Value((w_57725 * 0.4))), b_57721})})}), get(P14_57718, NM(196), SITE(87186)), Value(1.0)}; invoke(t129530, NM(205), SITE(87187), t129531, uint32_t(3)); }); });
}
(void)({ const Value t129532 = P14_57718; ({ const Value t129533[] = {Value((num(a2_57720) - (w_57725 / 2.0))), b_57721, Value(w_57725), Value((num(size2_57722) * 1.3)), q2_57723}; invoke(t129532, NM(204), SITE(87188), t129533, uint32_t(5)); }); });
(void)({ const Value t129534 = P14_57718; ({ const Value t129535[] = {t_57719, a2_57720, add(b_57721, Value((num(size2_57722) * 0.32))), size2_57722, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t129534, NM(60), SITE(87189), t129535, uint32_t(5)); }); });
return undefined;
}
// h4 61712
Value f9237(double j_57749, Value q2_57741, Box* e_57746) { Globals& G = *now_; 
return ({ const Value t129569[] = {get(q2_57741, NM(78), SITE(87213)), e_57746->v, Value((j_57749 + 60.0))}; call(G.hash_29, undefined, t129569, uint32_t(3)); });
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
// reed 64347
Value w9479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59144 = c[0]; 
Value L2_59145 = Value(array());
{ double i_59146 = 0.0;
for (; (i_59146 < 13.0); (i_59146 = (i_59146 + 1.0))) {
{
double x_59147 = ({ double t132849 = ((i_59146 - 6.0) * 0.1); (t132849 + (0.05 * num(({ const Value t132848[] = {s2_59144, Value(i_59146)}; call(G.hash_29, undefined, t132848, uint32_t(2)); })))); }); double t_59148 = (0.7 + (0.3 * num(({ const Value t132850[] = {s2_59144, Value(i_59146), Value(2.0)}; call(G.hash_29, undefined, t132850, uint32_t(3)); })))); double d_59149 = (0.16 * (num(({ const Value t132851[] = {s2_59144, Value(i_59146), Value(3.0)}; call(G.hash_29, undefined, t132851, uint32_t(3)); })) - 0.4));
(void)({ const Value t132852 = L2_59145; ({ const Value t132853[] = {({ const Value t132854[] = {Value(x_59147), Value(0.0), Value((x_59147 + d_59149)), Value(t_59148), Value(0.013), Value(0.005)}; call(G.stick2_1794, undefined, t132854, uint32_t(6)); })}; invoke(t132852, NM(5), SITE(89158), t132853, uint32_t(1)); }); });
if ((Jmod(i_59146, 3.0) == 0.0)) {
(void)({ const Value t132855 = L2_59145; ({ const Value t132856[] = {listed({listed({Value(((x_59147 + d_59149) - 0.02)), Value((t_59148 - 0.14))}), listed({Value(((x_59147 + d_59149) - 0.035)), Value(t_59148)}), listed({Value((x_59147 + d_59149)), Value((t_59148 + 0.06))}), listed({Value(((x_59147 + d_59149) + 0.035)), Value(t_59148)}), listed({Value(((x_59147 + d_59149) + 0.02)), Value((t_59148 - 0.14))})})}; invoke(t132855, NM(5), SITE(89159), t132856, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132857[] = {({ const Value t132858[] = {L2_59145}; call(G.many2_1793, undefined, t132858, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_1797, undefined, t132857, uint32_t(2)); });
}
// each 64845
Value w9571(const Call& c) { (void)c;     Value j_59452 = c[0]; 
return made(SHAPE(1581), {Value(equal(j_59452, Value(0.0)))});
}
// function 65399
Value w9646(const Call& c) { (void)c;   const Value K_59848 = c.fn->held_()[0]; const Value i_59849 = c.fn->held_()[1]; const Value P14_59851 = c.fn->held_()[2]; const double top2_59854 = num(c.fn->held_()[3]); const double k_59852 = num(c.fn->held_()[4]);   
(void)({ const Value t134476 = K_59848; ({ const Value t134477[] = {TX(1133), add(get(i_59849, NM(81), SITE(90126)), Value(1.4)), get(i_59849, NM(74), SITE(90127)), made(SHAPE(877), {Value(1.0), ({ const Value t134478 = P14_59851; ({ const Value t134479[] = {Value((top2_59854 + (4.1 * k_59852)))}; invoke(t134478, NM(198), SITE(90128), t134479, uint32_t(1)); }); })})}; invoke(t134476, NM(914), SITE(90129), t134477, uint32_t(4)); }); });
return undefined;
}
// function 65949
Value w9704(const Call& c) { (void)c;   const double x_60201 = num(c.fn->held_()[0]); const double w_60203 = num(c.fn->held_()[1]); const double h4_60202 = num(c.fn->held_()[2]);  Value u_60204 = c[0]; 
return listed({listed({Value((x_60201 - (w_60203 * 0.84))), Value((h4_60202 * num(u_60204)))}), listed({Value((x_60201 + (w_60203 * 0.74))), Value((h4_60202 * (num(u_60204) - 0.02)))})});
}
// function 66801
Value w9779(const Call& c) { Globals& G = *now_; (void)c;   const Value r_60494 = c.fn->held_()[0]; const Value S37_60491 = c.fn->held_()[1]; const Value P14_60492 = c.fn->held_()[2]; const Value mat5_60493 = c.fn->held_()[3];   
{ double e_60495 = 0.0;
for (; (e_60495 < 5.0); (e_60495 = (e_60495 + 1.0))) {
{
double x_60496 = ((-1.8) + (e_60495 * 0.86)); double n3_60497 = (3.0 + double(i32((num(({ const Value t136489[] = {Value((20.0 + e_60495))}; call(r_60494, undefined, t136489, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_60498 = ({ Value t136491 = G.PLASTIC_1878; element(t136491, Jmod(double(i32(num(({ double t136490 = (e_60495 * 2.0); add(Value(t136490), get(S37_60491, NM(78), SITE(91482))); }))) & i32(7.0)), 6.0)); });
{ double k_60499 = 0.0;
for (; (k_60499 < n3_60497); (k_60499 = (k_60499 + 1.0))) {
(void)({ const Value t136493 = P14_60492; ({ const Value t136494[] = {listed({listed({Value((x_60496 - 0.3)), Value((k_60499 * 0.16))}), listed({Value((x_60496 - 0.4)), Value(((k_60499 * 0.16) + 0.24))}), listed({Value((x_60496 + 0.4)), Value(((k_60499 * 0.16) + 0.24))}), listed({Value((x_60496 + 0.3)), Value((k_60499 * 0.16))})}), ({ const Value t136495[] = {(truthy(double(i32(k_60499) & i32(1.0))) ? ({ const Value t136496 = q2_60498; ({ const Value t136497[] = {Value(function(w9780, "", 1, {}, 2))}; invoke(t136496, NM(41), SITE(91483), t136497, uint32_t(1)); }); }) : q2_60498)}; call(mat5_60493, undefined, t136495, uint32_t(1)); })}; invoke(t136493, NM(203), SITE(91484), t136494, uint32_t(2)); }); });
} }
}
} }
{ double e_60501 = 0.0;
for (; (e_60501 < 3.0); (e_60501 = (e_60501 + 1.0))) {
{
double x_60502 = (2.4 + (e_60501 * 0.1)); double y_60503 = (e_60501 * 0.44);
(void)({ const Value t136499 = P14_60492; ({ const Value t136500[] = {listed({listed({Value((x_60502 - 0.16)), Value(y_60503)}), listed({Value((x_60502 - 0.17)), Value((y_60503 + 0.34))}), listed({Value((x_60502 - 0.06)), Value((y_60503 + 0.42))}), listed({Value((x_60502 + 0.14)), Value((y_60503 + 0.42))}), listed({Value((x_60502 + 0.17)), Value((y_60503 + 0.34))}), listed({Value((x_60502 + 0.17)), Value(y_60503)})}), ({ const Value t136501[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_60493, undefined, t136501, uint32_t(1)); })}; invoke(t136499, NM(203), SITE(91485), t136500, uint32_t(2)); }); });
}
} }
(void)({ const Value t136502 = P14_60492; ({ const Value t136503[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_60491, NM(196), SITE(91486)), Value(1.0)}; invoke(t136502, NM(205), SITE(91487), t136503, uint32_t(3)); }); });
(void)f2525(S37_60491, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_1878, 0.34);
return undefined;
}
// tea 66918
Value w9796(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60553 = c[0]; 
const Value t136696 = S37_60553; needObject(t136696); Value P14_60554 = get(t136696, NM(601), SITE(91619)); Value mat5_60555 = get(t136696, NM(197), SITE(91620)); Value K_60556 = get(t136696, NM(956), SITE(91621));
(void)({ const Value t136697[] = {S37_60553, Value(0.0), Value(3.4), Value(2.15), ({ const Value t136698 = S37_60553; ({ const Value t136699[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136698, NM(887), SITE(91622), t136699, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136697, uint32_t(5)); });
(void)({ const Value t136700[] = {S37_60553, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_1884, undefined, t136700, uint32_t(4)); });
(void)({ const Value t136701 = P14_60554; ({ const Value t136702[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t136703[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_60555, undefined, t136703, uint32_t(1)); })}; invoke(t136701, NM(203), SITE(91623), t136702, uint32_t(2)); }); });
(void)({ const Value t136704 = S37_60553; ({ const Value t136705[] = {Value(function(w9797, "", 0, {P14_60554, S37_60553, K_60556}, 2))}; invoke(t136704, NM(1003), SITE(91624), t136705, uint32_t(1)); }); });
(void)f2526(S37_60553, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t136706 = S37_60553; ({ const Value t136707[] = {Value((-0.3)), Value(2.0)}; invoke(t136706, NM(1509), SITE(91625), t136707, uint32_t(2)); }); });
return undefined;
}
// bikes 67079
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60624 = c[0]; 
const Value t136932 = S37_60624; needObject(t136932); Value P14_60625 = get(t136932, NM(601), SITE(91736)); Value mat5_60626 = get(t136932, NM(197), SITE(91737)); Value K_60627 = get(t136932, NM(956), SITE(91738));
(void)({ const Value t136933[] = {S37_60624, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_5524, undefined, t136933, uint32_t(5)); });
{ double e_60628 = 0.0;
for (; (e_60628 < 4.0); (e_60628 = (e_60628 + 1.0))) {
{
(void)({ const double t136935 = 1.2; set(get(K_60627, NM(99), SITE(91739)), NM(135), Value(t136935), SITE(91740)); t136935; });
(void)({ const Value t136936 = P14_60625; ({ const Value t136937[] = {Value(((-2.2) + (e_60628 * 0.1))), Value((0.36 + (e_60628 * 0.02))), Value(0.34), ({ const Value t136938 = K_60627; ({ const Value t136939[] = {({ const Value t136940 = get(K_60627, NM(190), SITE(91741)); ({ const Value t136941[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t136940, NM(229), SITE(91742), t136941, uint32_t(1)); }); }), Value((truthy(e_60628) ? 0.5 : 0.9))}; invoke(t136938, NM(188), SITE(91743), t136939, uint32_t(2)); }); }), Value(false)}; invoke(t136936, NM(207), SITE(91744), t136937, uint32_t(5)); }); });
(void)({ const Value t136942 = P14_60625; ({ const Value t136943[] = {Value(((-2.2) + (e_60628 * 0.1))), Value((0.36 + (e_60628 * 0.02))), Value(0.26), ({ const Value t136944[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_60626, undefined, t136944, uint32_t(1)); }), Value(false)}; invoke(t136942, NM(207), SITE(91745), t136943, uint32_t(5)); }); });
}
} }
(void)({ const Value t136945 = S37_60624; ({ const Value t136946[] = {Value(function(w9818, "", 0, {K_60627, S37_60624}, 2))}; invoke(t136945, NM(1003), SITE(91746), t136946, uint32_t(1)); }); });
(void)({ const Value t136947 = P14_60625; ({ const Value t136948[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t136949[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_60626, undefined, t136949, uint32_t(1)); })}; invoke(t136947, NM(204), SITE(91747), t136948, uint32_t(5)); }); });
(void)({ const Value t136950[] = {S37_60624, listed({Value(2.6)})}; call(G.buyers_1894, undefined, t136950, uint32_t(2)); });
return undefined;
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
// coveredbridge 70679
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value K_62194 = c[0]; Value i_62195 = c[1]; Value T4_62196 = c[2]; 
Value P14_62197 = ({ const Value t141243[] = {K_62194, i_62195, ({ Obj* t141244 = object(2); copyInto(t141244, T4_62196); t141244->put(NM(191), Value((num(get(T4_62196, NM(191), SITE(94516))) * 0.82))); Value{t141244}; })}; call(G.PT_1988, undefined, t141243, uint32_t(3)); }); const Value t141245 = K_62194; needObject(t141245); Value c2_62198 = get(t141245, NM(99), SITE(94517)); Value L2_62199 = get(t141245, NM(190), SITE(94518)); Value st4_62200 = ({ const Value t141246 = T4_62196; ({ const Value t141247[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t141246, NM(197), SITE(94519), t141247, uint32_t(1)); }); }); Value pink_62201 = ({ const Value t141248 = T4_62196; ({ const Value t141249[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t141248, NM(197), SITE(94520), t141249, uint32_t(1)); }); }); Value tile_62202 = ({ const Value t141250 = T4_62196; ({ const Value t141251[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t141250, NM(197), SITE(94521), t141251, uint32_t(1)); }); }); Value wood4_62203 = ({ const Value t141252 = T4_62196; ({ const Value t141253[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t141252, NM(197), SITE(94522), t141253, uint32_t(1)); }); });
(void)({ const Value t141254 = P14_62197; ({ const Value t141255[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_62200}; invoke(t141254, NM(203), SITE(94523), t141255, uint32_t(2)); }); });
for (Walk t141256(listed({Value((-5.2)), Value(5.2)})); t141256.next();) { Value a2_62204 = t141256.now();
{
(void)({ const Value t141257 = P14_62197; ({ const Value t141258[] = {listed({listed({Value((num(a2_62204) - 3.6)), Value(0.0)}), listed({Value((num(a2_62204) - 3.6)), Value(2.3), a2_62204, Value(2.6)}), listed({add(a2_62204, Value(3.6)), Value(2.3), add(a2_62204, Value(3.6)), Value(0.0)})}), ({ const Value t141259 = K_62194; ({ const Value t141260[] = {({ const Value t141261 = K_62194; ({ const Value t141262[] = {G.BLACK11_1984, get(L2_62199, NM(62), SITE(94524)), Value(0.4)}; invoke(t141261, NM(189), SITE(94525), t141262, uint32_t(3)); }); }), Value(0.8)}; invoke(t141259, NM(188), SITE(94526), t141260, uint32_t(2)); }); })}; invoke(t141257, NM(456), SITE(94527), t141258, uint32_t(2)); }); });
(void)({ const Value t141263 = P14_62197; ({ const Value t141264[] = {Value((num(a2_62204) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_62200}; invoke(t141263, NM(204), SITE(94528), t141264, uint32_t(5)); }); });
(void)({ const Value t141265 = P14_62197; ({ const Value t141266[] = {Value((num(a2_62204) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_62200}; invoke(t141265, NM(204), SITE(94529), t141266, uint32_t(5)); }); });
if (less(get(T4_62196, NM(191), SITE(94530)), Value(3.0), 1)) {
(void)({ const Value t141267 = P14_62197; ({ const Value t141268[] = {({ const Value t141269 = global(NM(126), SITE(94531)); ({ const Value t141270[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10036, "", 2, {a2_62204}, 2))}; invoke(t141269, NM(127), SITE(94532), t141270, uint32_t(2)); }); }), ({ const Value t141271[] = {K_62194, Value(0.2)}; call(G.shade5_1987, undefined, t141271, uint32_t(2)); }), Value(0.8)}; invoke(t141267, NM(205), SITE(94533), t141268, uint32_t(3)); }); });
}
}
}
(void)({ const Value t141272 = P14_62197; ({ const Value t141273[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_62201}; invoke(t141272, NM(204), SITE(94534), t141273, uint32_t(5)); }); });
{ double e_62207 = 0.0;
for (; (e_62207 < 7.0); (e_62207 = (e_62207 + 1.0))) {
{
double a2_62208 = ((-9.4) + (e_62207 * 2.9));
(void)({ const Value t141275 = P14_62197; ({ const Value t141276[] = {Value(a2_62208), Value(3.9), Value(1.5), Value(1.7), ({ const Value t141277[] = {K_62194, Value((0.1 + (0.1 * e_62207))), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141277, uint32_t(3)); })}; invoke(t141275, NM(204), SITE(94535), t141276, uint32_t(5)); }); });
(void)({ const Value t141278 = P14_62197; ({ const Value t141279[] = {({ const Value t141280 = listed({Value(0.5), Value(1.0)}); ({ const Value t141281[] = {Value(function(w10037, "", 1, {Value(a2_62208)}, 2))}; invoke(t141280, NM(41), SITE(94536), t141281, uint32_t(1)); }); }), wood4_62203, Value(1.0)}; invoke(t141278, NM(205), SITE(94537), t141279, uint32_t(3)); }); });
}
} }
(void)({ const Value t141282 = P14_62197; ({ const Value t141283[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_62202}; invoke(t141282, NM(456), SITE(94538), t141283, uint32_t(2)); }); });
if (less(get(T4_62196, NM(191), SITE(94539)), Value(3.0), 1)) {
(void)({ const Value t141284 = P14_62197; ({ const Value t141285[] = {({ const Value t141286 = global(NM(126), SITE(94540)); ({ const Value t141287[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w10038, "", 2, {}, 2))}; invoke(t141286, NM(127), SITE(94541), t141287, uint32_t(2)); }); }), ({ const Value t141288[] = {K_62194, Value(0.18)}; call(G.shade5_1987, undefined, t141288, uint32_t(2)); }), Value(0.6)}; invoke(t141284, NM(205), SITE(94542), t141285, uint32_t(3)); }); });
}
for (Walk t141289(listed({Value((-1.0)), Value(1.0)})); t141289.next();) { Value d_62212 = t141289.now();
(void)({ const Value t141290 = P14_62197; ({ const Value t141291[] = {listed({listed({Value((num(d_62212) * 10.6)), Value(8.2)}), listed({Value((num(d_62212) * 11.6)), Value(8.2), Value((num(d_62212) * 11.8)), Value(9.2)})}), null, wood4_62203}; invoke(t141290, NM(456), SITE(94543), t141291, uint32_t(3)); }); });
}
(void)({ const Value t141292 = P14_62197; ({ const Value t141293[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_62201}; invoke(t141292, NM(204), SITE(94544), t141293, uint32_t(5)); }); });
(void)({ const Value t141294 = P14_62197; ({ const Value t141295[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t141296 = T4_62196; ({ const Value t141297[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t141296, NM(197), SITE(94545), t141297, uint32_t(1)); }); })}; invoke(t141294, NM(204), SITE(94546), t141295, uint32_t(5)); }); });
(void)({ const Value t141298 = P14_62197; ({ const Value t141299[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t141300[] = {K_62194, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141300, uint32_t(3)); })}; invoke(t141298, NM(204), SITE(94547), t141299, uint32_t(5)); }); });
for (Walk t141301(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t141301.next();) { Value a2_62213 = t141301.now();
(void)({ const Value t141302[] = {K_62194, P14_62197, a2_62213, Value(5.4), ({ Value t141303 = G.NEON3_1911; element(t141303, (less(a2_62213, Value(0.0), 0) ? TX(22) : TX(1840))); }), Value(0.34)}; call(G.silk_2006, undefined, t141302, uint32_t(6)); });
}
for (Walk t141304(listed({Value((-1.0)), Value(1.0)})); t141304.next();) { Value d_62214 = t141304.now();
(void)({ const Value t141305 = P14_62197; ({ const Value t141306[] = {listed({listed({Value((num(d_62214) * 13.0)), Value(1.4)}), listed({Value((num(d_62214) * 13.0)), Value(2.5)}), listed({Value((num(d_62214) * 24.0)), Value(2.2)}), listed({Value((num(d_62214) * 24.0)), Value(1.2)})}), st4_62200}; invoke(t141305, NM(203), SITE(94548), t141306, uint32_t(2)); }); });
}
if (less(get(T4_62196, NM(191), SITE(94549)), Value(3.0), 1)) {
(void)({ const Value t141307 = K_62194; ({ const Value t141308[] = {add(get(i_62195, NM(81), SITE(94550)), Value(17.0)), Value((num(get(i_62195, NM(74), SITE(94551))) - 2.0)), ({ Obj* t141309 = object(3); copyInto(t141309, ({ const Value t141310 = K_62194; ({ const Value t141311[] = {get(i_62195, NM(72), SITE(94552))}; invoke(t141310, NM(323), SITE(94553), t141311, uint32_t(1)); }); })); t141309->put(NM(85), Value((-1.0))); t141309->put(NM(10), TX(607)); Value{t141309}; })}; invoke(t141307, NM(96), SITE(94554), t141308, uint32_t(3)); }); });
}
if (less(get(L2_62199, NM(179), SITE(94555)), Value(0.01), 1)) {
(void)({ const Value t141312[] = {K_62194, ({ const Value t141313 = P14_62197; ({ const Value t141314[] = {Value(0.0)}; invoke(t141313, NM(76), SITE(94556), t141314, uint32_t(1)); }); }), ({ const Value t141315 = P14_62197; ({ const Value t141316[] = {Value(5.0)}; invoke(t141315, NM(198), SITE(94557), t141316, uint32_t(1)); }); }), Value((12.0 * num(get(T4_62196, NM(191), SITE(94558))))), G.WARM12_1983, Value((0.22 * num(get(L2_62199, NM(179), SITE(94559)))))}; call(G.glow2_1917, undefined, t141312, uint32_t(6)); });
}
(void)({ c2_62198; undefined; });
return undefined;
}
// function 70875
Value w10055(const Call& c) { (void)c;     Value __62348 = c[0]; Value e_62349 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_62349) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_62349) * 4.05))), Value(16.4)})});
}
// tukrank 71509
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K_62811 = c[0]; Value q2_62812 = c[1]; Value T4_62813 = c[2]; 
double n3_62814 = (3.0 + double(i32((num(({ const Value t143121 = T4_62813; ({ const Value t143122[] = {Value(1.0)}; invoke(t143121, NM(97), SITE(95645), t143122, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_62815 = 0.0;
for (; (e_62815 < n3_62814); (e_62815 = (e_62815 + 1.0))) {
(void)({ const Value t143124 = K_62811; ({ const Value t143125[] = {made(SHAPE(457), {TX(1853), ({ Value t143126 = get(q2_62812, NM(78), SITE(95646)); add(t143126, Value(e_62815)); }), ({ Value t143127 = get(q2_62812, NM(81), SITE(95647)); add(t143127, Value(((e_62815 - (n3_62814 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t143129 = listed({TX(7266), TX(7278), TX(7279), TX(7277), TX(7326)}); element(t143129, Jmod(double(i32(num(({ Value t143128 = get(q2_62812, NM(78), SITE(95648)); add(t143128, Value(e_62815)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_62812, NM(74), SITE(95649)), ({ const Value t143130[] = {K_62811, q2_62812}; call(G.verge3_2012, undefined, t143130, uint32_t(2)); })}; invoke(t143124, NM(1442), SITE(95650), t143125, uint32_t(3)); }); });
} }
(void)({ const Value t143131 = K_62811; ({ const Value t143132[] = {Value(((num(get(q2_62812, NM(81), SITE(95651))) - (n3_62814 * 2.4)) - 1.0)), get(q2_62812, NM(74), SITE(95652)), ({ Obj* t143133 = object(4); copyInto(t143133, ({ const Value t143134 = K_62811; ({ const Value t143135[] = {get(q2_62812, NM(78), SITE(95653))}; invoke(t143134, NM(323), SITE(95654), t143135, uint32_t(1)); }); })); t143133->put(NM(84), TX(847)); t143133->put(NM(512), TX(1025)); t143133->put(NM(85), Value(1.0)); Value{t143133}; })}; invoke(t143131, NM(96), SITE(95655), t143132, uint32_t(3)); }); });
(void)({ const Value t143136 = K_62811; ({ const Value t143137[] = {Value(((num(get(q2_62812, NM(81), SITE(95656))) - (n3_62814 * 2.4)) - 2.6)), get(q2_62812, NM(74), SITE(95657)), ({ Obj* t143138 = object(3); copyInto(t143138, ({ const Value t143139 = K_62811; ({ const Value t143140[] = {add(get(q2_62812, NM(78), SITE(95658)), Value(1.0))}; invoke(t143139, NM(323), SITE(95659), t143140, uint32_t(1)); }); })); t143138->put(NM(84), TX(46)); t143138->put(NM(85), Value(1.0)); Value{t143138}; })}; invoke(t143136, NM(96), SITE(95660), t143137, uint32_t(3)); }); });
return undefined;
}
// nightfood 72666
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K_63430 = c[0]; Value i_63431 = c[1]; Value T4_63432 = c[2]; 
Value P14_63433 = ({ const Value t144837[] = {K_63430, i_63431, T4_63432}; call(G.PT2_2025, undefined, t144837, uint32_t(3)); }); const Value t144838 = K_63430; needObject(t144838); Value L2_63434 = get(t144838, NM(190), SITE(96614)); Value c2_63435 = get(t144838, NM(99), SITE(96615)); Value time_63436 = get(t144838, NM(94), SITE(96616)); double t_63437 = Jmod((Jmod(num(get(get(K_63430, NM(92), SITE(96617)), NM(93), SITE(96618))), 24.0) + 24.0), 24.0); Value eve6_63438 = ({ Value t144841 = ({ const Value t144839[] = {Value(t_63437), Value(16.8), Value(18.6)}; call(G.ease_28, undefined, t144839, uint32_t(3)); }); add(t144841, Value(((t_63437 < 6.0) ? (1.0 - num(({ const Value t144840[] = {Value(t_63437), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t144840, uint32_t(3)); }))) : 0.0))); });
{ double e_63439 = 0.0;
for (; (e_63439 < 9.0); (e_63439 = (e_63439 + 1.0))) {
{
double a2_63440 = ((-22.0) + (e_63439 * 5.0));
(void)({ const Value t144843 = P14_63433; ({ const Value t144844[] = {listed({listed({listed({Value((a2_63440 + 1.9)), Value(0.8)}), listed({Value((a2_63440 + 1.9)), Value(2.7)})})}), ({ const Value t144845 = T4_63432; ({ const Value t144846[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t144845, NM(197), SITE(96619), t144846, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63432, NM(191), SITE(96620))))))}; invoke(t144843, NM(205), SITE(96621), t144844, uint32_t(3)); }); });
(void)({ const Value t144847 = P14_63433; ({ const Value t144848[] = {listed({listed({Value((a2_63440 - 0.1)), Value(2.3)}), listed({Value((a2_63440 + 0.5)), Value(2.75)}), listed({Value((a2_63440 + 1.9)), Value(2.95)}), listed({Value((a2_63440 + 3.3)), Value(2.75)}), listed({Value((a2_63440 + 3.9)), Value(2.3)})}), ({ const Value t144849 = T4_63432; ({ const Value t144850[] = {({ Value t144851 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t144851, Jmod(e_63439, 4.0)); })}; invoke(t144849, NM(197), SITE(96622), t144850, uint32_t(1)); }); })}; invoke(t144847, NM(203), SITE(96623), t144848, uint32_t(2)); }); });
(void)({ const Value t144852 = P14_63433; ({ const Value t144853[] = {Value(a2_63440), Value(0.0), Value(3.8), Value(0.85), ({ const Value t144854 = T4_63432; ({ const Value t144855[] = {({ Value t144856 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t144856, Jmod(e_63439, 3.0)); })}; invoke(t144854, NM(197), SITE(96624), t144855, uint32_t(1)); }); })}; invoke(t144852, NM(204), SITE(96625), t144853, uint32_t(5)); }); });
if (less(eve6_63438, Value(0.3), 1)) {
{ double k_63441 = 0.0;
for (; (k_63441 < 8.0); (k_63441 = (k_63441 + 1.0))) {
(void)({ const Value t144858 = P14_63433; ({ const Value t144859[] = {Value(((a2_63440 + 0.3) + (k_63441 * 0.45))), Value(1.0), Value(0.16), ({ const Value t144860 = T4_63432; ({ const Value t144861[] = {({ Value t144863 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t144863, Jmod(({ double t144862 = e_63439; (t144862 + k_63441); }), 3.0)); })}; invoke(t144860, NM(197), SITE(96626), t144861, uint32_t(1)); }); }), Value(false)}; invoke(t144858, NM(207), SITE(96627), t144859, uint32_t(5)); }); });
} }
}
if (less(eve6_63438, Value(0.05), 1)) {
{
(void)({ const Value t144864 = P14_63433; ({ const Value t144865[] = {listed({listed({listed({Value((a2_63440 + 0.2)), Value(0.85)}), listed({Value((a2_63440 + 0.2)), Value(2.0)})})}), get(T4_63432, NM(195), SITE(96628)), Value(0.9)}; invoke(t144864, NM(205), SITE(96629), t144865, uint32_t(3)); }); });
(void)({ const Value t144866 = K_63430; ({ const Value t144867[] = {add(add(get(i_63431, NM(81), SITE(96630)), Value(a2_63440)), Value(2.0)), add(get(i_63431, NM(74), SITE(96631)), Value(0.5)), ({ Obj* t144868 = object(3); copyInto(t144868, ({ const Value t144869 = K_63430; ({ const Value t144870[] = {({ Value t144871 = get(i_63431, NM(72), SITE(96632)); add(t144871, Value(e_63439)); })}; invoke(t144869, NM(323), SITE(96633), t144870, uint32_t(1)); }); })); t144868->put(NM(85), Value((truthy(double(i32(e_63439) & i32(1.0))) ? 1.0 : (-1.0)))); t144868->put(NM(102), TX(7067)); Value{t144868}; })}; invoke(t144866, NM(96), SITE(96634), t144867, uint32_t(3)); }); });
{ double q2_63442 = 0.0;
for (; (q2_63442 < 4.0); (q2_63442 = (q2_63442 + 1.0))) {
{
Value u_63443 = ({ double t144873 = q2_63442; f45(time_63436, 0.2, t144873, Value(4.0), Value((e_63439 * 0.13))); });
if ((Jmod(e_63439, 2.0) == 0.0)) {
(void)({ Value t144882 = ({ const Value t144874 = P14_63433; ({ const Value t144875[] = {add(Value((a2_63440 + 1.5)), u_63443)}; invoke(t144874, NM(76), SITE(96635), t144875, uint32_t(1)); }); }); Value t144883 = ({ const Value t144876 = P14_63433; ({ const Value t144877[] = {Value((1.2 + (4.6 * num(u_63443))))}; invoke(t144876, NM(198), SITE(96636), t144877, uint32_t(1)); }); }); double t144884 = ({ double t144878 = (0.3 + (1.3 * num(u_63443))); (t144878 * num(get(T4_63432, NM(191), SITE(96637)))); }); Value t144885 = ({ const Value t144879 = K_63430; ({ const Value t144880[] = {get(L2_63434, NM(238), SITE(96638)), G.WARM13_2020, Value((0.4 * num(get(L2_63434, NM(179), SITE(96639)))))}; invoke(t144879, NM(189), SITE(96640), t144880, uint32_t(3)); }); }); double t144886 = ({ double t144881 = (0.36 * num(eve6_63438)); (t144881 * (1.0 - num(u_63443))); }); f52(c2_63435, t144882, t144883, t144884, t144885, Value(t144886), Value(q2_63442)); });
}
}
} }
}
}
}
} }
{ double e_63444 = 0.0;
for (; (e_63444 < 8.0); (e_63444 = (e_63444 + 1.0))) {
if ((less(eve6_63438, Value(0.3), 1) || (e_63444 < 2.0))) {
(void)({ const Value t144888 = K_63430; ({ const Value t144889[] = {Value(({ double t144892 = ({ double t144890 = (num(get(i_63431, NM(81), SITE(96641))) - 20.0); (t144890 + (e_63444 * 5.6)); }); (t144892 + (1.6 * std::sin(({ double t144891 = (num(time_63436) * 0.15); (t144891 + (e_63444 * 2.0)); })))); })), Value((num(get(i_63431, NM(74), SITE(96642))) - 1.8)), ({ Obj* t144893 = object(3); copyInto(t144893, ({ const Value t144894 = K_63430; ({ const Value t144895[] = {Value(({ double t144896 = Jmod(num(get(i_63431, NM(72), SITE(96643))), 50.0); (t144896 + e_63444); }))}; invoke(t144894, NM(323), SITE(96644), t144895, uint32_t(1)); }); })); t144893->put(NM(85), Value(((std::cos(({ double t144897 = (num(time_63436) * 0.15); (t144897 + (e_63444 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t144893->put(NM(79), (truthy(Jmod(e_63444, 3.0)) ? Value(({ double t144898 = (num(time_63436) * 2.4); (t144898 + e_63444); })) : ({ 0.0; undefined; }))); Value{t144893}; })}; invoke(t144888, NM(96), SITE(96645), t144889, uint32_t(3)); }); });
}
} }
for (Walk t144899(listed({Value((-26.0)), Value(25.0)})); t144899.next();) { Value a2_63445 = t144899.now();
(void)({ Value t144902 = add(get(i_63431, NM(81), SITE(96646)), a2_63445); Value t144903 = get(i_63431, NM(74), SITE(96647)); double t144904 = double(i32(num(a2_63445)) & i32(7.0)); Value t144905 = get(T4_63432, NM(197), SITE(96648)); Value t144906 = ({ 0.0; undefined; }); f2458(K_63430, TX(1905), t144902, t144903, Value(10.0), Value(t144904), t144905, t144906, ({ const Value t144900 = P14_63433; ({ const Value t144901[] = {Value(0.0)}; invoke(t144900, NM(198), SITE(96649), t144901, uint32_t(1)); }); })); });
}
if (less(get(L2_63434, NM(179), SITE(96650)), Value(0.01), 1)) {
{
(void)({ const Value t144907[] = {K_63430, P14_63433, ({ const Value t144908 = global(NM(126), SITE(96651)); ({ const Value t144909[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10199, "", 2, {}, 2))}; invoke(t144908, NM(127), SITE(96652), t144909, uint32_t(2)); }); }), G.OIL_2023, eve6_63438, Value(2.4)}; call(G.lampRow_1966, undefined, t144907, uint32_t(6)); });
(void)({ const Value t144910[] = {K_63430, ({ const Value t144911 = P14_63433; ({ const Value t144912[] = {Value(0.0)}; invoke(t144911, NM(76), SITE(96653), t144912, uint32_t(1)); }); }), ({ const Value t144913 = P14_63433; ({ const Value t144914[] = {Value(2.0)}; invoke(t144913, NM(198), SITE(96654), t144914, uint32_t(1)); }); }), Value((25.0 * num(get(T4_63432, NM(191), SITE(96655))))), G.OIL_2023, Value(({ double t144915 = (0.3 * num(eve6_63438)); (t144915 * num(get(L2_63434, NM(179), SITE(96656)))); }))}; call(G.glow2_1917, undefined, t144910, uint32_t(6)); });
}
}
return undefined;
}
// penguins 72793
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63504 = c[0]; Value q2_63505 = c[1]; Value T4_63506 = c[2]; 
double n3_63507 = (7.0 + double(i32((num(({ const Value t145102 = T4_63506; ({ const Value t145103[] = {Value(1.0)}; invoke(t145102, NM(97), SITE(96781), t145103, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_63508 = get(T4_63506, NM(134), SITE(96782));
{ double j_63509 = 0.0;
for (; (j_63509 < n3_63507); (j_63509 = (j_63509 + 1.0))) {
{
bool still11_63510 = (Jmod(j_63509, 3.0) == 0.0); double w_63511 = 0.35; double dir_63512 = (truthy(double(i32(j_63509) & i32(1.0))) ? 1.0 : (-1.0)); double off3_63513 = (still11_63510 ? 0.0 : (3.0 * std::sin(({ double t145105 = ((num(get(K_63504, NM(94), SITE(96783))) * w_63511) * 0.3); (t145105 + j_63509); })))); double go4_63514 = (still11_63510 ? dir_63512 : ((std::cos(({ double t145106 = ((num(get(K_63504, NM(94), SITE(96784))) * w_63511) * 0.3); (t145106 + j_63509); })) > 0.0) ? 1.0 : (-1.0))); Value X_63515 = add(({ Value t145107 = get(q2_63505, NM(81), SITE(96785)); add(t145107, Value(((j_63509 - (n3_63507 / 2.0)) * 1.15))); }), Value(off3_63513)); Value z_63516 = ({ Value t145108 = get(q2_63505, NM(74), SITE(96786)); add(t145108, Value((Jmod(j_63509, 3.0) * 0.8))); }); const Value t145110 = listOf(({ const Value t145109[] = {K_63504, X_63515, z_63516}; call(G.foot4_1958, undefined, t145109, uint32_t(3)); })); Value x_63517 = element(t145110, 0.0); Value y_63518 = element(t145110, 1.0); Value m3_63519 = element(t145110, 2.0); Value P14_63520 = ({ const Value t145111[] = {K_63504, x_63517, y_63518, m3_63519, get(T4_63506, NM(196), SITE(96787)), Value(go4_63514)}; call(G.pen4_1916, undefined, t145111, uint32_t(6)); }); double s2_63521 = (still11_63510 ? 0.0 : (0.06 * std::sin(({ double t145112 = (num(get(K_63504, NM(94), SITE(96788))) * 6.0); (t145112 + j_63509); }))));
(void)({ const double t145113 = 0.7; set(get(K_63504, NM(99), SITE(96789)), NM(135), Value(t145113), SITE(96790)); t145113; });
(void)({ const Value t145114 = P14_63520; ({ const Value t145115[] = {listed({listed({Value(((-0.13) + s2_63521)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_63521)), Value(0.5)}), listed({Value((0.0 + s2_63521)), Value(0.62), Value((0.08 + s2_63521)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_63521)), Value(0.02)})}), ({ const Value t145116[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63508, undefined, t145116, uint32_t(1)); })}; invoke(t145114, NM(456), SITE(96791), t145115, uint32_t(2)); }); });
(void)({ const Value t145117 = P14_63520; ({ const Value t145118[] = {listed({listed({Value((0.02 + s2_63521)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_63521)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_63521)), Value(0.05)})}), ({ const Value t145119[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_63508, undefined, t145119, uint32_t(1)); }), Value(false)}; invoke(t145117, NM(456), SITE(96792), t145118, uint32_t(3)); }); });
(void)({ const Value t145120 = P14_63520; ({ const Value t145121[] = {listed({listed({Value((0.08 + s2_63521)), Value(0.53)}), listed({Value((0.2 + s2_63521)), Value(0.5)}), listed({Value((0.08 + s2_63521)), Value(0.48)})}), ({ const Value t145122[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_63508, undefined, t145122, uint32_t(1)); }), Value(false)}; invoke(t145120, NM(203), SITE(96793), t145121, uint32_t(3)); }); });
(void)({ const Value t145123 = P14_63520; ({ const Value t145124[] = {listed({listed({listed({Value(((-0.1) + s2_63521)), Value(0.4)}), listed({Value(((-0.2) + s2_63521)), Value(0.2)})})}), ({ const Value t145125[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63508, undefined, t145125, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_63519))))}; invoke(t145123, NM(205), SITE(96794), t145124, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72851
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63554 = c.fn->held_()[0]; const Value q2_63555 = c.fn->held_()[1]; const double dir_63557 = num(c.fn->held_()[2]); const Value u_63558 = c.fn->held_()[3]; const double n3_63560 = num(c.fn->held_()[4]); const Value T4_63556 = c.fn->held_()[5]; const Value f3_63561 = c.fn->held_()[6];   
(void)({ Value t145236 = ({ Value t145235 = get(q2_63555, NM(81), SITE(96865)); add(t145235, Value((dir_63557 * num(add(u_63558, Value(3.0)))))); }); double t145237 = (num(get(q2_63555, NM(74), SITE(96866))) - 0.2); Value t145238 = get(q2_63555, NM(78), SITE(96867)); f2732(K_63554, t145236, Value(t145237), t145238, Value(dir_63557), Value((num(u_63558) * 4.0))); });
{ double j_63562 = 0.0;
for (; (j_63562 < n3_63560); (j_63562 = (j_63562 + 1.0))) {
{
Value X_63563 = ({ Value t145240 = get(q2_63555, NM(81), SITE(96868)); add(t145240, Value((dir_63557 * (num(u_63558) - (j_63562 * 4.0))))); }); const Value t145242 = listOf(({ const Value t145241[] = {K_63554, X_63563, get(q2_63555, NM(74), SITE(96869))}; call(G.foot4_1958, undefined, t145241, uint32_t(3)); })); Value x_63564 = element(t145242, 0.0); Value y_63565 = element(t145242, 1.0); Value m3_63566 = element(t145242, 2.0); Value P14_63567 = ({ const Value t145243[] = {K_63554, x_63564, y_63565, m3_63566, get(T4_63556, NM(196), SITE(96870)), Value(dir_63557)}; call(G.pen4_1916, undefined, t145243, uint32_t(6)); });
(void)({ const Value t145244 = K_63554; ({ const Value t145245[] = {TX(1829), X_63563, get(q2_63555, NM(74), SITE(96871)), made(SHAPE(1648), {Value(dir_63557), Value(({ double t145246 = (num(u_63558) * 1.2); (t145246 + j_63562); })), ({ Value t145247 = get(K_63554, NM(94), SITE(96872)); add(t145247, Value(j_63562)); }), ({ Value t145249 = listed({TX(7333), TX(7334), TX(7335), TX(7336)}); element(t145249, Jmod(double(i32(num(({ double t145248 = j_63562; add(Value(t145248), get(q2_63555, NM(78), SITE(96873))); }))) & i32(255.0)), 4.0)); })})}; invoke(t145244, NM(914), SITE(96874), t145245, uint32_t(4)); }); });
(void)({ const Value t145250 = P14_63567; ({ const Value t145251[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t145252[] = {({ Value t145253 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t145253, Jmod(j_63562, 3.0)); })}; call(f3_63561, undefined, t145252, uint32_t(1)); })}; invoke(t145250, NM(456), SITE(96875), t145251, uint32_t(2)); }); });
(void)({ const Value t145254 = P14_63567; ({ const Value t145255[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t145256[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63561, undefined, t145256, uint32_t(1)); }), Value(1.0)}; invoke(t145254, NM(205), SITE(96876), t145255, uint32_t(3)); }); });
(void)({ const Value t145257 = P14_63567; ({ const Value t145258[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_63556, NM(196), SITE(96877)), Value(0.7)}; invoke(t145257, NM(205), SITE(96878), t145258, uint32_t(3)); }); });
}
} }
return undefined;
}
// backhouse 73023
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_63693 = c[0]; Value P14_63694 = c[1]; Value mat5_63695 = c[2]; Value look7_63696 = c[3]; Value i_63697 = c[4]; Value r_63698 = c[5]; 
if (equal(look7_63696, TX(1839))) {
{
(void)({ Value t145597 = ({ const Value t145588[] = {K_63693, ({ const Value t145589 = P14_63694; ({ const Value t145590[] = {Value(4.0)}; invoke(t145589, NM(76), SITE(97128), t145590, uint32_t(1)); }); }), ({ const Value t145591 = P14_63694; ({ const Value t145592[] = {Value(0.0)}; invoke(t145591, NM(198), SITE(97129), t145592, uint32_t(1)); }); }), get(P14_63694, NM(191), SITE(97130)), get(P14_63694, NM(196), SITE(97131))}; call(G.pen4_1916, undefined, t145588, uint32_t(5)); }); double t145598 = (6.0 + (4.0 * num(({ const Value t145593[] = {Value(5.0)}; call(r_63698, undefined, t145593, uint32_t(1)); })))); double t145599 = (3.0 + (2.4 * num(({ const Value t145594[] = {Value(6.0)}; call(r_63698, undefined, t145594, uint32_t(1)); })))); Value t145600 = ({ Value t145596 = G.MUD_2041; element(t145596, double(i32((num(({ const Value t145595[] = {Value(20.0)}; call(r_63698, undefined, t145595, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2703(K_63693, t145597, mat5_63695, r_63698, Value(t145598), Value(t145599), t145600, less(get(P14_63694, NM(191), SITE(97132)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t145601[] = {K_63693, P14_63694, mat5_63695, i_63697, made(SHAPE(1654), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t145602[] = {Value(5.0)}; call(r_63698, undefined, t145602, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t145603[] = {Value(6.0)}; call(r_63698, undefined, t145603, uint32_t(1)); }))))), get(get(K_63693, NM(190), SITE(97133)), NM(179), SITE(97134)), Value(false)})}; call(G.tinhouse_5503, undefined, t145601, uint32_t(5)); });
return undefined;
}
// species 73744
Value w10285(const Call& c) { (void)c;     Value r_63840 = c[0]; 
return (less(r_63840, Value(0.36), 0) ? listed({TX(7213), Value(7.0), Value(13.0)}) : (less(r_63840, Value(0.6), 0) ? listed({TX(7224), Value(12.0), Value(22.0)}) : (less(r_63840, Value(0.72), 0) ? listed({TX(7355), Value(1.0), Value(2.2)}) : (less(r_63840, Value(0.9), 0) ? listed({TX(77), Value(1.0), Value(2.4)}) : listed({TX(7214), Value(1.2), Value(2.4)})))));
}
// function 74454
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63920 = c.fn->held_()[0]; const Value K_63922 = c.fn->held_()[1]; const Value S37_63919 = c.fn->held_()[2]; const Value mat5_63921 = c.fn->held_()[3];   
(void)({ const Value t145949 = P14_63920; ({ const Value t145950[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t145951 = K_63922; ({ const Value t145952[] = {({ const Value t145953 = K_63922; ({ const Value t145954[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t145955 = (num(get(K_63922, NM(94), SITE(97278))) * 5.0); add(Value(t145955), get(S37_63919, NM(78), SITE(97279))); }))))))}; invoke(t145953, NM(189), SITE(97280), t145954, uint32_t(3)); }); }), Value(0.9)}; invoke(t145951, NM(188), SITE(97281), t145952, uint32_t(2)); }); }), Value(false)}; invoke(t145949, NM(204), SITE(97282), t145950, uint32_t(6)); }); });
{ double e_63923 = 0.0;
for (; (e_63923 < 7.0); (e_63923 = (e_63923 + 1.0))) {
(void)({ const Value t145957 = P14_63920; ({ const Value t145958[] = {listed({listed({listed({Value(((-0.7) + (e_63923 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_63923 * 0.22))), Value(1.5)})})}), ({ const Value t145959[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_63921, undefined, t145959, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_63919, NM(191), SITE(97283))))))}; invoke(t145957, NM(205), SITE(97284), t145958, uint32_t(3)); }); });
} }
(void)({ const Value t145960 = S37_63919; ({ const Value t145961[] = {Value(1.6), made(SHAPE(1616), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t145960, NM(96), SITE(97285), t145961, uint32_t(2)); }); });
(void)({ const Value t145962[] = {S37_63919, Value((-1.9)), Value(3.0), made(SHAPE(171), {Value(1.0)})}; call(G.sit_2091, undefined, t145962, uint32_t(4)); });
return undefined;
}
// function 74675
Value w10359(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64021 = c.fn->held_()[0]; const Value sd_64023 = c.fn->held_()[1];  Value i_64024 = c[0]; Value X_64025 = c[1]; Value m3_64026 = c[2]; 
double b_64027 = std::floor((num(i_64024) / 5.0)); double j_64028 = Jmod((Jmod(num(i_64024), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t146236[] = {K_64021, X_64025}; call(G.isTown_2099, undefined, t146236, uint32_t(2)); })) || !truthy(({ const Value t146237[] = {K_64021, add(X_64025, Value(2.2)), Value(2.4)}; call(G.room3_2102, undefined, t146237, uint32_t(3)); }))) || ((j_64028 == 4.0) && less(({ const Value t146238[] = {sd_64023, Value(3341.0), Value(b_64027)}; call(G.hash_29, undefined, t146238, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t146241 = ({ const Value t146239[] = {K_64021, X_64025}; call(G.isTown_2099, undefined, t146239, uint32_t(2)); }); !truthy(t146241) ? t146241 : ({ const Value t146240[] = {K_64021, add(X_64025, Value(2.2)), Value(3.0)}; call(G.room3_2102, undefined, t146240, uint32_t(3)); }); }))) {
(void)({ const Value t146242[] = {K_64021, add(X_64025, Value(2.0)), m3_64026, i_64024}; call(G.tree2_2109, undefined, t146242, uint32_t(4)); });
}
return undefined;
}
}
(void)f2734(K_64021, i_64024, X_64025, m3_64026);
return undefined;
}
// clouds 74865
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value X_64176 = c[0]; Value z_64177 = c[1]; Value base9_64178 = c[2]; Value k_64179 = c[3]; Value sd_64180 = c[4]; 
Value n3_64181 = ({ const Value t146595[] = {sd_64180, k_64179, X_64176, Value(((num(z_64177) * 0.42) + 230.0)), Value(((num(z_64177) * 0.15) + 70.0)), Value(((num(z_64177) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146595, uint32_t(6)); }); double off3_64182 = Jmax(0.0, (num(z_64177) - 38.0)); Value open10_64183 = ({ const Value t146596[] = {z_64177, Value(function(w10392, "", 1, {sd_64180, X_64176}, 2))}; call(G.softly_2129, undefined, t146596, uint32_t(2)); }); Value r_64184 = ({ const Value t146597[] = {sd_64180, add(k_64179, Value(100.0)), X_64176, Value(((num(z_64177) * 0.28) + 700.0))}; call(G.ridge4_2124, undefined, t146597, uint32_t(4)); });
if (less(z_64177, Value(60.0), 0)) {
return Value((num(base9_64178) - ((off3_64182 * 0.5) * num(open10_64183))));
}
Value hill_64185 = ({ Value t146598 = add(base9_64178, Value(((Jmin(off3_64182, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_64181)))))); add(t146598, Value((Jmax(0.0, (num(z_64177) - 2200.0)) * 0.02))); }); double cape2_64186 = (num(({ const Value t146599[] = {sd_64180, add(k_64179, Value(200.0)), Value((num(X_64176) / ((num(z_64177) * 0.5) + 800.0)))}; call(G.noise_30, undefined, t146599, uint32_t(3)); })) - 0.06); Value out7_64187 = (less(z_64177, Value(2000.0), 0) ? Value(({ Value t146601 = ({ const Value t146600[] = {Value(20.0), z_64177}; call(G.deep2_2128, undefined, t146600, uint32_t(2)); }); Jmax(num(t146601), (num(base9_64178) - (off3_64182 * (0.62 + (0.35 * num(n3_64181)))))); })) : ((cape2_64186 > 0.0) ? Value(({ double t146602 = ((1.0 - std::exp(((-cape2_64186) * 4.2))) * (less(z_64177, Value(20000.0), 1) ? 900.0 : 620.0)); (t146602 * (0.55 + (0.6 * num(r_64184)))); })) : ({ const Value t146603[] = {Value(25.0), z_64177}; call(G.deep2_2128, undefined, t146603, uint32_t(2)); })));
return ({ const Value t146604[] = {hill_64185, out7_64187, open10_64183}; call(G.mix_26, undefined, t146604, uint32_t(3)); });
}
// flats 77449
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_65282 = c[0]; Value q2_65283 = c[1]; Value T4_65284 = c[2]; 
Value z_65285 = get(q2_65283, NM(74), SITE(99511)); double m3_65286 = ({ Value t149717 = get(K_65282, NM(154), SITE(99512)); (num(t149717) / num(add(z_65285, get(K_65282, NM(249), SITE(99513))))); }); Value P14_65287 = ({ const Value t149718[] = {K_65282, ({ const Value t149719 = K_65282; ({ const Value t149720[] = {({ Value t149721 = get(q2_65283, NM(81), SITE(99514)); add(t149721, Value((3.0 * std::sin((num(get(K_65282, NM(94), SITE(99515))) * 0.04))))); }), z_65285}; invoke(t149719, NM(260), SITE(99516), t149720, uint32_t(2)); }); }), ({ const Value t149722 = K_65282; ({ const Value t149723[] = {Value(0.0), z_65285}; invoke(t149722, NM(261), SITE(99517), t149723, uint32_t(2)); }); }), Value(m3_65286), get(T4_65284, NM(196), SITE(99518))}; call(G.pen4_1916, undefined, t149718, uint32_t(5)); }); Value f3_65288 = get(T4_65284, NM(134), SITE(99519));
(void)({ const Value t149724[] = {K_65282, P14_65287, Value(0.0), Value(5.6), ({ const Value t149725[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_65288, undefined, t149725, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t149724, uint32_t(6)); });
(void)({ const Value t149726 = P14_65287; ({ const Value t149727[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_65284, NM(196), SITE(99520)), Value(1.0)}; invoke(t149726, NM(205), SITE(99521), t149727, uint32_t(3)); }); });

(void)f10571((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_65287, f3_65288, m3_65286);
(void)f10571(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_65287, f3_65288, m3_65286);
(void)({ const Value t149728 = P14_65287; ({ const Value t149729[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t149730 = K_65282; ({ const Value t149731[] = {get(K_65282, NM(195), SITE(99522)), Value(0.7)}; invoke(t149730, NM(188), SITE(99523), t149731, uint32_t(2)); }); }), Value(0.8)}; invoke(t149728, NM(205), SITE(99524), t149729, uint32_t(3)); }); });
return undefined;
}
// roll3 78151
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65624 = c[0]; Value k_65625 = c[1]; Value X_65626 = c[2]; Value z_65627 = c[3]; 
return Value(({ double t150706 = ({ double t150704 = (num(({ const Value t150702[] = {sd_65624, k_65625, Value((num(X_65626) / ((num(z_65627) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t150702, uint32_t(3)); })) * 0.6); (t150704 + (num(({ const Value t150703[] = {sd_65624, add(k_65625, Value(40.0)), Value((num(X_65626) / ((num(z_65627) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t150703, uint32_t(3)); })) * 0.27)); }); (t150706 + (num(({ const Value t150705[] = {sd_65624, add(k_65625, Value(80.0)), Value((num(X_65626) / ((num(z_65627) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t150705, uint32_t(3)); })) * 0.13)); }));
}
// oakgate 79291
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value K_66075 = c[0]; Value i_66076 = c[1]; Value T4_66077 = c[2]; 
Value P14_66078 = ({ const Value t152044[] = {K_66075, T4_66077}; call(G.P04_2217, undefined, t152044, uint32_t(2)); }); Value mat5_66079 = get(T4_66077, NM(197), SITE(100867)); Value br_66080 = ({ const Value t152045[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_66079, undefined, t152045, uint32_t(1)); }); Value w_66081 = ({ const Value t152046[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66079, undefined, t152046, uint32_t(1)); });
for (Walk t152047(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t152047.next();) { const Value t152048 = listOf(t152047.now()); Value x_66082 = element(t152048, 0.0); Value z_66083 = element(t152048, 1.0); Value h4_66084 = element(t152048, 2.0);
{
Value zz_66085 = add(get(i_66076, NM(74), SITE(100868)), z_66083); Value Q_66086 = ({ const Value t152049[] = {K_66075, ({ const Value t152050 = K_66075; ({ const Value t152051[] = {add(get(i_66076, NM(81), SITE(100869)), x_66082), zz_66085}; invoke(t152050, NM(260), SITE(100870), t152051, uint32_t(2)); }); }), add(({ const Value t152052 = K_66075; ({ const Value t152053[] = {({ const Value t152054 = get(K_66075, NM(62), SITE(100871)); ({ const Value t152055[] = {add(get(i_66076, NM(81), SITE(100872)), x_66082), zz_66085}; invoke(t152054, NM(6), SITE(100873), t152055, uint32_t(2)); }); }), zz_66085}; invoke(t152052, NM(261), SITE(100874), t152053, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t152056 = get(K_66075, NM(154), SITE(100875)); (num(t152056) / num(add(zz_66085, get(K_66075, NM(249), SITE(100876))))); })), get(T4_66077, NM(195), SITE(100877))}; call(G.pen4_1916, undefined, t152049, uint32_t(5)); });
(void)({ double t152066 = double(i32(num(({ Value t152057 = get(i_66076, NM(72), SITE(100878)); add(t152057, Value((num(x_66082) * 3.0))); }))) | i32(0.0)); f2761(K_66075, Q_66086, Value(0.0), h4_66084, Value(t152066), ({ const Value t152058 = K_66075; ({ const Value t152059[] = {({ const Value t152060 = K_66075; ({ const Value t152061[] = {({ const Value t152062 = K_66075; ({ const Value t152063[] = {zz_66085, ({ const Value t152064 = get(K_66075, NM(190), SITE(100879)); ({ const Value t152065[] = {G.OAK_2214}; invoke(t152064, NM(229), SITE(100880), t152065, uint32_t(1)); }); })}; invoke(t152062, NM(248), SITE(100881), t152063, uint32_t(2)); }); }), get(get(K_66075, NM(190), SITE(100882)), NM(62), SITE(100883)), Value((0.3 * (1.0 - num(get(get(K_66075, NM(190), SITE(100884)), NM(223), SITE(100885))))))}; invoke(t152060, NM(189), SITE(100886), t152061, uint32_t(3)); }); })}; invoke(t152058, NM(188), SITE(100887), t152059, uint32_t(1)); }); }), TX(1907)); });
}
}
(void)({ const Value t152067 = P14_66078; ({ const Value t152068[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t152069[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_66079, undefined, t152069, uint32_t(1)); }), Value(false)}; invoke(t152067, NM(203), SITE(100888), t152068, uint32_t(3)); }); });
for (Walk t152070(listed({Value((-1.0)), Value(1.0)})); t152070.next();) { Value d_66087 = t152070.now();
{
(void)({ const Value t152071 = P14_66078; ({ const Value t152072[] = {listed({listed({Value((num(d_66087) * 4.6)), Value(0.0)}), listed({Value((num(d_66087) * 4.6)), Value(1.8)}), listed({Value((num(d_66087) * 9.0)), Value(1.7), Value((num(d_66087) * 13.0)), Value(1.0)}), listed({Value((num(d_66087) * 13.0)), Value(0.0)})}), br_66080}; invoke(t152071, NM(456), SITE(100889), t152072, uint32_t(2)); }); });
(void)({ const Value t152073 = P14_66078; ({ const Value t152074[] = {Value(((num(d_66087) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_66080}; invoke(t152073, NM(204), SITE(100890), t152074, uint32_t(5)); }); });
(void)({ const Value t152075 = P14_66078; ({ const Value t152076[] = {Value(((num(d_66087) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_66081}; invoke(t152075, NM(204), SITE(100891), t152076, uint32_t(5)); }); });
(void)({ const Value t152077 = P14_66078; ({ const Value t152078[] = {Value((num(d_66087) * 5.0)), Value(4.0), Value(0.42), w_66081}; invoke(t152077, NM(207), SITE(100892), t152078, uint32_t(4)); }); });
(void)({ const Value t152079 = P14_66078; ({ const Value t152080[] = {({ Arr* t152081 = array(4); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(0.2)}), listed({Value((num(d_66087) * 4.1)), Value(2.6)})})); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(2.6)}), listed({Value((num(d_66087) * 1.2)), Value(3.0)})})); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(0.4)}), listed({Value((num(d_66087) * 1.2)), Value(0.4)})})); spread(t152081, ({ const Value t152082 = global(NM(126), SITE(100893)); ({ const Value t152083[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10697, "", 2, {d_66087}, 2))}; invoke(t152082, NM(127), SITE(100894), t152083, uint32_t(2)); }); })); Value{t152081}; }), ({ const Value t152084[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_66079, undefined, t152084, uint32_t(1)); }), Value(1.1)}; invoke(t152079, NM(205), SITE(100895), t152080, uint32_t(3)); }); });
}
}
(void)({ const Value t152085 = P14_66078; ({ const Value t152086[] = {({ Value t152087 = listed({TX(7580), TX(7581), TX(7582), TX(7583)}); element(t152087, Jmod(num(get(i_66076, NM(72), SITE(100896))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_66081}; invoke(t152085, NM(60), SITE(100897), t152086, uint32_t(5)); }); });
(void)({ const Value t152088[] = {K_66075, P14_66078, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152088, uint32_t(6)); });
return undefined;
}
// canetrain 79596
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value K_66332 = c[0]; Value i_66333 = c[1]; Value T4_66334 = c[2]; 
Value P14_66335 = ({ const Value t152838[] = {K_66332, T4_66334}; call(G.P04_2217, undefined, t152838, uint32_t(2)); }); const Value t152839 = T4_66334; needObject(t152839); Value mat5_66336 = get(t152839, NM(197), SITE(101295)); Value r_66337 = get(t152839, NM(97), SITE(101296)); double E2_66338 = 260.0; double y_66339 = 1.5;
(void)({ const Value t152840 = P14_66335; ({ const Value t152841[] = {listed({listed({Value((-E2_66338)), Value(0.0)}), listed({Value(((-E2_66338) + 3.0)), Value((y_66339 - 0.3))}), listed({Value((E2_66338 - 3.0)), Value((y_66339 - 0.3))}), listed({Value(E2_66338), Value(0.0)})}), ({ const Value t152842[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_66336, undefined, t152842, uint32_t(1)); }), Value(false)}; invoke(t152840, NM(203), SITE(101297), t152841, uint32_t(3)); }); });
(void)({ const Value t152843 = P14_66335; ({ const Value t152844[] = {listed({listed({listed({Value(((-E2_66338) + 3.0)), Value((y_66339 - 0.1))}), listed({Value((E2_66338 - 3.0)), Value((y_66339 - 0.1))})})}), ({ const Value t152845[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_66336, undefined, t152845, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_66335, NM(191), SITE(101298))))))}; invoke(t152843, NM(205), SITE(101299), t152844, uint32_t(3)); }); });
double u_66340 = (58.0 + (88.0 * std::sin((num(({ Value t152847 = get(K_66332, NM(94), SITE(101300)); add(t152847, Value((num(({ const Value t152846[] = {Value(1.0)}; call(r_66337, undefined, t152846, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_66345 = 0.0;
for (; (e_66345 < 8.0); (e_66345 = (e_66345 + 1.0))) {
{
double a2_66346 = ((u_66340 - 15.0) - (e_66345 * 11.4));
(void)({ const Value t152849 = P14_66335; ({ const Value t152850[] = {Value((a2_66346 - 5.2)), Value((y_66339 + 0.8)), Value(10.4), Value(0.3), ({ const Value t152851[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_66336, undefined, t152851, uint32_t(1)); })}; invoke(t152849, NM(204), SITE(101301), t152850, uint32_t(5)); }); });
(void)({ const Value t152852 = P14_66335; ({ const Value t152853[] = {listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 1.1))}), listed({Value((a2_66346 - 5.0)), Value((y_66339 + 3.6))}), listed({Value((a2_66346 - 2.0)), Value((y_66339 + 4.2))}), listed({Value((a2_66346 + 2.0)), Value((y_66339 + 4.0))}), listed({Value((a2_66346 + 5.0)), Value((y_66339 + 3.6))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 1.1))})}), ({ const Value t152854[] = {(less(({ const Value t152855[] = {K_66332}; call(G.season2_2221, undefined, t152855, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(142.0), Value(138.0), Value(82.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_66336, undefined, t152854, uint32_t(1)); })}; invoke(t152852, NM(203), SITE(101302), t152853, uint32_t(2)); }); });
(void)({ const Value t152856 = P14_66335; ({ const Value t152857[] = {({ Arr* t152858 = array(3); spread(t152858, ({ const Value t152859[] = {P14_66335, Value((a2_66346 - 5.1)), Value((a2_66346 + 5.1)), Value(7.0), Value((y_66339 + 1.1)), Value((y_66339 + 3.7))}; call(G.rows__2257, undefined, t152859, uint32_t(6)); })); t152858->push(listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 3.7))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 3.7))})})); t152858->push(listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 2.4))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 2.4))})})); Value{t152858}; }), ({ const Value t152860[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_66336, undefined, t152860, uint32_t(1)); }), Value(1.1)}; invoke(t152856, NM(205), SITE(101303), t152857, uint32_t(3)); }); });
for (Walk t152861(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t152861.next();) { Value x_66347 = t152861.now();
(void)f10732(add(Value(a2_66346), x_66347), MISSING, P14_66335, y_66339, mat5_66336);
}
}
} }
Value q2_66342 = ({ const Value t152862[] = {({ Value t152863 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t152863, Jmod(num(get(i_66333, NM(72), SITE(101304))), 3.0)); })}; call(mat5_66336, undefined, t152862, uint32_t(1)); });
(void)({ const Value t152864 = P14_66335; ({ const Value t152865[] = {Value((u_66340 - 8.4)), Value((y_66339 + 0.8)), Value(17.0), Value(0.5), ({ const Value t152866[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_66336, undefined, t152866, uint32_t(1)); })}; invoke(t152864, NM(204), SITE(101305), t152865, uint32_t(5)); }); });
(void)({ const Value t152867 = P14_66335; ({ const Value t152868[] = {Value((u_66340 - 8.0)), Value((y_66339 + 1.3)), Value(10.6), Value(2.4), q2_66342}; invoke(t152867, NM(204), SITE(101306), t152868, uint32_t(5)); }); });
(void)({ const Value t152869 = P14_66335; ({ const Value t152870[] = {Value((u_66340 + 2.6)), Value((y_66339 + 1.3)), Value(3.0), Value(3.4), q2_66342}; invoke(t152869, NM(204), SITE(101307), t152870, uint32_t(5)); }); });
(void)({ const Value t152871 = P14_66335; ({ const Value t152872[] = {Value((u_66340 + 5.6)), Value((y_66339 + 1.3)), Value(2.8), Value(1.9), q2_66342}; invoke(t152871, NM(204), SITE(101308), t152872, uint32_t(5)); }); });
(void)({ const Value t152873 = P14_66335; ({ const Value t152874[] = {Value((u_66340 + 3.0)), Value((y_66339 + 3.0)), Value(2.2), Value(1.2), ({ const Value t152875[] = {K_66332, Value(0.4)}; call(G.pane3_1915, undefined, t152875, uint32_t(2)); })}; invoke(t152873, NM(204), SITE(101309), t152874, uint32_t(5)); }); });
(void)({ const Value t152876 = P14_66335; ({ const Value t152877[] = {Value((u_66340 - 8.0)), Value((y_66339 + 2.2)), Value(10.6), Value(0.5), ({ const Value t152878[] = {G.CREAM3_2216}; call(mat5_66336, undefined, t152878, uint32_t(1)); }), Value(false)}; invoke(t152876, NM(204), SITE(101310), t152877, uint32_t(6)); }); });
for (Walk t152879(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t152879.next();) { Value x_66348 = t152879.now();
(void)f10732(add(Value(u_66340), x_66348), 0.5, P14_66335, y_66339, mat5_66336);
}
(void)({ const Value t152880[] = {K_66332, P14_66335, listed({listed({Value((u_66340 + 8.6)), Value((y_66339 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152880, uint32_t(6)); });
{ double e_66349 = 0.0;
for (; (e_66349 < 3.0); (e_66349 = (e_66349 + 1.0))) {
{
Value v_66350 = ({ Value t152882 = get(K_66332, NM(94), SITE(101311)); f45(t152882, 0.6, e_66349, Value(3.0), undefined); });
(void)({ Value t152888 = get(K_66332, NM(99), SITE(101312)); Value t152889 = ({ const Value t152883 = P14_66335; ({ const Value t152884[] = {Value(((u_66340 - 2.0) - (num(v_66350) * 5.0)))}; invoke(t152883, NM(76), SITE(101313), t152884, uint32_t(1)); }); }); Value t152890 = ({ const Value t152885 = P14_66335; ({ const Value t152886[] = {Value(((y_66339 + 4.2) + (num(v_66350) * 2.0)))}; invoke(t152885, NM(198), SITE(101314), t152886, uint32_t(1)); }); }); double t152891 = ({ Value t152887 = add(Value(0.4), v_66350); (num(t152887) * num(get(P14_66335, NM(191), SITE(101315)))); }); Value t152892 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t152893 = (0.2 * (1.0 - num(v_66350))); f52(t152888, t152889, t152890, t152891, t152892, Value(t152893), Value(e_66349)); });
}
} }
return undefined;
}
// function 80395
Value w10813(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66831 = c.fn->held_()[0];  Value i_66833 = c[0]; Value X_66834 = c[1]; Value m3_66835 = c[2]; 
double b_66836 = std::floor(({ Value t154357 = add(X_66834, Value(18.0)); (num(t154357) / G.BLOCK_2272); })); Value kind3_66837 = ({ const Value t154358[] = {get(get(K_66831, NM(90), SITE(102128)), NM(72), SITE(102129)), Value(b_66836)}; call(G.kindOf3_2274, undefined, t154358, uint32_t(2)); });
if (((((!truthy(({ const Value t154359[] = {K_66831, add(X_66834, Value(18.0))}; call(G.isCity_2276, undefined, t154359, uint32_t(2)); })) || !truthy(({ const Value t154360[] = {K_66831, add(X_66834, Value(18.0)), Value(130.0)}; call(G.inTown_2275, undefined, t154360, uint32_t(3)); }))) || equal(kind3_66837, TX(7604))) || ({ Value t154361 = f10814(1.0, K_66831, i_66833); less(t154361, Value((equal(kind3_66837, TX(83)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t154362[] = {K_66831, add(X_66834, Value(18.0)), Value(10.0)}; call(G.free_2278, undefined, t154362, uint32_t(3)); })))) {
return undefined;
}
double w_66839 = (17.0 + (10.0 * num(f10814(2.0, K_66831, i_66833))));
(void)({ const double t154363 = 0.9; set(get(K_66831, NM(99), SITE(102130)), NM(135), Value(t154363), SITE(102131)); t154363; });
(void)({ Value t154376 = ({ const Value t154364[] = {K_66831, ({ const Value t154365 = K_66831; ({ const Value t154366[] = {add(X_66834, Value((4.0 * num(f10814(3.0, K_66831, i_66833))))), Value(88.0)}; invoke(t154365, NM(260), SITE(102132), t154366, uint32_t(2)); }); }), add(({ const Value t154367 = K_66831; ({ const Value t154368[] = {({ const Value t154369 = get(K_66831, NM(62), SITE(102133)); ({ const Value t154370[] = {add(X_66834, Value(18.0)), Value(88.0)}; invoke(t154369, NM(6), SITE(102134), t154370, uint32_t(2)); }); }), Value(88.0)}; invoke(t154367, NM(261), SITE(102135), t154368, uint32_t(2)); }); }), Value(1.0)), m3_66835, ({ const Value t154371 = K_66831; ({ const Value t154372[] = {({ const Value t154373 = K_66831; ({ const Value t154374[] = {get(K_66831, NM(195), SITE(102136)), get(get(K_66831, NM(190), SITE(102137)), NM(238), SITE(102138)), Value(0.12)}; invoke(t154373, NM(189), SITE(102139), t154374, uint32_t(3)); }); }), Value(0.6)}; invoke(t154371, NM(188), SITE(102140), t154372, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154364, uint32_t(5)); }); double t154377 = double(i32(num(i_66833)) & i32(4095.0)); f2839(K_66831, t154376, t154377, w_66839, (8.0 + double(i32(({ double t154375 = Jpow(num(f10814(4.0, K_66831, i_66833)), 1.3); (t154375 * (equal(kind3_66837, TX(83)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// terrace3 80464
Value w10822(const Call& c) { Globals& G = *now_; (void)c;     Value K_66855 = c[0]; Value i_66856 = c[1]; Value X_66857 = c[2]; Value m3_66858 = c[3]; 

if ((less(f10823(Value(1.0), K_66855, i_66856), Value(0.62), 1) || less(get(get(K_66855, NM(91), SITE(102167)), NM(69), SITE(102168)), Value(0.4), 1))) {
return undefined;
}
Value mat5_66860 = ({ const Value t154406[] = {K_66855}; call(G.near6_1913, undefined, t154406, uint32_t(1)); }); Value P14_66861 = ({ const Value t154407[] = {K_66855, ({ const Value t154408 = K_66855; ({ const Value t154409[] = {X_66857, Value(56.6)}; invoke(t154408, NM(260), SITE(102169), t154409, uint32_t(2)); }); }), add(({ const Value t154410 = K_66855; ({ const Value t154411[] = {({ const Value t154412 = get(K_66855, NM(90), SITE(102170)); ({ const Value t154413[] = {add(X_66857, Value(9.0))}; invoke(t154412, NM(338), SITE(102171), t154413, uint32_t(1)); }); }), Value(56.6)}; invoke(t154410, NM(261), SITE(102172), t154411, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t154414 = get(K_66855, NM(154), SITE(102173)); (num(t154414) / num(add(Value(56.6), get(K_66855, NM(249), SITE(102174))))); })), ({ const Value t154415 = K_66855; ({ const Value t154416[] = {get(K_66855, NM(195), SITE(102175)), Value(0.7)}; invoke(t154415, NM(188), SITE(102176), t154416, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154407, uint32_t(5)); }); Value q2_66862 = ({ const Value t154417[] = {({ Value t154418 = G.SHADE_2149; element(t154418, double(i32((num(f10823(Value(2.0), K_66855, i_66856)) * 6.0)) | i32(0.0))); })}; call(mat5_66860, undefined, t154417, uint32_t(1)); });
(void)({ const double t154419 = 0.9; set(get(K_66855, NM(99), SITE(102177)), NM(135), Value(t154419), SITE(102178)); t154419; });
{ double e_66864 = 0.0;
for (; (e_66864 < 4.0); (e_66864 = (e_66864 + 1.0))) {
{
double a2_66865 = (2.4 + (e_66864 * 4.0));
(void)({ const Value t154421[] = {K_66855, P14_66861, Value(a2_66865), Value(2.5), q2_66862, Value(0.0)}; call(G.parasol2_2190, undefined, t154421, uint32_t(6)); });
(void)({ const Value t154422 = P14_66861; ({ const Value t154423[] = {Value((a2_66865 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t154424[] = {G.CREAM4_2270}; call(mat5_66860, undefined, t154424, uint32_t(1)); })}; invoke(t154422, NM(204), SITE(102179), t154423, uint32_t(5)); }); });
(void)({ const Value t154425 = P14_66861; ({ const Value t154426[] = {listed({listed({listed({Value(a2_66865), Value(0.0)}), listed({Value(a2_66865), Value(0.7)})})}), get(P14_66861, NM(196), SITE(102180)), Value(1.0)}; invoke(t154425, NM(205), SITE(102181), t154426, uint32_t(3)); }); });
if ((less(get(get(K_66855, NM(190), SITE(102182)), NM(321), SITE(102183)), Value((-22.0)), 1) && less(get(K_66855, NM(68), SITE(102184)), Value(8.0), 1))) {
{
for (Walk t154427(listed({Value((-1.0)), Value(1.0)})); t154427.next();) { Value d_66866 = t154427.now();
if (less(f10823(add(Value((10.0 + (e_66864 * 2.0))), d_66866), K_66855, i_66856), Value(0.72), 0)) {
(void)({ const Value t154428 = K_66855; ({ const Value t154429[] = {({ Value t154430 = add(X_66857, Value(a2_66865)); add(t154430, Value((num(d_66866) * 0.85))); }), Value(56.4), ({ Obj* t154431 = object(5); copyInto(t154431, ({ const Value t154432 = K_66855; ({ const Value t154433[] = {Value(double(i32(num(add(Value(({ double t154434 = (num(i_66856) * 11.0); (t154434 + (e_66864 * 2.0)); })), d_66866))) & i32(4095.0)))}; invoke(t154432, NM(323), SITE(102185), t154433, uint32_t(1)); }); })); t154431->put(NM(84), TX(847)); t154431->put(NM(512), TX(987)); t154431->put(NM(85), Value((-num(d_66866)))); t154431->put(NM(10), (less(d_66866, Value(0.0), 1) ? TX(606) : ({ 0.0; undefined; }))); Value{t154431}; })}; invoke(t154428, NM(96), SITE(102186), t154429, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t154435 = P14_66861; ({ const Value t154436[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t154437[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_66860, undefined, t154437, uint32_t(1)); })}; invoke(t154435, NM(203), SITE(102187), t154436, uint32_t(2)); }); });
(void)({ m3_66858; undefined; });
return undefined;
}
// function 81218
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value e_66999 = c[0]; 
return ({ const Value t154670 = ({ const Value t154669[] = {e_66999}; call(G.day15_2292, undefined, t154669, uint32_t(1)); }); !truthy(t154670) ? t154670 : Value(less(get(get(e_66999, NM(91), SITE(102326)), NM(69), SITE(102327)), Value(0.3), 0)); });
}
// css3 82430
Value w10999(const Call& c) { (void)c;     Value q2_67517 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_67517, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67517, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67517, 2.0))) | i32(0.0))), TX(74)});
}
// hives 82683
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67685 = c[0]; 
for (Walk t155921(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t155921.next();) { const Value t155922 = listOf(t155921.now()); Value x_67686 = element(t155922, 0.0); Value q2_67687 = element(t155922, 1.0);
{
for (Walk t155923(listed({Value((-0.3)), Value(0.3)})); t155923.next();) { Value e_67688 = t155923.now();
(void)({ const Value t155924 = B8_67685; ({ const Value t155925[] = {Value((num(add(x_67686, e_67688)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2397}; invoke(t155924, NM(204), SITE(102989), t155925, uint32_t(5)); }); });
}
{ double i_67689 = 0.0;
for (; (i_67689 < 3.0); (i_67689 = (i_67689 + 1.0))) {
(void)({ const Value t155927 = B8_67685; ({ const Value t155928[] = {Value((num(x_67686) - 0.42)), Value((0.3 + (i_67689 * 0.32))), Value(0.84), Value(0.3), q2_67687}; invoke(t155927, NM(204), SITE(102990), t155928, uint32_t(5)); }); });
} }
(void)({ const Value t155929 = B8_67685; ({ const Value t155930[] = {Value((num(x_67686) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t155929, NM(204), SITE(102991), t155930, uint32_t(5)); }); });
(void)({ const Value t155931 = B8_67685; ({ const Value t155932[] = {Value((num(x_67686) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t155931, NM(204), SITE(102992), t155932, uint32_t(6)); }); });
}
}
return undefined;
}
// ground 84919
Value w11155(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68097 = c.fn->held_()[0]; const Value s2_68103 = c.fn->held_()[1]; const Value q2_68098 = c.fn->held_()[2]; const Value sum5_68102 = c.fn->held_()[3];  Value X_68109 = c[0]; 
return Value((num(({ const Value t156864 = w_68097; ({ const Value t156865[] = {({ const Value t156866[] = {Value(f11154(X_68109, sum5_68102)), get(q2_68098, NM(100), SITE(103629)), get(q2_68098, NM(169), SITE(103630))}; call(G.clamp_25, undefined, t156866, uint32_t(3)); })}; invoke(t156864, NM(338), SITE(103631), t156865, uint32_t(1)); }); })) - 0.3));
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
// dish 87826
Value w11345(const Call& c) { Globals& G = *now_; (void)c;     Value K_69143 = c[0]; Value q2_69144 = c[1]; Value T4_69145 = c[2]; 
Value P14_69146 = ({ const Value t159657[] = {K_69143, T4_69145}; call(G.small7_2575, undefined, t159657, uint32_t(2)); }); Value mat5_69147 = get(T4_69145, NM(134), SITE(105249));
(void)({ const Value t159658 = T4_69145; ({ const Value t159659[] = {get(T4_69145, NM(0), SITE(105250)), get(T4_69145, NM(33), SITE(105251)), Value(2.4)}; invoke(t159658, NM(281), SITE(105252), t159659, uint32_t(3)); }); });
(void)({ double t159664 = (0.5 + (0.5 * num(({ const Value t159660 = q2_69144; ({ const Value t159661[] = {Value(1.0)}; invoke(t159660, NM(97), SITE(105253), t159661, uint32_t(1)); }); })))); Value t159665 = ({ const Value t159662[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_69147, undefined, t159662, uint32_t(1)); }); f3200(K_69143, P14_69146, 0.0, Value(3.6), Value(2.5), Value(t159664), t159665, ({ const Value t159663[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_69147, undefined, t159663, uint32_t(1)); })); });
(void)({ const Value t159666 = P14_69146; ({ const Value t159667[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t159668[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_69147, undefined, t159668, uint32_t(1)); })}; invoke(t159666, NM(204), SITE(105254), t159667, uint32_t(5)); }); });
(void)({ const Value t159669[] = {K_69143, P14_69146, Value((-2.6)), Value(1.4), G.MINT2_2570, Value(((Jmod(num(({ Value t159670 = get(K_69143, NM(94), SITE(105255)); add(t159670, get(q2_69144, NM(78), SITE(105256))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2593, undefined, t159669, uint32_t(6)); });
return undefined;
}
// function 88273
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value o_69264 = c[0]; Value w_69265 = c[1]; Value s2_69266 = c[2]; 
for (Walk t159918(G.NONE_2617); t159918.next();) { Value k_69267 = t159918.now();
if (equal(Value(kindOf(element(o_69264, k_69267))), TX(1581))) {
(void)({ const double t159919 = 0.0; put(o_69264, k_69267, Value(t159919)); t159919; });
}
}
(void)({ const bool t159920 = false; set(o_69264, NM(201), Value(t159920), SITE(105386)); t159920; });
(void)({ const double t159921 = 4000000.0; set(o_69264, NM(157), Value(t159921), SITE(105387)); t159921; });
(void)({ const Value t159923 = ({ const Value t159922[] = {w_69265, s2_69266}; call(G.roofOver_2342, undefined, t159922, uint32_t(2)); }); set(o_69264, NM(209), t159923, SITE(105388)); t159923; });
(void)({ const bool t159924 = !!truthy(get(o_69264, NM(209), SITE(105389))); set(o_69264, NM(465), Value(t159924), SITE(105390)); t159924; });
return undefined;
}
// squiddry 93292
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_71470 = c[0]; Value q2_71471 = c[1]; Value T4_71472 = c[2]; 
Value P14_71473 = ({ const Value t165291[] = {K_71470, T4_71472}; call(G.at7_2782, undefined, t165291, uint32_t(2)); }); Value f3_71474 = ({ const Value t165292[] = {K_71470}; call(G.near6_1913, undefined, t165292, uint32_t(1)); });
for (Walk t165293(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t165293.next();) { Value a2_71475 = t165293.now();
(void)({ const Value t165294 = P14_71473; ({ const Value t165295[] = {listed({listed({listed({a2_71475, Value(0.0)}), listed({a2_71475, Value(1.9)})})}), ({ const Value t165296[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71474, undefined, t165296, uint32_t(1)); }), Value(1.4)}; invoke(t165294, NM(205), SITE(108247), t165295, uint32_t(3)); }); });
}
(void)({ const Value t165297 = P14_71473; ({ const Value t165298[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_71472, NM(196), SITE(108248)), Value(0.8)}; invoke(t165297, NM(205), SITE(108249), t165298, uint32_t(3)); }); });
{ double e_71476 = 0.0;
for (; (e_71476 < 26.0); (e_71476 = (e_71476 + 1.0))) {
{
double a2_71477 = ((-2.9) + (Jmod(e_71476, 13.0) * 0.47)); double y_71478 = ((e_71476 < 13.0) ? 1.8 : 1.1); double sw_71479 = (0.05 * std::sin(({ double t165300 = (num(get(K_71470, NM(94), SITE(108250))) * 2.2); (t165300 + e_71476); })));
(void)({ const Value t165301 = P14_71473; ({ const Value t165302[] = {listed({listed({Value((a2_71477 - 0.1)), Value(y_71478)}), listed({Value((a2_71477 + 0.1)), Value(y_71478)}), listed({Value(((a2_71477 + 0.16) + sw_71479)), Value((y_71478 - 0.14))}), listed({Value(((a2_71477 + 0.07) + sw_71479)), Value((y_71478 - 0.42))}), listed({Value(((a2_71477 - 0.05) + sw_71479)), Value((y_71478 - 0.42))}), listed({Value(((a2_71477 - 0.14) + sw_71479)), Value((y_71478 - 0.14))})}), ({ const Value t165303[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_71474, undefined, t165303, uint32_t(1)); }), Value(false)}; invoke(t165301, NM(203), SITE(108251), t165302, uint32_t(3)); }); });
}
} }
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
// dim2 95457
Value w11889(const Call& c) { (void)c;     Value c2_72157 = c[0]; Value k_72158 = c[1]; 
return ({ const Value t166707 = c2_72157; ({ const Value t166708[] = {Value(function(w11890, "", 1, {k_72158}, 2))}; invoke(t166707, NM(41), SITE(109102), t166708, uint32_t(1)); }); });
}
// quad 95632
Value f11914(Value o0_72268, Value h0_72269, Value k0_72270, Value o1_72271, Value h1_72272, Value k1_72273, Value col_72274, double k_72275, Value L2_72235, Value at11_72237, Value a2_72255, Value b_72256, Value o_72245) { if (missing(k_72275)) k_72275 = 3.0; 
return ({ const Value t166978 = L2_72235; ({ const Value t166979[] = {({ const Value t166980[] = {a2_72255, o0_72268, h0_72269}; call(at11_72237, undefined, t166980, uint32_t(3)); }), ({ const Value t166981[] = {b_72256, o1_72271, h1_72272}; call(at11_72237, undefined, t166981, uint32_t(3)); }), ({ const Value t166982[] = {b_72256, element(k1_72273, 0.0), element(k1_72273, 1.0)}; call(at11_72237, undefined, t166982, uint32_t(3)); }), ({ const Value t166983[] = {a2_72255, element(k0_72270, 0.0), element(k0_72270, 1.0)}; call(at11_72237, undefined, t166983, uint32_t(3)); }), col_72274, Value(k_72275), f11913(a2_72255, o_72245), f11913(b_72256, o_72245), f11913(b_72256, o_72245), f11913(a2_72255, o_72245)}; invoke(t166978, NM(1588), SITE(109289), t166979, uint32_t(10)); }); });
}
// japan 96261
Value w11963(const Call& c) { (void)c;     Value R3_72572 = c[0]; 
return (truthy(get(R3_72572, NM(1531), SITE(109483))) ? ({ Arr* t167249 = array(4); spread(t167249, (truthy(get(R3_72572, NM(66), SITE(109482))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t167249->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t167249->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t167249->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t167249}; }) : null);
}
// function 96582
Value w12005(const Call& c) { (void)c;   const Value a2_72786 = c.fn->held_()[0]; const Value b_72787 = c.fn->held_()[1];  Value d_72796 = c[0]; 
return Value((({ Value t167694 = ({ Value t167693 = get(d_72796, NM(1027), SITE(109806)); add(t167693, get(d_72796, NM(65), SITE(109807))); }); less(t167694, Value((num(a2_72786) - 60.0)), 1); }) && ({ double t167696 = ({ Value t167695 = get(d_72796, NM(1027), SITE(109808)); (num(t167695) - num(get(d_72796, NM(65), SITE(109809)))); }); less(Value(t167696), add(b_72787, Value(60.0)), 0); })));
}
// build 96657
Value w12022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72852 = c[0]; Value L2_72853 = c[1]; Value out7_72854 = c[2]; Value M6_72855 = c[3]; Value len_72856 = c[4]; Value step3_72857 = c[5]; Value fine_72858 = c[6]; 
Box* kit5_72870 = box();
Value S03_72859 = get(out7_72854, NM(81), SITE(109909)); Value S110_72860 = add(S03_72859, len_72856); Value cache2_72861 = construct(global(NM(369), SITE(109910)), nullptr, uint32_t(0)); Value F6_72862 = Value(function(w12023, "F6", 1, {cache2_72861, sc_72852, out7_72854}, 2)); Value sheets2_72863 = construct(global(NM(428), SITE(109911)), nullptr, uint32_t(0));
(void)({ const Value t167795 = out7_72854; set(self, NM(892), t167795, SITE(109912)); t167795; });
Value pt_72864 = Value(function(w12024, "pt", 3, {out7_72854}, 2)); Value W6_72865 = Value(function(w12025, "W6", 2, {S03_72859}, 2));
Value band5_72866 = Value(function(w12026, "band5", 7, {F6_72862, L2_72853, pt_72864, W6_72865, cache2_72861, sc_72852, out7_72854, S03_72859}, 2));
Value across2_72867 = Value(function(w12028, "across2", 7, {F6_72862, L2_72853, pt_72864, cache2_72861, sc_72852, out7_72854}, 2));
Value line8_72868 = Value(function(w12029, "line8", 3, {}, 2));
Value bore_72869 = Value(function(w12032, "bore", 2, {M6_72855, Value(reinterpret_cast<uint64_t>(kit5_72870), 0), self}, 2)); kit5_72870->v = made(SHAPE(1800), {sc_72852, L2_72853, out7_72854, M6_72855, F6_72862, pt_72864, band5_72866, across2_72867, line8_72868, fine_72858, step3_72857, S03_72859, S110_72860, W6_72865});
(void)({ const Value t167796 = Value(array()); set(self, NM(59), t167796, SITE(109913)); t167796; });
if (truthy(get(M6_72855, NM(93), SITE(109914)))) {
{
Value t_72924 = get(M6_72855, NM(93), SITE(109915));
double x_72925 = Jmax(num(get(t_72924, NM(81), SITE(109916))), num(S03_72859));
for (Walk t167797(({ const Value t167799 = ({ Arr* t167798 = array(1); spread(t167798, get(M6_72855, NM(1348), SITE(109917))); Value{t167798}; }); ({ const Value t167800[] = {Value(function(w12034, "", 2, {}, 2))}; invoke(t167799, NM(21), SITE(109918), t167800, uint32_t(1)); }); })); t167797.next();) { Value h4_72928 = t167797.now();
{
double a2_72929 = Jmax(num(get(h4_72928, NM(100), SITE(109919))), num(S03_72859)); double b_72930 = Jmin(num(get(h4_72928, NM(169), SITE(109920))), num(S110_72860));
if (({ Value t167801 = get(h4_72928, NM(100), SITE(109921)); less(t167801, Value(x_72925), 1); })) {
(void)({ const Value t167802[] = {Value(x_72925), Value(Jmin(num(get(h4_72928, NM(100), SITE(109922))), num(S110_72860)))}; call(bore_72869, undefined, t167802, uint32_t(2)); });
}
if ((b_72930 > a2_72929)) {
(void)({ const Value t167803 = self; ({ const Value t167804[] = {kit5_72870->v, t_72924, h4_72928, Value(a2_72929), Value(b_72930)}; invoke(t167803, NM(1546), SITE(109923), t167804, uint32_t(5)); }); });
}
(void)(x_72925 = ({ double t167805 = x_72925; Jmax(t167805, num(get(h4_72928, NM(169), SITE(109924)))); }));
}
}
if (({ double t167806 = x_72925; (t167806 < Jmin(num(get(t_72924, NM(82), SITE(109925))), num(S110_72860))); })) {
(void)({ const Value t167807[] = {Value(x_72925), Value(Jmin(num(get(t_72924, NM(82), SITE(109926))), num(S110_72860)))}; call(bore_72869, undefined, t167807, uint32_t(2)); });
}
}
}
for (Walk t167808(get(M6_72855, NM(2827), SITE(109927))); t167808.next();) { Value q2_72931 = t167808.now();
if ((less(get(q2_72931, NM(169), SITE(109928)), S03_72859, 1) && less(get(q2_72931, NM(100), SITE(109929)), S110_72860, 0))) {
(void)({ const Value t167809 = self; ({ const Value t167810[] = {kit5_72870->v, q2_72931}; invoke(t167809, NM(945), SITE(109930), t167810, uint32_t(2)); }); });
}
}
for (Walk t167811(get(M6_72855, NM(2898), SITE(109931))); t167811.next();) { Value d_72932 = t167811.now();
(void)({ const Value t167812 = self; ({ const Value t167813[] = {kit5_72870->v, d_72932}; invoke(t167812, NM(813), SITE(109932), t167813, uint32_t(2)); }); });
}
Value add9_72871 = Value(function(w12035, "add9", 3, {sheets2_72863, S03_72859, S110_72860, out7_72854, self}, 2));
for (Walk t167814(get(M6_72855, NM(1348), SITE(109933))); t167814.next();) { Value h4_72939 = t167814.now();
if ((less(get(h4_72939, NM(169), SITE(109934)), S03_72859, 1) && less(get(h4_72939, NM(100), SITE(109935)), S110_72860, 0))) {
(void)({ const Value t167815[] = {h4_72939, get(h4_72939, NM(100), SITE(109936)), get(h4_72939, NM(169), SITE(109937))}; call(add9_72871, undefined, t167815, uint32_t(3)); });
}
}
for (Walk t167816(get(M6_72855, NM(2898), SITE(109938))); t167816.next();) { Value d_72940 = t167816.now();
if ((less(({ Value t167817 = get(d_72940, NM(1027), SITE(109939)); add(t167817, get(d_72940, NM(65), SITE(109940))); }), S03_72859, 1) && less(Value(({ Value t167818 = get(d_72940, NM(1027), SITE(109941)); (num(t167818) - num(get(d_72940, NM(65), SITE(109942)))); })), S110_72860, 0))) {
(void)({ const Value t167819[] = {d_72940, Value(({ Value t167820 = get(d_72940, NM(1027), SITE(109943)); (num(t167820) - num(get(d_72940, NM(65), SITE(109944)))); })), ({ Value t167821 = get(d_72940, NM(1027), SITE(109945)); add(t167821, get(d_72940, NM(65), SITE(109946))); })}; call(add9_72871, undefined, t167819, uint32_t(3)); });
}
}
for (Walk t167822(get(M6_72855, NM(2827), SITE(109947))); t167822.next();) { Value q2_72941 = t167822.now();
if ((less(get(q2_72941, NM(169), SITE(109948)), S03_72859, 1) && less(get(q2_72941, NM(100), SITE(109949)), S110_72860, 0))) {
(void)({ const Value t167823[] = {q2_72941, get(q2_72941, NM(100), SITE(109950)), get(q2_72941, NM(169), SITE(109951))}; call(add9_72871, undefined, t167823, uint32_t(3)); });
}
}
(void)({ const Value t167825 = ({ Arr* t167824 = array(1); spread(t167824, sheets2_72863); Value{t167824}; }); set(out7_72854, NM(2291), t167825, SITE(109952)); t167825; });
if (truthy(lengthOf(get(self, NM(59), SITE(109953)), SITE(109954)))) {
(void)({ const Value t167826 = get(out7_72854, NM(413), SITE(109955)); ({ const Value t167827[] = {made(SHAPE(1801), {TX(7961), Value(true), Value(true), add(S03_72859, Value((num(len_72856) / 2.0))), ({ const Value t167828 = get(self, NM(278), SITE(109956)); ({ const Value t167829[] = {TX(2291), ({ const Value t167830[] = {get(self, NM(59), SITE(109957))}; construct(global(NM(485), SITE(109958)), t167830, uint32_t(1)); })}; invoke(t167828, NM(1659), SITE(109959), t167829, uint32_t(2)); }); })})}; invoke(t167826, NM(5), SITE(109960), t167827, uint32_t(1)); }); });
}
(void)({ const Value t167831 = null; set(self, NM(59), t167831, SITE(109961)); t167831; });
return undefined;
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
// grove 100406
Value w12442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74766 = c[0]; 
Value w_74767 = get(self, NM(32), SITE(112245)); double S03_74768 = (num(k_74766) * G.WOOD3_3105); Value o_74769 = ({ const Value t170959 = get(self, NM(93), SITE(112246)); ({ const Value t170960[] = {Value(S03_74768), Value(object())}; invoke(t170959, NM(6), SITE(112247), t170960, uint32_t(2)); }); }); Value out7_74770 = made(SHAPE(1825), {Value(S03_74768), Value(G.WOOD3_3105), get(o_74769, NM(0), SITE(112248)), get(o_74769, NM(33), SITE(112249)), get(o_74769, NM(74), SITE(112250)), Value(array()), get(self, NM(300), SITE(112251)), ({ const Value t170961 = w_74767; ({ const Value t170962[] = {Value((S03_74768 - 700.0)), Value(((S03_74768 + G.WOOD3_3105) + 700.0))}; invoke(t170961, NM(83), SITE(112252), t170962, uint32_t(2)); }); })}); Value list4_74771 = get(out7_74770, NM(83), SITE(112253));
{ double q2_74774 = S03_74768;
for (; ({ double t170964 = q2_74774; (t170964 < (S03_74768 + G.WOOD3_3105)); }); (void)(q2_74774 = (q2_74774 + 100.0))) {
(void)({ const Value t170965 = self; ({ const Value t170966[] = {out7_74770, Value(q2_74774), made(SHAPE(1823), {({ const Value t170967 = list4_74771; ({ const Value t170968[] = {Value(function(w12443, "", 1, {}, 2))}; invoke(t170967, NM(4), SITE(112254), t170968, uint32_t(1)); }); }), ({ const Value t170969 = list4_74771; ({ const Value t170970[] = {Value(function(w12444, "", 1, {}, 2))}; invoke(t170969, NM(4), SITE(112255), t170970, uint32_t(1)); }); }), ({ const Value t170971 = list4_74771; ({ const Value t170972[] = {Value(function(w12445, "", 1, {}, 2))}; invoke(t170971, NM(4), SITE(112256), t170972, uint32_t(1)); }); }), ({ const Value t170973 = list4_74771; ({ const Value t170974[] = {Value(function(w12446, "", 1, {}, 2))}; invoke(t170973, NM(4), SITE(112257), t170974, uint32_t(1)); }); })})}; invoke(t170965, NM(2894), SITE(112258), t170966, uint32_t(3)); }); });
} }
Value all6_74772 = ({ const Value t170975 = get(out7_74770, NM(232), SITE(112259)); truthy(t170975) ? t170975 : Value(array()); });
(void)({ const Value t170976 = all6_74772; ({ const Value t170977[] = {Value(function(w12447, "", 2, {}, 2))}; invoke(t170976, NM(21), SITE(112260), t170977, uint32_t(1)); }); });
Value V3_74773 = Value(array());
for (Walk t170978(all6_74772); t170978.next();) { Value q2_74781 = t170978.now();
(void)({ const Value t170979 = V3_74773; ({ Arr* t170980 = array(1); spread(t170980, element(q2_74781, 1.0)); const Value t170980r = invoke(t170979, NM(5), SITE(112261), t170980->a, uint32_t(t170980->n)); keep(t170980); t170980r; }); });
}
(void)({ const Value t170981 = null; set(out7_74770, NM(232), t170981, SITE(112262)); t170981; });
if (truthy(lengthOf(V3_74773, SITE(112263)))) {
(void)({ const Value t170985 = ({ const Value t170982 = get(self, NM(278), SITE(112264)); ({ const Value t170983[] = {TX(2248), ({ const Value t170984[] = {V3_74773}; construct(global(NM(485), SITE(112265)), t170984, uint32_t(1)); })}; invoke(t170982, NM(1659), SITE(112266), t170983, uint32_t(2)); }); }); set(out7_74770, NM(859), t170985, SITE(112267)); t170985; });
}
if (truthy(get(out7_74770, NM(2934), SITE(112268)))) {
{
(void)({ const Value t170989 = ({ const Value t170986 = get(self, NM(278), SITE(112269)); ({ const Value t170987[] = {TX(1338), ({ const Value t170988[] = {get(out7_74770, NM(2934), SITE(112270))}; construct(global(NM(485), SITE(112271)), t170988, uint32_t(1)); })}; invoke(t170986, NM(1659), SITE(112272), t170987, uint32_t(2)); }); }); set(out7_74770, NM(2934), t170989, SITE(112273)); t170989; });
}
}
return out7_74770;
}
// function 100811
Value w12518(const Call& c) { (void)c;      
return Value(0.0);
}
// footAt 101171
Value w12575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75606 = c[0]; Value o_75607 = c[1]; 
Value p_75608 = ({ Obj* t172562 = object(2); t172562->put(NM(81), s2_75606); copyInto(t172562, ({ const Value t172563 = get(self, NM(93), SITE(113835)); ({ const Value t172564[] = {s2_75606, Value(object())}; invoke(t172563, NM(949), SITE(113836), t172564, uint32_t(2)); }); })); Value{t172562}; }); double z_75609 = (30.0 - num(({ const Value t172565[] = {p_75608, o_75607}; call(G.bow2_2864, undefined, t172565, uint32_t(2)); })));
double low9_75610 = 1000000000.0;
for (Walk t172566(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t172566.next();) { Value e_75611 = t172566.now();
(void)(low9_75610 = ({ double t172570 = low9_75610; Jmin(t172570, num(({ const Value t172567 = self; ({ const Value t172568[] = {({ Obj* t172569 = object(2); copyInto(t172569, p_75608); t172569->put(NM(81), add(s2_75606, e_75611)); Value{t172569}; }), Value((-1.0)), Value((-num(o_75607))), Value(z_75609)}; invoke(t172567, NM(726), SITE(113837), t172568, uint32_t(4)); }); }))); }));
}
return Value(low9_75610);
}
// pipe 101717
Value w12633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75881 = c[0]; Value y_75882 = c[1]; Value r_75883 = c[2]; Value t173358 = c[3]; if (t173358.undef()) t173358 = r_75883; Value ry_75884 = t173358; Value t173359 = c[4]; if (t173359.undef()) t173359 = Value(true); Value both_75885 = t173359; 
Value F6_75887 = (truthy(both_75885) ? TX(555) : TX(1330));
(void)({ const Value t173360 = self; const Value t173361 = element(t173360, F6_75887); ({ const Value t173362[] = {f12634(r_75883, ry_75884, x_75881, y_75882), TX(2317)}; call(t173361, t173360, t173362, uint32_t(2)); }); });
(void)({ const Value t173363 = self; const Value t173364 = element(t173363, F6_75887); ({ const Value t173365[] = {({ double t173366 = (num(r_75883) * 0.82); f12634(Value(t173366), Value((num(ry_75884) * 0.82)), x_75881, y_75882); }), TX(1408)}; call(t173364, t173363, t173365, uint32_t(2)); }); });
(void)({ const Value t173367 = self; const Value t173368 = element(t173367, (truthy(both_75885) ? TX(8006) : TX(6139))); ({ const Value t173369[] = {f12634(r_75883, ry_75884, x_75881, y_75882), Value(0.4), TX(1408), Value(0.8)}; call(t173368, t173367, t173369, uint32_t(4)); }); });
return undefined;
}
// back 103748
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76196 = c[0]; 
(void)({ const Value t174364[] = {P14_76196, ({ const Value t174365[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3162, undefined, t174365, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one5_3205, undefined, t174364, uint32_t(5)); });
(void)({ const Value t174366 = P14_76196; ({ const Value t174367[] = {({ const Value t174368[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3162, undefined, t174368, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t174366, NM(154), SITE(114932), t174367, uint32_t(3)); }); });
(void)({ const Value t174369 = P14_76196; ({ const Value t174370[] = {({ const Value t174371[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3162, undefined, t174371, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.4)}; invoke(t174369, NM(156), SITE(114933), t174370, uint32_t(4)); }); });
(void)({ const Value t174372 = P14_76196; ({ const Value t174373[] = {({ const Value t174374[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3162, undefined, t174374, uint32_t(5)); }), TX(2304), Value(0.7)}; invoke(t174372, NM(154), SITE(114934), t174373, uint32_t(3)); }); });
Value L2_76197 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t174375[] = {P14_76196, L2_76197, TX(8072), Value(true), Value(4.0), TX(2304)}; call(G.lam_5878, undefined, t174375, uint32_t(6)); });
(void)({ const Value t174376[] = {P14_76196, Value(46.0), Value(74.0), TX(1551), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_5881, undefined, t174376, uint32_t(7)); });
(void)({ const Value t174377[] = {P14_76196, Value(61.0), TX(1685)}; call(G.plate3_5882, undefined, t174377, uint32_t(3)); });
(void)({ const Value t174378 = P14_76196; ({ const Value t174379[] = {({ const Value t174380[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174380, uint32_t(5)); }), TX(8024)}; invoke(t174378, NM(169), SITE(114935), t174379, uint32_t(2)); }); });
(void)({ const Value t174381 = P14_76196; ({ const Value t174382[] = {TX(1405), ({ const Value t174383[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t174383, uint32_t(5)); })}; invoke(t174381, NM(217), SITE(114936), t174382, uint32_t(2)); }); });
(void)({ const Value t174384[] = {P14_76196, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174384, uint32_t(4)); });
return undefined;
}
// function 104585
Value w12801(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76338 = c.fn->held_()[0];   
for (Walk t175430(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t175430.next();) { Value x_76340 = t175430.now();
(void)({ const Value t175431 = P14_76338; ({ const Value t175432[] = {({ const Value t175433[] = {Value((num(x_76340) - 15.0)), Value(120.0), add(x_76340, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3162, undefined, t175433, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t175431, NM(154), SITE(115225), t175432, uint32_t(3)); }); });
}
(void)({ const Value t175434 = P14_76338; ({ const Value t175435[] = {({ const Value t175436[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3162, undefined, t175436, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t175434, NM(154), SITE(115226), t175435, uint32_t(3)); }); });
return undefined;
}
// nose 105457
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76473 = c[0]; 
(void)f4072(P14_76473, made(SHAPE(1871), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176171[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176171, uint32_t(5)); }), Value(1.0)}));
for (Walk t176172(listed({Value(84.0)})); t176172.next();) { Value x_76475 = t176172.now();
{
(void)({ const Value t176173 = P14_76473; ({ const Value t176174[] = {glue({TX(2295), x_76475, TX(8176), Value((num(x_76475) - 6.0)), TX(8177)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t176173, NM(1709), SITE(115435), t176174, uint32_t(4)); }); });
(void)({ const Value t176175 = P14_76473; ({ const Value t176176[] = {({ const Value t176177[] = {Value((num(x_76475) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3163, undefined, t176177, uint32_t(3)); }), TX(2304)}; invoke(t176175, NM(169), SITE(115436), t176176, uint32_t(2)); }); });
(void)({ const Value t176178 = P14_76473; ({ const Value t176179[] = {TX(166), ({ const Value t176180[] = {Value((num(x_76475) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3163, undefined, t176180, uint32_t(3)); })}; invoke(t176178, NM(217), SITE(115437), t176179, uint32_t(2)); }); });
(void)({ const Value t176181 = P14_76473; ({ const Value t176182[] = {TX(1711), ({ const Value t176183[] = {add(x_76475, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3163, undefined, t176183, uint32_t(3)); })}; invoke(t176181, NM(217), SITE(115438), t176182, uint32_t(2)); }); });
}
}
Value b_76474 = ({ const Value t176184[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3161, undefined, t176184, uint32_t(6)); });
(void)({ const Value t176185 = P14_76473; ({ const Value t176186[] = {b_76474, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t176185, NM(154), SITE(115439), t176186, uint32_t(2)); }); });
(void)({ const Value t176187 = P14_76473; ({ const Value t176188[] = {b_76474, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.35), TX(1408), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.22)}), listed({Value(0.8), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176187, NM(192), SITE(115440), t176188, uint32_t(4)); }); });
(void)({ const Value t176189 = P14_76473; ({ const Value t176190[] = {b_76474, Value(0.9), TX(1408), Value(0.6)}; invoke(t176189, NM(156), SITE(115441), t176190, uint32_t(4)); }); });
(void)({ const Value t176191 = P14_76473; ({ const Value t176192[] = {({ const Value t176193[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3162, undefined, t176193, uint32_t(5)); }), TX(2317)}; invoke(t176191, NM(154), SITE(115442), t176192, uint32_t(2)); }); });
{ double x_76476 = (-120.0);
for (; (x_76476 < 140.0); (void)(x_76476 = (x_76476 + 44.0))) {
(void)({ const Value t176195 = P14_76473; ({ const Value t176196[] = {glue({TX(2295), Value(x_76476), TX(8178), Value((x_76476 - 2.0)), TX(25), ({ const Value t176197[] = {Value((100.0 + (x_76476 * 0.05)))}; call(G.N4_3159, undefined, t176197, uint32_t(1)); })}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176195, NM(156), SITE(115443), t176196, uint32_t(4)); }); });
} }
for (Walk t176198(listed({Value((-144.0)), Value(144.0)})); t176198.next();) { Value x_76477 = t176198.now();
{
(void)({ const Value t176199 = P14_76473; ({ const Value t176200[] = {({ const Value t176201[] = {Value((num(x_76477) - 3.0)), Value(92.0), add(x_76477, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3162, undefined, t176201, uint32_t(5)); }), TX(1551)}; invoke(t176199, NM(154), SITE(115444), t176200, uint32_t(2)); }); });
{ double y_76478 = 96.0;
for (; (y_76478 < 150.0); (void)(y_76478 = (y_76478 + 18.0))) {
(void)({ const Value t176203 = P14_76473; ({ const Value t176204[] = {({ const Value t176205[] = {Value((num(x_76477) - 3.0)), Value(y_76478), add(x_76477, Value(3.0)), Value((y_76478 + 9.0))}; call(G.bx_3162, undefined, t176205, uint32_t(4)); }), TX(22)}; invoke(t176203, NM(154), SITE(115445), t176204, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 105834
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76557 = c[0]; 
(void)({ const Value t176534 = P14_76557; ({ const Value t176535[] = {({ const Value t176536[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176536, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.3), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t176534, NM(192), SITE(115554), t176535, uint32_t(4)); }); });
(void)({ const Value t176537 = P14_76557; ({ const Value t176538[] = {({ const Value t176539[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t176539, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t176537, NM(156), SITE(115555), t176538, uint32_t(4)); }); });
for (Walk t176540(listed({Value(36.0)})); t176540.next();) { Value x_76558 = t176540.now();
(void)({ const Value t176541[] = {P14_76557, ({ const Value t176542[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3162, undefined, t176542, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one5_3205, undefined, t176541, uint32_t(5)); });
}
(void)f4077(P14_76557, TX(1430), undefined);
return undefined;
}
// back 106199
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76631 = c[0]; 
(void)({ const Value t176985[] = {P14_76631, ({ const Value t176986[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t176986, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one5_3205, undefined, t176985, uint32_t(5)); });
(void)({ const Value t176987[] = {P14_76631, ({ const Value t176988[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_3164, undefined, t176988, uint32_t(5)); }), Value(function(w12928, "", 0, {P14_76631}, 2))}; call(G.inside7_3169, undefined, t176987, uint32_t(3)); });
(void)({ const Value t176989[] = {P14_76631, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3225, undefined, t176989, uint32_t(6)); });
(void)({ const Value t176990 = P14_76631; ({ const Value t176991[] = {({ const Value t176992[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3162, undefined, t176992, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t176990, NM(156), SITE(115693), t176991, uint32_t(4)); }); });
(void)({ const Value t176993[] = {P14_76631, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8227), Value(true), Value(3.0)}; call(G.lam_5878, undefined, t176993, uint32_t(5)); });
(void)({ const Value t176994[] = {P14_76631, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5881, undefined, t176994, uint32_t(6)); });
(void)({ const Value t176995 = P14_76631; ({ const Value t176996[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t176995, NM(542), SITE(115694), t176996, uint32_t(4)); }); });
(void)({ const Value t176997 = P14_76631; ({ const Value t176998[] = {TX(1405), ({ const Value t176999[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3162, undefined, t176999, uint32_t(5)); })}; invoke(t176997, NM(217), SITE(115695), t176998, uint32_t(2)); }); });
for (Walk t177000(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t177000.next();) { Value x_76632 = t177000.now();
(void)({ const Value t177001 = P14_76631; ({ const Value t177002[] = {({ const Value t177003[] = {Value((num(x_76632) - 4.0)), Value(349.0), add(x_76632, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3162, undefined, t177003, uint32_t(5)); }), TX(22)}; invoke(t177001, NM(154), SITE(115696), t177002, uint32_t(2)); }); });
}
(void)({ const Value t177004[] = {P14_76631, Value(108.0), Value(340.0)}; call(G.tops_3241, undefined, t177004, uint32_t(3)); });
(void)({ const Value t177005[] = {P14_76631, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2336)}; call(G.rungs_3206, undefined, t177005, uint32_t(7)); });
(void)({ const Value t177006[] = {P14_76631, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3177, undefined, t177006, uint32_t(4)); });
(void)({ const Value t177007 = P14_76631; ({ const Value t177008[] = {({ const Value t177009[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177009, uint32_t(5)); }), TX(8024)}; invoke(t177007, NM(169), SITE(115697), t177008, uint32_t(2)); }); });
(void)({ const Value t177010 = P14_76631; ({ const Value t177011[] = {({ const Value t177012[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3162, undefined, t177012, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t177010, NM(154), SITE(115698), t177011, uint32_t(3)); }); });
return undefined;
}
// tyre 106358
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76654 = c[0]; Value r_76655 = c[1]; Value w_76656 = c[2]; Value t177166 = c[3]; if (t177166.undef()) t177166 = Value(0.0); Value y_76657 = t177166; 
Value d_76658 = ({ const Value t177167[] = {Value(((-num(w_76656)) / 2.0)), y_76657, Value((num(w_76656) / 2.0)), add(y_76657, Value((2.0 * num(r_76655)))), Value((num(w_76656) * 0.45))}; call(G.bx_3162, undefined, t177167, uint32_t(5)); });
(void)({ const Value t177168 = P14_76654; ({ const Value t177169[] = {d_76658, TX(2338)}; invoke(t177168, NM(154), SITE(115753), t177169, uint32_t(2)); }); });
(void)({ const Value t177170 = P14_76654; ({ const Value t177171[] = {d_76658, Value(((-num(w_76656)) / 2.0)), Value((num(w_76656) / 2.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t177170, NM(1708), SITE(115754), t177171, uint32_t(4)); }); });
if (less(w_76656, Value(8.0), 1)) {
{ double i_76659 = 1.0;
for (; (i_76659 < 9.0); (i_76659 = (i_76659 + 1.0))) {
(void)({ const Value t177173 = P14_76654; ({ const Value t177174[] = {glue({TX(2295), Value((num(w_76656) * 0.12)), TX(25), add(y_76657, Value((({ double t177175 = (num(r_76655) * 2.0); (t177175 * i_76659); }) / 9.0))), TX(2296), Value((num(w_76656) * 0.42)), TX(25), add(add(y_76657, Value((({ double t177176 = (num(r_76655) * 2.0); (t177176 * i_76659); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1408), Value(0.7)}; invoke(t177173, NM(1709), SITE(115755), t177174, uint32_t(4)); }); });
} }
}
return undefined;
}
// front 106453
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76707 = c[0]; 
(void)({ const Value t177320[] = {P14_76707, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177320, uint32_t(5)); });
(void)({ const Value t177321[] = {P14_76707, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177321, uint32_t(5)); });
(void)({ const Value t177322[] = {P14_76707, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177322, uint32_t(6)); });
(void)({ const Value t177323 = P14_76707; ({ const Value t177324[] = {TX(8246), Value(0.8), TX(1408), Value(0.7)}; invoke(t177323, NM(156), SITE(115808), t177324, uint32_t(4)); }); });
(void)({ const Value t177325 = P14_76707; ({ const Value t177326[] = {({ const Value t177327[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3163, undefined, t177327, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t177325, NM(169), SITE(115809), t177326, uint32_t(2)); }); });
(void)({ const Value t177328 = P14_76707; ({ const Value t177329[] = {({ const Value t177330[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3163, undefined, t177330, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t177328, NM(169), SITE(115810), t177329, uint32_t(2)); }); });
(void)({ const Value t177331[] = {P14_76707, Value(31.0), Value(13.0)}; call(G.tyre_3263, undefined, t177331, uint32_t(3)); });
(void)({ const Value t177332 = P14_76707; ({ const Value t177333[] = {TX(8247), Value(4.6), TX(2317), Value(1.0)}; invoke(t177332, NM(1709), SITE(115811), t177333, uint32_t(4)); }); });
(void)({ const Value t177334 = P14_76707; ({ const Value t177335[] = {TX(8248), Value(1.2), TX(1408), Value(0.4)}; invoke(t177334, NM(1709), SITE(115812), t177335, uint32_t(4)); }); });
(void)({ const Value t177336 = P14_76707; ({ const Value t177337[] = {({ const Value t177338[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3162, undefined, t177338, uint32_t(5)); }), TX(2336)}; invoke(t177336, NM(169), SITE(115813), t177337, uint32_t(2)); }); });
(void)({ const Value t177339 = P14_76707; ({ const Value t177340[] = {({ const Value t177341[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3162, undefined, t177341, uint32_t(5)); }), TX(2304)}; invoke(t177339, NM(169), SITE(115814), t177340, uint32_t(2)); }); });
(void)({ const Value t177342 = P14_76707; ({ const Value t177343[] = {TX(8249), TX(1430)}; invoke(t177342, NM(154), SITE(115815), t177343, uint32_t(2)); }); });
(void)({ const Value t177344[] = {P14_76707, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3272, undefined, t177344, uint32_t(4)); });
Value f3_76708 = ({ const Value t177345[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3161, undefined, t177345, uint32_t(6)); });
(void)({ const Value t177346 = P14_76707; ({ const Value t177347[] = {f3_76708, TX(1430)}; invoke(t177346, NM(154), SITE(115816), t177347, uint32_t(2)); }); });
(void)({ const Value t177348 = P14_76707; ({ const Value t177349[] = {f3_76708, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177348, NM(192), SITE(115817), t177349, uint32_t(4)); }); });
(void)({ const Value t177350 = P14_76707; ({ const Value t177351[] = {f3_76708, Value(0.6), TX(2299), Value(0.7)}; invoke(t177350, NM(156), SITE(115818), t177351, uint32_t(4)); }); });
Value s2_76709 = ({ const Value t177352[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3161, undefined, t177352, uint32_t(4)); });
(void)({ const Value t177353 = P14_76707; ({ const Value t177354[] = {s2_76709, G.SKY3_3172, Value(0.75)}; invoke(t177353, NM(154), SITE(115819), t177354, uint32_t(3)); }); });
(void)({ const Value t177355 = P14_76707; ({ const Value t177356[] = {s2_76709, Value(0.7), TX(2304), Value(0.9)}; invoke(t177355, NM(156), SITE(115820), t177356, uint32_t(4)); }); });
(void)({ const Value t177357 = P14_76707; ({ const Value t177358[] = {({ const Value t177359[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3163, undefined, t177359, uint32_t(4)); }), TX(1408)}; invoke(t177357, NM(154), SITE(115821), t177358, uint32_t(2)); }); });
(void)({ const Value t177360 = P14_76707; ({ const Value t177361[] = {TX(166), ({ const Value t177362[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3163, undefined, t177362, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t177360, NM(217), SITE(115822), t177361, uint32_t(3)); }); });
(void)({ const Value t177363 = P14_76707; ({ const Value t177364[] = {TX(1711), ({ const Value t177365[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3163, undefined, t177365, uint32_t(4)); })}; invoke(t177363, NM(217), SITE(115823), t177364, uint32_t(2)); }); });
(void)({ const Value t177366 = P14_76707; ({ const Value t177367[] = {TX(8250), Value(1.4), TX(2304), Value(1.0)}; invoke(t177366, NM(1709), SITE(115824), t177367, uint32_t(4)); }); });
(void)({ const Value t177368[] = {P14_76707, Value(150.0), TX(1430), Value(1.0)}; call(G.lid2_3269, undefined, t177368, uint32_t(4)); });
return undefined;
}
// nose 107640
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76914 = c[0]; 
(void)({ const Value t178745[] = {P14_76914, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3284, undefined, t178745, uint32_t(5)); });
(void)({ const Value t178746[] = {P14_76914, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3281, undefined, t178746, uint32_t(5)); });
(void)({ const Value t178747[] = {P14_76914, ({ const Value t178748[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3162, undefined, t178748, uint32_t(4)); }), Value(function(w13035, "", 0, {P14_76914}, 2))}; call(G.inside7_3169, undefined, t178747, uint32_t(3)); });
for (Walk t178749(listed({Value(40.0), Value(84.0)})); t178749.next();) { Value x_76915 = t178749.now();
{
(void)({ const Value t178750 = P14_76914; ({ const Value t178751[] = {({ const Value t178752[] = {Value((num(x_76915) - 9.0)), Value(312.0), add(x_76915, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3162, undefined, t178752, uint32_t(5)); }), TX(1408)}; invoke(t178750, NM(169), SITE(116263), t178751, uint32_t(2)); }); });
(void)({ const Value t178753 = P14_76914; ({ const Value t178754[] = {({ const Value t178755[] = {Value((num(x_76915) - 7.0)), Value(313.4), add(x_76915, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3162, undefined, t178755, uint32_t(5)); }), TX(1591)}; invoke(t178753, NM(169), SITE(116264), t178754, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 108958
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77234 = c[0]; 
Value T4_77235 = ({ const Value t181385[] = {({ const Value t181386 = G.S1_3303; ({ const Value t181387[] = {Value(3.0)}; invoke(t181386, NM(187), SITE(117162), t181387, uint32_t(1)); }); }), TX(8914)}; call(G.hull4_3293, undefined, t181385, uint32_t(2)); }); Value Q_77236 = ({ const Value t181388[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3295, undefined, t181388, uint32_t(5)); });
(void)({ const Value t181389 = P14_77234; ({ const Value t181390[] = {({ const Value t181391[] = {G.S1_3303, TX(8915)}; call(G.hull4_3293, undefined, t181391, uint32_t(2)); }), TX(1408)}; invoke(t181389, NM(154), SITE(117163), t181390, uint32_t(2)); }); });
(void)({ const Value t181392 = P14_77234; ({ const Value t181393[] = {({ const Value t181394[] = {TX(8916)}; call(G.m_3292, undefined, t181394, uint32_t(1)); }), TX(2304)}; invoke(t181392, NM(154), SITE(117164), t181393, uint32_t(2)); }); });
(void)({ const Value t181395 = P14_77234; ({ const Value t181396[] = {({ const Value t181397[] = {TX(8917)}; call(G.m_3292, undefined, t181397, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181395, NM(154), SITE(117165), t181396, uint32_t(2)); }); });
(void)({ const Value t181398 = P14_77234; ({ const Value t181399[] = {({ const Value t181400[] = {TX(8917)}; call(G.m_3292, undefined, t181400, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181398, NM(192), SITE(117166), t181399, uint32_t(4)); }); });
(void)({ const Value t181401 = P14_77234; ({ const Value t181402[] = {({ const Value t181403[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181403, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181401, NM(154), SITE(117167), t181402, uint32_t(2)); }); });
(void)({ const Value t181404 = P14_77234; ({ const Value t181405[] = {({ const Value t181406[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181406, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181404, NM(192), SITE(117168), t181405, uint32_t(4)); }); });
(void)({ const Value t181407 = P14_77234; ({ const Value t181408[] = {({ const Value t181409[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3294, undefined, t181409, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t181407, NM(156), SITE(117169), t181408, uint32_t(4)); }); });
{ double i_77240 = 0.0;
for (; (i_77240 < 10.0); (i_77240 = (i_77240 + 1.0))) {
(void)({ const Value t181411 = P14_77234; ({ const Value t181412[] = {({ const Value t181413[] = {Value((std::cos((i_77240 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_77240 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3294, undefined, t181413, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t181411, NM(154), SITE(117170), t181412, uint32_t(3)); }); });
} }
(void)({ const Value t181414 = P14_77234; ({ const Value t181415[] = {Q_77236, TX(2338)}; invoke(t181414, NM(169), SITE(117171), t181415, uint32_t(2)); }); });
(void)({ const Value t181416 = P14_77234; ({ const Value t181417[] = {Q_77236, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t181416, NM(1710), SITE(117172), t181417, uint32_t(4)); }); });
(void)({ const Value t181418 = P14_77234; ({ const Value t181419[] = {TX(8918), Value(0.4), TX(1408), Value(0.6)}; invoke(t181418, NM(1709), SITE(117173), t181419, uint32_t(4)); }); });
(void)({ const Value t181420 = P14_77234; ({ const Value t181421[] = {TX(8919), Value(0.4), TX(1408), Value(0.6)}; invoke(t181420, NM(1709), SITE(117174), t181421, uint32_t(4)); }); });
(void)({ const Value t181422 = P14_77234; ({ const Value t181423[] = {({ const Value t181424[] = {TX(8920)}; call(G.s_3291, undefined, t181424, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t181422, NM(169), SITE(117175), t181423, uint32_t(2)); }); });
(void)({ const Value t181425 = P14_77234; ({ const Value t181426[] = {TX(8921), Value(2.0), TX(2317), Value(1.0)}; invoke(t181425, NM(1709), SITE(117176), t181426, uint32_t(4)); }); });
(void)({ const Value t181427 = P14_77234; ({ const Value t181428[] = {TX(8922), Value(0.5), TX(1551), Value(0.45)}; invoke(t181427, NM(1709), SITE(117177), t181428, uint32_t(4)); }); });
(void)({ const Value t181429 = P14_77234; ({ const Value t181430[] = {TX(8923), Value(1.6), TX(2317), Value(1.0)}; invoke(t181429, NM(156), SITE(117178), t181430, uint32_t(4)); }); });
(void)({ const Value t181431 = P14_77234; ({ const Value t181432[] = {({ const Value t181433[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box4_3295, undefined, t181433, uint32_t(5)); }), TX(1408)}; invoke(t181431, NM(169), SITE(117179), t181432, uint32_t(2)); }); });
(void)({ const Value t181434 = P14_77234; ({ const Value t181435[] = {TX(8924), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t181434, NM(1709), SITE(117180), t181435, uint32_t(4)); }); });
(void)({ const Value t181436 = P14_77234; ({ const Value t181437[] = {T4_77235}; invoke(t181436, NM(154), SITE(117181), t181437, uint32_t(1)); }); });
(void)({ const Value t181438[] = {P14_77234, T4_77235, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3296, undefined, t181438, uint32_t(6)); });
(void)({ const Value t181439 = P14_77234; ({ const Value t181440[] = {({ const Value t181441[] = {TX(8925)}; call(G.s_3291, undefined, t181441, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.5), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.04)})})}; invoke(t181439, NM(1710), SITE(117182), t181440, uint32_t(4)); }); });
(void)({ const Value t181442 = P14_77234; ({ const Value t181443[] = {({ const Value t181444[] = {TX(8926)}; call(G.s_3291, undefined, t181444, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181442, NM(1710), SITE(117183), t181443, uint32_t(4)); }); });
Value W6_77237 = ({ const Value t181445[] = {TX(8927)}; call(G.m_3292, undefined, t181445, uint32_t(1)); }); Value V3_77238 = ({ const Value t181446[] = {TX(8928)}; call(G.m_3292, undefined, t181446, uint32_t(1)); });
(void)({ const Value t181447 = P14_77234; ({ const Value t181448[] = {W6_77237, TX(1408)}; invoke(t181447, NM(154), SITE(117184), t181448, uint32_t(2)); }); });
(void)({ const Value t181449 = P14_77234; ({ const Value t181450[] = {V3_77238, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t181449, NM(192), SITE(117185), t181450, uint32_t(4)); }); });
(void)({ const Value t181451 = P14_77234; ({ const Value t181452[] = {W6_77237, Value(0.4), TX(2299), Value(0.7)}; invoke(t181451, NM(156), SITE(117186), t181452, uint32_t(4)); }); });
(void)({ const Value t181453 = P14_77234; ({ const Value t181454[] = {({ const Value t181455[] = {TX(8929)}; call(G.s_3291, undefined, t181455, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t181453, NM(156), SITE(117187), t181454, uint32_t(4)); }); });
(void)({ const Value t181456[] = {P14_77234, T4_77235, Value(103.0), Value(109.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181456, uint32_t(6)); });
(void)({ const Value t181457[] = {P14_77234, T4_77235, Value(109.0), Value(113.0), TX(1400), Value(0.22)}; call(G.band3_3297, undefined, t181457, uint32_t(6)); });
Value L2_77239 = ({ const Value t181458[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3294, undefined, t181458, uint32_t(4)); });
(void)({ const Value t181459 = P14_77234; ({ const Value t181460[] = {L2_77239, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.35), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t181459, NM(192), SITE(117188), t181460, uint32_t(4)); }); });
(void)({ const Value t181461 = P14_77234; ({ const Value t181462[] = {L2_77239, Value(0.7), TX(1400), Value(0.8)}; invoke(t181461, NM(156), SITE(117189), t181462, uint32_t(4)); }); });
(void)({ const Value t181463 = P14_77234; ({ const Value t181464[] = {({ const Value t181465[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3294, undefined, t181465, uint32_t(4)); }), Value(0.4), TX(1339), Value(0.45)}; invoke(t181463, NM(156), SITE(117190), t181464, uint32_t(4)); }); });
(void)({ const Value t181466 = P14_77234; ({ const Value t181467[] = {({ const Value t181468[] = {TX(8930)}; call(G.m_3292, undefined, t181468, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181466, NM(192), SITE(117191), t181467, uint32_t(4)); }); });
(void)({ const Value t181469 = P14_77234; ({ const Value t181470[] = {({ const Value t181471[] = {TX(8931)}; call(G.s_3291, undefined, t181471, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t181469, NM(156), SITE(117192), t181470, uint32_t(4)); }); });
if (!truthy(get(get(P14_77234, NM(80), SITE(117193)), NM(946), SITE(117194)))) {
{
Value C3_77241 = ({ const Value t181472[] = {TX(8932)}; call(G.m_3292, undefined, t181472, uint32_t(1)); });
(void)({ const Value t181473 = P14_77234; ({ const Value t181474[] = {C3_77241, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181473, NM(154), SITE(117195), t181474, uint32_t(2)); }); });
(void)({ const Value t181475 = P14_77234; ({ const Value t181476[] = {C3_77241, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t181475, NM(192), SITE(117196), t181476, uint32_t(4)); }); });
(void)({ const Value t181477 = P14_77234; ({ const Value t181478[] = {C3_77241, Value(0.4), TX(1408), Value(0.8)}; invoke(t181477, NM(156), SITE(117197), t181478, uint32_t(4)); }); });
(void)({ const Value t181479 = P14_77234; ({ const Value t181480[] = {({ const Value t181481[] = {TX(8933)}; call(G.s_3291, undefined, t181481, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181479, NM(156), SITE(117198), t181480, uint32_t(4)); }); });
(void)({ const Value t181482 = P14_77234; ({ const Value t181483[] = {({ const Value t181484[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181484, uint32_t(5)); }), TX(22)}; invoke(t181482, NM(154), SITE(117199), t181483, uint32_t(2)); }); });
(void)({ const Value t181485 = P14_77234; ({ const Value t181486[] = {({ const Value t181487[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181487, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t181485, NM(192), SITE(117200), t181486, uint32_t(4)); }); });
(void)({ const Value t181488 = P14_77234; ({ const Value t181489[] = {({ const Value t181490[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3294, undefined, t181490, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181488, NM(156), SITE(117201), t181489, uint32_t(4)); }); });
}
}
(void)({ const Value t181491 = P14_77234; ({ const Value t181492[] = {({ const Value t181493[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181493, uint32_t(3)); }), TX(1407)}; invoke(t181491, NM(169), SITE(117202), t181492, uint32_t(2)); }); });
(void)({ const Value t181494 = P14_77234; ({ const Value t181495[] = {({ const Value t181496[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181496, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181494, NM(1709), SITE(117203), t181495, uint32_t(4)); }); });
(void)({ const Value t181497 = P14_77234; ({ const Value t181498[] = {TX(23), ({ const Value t181499[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3294, undefined, t181499, uint32_t(3)); })}; invoke(t181497, NM(217), SITE(117204), t181498, uint32_t(2)); }); });
(void)({ const Value t181500 = P14_77234; ({ const Value t181501[] = {({ const Value t181502[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3294, undefined, t181502, uint32_t(3)); }), Value(0.3), TX(8024), Value(0.9)}; invoke(t181500, NM(1709), SITE(117205), t181501, uint32_t(4)); }); });
return undefined;
}
// vent5 109805
Value f13115(double x_77461, double y_77462, double r_77463, Value P14_77451) { Globals& G = *now_; 
(void)({ const Value t183215 = P14_77451; ({ const Value t183216[] = {({ const Value t183217[] = {Value(x_77461), Value(y_77462), Value((r_77463 + 1.2))}; call(G.ring3_3294, undefined, t183217, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t183215, NM(154), SITE(117810), t183216, uint32_t(2)); }); });
(void)({ const Value t183218 = P14_77451; ({ const Value t183219[] = {({ const Value t183220[] = {Value(x_77461), Value(y_77462), Value((r_77463 + 0.9))}; call(G.ring3_3294, undefined, t183220, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t183218, NM(156), SITE(117811), t183219, uint32_t(4)); }); });
(void)({ const Value t183221 = P14_77451; ({ const Value t183222[] = {({ const Value t183223[] = {Value(x_77461), Value(y_77462), Value((r_77463 + 0.1))}; call(G.ring3_3294, undefined, t183223, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t183221, NM(154), SITE(117812), t183222, uint32_t(2)); }); });
(void)({ const Value t183224 = P14_77451; ({ const Value t183225[] = {({ const Value t183226[] = {Value(x_77461), Value(y_77462), Value((r_77463 - 0.7))}; call(G.ring3_3294, undefined, t183226, uint32_t(3)); }), TX(2336)}; invoke(t183224, NM(154), SITE(117813), t183225, uint32_t(2)); }); });
(void)({ const Value t183227 = P14_77451; ({ const Value t183228[] = {({ const Value t183229[] = {Value(x_77461), Value(y_77462), Value((r_77463 - 1.4))}; call(G.ring3_3294, undefined, t183229, uint32_t(3)); }), TX(1408)}; invoke(t183227, NM(154), SITE(117814), t183228, uint32_t(2)); }); });
{ double q2_77464 = 0.0;
for (; (q2_77464 < 5.0); (q2_77464 = (q2_77464 + 1.0))) {
{
double a2_77465 = (((q2_77464 * M_PI) * 0.4) + 0.3);
(void)({ const Value t183231 = P14_77451; ({ const Value t183232[] = {glue({TX(2295), Value(x_77461), TX(25), Value(y_77462), TX(2296), Value((x_77461 + (std::cos(a2_77465) * (r_77463 - 1.6)))), TX(25), Value((y_77462 + (std::sin(a2_77465) * (r_77463 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t183231, NM(156), SITE(117815), t183232, uint32_t(4)); }); });
}
} }
return undefined;
}
// paint2 109975
Value w13138(const Call& c) { (void)c;     Value P14_77560 = c[0]; Value d_77561 = c[1]; Value w_77562 = c[2]; Value y02_77563 = c[3]; Value y12_77564 = c[4]; Value belt2_77565 = c[5]; 
(void)({ const Value t183420 = P14_77560; ({ const Value t183421[] = {d_77561}; invoke(t183420, NM(154), SITE(117865), t183421, uint32_t(1)); }); });
(void)({ const Value t183422 = P14_77560; ({ const Value t183423[] = {d_77561, y02_77563, y12_77564, listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value((({ double t183424 = (num(belt2_77565) - num(y02_77563)); (t183424 / (num(y12_77564) - num(y02_77563))); }) * 0.8)), TX(1430), Value(0.0)}), listed({Value(({ double t183425 = (num(belt2_77565) - num(y02_77563)); (t183425 / (num(y12_77564) - num(y02_77563))); })), TX(1339), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t183426 = (num(belt2_77565) - num(y02_77563)); (t183426 / (num(y12_77564) - num(y02_77563))); }) + 0.12))), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183422, NM(192), SITE(117866), t183423, uint32_t(4)); }); });
(void)({ const Value t183427 = P14_77560; ({ const Value t183428[] = {d_77561, Value(((-num(w_77562)) / 2.0)), Value((num(w_77562) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.62)}), listed({Value(0.1), TX(1621), Value(0.16)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.9), TX(1621), Value(0.16)}), listed({Value(1.0), TX(1621), Value(0.62)})})}; invoke(t183427, NM(1708), SITE(117867), t183428, uint32_t(4)); }); });
return undefined;
}
// wheelM 113999
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78575 = c[0]; 
(void)({ const Value t190982[] = {P14_78575, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3413, undefined, t190982, uint32_t(4)); });
(void)({ const Value t190983 = P14_78575; ({ const Value t190984[] = {TX(10724), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190983, NM(169), SITE(120577), t190984, uint32_t(2)); }); });
(void)({ const Value t190985 = P14_78575; ({ const Value t190986[] = {TX(10725), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190985, NM(154), SITE(120578), t190986, uint32_t(2)); }); });
(void)({ const Value t190987 = P14_78575; ({ const Value t190988[] = {TX(10726), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t190987, NM(154), SITE(120579), t190988, uint32_t(2)); }); });
(void)({ const Value t190989 = P14_78575; ({ const Value t190990[] = {TX(10727), TX(22)}; invoke(t190989, NM(154), SITE(120580), t190990, uint32_t(2)); }); });
(void)({ const Value t190991 = P14_78575; ({ const Value t190992[] = {TX(10728), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t190991, NM(154), SITE(120581), t190992, uint32_t(2)); }); });
(void)({ const Value t190993 = P14_78575; ({ const Value t190994[] = {TX(10728), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t190993, NM(192), SITE(120582), t190994, uint32_t(4)); }); });
(void)({ const Value t190995 = P14_78575; ({ const Value t190996[] = {({ const Value t190997[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3403, undefined, t190997, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t190995, NM(156), SITE(120583), t190996, uint32_t(4)); }); });
(void)({ const Value t190998 = P14_78575; ({ const Value t190999[] = {({ const Value t191000[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3402, undefined, t191000, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190998, NM(169), SITE(120584), t190999, uint32_t(2)); }); });
return undefined;
}
// bonnet 114124
Value w13331(const Call& c) { (void)c;     Value P14_78601 = c[0]; 
Value d_78602 = TX(10773);
(void)({ const Value t191205 = P14_78601; ({ const Value t191206[] = {d_78602, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191205, NM(192), SITE(120664), t191206, uint32_t(4)); }); });
(void)({ const Value t191207 = P14_78601; ({ const Value t191208[] = {TX(10774), Value(0.5), TX(2299), Value(0.5)}; invoke(t191207, NM(156), SITE(120665), t191208, uint32_t(4)); }); });
(void)({ const Value t191209 = P14_78601; ({ const Value t191210[] = {TX(10775), Value(0.5), TX(2299), Value(0.5)}; invoke(t191209, NM(156), SITE(120666), t191210, uint32_t(4)); }); });
return undefined;
}
// p 115950
Value f13400(Value r_79025, double t_79026, double c2_79021, double s2_79022) { 
return glue({({ const Value t194357 = Value(((num(r_79025) * c2_79021) - (t_79026 * s2_79022))); ({ const Value t194358[] = {Value(2.0)}; invoke(t194357, NM(145), SITE(121874), t194358, uint32_t(1)); }); }), TX(25), ({ const Value t194359 = Value(((num(r_79025) * s2_79022) + (t_79026 * c2_79021))); ({ const Value t194360[] = {Value(2.0)}; invoke(t194359, NM(145), SITE(121875), t194360, uint32_t(1)); }); })});
}
// rear 118863
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79731 = c[0]; 
(void)({ const Value t199785 = P14_79731; ({ const Value t199786[] = {({ const Value t199787[] = {TX(12451)}; call(G.half2_3316, undefined, t199787, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199785, NM(154), SITE(123851), t199786, uint32_t(2)); }); });
(void)({ const Value t199788 = P14_79731; ({ const Value t199789[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t199788, NM(513), SITE(123852), t199789, uint32_t(3)); }); });
for (Walk t199790(listed({Value(1.0), Value((-1.0))})); t199790.next();) { Value s2_79736 = t199790.now();
{
Value d_79737 = ({ const Value t199791[] = {glue({Value((num(s2_79736) * 17.0)), TX(12452), Value((num(s2_79736) * 21.0)), TX(12453), Value((num(s2_79736) * 57.0)), TX(12454), Value((num(s2_79736) * 59.0)), TX(12455)})}; call(G.shut_3318, undefined, t199791, uint32_t(1)); });
(void)({ const Value t199792 = P14_79731; ({ const Value t199793[] = {d_79737, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t199792, NM(192), SITE(123853), t199793, uint32_t(4)); }); });
}
}
(void)({ const Value t199794 = P14_79731; ({ const Value t199795[] = {TX(12456), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t199794, NM(1709), SITE(123854), t199795, uint32_t(4)); }); });
Value G14_79732 = ({ const Value t199796[] = {TX(12457)}; call(G.half2_3316, undefined, t199796, uint32_t(1)); });
(void)({ const Value t199797 = P14_79731; ({ const Value t199798[] = {G14_79732, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t199797, NM(154), SITE(123855), t199798, uint32_t(2)); }); });
(void)({ const Value t199799 = P14_79731; ({ const Value t199800[] = {G14_79732, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t199799, NM(192), SITE(123856), t199800, uint32_t(4)); }); });
(void)({ const Value t199801 = P14_79731; ({ const Value t199802[] = {G14_79732, Value(0.5), TX(1408), Value(0.8)}; invoke(t199801, NM(156), SITE(123857), t199802, uint32_t(4)); }); });
(void)({ const Value t199803 = P14_79731; ({ const Value t199804[] = {({ const Value t199805[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199805, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t199803, NM(154), SITE(123858), t199804, uint32_t(2)); }); });
(void)({ const Value t199806 = P14_79731; ({ const Value t199807[] = {({ const Value t199808[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199808, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t199806, NM(156), SITE(123859), t199807, uint32_t(4)); }); });
for (Walk t199809(listed({Value((-6.8)), Value(6.8)})); t199809.next();) { Value x_79738 = t199809.now();
for (Walk t199810(listed({Value(26.4), Value(34.6)})); t199810.next();) { Value y_79739 = t199810.now();
(void)({ const Value t199811 = P14_79731; ({ const Value t199812[] = {({ const Value t199813[] = {x_79738, y_79739, Value(0.8)}; call(G.ov2_3320, undefined, t199813, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t199811, NM(154), SITE(123860), t199812, uint32_t(2)); }); });
}
}
(void)({ const Value t199814 = P14_79731; ({ const Value t199815[] = {TX(12458), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t199814, NM(1709), SITE(123861), t199815, uint32_t(4)); }); });
(void)({ const Value t199816 = P14_79731; ({ const Value t199817[] = {TX(12459), Value(0.5), TX(1551), Value(0.3)}; invoke(t199816, NM(1709), SITE(123862), t199817, uint32_t(4)); }); });
(void)({ const Value t199818 = P14_79731; ({ const Value t199819[] = {TX(12460), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t199818, NM(1709), SITE(123863), t199819, uint32_t(4)); }); });
Value C3_79733 = ({ const Value t199820[] = {TX(12461)}; call(G.shut_3318, undefined, t199820, uint32_t(1)); });
(void)({ const Value t199821 = P14_79731; ({ const Value t199822[] = {C3_79733, TX(1430)}; invoke(t199821, NM(169), SITE(123864), t199822, uint32_t(2)); }); });
(void)({ const Value t199823 = P14_79731; ({ const Value t199824[] = {C3_79733, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.08)})})}; invoke(t199823, NM(1710), SITE(123865), t199824, uint32_t(4)); }); });
(void)({ const Value t199825 = P14_79731; ({ const Value t199826[] = {({ const Value t199827[] = {TX(12462)}; call(G.run4_3319, undefined, t199827, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t199825, NM(1709), SITE(123866), t199826, uint32_t(4)); }); });
Value D9_79734 = ({ const Value t199828[] = {TX(12463)}; call(G.half2_3316, undefined, t199828, uint32_t(1)); });
(void)({ const Value t199829 = P14_79731; ({ const Value t199830[] = {D9_79734, TX(1430)}; invoke(t199829, NM(154), SITE(123867), t199830, uint32_t(2)); }); });
(void)({ const Value t199831 = P14_79731; ({ const Value t199832[] = {D9_79734, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.12), TX(1400), Value(0.1)}), listed({Value(0.34), TX(1339), Value(0.14)}), listed({Value(0.42), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t199831, NM(192), SITE(123868), t199832, uint32_t(4)); }); });
(void)({ const Value t199833 = P14_79731; ({ const Value t199834[] = {D9_79734, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.1), TX(1551), Value(0.1)}), listed({Value(0.2), TX(1408), Value(0.12)}), listed({Value(0.3), TX(1408), Value(0.16)}), listed({Value(0.42), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.14)}), listed({Value(0.58), TX(1551), Value(0.08)}), listed({Value(0.7), TX(1408), Value(0.16)}), listed({Value(0.8), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199833, NM(1708), SITE(123869), t199834, uint32_t(4)); }); });
(void)({ const Value t199835 = P14_79731; ({ const Value t199836[] = {({ const Value t199837[] = {TX(12464)}; call(G.run4_3319, undefined, t199837, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199835, NM(156), SITE(123870), t199836, uint32_t(4)); }); });
(void)({ const Value t199838 = P14_79731; ({ const Value t199839[] = {({ const Value t199840[] = {TX(12465)}; call(G.run4_3319, undefined, t199840, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199838, NM(156), SITE(123871), t199839, uint32_t(4)); }); });
Value L2_79735 = ({ const Value t199841[] = {TX(12466)}; call(G.half2_3316, undefined, t199841, uint32_t(1)); });
(void)({ const Value t199842 = P14_79731; ({ const Value t199843[] = {L2_79735, TX(1430)}; invoke(t199842, NM(154), SITE(123872), t199843, uint32_t(2)); }); });
(void)({ const Value t199844 = P14_79731; ({ const Value t199845[] = {L2_79735, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199844, NM(192), SITE(123873), t199845, uint32_t(4)); }); });
(void)({ const Value t199846 = P14_79731; ({ const Value t199847[] = {({ const Value t199848[] = {TX(12467)}; call(G.run4_3319, undefined, t199848, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t199846, NM(156), SITE(123874), t199847, uint32_t(4)); }); });
for (Walk t199849(listed({listed({Value(90.0), TX(1711), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t199849.next();) { const Value t199850 = listOf(t199849.now()); Value x_79740 = element(t199850, 0.0); Value k_79741 = element(t199850, 1.0); Value c2_79742 = element(t199850, 2.0);
{
(void)({ const Value t199851 = P14_79731; ({ const Value t199852[] = {({ const Value t199853[] = {x_79740, Value(53.0), Value(5.3)}; call(G.ov2_3320, undefined, t199853, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199851, NM(169), SITE(123875), t199852, uint32_t(2)); }); });
(void)({ const Value t199854 = P14_79731; ({ const Value t199855[] = {k_79741, ({ const Value t199856[] = {x_79740, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199856, uint32_t(3)); }), c2_79742}; invoke(t199854, NM(217), SITE(123876), t199855, uint32_t(3)); }); });
(void)({ const Value t199857 = P14_79731; ({ const Value t199858[] = {({ const Value t199859[] = {x_79740, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199859, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199857, NM(1710), SITE(123877), t199858, uint32_t(4)); }); });
}
}
(void)({ const Value t199860 = P14_79731; ({ const Value t199861[] = {({ const Value t199862[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t199862, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199860, NM(154), SITE(123878), t199861, uint32_t(2)); }); });
(void)({ const Value t199863 = P14_79731; ({ const Value t199864[] = {TX(1588), ({ const Value t199865[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box5_3321, undefined, t199865, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t199863, NM(217), SITE(123879), t199864, uint32_t(3)); }); });
if (!truthy(get(get(P14_79731, NM(80), SITE(123880)), NM(946), SITE(123881)))) {
{
(void)({ const Value t199866 = P14_79731; ({ const Value t199867[] = {TX(12468), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t199866, NM(154), SITE(123882), t199867, uint32_t(2)); }); });
Value W6_79743 = TX(12469);
(void)({ const Value t199868 = P14_79731; ({ const Value t199869[] = {W6_79743, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199868, NM(154), SITE(123883), t199869, uint32_t(2)); }); });
(void)({ const Value t199870 = P14_79731; ({ const Value t199871[] = {W6_79743, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(0.9), TX(1551), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199870, NM(192), SITE(123884), t199871, uint32_t(4)); }); });
(void)({ const Value t199872 = P14_79731; ({ const Value t199873[] = {TX(12470), Value(0.5), TX(1408), Value(0.8)}; invoke(t199872, NM(156), SITE(123885), t199873, uint32_t(4)); }); });
(void)({ const Value t199874 = P14_79731; ({ const Value t199875[] = {TX(12471), TX(1430)}; invoke(t199874, NM(169), SITE(123886), t199875, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 119663
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80159 = c[0]; Value L2_80160 = c[1]; Value X_80161 = c[2]; 
const Value t201265 = listOf(({ const Value t201264[] = {P14_80159, L2_80160, X_80161, made(SHAPE(1895), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3483, undefined, t201264, uint32_t(4)); })); Value x_80162 = element(t201265, 0.0); Value y_80163 = element(t201265, 1.0);
(void)({ const Value t201266[] = {P14_80159, ({ const Value t201267[] = {Value((num(x_80162) * 0.52)), Value(0.0), Value((num(x_80162) * 0.42)), Value((num(y_80163) - 3.0)), Value(4.0)}; call(G.between4_3493, undefined, t201267, uint32_t(5)); }), Value(0.0), y_80163, Value(0.1)}; call(G.raise_3486, undefined, t201266, uint32_t(5)); });
(void)({ const Value t201268[] = {P14_80159, ({ const Value t201269[] = {Value((num(x_80162) * 0.52)), Value(0.0), Value((num(x_80162) * 0.42)), Value((num(y_80163) - 3.0)), Value(4.0)}; call(G.two5_3491, undefined, t201269, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201268, uint32_t(4)); });
Value q2_80164 = ({ const Value t201270[] = {Value((num(L2_80160) - 40.0))}; call(X_80161, undefined, t201270, uint32_t(1)); });
(void)({ const Value t201271[] = {P14_80159, Value((num(({ const Value t201272[] = {Value(4.0)}; call(X_80161, undefined, t201272, uint32_t(1)); })) * 0.84)), Value((num(q2_80164) * 0.78)), Value(0.0), add(L2_80160, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201271, uint32_t(8)); });
(void)({ const Value t201273[] = {P14_80159, Value((num(q2_80164) * 0.5)), Value((num(q2_80164) * 0.84)), Value((num(L2_80160) - 56.0)), Value((num(L2_80160) - 28.0))}; call(G.lid4_3489, undefined, t201273, uint32_t(5)); });
return undefined;
}
// air 119948
Value w13597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80290 = c[0]; 
Value w_80291 = get(self, NM(32), SITE(124367));
if (!truthy(get(q2_80290, NM(287), SITE(124368)))) {
return undefined;
}
(void)({ const Value t201565 = ({ Obj* t201564 = object(3); copyInto(t201564, get(q2_80290, NM(287), SITE(124369))); t201564->put(NM(2696), Value(false)); t201564->put(NM(1276), null); Value{t201564}; }); set(w_80291, NM(383), t201565, SITE(124370)); t201565; });
if (truthy(get(self, NM(3003), SITE(124371)))) {
(void)({ Value t201567 = get(get(self, NM(3003), SITE(124373)), NM(32), SITE(124374)); ({ const Value t201566 = get(w_80291, NM(383), SITE(124372)); set(t201567, NM(383), t201566, SITE(124375)); t201566; }); });
}
Value F6_80292 = get(q2_80290, NM(91), SITE(124376));
if (truthy(F6_80292)) {
{
Value air_80293 = Value(function(w13598, "air", 1, {F6_80292}, 2));
(void)({ const Value t201568 = air_80293; set(w_80291, NM(465), t201568, SITE(124377)); t201568; });
if (truthy(get(self, NM(3003), SITE(124378)))) {
(void)({ const Value t201569 = air_80293; set(get(get(self, NM(3003), SITE(124379)), NM(32), SITE(124380)), NM(465), t201569, SITE(124381)); t201569; });
}
}
}
return undefined;
}
// function 120398
Value w13639(const Call& c) { Globals& G = *now_; (void)c;   const Value l_80418 = c.fn->held_()[0]; const Value r_80417 = c.fn->held_()[1];  Value k_80420 = c[0]; 
return Value(((!truthy(({ const Value t202079 = G.TASTE_3518; ({ const Value t202080[] = {k_80420}; invoke(t202079, NM(241), SITE(124940), t202080, uint32_t(1)); }); })) && !truthy(({ const Value t202081 = get(l_80418, NM(445), SITE(124941)); ({ const Value t202082[] = {k_80420}; invoke(t202081, NM(241), SITE(124942), t202082, uint32_t(1)); }); }))) && ({ Value t202084 = element(r_80417, k_80420); !equal(t202084, (truthy(({ const bool t202083 = equal(k_80420, TX(235)); !t202083 ? Value(t202083) : get(r_80417, NM(2158), SITE(124946)); })) ? Value(Jmax(1.0, num(get(get(l_80418, NM(150), SITE(124943)), NM(204), SITE(124944))))) : element(get(l_80418, NM(150), SITE(124945)), k_80420))); })));
}
// row 121006
Value w13715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_80871 = c[0]; Value n3_80872 = c[1]; Value q2_80873 = c[2]; 
Value c2_80874 = ({ const Value t203011 = self; Value t203010 = get(t203011, NM(99), SITE(125662)); if (!truthy(t203010)) { t203010 = ({ const Value t203017 = ({ const Value t203012 = global(NM(2), SITE(125664)); ({ const Value t203013[] = {({ const Value t203014 = global(NM(30), SITE(125665)); ({ const Value t203015[] = {TX(303)}; invoke(t203014, NM(591), SITE(125666), t203015, uint32_t(1)); }); }), made(SHAPE(569), {Value(({ double t203016 = G.W2_3535; (t203016 * G.COLS4_3539); })), Value(G.H4_3536)})}; invoke(t203012, NM(400), SITE(125667), t203013, uint32_t(2)); }); }); ({ const Value t203018[] = {TX(304)}; invoke(t203017, NM(592), SITE(125668), t203018, uint32_t(1)); }); }); set(t203011, NM(99), t203010, SITE(125663)); } t203010; }); Value o_80875 = f34(land_80871, n3_80872, q2_80873);
(void)({ const Value t203019 = c2_80874; ({ const Value t203020[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t203019, NM(1008), SITE(125669), t203020, uint32_t(6)); }); });
(void)({ const Value t203021 = c2_80874; ({ const Value t203022[] = {Value(0.0), Value(0.0), Value(({ double t203023 = G.W2_3535; (t203023 * G.COLS4_3539); })), Value(G.H4_3536)}; invoke(t203021, NM(1687), SITE(125670), t203022, uint32_t(4)); }); });
{ double i_80876 = 0.0;
for (; ({ double t203025 = i_80876; (t203025 < G.COLS4_3539); }); (i_80876 = (i_80876 + 1.0))) {
{
(void)({ const Value t203026 = c2_80874; invoke(t203026, NM(54), SITE(125671), nullptr, uint32_t(0)); });
(void)({ const Value t203027 = c2_80874; invoke(t203027, NM(132), SITE(125672), nullptr, uint32_t(0)); });
(void)({ const Value t203028 = c2_80874; ({ const Value t203029[] = {Value((({ double t203030 = i_80876; (t203030 * G.W2_3535); }) + 1.0)), Value(1.0), Value((G.W2_3535 - 2.0)), Value((G.H4_3536 - 2.0))}; invoke(t203028, NM(227), SITE(125673), t203029, uint32_t(4)); }); });
(void)({ const Value t203031 = c2_80874; invoke(t203031, NM(254), SITE(125674), nullptr, uint32_t(0)); });
(void)({ const Value t203032 = c2_80874; ({ const Value t203033[] = {Value(({ double t203034 = (i_80876 + 0.5); (t203034 * G.W2_3535); })), Value((G.H4_3536 - 5.0))}; invoke(t203032, NM(153), SITE(125675), t203033, uint32_t(2)); }); });
(void)({ const Value t203035 = TX(12610); set(c2_80874, NM(49), t203035, SITE(125676)); t203035; });
(void)({ const Value t203036 = c2_80874; invoke(t203036, NM(132), SITE(125677), nullptr, uint32_t(0)); });
(void)({ const Value t203037 = c2_80874; ({ const Value t203038[] = {Value(0.0), Value(0.0), Value(({ double t203039 = (0.3 * G.H4_3536); (t203039 / G.HIGH2_3537); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU54_3542)}; invoke(t203037, NM(133), SITE(125678), t203038, uint32_t(7)); }); });
(void)({ const Value t203040 = c2_80874; invoke(t203040, NM(134), SITE(125679), nullptr, uint32_t(0)); });
double m3_80877 = ({ double t203041 = G.H4_3536; (t203041 / G.HIGH2_3537); });
if (((i_80876 < 12.0) || (i_80876 == 21.0))) {
{
(void)({ const Value t203042 = c2_80874; ({ const Value t203043[] = {Value(m3_80877), Value((-m3_80877))}; invoke(t203042, NM(128), SITE(125680), t203043, uint32_t(2)); }); });
(void)({ double t203045 = ({ double t203044 = (Jmod(i_80876, 6.0) / 6.0); (t203044 * G.TAU54_3542); }); bool t203046 = ((i_80876 > 5.0) && (i_80876 < 12.0)); f37(c2_80874, o_80875, t203045, t203046, (i_80876 == 21.0)); });
}
} else {
(void)f676(c2_80874, Value(0.0), Value(0.0), Value(m3_80877), ({ Obj* t203047 = object(6); copyInto(t203047, o_80875); t203047->put(NM(79), ((i_80876 < 20.0) ? Value(({ double t203048 = ((i_80876 - 12.0) / 8.0); (t203048 * G.TAU54_3542); })) : ({ 0.0; undefined; }))); t203047->put(NM(84), ((i_80876 < 20.0) ? TX(49) : TX(47))); t203047->put(NM(815), n3_80872); t203047->put(NM(94), n3_80872); t203047->put(NM(195), TX(63)); Value{t203047}; }));
}
(void)({ const Value t203049 = c2_80874; invoke(t203049, NM(61), SITE(125681), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t203050 = get(self, NM(278), SITE(125682)); ({ const Value t203051[] = {get(self, NM(93), SITE(125683)), get(c2_80874, NM(1461), SITE(125684)), Value(0.0), Value((num(n3_80872) * G.H4_3536)), Value(equal(n3_80872, Value((G.KINDS_203 - 1.0))))}; invoke(t203050, NM(134), SITE(125685), t203051, uint32_t(5)); }); });
return undefined;
}
// function 122310
Value w13813(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0];  Value q2_81603 = c[0]; 
return ({ const Value t205303 = ({ const Value t205301 = get(q2_81603, NM(417), SITE(127742)); !truthy(t205301) ? t205301 : get(q2_81603, NM(93), SITE(127743)); }); !truthy(t205303) ? t205303 : Value(({ Value t205302 = get(q2_81603, NM(76), SITE(127744)); less(t205302, Value((num(s2_81506) - 20.0)), 1); })); });
}
// v 122765
Value w13869(const Call& c) { (void)c;     Value t_81861 = c[0]; 
return Value((truthy(get(t_81861, NM(2178), SITE(128331))) ? 0.55 : 0.0));
}
// heat 122794
Value w13878(const Call& c) { (void)c;     Value p_81893 = c[0]; Value x_81894 = c[1]; Value y_81895 = c[2]; Value h4_81896 = c[3]; Value c2_81897 = c[4]; Value w_81898 = c[5]; 
double q2_81899 = (num(h4_81896) / 2.0);
(void)({ const Value t205944 = p_81893; ({ const Value t205945[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - q2_81899)), x_81894, add(y_81895, Value((q2_81899 * 0.3)))}; invoke(t205944, NM(195), SITE(128343), t205945, uint32_t(6)); }); });
(void)({ const Value t205946 = p_81893; ({ const Value t205947[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - (q2_81899 * 0.8))), add(x_81894, Value((q2_81899 * 0.5))), Value((num(y_81895) - (q2_81899 * 0.8)))}; invoke(t205946, NM(195), SITE(128344), t205947, uint32_t(6)); }); });
(void)({ const Value t205948 = p_81893; ({ const Value t205949[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - (q2_81899 * 0.3))), add(x_81894, Value((q2_81899 * 0.5))), Value((num(y_81895) - (q2_81899 * 0.3)))}; invoke(t205948, NM(195), SITE(128345), t205949, uint32_t(6)); }); });
(void)({ const Value t205950 = p_81893; ({ const Value t205951[] = {x_81894, add(y_81895, Value((q2_81899 * 0.35))), Value((q2_81899 * 0.26)), c2_81897}; invoke(t205950, NM(207), SITE(128346), t205951, uint32_t(4)); }); });
for (Walk t205952(listed({Value((-1.0)), Value(1.0)})); t205952.next();) { Value m3_81900 = t205952.now();
(void)({ const Value t205953 = p_81893; ({ const Value t205954[] = {c2_81897, w_81898, add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.45))), add(y_81895, Value((q2_81899 * 0.55))), add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.75))), add(y_81895, Value((q2_81899 * 0.4))), add(x_81894, Value((num(m3_81900) * q2_81899))), add(y_81895, Value((q2_81899 * 0.55)))}; invoke(t205953, NM(195), SITE(128347), t205954, uint32_t(8)); }); });
}
(void)({ const Value t205955 = p_81893; ({ const Value t205956[] = {c2_81897, w_81898, Value((num(x_81894) - q2_81899)), add(y_81895, Value(q2_81899)), Value((num(x_81894) - (q2_81899 * 0.5))), add(y_81895, Value((q2_81899 * 0.82))), x_81894, add(y_81895, Value(q2_81899)), add(x_81894, Value((q2_81899 * 0.5))), add(y_81895, Value((q2_81899 * 0.82))), add(x_81894, Value(q2_81899)), add(y_81895, Value(q2_81899))}; invoke(t205955, NM(195), SITE(128348), t205956, uint32_t(12)); }); });
return undefined;
}
// round 123850
Value w13990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82521 = c[0]; Value h4_82522 = c[1]; Value r_82523 = c[2]; Value t207216 = c[3]; if (t207216.undef()) t207216 = Value(1.0); Value k_82524 = t207216; 
Value q2_82525 = Value(array());
{ double i_82526 = 0.0;
for (; (i_82526 < 10.0); (i_82526 = (i_82526 + 1.0))) {
(void)({ const Value t207218 = q2_82525; ({ const Value t207219[] = {listed({add(b_82521, Value((num(r_82523) * std::cos(((i_82526 * M_PI) / 5.0))))), add(h4_82522, Value(({ double t207220 = (num(r_82523) * num(k_82524)); (t207220 * std::sin(((i_82526 * M_PI) / 5.0))); })))})}; invoke(t207218, NM(5), SITE(129462), t207219, uint32_t(1)); }); });
} }
return q2_82525;
}
// mirror 123931
Value w14015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82631 = c[0]; 
const Value t207412 = self; needObject(t207412); Value P14_82632 = get(t207412, NM(601), SITE(129581)); Value O2_82633 = get(t207412, NM(3141), SITE(129582)); Value s2_82634 = get(t207412, NM(81), SITE(129583)); const Value t207413 = listOf(get(q2_82631, NM(6), SITE(129584))); Value u_82635 = element(t207413, 0.0); Value v_82636 = element(t207413, 1.0); const Value t207414 = listOf(get(q2_82631, NM(148), SITE(129585))); Value w_82637 = element(t207414, 0.0); Value h4_82638 = element(t207414, 1.0); Value col_82639 = ({ const Value t207415 = get(q2_82631, NM(199), SITE(129586)); truthy(t207415) ? t207415 : TX(1430); }); Value n3_82640 = ({ Value t207417 = G.FORM2_3644; element(t207417, ({ const Value t207416 = get(q2_82631, NM(355), SITE(129587)); truthy(t207416) ? t207416 : TX(235); })); }); Value S37_82641 = Value(function(w14016, "S37", 1, {n3_82640, w_82637, h4_82638, q2_82631, u_82635, v_82636, self}, 2));
if (truthy(get(q2_82631, NM(161), SITE(129588)))) {
{
Value t_82658 = ({ const Value t207418[] = {get(q2_82631, NM(161), SITE(129589))}; call(G.list2_3641, undefined, t207418, uint32_t(1)); }); Value vs_82659 = ({ const Value t207419 = t_82658; ({ const Value t207420[] = {Value(function(w14018, "", 1, {}, 2))}; invoke(t207419, NM(41), SITE(129590), t207420, uint32_t(1)); }); }); double lo__82660 = num(({ const Value t207421 = global(NM(39), SITE(129591)); ({ Arr* t207422 = array(1); spread(t207422, vs_82659); const Value t207422r = invoke(t207421, NM(251), SITE(129592), t207422->a, uint32_t(t207422->n)); keep(t207422); t207422r; }); })); double hi__82661 = num(({ const Value t207423 = global(NM(39), SITE(129593)); ({ Arr* t207424 = array(1); spread(t207424, vs_82659); const Value t207424r = invoke(t207423, NM(252), SITE(129594), t207424->a, uint32_t(t207424->n)); keep(t207424); t207424r; }); })); Value f3_82662 = ({ const Value t207425 = self; ({ const Value t207426[] = {({ const Value t207427 = t_82658; ({ const Value t207428[] = {Value(function(w14019, "", 1, {Value(lo__82660), Value(hi__82661), u_82635, v_82636, self}, 2))}; invoke(t207427, NM(41), SITE(129595), t207428, uint32_t(1)); }); })}; invoke(t207425, NM(571), SITE(129596), t207426, uint32_t(1)); }); });
(void)({ const Value t207429 = O2_82633; ({ const Value t207430[] = {f3_82662, ({ const Value t207431 = get(q2_82631, NM(967), SITE(129597)); truthy(t207431) ? t207431 : col_82639; })}; invoke(t207429, NM(154), SITE(129598), t207430, uint32_t(2)); }); });
(void)({ const Value t207432 = O2_82633; ({ const Value t207433[] = {f3_82662, Value((num(v_82636) - (num(h4_82638) * 0.7))), add(v_82636, Value((num(h4_82638) * 0.3))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207432, NM(192), SITE(129599), t207433, uint32_t(4)); }); });
(void)({ const Value t207434 = O2_82633; ({ const Value t207435[] = {f3_82662, Value(0.3), TX(1408), Value(0.6)}; invoke(t207434, NM(156), SITE(129600), t207435, uint32_t(4)); }); });
}
}
Value shell5_82642 = ({ const Value t207436[] = {Value(1.0)}; call(S37_82641, undefined, t207436, uint32_t(1)); });
(void)({ const Value t207437 = O2_82633; ({ const Value t207438[] = {shell5_82642, col_82639}; invoke(t207437, NM(154), SITE(129601), t207438, uint32_t(2)); }); });
(void)({ const Value t207439 = O2_82633; ({ const Value t207440[] = {shell5_82642, Value((num(v_82636) - (num(h4_82638) / 2.0))), add(v_82636, Value((num(h4_82638) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t207439, NM(192), SITE(129602), t207440, uint32_t(4)); }); });
(void)({ const Value t207441 = O2_82633; ({ const Value t207442[] = {shell5_82642, Value(0.35), TX(1408), Value(0.75)}; invoke(t207441, NM(156), SITE(129603), t207442, uint32_t(4)); }); });
Value k_82643 = ({ const Value t207443 = get(q2_82631, NM(182), SITE(129604)); truthy(t207443) ? t207443 : Value(0.86); }); Value glass3_82644 = ({ const Value t207444[] = {k_82643, Value(0.0), Value((-0.1))}; call(S37_82641, undefined, t207444, uint32_t(3)); });
(void)({ const Value t207445 = O2_82633; ({ const Value t207446[] = {({ const Value t207447[] = {add(k_82643, Value(0.05)), Value(0.0), Value((-0.1))}; call(S37_82641, undefined, t207447, uint32_t(3)); }), TX(1408)}; invoke(t207445, NM(154), SITE(129605), t207446, uint32_t(2)); }); });
double lo_82645 = (num(v_82636) - ((num(h4_82638) * num(k_82643)) / 2.0)); Value hi_82646 = add(v_82636, Value(((num(h4_82638) * num(k_82643)) / 2.0)));
(void)({ const Value t207448 = O2_82633; ({ const Value t207449[] = {glass3_82644, Value(lo_82645), hi_82646, listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t207448, NM(192), SITE(129606), t207449, uint32_t(4)); }); });
Value c2_82647 = get(O2_82633, NM(99), SITE(129607));
(void)({ const Value t207450 = c2_82647; invoke(t207450, NM(54), SITE(129608), nullptr, uint32_t(0)); });
(void)({ const Value t207451 = c2_82647; ({ const Value t207452[] = {({ const Value t207453[] = {glass3_82644}; construct(global(NM(342), SITE(129609)), t207453, uint32_t(1)); })}; invoke(t207451, NM(254), SITE(129610), t207452, uint32_t(1)); }); });
(void)({ const Value t207454 = O2_82633; ({ const Value t207455[] = {({ const Value t207456 = self; ({ const Value t207457[] = {listed({listed({add(u_82635, Value((num(w_82637) * 0.02))), Value((lo_82645 - 1.0)), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.16))), Value((num(v_82636) - (num(h4_82638) * 0.02))), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.22))), Value((num(v_82636) - (num(h4_82638) * 0.02))), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.6))), Value((lo_82645 - 1.0)), Value(true)})})}; invoke(t207456, NM(571), SITE(129611), t207457, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207454, NM(154), SITE(129612), t207455, uint32_t(3)); }); });
(void)({ const Value t207458 = O2_82633; ({ const Value t207459[] = {({ const Value t207460 = self; ({ const Value t207461[] = {listed({listed({Value((num(u_82635) - (num(w_82637) * 0.52))), Value((lo_82645 - 1.0)), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.26))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.4))), add(v_82636, Value((num(h4_82638) * 0.1))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.27))), Value((num(v_82636) - (num(h4_82638) * 0.1))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.24))), Value((lo_82645 - 1.0)), Value(true)})})}; invoke(t207460, NM(571), SITE(129613), t207461, uint32_t(1)); }); }), ({ const Value t207462 = get(q2_82631, NM(3144), SITE(129614)); truthy(t207462) ? t207462 : TX(1430); })}; invoke(t207458, NM(154), SITE(129615), t207459, uint32_t(2)); }); });
(void)({ const Value t207463 = O2_82633; ({ const Value t207464[] = {({ const Value t207465 = self; ({ const Value t207466[] = {listed({listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.24))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.5))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.44))), add(v_82636, Value((num(h4_82638) * 0.4))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.36))), add(v_82636, Value((num(h4_82638) * 0.05))), Value(true)})})}; invoke(t207465, NM(571), SITE(129616), t207466, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t207463, NM(154), SITE(129617), t207464, uint32_t(2)); }); });
(void)({ const Value t207467 = c2_82647; invoke(t207467, NM(61), SITE(129618), nullptr, uint32_t(0)); });
(void)({ P14_82632; undefined; });
(void)({ s2_82634; undefined; });
return undefined;
}
// size 125490
Value w14117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_82965 = c[0]; 
Value s2_82966 = get(self, NM(81), SITE(130518));
(void)(px3_82965 = Value(Jround(num(px3_82965))));
if (({ Value t209337 = get(s2_82966, NM(32), SITE(130519)); !equal(t209337, px3_82965); })) {
{
(void)({ const Value t209339 = ({ const Value t209338 = px3_82965; set(s2_82966, NM(155), t209338, SITE(130520)); t209338; }); set(s2_82966, NM(32), t209339, SITE(130521)); t209339; });
(void)({ const double t209340 = 1.0; set(s2_82966, NM(755), Value(t209340), SITE(130522)); t209340; });
(void)({ const bool t209341 = true; set(s2_82966, NM(2228), Value(t209341), SITE(130523)); t209341; });
}
}
return undefined;
}
// hub 126052
Value w14212(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_3720;
}
// radio 126067
Value w14227(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_3749;
}
// robot 126890
Value w14332(const Call& c) { (void)c;     Value p_83543 = c[0]; Value t210818 = c[1]; if (t210818.undef()) t210818 = Value(object()); Value s2_83544 = t210818; 
(void)({ const Value t210819 = p_83543; ({ const Value t210820[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210819, NM(281), SITE(131551), t210820, uint32_t(3)); }); });
(void)({ const Value t210821 = p_83543; ({ const Value t210822[] = {TX(13154), TX(319)}; invoke(t210821, NM(755), SITE(131552), t210822, uint32_t(2)); }); });
(void)({ const Value t210823 = p_83543; ({ const Value t210824[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(2397), Value(0.0)}; invoke(t210823, NM(97), SITE(131553), t210824, uint32_t(6)); }); });
(void)({ const Value t210825 = p_83543; ({ const Value t210826[] = {Value((less(get(s2_83544, NM(85), SITE(131554)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_83544, NM(93), SITE(131555))), 1.2) < 0.6) ? TX(13155) : TX(13156)), Value(0.0)}; invoke(t210825, NM(80), SITE(131556), t210826, uint32_t(5)); }); });
if (truthy(get(s2_83544, NM(641), SITE(131557)))) {
(void)({ const Value t210827 = p_83543; ({ const Value t210828[] = {Value(0.0), Value(0.09), Value(function(w14333, "", 1, {}, 2))}; invoke(t210827, NM(404), SITE(131558), t210828, uint32_t(3)); }); });
}
return undefined;
}
// laptop 126905
Value w14336(const Call& c) { (void)c;     Value p_83549 = c[0]; 
(void)({ const Value t210841 = p_83549; ({ const Value t210842[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3624)}; invoke(t210841, NM(97), SITE(131566), t210842, uint32_t(5)); }); });
(void)({ const Value t210843 = p_83549; ({ const Value t210844[] = {Value(0.17), Value(0.018), Value(function(w14337, "", 1, {}, 2)), Value((-0.25))}; invoke(t210843, NM(404), SITE(131567), t210844, uint32_t(4)); }); });
return undefined;
}
// function 127153
Value w14375(const Call& c) { Globals& G = *now_; (void)c;   const bool late_83623 = truthy(c.fn->held_()[0]);  Value p3_83634 = c[0]; 
(void)({ const Value t211024 = p3_83634; ({ const Value t211025[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t211024, NM(156), SITE(131673), t211025, uint32_t(3)); }); });
(void)({ const Value t211026 = p3_83634; ({ const Value t211027[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t211026, NM(156), SITE(131674), t211027, uint32_t(3)); }); });
(void)({ const Value t211028 = p3_83634; ({ const Value t211029[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f14372(TX(13194), TX(13195), late_83623), G.INK6_3773, Value(0.01)}; invoke(t211028, NM(97), SITE(131675), t211029, uint32_t(7)); }); });
(void)({ const Value t211030 = p3_83634; ({ const Value t211031[] = {TX(13196), Value(0.0), Value(0.89), Value(0.25), TX(13197)}; invoke(t211030, NM(93), SITE(131676), t211031, uint32_t(5)); }); });
return undefined;
}
// hand 127672
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value o_83849 = c[0]; Value s2_83850 = c[1]; Value n3_83851 = c[2]; 
Value q2_83852 = element(G.SPOTS_3843, n3_83851);
(void)({ double t211391 = (9.0 + (num(s2_83850) * 2.0)); ({ const Value t211390 = element(q2_83852, 0.0); put(o_83849, Value(t211391), t211390); t211390; }); });
(void)({ double t211393 = (10.0 + (num(s2_83850) * 2.0)); ({ const Value t211392 = element(q2_83852, 1.0); put(o_83849, Value(t211393), t211392); t211392; }); });
return undefined;
}
// boxGoes 128570
Value w14488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84109 = c[0]; 
Value x_84110 = get(self, NM(297), SITE(132463)); Value v_84111 = get(self, NM(141), SITE(132464)); bool chain2_84112 = (equal(get(self, NM(9), SITE(132465)), TX(1209)) || equal(get(self, NM(9), SITE(132466)), TX(3597)));
(void)({ const Value t212174 = made(SHAPE(2004), {mode_84109, Value(0.0), Value(chain2_84112), Value(0.05)}); set(self, NM(204), t212174, SITE(132467)); t212174; });
if (equal(mode_84109, Value(1.0))) {
{
{ double n3_84113 = 0.0;
for (; (n3_84113 < 7.0); (n3_84113 = (n3_84113 + 1.0))) {
(void)({ const Value t212176 = self; ({ const Value t212177[] = {get(G.BIT_3059, NM(2929), SITE(132468)), ({ Value t212178 = add(x_84110, Value((num(get(self, NM(1087), SITE(132469))) * 0.5))); add(t212178, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_84111) * num(({ const Value t212179[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212179, uint32_t(2)); })))), ({ const Value t212180[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3053, undefined, t212180, uint32_t(2)); }), ({ const Value t212181[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t212181, uint32_t(2)); }), Value(0.03)}; invoke(t212176, NM(2928), SITE(132470), t212177, uint32_t(7)); }); });
} }
(void)({ const Value t212187 = ({ const Value t212182 = self; ({ const Value t212183[] = {get(G.BIT_3059, NM(57), SITE(132471)), add(x_84110, Value((num(get(self, NM(1087), SITE(132472))) * 0.5))), Value(0.2), Value(({ double t212186 = (num(v_84111) * 0.8); (t212186 + (truthy(({ const Value t212185 = get(self, NM(838), SITE(132473)); truthy(t212185) ? t212185 : Value(less(v_84111, Value(3.0), 0)); })) ? (-num(({ const Value t212184[] = {Value(0.9), Value(1.5)}; call(G.between3_3053, undefined, t212184, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(132474)), TX(1268)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t212182, NM(2928), SITE(132475), t212183, uint32_t(8)); }); }); set(self, NM(57), t212187, SITE(132476)); t212187; });
(void)({ const double t212188 = Jmax(num(get(self, NM(2056), SITE(132477))), 0.6); set(self, NM(2056), Value(t212188), SITE(132478)); t212188; });
}
}
if ((equal(mode_84109, Value(2.0)) && chain2_84112)) {
(void)({ const Value t212189 = self; ({ const Value t212190[] = {get(G.BIT_3059, NM(3208), SITE(132479)), add(x_84110, Value((num(get(self, NM(1087), SITE(132480))) * 0.4))), Value(0.3), Value((num(v_84111) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t212189, NM(2928), SITE(132481), t212190, uint32_t(7)); }); });
}
if (equal(mode_84109, Value(3.0))) {
(void)({ const double t212191 = 1.0; set(self, NM(3183), Value(t212191), SITE(132482)); t212191; });
}
(void)({ const Value t212192 = get(self, NM(2268), SITE(132483)); const Value t212194 = get(t212192, NM(3201), SITE(132484)); const Value t212195 = add(t212194, Value((equal(mode_84109, Value(2.0)) ? (-0.6) : (-0.3)))); set(t212192, NM(3201), t212195, SITE(132485)); t212195; });
return undefined;
}
// driver 128659
Value w14496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84148 = c[0]; Value layer_84149 = c[1]; 
Value a2_84150 = ({ const Value t212336 = ({ const Value t212335[] = {TX(4126), x_84148, layer_84149}; construct(G.Actor2_3853, t212335, uint32_t(3)); }); set(self, NM(1621), t212336, SITE(132609)); t212336; }); Value coat3_84151 = (equal(element(({ const Value t212337 = get(self, NM(990), SITE(132611)); truthy(t212337) ? t212337 : TX(26); }), 0.0), TX(1325)) ? get(self, NM(990), SITE(132610)) : TX(527)); double n3_84152 = ({ double t212338 = (num(get(self, NM(78), SITE(132612))) * 7.0); Jmod(t212338, num(lengthOf(G.SUITS2_3850, SITE(132613)))); }); Value s2_84153 = ({ const Value t212343 = ({ const Value t212341 = ({ const Value t212339 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t212340[] = {Value(function(w14497, "", 1, {Value(n3_84152)}, 2))}; invoke(t212339, NM(41), SITE(132614), t212340, uint32_t(1)); }); }); ({ const Value t212342[] = {Value(function(w14498, "", 1, {coat3_84151}, 2))}; invoke(t212341, NM(326), SITE(132615), t212342, uint32_t(1)); }); }); truthy(t212343) ? t212343 : element(G.SUITS2_3850, 2.0); });
(void)({ const Value t212346 = ({ const Value t212345 = ({ Obj* t212344 = object(3); copyInto(t212344, get(G.LOOKS3_3849, NM(1072), SITE(132616))); t212344->put(NM(134), element(s2_84153, 0.0)); t212344->put(NM(305), element(s2_84153, 1.0)); Value{t212344}; }); set(a2_84150, NM(351), t212345, SITE(132617)); t212345; }); set(a2_84150, NM(799), t212346, SITE(132618)); t212346; });
if (truthy(get(self, NM(838), SITE(132619)))) {
(void)({ const bool t212347 = false; set(a2_84150, NM(1015), Value(t212347), SITE(132620)); t212347; });
}
(void)({ const Value t212348 = get(self, NM(101), SITE(132621)); ({ const Value t212349[] = {a2_84150}; invoke(t212348, NM(5), SITE(132622), t212349, uint32_t(1)); }); });
return a2_84150;
}
// see3 128736
Value f14505(double d_84228) { Globals& G = *now_; 
return ({ const Value t212684[] = {Value(d_84228), Value(0.4)}; call(G.turn3_3866, undefined, t212684, uint32_t(2)); });
}
// car 130147
Value w14590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84893 = c[0]; 
if (truthy(({ const Value t214775 = ({ const Value t214773 = get(self, NM(99), SITE(134633)); !truthy(t214773) ? t214773 : Value(({ Value t214772 = get(c2_84893, NM(1), SITE(134634)); !equal(t214772, ({ 0.0; undefined; })); })); }); !truthy(t214775) ? t214775 : Value(({ Value t214774 = get(get(self, NM(99), SITE(134635)), NM(1), SITE(134636)); equal(t214774, get(c2_84893, NM(1), SITE(134637))); })); }))) {
return undefined;
}
(void)({ const Value t214776 = c2_84893; set(self, NM(99), t214776, SITE(134638)); t214776; });
(void)({ const Value t214778 = ({ const Value t214777[] = {get(c2_84893, NM(990), SITE(134639))}; call(G.hex10_3895, undefined, t214777, uint32_t(1)); }); set(self, NM(229), t214778, SITE(134640)); t214778; });
return undefined;
}
// lost 130895
Value w14639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_85344 = c[0]; 
(void)({ const Value t215815 = ({ const Value t215813 = ({ const Value t215812 = get(self, NM(1792), SITE(135581)); truthy(t215812) ? t215812 : Value(array()); }); ({ const Value t215814[] = {Value(function(w14640, "", 1, {now3_85344}, 2))}; invoke(t215813, NM(4), SITE(135582), t215814, uint32_t(1)); }); }); set(self, NM(1792), t215815, SITE(135583)); t215815; });
(void)({ const Value t215816 = get(self, NM(1792), SITE(135584)); ({ const Value t215817[] = {now3_85344}; invoke(t215816, NM(5), SITE(135585), t215817, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1792), SITE(135586)), SITE(135587)), Value(2.0), 1)) {
(void)({ const Value t215818 = TX(13277); set(self, NM(1993), t215818, SITE(135588)); t215818; });
}
return undefined;
}
// use 131568
Value w14720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85673 = c[0]; 
if (!truthy(({ const Value t216894 = get(G.D7_3933, NM(83), SITE(136751)); ({ const Value t216895[] = {Value(function(w14721, "", 1, {id_85673}, 2))}; invoke(t216894, NM(8), SITE(136752), t216895, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t216896 = id_85673; set(G.D7_3933, NM(907), t216896, SITE(136753)); t216896; });
(void)({ Value t216899 = get(self, NM(907), SITE(136756)); ({ const Value t216898 = ({ const Value t216897 = global(NM(486), SITE(136754)); invoke(t216897, NM(907), SITE(136755), nullptr, uint32_t(0)); }); set(t216899, NM(6), t216898, SITE(136757)); t216898; }); });
return ({ const Value t216900 = self; invoke(t216900, NM(54), SITE(136758), nullptr, uint32_t(0)); });
}
// done2 131953
Value w14771(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over18_85800 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_85796 = c.fn->held_()[1]; const Value f3_85799 = c.fn->held_()[2];  Value keep4_85802 = c[0]; 
if (truthy(over18_85800->v)) {
return undefined;
}
(void)(over18_85800->v = Value(true));
if (truthy(keep4_85802)) {
(void)f4204(c2_85796, get(f3_85799, NM(470), SITE(137243)));
}
(void)({ const Value t217368 = f3_85799; invoke(t217368, NM(1099), SITE(137244), nullptr, uint32_t(0)); });
(void)({ const Value t217369 = self; ({ const Value t217370[] = {get(self, NM(78), SITE(137245))}; invoke(t217369, NM(425), SITE(137246), t217370, uint32_t(1)); }); });
(void)({ Value t217372; t217372 = ({ const Value t217373 = get(self, NM(3283), SITE(137247)); const Value t217374 = get(t217373, NM(1940), SITE(137248)); if (t217374.none()) goto L217371; call(t217374, t217373, nullptr, uint32_t(0)); }); L217371: t217372; });
return undefined;
}
// stir 132804
Value w14834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85986 = c[0]; 
(void)({ const Value t218281 = ({ const Value t218280[] = {add(get(self, NM(3332), SITE(138153)), x_85986)}; call(G.lim2_3967, undefined, t218280, uint32_t(1)); }); set(self, NM(3332), t218281, SITE(138154)); t218281; });
return undefined;
}
// function 133100
Value w14887(const Call& c) { (void)c;   Box* end_86154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_86149 = c.fn->held_()[1]; const Value f3_86148 = c.fn->held_()[2]; const Value s2_86147 = c.fn->held_()[3];   
{ try {
(void)({ const Value t218860 = end_86154->v; invoke(t218860, NM(3313), SITE(138721), nullptr, uint32_t(0)); });
(void)({ const Value t218861 = g_86149; invoke(t218861, NM(3313), SITE(138722), nullptr, uint32_t(0)); });
(void)({ const Value t218862 = f3_86148; invoke(t218862, NM(3313), SITE(138723), nullptr, uint32_t(0)); });
(void)({ const Value t218863 = s2_86147; invoke(t218863, NM(3313), SITE(138724), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218859) { (void)t218859; 
} }
return undefined;
}
// function 133260
Value w14919(const Call& c) { (void)c;     Value e_86226 = c[0]; 
return Value((({ Value t219188 = ({ const Value t219184 = get(e_86226, NM(1582), SITE(138973)); truthy(t219184) ? t219184 : ({ const Value t219182 = e_86226; ({ const Value t219183[] = {TX(44)}; invoke(t219182, NM(6), SITE(138974), t219183, uint32_t(1)); }); }); }); (num(t219188) * num(({ Value t219187 = ({ Value t219186 = ({ Value t219185 = get(e_86226, NM(3415), SITE(138975)); add(t219185, get(e_86226, NM(3414), SITE(138976))); }); add(t219186, Value((0.3 * num(get(e_86226, NM(223), SITE(138977)))))); }); add(t219187, Value((0.3 * num(get(e_86226, NM(292), SITE(138978)))))); }))); }) * 0.35));
}
// function 133271
Value w14930(const Call& c) { (void)c;     Value e_86237 = c[0]; 
return Value((({ double t219293 = ({ double t219290 = ({ Value t219287 = ({ const Value t219283 = e_86237; ({ const Value t219284[] = {TX(1654), TX(191), TX(13486)}; invoke(t219283, NM(6), SITE(139024), t219284, uint32_t(3)); }); }); (num(t219287) * (truthy(({ const Value t219285 = e_86237; ({ const Value t219286[] = {TX(137)}; invoke(t219285, NM(6), SITE(139025), t219286, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219290 * num(({ const Value t219288 = e_86237; ({ const Value t219289[] = {Value(6.0), Value(14.0)}; invoke(t219288, NM(350), SITE(139026), t219289, uint32_t(2)); }); }))); }); (t219293 * num(({ const Value t219291 = e_86237; ({ const Value t219292[] = {Value(55.0), Value(230.0)}; invoke(t219291, NM(368), SITE(139027), t219292, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133417
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value e_86373 = c[0]; 
return Value((({ Value t220293 = (equal(get(e_86373, NM(62), SITE(139485)), TX(57)) ? ({ const Value t220285[] = {e_86373, TX(13531), TX(13514)}; call(G.at9_3975, undefined, t220285, uint32_t(3)); }) : ({ Value t220291 = ({ const Value t220286 = e_86373; ({ const Value t220287[] = {TX(137)}; invoke(t220286, NM(6), SITE(139481), t220287, uint32_t(1)); }); }); add(t220291, Value((equal(get(e_86373, NM(62), SITE(139484)), TX(634)) ? ({ Value t220290 = ({ const Value t220288 = e_86373; ({ const Value t220289[] = {TX(185)}; invoke(t220288, NM(6), SITE(139482), t220289, uint32_t(1)); }); }); (num(t220290) * (equal(get(e_86373, NM(348), SITE(139483)), TX(1942)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t220293) * num(({ const Value t220292[] = {get(e_86373, NM(1154), SITE(139486)), Value(0.35), Value(0.6)}; call(G.up3_3973, undefined, t220292, uint32_t(3)); }))); }) * 2.0));
}
// function 133470
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value e_86418 = c[0]; 
return Value(({ Value t220490 = get(e_86418, NM(816), SITE(139595)); (num(t220490) * num(({ const Value t220488 = ({ const Value t220487[] = {Value(8.6), Value(16.4)}; call(G.run6_3992, undefined, t220487, uint32_t(2)); }); ({ const Value t220489[] = {e_86418}; call(t220488, undefined, t220489, uint32_t(1)); }); }))); }));
}
// function 133478
Value w15116(const Call& c) { (void)c;     Value e_86426 = c[0]; 
return ({ const Value t220495 = e_86426; ({ const Value t220496[] = {Value(285.0), Value(110.0)}; invoke(t220495, NM(368), SITE(139597), t220496, uint32_t(2)); }); });
}
// function 133610
Value w15196(const Call& c) { (void)c;     Value e_86511 = c[0]; 
return Value((({ double t221021 = ({ double t221020 = ({ Value t221017 = ({ const bool t221015 = equal(get(e_86511, NM(348), SITE(139863)), TX(13512)); t221015 ? Value(t221015) : Value((0.8 * double(equal(get(e_86511, NM(348), SITE(139864)), TX(13531))))); }); (num(t221017) * ({ double t221016 = (num(get(e_86511, NM(3415), SITE(139865))) * 2.2); (t221016 + (0.5 * num(get(e_86511, NM(292), SITE(139866))))); })); }); (t221020 * num(({ const Value t221018 = e_86511; ({ const Value t221019[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t221018, NM(368), SITE(139867), t221019, uint32_t(3)); }); }))); }); (t221021 * double(less(get(e_86511, NM(70), SITE(139868)), Value(14.0), 1))); }) * 1.6));
}
// function 133669
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value e_86579 = c[0]; 
return Value(({ double t221503 = ({ double t221501 = ({ Value t221498 = ({ Value t221495 = get(e_86579, NM(292), SITE(140133)); add(t221495, Value((0.6 * num(get(e_86579, NM(3415), SITE(140134)))))); }); (num(t221498) * num(({ const Value t221496 = e_86579; ({ const Value t221497[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t221496, NM(368), SITE(140135), t221497, uint32_t(3)); }); }))); }); (t221501 * num(({ const Value t221499 = e_86579; ({ const Value t221500[] = {TX(13171), TX(168), TX(44)}; invoke(t221499, NM(6), SITE(140136), t221500, uint32_t(3)); }); }))); }); (t221503 * num(({ const Value t221502[] = {get(e_86579, NM(70), SITE(140137)), Value(10.0), Value(16.0)}; call(G.up4_3995, undefined, t221502, uint32_t(3)); }))); }));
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
// C3 134721
Value w15390(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_87049 = num(c.fn->held_()[0]);  Value k_87059 = c[0]; Value w_87060 = c[1]; Value d_87061 = c[2]; 
return ({ const Value t223361 = self; ({ const Value t223362[] = {k_87059, w_87060, Value((num(d_87061) - 3.0)), made(SHAPE(2130), {Value(side7_87049), Value(0.3), TX(3060)})}; invoke(t223361, NM(3372), SITE(141861), t223362, uint32_t(4)); }); });
}
// function 136560
Value w15594(const Call& c) { (void)c;     Value q2_87907 = c[0]; 
return Value((({ Value t225968 = element(q2_87907, 1.0); !equal(t225968, ({ 0.0; undefined; })); }) && less(element(q2_87907, 0.0), Value(300.0), 1)));
}
// constructor 137395
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_88357 = c[0]; 
(void)({ const Value t227137 = world_88357; set(self, NM(32), t227137, SITE(145285)); t227137; });
(void)({ const double t227138 = 0.0; set(self, NM(820), Value(t227138), SITE(145286)); t227138; });
(void)({ const double t227139 = 0.0; set(self, NM(799), Value(t227139), SITE(145287)); t227139; });
(void)({ const Value t227140 = construct(G.Aside_842, nullptr, uint32_t(0)); set(self, NM(2096), t227140, SITE(145288)); t227140; });
(void)({ const bool t227141 = false; set(self, NM(404), Value(t227141), SITE(145289)); t227141; });
(void)({ const bool t227142 = false; set(self, NM(1192), Value(t227142), SITE(145290)); t227142; });
(void)({ const bool t227143 = false; set(self, NM(335), Value(t227143), SITE(145291)); t227143; });
(void)({ const bool t227144 = false; set(self, NM(1205), Value(t227144), SITE(145292)); t227144; });
(void)({ const double t227145 = 0.0; set(self, NM(93), Value(t227145), SITE(145293)); t227145; });
(void)({ const Value t227146 = null; set(self, NM(1276), t227146, SITE(145294)); t227146; });
(void)({ const Value t227147 = made(SHAPE(2181), {TX(189), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(414), t227147, SITE(145295)); t227147; });
return self;
}
// function 138443
Value w15752(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value q2_88760 = c[0]; 
return ({ double t228629 = (truthy(element(q2_88760, 3.0)) ? 16.0 : 0.0); add(Value(t228629), get(({ const Value t228627 = x_88694; ({ const Value t228628[] = {element(q2_88760, 1.0)}; invoke(t228627, NM(50), SITE(147122), t228628, uint32_t(1)); }); }), NM(51), SITE(147123))); });
}
// lasting 138880
Value w15812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88890 = c[0]; Value dt_88891 = c[1]; Value road6_88892 = c[2]; 
Box* s2_88893 = box(Value(0.0)); Box* w_88894 = box(Value(0.0));
double v_88896 = std::fabs(num(({ const Value t229047 = get(t_88890, NM(1739), SITE(147504)); truthy(t229047) ? t229047 : Value(0.0); }))); Value beat3_88897 = Value(function(w15814, "beat3", 1, {self}, 2));
if ((less(get(t_88890, NM(2252), SITE(147505)), Value(0.0), 1) && !less(get(t_88890, NM(2178), SITE(147506)), Value(0.0), 1))) {
(void)f15813((truthy(({ const Value t229048[] = {Value(5.0)}; call(beat3_88897, undefined, t229048, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_88893, w_88894);
}
double slip3_88898 = std::fabs(num(({ const Value t229049 = get(t_88890, NM(1900), SITE(147507)); truthy(t229049) ? t229049 : Value(0.0); })));
if ((((slip3_88898 > 0.12) && (std::fabs(num(({ const Value t229050 = get(t_88890, NM(2364), SITE(147508)); truthy(t229050) ? t229050 : Value(0.0); }))) > (v_88896 + 4.0))) && less(get(t_88890, NM(2362), SITE(147509)), Value(0.1), 1))) {
(void)({ double t229053 = (0.1 + (0.22 * num(({ const Value t229051[] = {Value(slip3_88898)}; call(G.clamp27_4115, undefined, t229051, uint32_t(1)); })))); f15813(t229053, (0.22 + (0.5 * num(({ const Value t229052[] = {Value(slip3_88898)}; call(G.clamp27_4115, undefined, t229052, uint32_t(1)); })))), s2_88893, w_88894); });
}
if (less(get(t_88890, NM(2259), SITE(147510)), Value(0.0), 1)) {
(void)({ double t229056 = (truthy(({ const Value t229054[] = {Value(12.0)}; call(beat3_88897, undefined, t229054, uint32_t(1)); })) ? 0.42 : 0.08); f15813(t229056, (truthy(({ const Value t229055[] = {Value(12.0)}; call(beat3_88897, undefined, t229055, uint32_t(1)); })) ? 0.5 : 0.1), s2_88893, w_88894); });
} else {
if ((less(get(t_88890, NM(945), SITE(147511)), Value(0.0), 1) && (v_88896 > 5.0))) {
(void)f15813(0.38, 0.3, s2_88893, w_88894);
}
}
if ((less(get(t_88890, NM(2160), SITE(147512)), Value(0.0), 1) && less(get(t_88890, NM(2178), SITE(147513)), Value(0.0), 1))) {
(void)f15813(0.1, (truthy(({ const Value t229057[] = {Value(14.0)}; call(beat3_88897, undefined, t229057, uint32_t(1)); })) ? 0.42 : 0.1), s2_88893, w_88894);
}
if ((less(get(t_88890, NM(1939), SITE(147514)), Value(0.0), 1) && (v_88896 > 4.0))) {
{
Value f3_88902 = ({ const Value t229058[] = {Value((v_88896 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp27_4115, undefined, t229058, uint32_t(3)); });
(void)f15813((truthy(({ const Value t229059[] = {f3_88902}; call(beat3_88897, undefined, t229059, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_88893, w_88894);
}
}
if (truthy(road6_88892)) {
{
double q2_88903 = ({ Value t229063 = ({ const Value t229060[] = {({ const Value t229061 = get(road6_88892, NM(2078), SITE(147515)); truthy(t229061) ? t229061 : Value(0.0); })}; call(G.clamp27_4115, undefined, t229060, uint32_t(1)); }); (num(t229063) * num(({ const Value t229062[] = {Value((v_88896 / 35.0))}; call(G.clamp27_4115, undefined, t229062, uint32_t(1)); }))); });
if ((q2_88903 > 0.04)) {
{
double r_88904 = (0.7 + ({ double t229064 = (0.3 * std::sin((num(get(self, NM(798), SITE(147516))) * 41.0))); (t229064 * std::sin((num(get(self, NM(798), SITE(147517))) * 27.3))); }));
(void)f15813(((0.42 * q2_88903) * r_88904), ((0.3 * q2_88903) * r_88904), s2_88893, w_88894);
}
}
if (truthy(({ const Value t229066 = ({ const Value t229065 = get(road6_88892, NM(257), SITE(147518)); !truthy(t229065) ? t229065 : Value((v_88896 > 15.0)); }); !truthy(t229066) ? t229066 : Value((v_88896 < 150.0)); }))) {
(void)({ const Value t229067 = self; ({ const Value t229068[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t229067, NM(823), SITE(147519), t229068, uint32_t(3)); }); });
}
}
}
return listed({s2_88893->v, w_88894->v});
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
// dayOf3 142249
Value w16176(const Call& c) { (void)c;     Value s2_89605 = c[0]; 
return (truthy(get(s2_89605, NM(1899), SITE(148987))) ? (truthy(({ const Value t230973 = listed({TX(2981), TX(3020)}); ({ const Value t230974[] = {get(get(s2_89605, NM(1899), SITE(148984)), NM(9), SITE(148985))}; invoke(t230973, NM(241), SITE(148986), t230974, uint32_t(1)); }); })) ? TX(2985) : TX(2989)) : TX(26));
}
// function 142333
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89660 = c[0]; 
return ({ const Value t231165[] = {glue({TX(14140), ({ const Value t231166[] = {get(c2_89660, NM(78), SITE(149240))}; call(G.the_4153, undefined, t231166, uint32_t(1)); })}), listed({TX(14141), get(c2_89660, NM(1), SITE(149241))}), made(SHAPE(2257), {Value(G.RUNIN_4185), glue({Value(Jround((800.0 - num(get(c2_89660, NM(1463), SITE(149242)))))), TX(14142)}), Value(1.0)})}; call(G.ch_4341, undefined, t231165, uint32_t(3)); });
}
// function 142470
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   Box* i_89830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_89831 = c.fn->held_()[1]; const Value s2_89829 = c.fn->held_()[2];  Value q2_89836 = c[0]; Value n3_89837 = c[1]; 
return ({ const Value t232008[] = {get(q2_89836, NM(86), SITE(150068)), listed({TX(14403), i_89830->v, n3_89837}), made(SHAPE(2299), {p_89831, n3_89837, (less(p_89831, get(s2_89829, NM(852), SITE(150071)), 1) ? TX(2963) : (less(lengthOf(get(s2_89829, NM(1363), SITE(150069)), SITE(150070)), Value(3.0), 1) ? TX(14410) : TX(26)))})}; call(G.ch_4341, undefined, t232008, uint32_t(3)); });
}
// function 142492
Value w16312(const Call& c) { (void)c;     Value x_89869 = c[0]; 
return element(x_89869, 1.0);
}
// function 142492
Value w16314(const Call& c) { (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89872 = c[0]; 
return Value((less(v_89872, add(get(get(s2_89867, NM(1851), SITE(150289)), NM(37), SITE(150290)), Value(1.0)), 2) && less(v_89872, Value(0.0), 1)));
}
// feel 142633
Value w16347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89939 = c[0]; Value t_89940 = c[1]; 
Value n3_89941 = get(r_89939, NM(3636), SITE(150548)); double q2_89942 = 0.25; bool on13_89943 = less(get(t_89940, NM(2178), SITE(150549)), Value(0.0), 1); Value hit2_89946 = Value(function(w16350, "hit2", 1, {r_89939, self}, 2));
if (!on13_89943) {
(void)({ const bool t232381 = less(get(t_89940, NM(2179), SITE(150550)), Value(50.0), 0); set(n3_89941, NM(423), Value(t232381), SITE(150551)); t232381; });
} else {
if (truthy(get(n3_89941, NM(423), SITE(150552)))) {
{
(void)({ const double t232382 = 0.0; set(n3_89941, NM(423), Value(t232382), SITE(150553)); t232382; });
(void)({ const double t232383 = 1.0; set(n3_89941, NM(874), Value(t232383), SITE(150554)); t232383; });
}
}
}
if (truthy(({ const Value t232385 = ({ const Value t232384 = get(n3_89941, NM(874), SITE(150555)); !truthy(t232384) ? t232384 : Value(on13_89943); }); !truthy(t232385) ? t232385 : Value(f16349(TX(14509), true, 4.0, n3_89941, q2_89942)); }))) {
(void)({ const Value t232386[] = {TX(4578)}; call(hit2_89946, undefined, t232386, uint32_t(1)); });
}
if (f16349(TX(14510), (on13_89943 && less(get(t_89940, NM(1739), SITE(150556)), Value(1.0), 0)), 12.0, n3_89941, q2_89942)) {
(void)({ const Value t232387[] = {TX(2727)}; call(hit2_89946, undefined, t232387, uint32_t(1)); });
}
if (((less(get(t_89940, NM(57), SITE(150557)), Value(0.0), 1) && ({ Value t232388 = get(t_89940, NM(57), SITE(150558)); !equal(t232388, get(n3_89941, NM(57), SITE(150559))); })) && less(get(t_89940, NM(1739), SITE(150560)), Value(8.0), 1))) {
{
(void)({ const Value t232389 = get(t_89940, NM(57), SITE(150561)); set(n3_89941, NM(57), t232389, SITE(150562)); t232389; });
(void)({ const Value t232391 = add(({ const Value t232390 = get(n3_89941, NM(1887), SITE(150563)); truthy(t232390) ? t232390 : Value(0.0); }), Value(1.0)); set(n3_89941, NM(1887), t232391, SITE(150564)); t232391; });
if (less(get(n3_89941, NM(1887), SITE(150565)), Value(10.0), 3)) {
(void)({ const Value t232392[] = {TX(12607)}; call(hit2_89946, undefined, t232392, uint32_t(1)); });
}
}
}
if (f16348(TX(14511), (((on13_89943 && less(get(t_89940, NM(517), SITE(150566)), Value(0.8), 1)) && ({ Value t232393 = get(t_89940, NM(28), SITE(150567)); less(t232393, Value((num(get(t_89940, NM(1749), SITE(150568))) * 0.6)), 1); })) && less(get(t_89940, NM(1739), SITE(150569)), Value(20.0), 1)), 2.0, n3_89941, q2_89942)) {
{
(void)({ const double t232394 = (-4.0); set(n3_89941, NM(3641), Value(t232394), SITE(150570)); t232394; });
(void)({ const Value t232396 = add(({ const Value t232395 = get(n3_89941, NM(3642), SITE(150571)); truthy(t232395) ? t232395 : Value(0.0); }), Value(1.0)); set(n3_89941, NM(3642), t232396, SITE(150572)); t232396; });
if (less(get(n3_89941, NM(3642), SITE(150573)), Value(2.0), 3)) {
(void)({ const Value t232397[] = {TX(2868)}; call(hit2_89946, undefined, t232397, uint32_t(1)); });
}
}
}
Value up6_89947 = ({ const Value t232402 = ({ Value t232399; t232399 = ({ const Value t232401 = get(({ const Value t232400 = get(self, NM(3283), SITE(150574)); invoke(t232400, NM(3275), SITE(150575), nullptr, uint32_t(0)); }), NM(91), SITE(150576)); if (t232401.none()) goto L232398; element(t232401, 0.0); }); L232398: t232399; }); !t232402.none() ? t232402 : Value(0.0); });
if (f16349(TX(771), (((on13_89943 && less(up6_89947, Value(0.03), 1)) && less(get(t_89940, NM(517), SITE(150577)), Value(0.15), 1)) && less(get(t_89940, NM(1739), SITE(150578)), Value(20.0), 1)), 20.0, n3_89941, q2_89942)) {
(void)({ const Value t232403[] = {TX(2244)}; call(hit2_89946, undefined, t232403, uint32_t(1)); });
}
if (f16348(TX(184), ((on13_89943 && less(get(t_89940, NM(1739), SITE(150579)), Value(50.0), 1)) && (std::fabs(({ Value t232405 = get(t_89940, NM(1739), SITE(150580)); (num(t232405) - num(({ const Value t232404 = get(n3_89941, NM(141), SITE(150581)); !t232404.none() ? t232404 : get(t_89940, NM(1739), SITE(150582)); }))); })) < 8.0)), 30.0, n3_89941, q2_89942)) {
(void)({ const Value t232406[] = {TX(4494)}; call(hit2_89946, undefined, t232406, uint32_t(1)); });
}
if (!truthy(get(n3_89941, NM(15), SITE(150583)))) {
(void)({ const Value t232407 = get(t_89940, NM(1739), SITE(150584)); set(n3_89941, NM(141), t232407, SITE(150585)); t232407; });
}
if (({ Value t232409 = get(r_89939, NM(1936), SITE(150586)); less(t232409, add(({ const Value t232408 = get(n3_89941, NM(1823), SITE(150587)); truthy(t232408) ? t232408 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t232410 = get(r_89939, NM(1936), SITE(150588)); set(n3_89941, NM(1823), t232410, SITE(150589)); t232410; });
(void)({ const Value t232411 = get(self, NM(3283), SITE(150590)); ({ const Value t232412[] = {glue({({ const Value t232413 = G.U_107; ({ const Value t232414[] = {TX(4683), get(r_89939, NM(1936), SITE(150591)), Value(1.0)}; invoke(t232413, NM(81), SITE(150592), t232414, uint32_t(3)); }); }), TX(14512), ({ const Value t232417 = Value(({ Value t232416 = get(r_89939, NM(1936), SITE(150593)); (num(t232416) * num(({ const Value t232415[] = {get(get(r_89939, NM(1577), SITE(150594)), NM(81), SITE(150595)), get(self, NM(62), SITE(150596))}; call(G.fuelPrice_4258, undefined, t232415, uint32_t(2)); }))); })); ({ const Value t232418[] = {Value(2.0)}; invoke(t232417, NM(145), SITE(150597), t232418, uint32_t(1)); }); })}), TX(2606), Value(900.0)}; invoke(t232411, NM(935), SITE(150598), t232412, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t232423 = ({ const Value t232419 = get(get(r_89939, NM(1577), SITE(150599)), NM(1463), SITE(150600)); !truthy(t232419) ? t232419 : Value(!truthy(get(r_89939, NM(1943), SITE(150601)))); }); !truthy(t232423) ? t232423 : Value(({ Value t232422 = ({ const Value t232420 = self; ({ const Value t232421[] = {r_89939}; invoke(t232420, NM(305), SITE(150602), t232421, uint32_t(1)); }); }); less(t232422, get(get(r_89939, NM(1577), SITE(150603)), NM(1463), SITE(150604)), 3); })); }))) {
{
(void)({ const bool t232424 = true; set(r_89939, NM(1943), Value(t232424), SITE(150605)); t232424; });
(void)({ const Value t232425 = get(self, NM(3283), SITE(150606)); ({ const Value t232426[] = {(truthy(get(get(r_89939, NM(1577), SITE(150607)), NM(898), SITE(150608))) ? TX(14513) : TX(14514)), TX(2606), Value(8000.0)}; invoke(t232425, NM(935), SITE(150609), t232426, uint32_t(3)); }); });
}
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
// pumping 143458
Value w16433(const Call& c) { (void)c;     Value t_90132 = c[0]; Value s2_90133 = c[1]; 
return (({ Value t232862 = get(s2_90133, NM(847), SITE(151180)); !equal(t232862, ({ 0.0; undefined; })); }) ? get(s2_90133, NM(847), SITE(151179)) : Value((Jmod(num(t_90132), 53.0) > 43.0)));
}
// function 143590
Value w16450(const Call& c) { (void)c;   const Value B8_90195 = c.fn->held_()[0];  Value a2_90197 = c[0]; Value b_90198 = c[1]; Value i_90199 = c[2]; 
return (({ double t233105 = ({ double t233101 = ({ Value t233099 = element(b_90198, 2.0); (num(t233099) - num(element(b_90198, 0.0))); }); (t233101 * ({ Value t233100 = element(b_90198, 3.0); (num(t233100) - num(element(b_90198, 1.0))); })); }); (t233105 > ({ double t233104 = ({ Value t233102 = element(element(B8_90195, a2_90197), 2.0); (num(t233102) - num(element(element(B8_90195, a2_90197), 0.0))); }); (t233104 * ({ Value t233103 = element(element(B8_90195, a2_90197), 3.0); (num(t233103) - num(element(element(B8_90195, a2_90197), 1.0))); })); })); }) ? i_90199 : a2_90197);
}
// run8 144237
Value w16563(const Call& c) { (void)c;     Value G14_90407 = c[0]; 
return Value(({ double t233487 = (truthy(({ const Value t233482 = get(G14_90407, NM(2027), SITE(151755)); !truthy(t233482) ? t233482 : get(G14_90407, NM(525), SITE(151756)); })) ? (({ double t233481 = ({ Value t233480 = get(G14_90407, NM(99), SITE(151752)); (num(t233480) - num(get(G14_90407, NM(1805), SITE(151753)))); }); (t233481 + (num(get(G14_90407, NM(736), SITE(151754))) / 2.0)); }) + 0.1) : 0.0); double t233488 = ({ Value t233484 = ({ Value t233483 = get(get(G14_90407, NM(330), SITE(151757)), NM(0), SITE(151758)); add(t233483, Value((num(get(get(G14_90407, NM(330), SITE(151759)), NM(97), SITE(151760))) * 0.6))); }); (num(t233484) - num(get(G14_90407, NM(99), SITE(151761)))); }); Jmax(Jmax(Jmax(1.95, t233487), t233488), ({ double t233486 = ({ Value t233485 = get(G14_90407, NM(99), SITE(151762)); (num(t233485) - num(get(get(G14_90407, NM(508), SITE(151763)), NM(0), SITE(151764)))); }); (t233486 + (num(get(get(G14_90407, NM(508), SITE(151765)), NM(97), SITE(151766))) * 0.6)); })); }));
}
// function 144793
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90539 = c[0]; 
Value d_90540 = ({ const Value t233916[] = {({ const Value t233917 = get(get(c2_90539, NM(81), SITE(151980)), NM(68), SITE(151981)); !t233917.none() ? t233917 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t233916, uint32_t(1)); });
if (truthy(({ const bool t233918 = less(d_90540, Value(0.5), 0); t233918 ? Value(t233918) : get(get(c2_90539, NM(81), SITE(151982)), NM(463), SITE(151983)); }))) {
return undefined;
}
Value x_90541 = get(c2_90539, NM(0), SITE(151984)); Value w_90542 = get(get(get(c2_90539, NM(601), SITE(151985)), NM(6), SITE(151986)), NM(3661), SITE(151987)); Value a2_90543 = ({ const Value t233919 = c2_90539; ({ const Value t233920[] = {add(get(w_90542, NM(0), SITE(151988)), Value(0.1))}; invoke(t233919, NM(76), SITE(151989), t233920, uint32_t(1)); }); }); Value b_90544 = ({ const Value t233921 = c2_90539; ({ const Value t233922[] = {({ Value t233923 = get(w_90542, NM(0), SITE(151990)); add(t233923, get(w_90542, NM(32), SITE(151991))); })}; invoke(t233921, NM(76), SITE(151992), t233922, uint32_t(1)); }); }); double Y_90545 = ({ Value t233926 = get(get(c2_90539, NM(2067), SITE(151993)), NM(799), SITE(151994)); (num(t233926) - ({ Value t233925 = ({ Value t233924 = get(w_90542, NM(33), SITE(151995)); add(t233924, get(w_90542, NM(155), SITE(151996))); }); (num(t233925) * num(get(get(c2_90539, NM(2067), SITE(151997)), NM(107), SITE(151998)))); })); }); Value k_90546 = get(get(c2_90539, NM(2067), SITE(151999)), NM(107), SITE(152000));
(void)({ const Value t233927 = glue({TX(14690), Value((0.12 * num(d_90540))), TX(74)}); set(x_90541, NM(49), t233927, SITE(152001)); t233927; });
(void)({ const Value t233928 = x_90541; invoke(t233928, NM(132), SITE(152002), nullptr, uint32_t(0)); });
(void)({ const Value t233929 = x_90541; ({ const Value t233930[] = {a2_90543, Value(Y_90545)}; invoke(t233929, NM(139), SITE(152003), t233930, uint32_t(2)); }); });
(void)({ const Value t233931 = x_90541; ({ const Value t233932[] = {b_90544, Value(Y_90545)}; invoke(t233931, NM(138), SITE(152004), t233932, uint32_t(2)); }); });
(void)({ const Value t233933 = x_90541; ({ const Value t233934[] = {add(b_90544, Value((1.7 * num(k_90546)))), get(get(c2_90539, NM(2067), SITE(152005)), NM(33), SITE(152006))}; invoke(t233933, NM(138), SITE(152007), t233934, uint32_t(2)); }); });
(void)({ const Value t233935 = x_90541; ({ const Value t233936[] = {add(a2_90543, Value((1.2 * num(k_90546)))), get(get(c2_90539, NM(2067), SITE(152008)), NM(33), SITE(152009))}; invoke(t233935, NM(138), SITE(152010), t233936, uint32_t(2)); }); });
(void)({ const Value t233937 = x_90541; invoke(t233937, NM(137), SITE(152011), nullptr, uint32_t(0)); });
(void)({ const Value t233938 = x_90541; invoke(t233938, NM(134), SITE(152012), nullptr, uint32_t(0)); });
{ double n3_90547 = 0.0;
for (; (n3_90547 < 18.0); (n3_90547 = (n3_90547 + 1.0))) {
{
const Value t233941 = listOf(({ Value t233940 = get(c2_90539, NM(93), SITE(152013)); f46(t233940, Value(0.02), Value(n3_90547), Value(11.0)); })); Value u_90548 = element(t233941, 0.0); Value r_90549 = element(t233941, 1.0);
(void)({ const Value t233942 = glue({TX(14549), Value((0.6 * std::sin((num(u_90548) * M_PI)))), TX(74)}); set(x_90541, NM(49), t233942, SITE(152014)); t233942; });
(void)({ const Value t233943 = x_90541; ({ const Value t233944[] = {({ Value t233948 = ({ const Value t233945[] = {a2_90543, add(b_90544, Value((1.3 * num(k_90546)))), ({ const Value t233946[] = {Value(1.0)}; call(r_90549, undefined, t233946, uint32_t(1)); })}; call(G.mix21_4423, undefined, t233945, uint32_t(3)); }); add(t233948, Value(((std::sin(({ double t233947 = (num(get(c2_90539, NM(93), SITE(152015))) * 0.3); (t233947 + n3_90547); })) * 0.06) * num(k_90546)))); }), ({ const Value t233949[] = {Value(Y_90545), get(get(c2_90539, NM(2067), SITE(152016)), NM(33), SITE(152017)), u_90548}; call(G.mix21_4423, undefined, t233949, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t233943, NM(235), SITE(152018), t233944, uint32_t(4)); }); });
}
} }
return undefined;
}
// at 145148
Value w16671(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90734 = c.fn->held_()[0]; const Value t0_90735 = c.fn->held_()[1]; const Value P14_90733 = c.fn->held_()[2];  Value t_90736 = c[0]; 
return made(SHAPE(2341), {({ const Value t234357 = w_90734; ({ const Value t234358[] = {t_90736}; invoke(t234357, NM(6), SITE(152359), t234358, uint32_t(1)); }); }), made(SHAPE(2336), {({ const Value t234361 = ({ const Value t234359[] = {t_90736, Value(0.4), Value(4.4)}; call(G.on4_4428, undefined, t234359, uint32_t(3)); }); truthy(t234361) ? t234361 : ({ const Value t234360[] = {t_90736, add(t0_90735, Value(2.8)), add(t0_90735, Value(4.2))}; call(G.on4_4428, undefined, t234360, uint32_t(3)); }); })}), (truthy(({ const Value t234362[] = {t_90736, t0_90735, add(t0_90735, Value(2.6))}; call(G.on4_4428, undefined, t234362, uint32_t(3)); })) ? listed({Value(function(w16672, "", 1, {P14_90733}, 2))}) : Value(array()))});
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
// function 145760
Value w16780(const Call& c) { (void)c;   const Value n3_90887 = c.fn->held_()[0]; const double pk_90891 = num(c.fn->held_()[1]); const double u_90889 = num(c.fn->held_()[2]); const Value z_90888 = c.fn->held_()[3];  Value p_90892 = c[0]; 
return ({ const Value t234790 = p_90892; ({ const Value t234791[] = {Value(0.0), Value(0.0), Value(function(w16781, "", 1, {n3_90887, Value(pk_90891)}, 2)), Value(0.0), ((std::cos(u_90889) > 0.0) ? z_90888 : Value((-num(z_90888)))), z_90888}; invoke(t234790, NM(404), SITE(152727), t234791, uint32_t(6)); }); });
}
// function 145770
Value w16782(const Call& c) { (void)c;     Value c2_90894 = c[0]; 
if (truthy(({ const Value t234806 = ({ const Value t234804 = listed({TX(1823), TX(3061)}); ({ const Value t234805[] = {get(get(c2_90894, NM(601), SITE(152734)), NM(897), SITE(152735))}; invoke(t234804, NM(241), SITE(152736), t234805, uint32_t(1)); }); }); truthy(t234806) ? t234806 : get(get(c2_90894, NM(81), SITE(152737)), NM(463), SITE(152738)); }))) {
return undefined;
}
{ Box* n3_90895 = box(Value(0.0));
for (bool t234807 = false;; t234807 = true) { if (t234807) { n3_90895 = box(n3_90895->v); (n3_90895->v = Value((num(n3_90895->v) + 1.0)));
 } if (!less(n3_90895->v, Value(4.0), 0)) break;
{
Value u_90896 = ({ Value t234808 = get(c2_90894, NM(93), SITE(152739)); f45(t234808, 0.08, num(n3_90895->v), Value(4.0), undefined); });
(void)({ const Value t234809 = get(c2_90894, NM(571), SITE(152740)); ({ const Value t234810[] = {({ const Value t234811 = c2_90894; ({ const Value t234812[] = {add(get(get(c2_90894, NM(601), SITE(152741)), NM(37), SITE(152742)), Value(0.55))}; invoke(t234811, NM(76), SITE(152743), t234812, uint32_t(1)); }); }), Value(({ Value t234814 = get(get(c2_90894, NM(2067), SITE(152744)), NM(799), SITE(152745)); (num(t234814) - ({ double t234813 = (1.95 + (num(u_90896) * 1.5)); (t234813 * num(get(get(c2_90894, NM(2067), SITE(152746)), NM(107), SITE(152747)))); })); })), Value(function(w16783, "", 1, {u_90896, c2_90894, Value(reinterpret_cast<uint64_t>(n3_90895), 0)}, 2))}; invoke(t234809, NM(6), SITE(152748), t234810, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 146419
Value w16839(const Call& c) { (void)c;   const Value f3_91047 = c.fn->held_()[0];  Value c2_91048 = c[0]; 
if (truthy(get(get(c2_91048, NM(601), SITE(153031)), NM(892), SITE(153032)))) {
(void)({ const Value t235309[] = {c2_91048}; call(f3_91047, undefined, t235309, uint32_t(1)); });
}
return undefined;
}
// function 146454
Value w16847(const Call& c) { (void)c;   const Value t_91068 = c.fn->held_()[0];  Value p_91072 = c[0]; 
double f3_91073 = (0.5 + (0.5 * std::sin((num(t_91068) * 40.0))));
(void)({ const Value t235364 = p_91072; ({ const Value t235365[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_91073) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(14858), Value(0.0)}; invoke(t235364, NM(571), SITE(153082), t235365, uint32_t(3)); }); });
(void)({ const Value t235366 = p_91072; ({ const Value t235367[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_91073) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(14858), Value(0.0)}; invoke(t235366, NM(571), SITE(153083), t235367, uint32_t(3)); }); });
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
// takes 149610
Value w17261(const Call& c) { Globals& G = *now_; (void)c;     Value I2_92142 = c[0]; Value k_92143 = c[1]; 
return (truthy(element(G.NAMES11_4682, k_92143)) ? ({ const Value t238031 = element(G.NAMES11_4682, k_92143); ({ const Value t238032[] = {Value(function(w17262, "", 1, {I2_92142}, 2))}; invoke(t238031, NM(4), SITE(155015), t238032, uint32_t(1)); }); }) : ({ const Value t238035 = ({ const Value t238033 = global(NM(2), SITE(155016)); ({ const Value t238034[] = {I2_92142}; invoke(t238033, NM(415), SITE(155017), t238034, uint32_t(1)); }); }); ({ const Value t238036[] = {Value(function(w17263, "", 1, {k_92143}, 2))}; invoke(t238035, NM(4), SITE(155018), t238036, uint32_t(1)); }); }));
}
// duck 149637
Value w17268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_4670, NM(171), SITE(155056)), NM(148), SITE(155057))) ? ({ const Value t238070[] = {Value(G.UNDER2_4679)}; call(G.db4_4675, undefined, t238070, uint32_t(1)); }) : Value(1.0));
}
// function 150429
Value w17388(const Call& c) { (void)c;   const Value run9_92430 = c.fn->held_()[0];  Value b_92517 = c[0]; 
return Value((std::fabs((num(get(run9_92430, NM(818), SITE(156477))) - num(b_92517))) * 1.6));
}
// function 150483
Value w17394(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92551 = c[0]; 
return ({ const Value t239614 = p_92551; ({ const Value t239615[] = {get(get(self, NM(1980), SITE(156591)), NM(1844), SITE(156592)), Value(0.0), Value(0.0), Value(0.085), TX(15102)}; invoke(t239614, NM(93), SITE(156593), t239615, uint32_t(5)); }); });
}
// done 150664
Value w17446(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t239950 = true; set(self, NM(1313), Value(t239950), SITE(156922)); t239950; });
(void)({ const Value t239951 = self; invoke(t239951, NM(1844), SITE(156923), nullptr, uint32_t(0)); });
return undefined;
}
// hens 151654
Value w17599(const Call& c) { Globals& G = *now_; (void)c;     Value p_93097 = c[0]; Value c2_93098 = c[1]; Value front5_93099 = c[2]; 
const Value t240937 = c2_93098; needObject(t240937); Value t_93100 = get(t240937, NM(93), SITE(157641)); Value T4_93101 = get(t240937, NM(798), SITE(157642));
(void)({ const Value t240938 = G.HENS_4792; ({ const Value t240939[] = {Value(function(w17600, "", 2, {T4_93101, t_93100, front5_93099, p_93097, c2_93098}, 2))}; invoke(t240938, NM(12), SITE(157643), t240939, uint32_t(1)); }); });
return undefined;
}
// end 151877
Value w17626(const Call& c) { (void)c;     Value l_93250 = c[0]; 
return ({ Value t241251 = get(({ const Value t241247 = l_93250; ({ const Value t241248[] = {Value((-1.0))}; invoke(t241247, NM(6), SITE(157788), t241248, uint32_t(1)); }); }), NM(191), SITE(157789)); add(t241251, Value((num(lengthOf(get(({ const Value t241249 = l_93250; ({ const Value t241250[] = {Value((-1.0))}; invoke(t241249, NM(6), SITE(157790), t241250, uint32_t(1)); }); }), NM(1353), SITE(157791)), SITE(157792))) / 2.0))); });
}
// skip 152344
Value w17692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(171), SITE(158278))) || ({ Value t241964 = get(self, NM(93), SITE(158279)); less(t241964, ({ Value t241963 = G.END_4824; element(t241963, get(self, NM(171), SITE(158280))); }), 3); }))) {
return undefined;
}
(void)({ Value t241966; t241966 = ({ const Value t241967 = get(get(self, NM(3283), SITE(158281)), NM(870), SITE(158282)); if (t241967.none()) goto L241965; invoke(t241967, NM(3701), SITE(158283), nullptr, uint32_t(0)); }); L241965: t241966; });
(void)({ const Value t241969 = ({ Value t241968 = G.END_4824; element(t241968, get(self, NM(171), SITE(158284))); }); set(self, NM(93), t241969, SITE(158285)); t241969; });
(void)({ const double t241970 = 99.0; set(self, NM(3372), Value(t241970), SITE(158286)); t241970; });
if ((equal(get(self, NM(171), SITE(158287)), TX(2783)) && !truthy(get(self, NM(304), SITE(158288))))) {
{
(void)({ const bool t241971 = true; set(self, NM(304), Value(t241971), SITE(158289)); t241971; });
(void)({ const double t241972 = (G.START3_4786 + 0.4); set(self, NM(3739), Value(t241972), SITE(158290)); t241972; });
(void)({ const double t241973 = 6.0; set(self, NM(1997), Value(t241973), SITE(158291)); t241973; });
}
}
(void)({ const bool t241974 = true; set(self, NM(1313), Value(t241974), SITE(158292)); t241974; });
(void)({ const Value t241975 = self; invoke(t241975, NM(1844), SITE(158293), nullptr, uint32_t(0)); });
return undefined;
}
// draw 152691
Value w17720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242471 = self; needObject(t242471); Value x_93623 = get(t242471, NM(0), SITE(158793)); Value w_93624 = get(t242471, NM(32), SITE(158794)); Value h4_93625 = get(t242471, NM(155), SITE(158795)); Value L2_93626 = get(t242471, NM(190), SITE(158796)); Value pd_93627 = get(t242471, NM(3747), SITE(158797)); Value C3_93628 = get(self, NM(1305), SITE(158798)); Value P14_93629 = get(L2_93626, NM(2491), SITE(158799)); Value V3_93630 = made(SHAPE(1779), {({ double t242473 = ({ Value t242472 = get(P14_93629, NM(0), SITE(158800)); (num(t242472) * num(get(C3_93628, NM(81), SITE(158801)))); }); add(Value(t242473), get(C3_93628, NM(0), SITE(158802))); }), ({ double t242475 = ({ Value t242474 = get(P14_93629, NM(33), SITE(158803)); (num(t242474) * num(get(C3_93628, NM(81), SITE(158804)))); }); add(Value(t242475), get(C3_93628, NM(33), SITE(158805))); }), Value(({ Value t242476 = get(P14_93629, NM(32), SITE(158806)); (num(t242476) * num(get(C3_93628, NM(81), SITE(158807)))); })), Value(({ Value t242477 = get(P14_93629, NM(155), SITE(158808)); (num(t242477) * num(get(C3_93628, NM(81), SITE(158809)))); }))});
(void)({ const Value t242478 = x_93623; ({ const Value t242479[] = {pd_93627, Value(0.0), Value(0.0), pd_93627, Value(0.0), Value(0.0)}; invoke(t242478, NM(1008), SITE(158810), t242479, uint32_t(6)); }); });
(void)({ const double t242480 = 1.0; set(x_93623, NM(151), Value(t242480), SITE(158811)); t242480; });
(void)({ const Value t242481 = TX(98); set(x_93623, NM(273), t242481, SITE(158812)); t242481; });
(void)({ const Value t242482 = TX(15427); set(x_93623, NM(49), t242482, SITE(158813)); t242482; });
(void)({ const Value t242483 = x_93623; ({ const Value t242484[] = {Value(0.0), Value(0.0), w_93624, h4_93625}; invoke(t242483, NM(235), SITE(158814), t242484, uint32_t(4)); }); });
(void)({ const Value t242485 = V3_93630; set(self, NM(2067), t242485, SITE(158815)); t242485; });
(void)({ const Value t242486 = x_93623; invoke(t242486, NM(54), SITE(158816), nullptr, uint32_t(0)); });
(void)({ const Value t242487 = x_93623; invoke(t242487, NM(132), SITE(158817), nullptr, uint32_t(0)); });
(void)({ const Value t242488 = x_93623; ({ const Value t242489[] = {Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158818))}; invoke(t242488, NM(227), SITE(158819), t242489, uint32_t(4)); }); });
(void)({ const Value t242490 = x_93623; invoke(t242490, NM(254), SITE(158820), nullptr, uint32_t(0)); });
(void)({ const Value t242491 = x_93623; invoke(t242491, NM(132), SITE(158821), nullptr, uint32_t(0)); });
(void)({ const Value t242492 = x_93623; ({ const Value t242493[] = {get(V3_93630, NM(0), SITE(158822)), get(V3_93630, NM(33), SITE(158823)), get(V3_93630, NM(32), SITE(158824)), get(V3_93630, NM(155), SITE(158825))}; invoke(t242492, NM(227), SITE(158826), t242493, uint32_t(4)); }); });
(void)({ const Value t242494 = x_93623; invoke(t242494, NM(254), SITE(158827), nullptr, uint32_t(0)); });
Value s2_93631 = get(self, NM(1094), SITE(158828));
if (truthy(({ const bool t242495 = less(get(s2_93631, NM(557), SITE(158829)), Value(0.5), 0); !t242495 ? Value(t242495) : get(s2_93631, NM(359), SITE(158830)); }))) {
(void)({ const Value t242496 = self; ({ const Value t242497[] = {get(s2_93631, NM(359), SITE(158831)), V3_93630, ({ const Value t242498 = get(s2_93631, NM(3743), SITE(158832)); !t242498.none() ? t242498 : Value(0.0); })}; invoke(t242496, NM(1747), SITE(158833), t242497, uint32_t(3)); }); });
} else {
(void)({ const Value t242499 = self; ({ const Value t242500[] = {get(s2_93631, NM(897), SITE(158834)), V3_93630, (({ Value t242501 = get(s2_93631, NM(897), SITE(158836)); equal(t242501, get(self, NM(171), SITE(158837))); }) ? get(self, NM(93), SITE(158835)) : Value(0.0))}; invoke(t242499, NM(1747), SITE(158838), t242500, uint32_t(3)); }); });
}
if (less(get(s2_93631, NM(557), SITE(158839)), Value(1.0), 0)) {
(void)({ const Value t242502 = self; ({ const Value t242503[] = {get(s2_93631, NM(557), SITE(158840)), V3_93630}; invoke(t242502, NM(805), SITE(158841), t242503, uint32_t(2)); }); });
}
(void)({ const Value t242504 = self; ({ const Value t242505[] = {V3_93630}; invoke(t242504, NM(228), SITE(158842), t242505, uint32_t(1)); }); });
(void)({ const Value t242506 = x_93623; invoke(t242506, NM(61), SITE(158843), nullptr, uint32_t(0)); });
(void)({ const Value t242507 = x_93623; invoke(t242507, NM(54), SITE(158844), nullptr, uint32_t(0)); });
(void)({ const Value t242508 = x_93623; invoke(t242508, NM(132), SITE(158845), nullptr, uint32_t(0)); });
(void)({ const Value t242509 = x_93623; ({ const Value t242510[] = {Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158846))}; invoke(t242509, NM(227), SITE(158847), t242510, uint32_t(4)); }); });
(void)({ const Value t242511 = x_93623; invoke(t242511, NM(254), SITE(158848), nullptr, uint32_t(0)); });
(void)({ const Value t242512 = x_93623; ({ const Value t242513[] = {get(C3_93628, NM(0), SITE(158849)), get(C3_93628, NM(33), SITE(158850))}; invoke(t242512, NM(153), SITE(158851), t242513, uint32_t(2)); }); });
(void)({ const Value t242514 = x_93623; ({ const Value t242515[] = {get(C3_93628, NM(81), SITE(158852)), get(C3_93628, NM(81), SITE(158853))}; invoke(t242514, NM(128), SITE(158854), t242515, uint32_t(2)); }); });
(void)({ const Value t242516 = x_93623; ({ const Value t242517[] = {get(({ const Value t242518 = self; ({ const Value t242519[] = {TX(1059)}; invoke(t242518, NM(3750), SITE(158855), t242519, uint32_t(1)); }); }), NM(99), SITE(158856)), Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158857))}; invoke(t242516, NM(152), SITE(158858), t242517, uint32_t(5)); }); });
(void)({ const Value t242520 = self; invoke(t242520, NM(2894), SITE(158859), nullptr, uint32_t(0)); });
(void)({ const Value t242521 = self; invoke(t242521, NM(2457), SITE(158860), nullptr, uint32_t(0)); });
(void)({ const Value t242522 = self; invoke(t242522, NM(3751), SITE(158861), nullptr, uint32_t(0)); });
(void)({ const Value t242523 = x_93623; invoke(t242523, NM(61), SITE(158862), nullptr, uint32_t(0)); });
(void)({ const Value t242524 = x_93623; ({ const Value t242525[] = {get(({ const Value t242526 = self; ({ const Value t242527[] = {TX(644)}; invoke(t242526, NM(3750), SITE(158863), t242527, uint32_t(1)); }); }), NM(99), SITE(158864)), Value(0.0), Value((num(get(L2_93626, NM(798), SITE(158865))) - 2.0)), w_93624, Value(((num(h4_93625) - num(get(L2_93626, NM(798), SITE(158866)))) + 2.0))}; invoke(t242524, NM(152), SITE(158867), t242525, uint32_t(5)); }); });
(void)({ const Value t242528 = self; invoke(t242528, NM(2029), SITE(158868), nullptr, uint32_t(0)); });
(void)({ const Value t242529 = self; invoke(t242529, NM(1326), SITE(158869), nullptr, uint32_t(0)); });
(void)({ const Value t242530 = self; invoke(t242530, NM(217), SITE(158870), nullptr, uint32_t(0)); });
return undefined;
}
// lay 152933
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93785 = c[0]; Value z_93786 = c[1]; Value f3_93787 = c[2]; Value t242885 = c[3]; if (t242885.undef()) t242885 = Value(0.0); Value dx_93788 = t242885; Value t242886 = c[4]; if (t242886.undef()) t242886 = Value(0.0); Value dy_93789 = t242886; 
const Value t242887 = self; needObject(t242887); Value x_93790 = get(t242887, NM(0), SITE(159182)); Value L2_93791 = get(t242887, NM(190), SITE(159183)); Value k_93792 = get(L2_93791, NM(107), SITE(159184)); Value cx_93793 = add((equal(Value(kindOf(n3_93785)), TX(1581)) ? element(get(L2_93791, NM(1027), SITE(159185)), n3_93785) : element(n3_93785, 0.0)), dx_93788); Value cy_93794 = add((equal(Value(kindOf(n3_93785)), TX(1581)) ? get(L2_93791, NM(1026), SITE(159186)) : element(n3_93785, 1.0)), dy_93789); double sh2_93795 = ({ double t242890 = ({ double t242889 = ({ double t242888 = G.F5_4819; (t242888 * ((num(get(self, NM(32), SITE(159187))) / 2.0) - num(cx_93793))); }); (t242889 / Jmax(60.0, (num(cy_93794) - num(get(L2_93791, NM(2405), SITE(159188)))))); }); (t242890 * num(get(L2_93791, NM(607), SITE(159189)))); });
(void)({ const Value t242891 = x_93790; invoke(t242891, NM(54), SITE(159190), nullptr, uint32_t(0)); });
(void)({ const Value t242892 = x_93790; ({ const Value t242893[] = {k_93792, Value(0.0), Value((num(k_93792) * sh2_93795)), Value(({ double t242894 = (-num(k_93792)); (t242894 * G.F5_4819); })), cx_93793, Value((num(cy_93794) - ({ double t242895 = (num(z_93786) * num(k_93792)); (t242895 * G.UP2_4820); })))}; invoke(t242892, NM(1462), SITE(159191), t242893, uint32_t(6)); }); });
(void)({ const Value t242897 = ({ const Value t242896 = TX(70); set(x_93790, NM(130), t242896, SITE(159192)); t242896; }); set(x_93790, NM(129), t242897, SITE(159193)); t242897; });
(void)({ const Value t242898[] = {({ const Value t242899[] = {x_93790, k_93792}; construct(G.Pen5_4812, t242899, uint32_t(2)); })}; call(f3_93787, undefined, t242898, uint32_t(1)); });
(void)({ const Value t242900 = x_93790; invoke(t242900, NM(61), SITE(159194), nullptr, uint32_t(0)); });
return undefined;
}
// at11 153097
Value f17784(double v_93959, Value x02_93935, Value x12_93937, Value y02_93936, Value y12_93938) { Globals& G = *now_; 
return listed({({ const Value t243191[] = {x02_93935, x12_93937, Value(v_93959)}; call(G.mix34_4816, undefined, t243191, uint32_t(3)); }), ({ const Value t243192[] = {y02_93936, y12_93938, Value(v_93959)}; call(G.mix34_4816, undefined, t243192, uint32_t(3)); })});
}
// function 153455
Value w17828(const Call& c) { (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value o2_94083 = c[0]; 
return ({ const Value t243589 = o2_94083; ({ const Value t243590[] = {get(q2_94076, NM(78), SITE(159662)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(2482), {get(q2_94076, NM(990), SITE(159663))})}; invoke(t243589, NM(898), SITE(159664), t243590, uint32_t(5)); }); });
}
// function 153873
Value w17884(const Call& c) { (void)c;   const Value u_94327 = c.fn->held_()[0]; const Value c2_94334 = c.fn->held_()[1]; const Value a2_94329 = c.fn->held_()[2]; const double e_94336 = num(c.fn->held_()[3]); const double v_94337 = num(c.fn->held_()[4]); const Value b_94330 = c.fn->held_()[5];  Value p2_94343 = c[0]; 
(void)({ const Value t244206 = p2_94343; ({ const Value t244207[] = {listed({f17883(Value(Jmax(0.0, (num(u_94327) - 0.2))), a2_94329, e_94336, v_94337, b_94330), f17883(u_94327, a2_94329, e_94336, v_94337, b_94330)}), c2_94334, Value(0.045)}; invoke(t244206, NM(156), SITE(160050), t244207, uint32_t(3)); }); });
const Value t244208 = listOf(f17883(u_94327, a2_94329, e_94336, v_94337, b_94330)); Value x_94344 = element(t244208, 0.0); Value y_94345 = element(t244208, 1.0);
(void)({ const Value t244209 = p2_94343; ({ const Value t244210[] = {x_94344, y_94345, Value(0.036), TX(15608), Value(0.0)}; invoke(t244209, NM(80), SITE(160051), t244210, uint32_t(5)); }); });
return undefined;
}
// bar2 154095
Value w17916(const Call& c) { (void)c;     Value p_94502 = c[0]; Value w_94503 = c[1]; Value y02_94504 = c[2]; 
(void)({ const Value t244523 = p_94502; ({ const Value t244524[] = {Value((-0.1)), Value((num(y02_94504) - 0.1)), add(w_94503, Value(0.2)), Value(((0.99 - num(y02_94504)) + 0.06)), ({ const Value t244525 = p_94502; ({ const Value t244526[] = {Value(0.0), y02_94504, Value(0.0), Value(0.95), listed({Value(0.0), TX(15648)}), listed({Value(1.0), TX(15649)})}; invoke(t244525, NM(192), SITE(160219), t244526, uint32_t(6)); }); }), Value(0.0)}; invoke(t244523, NM(97), SITE(160220), t244524, uint32_t(6)); }); });
{ double a2_94505 = 0.5;
for (; less(Value(a2_94505), w_94503, 0); (void)(a2_94505 = (a2_94505 + 0.72))) {
(void)({ const Value t244528 = p_94502; ({ const Value t244529[] = {listed({listed({Value(a2_94505), y02_94504}), listed({Value(a2_94505), Value(0.93)})}), TX(15650), Value(0.012)}; invoke(t244528, NM(156), SITE(160221), t244529, uint32_t(3)); }); });
} }
(void)({ const Value t244530 = p_94502; ({ const Value t244531[] = {Value((-0.1)), Value(0.93), add(w_94503, Value(0.2)), Value(0.06), ({ const Value t244532 = p_94502; ({ const Value t244533[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(15651)}), listed({Value(1.0), TX(15652)})}; invoke(t244532, NM(192), SITE(160222), t244533, uint32_t(6)); }); })}; invoke(t244530, NM(97), SITE(160223), t244531, uint32_t(5)); }); });
return undefined;
}
// live 154652
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value p_94756 = c[0]; Value t_94757 = c[1]; 
(void)({ const Value t245184[] = {p_94756, made(SHAPE(2441), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_4900, undefined, t245184, uint32_t(4)); });
(void)({ const Value t245185[] = {p_94756, Value(2.0), TX(4135), made(SHAPE(2503), {t_94757, Value((less(t_94757, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_94757, Value(2.0), 0) ? TX(638) : (less(t_94757, Value(4.4), 0) ? TX(663) : TX(797)))})}; call(G.man2_4896, undefined, t245185, uint32_t(4)); });
return undefined;
}
// function 154831
Value w18032(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94830 = c.fn->held_()[0];  Value p2_94833 = c[0]; 
(void)({ const Value t245404 = p2_94833; ({ const Value t245405[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t245404, NM(281), SITE(160579), t245405, uint32_t(3)); }); });
(void)({ const Value t245406[] = {p2_94833, Value(3.0)}; call(G.lying2_3717, undefined, t245406, uint32_t(2)); });
(void)({ const Value t245407 = p2_94833; ({ const Value t245408[] = {Value(0.72), Value(0.0), Value(function(w18033, "", 1, {}, 2))}; invoke(t245407, NM(404), SITE(160580), t245408, uint32_t(3)); }); });
if (less(u_94830, Value(1.0), 0)) {
(void)({ const Value t245409 = p2_94833; ({ const Value t245410[] = {Value(1.0), Value(function(w18034, "", 0, {}, 2))}; invoke(t245409, NM(952), SITE(160581), t245410, uint32_t(2)); }); });
}
Value a2_94834 = ({ const Value t245411[] = {Value((-0.4)), Value(0.6), u_94830}; call(G.mix37_4888, undefined, t245411, uint32_t(3)); });
(void)({ const Value t245412 = p2_94833; ({ const Value t245413[] = {glue({TX(2295), a2_94834, TX(4146), add(a2_94834, Value(0.03)), TX(183), ({ const Value t245414[] = {Value(0.64), Value(0.6), u_94830}; call(G.mix37_4888, undefined, t245414, uint32_t(3)); }), TX(183), add(a2_94834, ({ const Value t245415[] = {Value(0.35), Value(0.22), u_94830}; call(G.mix37_4888, undefined, t245415, uint32_t(3)); })), TX(15773), ({ const Value t245416[] = {Value(0.75), Value(1.0), u_94830}; call(G.mix37_4888, undefined, t245416, uint32_t(3)); }), TX(15774), ({ const Value t245417[] = {Value(1.1), Value(1.2), u_94830}; call(G.mix37_4888, undefined, t245417, uint32_t(3)); }), TX(183), ({ const Value t245418[] = {Value(0.68), Value(0.74), u_94830}; call(G.mix37_4888, undefined, t245418, uint32_t(3)); }), TX(183), ({ const Value t245419[] = {Value(1.12), Value(1.52), u_94830}; call(G.mix37_4888, undefined, t245419, uint32_t(3)); }), TX(183), ({ const Value t245420[] = {Value(0.4), Value(0.86), u_94830}; call(G.mix37_4888, undefined, t245420, uint32_t(3)); }), TX(1751), ({ const Value t245421[] = {Value(1.14), Value(1.5), u_94830}; call(G.mix37_4888, undefined, t245421, uint32_t(3)); }), TX(183), ({ const Value t245422[] = {Value(0.2), Value(0.7), u_94830}; call(G.mix37_4888, undefined, t245422, uint32_t(3)); }), TX(15775), ({ const Value t245423[] = {Value(0.1), Value(0.4), u_94830}; call(G.mix37_4888, undefined, t245423, uint32_t(3)); }), TX(15776), ({ const Value t245424[] = {Value(0.7), Value(0.9), u_94830}; call(G.mix37_4888, undefined, t245424, uint32_t(3)); }), TX(4146), ({ const Value t245425[] = {Value(0.4), Value(0.8), u_94830}; call(G.mix37_4888, undefined, t245425, uint32_t(3)); }), TX(2483), ({ const Value t245426[] = {Value(0.2), Value(0.72), u_94830}; call(G.mix37_4888, undefined, t245426, uint32_t(3)); }), TX(4146), ({ const Value t245427[] = {Value((-0.1)), Value(0.66), u_94830}; call(G.mix37_4888, undefined, t245427, uint32_t(3)); }), TX(15777), a2_94834, TX(15778)}), TX(15779), G.INK21_4886, Value(0.02)}; invoke(t245412, NM(755), SITE(160582), t245413, uint32_t(4)); }); });
for (Walk t245428(listed({Value(0.8), Value(0.95), Value(1.05)})); t245428.next();) { Value b_94836 = t245428.now();
(void)({ const Value t245429 = p2_94833; ({ const Value t245430[] = {listed({listed({b_94836, Value(0.08)}), listed({Value((num(b_94836) - 0.03)), Value(0.5)})}), TX(15780), Value(0.015)}; invoke(t245429, NM(156), SITE(160583), t245430, uint32_t(3)); }); });
}
return undefined;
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
// function 157239
Value w18467(const Call& c) { (void)c;   const Value fr_95582 = c.fn->held_()[0]; const Value m3_95581 = c.fn->held_()[1];  const Value t248328 = listOf(c[0]); Value g_95583 = element(t248328, 0.0); Value ks_95584 = element(t248328, 1.0); 
Value q2_95585 = ({ const Value t248331 = ({ const Value t248329 = ks_95584; ({ const Value t248330[] = {Value(function(w18468, "", 1, {fr_95582, m3_95581}, 2))}; invoke(t248329, NM(41), SITE(163184), t248330, uint32_t(1)); }); }); ({ const Value t248332[] = {TX(26)}; invoke(t248331, NM(42), SITE(163185), t248332, uint32_t(1)); }); });
return ({ const Value t248333 = q2_95585; !truthy(t248333) ? t248333 : glue({TX(4381), g_95583, TX(14528), q2_95585}); });
}
// race 157247
Value w18471(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_4966, NM(2158), SITE(163193)))) {
return glue({TX(16305), ({ const Value t248346 = G.U_107; ({ const Value t248347[] = {TX(2270), get(({ const Value t248348[] = {get(G.S36_4966, NM(78), SITE(163194))}; call(G.track2_4967, undefined, t248348, uint32_t(1)); }), NM(2203), SITE(163195))}; invoke(t248346, NM(81), SITE(163196), t248347, uint32_t(2)); }); }), TX(13354)});
}
Value tr_95593 = ({ const Value t248349[] = {get(G.S36_4966, NM(78), SITE(163197))}; call(G.track2_4967, undefined, t248349, uint32_t(1)); }); Value b_95594 = ({ const Value t248350[] = {get(G.S36_4966, NM(78), SITE(163198))}; call(G.best_4988, undefined, t248350, uint32_t(1)); }); Value bk_95595 = ({ Value t248351 = G.SKILL_4991; element(t248351, get(G.S36_4966, NM(2205), SITE(163199))); });
return glue({({ const Value t248352[] = {TX(2270), TX(16265), ({ const Value t248353 = G.DIST2_110; ({ const Value t248354[] = {Value(function(w18472, "", 1, {}, 2))}; invoke(t248353, NM(41), SITE(163200), t248354, uint32_t(1)); }); }), get(G.S36_4966, NM(1300), SITE(163201))}; call(G.ask_5098, undefined, t248352, uint32_t(4)); }), ({ const Value t248355[] = {TX(2622), TX(16306), ({ Arr* t248356 = array(3); spread(t248356, (truthy(b_95594) ? listed({listed({TX(4356), TX(4357)})}) : Value(array()))); t248356->push(listed({TX(16307), TX(4358)})); t248356->push(listed({TX(2984), TX(16308)})); Value{t248356}; }), ((equal(get(G.S36_4966, NM(1682), SITE(163203)), TX(4356)) && !truthy(b_95594)) ? TX(16307) : get(G.S36_4966, NM(1682), SITE(163202)))}; call(G.ask_5098, undefined, t248355, uint32_t(4)); }), ({ const Value t248357[] = {TX(16232), TX(16309), listed({TX(16266), TX(16267), TX(16268)}), get(G.S36_4966, NM(2205), SITE(163204))}; call(G.ask_5098, undefined, t248357, uint32_t(4)); }), ({ const Value t248358[] = {TX(3079), TX(16310), listed({TX(16311), TX(16312)}), get(G.S36_4966, NM(1664), SITE(163205)), (truthy(get(G.S36_4966, NM(1664), SITE(163206))) ? TX(16313) : TX(16314))}; call(G.ask_5098, undefined, t248358, uint32_t(5)); }), ({ const Value t248359[] = {TX(16315), TX(16316), element(({ const Value t248360 = G.RULES_3516; ({ const Value t248361[] = {Value(function(w18473, "", 1, {}, 2))}; invoke(t248360, NM(326), SITE(163207), t248361, uint32_t(1)); }); }), 2.0), get(get(G.S36_4966, NM(2184), SITE(163208)), NM(2186), SITE(163209)), TX(16317)}; call(G.ask_5098, undefined, t248359, uint32_t(5)); }), ({ const Value t248362[] = {TX(16318), TX(16319), G.HOURS2_4093, get(get(G.tour_5129, NM(150), SITE(163210)), NM(68), SITE(163211))}; call(G.ask_5098, undefined, t248362, uint32_t(4)); }), ({ const Value t248363[] = {TX(16320), TX(16321), G.SKIES2_4095, get(get(G.tour_5129, NM(150), SITE(163212)), NM(383), SITE(163213)), TX(16322)}; call(G.ask_5098, undefined, t248363, uint32_t(5)); }), TX(16323), (truthy(get(get(G.S36_4966, NM(2184), SITE(163223)), NM(414), SITE(163224))) ? ({ const Value t248364[] = {TX(17), TX(13366), get(get(get(G.S36_4966, NM(898), SITE(163214)), NM(1983), SITE(163215)), NM(414), SITE(163216)), get(get(get(G.S36_4966, NM(898), SITE(163217)), NM(1938), SITE(163218)), NM(252), SITE(163219)), glue({TX(16324), ({ const Value t248365 = G.U_107; ({ const Value t248366[] = {TX(4683), get(tr_95593, NM(1280), SITE(163220)), Value((less(get(tr_95593, NM(1280), SITE(163221)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t248365, NM(81), SITE(163222), t248366, uint32_t(3)); }); }), TX(16325)})}; call(G.slide2_5101, undefined, t248364, uint32_t(5)); }) : TX(26)), TX(16326), ({ const Value t248367 = Value((num(get(tr_95593, NM(1774), SITE(163225))) / num(bk_95595))); ({ const Value t248368[] = {Value(2.0)}; invoke(t248367, NM(145), SITE(163226), t248368, uint32_t(1)); }); }), TX(13385), ({ const Value t248369 = G.U_107; ({ const Value t248370[] = {Value((num(get(tr_95593, NM(1871), SITE(163227))) * num(bk_95595)))}; invoke(t248369, NM(141), SITE(163228), t248370, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163229)), TX(4407), (truthy(({ const Value t248374[] = {get(G.S36_4966, NM(78), SITE(163233))}; call(G.oldBest_4989, undefined, t248374, uint32_t(1)); })) ? glue({TX(16327), ({ const Value t248372 = get(({ const Value t248371[] = {get(G.S36_4966, NM(78), SITE(163230))}; call(G.oldBest_4989, undefined, t248371, uint32_t(1)); }), NM(1919), SITE(163231)); ({ const Value t248373[] = {Value(2.0)}; invoke(t248372, NM(145), SITE(163232), t248373, uint32_t(1)); }); }), TX(16328)}) : TX(26)), TX(16329), ({ const Value t248375[] = {get(G.S36_4966, NM(395), SITE(163234)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248375, uint32_t(2)); }), TX(4404), (truthy(b_95594) ? glue({({ const Value t248376 = get(b_95594, NM(1919), SITE(163235)); ({ const Value t248377[] = {Value(2.0)}; invoke(t248376, NM(145), SITE(163236), t248377, uint32_t(1)); }); }), TX(13385), ({ const Value t248378 = G.U_107; ({ const Value t248379[] = {get(b_95594, NM(1871), SITE(163237))}; invoke(t248378, NM(141), SITE(163238), t248379, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163239))}) : TX(13353)), TX(13387), ({ const Value t248380 = G.U_107; ({ const Value t248381[] = {TX(2270), get(tr_95593, NM(2203), SITE(163240))}; invoke(t248380, NM(81), SITE(163241), t248381, uint32_t(2)); }); }), TX(13354)});
}
// padPut 157297
Value w18503(const Call& c) { Globals& G = *now_; (void)c;     Value o_95644 = c[0]; 
(void)({ const Value t248578 = G.store4_3934; ({ const Value t248579[] = {TX(82), ({ Obj* t248580 = object(2); copyInto(t248580, ({ const Value t248581 = G.store4_3934; ({ const Value t248582[] = {TX(82), Value(object())}; invoke(t248581, NM(147), SITE(163442), t248582, uint32_t(2)); }); })); copyInto(t248580, o_95644); Value{t248580}; })}; invoke(t248578, NM(150), SITE(163443), t248579, uint32_t(2)); }); });
(void)f5424();
return undefined;
}
// sound 157318
Value w18509(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248596[] = {made(SHAPE(2560), {({ Obj* t248597 = object(1); copyInto(t248597, G.MIX2_4962); Value{t248597}; }), Value(0.9), Value(0.0), ({ Obj* t248598 = object(1); copyInto(t248598, G.TALKS_4965); Value{t248598}; }), Value(0.0)})}; call(G.put4_5116, undefined, t248596, uint32_t(1)); });
(void)({ const Value t248599 = G.pa_4948; ({ const Value t248600[] = {get(G.S36_4966, NM(2193), SITE(163452))}; invoke(t248599, NM(2231), SITE(163453), t248600, uint32_t(1)); }); });
(void)f5373();
return undefined;
}
// function 157864
Value w18602(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249065 = G.held5_5137; invoke(t249065, NM(149), SITE(163861), nullptr, uint32_t(0)); });
(void)({ const Value t249066[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249066, uint32_t(1)); });
(void)({ const Value t249067[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249067, uint32_t(1)); });
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t249068[] = {Value(false)}; call(G.horn2_5028, undefined, t249068, uint32_t(1)); });
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157937
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5031, undefined, nullptr, uint32_t(0));
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)f52, "puff.js:9 puff"},
{(const void*)w81, "leafwork.js:28 function"},
{(const void*)w110, "germanykit.js:28 truss"},
{(const void*)w235, "germanyland.js:115 function"},
{(const void*)w282, "road.js:131 fuel"},
{(const void*)f337, "road.js:46 joint3"},
{(const void*)f402, "edgelight.js:5 crest"},
{(const void*)w423, "roadcars.js:75 function"},
{(const void*)w473, "figure.js:151 function"},
{(const void*)w489, "figure.js:167 function"},
{(const void*)w610, "fauna.js:189 function"},
{(const void*)w655, "wildkin.js:55 function"},
{(const void*)f804, "restplace.js:57 dark4"},
{(const void*)w897, "stationlocal.js:94 function"},
{(const void*)w1054, "stationwild.js:24 function"},
{(const void*)w1095, "stationwild.js:42 function"},
{(const void*)f1315, "stationmoon.js:11 O2"},
{(const void*)g1321, "stationmoon.js:16 function"}, {(const void*)w1321, "stationmoon.js:16 function"},
{(const void*)w1374, "stationmoon.js:33 function"},
{(const void*)f1388, "stationway.js:18 solids"},
{(const void*)f1465, "bodylight.js:22 build2"},
{(const void*)w1696, "roadpaint.js:48 function"},
{(const void*)f1755, "roadpaint.js:96 crossings"},
{(const void*)f1770, "cloudpaint.js:73 mass"},
{(const void*)f1781, "skylight.js:9 above"},
{(const void*)w1821, "weather.js:184 startAt"},
{(const void*)w2041, "roadview.js:579 function"},
{(const void*)f2082, "roadview.js:658 self2"}, {(const void*)w2082, "roadview.js:658 self2"},
{(const void*)f2254, "nevadaview.js:73 chimney2"},
{(const void*)f2258, "nevadaview.js:74 rough"},
{(const void*)w2314, "nevadaland.js:41 function"},
{(const void*)w2516, "stalls.js:30 function"},
{(const void*)f2590, "asiaview.js:137 seen2"},
{(const void*)w2796, "floridaview.js:344 function"},
{(const void*)w2957, "mooncity.js:110 function"},
{(const void*)w2981, "mooncity.js:128 function"},
{(const void*)f3170, "moonrest.js:37 curio"}, {(const void*)w3170, "moonrest.js:37 curio"},
{(const void*)f3232, "japankit.js:140 paddies2"},
{(const void*)w3268, "japantokyo.js:15 function"},
{(const void*)w3406, "japantowns.js:40 function"},
{(const void*)f3687, "form3.js:178 Y"},
{(const void*)f3732, "houses.js:45 e"},
{(const void*)f3764, "meet.js:8 level2"},
{(const void*)f3783, "meet.js:16 own8"},
{(const void*)w3887, "solid.js:22 function"},
{(const void*)w3996, "solid.js:110 function"},
{(const void*)w4002, "solid.js:111 function"},
{(const void*)w4019, "solid.js:124 function"},
{(const void*)f4072, "traffic.js:382 cabface"},
{(const void*)w4112, "moonview.js:39 function"},
{(const void*)w4123, "sides.js:11 clip"},
{(const void*)f4160, "scene.js:111 rolled"},
{(const void*)f4165, "scene.js:208 leg2"},
{(const void*)f4192, "order.js:9 order2"},
{(const void*)w4214, "rival.js:13 function"},
{(const void*)w4289, "builder.js:127 function"},
{(const void*)f4359, "builder.js:135 shelfGroup"}, {(const void*)w4359, "builder.js:135 shelfGroup"},
{(const void*)f4516, "career.js:734 memory"},
{(const void*)w4554, "career.js:825 function"},
{(const void*)f4557, "career.js:828 upgrade"},
{(const void*)w4670, "shoprudy.js:53 function"},
{(const void*)w4790, "shopollie.js:131 function"},
{(const void*)f4806, "shopollie.js:159 swap"}, {(const void*)w4806, "shopollie.js:159 swap"},
{(const void*)f4811, "shopdrive.js:17 plan6"}, {(const void*)w4811, "shopdrive.js:17 plan6"},
{(const void*)w4833, "shopdrive.js:39 function"},
{(const void*)f4993, "shopshed.js:189 folds2"}, {(const void*)w4993, "shopshed.js:189 folds2"},
{(const void*)w5144, "shopacts.js:23 function"},
{(const void*)f5205, "shopacts.js:109 rollbar"}, {(const void*)w5205, "shopacts.js:109 rollbar"},
{(const void*)f5252, "shopvoice.js:78 go4"},
{(const void*)f5267, "shopdeal.js:63 round12"},
{(const void*)w5388, "main.js:169 function"},
{(const void*)w5452, "report.js:7 function"},
{(const void*)w5543, "motion.js:38 zero"},
{(const void*)w5585, "draw.js:7 fix"},
{(const void*)w5612, "draw.js:105 channels"},
{(const void*)w5818, "dials2.js:324 back"},
{(const void*)w5874, "swaps.js:370 kitOf"},
{(const void*)w5923, "dials.js:108 point"},
{(const void*)w5927, "dials.js:111 fuel"},
{(const void*)w6012, "dials.js:322 arc"},
{(const void*)w6013, "dials.js:323 live"},
{(const void*)w6289, "germanchurches.js:23 draw"},
{(const void*)w6301, "germanchurches.js:57 kindAt"},
{(const void*)f6304, "germanchurches.js:62 age2"},
{(const void*)f6386, "alpsview.js:47 H5"}, {(const void*)w6386, "alpsview.js:47 H5"},
{(const void*)w6572, "germanyland.js:20 function"},
{(const void*)w6606, "germanyland.js:62 sure"},
{(const void*)w6646, "germanyregions.js:7 summer"},
{(const void*)w6843, "roadfast.js:11 rnd"},
{(const void*)w7186, "fauna.js:108 reach_"},
{(const void*)w7257, "roadside.js:67 fits"},
{(const void*)w7350, "roadstop.js:73 function"},
{(const void*)f7397, "roadstop.js:173 on13"},
{(const void*)w7478, "stationplays.js:23 snack"},
{(const void*)g7557, "stationplays.js:117 function"}, {(const void*)w7557, "stationplays.js:117 function"},
{(const void*)w7573, "stationmoon.js:7 group4"},
{(const void*)w7589, "stationlife.js:45 function"},
{(const void*)w7629, "stationlife.js:105 inCar"},
{(const void*)w7640, "stationlife.js:105 dash"},
{(const void*)w7676, "stationlife.js:156 start"},
{(const void*)w7692, "stationlife.js:174 function"},
{(const void*)f7745, "stationlife.js:239 X"}, {(const void*)w7745, "stationlife.js:239 X"},
{(const void*)w7781, "stationlife.js:256 hat"},
{(const void*)w7865, "roadherd.js:52 function"},
{(const void*)w7923, "paint.js:98 other"},
{(const void*)w7933, "carpipes.js:18 nums"},
{(const void*)w7960, "carart.js:1311 function"},
{(const void*)w8157, "cloudpaint.js:167 as"},
{(const void*)w8173, "leaf.js:5 wipe"},
{(const void*)w8191, "clouds.js:119 function"},
{(const void*)w8422, "light.js:154 step"},
{(const void*)w8453, "roadview.js:56 one"},
{(const void*)w8494, "roadview.js:124 landOf"},
{(const void*)w8543, "alpssights.js:62 icefall"},
{(const void*)w8578, "alpsvillage.js:7 out2"},
{(const void*)w8609, "alpsvillage.js:67 coaster"},
{(const void*)w8711, "alpslittles.js:19 gelato"},
{(const void*)w8871, "nevadaview.js:229 pinnacle"},
{(const void*)w8917, "nevadaview.js:283 hitch"},
{(const void*)w8924, "nevadaview.js:293 nosedown"},
{(const void*)w8988, "nevadaland.js:74 function"},
{(const void*)w9055, "nevadacanyon.js:29 function"},
{(const void*)w9114, "nevadasights.js:49 function"},
{(const void*)w9140, "nevadasights.js:81 function"},
{(const void*)w9147, "nevadasights.js:90 function"},
{(const void*)w9168, "nevadasights.js:115 lakesail"},
{(const void*)w9231, "nevadalittles.js:20 board4"},
{(const void*)f9237, "nevadalittles.js:23 h4"},
{(const void*)w9265, "nevadalittles.js:64 canyonwalk"},
{(const void*)w9442, "nevada.js:32 species"},
{(const void*)w9450, "nevada.js:91 function"},
{(const void*)w9479, "africaplants.js:25 reed"},
{(const void*)w9571, "africalittles.js:47 each"},
{(const void*)w9646, "africaview.js:17 function"},
{(const void*)w9704, "africaview.js:68 function"},
{(const void*)w9779, "africamarket.js:19 function"},
{(const void*)w9796, "africamarket.js:31 tea"},
{(const void*)w9817, "africamarket.js:47 bikes"},
{(const void*)w9880, "asiaview.js:53 reed"},
{(const void*)w9891, "asiaview.js:186 function"},
{(const void*)w9914, "asiaview.js:250 function"},
{(const void*)w10035, "asiaplaces.js:168 coveredbridge"},
{(const void*)w10055, "asiaplaces.js:187 function"},
{(const void*)w10108, "asiaplaces.js:248 tukrank"},
{(const void*)w10198, "africaplaces.js:180 nightfood"},
{(const void*)w10210, "africaplaces.js:199 penguins"},
{(const void*)w10219, "africaplaces.js:209 function"},
{(const void*)w10236, "africaplaces.js:233 backhouse"},
{(const void*)w10285, "africa.js:114 species"},
{(const void*)w10323, "asiabazaar.js:21 function"},
{(const void*)w10359, "asiabazaar.js:57 function"},
{(const void*)w10391, "asia.js:18 clouds"},
{(const void*)w10570, "floridaview.js:254 flats"},
{(const void*)w10633, "floridaplaces.js:20 roll3"},
{(const void*)w10696, "floridaplaces.js:192 oakgate"},
{(const void*)w10731, "floridaplaces.js:222 canetrain"},
{(const void*)w10813, "floridacity.js:23 function"},
{(const void*)w10822, "floridacity.js:42 terrace3"},
{(const void*)w10882, "florida.js:89 function"},
{(const void*)w10999, "moontown.js:13 css3"},
{(const void*)w11027, "moontown.js:51 hives"},
{(const void*)w11155, "mooncity.js:241 ground"},
{(const void*)w11210, "moonlockview.js:118 F"},
{(const void*)w11288, "dreamview.js:8 begin2"},
{(const void*)w11345, "dreamview.js:153 dish"},
{(const void*)w11373, "dream.js:67 function"},
{(const void*)w11728, "japanlittles.js:120 squiddry"},
{(const void*)w11807, "japan.js:25 SHORE2"},
{(const void*)w11820, "japan.js:65 species"},
{(const void*)w11834, "track.js:6 constructor"},
{(const void*)w11889, "gallery.js:4 dim2"},
{(const void*)f11914, "rails.js:30 quad"},
{(const void*)w11963, "backs.js:12 japan"},
{(const void*)w12005, "moon.js:23 function"},
{(const void*)w12022, "moon.js:42 build"},
{(const void*)f12102, "moon.js:103 u"},
{(const void*)w12127, "moon.js:121 function"},
{(const void*)w12233, "moon.js:189 paint"},
{(const void*)w12380, "scene.js:28 now"},
{(const void*)w12442, "scene.js:95 grove"},
{(const void*)w12518, "scene.js:174 function"},
{(const void*)w12575, "scene.js:245 footAt"},
{(const void*)w12633, "pen.js:34 pipe"},
{(const void*)w12737, "traffic.js:191 back"},
{(const void*)w12801, "traffic.js:289 function"},
{(const void*)w12865, "traffic.js:416 nose"},
{(const void*)w12891, "traffic.js:465 nose"},
{(const void*)w12927, "traffic.js:510 back"},
{(const void*)w12936, "traffic.js:531 tyre"},
{(const void*)w12946, "traffic.js:549 front"},
{(const void*)w13034, "traffic.js:673 nose"},
{(const void*)w13092, "eight.js:449 rear"},
{(const void*)f13115, "v12.js:70 vent5"},
{(const void*)w13138, "young.js:19 paint2"},
{(const void*)w13326, "icons.js:36 wheelM"},
{(const void*)w13331, "icons.js:104 bonnet"},
{(const void*)f13400, "cars3.js:98 p"},
{(const void*)w13497, "groupc.js:84 rear"},
{(const void*)w13565, "hoods.js:89 draw"},
{(const void*)w13597, "maker.js:18 air"},
{(const void*)w13639, "rules.js:37 function"},
{(const void*)w13715, "folk.js:8 row"},
{(const void*)w13813, "view.js:55 function"},
{(const void*)w13869, "clocks.js:20 v"},
{(const void*)w13878, "clocks.js:35 heat"},
{(const void*)w13990, "room.js:33 round"},
{(const void*)w14015, "room.js:59 mirror"},
{(const void*)w14117, "cab.js:16 size"},
{(const void*)w14212, "shopthings.js:1 hub"},
{(const void*)w14227, "shopthings.js:1 radio"},
{(const void*)w14332, "shopthings.js:133 robot"},
{(const void*)w14336, "shopthings.js:135 laptop"},
{(const void*)w14375, "shopwrecks.js:77 function"},
{(const void*)w14418, "scene.js:122 hand"},
{(const void*)w14488, "scene.js:317 boxGoes"},
{(const void*)w14496, "scene.js:353 driver"},
{(const void*)f14505, "scene.js:381 see3"},
{(const void*)w14590, "crash.js:13 car"},
{(const void*)w14639, "ride.js:16 lost"},
{(const void*)w14720, "profile.js:13 use"},
{(const void*)w14771, "garage.js:73 done2"},
{(const void*)w14834, "crowd.js:207 stir"},
{(const void*)w14887, "crowd.js:285 function"},
{(const void*)w14919, "surroundlife.js:26 function"},
{(const void*)w14930, "surroundlife.js:37 function"},
{(const void*)w15066, "surroundlife.js:180 function"},
{(const void*)w15108, "surroundlife.js:210 function"},
{(const void*)w15116, "surroundlife.js:210 function"},
{(const void*)w15196, "surround.js:106 function"},
{(const void*)w15264, "surround.js:165 function"},
{(const void*)w15377, "station.js:81 life"},
{(const void*)w15390, "station.js:112 C3"},
{(const void*)w15594, "stage.js:117 function"},
{(const void*)w15655, "roaddock.js:18 constructor"},
{(const void*)w15752, "tour.js:169 function"},
{(const void*)w15812, "rumble.js:16 lasting"},
{(const void*)w15898, "career.js:229 function"},
{(const void*)w15903, "career.js:254 function"},
{(const void*)w16002, "career.js:457 function"},
{(const void*)w16052, "career.js:514 function"},
{(const void*)w16057, "career.js:516 function"},
{(const void*)w16176, "career.js:835 dayOf3"},
{(const void*)w16208, "career.js:877 function"},
{(const void*)w16294, "career.js:943 function"},
{(const void*)w16312, "career.js:951 function"},
{(const void*)w16314, "career.js:951 function"},
{(const void*)w16347, "careerrun.js:51 feel"},
{(const void*)w16390, "shopyard.js:4 css8"},
{(const void*)w16407, "shoprudy.js:65 function"},
{(const void*)w16433, "shoprudy.js:76 pumping"},
{(const void*)w16450, "shopcar.js:33 function"},
{(const void*)w16563, "shopollie.js:14 run8"},
{(const void*)w16602, "shopollie.js:101 function"},
{(const void*)w16671, "shopollie.js:180 at"},
{(const void*)w16699, "shopollie.js:187 at"},
{(const void*)w16724, "shophome.js:1 fits"},
{(const void*)w16740, "shopdrive.js:1 LOW"},
{(const void*)w16757, "shopdrive.js:7 function"},
{(const void*)w16780, "shopdrive.js:64 function"},
{(const void*)w16782, "shopdrive.js:65 function"},
{(const void*)w16839, "shophome.js:85 function"},
{(const void*)w16847, "shophome.js:90 function"},
{(const void*)w16888, "shophome.js:131 function"},
{(const void*)w16933, "shopshed.js:5 on6"},
{(const void*)w17261, "shopsound.js:18 takes"},
{(const void*)w17268, "shopsound.js:23 duck"},
{(const void*)w17388, "shop.js:97 function"},
{(const void*)w17394, "shop.js:106 function"},
{(const void*)w17446, "shopview.js:40 done"},
{(const void*)w17599, "firstplaces.js:55 hens"},
{(const void*)w17626, "firstplaces.js:103 end"},
{(const void*)w17692, "firstevening.js:51 skip"},
{(const void*)w17720, "firstevening.js:117 draw"},
{(const void*)w17741, "firstevening.js:159 lay"},
{(const void*)f17784, "firstevening.js:188 at11"},
{(const void*)w17828, "tin.js:86 function"},
{(const void*)w17884, "lastweek.js:77 function"},
{(const void*)w17916, "weekcard.js:48 bar2"},
{(const void*)w18002, "weekcard.js:121 live"},
{(const void*)w18032, "weekcard.js:140 function"},
{(const void*)w18126, "careerview.js:11 num4"},
{(const void*)w18151, "careerview.js:77 save"},
{(const void*)w18271, "careerview.js:227 function"},
{(const void*)w18294, "careerview.js:243 function"},
{(const void*)w18358, "main.js:205 pro"},
{(const void*)w18381, "main.js:225 function"},
{(const void*)w18467, "main.js:297 function"},
{(const void*)w18471, "main.js:298 race"},
{(const void*)w18503, "main.js:325 padPut"},
{(const void*)w18509, "main.js:333 sound"},
{(const void*)w18602, "main.js:416 function"},
{(const void*)w18634, "main.js:429 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
