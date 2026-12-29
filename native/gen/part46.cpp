#include "game.hpp"
// lightAt 594
Value f15(Value i_6264, Value t_6265, Value land_6266) { 
Value C3_6267 = get(i_6264, NM(23), SITE(65)); double u_6268 = Jmod(num(add(Value(Jmod((num(t_6265) - num(get(i_6264, NM(24), SITE(66)))), num(C3_6267))), C3_6267)), num(C3_6267)); double g_6269 = (num(C3_6267) * num(get(i_6264, NM(25), SITE(67)))); double both_6270 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6266; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6266; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6266; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6268 < g_6269) ? listed({TX(20), Value((g_6269 - u_6268))}) : ((u_6268 < (g_6269 + 3.0)) ? listed({TX(21), Value(((g_6269 + 3.0) - u_6268))}) : ((u_6268 < (num(C3_6267) - both_6270)) ? listed({TX(22), Value(((num(C3_6267) - both_6270) - u_6268))}) : listed({TX(23), Value((num(C3_6267) - u_6268))}))));
}
// function 7493
Value w44(const Call& c) { (void)c;   const Value c2_6425 = c.fn->held_()[0];  const Value t405 = listOf(c[0]); Value x_6487 = element(t405, 0.0); Value y_6488 = element(t405, 1.0); Value i_6489 = c[1]; 
return (truthy(i_6489) ? ({ const Value t406 = c2_6425; ({ const Value t407[] = {x_6487, y_6488}; invoke(t406, NM(138), SITE(338), t407, uint32_t(2)); }); }) : ({ const Value t408 = c2_6425; ({ const Value t409[] = {x_6487, y_6488}; invoke(t408, NM(139), SITE(339), t409, uint32_t(2)); }); }));
}
// profile 7769
Value f58(Value sh2_6573) { Globals& G = *now_; 
if (truthy(get(sh2_6573, NM(164), SITE(410)))) {
return get(sh2_6573, NM(164), SITE(411));
}
Value o_6574 = ({ const Value t514 = G.LEVELS_241; ({ const Value t515[] = {Value(function(w59, "", 1, {sh2_6573}, 2))}; invoke(t514, NM(41), SITE(412), t515, uint32_t(1)); }); });
{ try {
(void)({ const Value t517 = o_6574; set(sh2_6573, NM(164), t517, SITE(413)); t517; });
}
 catch (Thrown& t516) { (void)t516; 
} }
return o_6574;
}
// function 8067
Value w85(const Call& c) { (void)c;     Value p_6803 = c[0]; Value i_6804 = c[1]; 
return listed({element(p_6803, 0.0), add(element(p_6803, 1.0), Value(0.004))});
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
// driftOf 9128
Value f137(Value K_7240) { Globals& G = *now_; 
if (!truthy(get(K_7240, NM(90), SITE(1047)))) {
return Value(0.0);
}
Value d_7241 = ({ const Value t1584 = G.DRIFT_324; ({ const Value t1585[] = {get(K_7240, NM(90), SITE(1048))}; invoke(t1584, NM(147), SITE(1049), t1585, uint32_t(1)); }); });
if (!truthy(d_7241)) {
(void)({ const Value t1586 = G.DRIFT_324; ({ const Value t1587[] = {get(K_7240, NM(90), SITE(1050)), (d_7241 = made(SHAPE(21), {get(K_7240, NM(94), SITE(1051)), Value(0.0)}))}; invoke(t1586, NM(150), SITE(1052), t1587, uint32_t(2)); }); });
}
if (({ Value t1588 = get(K_7240, NM(94), SITE(1053)); !equal(t1588, get(d_7241, NM(93), SITE(1054))); })) {
{
(void)({ const Value t1589 = d_7241; const Value t1591 = get(t1589, NM(0), SITE(1055)); const double t1592 = (num(t1591) - ({ double t1596 = (num(({ const Value t1593 = get(get(K_7240, NM(91), SITE(1056)), NM(237), SITE(1057)); truthy(t1593) ? t1593 : Value(0.0); })) * 0.22); (t1596 * num(({ const Value t1594[] = {Value(({ Value t1595 = get(K_7240, NM(94), SITE(1058)); (num(t1595) - num(get(d_7241, NM(93), SITE(1059)))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t1594, uint32_t(3)); }))); })); set(t1589, NM(0), Value(t1592), SITE(1060)); t1592; });
(void)({ Value t1598 = d_7241; ({ const Value t1597 = get(K_7240, NM(94), SITE(1061)); set(t1598, NM(93), t1597, SITE(1062)); t1597; }); });
}
}
return get(d_7241, NM(0), SITE(1063));
}
// r 14577
Value w231(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8096 = c.fn->held_()[0];  Value n3_8128 = c[0]; 
return ({ const Value t3607[] = {get(o_8096, NM(72), SITE(2334)), n3_8128}; call(G.hash_29, undefined, t3607, uint32_t(2)); });
}
// fuel 16847
Value w282(const Call& c) { (void)c;   const Value taken_8361 = c.fn->held_()[0]; const Value put5_8363 = c.fn->held_()[1]; const Value r_8320 = c.fn->held_()[2]; const Value c2_8318 = c.fn->held_()[3]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8360 = c.fn->held_()[5];  Value x2_8519 = c[0]; Value over18_8520 = c[1]; 
(void)({ const Value t4374 = taken_8361; ({ const Value t4375[] = {listed({Value((num(x2_8519) - 1100.0)), add(x2_8519, Value(350.0))})}; invoke(t4374, NM(5), SITE(2789), t4375, uint32_t(1)); }); });
(void)f271(TX(17), x2_8519, made(SHAPE(54), {f315(r_8320, get(c2_8318, NM(67), SITE(2790)), NAMES12_8255), TX(179), over18_8520, Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t4376 = r_8320; ({ const Value t4377[] = {Value((-0.05)), Value(0.05)}; invoke(t4376, NM(404), SITE(2791), t4377, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8318, items_8360);
return undefined;
}
// function 17062
Value w362(const Call& c) { (void)c;   Box* c2_8770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_8773 = Value(array());
Value e_8775 = f358(f323(c2_8770->v, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250);
{ double i_8781 = 1.0;
for (; ({ double t4678 = i_8781; less(Value(t4678), lengthOf(get(c2_8770->v, NM(442), SITE(3057)), SITE(3058)), 0); }); (i_8781 = (i_8781 + 1.0))) {
(void)({ Value t4683 = ({ Value t4680 = get(c2_8770->v, NM(324), SITE(3059)); add(t4680, get(({ Value t4679 = get(c2_8770->v, NM(442), SITE(3060)); element(t4679, i_8781); }), NM(0), SITE(3061))); }); Value t4684 = get(({ Value t4681 = get(c2_8770->v, NM(442), SITE(3062)); element(t4681, (i_8781 - 1.0)); }), NM(1), SITE(3063)); f363(t4683, t4684, get(({ Value t4682 = get(c2_8770->v, NM(442), SITE(3064)); element(t4682, i_8781); }), NM(1), SITE(3065)), r_8773); });
} }
if (!equal(e_8775, get(({ const Value t4685 = get(c2_8770->v, NM(442), SITE(3066)); ({ const Value t4686[] = {Value((-1.0))}; invoke(t4685, NM(6), SITE(3067), t4686, uint32_t(1)); }); }), NM(1), SITE(3068)))) {
(void)({ Value t4689 = get(c2_8770->v, NM(82), SITE(3069)); f363(t4689, get(({ const Value t4687 = get(c2_8770->v, NM(442), SITE(3070)); ({ const Value t4688[] = {Value((-1.0))}; invoke(t4687, NM(6), SITE(3071), t4688, uint32_t(1)); }); }), NM(1), SITE(3072)), e_8775, r_8773); });
}
return r_8773;
}
// function 17220
Value w399(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_8904 = c.fn->held_()[0]; const Value E2_8905 = c.fn->held_()[1]; const double e_8896 = num(c.fn->held_()[2]); const double lst_8899 = num(c.fn->held_()[3]); const double lat2_8879 = num(c.fn->held_()[4]);  const Value t4808 = listOf(c[0]); Value name_8918 = element(t4808, 0.0); Value col_8919 = element(t4808, 1.0); Value mag_8920 = element(t4808, 2.0); Value o_8921 = tail(t4808, 3); 
Value p_8922 = ({ const Value t4809[] = {o_8921}; call(orbit_8904, undefined, t4809, uint32_t(1)); }); double x_8923 = ({ Value t4810 = element(p_8922, 0.0); (num(t4810) - num(element(E2_8905, 0.0))); }); double y__8924 = ({ Value t4811 = element(p_8922, 1.0); (num(t4811) - num(element(E2_8905, 1.0))); }); Value z_8925 = element(p_8922, 2.0); double far6_8926 = Jhypot({x_8923, y__8924, num(z_8925)}); double l_8927 = std::atan2(y__8924, x_8923); double b_8928 = std::asin((num(z_8925) / far6_8926)); double pr_8929 = std::atan2(((std::sin(l_8927) * std::cos(e_8896)) - (std::tan(b_8928) * std::sin(e_8896))), std::cos(l_8927)); double pd_8930 = std::asin(((std::sin(b_8928) * std::cos(e_8896)) + ((std::cos(b_8928) * std::sin(e_8896)) * std::sin(l_8927))));
return ({ Obj* t4812 = object(4); t4812->put(NM(18), name_8918); t4812->put(NM(199), col_8919); t4812->put(NM(491), (equal(name_8918, TX(188)) ? mag_8920 : add(mag_8920, Value((5.0 * std::log10((num(element(p_8922, 3.0)) * far6_8926))))))); copyInto(t4812, ({ const Value t4813[] = {Value((lst_8899 - pr_8929)), Value(pd_8930), Value(lat2_8879)}; call(G.altaz_525, undefined, t4813, uint32_t(3)); })); Value{t4812}; });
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
// function 25439
Value w674(const Call& c) { (void)c;     Value l_10661 = c[0]; 
return element(l_10661, 1.0);
}
// function 28112
Value w834(const Call& c) { (void)c;     Value a2_11583 = c[0]; 
return ({ const Value t13273 = TX(915); set(a2_11583, NM(10), t13273, SITE(8428)); t13273; });
}
// function 28230
Value w857(const Call& c) { (void)c;   const Value d_11632 = c.fn->held_()[0]; const Value S37_11630 = c.fn->held_()[1];  Value a2_11634 = c[0]; Value i_11635 = c[1]; 
return ({ const Value t13545 = a2_11634; ({ const Value t13546[] = {({ Value t13547 = add(get(d_11632, NM(0), SITE(8612)), Value(0.8)); add(t13547, Value((num(i_11635) * 0.6))); }), get(S37_11630, NM(74), SITE(8613)), made(SHAPE(179), {Value(true)})}; invoke(t13545, NM(886), SITE(8614), t13546, uint32_t(3)); }); });
}
// n 28947
Value w982(const Call& c) { (void)c;     Value S37_11883 = c[0]; 
return ({ const Value t15067 = S37_11883; ({ const Value t15068[] = {Value(3.0), Value(4.0)}; invoke(t15067, NM(887), SITE(9681), t15068, uint32_t(2)); }); });
}
// function 28955
Value w987(const Call& c) { (void)c;     Value a2_11890 = c[0]; 
return ({ const Value t15110 = a2_11890; ({ const Value t15111[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t15110, NM(890), SITE(9705), t15111, uint32_t(3)); }); });
}
// function 29438
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12047 = c[0]; 
Value r_12048 = ({ const Value t16217 = S37_12047; ({ const Value t16218[] = {TX(893), TX(35)}; invoke(t16217, NM(888), SITE(10395), t16218, uint32_t(2)); }); }); Value c2_12049 = ({ const Value t16219 = S37_12047; ({ const Value t16220[] = {TX(699), TX(35)}; invoke(t16219, NM(888), SITE(10396), t16220, uint32_t(2)); }); }); Value s2_12050 = ({ const Value t16221 = S37_12047; ({ const Value t16222[] = {TX(867), TX(35)}; invoke(t16221, NM(888), SITE(10397), t16222, uint32_t(2)); }); });
(void)({ const Value t16223 = TX(607); set(c2_12049, NM(10), t16223, SITE(10398)); t16223; });
(void)({ const Value t16224 = c2_12049; const Value t16226 = get(t16224, NM(0), SITE(10399)); const Value t16227 = add(t16226, Value(1.0)); set(t16224, NM(0), t16227, SITE(10400)); t16227; });
(void)(co_await Each{({ const Value t16228 = S37_12047; ({ const Value t16229[] = {({ const Value t16230 = r_12048; ({ const Value t16231[] = {Value((num(get(S37_12047, NM(0), SITE(10401))) - 1.2)), get(S37_12047, NM(74), SITE(10402))}; invoke(t16230, NM(886), SITE(10403), t16231, uint32_t(2)); }); }), ({ const Value t16232 = c2_12049; ({ const Value t16233[] = {add(get(S37_12047, NM(0), SITE(10404)), Value(1.2)), get(S37_12047, NM(74), SITE(10405))}; invoke(t16232, NM(886), SITE(10406), t16233, uint32_t(2)); }); }), ({ const Value t16234 = s2_12050; ({ const Value t16235[] = {add(get(S37_12047, NM(0), SITE(10407)), Value(2.1)), get(S37_12047, NM(74), SITE(10408))}; invoke(t16234, NM(886), SITE(10409), t16235, uint32_t(2)); }); })}; invoke(t16228, NM(232), SITE(10410), t16229, uint32_t(3)); }); })});
(void)({ const double t16236 = 1.0; set(r_12048, NM(85), Value(t16236), SITE(10411)); t16236; });
(void)({ const double t16238 = ({ const double t16237 = (-1.0); set(s2_12050, NM(85), Value(t16237), SITE(10412)); t16237; }); set(c2_12049, NM(85), Value(t16238), SITE(10413)); t16238; });
{ double i_12051 = 0.0;
for (; (i_12051 < 3.0); (i_12051 = (i_12051 + 1.0))) {
{
(void)({ const Value t16240 = S37_12047; ({ const Value t16241[] = {({ const Value t16242 = c2_12049; ({ const Value t16243[] = {TX(603), Value(9.0), made(SHAPE(92), {TX(607)})}; invoke(t16242, NM(890), SITE(10414), t16243, uint32_t(3)); }); })}; invoke(t16240, NM(283), SITE(10415), t16241, uint32_t(1)); }); });
(void)({ const Value t16244 = S37_12047; ({ const Value t16245[] = {({ const Value t16246 = s2_12050; ({ const Value t16247[] = {TX(900), Value(9.0)}; invoke(t16246, NM(890), SITE(10416), t16247, uint32_t(2)); }); })}; invoke(t16244, NM(283), SITE(10417), t16245, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16248 = r_12048; ({ const Value t16249[] = {TX(717), Value(6.0), made(SHAPE(92), {TX(975)})}; invoke(t16248, NM(890), SITE(10418), t16249, uint32_t(3)); }); })});
if ((i_12051 < 2.0)) {
{
Value p_12052 = ({ const Value t16250 = S37_12047; ({ const Value t16251[] = {TX(665), ({ const Value t16252 = S37_12047; ({ const Value t16253[] = {TX(35), TX(32)}; invoke(t16252, NM(887), SITE(10419), t16253, uint32_t(2)); }); })}; invoke(t16250, NM(888), SITE(10420), t16251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16254 = p_12052; ({ const Value t16255[] = {add(get(S37_12047, NM(0), SITE(10421)), Value(0.1)), get(S37_12047, NM(74), SITE(10422)), made(SHAPE(169), {Value(1.8)})}; invoke(t16254, NM(886), SITE(10423), t16255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16256 = p_12052; ({ const Value t16257[] = {TX(940), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16256, NM(890), SITE(10424), t16257, uint32_t(3)); }); })});
(void)({ const Value t16258 = S37_12047; ({ const Value t16259[] = {TX(1034), Value((-16.0)), r_12048}; invoke(t16258, NM(870), SITE(10425), t16259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16260 = S37_12047; ({ const Value t16261[] = {({ const Value t16262 = r_12048; ({ const Value t16263[] = {TX(904), Value(2.4)}; invoke(t16262, NM(890), SITE(10426), t16263, uint32_t(2)); }); }), ({ const Value t16264 = c2_12049; ({ const Value t16265[] = {TX(907), Value(2.0)}; invoke(t16264, NM(890), SITE(10427), t16265, uint32_t(2)); }); })}; invoke(t16260, NM(232), SITE(10428), t16261, uint32_t(2)); }); })});
(void)({ const Value t16266 = S37_12047; ({ const Value t16267[] = {({ const Value t16268 = p_12052; invoke(t16268, NM(892), SITE(10429), nullptr, uint32_t(0)); })}; invoke(t16266, NM(283), SITE(10430), t16267, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t16269 = S37_12047; ({ const Value t16270[] = {({ const Value t16271 = r_12048; ({ const Value t16272[] = {TX(797), Value(2.0)}; invoke(t16271, NM(890), SITE(10431), t16272, uint32_t(2)); }); }), ({ const Value t16273 = c2_12049; ({ const Value t16274[] = {TX(797), Value(2.0)}; invoke(t16273, NM(890), SITE(10432), t16274, uint32_t(2)); }); }), ({ const Value t16275 = s2_12050; ({ const Value t16276[] = {TX(955), Value(2.0)}; invoke(t16275, NM(890), SITE(10433), t16276, uint32_t(2)); }); })}; invoke(t16269, NM(232), SITE(10434), t16270, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16277 = S37_12047; ({ const Value t16278[] = {({ const Value t16279 = r_12048; ({ const Value t16280[] = {Value((-1.0))}; invoke(t16279, NM(892), SITE(10435), t16280, uint32_t(1)); }); }), ({ const Value t16281 = c2_12049; ({ const Value t16282[] = {Value(1.0)}; invoke(t16281, NM(892), SITE(10436), t16282, uint32_t(1)); }); }), ({ const Value t16283 = s2_12050; ({ const Value t16284[] = {Value(1.0)}; invoke(t16283, NM(892), SITE(10437), t16284, uint32_t(1)); }); })}; invoke(t16277, NM(232), SITE(10438), t16278, uint32_t(3)); }); })});
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29643
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0];  Value a2_12114 = c[0]; Value i_12115 = c[1]; 
return ({ const Value t16816 = a2_12114; ({ const Value t16817[] = {Value(({ double t16818 = (num(D9_12103) - 2.4); (t16818 - (num(i_12115) * 0.7)); })), get(G.Z_938, NM(79), SITE(10808))}; invoke(t16816, NM(886), SITE(10809), t16817, uint32_t(2)); }); });
}
// function 31354
static Sleeper g1267(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12603 = c[0]; 
Value a2_12604 = ({ const Value t20163 = S37_12603; ({ const Value t20164[] = {({ const Value t20165 = S37_12603; ({ const Value t20166[] = {TX(653), TX(867), TX(660), TX(699)}; invoke(t20165, NM(887), SITE(13049), t20166, uint32_t(4)); }); }), ({ const Value t20167 = S37_12603; ({ const Value t20168[] = {TX(35), TX(32)}; invoke(t20167, NM(887), SITE(13050), t20168, uint32_t(2)); }); })}; invoke(t20163, NM(888), SITE(13051), t20164, uint32_t(2)); }); }); Value k_12605 = (truthy(({ const Value t20171 = S37_12603; ({ const Value t20172[] = {Value(0.4)}; invoke(t20171, NM(571), SITE(13053), t20172, uint32_t(1)); }); })) ? ({ const Value t20169 = S37_12603; ({ const Value t20170[] = {TX(925), TX(35)}; invoke(t20169, NM(888), SITE(13052), t20170, uint32_t(2)); }); }) : null);
(void)({ const Value t20173 = ({ 0.0; undefined; }); set(a2_12604, NM(10), t20173, SITE(13054)); t20173; });
if (truthy(k_12605)) {
{
(void)({ const Value t20174 = ({ 0.0; undefined; }); set(k_12605, NM(10), t20174, SITE(13055)); t20174; });
(void)({ const Value t20175 = S37_12603; ({ const Value t20176[] = {({ const Value t20177 = k_12605; ({ const Value t20178[] = {add(get(G.WC_898, NM(169), SITE(13056)), Value(2.2)), Value(23.9), G.slow_932}; invoke(t20177, NM(886), SITE(13057), t20178, uint32_t(3)); }); })}; invoke(t20175, NM(283), SITE(13058), t20176, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20179 = a2_12604; ({ const Value t20180[] = {add(get(G.WC_898, NM(169), SITE(13059)), Value(1.25)), Value(24.2), G.slow_932}; invoke(t20179, NM(886), SITE(13060), t20180, uint32_t(3)); }); })});
(void)({ const double t20181 = (-1.0); set(a2_12604, NM(85), Value(t20181), SITE(13061)); t20181; });
(void)(co_await Each{({ const Value t20182 = a2_12604; ({ const Value t20183[] = {TX(166), Value(2.0)}; invoke(t20182, NM(890), SITE(13062), t20183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20184 = a2_12604; ({ const Value t20185[] = {TX(900), ({ const Value t20186 = S37_12603; ({ const Value t20187[] = {Value(6.0), Value(10.0)}; invoke(t20186, NM(86), SITE(13063), t20187, uint32_t(2)); }); })}; invoke(t20184, NM(890), SITE(13064), t20185, uint32_t(2)); }); })});
(void)({ const Value t20188 = S37_12603; ({ const Value t20189[] = {TX(1111), Value((-22.0)), a2_12604}; invoke(t20188, NM(870), SITE(13065), t20189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20190 = a2_12604; ({ const Value t20191[] = {TX(797), Value(1.4)}; invoke(t20190, NM(890), SITE(13066), t20191, uint32_t(2)); }); })});
if (truthy(k_12605)) {
{
(void)(co_await Each{({ const Value t20192 = k_12605; ({ const Value t20193[] = {add(get(G.WC_898, NM(169), SITE(13067)), Value(1.6)), Value(24.1), G.slow_932}; invoke(t20192, NM(886), SITE(13068), t20193, uint32_t(3)); }); })});
(void)({ const double t20194 = (-1.0); set(k_12605, NM(85), Value(t20194), SITE(13069)); t20194; });
(void)(co_await Each{({ const Value t20195 = S37_12603; ({ const Value t20196[] = {({ const Value t20197 = a2_12604; ({ const Value t20198[] = {TX(769), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t20197, NM(890), SITE(13070), t20198, uint32_t(3)); }); }), ({ const Value t20199 = k_12605; ({ const Value t20200[] = {TX(47), Value(5.0)}; invoke(t20199, NM(890), SITE(13071), t20200, uint32_t(2)); }); })}; invoke(t20195, NM(232), SITE(13072), t20196, uint32_t(2)); }); })});
(void)({ const Value t20201 = S37_12603; ({ const Value t20202[] = {TX(1111), Value((-22.0)), k_12605}; invoke(t20201, NM(870), SITE(13073), t20202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20203 = k_12605; ({ const Value t20204[] = {TX(931), Value(1.4)}; invoke(t20203, NM(890), SITE(13074), t20204, uint32_t(2)); }); })});
(void)({ const Value t20205 = S37_12603; ({ const Value t20206[] = {({ const Value t20207 = k_12605; ({ const Value t20208[] = {Value(1.0), G.slow_932}; invoke(t20207, NM(892), SITE(13075), t20208, uint32_t(2)); }); })}; invoke(t20205, NM(283), SITE(13076), t20206, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20209 = a2_12604; ({ const Value t20210[] = {Value(1.0), G.slow_932}; invoke(t20209, NM(892), SITE(13077), t20210, uint32_t(2)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38239
Value w1481(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_13746 = c.fn->held_()[0]; const Value d_13745 = c.fn->held_()[1]; const Value tubes2_13748 = c.fn->held_()[2]; const Value tips_13747 = c.fn->held_()[3];  Value t_13758 = c[0]; Value n3_13759 = c[1]; 
if (truthy(({ Value t24080; t24080 = ({ const Value t24081 = get(out7_13746, NM(1016), SITE(15791)); if (t24081.none()) goto L24079; ({ const Value t24082[] = {n3_13759}; invoke(t24081, NM(10), SITE(15792), t24082, uint32_t(1)); }); }); L24079: t24080; }))) {
return undefined;
}
Value l_13760 = ({ const Value t24083[] = {t_13758}; call(G.nums_1088, undefined, t24083, uint32_t(1)); });
if (truthy(({ const Value t24084 = regex(TX(1358), ""); ({ const Value t24085[] = {t_13758}; invoke(t24084, NM(186), SITE(15793), t24085, uint32_t(1)); }); }))) {
{
const Value t24092 = listOf(({ const Value t24090 = ({ const Value t24088 = ({ const Value t24086 = t_13758; ({ const Value t24087[] = {Value(2.0)}; invoke(t24086, NM(187), SITE(15794), t24087, uint32_t(1)); }); }); ({ const Value t24089[] = {TX(25)}; invoke(t24088, NM(45), SITE(15795), t24089, uint32_t(1)); }); }); ({ const Value t24091[] = {global(NM(1012), SITE(15796))}; invoke(t24090, NM(41), SITE(15797), t24091, uint32_t(1)); }); })); Value x_13778 = element(t24092, 0.0); Value y_13779 = element(t24092, 1.0); Value w_13780 = element(t24092, 2.0); Value h4_13781 = element(t24092, 3.0);
(void)(l_13760 = listed({listed({Value((num(x_13778) - (num(w_13780) / 2.0))), Value((num(y_13779) - (num(h4_13781) / 2.0)))}), listed({add(x_13778, Value((num(w_13780) / 2.0))), Value((num(y_13779) - (num(h4_13781) / 2.0)))}), listed({add(x_13778, Value((num(w_13780) / 2.0))), add(y_13779, Value((num(h4_13781) / 2.0)))}), listed({Value((num(x_13778) - (num(w_13780) / 2.0))), add(y_13779, Value((num(h4_13781) / 2.0)))})}));
}
}
if (less(lengthOf(l_13760, SITE(15798)), Value(3.0), 0)) {
return undefined;
}
Value X_13761 = ({ const Value t24093 = l_13760; ({ const Value t24094[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t24093, NM(41), SITE(15799), t24094, uint32_t(1)); }); }); Value Y_13762 = ({ const Value t24095 = l_13760; ({ const Value t24096[] = {Value(function(w1483, "", 1, {}, 2))}; invoke(t24095, NM(41), SITE(15800), t24096, uint32_t(1)); }); }); double x02_13763 = num(({ const Value t24097 = global(NM(39), SITE(15801)); ({ Arr* t24098 = array(1); spread(t24098, X_13761); const Value t24098r = invoke(t24097, NM(251), SITE(15802), t24098->a, uint32_t(t24098->n)); keep(t24098); t24098r; }); })); double x12_13764 = num(({ const Value t24099 = global(NM(39), SITE(15803)); ({ Arr* t24100 = array(1); spread(t24100, X_13761); const Value t24100r = invoke(t24099, NM(252), SITE(15804), t24100->a, uint32_t(t24100->n)); keep(t24100); t24100r; }); })); double y02_13765 = num(({ const Value t24101 = global(NM(39), SITE(15805)); ({ Arr* t24102 = array(1); spread(t24102, Y_13762); const Value t24102r = invoke(t24101, NM(251), SITE(15806), t24102->a, uint32_t(t24102->n)); keep(t24102); t24102r; }); })); double y12_13766 = num(({ const Value t24103 = global(NM(39), SITE(15807)); ({ Arr* t24104 = array(1); spread(t24104, Y_13762); const Value t24104r = invoke(t24103, NM(252), SITE(15808), t24104->a, uint32_t(t24104->n)); keep(t24104); t24104r; }); }));
if ((((((x12_13764 - x02_13763) > 60.0) || ((y12_13766 - y02_13765) > 13.0)) || (y12_13766 > 45.0)) || !truthy(({ const Value t24105 = get(d_13745, NM(1018), SITE(15809)); ({ const Value t24106[] = {Value(function(w1484, "", 1, {Value(x02_13763), Value(x12_13764), Value(y02_13765), Value(y12_13766)}, 2))}; invoke(t24105, NM(8), SITE(15810), t24106, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24109 = ({ const Value t24108 = out7_13746; Value t24107 = get(t24108, NM(1016), SITE(15811)); if (!truthy(t24107)) { t24107 = construct(global(NM(428), SITE(15813)), nullptr, uint32_t(0)); set(t24108, NM(1016), t24107, SITE(15812)); } t24107; }); ({ const Value t24110[] = {n3_13759}; invoke(t24109, NM(432), SITE(15814), t24110, uint32_t(1)); }); });
double mx_13767 = ({ Value t24113 = ({ const Value t24111 = X_13761; ({ const Value t24112[] = {Value(function(w1485, "", 2, {}, 2))}; invoke(t24111, NM(473), SITE(15815), t24112, uint32_t(1)); }); }); (num(t24113) / num(lengthOf(l_13760, SITE(15816)))); }); double my_13768 = ({ Value t24116 = ({ const Value t24114 = Y_13762; ({ const Value t24115[] = {Value(function(w1486, "", 2, {}, 2))}; invoke(t24114, NM(473), SITE(15817), t24115, uint32_t(1)); }); }); (num(t24116) / num(lengthOf(l_13760, SITE(15818)))); });
double sx_13769 = 0.0; double sy_13770 = 0.0;
for (Walk t24117(l_13760); t24117.next();) { const Value t24118 = listOf(t24117.now()); Value x_13790 = element(t24118, 0.0); Value y_13791 = element(t24118, 1.0);
{
(void)(sx_13769 = ({ double t24119 = sx_13769; (t24119 + Jpow((num(x_13790) - mx_13767), 2.0)); }));
(void)(sy_13770 = ({ double t24121 = sy_13770; (t24121 + ({ double t24120 = (num(x_13790) - mx_13767); (t24120 * (num(y_13791) - my_13768)); })); }));
}
}
double lean5_13771 = Jmax((-0.7), Jmin(0.7, (truthy(sx_13769) ? ({ double t24122 = sy_13770; (t24122 / sx_13769); }) : 0.0))); double k_13772 = (1.0 / Jhypot(1.0, lean5_13771)); double nx_13773 = ((-lean5_13771) * k_13772); double ny_13774 = k_13772;
double lo_13775 = 1000000000.0; double hi_13776 = (-1000000000.0);
for (Walk t24123(l_13760); t24123.next();) { const Value t24124 = listOf(t24123.now()); Value x_13792 = element(t24124, 0.0); Value y_13793 = element(t24124, 1.0);
{
double v_13794 = ({ double t24125 = ((num(x_13792) - mx_13767) * nx_13773); (t24125 + ((num(y_13793) - my_13768) * ny_13774)); });
(void)(lo_13775 = Jmin(lo_13775, v_13794));
(void)(hi_13776 = Jmax(hi_13776, v_13794));
}
}
double yc_13777 = (my_13768 + ((x12_13764 - mx_13767) * lean5_13771));
(void)({ const Value t24126 = tubes2_13748; ({ const Value t24127[] = {made(SHAPE(281), {Value(Jmax(1.3, (({ double t24128 = hi_13776; (t24128 - lo_13775); }) * 0.36))), TX(235), ({ const Value t24129 = Value(function(w1487, "", 1, {Value(x12_13764), Value(yc_13777)}, 2)); ({ const Value t24130[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_13764))))}; call(t24129, undefined, t24130, uint32_t(1)); }); })})}; invoke(t24126, NM(5), SITE(15819), t24127, uint32_t(1)); }); });
(void)({ const Value t24131 = tips_13747; ({ const Value t24132[] = {made(SHAPE(283), {t_13758, Value(mx_13767), Value(my_13768), Value(nx_13773), Value(ny_13774), Value(lo_13775), Value(hi_13776), Value(x02_13763), Value(x12_13764)})}; invoke(t24131, NM(5), SITE(15820), t24132, uint32_t(1)); }); });
return undefined;
}
// of2 41206
Value f1551(Value k_14239, Value F6_14237) { 
return ({ const Value t24986 = ({ const Value t24984 = F6_14237; ({ const Value t24985[] = {Value(function(w1552, "", 1, {k_14239}, 2))}; invoke(t24984, NM(4), SITE(16385), t24985, uint32_t(1)); }); }); ({ const Value t24987[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t24986, NM(41), SITE(16386), t24987, uint32_t(1)); }); });
}
// rag 42135
double f1608(double m3_14585) { 
double z_14586 = (std::sin(((m3_14585 * 127.1) + 3.7)) * 43758.5);
return (z_14586 - std::floor(z_14586));
}
// function 43805
Value w1697(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2];  Value X_15232 = c[0]; 
return Value(({ double t27552 = (num(z_15231) - 0.2); (t27552 - (0.1 * num(({ const Value t27551[] = {sd_15203, Value((1754.0 + double(i32(num(z_15231)) | i32(0.0)))), Value((num(X_15232) / 5.0))}; call(noise3_15199, undefined, t27551, uint32_t(3)); })))); }));
}
// function 45753
Value w1794(const Call& c) { (void)c;   const Value a2_16203 = c.fn->held_()[0];  Value q2_16242 = c[0]; 
return Value((equal(get(q2_16242, NM(9), SITE(19079)), TX(1587)) && less(get(a2_16203, NM(1181), SITE(19080)), Value(0.015), 1)));
}
// valley2 45926
Value f1807(Value K_16437, Value H5_16438, Value a2_16439, Value was_16440, Value z_16441) { Globals& G = *now_; 
if ((less(z_16441, Value(480.0), 0) || less(was_16440, Value(16000.0), 1))) {
return undefined;
}
const Value t29473 = K_16437; needObject(t29473); Value c2_16442 = get(t29473, NM(99), SITE(19264)); Value css11_16443 = get(t29473, NM(188), SITE(19265)); Value mixc12_16444 = get(t29473, NM(189), SITE(19266)); Value L2_16445 = get(t29473, NM(190), SITE(19267)); Value box10_16446 = get(t29473, NM(204), SITE(19268)); Value right_16447 = get(t29473, NM(264), SITE(19269)); Value s2_16448 = get(t29473, NM(81), SITE(19270)); Value PX_16449 = get(t29473, NM(260), SITE(19271)); Value PY_16450 = get(t29473, NM(261), SITE(19272)); Value f3_16451 = get(t29473, NM(154), SITE(19273)); Value dz_16452 = get(t29473, NM(249), SITE(19274)); Value world_16453 = get(t29473, NM(90), SITE(19275)); Value land_16454 = get(t29473, NM(62), SITE(19276)); Value here3_16455 = get(t29473, NM(91), SITE(19277)); Value bot_16456 = get(t29473, NM(258), SITE(19278)); double zz_16457 = std::sqrt((num(was_16440) * num(z_16441))); double m3_16458 = (num(f3_16451) / num(add(Value(zz_16457), dz_16452))); double G14_16459 = 2600.0; Value eye3_16460 = ({ const Value t29474 = get(K_16437, NM(575), SITE(19279)); !t29474.none() ? t29474 : get(here3_16455, NM(338), SITE(19280)); }); Value x02_16461 = ({ const Value t29475[] = {s2_16448, Value(zz_16457)}; call(PX_16449, undefined, t29475, uint32_t(2)); });

Value P14_16464 = Value(array());
double y02_16465 = 1000000000.0; double y12_16466 = (-1000000000.0);
{ double x_16481 = (num(get(box10_16446, NM(0), SITE(19281))) - 20.0);
for (; ({ double t29477 = x_16481; less(Value(t29477), add(right_16447, Value(40.0)), 2); }); (void)(x_16481 = (x_16481 + 20.0))) {
{
Value X_16482 = add(s2_16448, Value(((x_16481 - num(x02_16461)) / m3_16458))); Value y_16483 = ({ const Value t29478[] = {Value(({ double t29480 = f1809(X_16482, G14_16459, zz_16457, H5_16438, z_16441, eye3_16460, land_16454); (t29480 + ((2.2 + (zz_16457 * 0.0006)) * num(({ const Value t29479[] = {get(H5_16438, NM(72), SITE(19282)), Value(3451.0), Value((num(X_16482) / 170.0)), z_16441}; call(G.noise_30, undefined, t29479, uint32_t(4)); })))); })), Value(zz_16457)}; call(PY_16450, undefined, t29478, uint32_t(2)); });
(void)({ const Value t29481 = P14_16464; ({ const Value t29482[] = {Value(x_16481), y_16483}; invoke(t29481, NM(5), SITE(19283), t29482, uint32_t(2)); }); });
(void)(y02_16465 = Jmin(y02_16465, num(y_16483)));
(void)(y12_16466 = Jmax(y12_16466, num(y_16483)));
}
} }
if (({ double t29484 = y02_16465; less(Value(t29484), ({ const Value t29483 = bot_16456; !t29483.none() ? t29483 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16467 = ({ const Value t29485[] = {({ const Value t29486[] = {get(L2_16445, NM(238), SITE(19284)), get(L2_16445, NM(305), SITE(19285)), Value(0.3)}; call(mixc12_16444, undefined, t29486, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L2_16445, NM(223), SITE(19286))))))}; call(mixc12_16444, undefined, t29485, uint32_t(3)); }); double soft9_16468 = Jmax(3.0, (16.0 * m3_16458)); Value g_16469 = ({ const Value t29487 = c2_16442; ({ const Value t29488[] = {Value(0.0), Value(y02_16465), Value(0.0), Value((y12_16466 + soft9_16468))}; invoke(t29487, NM(225), SITE(19287), t29488, uint32_t(4)); }); }); double k_16470 = ({ double t29492 = (0.9 * num(({ const Value t29489[] = {a2_16439, Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t29489, uint32_t(3)); }))); (t29492 * (1.0 - num(({ const Value t29490[] = {({ const Value t29491 = get(here3_16455, NM(1154), SITE(19288)); truthy(t29491) ? t29491 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29490, uint32_t(3)); })))); });
(void)({ const Value t29493 = g_16469; ({ const Value t29494[] = {Value(0.0), ({ const Value t29495[] = {({ const Value t29496[] = {col_16467, element(({ const Value t29497 = L2_16445; ({ const Value t29498[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29497, NM(159), SITE(19289), t29498, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc12_16444, undefined, t29496, uint32_t(3)); }), Value((0.55 * k_16470))}; call(css11_16443, undefined, t29495, uint32_t(2)); })}; invoke(t29493, NM(226), SITE(19290), t29494, uint32_t(2)); }); });
(void)({ const Value t29499 = g_16469; ({ const Value t29500[] = {Value(1.0), ({ const Value t29501[] = {col_16467, Value(k_16470)}; call(css11_16443, undefined, t29501, uint32_t(2)); })}; invoke(t29499, NM(226), SITE(19291), t29500, uint32_t(2)); }); });
(void)({ const Value t29502 = g_16469; set(c2_16442, NM(49), t29502, SITE(19292)); t29502; });
(void)({ const Value t29503 = c2_16442; invoke(t29503, NM(132), SITE(19293), nullptr, uint32_t(0)); });
(void)({ const Value t29504 = c2_16442; ({ const Value t29505[] = {element(P14_16464, 0.0), element(P14_16464, 1.0)}; invoke(t29504, NM(139), SITE(19294), t29505, uint32_t(2)); }); });
{ double i_16484 = 2.0;
for (; ({ double t29507 = i_16484; less(Value(t29507), lengthOf(P14_16464, SITE(19295)), 0); }); (void)(i_16484 = (i_16484 + 2.0))) {
(void)({ const Value t29508 = c2_16442; ({ const Value t29509[] = {element(P14_16464, i_16484), element(P14_16464, (i_16484 + 1.0))}; invoke(t29508, NM(138), SITE(19296), t29509, uint32_t(2)); }); });
} }
double foot7_16471 = ({ Value t29511 = ({ const Value t29510 = bot_16456; !t29510.none() ? t29510 : Value(1000000000.0); }); Jmin(num(t29511), ((y12_16466 + (90.0 * m3_16458)) + 12.0)); });
(void)({ const Value t29512 = c2_16442; ({ const Value t29513[] = {add(right_16447, Value(40.0)), Value(foot7_16471)}; invoke(t29512, NM(138), SITE(19297), t29513, uint32_t(2)); }); });
(void)({ const Value t29514 = c2_16442; ({ const Value t29515[] = {Value((num(get(box10_16446, NM(0), SITE(19298))) - 20.0)), Value(foot7_16471)}; invoke(t29514, NM(138), SITE(19299), t29515, uint32_t(2)); }); });
(void)({ const Value t29516 = c2_16442; invoke(t29516, NM(137), SITE(19300), nullptr, uint32_t(0)); });
(void)({ const Value t29517 = c2_16442; invoke(t29517, NM(134), SITE(19301), nullptr, uint32_t(0)); });
return undefined;
}
// w 48855
Value f1856(double x_16856, double n3_16857) { 
double i_16858 = Jmin((n3_16857 - 2.0), std::floor(x_16856)); double t_16859 = (x_16856 - i_16858); double u_16860 = (1.0 - t_16859);
return listed({Value(i_16858), Value(((((-0.5) * t_16859) * u_16860) * u_16860)), Value((1.0 + ((t_16859 * t_16859) * ((1.5 * t_16859) - 2.5)))), Value((1.0 + ((u_16860 * u_16860) * ((1.5 * u_16860) - 2.5)))), Value(((((-0.5) * u_16860) * t_16859) * t_16859))});
}
// rivers 50932
Value f1915(double n3_17705, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value box10_17094, Box* right_17124, Box* water5_17202, Value seaAt_17199, Box* c2_17093, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (truthy(get(get(world_17095, NM(62), SITE(21239)), NM(1308), SITE(21240)))) {
return undefined;
}
for (Walk t32785(({ const Value t32786 = get(land_17111->v, NM(1383), SITE(21241)); truthy(t32786) ? t32786 : Value(array()); })); t32785.next();) { Value b_17706 = t32785.now();
{
if (less(get(b_17706, NM(424), SITE(21242)), Value(15.0), 0)) {
continue;
}
double lean5_17707 = ((num(({ const Value t32787[] = {Value(double(i32(num(get(b_17706, NM(81), SITE(21243)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t32787, uint32_t(2)); })) - 0.5) * 0.9); Value a2_17709 = f1916(n3_17705, b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); Value e_17710 = f1916((n3_17705 + 1.0), b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); Value far6_17711 = ({ const bool t32788 = (n3_17705 > 0.0); !t32788 ? Value(t32788) : f1916((n3_17705 - 1.0), b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); }); Value tip2_17712 = ({ const Value t32795 = ({ const Value t32791 = ({ const Value t32789 = get(element(RG_17107->v, ra_17141->v), NM(625), SITE(21244)); truthy(t32789) ? t32789 : get(element(RG_17107->v, rb_17142->v), NM(625), SITE(21245)); }); truthy(t32791) ? t32791 : Value(less(({ const Value t32790 = get(element(RG_17107->v, ra_17141->v), NM(859), SITE(21246)); truthy(t32790) ? t32790 : Value(0.0); }), Value(0.6), 1)); }); truthy(t32795) ? t32795 : Value(!truthy(({ const Value t32794 = ({ const Value t32792 = far6_17711; !truthy(t32792) ? t32792 : a2_17709; }); !truthy(t32794) ? t32794 : Value(({ Value t32793 = element(a2_17709, 1.0); less(t32793, add(element(far6_17711, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_17709) || !truthy(e_17710)) || ({ Value t32796 = element(e_17710, 1.0); less(t32796, add(element(a2_17709, 1.0), Value(2.0)), 0); })) || ({ double t32798 = ({ Value t32797 = element(a2_17709, 0.0); Jmax(num(t32797), num(element(e_17710, 0.0))); }); (t32798 < (num(get(box10_17094, NM(0), SITE(21247))) - 40.0)); })) || ({ double t32800 = ({ Value t32799 = element(a2_17709, 0.0); Jmin(num(t32799), num(element(e_17710, 0.0))); }); less(Value(t32800), add(right_17124->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t32802 = water5_17202->v; !truthy(t32802) ? t32802 : Value(f2132(Value((num(({ Value t32801 = get(b_17706, NM(81), SITE(21248)); add(t32801, get(b_17706, NM(82), SITE(21249))); })) / 2.0)), land_17111, world_17095, RG_17107)); }))) {
continue;
}
Value l_17713 = Value(array());
{ double q2_17717 = 0.0;
for (; (q2_17717 <= 8.0); (q2_17717 = (q2_17717 + 1.0))) {
{
double t_17718 = (q2_17717 / 8.0); Value zz_17719 = ({ const Value t32804[] = {element(G.Z3_1380, n3_17705), element(G.Z3_1380, (n3_17705 + 1.0)), Value(t_17718)}; call(G.mix_26, undefined, t32804, uint32_t(3)); }); double off4_17720 = (((((less(({ const Value t32805[] = {Value(double(i32(num(get(b_17706, NM(81), SITE(21250)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t32805, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_17719)) * 3.4))) * num(f3_17114->v)) / num(zz_17719));
(void)({ const Value t32806 = l_17713; ({ const Value t32807[] = {listed({add(({ const Value t32808[] = {element(a2_17709, 0.0), element(e_17710, 0.0), Value(t_17718)}; call(G.mix_26, undefined, t32808, uint32_t(3)); }), Value(off4_17720)), ({ const Value t32809[] = {element(a2_17709, 1.0), element(e_17710, 1.0), Value(t_17718)}; call(G.mix_26, undefined, t32809, uint32_t(3)); }), Value(({ Value t32812 = ({ const Value t32810[] = {element(a2_17709, 2.0), element(e_17710, 2.0), Value(t_17718)}; call(G.mix_26, undefined, t32810, uint32_t(3)); }); (num(t32812) * num((truthy(tip2_17712) ? ({ const Value t32811[] = {Value(t_17718), Value((-0.02)), Value(0.75)}; call(G.ease_28, undefined, t32811, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t32806, NM(5), SITE(21251), t32807, uint32_t(1)); }); });
}
} }
(void)({ const Value t32813 = c2_17093->v; invoke(t32813, NM(132), SITE(21252), nullptr, uint32_t(0)); });
(void)({ const Value t32814 = l_17713; ({ const Value t32815[] = {Value(function(w1917, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t32814, NM(12), SITE(21253), t32815, uint32_t(1)); }); });
for (Walk t32816(({ const Value t32817 = l_17713; invoke(t32817, NM(177), SITE(21254), nullptr, uint32_t(0)); })); t32816.next();) { Value p_17723 = t32816.now();
(void)({ const Value t32818 = c2_17093->v; ({ const Value t32819[] = {({ Value t32820 = element(p_17723, 0.0); add(t32820, Value((num(element(p_17723, 2.0)) / 2.0))); }), element(p_17723, 1.0)}; invoke(t32818, NM(138), SITE(21255), t32819, uint32_t(2)); }); });
}
(void)({ const Value t32821 = c2_17093->v; invoke(t32821, NM(137), SITE(21256), nullptr, uint32_t(0)); });
(void)({ Value t32835 = c2_17093->v; ({ const Value t32834 = ({ const Value t32822[] = {(truthy(({ const Value t32828 = WX_17147->v; !truthy(t32828) ? t32828 : Value(less(get(WX_17147->v, NM(1384), SITE(21263)), Value(1.02), 1)); })) ? ({ const Value t32823[] = {({ const Value t32824[] = {get(L2_17146->v, NM(238), SITE(21257)), get(L2_17146->v, NM(195), SITE(21258)), Value(0.2)}; call(G.mixc_1313, undefined, t32824, uint32_t(3)); }), ({ const Value t32825 = L2_17146->v; ({ const Value t32826[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t32825, NM(229), SITE(21259), t32826, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17147->v, NM(1384), SITE(21260))) - 1.0)))}; call(G.mixc_1313, undefined, t32823, uint32_t(3)); }) : ({ const Value t32827[] = {get(L2_17146->v, NM(238), SITE(21261)), get(L2_17146->v, NM(195), SITE(21262)), Value(0.2)}; call(G.mixc_1313, undefined, t32827, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t32829[] = {Value((num(({ const Value t32833 = ({ Value t32831; t32831 = ({ const Value t32832 = WX_17147->v; if (t32832.none()) goto L32830; get(t32832, NM(1384), SITE(21264)); }); L32830: t32831; }); truthy(t32833) ? t32833 : Value(1.0); })) - 1.0))}; call(G.clamp_25, undefined, t32829, uint32_t(1)); })))))}; call(G.css_1312, undefined, t32822, uint32_t(2)); }); set(t32835, NM(49), t32834, SITE(21265)); t32834; }); });
(void)({ const Value t32836 = c2_17093->v; invoke(t32836, NM(134), SITE(21266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51326
Value w1946(const Call& c) { (void)c;   const Value l_17919 = c.fn->held_()[0];  Value a2_17945 = c[0]; Value __17946 = c[1]; Value i_17947 = c[2]; 
return ((Jmod(num(i_17947), 5.0) == 3.0) ? Value(Jmax(num(a2_17945), num(element(l_17919, i_17947)))) : a2_17945);
}
// lum2 52920
Value f2054(Value X_18721, Box* L2_17146, Value hot4_18710) { Globals& G = *now_; 
return ({ const Value t35887[] = {Value(({ double t35889 = (0.55 + (0.45 * (1.0 - num(get(L2_17146->v, NM(292), SITE(23047)))))); (t35889 + (0.45 * num(({ const Value t35888[] = {X_18721}; call(hot4_18710, undefined, t35888, uint32_t(1)); })))); }))}; call(G.clamp_25, undefined, t35887, uint32_t(1)); });
}
// span6 53317
Value f2088(double z2_18934, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* dz_17106, Box* f3_17114, Box* right_17124) { 
return listed({Value(((num(s2_17116->v) - (({ double t36662 = (num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(23503)))); (t36662 * num(add(Value(z2_18934), dz_17106->v))); }) / num(f3_17114->v))) - 1.0)), add(add(s2_17116->v, Value((({ double t36663 = (num(right_17124->v) - num(carX_17120->v)); (t36663 * num(add(Value(z2_18934), dz_17106->v))); }) / num(f3_17114->v)))), Value(1.0))});
}
// function 50384
Value w2141(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19234 = c[0]; 
return Value(((equal(get(i_19234, NM(9), SITE(23653)), TX(42)) && less(Value((num(get(i_19234, NM(81), SITE(23654))) - 260.0)), X12_17222->v, 0)) && less(add(get(i_19234, NM(82), SITE(23655)), Value(260.0)), X02_17221->v, 1)));
}
// function 57033
Value w2275(const Call& c) { (void)c;     Value q2_20009 = c[0]; 
return Value((truthy(get(q2_20009, NM(1037), SITE(24638))) ? 1.0 : 0.0));
}
// graze 64673
Value f2459(Value K_21256, Value q2_21257, Value T4_21258, Value kind3_21259, Value n3_21260, double wide3_21261, Value o_21262) { Globals& G = *now_; if (missing(o_21262)) o_21262 = Value(object()); 
double dir_21263 = (less(({ const Value t40968 = T4_21258; ({ const Value t40969[] = {Value(31.0)}; invoke(t40968, NM(97), SITE(26236), t40969, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_21264 = box(Value(0.0));
for (bool t40970 = false;; t40970 = true) { if (t40970) { j_21264 = box(j_21264->v); (j_21264->v = Value((num(j_21264->v) + 1.0)));
 } if (!less(j_21264->v, n3_21260, 0)) break;
{
Value r_21265 = Value(function(w2460, "r", 1, {q2_21257, Value(reinterpret_cast<uint64_t>(j_21264), 0)}, 2)); Value k_21266 = (truthy(({ const Value t40972 = global(NM(126), SITE(26238)); ({ const Value t40973[] = {kind3_21259}; invoke(t40972, NM(1505), SITE(26239), t40973, uint32_t(1)); }); })) ? element(kind3_21259, ({ Value t40971 = j_21264->v; Jmod(num(t40971), num(lengthOf(kind3_21259, SITE(26237)))); })) : kind3_21259); Value X02_21267 = ({ Value t40975 = ({ Value t40974 = get(q2_21257, NM(81), SITE(26240)); add(t40974, Value((((num(add(j_21264->v, Value(0.5))) / num(n3_21260)) - 0.5) * wide3_21261))); }); add(t40975, Value(((((num(f2460(Value(1.0), q2_21257, j_21264)) - 0.5) * wide3_21261) / num(n3_21260)) * 0.7))); }); Value z_21268 = ({ Value t40977 = get(q2_21257, NM(74), SITE(26241)); add(t40977, Value(({ double t40976 = (num(f2460(Value(2.0), q2_21257, j_21264)) - 0.5); (t40976 * (less(get(q2_21257, NM(74), SITE(26243)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_21257, NM(74), SITE(26242))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_21269 = (13.0 + (12.0 * num(f2460(Value(3.0), q2_21257, j_21264)))); Value u_21270 = ({ double t40978 = (num(get(K_21256, NM(94), SITE(26244))) / P14_21269); add(Value(t40978), f2460(Value(4.0), q2_21257, j_21264)); }); double i_21271 = std::floor(num(u_21270)); double t_21272 = (num(u_21270) - i_21271); double W6_21273 = 0.34; Value st4_21274 = ({ const Value t40979 = get(o_21262, NM(370), SITE(26245)); !t40979.none() ? t40979 : Value(2.4); }); double dn_21275 = ((Jmod(i_21271, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_21276 = ({ double t40980 = (((Jmod(i_21271, 8.0) < 4.0) ? Jmod(i_21271, 8.0) : (8.0 - Jmod(i_21271, 8.0))) * num(st4_21274)); (t40980 - (2.0 * num(st4_21274))); }); Value go4_21277 = ({ const Value t40981[] = {Value(t_21272), Value(0.0), Value(W6_21273)}; call(G.ease_28, undefined, t40981, uint32_t(3)); }); Value X_21278 = add(X02_21267, Value((dir_21263 * (base9_21276 + ((dn_21275 * num(go4_21277)) * num(st4_21274)))))); bool on13_21279 = (t_21272 < W6_21273);
double d_21280 = ((dir_21263 * dn_21275) * ((less(f2460(Value(5.0), q2_21257, j_21264), Value(0.22), 0) && !truthy(get(o_21262, NM(1506), SITE(26246)))) ? (-1.0) : 1.0)); bool back4_21281 = !(d_21280 == (dir_21263 * dn_21275));
if (!truthy(({ const Value t40982[] = {K_21256, X_21278, z_21268}; call(G.sees_1839, undefined, t40982, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t40983 = K_21256; ({ const Value t40984[] = {k_21266, X_21278, z_21268, ({ Obj* t40985 = object(6); t40985->put(NM(85), Value(d_21280)); t40985->put(NM(79), (on13_21279 ? Value(((num(go4_21277) * num(st4_21274)) * (back4_21281 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t40985->put(NM(727), Value((on13_21279 ? 0.12 : (truthy(get(o_21262, NM(603), SITE(26247))) ? 0.0 : (less(f2460(Value((6.0 + Jmod(i_21271, 5.0))), q2_21257, j_21264), Value(0.72), 0) ? ({ Value t40988 = ({ const Value t40986[] = {Value(t_21272), Value(W6_21273), Value((W6_21273 + 0.14))}; call(G.ease_28, undefined, t40986, uint32_t(3)); }); (num(t40988) * num(({ const Value t40987[] = {Value(t_21272), Value(1.0), Value(0.9)}; call(G.ease_28, undefined, t40987, uint32_t(3)); }))); }) : 0.06))))); t40985->put(NM(720), Value(({ double t40989 = (num(get(K_21256, NM(94), SITE(26248))) * 1.3); (t40989 + (num(j_21264->v) * 2.0)); }))); t40985->put(NM(107), Value(({ Value t40993 = ({ const Value t40990 = get(o_21262, NM(107), SITE(26249)); truthy(t40990) ? t40990 : Value(1.0); }); (num(t40993) * (({ Value t40992 = f2460(Value(9.0), q2_21257, j_21264); less(t40992, ({ const Value t40991 = get(o_21262, NM(803), SITE(26250)); !t40991.none() ? t40991 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2460(Value(10.0), q2_21257, j_21264)))))); }))); copyInto(t40985, ({ const Value t40999 = ({ Value t40995; t40995 = ({ const Value t40996 = o_21262; const Value t40997 = get(t40996, NM(932), SITE(26251)); if (t40997.none()) goto L40994; ({ const Value t40998[] = {j_21264->v, r_21265}; call(t40997, t40996, t40998, uint32_t(2)); }); }); L40994: t40995; }); truthy(t40999) ? t40999 : Value(object()); })); Value{t40985}; })}; invoke(t40983, NM(914), SITE(26252), t40984, uint32_t(4)); }); });
}
} }
return undefined;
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
// function 67717
Value w2568(const Call& c) { (void)c;   const Value stacks2_22050 = c.fn->held_()[0]; const bool isles2_22049 = truthy(c.fn->held_()[1]);  Value q2_22067 = c[0]; 
return ({ const Value t42566 = (truthy(stacks2_22050) ? get(q2_22067, NM(1514), SITE(27257)) : (isles2_22049 ? get(q2_22067, NM(1110), SITE(27258)) : get(q2_22067, NM(1515), SITE(27259)))); truthy(t42566) ? t42566 : Value(0.0); });
}
// function 70016
Value w2647(const Call& c) { (void)c;   const double X_22746 = num(c.fn->held_()[0]);  Value q2_22748 = c[0]; 
return Value((equal(get(q2_22748, NM(140), SITE(28199)), TX(1855)) && (std::fabs((num(get(q2_22748, NM(81), SITE(28200))) - X_22746)) < 78.0)));
}
// pick7 71927
double f2710(Value u_23376, Value i_23362) { 
return ({ double t45372 = (double(i32((num(u_23376) * 2.0)) | i32(0.0)) * 2.0); (t45372 + double(i32(num(i_23362)) & i32(1.0))); });
}
// function 71961
Value w2713(const Call& c) { (void)c;   const Value X_23391 = c.fn->held_()[0];  Value q2_23400 = c[0]; 
return Value(((equal(get(q2_23400, NM(9), SITE(28893)), TX(97)) && less(X_23391, get(q2_23400, NM(81), SITE(28894)), 1)) && less(X_23391, get(q2_23400, NM(82), SITE(28895)), 0)));
}
// function 71996
Value w2717(const Call& c) { (void)c;   const double w_23397 = num(c.fn->held_()[0]); const double h4_23425 = num(c.fn->held_()[1]);  Value __23427 = c[0]; Value e_23428 = c[1]; 
return listed({listed({Value((1.0 + (((w_23397 - 2.0) * num(add(e_23428, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_23397 - 2.0) * num(add(e_23428, Value(1.0)))) / 6.0))), Value(h4_23425)})});
}
// function 78560
Value w2822(const Call& c) { (void)c;   const double x_24417 = num(c.fn->held_()[0]);  Value __24418 = c[0]; Value e_24419 = c[1]; 
return listed({listed({Value(((x_24417 - 0.7) + (num(e_24419) * 0.35))), Value(0.1)}), listed({Value(((x_24417 - 0.7) + (num(e_24419) * 0.35))), Value(2.7)})});
}
// rooster 78663
Value f2829(Value P14_24475, Value mat5_24476, Value a2_24477, double h4_24478, Value i_24479) { Globals& G = *now_; 
double k_24480 = (h4_24478 / 1.9); Value q2_24481 = ({ Value t47731 = G.LOUD_2251; element(t47731, Jmod(double(i32(num(i_24479)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47732 = P14_24475; ({ const Value t47733[] = {Value((num(a2_24477) - (0.4 * k_24480))), Value(0.0), Value((0.8 * k_24480)), Value((0.25 * k_24480)), ({ const Value t47734[] = {G.CREAM3_2216}; call(mat5_24476, undefined, t47734, uint32_t(1)); })}; invoke(t47732, NM(204), SITE(30111), t47733, uint32_t(5)); }); });
(void)({ const Value t47735 = P14_24475; ({ const Value t47736[] = {listed({listed({f2830((-0.1), 0.25, a2_24477, k_24480), f2830((-0.05), 0.7, a2_24477, k_24480)}), listed({f2830(0.12, 0.25, a2_24477, k_24480), f2830(0.05, 0.7, a2_24477, k_24480)})}), ({ const Value t47737[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_24476, undefined, t47737, uint32_t(1)); }), Value(1.6)}; invoke(t47735, NM(205), SITE(30112), t47736, uint32_t(3)); }); });
(void)({ const Value t47738 = P14_24475; ({ const Value t47739[] = {listed({f2830(0.3, 1.25, a2_24477, k_24480), f2830(0.1, 0.6, a2_24477, k_24480), ({ Arr* t47740 = array(2); spread(t47740, f2830((-0.4), 0.55, a2_24477, k_24480)); spread(t47740, f2830((-0.45), 1.0, a2_24477, k_24480)); Value{t47740}; }), ({ Arr* t47741 = array(2); spread(t47741, f2830((-0.9), 1.1, a2_24477, k_24480)); spread(t47741, f2830((-0.8), 1.7, a2_24477, k_24480)); Value{t47741}; }), ({ Arr* t47742 = array(2); spread(t47742, f2830((-0.4), 1.5, a2_24477, k_24480)); spread(t47742, f2830((-0.3), 1.15, a2_24477, k_24480)); Value{t47742}; }), ({ Arr* t47743 = array(2); spread(t47743, f2830(0.0, 1.1, a2_24477, k_24480)); spread(t47743, f2830(0.1, 1.65, a2_24477, k_24480)); Value{t47743}; }), f2830(0.4, 1.7, a2_24477, k_24480)}), ({ const Value t47744[] = {q2_24481}; call(mat5_24476, undefined, t47744, uint32_t(1)); })}; invoke(t47738, NM(456), SITE(30113), t47739, uint32_t(2)); }); });
(void)({ const Value t47745 = P14_24475; ({ const Value t47746[] = {add(a2_24477, Value((0.24 * k_24480))), Value((1.68 * k_24480)), Value((0.17 * k_24480)), ({ const Value t47747[] = {q2_24481}; call(mat5_24476, undefined, t47747, uint32_t(1)); })}; invoke(t47745, NM(207), SITE(30114), t47746, uint32_t(4)); }); });
(void)({ const Value t47748 = P14_24475; ({ const Value t47749[] = {listed({f2830(0.12, 1.82, a2_24477, k_24480), f2830(0.16, 2.0, a2_24477, k_24480), f2830(0.24, 1.86, a2_24477, k_24480), f2830(0.32, 2.0, a2_24477, k_24480), f2830(0.38, 1.8, a2_24477, k_24480)}), ({ const Value t47750[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_24476, undefined, t47750, uint32_t(1)); })}; invoke(t47748, NM(203), SITE(30115), t47749, uint32_t(2)); }); });
(void)({ const Value t47751 = P14_24475; ({ const Value t47752[] = {listed({f2830(0.38, 1.72, a2_24477, k_24480), f2830(0.56, 1.64, a2_24477, k_24480), f2830(0.38, 1.6, a2_24477, k_24480)}), ({ const Value t47753[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_24476, undefined, t47753, uint32_t(1)); })}; invoke(t47751, NM(203), SITE(30116), t47752, uint32_t(2)); }); });
return undefined;
}
// function 83759
Value w2938(const Call& c) { (void)c;   const Value draw4_25330 = c.fn->held_()[0]; const Value w_25327 = c.fn->held_()[1]; const Value h4_25328 = c.fn->held_()[2]; const Value sd_25329 = c.fn->held_()[3];  Value B8_25331 = c[0]; 
return ({ const Value t49759[] = {B8_25331, w_25327, h4_25328, sd_25329}; call(draw4_25330, undefined, t49759, uint32_t(4)); });
}
// function 84014
Value w2981(const Call& c) { Globals& G = *now_; (void)c;   const Value r_25480 = c.fn->held_()[0]; const Value K_25474 = c.fn->held_()[1]; const Value Q_25475 = c.fn->held_()[2]; const Value U2_25476 = c.fn->held_()[3]; const double X_25481 = num(c.fn->held_()[4]); const Value i_25479 = c.fn->held_()[5];   
return ({ const Value t50122 = (less(({ const Value t50121[] = {Value(0.0)}; call(r_25480, undefined, t50121, uint32_t(1)); }), Value(0.78), 1) ? G.drill_5655 : G.heap4_5656); ({ const Value t50123[] = {K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}; call(t50122, undefined, t50123, uint32_t(5)); }); });
}
// ripples 84475
Value f3024(Value K_25790, Value Q_25791) { Globals& G = *now_; 
if (truthy(get(K_25790, NM(1557), SITE(32129)))) {
return undefined;
}
const Value t50962 = K_25790; needObject(t50962); Value c2_25792 = get(t50962, NM(99), SITE(32130)); Value l_25793 = Value(array());
{ double i_25794 = 0.0;
for (; (i_25794 < 46.0); (i_25794 = (i_25794 + 1.0))) {
{
double z_25795 = (66.0 * Jpow(6.6, num(({ const Value t50964[] = {Value(9.0), Value(i_25794)}; call(G.hash_29, undefined, t50964, uint32_t(2)); })))); double G14_25796 = (z_25795 * 1.5); double n3_25797 = std::floor((num(({ Value t50966 = get(K_25790, NM(81), SITE(32131)); add(t50966, Value(((num(({ const Value t50965[] = {Value(8.0), Value(i_25794)}; call(G.hash_29, undefined, t50965, uint32_t(2)); })) - 0.5) * G14_25796))); })) / G14_25796)); double X_25798 = ({ double t50971 = (num(({ Value t50969 = add(Value(n3_25797), ({ const Value t50967[] = {Value(7.0), Value(i_25794)}; call(G.hash_29, undefined, t50967, uint32_t(2)); })); add(t50969, Value(((num(({ const Value t50968[] = {Value(6.0), Value(i_25794), Value(n3_25797)}; call(G.hash_29, undefined, t50968, uint32_t(3)); })) - 0.5) * 0.5))); })) * G14_25796); (t50971 + ((std::sin(({ double t50970 = (num(get(K_25790, NM(94), SITE(32132))) * 0.4); (t50970 + i_25794); })) * z_25795) * 0.01)); });
if ((less(Value(X_25798), add(({ const Value t50972 = Q_25791; ({ const Value t50973[] = {Value(z_25795)}; invoke(t50972, NM(100), SITE(32133), t50973, uint32_t(1)); }); }), Value(6.0)), 0) || (X_25798 > (num(({ const Value t50974 = Q_25791; ({ const Value t50975[] = {Value(z_25795)}; invoke(t50974, NM(169), SITE(32134), t50975, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t50976 = l_25793; ({ const Value t50977[] = {listed({({ const Value t50978 = K_25790; ({ const Value t50979[] = {Value(X_25798), Value(z_25795)}; invoke(t50978, NM(260), SITE(32135), t50979, uint32_t(2)); }); }), ({ const Value t50980 = K_25790; ({ const Value t50981[] = {Value(({ Value t50984 = ({ const Value t50982 = Q_25791; ({ const Value t50983[] = {Value(X_25798)}; invoke(t50982, NM(336), SITE(32136), t50983, uint32_t(1)); }); }); (num(t50984) - G.DEEP_2450); })), Value(z_25795)}; invoke(t50980, NM(261), SITE(32137), t50981, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t50985[] = {Value(5.0), Value(i_25794)}; call(G.hash_29, undefined, t50985, uint32_t(2)); })))))})}; invoke(t50976, NM(5), SITE(32138), t50977, uint32_t(1)); }); });
}
} }
(void)({ const Value t50990 = ({ const Value t50986 = K_25790; ({ const Value t50987[] = {({ const Value t50988 = K_25790; ({ const Value t50989[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM17_2357, Value((0.4 * num(get(get(K_25790, NM(190), SITE(32139)), NM(179), SITE(32140)))))}; invoke(t50988, NM(189), SITE(32141), t50989, uint32_t(3)); }); }), Value(0.22)}; invoke(t50986, NM(188), SITE(32142), t50987, uint32_t(2)); }); }); set(c2_25792, NM(49), t50990, SITE(32143)); t50990; });
for (Walk t50991(l_25793); t50991.next();) { const Value t50992 = listOf(t50991.now()); Value x_25799 = element(t50992, 0.0); Value y_25800 = element(t50992, 1.0); Value w_25801 = element(t50992, 2.0);
(void)({ const Value t50993 = c2_25792; ({ const Value t50994[] = {Value((num(x_25799) - (num(w_25801) / 2.0))), y_25800, w_25801, Value(0.9)}; invoke(t50993, NM(235), SITE(32144), t50994, uint32_t(4)); }); });
}
return undefined;
}
// G14 85916
Value f3136(double X_26645, Value K_26632) { 
return ({ const Value t52813 = get(K_26632, NM(90), SITE(33297)); ({ const Value t52814[] = {Value(X_26645)}; invoke(t52813, NM(338), SITE(33298), t52814, uint32_t(1)); }); });
}
// function 87016
Value w3171(const Call& c) { (void)c;   Box* q2_26886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __26887 = c[0]; Value e_26888 = c[1]; 
return listed({Value(((-24.6) + (num(e_26888) * 0.54))), Value(({ double t53411 = (0.02 + (num(q2_26886->v) * 0.035)); (t53411 + (0.012 * std::sin(num(({ double t53410 = (num(e_26888) * 0.9); add(Value(t53410), q2_26886->v); }))))); }))});
}
// function 87088
Value w3173(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26892 = c.fn->held_()[0];  Value v_26904 = c[0]; 
return ({ const Value t53444 = K_26892; ({ const Value t53445[] = {({ const Value t53446 = K_26892; ({ const Value t53447[] = {({ const Value t53448[] = {v_26904}; call(G.hx6_2581, undefined, t53448, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t53446, NM(189), SITE(33677), t53447, uint32_t(3)); }); })}; invoke(t53444, NM(188), SITE(33678), t53445, uint32_t(1)); }); });
}
// function 89164
Value w3268(const Call& c) { (void)c;   const double mid6_27634 = num(c.fn->held_()[0]); const Value B8_27625 = c.fn->held_()[1]; const double G14_27606 = num(c.fn->held_()[2]);  Value q2_27637 = c[0]; 
return Value(({ double t54870 = std::fabs((mid6_27634 - num(get(q2_27637, NM(81), SITE(34595))))); (t54870 < (((num(({ const Value t54869 = ({ Value t54867; t54867 = element(({ const Value t54868 = element(B8_27625, get(q2_27637, NM(140), SITE(34596))); if (t54868.none()) goto L54866; get(t54868, NM(148), SITE(34597)); }), 0.0); L54866: t54867; }); truthy(t54869) ? t54869 : Value(14.0); })) / 2.0) + (G14_27606 / 2.0)) + 0.5)); }));
}
// function 89312
Value w3275(const Call& c) { (void)c;   const Value key7_27644 = c.fn->held_()[0];  Value q2_27699 = c[0]; 
return ({ const Value t54962 = element(q2_27699, key7_27644); truthy(t54962) ? t54962 : Value(0.0); });
}
// function 89541
Value w3291(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double w_27867 = num(c.fn->held_()[1]);  Value __27881 = c[0]; Value e_27882 = c[1]; 
return listed({listed({a2_27866, Value((0.3 + (num(e_27882) * 0.34)))}), listed({add(a2_27866, Value(w_27867)), Value((0.3 + (num(e_27882) * 0.34)))})});
}
// warehouses 91291
Value f3446(Value K_29038, Value i_29039, Value T4_29040) { Globals& G = *now_; 
Value P14_29041 = ({ const Value t58759[] = {K_29038, T4_29040}; call(G.at6_2743, undefined, t58759, uint32_t(2)); }); Value f3_29042 = ({ const Value t58760[] = {K_29038}; call(G.near6_1913, undefined, t58760, uint32_t(1)); }); Value s2_29043 = get(i_29039, NM(72), SITE(36466));
{ double e_29044 = 0.0;
for (; (e_29044 < 3.0); (e_29044 = (e_29044 + 1.0))) {
{
double a2_29045 = ((-25.0) + (e_29044 * 17.0));
(void)({ const Value t58762 = P14_29041; ({ const Value t58763[] = {Value(a2_29045), Value(0.0), Value(16.0), Value(7.0), ({ const Value t58764[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_29042, undefined, t58764, uint32_t(1)); })}; invoke(t58762, NM(204), SITE(36467), t58763, uint32_t(5)); }); });
(void)({ const Value t58765 = P14_29041; ({ const Value t58766[] = {listed({listed({Value((a2_29045 - 0.4)), Value(7.0)}), listed({Value((a2_29045 + 8.0)), Value(10.4)}), listed({Value((a2_29045 + 16.4)), Value(7.0)})}), ({ const Value t58767[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_29042, undefined, t58767, uint32_t(1)); })}; invoke(t58765, NM(203), SITE(36468), t58766, uint32_t(2)); }); });
(void)({ const Value t58768 = P14_29041; ({ const Value t58769[] = {Value((a2_29045 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t58770[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_29042, undefined, t58770, uint32_t(1)); })}; invoke(t58768, NM(204), SITE(36469), t58769, uint32_t(5)); }); });
for (Walk t58771(listed({Value(1.6), Value(12.4)})); t58771.next();) { Value x_29046 = t58771.now();
(void)({ const Value t58772 = P14_29041; ({ const Value t58773[] = {add(Value(a2_29045), x_29046), Value(3.4), Value(2.0), Value(1.8), ({ const Value t58774 = K_29038; ({ const Value t58775[] = {({ const Value t58776 = K_29038; ({ const Value t58777[] = {({ const Value t58778 = get(K_29038, NM(190), SITE(36470)); ({ const Value t58779[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t58778, NM(229), SITE(36471), t58779, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t58780[] = {K_29038, ({ const Value t58781[] = {s2_29043, Value(e_29044), x_29046}; call(G.hash_29, undefined, t58781, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2640, undefined, t58780, uint32_t(3)); }))))}; invoke(t58776, NM(189), SITE(36472), t58777, uint32_t(3)); }); })}; invoke(t58774, NM(188), SITE(36473), t58775, uint32_t(1)); }); })}; invoke(t58772, NM(204), SITE(36474), t58773, uint32_t(5)); }); });
}
(void)({ const Value t58782 = P14_29041; ({ const Value t58783[] = {Value(a2_29045), Value(5.6), Value(16.0), Value(0.3), ({ const Value t58784[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_29042, undefined, t58784, uint32_t(1)); }), Value(false)}; invoke(t58782, NM(204), SITE(36475), t58783, uint32_t(6)); }); });
(void)({ const Value t58785 = P14_29041; ({ const Value t58786[] = {add(({ Value t58787 = listed({TX(2208), TX(2209), TX(2210)}); element(t58787, e_29044); }), TX(2211)), Value((a2_29045 + 8.0)), Value(7.4), Value(1.0), ({ const Value t58788[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_29042, undefined, t58788, uint32_t(1)); })}; invoke(t58785, NM(60), SITE(36476), t58786, uint32_t(5)); }); });
}
} }
{ double e_29047 = 0.0;
for (; (e_29047 < 4.0); (e_29047 = (e_29047 + 1.0))) {
(void)({ const Value t58790 = P14_29041; ({ const Value t58791[] = {Value(((-26.0) + (e_29047 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t58792[] = {({ Value t58794 = G.BAND_2626; element(t58794, ({ const Value t58793[] = {add(s2_29043, Value((e_29047 * 3.0))), Value(8.0)}; call(G.mod2_2693, undefined, t58793, uint32_t(2)); })); })}; call(f3_29042, undefined, t58792, uint32_t(1)); })}; invoke(t58790, NM(204), SITE(36477), t58791, uint32_t(5)); }); });
} }
(void)({ const Value t58795[] = {K_29038, add(get(i_29039, NM(81), SITE(36478)), Value(17.0)), Value((num(get(i_29039, NM(74), SITE(36479))) - 2.4)), TX(1854), Value(1.0), s2_29043}; call(G.park3_2746, undefined, t58795, uint32_t(6)); });
return undefined;
}
Value w3446(const Call& c) { (void)c;  return Value(f3446(c[0], c[1], c[2])); }
// b1 98433
Value f3672(Value q2_30454) { 
return (truthy(get(q2_30454, NM(191), SITE(38474))) ? get(get(q2_30454, NM(191), SITE(38468)), NM(169), SITE(38469)) : ({ Value t61605 = get(get(q2_30454, NM(81), SITE(38470)), NM(169), SITE(38471)); add(t61605, get(get(q2_30454, NM(81), SITE(38472)), NM(827), SITE(38473))); }));
}
// digs 105175
Value f4069(Value P14_32690, double back4_32691) { Globals& G = *now_; 
{
Value t_32695 = ({ const Value t65207[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3162, undefined, t65207, uint32_t(5)); });
(void)({ const Value t65208 = P14_32690; ({ const Value t65209[] = {t_32695, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65208, NM(169), SITE(40504), t65209, uint32_t(2)); }); });
{ double y_32696 = 122.0;
for (; (y_32696 < 190.0); (void)(y_32696 = (y_32696 + 10.0))) {
(void)({ const Value t65211 = P14_32690; ({ const Value t65212[] = {glue({TX(2322), Value(y_32696), TX(2323), Value(y_32696)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t65211, NM(1709), SITE(40505), t65212, uint32_t(4)); }); });
} }
}
(void)({ const Value t65213 = P14_32690; ({ const Value t65214[] = {({ const Value t65215[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3162, undefined, t65215, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65213, NM(154), SITE(40506), t65214, uint32_t(2)); }); });
(void)({ const Value t65216 = P14_32690; ({ const Value t65217[] = {({ const Value t65218[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3162, undefined, t65218, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t65216, NM(154), SITE(40507), t65217, uint32_t(2)); }); });
Value b_32692 = (truthy(back4_32691) ? ({ const Value t65219[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3162, undefined, t65219, uint32_t(5)); }) : ({ const Value t65220[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3162, undefined, t65220, uint32_t(5)); }));
(void)({ const Value t65221 = P14_32690; ({ const Value t65222[] = {b_32692, TX(1430)}; invoke(t65221, NM(154), SITE(40508), t65222, uint32_t(2)); }); });
(void)({ const Value t65223 = P14_32690; ({ const Value t65224[] = {b_32692, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65223, NM(192), SITE(40509), t65224, uint32_t(4)); }); });
(void)({ const Value t65225 = P14_32690; ({ const Value t65226[] = {b_32692, Value(0.7), TX(2299), Value(0.7)}; invoke(t65225, NM(156), SITE(40510), t65226, uint32_t(4)); }); });
double x_32693 = (truthy(back4_32691) ? (-1.0) : 1.0); Value c2_32694 = ({ const Value t65227[] = {Value(Jmin((x_32693 * 16.0), (x_32693 * 92.0))), Value(236.0), Value(Jmax((x_32693 * 16.0), (x_32693 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3162, undefined, t65227, uint32_t(5)); });
(void)({ const Value t65228 = P14_32690; ({ const Value t65229[] = {c2_32694, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t65228, NM(154), SITE(40511), t65229, uint32_t(2)); }); });
(void)({ const Value t65230[] = {P14_32690, ({ const Value t65231[] = {Value(Jmin((x_32693 * 22.0), (x_32693 * 86.0))), Value(242.0), Value(Jmax((x_32693 * 22.0), (x_32693 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3162, undefined, t65231, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one5_3205, undefined, t65230, uint32_t(5)); });
if (truthy(back4_32691)) {
{
(void)({ const Value t65232[] = {P14_32690, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_3225, undefined, t65232, uint32_t(6)); });
(void)({ const Value t65233 = P14_32690; ({ const Value t65234[] = {({ const Value t65235[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3162, undefined, t65235, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t65233, NM(154), SITE(40512), t65234, uint32_t(3)); }); });
}
} else {
{
Value a2_32697 = TX(2324);
(void)({ const Value t65236 = P14_32690; ({ const Value t65237[] = {a2_32697, TX(1430)}; invoke(t65236, NM(154), SITE(40513), t65237, uint32_t(2)); }); });
(void)({ const Value t65238 = P14_32690; ({ const Value t65239[] = {a2_32697, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65238, NM(192), SITE(40514), t65239, uint32_t(4)); }); });
(void)({ const Value t65240 = P14_32690; ({ const Value t65241[] = {a2_32697, Value(0.6), TX(2299), Value(0.6)}; invoke(t65240, NM(156), SITE(40515), t65241, uint32_t(4)); }); });
(void)({ const Value t65242 = P14_32690; ({ const Value t65243[] = {TX(2325), Value(5.0), TX(2317), Value(1.0)}; invoke(t65242, NM(156), SITE(40516), t65243, uint32_t(4)); }); });
Value k_32698 = ({ const Value t65244[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3161, undefined, t65244, uint32_t(4)); });
(void)({ const Value t65245 = P14_32690; ({ const Value t65246[] = {k_32698, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t65245, NM(154), SITE(40517), t65246, uint32_t(2)); }); });
(void)({ const Value t65247 = P14_32690; ({ const Value t65248[] = {k_32698, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t65247, NM(192), SITE(40518), t65248, uint32_t(4)); }); });
{ double i_32699 = 0.0;
for (; (i_32699 < 5.0); (i_32699 = (i_32699 + 1.0))) {
(void)({ const Value t65250 = P14_32690; ({ const Value t65251[] = {({ const Value t65252[] = {listed({Value(((-58.0) + (i_32699 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_32699 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_32699 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_32699 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3161, undefined, t65252, uint32_t(4)); }), TX(2317)}; invoke(t65250, NM(154), SITE(40519), t65251, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 127058
Value w4154(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33242 = c[0]; 
return ({ const Value t66538[] = {p2_33242, Value(0.3)}; call(G.leaf3_3783, undefined, t66538, uint32_t(2)); });
}
// rolled 127637
Value f4160(double x_33290, double t_33291) { Globals& G = *now_; 
double q2_33292 = ((t_33291 > 0.0) ? G.HEEL_3830 : G.BALL_3834); double C1_33293 = std::cos(t_33291); double S110_33294 = std::sin(t_33291);
(void)({ Value t66690 = G._f_3844; ({ const double t66689 = (((x_33290 + q2_33292) - (q2_33292 * C1_33293)) - (G.AN_3825 * S110_33294)); put(t66690, Value(0.0), Value(t66689)); t66689; }); });
(void)({ Value t66692 = G._f_3844; ({ const double t66691 = ((G.AN_3825 * C1_33293) - (q2_33292 * S110_33294)); put(t66692, Value(1.0), Value(t66691)); t66691; }); });
(void)({ const double t66693 = t_33291; put(G._f_3844, Value(2.0), Value(t66693)); t66693; });
return undefined;
}
// function 137534
Value w4239(const Call& c) { (void)c;   const Value s2_33786 = c.fn->held_()[0];  Value h5_33791 = c[0]; 
return Value((less(s2_33786, get(h5_33791, NM(100), SITE(41882)), 3) && less(s2_33786, get(h5_33791, NM(169), SITE(41883)), 2)));
}
// on13 139118
Value f4252(Value f3_33939, Box* canHave2_33864, Value place6_33929) { 
return ({ const Value t67868 = ({ const Value t67867[] = {place6_33929}; call(canHave2_33864->v, undefined, t67867, uint32_t(1)); }); ({ const Value t67869[] = {f3_33939}; invoke(t67868, NM(241), SITE(42082), t67869, uint32_t(1)); }); });
}
// function 140257
Value w4438(const Call& c) { Globals& G = *now_; (void)c;     Value x_34489 = c[0]; Value y_34490 = c[1]; 
return Value(({ Value t69614 = get(element(G.CARS3_4143, x_34489), NM(1878), SITE(43679)); (num(t69614) - num(get(element(G.CARS3_4143, y_34490), NM(1878), SITE(43680)))); }));
}
// function 140260
Value w4441(const Call& c) { Globals& G = *now_; (void)c;     Value k_34494 = c[0]; 
return ({ Value t69618; t69618 = ({ const Value t69619 = element(G.LAND_4256, k_34494); if (t69619.none()) goto L69617; get(t69619, NM(1420), SITE(43684)); }); L69617: t69618; });
}
// function 141508
Value w4491(const Call& c) { (void)c;     Value __34670 = c[0]; Value k3_34671 = c[1]; 
return k3_34671;
}
// function 142129
Value w4546(const Call& c) { Globals& G = *now_; (void)c;     Value c3_34900 = c[0]; 
return ({ const Value t71337[] = {c3_34900}; call(G.winterCar_4329, undefined, t71337, uint32_t(1)); });
}
// function 142257
Value w4572(const Call& c) { (void)c;     Value x_34959 = c[0]; Value y_34960 = c[1]; 
return Value(({ Value t71586 = ({ const Value t71582 = regex(TX(3368), ""); ({ const Value t71583[] = {x_34959}; invoke(t71582, NM(186), SITE(45681), t71583, uint32_t(1)); }); }); (num(t71586) - num(({ const Value t71584 = regex(TX(3368), ""); ({ const Value t71585[] = {y_34960}; invoke(t71584, NM(186), SITE(45682), t71585, uint32_t(1)); }); }))); }));
}
// function 143327
Value w4670(const Call& c) { (void)c;     Value p3_35280 = c[0]; 
(void)({ const Value t72322 = p3_35280; ({ const Value t72323[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3594)}; invoke(t72322, NM(571), SITE(46141), t72323, uint32_t(2)); }); });
(void)({ const Value t72324 = p3_35280; ({ const Value t72325[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(2464), Value(0.01)}; invoke(t72324, NM(146), SITE(46142), t72325, uint32_t(7)); }); });
return undefined;
}
// function 145038
Value w4800(const Call& c) { (void)c;   const Value X_35744 = c.fn->held_()[0]; const Value y_35752 = c.fn->held_()[1]; const Value G14_35742 = c.fn->held_()[2]; const double down5_35751 = num(c.fn->held_()[3]); const Value show3_35753 = c.fn->held_()[4]; const Value hx7_35757 = c.fn->held_()[5]; const double dir_35748 = num(c.fn->held_()[6]); const Value hy2_35758 = c.fn->held_()[7]; const bool clu_35749 = truthy(c.fn->held_()[8]); const bool fresh4_35755 = truthy(c.fn->held_()[9]); const double nose_35754 = num(c.fn->held_()[10]); const Value t_35750 = c.fn->held_()[11];  Value p_35759 = c[0]; 
(void)({ const Value t73359 = p_35759; ({ const Value t73360[] = {X_35744, Value(0.0), Value(function(w4801, "", 1, {y_35752}, 2))}; invoke(t73359, NM(404), SITE(46770), t73360, uint32_t(3)); }); });
(void)({ const Value t73361 = p_35759; ({ const Value t73362[] = {X_35744, y_35752, Value(function(w4802, "", 1, {G14_35742, Value(down5_35751)}, 2)), Value(0.0), get(G14_35742, NM(2038), SITE(46771)), Value(1.0)}; invoke(t73361, NM(404), SITE(46772), t73362, uint32_t(6)); }); });
if (truthy(show3_35753)) {
(void)({ const Value t73363 = p_35759; ({ const Value t73364[] = {add(hx7_35757, Value((dir_35748 * 0.04))), add(hy2_35758, Value(0.02)), Value(function(w4803, "", 1, {Value(clu_35749), Value(fresh4_35755)}, 2)), Value((clu_35749 ? 0.0 : (0.25 * dir_35748))), Value((clu_35749 ? 1.15 : 0.9))}; invoke(t73363, NM(404), SITE(46773), t73364, uint32_t(5)); }); });
}
if (truthy(({ const Value t73366 = ({ const Value t73365 = show3_35753; !truthy(t73365) ? t73365 : Value((nose_35754 > 0.5)); }); !truthy(t73366) ? t73366 : Value(!clu_35749); }))) {
{ double n3_35763 = 0.0;
for (; (n3_35763 < 3.0); (n3_35763 = (n3_35763 + 1.0))) {
(void)({ const Value t73368 = p_35759; ({ const Value t73369[] = {listed({listed({add(hx7_35757, Value((dir_35748 * (0.02 + (n3_35763 * 0.03))))), add(hy2_35758, Value(0.06))}), listed({add(hx7_35757, Value((dir_35748 * (0.03 + (n3_35763 * 0.03))))), ({ Value t73371 = add(hy2_35758, Value(0.1)); add(t73371, Value((0.02 * std::sin(({ double t73370 = (num(t_35750) * 6.0); (t73370 + n3_35763); }))))); })})}), TX(3793), Value(0.006)}; invoke(t73368, NM(156), SITE(46774), t73369, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 145384
Value w4818(const Call& c) { (void)c;     Value q2_35871 = c[0]; 
return Value((num(q2_35871) * 0.8));
}
// function 146203
Value w4872(const Call& c) { (void)c;     Value p2_36049 = c[0]; 
(void)({ const Value t74364 = p2_36049; ({ const Value t74365[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(3950)}; invoke(t74364, NM(97), SITE(47289), t74365, uint32_t(5)); }); });
(void)({ const Value t74366 = p2_36049; ({ const Value t74367[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(3951)}; invoke(t74366, NM(97), SITE(47290), t74367, uint32_t(5)); }); });
return undefined;
}
// pushed 147443
Value f4975(Value c2_36281, Value d_36282) { Globals& G = *now_; 
const Value t75111 = c2_36281; needObject(t75111); Value P14_36283 = get(t75111, NM(601), SITE(47653)); Value G14_36284 = get(t75111, NM(398), SITE(47654)); double t1_36285 = 6.2; double run9_36286 = (({ Value t75112 = add(get(P14_36283, NM(99), SITE(47655)), Value(2.0)); (num(t75112) - (num(get(P14_36283, NM(37), SITE(47656))) - 0.4)); }) + 1.2); Value w_36288 = ({ const Value t75113[] = {G14_36284}; call(G.screen4_4582, undefined, t75113, uint32_t(1)); }); Value r_36289 = ({ const Value t75114[] = {TX(2596), Value((num(get(G14_36284, NM(509), SITE(47657))) - 0.28)), made(SHAPE(236), {Value(0.0)})}; construct(G.Way2_4405, t75114, uint32_t(3)); }); Value z_36290 = ({ const Value t75115[] = {TX(2615), Value((num(get(G14_36284, NM(509), SITE(47658))) - 0.62)), Value(object())}; construct(G.Way2_4405, t75115, uint32_t(3)); });
for (Walk t75116(listed({listed({r_36289, Value(0.0)}), listed({z_36290, Value(0.02)})})); t75116.next();) { const Value t75117 = listOf(t75116.now()); Value m3_36295 = element(t75117, 0.0); Value a2_36296 = element(t75117, 1.0);
(void)({ const Value t75118 = add(Value((t1_36285 + 0.3)), a2_36296); set(m3_36295, NM(93), t75118, SITE(47659)); t75118; });
}
(void)({ const Value t75119 = listed({listed({Value(0.0), Value((num(get(G14_36284, NM(509), SITE(47660))) - 0.28)), TX(1128)})}); set(r_36289, NM(107), t75119, SITE(47661)); t75119; });
(void)({ const Value t75120 = listed({listed({Value(0.0), Value((num(get(G14_36284, NM(509), SITE(47662))) - 0.62)), TX(1128)})}); set(z_36290, NM(107), t75120, SITE(47663)); t75120; });
(void)({ const Value t75123 = ({ const Value t75121 = r_36289; ({ const Value t75122[] = {add(element(w_36288, 0.0), Value(0.5)), Value(1.1)}; invoke(t75121, NM(886), SITE(47664), t75122, uint32_t(2)); }); }); ({ const Value t75124[] = {Value((-1.0))}; invoke(t75123, NM(613), SITE(47665), t75124, uint32_t(1)); }); });
Value t2_36291 = get(r_36289, NM(93), SITE(47666));
(void)({ const Value t75129 = ({ const Value t75127 = ({ const Value t75125 = r_36289; ({ const Value t75126[] = {TX(3792), Value(1.4)}; invoke(t75125, NM(890), SITE(47667), t75126, uint32_t(2)); }); }); ({ const Value t75128[] = {Value((num(get(P14_36283, NM(37), SITE(47668))) - 0.6)), Value(1.5)}; invoke(t75127, NM(886), SITE(47669), t75128, uint32_t(2)); }); }); ({ const Value t75130[] = {Value(1.0)}; invoke(t75129, NM(82), SITE(47670), t75130, uint32_t(1)); }); });
(void)({ const Value t75135 = ({ const Value t75133 = ({ const Value t75131 = z_36290; ({ const Value t75132[] = {TX(663), Value(2.4)}; invoke(t75131, NM(890), SITE(47671), t75132, uint32_t(2)); }); }); ({ const Value t75134[] = {Value((num(get(P14_36283, NM(156), SITE(47672))) - 0.78)), Value(0.7)}; invoke(t75133, NM(886), SITE(47673), t75134, uint32_t(2)); }); }); ({ const Value t75136[] = {Value((-1.0))}; invoke(t75135, NM(613), SITE(47674), t75136, uint32_t(1)); }); });
Value bang_36292 = get(z_36290, NM(93), SITE(47675));
(void)({ const Value t75141 = ({ const Value t75139 = ({ const Value t75137 = z_36290; ({ const Value t75138[] = {TX(931), Value(0.7)}; invoke(t75137, NM(890), SITE(47676), t75138, uint32_t(2)); }); }); ({ const Value t75140[] = {Value((num(get(P14_36283, NM(37), SITE(47677))) - 0.8)), Value(1.7)}; invoke(t75139, NM(886), SITE(47678), t75140, uint32_t(2)); }); }); ({ const Value t75142[] = {Value(1.0)}; invoke(t75141, NM(82), SITE(47679), t75142, uint32_t(1)); }); });
Value len_36293 = add(({ const Value t75143[] = {r_36289, z_36290}; call(G.longest_4406, undefined, t75143, uint32_t(2)); }), Value(0.3));
return made(SHAPE(797), {len_36293, listed({TX(4085), TX(4086)}), Value(function(w4977, "view", 1, {Value(t1_36285), P14_36283}, 2)), listed({listed({Value(1.4), TX(2615), TX(4085)}), listed({Value(4.6), TX(2596), TX(4087)}), listed({add(t2_36291, Value(1.5)), TX(2615), TX(4086)})}), listed({listed({Value(0.0), TX(4088), Value((-4.0)), Value(0.4), Value(t1_36285)}), listed({add(t2_36291, Value(0.7)), TX(674), Value((-2.0))}), listed({bang_36292, TX(4089), Value(0.0), Value(0.1)}), listed({add(bang_36292, Value(0.9)), TX(4090), Value(4.0), Value(0.9)})}), Value(function(w4978, "at", 1, {Value(t1_36285), z_36290, r_36289, G14_36284, t2_36291, w_36288, d_36282, P14_36283, Value(run9_36286)}, 0))});
}
// at 147830
Value w5093(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36652 = c.fn->held_()[0]; const bool v_36651 = truthy(c.fn->held_()[1]); const Value d_36648 = c.fn->held_()[2]; const Value G14_36650 = c.fn->held_()[3];  Value t_36655 = c[0]; 
Value r_36656 = ({ Value t75694 = listed({listed({Value(0.0), add(X_36652, Value(0.95)), TX(45)}), listed({Value(3.6), add(X_36652, Value(0.95)), TX(3644)}), listed({Value(8.0), add(X_36652, Value(0.95)), TX(48)})}); f4697(t_36655, TX(2596), t75694, made(SHAPE(171), {Value((-1.0))})); }); Value z_36657 = ({ Value t75695 = listed({listed({Value(0.0), add(X_36652, Value(1.6)), TX(48)}), listed({Value((v_36651 ? 8.0 : 5.0)), add(X_36652, Value(1.6)), TX(45)}), listed({Value(9.0), add(X_36652, Value(1.6)), TX(1092)})}); f4697(t_36655, TX(2615), t75695, made(SHAPE(171), {Value((-1.0))})); }); Value y_36658 = made(SHAPE(831), {TX(2701), Value((num(X_36652) - 0.05)), Value(1.0), (less(t_36655, Value(9.0), 0) ? TX(922) : TX(48)), t_36655});
if (equal(get(d_36648, NM(107), SITE(48097)), TX(4091))) {
(void)({ const double t75696 = 1.0; set(r_36656, NM(631), Value(t75696), SITE(48098)); t75696; });
}
if (truthy(({ const Value t75697[] = {t_36655, Value(3.6), Value(8.0)}; call(G.on6_4565, undefined, t75697, uint32_t(3)); }))) {
{
(void)({ const Value t75698 = made(SHAPE(844), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_36656, NM(601), t75698, SITE(48099)); t75698; });
}
}
return ({ Obj* t75699 = object(3); copyInto(t75699, ({ const Value t75700[] = {d_36648, G14_36650, t_36655}; call(G.dead_4592, undefined, t75700, uint32_t(3)); })); t75699->put(NM(2050), listed({z_36657, r_36656, y_36658})); t75699->put(NM(330), listed({Value(function(w5094, "", 1, {t_36655, X_36652, Value(v_36651)}, 2))})); Value{t75699}; });
}
// function 147887
Value w5105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36686 = c[0]; 
return ({ const Value t75793 = p2_36686; ({ const Value t75794[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4167), G.INK14_4563, Value(0.005)}; invoke(t75793, NM(571), SITE(48156), t75794, uint32_t(4)); }); });
}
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
// function 149258
Value w5246(const Call& c) { (void)c;   const Value R3_37274 = c.fn->held_()[0];  Value v_37283 = c[0]; Value i_37284 = c[1]; 
return Value((num(v_37283) - num(element(get(R3_37274, NM(764), SITE(48790)), i_37284))));
}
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
// edge5 150742
Value f5257(double k_37352, double N8_37350, Box* n3_37346, Value at11_37341, Value mid6_37347, double half5_37348, Value R3_37337, double deep4_37349) { 
Value l_37353 = Value(array());
{ double m3_37354 = 0.0;
for (; (m3_37354 <= N8_37350); (m3_37354 = (m3_37354 + 1.0))) {
{
double u_37355 = (((m3_37354 / N8_37350) * 2.0) - 1.0); double w_37356 = (std::sqrt((1.0 - (u_37355 * u_37355))) * (0.7 + ({ double t76949 = (0.3 * std::sin(({ double t76947 = (m3_37354 * 1.15); (t76947 + (num(n3_37346->v) * 1.7)); }))); (t76949 * std::cos(num(({ double t76948 = (m3_37354 * 0.6); add(Value(t76948), n3_37346->v); })))); })));
(void)({ const Value t76950 = l_37353; ({ const Value t76951[] = {({ const Value t76952[] = {add(mid6_37347, Value(((u_37355 * half5_37348) * ((k_37352 > 0.9) ? 1.0 : 0.8)))), add(add(R3_37337, Value(0.002)), Value(((deep4_37349 * k_37352) * w_37356)))}; call(at11_37341, undefined, t76952, uint32_t(2)); })}; invoke(t76950, NM(5), SITE(48841), t76951, uint32_t(1)); }); });
}
} }
{ double m3_37357 = N8_37350;
for (; (m3_37357 >= 0.0); (void)(m3_37357 = (m3_37357 - 2.0))) {
(void)({ const Value t76954 = l_37353; ({ const Value t76955[] = {({ const Value t76956[] = {add(mid6_37347, Value((((((m3_37357 / N8_37350) * 2.0) - 1.0) * half5_37348) * ((k_37352 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_37337) - 0.004))}; call(at11_37341, undefined, t76956, uint32_t(2)); })}; invoke(t76954, NM(5), SITE(48842), t76955, uint32_t(1)); }); });
} }
return l_37353;
}
// function 246
Value w5486(const Call& c) { (void)c;   const Value b_38112 = c.fn->held_()[0]; const Value a2_38114 = c.fn->held_()[1]; const Value i_38113 = c.fn->held_()[2];  Value v_38115 = c[0]; 
return Value((less(v_38115, b_38112, 2) && less(v_38115, ({ const Value t79633 = element(a2_38114, (num(i_38113) - 1.0)); truthy(t79633) ? t79633 : Value(0.0); }), 1)));
}
// fit 1392
Value w5596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_38701 = ({ const Value t80914 = get(self, NM(290), SITE(52697)); invoke(t80914, NM(36), SITE(52698), nullptr, uint32_t(0)); }); double d_38702 = ({ Value t80916 = (truthy(get(self, NM(455), SITE(52701))) ? get(get(self, NM(455), SITE(52699)), NM(929), SITE(52700)) : Value(3.0)); Jmin(num(t80916), num(({ const Value t80915 = global(NM(1081), SITE(52702)); truthy(t80915) ? t80915 : Value(1.0); }))); }); double w_38703 = Jround(num(get(r_38701, NM(51), SITE(52703)))); double h4_38704 = Jround(num(get(r_38701, NM(338), SITE(52704))));
if ((!truthy(w_38703) || !truthy(h4_38704))) {
{
(void)({ const double t80918 = ({ const double t80917 = 0.0; set(self, NM(155), Value(t80917), SITE(52705)); t80917; }); set(self, NM(32), Value(t80918), SITE(52706)); t80918; });
return undefined;
}
}
if (((equal(Value(w_38703), get(self, NM(32), SITE(52707))) && equal(Value(h4_38704), get(self, NM(155), SITE(52708)))) && equal(Value(d_38702), get(self, NM(755), SITE(52709))))) {
return undefined;
}
(void)({ const double t80919 = w_38703; set(self, NM(32), Value(t80919), SITE(52710)); t80919; });
(void)({ const double t80920 = h4_38704; set(self, NM(155), Value(t80920), SITE(52711)); t80920; });
(void)({ const double t80921 = d_38702; set(self, NM(755), Value(t80921), SITE(52712)); t80921; });
(void)({ const bool t80922 = true; set(self, NM(2228), Value(t80922), SITE(52713)); t80922; });
(void)({ Value t80924; t80924 = ({ const Value t80925 = self; const Value t80926 = get(t80925, NM(2397), SITE(52714)); if (t80926.none()) goto L80923; call(t80926, t80925, nullptr, uint32_t(0)); }); L80923: t80924; });
return undefined;
}
// function 1715
Value w5645(const Call& c) { (void)c;   const double dot2_38869 = num(c.fn->held_()[0]); const double minus_38870 = num(c.fn->held_()[1]); const double n3_38868 = num(c.fn->held_()[2]);  Value a2_38878 = c[0]; Value c2_38879 = c[1]; 
return add(a2_38878, Value((equal(c2_38879, TX(2621)) ? dot2_38869 : (equal(c2_38879, TX(1356)) ? minus_38870 : n3_38868))));
}
// at11 2065
Value f5698(Value v_39155, double km_39156, Value clamp50_39112, Value U2_39121) { 
return ({ const Value t81806[] = {Value(({ double t81808 = ({ Value t81807 = get(v_39155, NM(1739), SITE(53507)); (num(t81807) / (f5696(U2_39121) ? 1.609 : 1.0)); }); (t81808 / num(f5697(Value(km_39156), U2_39121))); })), Value(0.0), Value(1.03)}; call(clamp50_39112, undefined, t81806, uint32_t(3)); });
}
// dots 4825
Value w5892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40527 = c[0]; Value px3_40528 = c[1]; Value py2_40529 = c[2]; Value h4_40530 = c[3]; Value on13_40531 = c[4]; Value ghost2_40532 = c[5]; Value t85133 = c[6]; if (t85133.undef()) t85133 = Value(object()); Value o_40533 = t85133; 
Value x_40534 = get(self, NM(0), SITE(55443)); double d_40535 = (num(h4_40530) / 7.0); Value n3_40536 = ({ const Value t85134 = get(o_40533, NM(1573), SITE(55444)); truthy(t85134) ? t85134 : Value(0.0); });
(void)(s2_40527 = Value(toStr(s2_40527)));
if (truthy(n3_40536)) {
(void)(s2_40527 = ({ const Value t85135 = s2_40527; ({ const Value t85136[] = {n3_40536, TX(183)}; invoke(t85135, NM(955), SITE(55445), t85136, uint32_t(2)); }); }));
}
double W6_40537 = (((num(lengthOf(s2_40527, SITE(55446))) * 6.0) * d_40535) - d_40535); double sx_40538 = (truthy(get(o_40533, NM(2400), SITE(55448))) ? Jmin(1.0, (num(get(o_40533, NM(2400), SITE(55447))) / W6_40537)) : 1.0);
(void)({ const Value t85137 = x_40534; invoke(t85137, NM(54), SITE(55449), nullptr, uint32_t(0)); });
(void)({ const Value t85138 = x_40534; ({ const Value t85139[] = {px3_40528, py2_40529}; invoke(t85138, NM(153), SITE(55450), t85139, uint32_t(2)); }); });
(void)({ const Value t85140 = x_40534; ({ const Value t85141[] = {Value(sx_40538), Value(1.0)}; invoke(t85140, NM(128), SITE(55451), t85141, uint32_t(2)); }); });
for (Walk t85142(listed({Value(0.0), Value(1.0)})); t85142.next();) { Value lit6_40540 = t85142.now();
{
Value col_40541 = (truthy(lit6_40540) ? on13_40531 : ghost2_40532);
if (!truthy(col_40541)) {
continue;
}
(void)({ const Value t85143 = col_40541; set(x_40534, NM(49), t85143, SITE(55452)); t85143; });
{ double c2_40542 = 0.0;
for (; ({ double t85145 = c2_40542; less(Value(t85145), lengthOf(s2_40527, SITE(55453)), 0); }); (c2_40542 = (c2_40542 + 1.0))) {
{ double i_40543 = 0.0;
for (; (i_40543 < 7.0); (i_40543 = (i_40543 + 1.0))) {
{
Value m3_40544 = ({ const Value t85147[] = {({ Value t85151 = ({ const Value t85150 = ({ Value t85149 = G.DOT_175; element(t85149, ({ Value t85148 = s2_40527; element(t85148, c2_40542); })); }); truthy(t85150) ? t85150 : element(G.DOT_175, TX(183)); }); element(t85151, i_40543); }), Value(36.0)}; call(global(NM(1075), SITE(55454)), undefined, t85147, uint32_t(2)); });
{ double j_40545 = 0.0;
for (; (j_40545 < 5.0); (j_40545 = (j_40545 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40544)) >> (u32((4.0 - j_40545)) & 31))) & i32(1.0))), lit6_40540)) {
(void)({ const Value t85153 = x_40534; ({ const Value t85154[] = {Value(((((-W6_40537) / 2.0) + (({ double t85155 = (c2_40542 * 6.0); (t85155 + j_40545); }) * d_40535)) + (d_40535 * 0.07))), Value((({ double t85156 = ((-num(h4_40530)) / 2.0); (t85156 + (i_40543 * d_40535)); }) + (d_40535 * 0.07))), Value((d_40535 * 0.86)), Value((d_40535 * 0.86))}; invoke(t85153, NM(235), SITE(55455), t85154, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_40539 = ({ const Value t85157 = s2_40527; invoke(t85157, NM(1025), SITE(55456), nullptr, uint32_t(0)); });
(void)({ Value t85159; t85159 = ({ const Value t85160 = _Pen_40399->v; const Value t85161 = get(t85160, NM(451), SITE(55457)); if (t85161.none()) goto L85158; ({ const Value t85162[] = {x_40534, q2_40539, Value((((W6_40537 / 2.0) - ((num(lengthOf(q2_40539, SITE(55458))) * 6.0) * d_40535)) + d_40535)), Value(((-num(h4_40530)) / 2.0)), Value((((num(lengthOf(q2_40539, SITE(55459))) * 6.0) * d_40535) - d_40535)), h4_40530}; call(t85161, t85160, t85162, uint32_t(6)); }); }); L85158: t85159; });
(void)({ const Value t85163 = x_40534; invoke(t85163, NM(61), SITE(55460), nullptr, uint32_t(0)); });
return undefined;
}
// oilP 5123
Value w5924(const Call& c) { (void)c;     Value t_40759 = c[0]; 
return Value((num(({ const Value t85533 = get(t_40759, NM(2419), SITE(55720)); truthy(t85533) ? t85533 : Value(0.0); })) / 8.0));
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
// draw 7043
Value w6107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41611 = c[0]; Value o_41612 = c[1]; Value dt_41613 = c[2]; 
if (truthy(({ const Value t88378 = get(self, NM(898), SITE(57540)); !truthy(t88378) ? t88378 : Value((({ Value t88376 = get(self, NM(295), SITE(57541)); !equal(t88376, get(self, NM(534), SITE(57542))); }) || ({ Value t88377 = get(self, NM(2461), SITE(57543)); !equal(t88377, get(self, NM(73), SITE(57544))); }))); }))) {
(void)({ const Value t88379 = self; ({ const Value t88380[] = {get(self, NM(898), SITE(57545)), get(self, NM(2460), SITE(57546))}; invoke(t88379, NM(2170), SITE(57547), t88380, uint32_t(2)); }); });
}
Value x_41614 = ({ const Value t88381 = get(self, NM(81), SITE(57548)); invoke(t88381, NM(1193), SITE(57549), nullptr, uint32_t(0)); });
if ((!truthy(x_41614) || !truthy(get(self, NM(898), SITE(57550))))) {
return undefined;
}
Value D9_41615 = get(self, NM(755), SITE(57551)); Value S37_41616 = get(self, NM(616), SITE(57552)); Value red_41617 = get(S37_41616, NM(1067), SITE(57553)); Value want_41618 = ({ const Value t88382 = get(o_41612, NM(46), SITE(57554)); truthy(t88382) ? t88382 : TX(1335); }); bool help_41619 = (!equal(get(o_41612, NM(233), SITE(57555)), Value(false)) && !equal(want_41618, TX(2984))); Value kind3_41620 = (!help_41619 ? TX(2984) : (equal(want_41618, TX(1335)) ? get(D9_41615, NM(1115), SITE(57556)) : want_41618)); bool row7_41621 = (!equal(kind3_41620, TX(2984)) && !equal(kind3_41620, TX(1406))); Value best2_41622 = (less(get(t_41611, NM(2254), SITE(57558)), Value(0.0), 1) ? get(t_41611, NM(2254), SITE(57557)) : Value((num(red_41617) * 0.985)));
if ((!equal(get(self, NM(1345), SITE(57559)), Value(row7_41621)) || ({ Value t88383 = get(self, NM(1205), SITE(57560)); !equal(t88383, get(self, NM(349), SITE(57561))); }))) {
{
(void)({ const bool t88384 = row7_41621; set(self, NM(1345), Value(t88384), SITE(57562)); t88384; });
(void)({ const Value t88385 = get(self, NM(349), SITE(57563)); set(self, NM(1205), t88385, SITE(57564)); t88385; });
(void)({ const bool t88386 = true; set(get(self, NM(81), SITE(57565)), NM(2228), Value(t88386), SITE(57566)); t88386; });
}
}
Value L2_41623 = ({ const Value t88387 = self; ({ const Value t88388[] = {Value(row7_41621)}; invoke(t88387, NM(897), SITE(57567), t88388, uint32_t(1)); }); }); Value p_41624 = ({ const Value t88389[] = {x_41614, get(L2_41623, NM(107), SITE(57568))}; construct(G.Pen_176, t88389, uint32_t(2)); }); bool on13_41625 = !!truthy(get(t_41611, NM(1366), SITE(57569)));
(void)({ const Value t88390 = get(self, NM(81), SITE(57570)); ({ const Value t88391[] = {Value(function(w6108, "", 1, {L2_41623, D9_41615, S37_41616, self}, 2))}; invoke(t88390, NM(2408), SITE(57571), t88391, uint32_t(1)); }); });
if ((on13_41625 && !truthy(get(self, NM(171), SITE(57572))))) {
(void)({ const double t88392 = 1.5; set(self, NM(2412), Value(t88392), SITE(57573)); t88392; });
}
(void)({ const bool t88393 = on13_41625; set(self, NM(171), Value(t88393), SITE(57574)); t88393; });
if (less(get(self, NM(2412), SITE(57575)), Value(0.0), 1)) {
(void)({ const Value t88394 = self; const Value t88396 = get(t88394, NM(2412), SITE(57576)); const double t88397 = (num(t88396) - num(dt_41613)); set(t88394, NM(2412), Value(t88397), SITE(57577)); t88397; });
}
double sw_41626 = (less(get(self, NM(2412), SITE(57579)), Value(0.3), 1) ? std::sin(({ Value t88399 = ({ const Value t88398[] = {Value(((1.5 - num(get(self, NM(2412), SITE(57578)))) / 1.2))}; call(G.clamp3_167, undefined, t88398, uint32_t(1)); }); (num(t88399) * G.PI_165); })) : 0.0); double aim2_41627 = ({ Value t88401 = ({ const Value t88400 = get(t_41611, NM(28), SITE(57580)); truthy(t88400) ? t88400 : Value(0.0); }); Jmax(num(t88401), (sw_41626 * num(get(S37_41616, NM(252), SITE(57581))))); }); bool test_41628 = (on13_41625 && less(get(self, NM(2412), SITE(57582)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_41615, NM(2425), SITE(57583)))), TX(1581))) {
{
if (({ Value t88406 = ({ const Value t88402 = self; const Value t88404 = get(t88402, NM(2457), SITE(57584)); const Value t88405 = add(t88404, dt_41613); set(t88402, NM(2457), t88405, SITE(57585)); t88405; }); less(t88406, Value(((1.0 / num(get(D9_41615, NM(2425), SITE(57586)))) - 0.002)), 3); })) {
{
(void)({ const double t88407 = 0.0; set(self, NM(2457), Value(t88407), SITE(57587)); t88407; });
(void)({ const double t88408 = aim2_41627; set(self, NM(1416), Value(t88408), SITE(57588)); t88408; });
}
}
(void)({ const Value t88409 = get(self, NM(1416), SITE(57589)); set(self, NM(86), t88409, SITE(57590)); t88409; });
}
} else {
if (less(dt_41613, Value(0.12), 1)) {
{
(void)({ const double t88410 = aim2_41627; set(self, NM(86), Value(t88410), SITE(57591)); t88410; });
(void)({ const double t88411 = 0.0; set(self, NM(2459), Value(t88411), SITE(57592)); t88411; });
}
} else {
{
const Value t88414 = listOf(({ const Value t88413 = ({ Value t88412 = G.MOVE_200; element(t88412, get(D9_41615, NM(2425), SITE(57593))); }); truthy(t88413) ? t88413 : get(G.MOVE_200, NM(387), SITE(57594)); })); Value q2_41638 = element(t88414, 0.0); Value z_41639 = element(t88414, 1.0); Value wob_41640 = element(t88414, 2.0); double m3_41641 = std::ceil((num(dt_41613) / 0.006)); double e_41642 = (num(dt_41613) / m3_41641);
{ double i_41643 = 0.0;
for (; (i_41643 < m3_41641); (i_41643 = (i_41643 + 1.0))) {
{
(void)({ const Value t88416 = self; const Value t88418 = get(t88416, NM(2459), SITE(57595)); const Value t88419 = add(t88418, Value((({ double t88422 = ({ double t88420 = (num(q2_41638) * num(q2_41638)); (t88420 * (aim2_41627 - num(get(self, NM(86), SITE(57596))))); }); (t88422 - ({ double t88421 = ((2.0 * num(z_41639)) * num(q2_41638)); (t88421 * num(get(self, NM(2459), SITE(57597)))); })); }) * e_41642))); set(t88416, NM(2459), t88419, SITE(57598)); t88419; });
(void)({ const Value t88423 = self; const Value t88425 = get(t88423, NM(86), SITE(57599)); const Value t88426 = add(t88425, Value((num(get(self, NM(2459), SITE(57600))) * e_41642))); set(t88423, NM(86), t88426, SITE(57601)); t88426; });
}
} }
if (!(std::fabs(num(get(self, NM(86), SITE(57602)))) < 1000000.0)) {
{
(void)({ const double t88427 = aim2_41627; set(self, NM(86), Value(t88427), SITE(57603)); t88427; });
(void)({ const double t88428 = 0.0; set(self, NM(2459), Value(t88428), SITE(57604)); t88428; });
}
}
(void)({ const Value t88430 = add(({ const Value t88429 = get(self, NM(1143), SITE(57605)); truthy(t88429) ? t88429 : Value(0.0); }), dt_41613); set(self, NM(1143), t88430, SITE(57606)); t88430; });
(void)({ const double t88436 = (truthy(({ const Value t88435 = wob_41640; !truthy(t88435) ? t88435 : get(t_41611, NM(2178), SITE(57611)); })) ? ({ double t88434 = ({ double t88432 = ((num(wob_41640) * num(get(S37_41616, NM(252), SITE(57607)))) * 0.0028); (t88432 * ({ double t88431 = std::sin((num(get(self, NM(1143), SITE(57608))) * 41.0)); (t88431 + std::sin((num(get(self, NM(1143), SITE(57609))) * 67.0))); })); }); (t88434 * num(({ const Value t88433[] = {Value((1.4 - ((aim2_41627 / num(get(S37_41616, NM(1067), SITE(57610)))) * 1.6)))}; call(G.clamp3_167, undefined, t88433, uint32_t(1)); }))); }) : 0.0); set(self, NM(2462), Value(t88436), SITE(57612)); t88436; });
}
}
}
double rpm_41629 = Jmax(0.0, num(({ Value t88438 = get(self, NM(86), SITE(57613)); add(t88438, ({ const Value t88437 = get(self, NM(2462), SITE(57614)); truthy(t88437) ? t88437 : Value(0.0); })); })));
if (less(Value(rpm_41629), get(self, NM(393), SITE(57615)), 1)) {
{
(void)({ const double t88439 = rpm_41629; set(self, NM(393), Value(t88439), SITE(57616)); t88439; });
(void)({ const double t88440 = 1.4; set(self, NM(2458), Value(t88440), SITE(57617)); t88440; });
}
} else {
if ((({ const Value t88441 = self; const Value t88443 = get(t88441, NM(2458), SITE(57618)); const double t88444 = (num(t88443) - num(dt_41613)); set(t88441, NM(2458), Value(t88444), SITE(57619)); t88444; }) < 0.0)) {
(void)({ const Value t88445 = self; const Value t88447 = get(t88445, NM(393), SITE(57620)); const Value t88448 = add(t88447, Value(({ double t88449 = (rpm_41629 - num(get(self, NM(393), SITE(57621)))); (t88449 * Jmin(1.0, (num(dt_41613) * 3.0))); }))); set(t88445, NM(393), t88448, SITE(57622)); t88448; });
}
}
(void)({ const Value t88450 = self; const Value t88452 = get(t88450, NM(335), SITE(57623)); const Value t88453 = add(t88452, Value(((({ double t88455 = Jmin(((num(({ const Value t88454 = get(t_41611, NM(28), SITE(57624)); truthy(t88454) ? t88454 : Value(0.0); })) / 60.0) * num(dt_41613)), 0.4); (t88455 * G.TAU3_166); }) / 40.0) * 6.0))); set(t88450, NM(335), t88453, SITE(57625)); t88453; });
(void)({ const Value t88456 = self; const Value t88458 = get(t88456, NM(804), SITE(57626)); const Value t88459 = add(t88458, dt_41613); set(t88456, NM(804), t88459, SITE(57627)); t88459; });
bool flash4_41630 = (Jmod(double(i32((num(get(self, NM(804), SITE(57628))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_41631 = ({ const Value t88460 = get(get(self, NM(898), SITE(57629)), NM(895), SITE(57630)); !truthy(t88460) ? t88460 : Value(equal(get(t_41611, NM(57), SITE(57631)), Value((-1.0)))); }); Value dark4_41632 = ({ const bool t88462 = !on13_41625; !t88462 ? Value(t88462) : ({ const Value t88461 = get(D9_41615, NM(2463), SITE(57632)); truthy(t88461) ? t88461 : get(D9_41615, NM(1845), SITE(57633)); }); });
Value gear_41633 = (equal(get(t_41611, NM(57), SITE(57638)), Value((-1.0))) ? (truthy(get(get(self, NM(898), SITE(57634)), NM(895), SITE(57635))) ? TX(1424) : TX(38)) : (!truthy(get(t_41611, NM(57), SITE(57637))) ? TX(39) : Value(toStr(get(t_41611, NM(57), SITE(57636)))))); double speed_41634 = (truthy(prop2_41631) ? (Jround((num(({ const Value t88463 = get(self, NM(726), SITE(57639)); ({ const Value t88464[] = {TX(1579), ({ const Value t88465 = get(t_41611, NM(28), SITE(57640)); truthy(t88465) ? t88465 : Value(0.0); }), get(S37_41616, NM(252), SITE(57641)), Value(0.0)}; invoke(t88463, NM(6), SITE(57642), t88464, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t88466 = get(self, NM(726), SITE(57643)); ({ const Value t88467[] = {TX(1604), Value(({ Value t88469 = ({ const Value t88468 = get(t_41611, NM(1739), SITE(57644)); truthy(t88468) ? t88468 : Value(0.0); }); (num(t88469) * num(get(G.U_107, NM(107), SITE(57645)))); })), Value(300.0), Value(0.0)}; invoke(t88466, NM(6), SITE(57646), t88467, uint32_t(4)); }); })))));
Value Q_41635 = ({ const Value t88471 = self; Value t88470 = get(t88471, NM(524), SITE(57647)); if (!truthy(t88470)) { t88470 = Value(object()); set(t88471, NM(524), t88470, SITE(57648)); } t88470; });
for (Walk t88472(listed({listed({TX(4690), Value(0.0), Value(9.0)}), listed({TX(4688), Value(20.0), Value(5.0)}), listed({TX(4692), Value(20.0), Value(5.0)}), listed({TX(4681), Value(0.0), Value(4.0)}), listed({TX(1194), Value(0.0), Value(22.0)}), listed({TX(4501), Value((-1.0)), Value(22.0)})})); t88472.next();) { const Value t88473 = listOf(t88472.now()); Value k0_41644 = element(t88473, 0.0); Value rest5_41645 = element(t88473, 1.0); Value q2_41646 = element(t88473, 2.0);
{
Value to_41647 = (on13_41625 ? ({ const Value t88474 = element(t_41611, k0_41644); !t88474.none() ? t88474 : rest5_41645; }) : rest5_41645);
(void)({ const Value t88478 = (({ Value t88477 = element(Q_41635, k0_41644); equal(t88477, ({ 0.0; undefined; })); }) ? to_41647 : ({ Value t88476 = element(Q_41635, k0_41644); add(t88476, Value(({ double t88475 = (num(to_41647) - num(element(Q_41635, k0_41644))); (t88475 * Jmin(1.0, (num(dt_41613) * num(q2_41646)))); }))); })); put(Q_41635, k0_41644, t88478); t88478; });
}
}
Value v_41636 = made(SHAPE(1098), {({ Obj* t88479 = object(3); copyInto(t88479, t_41611); copyInto(t88479, Q_41635); t88479->put(NM(517), (on13_41625 ? ({ const Value t88480 = get(t_41611, NM(517), SITE(57649)); truthy(t88480) ? t88480 : Value(0.0); }) : Value(0.0))); Value{t88479}; }), dt_41613, Value(on13_41625), Value((test_41628 && !!truthy(get(D9_41615, NM(2463), SITE(57650))))), Value(rpm_41629), Value((rpm_41629 > (num(red_41617) * 1.005))), Value(std::fabs(num(({ const Value t88481 = get(t_41611, NM(1739), SITE(57651)); truthy(t88481) ? t88481 : Value(0.0); })))), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88482 = test_41628; !t88482 ? Value(t88482) : get(D9_41615, NM(2463), SITE(57652)); })) ? TX(4764) : gear_41633)), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88483 = test_41628; !t88483 ? Value(t88483) : get(D9_41615, NM(2463), SITE(57653)); })) ? TX(5927) : Value(speed_41634))), (truthy(prop2_41631) ? TX(4702) : get(G.U_107, NM(86), SITE(57654))), (truthy(dark4_41632) ? TX(26) : (truthy(({ const bool t88486 = test_41628; !t88486 ? Value(t88486) : get(D9_41615, NM(2463), SITE(57658)); })) ? TX(5928) : Value((Jround((num(({ const Value t88484 = get(self, NM(726), SITE(57655)); ({ const Value t88485[] = {TX(4721), Value(rpm_41629), get(S37_41616, NM(252), SITE(57656)), Value(0.0)}; invoke(t88484, NM(6), SITE(57657), t88485, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6109, "ink", 2, {t_41611}, 2)), Value(function(w6110, "lit", 1, {Value(on13_41625), Value(test_41628), Value(rpm_41629)}, 2)), Value((equal(kind3_41620, TX(1406)) && (test_41628 || (on13_41625 && ({ Value t88487 = get(t_41611, NM(28), SITE(57659)); less(t88487, Value((num(best2_41622) * 0.985)), 1); }))))), (equal(kind3_41620, TX(1406)) ? (test_41628 ? Value(1.0) : ({ const Value t88488[] = {Value((((num(get(t_41611, NM(28), SITE(57660))) / num(best2_41622)) - 0.8) / 0.185))}; call(G.clamp3_167, undefined, t88488, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t88489 = x_41614; invoke(t88489, NM(54), SITE(57661), nullptr, uint32_t(0)); });
(void)({ const Value t88490 = x_41614; ({ const Value t88491[] = {get(L2_41623, NM(1027), SITE(57662)), get(L2_41623, NM(1026), SITE(57663))}; invoke(t88490, NM(153), SITE(57664), t88491, uint32_t(2)); }); });
(void)({ const Value t88492 = x_41614; ({ const Value t88493[] = {get(L2_41623, NM(107), SITE(57665)), get(L2_41623, NM(107), SITE(57666))}; invoke(t88492, NM(128), SITE(57667), t88493, uint32_t(2)); }); });
(void)({ const Value t88494 = self; ({ const Value t88495[] = {p_41624, D9_41615, S37_41616, t_41611, o_41612, Value(rpm_41629), Value(on13_41625)}; invoke(t88494, NM(980), SITE(57668), t88495, uint32_t(7)); }); });
(void)({ const Value t88496 = get(D9_41615, NM(757), SITE(57669)); ({ const Value t88497[] = {D9_41615, p_41624, S37_41616, self, v_41636}; invoke(t88496, NM(272), SITE(57670), t88497, uint32_t(5)); }); });
(void)({ Value t88499; t88499 = ({ const Value t88500 = get(D9_41615, NM(330), SITE(57671)); if (t88500.none()) goto L88498; ({ const Value t88501[] = {D9_41615, p_41624, S37_41616, self}; invoke(t88500, NM(272), SITE(57672), t88501, uint32_t(4)); }); }); L88498: t88499; });
(void)({ const Value t88502 = x_41614; invoke(t88502, NM(61), SITE(57673), nullptr, uint32_t(0)); });
if (row7_41621) {
(void)({ const Value t88503 = self; ({ const Value t88504[] = {x_41614, L2_41623, kind3_41620, D9_41615, (test_41628 ? Value(1.0) : ({ const Value t88505[] = {Value((((num(get(t_41611, NM(28), SITE(57674))) / num(best2_41622)) - 0.74) / 0.245))}; call(G.clamp3_167, undefined, t88505, uint32_t(1)); })), Value((!test_41628 && ({ Value t88506 = get(t_41611, NM(28), SITE(57675)); less(t88506, Value((num(best2_41622) * 0.985)), 1); }))), Value(flash4_41630), Value(on13_41625)}; invoke(t88503, NM(26), SITE(57676), t88504, uint32_t(8)); }); });
}
(void)({ const bool t88507 = ((less(get(get(self, NM(81), SITE(57677)), NM(155), SITE(57678)), Value(140.0), 0) || less(get(G.EYE_145, NM(171), SITE(57679)), Value(0.5), 1)) || less(get(G.HUD_142, NM(1545), SITE(57680)), Value(0.0), 1)); set(self, NM(2410), Value(t88507), SITE(57681)); t88507; });
if ((!truthy(get(self, NM(2410), SITE(57682))) || less(get(t_41611, NM(1780), SITE(57683)), Value(99.5), 0))) {
(void)({ const Value t88508 = self; ({ const Value t88509[] = {x_41614, Value(({ Value t88510 = get(L2_41623, NM(1027), SITE(57684)); (num(t88510) - num(get(L2_41623, NM(314), SITE(57685)))); })), get(L2_41623, NM(38), SITE(57686)), TX(4716), ({ const Value t88511 = get(t_41611, NM(1780), SITE(57687)); !t88511.none() ? t88511 : Value(100.0); }), Value(0.0)}; invoke(t88508, NM(2411), SITE(57688), t88509, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2410), SITE(57689))) || less(get(t_41611, NM(1800), SITE(57690)), Value(99.5), 0))) {
(void)({ const Value t88512 = self; ({ const Value t88513[] = {x_41614, ({ Value t88514 = get(L2_41623, NM(1027), SITE(57691)); add(t88514, get(L2_41623, NM(314), SITE(57692))); }), get(L2_41623, NM(38), SITE(57693)), TX(4717), ({ const Value t88515 = get(t_41611, NM(1800), SITE(57694)); !t88515.none() ? t88515 : Value(100.0); }), Value(1.0)}; invoke(t88512, NM(2411), SITE(57695), t88513, uint32_t(6)); }); });
}
(void)({ const Value t88516 = self; ({ const Value t88517[] = {x_41614, t_41611, L2_41623, Value(less(get(self, NM(2412), SITE(57696)), Value(0.0), 1))}; invoke(t88516, NM(218), SITE(57697), t88517, uint32_t(4)); }); });
(void)({ const Value t88518 = self; ({ const Value t88519[] = {x_41614, t_41611, L2_41623}; invoke(t88518, NM(494), SITE(57698), t88519, uint32_t(3)); }); });
return undefined;
}
// kindAt 10236
Value w6301(const Call& c) { Globals& G = *now_; (void)c;     Value K_42616 = c[0]; Value z_42617 = c[1]; Value g_42618 = c[2]; Value G14_42619 = c[3]; 
Value type_42620 = get(({ const Value t90627 = get(K_42616, NM(90), SITE(59163)); ({ const Value t90628[] = {Value((num(add(g_42618, Value(0.5))) * num(G14_42619)))}; invoke(t90627, NM(64), SITE(59164), t90628, uint32_t(1)); }); }), NM(67), SITE(59165)); Value p_42621 = element(G.PLACES_372, type_42620);
return (truthy(({ const Value t90633 = p_42621; !truthy(t90633) ? t90633 : ({ const Value t90631 = element(p_42621, 0.0); ({ const Value t90632[] = {z_42617}; invoke(t90631, NM(241), SITE(59167), t90632, uint32_t(1)); }); }); })) ? ({ Value t90629 = get(K_42616, NM(90), SITE(59166)); Value t90630 = element(p_42621, 0.0); f174(t90629, type_42620, t90630, element(p_42621, 1.0), z_42617, g_42618, G14_42619); }) : null);
}
// skiers 12344
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     Value K_43622 = c[0]; Value q2_43623 = c[1]; Value T4_43624 = c[2]; 
{ double j_43625 = 0.0;
for (; (j_43625 < 3.0); (j_43625 = (j_43625 + 1.0))) {
{
Value a2_43626 = ({ const Value t93420[] = {K_43622, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t93421 = T4_43624; ({ const Value t93422[] = {Value(1.0)}; invoke(t93421, NM(97), SITE(61153), t93422, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93420, uint32_t(5)); });
(void)({ const Value t93423 = K_43622; ({ const Value t93424[] = {Value(({ Value t93427 = ({ Value t93425 = get(q2_43623, NM(81), SITE(61154)); add(t93425, get(a2_43626, NM(0), SITE(61155))); }); (num(t93427) - (({ Value t93426 = get(a2_43626, NM(85), SITE(61156)); (num(t93426) * j_43625); }) * 1.5)); })), get(q2_43623, NM(74), SITE(61157)), ({ Obj* t93428 = object(7); copyInto(t93428, ({ const Value t93429 = K_43622; ({ const Value t93430[] = {({ Value t93431 = get(q2_43623, NM(78), SITE(61158)); add(t93431, Value(j_43625)); })}; invoke(t93429, NM(323), SITE(61159), t93430, uint32_t(1)); }); })); t93428->put(NM(79), Value(({ double t93432 = ((num(get(a2_43626, NM(1204), SITE(61160))) / 0.72) * M_PI); (t93432 + j_43625); }))); t93428->put(NM(10), TX(611)); t93428->put(NM(115), Value(3.0)); t93428->put(NM(116), ({ Value t93433 = G.HATS_424; element(t93433, j_43625); })); t93428->put(NM(85), get(a2_43626, NM(85), SITE(61161))); t93428->put(NM(107), Value(((j_43625 == 2.0) ? 0.7 : 1.0))); Value{t93428}; })}; invoke(t93423, NM(96), SITE(61162), t93424, uint32_t(3)); }); });
}
} }
return undefined;
}
// paddle 13535
Value w6525(const Call& c) { Globals& G = *now_; (void)c;     Value K_44251 = c[0]; Value i_44252 = c[1]; Value T4_44253 = c[2]; 
Value A3_44254 = ({ const Value t95337[] = {K_44251, i_44252, T4_44253, Value(4.0), Value(520.0)}; call(G.afloat_433, undefined, t95337, uint32_t(5)); });
if (!truthy(A3_44254)) {
return undefined;
}
Value P14_44255 = ({ Value t95338 = get(A3_44254, NM(798), SITE(62406)); f89(K_44251, t95338, made(SHAPE(171), {get(A3_44254, NM(85), SITE(62407))})); });
(void)({ const Value t95339[] = {K_44251, P14_44255, Value((-31.0)), Value(34.0)}; call(G.wake2_432, undefined, t95339, uint32_t(4)); });
(void)({ const Value t95340 = P14_44255; ({ const Value t95341[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t95340, NM(203), SITE(62408), t95341, uint32_t(2)); }); });
(void)({ const Value t95342 = P14_44255; ({ const Value t95343[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_44254, NM(191), SITE(62409))))))}; invoke(t95342, NM(205), SITE(62410), t95343, uint32_t(3)); }); });
(void)({ const Value t95344 = P14_44255; ({ const Value t95345[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t95344, NM(204), SITE(62411), t95345, uint32_t(5)); }); });
(void)({ const Value t95346 = P14_44255; ({ const Value t95347[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_44252, NM(72), SITE(62412)), made(SHAPE(408), {Value(1.0)})}; invoke(t95346, NM(214), SITE(62413), t95347, uint32_t(10)); }); });
(void)({ const Value t95348 = P14_44255; ({ const Value t95349[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t95348, NM(204), SITE(62414), t95349, uint32_t(5)); }); });
(void)({ const Value t95350 = P14_44255; ({ const Value t95351[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_44255, NM(196), SITE(62415)), Value(0.8)}; invoke(t95350, NM(205), SITE(62416), t95351, uint32_t(3)); }); });
(void)({ const Value t95352 = P14_44255; ({ const Value t95353[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t95352, NM(203), SITE(62417), t95353, uint32_t(2)); }); });
(void)({ const Value t95354 = P14_44255; ({ const Value t95355[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t95354, NM(203), SITE(62418), t95355, uint32_t(2)); }); });
Value l_44256 = Value(array());
{ double e_44257 = 0.0;
for (; (e_44257 < 7.0); (e_44257 = (e_44257 + 1.0))) {
{
double u_44258 = ((e_44257 / 6.0) * M_PI);
(void)({ const Value t95357 = l_44256; ({ const Value t95358[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_44258) * 4.2))), Value((1.2 + (std::sin(u_44258) * 3.6)))})})}; invoke(t95357, NM(5), SITE(62419), t95358, uint32_t(1)); }); });
}
} }
(void)({ const Value t95359 = P14_44255; ({ const Value t95360[] = {l_44256, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t95359, NM(205), SITE(62420), t95360, uint32_t(3)); }); });
(void)({ const Value t95361 = P14_44255; ({ const Value t95362[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t95361, NM(204), SITE(62421), t95362, uint32_t(5)); }); });
(void)({ const Value t95363 = P14_44255; ({ const Value t95364[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t95363, NM(204), SITE(62422), t95364, uint32_t(5)); }); });
(void)({ const Value t95365 = P14_44255; ({ const Value t95366[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t95365, NM(204), SITE(62423), t95366, uint32_t(6)); }); });
(void)({ const Value t95367 = P14_44255; ({ const Value t95368[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t95367, NM(220), SITE(62424), t95368, uint32_t(8)); }); });
{ double e_44259 = 0.0;
for (; (e_44259 < 13.0); (e_44259 = (e_44259 + 1.0))) {
if (((less(({ const Value t95370 = T4_44253; ({ const Value t95371[] = {Value(5.0), Value(e_44259)}; invoke(t95370, NM(97), SITE(62425), t95371, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_44251, NM(91), SITE(62426)), NM(69), SITE(62427)), Value(0.1), 0)) && less(get(get(K_44251, NM(190), SITE(62428)), NM(321), SITE(62429)), Value((-3.0)), 1))) {
(void)({ const Value t95372 = P14_44255; ({ const Value t95373[] = {Value(((-23.0) + (e_44259 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t95374 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t95374, Jmod(e_44259, 4.0)); }), Value(false)}; invoke(t95372, NM(204), SITE(62430), t95373, uint32_t(6)); }); });
}
} }
(void)({ const Value t95375 = P14_44255; ({ const Value t95376[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_44255, NM(196), SITE(62431)), Value(0.8)}; invoke(t95375, NM(205), SITE(62432), t95376, uint32_t(3)); }); });
(void)({ const Value t95377[] = {K_44251, P14_44255, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_273, undefined, t95377, uint32_t(5)); });
return undefined;
}
// avenue 14219
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value K_44684 = c[0]; Value l_44685 = c[1]; Value T4_44686 = c[2]; 
const Value t96631 = K_44684; needObject(t96631); Value c2_44687 = get(t96631, NM(99), SITE(63158)); Value css11_44688 = get(t96631, NM(188), SITE(63159)); Value mixc12_44689 = get(t96631, NM(189), SITE(63160)); Value L2_44690 = get(t96631, NM(190), SITE(63161)); const Value t96632 = T4_44686; needObject(t96632); Value m3_44691 = get(t96632, NM(191), SITE(63162)); bool naked_44692 = less(get(K_44684, NM(240), SITE(63163)), Value(0.5), 1);
for (Walk t96633(l_44685); t96633.next();) { Value p_44693 = t96633.now();
{
double h4_44694 = ((13.0 + (4.0 * num(get(p_44693, NM(155), SITE(63164))))) * num(m3_44691)); Value sh2_44695 = ({ Value t96635 = get(get(K_44684, NM(239), SITE(63165)), NM(40), SITE(63166)); element(t96635, double(i32(({ double t96634 = (num(get(p_44693, NM(78), SITE(63167))) * 5.0); (t96634 + double(i32((num(get(p_44693, NM(155), SITE(63168))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_44692) {
{
(void)({ const Value t96642 = ({ const Value t96636[] = {({ const Value t96637[] = {({ const Value t96638 = K_44684; ({ const Value t96639[] = {get(T4_44686, NM(74), SITE(63169)), ({ const Value t96640 = L2_44690; ({ const Value t96641[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t96640, NM(229), SITE(63170), t96641, uint32_t(1)); }); })}; invoke(t96638, NM(248), SITE(63171), t96639, uint32_t(2)); }); }), get(L2_44690, NM(62), SITE(63172)), Value((0.4 * (1.0 - num(get(L2_44690, NM(223), SITE(63173))))))}; call(mixc12_44689, undefined, t96637, uint32_t(3)); })}; call(css11_44688, undefined, t96636, uint32_t(1)); }); set(c2_44687, NM(131), t96642, SITE(63174)); t96642; });
(void)({ const Value t96643 = TX(70); set(c2_44687, NM(130), t96643, SITE(63175)); t96643; });
for (Walk t96644(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t96644.next();) { const Value t96645 = listOf(t96644.now()); Value lo_44698 = element(t96645, 0.0); Value hi_44699 = element(t96645, 1.0); Value thick_44700 = element(t96645, 2.0);
{
(void)({ const Value t96646 = c2_44687; invoke(t96646, NM(132), SITE(63176), nullptr, uint32_t(0)); });
for (Walk t96647(({ Value t96649 = get(get(K_44684, NM(239), SITE(63177)), NM(240), SITE(63178)); element(t96649, Jmod((Jmod(num(get(p_44693, NM(78), SITE(63179))), 6.0) + 6.0), 6.0)); })); t96647.next();) { const Value t96648 = listOf(t96647.now()); Value a2_44701 = element(t96648, 0.0); Value b_44702 = element(t96648, 1.0); Value e_44703 = element(t96648, 2.0); Value g_44704 = element(t96648, 3.0); Value deep4_44705 = element(t96648, 4.0);
if ((less(deep4_44705, lo_44698, 3) && less(deep4_44705, hi_44699, 2))) {
{
(void)({ const Value t96650 = c2_44687; ({ const Value t96651[] = {({ Value t96652 = get(p_44693, NM(0), SITE(63180)); add(t96652, Value((num(a2_44701) * h4_44694))); }), Value(({ Value t96653 = get(p_44693, NM(33), SITE(63181)); (num(t96653) - (num(b_44702) * h4_44694)); }))}; invoke(t96650, NM(139), SITE(63182), t96651, uint32_t(2)); }); });
(void)({ const Value t96654 = c2_44687; ({ const Value t96655[] = {({ Value t96656 = get(p_44693, NM(0), SITE(63183)); add(t96656, Value((num(e_44703) * h4_44694))); }), Value(({ Value t96657 = get(p_44693, NM(33), SITE(63184)); (num(t96657) - (num(g_44704) * h4_44694)); }))}; invoke(t96654, NM(138), SITE(63185), t96655, uint32_t(2)); }); });
}
}
}
(void)({ const double t96658 = Jmax(1.0, (num(thick_44700) * num(m3_44691))); set(c2_44687, NM(135), Value(t96658), SITE(63186)); t96658; });
(void)({ const Value t96659 = c2_44687; invoke(t96659, NM(136), SITE(63187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96660 = TX(647); set(c2_44687, NM(130), t96660, SITE(63188)); t96660; });
}
} else {
{
(void)({ const Value t96661 = c2_44687; invoke(t96661, NM(132), SITE(63189), nullptr, uint32_t(0)); });
(void)({ const Value t96662 = K_44684; ({ const Value t96663[] = {c2_44687, sh2_44695, get(p_44693, NM(0), SITE(63190)), get(p_44693, NM(33), SITE(63191)), Value(h4_44694)}; invoke(t96662, NM(242), SITE(63192), t96663, uint32_t(5)); }); });
(void)({ const Value t96672 = ({ const Value t96664[] = {({ const Value t96665[] = {({ const Value t96666 = K_44684; ({ const Value t96667[] = {get(T4_44686, NM(74), SITE(63193)), ({ const Value t96668 = L2_44690; ({ const Value t96669[] = {({ const Value t96670[] = {listed({Value(82.0), Value(110.0), Value(56.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t96671 = get(K_44684, NM(244), SITE(63194)); (num(t96671) * (0.5 + (0.5 * num(get(p_44693, NM(155), SITE(63195)))))); }))}; call(mixc12_44689, undefined, t96670, uint32_t(3)); })}; invoke(t96668, NM(229), SITE(63196), t96669, uint32_t(1)); }); })}; invoke(t96666, NM(248), SITE(63197), t96667, uint32_t(2)); }); }), get(L2_44690, NM(62), SITE(63198)), Value((0.45 * (1.0 - num(get(L2_44690, NM(223), SITE(63199))))))}; call(mixc12_44689, undefined, t96665, uint32_t(3)); })}; call(css11_44688, undefined, t96664, uint32_t(1)); }); set(c2_44687, NM(49), t96672, SITE(63200)); t96672; });
(void)({ const Value t96673 = c2_44687; invoke(t96673, NM(134), SITE(63201), nullptr, uint32_t(0)); });
(void)({ const Value t96674 = get(T4_44686, NM(196), SITE(63202)); set(c2_44687, NM(131), t96674, SITE(63203)); t96674; });
(void)({ const double t96675 = 0.7; set(c2_44687, NM(135), Value(t96675), SITE(63204)); t96675; });
(void)({ const Value t96676 = c2_44687; invoke(t96676, NM(54), SITE(63205), nullptr, uint32_t(0)); });
(void)({ const Value t96677 = c2_44687; const Value t96679 = get(t96677, NM(151), SITE(63206)); const double t96680 = (num(t96679) * 0.45); set(t96677, NM(151), Value(t96680), SITE(63207)); t96680; });
(void)({ const Value t96681 = c2_44687; invoke(t96681, NM(136), SITE(63208), nullptr, uint32_t(0)); });
(void)({ const Value t96682 = c2_44687; invoke(t96682, NM(61), SITE(63209), nullptr, uint32_t(0)); });
(void)({ const Value t96683 = c2_44687; invoke(t96683, NM(132), SITE(63210), nullptr, uint32_t(0)); });
(void)({ const Value t96684 = K_44684; ({ const Value t96685[] = {c2_44687, sh2_44695, Value((num(get(p_44693, NM(0), SITE(63211))) - (0.02 * h4_44694))), Value((num(get(p_44693, NM(33), SITE(63212))) - (0.26 * h4_44694))), Value((h4_44694 * 0.66))}; invoke(t96684, NM(242), SITE(63213), t96685, uint32_t(5)); }); });
(void)({ const Value t96687 = ({ const Value t96686[] = {G.WHITE2_261, Value((0.055 * num(get(L2_44690, NM(223), SITE(63214)))))}; call(css11_44688, undefined, t96686, uint32_t(2)); }); set(c2_44687, NM(49), t96687, SITE(63215)); t96687; });
(void)({ const Value t96688 = c2_44687; invoke(t96688, NM(134), SITE(63216), nullptr, uint32_t(0)); });
}
}
double w_44696 = (0.34 * num(m3_44691));
(void)({ const Value t96691 = ({ const Value t96689 = T4_44686; ({ const Value t96690[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t96689, NM(134), SITE(63217), t96690, uint32_t(1)); }); }); set(c2_44687, NM(49), t96691, SITE(63218)); t96691; });

(void)f6580(0.0, 4.2, w_44696, c2_44687, p_44693, m3_44691);
(void)({ const Value t96694 = ({ const Value t96692 = T4_44686; ({ const Value t96693[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t96692, NM(134), SITE(63219), t96693, uint32_t(1)); }); }); set(c2_44687, NM(49), t96694, SITE(63220)); t96694; });
(void)f6580(0.4, 1.9, w_44696, c2_44687, p_44693, m3_44691);
}
}
return undefined;
}
// saw 14272
Value w6582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44710 = c[0]; Value r_44711 = c[1]; Value s2_44712 = c[2]; 
double n3_44713 = (4.0 + double(i32((num(({ const Value t96714[] = {Value(2.0)}; call(r_44711, undefined, t96714, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_44714 = 9.0; double a2_44715 = (((-n3_44713) * w_44714) / 2.0); Value q2_44716 = ({ Value t96716 = G.BRICKS_452; element(t96716, double(i32((num(({ const Value t96715[] = {Value(3.0)}; call(r_44711, undefined, t96715, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_44717 = 0.0;
for (; (e_44717 < n3_44713); (e_44717 = (e_44717 + 1.0))) {
{
(void)({ const Value t96718 = P14_44710; ({ const Value t96719[] = {listed({listed({Value((a2_44715 + (e_44717 * w_44714))), Value((-1.0))}), listed({Value((a2_44715 + (e_44717 * w_44714))), Value(11.0)}), listed({Value((a2_44715 + ((e_44717 + 1.0) * w_44714))), Value(7.0)}), listed({Value((a2_44715 + ((e_44717 + 1.0) * w_44714))), Value((-1.0))})}), q2_44716}; invoke(t96718, NM(203), SITE(63236), t96719, uint32_t(2)); }); });
(void)({ const Value t96720 = P14_44710; ({ const Value t96721[] = {Value(((a2_44715 + (e_44717 * w_44714)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_44712, Value(e_44717)), made(SHAPE(408), {Value(1.0)})}; invoke(t96720, NM(214), SITE(63237), t96721, uint32_t(10)); }); });
}
} }
if (less(({ const Value t96722[] = {Value(4.0)}; call(r_44711, undefined, t96722, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t96723 = P14_44710; ({ const Value t96724[] = {Value((a2_44715 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t96725[] = {Value(5.0)}; call(r_44711, undefined, t96725, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t96723, NM(215), SITE(63238), t96724, uint32_t(6)); }); });
if (less(({ const Value t96726[] = {Value(6.0)}; call(r_44711, undefined, t96726, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t96727 = P14_44710; ({ const Value t96728[] = {Value((a2_44715 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t96729[] = {Value(5.0)}; call(r_44711, undefined, t96729, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t96727, NM(220), SITE(63239), t96728, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 15633
Value w6693(const Call& c) { (void)c;     Value b_45191 = c[0]; 
return listed({listed({Value((-8.0)), b_45191}), listed({Value((-2.6)), b_45191})});
}
// function 16187
Value w6745(const Call& c) { (void)c;   const Value h4_45519 = c.fn->held_()[0];  Value s2_45520 = c[0]; 
Value m3_45521 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_45522 = (4.0 + double(i32((num(({ const Value t98649[] = {s2_45520, Value(1.0)}; call(h4_45519, undefined, t98649, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_45523 = 0.0;
for (; (i_45523 < n3_45522); (i_45523 = (i_45523 + 1.0))) {
{
double y_45524 = (0.56 + ((0.38 * i_45523) / (n3_45522 - 1.0))); double w_45525 = ({ double t98652 = (0.25 - ((0.15 * i_45523) / n3_45522)); (t98652 * (0.75 + (0.5 * num(({ const Value t98651[] = {s2_45520, Value(i_45523), Value(2.0)}; call(h4_45519, undefined, t98651, uint32_t(3)); }))))); }); double x_45526 = ({ double t98654 = ((num(({ const Value t98653[] = {s2_45520, Value(i_45523), Value(3.0)}; call(h4_45519, undefined, t98653, uint32_t(3)); })) - 0.5) * 0.2); (t98654 * (1.0 - (i_45523 / n3_45522))); }); Value l_45527 = Value(array());
{ double e_45528 = 0.0;
for (; (e_45528 < 14.0); (e_45528 = (e_45528 + 1.0))) {
{
double a2_45529 = (((e_45528 / 14.0) * M_PI) * 2.0); double r_45530 = (0.82 + (0.3 * num(({ const Value t98656[] = {s2_45520, Value(({ double t98657 = (i_45523 * 20.0); (t98657 + e_45528); }))}; call(h4_45519, undefined, t98656, uint32_t(2)); }))));
(void)({ const Value t98658 = l_45527; ({ const Value t98659[] = {listed({Value((x_45526 + ((std::cos(a2_45529) * w_45525) * r_45530))), Value((y_45524 + (((std::sin(a2_45529) * 0.09) * r_45530) * ((std::sin(a2_45529) < 0.0) ? 0.55 : 1.0))))})}; invoke(t98658, NM(5), SITE(64433), t98659, uint32_t(1)); }); });
}
} }
(void)({ const Value t98660 = m3_45521; ({ const Value t98661[] = {l_45527}; invoke(t98660, NM(5), SITE(64434), t98661, uint32_t(1)); }); });
}
} }
return ({ const Value t98662 = global(NM(2), SITE(64435)); ({ const Value t98663[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_45521})}; invoke(t98662, NM(400), SITE(64436), t98663, uint32_t(2)); }); });
}
// function 17289
Value w6770(const Call& c) { (void)c;   const Value c2_45575 = c.fn->held_()[0];  Value q2_45577 = c[0]; Value i_45578 = c[1]; 
return ({ const Value t98695 = c2_45575; const Value t98696 = element(t98695, (truthy(i_45578) ? TX(87) : TX(88))); ({ const Value t98697[] = {element(q2_45577, 0.0), element(q2_45577, 1.0)}; call(t98696, t98695, t98697, uint32_t(2)); }); });
}
// lorry 17726
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value r_45624 = c[0]; 
return listed({G.CAB_565, element(G.TRAILER_572, r_45624)});
}
// function 18997
Value w6864(const Call& c) { (void)c;   const Value T4_45914 = c.fn->held_()[0];  Value o_45919 = c[0]; 
return ({ const Value t99671 = get(T4_45914, NM(156), SITE(65391)); ({ const Value t99672[] = {o_45919}; invoke(t99671, NM(241), SITE(65392), t99672, uint32_t(1)); }); });
}
// far6 19095
double f6876(Value o_45973) { Globals& G = *now_; 
return (truthy(get(o_45973, NM(547), SITE(65531))) ? G.WAIL_621 : G.RANGE_620);
}
// guard 20183
Value w6987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46557 = c[0]; Value me_46558 = c[1]; 
Value T4_46559 = get(self, NM(798), SITE(66975)); Value S37_46560 = get(self, NM(616), SITE(66976));
if (({ Value t101213 = get(o_46557, NM(1599), SITE(66977)); less(t101213, get(T4_46559, NM(94), SITE(66978)), 1); })) {
return undefined;
}
Value h4_46561 = ({ const Value t101214[] = {o_46557}; call(G.halfOf_635, undefined, t101214, uint32_t(1)); }); Value a2_46562 = ({ const Value t101215 = get(T4_46559, NM(32), SITE(66979)); ({ const Value t101216[] = {get(o_46557, NM(81), SITE(66980)), ({ const Value t101217 = get(o_46557, NM(479), SITE(66981)); !t101217.none() ? t101217 : get(o_46557, NM(6), SITE(66982)); }), get(o_46557, NM(85), SITE(66983))}; invoke(t101215, NM(74), SITE(66984), t101216, uint32_t(3)); }); }); Value z_46563 = ({ const Value t101218 = S37_46560; ({ const Value t101219[] = {o_46557}; invoke(t101218, NM(74), SITE(66985), t101219, uint32_t(1)); }); }); Value e_46564 = element(({ const Value t101224 = ({ const Value t101222 = ({ const Value t101220 = S37_46560; ({ const Value t101221[] = {o_46557, Value(1.7)}; invoke(t101220, NM(947), SITE(66986), t101221, uint32_t(2)); }); }); ({ const Value t101223[] = {Value(function(w6988, "", 1, {o_46557, a2_46562, z_46563, h4_46561}, 2))}; invoke(t101222, NM(4), SITE(66987), t101223, uint32_t(1)); }); }); ({ const Value t101225[] = {Value(function(w6989, "", 2, {}, 2))}; invoke(t101224, NM(21), SITE(66988), t101225, uint32_t(1)); }); }), 0.0);
if (!truthy(e_46564)) {
return undefined;
}
if (({ Value t101226 = get(get(e_46564, NM(524), SITE(66989)), NM(2546), SITE(66990)); !equal(t101226, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t101230 = (({ double t101229 = std::fabs(({ Value t101227 = get(o_46557, NM(81), SITE(66992)); (num(t101227) - num(get(T4_46559, NM(81), SITE(66993)))); })); (t101229 < ((num(({ Value t101228 = get(o_46557, NM(11), SITE(66994)); add(t101228, get(T4_46559, NM(11), SITE(66995))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46559, NM(94), SITE(66991)), Value(0.4))); set(o_46557, NM(2547), t101230, SITE(66996)); t101230; });
return undefined;
}
}
(void)({ const Value t101231 = add(get(T4_46559, NM(94), SITE(66997)), Value(0.2)); set(o_46557, NM(1599), t101231, SITE(66998)); t101231; });
Value B8_46565 = ({ const Value t101237 = ({ const Value t101232 = self; ({ const Value t101233[] = {o_46557}; invoke(t101232, NM(537), SITE(66999), t101233, uint32_t(1)); }); }); truthy(t101237) ? t101237 : ({ Obj* t101234 = object(3); copyInto(t101234, ({ const Value t101235 = self; ({ const Value t101236[] = {Value(0.0), Value(0.1), o_46557}; invoke(t101235, NM(1175), SITE(67000), t101236, uint32_t(3)); }); })); t101234->put(NM(1145), Value(0.0)); t101234->put(NM(82), Value(9.0)); Value{t101234}; }); }); Value r_46566 = ({ const Value t101238 = self; ({ const Value t101239[] = {o_46557, get(B8_46565, NM(1145), SITE(67001)), B8_46565, Value(2.5)}; invoke(t101238, NM(1204), SITE(67002), t101239, uint32_t(4)); }); });
if (truthy(({ const Value t101240 = r_46566; !truthy(t101240) ? t101240 : Value(!less(get(r_46566, NM(822), SITE(67003)), Value(0.0), 1)); }))) {
{
(void)({ const Value t101241 = self; ({ const Value t101242[] = {o_46557, r_46566, get(e_46564, NM(1145), SITE(67004)), (truthy(get(r_46566, NM(820), SITE(67005))) ? TX(6169) : TX(931))}; invoke(t101241, NM(2583), SITE(67006), t101242, uint32_t(4)); }); });
return undefined;
}
}
Value q2_46567 = get(e_46564, NM(524), SITE(67007)); Value m3_46568 = made(SHAPE(1216), {Value((Jmin(num(a2_46562), num(z_46563)) - num(h4_46561))), add(Value(Jmax(num(a2_46562), num(z_46563))), h4_46561), get(e_46564, NM(1146), SITE(67008))}); Value f3_46569 = ({ const Value t101247 = ({ const Value t101243 = S37_46560; ({ const Value t101244[] = {q2_46567, get(e_46564, NM(1145), SITE(67009)), m3_46568, add(get(e_46564, NM(1146), SITE(67010)), Value(1.5))}; invoke(t101243, NM(326), SITE(67011), t101244, uint32_t(4)); }); }); truthy(t101247) ? t101247 : ({ const Value t101245 = S37_46560; ({ const Value t101246[] = {q2_46567, get(e_46564, NM(1145), SITE(67012)), m3_46568, add(get(e_46564, NM(1146), SITE(67013)), Value(1.5))}; invoke(t101245, NM(13), SITE(67014), t101246, uint32_t(4)); }); }); });
if (truthy(f3_46569)) {
{
(void)({ const Value t101248 = self; ({ const Value t101249[] = {q2_46567, f3_46569, get(e_46564, NM(1145), SITE(67015)), (truthy(get(f3_46569, NM(820), SITE(67016))) ? TX(6169) : TX(6170)), Value(G.LONG_600)}; invoke(t101248, NM(2583), SITE(67017), t101249, uint32_t(5)); }); });
(void)({ const Value t101250 = get(T4_46559, NM(802), SITE(67018)); ({ const Value t101251[] = {q2_46567, get(q2_46567, NM(2546), SITE(67019)), add(get(e_46564, NM(1146), SITE(67020)), Value(0.2)), Value(true)}; invoke(t101250, NM(1900), SITE(67021), t101251, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t101252 = 0.5; set(q2_46567, NM(1809), Value(t101252), SITE(67022)); t101252; });
(void)({ const Value t101256 = (({ double t101255 = std::fabs(({ Value t101253 = get(o_46557, NM(81), SITE(67024)); (num(t101253) - num(get(T4_46559, NM(81), SITE(67025)))); })); (t101255 < ((num(({ Value t101254 = get(o_46557, NM(11), SITE(67026)); add(t101254, get(T4_46559, NM(11), SITE(67027))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46559, NM(94), SITE(67023)), Value(0.4))); set(o_46557, NM(2547), t101256, SITE(67028)); t101256; });
}
}
return undefined;
}
// usual 20472
Value w7003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46675 = c[0]; 
Value R3_46676 = ({ Value t101673 = get(get(get(self, NM(32), SITE(67462)), NM(62), SITE(67463)), NM(365), SITE(67464)); element(t101673, get(p_46675, NM(348), SITE(67465))); }); Value v_46677 = (truthy(get(p_46675, NM(66), SITE(67475))) ? get(get(get(self, NM(798), SITE(67466)), NM(867), SITE(67467)), NM(66), SITE(67468)) : (truthy(({ const Value t101676 = get(R3_46676, NM(455), SITE(67473)); !truthy(t101676) ? t101676 : Value(!equal(get(p_46675, NM(385), SITE(67474)), TX(161))); })) ? get(R3_46676, NM(455), SITE(67469)) : ({ const Value t101675 = ({ Value t101674 = get(get(self, NM(798), SITE(67470)), NM(867), SITE(67471)); element(t101674, get(p_46675, NM(385), SITE(67472))); }); truthy(t101675) ? t101675 : Value(25.0); })));
return Value(({ double t101681 = (num(v_46677) * (truthy(get(p_46675, NM(443), SITE(67477))) ? Jmin(1.0, (((num(get(p_46675, NM(443), SITE(67476))) / 3.6) * 1.04) / num(v_46677))) : 1.0)); (t101681 * (1.0 - num(({ const Value t101680 = ({ Value t101678; t101678 = ({ const Value t101679 = get(get(self, NM(32), SITE(67478)), NM(383), SITE(67479)); if (t101679.none()) goto L101677; get(t101679, NM(455), SITE(67480)); }); L101677: t101678; }); truthy(t101680) ? t101680 : Value(0.0); })))); }));
}
// trumpet 21742
Value w7097(const Call& c) { Globals& G = *now_; (void)c;     Value t_47134 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t103066[] = {Value((num(t_47134) * 12.0))}; call(G.sin2_668, undefined, t103066, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// laugh 21752
Value w7104(const Call& c) { Globals& G = *now_; (void)c;     Value t_47142 = c[0]; 
return made(SHAPE(1231), {Value((0.1 + (0.1 * num(({ const Value t103085[] = {({ const Value t103086[] = {Value((num(t_47142) * 6.0))}; call(G.sin2_668, undefined, t103086, uint32_t(1)); })}; call(G.abs_670, undefined, t103085, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t103087[] = {Value((num(t_47142) * 12.0))}; call(G.sin2_668, undefined, t103087, uint32_t(1)); })))))});
}
// rgb 22641
Value w7174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47228 = c[0]; 
Value q2_47229 = ({ const Value t103212 = G.RGB_699; ({ const Value t103213[] = {s2_47228}; invoke(t103212, NM(147), SITE(69099), t103213, uint32_t(1)); }); });
if (truthy(q2_47229)) {
return q2_47229;
}
if (truthy(({ const Value t103214 = global(NM(126), SITE(69100)); ({ const Value t103215[] = {s2_47228}; invoke(t103214, NM(1505), SITE(69101), t103215, uint32_t(1)); }); }))) {
return s2_47228;
}
if (equal(element(s2_47228, 0.0), TX(1325))) {
(void)(q2_47229 = (less(lengthOf(s2_47228, SITE(69104)), Value(5.0), 0) ? ({ const Value t103216 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103217[] = {Value(function(w7175, "", 1, {s2_47228}, 2))}; invoke(t103216, NM(41), SITE(69102), t103217, uint32_t(1)); }); }) : ({ const Value t103218 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103219[] = {Value(function(w7176, "", 1, {s2_47228}, 2))}; invoke(t103218, NM(41), SITE(69103), t103219, uint32_t(1)); }); })));
} else {
(void)(q2_47229 = ({ const Value t103225 = ({ const Value t103223 = ({ const Value t103222 = ({ const Value t103220 = s2_47228; ({ const Value t103221[] = {regex(TX(6179), "g")}; invoke(t103220, NM(1014), SITE(69105), t103221, uint32_t(1)); }); }); truthy(t103222) ? t103222 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t103224[] = {Value(0.0), Value(3.0)}; invoke(t103223, NM(187), SITE(69106), t103224, uint32_t(2)); }); }); ({ const Value t103226[] = {global(NM(1012), SITE(69107))}; invoke(t103225, NM(41), SITE(69108), t103226, uint32_t(1)); }); }));
}
if (less(get(G.RGB_699, NM(148), SITE(69109)), Value(600.0), 1)) {
(void)({ const Value t103227 = G.RGB_699; invoke(t103227, NM(149), SITE(69110), nullptr, uint32_t(0)); });
}
(void)({ const Value t103228 = G.RGB_699; ({ const Value t103229[] = {s2_47228, q2_47229}; invoke(t103228, NM(150), SITE(69111), t103229, uint32_t(2)); }); });
return q2_47229;
}
// runs 25797
Value w7252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47588 = c[0]; Value b_47589 = c[1]; Value side7_47590 = c[2]; 
Value w_47591 = get(self, NM(32), SITE(69458)); Value cut3_47592 = Value(array()); Value cap3_47593 = Value(function(w7253, "cap3", 2, {side7_47590, self}, 2));
for (Walk t103821(({ const Value t103823 = self; ({ const Value t103824[] = {a2_47588, b_47589, side7_47590}; invoke(t103823, NM(1037), SITE(69459), t103824, uint32_t(3)); }); })); t103821.next();) { const Value t103822 = listOf(t103821.now()); Value x02_47596 = element(t103822, 0.0); Value x12_47597 = element(t103822, 1.0);
{ Value x_47598 = x02_47596;
for (; less(x_47598, x12_47597, 0); ) {
{
Value R3_47599 = ({ Value t103828 = get(get(w_47591, NM(62), SITE(69460)), NM(365), SITE(69461)); element(t103828, get(({ const Value t103826 = w_47591; ({ const Value t103827[] = {add(x_47598, Value(10.0))}; invoke(t103826, NM(64), SITE(69462), t103827, uint32_t(1)); }); }), NM(67), SITE(69463))); }); Value e_47600 = (truthy(get(R3_47599, NM(405), SITE(69464))) ? Value(Jmin(num(x12_47597), ((std::floor((num(add(x_47598, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_47597); Value k_47601 = (truthy(get(R3_47599, NM(405), SITE(69466))) ? ({ const Value t103829[] = {get(w_47591, NM(72), SITE(69465)), Value(646.0), Value(std::floor((num(add(x_47598, Value(10.0))) / 2600.0)))}; call(G.hash_29, undefined, t103829, uint32_t(3)); }) : Value(0.0)); Value A3_47602 = x_47598; Value B8_47603 = e_47600; Value l_47604 = ({ const bool t103831 = equal(x_47598, x02_47596); !t103831 ? Value(t103831) : ({ const Value t103830[] = {x_47598, Value((-6.0))}; call(cap3_47593, undefined, t103830, uint32_t(2)); }); }); Value r_47605 = ({ const bool t103833 = equal(e_47600, x12_47597); !t103833 ? Value(t103833) : ({ const Value t103832[] = {e_47600, Value(6.0)}; call(cap3_47593, undefined, t103832, uint32_t(2)); }); });
(void)({ const Value t103834 = cut3_47592; ({ const Value t103835[] = {made(SHAPE(1276), {A3_47602, B8_47603, Value((less(k_47601, Value(0.4), 0) ? 0.0 : (less(k_47601, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7254, "up", 1, {l_47604, A3_47602, r_47605, B8_47603}, 2))})}; invoke(t103834, NM(5), SITE(69467), t103835, uint32_t(1)); }); });
(void)(x_47598 = e_47600);
}
} }
}
return cut3_47592;
}
// function 27103
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47968 = c[0]; 
return made(SHAPE(1290), {({ const Value t105059[] = {get(a2_47968, NM(81), SITE(70401)), Value((30.0 - num(get(a2_47968, NM(74), SITE(70402))))), Value(0.4), Value(0.4)}; call(G.box3_828, undefined, t105059, uint32_t(4)); }), Value(true), get(a2_47968, NM(100), SITE(70403))});
}
// function 27319
Value w7396(const Call& c) { (void)c;   const double gone2_48106 = num(c.fn->held_()[0]);  Value e_48107 = c[0]; 
return Value(less(get(e_48107, NM(6), SITE(71015)), Value((gone2_48106 - 0.4)), 1));
}
// function 27396
Value w7405(const Call& c) { (void)c;   const Value K_48142 = c.fn->held_()[0]; const Value g_48144 = c.fn->held_()[1]; const Value z_48145 = c.fn->held_()[2];   
return ({ const Value t105681 = K_48142; ({ const Value t105682[] = {g_48144, z_48145}; invoke(t105681, NM(1441), SITE(71095), t105682, uint32_t(2)); }); });
}
// group4 32911
Value w7573(const Call& c) { (void)c;     Value S37_48623 = c[0]; Value who4_48624 = c[1]; Value n3_48625 = c[2]; Value t108547 = c[3]; if (t108547.undef()) t108547 = TX(35); Value from3_48626 = t108547; Value t108548 = c[4]; if (t108548.undef()) t108548 = Value(1.0); Value gap3_48627 = t108548; 
return ({ const Value t108549 = global(NM(126), SITE(73152)); ({ const Value t108550[] = {made(SHAPE(9), {n3_48625}), Value(function(w7574, "", 2, {S37_48623, who4_48624, from3_48626, gap3_48627}, 2))}; invoke(t108549, NM(127), SITE(73153), t108550, uint32_t(2)); }); });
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
// function 34089
Value w7645(const Call& c) { (void)c;     Value q2_48857 = c[0]; 
return Value(!truthy(get(q2_48857, NM(825), SITE(73795))));
}
// hat 34850
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value K_49449 = c[0]; Value a2_49450 = c[1]; Value x_49451 = c[2]; Value y_49452 = c[3]; Value m3_49453 = c[4]; Value t_49454 = c[5]; Value line8_49455 = c[6]; 
Value P14_49456 = ({ const Value t110512[] = {K_49449, a2_49450, x_49451, y_49452, m3_49453, line8_49455}; call(G.pen2_997, undefined, t110512, uint32_t(6)); });
(void)({ const Value t110513 = P14_49456; ({ const Value t110514[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t110515[] = {({ const Value t110516 = get(a2_49450, NM(121), SITE(74796)); truthy(t110516) ? t110516 : TX(345); })}; call(t_49454, undefined, t110515, uint32_t(1)); })}; invoke(t110513, NM(242), SITE(74797), t110514, uint32_t(2)); }); });
return undefined;
}
// h4 36310
Value f7855(double e2_49935, double j_49936, Value w_49923, Value p_49922) { Globals& G = *now_; if (missing(j_49936)) j_49936 = 0.0; 
return ({ const Value t111707[] = {get(w_49923, NM(72), SITE(75635)), Value((1950.0 + e2_49935)), get(p_49922, NM(86), SITE(75636)), Value(j_49936)}; call(G.hash_29, undefined, t111707, uint32_t(4)); });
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
// function 43280
Value w8041(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0];   
return add(o_50712, Value(0.3));
}
// cu 44440
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51229 = c[0]; Value seed2_51230 = c[1]; Value r_51231 = c[2]; Value p_51232 = c[3]; 
Value l_51233 = Value(array()); Value look7_51234 = call(r_51231, undefined, nullptr, uint32_t(0)); double n3_51235 = (1.0 + double(i32(({ Value t114096 = call(r_51231, undefined, nullptr, uint32_t(0)); (num(t114096) * Jmax(2.4, (num(W6_51229) * 0.9))); })) | i32(0.0))); double foot7_51236 = 0.1;
if (truthy(({ Value t114098; t114098 = ({ const Value t114099 = p_51232; if (t114099.none()) goto L114097; get(t114099, NM(305), SITE(76987)); }); L114097: t114098; }))) {
{
double at11_51237 = (num(W6_51229) * 0.05);
while (({ double t114100 = at11_51237; (t114100 < (num(W6_51229) * 0.9)); })) {
{
double z_51238 = (0.16 / (1.0 - (num(call(r_51231, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_51239 = (z_51238 * num(({ const Value t114101[] = {Value(0.9), Value(1.5)}; call(r_51231, undefined, t114101, uint32_t(2)); }))); double x_51240 = (at11_51237 + wa_51239);
if (((x_51240 + wa_51239) > (num(W6_51229) * 0.96))) {
break;
}
(void)({ double t114105 = (z_51238 * num(({ const Value t114102[] = {Value(0.55), Value(0.95)}; call(r_51231, undefined, t114102, uint32_t(2)); }))); Value t114106 = ({ const Value t114103[] = {Value(1.6), Value(2.4)}; call(r_51231, undefined, t114103, uint32_t(2)); }); f1770(l_51233, r_51231, Value(x_51240), Value(foot7_51236), Value(t114105), wa_51239, t114106, ({ const Value t114104[] = {Value((-0.2)), Value(0.04)}; call(r_51231, undefined, t114104, uint32_t(2)); }), undefined); });
(void)({ const Value t114107[] = {l_51233, r_51231, Value((x_51240 - (wa_51239 * 1.1))), Value((x_51240 + (wa_51239 * 1.1))), Value(foot7_51236), Value((z_51238 * 0.22)), Value(5.0)}; call(G.bank2_1206, undefined, t114107, uint32_t(7)); });
(void)(at11_51237 = ((x_51240 + wa_51239) + (Jpow(num(({ const Value t114108[] = {Value(0.05), Value(1.0)}; call(r_51231, undefined, t114108, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_51233, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_51236), Value(1.1)}), made(SHAPE(1389), {Value(foot7_51236), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_51241 = 0.0;
for (; (i_51241 < n3_51235); (i_51241 = (i_51241 + 1.0))) {
{
double u_51242 = (num(({ double t114111 = i_51241; add(Value(t114111), ({ const Value t114110[] = {Value(0.0), Value(1.0)}; call(r_51231, undefined, t114110, uint32_t(2)); })); })) / n3_51235); double k_51243 = ((i_51241 == double(i32(n3_51235) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t114112[] = {Value(0.22), Value(0.8)}; call(r_51231, undefined, t114112, uint32_t(2)); })), 1.3) + 0.1));
{
double at11_51244 = (num(W6_51229) * num(({ const Value t114113[] = {Value(0.18), Value(0.82), ((n3_51235 > 1.0) ? Value(u_51242) : ({ const Value t114114[] = {Value(0.42), Value(0.58)}; call(r_51231, undefined, t114114, uint32_t(2)); }))}; call(G.mix_26, undefined, t114113, uint32_t(3)); }))); double t_51245 = (num(({ const Value t114115[] = {Value(0.34), Value(0.62)}; call(r_51231, undefined, t114115, uint32_t(2)); })) * k_51243); double wa_51246 = (({ double t114118 = ((num(W6_51229) * num(({ const Value t114116[] = {Value(0.2), Value(0.3)}; call(r_51231, undefined, t114116, uint32_t(2)); }))) / std::sqrt(n3_51235)); Jmin(t114118, num(({ const Value t114117[] = {Value(0.42), Value(0.62)}; call(r_51231, undefined, t114117, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_51243)));
(void)({ Value t114122 = ({ const Value t114119[] = {W6_51229, Value(at11_51244), Value(wa_51246)}; call(G.within_1205, undefined, t114119, uint32_t(3)); }); Value t114123 = ({ const Value t114120[] = {Value(1.6), Value(2.4)}; call(r_51231, undefined, t114120, uint32_t(2)); }); f1770(l_51233, r_51231, t114122, Value(foot7_51236), Value(t_51245), wa_51246, t114123, ({ const Value t114121[] = {Value((-0.3)), Value(0.05)}; call(r_51231, undefined, t114121, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t114124[] = {l_51233, r_51231, Value((num(W6_51229) * num(({ const Value t114125[] = {Value(0.1), Value(0.2)}; call(r_51231, undefined, t114125, uint32_t(2)); })))), Value((num(W6_51229) * num(({ const Value t114126[] = {Value(0.8), Value(0.9)}; call(r_51231, undefined, t114126, uint32_t(2)); })))), Value(foot7_51236), ({ const Value t114127[] = {Value(0.12), Value(0.21)}; call(r_51231, undefined, t114127, uint32_t(2)); }), Value((std::ceil((num(W6_51229) * 7.0)) + 2.0))}; call(G.bank2_1206, undefined, t114124, uint32_t(7)); });
if (less(look7_51234, Value(0.5), 0)) {
{ double i_51247 = 0.0;
for (; (i_51247 < 3.0); (i_51247 = (i_51247 + 1.0))) {
(void)({ const Value t114129 = l_51233; ({ const Value t114130[] = {listed({Value((num(W6_51229) * num(({ const Value t114131[] = {Value(0.06), Value(0.94)}; call(r_51231, undefined, t114131, uint32_t(2)); })))), add(Value(foot7_51236), ({ const Value t114132[] = {Value(0.02), Value(0.12)}; call(r_51231, undefined, t114132, uint32_t(2)); })), Value(0.0), ({ const Value t114133[] = {Value(0.02), Value(0.045)}; call(r_51231, undefined, t114133, uint32_t(2)); })})}; invoke(t114129, NM(5), SITE(76988), t114130, uint32_t(1)); }); });
} }
}
return listed({l_51233, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_51236), Value(1.35)}), made(SHAPE(1389), {Value(foot7_51236), Value(0.6), Value((0.6 + (0.5 * num(look7_51234)))), Value(0.5), Value(0.5)})});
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
// when 46535
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52083 = c[0]; 
return ({ const Value t116008[] = {get(q2_52083, NM(92), SITE(78298)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t116008, uint32_t(3)); });
}
// pieces 47241
Value w8300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52342 = c[0]; Value A3_52343 = c[1]; 
Value out7_52344 = Value(array()); const Value t117070 = K_52342; needObject(t117070); Value here3_52345 = get(t117070, NM(91), SITE(79092)); Value world_52346 = get(t117070, NM(90), SITE(79093)); Value time_52347 = get(t117070, NM(94), SITE(79094));
if (truthy(get(here3_52345, NM(427), SITE(79095)))) {
return out7_52344;
}
for (Walk t117071(get(self, NM(156), SITE(79096))); t117071.next();) { Value e_52348 = t117071.now();
if (less(get(e_52348, NM(74), SITE(79097)), Value(45.0), 0)) {
(void)({ const Value t117072 = out7_52344; ({ const Value t117073[] = {listed({get(e_52348, NM(74), SITE(79098)), Value(function(w8301, "", 0, {K_52342, e_52348, self}, 2))})}; invoke(t117072, NM(5), SITE(79099), t117073, uint32_t(1)); }); });
}
}
for (Walk t117074(get(A3_52343, NM(947), SITE(79100))); t117074.next();) { Value o_52349 = t117074.now();
if (!truthy(get(o_52349, NM(820), SITE(79101)))) {
{
Value z_52350 = ({ const Value t117075 = A3_52343; ({ const Value t117076[] = {o_52349}; invoke(t117075, NM(1371), SITE(79102), t117076, uint32_t(1)); }); });
(void)({ const Value t117077 = out7_52344; ({ const Value t117078[] = {listed({Value((num(z_52350) - 0.015)), Value(function(w8302, "", 0, {K_52342, o_52349, z_52350, self}, 2))})}; invoke(t117077, NM(5), SITE(79103), t117078, uint32_t(1)); }); });
}
}
}
(void)({ const Value t117079 = self; ({ const Value t117080[] = {K_52342, out7_52344}; invoke(t117079, NM(2721), SITE(79104), t117080, uint32_t(2)); }); });
(void)({ const Value t117081 = self; ({ const Value t117082[] = {K_52342, out7_52344}; invoke(t117081, NM(2722), SITE(79105), t117082, uint32_t(2)); }); });
return out7_52344;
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
// draw 49035
Value w8439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53554 = c[0]; Value key7_53555 = c[1]; Value x_53556 = c[2]; Value y_53557 = c[3]; Value m3_53558 = c[4]; Value box10_53559 = c[5]; Value turn4_53560 = c[6]; Value paint4_53561 = c[7]; Value again3_53562 = c[8]; Value t119307 = c[9]; if (t119307.undef()) t119307 = Value(1000000000.0); Value high4_53563 = t119307; 
if (truthy(({ const Value t119310 = ({ const Value t119308 = get(self, NM(1914), SITE(80871)); ({ const Value t119309[] = {key7_53555}; invoke(t119308, NM(10), SITE(80872), t119309, uint32_t(1)); }); }); truthy(t119310) ? t119310 : Value(equal(Value(kindOf(globalOr(NM(30)))), TX(24))); }))) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
Value e_53564 = ({ const Value t119311 = get(self, NM(191), SITE(80873)); ({ const Value t119312[] = {key7_53555}; invoke(t119311, NM(147), SITE(80874), t119312, uint32_t(1)); }); });
if (truthy(({ const Value t119314 = e_53564; !truthy(t119314) ? t119314 : Value(({ Value t119313 = get(get(e_53564, NM(290), SITE(80875)), NM(247), SITE(80876)); !equal(t119313, (equal(get(c2_53554, NM(278), SITE(80878)), Value(true)) ? get(c2_53554, NM(247), SITE(80877)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t119315 = self; ({ const Value t119316[] = {key7_53555, e_53564}; invoke(t119315, NM(881), SITE(80879), t119316, uint32_t(2)); }); });
(void)(e_53564 = null);
}
}
if (truthy(e_53564)) {
{
(void)({ Value t119318 = e_53564; ({ const Value t119317 = get(self, NM(86), SITE(80880)); set(t119318, NM(2676), t119317, SITE(80881)); t119317; }); });
(void)({ const Value t119319 = m3_53558; set(e_53564, NM(2744), t119319, SITE(80882)); t119319; });
if ((({ Value t119320 = get(e_53564, NM(603), SITE(80883)); less(t119320, element(box10_53559, 1.0), 0); }) && less(get(e_53564, NM(603), SITE(80884)), high4_53563, 0))) {
{
(void)({ const Value t119321 = self; ({ const Value t119322[] = {key7_53555, e_53564}; invoke(t119321, NM(881), SITE(80885), t119322, uint32_t(2)); }); });
(void)(e_53564 = null);
}
}
}
}
if (!truthy(e_53564)) {
{
Value d_53566 = get(self, NM(755), SITE(80886)); double up6_53567 = ({ Value t119323 = element(box10_53559, 1.0); Jmin(num(t119323), num(add(high4_53563, Value((60.0 / num(m3_53558)))))); }); double ox_53568 = (std::ceil((((-num(element(box10_53559, 0.0))) * num(m3_53558)) * num(d_53566))) + 3.0); double oy_53569 = (std::ceil(((up6_53567 * num(m3_53558)) * num(d_53566))) + 3.0); double W6_53570 = ((ox_53568 + std::ceil(((num(element(box10_53559, 2.0)) * num(m3_53558)) * num(d_53566)))) + 3.0); double H5_53571 = ((oy_53569 + std::ceil(((num(element(box10_53559, 3.0)) * num(m3_53558)) * num(d_53566)))) + 3.0);
if ((((!((W6_53570 > 0.0) && (H5_53571 > 0.0)) || ((W6_53570 * H5_53571) > G.BIG3_1370)) || less(get(self, NM(37), SITE(80887)), Value(0.0), 2)) || ({ Value t119324 = add(get(self, NM(2742), SITE(80888)), Value(((W6_53570 * H5_53571) * 4.0))); less(t119324, Value(G.MOST7_1369), 1); }))) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
Value el2_53572 = (equal(get(c2_53554, NM(278), SITE(80893)), Value(true)) ? ({ const Value t119325 = get(c2_53554, NM(247), SITE(80889)); ({ const Value t119326[] = {Value(W6_53570), Value(H5_53571)}; invoke(t119325, NM(1172), SITE(80890), t119326, uint32_t(2)); }); }) : ({ const Value t119327 = global(NM(30), SITE(80891)); ({ const Value t119328[] = {TX(303)}; invoke(t119327, NM(591), SITE(80892), t119328, uint32_t(1)); }); }));
(void)({ const double t119329 = W6_53570; set(el2_53572, NM(51), Value(t119329), SITE(80894)); t119329; });
(void)({ const double t119330 = H5_53571; set(el2_53572, NM(338), Value(t119330), SITE(80895)); t119330; });
Value X_53573 = ({ const Value t119331 = el2_53572; ({ const Value t119332[] = {TX(304)}; invoke(t119331, NM(592), SITE(80896), t119332, uint32_t(1)); }); });
if (!truthy(X_53573)) {
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
(void)(e_53564 = made(SHAPE(1429), {el2_53572, X_53573, Value(up6_53567), Value(W6_53570), Value(H5_53571), Value(ox_53568), Value(oy_53569), m3_53558, m3_53558, null, null, get(self, NM(86), SITE(80897))}));
if (truthy(({ const Value t119333 = self; ({ const Value t119334[] = {e_53564, x_53556, y_53557, turn4_53560, paint4_53561}; invoke(t119333, NM(134), SITE(80898), t119334, uint32_t(5)); }); }))) {
{
(void)({ const Value t119335 = get(self, NM(1914), SITE(80899)); ({ const Value t119336[] = {key7_53555}; invoke(t119335, NM(432), SITE(80900), t119336, uint32_t(1)); }); });
(void)({ const double t119338 = ({ const double t119337 = 0.0; set(el2_53572, NM(338), Value(t119337), SITE(80901)); t119337; }); set(el2_53572, NM(51), Value(t119338), SITE(80902)); t119338; });
return call(paint4_53561, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t119339 = get(self, NM(191), SITE(80903)); ({ const Value t119340[] = {key7_53555, e_53564}; invoke(t119339, NM(150), SITE(80904), t119340, uint32_t(2)); }); });
(void)({ const Value t119341 = self; const Value t119343 = get(t119341, NM(2742), SITE(80905)); const Value t119344 = add(t119343, Value(((W6_53570 * H5_53571) * 4.0))); set(t119341, NM(2742), t119344, SITE(80906)); t119344; });
}
} else {
if (truthy(({ const bool t119348 = (less(get(self, NM(37), SITE(80907)), Value(0.0), 1) && ({ Value t119345 = get(e_53564, NM(6), SITE(80908)); !equal(t119345, get(self, NM(86), SITE(80909))); })); !t119348 ? Value(t119348) : ({ const Value t119346 = self; ({ const Value t119347[] = {e_53564}; invoke(t119346, NM(359), SITE(80910), t119347, uint32_t(1)); }); }); }))) {
{
double q3_53574 = (num(m3_53558) / num(get(e_53564, NM(191), SITE(80911))));
if (((q3_53574 > 1.03) || (q3_53574 < 0.97))) {
{
(void)({ const Value t119349 = self; ({ const Value t119350[] = {key7_53555, e_53564}; invoke(t119349, NM(881), SITE(80912), t119350, uint32_t(2)); }); });
return ({ const Value t119351 = self; ({ const Value t119352[] = {c2_53554, key7_53555, x_53556, y_53557, m3_53558, box10_53559, turn4_53560, paint4_53561, again3_53562, high4_53563}; invoke(t119351, NM(271), SITE(80913), t119352, uint32_t(10)); }); });
}
}
(void)({ const Value t119353 = m3_53558; set(e_53564, NM(191), t119353, SITE(80914)); t119353; });
(void)({ const Value t119354 = get(e_53564, NM(76), SITE(80915)); ({ const Value t119355[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t119354, NM(1008), SITE(80916), t119355, uint32_t(6)); }); });
(void)({ const Value t119356 = get(e_53564, NM(76), SITE(80917)); ({ const Value t119357[] = {Value(0.0), Value(0.0), get(e_53564, NM(736), SITE(80918)), get(e_53564, NM(176), SITE(80919))}; invoke(t119356, NM(1687), SITE(80920), t119357, uint32_t(4)); }); });
(void)({ const Value t119358 = self; ({ const Value t119359[] = {e_53564, x_53556, y_53557, turn4_53560, paint4_53561}; invoke(t119358, NM(134), SITE(80921), t119359, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_53564, NM(474), SITE(80922)), NM(1108), SITE(80923)), SITE(80924)))) {
(void)({ const Value t119360[] = {get(get(e_53564, NM(474), SITE(80925)), NM(1108), SITE(80926))}; call(again3_53562, undefined, t119360, uint32_t(1)); });
}
double q2_53565 = ({ double t119361 = (num(m3_53558) / num(get(e_53564, NM(191), SITE(80927)))); (t119361 / num(get(self, NM(755), SITE(80928)))); });
(void)({ const Value t119362 = c2_53554; ({ const Value t119363[] = {get(e_53564, NM(290), SITE(80929)), Value((num(x_53556) - (num(get(e_53564, NM(2745), SITE(80930))) * q2_53565))), Value((num(y_53557) - (num(get(e_53564, NM(2746), SITE(80931))) * q2_53565))), Value((num(get(e_53564, NM(736), SITE(80932))) * q2_53565)), Value((num(get(e_53564, NM(176), SITE(80933))) * q2_53565))}; invoke(t119362, NM(152), SITE(80934), t119363, uint32_t(5)); }); });
({ const Value t119364 = self; const Value t119366 = get(t119364, NM(295), SITE(80935)); const double t119367 = (num(t119366) + 1.0); set(t119364, NM(295), Value(t119367), SITE(80936)); t119367; });
if (truthy(lengthOf(get(e_53564, NM(474), SITE(80937)), SITE(80938)))) {
(void)({ const Value t119368[] = {get(e_53564, NM(474), SITE(80939))}; call(again3_53562, undefined, t119368, uint32_t(1)); });
}
return undefined;
}
// engadin 55278
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value K_54921 = c[0]; Value x_54922 = c[1]; Value y_54923 = c[2]; Value m3_54924 = c[3]; Value o_54925 = c[4]; 
Value r_54926 = Value(function(w8663, "r", 1, {o_54925}, 2)); Value P14_54927 = f89(K_54921, made(SHAPE(29), {x_54922, y_54923, m3_54924, ({ const Value t122609[] = {K_54921}; call(G.near_332, undefined, t122609, uint32_t(1)); }), get(K_54921, NM(196), SITE(82928)), r_54926}), undefined); Value w_54928 = get(o_54925, NM(32), SITE(82929)); double H5_54929 = (8.6 + (2.4 * num(f8663(Value(1.0), o_54925)))); Value wall4_54930 = ({ Value t122610 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t122610, double(i32((num(f8663(Value(2.0), o_54925)) * 4.0)) | i32(0.0))); }); Value dark4_54931 = ({ const Value t122611 = wall4_54930; ({ const Value t122612[] = {Value(function(w8664, "", 1, {}, 2))}; invoke(t122611, NM(41), SITE(82930), t122612, uint32_t(1)); }); }); double rise_54932 = (num(w_54928) * 0.2);
(void)({ const Value t122613 = P14_54927; ({ const Value t122614[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H5_54929)}), listed({Value((num(w_54928) / 2.0)), Value((H5_54929 + rise_54932))}), listed({w_54928, Value(H5_54929)}), listed({w_54928, Value((-0.3))})}), wall4_54930}; invoke(t122613, NM(203), SITE(82931), t122614, uint32_t(2)); }); });
if (less(m3_54924, Value(3.0), 1)) {
{
Value l_54938 = Value(array());
for (Walk t122615(listed({Value(0.35), Value((num(w_54928) - 1.25))})); t122615.next();) { Value a3_54939 = t122615.now();
{ double e_54940 = 0.0;
for (; (e_54940 < ((H5_54929 / 0.9) - 1.0)); (e_54940 = (e_54940 + 1.0))) {
{
(void)({ const Value t122617 = l_54938; ({ const Value t122618[] = {listed({listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((1.2 + (e_54940 * 0.9)))}), listed({a3_54939, Value((1.2 + (e_54940 * 0.9)))}), listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))})}), listed({listed({a3_54939, Value((0.3 + (e_54940 * 0.9)))}), listed({add(a3_54939, Value(0.9)), Value((1.2 + (e_54940 * 0.9)))})})}; invoke(t122617, NM(5), SITE(82932), t122618, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t122619 = P14_54927; ({ const Value t122620[] = {l_54938, dark4_54931, Value(0.8)}; invoke(t122619, NM(205), SITE(82933), t122620, uint32_t(3)); }); });
(void)({ const Value t122621 = P14_54927; ({ const Value t122622[] = {listed({({ const Value t122623 = global(NM(126), SITE(82934)); ({ const Value t122624[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8665, "", 2, {w_54928, Value(H5_54929)}, 2))}; invoke(t122623, NM(127), SITE(82935), t122624, uint32_t(2)); }); })}), dark4_54931, Value(0.9)}; invoke(t122621, NM(205), SITE(82936), t122622, uint32_t(3)); }); });
(void)({ const Value t122625 = P14_54927; ({ const Value t122626[] = {Value((num(w_54928) / 2.0)), Value((H5_54929 + (rise_54932 * 0.3))), Value(0.75), null}; invoke(t122625, NM(207), SITE(82937), t122626, uint32_t(4)); }); });
(void)({ const Value t122627 = P14_54927; ({ const Value t122628[] = {({ const Value t122629 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t122630[] = {Value(function(w8666, "", 1, {w_54928, Value(H5_54929), Value(rise_54932)}, 2))}; invoke(t122629, NM(41), SITE(82938), t122630, uint32_t(1)); }); }), dark4_54931, Value(0.8)}; invoke(t122627, NM(205), SITE(82939), t122628, uint32_t(3)); }); });
}
}
double nx_54933 = Jmax(3.0, Jround((num(w_54928) / 3.2))); double d_54934 = ((num(w_54928) - 3.0) / nx_54933);
{ double f3_54944 = 0.0;
for (; (f3_54944 < 3.0); (f3_54944 = (f3_54944 + 1.0))) {
{ double e_54945 = 0.0;
for (; (e_54945 < nx_54933); (e_54945 = (e_54945 + 1.0))) {
{
if (truthy(({ const bool t122635 = !truthy(f3_54944); !t122635 ? Value(t122635) : ({ const bool t122634 = (e_54945 == 1.0); t122634 ? Value(t122634) : ({ const bool t122633 = (e_54945 == (nx_54933 - 1.0)); !t122633 ? Value(t122633) : get(o_54925, NM(331), SITE(82940)); }); }); }))) {
continue;
}
double a3_54946 = (1.5 + (d_54934 * (e_54945 + 0.5))); double b_54947 = (1.1 + (f3_54944 * 2.75));
(void)({ const Value t122636 = P14_54927; ({ const Value t122637[] = {listed({listed({Value((a3_54946 - 0.85)), Value((b_54947 - 0.3))}), listed({Value((a3_54946 - 0.85)), Value((b_54947 + 1.35))}), listed({Value((a3_54946 + 0.85)), Value((b_54947 + 1.35))}), listed({Value((a3_54946 + 0.85)), Value((b_54947 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_54924, Value(3.0), 1))}; invoke(t122636, NM(203), SITE(82941), t122637, uint32_t(3)); }); });
(void)({ const Value t122638 = P14_54927; ({ const Value t122639[] = {listed({listed({Value((a3_54946 - 0.85)), Value((b_54947 - 0.3))}), listed({Value((a3_54946 - 0.48)), Value(b_54947)}), listed({Value((a3_54946 - 0.48)), Value((b_54947 + 1.05))}), listed({Value((a3_54946 - 0.85)), Value((b_54947 + 1.35))})}), dark4_54931, Value(false)}; invoke(t122638, NM(203), SITE(82942), t122639, uint32_t(3)); }); });
(void)({ const Value t122640 = P14_54927; ({ const Value t122641[] = {Value((a3_54946 - 0.48)), Value(b_54947), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t122643 = ({ Value t122642 = get(o_54925, NM(72), SITE(82943)); add(t122642, Value((f3_54944 * 9.0))); }); add(t122643, Value(e_54945)); })}; invoke(t122640, NM(214), SITE(82944), t122641, uint32_t(9)); }); });
if (truthy(({ const Value t122647 = ({ const Value t122645 = ({ const double t122644 = f3_54944; !truthy(t122644) ? Value(t122644) : Value(less(get(K_54921, NM(300), SITE(82945)), Value(0.3), 0)); }); !truthy(t122645) ? t122645 : Value(less(get(get(K_54921, NM(190), SITE(82946)), NM(223), SITE(82947)), Value(0.1), 1)); }); !truthy(t122647) ? t122647 : Value(less(f8663(Value(({ double t122646 = (20.0 + e_54945); (t122646 + (f3_54944 * 9.0)); })), o_54925), Value(0.5), 0)); }))) {
(void)({ const Value t122648 = P14_54927; ({ const Value t122649[] = {Value((a3_54946 - 0.6)), Value((b_54947 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t122648, NM(204), SITE(82948), t122649, uint32_t(6)); }); });
}
}
} }
} }
double a2_54935 = (1.5 + (d_54934 * 1.5));
(void)({ const Value t122650 = P14_54927; ({ const Value t122651[] = {listed({listed({Value((a2_54935 - 1.3)), Value(0.0)}), listed({Value((a2_54935 - 1.3)), Value(2.1)}), listed({Value((a2_54935 - 0.8)), Value(2.9)}), listed({Value(a2_54935), Value(3.2)}), listed({Value((a2_54935 + 0.8)), Value(2.9)}), listed({Value((a2_54935 + 1.3)), Value(2.1)}), listed({Value((a2_54935 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t122650, NM(203), SITE(82949), t122651, uint32_t(2)); }); });
(void)({ const Value t122652 = P14_54927; ({ const Value t122653[] = {listed({listed({listed({Value(a2_54935), Value(0.0)}), listed({Value(a2_54935), Value(3.2)})})}), get(P14_54927, NM(196), SITE(82950)), Value(0.9)}; invoke(t122652, NM(205), SITE(82951), t122653, uint32_t(3)); }); });
(void)({ const Value t122654 = P14_54927; ({ const Value t122655[] = {listed({listed({Value((-1.0)), Value((H5_54929 - (1.0 * 0.4)))}), listed({Value((num(w_54928) / 2.0)), Value(((H5_54929 + rise_54932) + 0.1))}), listed({add(w_54928, Value(1.0)), Value((H5_54929 - 0.4))}), listed({add(w_54928, Value(1.0)), Value(H5_54929)}), listed({Value((num(w_54928) / 2.0)), Value(((H5_54929 + rise_54932) + 0.6))}), listed({Value((-1.0)), Value(H5_54929)})}), ({ const Value t122656 = P14_54927; ({ const Value t122657[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t122656, NM(209), SITE(82952), t122657, uint32_t(1)); }); })}; invoke(t122654, NM(203), SITE(82953), t122655, uint32_t(2)); }); });
if (less(f8663(Value(5.0), o_54925), Value(0.7), 0)) {
(void)({ const Value t122658 = P14_54927; ({ const Value t122659[] = {Value((num(w_54928) * 0.68)), Value((H5_54929 + (rise_54932 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t122658, NM(204), SITE(82954), t122659, uint32_t(5)); }); });
}
if (truthy(get(o_54925, NM(331), SITE(82955)))) {
(void)({ const Value t122660[] = {K_54921, P14_54927, ({ Value t122661 = get(get(G.DIALECT_469, NM(1471), SITE(82956)), NM(2762), SITE(82957)); element(t122661, Jmod((Jmod(num(get(o_54925, NM(353), SITE(82958))), 7.0) + 7.0), 7.0)); }), w_54928, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1511, undefined, t122660, uint32_t(6)); });
}
return undefined;
}
// larchwood 55393
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value doy_54972 = c[0]; 
double y_54973 = Jmod((Jmod(num(doy_54972), 365.0) + 365.0), 365.0); Value k_54974 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_54975 = listed({listed({Value(96.0), Value(118.0), Value(66.0)}), listed({Value(122.0), Value(144.0), Value(78.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_54976 = ({ const Value t122706 = k_54974; ({ const Value t122707[] = {Value(function(w8682, "", 2, {Value(y_54973), k_54974}, 2))}; invoke(t122706, NM(475), SITE(82997), t122707, uint32_t(1)); }); });
return ({ const Value t122708[] = {element(c2_54975, element(element(k_54974, i_54976), 1.0)), element(c2_54975, element(element(k_54974, add(i_54976, Value(1.0))), 1.0)), Value(({ double t122710 = (y_54973 - num(element(element(k_54974, i_54976), 0.0))); (t122710 / ({ Value t122709 = element(element(k_54974, add(i_54976, Value(1.0))), 0.0); (num(t122709) - num(element(element(k_54974, i_54976), 0.0))); })); }))}; call(G.between2_1525, undefined, t122708, uint32_t(3)); });
}
// pinnacle 57671
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value K_55884 = c[0]; Value i_55885 = c[1]; Value T4_55886 = c[2]; 
double w_55887 = (200.0 * num(get(T4_55886, NM(191), SITE(84389)))); double h4_55888 = (105.0 * num(get(T4_55886, NM(191), SITE(84390))));
(void)({ Value t125066 = get(T4_55886, NM(76), SITE(84391)); Value t125067 = add(get(T4_55886, NM(33), SITE(84392)), Value((h4_55888 * 0.22))); f2254(K_55884, t125066, t125067, (w_55887 * 1.7), (h4_55888 * 1.25), made(SHAPE(1472), {get(i_55885, NM(72), SITE(84393)), Value((h4_55888 * 0.9)), (less(({ const Value t125062 = T4_55886; ({ const Value t125063[] = {Value(1.0)}; invoke(t125062, NM(97), SITE(84394), t125063, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1742) : TX(1642)), get(i_55885, NM(74), SITE(84395)), ({ const Value t125064[] = {K_55884}; call(G.sunSide_1594, undefined, t125064, uint32_t(1)); }), Value((num(({ const Value t125065[] = {K_55884}; call(G.dusk_1595, undefined, t125065, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// lyingDog 57793
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value K_55986 = c[0]; Value P14_55987 = c[1]; Value a2_55988 = c[2]; Value seed2_55989 = c[3]; 
Value col_55990 = ({ const Value t125360 = K_55986; ({ const Value t125361[] = {({ const Value t125362 = K_55986; ({ const Value t125363[] = {({ const Value t125364 = get(K_55986, NM(190), SITE(84632)); ({ const Value t125365[] = {({ Value t125366 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t125366, Jmod(num(seed2_55989), 3.0)); })}; invoke(t125364, NM(229), SITE(84633), t125365, uint32_t(1)); }); }), get(get(K_55986, NM(190), SITE(84634)), NM(62), SITE(84635)), Value(0.15)}; invoke(t125362, NM(189), SITE(84636), t125363, uint32_t(3)); }); })}; invoke(t125360, NM(188), SITE(84637), t125361, uint32_t(1)); }); }); double b_55991 = (0.01 * std::sin(num(add(Value((num(get(K_55986, NM(94), SITE(84638))) * 2.1)), seed2_55989)))); double up6_55992 = ((std::sin(num(add(Value((num(get(K_55986, NM(94), SITE(84639))) * 0.23)), seed2_55989))) > 0.72) ? 0.14 : 0.0); double tail3_55993 = (truthy(up6_55992) ? (0.05 * std::sin((num(get(K_55986, NM(94), SITE(84640))) * 14.0))) : 0.0);
(void)({ const Value t125367 = P14_55987; ({ const Value t125368[] = {listed({listed({listed({Value((num(a2_55988) - 0.4)), Value(0.09)}), listed({Value((num(a2_55988) - 0.62)), Value((0.05 + tail3_55993))}), listed({Value((num(a2_55988) - 0.72)), Value((0.1 + tail3_55993))})})}), col_55990, Value(Jmax(1.2, (0.05 * num(get(P14_55987, NM(191), SITE(84641))))))}; invoke(t125367, NM(205), SITE(84642), t125368, uint32_t(3)); }); });
(void)({ const Value t125369 = P14_55987; ({ const Value t125370[] = {listed({listed({Value((num(a2_55988) - 0.44)), Value(0.01)}), listed({Value((num(a2_55988) - 0.48)), Value(0.12)}), listed({Value((num(a2_55988) - 0.4)), Value(0.22)}), listed({Value((num(a2_55988) - 0.26)), Value((0.265 + b_55991))}), listed({Value((num(a2_55988) - 0.05)), Value((0.24 + b_55991))}), listed({add(a2_55988, Value(0.14)), Value((0.25 + b_55991))}), listed({add(a2_55988, Value(0.24)), Value(0.22)}), listed({add(a2_55988, Value(0.28)), Value(0.1)}), listed({add(a2_55988, Value(0.5)), Value(0.06)}), listed({add(a2_55988, Value(0.5)), Value(0.01)})}), col_55990}; invoke(t125369, NM(203), SITE(84643), t125370, uint32_t(2)); }); });
(void)({ const Value t125371 = P14_55987; ({ const Value t125372[] = {listed({listed({listed({Value((num(a2_55988) - 0.1)), Value(0.02)}), listed({Value((num(a2_55988) - 0.2)), Value(0.11)}), listed({Value((num(a2_55988) - 0.36)), Value(0.1)})})}), ({ const Value t125373 = K_55986; ({ const Value t125374[] = {G.BLACK7_1564, Value(0.3)}; invoke(t125373, NM(188), SITE(84644), t125374, uint32_t(2)); }); }), Value(0.9)}; invoke(t125371, NM(205), SITE(84645), t125372, uint32_t(3)); }); });
{
double h4_55994 = (up6_55992 * 0.9);
(void)({ const Value t125375 = P14_55987; ({ const Value t125376[] = {listed({listed({add(a2_55988, Value(0.14)), Value(0.2)}), listed({add(a2_55988, Value(0.17)), Value((0.3 + h4_55994))}), listed({add(a2_55988, Value(0.25)), Value((0.36 + h4_55994))}), listed({add(a2_55988, Value(0.35)), Value((0.35 + h4_55994))}), listed({add(a2_55988, Value(0.41)), Value((0.27 + h4_55994))}), listed({add(a2_55988, Value(0.55)), Value((0.24 + h4_55994))}), listed({add(a2_55988, Value(0.57)), Value((0.18 + h4_55994))}), listed({add(a2_55988, Value(0.52)), Value((0.14 + h4_55994))}), listed({add(a2_55988, Value(0.34)), Value((0.12 + h4_55994))}), listed({add(a2_55988, Value(0.24)), Value(0.1)})}), col_55990}; invoke(t125375, NM(203), SITE(84646), t125376, uint32_t(2)); }); });
(void)({ const Value t125377 = P14_55987; ({ const Value t125378[] = {listed({listed({add(a2_55988, Value(0.22)), Value((0.34 + h4_55994))}), listed({add(a2_55988, Value(0.16)), Value((0.2 + h4_55994))}), listed({add(a2_55988, Value(0.22)), Value((0.15 + h4_55994))}), listed({add(a2_55988, Value(0.28)), Value((0.3 + h4_55994))})}), ({ const Value t125379 = K_55986; ({ const Value t125380[] = {({ const Value t125381 = K_55986; ({ const Value t125382[] = {({ const Value t125383 = get(K_55986, NM(190), SITE(84647)); ({ const Value t125384[] = {({ Value t125385 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t125385, Jmod(num(seed2_55989), 3.0)); })}; invoke(t125383, NM(229), SITE(84648), t125384, uint32_t(1)); }); }), get(get(K_55986, NM(190), SITE(84649)), NM(62), SITE(84650)), Value(0.15)}; invoke(t125381, NM(189), SITE(84651), t125382, uint32_t(3)); }); })}; invoke(t125379, NM(188), SITE(84652), t125380, uint32_t(1)); }); }), Value(false)}; invoke(t125377, NM(203), SITE(84653), t125378, uint32_t(3)); }); });
(void)({ const Value t125386 = P14_55987; ({ const Value t125387[] = {add(a2_55988, Value(0.56)), Value((0.22 + h4_55994)), Value(0.022), ({ const Value t125388 = K_55986; ({ const Value t125389[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125388, NM(188), SITE(84654), t125389, uint32_t(2)); }); })}; invoke(t125386, NM(207), SITE(84655), t125387, uint32_t(4)); }); });
(void)({ const Value t125390 = P14_55987; ({ const Value t125391[] = {listed({listed({listed({add(a2_55988, Value(0.37)), Value((0.27 + h4_55994))}), listed({add(a2_55988, Value(0.41)), Value((0.265 + h4_55994))})})}), ({ const Value t125392 = K_55986; ({ const Value t125393[] = {G.BLACK7_1564, Value(0.6)}; invoke(t125392, NM(188), SITE(84656), t125393, uint32_t(2)); }); }), Value(0.9)}; invoke(t125390, NM(205), SITE(84657), t125391, uint32_t(3)); }); });
}
return undefined;
}
// mat5 58292
Value f8940(Value q2_56272, Value K_56260, Value T4_56263) { 
return ({ const Value t126151 = K_56260; ({ const Value t126152[] = {({ const Value t126153 = T4_56263; ({ const Value t126154[] = {q2_56272}; invoke(t126153, NM(601), SITE(85181), t126154, uint32_t(1)); }); })}; invoke(t126151, NM(188), SITE(85182), t126152, uint32_t(1)); }); });
}
// only2 59202
Value w9029(const Call& c) { (void)c;     Value l_56605 = c[0]; Value k_56606 = restArgs(c, 1); 
return ({ const Value t126653 = l_56605; ({ const Value t126654[] = {Value(function(w9030, "", 1, {k_56606}, 2))}; invoke(t126653, NM(4), SITE(85465), t126654, uint32_t(1)); }); });
}
// function 59760
Value w9056(const Call& c) { (void)c;   const Value k_56669 = c.fn->held_()[0];  Value R3_56671 = c[0]; 
return Value((truthy(element(R3_56671, k_56669)) ? 1.0 : 0.0));
}
// warm8 59952
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value e_56676 = c[0]; 
return ({ const Value t126739 = ({ const Value t126738[] = {e_56676}; call(G.dry2_1703, undefined, t126738, uint32_t(1)); }); !truthy(t126739) ? t126739 : Value(less(get(get(e_56676, NM(91), SITE(85483)), NM(70), SITE(85484)), Value(14.0), 1)); });
}
// icecreamvan 62211
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value K_58054 = c[0]; Value q2_58055 = c[1]; Value T4_58056 = c[2]; 
Value P14_58057 = f89(K_58054, T4_58056, undefined);
(void)({ const Value t130300 = T4_58056; ({ const Value t130301[] = {get(T4_58056, NM(0), SITE(87682)), get(T4_58056, NM(33), SITE(87683)), Value(2.8)}; invoke(t130300, NM(281), SITE(87684), t130301, uint32_t(3)); }); });
(void)({ const Value t130302 = P14_58057; ({ const Value t130303[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t130302, NM(203), SITE(87685), t130303, uint32_t(2)); }); });
(void)({ const Value t130304 = P14_58057; ({ const Value t130305[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130304, NM(204), SITE(87686), t130305, uint32_t(5)); }); });
(void)({ const Value t130306 = P14_58057; ({ const Value t130307[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t130306, NM(203), SITE(87687), t130307, uint32_t(2)); }); });
(void)({ const Value t130308 = P14_58057; ({ const Value t130309[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t130308, NM(203), SITE(87688), t130309, uint32_t(2)); }); });
(void)({ const Value t130310 = P14_58057; ({ const Value t130311[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_58057, NM(196), SITE(87689)), Value(0.7)}; invoke(t130310, NM(205), SITE(87690), t130311, uint32_t(3)); }); });
(void)({ const Value t130312 = P14_58057; ({ const Value t130313[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t130312, NM(217), SITE(87691), t130313, uint32_t(4)); }); });
(void)({ const Value t130314 = P14_58057; ({ const Value t130315[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t130314, NM(217), SITE(87692), t130315, uint32_t(4)); }); });
(void)({ const Value t130316 = P14_58057; ({ const Value t130317[] = {({ const Value t130318 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t130319[] = {Value(function(w9292, "", 1, {}, 2))}; invoke(t130318, NM(41), SITE(87693), t130319, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t130316, NM(203), SITE(87694), t130317, uint32_t(2)); }); });
(void)({ const Value t130320 = P14_58057; ({ const Value t130321[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t130320, NM(207), SITE(87695), t130321, uint32_t(4)); }); });
for (Walk t130322(listed({Value((-1.8)), Value(1.8)})); t130322.next();) { Value a2_58060 = t130322.now();
(void)({ const Value t130323 = P14_58057; ({ const Value t130324[] = {a2_58060, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130323, NM(207), SITE(87696), t130324, uint32_t(4)); }); });
}
if (!truthy(({ const Value t130325[] = {K_58054}; call(G.out4_1740, undefined, t130325, uint32_t(1)); }))) {
return undefined;
}
{ double e_58061 = 0.0;
for (; (e_58061 < 4.0); (e_58061 = (e_58061 + 1.0))) {
(void)({ const Value t130327[] = {K_58054, q2_58055, Value(({ double t130330 = ((-4.0) + (e_58061 * 0.75)); (t130330 + (0.3 * num(({ const Value t130328 = T4_58056; ({ const Value t130329[] = {Value((e_58061 + 4.0))}; invoke(t130328, NM(97), SITE(87697), t130329, uint32_t(1)); }); })))); })), made(SHAPE(1531), {Value(((e_58061 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t130331 = T4_58056; ({ const Value t130332[] = {Value((e_58061 + 9.0))}; invoke(t130331, NM(97), SITE(87698), t130332, uint32_t(1)); }); }))))), (truthy(e_58061) ? ({ 0.0; undefined; }) : TX(529)), ({ Value t130333 = listed({TX(936), TX(45), TX(47), TX(452)}); element(t130333, e_58061); })}), Value(e_58061)}; call(G.doer_1745, undefined, t130327, uint32_t(5)); });
} }
return undefined;
}
// boattrailer 62279
Value w9297(const Call& c) { Globals& G = *now_; (void)c;     Value K_58086 = c[0]; Value q2_58087 = c[1]; Value T4_58088 = c[2]; 
Value P14_58089 = f89(K_58086, T4_58088, undefined);
(void)({ const Value t130399[] = {K_58086, q2_58087, Value(3.6), TX(1913), Value(4.9), ({ Value t130400 = G.PAINT2_1747; element(t130400, Jmod((std::fabs(num(get(q2_58087, NM(78), SITE(87738)))) + 2.0), 7.0)); })}; call(G.lying_1748, undefined, t130399, uint32_t(6)); });
(void)({ const Value t130401 = P14_58089; ({ const Value t130402[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_58089, NM(196), SITE(87739)), Value(1.6)}; invoke(t130401, NM(205), SITE(87740), t130402, uint32_t(3)); }); });
(void)({ const Value t130403 = P14_58089; ({ const Value t130404[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130403, NM(207), SITE(87741), t130404, uint32_t(4)); }); });
(void)({ const Value t130405 = P14_58089; ({ const Value t130406[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130405, NM(203), SITE(87742), t130406, uint32_t(2)); }); });
(void)({ const Value t130407 = P14_58089; ({ const Value t130408[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_58088, NM(191), SITE(87743))))))}; invoke(t130407, NM(205), SITE(87744), t130408, uint32_t(3)); }); });
(void)({ const Value t130409 = P14_58089; ({ const Value t130410[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130409, NM(203), SITE(87745), t130410, uint32_t(2)); }); });
if (truthy(({ const Value t130411[] = {K_58086}; call(G.out4_1740, undefined, t130411, uint32_t(1)); }))) {
(void)({ const Value t130412[] = {K_58086, q2_58087, Value(6.8), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one4_1743, undefined, t130412, uint32_t(4)); });
}
return undefined;
}
// function 62419
Value w9315(const Call& c) { (void)c;     Value a2_58179 = c[0]; 
return listed({listed({a2_58179, Value(0.0)}), listed({a2_58179, Value(0.96)})});
}
// function 62445
Value w9318(const Call& c) { (void)c;   const Value P14_58192 = c.fn->held_()[0]; const double h4_58193 = num(c.fn->held_()[1]); const Value T4_58189 = c.fn->held_()[2]; const double up6_58194 = num(c.fn->held_()[3]);   
(void)({ const Value t130655 = P14_58192; ({ const Value t130656[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_58193))}), listed({Value((-0.2)), Value((0.15 + h4_58193))}), listed({Value((-0.19)), Value((0.27 + h4_58193))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_58189, NM(191), SITE(87889))))))}; invoke(t130655, NM(205), SITE(87890), t130656, uint32_t(3)); }); });
(void)({ const Value t130657 = P14_58192; ({ const Value t130658[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_58193))}), listed({Value((-0.15)), Value((0.09 + h4_58193))}), listed({Value((-0.06)), Value((0.15 + h4_58193))}), listed({Value(0.05), Value(((0.15 + h4_58193) + up6_58194))}), listed({Value(0.1), Value((0.1 + h4_58193))}), listed({Value(0.09), Value((0.01 + h4_58193))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130657, NM(203), SITE(87891), t130658, uint32_t(2)); }); });
(void)({ const Value t130659 = P14_58192; ({ const Value t130660[] = {listed({listed({Value(0.03), Value(((0.12 + h4_58193) + up6_58194))}), listed({Value(0.05), Value(((0.2 + h4_58193) + up6_58194))}), listed({Value(0.11), Value(((0.2 + h4_58193) + up6_58194))}), listed({Value(0.18), Value(((0.13 + h4_58193) + up6_58194))}), listed({Value(0.1), Value(((0.09 + h4_58193) + up6_58194))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130659, NM(203), SITE(87892), t130660, uint32_t(2)); }); });
(void)({ const Value t130661 = P14_58192; ({ const Value t130662[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_58193))}), listed({Value(0.04), Value(((0.13 + h4_58193) + up6_58194))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t130661, NM(205), SITE(87893), t130662, uint32_t(3)); }); });
return undefined;
}
// digteam 62633
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value K_58305 = c[0]; Value q2_58306 = c[1]; Value T4_58307 = c[2]; 
Value P14_58308 = f89(K_58305, T4_58307, undefined);
(void)({ const Value t130939 = P14_58308; ({ const Value t130940[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t130939, NM(203), SITE(88064), t130940, uint32_t(2)); }); });
(void)({ const Value t130941 = P14_58308; ({ const Value t130942[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_58307, NM(191), SITE(88065))))))}; invoke(t130941, NM(205), SITE(88066), t130942, uint32_t(3)); }); });
(void)({ const Value t130943 = P14_58308; ({ const Value t130944[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t130943, NM(208), SITE(88067), t130944, uint32_t(5)); }); });
(void)({ const Value t130945[] = {P14_58308, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_1750, undefined, t130945, uint32_t(5)); });
(void)({ const Value t130946[] = {K_58305, q2_58306, Value((-2.4)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t130946, uint32_t(4)); });
(void)({ const Value t130947[] = {K_58305, q2_58306, Value(2.8), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t130947, uint32_t(5)); });
(void)({ const Value t130948[] = {K_58305, q2_58306, Value(5.4), made(SHAPE(175), {Value((-1.0)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130948, uint32_t(5)); });
return undefined;
}
// function 62687
Value w9347(const Call& c) { (void)c;   const double w_58352 = num(c.fn->held_()[0]);  Value e_58353 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_58352 + (num(e_58353) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_58352 + (num(e_58353) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_58352 + (num(e_58353) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_58352 + (num(e_58353) * 1.05))))))})});
}
// lightvault 63215
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value K_58679 = c[0]; Value i_58680 = c[1]; Value T4_58681 = c[2]; 
Value P14_58682 = ({ const Value t131955[] = {K_58679, T4_58681}; call(G.kit4_1759, undefined, t131955, uint32_t(2)); }); Value c2_58683 = get(K_58679, NM(99), SITE(88689)); Value d_58684 = get(get(K_58679, NM(190), SITE(88690)), NM(179), SITE(88691)); Value L2_58685 = get(K_58679, NM(190), SITE(88692)); double W6_58686 = 19.0; double H5_58687 = 27.0; double vx_58688 = 0.0; double vy_58689 = 6.0; double n3_58690 = 7.0; double lum2_58691 = (0.35 + (0.65 * num(d_58684)));
(void)({ const Value t131956 = P14_58682; ({ const Value t131957[] = {listed({listed({Value(((-W6_58686) - 6.0)), Value((-0.6))}), f9400(((-W6_58686) - 6.0), 0.0, Value(f9401(n3_58690)), vx_58688, vy_58689), f9400((W6_58686 + 6.0), 0.0, Value(f9401(n3_58690)), vx_58688, vy_58689), listed({Value((W6_58686 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t131956, NM(203), SITE(88693), t131957, uint32_t(3)); }); });
(void)({ const Value t131958 = P14_58682; ({ const Value t131959[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t131960[] = {K_58679, Value(2.0), Value(12.0)}; call(G.hue_1652, undefined, t131960, uint32_t(3)); }), Value(0.3)}; invoke(t131958, NM(219), SITE(88694), t131959, uint32_t(5)); }); });
{ double e_58703 = (n3_58690 - 1.0);
for (; (e_58703 >= 0.0); (e_58703 = (e_58703 - 1.0))) {
{
double u0_58704 = f9401(e_58703); double u1_58705 = f9401((e_58703 + 1.0));
for (Walk t131962(listed({Value((-1.0)), Value(1.0)})); t131962.next();) { Value s2_58706 = t131962.now();
{
double h4_58707 = (11.0 + (7.0 * num(({ const Value t131963[] = {get(i_58680, NM(72), SITE(88695)), Value(e_58703), add(s2_58706, Value(2.0))}; call(G.hash_29, undefined, t131963, uint32_t(3)); })))); Value q2_58708 = ({ Value t131965 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t131965, double(i32((num(({ const Value t131964[] = {get(i_58680, NM(72), SITE(88696)), Value(e_58703), add(s2_58706, Value(5.0))}; call(G.hash_29, undefined, t131964, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C3_58709 = ({ Value t131969 = G.NEON2_1566; element(t131969, ({ Value t131968 = G.COLS2_1598; element(t131968, Jmod(num(({ double t131967 = ({ double t131966 = (e_58703 * 2.0); (t131966 + (less(s2_58706, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t131967), get(i_58680, NM(72), SITE(88697))); })), 6.0)); })); }); double X_58710 = (W6_58686 * num(s2_58706));
(void)({ const Value t131970 = P14_58682; ({ const Value t131971[] = {listed({f9400(X_58710, 0.0, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.0, Value(u1_58705), vx_58688, vy_58689)}), ({ const Value t131972 = K_58679; ({ const Value t131973[] = {({ const Value t131974 = K_58679; ({ const Value t131975[] = {({ const Value t131976 = get(K_58679, NM(190), SITE(88698)); ({ const Value t131977[] = {q2_58708}; invoke(t131976, NM(229), SITE(88699), t131977, uint32_t(1)); }); }), get(get(K_58679, NM(190), SITE(88700)), NM(62), SITE(88701)), Value((0.3 * num(get(L2_58685, NM(179), SITE(88702)))))}; invoke(t131974, NM(189), SITE(88703), t131975, uint32_t(3)); }); })}; invoke(t131972, NM(188), SITE(88704), t131973, uint32_t(1)); }); })}; invoke(t131970, NM(203), SITE(88705), t131971, uint32_t(2)); }); });
(void)({ const Value t131978[] = {K_58679, P14_58682, listed({f9400(X_58710, 0.0, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.0, Value(u1_58705), vx_58688, vy_58689)}), C3_58709, Value(0.5)}; call(G.wash3_1764, undefined, t131978, uint32_t(5)); });
(void)({ const Value t131979 = P14_58682; ({ const Value t131980[] = {listed({f9400(X_58710, 0.3, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 3.4, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 3.4, Value(u1_58705), vx_58688, vy_58689), f9400(X_58710, 0.3, Value(u1_58705), vx_58688, vy_58689)}), ({ const Value t131981 = K_58679; ({ const Value t131982[] = {({ const Value t131983 = K_58679; ({ const Value t131984[] = {({ const Value t131985 = L2_58685; ({ const Value t131986[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t131985, NM(229), SITE(88706), t131986, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t131987 = L2_58685; ({ const Value t131988[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t131987, NM(171), SITE(88707), t131988, uint32_t(4)); }); }))))}; invoke(t131983, NM(189), SITE(88708), t131984, uint32_t(3)); }); })}; invoke(t131981, NM(188), SITE(88709), t131982, uint32_t(1)); }); }), Value(false)}; invoke(t131979, NM(203), SITE(88710), t131980, uint32_t(3)); }); });
(void)({ const Value t131989[] = {K_58679, P14_58682, listed({listed({f9400(X_58710, 4.2, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, 4.2, Value(u1_58705), vx_58688, vy_58689)}), listed({f9400(X_58710, h4_58707, Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, h4_58707, Value(u1_58705), vx_58688, vy_58689)}), listed({f9400(X_58710, (h4_58707 * 0.6), Value(u0_58704), vx_58688, vy_58689), f9400(X_58710, (h4_58707 * 0.74), Value(((u0_58704 + u1_58705) / 2.0)), vx_58688, vy_58689), f9400(X_58710, (h4_58707 * 0.6), Value(u1_58705), vx_58688, vy_58689)})}), C3_58709, Value(((e_58703 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1571, undefined, t131989, uint32_t(5)); });
{ double k_58711 = 0.0;
for (; (k_58711 < 4.0); (k_58711 = (k_58711 + 1.0))) {
{
Value v_58712 = ({ const Value t131991[] = {Value(u0_58704), Value(u1_58705), Value(((k_58711 + 0.5) / 4.0))}; call(G.mix_26, undefined, t131991, uint32_t(3)); }); Value p_58713 = f9400(X_58710, 4.8, v_58712, vx_58688, vy_58689);
(void)({ const Value t131992 = P14_58682; ({ const Value t131993[] = {element(p_58713, 0.0), element(p_58713, 1.0), Value(((e_58703 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t131995 = ({ double t131994 = (num(get(K_58679, NM(94), SITE(88711))) * 2.4); (t131994 - k_58711); }); (t131995 - (e_58703 * 4.0)); })))))}; invoke(t131992, NM(217), SITE(88712), t131993, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_58714 = (n3_58690 - 1.0);
for (; (e_58714 >= 0.0); (e_58714 = (e_58714 - 1.0))) {
{
Value A3_58715 = f9402(f9401(e_58714), W6_58686, vx_58688, vy_58689); Value B8_58716 = f9402(f9401((e_58714 + 1.0)), W6_58686, vx_58688, vy_58689); Value g_58717 = ({ const Value t131997 = c2_58683; ({ const Value t131998[] = {({ const Value t131999 = P14_58682; ({ const Value t132000[] = {Value((-W6_58686))}; invoke(t131999, NM(76), SITE(88713), t132000, uint32_t(1)); }); }), Value(0.0), ({ const Value t132001 = P14_58682; ({ const Value t132002[] = {Value(W6_58686)}; invoke(t132001, NM(76), SITE(88714), t132002, uint32_t(1)); }); }), Value(0.0)}; invoke(t131997, NM(225), SITE(88715), t131998, uint32_t(4)); }); });
{ double k_58718 = 0.0;
for (; (k_58718 <= 6.0); (k_58718 = (k_58718 + 1.0))) {
{
double v_58719 = (0.5 + (0.5 * std::sin(({ double t132005 = ({ double t132004 = (num(get(K_58679, NM(94), SITE(88716))) * 0.7); (t132004 + (e_58714 * 0.9)); }); (t132005 - (k_58718 * 0.8)); })))); double w_58720 = (0.5 + (0.5 * std::sin(({ double t132007 = ({ double t132006 = (num(get(K_58679, NM(94), SITE(88717))) * 0.37); (t132006 - (e_58714 * 0.6)); }); (t132007 + (k_58718 * 1.3)); }))));
(void)({ const Value t132008 = g_58717; ({ const Value t132009[] = {Value((k_58718 / 6.0)), ({ const Value t132010 = K_58679; ({ const Value t132011[] = {({ const Value t132012 = K_58679; ({ const Value t132013[] = {({ const Value t132014 = K_58679; ({ const Value t132015[] = {({ const Value t132016[] = {K_58679, Value(Jmod(num(get(i_58680, NM(72), SITE(88718))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132016, uint32_t(3)); }), ({ const Value t132017[] = {K_58679, Value((Jmod(num(get(i_58680, NM(72), SITE(88719))), 5.0) + 3.0)), Value(15.0)}; call(G.hue_1652, undefined, t132017, uint32_t(3)); }), Value(v_58719)}; invoke(t132014, NM(189), SITE(88720), t132015, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_58720))}; invoke(t132012, NM(189), SITE(88721), t132013, uint32_t(3)); }); }), Value(lum2_58691)}; invoke(t132010, NM(188), SITE(88722), t132011, uint32_t(2)); }); })}; invoke(t132008, NM(226), SITE(88723), t132009, uint32_t(2)); }); });
}
} }
(void)({ const Value t132018 = c2_58683; invoke(t132018, NM(132), SITE(88724), nullptr, uint32_t(0)); });
for (Walk t132019(({ Arr* t132020 = array(2); spread(t132020, A3_58715); spread(t132020, ({ const Value t132022 = ({ const Value t132021 = B8_58716; invoke(t132021, NM(187), SITE(88725), nullptr, uint32_t(0)); }); invoke(t132022, NM(177), SITE(88726), nullptr, uint32_t(0)); })); Value{t132020}; })); t132019.next();) { Value p_58721 = t132019.now();
(void)({ const Value t132023 = c2_58683; ({ const Value t132024[] = {({ const Value t132025 = P14_58682; ({ const Value t132026[] = {element(p_58721, 0.0)}; invoke(t132025, NM(76), SITE(88727), t132026, uint32_t(1)); }); }), ({ const Value t132027 = P14_58682; ({ const Value t132028[] = {element(p_58721, 1.0)}; invoke(t132027, NM(198), SITE(88728), t132028, uint32_t(1)); }); })}; invoke(t132023, NM(138), SITE(88729), t132024, uint32_t(2)); }); });
}
(void)({ const Value t132029 = c2_58683; invoke(t132029, NM(137), SITE(88730), nullptr, uint32_t(0)); });
if (less(d_58684, Value(0.9), 0)) {
{
(void)({ const Value t132032 = ({ const Value t132030 = P14_58682; ({ const Value t132031[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t132030, NM(199), SITE(88731), t132031, uint32_t(1)); }); }); set(c2_58683, NM(49), t132032, SITE(88732)); t132032; });
(void)({ const Value t132033 = c2_58683; invoke(t132033, NM(134), SITE(88733), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t132034 = g_58717; set(c2_58683, NM(49), t132034, SITE(88734)); t132034; });
(void)({ const Value t132035 = c2_58683; invoke(t132035, NM(134), SITE(88735), nullptr, uint32_t(0)); });
{ double q2_58722 = 0.0;
for (; (q2_58722 < 9.0); (q2_58722 = (q2_58722 + 1.0))) {
{
double s2_58723 = Jmod(num(get(i_58680, NM(72), SITE(88736))), 3.0); Value v_58724 = ({ Value t132037 = get(K_58679, NM(94), SITE(88737)); f45(t132037, 0.06, q2_58722, Value(9.0), undefined); }); double a2_58725 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t132038[] = {Value(e_58714), Value(q2_58722), Value(7.0)}; call(G.hash_29, undefined, t132038, uint32_t(3)); }), v_58724)), 1.0)))); Value u_58726 = ({ const Value t132039[] = {Value(f9401(e_58714)), Value(f9401((e_58714 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t132040[] = {Value(e_58714), Value(q2_58722), Value(8.0)}; call(G.hash_29, undefined, t132040, uint32_t(3)); })))))}; call(G.mix_26, undefined, t132039, uint32_t(3)); }); const Value t132041 = listOf(f9400(((std::cos(a2_58725) * W6_58686) * 0.985), (15.0 + (std::sin(a2_58725) * 11.8)), u_58726, vx_58688, vy_58689)); Value px3_58727 = element(t132041, 0.0); Value py2_58728 = element(t132041, 1.0); double R3_58729 = ({ double t132044 = ({ double t132043 = (1.0 - num(u_58726)); (t132043 * (1.1 + (1.5 * num(({ const Value t132042[] = {Value(e_58714), Value(q2_58722), Value(9.0)}; call(G.hash_29, undefined, t132042, uint32_t(3)); }))))); }); (t132044 * num(get(P14_58682, NM(191), SITE(88738)))); }); double al_58730 = (lum2_58691 * ({ double t132045 = (num(v_58724) * 6.0); Jmin(Jmin(1.0, t132045), ((1.0 - num(v_58724)) * 6.0)); }));
if ((R3_58729 < 1.0)) {
continue;
}
(void)({ const Value t132046 = c2_58683; invoke(t132046, NM(54), SITE(88739), nullptr, uint32_t(0)); });
(void)({ const Value t132047 = c2_58683; ({ const Value t132048[] = {({ const Value t132049 = P14_58682; ({ const Value t132050[] = {px3_58727}; invoke(t132049, NM(76), SITE(88740), t132050, uint32_t(1)); }); }), ({ const Value t132051 = P14_58682; ({ const Value t132052[] = {py2_58728}; invoke(t132051, NM(198), SITE(88741), t132052, uint32_t(1)); }); })}; invoke(t132047, NM(153), SITE(88742), t132048, uint32_t(2)); }); });
(void)({ const Value t132053 = c2_58683; ({ const Value t132054[] = {Value(((-a2_58725) + (M_PI / 2.0)))}; invoke(t132053, NM(526), SITE(88743), t132054, uint32_t(1)); }); });
(void)({ const Value t132055 = c2_58683; ({ const Value t132056[] = {Value(1.0), Value(0.55)}; invoke(t132055, NM(128), SITE(88744), t132056, uint32_t(2)); }); });
(void)({ const Value t132057 = c2_58683; invoke(t132057, NM(132), SITE(88745), nullptr, uint32_t(0)); });
if ((s2_58723 == 0.0)) {
{ double k_58731 = 0.0;
for (; (k_58731 < 10.0); (k_58731 = (k_58731 + 1.0))) {
{
double b_58732 = ({ double t132060 = ({ double t132059 = (k_58731 / 10.0); (t132059 * G.TAU6_260); }); (t132060 + (num(get(K_58679, NM(94), SITE(88746))) * 0.3)); }); double rr2_58733 = (truthy(double(i32(k_58731) & i32(1.0))) ? (R3_58729 * 0.42) : R3_58729);
(void)({ const Value t132061 = c2_58683; ({ const Value t132062[] = {Value((std::cos(b_58732) * rr2_58733)), Value((std::sin(b_58732) * rr2_58733))}; invoke(t132061, NM(138), SITE(88747), t132062, uint32_t(2)); }); });
}
} }
} else {
if ((s2_58723 == 1.0)) {
{ double k_58734 = 0.0;
for (; (k_58734 <= 20.0); (k_58734 = (k_58734 + 1.0))) {
{
double b_58735 = ({ double t132064 = (k_58734 / 20.0); (t132064 * G.TAU6_260); }); double rr2_58736 = (R3_58729 * (0.55 + (0.45 * std::fabs(std::cos((b_58735 * 2.5))))));
(void)({ const Value t132065 = c2_58683; ({ const Value t132066[] = {Value((std::cos(b_58735) * rr2_58736)), Value((std::sin(b_58735) * rr2_58736))}; invoke(t132065, NM(138), SITE(88748), t132066, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t132067 = c2_58683; ({ const Value t132068[] = {Value(0.0), Value(0.0), Value((R3_58729 * 0.8)), Value(0.0), Value(G.TAU6_260)}; invoke(t132067, NM(146), SITE(88749), t132068, uint32_t(5)); }); });
}
}
(void)({ const Value t132069 = c2_58683; invoke(t132069, NM(137), SITE(88750), nullptr, uint32_t(0)); });
(void)({ const Value t132076 = ({ const Value t132070 = K_58679; ({ const Value t132071[] = {({ const Value t132072 = K_58679; ({ const Value t132073[] = {({ Value t132075 = G.HOT_1770; element(t132075, Jmod(({ double t132074 = q2_58722; (t132074 + e_58714); }), 5.0)); }), G.WHITE2_261, Value(0.15)}; invoke(t132072, NM(189), SITE(88751), t132073, uint32_t(3)); }); }), Value(al_58730)}; invoke(t132070, NM(188), SITE(88752), t132071, uint32_t(2)); }); }); set(c2_58683, NM(49), t132076, SITE(88753)); t132076; });
(void)({ const Value t132077 = c2_58683; invoke(t132077, NM(134), SITE(88754), nullptr, uint32_t(0)); });
(void)({ const Value t132078 = c2_58683; invoke(t132078, NM(61), SITE(88755), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t132079 = P14_58682; ({ const Value t132080[] = {listed({A3_58715}), (truthy(e_58714) ? ({ const Value t132081 = K_58679; ({ const Value t132082[] = {G.BLACK2_263, Value(0.3)}; invoke(t132081, NM(188), SITE(88756), t132082, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_58714) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_58682, NM(191), SITE(88757)))))))}; invoke(t132079, NM(205), SITE(88758), t132080, uint32_t(3)); }); });
}
} }
for (Walk t132083(listed({Value((-1.0)), Value(1.0)})); t132083.next();) { Value s2_58737 = t132083.now();
{
(void)({ const Value t132084 = P14_58682; ({ const Value t132085[] = {listed({listed({listed({Value((num(s2_58737) * W6_58686)), Value(0.0)}), listed({Value((num(s2_58737) * W6_58686)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_58682, NM(191), SITE(88759))))))}; invoke(t132084, NM(205), SITE(88760), t132085, uint32_t(3)); }); });
(void)({ const Value t132086 = P14_58682; ({ const Value t132087[] = {listed({listed({listed({Value((num(s2_58737) * W6_58686)), Value(9.0)}), listed({Value((num(s2_58737) * (W6_58686 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t132086, NM(205), SITE(88761), t132087, uint32_t(3)); }); });
}
}
if (less(d_58684, Value(0.02), 1)) {
(void)({ const Value t132088[] = {K_58679, ({ const Value t132089 = P14_58682; ({ const Value t132090[] = {Value(0.0)}; invoke(t132089, NM(76), SITE(88762), t132090, uint32_t(1)); }); }), ({ const Value t132091 = P14_58682; ({ const Value t132092[] = {Value(16.0)}; invoke(t132091, NM(198), SITE(88763), t132092, uint32_t(1)); }); }), Value((34.0 * num(get(P14_58682, NM(191), SITE(88764))))), ({ const Value t132093[] = {K_58679, Value(Jmod(num(get(i_58680, NM(72), SITE(88765))), 5.0)), Value(12.0)}; call(G.hue_1652, undefined, t132093, uint32_t(3)); }), Value((0.32 * num(d_58684)))}; call(G.glow_1570, undefined, t132088, uint32_t(6)); });
}
(void)({ const Value t132094[] = {K_58679, P14_58682, listed({f9402(0.0, W6_58686, vx_58688, vy_58689)}), get(G.NEON2_1566, NM(864), SITE(88766)), Value(2.0)}; call(G.tube3_1571, undefined, t132094, uint32_t(5)); });
(void)({ const Value t132095 = P14_58682; ({ const Value t132096[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t132095, NM(205), SITE(88767), t132096, uint32_t(3)); }); });
(void)({ const Value t132097 = P14_58682; ({ const Value t132098[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t132097, NM(204), SITE(88768), t132098, uint32_t(5)); }); });
(void)({ const Value t132099[] = {K_58679, P14_58682, TX(7112), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1566, NM(775), SITE(88769)), ({ const Value t132100[] = {K_58679, get(i_58680, NM(72), SITE(88770))}; call(G.flick_1573, undefined, t132100, uint32_t(2)); })}; call(G.word_1766, undefined, t132099, uint32_t(8)); });
(void)({ const Value t132101[] = {K_58679, P14_58682, ({ Value t132102 = listed({TX(7113), TX(7114), TX(7115)}); element(t132102, Jmod(num(get(i_58680, NM(72), SITE(88771))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1566, NM(1498), SITE(88772))}; call(G.word_1766, undefined, t132101, uint32_t(7)); });
Value l_58695 = Value(array());
{ double e_58738 = 0.0;
for (; (e_58738 < 15.0); (e_58738 = (e_58738 + 1.0))) {
(void)({ const Value t132104 = l_58695; ({ const Value t132105[] = {listed({Value(((num(({ const Value t132106[] = {get(i_58680, NM(72), SITE(88773)), Value(e_58738), Value(11.0)}; call(G.hash_29, undefined, t132106, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1455), {Value((less(({ const Value t132107[] = {Value(e_58738), Value(12.0)}; call(G.hash_29, undefined, t132107, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t132109 = listed({TX(48), TX(49), TX(940), TX(48)}); element(t132109, double(i32((num(({ const Value t132108[] = {Value(e_58738), Value(13.0)}; call(G.hash_29, undefined, t132108, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t132111[] = {Value(e_58738), Value(14.0)}; call(G.hash_29, undefined, t132111, uint32_t(2)); }), Value(0.3), 0) ? TX(606) : (less(({ const Value t132110[] = {Value(e_58738), Value(14.0)}; call(G.hash_29, undefined, t132110, uint32_t(2)); }), Value(0.8), 1) ? TX(607) : ({ 0.0; undefined; })))})})}; invoke(t132104, NM(5), SITE(88774), t132105, uint32_t(1)); }); });
} }
(void)({ const Value t132112 = l_58695; ({ const Value t132113[] = {Value(function(w9404, "", 2, {K_58679, i_58680}, 2))}; invoke(t132112, NM(12), SITE(88775), t132113, uint32_t(1)); }); });
(void)({ Value t132114 = get(G.NEON2_1566, NM(864), SITE(88776)); Value t132115 = get(G.NEON2_1566, NM(1067), SITE(88777)); f2408(K_58679, P14_58682, 23.0, 22.0, 15.0, t132114, t132115, TX(7116), get(i_58680, NM(72), SITE(88778))); });
(void)({ Value t132116 = get(G.NEON2_1566, NM(1498), SITE(88779)); Value t132117 = get(G.NEON2_1566, NM(775), SITE(88780)); f2408(K_58679, P14_58682, (-45.0), 22.0, 13.0, t132116, t132117, TX(7117), add(get(i_58680, NM(72), SITE(88781)), Value(3.0))); });
return undefined;
}
// oldtower 63333
Value w9409(const Call& c) { Globals& G = *now_; (void)c;     Value K_58763 = c[0]; Value i_58764 = c[1]; Value T4_58765 = c[2]; 
Value P14_58766 = ({ const Value t132198[] = {K_58763, T4_58765}; call(G.kit4_1759, undefined, t132198, uint32_t(2)); }); double H5_58767 = 92.0; Value d_58768 = get(get(K_58763, NM(190), SITE(88834)), NM(179), SITE(88835)); Value C3_58769 = ({ Value t132200 = G.NEON2_1566; element(t132200, ({ Value t132199 = G.COLS2_1598; element(t132199, Jmod(num(get(i_58764, NM(72), SITE(88836))), 6.0)); })); });
(void)({ const Value t132201 = P14_58766; ({ const Value t132202[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H5_58767 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t132201, NM(204), SITE(88837), t132202, uint32_t(5)); }); });
(void)({ const Value t132203 = P14_58766; ({ const Value t132204[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_58764, NM(72), SITE(88838))}; invoke(t132203, NM(214), SITE(88839), t132204, uint32_t(9)); }); });
(void)({ const Value t132205 = P14_58766; ({ const Value t132206[] = {Value((-16.0)), Value((H5_58767 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t132205, NM(204), SITE(88840), t132206, uint32_t(5)); }); });
(void)({ const Value t132207[] = {K_58763, P14_58766, ({ Value t132208 = listed({TX(7121), TX(7122), TX(7123)}); element(t132208, Jmod(num(get(i_58764, NM(72), SITE(88841))), 3.0)); }), Value(0.0), Value((H5_58767 + 1.4)), Value(5.2), C3_58769}; call(G.word_1766, undefined, t132207, uint32_t(7)); });
(void)({ const Value t132209[] = {K_58763, P14_58766, listed({listed({listed({Value((-16.0)), Value((H5_58767 + 8.0))}), listed({Value(16.0), Value((H5_58767 + 8.0))})}), listed({listed({Value((-16.0)), Value((H5_58767 - 1.0))}), listed({Value(16.0), Value((H5_58767 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H5_58767 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H5_58767 - 1.0))})})}), C3_58769, Value(1.8)}; call(G.tube3_1571, undefined, t132209, uint32_t(5)); });
(void)({ const Value t132210[] = {K_58763, P14_58766, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H5_58767)}), listed({Value(15.0), Value(H5_58767)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_1764, undefined, t132210, uint32_t(5)); });
(void)({ const Value t132211 = P14_58766; ({ const Value t132212[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t132211, NM(204), SITE(88842), t132212, uint32_t(5)); }); });
{ double e_58770 = 0.0;
for (; (e_58770 < 4.0); (e_58770 = (e_58770 + 1.0))) {
(void)({ const Value t132214[] = {K_58763, P14_58766, Value((-39.0)), Value((1.6 + (e_58770 * 1.7))), Value(39.0), Value((1.6 + (e_58770 * 1.7))), Value(34.0), (truthy(double(i32(e_58770) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_1765, undefined, t132214, uint32_t(9)); });
} }
(void)({ const Value t132215 = P14_58766; ({ const Value t132216[] = {Value(0.0), Value((H5_58767 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t132215, NM(217), SITE(88843), t132216, uint32_t(5)); }); });
if (less(d_58768, Value(0.02), 1)) {
(void)({ const Value t132217 = P14_58766; ({ const Value t132218[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_262, Value(0.3)}; invoke(t132217, NM(219), SITE(88844), t132218, uint32_t(5)); }); });
}
return undefined;
}
// wing2 63407
Value f9417(double a2_58823, double w_58824, double f3_58825, Value P14_58818, Value st4_58820, Value log_58819, Value i_58816, Value rf_58821) { 
(void)({ const Value t132366 = P14_58818; ({ const Value t132367[] = {Value(a2_58823), Value(0.0), Value(w_58824), Value(2.6), st4_58820}; invoke(t132366, NM(204), SITE(88925), t132367, uint32_t(5)); }); });
(void)({ const Value t132368 = P14_58818; ({ const Value t132369[] = {Value(a2_58823), Value(2.6), Value(w_58824), Value((3.0 * f3_58825)), log_58819}; invoke(t132368, NM(204), SITE(88926), t132369, uint32_t(5)); }); });
if (less(get(P14_58818, NM(191), SITE(88927)), Value(5.0), 1)) {
(void)({ const Value t132370 = P14_58818; ({ const Value t132371[] = {({ const Value t132372 = global(NM(126), SITE(88928)); ({ const Value t132373[] = {made(SHAPE(9), {Value((6.0 * f3_58825))}), Value(function(w9418, "", 2, {Value(a2_58823), Value(w_58824)}, 2))}; invoke(t132372, NM(127), SITE(88929), t132373, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t132370, NM(205), SITE(88930), t132371, uint32_t(3)); }); });
}
{ double e_58828 = 0.0;
for (; (e_58828 < f3_58825); (e_58828 = (e_58828 + 1.0))) {
(void)({ const Value t132375 = P14_58818; ({ const Value t132376[] = {Value((a2_58823 + 1.3)), Value((3.3 + (e_58828 * 3.0))), Value(std::floor(((w_58824 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t132377 = add(get(i_58816, NM(72), SITE(88931)), Value(a2_58823)); add(t132377, Value(e_58828)); }), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132375, NM(214), SITE(88932), t132376, uint32_t(10)); }); });
} }
(void)({ const Value t132378 = P14_58818; ({ const Value t132379[] = {Value((a2_58823 + 1.3)), Value(0.6), Value(std::floor(((w_58824 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_58816, NM(72), SITE(88933)), Value(a2_58823)), Value(9.0)), made(SHAPE(25), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t132378, NM(214), SITE(88934), t132379, uint32_t(10)); }); });
(void)({ const Value t132380 = P14_58818; ({ const Value t132381[] = {listed({listed({Value((a2_58823 - 1.1)), Value(((2.6 + (3.0 * f3_58825)) - 0.4))}), listed({Value((a2_58823 + 1.6)), Value(((2.6 + (3.0 * f3_58825)) + 3.2))}), listed({Value(((a2_58823 + w_58824) - 1.6)), Value(((2.6 + (3.0 * f3_58825)) + 3.2))}), listed({Value(((a2_58823 + w_58824) + 1.1)), Value(((2.6 + (3.0 * f3_58825)) - 0.4))})}), ({ const Value t132382 = P14_58818; ({ const Value t132383[] = {rf_58821}; invoke(t132382, NM(209), SITE(88935), t132383, uint32_t(1)); }); })}; invoke(t132380, NM(203), SITE(88936), t132381, uint32_t(2)); }); });
for (Walk t132384(listed({Value(0.22), Value(0.78)})); t132384.next();) { Value e_58829 = t132384.now();
(void)({ const Value t132385 = P14_58818; ({ const Value t132386[] = {Value(((a2_58823 + (num(e_58829) * w_58824)) - 1.2)), Value(((2.6 + (3.0 * f3_58825)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_58819, rf_58821, Value(0.3)}; invoke(t132385, NM(213), SITE(88937), t132386, uint32_t(8)); }); });
}
return undefined;
}
// function 63490
Value w9425(const Call& c) { (void)c;     Value v_58878 = c[0]; 
return Value((num(v_58878) * 0.7));
}
// karoobush 64404
Value w9509(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132927[] = {Value(6.0), G.karoobush_1812}; call(G.set5_1792, undefined, t132927, uint32_t(2)); });
}
// each 64825
Value w9563(const Call& c) { (void)c;   const Value K_59428 = c.fn->held_()[0];  Value j_59431 = c[0]; 
return made(SHAPE(1577), {Value(((std::sin(({ double t133276 = (num(get(K_59428, NM(94), SITE(89362))) * 1.4); (t133276 + (num(j_59431) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// each 64835
Value w9567(const Call& c) { (void)c;     Value j_59442 = c[0]; 
return made(SHAPE(1573), {Value(!(Jmod(num(j_59442), 3.0) == 0.0))});
}
// function 65399
Value w9646(const Call& c) { (void)c;   const Value K_59848 = c.fn->held_()[0]; const Value i_59849 = c.fn->held_()[1]; const Value P14_59851 = c.fn->held_()[2]; const double top2_59854 = num(c.fn->held_()[3]); const double k_59852 = num(c.fn->held_()[4]);   
(void)({ const Value t134476 = K_59848; ({ const Value t134477[] = {TX(1133), add(get(i_59849, NM(81), SITE(90126)), Value(1.4)), get(i_59849, NM(74), SITE(90127)), made(SHAPE(877), {Value(1.0), ({ const Value t134478 = P14_59851; ({ const Value t134479[] = {Value((top2_59854 + (4.1 * k_59852)))}; invoke(t134478, NM(198), SITE(90128), t134479, uint32_t(1)); }); })})}; invoke(t134476, NM(914), SITE(90129), t134477, uint32_t(4)); }); });
return undefined;
}
// function 70514
Value w10024(const Call& c) { (void)c;   const Value K_62084 = c.fn->held_()[0];  Value q2_62087 = c[0]; 
return Value(((equal(get(q2_62087, NM(9), SITE(94261)), TX(97)) && ({ double t140824 = (num(get(q2_62087, NM(81), SITE(94262))) - 700.0); less(Value(t140824), get(K_62084, NM(81), SITE(94263)), 0); })) && ({ Value t140825 = add(get(q2_62087, NM(82), SITE(94264)), Value(700.0)); less(t140825, get(K_62084, NM(81), SITE(94265)), 1); })));
}
// surfers 72194
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_63071 = c[0]; Value i_63072 = c[1]; Value T4_63073 = c[2]; 
Value m3_63074 = get(T4_63073, NM(191), SITE(95947)); Value y_63075 = ({ const Value t143667 = K_63071; ({ const Value t143668[] = {Value(0.0), get(i_63072, NM(74), SITE(95948))}; invoke(t143667, NM(261), SITE(95949), t143668, uint32_t(2)); }); });
{ double j_63076 = 0.0;
for (; (j_63076 < 5.0); (j_63076 = (j_63076 + 1.0))) {
{
double u_63077 = Jmod(({ double t143670 = (num(get(K_63071, NM(94), SITE(95950))) / 14.0); (t143670 + (j_63076 * 0.31)); }), 1.0); bool ride4_63078 = ((j_63076 < 2.0) && (u_63077 < 0.5)); Value X_63079 = ({ Value t143672 = ({ Value t143671 = get(i_63072, NM(81), SITE(95951)); add(t143671, Value(((j_63076 - 2.0) * 16.0))); }); add(t143672, Value((ride4_63078 ? ((((u_63077 * 2.0) - 0.5) * 34.0) * (truthy(j_63076) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_63080 = ({ const Value t143673[] = {K_63071, ({ const Value t143674 = K_63071; ({ const Value t143675[] = {X_63079, get(i_63072, NM(74), SITE(95952))}; invoke(t143674, NM(260), SITE(95953), t143675, uint32_t(2)); }); }), add(y_63075, Value((ride4_63078 ? 0.0 : (0.6 * std::sin(num(({ Value t143676 = get(K_63071, NM(94), SITE(95954)); add(t143676, Value(j_63076)); }))))))), m3_63074, get(T4_63073, NM(195), SITE(95955)), Value((truthy(j_63076) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143673, uint32_t(6)); }); Value a2_63081 = get(get(K_63071, NM(99), SITE(95956)), NM(151), SITE(95957));
if (ride4_63078) {
(void)({ Value t143681 = get(K_63071, NM(99), SITE(95958)); ({ const double t143680 = ({ double t143679 = (num(a2_63081) * num(({ const Value t143677[] = {Value(u_63077), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t143677, uint32_t(3)); }))); (t143679 * num(({ const Value t143678[] = {Value(u_63077), Value(0.5), Value(0.45)}; call(G.ease_28, undefined, t143678, uint32_t(3)); }))); }); set(t143681, NM(151), Value(t143680), SITE(95959)); t143680; }); });
}
(void)({ const Value t143682 = P14_63080; ({ const Value t143683[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t143684 = T4_63073; ({ const Value t143685[] = {({ Value t143686 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t143686, Jmod(j_63076, 3.0)); })}; invoke(t143684, NM(197), SITE(95960), t143685, uint32_t(1)); }); })}; invoke(t143682, NM(456), SITE(95961), t143683, uint32_t(2)); }); });
Value q2_63082 = ({ const Value t143687 = T4_63073; ({ const Value t143688[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t143687, NM(197), SITE(95962), t143688, uint32_t(1)); }); });
if (ride4_63078) {
{
(void)({ const Value t143689 = P14_63080; ({ const Value t143690[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_63082, Value(Jmax(1.2, (0.2 * num(m3_63074))))}; invoke(t143689, NM(205), SITE(95963), t143690, uint32_t(3)); }); });
(void)({ const Value t143691 = P14_63080; ({ const Value t143692[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t143693 = T4_63073; ({ const Value t143694[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143693, NM(197), SITE(95964), t143694, uint32_t(1)); }); }), Value(false)}; invoke(t143691, NM(207), SITE(95965), t143692, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t143695 = P14_63080; ({ const Value t143696[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_63082, Value(Jmax(1.4, (0.3 * num(m3_63074))))}; invoke(t143695, NM(205), SITE(95966), t143696, uint32_t(3)); }); });
(void)({ const Value t143697 = P14_63080; ({ const Value t143698[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t143699 = T4_63073; ({ const Value t143700[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t143699, NM(197), SITE(95967), t143700, uint32_t(1)); }); }), Value(false)}; invoke(t143697, NM(207), SITE(95968), t143698, uint32_t(5)); }); });
}
}
(void)({ const Value t143701 = a2_63081; set(get(K_63071, NM(99), SITE(95969)), NM(151), t143701, SITE(95970)); t143701; });
}
} }
return undefined;
}
// function 72258
Value w10155(const Call& c) { (void)c;     Value __63118 = c[0]; Value e_63119 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_63119) * 2.0)))}), listed({Value(((-134.0) + (num(e_63119) * 13.0))), Value(15.0)})});
}
// stream2 73066
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value X_63756 = c[0]; Value z_63757 = c[1]; Value base9_63758 = c[2]; Value k_63759 = c[3]; Value sd_63760 = c[4]; Value w_63761 = c[5]; Value land_63762 = c[6]; 
if (less(z_63757, Value(45.0), 0)) {
return base9_63758;
}
double T4_63763 = 0.0;
if (less(z_63757, Value(200.0), 0)) {
{
(void)({ const Value t145662 = land_63762; ({ const Value t145663[] = {X_63756, Value(1000000000.0), Value(0.0)}; invoke(t145662, NM(311), SITE(97151), t145663, uint32_t(3)); }); });
for (Walk t145664(get(land_63762, NM(149), SITE(97152))); t145664.next();) { Value i_63769 = t145664.now();
if (truthy(({ const Value t145665 = G.DRY2_2072; ({ const Value t145666[] = {get(i_63769, NM(140), SITE(97153))}; invoke(t145665, NM(10), SITE(97154), t145666, uint32_t(1)); }); }))) {
(void)(T4_63763 = ({ double t145668 = T4_63763; Jmax(t145668, (1.0 - num(({ const Value t145667[] = {Value(std::fabs((num(X_63756) - num(get(i_63769, NM(81), SITE(97155)))))), Value(70.0), Value(170.0)}; call(G.ease_28, undefined, t145667, uint32_t(3)); })))); }));
}
}
}
}
double bend3_63764 = (34.0 * num(({ const Value t145669[] = {sd_63760, Value(615.0), Value((num(X_63756) / 1500.0))}; call(G.noise_30, undefined, t145669, uint32_t(3)); }))); Value n3_63765 = ({ const Value t145670[] = {sd_63760, k_63759, X_63756, z_63757}; call(G.roll2_2067, undefined, t145670, uint32_t(4)); }); double a2_63766 = (84.0 + (bend3_63764 * 0.4)); double b_63767 = (330.0 + (bend3_63764 * 2.4)); Value bank6_63768 = ({ const Value t145671[] = {({ const Value t145672[] = {base9_63758, Value((G.RIVER3_2071 - 3.0)), Value(Jpow(num(({ const Value t145673[] = {z_63757, Value(45.0), Value(a2_63766)}; call(G.ease_28, undefined, t145673, uint32_t(3)); })), 0.55))}; call(G.mix_26, undefined, t145672, uint32_t(3)); }), ({ const Value t145674[] = {Value((num(base9_63758) - (1.2 * num(({ const Value t145675[] = {z_63757, Value(45.0), Value(60.0)}; call(G.ease_28, undefined, t145675, uint32_t(3)); }))))), Value((G.RIVER3_2071 - 3.0)), ({ const Value t145676[] = {z_63757, Value(86.0), Value(126.0)}; call(G.ease_28, undefined, t145676, uint32_t(3)); })}; call(G.mix_26, undefined, t145674, uint32_t(3)); }), Value(T4_63763)}; call(G.mix_26, undefined, t145671, uint32_t(3)); });
if (less(z_63757, Value(b_63767), 0)) {
return bank6_63768;
}
return Value(({ double t145684 = (G.RIVER3_2071 + 1.2); Jmax(t145684, ({ double t145683 = ({ double t145680 = ({ double t145677 = (G.RIVER3_2071 + 2.6); (t145677 + (1.4 * num(n3_63765))); }); (t145680 + ({ Value t145679 = ({ const Value t145678[] = {z_63757, Value(420.0), Value(2600.0)}; call(G.ease_28, undefined, t145678, uint32_t(3)); }); (num(t145679) * (24.0 + (40.0 * num(n3_63765)))); })); }); (t145683 + ({ Value t145682 = ({ const Value t145681[] = {z_63757, Value(3000.0), Value(16000.0)}; call(G.ease_28, undefined, t145681, uint32_t(3)); }); (num(t145682) * (150.0 + (260.0 * num(n3_63765)))); })); })); }));
}
// snowline 73925
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value d_63847 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145741[] = {Value(std::fabs((Jmod(num(add(d_63847, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145741, uint32_t(3)); })))));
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
// deep2 74859
Value w10389(const Call& c) { (void)c;     Value d_64171 = c[0]; Value z_64172 = c[1]; 
return Value(((-num(d_64171)) - (Jmin(num(z_64172), 6000.0) * 0.07)));
}
// sawgrass 75879
Value w10457(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146908[] = {G.sawgrass_2169}; call(G.soft4_2171, undefined, t146908, uint32_t(1)); });
}
// function 77632
Value w10596(const Call& c) { (void)c;     Value y_65439 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_65439) * 0.294))), y_65439}), listed({Value((num(y_65439) * 0.294)), y_65439})});
}
// cropduster 77655
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_65457 = c[0]; Value q2_65458 = c[1]; Value T4_65459 = c[2]; 
const Value t150232 = K_65457; needObject(t150232); Value c2_65460 = get(t150232, NM(99), SITE(99856)); Value D9_65461 = ({ const Value t150233[] = {({ Value t150236 = get(K_65457, NM(94), SITE(99857)); add(t150236, Value((num(({ const Value t150234 = T4_65459; ({ const Value t150235[] = {Value(1.0)}; invoke(t150234, NM(97), SITE(99858), t150235, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1714, undefined, t150233, uint32_t(1)); }); Value z_65462 = ({ Value t150237 = get(q2_65458, NM(74), SITE(99859)); add(t150237, get(D9_65461, NM(820), SITE(99860))); }); double m3_65463 = ({ Value t150238 = get(K_65457, NM(154), SITE(99861)); (num(t150238) / num(add(z_65462, get(K_65457, NM(249), SITE(99862))))); }); Value x_65464 = ({ const Value t150239 = K_65457; ({ const Value t150240[] = {({ Value t150241 = get(q2_65458, NM(81), SITE(99863)); add(t150241, get(D9_65461, NM(0), SITE(99864))); }), z_65462}; invoke(t150239, NM(260), SITE(99865), t150240, uint32_t(2)); }); }); Value y_65465 = ({ const Value t150242 = K_65457; ({ const Value t150243[] = {({ Value t150245 = ({ const Value t150244[] = {K_65457, get(q2_65458, NM(81), SITE(99866)), z_65462}; call(G.floorOf_1715, undefined, t150244, uint32_t(3)); }); add(t150245, get(D9_65461, NM(603), SITE(99867))); }), z_65462}; invoke(t150242, NM(261), SITE(99868), t150243, uint32_t(2)); }); }); Value k_65466 = ({ const Value t150246[] = {get(D9_65461, NM(155), SITE(99869)), Value(0.3)}; call(G.broad_1713, undefined, t150246, uint32_t(2)); }); Value g0_65467 = get(c2_65460, NM(151), SITE(99870));
if ((less(x_65464, Value((num(get(get(K_65457, NM(204), SITE(99871)), NM(0), SITE(99872))) - (60.0 * m3_65463))), 0) || less(x_65464, add(get(K_65457, NM(264), SITE(99873)), Value((60.0 * m3_65463))), 1))) {
return undefined;
}
if (less(get(D9_65461, NM(1194), SITE(99874)), Value(0.02), 1)) {
{
Value P15_65469 = ({ const Value t150247[] = {K_65457, x_65464, y_65465, Value((m3_65463 * 1.3)), get(T4_65459, NM(196), SITE(99875)), k_65466}; call(G.pen4_1916, undefined, t150247, uint32_t(6)); }); Value g_65470 = ({ const Value t150248 = c2_65460; ({ const Value t150249[] = {x_65464, Value(0.0), ({ const Value t150250 = P15_65469; ({ const Value t150251[] = {Value((-46.0))}; invoke(t150250, NM(76), SITE(99876), t150251, uint32_t(1)); }); }), Value(0.0)}; invoke(t150248, NM(225), SITE(99877), t150249, uint32_t(4)); }); });
(void)({ const Value t150252 = g_65470; ({ const Value t150253[] = {Value(0.0), ({ const Value t150254 = K_65457; ({ const Value t150255[] = {({ const Value t150256 = K_65457; ({ const Value t150257[] = {get(get(K_65457, NM(190), SITE(99878)), NM(238), SITE(99879)), G.WHITE15_2142, Value((0.5 * num(get(get(K_65457, NM(190), SITE(99880)), NM(223), SITE(99881)))))}; invoke(t150256, NM(189), SITE(99882), t150257, uint32_t(3)); }); }), Value((0.5 * num(get(D9_65461, NM(1194), SITE(99883)))))}; invoke(t150254, NM(188), SITE(99884), t150255, uint32_t(2)); }); })}; invoke(t150252, NM(226), SITE(99885), t150253, uint32_t(2)); }); });
(void)({ const Value t150258 = g_65470; ({ const Value t150259[] = {Value(1.0), ({ const Value t150260 = K_65457; ({ const Value t150261[] = {get(get(K_65457, NM(190), SITE(99886)), NM(238), SITE(99887)), Value(0.0)}; invoke(t150260, NM(188), SITE(99888), t150261, uint32_t(2)); }); })}; invoke(t150258, NM(226), SITE(99889), t150259, uint32_t(2)); }); });
(void)({ const Value t150262 = g_65470; set(c2_65460, NM(49), t150262, SITE(99890)); t150262; });
(void)({ const Value t150263 = c2_65460; invoke(t150263, NM(132), SITE(99891), nullptr, uint32_t(0)); });
(void)({ const Value t150264 = c2_65460; ({ const Value t150265[] = {({ const Value t150266 = P15_65469; ({ const Value t150267[] = {Value((-3.0))}; invoke(t150266, NM(76), SITE(99892), t150267, uint32_t(1)); }); }), ({ const Value t150268 = P15_65469; ({ const Value t150269[] = {Value(0.0)}; invoke(t150268, NM(198), SITE(99893), t150269, uint32_t(1)); }); })}; invoke(t150264, NM(139), SITE(99894), t150265, uint32_t(2)); }); });
(void)({ const Value t150270 = c2_65460; ({ const Value t150271[] = {({ const Value t150272 = P15_65469; ({ const Value t150273[] = {Value((-46.0))}; invoke(t150272, NM(76), SITE(99895), t150273, uint32_t(1)); }); }), ({ const Value t150274 = P15_65469; ({ const Value t150275[] = {Value((-1.0))}; invoke(t150274, NM(198), SITE(99896), t150275, uint32_t(1)); }); })}; invoke(t150270, NM(138), SITE(99897), t150271, uint32_t(2)); }); });
(void)({ const Value t150276 = c2_65460; ({ const Value t150277[] = {({ const Value t150278 = P15_65469; ({ const Value t150279[] = {Value((-46.0))}; invoke(t150278, NM(76), SITE(99898), t150279, uint32_t(1)); }); }), ({ const Value t150280 = P15_65469; ({ const Value t150281[] = {Value((-4.0))}; invoke(t150280, NM(198), SITE(99899), t150281, uint32_t(1)); }); })}; invoke(t150276, NM(138), SITE(99900), t150277, uint32_t(2)); }); });
(void)({ const Value t150282 = c2_65460; invoke(t150282, NM(137), SITE(99901), nullptr, uint32_t(0)); });
(void)({ const Value t150283 = c2_65460; invoke(t150283, NM(134), SITE(99902), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150284 = c2_65460; invoke(t150284, NM(54), SITE(99903), nullptr, uint32_t(0)); });
(void)({ const Value t150285 = c2_65460; ({ const Value t150286[] = {x_65464, y_65465}; invoke(t150285, NM(153), SITE(99904), t150286, uint32_t(2)); }); });
(void)({ const Value t150287 = c2_65460; ({ const Value t150288[] = {Value(({ double t150289 = (less(k_65466, Value(0.0), 0) ? 1.0 : (-1.0)); (t150289 * num(get(D9_65461, NM(2798), SITE(99905)))); }))}; invoke(t150287, NM(526), SITE(99906), t150288, uint32_t(1)); }); });
Value P14_65468 = ({ const Value t150290[] = {K_65457, Value(0.0), Value(0.0), Value((m3_65463 * 1.3)), get(T4_65459, NM(196), SITE(99907)), k_65466}; call(G.pen4_1916, undefined, t150290, uint32_t(6)); });
(void)({ const double t150291 = 0.9; set(c2_65460, NM(135), Value(t150291), SITE(99908)); t150291; });
(void)({ const Value t150292 = P14_65468; ({ const Value t150293[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t150294 = T4_65459; ({ const Value t150295[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150294, NM(134), SITE(99909), t150295, uint32_t(1)); }); })}; invoke(t150292, NM(456), SITE(99910), t150293, uint32_t(2)); }); });
(void)({ const Value t150296 = P14_65468; ({ const Value t150297[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t150298 = T4_65459; ({ const Value t150299[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t150298, NM(134), SITE(99911), t150299, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_65463)))}; invoke(t150296, NM(205), SITE(99912), t150297, uint32_t(3)); }); });
(void)({ const Value t150300 = P14_65468; ({ const Value t150301[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_65459, NM(196), SITE(99913))}; invoke(t150300, NM(205), SITE(99914), t150301, uint32_t(2)); }); });
(void)({ const Value t150302 = c2_65460; invoke(t150302, NM(61), SITE(99915), nullptr, uint32_t(0)); });
return undefined;
}
// roll3 78151
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65624 = c[0]; Value k_65625 = c[1]; Value X_65626 = c[2]; Value z_65627 = c[3]; 
return Value(({ double t150706 = ({ double t150704 = (num(({ const Value t150702[] = {sd_65624, k_65625, Value((num(X_65626) / ((num(z_65627) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t150702, uint32_t(3)); })) * 0.6); (t150704 + (num(({ const Value t150703[] = {sd_65624, add(k_65625, Value(40.0)), Value((num(X_65626) / ((num(z_65627) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t150703, uint32_t(3)); })) * 0.27)); }); (t150706 + (num(({ const Value t150705[] = {sd_65624, add(k_65625, Value(80.0)), Value((num(X_65626) / ((num(z_65627) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t150705, uint32_t(3)); })) * 0.13)); }));
}
// peanuts 80218
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_66778 = c[0]; Value q2_66779 = c[1]; Value T4_66780 = c[2]; 
Value P14_66781 = ({ const Value t154243[] = {K_66778, T4_66780}; call(G.S0_2259, undefined, t154243, uint32_t(2)); }); Value f3_66782 = get(T4_66780, NM(134), SITE(102062));
(void)({ const Value t154244 = T4_66780; ({ const Value t154245[] = {get(T4_66780, NM(0), SITE(102063)), get(T4_66780, NM(33), SITE(102064)), Value(2.0)}; invoke(t154244, NM(281), SITE(102065), t154245, uint32_t(3)); }); });
(void)({ const Value t154246 = P14_66781; ({ const Value t154247[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t154248[] = {listed({Value(84.0), Value(132.0), Value(96.0)})}; call(f3_66782, undefined, t154248, uint32_t(1)); })}; invoke(t154246, NM(203), SITE(102066), t154247, uint32_t(2)); }); });
(void)({ const Value t154249 = P14_66781; ({ const Value t154250[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t154251[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_66782, undefined, t154251, uint32_t(1)); }), Value(1.2)}; invoke(t154249, NM(205), SITE(102067), t154250, uint32_t(3)); }); });
(void)({ const Value t154252 = P14_66781; ({ const Value t154253[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t154254[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_66782, undefined, t154254, uint32_t(1)); })}; invoke(t154252, NM(456), SITE(102068), t154253, uint32_t(2)); }); });
(void)({ const Value t154255 = P14_66781; ({ const Value t154256[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t154257[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_66782, undefined, t154257, uint32_t(1)); }), Value(1.4)}; invoke(t154255, NM(205), SITE(102069), t154256, uint32_t(3)); }); });
{ double e_66783 = 0.0;
for (; (e_66783 < 4.0); (e_66783 = (e_66783 + 1.0))) {
{
Value u_66784 = ({ Value t154259 = get(K_66778, NM(94), SITE(102070)); f45(t154259, 0.3, e_66783, Value(4.0), undefined); });
(void)({ Value t154268 = get(K_66778, NM(99), SITE(102071)); Value t154269 = ({ const Value t154260 = P14_66781; ({ const Value t154261[] = {Value((0.2 * std::sin(({ double t154262 = (e_66783 * 3.0); (t154262 + (num(u_66784) * 3.0)); }))))}; invoke(t154260, NM(76), SITE(102072), t154261, uint32_t(1)); }); }); Value t154270 = ({ const Value t154263 = P14_66781; ({ const Value t154264[] = {Value((1.15 + (num(u_66784) * 1.4)))}; invoke(t154263, NM(198), SITE(102073), t154264, uint32_t(1)); }); }); double t154271 = ({ double t154265 = (0.16 + (0.4 * num(u_66784))); (t154265 * num(get(T4_66780, NM(191), SITE(102074)))); }); Value t154272 = ({ const Value t154266 = K_66778; ({ const Value t154267[] = {get(get(K_66778, NM(190), SITE(102075)), NM(238), SITE(102076)), G.WHITE16_2209, Value(((0.6 * num(get(get(K_66778, NM(190), SITE(102077)), NM(223), SITE(102078)))) + 0.2))}; invoke(t154266, NM(189), SITE(102079), t154267, uint32_t(3)); }); }); double t154273 = (0.4 * (1.0 - num(u_66784))); f52(t154268, t154269, t154270, t154271, t154272, Value(t154273), Value(e_66783)); });
}
} }
(void)({ const Value t154274 = K_66778; ({ const Value t154275[] = {add(get(q2_66779, NM(81), SITE(102080)), Value(1.1)), get(q2_66779, NM(74), SITE(102081)), ({ Obj* t154276 = object(3); copyInto(t154276, ({ const Value t154277 = K_66778; ({ const Value t154278[] = {get(q2_66779, NM(78), SITE(102082))}; invoke(t154277, NM(323), SITE(102083), t154278, uint32_t(1)); }); })); t154276->put(NM(84), TX(608)); t154276->put(NM(85), Value((-1.0))); Value{t154276}; })}; invoke(t154274, NM(96), SITE(102084), t154275, uint32_t(3)); }); });
(void)({ const Value t154279 = P14_66781; ({ const Value t154280[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t154281[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_66782, undefined, t154281, uint32_t(1)); })}; invoke(t154279, NM(204), SITE(102085), t154280, uint32_t(5)); }); });
(void)({ const Value t154282 = P14_66781; ({ const Value t154283[] = {TX(7602), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t154284[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_66782, undefined, t154284, uint32_t(1)); })}; invoke(t154282, NM(60), SITE(102086), t154283, uint32_t(5)); }); });
(void)({ const Value t154285 = P14_66781; ({ const Value t154286[] = {TX(7603), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t154287[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_66782, undefined, t154287, uint32_t(1)); })}; invoke(t154285, NM(60), SITE(102087), t154286, uint32_t(5)); }); });
return undefined;
}
// small6 80403
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_66841 = c[0]; Value name_66842 = c[1]; Value X_66843 = c[2]; Value z_66844 = c[3]; Value seed2_66845 = c[4]; 
double m3_66846 = ({ Value t154379 = get(K_66841, NM(154), SITE(102143)); (num(t154379) / num(add(z_66844, get(K_66841, NM(249), SITE(102144))))); }); Value y_66847 = ({ const Value t154380 = K_66841; ({ const Value t154381[] = {({ const Value t154382 = get(K_66841, NM(62), SITE(102145)); ({ const Value t154383[] = {X_66843, z_66844}; invoke(t154382, NM(6), SITE(102146), t154383, uint32_t(2)); }); }), z_66844}; invoke(t154380, NM(261), SITE(102147), t154381, uint32_t(2)); }); }); Value x_66848 = ({ const Value t154384 = K_66841; ({ const Value t154385[] = {X_66843, z_66844}; invoke(t154384, NM(260), SITE(102148), t154385, uint32_t(2)); }); }); Value mat5_66849 = ({ const Value t154386[] = {K_66841}; call(G.near6_1913, undefined, t154386, uint32_t(1)); });
if ((less(x_66848, Value((num(get(get(K_66841, NM(204), SITE(102149)), NM(0), SITE(102150))) - 90.0)), 0) || less(x_66848, add(get(K_66841, NM(264), SITE(102151)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t154388; t154388 = ({ const Value t154389 = get(G.view6_2203, NM(1406), SITE(102152)); const Value t154390 = element(t154389, name_66842); if (t154390.none()) goto L154387; ({ const Value t154391[] = {K_66841, made(SHAPE(1678), {X_66843, z_66844, seed2_66845, name_66842, Value(function(w10816, "r", 1, {seed2_66845}, 2))}), made(SHAPE(1679), {Value(function(w10817, "r", 1, {seed2_66845}, 2)), Value(m3_66846), x_66848, y_66847, mat5_66849, ({ const Value t154392 = K_66841; ({ const Value t154393[] = {get(K_66841, NM(195), SITE(102153)), Value(0.7)}; invoke(t154392, NM(188), SITE(102154), t154393, uint32_t(2)); }); }), ({ const Value t154394 = K_66841; ({ const Value t154395[] = {get(K_66841, NM(195), SITE(102155)), Value(0.7)}; invoke(t154394, NM(188), SITE(102156), t154395, uint32_t(2)); }); }), Value(function(w10818, "shade", 0, {}, 0)), Value(function(w10819, "at", 1, {K_66841, z_66844}, 2)), Value(function(w10820, "field", 1, {K_66841, z_66844}, 2))})}; call(t154390, t154389, t154391, uint32_t(3)); }); }); L154387: t154388; });
return undefined;
}
// function 80634
Value w10847(const Call& c) { Globals& G = *now_; (void)c;     Value e_66965 = c[0]; 
return ({ const Value t154649 = ({ const Value t154648[] = {e_66965}; call(G.night6_2293, undefined, t154648, uint32_t(1)); }); !truthy(t154649) ? t154649 : Value(less(get(get(e_66965, NM(91), SITE(102291)), NM(69), SITE(102292)), Value(0.05), 0)); });
}
// snow 80652
Value w10849(const Call& c) { (void)c;      
return Value(9000.0);
}
// under 81817
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67081 = c[0]; const Value t154779 = c[1]; needObject(t154779); Value put5_67082 = get(t154779, NM(421), SITE(102436)); Value r_67083 = get(t154779, NM(97), SITE(102437)); Value seed2_67084 = get(t154779, NM(72), SITE(102438)); Value name_67085 = get(t154779, NM(18), SITE(102439)); Value fuel2_67086 = get(t154779, NM(414), SITE(102440)); 
double a2_67087 = (900.0 + (200.0 * num(call(r_67083, undefined, nullptr, uint32_t(0))))); double b_67088 = ({ double t154780 = (num(get(c2_67081, NM(190), SITE(102441))) - 900.0); (t154780 - (200.0 * num(call(r_67083, undefined, nullptr, uint32_t(0))))); }); Value n3_67089 = ({ const Value t154781[] = {Value(Jround(((b_67088 - a2_67087) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_25, undefined, t154781, uint32_t(3)); }); Value rest5_67090 = ({ const Value t154782 = G.KINDS6_2335; ({ const Value t154783[] = {Value(function(w10920, "", 1, {}, 2))}; invoke(t154782, NM(4), SITE(102442), t154783, uint32_t(1)); }); });
{ double i_67099 = (num(lengthOf(rest5_67090, SITE(102443))) - 1.0);
for (; (i_67099 > 0.0); (i_67099 = (i_67099 - 1.0))) {
{
double k_67100 = std::floor(({ Value t154785 = call(r_67083, undefined, nullptr, uint32_t(0)); (num(t154785) * (i_67099 + 1.0)); }));
(void)({ const Value t154786 = listed({element(rest5_67090, k_67100), element(rest5_67090, i_67099)}); const Value t154787 = listOf(t154786); ({ const Value t154788 = element(t154787, 0.0); put(rest5_67090, Value(i_67099), t154788); t154788; }); ({ const Value t154789 = element(t154787, 1.0); put(rest5_67090, Value(k_67100), t154789); t154789; }); t154786; });
}
} }
Value list4_67091 = ({ const Value t154790 = rest5_67090; ({ const Value t154791[] = {Value(0.0), Value((num(n3_67089) - 1.0))}; invoke(t154790, NM(187), SITE(102444), t154791, uint32_t(2)); }); });
(void)({ const Value t154792 = list4_67091; ({ const Value t154793[] = {Value(std::floor((num(call(r_67083, undefined, nullptr, uint32_t(0))) * num(n3_67089)))), Value(0.0), TX(138)}; invoke(t154792, NM(284), SITE(102445), t154793, uint32_t(3)); }); });
double free4_67092 = ({ double t154795 = ((b_67088 - a2_67087) - (2.0 * G.IN2_2332)); (t154795 - ({ double t154794 = (num(n3_67089) - 1.0); (t154794 * G.WALL3_2333); })); }); Value sum5_67093 = ({ const Value t154796 = list4_67091; ({ const Value t154797[] = {Value(function(w10921, "", 2, {}, 2)), Value(0.0)}; invoke(t154796, NM(473), SITE(102446), t154797, uint32_t(2)); }); }); Value halls_67094 = Value(array());
Box* x_67095 = box(Value((a2_67087 + G.IN2_2332)));
(void)({ const Value t154798 = list4_67091; ({ const Value t154799[] = {Value(function(w10922, "", 2, {Value(free4_67092), sum5_67093, halls_67094, c2_67081, Value(reinterpret_cast<uint64_t>(x_67095), 0), seed2_67084}, 2))}; invoke(t154798, NM(12), SITE(102447), t154799, uint32_t(1)); }); });
Value t_67096 = ({ const Value t154800[] = {TX(42), Value(a2_67087), made(SHAPE(1683), {Value((b_67088 - a2_67087)), add(get(c2_67081, NM(324), SITE(102448)), Value(b_67088)), call(name_67085, undefined, nullptr, uint32_t(0)), halls_67094, Value(std::floor((num(call(r_67083, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put5_67082, undefined, t154800, uint32_t(3)); });
(void)({ const Value t154801 = t_67096; set(c2_67081, NM(1108), t154801, SITE(102449)); t154801; });
(void)({ const Value t154802 = f2849(t_67096, TX(1617)); set(t_67096, NM(2827), t154802, SITE(102450)); t154802; });
Value h4_67097 = ({ const Value t154803 = halls_67094; ({ const Value t154804[] = {Value(function(w10923, "", 1, {}, 2))}; invoke(t154803, NM(326), SITE(102451), t154804, uint32_t(1)); }); });
(void)({ const Value t154805[] = {Value(({ Value t154807 = ({ const Value t154806[] = {get(h4_67097, NM(100), SITE(102452)), get(h4_67097, NM(169), SITE(102453)), Value((0.36 + (0.28 * num(call(r_67083, undefined, nullptr, uint32_t(0))))))}; call(G.mix_26, undefined, t154806, uint32_t(3)); }); (num(t154807) - num(get(c2_67081, NM(324), SITE(102454)))); })), TX(1617)}; call(fuel2_67086, undefined, t154805, uint32_t(2)); });
return t_67096;
}
// area 81971
Value w10950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67208 = c[0]; Value v_67209 = c[1]; Value t154976 = c[2]; if (t154976.undef()) t154976 = Value(0.34); Value s2_67210 = t154976; 
(void)({ const Value t154977 = self; ({ const Value t154978[] = {l_67208}; invoke(t154977, NM(202), SITE(102585), t154978, uint32_t(1)); }); });
(void)({ const Value t154979 = get(self, NM(99), SITE(102586)); invoke(t154979, NM(137), SITE(102587), nullptr, uint32_t(0)); });
if (truthy(v_67209)) {
{
(void)({ Value t154985 = get(self, NM(99), SITE(102591)); ({ const Value t154984 = (!truthy(({ const Value t154982 = global(NM(126), SITE(102589)); ({ const Value t154983[] = {v_67209}; invoke(t154982, NM(1505), SITE(102590), t154983, uint32_t(1)); }); })) ? v_67209 : ({ const Value t154980 = self; ({ const Value t154981[] = {v_67209}; invoke(t154980, NM(524), SITE(102588), t154981, uint32_t(1)); }); })); set(t154985, NM(49), t154984, SITE(102592)); t154984; }); });
(void)({ const Value t154986 = get(self, NM(99), SITE(102593)); invoke(t154986, NM(134), SITE(102594), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67210)) {
{
(void)({ const Value t154987 = self; ({ const Value t154988[] = {(equal(s2_67210, Value(true)) ? Value(0.34) : s2_67210)}; invoke(t154987, NM(196), SITE(102595), t154988, uint32_t(1)); }); });
(void)({ const Value t154989 = get(self, NM(99), SITE(102596)); invoke(t154989, NM(136), SITE(102597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// column 82247
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67376 = c[0]; Value w_67377 = c[1]; Value h4_67378 = c[2]; Value sd_67379 = c[3]; 
Value l_67381 = Value(array()); double n3_67382 = 26.0;
{ double i_67385 = 0.0;
for (; (i_67385 <= n3_67382); (i_67385 = (i_67385 + 1.0))) {
(void)({ const Value t155282 = l_67381; ({ const Value t155283[] = {listed({Value((-f10980((i_67385 / n3_67382), w_67377))), Value(((num(h4_67378) * i_67385) / n3_67382))})}; invoke(t155282, NM(5), SITE(102737), t155283, uint32_t(1)); }); });
} }
{ double i_67386 = n3_67382;
for (; (i_67386 >= 0.0); (i_67386 = (i_67386 - 1.0))) {
(void)({ const Value t155285 = l_67381; ({ const Value t155286[] = {listed({Value(f10980((i_67386 / n3_67382), w_67377)), Value(((num(h4_67378) * i_67386) / n3_67382))})}; invoke(t155285, NM(5), SITE(102738), t155286, uint32_t(1)); }); });
} }
(void)({ const Value t155287 = B8_67376; ({ const Value t155288[] = {l_67381, ({ Value t155289 = G.STONE3_2364; element(t155289, Jmod(num(sd_67379), 5.0)); })}; invoke(t155287, NM(203), SITE(102739), t155288, uint32_t(2)); }); });
Value c2_67383 = get(B8_67376, NM(99), SITE(102740));
(void)({ const Value t155290 = c2_67383; invoke(t155290, NM(54), SITE(102741), nullptr, uint32_t(0)); });
(void)({ const Value t155291 = B8_67376; ({ const Value t155292[] = {l_67381}; invoke(t155291, NM(202), SITE(102742), t155292, uint32_t(1)); }); });
(void)({ const Value t155293 = c2_67383; invoke(t155293, NM(137), SITE(102743), nullptr, uint32_t(0)); });
(void)({ const Value t155294 = c2_67383; invoke(t155294, NM(254), SITE(102744), nullptr, uint32_t(0)); });
(void)({ const Value t155295 = B8_67376; ({ const Value t155296[] = {Value((-num(w_67377))), w_67377, Value(6.0), Value((num(h4_67378) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_67379, Value(0.62)}; invoke(t155295, NM(1568), SITE(102745), t155296, uint32_t(10)); }); });
{ double y_67387 = 30.0;
for (; less(Value(y_67387), h4_67378, 0); (void)(y_67387 = (y_67387 + 34.0))) {
{
(void)({ const Value t155298 = B8_67376; ({ const Value t155299[] = {Value((-num(w_67377))), Value(y_67387), Value((2.0 * num(w_67377))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t155298, NM(204), SITE(102746), t155299, uint32_t(6)); }); });
(void)({ const Value t155300 = B8_67376; ({ const Value t155301[] = {Value((-num(w_67377))), Value((y_67387 + 0.3)), Value((2.0 * num(w_67377))), Value(3.0), add(sd_67379, Value(y_67387))}; invoke(t155300, NM(25), SITE(102747), t155301, uint32_t(5)); }); });
if (truthy(get(B8_67376, NM(86), SITE(102748)))) {
(void)({ const Value t155302 = B8_67376; ({ const Value t155303[] = {Value(0.0), Value((y_67387 + 3.0)), Value((num(w_67377) * 0.8)), G.WARM17_2357, Value(0.3)}; invoke(t155302, NM(280), SITE(102749), t155303, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155304 = B8_67376; ({ const Value t155305[] = {Value(((-num(w_67377)) * 0.7)), Value(0.0), Value((num(w_67377) * 1.4)), h4_67378, Value(0.5)}; invoke(t155304, NM(40), SITE(102750), t155305, uint32_t(5)); }); });
(void)({ const Value t155306 = c2_67383; invoke(t155306, NM(61), SITE(102751), nullptr, uint32_t(0)); });
(void)({ const Value t155307 = B8_67376; ({ const Value t155308[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_67378, ({ const Value t155309 = B8_67376; ({ const Value t155310[] = {G.COOL_2358, Value(0.5), Value(0.16)}; invoke(t155309, NM(171), SITE(102752), t155310, uint32_t(3)); }); }), Value(0.0)}; invoke(t155307, NM(204), SITE(102753), t155308, uint32_t(6)); }); });
return undefined;
}
// sport 82605
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67647 = c[0]; Value w_67648 = c[1]; Value h4_67649 = c[2]; Value sd_67650 = c[3]; Value n3_67651 = c[4]; 
double t_67652 = Jmod((Jmod(num(n3_67651), 5.0) + 5.0), 5.0); double H5_67653 = Jmin(num(h4_67649), 10.0); Value st4_67654 = ({ Value t155822 = G.STONE3_2364; element(t155822, Jmod(num(sd_67650), 5.0)); }); double u_67655 = Jmod((Jmod(std::floor((num(n3_67651) / 5.0)), 3.0) + 3.0), 3.0); Value col_67656 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_67652 + (u_67655 * (truthy(t_67652) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t155823 = B8_67647; ({ const Value t155824[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_67653), st4_67654}; invoke(t155823, NM(204), SITE(102949), t155824, uint32_t(5)); }); });
(void)({ const Value t155825 = B8_67647; ({ const Value t155826[] = {listed({listed({Value((-7.2)), Value(H5_67653)}), listed({Value((-7.2)), Value((H5_67653 + 0.8))}), listed({Value(0.0), Value((H5_67653 + 2.0)), Value(7.2), Value((H5_67653 + 0.8))}), listed({Value(7.2), Value(H5_67653)})}), col_67656}; invoke(t155825, NM(203), SITE(102950), t155826, uint32_t(2)); }); });
(void)({ const Value t155827 = B8_67647; ({ const Value t155828[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H5_67653 - 2.2)), ({ const Value t155829 = B8_67647; ({ const Value t155830[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t155829, NM(171), SITE(102951), t155830, uint32_t(3)); }); }), Value(0.7)}; invoke(t155827, NM(204), SITE(102952), t155828, uint32_t(6)); }); });
Value F6_67657 = (truthy(get(B8_67647, NM(86), SITE(102953))) ? ({ const Value t155831[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_2382, undefined, t155831, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_67652 == 0.0)) {
{
(void)({ const Value t155832 = B8_67647; ({ const Value t155833[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t155834[] = {B8_67647, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2383, undefined, t155834, uint32_t(3)); }), Value(0.4)}; invoke(t155832, NM(204), SITE(102954), t155833, uint32_t(6)); }); });
for (Walk t155835(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t155835.next();) { Value x_67662 = t155835.now();
{
(void)({ const Value t155836 = B8_67647; ({ const Value t155837[] = {x_67662, Value(2.0), Value(0.15), F6_67657}; invoke(t155836, NM(207), SITE(102955), t155837, uint32_t(4)); }); });
(void)({ const Value t155838 = B8_67647; ({ const Value t155839[] = {listed({listed({Value((num(x_67662) - 0.2)), Value(1.95)}), listed({Value((num(x_67662) - 0.7)), Value(2.3)})}), F6_67657, Value(0.1)}; invoke(t155838, NM(195), SITE(102956), t155839, uint32_t(3)); }); });
}
}
(void)({ const Value t155840 = B8_67647; ({ const Value t155841[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t155840, NM(195), SITE(102957), t155841, uint32_t(3)); }); });
(void)({ const Value t155842 = B8_67647; ({ const Value t155843[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2377}; invoke(t155842, NM(204), SITE(102958), t155843, uint32_t(5)); }); });
(void)f11018(Value(4.4), Value(4.75), 1.0, B8_67647, F6_67657);
}
} else {
if ((t_67652 == 1.0)) {
{
{ double i_67663 = 0.0;
for (; (i_67663 < 40.0); (i_67663 = (i_67663 + 1.0))) {
(void)({ const Value t155845 = B8_67647; ({ const Value t155846[] = {Value(((-6.2) + (12.4 * num(({ const Value t155847[] = {sd_67650, Value(i_67663)}; call(G.hash_29, undefined, t155847, uint32_t(2)); }))))), Value((1.0 + ((H5_67653 - 3.0) * num(({ const Value t155848[] = {sd_67650, Value(i_67663), Value(2.0)}; call(G.hash_29, undefined, t155848, uint32_t(3)); }))))), Value(0.12), ({ Value t155849 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t155849, double(i32(i_67663) & i32(3.0))); })}; invoke(t155845, NM(207), SITE(102959), t155846, uint32_t(4)); }); });
} }
for (Walk t155850(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t155850.next();) { const Value t155851 = listOf(t155850.now()); Value x_67664 = element(t155851, 0.0); Value y_67665 = element(t155851, 1.0);
{
(void)f11018(x_67664, y_67665, 1.0, B8_67647, F6_67657);
(void)({ const Value t155852 = B8_67647; ({ const Value t155853[] = {listed({listed({x_67664, add(y_67665, Value(1.2))}), listed({add(x_67664, Value(0.1)), Value((H5_67653 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t155852, NM(195), SITE(102960), t155853, uint32_t(3)); }); });
}
}
}
} else {
if ((t_67652 == 2.0)) {
{
for (Walk t155854(listed({Value((-5.6)), Value(4.0)})); t155854.next();) { Value x_67666 = t155854.now();
{
(void)({ const Value t155855 = B8_67647; ({ const Value t155856[] = {listed({listed({x_67666, Value(0.8)}), listed({x_67666, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t155855, NM(195), SITE(102961), t155856, uint32_t(3)); }); });
(void)({ const Value t155857 = B8_67647; ({ const Value t155858[] = {add(x_67666, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2377, Value(0.5)}; invoke(t155857, NM(204), SITE(102962), t155858, uint32_t(6)); }); });
}
}
(void)f11018(Value((-2.8)), Value(2.6), 1.0, B8_67647, F6_67657);
(void)f11018(Value((-0.4)), Value(0.8), MISSING, B8_67647, F6_67657);
(void)f11018(Value(2.0), Value(1.4), 1.0, B8_67647, F6_67657);
(void)({ const Value t155859 = B8_67647; ({ const Value t155860[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t155859, NM(207), SITE(102963), t155860, uint32_t(4)); }); });
}
} else {
if ((t_67652 == 3.0)) {
{
for (Walk t155861(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t155861.next();) { Value x_67667 = t155861.now();
{
(void)f11018(x_67667, Value(0.8), 1.0, B8_67647, F6_67657);
(void)({ const Value t155862 = B8_67647; ({ const Value t155863[] = {listed({listed({Value((num(x_67667) - 0.5)), Value(0.85)}), listed({add(x_67667, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t155862, NM(195), SITE(102964), t155863, uint32_t(3)); }); });
(void)({ const Value t155864 = B8_67647; ({ const Value t155865[] = {listed({listed({add(x_67667, Value(0.9)), Value(1.0)}), listed({add(x_67667, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t155864, NM(195), SITE(102965), t155865, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t155866 = B8_67647; ({ const Value t155867[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t155866, NM(195), SITE(102966), t155867, uint32_t(3)); }); });
for (Walk t155868(listed({Value((-3.0)), Value(3.2)})); t155868.next();) { Value x_67668 = t155868.now();
(void)f11018(x_67668, Value(0.8), 1.0, B8_67647, F6_67657);
}
(void)({ const Value t155869 = B8_67647; ({ const Value t155870[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t155869, NM(195), SITE(102967), t155870, uint32_t(3)); }); });
}
}
}
}
}
{ double x_67669 = (-6.6);
for (; (x_67669 < 6.8); (void)(x_67669 = (x_67669 + 2.2))) {
(void)({ const Value t155872 = B8_67647; ({ const Value t155873[] = {listed({listed({Value(x_67669), Value(0.8)}), listed({Value(x_67669), Value((H5_67653 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t155872, NM(195), SITE(102968), t155873, uint32_t(3)); }); });
} }
(void)({ const Value t155874 = B8_67647; ({ const Value t155875[] = {Value((-3.4)), Value((H5_67653 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B8_67647, NM(86), SITE(102970))) ? ({ const Value t155876[] = {({ const Value t155877 = col_67656; ({ const Value t155878[] = {Value(function(w11019, "", 1, {}, 2))}; invoke(t155877, NM(41), SITE(102969), t155878, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155876, uint32_t(1)); }) : col_67656), Value(0.4)}; invoke(t155874, NM(204), SITE(102971), t155875, uint32_t(6)); }); });
(void)({ const Value t155879 = B8_67647; ({ const Value t155880[] = {element(element(G.HALLS_2393, u_67655), t_67652), Value(0.0), Value((H5_67653 - 1.05)), Value(0.66), G.WHITE17_2377}; invoke(t155879, NM(60), SITE(102972), t155880, uint32_t(5)); }); });
(void)({ const Value t155881[] = {B8_67647, Value(5.3), Value(1.3), Value(2.3), col_67656}; call(G.door2_2385, undefined, t155881, uint32_t(5)); });
return undefined;
}
// boat 82789
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67736 = c[0]; Value w_67737 = c[1]; Value h4_67738 = c[2]; Value sd_67739 = c[3]; 
Value q2_67740 = ({ Value t156082 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156082, double(i32(num(sd_67739)) & i32(3.0))); });
(void)({ const Value t156083 = B8_67736; ({ const Value t156084[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_67740}; invoke(t156083, NM(203), SITE(103053), t156084, uint32_t(2)); }); });
(void)({ const Value t156085 = B8_67736; ({ const Value t156086[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2377, Value(0.12)}; invoke(t156085, NM(195), SITE(103054), t156086, uint32_t(3)); }); });
(void)({ const Value t156087 = B8_67736; ({ const Value t156088[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2397, Value(0.11)}; invoke(t156087, NM(195), SITE(103055), t156088, uint32_t(3)); }); });
(void)({ const Value t156089 = B8_67736; ({ const Value t156090[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t156089, NM(203), SITE(103056), t156090, uint32_t(3)); }); });
return undefined;
}
// basket 83010
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67864 = c[0]; 
(void)({ const Value t156411 = E2_67864; ({ const Value t156412[] = {TX(7724), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t156411, NM(421), SITE(103285), t156412, uint32_t(5)); }); });
if (less(get(E2_67864, NM(891), SITE(103286)), Value(0.25), 0)) {
return undefined;
}
double T4_67865 = 7.0; double u_67866 = Jmod(num(({ Value t156415 = get(E2_67864, NM(93), SITE(103287)); add(t156415, Value((3.0 * num(({ const Value t156413 = E2_67864; ({ const Value t156414[] = {Value(4.0)}; invoke(t156413, NM(97), SITE(103288), t156414, uint32_t(1)); }); }))))); })), T4_67865);
Value fly3_67867 = ({ const Value t156416[] = {Value(((u_67866 - 2.0) / 3.2))}; call(G.clamp_25, undefined, t156416, uint32_t(1)); }); double up6_67868 = (((u_67866 > 2.0) && (u_67866 < 5.2)) ? ({ double t156417 = ((((G.G6_2376 / 2.0) * 3.2) * 3.2) * num(fly3_67867)); (t156417 * (1.0 - num(fly3_67867))); }) : 0.0); Value x_67869 = ((u_67866 < 2.0) ? ({ const Value t156418[] = {Value((-3.0)), Value(1.6), Value((u_67866 / 2.0))}; call(G.mix_26, undefined, t156418, uint32_t(3)); }) : ((u_67866 < 5.2) ? ({ const Value t156419[] = {Value(1.6), Value(3.4), fly3_67867}; call(G.mix_26, undefined, t156419, uint32_t(3)); }) : ({ const Value t156420[] = {Value(3.4), Value(1.4), Value(((u_67866 - 5.2) / 1.8))}; call(G.mix_26, undefined, t156420, uint32_t(3)); })));
(void)({ const Value t156421 = E2_67864; ({ const Value t156422[] = {Value(1.0), x_67869, made(SHAPE(1706), {(truthy(up6_67868) ? TX(771) : ({ 0.0; undefined; })), Value(!truthy(up6_67868)), (truthy(up6_67868) ? ({ 0.0; undefined; }) : Value((num(get(E2_67864, NM(93), SITE(103289))) * 7.0))), Value(((u_67866 > 5.2) ? (-1.0) : 1.0)), TX(7725), TX(6630), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_67868)})}; invoke(t156421, NM(877), SITE(103290), t156422, uint32_t(3)); }); });
bool held6_67870 = (u_67866 < 3.6); Value bu_67871 = ({ const Value t156423[] = {Value(((u_67866 - 3.6) / 1.4))}; call(G.clamp_25, undefined, t156423, uint32_t(1)); });
if (held6_67870) {
(void)({ const Value t156424[] = {E2_67864, add(x_67869, Value(0.2)), Value((truthy(up6_67868) ? (up6_67868 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_67864, NM(93), SITE(103291))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156424, uint32_t(5)); });
} else {
(void)({ const Value t156425[] = {E2_67864, Value((3.9 + (0.2 * num(bu_67871)))), Value((6.2 - ((6.0 * num(bu_67871)) * num(bu_67871)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156425, uint32_t(5)); });
}
(void)({ const Value t156426 = E2_67864; ({ const Value t156427[] = {Value(2.0), Value((-1.2)), made(SHAPE(1707), {TX(743), Value(1.0), TX(7726), TX(7067), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156426, NM(877), SITE(103292), t156427, uint32_t(3)); }); });
return undefined;
}
// ramp 83029
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67877 = c[0]; 
(void)({ const Value t156437 = E2_67877; ({ const Value t156438[] = {TX(1342), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t156437, NM(421), SITE(103302), t156438, uint32_t(5)); }); });
if ((less(get(E2_67877, NM(891), SITE(103303)), Value(0.3), 0) || !truthy(get(E2_67877, NM(223), SITE(103304))))) {
return undefined;
}
double T4_67878 = 9.0; double u_67879 = Jmod(num(({ double t156441 = (num(get(E2_67877, NM(93), SITE(103305))) / T4_67878); add(Value(t156441), ({ const Value t156439 = E2_67877; ({ const Value t156440[] = {Value(5.0)}; invoke(t156439, NM(97), SITE(103306), t156440, uint32_t(1)); }); })); })), 1.0); double s2_67880 = ((u_67879 < 0.5) ? 1.0 : (-1.0)); double q2_67881 = Jmod((u_67879 * 2.0), 1.0);
Value x_67882 = undefined; Value y_67883 = undefined; double up6_67884 = 0.0; double rot_67885 = 0.0;
if ((q2_67881 < 0.45)) {
{
Value a2_67889 = ({ const Value t156442[] = {Value((-1.0)), Value(1.0), Value((q2_67881 / 0.45))}; call(G.mix_26, undefined, t156442, uint32_t(3)); });
(void)(x_67882 = Value((num(a2_67889) * 3.4)));
(void)(y_67883 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_67889)), 3.4)))));
(void)(rot_67885 = ((num(a2_67889) * std::fabs(num(a2_67889))) * 1.1));
}
} else {
{
double f3_67890 = ((q2_67881 - 0.45) / 0.55);
(void)(x_67882 = Value(3.55));
(void)(y_67883 = Value(2.95));
(void)(up6_67884 = (((((G.G6_2376 / 2.0) * 2.7) * 2.7) * f3_67890) * (1.0 - f3_67890)));
(void)(rot_67885 = (1.2 - (2.4 * f3_67890)));
}
}
const Value t156443 = get(E2_67877, NM(956), SITE(103307)); needObject(t156443); Value c2_67886 = get(t156443, NM(99), SITE(103308)); Value X_67887 = ({ const Value t156444 = get(E2_67877, NM(601), SITE(103309)); ({ const Value t156445[] = {Value((s2_67880 * num(x_67882)))}; invoke(t156444, NM(76), SITE(103310), t156445, uint32_t(1)); }); }); Value Y_67888 = ({ const Value t156446 = get(E2_67877, NM(601), SITE(103311)); ({ const Value t156447[] = {({ Value t156448 = y_67883; add(t156448, Value(up6_67884)); })}; invoke(t156446, NM(198), SITE(103312), t156447, uint32_t(1)); }); });
(void)({ const Value t156449 = c2_67886; invoke(t156449, NM(54), SITE(103313), nullptr, uint32_t(0)); });
(void)({ const Value t156450 = c2_67886; ({ const Value t156451[] = {X_67887, Y_67888}; invoke(t156450, NM(153), SITE(103314), t156451, uint32_t(2)); }); });
(void)({ const Value t156452 = c2_67886; ({ const Value t156453[] = {Value((((-rot_67885) * s2_67880) * 0.8))}; invoke(t156452, NM(526), SITE(103315), t156453, uint32_t(1)); }); });
(void)({ const Value t156456 = ({ const Value t156454 = E2_67877; ({ const Value t156455[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t156454, NM(199), SITE(103316), t156455, uint32_t(1)); }); }); set(c2_67886, NM(49), t156456, SITE(103317)); t156456; });
(void)({ const Value t156457 = c2_67886; ({ const Value t156458[] = {Value(((-0.4) * num(get(E2_67877, NM(191), SITE(103318))))), Value(((-0.12) * num(get(E2_67877, NM(191), SITE(103319))))), Value((0.8 * num(get(E2_67877, NM(191), SITE(103320))))), Value(Jmax(1.4, (0.05 * num(get(E2_67877, NM(191), SITE(103321))))))}; invoke(t156457, NM(235), SITE(103322), t156458, uint32_t(4)); }); });
(void)({ const Value t156459 = E2_67877; ({ const Value t156460[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_67877, NM(191), SITE(103323))))), made(SHAPE(1709), {TX(985), Value(s2_67880), Value(4.0), TX(2047), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t156459, NM(1558), SITE(103324), t156460, uint32_t(4)); }); });
(void)({ const Value t156461 = c2_67886; invoke(t156461, NM(61), SITE(103325), nullptr, uint32_t(0)); });
(void)({ const Value t156462 = E2_67877; ({ const Value t156463[] = {Value(2.0), Value((-4.05)), made(SHAPE(1710), {TX(47), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t156462, NM(877), SITE(103326), t156463, uint32_t(3)); }); });
return undefined;
}
// roof 83292
Value w11105(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];  Value X_67978 = c[0]; Value z_67979 = c[1]; 
return Value(f2872(h4_67973, X_67978, z_67979, get(w_67972, NM(72), SITE(103447))));
}
// ground 84919
Value w11155(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68097 = c.fn->held_()[0]; const Value s2_68103 = c.fn->held_()[1]; const Value q2_68098 = c.fn->held_()[2]; const Value sum5_68102 = c.fn->held_()[3];  Value X_68109 = c[0]; 
return Value((num(({ const Value t156864 = w_68097; ({ const Value t156865[] = {({ const Value t156866[] = {Value(f11154(X_68109, sum5_68102)), get(q2_68098, NM(100), SITE(103629)), get(q2_68098, NM(169), SITE(103630))}; call(G.clamp_25, undefined, t156866, uint32_t(3)); })}; invoke(t156864, NM(338), SITE(103631), t156865, uint32_t(1)); }); })) - 0.3));
}
// function 86889
Value w11280(const Call& c) { (void)c;   const Value h4_68754 = c.fn->held_()[0]; const Value p_68756 = c.fn->held_()[1];  const Value t158734 = listOf(c[0]); Value x_68759 = element(t158734, 0.0); Value y_68760 = element(t158734, 1.0); Value i_68761 = c[1]; 
return listed({x_68759, add(y_68760, Value((num(h4_68754) * (0.86 + (0.14 * std::sin(({ double t158735 = (M_PI * num(i_68761)); (t158735 / (num(lengthOf(p_68756, SITE(104657))) - 1.0)); })))))))});
}
// turn2 87072
Value w11291(const Call& c) { (void)c;     Value t_68800 = c[0]; Value v_68801 = c[1]; Value half5_68802 = c[2]; 
double T4_68803 = ((2.0 * num(half5_68802)) / num(v_68801)); double q2_68804 = Jmod((Jmod((num(t_68800) / T4_68803), 2.0) + 2.0), 2.0);
return ((q2_68804 < 1.0) ? listed({Value((((q2_68804 * 2.0) - 1.0) * num(half5_68802))), Value(1.0)}) : listed({Value(((3.0 - (q2_68804 * 2.0)) * num(half5_68802))), Value((-1.0))}));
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
// rgb4 88334
Value w11399(const Call& c) { (void)c;     Value a2_69314 = c[0]; Value b_69315 = c[1]; Value t_69316 = c[2]; 
return ({ const Value t159966 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159967[] = {Value(function(w11400, "", 1, {a2_69314, b_69315, t_69316}, 2))}; invoke(t159966, NM(41), SITE(105408), t159967, uint32_t(1)); }); });
}
// komainu 90403
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_69985 = c[0]; Value P14_69986 = c[1]; Value x_69987 = c[2]; Value d_69988 = c[3]; 
Value f3_69989 = ({ const Value t161078 = ({ const Value t161077[] = {K_69985}; call(G.near6_1913, undefined, t161077, uint32_t(1)); }); ({ const Value t161079[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t161078, undefined, t161079, uint32_t(1)); }); });
(void)({ const Value t161080 = P14_69986; ({ const Value t161081[] = {Value((num(x_69987) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_69989}; invoke(t161080, NM(204), SITE(105936), t161081, uint32_t(5)); }); });
(void)({ const Value t161082 = P14_69986; ({ const Value t161083[] = {listed({listed({Value((num(x_69987) - (0.34 * num(d_69988)))), Value(0.9)}), listed({Value((num(x_69987) - (0.4 * num(d_69988)))), Value(1.5)}), listed({Value((num(x_69987) - (0.16 * num(d_69988)))), Value(1.86)}), listed({add(x_69987, Value((0.02 * num(d_69988)))), Value(2.02)}), listed({add(x_69987, Value((0.3 * num(d_69988)))), Value(1.96)}), listed({add(x_69987, Value((0.36 * num(d_69988)))), Value(1.74)}), listed({add(x_69987, Value((0.2 * num(d_69988)))), Value(1.62)}), listed({add(x_69987, Value((0.3 * num(d_69988)))), Value(0.9)})}), f3_69989}; invoke(t161082, NM(203), SITE(105937), t161083, uint32_t(2)); }); });
return undefined;
}
// px3 91472
Value f11549(Value X_70224, Value K_70207, Value z_70212) { 
return ({ const Value t161640 = K_70207; ({ const Value t161641[] = {X_70224, z_70212}; invoke(t161640, NM(260), SITE(106242), t161641, uint32_t(2)); }); });
}
// rockpair 91885
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_70524 = c[0]; Value i_70525 = c[1]; Value T4_70526 = c[2]; 
Value P14_70527 = ({ const Value t162501[] = {K_70524, get(T4_70526, NM(76), SITE(106656)), ({ const Value t162502 = K_70524; ({ const Value t162503[] = {Value(0.0), get(i_70525, NM(74), SITE(106657))}; invoke(t162502, NM(261), SITE(106658), t162503, uint32_t(2)); }); }), get(T4_70526, NM(191), SITE(106659)), get(T4_70526, NM(195), SITE(106660))}; call(G.pen5_2630, undefined, t162501, uint32_t(5)); }); Value q2_70528 = ({ const Value t162504 = T4_70526; ({ const Value t162505[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t162504, NM(197), SITE(106661), t162505, uint32_t(1)); }); }); Value g_70529 = ({ const Value t162506 = T4_70526; ({ const Value t162507[] = {listed({Value(92.0), Value(116.0), Value(66.0)})}; invoke(t162506, NM(197), SITE(106662), t162507, uint32_t(1)); }); });
(void)({ const Value t162508 = P14_70527; ({ const Value t162509[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_70528}; invoke(t162508, NM(203), SITE(106663), t162509, uint32_t(2)); }); });
(void)({ const Value t162510 = P14_70527; ({ const Value t162511[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_70529, Value(false)}; invoke(t162510, NM(203), SITE(106664), t162511, uint32_t(3)); }); });
(void)({ const Value t162512 = P14_70527; ({ const Value t162513[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_70528}; invoke(t162512, NM(203), SITE(106665), t162513, uint32_t(2)); }); });
(void)({ const Value t162514 = P14_70527; ({ const Value t162515[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t162516 = T4_70526; ({ const Value t162517[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t162516, NM(197), SITE(106666), t162517, uint32_t(1)); }); }), Value(1.0)}; invoke(t162514, NM(205), SITE(106667), t162515, uint32_t(3)); }); });
(void)({ const Value t162518[] = {K_70524, P14_70527, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2651, undefined, t162518, uint32_t(7)); });
(void)({ const Value t162519[] = {K_70524, P14_70527, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1762), {Value(1.0)})}; call(G.torii_2650, undefined, t162519, uint32_t(6)); });
(void)({ const Value t162520 = get(K_70524, NM(99), SITE(106668)); invoke(t162520, NM(54), SITE(106669), nullptr, uint32_t(0)); });
(void)({ const Value t162521 = get(K_70524, NM(99), SITE(106670)); ({ const Value t162522[] = {Value(0.0), Value(((-9.0) * num(get(P14_70527, NM(191), SITE(106671)))))}; invoke(t162521, NM(153), SITE(106672), t162522, uint32_t(2)); }); });
(void)({ const Value t162523 = get(K_70524, NM(99), SITE(106673)); invoke(t162523, NM(61), SITE(106674), nullptr, uint32_t(0)); });
(void)({ const Value t162524[] = {K_70524, P14_70527, Value((-10.0)), Value(11.0)}; call(G.surf_2767, undefined, t162524, uint32_t(4)); });
return undefined;
}
// step2 92522
Value w11641(const Call& c) { (void)c;     Value u_70904 = c[0]; 
return Value(((num(u_70904) / 0.72) * M_PI));
}
// resting 93957
Value w11785(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_2811;
}
// f3 93966
Value w11793(const Call& c) { (void)c;      
return Value(true);
}
// species 94438
Value w11824(const Call& c) { (void)c;     Value r_71915 = c[0]; 
return (less(r_71915, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71915, Value(0.7), 0) ? listed({TX(2150), Value(5.0), Value(8.0)}) : (less(r_71915, Value(0.86), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(2213), Value(3.0), Value(5.0)}))));
}
// at 94739
Value w11838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71946 = c[0]; Value t166298 = c[1]; if (t166298.undef()) t166298 = Value(object()); Value o_71947 = t166298; 
double u_71948 = ({ double t166299 = (num(s2_71946) - num(get(self, NM(324), SITE(108736)))); (t166299 / G.STEP9_2859); });
if ((u_71948 < 0.0)) {
{
Value a2_71949 = element(get(self, NM(1353), SITE(108737)), 0.0);
(void)({ const Value t166302 = ({ Value t166301 = element(get(self, NM(76), SITE(108738)), 0.0); add(t166301, Value(({ double t166300 = (std::sin(num(a2_71949)) * u_71948); (t166300 * G.STEP9_2859); }))); }); set(o_71947, NM(0), t166302, SITE(108739)); t166302; });
(void)({ const double t166305 = ({ Value t166304 = element(get(self, NM(585), SITE(108740)), 0.0); (num(t166304) - ({ double t166303 = (std::cos(num(a2_71949)) * u_71948); (t166303 * G.STEP9_2859); })); }); set(o_71947, NM(74), Value(t166305), SITE(108741)); t166305; });
(void)({ const Value t166306 = a2_71949; set(o_71947, NM(100), t166306, SITE(108742)); t166306; });
(void)({ const double t166307 = 0.0; set(o_71947, NM(107), Value(t166307), SITE(108743)); t166307; });
}
} else {
{
double i_71950 = std::floor(u_71948);
if (less(Value((i_71950 + 2.0)), get(self, NM(86), SITE(108744)), 1)) {
(void)({ const Value t166308 = self; ({ const Value t166309[] = {Value((i_71950 + 60.0))}; invoke(t166308, NM(1389), SITE(108745), t166309, uint32_t(1)); }); });
}
(void)(u_71948 = (u_71948 - i_71950));
(void)({ const Value t166313 = ({ Value t166312 = element(get(self, NM(76), SITE(108746)), i_71950); add(t166312, Value(({ double t166311 = ({ Value t166310 = element(get(self, NM(76), SITE(108747)), (i_71950 + 1.0)); (num(t166310) - num(element(get(self, NM(76), SITE(108748)), i_71950))); }); (t166311 * u_71948); }))); }); set(o_71947, NM(0), t166313, SITE(108749)); t166313; });
(void)({ const Value t166317 = ({ Value t166316 = element(get(self, NM(585), SITE(108750)), i_71950); add(t166316, Value(({ double t166315 = ({ Value t166314 = element(get(self, NM(585), SITE(108751)), (i_71950 + 1.0)); (num(t166314) - num(element(get(self, NM(585), SITE(108752)), i_71950))); }); (t166315 * u_71948); }))); }); set(o_71947, NM(74), t166317, SITE(108753)); t166317; });
(void)({ const Value t166321 = ({ Value t166320 = element(get(self, NM(1353), SITE(108754)), i_71950); add(t166320, Value(({ double t166319 = ({ Value t166318 = element(get(self, NM(1353), SITE(108755)), (i_71950 + 1.0)); (num(t166318) - num(element(get(self, NM(1353), SITE(108756)), i_71950))); }); (t166319 * u_71948); }))); }); set(o_71947, NM(100), t166321, SITE(108757)); t166321; });
(void)({ const Value t166322 = element(get(self, NM(956), SITE(108758)), i_71950); set(o_71947, NM(107), t166322, SITE(108759)); t166322; });
}
}
(void)({ const Value t166325 = ({ const Value t166323 = get(self, NM(32), SITE(108760)); ({ const Value t166324[] = {s2_71946}; invoke(t166323, NM(338), SITE(108761), t166324, uint32_t(1)); }); }); set(o_71947, NM(33), t166325, SITE(108762)); t166325; });
return o_71947;
}
// quad 95632
Value f11914(Value o0_72268, Value h0_72269, Value k0_72270, Value o1_72271, Value h1_72272, Value k1_72273, Value col_72274, double k_72275, Value L2_72235, Value at11_72237, Value a2_72255, Value b_72256, Value o_72245) { if (missing(k_72275)) k_72275 = 3.0; 
return ({ const Value t166978 = L2_72235; ({ const Value t166979[] = {({ const Value t166980[] = {a2_72255, o0_72268, h0_72269}; call(at11_72237, undefined, t166980, uint32_t(3)); }), ({ const Value t166981[] = {b_72256, o1_72271, h1_72272}; call(at11_72237, undefined, t166981, uint32_t(3)); }), ({ const Value t166982[] = {b_72256, element(k1_72273, 0.0), element(k1_72273, 1.0)}; call(at11_72237, undefined, t166982, uint32_t(3)); }), ({ const Value t166983[] = {a2_72255, element(k0_72270, 0.0), element(k0_72270, 1.0)}; call(at11_72237, undefined, t166983, uint32_t(3)); }), col_72274, Value(k_72275), f11913(a2_72255, o_72245), f11913(b_72256, o_72245), f11913(b_72256, o_72245), f11913(a2_72255, o_72245)}; invoke(t166978, NM(1588), SITE(109289), t166979, uint32_t(10)); }); });
}
// japan 96261
Value w11963(const Call& c) { (void)c;     Value R3_72572 = c[0]; 
return (truthy(get(R3_72572, NM(1531), SITE(109483))) ? ({ Arr* t167249 = array(4); spread(t167249, (truthy(get(R3_72572, NM(66), SITE(109482))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t167249->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t167249->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t167249->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t167249}; }) : null);
}
// function 96441
Value w11987(const Call& c) { (void)c;   const Value s2_72679 = c.fn->held_()[0];  Value i_72681 = c[0]; 
return Value((less(s2_72679, Value((num(get(i_72681, NM(81), SITE(109710))) - 2.0)), 1) && less(s2_72679, add(get(i_72681, NM(82), SITE(109711)), Value(2.0)), 0)));
}
// function 97148
Value w12168(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73586 = c[0]; 
return Value((num(({ const Value t168826[] = {f3_73586}; call(o_73579, undefined, t168826, uint32_t(1)); })) - 0.7));
}
// function 97373
Value w12228(const Call& c) { (void)c;     Value d_73845 = c[0]; 
return Value(!equal(get(d_73845, NM(222), SITE(110749)), Value(false)));
}
// call 99136
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74266 = c[0]; Value phase2_74267 = c[1]; 
return (less(phase2_74267, Value(1.0), 3) ? TX(2278) : (less(pos_74266, Value(G.WIDE7_3034), 3) ? TX(643) : (less(pos_74266, Value((-G.EARLY_3035)), 3) ? TX(2277) : (less(pos_74266, Value((-1.5)), 1) ? TX(659) : TX(1332)))));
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
// back 103693
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76187 = c[0]; 
(void)({ const Value t174282 = P14_76187; ({ const Value t174283[] = {({ const Value t174284[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3162, undefined, t174284, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.5)}; invoke(t174282, NM(156), SITE(114909), t174283, uint32_t(4)); }); });
(void)({ const Value t174285[] = {P14_76187, ({ const Value t174286[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3162, undefined, t174286, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one5_3205, undefined, t174285, uint32_t(5)); });
(void)({ const Value t174287 = P14_76187; ({ const Value t174288[] = {({ const Value t174289[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3162, undefined, t174289, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t174287, NM(154), SITE(114910), t174288, uint32_t(3)); }); });
(void)({ const Value t174290 = P14_76187; ({ const Value t174291[] = {TX(8078), Value(0.5), TX(1408), Value(0.3)}; invoke(t174290, NM(156), SITE(114911), t174291, uint32_t(4)); }); });
(void)({ const Value t174292 = P14_76187; ({ const Value t174293[] = {({ const Value t174294[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3162, undefined, t174294, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.7)}; invoke(t174292, NM(156), SITE(114912), t174293, uint32_t(4)); }); });
(void)({ const Value t174295 = P14_76187; ({ const Value t174296[] = {({ const Value t174297[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174297, uint32_t(5)); }), TX(2304)}; invoke(t174295, NM(154), SITE(114913), t174296, uint32_t(2)); }); });
(void)({ const Value t174298[] = {P14_76187, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3206, undefined, t174298, uint32_t(6)); });
for (Walk t174299(listed({Value(146.0), Value(164.0)})); t174299.next();) { Value y_76188 = t174299.now();
{
(void)({ const Value t174300 = P14_76187; ({ const Value t174301[] = {glue({TX(8079), y_76188, TX(8080), y_76188}), Value(2.4), TX(2336), Value(1.0)}; invoke(t174300, NM(156), SITE(114914), t174301, uint32_t(4)); }); });
(void)({ const Value t174302 = P14_76187; ({ const Value t174303[] = {glue({TX(8079), Value((num(y_76188) - 1.0)), TX(8080), Value((num(y_76188) - 1.0))}), Value(0.5), TX(1408), Value(0.4)}; invoke(t174302, NM(156), SITE(114915), t174303, uint32_t(4)); }); });
}
}
(void)({ const Value t174304[] = {P14_76187, Value(48.0), Value(74.0), TX(2318), Value(114.0), Value(104.0)}; call(G.bump2_5881, undefined, t174304, uint32_t(6)); });
for (Walk t174305(listed({listed({TX(1711), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2329), Value(81.0)})})); t174305.next();) { const Value t174306 = listOf(t174305.now()); Value k_76189 = element(t174306, 0.0); Value y_76190 = element(t174306, 1.0);
(void)({ const Value t174307 = P14_76187; ({ const Value t174308[] = {k_76189, ({ const Value t174309[] = {Value(103.0), y_76190, Value(4.6)}; call(G.ov_3163, undefined, t174309, uint32_t(3)); })}; invoke(t174307, NM(217), SITE(114916), t174308, uint32_t(2)); }); });
}
for (Walk t174310(listed({Value(103.0), Value(92.0), Value(81.0)})); t174310.next();) { Value y_76191 = t174310.now();
(void)({ const Value t174311 = P14_76187; ({ const Value t174312[] = {({ const Value t174313[] = {Value(103.0), y_76191, Value(5.4)}; call(G.ov_3163, undefined, t174313, uint32_t(3)); }), Value(0.9), TX(2304), Value(0.9)}; invoke(t174311, NM(1709), SITE(114917), t174312, uint32_t(4)); }); });
}
(void)({ const Value t174314[] = {P14_76187, Value(62.0), TX(1685)}; call(G.plate3_5882, undefined, t174314, uint32_t(3)); });
(void)({ const Value t174315 = P14_76187; ({ const Value t174316[] = {({ const Value t174317[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174317, uint32_t(5)); }), TX(8024)}; invoke(t174315, NM(169), SITE(114918), t174316, uint32_t(2)); }); });
(void)({ const Value t174318 = P14_76187; ({ const Value t174319[] = {TX(1405), ({ const Value t174320[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3162, undefined, t174320, uint32_t(5)); })}; invoke(t174318, NM(217), SITE(114919), t174319, uint32_t(2)); }); });
(void)({ const Value t174321 = P14_76187; ({ const Value t174322[] = {({ const Value t174323[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3162, undefined, t174323, uint32_t(5)); }), TX(22)}; invoke(t174321, NM(169), SITE(114920), t174322, uint32_t(2)); }); });
(void)({ const Value t174324[] = {P14_76187, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174324, uint32_t(4)); });
return undefined;
}
// lid 104076
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76254 = c[0]; 
(void)({ const Value t174806 = P14_76254; ({ const Value t174807[] = {({ const Value t174808[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3161, undefined, t174808, uint32_t(5)); }), TX(2349), Value(0.85)}; invoke(t174806, NM(154), SITE(115051), t174807, uint32_t(3)); }); });
return undefined;
}
// nose 104259
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76279 = c[0]; 
(void)({ Value t174986 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4056(P14_76279, t174986, TX(35), made(SHAPE(1863), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t174987 = P14_76279; ({ const Value t174988[] = {({ const Value t174989[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174989, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174987, NM(192), SITE(115095), t174988, uint32_t(4)); }); });
(void)({ const Value t174990 = P14_76279; ({ const Value t174991[] = {({ const Value t174992[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174992, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174990, NM(156), SITE(115096), t174991, uint32_t(4)); }); });
Value d_76280 = ({ const Value t174993[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_3164, undefined, t174993, uint32_t(5)); });
(void)({ const Value t174994[] = {P14_76279, d_76280, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t174994, uint32_t(4)); });
(void)({ const Value t174995[] = {P14_76279, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2336), Value(0.7), Value(1.0)}; call(G.slats_3186, undefined, t174995, uint32_t(9)); });
(void)({ const Value t174996 = P14_76279; ({ const Value t174997[] = {d_76280, Value(1.2), TX(1407), Value(0.8)}; invoke(t174996, NM(156), SITE(115097), t174997, uint32_t(4)); }); });
(void)f4035(P14_76279, TX(166), Value(72.0), 90.0, 10.4, TX(1407), undefined);
(void)({ const Value t174998 = P14_76279; ({ const Value t174999[] = {TX(1711), ({ const Value t175000[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3162, undefined, t175000, uint32_t(5)); })}; invoke(t174998, NM(217), SITE(115098), t174999, uint32_t(2)); }); });
(void)({ const Value t175001[] = {P14_76279, Value(40.0), Value(60.0), TX(1407), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t175001, uint32_t(7)); });
(void)({ const Value t175002 = P14_76279; ({ const Value t175003[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t175002, NM(542), SITE(115099), t175003, uint32_t(4)); }); });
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
// lid 107054
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76798 = c[0]; 
(void)({ const Value t178131 = P14_76798; ({ const Value t178132[] = {({ const Value t178133[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3162, undefined, t178133, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178131, NM(154), SITE(116088), t178132, uint32_t(3)); }); });
return undefined;
}
// nose 107120
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76809 = c[0]; 
(void)({ Value t178211 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4056(P14_76809, t178211, TX(35), made(SHAPE(1884), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t178212 = P14_76809; ({ const Value t178213[] = {({ const Value t178214[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3161, undefined, t178214, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t178212, NM(1710), SITE(116110), t178213, uint32_t(4)); }); });
(void)({ const Value t178215[] = {P14_76809, TX(166), ({ const Value t178216[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3161, undefined, t178216, uint32_t(4)); })}; call(G.strip2_3279, undefined, t178215, uint32_t(3)); });
(void)({ const Value t178217[] = {P14_76809, TX(1711), ({ const Value t178218[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3162, undefined, t178218, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178217, uint32_t(3)); });
(void)({ const Value t178219 = P14_76809; ({ const Value t178220[] = {({ const Value t178221[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t178221, uint32_t(5)); }), TX(2349)}; invoke(t178219, NM(154), SITE(116111), t178220, uint32_t(2)); }); });
return undefined;
}
// back 107550
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76898 = c[0]; 
(void)({ const Value t178649 = P14_76898; ({ const Value t178650[] = {({ const Value t178651[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3162, undefined, t178651, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t178649, NM(156), SITE(116235), t178650, uint32_t(4)); }); });
(void)({ const Value t178652[] = {P14_76898, ({ const Value t178653[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3162, undefined, t178653, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one5_3205, undefined, t178652, uint32_t(5)); });
(void)({ const Value t178654 = P14_76898; ({ const Value t178655[] = {({ const Value t178656[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178656, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t178654, NM(154), SITE(116236), t178655, uint32_t(2)); }); });
(void)({ const Value t178657 = P14_76898; ({ const Value t178658[] = {({ const Value t178659[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178659, uint32_t(4)); }), TX(2318)}; invoke(t178657, NM(154), SITE(116237), t178658, uint32_t(2)); }); });
(void)({ const Value t178660 = P14_76898; ({ const Value t178661[] = {({ const Value t178662[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3163, undefined, t178662, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178660, NM(192), SITE(116238), t178661, uint32_t(4)); }); });
(void)({ const Value t178663 = P14_76898; ({ const Value t178664[] = {({ const Value t178665[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3162, undefined, t178665, uint32_t(4)); }), TX(1408)}; invoke(t178663, NM(154), SITE(116239), t178664, uint32_t(2)); }); });
(void)({ const Value t178666[] = {P14_76898, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178666, uint32_t(6)); });
(void)({ const Value t178667[] = {P14_76898, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_3225, undefined, t178667, uint32_t(6)); });
(void)({ const Value t178668[] = {P14_76898, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3284, undefined, t178668, uint32_t(5)); });
(void)({ const Value t178669[] = {P14_76898, Value(108.0), Value(82.0)}; call(G.moontail_3282, undefined, t178669, uint32_t(3)); });
return undefined;
}
// list 109927
Value w13120(const Call& c) { (void)c;     Value s2_77486 = c[0]; 
return ({ const Value t183322 = ({ const Value t183320 = ({ const Value t183319 = s2_77486; invoke(t183319, NM(1025), SITE(117847), nullptr, uint32_t(0)); }); ({ const Value t183321[] = {regex(TX(1372), "")}; invoke(t183320, NM(45), SITE(117848), t183321, uint32_t(1)); }); }); ({ const Value t183323[] = {Value(function(w13121, "", 1, {}, 2))}; invoke(t183322, NM(41), SITE(117849), t183323, uint32_t(1)); }); });
}
// pillars 110016
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77612 = c[0]; Value s2_77613 = c[1]; Value a2_77614 = c[2]; Value b_77615 = c[3]; Value c2_77616 = c[4]; Value d_77617 = c[5]; Value t183499 = c[6]; if (t183499.undef()) t183499 = TX(1408); Value col_77618 = t183499; 

(void)({ const Value t183500 = P14_77612; ({ const Value t183501[] = {({ const Value t183502[] = {f13149(listed({listed({a2_77614, Value((-29.0))}), listed({b_77615, Value(46.0)}), listed({Value((num(b_77615) - 28.0)), Value(46.0)}), listed({Value((num(a2_77614) - 11.0)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183502, uint32_t(1)); }), col_77618}; invoke(t183500, NM(154), SITE(117892), t183501, uint32_t(2)); }); });
(void)({ const Value t183503 = P14_77612; ({ const Value t183504[] = {({ const Value t183505[] = {f13149(listed({listed({c2_77616, Value((-29.0))}), listed({d_77617, Value(46.0)}), listed({add(d_77617, Value(30.0)), Value(46.0)}), listed({add(c2_77616, Value(40.0)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183505, uint32_t(1)); }), col_77618}; invoke(t183503, NM(154), SITE(117893), t183504, uint32_t(2)); }); });
(void)({ const Value t183506 = P14_77612; ({ const Value t183507[] = {({ const Value t183508[] = {f13149(listed({listed({a2_77614, Value((-29.0))}), listed({b_77615, Value(46.0)}), listed({Value((num(b_77615) - 4.0)), Value(46.0)}), listed({Value((num(a2_77614) - 2.4)), Value((-29.0))})}), s2_77613)}; call(G.shut_3318, undefined, t183508, uint32_t(1)); }), Value((({ double t183509 = (num(a2_77614) * num(s2_77613)); Jmin(t183509, (num(b_77615) * num(s2_77613))); }) - 4.0)), Value((({ double t183510 = (num(a2_77614) * num(s2_77613)); Jmax(t183510, (num(b_77615) * num(s2_77613))); }) + 4.0)), listed({listed({Value(0.0), TX(2318), Value(0.18)}), listed({Value(1.0), TX(2318), Value(0.18)})})}; invoke(t183506, NM(1708), SITE(117894), t183507, uint32_t(4)); }); });
return undefined;
}
// function 111241
Value w13196(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77865 = c.fn->held_()[0];   
(void)({ const Value t186117[] = {P14_77865, ({ const Value t186118[] = {G.U60f_3362}; call(G.half2_3316, undefined, t186118, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186117, uint32_t(6)); });
(void)({ const Value t186119[] = {P14_77865, ({ const Value t186120[] = {TX(9780)}; call(G.half2_3316, undefined, t186120, uint32_t(1)); }), ({ const Value t186121[] = {TX(9781)}; call(G.half2_3316, undefined, t186121, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3325, undefined, t186119, uint32_t(5)); });
(void)({ const Value t186122 = P14_77865; ({ const Value t186123[] = {({ const Value t186124[] = {TX(9782)}; call(G.shut_3318, undefined, t186124, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186122, NM(169), SITE(118770), t186123, uint32_t(3)); }); });
(void)({ const Value t186125 = P14_77865; ({ const Value t186126[] = {({ const Value t186127[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box5_3321, undefined, t186127, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186125, NM(154), SITE(118771), t186126, uint32_t(3)); }); });
(void)({ const Value t186128 = P14_77865; ({ const Value t186129[] = {({ const Value t186130[] = {TX(9783)}; call(G.run4_3319, undefined, t186130, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186128, NM(156), SITE(118772), t186129, uint32_t(4)); }); });
(void)({ const Value t186131 = P14_77865; ({ const Value t186132[] = {({ const Value t186133[] = {TX(9784)}; call(G.run4_3319, undefined, t186133, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186131, NM(156), SITE(118773), t186132, uint32_t(4)); }); });
(void)({ const Value t186134 = P14_77865; ({ const Value t186135[] = {({ const Value t186136[] = {TX(9785)}; call(G.half2_3316, undefined, t186136, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.46)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t186134, NM(192), SITE(118774), t186135, uint32_t(4)); }); });
(void)({ const Value t186137 = P14_77865; ({ const Value t186138[] = {({ const Value t186139[] = {TX(9786)}; call(G.run4_3319, undefined, t186139, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t186137, NM(1709), SITE(118775), t186138, uint32_t(4)); }); });
(void)({ const Value t186140 = P14_77865; ({ const Value t186141[] = {({ const Value t186142[] = {TX(9787)}; call(G.run4_3319, undefined, t186142, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.42)}; invoke(t186140, NM(1709), SITE(118776), t186141, uint32_t(4)); }); });
(void)({ const Value t186143 = P14_77865; ({ const Value t186144[] = {({ const Value t186145[] = {TX(9788)}; call(G.shut_3318, undefined, t186145, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t186143, NM(1710), SITE(118777), t186144, uint32_t(4)); }); });
(void)({ const Value t186146 = P14_77865; ({ const Value t186147[] = {({ const Value t186148[] = {TX(9789)}; call(G.shut_3318, undefined, t186148, uint32_t(1)); }), TX(1408)}; invoke(t186146, NM(169), SITE(118778), t186147, uint32_t(2)); }); });
(void)({ const Value t186149 = P14_77865; ({ const Value t186150[] = {({ const Value t186151[] = {TX(9790)}; call(G.half2_3316, undefined, t186151, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186149, NM(154), SITE(118779), t186150, uint32_t(2)); }); });
for (Walk t186152(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t186152.next();) { Value y_77866 = t186152.now();
(void)({ const Value t186153 = P14_77865; ({ const Value t186154[] = {glue({TX(9791), y_77866, TX(9792)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t186153, NM(156), SITE(118780), t186154, uint32_t(4)); }); });
}
(void)({ const Value t186155 = P14_77865; ({ const Value t186156[] = {TX(166), ({ const Value t186157[] = {TX(9793)}; call(G.shut_3318, undefined, t186157, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t186155, NM(217), SITE(118781), t186156, uint32_t(3)); }); });
(void)({ const Value t186158 = P14_77865; ({ const Value t186159[] = {TX(1711), ({ const Value t186160[] = {TX(9794)}; call(G.shut_3318, undefined, t186160, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t186158, NM(217), SITE(118782), t186159, uint32_t(3)); }); });
for (Walk t186161(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t186161.next();) { const Value t186162 = listOf(t186161.now()); Value x_77867 = element(t186162, 0.0); Value r_77868 = element(t186162, 1.0);
{
(void)({ const Value t186163 = P14_77865; ({ const Value t186164[] = {({ const Value t186165[] = {x_77867, Value(61.0), r_77868}; call(G.ov2_3320, undefined, t186165, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t186163, NM(169), SITE(118783), t186164, uint32_t(2)); }); });
(void)({ const Value t186166 = P14_77865; ({ const Value t186167[] = {({ const Value t186168[] = {x_77867, Value(61.0), Value((num(r_77868) * 0.6))}; call(G.ov2_3320, undefined, t186168, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t186166, NM(169), SITE(118784), t186167, uint32_t(3)); }); });
(void)({ const Value t186169 = P14_77865; ({ const Value t186170[] = {({ const Value t186171[] = {x_77867, Value(61.0), r_77868}; call(G.ov2_3320, undefined, t186171, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t186169, NM(1709), SITE(118785), t186170, uint32_t(4)); }); });
}
}
(void)({ const Value t186172 = P14_77865; ({ const Value t186173[] = {({ const Value t186174[] = {TX(9795)}; call(G.shut_3318, undefined, t186174, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186172, NM(1710), SITE(118786), t186173, uint32_t(4)); }); });
(void)({ const Value t186175 = P14_77865; ({ const Value t186176[] = {({ const Value t186177[] = {TX(9796)}; call(G.half2_3316, undefined, t186177, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186175, NM(192), SITE(118787), t186176, uint32_t(4)); }); });
(void)({ const Value t186178 = P14_77865; ({ const Value t186179[] = {({ const Value t186180[] = {TX(9797)}; call(G.arch_3317, undefined, t186180, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186178, NM(156), SITE(118788), t186179, uint32_t(4)); }); });
(void)({ const Value t186181 = P14_77865; ({ const Value t186182[] = {({ const Value t186183[] = {TX(9798)}; call(G.arch_3317, undefined, t186183, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186181, NM(156), SITE(118789), t186182, uint32_t(4)); }); });
return undefined;
}
// front 112803
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78207 = c[0]; 
Value D9_78208 = ({ const Value t188916[] = {G.F19_3383}; call(G.sym_3368, undefined, t188916, uint32_t(1)); });
(void)({ const Value t188917 = P14_78207; ({ const Value t188918[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t188917, NM(513), SITE(119748), t188918, uint32_t(3)); }); });
(void)({ const Value t188919 = P14_78207; ({ const Value t188920[] = {D9_78208}; invoke(t188919, NM(154), SITE(119749), t188920, uint32_t(1)); }); });
(void)({ const Value t188921[] = {P14_78207, D9_78208, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3372, undefined, t188921, uint32_t(5)); });
Value W6_78209 = TX(10295);
(void)({ const Value t188922[] = {P14_78207, W6_78209, TX(10296), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188922, uint32_t(6)); });
(void)({ const Value t188923 = P14_78207; ({ const Value t188924[] = {({ const Value t188925[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188925, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188923, NM(154), SITE(119750), t188924, uint32_t(3)); }); });
(void)({ const Value t188926 = P14_78207; ({ const Value t188927[] = {TX(10297), Value(0.9), TX(1408), Value(1.0)}; invoke(t188926, NM(156), SITE(119751), t188927, uint32_t(4)); }); });
(void)({ const Value t188928 = P14_78207; ({ const Value t188929[] = {TX(10298), Value(0.9), TX(1408), Value(1.0)}; invoke(t188928, NM(156), SITE(119752), t188929, uint32_t(4)); }); });
Value N8_78210 = TX(10299);
(void)({ const Value t188930 = P14_78207; ({ const Value t188931[] = {N8_78210, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t188930, NM(192), SITE(119753), t188931, uint32_t(4)); }); });
(void)({ const Value t188932 = P14_78207; ({ const Value t188933[] = {TX(10300), Value(0.5), TX(2299), Value(0.8)}; invoke(t188932, NM(1709), SITE(119754), t188933, uint32_t(4)); }); });
(void)({ const Value t188934 = P14_78207; ({ const Value t188935[] = {TX(10301), Value(1.6), TX(1400), Value(0.3)}; invoke(t188934, NM(1709), SITE(119755), t188935, uint32_t(4)); }); });
Value G14_78211 = TX(10302);
(void)({ const Value t188936 = P14_78207; ({ const Value t188937[] = {G14_78211, TX(1408)}; invoke(t188936, NM(154), SITE(119756), t188937, uint32_t(2)); }); });
for (Walk t188938(listed({Value(65.8), Value(69.2)})); t188938.next();) { Value y_78217 = t188938.now();
{
(void)({ const Value t188939 = P14_78207; ({ const Value t188940[] = {glue({TX(10303), Value((num(y_78217) - 0.75)), TX(10304)})}; invoke(t188939, NM(154), SITE(119757), t188940, uint32_t(1)); }); });
(void)({ const Value t188941 = P14_78207; ({ const Value t188942[] = {glue({TX(10303), add(y_78217, Value(0.6)), TX(10305)}), Value(0.4), TX(1339), Value(0.6)}; invoke(t188941, NM(156), SITE(119758), t188942, uint32_t(4)); }); });
}
}
(void)({ const Value t188943 = P14_78207; ({ const Value t188944[] = {G14_78211, Value(0.5), TX(2299), Value(0.8)}; invoke(t188943, NM(156), SITE(119759), t188944, uint32_t(4)); }); });
(void)({ const Value t188945 = P14_78207; ({ const Value t188946[] = {({ const Value t188947[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3370, undefined, t188947, uint32_t(3)); }), TX(1430)}; invoke(t188945, NM(154), SITE(119760), t188946, uint32_t(2)); }); });
(void)({ const Value t188948 = P14_78207; ({ const Value t188949[] = {({ const Value t188950[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3370, undefined, t188950, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t188948, NM(154), SITE(119761), t188949, uint32_t(3)); }); });
(void)({ const Value t188951 = P14_78207; ({ const Value t188952[] = {({ const Value t188953[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3370, undefined, t188953, uint32_t(3)); }), TX(1408), Value(0.75)}; invoke(t188951, NM(154), SITE(119762), t188952, uint32_t(3)); }); });
Value L2_78212 = TX(10306);
(void)({ const Value t188954 = P14_78207; ({ const Value t188955[] = {L2_78212, TX(1408)}; invoke(t188954, NM(169), SITE(119763), t188955, uint32_t(2)); }); });
(void)({ const Value t188956 = P14_78207; ({ const Value t188957[] = {TX(10307), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t188956, NM(169), SITE(119764), t188957, uint32_t(2)); }); });
(void)({ const Value t188958 = P14_78207; ({ const Value t188959[] = {({ const Value t188960[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3370, undefined, t188960, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t188958, NM(169), SITE(119765), t188959, uint32_t(2)); }); });
(void)({ const Value t188961 = P14_78207; ({ const Value t188962[] = {TX(166), ({ const Value t188963[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3370, undefined, t188963, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t188961, NM(217), SITE(119766), t188962, uint32_t(3)); }); });
(void)({ const Value t188964 = P14_78207; ({ const Value t188965[] = {({ const Value t188966[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3370, undefined, t188966, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t188964, NM(169), SITE(119767), t188965, uint32_t(2)); }); });
(void)({ const Value t188967 = P14_78207; ({ const Value t188968[] = {TX(8000), ({ const Value t188969[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3370, undefined, t188969, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t188967, NM(217), SITE(119768), t188968, uint32_t(3)); }); });
(void)({ const Value t188970 = P14_78207; ({ const Value t188971[] = {TX(1711), ({ const Value t188972[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3370, undefined, t188972, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t188970, NM(217), SITE(119769), t188971, uint32_t(3)); }); });
(void)({ const Value t188973 = P14_78207; ({ const Value t188974[] = {({ const Value t188975[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3370, undefined, t188975, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t188973, NM(169), SITE(119770), t188974, uint32_t(3)); }); });
(void)({ const Value t188976 = P14_78207; ({ const Value t188977[] = {TX(10308), Value(0.3), TX(2318), Value(0.6)}; invoke(t188976, NM(1709), SITE(119771), t188977, uint32_t(4)); }); });
(void)({ const Value t188978 = P14_78207; ({ const Value t188979[] = {L2_78212, Value(0.5), TX(2299), Value(0.8)}; invoke(t188978, NM(1709), SITE(119772), t188979, uint32_t(4)); }); });
Value S37_78213 = TX(10309);
(void)({ const Value t188980 = P14_78207; ({ const Value t188981[] = {S37_78213, TX(2304)}; invoke(t188980, NM(154), SITE(119773), t188981, uint32_t(2)); }); });
(void)({ const Value t188982 = P14_78207; ({ const Value t188983[] = {S37_78213, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t188982, NM(192), SITE(119774), t188983, uint32_t(4)); }); });
(void)({ const Value t188984 = P14_78207; ({ const Value t188985[] = {S37_78213, Value(0.4), TX(2299), Value(0.8)}; invoke(t188984, NM(156), SITE(119775), t188985, uint32_t(4)); }); });
(void)({ const Value t188986 = P14_78207; ({ const Value t188987[] = {TX(10310), Value(0.4), TX(2299), Value(0.35)}; invoke(t188986, NM(156), SITE(119776), t188987, uint32_t(4)); }); });
Value A3_78214 = TX(10311); Value C3_78215 = TX(10312);
(void)({ const Value t188988 = P14_78207; ({ const Value t188989[] = {A3_78214, TX(1408)}; invoke(t188988, NM(154), SITE(119777), t188989, uint32_t(2)); }); });
(void)({ const Value t188990 = P14_78207; ({ const Value t188991[] = {C3_78215, TX(1408)}; invoke(t188990, NM(169), SITE(119778), t188991, uint32_t(2)); }); });
for (Walk t188992(listed({Value(30.4), Value(33.4), Value(36.4)})); t188992.next();) { Value y_78218 = t188992.now();
{
(void)({ const Value t188993 = P14_78207; ({ const Value t188994[] = {glue({TX(10313), y_78218, TX(10314)}), Value(0.7), TX(2318), Value(0.5)}; invoke(t188993, NM(156), SITE(119779), t188994, uint32_t(4)); }); });
(void)({ const Value t188995 = P14_78207; ({ const Value t188996[] = {glue({TX(10315), y_78218, TX(10316), y_78218}), Value(0.7), TX(2318), Value(0.5)}; invoke(t188995, NM(1709), SITE(119780), t188996, uint32_t(4)); }); });
}
}
(void)({ const Value t188997 = P14_78207; ({ const Value t188998[] = {A3_78214, Value(0.45), TX(2299), Value(0.7)}; invoke(t188997, NM(156), SITE(119781), t188998, uint32_t(4)); }); });
(void)({ const Value t188999 = P14_78207; ({ const Value t189000[] = {C3_78215, Value(0.45), TX(2299), Value(0.7)}; invoke(t188999, NM(1709), SITE(119782), t189000, uint32_t(4)); }); });
(void)({ const Value t189001 = P14_78207; ({ const Value t189002[] = {({ const Value t189003[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189003, uint32_t(5)); }), TX(1408)}; invoke(t189001, NM(154), SITE(119783), t189002, uint32_t(2)); }); });
(void)({ const Value t189004 = P14_78207; ({ const Value t189005[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t189004, NM(542), SITE(119784), t189005, uint32_t(4)); }); });
Value U2_78216 = ({ const Value t189006[] = {TX(10317)}; call(G.sym_3368, undefined, t189006, uint32_t(1)); });
(void)({ const Value t189007 = P14_78207; ({ const Value t189008[] = {U2_78216, TX(2304)}; invoke(t189007, NM(154), SITE(119785), t189008, uint32_t(2)); }); });
(void)({ const Value t189009 = P14_78207; ({ const Value t189010[] = {U2_78216, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t189009, NM(192), SITE(119786), t189010, uint32_t(4)); }); });
(void)({ const Value t189011 = P14_78207; ({ const Value t189012[] = {TX(10318), TX(1408)}; invoke(t189011, NM(154), SITE(119787), t189012, uint32_t(2)); }); });
(void)({ const Value t189013 = P14_78207; ({ const Value t189014[] = {TX(10319), Value(0.4), TX(2299), Value(0.5)}; invoke(t189013, NM(1709), SITE(119788), t189014, uint32_t(4)); }); });
return undefined;
}
// draw 113230
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78284 = c[0]; 
(void)({ const Value t189661 = P14_78284; ({ const Value t189662[] = {({ const Value t189663[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3370, undefined, t189663, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t189661, NM(156), SITE(120044), t189662, uint32_t(4)); }); });
(void)({ const Value t189664 = P14_78284; ({ const Value t189665[] = {({ const Value t189666[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t189666, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t189664, NM(156), SITE(120045), t189665, uint32_t(4)); }); });
(void)({ const Value t189667 = P14_78284; ({ const Value t189668[] = {({ const Value t189669[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t189669, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t189667, NM(156), SITE(120046), t189668, uint32_t(4)); }); });
for (Walk t189670(listed({Value(10.0), Value(170.0), Value(270.0)})); t189670.next();) { Value a2_78285 = t189670.now();
{
double c2_78286 = std::cos(((num(a2_78285) * M_PI) / 180.0)); double s2_78287 = std::sin(((num(a2_78285) * M_PI) / 180.0));
Value S37_78289 = glue({TX(2295), f13277(Value(3.0), 2.2, c2_78286, s2_78287), TX(2296), f13277(Value(17.8), 2.7, c2_78286, s2_78287), TX(2296), f13277(Value(17.8), (-2.7), c2_78286, s2_78287), TX(2296), f13277(Value(3.0), (-2.2), c2_78286, s2_78287), TX(2297)});
(void)({ const Value t189671 = P14_78284; ({ const Value t189672[] = {S37_78289, TX(2336)}; invoke(t189671, NM(154), SITE(120047), t189672, uint32_t(2)); }); });
(void)({ const Value t189673 = P14_78284; ({ const Value t189674[] = {S37_78289, Value(0.35), TX(2299), Value(0.5)}; invoke(t189673, NM(156), SITE(120048), t189674, uint32_t(4)); }); });
(void)({ const Value t189675 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t189676[] = {Value(function(w13278, "", 1, {P14_78284, Value(c2_78286), Value(s2_78287)}, 2))}; invoke(t189675, NM(12), SITE(120049), t189676, uint32_t(1)); }); });
}
}
(void)({ const Value t189677 = P14_78284; ({ const Value t189678[] = {({ const Value t189679[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189679, uint32_t(3)); }), TX(2336)}; invoke(t189677, NM(154), SITE(120050), t189678, uint32_t(2)); }); });
(void)({ const Value t189680 = P14_78284; ({ const Value t189681[] = {({ const Value t189682[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189682, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189680, NM(156), SITE(120051), t189681, uint32_t(4)); }); });
(void)({ const Value t189683 = P14_78284; ({ const Value t189684[] = {({ const Value t189685[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3370, undefined, t189685, uint32_t(3)); }), TX(1408)}; invoke(t189683, NM(154), SITE(120052), t189684, uint32_t(2)); }); });
(void)({ const Value t189686 = P14_78284; ({ const Value t189687[] = {({ const Value t189688[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3370, undefined, t189688, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t189686, NM(156), SITE(120053), t189687, uint32_t(4)); }); });
return undefined;
}
// draw 113884
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78447 = c[0]; 
Value o_78448 = TX(10719);
for (Walk t190775(listed({TX(10720), TX(10721), TX(10722)})); t190775.next();) { Value s2_78449 = t190775.now();
{
(void)({ const Value t190776 = P14_78447; ({ const Value t190777[] = {s2_78449, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t190776, NM(154), SITE(120503), t190777, uint32_t(2)); }); });
(void)({ const Value t190778 = P14_78447; ({ const Value t190779[] = {s2_78449, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t190778, NM(156), SITE(120504), t190779, uint32_t(4)); }); });
}
}
(void)({ const Value t190780 = P14_78447; ({ const Value t190781[] = {o_78448, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t190780, NM(156), SITE(120505), t190781, uint32_t(4)); }); });
(void)({ const Value t190782 = P14_78447; ({ const Value t190783[] = {o_78448, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t190782, NM(156), SITE(120506), t190783, uint32_t(4)); }); });
(void)({ const Value t190784 = P14_78447; ({ const Value t190785[] = {({ const Value t190786[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190786, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t190784, NM(154), SITE(120507), t190785, uint32_t(2)); }); });
(void)({ const Value t190787 = P14_78447; ({ const Value t190788[] = {({ const Value t190789[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190789, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t190787, NM(156), SITE(120508), t190788, uint32_t(4)); }); });
(void)({ const Value t190790 = P14_78447; ({ const Value t190791[] = {({ const Value t190792[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190792, uint32_t(3)); }), TX(1408)}; invoke(t190790, NM(154), SITE(120509), t190791, uint32_t(2)); }); });
(void)({ const Value t190793 = P14_78447; ({ const Value t190794[] = {({ const Value t190795[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190795, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t190793, NM(156), SITE(120510), t190794, uint32_t(4)); }); });
for (Walk t190796(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t190796.next();) { const Value t190797 = listOf(t190796.now()); Value x_78450 = element(t190797, 0.0); Value y_78451 = element(t190797, 1.0);
(void)({ const Value t190798 = P14_78447; ({ const Value t190799[] = {({ const Value t190800[] = {x_78450, y_78451, Value(0.6)}; call(G.ell_3370, undefined, t190800, uint32_t(3)); }), TX(2336)}; invoke(t190798, NM(154), SITE(120511), t190799, uint32_t(2)); }); });
}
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
// front 114197
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78609 = c[0]; 
(void)({ const Value t191322 = P14_78609; ({ const Value t191323[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t191322, NM(513), SITE(120708), t191323, uint32_t(3)); }); });
(void)({ const Value t191324 = P14_78609; ({ const Value t191325[] = {TX(10805), TX(1408)}; invoke(t191324, NM(154), SITE(120709), t191325, uint32_t(2)); }); });
Value O2_78610 = ({ const Value t191326[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3400, undefined, t191326, uint32_t(1)); });
(void)({ const Value t191327[] = {P14_78609, O2_78610, Value(85.0), Value(141.5), made(SHAPE(1888), {Value(0.34)})}; call(G.shell3_3404, undefined, t191327, uint32_t(5)); });
(void)({ const Value t191328[] = {P14_78609, ({ const Value t191329[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3400, undefined, t191329, uint32_t(1)); }), ({ const Value t191330[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3400, undefined, t191330, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191328, uint32_t(6)); });
(void)({ const Value t191331 = P14_78609; ({ const Value t191332[] = {TX(10806), Value(1.0), TX(1408)}; invoke(t191331, NM(156), SITE(120710), t191332, uint32_t(3)); }); });
(void)({ const Value t191333 = P14_78609; ({ const Value t191334[] = {TX(10807), Value(1.0), TX(1408)}; invoke(t191333, NM(156), SITE(120711), t191334, uint32_t(3)); }); });
(void)({ const Value t191335 = P14_78609; ({ const Value t191336[] = {({ const Value t191337[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3400, undefined, t191337, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t191335, NM(192), SITE(120712), t191336, uint32_t(4)); }); });
(void)({ const Value t191338 = P14_78609; ({ const Value t191339[] = {TX(10808), Value(0.55), TX(2299), Value(0.8)}; invoke(t191338, NM(1709), SITE(120713), t191339, uint32_t(4)); }); });
(void)({ const Value t191340 = P14_78609; ({ const Value t191341[] = {TX(10809), Value(0.5), TX(2299), Value(0.4)}; invoke(t191340, NM(1709), SITE(120714), t191341, uint32_t(4)); }); });
(void)({ const Value t191342 = P14_78609; ({ const Value t191343[] = {TX(10810), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191342, NM(1710), SITE(120715), t191343, uint32_t(4)); }); });
(void)({ const Value t191344 = P14_78609; ({ const Value t191345[] = {({ const Value t191346[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191346, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191344, NM(154), SITE(120716), t191345, uint32_t(3)); }); });
(void)({ const Value t191347 = P14_78609; ({ const Value t191348[] = {({ const Value t191349[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191349, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t191347, NM(154), SITE(120717), t191348, uint32_t(3)); }); });
(void)({ const Value t191350 = P14_78609; ({ const Value t191351[] = {({ const Value t191352[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3400, undefined, t191352, uint32_t(1)); }), TX(1408)}; invoke(t191350, NM(154), SITE(120718), t191351, uint32_t(2)); }); });
{ double y_78611 = 55.8;
for (; (y_78611 < 73.6); (void)(y_78611 = (y_78611 + 2.0))) {
(void)({ const Value t191354 = P14_78609; ({ const Value t191355[] = {glue({TX(10759), Value(y_78611), TX(2296), Value((((y_78611 > 57.0) && (y_78611 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_78611)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t191354, NM(1709), SITE(120719), t191355, uint32_t(4)); }); });
} }
(void)({ const Value t191356[] = {P14_78609, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3410, undefined, t191356, uint32_t(4)); });
(void)({ const Value t191357[] = {P14_78609, Value(62.0), Value(63.0), Value(8.3), TX(166)}; call(G.glassRound_3410, undefined, t191357, uint32_t(5)); });
(void)({ const Value t191358 = P14_78609; ({ const Value t191359[] = {({ const Value t191360[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191360, uint32_t(5)); }), TX(1407)}; invoke(t191358, NM(169), SITE(120720), t191359, uint32_t(2)); }); });
(void)({ const Value t191361 = P14_78609; ({ const Value t191362[] = {({ const Value t191363[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3402, undefined, t191363, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191361, NM(1710), SITE(120721), t191362, uint32_t(4)); }); });
(void)({ const Value t191364 = P14_78609; ({ const Value t191365[] = {({ const Value t191366[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3402, undefined, t191366, uint32_t(5)); }), TX(1408)}; invoke(t191364, NM(169), SITE(120722), t191365, uint32_t(2)); }); });
for (Walk t191367(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t191367.next();) { Value x_78612 = t191367.now();
(void)({ const Value t191368 = P14_78609; ({ const Value t191369[] = {glue({TX(2295), x_78612, TX(10811), x_78612, TX(10812)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t191368, NM(1709), SITE(120723), t191369, uint32_t(4)); }); });
}
(void)({ const Value t191370 = P14_78609; ({ const Value t191371[] = {({ const Value t191372[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3400, undefined, t191372, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t191370, NM(192), SITE(120724), t191371, uint32_t(4)); }); });
(void)({ const Value t191373 = P14_78609; ({ const Value t191374[] = {TX(10813), Value(0.5), TX(1408), Value(0.8)}; invoke(t191373, NM(1709), SITE(120725), t191374, uint32_t(4)); }); });
(void)({ const Value t191375 = P14_78609; ({ const Value t191376[] = {({ const Value t191377[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3400, undefined, t191377, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t191375, NM(192), SITE(120726), t191376, uint32_t(4)); }); });
(void)({ const Value t191378 = P14_78609; ({ const Value t191379[] = {TX(10814), TX(1408)}; invoke(t191378, NM(169), SITE(120727), t191379, uint32_t(2)); }); });
(void)({ const Value t191380 = P14_78609; ({ const Value t191381[] = {TX(1711), TX(10815)}; invoke(t191380, NM(217), SITE(120728), t191381, uint32_t(2)); }); });
for (Walk t191382(listed({Value(36.8), Value(38.5), Value(40.2)})); t191382.next();) { Value y_78613 = t191382.now();
(void)({ const Value t191383 = P14_78609; ({ const Value t191384[] = {glue({TX(10816), y_78613, TX(9133), y_78613}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t191383, NM(1709), SITE(120729), t191384, uint32_t(4)); }); });
}
(void)({ const Value t191385 = P14_78609; ({ const Value t191386[] = {({ const Value t191387[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3402, undefined, t191387, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t191385, NM(169), SITE(120730), t191386, uint32_t(2)); }); });
{ double x_78614 = 41.0;
for (; (x_78614 < 54.0); (void)(x_78614 = (x_78614 + 1.8))) {
(void)({ const Value t191389 = P14_78609; ({ const Value t191390[] = {glue({TX(2295), Value(x_78614), TX(10817), Value(x_78614), TX(10818)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t191389, NM(1709), SITE(120731), t191390, uint32_t(4)); }); });
} }
(void)({ const Value t191391 = P14_78609; ({ const Value t191392[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t191391, NM(542), SITE(120732), t191392, uint32_t(4)); }); });
(void)({ const Value t191393 = P14_78609; ({ const Value t191394[] = {({ const Value t191395[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3400, undefined, t191395, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t191393, NM(192), SITE(120733), t191394, uint32_t(4)); }); });
(void)({ const Value t191396 = P14_78609; ({ const Value t191397[] = {({ const Value t191398[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191398, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191396, NM(169), SITE(120734), t191397, uint32_t(3)); }); });
(void)({ const Value t191399 = P14_78609; ({ const Value t191400[] = {({ const Value t191401[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t191401, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t191399, NM(154), SITE(120735), t191400, uint32_t(3)); }); });
for (Walk t191402(listed({Value(24.4), Value(26.0)})); t191402.next();) { Value y_78615 = t191402.now();
(void)({ const Value t191403 = P14_78609; ({ const Value t191404[] = {glue({TX(10819), y_78615, TX(10820), y_78615}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t191403, NM(156), SITE(120736), t191404, uint32_t(4)); }); });
}
return undefined;
}
// front 118710
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79695 = c[0]; 
Value T4_79696 = ({ const Value t199518[] = {P14_79695}; call(G.top_3469, undefined, t199518, uint32_t(1)); }); Value S37_79697 = get(get(P14_79695, NM(80), SITE(123758)), NM(1025), SITE(123759));
(void)({ const Value t199519 = P14_79695; ({ const Value t199520[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t199519, NM(513), SITE(123760), t199520, uint32_t(3)); }); });
if (!truthy(get(get(P14_79695, NM(80), SITE(123761)), NM(946), SITE(123762)))) {
{
(void)({ const Value t199521 = P14_79695; ({ const Value t199522[] = {TX(12389), T4_79696}; invoke(t199521, NM(169), SITE(123763), t199522, uint32_t(2)); }); });
Value W6_79705 = TX(12390);
(void)({ const Value t199523 = P14_79695; ({ const Value t199524[] = {W6_79705, TX(1430)}; invoke(t199523, NM(154), SITE(123764), t199524, uint32_t(2)); }); });
(void)({ const Value t199525 = P14_79695; ({ const Value t199526[] = {W6_79705, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t199525, NM(192), SITE(123765), t199526, uint32_t(4)); }); });
}
}
Value H5_79698 = ({ const Value t199527[] = {TX(12391)}; call(G.half2_3316, undefined, t199527, uint32_t(1)); });
(void)({ const Value t199528 = P14_79695; ({ const Value t199529[] = {H5_79698, T4_79696}; invoke(t199528, NM(154), SITE(123766), t199529, uint32_t(2)); }); });
(void)({ const Value t199530 = P14_79695; ({ const Value t199531[] = {H5_79698, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199530, NM(192), SITE(123767), t199531, uint32_t(4)); }); });
(void)({ const Value t199532 = P14_79695; ({ const Value t199533[] = {({ const Value t199534[] = {TX(12392)}; call(G.shut_3318, undefined, t199534, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t199532, NM(169), SITE(123768), t199533, uint32_t(2)); }); });
for (Walk t199535(listed({Value(66.0), Value(72.0), Value(78.0)})); t199535.next();) { Value x_79706 = t199535.now();
(void)({ const Value t199536 = P14_79695; ({ const Value t199537[] = {glue({TX(2295), x_79706, TX(12393)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t199536, NM(1709), SITE(123769), t199537, uint32_t(4)); }); });
}
Value B8_79699 = ({ const Value t199538[] = {TX(12394)}; call(G.half2_3316, undefined, t199538, uint32_t(1)); });
(void)({ const Value t199539 = P14_79695; ({ const Value t199540[] = {B8_79699, T4_79696}; invoke(t199539, NM(154), SITE(123770), t199540, uint32_t(2)); }); });
(void)({ const Value t199541 = P14_79695; ({ const Value t199542[] = {B8_79699, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.02)}), listed({Value(0.62), TX(1551), Value(0.12)}), listed({Value(0.66), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1408), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t199541, NM(192), SITE(123771), t199542, uint32_t(4)); }); });
(void)({ const Value t199543 = P14_79695; ({ const Value t199544[] = {B8_79699, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.07), TX(1408), Value(0.05)}), listed({Value(0.2), TX(1551), Value(0.05)}), listed({Value(0.36), TX(1408), Value(0.07)}), listed({Value(0.5), TX(1551), Value(0.05)}), listed({Value(0.64), TX(1408), Value(0.07)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(0.93), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199543, NM(1708), SITE(123772), t199544, uint32_t(4)); }); });
Value F6_79700 = ({ const Value t199545[] = {TX(12395)}; call(G.half2_3316, undefined, t199545, uint32_t(1)); }); Value g_79701 = ({ const Value t199546[] = {TX(12396)}; call(G.half2_3316, undefined, t199546, uint32_t(1)); });
(void)({ const Value t199547[] = {P14_79695, F6_79700, g_79701, Value(64.0), Value(94.0)}; call(G.pane5_3325, undefined, t199547, uint32_t(5)); });
(void)({ const Value t199548 = P14_79695; ({ const Value t199549[] = {({ const Value t199550[] = {TX(12397)}; call(G.shut_3318, undefined, t199550, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199548, NM(192), SITE(123773), t199549, uint32_t(4)); }); });
(void)({ const Value t199551 = P14_79695; ({ const Value t199552[] = {({ const Value t199553[] = {TX(12398)}; call(G.run4_3319, undefined, t199553, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199551, NM(156), SITE(123774), t199552, uint32_t(4)); }); });
(void)({ const Value t199554 = P14_79695; ({ const Value t199555[] = {({ const Value t199556[] = {TX(12399)}; call(G.run4_3319, undefined, t199556, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199554, NM(156), SITE(123775), t199555, uint32_t(4)); }); });
(void)({ const Value t199557 = P14_79695; ({ const Value t199558[] = {({ const Value t199559[] = {TX(12400)}; call(G.half2_3316, undefined, t199559, uint32_t(1)); }), T4_79696}; invoke(t199557, NM(154), SITE(123776), t199558, uint32_t(2)); }); });
(void)({ const Value t199560 = P14_79695; ({ const Value t199561[] = {({ const Value t199562[] = {TX(12400)}; call(G.half2_3316, undefined, t199562, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199560, NM(192), SITE(123777), t199561, uint32_t(4)); }); });
(void)({ const Value t199563 = P14_79695; ({ const Value t199564[] = {({ const Value t199565[] = {TX(12401)}; call(G.shut_3318, undefined, t199565, uint32_t(1)); }), TX(1408), Value(0.82)}; invoke(t199563, NM(169), SITE(123778), t199564, uint32_t(3)); }); });
for (Walk t199566(listed({Value(1.0), Value((-1.0))})); t199566.next();) { Value s2_79707 = t199566.now();
{
(void)({ const Value t199567 = P14_79695; ({ const Value t199568[] = {({ const Value t199569[] = {glue({Value((num(s2_79707) * 58.0)), TX(12402), Value((num(s2_79707) * 66.0)), TX(12403), Value((num(s2_79707) * 60.0)), TX(12404), Value((num(s2_79707) * 58.0)), TX(12405), Value((num(s2_79707) * 50.0)), TX(12405), Value((num(s2_79707) * 50.0)), TX(12406)})}; call(G.shut_3318, undefined, t199569, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t199567, NM(192), SITE(123779), t199568, uint32_t(4)); }); });
}
}
(void)({ const Value t199570 = P14_79695; ({ const Value t199571[] = {({ const Value t199572[] = {TX(12407)}; call(G.run4_3319, undefined, t199572, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.4)}; invoke(t199570, NM(156), SITE(123780), t199571, uint32_t(4)); }); });
Value C3_79702 = ({ const Value t199573[] = {TX(12408)}; call(G.shut_3318, undefined, t199573, uint32_t(1)); });
(void)({ const Value t199574 = P14_79695; ({ const Value t199575[] = {C3_79702, TX(1430)}; invoke(t199574, NM(169), SITE(123781), t199575, uint32_t(2)); }); });
(void)({ const Value t199576 = P14_79695; ({ const Value t199577[] = {C3_79702, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t199576, NM(1710), SITE(123782), t199577, uint32_t(4)); }); });
if (truthy(S37_79697)) {
{
(void)({ const Value t199578 = P14_79695; ({ const Value t199579[] = {({ const Value t199580[] = {TX(12409)}; call(G.run4_3319, undefined, t199580, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199578, NM(1709), SITE(123783), t199579, uint32_t(3)); }); });
(void)({ const Value t199581 = P14_79695; ({ const Value t199582[] = {({ const Value t199583[] = {TX(12410)}; call(G.run4_3319, undefined, t199583, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t199581, NM(1709), SITE(123784), t199582, uint32_t(3)); }); });
(void)({ const Value t199584 = P14_79695; ({ const Value t199585[] = {({ const Value t199586[] = {TX(12411)}; call(G.run4_3319, undefined, t199586, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199584, NM(1709), SITE(123785), t199585, uint32_t(3)); }); });
}
}
Value K_79703 = ({ const Value t199587[] = {TX(12412)}; call(G.shut_3318, undefined, t199587, uint32_t(1)); });
(void)({ const Value t199588 = P14_79695; ({ const Value t199589[] = {K_79703, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t199588, NM(169), SITE(123786), t199589, uint32_t(2)); }); });
(void)({ const Value t199590 = P14_79695; ({ const Value t199591[] = {K_79703, Value(0.5), TX(2299), Value(0.7)}; invoke(t199590, NM(1709), SITE(123787), t199591, uint32_t(4)); }); });
(void)({ const Value t199592 = P14_79695; ({ const Value t199593[] = {K_79703, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1551), Value(0.12)}), listed({Value(0.5), TX(1551), Value(0.0)})})}; invoke(t199592, NM(1710), SITE(123788), t199593, uint32_t(4)); }); });
Value L2_79704 = ({ const Value t199594[] = {TX(12413)}; call(G.shut_3318, undefined, t199594, uint32_t(1)); });
(void)({ const Value t199595 = P14_79695; ({ const Value t199596[] = {L2_79704, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t199595, NM(169), SITE(123789), t199596, uint32_t(2)); }); });
(void)({ const Value t199597 = P14_79695; ({ const Value t199598[] = {L2_79704, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199597, NM(1710), SITE(123790), t199598, uint32_t(4)); }); });
for (Walk t199599(listed({Value(71.8), Value(87.0)})); t199599.next();) { Value x_79708 = t199599.now();
{
(void)({ const Value t199600 = P14_79695; ({ const Value t199601[] = {({ const Value t199602[] = {x_79708, Value(39.0), Value(7.0)}; call(G.ov2_3320, undefined, t199602, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199600, NM(169), SITE(123791), t199601, uint32_t(2)); }); });
(void)({ const Value t199603 = P14_79695; ({ const Value t199604[] = {({ const Value t199605[] = {x_79708, Value(39.0), Value(6.4)}; call(G.ov2_3320, undefined, t199605, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t199603, NM(169), SITE(123792), t199604, uint32_t(2)); }); });
(void)({ const Value t199606 = P14_79695; ({ const Value t199607[] = {TX(166), ({ const Value t199608[] = {x_79708, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199608, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t199606, NM(217), SITE(123793), t199607, uint32_t(3)); }); });
(void)({ const Value t199609 = P14_79695; ({ const Value t199610[] = {({ const Value t199611[] = {x_79708, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199611, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199609, NM(1710), SITE(123794), t199610, uint32_t(4)); }); });
(void)({ const Value t199612 = P14_79695; ({ const Value t199613[] = {glue({TX(2295), Value((num(x_79708) - 3.0)), TX(12414), x_79708, TX(12415), add(x_79708, Value(3.0)), TX(12416)}), Value(0.25), TX(2318), Value(0.5)}; invoke(t199612, NM(1709), SITE(123795), t199613, uint32_t(4)); }); });
}
}
(void)({ const Value t199614 = P14_79695; ({ const Value t199615[] = {TX(1711), ({ const Value t199616[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t199616, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t199614, NM(217), SITE(123796), t199615, uint32_t(3)); }); });
(void)({ const Value t199617 = P14_79695; ({ const Value t199618[] = {({ const Value t199619[] = {TX(12417)}; call(G.shut_3318, undefined, t199619, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199617, NM(1710), SITE(123797), t199618, uint32_t(4)); }); });
(void)({ const Value t199620 = P14_79695; ({ const Value t199621[] = {L2_79704, Value(0.5), TX(1408), Value(0.85)}; invoke(t199620, NM(1709), SITE(123798), t199621, uint32_t(4)); }); });
(void)({ const Value t199622 = P14_79695; ({ const Value t199623[] = {({ const Value t199624[] = {TX(12418)}; call(G.half2_3316, undefined, t199624, uint32_t(1)); }), T4_79696}; invoke(t199622, NM(154), SITE(123799), t199623, uint32_t(2)); }); });
(void)({ const Value t199625 = P14_79695; ({ const Value t199626[] = {({ const Value t199627[] = {TX(12419)}; call(G.half2_3316, undefined, t199627, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t199625, NM(192), SITE(123800), t199626, uint32_t(4)); }); });
(void)({ const Value t199628 = P14_79695; ({ const Value t199629[] = {({ const Value t199630[] = {TX(12420)}; call(G.half2_3316, undefined, t199630, uint32_t(1)); }), TX(1408)}; invoke(t199628, NM(154), SITE(123801), t199629, uint32_t(2)); }); });
(void)({ const Value t199631 = P14_79695; ({ const Value t199632[] = {({ const Value t199633[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3320, undefined, t199633, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t199631, NM(154), SITE(123802), t199632, uint32_t(2)); }); });
(void)({ const Value t199634 = P14_79695; ({ const Value t199635[] = {({ const Value t199636[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3320, undefined, t199636, uint32_t(4)); }), TX(1408)}; invoke(t199634, NM(154), SITE(123803), t199635, uint32_t(2)); }); });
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
// THROW 121306
Value w13730(const Call& c) { (void)c;     Value attr_81034 = c[0]; Value body3_81035 = c[1]; Value cut3_81036 = c[2]; 
return listed({glue({TX(12615), attr_81034, TX(12621), body3_81035, TX(12622)}), glue({TX(12623), cut3_81036, TX(12624)})});
}
// function 121858
Value w13773(const Call& c) { (void)c;   const double day17_81315 = num(c.fn->held_()[0]);  Value v_81326 = c[0]; 
return Value((num(v_81326) * (0.62 + (0.38 * day17_81315))));
}
// stamp 122015
Value w13789(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_81407 = c[0]; 
(void)({ const Value t204497 = ({ const Value t204496[] = {get(self, NM(32), SITE(127019))}; call(G.heavenOf_1258, undefined, t204496, uint32_t(1)); }); ({ const Value t204498[] = {K_81407}; invoke(t204497, NM(1193), SITE(127020), t204498, uint32_t(1)); }); });
return K_81407;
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
// gap 123885
Value w13999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207285 = c[0]; if (t207285.undef()) t207285 = Value(0.5); Value deep4_82564 = t207285; Value t207286 = c[1]; if (t207286.undef()) t207286 = Value(0.9); Value w_82565 = t207286; 
Value e_82566 = ({ const Value t207287[] = {get(self, NM(730), SITE(129496))}; call(G.list2_3641, undefined, t207287, uint32_t(1)); }); Value n3_82567 = lengthOf(e_82566, SITE(129497)); Value q2_82568 = ({ Arr* t207288 = array(2); spread(t207288, e_82566); spread(t207288, ({ const Value t207291 = ({ const Value t207290 = ({ Arr* t207289 = array(1); spread(t207289, e_82566); Value{t207289}; }); invoke(t207290, NM(177), SITE(129498), nullptr, uint32_t(0)); }); ({ const Value t207292[] = {Value(function(w14000, "", 1, {}, 2))}; invoke(t207291, NM(41), SITE(129499), t207292, uint32_t(1)); }); })); Value{t207288}; });
(void)({ const Value t207293 = get(self, NM(601), SITE(129500)); ({ const Value t207294[] = {({ const Value t207295 = self; ({ const Value t207296[] = {q2_82568}; invoke(t207295, NM(571), SITE(129501), t207296, uint32_t(1)); }); }), Value(({ Value t207297 = get(self, NM(81), SITE(129502)); (num(t207297) * (num(element(element(e_82566, 0.0), 0.0)) - 5.0)); })), Value(({ Value t207298 = get(self, NM(81), SITE(129503)); (num(t207298) * num(add(element(element(e_82566, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), deep4_82564})})}; invoke(t207293, NM(1708), SITE(129504), t207294, uint32_t(4)); }); });
(void)({ const Value t207299 = get(self, NM(601), SITE(129505)); ({ const Value t207300[] = {({ const Value t207301 = self; ({ const Value t207302[] = {e_82566, Value(false)}; invoke(t207301, NM(571), SITE(129506), t207302, uint32_t(2)); }); }), w_82565, TX(1408), Value(0.95)}; invoke(t207299, NM(156), SITE(129507), t207300, uint32_t(4)); }); });
(void)({ const Value t207303 = get(self, NM(601), SITE(129508)); ({ const Value t207304[] = {({ const Value t207305 = self; ({ const Value t207306[] = {({ const Value t207307 = e_82566; ({ const Value t207308[] = {Value(function(w14001, "", 1, {w_82565}, 2))}; invoke(t207307, NM(41), SITE(129509), t207308, uint32_t(1)); }); }), Value(false)}; invoke(t207305, NM(571), SITE(129510), t207306, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t207303, NM(156), SITE(129511), t207304, uint32_t(4)); }); });
(void)({ n3_82567; undefined; });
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
// step 125718
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83100 = c[0]; 
const Value t209648 = self; needObject(t209648); Value D9_83101 = get(t209648, NM(827), SITE(130864)); double dt_83102 = Jmin(0.1, num(get(q2_83100, NM(2273), SITE(130865)))); double v_83103 = std::fabs(num(({ const Value t209649 = get(q2_83100, NM(141), SITE(130866)); truthy(t209649) ? t209649 : Value(0.0); }))); Value fall2_83104 = ({ const Value t209650[] = {({ Value t209653 = ({ const Value t209651 = get(q2_83100, NM(69), SITE(130867)); truthy(t209651) ? t209651 : Value(0.0); }); add(t209653, Value((0.55 * num(({ const Value t209652 = get(q2_83100, NM(201), SITE(130868)); truthy(t209652) ? t209652 : Value(0.0); }))))); })}; call(G.clamp13_3681, undefined, t209650, uint32_t(1)); }); double much2_83105 = (num(fall2_83104) * (0.45 + (v_83103 / 24.0)));
(void)({ const Value t209654 = self; const Value t209656 = get(t209654, NM(463), SITE(130869)); const Value t209657 = add(t209656, Value(({ double t209658 = (num(fall2_83104) - num(get(self, NM(463), SITE(130870)))); (t209658 * (1.0 - std::exp(((-dt_83102) / (less(fall2_83104, get(self, NM(463), SITE(130871)), 1) ? 0.8 : 2.5))))); }))); set(t209654, NM(463), t209657, SITE(130872)); t209657; });
(void)({ const Value t209659 = self; const Value t209661 = get(t209659, NM(2524), SITE(130873)); const Value t209662 = add(t209661, Value(((dt_83102 * much2_83105) * 420.0))); set(t209659, NM(2524), t209662, SITE(130874)); t209662; });
while (less(get(self, NM(2524), SITE(130875)), Value(1.0), 3)) {
{
({ const Value t209663 = self; const Value t209665 = get(t209663, NM(2524), SITE(130876)); const double t209666 = (num(t209665) - 1.0); set(t209663, NM(2524), Value(t209666), SITE(130877)); t209666; });
double i_83108 = (num(get(self, NM(86), SITE(130878))) * 6.0);
(void)({ const double t209668 = ({ Value t209667 = add(get(self, NM(86), SITE(130879)), Value(1.0)); Jmod(num(t209667), G.N6_3683); }); set(self, NM(86), Value(t209668), SITE(130880)); t209668; });
double r_83109 = chance();
(void)({ const double t209672 = ({ double t209671 = G.X0_3684; (t209671 + ({ double t209670 = chance(); (t209670 * ({ double t209669 = G.X1_3685; (t209669 - G.X0_3684); })); })); }); put(D9_83101, Value(i_83108), Value(t209672)); t209672; });
(void)({ const double t209676 = ({ double t209675 = G.Y0_3686; (t209675 + ({ double t209674 = chance(); (t209674 * ({ double t209673 = G.Y1_3687; (t209673 - G.Y0_3686); })); })); }); put(D9_83101, Value((i_83108 + 1.0)), Value(t209676)); t209676; });
(void)({ const double t209677 = ((0.19 + ((((0.4 * r_83109) * r_83109) * r_83109) * r_83109)) + (0.15 * chance())); put(D9_83101, Value((i_83108 + 2.0)), Value(t209677)); t209677; });
(void)({ const double t209678 = chance(); put(D9_83101, Value((i_83108 + 3.0)), Value(t209678)); t209678; });
(void)({ const double t209679 = 0.001; put(D9_83101, Value((i_83108 + 4.0)), Value(t209679)); t209679; });
(void)({ const double t209680 = 0.0; put(D9_83101, Value((i_83108 + 5.0)), Value(t209680)); t209680; });
}
}
if (less(get(self, NM(2524), SITE(130881)), Value(40.0), 1)) {
(void)({ const double t209681 = 0.0; set(self, NM(2524), Value(t209681), SITE(130882)); t209681; });
}
double up6_83106 = ((30.0 * Jpow((v_83103 / 25.0), 2.0)) - 9.0);
{ double i_83110 = 0.0;
for (; ({ double t209683 = i_83110; (t209683 < (G.N6_3683 * 6.0)); }); (void)(i_83110 = (i_83110 + 6.0))) {
if (less(element(D9_83101, (i_83110 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t209684 = D9_83101; const Value t209685 = Value((i_83110 + 4.0)); const Value t209686 = element(t209684, t209685); const Value t209687 = add(t209686, Value(dt_83102)); put(t209684, t209685, t209687); t209687; });
Value r_83111 = element(D9_83101, (i_83110 + 2.0)); Value loose3_83112 = ({ const Value t209688[] = {Value((num(r_83111) * (1.0 + (std::fabs(up6_83106) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease6_3682, undefined, t209688, uint32_t(3)); });
if (less(loose3_83112, Value(0.0), 1)) {
{
double w_83113 = ({ double t209690 = (({ double t209689 = (up6_83106 * num(loose3_83112)); (t209689 * (1.0 + (0.7 * num(element(D9_83101, (i_83110 + 3.0)))))); }) * dt_83102); (t209690 * (1.0 + (2.2 * num(r_83111)))); });
(void)({ const Value t209691 = D9_83101; const Value t209692 = Value((i_83110 + 1.0)); const Value t209693 = element(t209691, t209692); const Value t209694 = add(t209693, Value(w_83113)); put(t209691, t209692, t209694); t209694; });
(void)({ const Value t209695 = D9_83101; const Value t209696 = Value(i_83110); const Value t209697 = element(t209695, t209696); const Value t209698 = add(t209697, Value(({ double t209700 = ((std::sin(({ double t209699 = (num(element(D9_83101, (i_83110 + 1.0))) * 1.3); (t209699 + (num(element(D9_83101, (i_83110 + 3.0))) * 40.0)); })) * std::fabs(w_83113)) * 0.22); (t209700 + ((num(element(D9_83101, i_83110)) * 0.006) * Jmax(0.0, w_83113))); }))); put(t209695, t209696, t209698); t209698; });
(void)({ double t209703 = (i_83110 + 5.0); ({ const Value t209702 = ({ const Value t209701[] = {Value(((w_83113 / Jmax(dt_83102, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp13_3681, undefined, t209701, uint32_t(3)); }); put(D9_83101, Value(t209703), t209702); t209702; }); });
(void)({ const Value t209704 = D9_83101; const Value t209705 = Value((i_83110 + 2.0)); const Value t209706 = element(t209704, t209705); const double t209707 = (num(t209706) - (std::fabs(w_83113) * 0.0035)); put(t209704, t209705, Value(t209707)); t209707; });
}
} else {
(void)({ const double t209708 = 0.0; put(D9_83101, Value((i_83110 + 5.0)), Value(t209708)); t209708; });
}
if ((((({ Value t209709 = element(D9_83101, (i_83110 + 1.0)); less(t209709, Value((G.Y1_3687 + 2.0)), 1); }) || ({ Value t209710 = element(D9_83101, (i_83110 + 1.0)); less(t209710, Value((G.Y0_3686 - 3.0)), 0); })) || less(element(D9_83101, (i_83110 + 4.0)), Value(26.0), 1)) || (less(element(D9_83101, (i_83110 + 2.0)), Value(0.1), 0) && less(element(D9_83101, (i_83110 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t209711 = 0.0; put(D9_83101, Value((i_83110 + 2.0)), Value(t209711)); t209711; });
}
}
}
} }
if (!truthy(get(self, NM(886), SITE(130883)))) {
{
(void)({ const Value t209712 = self; const Value t209714 = get(t209712, NM(433), SITE(130884)); const double t209715 = (num(t209714) - dt_83102); set(t209712, NM(433), Value(t209715), SITE(130885)); t209715; });
if ((less(get(self, NM(463), SITE(130886)), Value(0.03), 1) && less(get(self, NM(433), SITE(130887)), Value(0.0), 2))) {
(void)({ const double t209716 = 1.0; set(self, NM(886), Value(t209716), SITE(130888)); t209716; });
}
}
}
Value was_83107 = get(self, NM(6), SITE(130889));
if (truthy(get(self, NM(886), SITE(130890)))) {
{
double T4_83114 = (less(get(self, NM(463), SITE(130891)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t209718 = add(({ const Value t209717 = get(self, NM(93), SITE(130892)); truthy(t209717) ? t209717 : Value(0.0); }), Value((dt_83102 / T4_83114))); set(self, NM(93), t209718, SITE(130893)); t209718; });
if (less(get(self, NM(93), SITE(130894)), Value(1.0), 3)) {
{
(void)({ const double t209719 = 0.0; set(self, NM(93), Value(t209719), SITE(130895)); t209719; });
(void)({ const double t209720 = 0.0; set(self, NM(6), Value(t209720), SITE(130896)); t209720; });
(void)({ const double t209721 = 0.0; set(self, NM(886), Value(t209721), SITE(130897)); t209721; });
(void)({ const double t209722 = (less(get(self, NM(463), SITE(130899)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(463), SITE(130898))))))); set(self, NM(433), Value(t209722), SITE(130900)); t209722; });
}
} else {
(void)({ const double t209724 = (0.5 - (0.5 * std::cos(({ Value t209723 = get(self, NM(93), SITE(130901)); (num(t209723) * G.TAU56_3688); })))); set(self, NM(6), Value(t209724), SITE(130902)); t209724; });
}
}
}
if (!equal(get(self, NM(6), SITE(130903)), was_83107)) {
{
double a2_83115 = (Jmin(num(get(self, NM(6), SITE(130904))), num(was_83107)) - 0.004); double b_83116 = (Jmax(num(get(self, NM(6), SITE(130905))), num(was_83107)) + 0.004);
for (Walk t209725(({ const Value t209727 = self; ({ const Value t209728[] = {get(q2_83100, NM(77), SITE(130906))}; invoke(t209727, NM(1074), SITE(130907), t209728, uint32_t(1)); }); })); t209725.next();) { const Value t209726 = listOf(t209725.now()); Value fx2_83117 = element(t209726, 0.0); Value fy2_83118 = element(t209726, 1.0); Value r0_83119 = element(t209726, 2.0); Value r12_83120 = element(t209726, 3.0); Value dir_83121 = element(t209726, 4.0); Value u0_83122 = element(t209726, 5.0); Value u1_83123 = element(t209726, 6.0);
{
double lo_83124 = ({ Value t209729 = add(u0_83122, Value(((num(u1_83123) - num(u0_83122)) * a2_83115))); (num(t209729) * G.RAD9_3689); }); double hi_83125 = ({ Value t209730 = add(u0_83122, Value(((num(u1_83123) - num(u0_83122)) * b_83116))); (num(t209730) * G.RAD9_3689); });
{ double i_83126 = 0.0;
for (; ({ double t209732 = i_83126; (t209732 < (G.N6_3683 * 6.0)); }); (void)(i_83126 = (i_83126 + 6.0))) {
if (less(element(D9_83101, (i_83126 + 2.0)), Value(0.0), 1)) {
{
double x_83127 = ((num(element(D9_83101, i_83126)) - num(fx2_83117)) * num(dir_83121)); double y_83128 = (num(element(D9_83101, (i_83126 + 1.0))) - num(fy2_83118)); double d_83129 = Jhypot(x_83127, y_83128);
if ((less(Value(d_83129), r0_83119, 0) || less(Value(d_83129), r12_83120, 1))) {
continue;
}
double w_83130 = std::atan2(y_83128, x_83127);
if (((w_83130 >= lo_83124) && (w_83130 <= hi_83125))) {
(void)({ const double t209733 = 0.0; put(D9_83101, Value((i_83126 + 2.0)), Value(t209733)); t209733; });
}
}
}
} }
}
}
}
}
return undefined;
}
// wheel 126078
Value w14238(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_3716;
}
// function 126579
Value w14291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83394 = c.fn->held_()[0];  Value p2_83396 = c[0]; 
(void)({ const Value t210287 = p2_83396; ({ const Value t210288[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t210289 = p2_83396; ({ const Value t210290[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(13038)}), listed({Value(0.6), TX(13039)}), listed({Value(1.0), TX(13040)})}; invoke(t210289, NM(192), SITE(131259), t210290, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t210287, NM(97), SITE(131260), t210288, uint32_t(7)); }); });
(void)({ const Value t210291 = p2_83396; ({ const Value t210292[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5191)}; invoke(t210291, NM(97), SITE(131261), t210292, uint32_t(5)); }); });
(void)({ const Value t210293 = p2_83396; ({ const Value t210294[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(2404), Value(1.0), Value(0.02)}; invoke(t210293, NM(97), SITE(131262), t210294, uint32_t(7)); }); });
{ double n3_83397 = 0.0;
for (; (n3_83397 < 5.0); (n3_83397 = (n3_83397 + 1.0))) {
(void)({ const Value t210296 = p2_83396; ({ const Value t210297[] = {listed({listed({Value(0.17), Value((0.48 + (n3_83397 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_83397 * 0.024)))})}), G.BLACK21_3714, Value(0.007)}; invoke(t210296, NM(156), SITE(131263), t210297, uint32_t(3)); }); });
} }
(void)({ const Value t210298 = p2_83396; ({ const Value t210299[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(2393), Value(1.0), Value(0.02)}; invoke(t210298, NM(97), SITE(131264), t210299, uint32_t(7)); }); });
(void)({ const Value t210300 = p2_83396; ({ const Value t210301[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(2397), Value(1.0), Value(0.05)}; invoke(t210300, NM(97), SITE(131265), t210301, uint32_t(7)); }); });
(void)({ const Value t210302 = p2_83396; ({ const Value t210303[] = {Value(0.47), Value(0.56), Value(0.13), TX(2396)}; invoke(t210302, NM(80), SITE(131266), t210303, uint32_t(4)); }); });
(void)({ const Value t210304 = p2_83396; ({ const Value t210305[] = {Value(0.47), Value(0.56), Value(0.1), TX(13005), Value(0.0)}; invoke(t210304, NM(80), SITE(131267), t210305, uint32_t(5)); }); });
(void)({ const Value t210306 = p2_83396; ({ const Value t210307[] = {Value(0.47), Value(0.56), Value(function(w14292, "", 1, {}, 2)), Value((truthy(get(s2_83394, NM(171), SITE(131269))) ? (num(get(s2_83394, NM(93), SITE(131268))) * 41.0) : 0.4))}; invoke(t210306, NM(404), SITE(131270), t210307, uint32_t(4)); }); });
(void)({ const Value t210308 = p2_83396; ({ const Value t210309[] = {Value(0.95), Value(0.5), Value(0.045), TX(319)}; invoke(t210308, NM(80), SITE(131271), t210309, uint32_t(4)); }); });
(void)({ const Value t210310 = p2_83396; ({ const Value t210311[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t210312 = get(s2_83394, NM(545), SITE(131272)); !t210312.none() ? t210312 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t210313 = get(s2_83394, NM(545), SITE(131273)); !t210313.none() ? t210313 : Value(0.6); }))))) * 0.035)))})}), G.RED16_3715, Value(0.008)}; invoke(t210310, NM(156), SITE(131274), t210311, uint32_t(3)); }); });
return undefined;
}
// function 126635
Value w14298(const Call& c) { (void)c;   const Value s2_83414 = c.fn->held_()[0]; const Value p_83413 = c.fn->held_()[1];  Value n3_83417 = c[0]; Value i_83418 = c[1]; 
double X_83419 = (0.1 + (num(i_83418) * 0.083)); double L2_83420 = (0.11 + (num(n3_83417) * 0.0078));
if ((equal(n3_83417, Value(10.0)) && !truthy(get(s2_83414, NM(2030), SITE(131316))))) {
{
(void)({ const Value t210407 = get(p_83413, NM(0), SITE(131317)); ({ const Value t210408[] = {listed({Value(0.018), Value(0.014)})}; invoke(t210407, NM(1093), SITE(131318), t210408, uint32_t(1)); }); });
(void)({ const Value t210409 = p_83413; ({ const Value t210410[] = {listed({listed({Value((X_83419 - 0.025)), Value((0.7 - L2_83420))}), listed({Value((X_83419 - 0.025)), Value(0.72)}), listed({Value((X_83419 + 0.025)), Value(0.72)}), listed({Value((X_83419 + 0.025)), Value((0.7 - L2_83420))}), listed({Value((X_83419 - 0.025)), Value((0.7 - L2_83420))})}), TX(3752), Value(0.007)}; invoke(t210409, NM(156), SITE(131319), t210410, uint32_t(3)); }); });
(void)({ const Value t210411 = get(p_83413, NM(0), SITE(131320)); ({ const Value t210412[] = {Value(array())}; invoke(t210411, NM(1093), SITE(131321), t210412, uint32_t(1)); }); });
}
} else {
(void)({ const Value t210413 = p_83413; ({ const Value t210414[] = {Value(X_83419), Value((0.7 - L2_83420)), Value(function(w14299, "", 1, {Value(L2_83420), n3_83417}, 2))}; invoke(t210413, NM(404), SITE(131322), t210414, uint32_t(3)); }); });
}
(void)({ const Value t210415 = p_83413; ({ const Value t210416[] = {Value(toStr(n3_83417)), Value(X_83419), Value(0.33), Value(0.035), (equal(n3_83417, Value(10.0)) ? TX(13055) : TX(3749)), TX(34), Value(600.0)}; invoke(t210415, NM(93), SITE(131323), t210416, uint32_t(7)); }); });
return undefined;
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
// function 127153
Value w14375(const Call& c) { Globals& G = *now_; (void)c;   const bool late_83623 = truthy(c.fn->held_()[0]);  Value p3_83634 = c[0]; 
(void)({ const Value t211024 = p3_83634; ({ const Value t211025[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t211024, NM(156), SITE(131673), t211025, uint32_t(3)); }); });
(void)({ const Value t211026 = p3_83634; ({ const Value t211027[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(2404), Value(0.03)}; invoke(t211026, NM(156), SITE(131674), t211027, uint32_t(3)); }); });
(void)({ const Value t211028 = p3_83634; ({ const Value t211029[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f14372(TX(13194), TX(13195), late_83623), G.INK6_3773, Value(0.01)}; invoke(t211028, NM(97), SITE(131675), t211029, uint32_t(7)); }); });
(void)({ const Value t211030 = p3_83634; ({ const Value t211031[] = {TX(13196), Value(0.0), Value(0.89), Value(0.25), TX(13197)}; invoke(t211030, NM(93), SITE(131676), t211031, uint32_t(5)); }); });
return undefined;
}
// step 127403
Value w14399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_83714 = c[0]; Value dt_83715 = c[1]; Value wind_83716 = c[2]; 
bool on13_83717 = less(get(t_83714, NM(2178), SITE(131761)), Value(0.0), 1); double want_83718 = (on13_83717 ? ({ double t211200 = (0.75 * num(({ const Value t211198[] = {Value(((num(get(t_83714, NM(3162), SITE(131762))) - 430.0) / 420.0))}; call(G.clamp17_3795, undefined, t211198, uint32_t(1)); }))); (t211200 + (0.25 * num(({ const Value t211199[] = {Value(((num(get(t_83714, NM(2437), SITE(131763))) - 70.0) / 40.0))}; call(G.clamp17_3795, undefined, t211199, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t211201 = self; const Value t211203 = get(t211201, NM(1735), SITE(131764)); const Value t211204 = add(t211203, Value(({ double t211205 = (want_83718 - num(get(self, NM(1735), SITE(131765)))); (t211205 * Jmin(1.0, (num(dt_83715) / (less(Value(want_83718), get(self, NM(1735), SITE(131766)), 1) ? 5.0 : 22.0)))); }))); set(t211201, NM(1735), t211204, SITE(131767)); t211204; });
(void)({ const Value t211206 = self; const Value t211208 = get(t211206, NM(237), SITE(131768)); const Value t211209 = add(t211208, Value(({ double t211210 = (num(wind_83716) - num(get(self, NM(237), SITE(131769)))); (t211210 * Jmin(1.0, (num(dt_83715) * 2.0))); }))); set(t211206, NM(237), t211209, SITE(131770)); t211209; });
(void)({ const Value t211211 = self; const Value t211213 = get(t211211, NM(94), SITE(131771)); const Value t211214 = add(t211213, dt_83715); set(t211211, NM(94), t211214, SITE(131772)); t211214; });
for (Walk t211215(get(self, NM(156), SITE(131773))); t211215.next();) { Value q2_83719 = t211215.now();
(void)({ const Value t211216 = q2_83719; const Value t211218 = get(t211216, NM(1143), SITE(131774)); const Value t211219 = add(t211218, Value((num(dt_83715) * (1.0 + (num(get(self, NM(237), SITE(131775))) * 0.12))))); set(t211216, NM(1143), t211219, SITE(131776)); t211219; });
}
if (truthy(({ const Value t211220 = get(self, NM(156), SITE(131777)); ({ const Value t211221[] = {Value(function(w14400, "", 1, {}, 2))}; invoke(t211220, NM(8), SITE(131778), t211221, uint32_t(1)); }); }))) {
(void)({ const Value t211224 = ({ const Value t211222 = get(self, NM(156), SITE(131779)); ({ const Value t211223[] = {Value(function(w14401, "", 1, {}, 2))}; invoke(t211222, NM(4), SITE(131780), t211223, uint32_t(1)); }); }); set(self, NM(156), t211224, SITE(131781)); t211224; });
}
if (((({ const Value t211225 = self; const Value t211227 = get(t211225, NM(822), SITE(131782)); const double t211228 = (num(t211227) - num(dt_83715)); set(t211225, NM(822), Value(t211228), SITE(131783)); t211228; }) <= 0.0) && less(get(self, NM(1735), SITE(131784)), Value(0.12), 1))) {
{
Value R3_83722 = get(global(NM(39), SITE(131785)), NM(1275), SITE(131786)); Value h4_83723 = get(self, NM(1735), SITE(131787));
if (less(lengthOf(get(self, NM(156), SITE(131788)), SITE(131789)), Value(5.0), 0)) {
(void)({ const Value t211229 = get(self, NM(156), SITE(131790)); ({ const Value t211230[] = {made(SHAPE(1985), {Value(((num(call(R3_83722, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t211232 = (0.13 + ({ double t211231 = (0.22 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); (t211231 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); })); (t211232 + (0.06 * num(h4_83723))); })), Value(({ double t211233 = (0.28 + (0.42 * num(call(R3_83722, undefined, nullptr, uint32_t(0))))); (t211233 * (0.6 + (0.5 * num(h4_83723)))); })), Value((0.45 + (0.6 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t211234 = double(i32(num(add(get(self, NM(86), SITE(131791)), Value(7717.0)))) | i32(0.0)); set(self, NM(86), Value(t211234), SITE(131792)); t211234; }))})}; invoke(t211229, NM(5), SITE(131793), t211230, uint32_t(1)); }); });
}
(void)({ const double t211237 = ({ double t211236 = (0.15 + ({ double t211235 = (0.8 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); (t211235 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); })); (t211236 / num(add(Value(0.4), h4_83723))); }); set(self, NM(822), Value(t211237), SITE(131794)); t211237; });
}
}
return undefined;
}
// function 127581
Value w14415(const Call& c) { (void)c;     Value a2_83833 = c[0]; Value p_83834 = c[1]; 
return add(a2_83833, element(p_83834, 0.0));
}
// after 128735
Value w14504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84209 = c[0]; Value t212490 = c[1]; if (t212490.undef()) t212490 = get(self, NM(907), SITE(132690)); Value t_84210 = t212490; Value t212491 = c[2]; if (t212491.undef()) t212491 = Value(false); Value hot3_84211 = t212491; 
Value g_84212 = get(self, NM(2927), SITE(132691)); Value c2_84213 = get(self, NM(2003), SITE(132692)); Value X_84214 = (truthy(c2_84213) ? Value(({ double t212494 = ({ Value t212493 = ({ Value t212492 = get(self, NM(507), SITE(132693)); add(t212492, get(c2_84213, NM(232), SITE(132694))); }); (num(t212493) - num(get(c2_84213, NM(508), SITE(132695)))); }); (t212494 - num(get(g_84212, NM(507), SITE(132696)))); })) : get(self, NM(297), SITE(132697))); double nose_84215 = ({ Value t212495 = add(X_84214, get(g_84212, NM(507), SITE(132698))); (num(t212495) - num((truthy(c2_84213) ? get(c2_84213, NM(1738), SITE(132699)) : Value(0.0)))); }); bool sober_84216 = less(get(self, NM(395), SITE(132700)), Value(2.0), 0); double home2_84217 = (num(add(X_84214, get(g_84212, NM(509), SITE(132701)))) - 60.0); Value eng_84218 = add(X_84214, get(get(self, NM(99), SITE(132702)), NM(1805), SITE(132703))); bool front5_84219 = (({ Value t212496 = get(get(self, NM(99), SITE(132704)), NM(1805), SITE(132705)); less(t212496, Value((num(get(self, NM(1087), SITE(132706))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(132707)), TX(7982))); bool modern2_84220 = ({ Value t212497 = get(self, NM(368), SITE(132708)); less(t212497, Value(G.PHONE_3821), 3); }); Value off3_84221 = (truthy(get(self, NM(838), SITE(132711))) ? listed({({ const Value t212498[] = {({ const Value t212499 = get(self, NM(2926), SITE(132709)); !t212499.none() ? t212499 : Value((num(add(X_84214, get(g_84212, NM(509), SITE(132710)))) - 1.2)); })}; call(G.walk2_3863, undefined, t212498, uint32_t(1)); }), ({ const Value t212500[] = {TX(13234), Value(0.9)}; call(G.act_3867, undefined, t212500, uint32_t(2)); }), ({ const Value t212501[] = {TX(606)}; call(G.has5_3870, undefined, t212501, uint32_t(1)); }), ({ const Value t212502[] = {Value(20.0), Value(0.5)}; call(G.turn3_3866, undefined, t212502, uint32_t(2)); }), ({ const Value t212503[] = {TX(604), Value(10000.0)}; call(G.act_3867, undefined, t212503, uint32_t(2)); })}) : listed({({ const Value t212504[] = {Value(home2_84217)}; call(G.walk2_3863, undefined, t212504, uint32_t(1)); })})); bool plane2_84223 = equal(get(self, NM(9), SITE(132712)), TX(7982));
Value helm_84224 = listed({({ const Value t212505[] = {TX(13235), Value(1.3)}; call(G.act_3867, undefined, t212505, uint32_t(2)); }), ({ const Value t212506[] = {Value(function(w14506, "", 1, {}, 2))}; call(G.call2_3868, undefined, t212506, uint32_t(1)); })}); Value bye_84225 = listed({f14505(90.0), (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t212507[] = {TX(13236), Value(2.2)}; call(G.act_3867, undefined, t212507, uint32_t(2)); }) : ({ const Value t212508[] = {TX(940), Value(2.4)}; call(G.act_3867, undefined, t212508, uint32_t(2)); })), f14505(180.0)}); Value kick_84227 = listed({({ const Value t212509[] = {Value(((num(X_84214) - num(get(g_84212, NM(97), SITE(132713)))) - 0.42))}; call(G.walk2_3863, undefined, t212509, uint32_t(1)); }), f14505(0.0)});
if (truthy(({ const Value t212512 = ({ const Value t212511 = ({ const bool t212510 = equal(get(self, NM(9), SITE(132714)), TX(1209)); !t212510 ? Value(t212510) : c2_84213; }); !truthy(t212511) ? t212511 : get(c2_84213, NM(1838), SITE(132715)); }); !truthy(t212512) ? t212512 : Value(!truthy(hot3_84211)); }))) {
{
Value head5_84231 = listed({({ const Value t212513[] = {add(X_84214, Value(1.1))}; call(G.walk2_3863, undefined, t212513, uint32_t(1)); })}); Value n3_84232 = (sober_84216 ? TX(1278) : ({ const Value t212514 = self; ({ const Value t212515[] = {TX(924), listed({listed({Value(4.0), TX(1278)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13237)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(889)}), listed({Value((modern2_84220 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212514, NM(887), SITE(132716), t212515, uint32_t(2)); }); }));
return ({ const Value t212532 = element(made(SHAPE(2005), {({ Arr* t212516 = array(4); spread(t212516, head5_84231); t212516->push(({ const Value t212517[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212517, uint32_t(2)); })); t212516->push(({ const Value t212518[] = {TX(969), Value(1.6)}; call(G.act_3867, undefined, t212518, uint32_t(2)); })); spread(t212516, bye_84225); Value{t212516}; }), ({ Arr* t212519 = array(5); spread(t212519, head5_84231); t212519->push(({ const Value t212520[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212520, uint32_t(2)); })); t212519->push(f14505(90.0)); t212519->push(({ const Value t212521[] = {TX(773), Value(1.3)}; call(G.act_3867, undefined, t212521, uint32_t(2)); })); t212519->push(f14505(180.0)); Value{t212519}; }), ({ Arr* t212522 = array(4); spread(t212522, head5_84231); t212522->push(({ const Value t212523[] = {TX(1096), Value(1.8)}; call(G.act_3867, undefined, t212523, uint32_t(2)); })); t212522->push(({ const Value t212524[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212524, uint32_t(2)); })); spread(t212522, bye_84225); Value{t212522}; }), ({ Arr* t212525 = array(6); spread(t212525, head5_84231); spread(t212525, helm_84224); t212525->push(({ const Value t212526[] = {TX(48), Value(1.0)}; call(G.act_3867, undefined, t212526, uint32_t(2)); })); t212525->push(f14505(90.0)); t212525->push(({ const Value t212527[] = {TX(940), Value(2.0)}; call(G.act_3867, undefined, t212527, uint32_t(2)); })); t212525->push(f14505(180.0)); Value{t212525}; }), listed({f14505(90.0), ({ const Value t212528[] = {TX(13236), Value(1.8)}; call(G.act_3867, undefined, t212528, uint32_t(2)); }), ({ const Value t212529[] = {TX(889), Value(1.9)}; call(G.act_3867, undefined, t212529, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212530 = array(3); spread(t212530, head5_84231); t212530->push(({ const Value t212531[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212531, uint32_t(2)); })); spread(t212530, f14507(5.0)); Value{t212530}; })}), n3_84232); ({ const Value t212533[] = {off3_84221}; invoke(t212532, NM(360), SITE(132717), t212533, uint32_t(1)); }); });
}
}
if (truthy(hot3_84211)) {
{
Value n3_84233 = (sober_84216 ? TX(13238) : ({ const Value t212534 = self; ({ const Value t212535[] = {TX(4579), listed({listed({Value(3.0), TX(13238)}), listed({Value(2.0), TX(13239)}), listed({Value(2.0), TX(13240)}), listed({Value(1.0), TX(955)})})}; invoke(t212534, NM(887), SITE(132718), t212535, uint32_t(2)); }); }));
return ({ Arr* t212536 = array(5); t212536->push(({ const Value t212537[] = {Value((truthy(get(self, NM(838), SITE(132721))) ? (num(add(X_84214, get(g_84212, NM(509), SITE(132719)))) - 1.5) : ({ Value t212539 = add(X_84214, get(g_84212, NM(509), SITE(132720))); (num(t212539) - num(({ const Value t212538[] = {Value(5.5), Value(7.5)}; call(G.between3_3053, undefined, t212538, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_3865, undefined, t212537, uint32_t(2)); })); t212536->push(({ const Value t212540[] = {Value(0.0), Value(0.5)}; call(G.turn3_3866, undefined, t212540, uint32_t(2)); })); spread(t212536, element(made(SHAPE(2006), {listed({({ const Value t212541[] = {TX(1278), Value(3.0)}; call(G.act_3867, undefined, t212541, uint32_t(2)); }), ({ const Value t212542[] = {TX(969), Value(2.0)}; call(G.act_3867, undefined, t212542, uint32_t(2)); }), ({ const Value t212543[] = {TX(13241), Value(6.0)}; call(G.act_3867, undefined, t212543, uint32_t(2)); })}), listed({({ const Value t212544[] = {TX(13239), Value(4.0)}; call(G.act_3867, undefined, t212544, uint32_t(2)); }), ({ const Value t212545[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212545, uint32_t(2)); }), ({ const Value t212546[] = {TX(13241), Value(4.0)}; call(G.act_3867, undefined, t212546, uint32_t(2)); })}), listed({({ const Value t212547[] = {TX(13240), Value(3.4)}; call(G.act_3867, undefined, t212547, uint32_t(2)); }), ({ const Value t212548[] = {TX(1278), Value(5.0)}; call(G.act_3867, undefined, t212548, uint32_t(2)); })}), listed({({ const Value t212549[] = {TX(1278), Value(8.0)}; call(G.act_3867, undefined, t212549, uint32_t(2)); }), ({ const Value t212550[] = {TX(955), Value(2.4)}; call(G.act_3867, undefined, t212550, uint32_t(2)); }), ({ const Value t212551[] = {TX(48), Value(1.0)}; call(G.act_3867, undefined, t212551, uint32_t(2)); })})}), n3_84233)); spread(t212536, bye_84225); spread(t212536, off3_84221); Value{t212536}; });
}
}
if (truthy(c2_84213)) {
{
Value n3_84234 = (sober_84216 ? TX(13242) : ({ const Value t212552 = self; ({ const Value t212553[] = {add(TX(7680), get(c2_84213, NM(1838), SITE(132722))), (truthy(get(c2_84213, NM(1838), SITE(132725))) ? listed({listed({Value(4.0), TX(13242)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(13237)}), listed({Value(1.4), TX(13239)}), listed({Value((modern2_84220 ? 2.0 : 0.0)), TX(46)}), listed({Value(0.6), TX(889)}), listed({Value(((less(get(c2_84213, NM(1127), SITE(132723)), Value(0.35), 1) && equal(get(self, NM(9), SITE(132724)), TX(2311))) ? 2.5 : 0.0)), TX(1389)})}) : listed({listed({Value(3.0), TX(13243)}), listed({Value(3.0), TX(13242)}), listed({Value(1.0), TX(13237)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(889)})}))}; invoke(t212552, NM(887), SITE(132726), t212553, uint32_t(2)); }); })); Value to_84235 = ({ const Value t212554[] = {Value((nose_84215 - (plane2_84223 ? 1.9 : 0.75)))}; call(G.walk2_3863, undefined, t212554, uint32_t(1)); });
return ({ const Value t212586 = element(made(SHAPE(2007), {({ Arr* t212555 = array(4); t212555->push(to_84235); t212555->push(({ const Value t212556[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212556, uint32_t(2)); })); t212555->push(({ const Value t212557[] = {TX(969), Value(1.8)}; call(G.act_3867, undefined, t212557, uint32_t(2)); })); spread(t212555, bye_84225); Value{t212555}; }), listed({to_84235, ({ const Value t212558[] = {TX(1096), Value(1.8)}; call(G.act_3867, undefined, t212558, uint32_t(2)); }), ({ const Value t212559[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212559, uint32_t(2)); }), f14505(90.0), ({ const Value t212560[] = {TX(797), Value(1.4)}; call(G.act_3867, undefined, t212560, uint32_t(2)); }), f14505(180.0)}), listed({to_84235, ({ const Value t212561[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212561, uint32_t(2)); }), f14505(90.0), ({ const Value t212562[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212562, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212563 = array(4); t212563->push(to_84235); t212563->push(({ const Value t212564[] = {TX(1096), Value(2.2)}; call(G.act_3867, undefined, t212564, uint32_t(2)); })); t212563->push(({ const Value t212565[] = {TX(13233), Value(2.0)}; call(G.act_3867, undefined, t212565, uint32_t(2)); })); spread(t212563, bye_84225); Value{t212563}; }), ({ Arr* t212566 = array(5); spread(t212566, kick_84227); t212566->push(({ const Value t212567[] = {TX(1278), Value(1.2)}; call(G.act_3867, undefined, t212567, uint32_t(2)); })); t212566->push(({ const Value t212568[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212568, uint32_t(2)); })); t212566->push((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t212569[] = {TX(1275), Value(1.6)}; call(G.act_3867, undefined, t212569, uint32_t(2)); }) : ({ const Value t212570[] = {TX(13241), Value(1.6)}; call(G.act_3867, undefined, t212570, uint32_t(2)); }))); t212566->push(f14505(180.0)); Value{t212566}; }), ({ Arr* t212571 = array(6); t212571->push(to_84235); spread(t212571, helm_84224); t212571->push(({ const Value t212572[] = {TX(48), Value(1.4)}; call(G.act_3867, undefined, t212572, uint32_t(2)); })); t212571->push(f14505(90.0)); t212571->push(({ const Value t212573[] = {TX(940), Value(1.8)}; call(G.act_3867, undefined, t212573, uint32_t(2)); })); t212571->push(f14505(180.0)); Value{t212571}; }), ({ Arr* t212574 = array(4); t212574->push(to_84235); t212574->push(({ const Value t212575[] = {TX(13237), Value(2.4)}; call(G.act_3867, undefined, t212575, uint32_t(2)); })); t212574->push(({ const Value t212576[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212576, uint32_t(2)); })); spread(t212574, bye_84225); Value{t212574}; }), listed({to_84235, ({ const Value t212577[] = {TX(13239), Value(2.6)}; call(G.act_3867, undefined, t212577, uint32_t(2)); }), ({ const Value t212578[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212578, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212579 = array(5); t212579->push(to_84235); t212579->push(({ const Value t212580[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212580, uint32_t(2)); })); t212579->push(f14505(180.0)); t212579->push(({ const Value t212581[] = {Value((-1.6))}; call(G.stroll_3864, undefined, t212581, uint32_t(1)); })); spread(t212579, f14507(6.0)); Value{t212579}; }), listed({f14505(90.0), ({ const Value t212582[] = {TX(13236), Value(2.0)}; call(G.act_3867, undefined, t212582, uint32_t(2)); }), ({ const Value t212583[] = {TX(889), Value(2.0)}; call(G.act_3867, undefined, t212583, uint32_t(2)); }), f14505(180.0)}), listed({to_84235, ({ const Value t212584[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212584, uint32_t(2)); }), ({ const Value t212585[] = {Value(function(w14508, "", 1, {self}, 2))}; call(G.call2_3868, undefined, t212585, uint32_t(1)); })})}), n3_84234); ({ const Value t212587[] = {off3_84221}; invoke(t212586, NM(360), SITE(132727), t212587, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(13244))) {
{
Value n3_84237 = (sober_84216 ? TX(675) : ({ const Value t212588 = self; ({ const Value t212589[] = {TX(13244), listed({listed({Value(3.0), TX(675)}), listed({Value(2.0), TX(1092)}), listed({Value(2.0), TX(746)}), listed({Value((modern2_84220 ? 1.0 : 0.0)), TX(46)})})}; invoke(t212588, NM(887), SITE(132728), t212589, uint32_t(2)); }); })); Value take3_84238 = listed({({ const Value t212590[] = {Value((num(add(X_84214, get(g_84212, NM(509), SITE(132729)))) - 0.35))}; call(G.walk2_3863, undefined, t212590, uint32_t(1)); }), f14505(0.0), ({ const Value t212591[] = {TX(1267), Value(1.3)}; call(G.act_3867, undefined, t212591, uint32_t(2)); }), ({ const Value t212592[] = {TX(675)}; call(G.has5_3870, undefined, t212592, uint32_t(1)); })});
return ({ const Value t212605 = element(made(SHAPE(2008), {({ Arr* t212593 = array(2); spread(t212593, take3_84238); t212593->push(({ const Value t212594[] = {TX(48), Value(0.5)}; call(G.act_3867, undefined, t212594, uint32_t(2)); })); Value{t212593}; }), ({ Arr* t212595 = array(5); spread(t212595, take3_84238); t212595->push(({ const Value t212596[] = {TX(675), Value(1.8)}; call(G.act_3867, undefined, t212596, uint32_t(2)); })); t212595->push(f14505(90.0)); t212595->push(({ const Value t212597[] = {TX(773), Value(1.3)}; call(G.act_3867, undefined, t212597, uint32_t(2)); })); t212595->push(f14505(180.0)); Value{t212595}; }), ({ Arr* t212598 = array(4); spread(t212598, kick_84227); t212598->push(({ const Value t212599[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212599, uint32_t(2)); })); t212598->push(({ const Value t212600[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212600, uint32_t(2)); })); spread(t212598, take3_84238); Value{t212598}; }), ({ Arr* t212601 = array(4); spread(t212601, take3_84238); t212601->push(({ const Value t212602[] = {TX(46)}; call(G.has5_3870, undefined, t212602, uint32_t(1)); })); t212601->push(({ const Value t212603[] = {TX(46), Value(4.0)}; call(G.act_3867, undefined, t212603, uint32_t(2)); })); t212601->push(({ const Value t212604[] = {TX(675)}; call(G.has5_3870, undefined, t212604, uint32_t(1)); })); Value{t212601}; })}), n3_84237); ({ const Value t212606[] = {off3_84221}; invoke(t212605, NM(360), SITE(132730), t212606, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(1091))) {
{
bool lid6_84239 = (front5_84219 && (equal(get(self, NM(9), SITE(132731)), TX(2311)) || equal(get(self, NM(9), SITE(132732)), TX(1268)))); Value at11_84240 = ({ const Value t212607[] = {Value((front5_84219 ? (num(eng_84218) - 0.75) : (num(eng_84218) - 0.2)))}; call(G.walk2_3863, undefined, t212607, uint32_t(1)); }); Value open10_84241 = listed({at11_84240, f14505(0.0), ({ const Value t212608[] = {TX(1267), Value(0.9)}; call(G.act_3867, undefined, t212608, uint32_t(2)); }), ({ const Value t212609[] = {Value(function(w14509, "", 0, {Value(lid6_84239), self}, 2))}; call(G.call2_3868, undefined, t212609, uint32_t(1)); })}); Value n3_84242 = (sober_84216 ? TX(1278) : ({ const Value t212610 = self; ({ const Value t212611[] = {TX(1091), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(4579)}), listed({Value(2.0), TX(773)}), listed({Value(2.0), TX(13239)}), listed({Value(1.0), TX(13237)}), listed({Value(((lid6_84239 && less(get(self, NM(368), SITE(132733)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6338)}), listed({Value((modern2_84220 ? 1.5 : 0.0)), TX(46)})})}; invoke(t212610, NM(887), SITE(132734), t212611, uint32_t(2)); }); }));
return ({ const Value t212635 = element(made(SHAPE(2009), {({ Arr* t212612 = array(8); spread(t212612, open10_84241); t212612->push(({ const Value t212613[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212613, uint32_t(2)); })); t212612->push(({ const Value t212614[] = {Value(function(w14510, "", 0, {self}, 2))}; call(G.call2_3868, undefined, t212614, uint32_t(1)); })); t212612->push(({ const Value t212615[] = {TX(1278), Value(0.25)}; call(G.act_3867, undefined, t212615, uint32_t(2)); })); t212612->push(({ const Value t212616[] = {Value(function(w14511, "", 0, {self}, 2))}; call(G.call2_3868, undefined, t212616, uint32_t(1)); })); t212612->push(({ const Value t212617[] = {TX(13239), Value(1.5)}; call(G.act_3867, undefined, t212617, uint32_t(2)); })); t212612->push(({ const Value t212618[] = {TX(1275), Value(1.3)}; call(G.act_3867, undefined, t212618, uint32_t(2)); })); spread(t212612, bye_84225); Value{t212612}; }), ({ Arr* t212619 = array(4); spread(t212619, open10_84241); t212619->push(({ const Value t212620[] = {TX(1278), Value(2.2)}; call(G.act_3867, undefined, t212620, uint32_t(2)); })); t212619->push(({ const Value t212621[] = {TX(969), Value(1.8)}; call(G.act_3867, undefined, t212621, uint32_t(2)); })); spread(t212619, bye_84225); Value{t212619}; }), ({ Arr* t212622 = array(4); spread(t212622, open10_84241); t212622->push(({ const Value t212623[] = {TX(4579), Value(2.4)}; call(G.act_3867, undefined, t212623, uint32_t(2)); })); t212622->push(({ const Value t212624[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212624, uint32_t(2)); })); t212622->push(f14505(180.0)); Value{t212622}; }), ({ Arr* t212625 = array(5); spread(t212625, open10_84241); t212625->push(({ const Value t212626[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212626, uint32_t(2)); })); t212625->push(f14505(90.0)); t212625->push(({ const Value t212627[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212627, uint32_t(2)); })); t212625->push(f14505(180.0)); Value{t212625}; }), ({ Arr* t212628 = array(4); t212628->push(at11_84240); t212628->push(f14505(0.0)); t212628->push(({ const Value t212629[] = {TX(13239), Value(2.4)}; call(G.act_3867, undefined, t212629, uint32_t(2)); })); spread(t212628, bye_84225); Value{t212628}; }), listed({at11_84240, f14505(0.0), ({ const Value t212630[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212630, uint32_t(2)); }), ({ const Value t212631[] = {TX(13237), Value(2.4)}; call(G.act_3867, undefined, t212631, uint32_t(2)); }), f14505(180.0)}), ({ Arr* t212632 = array(5); spread(t212632, open10_84241); t212632->push(({ const Value t212633[] = {TX(4579), Value(1.4)}; call(G.act_3867, undefined, t212633, uint32_t(2)); })); t212632->push(f14505(180.0)); t212632->push(({ const Value t212634[] = {Value((-1.5))}; call(G.stroll_3864, undefined, t212634, uint32_t(1)); })); spread(t212632, f14507(6.0)); Value{t212632}; })}), n3_84242); ({ const Value t212636[] = {off3_84221}; invoke(t212635, NM(360), SITE(132735), t212636, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(235))) {
{
Value m3_84243 = ({ const Value t212637[] = {Value((num(add(X_84214, Value((num(get(self, NM(1087), SITE(132736))) * 0.45)))) - 0.4))}; call(G.walk2_3863, undefined, t212637, uint32_t(1)); }); Value n3_84244 = (sober_84216 ? TX(1096) : ({ const Value t212638 = self; ({ const Value t212639[] = {TX(235), listed({listed({Value((truthy(({ const Value t212640 = get(self, NM(204), SITE(132737)); !truthy(t212640) ? t212640 : Value(equal(get(get(self, NM(204), SITE(132738)), NM(988), SITE(132739)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2520)}), listed({Value(3.0), TX(1096)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(773)}), listed({Value(1.0), TX(13241)})})}; invoke(t212638, NM(887), SITE(132740), t212639, uint32_t(2)); }); }));
return ({ const Value t212655 = element(made(SHAPE(2010), {listed({({ const Value t212641[] = {TX(1278), Value(0.8)}; call(G.act_3867, undefined, t212641, uint32_t(2)); }), ({ const Value t212642[] = {Value(function(w14512, "", 1, {self}, 2))}; call(G.call2_3868, undefined, t212642, uint32_t(1)); })}), ({ Arr* t212643 = array(6); t212643->push(m3_84243); t212643->push(f14505(0.0)); t212643->push(({ const Value t212644[] = {TX(1096), Value(2.6)}; call(G.act_3867, undefined, t212644, uint32_t(2)); })); t212643->push(({ const Value t212645[] = {TX(48), Value(0.4)}; call(G.act_3867, undefined, t212645, uint32_t(2)); })); t212643->push(({ const Value t212646[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212646, uint32_t(2)); })); spread(t212643, bye_84225); Value{t212643}; }), ({ Arr* t212647 = array(4); spread(t212647, kick_84227); t212647->push(({ const Value t212648[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212648, uint32_t(2)); })); t212647->push(({ const Value t212649[] = {TX(1275), Value(1.3)}; call(G.act_3867, undefined, t212649, uint32_t(2)); })); t212647->push(f14505(180.0)); Value{t212647}; }), listed({m3_84243, f14505(0.0), ({ const Value t212650[] = {TX(1096), Value(1.6)}; call(G.act_3867, undefined, t212650, uint32_t(2)); }), f14505(90.0), ({ const Value t212651[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212651, uint32_t(2)); }), f14505(180.0)}), listed({({ const Value t212652[] = {Value((num(add(X_84214, get(g_84212, NM(509), SITE(132741)))) - 0.6))}; call(G.walk2_3863, undefined, t212652, uint32_t(1)); }), f14505(0.0), ({ const Value t212653[] = {TX(13241), Value(3.0)}; call(G.act_3867, undefined, t212653, uint32_t(2)); }), ({ const Value t212654[] = {TX(1278), Value(1.5)}; call(G.act_3867, undefined, t212654, uint32_t(2)); }), f14505(180.0)})}), n3_84244); ({ const Value t212656[] = {off3_84221}; invoke(t212655, NM(360), SITE(132742), t212656, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(6238))) {
{
Value b_84246 = ({ const Value t212657 = get(self, NM(1939), SITE(132743)); !truthy(t212657) ? t212657 : get(get(self, NM(1939), SITE(132744)), NM(6), SITE(132745)); }); Value wx_84247 = listed({({ const Value t212658[] = {Value((num(add(X_84214, Value((truthy(b_84246) ? ({ Value t212659 = get(g_84212, NM(330), SITE(132746)); (num(t212659) - num(get(g_84212, NM(2931), SITE(132747)))); }) : ({ Value t212660 = get(g_84212, NM(525), SITE(132748)); (num(t212660) - num(get(g_84212, NM(97), SITE(132749)))); }))))) - 0.42))}; call(G.walk2_3863, undefined, t212658, uint32_t(1)); }), f14505(0.0)}); Value n3_84248 = (sober_84216 ? TX(1278) : ({ const Value t212661 = self; ({ const Value t212662[] = {TX(6238), listed({listed({Value(3.0), TX(1278)}), listed({Value(2.0), TX(746)}), listed({Value(2.0), TX(1096)}), listed({Value(1.0), TX(773)})})}; invoke(t212661, NM(887), SITE(132750), t212662, uint32_t(2)); }); }));
return ({ const Value t212676 = element(made(SHAPE(2011), {({ Arr* t212663 = array(4); spread(t212663, wx_84247); t212663->push(({ const Value t212664[] = {TX(1278), Value(2.0)}; call(G.act_3867, undefined, t212664, uint32_t(2)); })); t212663->push(({ const Value t212665[] = {TX(969), Value(1.5)}; call(G.act_3867, undefined, t212665, uint32_t(2)); })); spread(t212663, bye_84225); Value{t212663}; }), ({ Arr* t212666 = array(4); spread(t212666, wx_84247); t212666->push(({ const Value t212667[] = {TX(746), Value(1.05)}; call(G.act_3867, undefined, t212667, uint32_t(2)); })); t212666->push(({ const Value t212668[] = {TX(1278), Value(1.6)}; call(G.act_3867, undefined, t212668, uint32_t(2)); })); t212666->push(f14505(180.0)); Value{t212666}; }), ({ Arr* t212669 = array(4); spread(t212669, wx_84247); t212669->push(({ const Value t212670[] = {TX(1096), Value(2.4)}; call(G.act_3867, undefined, t212670, uint32_t(2)); })); t212669->push(({ const Value t212671[] = {TX(13233), Value(1.6)}; call(G.act_3867, undefined, t212671, uint32_t(2)); })); t212669->push(f14505(180.0)); Value{t212669}; }), ({ Arr* t212672 = array(6); spread(t212672, wx_84247); t212672->push(({ const Value t212673[] = {TX(1278), Value(1.0)}; call(G.act_3867, undefined, t212673, uint32_t(2)); })); t212672->push(f14505(90.0)); t212672->push(({ const Value t212674[] = {TX(773), Value(1.4)}; call(G.act_3867, undefined, t212674, uint32_t(2)); })); t212672->push(({ const Value t212675[] = {TX(940), Value(1.6)}; call(G.act_3867, undefined, t212675, uint32_t(2)); })); t212672->push(f14505(180.0)); Value{t212672}; })}), n3_84248); ({ const Value t212677[] = {off3_84221}; invoke(t212676, NM(360), SITE(132751), t212677, uint32_t(1)); }); });
}
}
if (equal(why_84209, TX(4585))) {
return ({ Arr* t212678 = array(7); t212678->push(({ const Value t212679[] = {Value((num(get(self, NM(82), SITE(132752))) - 0.55))}; call(G.walk2_3863, undefined, t212679, uint32_t(1)); })); t212678->push(({ const Value t212680[] = {TX(1278), Value(1.4)}; call(G.act_3867, undefined, t212680, uint32_t(2)); })); t212678->push(f14505(90.0)); t212678->push(({ const Value t212681[] = {TX(1418), Value(2.6)}; call(G.act_3867, undefined, t212681, uint32_t(2)); })); t212678->push(({ const Value t212682[] = {TX(940), Value(2.0)}; call(G.act_3867, undefined, t212682, uint32_t(2)); })); t212678->push(f14505(180.0)); spread(t212678, off3_84221); Value{t212678}; });
}
return ({ Arr* t212683 = array(2); spread(t212683, bye_84225); spread(t212683, off3_84221); Value{t212683}; });
}
// extras 129528
Value w14547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84599 = c[0]; Value v_84600 = c[1]; Value ox_84601 = c[2]; Value y_84602 = c[3]; Value k_84603 = c[4]; 
Value g_84604 = get(self, NM(2927), SITE(133899)); Value p_84605 = get(self, NM(2268), SITE(133900)); Value c2_84606 = get(self, NM(2003), SITE(133901)); Value d_84607 = get(self, NM(826), SITE(133902)); Value t_84608 = get(self, NM(907), SITE(133903)); Value kind3_84609 = get(self, NM(9), SITE(133904));
(void)({ const Value t213905 = ({ const Value t213904 = TX(70); set(x_84599, NM(130), t213904, SITE(133905)); t213904; }); set(x_84599, NM(129), t213905, SITE(133906)); t213905; });
if (truthy(({ const bool t213906 = less(get(self, NM(3187), SITE(133907)), Value(0.02), 1); !t213906 ? Value(t213906) : get(self, NM(841), SITE(133908)); }))) {
(void)({ const Value t213907 = self; ({ const Value t213908[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t213907, NM(3243), SITE(133909), t213908, uint32_t(4)); }); });
}
if (truthy(({ const bool t213909 = less(get(self, NM(1696), SITE(133910)), Value(0.02), 1); !t213909 ? Value(t213909) : get(self, NM(841), SITE(133911)); }))) {
(void)({ const Value t213910 = self; ({ const Value t213911[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t213910, NM(1703), SITE(133912), t213911, uint32_t(4)); }); });
}
if (truthy(({ const Value t213915 = ({ const Value t213914 = ({ const Value t213913 = ({ const Value t213912 = c2_84606; !truthy(t213912) ? t213912 : Value(less(get(c2_84606, NM(1739), SITE(133913)), Value(45.0), 1)); }); !truthy(t213913) ? t213913 : get(c2_84606, NM(2654), SITE(133914)); }); !truthy(t213914) ? t213914 : d_84607; }); !truthy(t213915) ? t213915 : Value(!equal(kind3_84609, TX(7982))); }))) {
{
Value s2_84612 = get(c2_84606, NM(72), SITE(133915)); Value X_84613 = add(ox_84601, Value(((num(element(d_84607, 1.0)) - 0.02) * num(k_84603)))); double Y_84614 = (num(y_84602) - ((num(get(g_84604, NM(401), SITE(133916))) * 0.8) * num(k_84603))); double r_84615 = (0.3 * num(k_84603));
(void)({ const Value t213916 = get(G.C_113, NM(59), SITE(133917)); set(x_84599, NM(131), t213916, SITE(133918)); t213916; });
(void)({ const double t213917 = 0.7; set(x_84599, NM(151), Value(t213917), SITE(133919)); t213917; });
(void)({ const double t213918 = 0.7; set(x_84599, NM(135), Value(t213918), SITE(133920)); t213918; });
(void)({ const Value t213919 = x_84599; invoke(t213919, NM(132), SITE(133921), nullptr, uint32_t(0)); });
{ double i_84616 = 0.0;
for (; (i_84616 < 6.0); (i_84616 = (i_84616 + 1.0))) {
{
double a2_84617 = ({ double t213921 = (i_84616 * 1.05); (t213921 + (num(element(s2_84612, i_84616)) * 0.4)); }); double q2_84618 = (r_84615 * (0.55 + (0.45 * std::fabs(num(element(s2_84612, Jmod((i_84616 + 2.0), 6.0)))))));
(void)({ const Value t213922 = x_84599; ({ const Value t213923[] = {X_84613, Value(Y_84614)}; invoke(t213922, NM(139), SITE(133922), t213923, uint32_t(2)); }); });
(void)({ const Value t213924 = x_84599; ({ const Value t213925[] = {add(X_84613, Value(((std::cos(a2_84617) * q2_84618) * 0.5))), Value((Y_84614 + ((std::sin(a2_84617) * q2_84618) * 0.32)))}; invoke(t213924, NM(138), SITE(133923), t213925, uint32_t(2)); }); });
(void)({ const Value t213926 = x_84599; ({ const Value t213927[] = {add(X_84613, Value((std::cos((a2_84617 + 0.25)) * q2_84618))), Value((Y_84614 + ((std::sin((a2_84617 + 0.25)) * q2_84618) * 0.55)))}; invoke(t213926, NM(138), SITE(133924), t213927, uint32_t(2)); }); });
}
} }
(void)({ const Value t213928 = x_84599; invoke(t213928, NM(136), SITE(133925), nullptr, uint32_t(0)); });
(void)({ const double t213929 = 1.0; set(x_84599, NM(151), Value(t213929), SITE(133926)); t213929; });
}
}
if (truthy(({ const Value t213931 = ({ const Value t213930 = get(self, NM(204), SITE(133927)); !truthy(t213930) ? t213930 : Value(equal(get(get(self, NM(204), SITE(133928)), NM(988), SITE(133929)), Value(2.0))); }); !truthy(t213931) ? t213931 : Value(!truthy(get(get(self, NM(204), SITE(133930)), NM(3208), SITE(133931)))); }))) {
{
Value b_84619 = get(self, NM(204), SITE(133932)); Value drop2_84620 = ({ const Value t213932[] = {Value((num(get(b_84619, NM(93), SITE(133933))) / 0.15))}; call(G.clamp18_3810, undefined, t213932, uint32_t(1)); }); double a0_84621 = ({ Value t213933 = get(self, NM(1087), SITE(133934)); (num(t213933) * (equal(get(self, NM(1962), SITE(133935)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_84622 = add(ox_84601, Value(((num(get(self, NM(1087), SITE(133936))) * 0.12) * num(k_84603)))); double y12_84623 = (num(y_84602) - (0.28 * num(k_84603))); Value x2_84624 = add(ox_84601, Value(((a0_84621 - 0.15) * num(k_84603)))); double y2_84625 = (num(y_84602) - (num(({ const Value t213934[] = {Value(0.3), get(b_84619, NM(33), SITE(133937)), drop2_84620}; call(G.mix13_3811, undefined, t213934, uint32_t(3)); })) * num(k_84603)));
(void)({ const Value t213935 = TX(647); set(x_84599, NM(130), t213935, SITE(133938)); t213935; });
for (Walk t213936(listed({listed({TX(13251), Value(0.1)}), listed({TX(13252), Value(0.07)})})); t213936.next();) { const Value t213937 = listOf(t213936.now()); Value col_84626 = element(t213937, 0.0); Value w_84627 = element(t213937, 1.0);
{
(void)({ const Value t213938 = col_84626; set(x_84599, NM(131), t213938, SITE(133939)); t213938; });
(void)({ const double t213940 = ({ double t213939 = (less(w_84627, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t213939, (num(w_84627) * num(k_84603))); }); set(x_84599, NM(135), Value(t213940), SITE(133940)); t213940; });
(void)({ const Value t213941 = x_84599; invoke(t213941, NM(132), SITE(133941), nullptr, uint32_t(0)); });
(void)({ const Value t213942 = x_84599; ({ const Value t213943[] = {x12_84622, Value(y12_84623)}; invoke(t213942, NM(139), SITE(133942), t213943, uint32_t(2)); }); });
(void)({ const Value t213944 = x_84599; ({ const Value t213945[] = {x2_84624, Value(y2_84625)}; invoke(t213944, NM(138), SITE(133943), t213945, uint32_t(2)); }); });
(void)({ const Value t213946 = x_84599; invoke(t213946, NM(136), SITE(133944), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213947 = TX(13253); set(x_84599, NM(131), t213947, SITE(133945)); t213947; });
(void)({ const double t213948 = Jmax(1.0, (0.02 * num(k_84603))); set(x_84599, NM(135), Value(t213948), SITE(133946)); t213948; });
(void)({ const Value t213949 = x_84599; invoke(t213949, NM(132), SITE(133947), nullptr, uint32_t(0)); });
(void)({ const Value t213950 = x_84599; ({ const Value t213951[] = {x12_84622, Value((y12_84623 - (0.015 * num(k_84603))))}; invoke(t213950, NM(139), SITE(133948), t213951, uint32_t(2)); }); });
(void)({ const Value t213952 = x_84599; ({ const Value t213953[] = {x2_84624, Value((y2_84625 - (0.015 * num(k_84603))))}; invoke(t213952, NM(138), SITE(133949), t213953, uint32_t(2)); }); });
(void)({ const Value t213954 = x_84599; invoke(t213954, NM(136), SITE(133950), nullptr, uint32_t(0)); });
(void)({ const Value t213955 = TX(6237); set(x_84599, NM(49), t213955, SITE(133951)); t213955; });
(void)({ const Value t213956 = x_84599; invoke(t213956, NM(132), SITE(133952), nullptr, uint32_t(0)); });
(void)({ const Value t213957 = x_84599; ({ const Value t213958[] = {x2_84624, Value(y2_84625), Value(Jmax(1.6, (0.06 * num(k_84603)))), Value(0.0), Value(G.TAU60_3804)}; invoke(t213957, NM(146), SITE(133953), t213958, uint32_t(5)); }); });
(void)({ const Value t213959 = x_84599; invoke(t213959, NM(134), SITE(133954), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t213965 = ({ const Value t213962 = ({ const bool t213960 = ((less(get(self, NM(395), SITE(133955)), Value(1.0), 1) && !truthy(c2_84606)) && !equal(kind3_84609, TX(7982))); !t213960 ? Value(t213960) : get(self, NM(82), SITE(133956)); }); !truthy(t213962) ? t213962 : Value(less(({ const Value t213961 = get(t_84608, NM(1681), SITE(133957)); truthy(t213961) ? t213961 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t213965) ? t213965 : Value(less(({ Value t213964 = get(self, NM(141), SITE(133958)); add(t213964, Value(std::fabs(num(({ const Value t213963 = get(t_84608, NM(192), SITE(133959)); truthy(t213963) ? t213963 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_84628 = ({ const Value t213966[] = {Value(({ double t213971 = ({ Value t213970 = ({ const Value t213967 = get(t_84608, NM(192), SITE(133960)); truthy(t213967) ? t213967 : Value(0.0); }); (num(t213970) * num(({ const Value t213969 = ({ const Value t213968 = get(get(self, NM(99), SITE(133961)), NM(3232), SITE(133962)); truthy(t213968) ? t213968 : element(G.CG_3882, kind3_84609); }); truthy(t213969) ? t213969 : Value(0.52); }))); }); (t213971 / num(get(self, NM(1087), SITE(133963)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_3810, undefined, t213966, uint32_t(3)); }); double st4_84629 = (truthy(get(get(self, NM(99), SITE(133970)), NM(169), SITE(133971))) ? (1.0 - ({ Value t213972 = get(get(self, NM(99), SITE(133964)), NM(169), SITE(133965)); (num(t213972) / num(get(self, NM(1087), SITE(133966)))); })) : (equal(kind3_84609, TX(7983)) ? 0.64 : (equal(get(self, NM(1962), SITE(133969)), Value(1.0)) ? 0.39 : (truthy(({ const Value t213973 = G.REAR_3820; ({ const Value t213974[] = {get(self, NM(78), SITE(133967))}; invoke(t213973, NM(10), SITE(133968), t213974, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_84630 = ({ const Value t213975[] = {add(Value(st4_84629), move3_84628)}; call(G.clamp18_3810, undefined, t213975, uint32_t(1)); });
(void)({ const double t213976 = 2.0; set(x_84599, NM(135), Value(t213976), SITE(133972)); t213976; });
(void)({ const Value t213977 = TX(647); set(x_84599, NM(130), t213977, SITE(133973)); t213977; });
{ double i_84631 = 0.0;
for (; (i_84631 < 2.0); (i_84631 = (i_84631 + 1.0))) {
{
Value q2_84632 = (truthy(i_84631) ? Value((1.0 - num(R3_84630))) : R3_84630); Value s2_84633 = ({ Value t213979 = get(self, NM(568), SITE(133974)); element(t213979, i_84631); }); Value m3_84634 = add(ox_84601, Value((num((truthy(i_84631) ? get(g_84604, NM(330), SITE(133975)) : get(g_84604, NM(525), SITE(133976)))) * num(k_84603)))); double L2_84635 = ((num(q2_84632) * 0.8) * Jmax(num(k_84603), 11.0));
if (less(q2_84632, Value(0.02), 0)) {
continue;
}
(void)({ const Value t213980 = (equal(s2_84633, Value(2.0)) ? get(G.C_113, NM(1067), SITE(133977)) : (equal(s2_84633, Value(1.0)) ? get(G.C_113, NM(58), SITE(133978)) : TX(13254))); set(x_84599, NM(131), t213980, SITE(133979)); t213980; });
(void)({ const Value t213981 = x_84599; invoke(t213981, NM(132), SITE(133980), nullptr, uint32_t(0)); });
(void)({ const Value t213982 = x_84599; ({ const Value t213983[] = {Value((num(m3_84634) - (L2_84635 * 0.5))), add(y_84602, Value(1.0))}; invoke(t213982, NM(139), SITE(133981), t213983, uint32_t(2)); }); });
(void)({ const Value t213984 = x_84599; ({ const Value t213985[] = {add(m3_84634, Value((L2_84635 * 0.5))), add(y_84602, Value(1.0))}; invoke(t213984, NM(138), SITE(133982), t213985, uint32_t(2)); }); });
(void)({ const Value t213986 = x_84599; invoke(t213986, NM(136), SITE(133983), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t213987 = TX(70); set(x_84599, NM(130), t213987, SITE(133984)); t213987; });
}
}
double f3_84610 = ({ Value t213988 = get(self, NM(178), SITE(133985)); Jmax(num(t213988), num(get(self, NM(3190), SITE(133986)))); }); Value n3_84611 = (less(get(t_84608, NM(1918), SITE(133988)), Value(0.05), 1) ? get(t_84608, NM(1918), SITE(133987)) : Value(0.0));
if (truthy(({ const bool t213989 = (f3_84610 > 0.05); t213989 ? Value(t213989) : n3_84611; }))) {
{ double j_84636 = 0.0;
for (; ({ double t213991 = j_84636; less(Value(t213991), lengthOf(get(g_84604, NM(1648), SITE(133989)), SITE(133990)), 0); }); (j_84636 = (j_84636 + 1.0))) {
{
if ((less(lengthOf(get(g_84604, NM(1648), SITE(133991)), SITE(133992)), Value(4.0), 1) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_84637 = ({ Value t213992 = get(g_84604, NM(1648), SITE(133993)); element(t213992, j_84636); }); double L2_84638 = ({ double t213994 = (({ double t213993 = ((f3_84610 * 0.55) + (num(n3_84611) * 0.7)); (t213993 * (0.7 + (0.5 * num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_84603), 12.0)); (t213994 * (less(lengthOf(get(g_84604, NM(1648), SITE(133994)), SITE(133995)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W6_84639 = Jmax(1.2, (0.05 * num(k_84603)));
(void)({ const Value t213995 = x_84599; invoke(t213995, NM(54), SITE(133996), nullptr, uint32_t(0)); });
(void)({ const Value t213996 = self; ({ const Value t213997[] = {get(q2_84637, NM(0), SITE(133997)), get(q2_84637, NM(33), SITE(133998))}; invoke(t213996, NM(897), SITE(133999), t213997, uint32_t(2)); }); });
(void)({ const Value t213998 = x_84599; ({ const Value t213999[] = {add(ox_84601, Value((num(get(self, NM(1723), SITE(134000))) * num(k_84603)))), Value((num(y_84602) - (num(get(self, NM(3163), SITE(134001))) * num(k_84603))))}; invoke(t213998, NM(153), SITE(134002), t213999, uint32_t(2)); }); });
if (equal(kind3_84609, TX(1268))) {
(void)({ const Value t214000 = x_84599; ({ const Value t214001[] = {Value((M_PI / 2.0))}; invoke(t214000, NM(526), SITE(134003), t214001, uint32_t(1)); }); });
}
{ double i_84640 = 0.0;
for (; (i_84640 < 2.0); (i_84640 = (i_84640 + 1.0))) {
{
double l_84641 = (L2_84638 * (truthy(i_84640) ? 0.55 : 1.0));
(void)({ const Value t214003 = (truthy(n3_84611) ? (truthy(i_84640) ? TX(13255) : get(G.C_113, NM(867), SITE(134004))) : (truthy(i_84640) ? TX(1445) : ((f3_84610 > 0.6) ? get(G.C_113, NM(1469), SITE(134005)) : get(G.C_113, NM(58), SITE(134006))))); set(x_84599, NM(131), t214003, SITE(134007)); t214003; });
(void)({ const double t214004 = (truthy(i_84640) ? 1.0 : 1.3); set(x_84599, NM(135), Value(t214004), SITE(134008)); t214004; });
(void)({ const Value t214005 = x_84599; invoke(t214005, NM(132), SITE(134009), nullptr, uint32_t(0)); });
(void)({ const Value t214006 = x_84599; ({ const Value t214007[] = {Value((-1.0)), Value((-W6_84639))}; invoke(t214006, NM(139), SITE(134010), t214007, uint32_t(2)); }); });
(void)({ const Value t214008 = x_84599; ({ const Value t214009[] = {Value(((-l_84641) * 0.55)), Value(((-W6_84639) * 1.8)), Value((-l_84641)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * W6_84639))}; invoke(t214008, NM(322), SITE(134011), t214009, uint32_t(4)); }); });
(void)({ const Value t214010 = x_84599; ({ const Value t214011[] = {Value(((-l_84641) * 0.55)), Value((W6_84639 * 1.8)), Value((-1.0)), Value(W6_84639)}; invoke(t214010, NM(322), SITE(134012), t214011, uint32_t(4)); }); });
(void)({ const Value t214012 = x_84599; invoke(t214012, NM(136), SITE(134013), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214013 = x_84599; invoke(t214013, NM(61), SITE(134014), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(395), SITE(134015)), Value(1.0), 1) && !truthy(c2_84606)) && !truthy(get(self, NM(838), SITE(134016))))) {
(void)({ const Value t214014 = self; ({ const Value t214015[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t214014, NM(483), SITE(134017), t214015, uint32_t(4)); }); });
}
if (truthy(get(self, NM(3180), SITE(134018)))) {
(void)({ const Value t214016 = self; ({ const Value t214017[] = {x_84599, ox_84601, y_84602, k_84603}; invoke(t214016, NM(967), SITE(134019), t214017, uint32_t(4)); }); });
}
return undefined;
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
// busy 131105
Value w14663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2108), SITE(135987)), NM(891), SITE(135988));
}
// write 131542
Value w14707(const Call& c) { (void)c;     Value k_85659 = c[0]; Value v_85660 = c[1]; 
{ try {
(void)({ const Value t216855 = global(NM(3289), SITE(136726)); ({ const Value t216856[] = {k_85659, ({ const Value t216857 = global(NM(2313), SITE(136727)); ({ const Value t216858[] = {v_85660}; invoke(t216857, NM(2314), SITE(136728), t216858, uint32_t(1)); }); })}; invoke(t216855, NM(3292), SITE(136729), t216856, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t216854) { (void)t216854; 
return Value(false);
} }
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
// function 131857
Value w14757(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_85754 = c.fn->held_()[0]; const Value i_85752 = c.fn->held_()[1];  Value c3_85767 = c[0]; 
Value b2_85768 = ({ const Value t217260[] = {get(c3_85767, NM(78), SITE(137124))}; call(best2_85754, undefined, t217260, uint32_t(1)); });
return glue({TX(13398), get(c3_85767, NM(78), SITE(137125)), TX(4448), (equal(get(c3_85767, NM(78), SITE(137126)), i_85752) ? TX(2241) : TX(26)), TX(13399), ({ const Value t217261[] = {({ const Value t217262[] = {c3_85767}; call(G.called_3940, undefined, t217262, uint32_t(1)); })}; call(G.h_3943, undefined, t217261, uint32_t(1)); }), TX(13400), ({ ({ const Value t217263 = G.U_107; ({ const Value t217264[] = {null, c3_85767}; invoke(t217263, NM(150), SITE(137127), t217264, uint32_t(2)); }); }); (({ const Value t217265 = G.U_107; ({ const Value t217266[] = {TX(4351), get(c3_85767, NM(1741), SITE(137128))}; invoke(t217265, NM(81), SITE(137129), t217266, uint32_t(2)); }); })); }), TX(13401), (less(get(get(c3_85767, NM(1175), SITE(137135)), NM(495), SITE(137136)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_85767, NM(1175), SITE(137130)), NM(495), SITE(137131))) * 1000.0))), TX(13402)) : add(({ const Value t217267 = get(get(c3_85767, NM(1175), SITE(137132)), NM(495), SITE(137133)); ({ const Value t217268[] = {Value(1.0)}; invoke(t217267, NM(145), SITE(137134), t217268, uint32_t(1)); }); }), TX(2296))), TX(13403), (truthy(b2_85768) ? add(TX(13404), ({ const Value t217269 = get(b2_85768, NM(1919), SITE(137137)); ({ const Value t217270[] = {Value(2.0)}; invoke(t217269, NM(145), SITE(137138), t217270, uint32_t(1)); }); })) : add(TX(13405), ({ const Value t217272 = get(({ Value t217271 = get(c3_85767, NM(1300), SITE(137139)); element(t217271, get(get(get(self, NM(3283), SITE(137140)), NM(3301), SITE(137141)), NM(1300), SITE(137142))); }), NM(1774), SITE(137143)); ({ const Value t217273[] = {Value(2.0)}; invoke(t217272, NM(145), SITE(137144), t217273, uint32_t(1)); }); }))), TX(13406)});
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
// set 132253
Value w14798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217567 = c[0]; if (t217567.undef()) t217567 = Value(object()); const Value t217568 = t217567; needObject(t217568); Value volume_85879 = get(t217568, NM(2188), SITE(137496)); Value level2_85880 = get(t217568, NM(395), SITE(137497)); Value t217569 = get(t217568, NM(3328), SITE(137498)); if (t217569.undef()) t217569 = ({ Value t217571; t217571 = ({ const Value t217572 = element(G.LEVEL5_3970, level2_85880); if (t217572.none()) goto L217570; get(t217572, NM(3328), SITE(137499)); }); L217570: t217571; }); Value involved_85881 = t217569; Value t217573 = get(t217568, NM(1010), SITE(137500)); if (t217573.undef()) t217573 = ({ Value t217575; t217575 = ({ const Value t217576 = element(G.LEVEL5_3970, level2_85880); if (t217576.none()) goto L217574; get(t217576, NM(1010), SITE(137501)); }); L217574: t217575; }); Value wild3_85882 = t217573; Value mic_85883 = get(t217568, NM(692), SITE(137502)); 
if (!looseEqual(volume_85879, null)) {
(void)({ const Value t217578 = ({ const Value t217577[] = {Value(num(volume_85879)), Value(0.0), Value(1.5)}; call(G.lim2_3967, undefined, t217577, uint32_t(3)); }); set(self, NM(2188), t217578, SITE(137503)); t217578; });
}
if (!looseEqual(involved_85881, null)) {
(void)({ const Value t217580 = ({ const Value t217579[] = {Value(num(involved_85881))}; call(G.lim2_3967, undefined, t217579, uint32_t(1)); }); set(self, NM(3328), t217580, SITE(137504)); t217580; });
}
if (!looseEqual(wild3_85882, null)) {
(void)({ const Value t217582 = ({ const Value t217581[] = {Value(num(wild3_85882))}; call(G.lim2_3967, undefined, t217581, uint32_t(1)); }); set(self, NM(1010), t217582, SITE(137505)); t217582; });
}
if (!looseEqual(mic_85883, null)) {
(void)({ const double t217583 = double(i32(num(mic_85883)) | i32(0.0)); set(self, NM(692), Value(t217583), SITE(137506)); t217583; });
}
if (!truthy(({ const Value t217584 = self; invoke(t217584, NM(3342), SITE(137507), nullptr, uint32_t(0)); }))) {
(void)({ const Value t217585 = self; invoke(t217585, NM(2242), SITE(137508), nullptr, uint32_t(0)); });
}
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
// function 133343
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value e_86303 = c[0]; 
return Value((({ Value t219734 = ({ const Value t219731[] = {e_86303, TX(13517), TX(1760), TX(13518), TX(13519), TX(7431)}; call(G.at9_3975, undefined, t219731, uint32_t(6)); }); (num(t219734) * num(({ Value t219733 = ({ double t219732 = (0.7 * num(get(e_86303, NM(223), SITE(139242)))); add(Value(t219732), get(e_86303, NM(3415), SITE(139243))); }); add(t219733, Value((0.5 * num(get(e_86303, NM(292), SITE(139244)))))); }))); }) * 0.9));
}
// function 133417
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value e_86373 = c[0]; 
return Value((({ Value t220293 = (equal(get(e_86373, NM(62), SITE(139485)), TX(57)) ? ({ const Value t220285[] = {e_86373, TX(13531), TX(13514)}; call(G.at9_3975, undefined, t220285, uint32_t(3)); }) : ({ Value t220291 = ({ const Value t220286 = e_86373; ({ const Value t220287[] = {TX(137)}; invoke(t220286, NM(6), SITE(139481), t220287, uint32_t(1)); }); }); add(t220291, Value((equal(get(e_86373, NM(62), SITE(139484)), TX(634)) ? ({ Value t220290 = ({ const Value t220288 = e_86373; ({ const Value t220289[] = {TX(185)}; invoke(t220288, NM(6), SITE(139482), t220289, uint32_t(1)); }); }); (num(t220290) * (equal(get(e_86373, NM(348), SITE(139483)), TX(1942)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t220293) * num(({ const Value t220292[] = {get(e_86373, NM(1154), SITE(139486)), Value(0.35), Value(0.6)}; call(G.up3_3973, undefined, t220292, uint32_t(3)); }))); }) * 2.0));
}
// function 133419
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value e_86374 = c[0]; 
return Value(({ Value t220297 = ({ const Value t220294[] = {e_86374, TX(13487), TX(13490), TX(1879)}; call(G.at9_3975, undefined, t220294, uint32_t(4)); }); (num(t220297) * num(({ Value t220296 = ({ Value t220295 = get(e_86374, NM(292), SITE(139487)); add(t220295, Value((0.5 * num(get(e_86374, NM(3415), SITE(139488)))))); }); add(t220296, Value((0.5 * num(get(e_86374, NM(3414), SITE(139489)))))); }))); }));
}
// function 133610
Value w15196(const Call& c) { (void)c;     Value e_86511 = c[0]; 
return Value((({ double t221021 = ({ double t221020 = ({ Value t221017 = ({ const bool t221015 = equal(get(e_86511, NM(348), SITE(139863)), TX(13512)); t221015 ? Value(t221015) : Value((0.8 * double(equal(get(e_86511, NM(348), SITE(139864)), TX(13531))))); }); (num(t221017) * ({ double t221016 = (num(get(e_86511, NM(3415), SITE(139865))) * 2.2); (t221016 + (0.5 * num(get(e_86511, NM(292), SITE(139866))))); })); }); (t221020 * num(({ const Value t221018 = e_86511; ({ const Value t221019[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t221018, NM(368), SITE(139867), t221019, uint32_t(3)); }); }))); }); (t221021 * double(less(get(e_86511, NM(70), SITE(139868)), Value(14.0), 1))); }) * 1.6));
}
// function 133669
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value e_86579 = c[0]; 
return Value(({ double t221503 = ({ double t221501 = ({ Value t221498 = ({ Value t221495 = get(e_86579, NM(292), SITE(140133)); add(t221495, Value((0.6 * num(get(e_86579, NM(3415), SITE(140134)))))); }); (num(t221498) * num(({ const Value t221496 = e_86579; ({ const Value t221497[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t221496, NM(368), SITE(140135), t221497, uint32_t(3)); }); }))); }); (t221501 * num(({ const Value t221499 = e_86579; ({ const Value t221500[] = {TX(13171), TX(168), TX(44)}; invoke(t221499, NM(6), SITE(140136), t221500, uint32_t(3)); }); }))); }); (t221503 * num(({ const Value t221502[] = {get(e_86579, NM(70), SITE(140137)), Value(10.0), Value(16.0)}; call(G.up4_3995, undefined, t221502, uint32_t(3)); }))); }));
}
// function 133957
Value w15306(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0];  Value k2_86719 = c[0]; 
return Value((!truthy(get(r_86704, NM(877), SITE(140739))) || ({ Value t222161 = ({ const Value t222159 = k2_86719; ({ const Value t222160[] = {regex(TX(13553), ""), TX(26)}; invoke(t222159, NM(1497), SITE(140740), t222160, uint32_t(2)); }); }); equal(t222161, get(r_86704, NM(877), SITE(140741))); })));
}
// constructor 134376
Value w15352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86913 = c[0]; Value t222750 = c[1]; if (t222750.undef()) t222750 = Value(object()); const Value t222751 = t222750; needObject(t222751); Value t222752 = get(t222751, NM(1275), SITE(141311)); if (t222752.undef()) t222752 = get(global(NM(39), SITE(141312)), NM(1275), SITE(141313)); Value random_86914 = t222752; Value t222753 = get(t222751, NM(1802), SITE(141314)); if (t222753.undef()) t222753 = null; Value log_86915 = t222753; 
(void)({ const Value t222754 = host4_86913; set(self, NM(155), t222754, SITE(141315)); t222754; });
(void)({ const Value t222755 = random_86914; set(self, NM(1274), t222755, SITE(141316)); t222755; });
(void)({ const Value t222756 = log_86915; set(self, NM(1802), t222756, SITE(141317)); t222756; });
(void)({ const Value t222757 = Value(object()); set(self, NM(3327), t222757, SITE(141318)); t222757; });
(void)({ const Value t222758 = Value(object()); set(self, NM(3459), t222758, SITE(141319)); t222758; });
(void)({ const Value t222759 = construct(global(NM(369), SITE(141320)), nullptr, uint32_t(0)); set(self, NM(2742), t222759, SITE(141321)); t222759; });
(void)({ const Value t222760 = null; set(self, NM(62), t222760, SITE(141322)); t222760; });
(void)({ const double t222761 = 0.8; set(self, NM(2190), Value(t222761), SITE(141323)); t222761; });
(void)({ const double t222762 = 0.8; set(self, NM(90), Value(t222762), SITE(141324)); t222762; });
(void)({ const double t222763 = 1.0; set(self, NM(2188), Value(t222763), SITE(141325)); t222763; });
(void)({ const double t222764 = 0.0; set(self, NM(692), Value(t222764), SITE(141326)); t222764; });
(void)({ const double t222765 = 0.0; set(self, NM(93), Value(t222765), SITE(141327)); t222765; });
(void)({ const Value t222766 = null; set(self, NM(1276), t222766, SITE(141328)); t222766; });
(void)({ const Value t222767 = Value(array()); set(self, NM(1323), t222767, SITE(141329)); t222767; });
(void)({ const Value t222768 = Value(array()); set(self, NM(418), t222768, SITE(141330)); t222768; });
(void)({ const Value t222769 = Value(object()); set(self, NM(253), t222769, SITE(141331)); t222769; });
(void)({ const Value t222770 = Value(object()); set(self, NM(433), t222770, SITE(141332)); t222770; });
(void)({ const double t222771 = 0.0; set(self, NM(173), Value(t222771), SITE(141333)); t222771; });
(void)({ const double t222772 = 0.0; set(self, NM(1739), Value(t222772), SITE(141334)); t222772; });
(void)({ const double t222773 = 0.0; set(self, NM(69), Value(t222773), SITE(141335)); t222773; });
(void)({ const double t222774 = (-9.0); set(self, NM(2729), Value(t222774), SITE(141336)); t222774; });
(void)({ const Value t222775 = Value(array()); set(self, NM(3460), t222775, SITE(141337)); t222775; });
(void)({ const Value t222776 = construct(global(NM(369), SITE(141338)), nullptr, uint32_t(0)); set(self, NM(1363), t222776, SITE(141339)); t222776; });
(void)({ const Value t222777 = null; set(self, NM(3461), t222777, SITE(141340)); t222777; });
(void)({ const Value t222778 = null; set(self, NM(907), t222778, SITE(141341)); t222778; });
(void)({ const Value t222779 = construct(global(NM(369), SITE(141342)), nullptr, uint32_t(0)); set(self, NM(3462), t222779, SITE(141343)); t222779; });
(void)({ const Value t222782 = ({ const Value t222780[] = {made(SHAPE(2112), {Value(function(w15353, "takes", 1, {self}, 2)), Value(function(w15354, "long", 1, {self}, 2)), Value(function(w15355, "sounding", 0, {self}, 2)), Value(function(w15358, "play", 1, {self}, 2)), Value(function(w15359, "stop", 2, {self}, 2)), Value(function(w15360, "warm", 1, {self}, 2)), Value(function(w15361, "cue", 3, {self}, 2))}), made(SHAPE(2113), {random_86914, ({ const Value t222781 = log_86915; !truthy(t222781) ? t222781 : Value(function(w15362, "", 1, {log_86915}, 2)); })})}; construct(G.Surround_4006, t222780, uint32_t(2)); }); set(self, NM(3463), t222782, SITE(141344)); t222782; });
return self;
}
// function 135179
Value w15440(const Call& c) { (void)c;   const Value old2_87256 = c.fn->held_()[0]; const Value o2_87257 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224077 = old2_87256; invoke(t224077, NM(3313), SITE(142598), nullptr, uint32_t(0)); });
(void)({ const Value t224078 = o2_87257; invoke(t224078, NM(3313), SITE(142599), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224076) { (void)t224076; 
} }
return undefined;
}
// function 135856
Value w15539(const Call& c) { (void)c;     Value x_87609 = c[0]; Value y_87610 = c[1]; 
return Value((({ Value t225061 = get(element(x_87609, 1.0), NM(18), SITE(143478)); less(t225061, get(element(y_87610, 1.0), NM(18), SITE(143479)), 0); }) ? (-1.0) : 1.0));
}
// function 138626
Value w15776(const Call& c) { (void)c;     Value a2_88815 = c[0]; 
return listed({element(a2_88815, 0.0), element(a2_88815, 2.0)});
}
// function 140634
Value w16069(const Call& c) { (void)c;   const Value id_89311 = c.fn->held_()[0];  Value x_89315 = c[0]; 
return Value(({ Value t229918 = get(x_89315, NM(1), SITE(148160)); equal(t229918, Value(num(id_89311))); }));
}
// sell 140645
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89316 = c[0]; Value id_89317 = c[1]; 
(void)({ const Value t229919[] = {s2_89316}; call(G.free2_4290, undefined, t229919, uint32_t(1)); });
Value c2_89318 = ({ const Value t229920[] = {s2_89316, id_89317}; call(G.own7_4226, undefined, t229920, uint32_t(2)); });
(void)({ const Value t229921[] = {Value(!truthy(({ Value t229923; t229923 = ({ const Value t229924 = c2_89318; if (t229924.none()) goto L229922; get(t229924, NM(1818), SITE(148161)); }); L229922: t229923; }))), TX(13905)}; call(G.need2_4289, undefined, t229921, uint32_t(2)); });
(void)({ const Value t229925[] = {({ const Value t229929 = ({ const Value t229926 = c2_89318; !truthy(t229926) ? t229926 : Value(!truthy(get(c2_89318, NM(1804), SITE(148162)))); }); !truthy(t229929) ? t229929 : Value(({ Value t229928 = get(c2_89318, NM(892), SITE(148163)); less(t229928, ({ const Value t229927[] = {s2_89316}; call(G.stamp2_4225, undefined, t229927, uint32_t(1)); }), 2); })); }), TX(13906)}; call(G.need2_4289, undefined, t229925, uint32_t(2)); });
(void)({ const Value t229930[] = {Value(!truthy(get(c2_89318, NM(1955), SITE(148164)))), G.NOTYOURS_4326}; call(G.need2_4289, undefined, t229930, uint32_t(2)); });
Value v_89319 = ({ const Value t229931[] = {c2_89318, ({ const Value t229932[] = {c2_89318}; call(G.dealer_4249, undefined, t229932, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t229931, uint32_t(2)); });
(void)f4379(s2_89316, v_89319, TX(3132));
(void)({ const Value t229935 = ({ const Value t229933 = get(s2_89316, NM(1363), SITE(148165)); ({ const Value t229934[] = {Value(function(w16071, "", 1, {c2_89318}, 2))}; invoke(t229933, NM(4), SITE(148166), t229934, uint32_t(1)); }); }); set(s2_89316, NM(1363), t229935, SITE(148167)); t229935; });
(void)({ const Value t229938 = ({ const Value t229936 = get(s2_89316, NM(1825), SITE(148168)); ({ const Value t229937[] = {Value(function(w16072, "", 1, {c2_89318}, 2))}; invoke(t229936, NM(4), SITE(148169), t229937, uint32_t(1)); }); }); set(s2_89316, NM(1825), t229938, SITE(148170)); t229938; });
(void)({ const Value t229939[] = {s2_89316, ({ const Value t229940[] = {s2_89316, TX(4302), listed({glue({TX(2762), ({ const Value t229941[] = {get(c2_89318, NM(78), SITE(148171))}; call(G.the_4153, undefined, t229941, uint32_t(1)); }), TX(13907), ({ const Value t229942[] = {v_89319}; call(G.money_4132, undefined, t229942, uint32_t(1)); }), TX(13908)}), glue({({ const Value t229943[] = {get(c2_89318, NM(78), SITE(148172))}; call(G.The_4154, undefined, t229943, uint32_t(1)); }), TX(13909), ({ const Value t229944[] = {v_89319}; call(G.money_4132, undefined, t229944, uint32_t(1)); }), TX(13910)})})}; call(G.say2_4141, undefined, t229940, uint32_t(3)); })}; call(G.note_4199, undefined, t229939, uint32_t(2)); });
return undefined;
}
// runin 140876
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89411 = c[0]; Value id_89412 = c[1]; 
(void)({ const Value t230311[] = {s2_89411}; call(G.free2_4290, undefined, t230311, uint32_t(1)); });
Value c2_89413 = ({ const Value t230312[] = {s2_89411, id_89412}; call(G.own7_4226, undefined, t230312, uint32_t(2)); });
(void)({ const Value t230313[] = {Value(!truthy(({ Value t230315; t230315 = ({ const Value t230316 = c2_89413; if (t230316.none()) goto L230314; get(t230316, NM(1818), SITE(148411)); }); L230314: t230315; }))), TX(13957)}; call(G.need2_4289, undefined, t230313, uint32_t(2)); });
(void)({ const Value t230317[] = {({ const Value t230320 = ({ const Value t230319 = c2_89413; !truthy(t230319) ? t230319 : ({ const Value t230318[] = {s2_89411, c2_89413}; call(G.ready5_4223, undefined, t230318, uint32_t(2)); }); }); !truthy(t230320) ? t230320 : Value(less(get(c2_89413, NM(1463), SITE(148412)), Value(800.0), 0)); }), TX(13957)}; call(G.need2_4289, undefined, t230317, uint32_t(2)); });
(void)({ const Value t230321[] = {s2_89411, Value(G.RUNIN_4185)}; call(G.cash_4292, undefined, t230321, uint32_t(2)); });
(void)({ const Value t230322[] = {s2_89411}; call(G.evening_4291, undefined, t230322, uint32_t(1)); });
(void)({ const Value t230323 = c2_89413; const Value t230325 = get(t230323, NM(1463), SITE(148413)); const Value t230326 = add(t230325, Value(270.0)); set(t230323, NM(1463), t230326, SITE(148414)); t230326; });
if (truthy(get(c2_89413, NM(1822), SITE(148415)))) {
(void)({ const Value t230327 = c2_89413; const Value t230329 = get(t230327, NM(1822), SITE(148416)); const Value t230330 = add(t230329, Value(270.0)); set(t230327, NM(1822), t230330, SITE(148417)); t230330; });
}
(void)({ const Value t230331[] = {c2_89413, Value(0.05)}; call(G.learn_4244, undefined, t230331, uint32_t(2)); });
(void)f4379(s2_89411, Value((-G.RUNIN_4185)), TX(17));
if (less(get(c2_89413, NM(1463), SITE(148418)), Value(800.0), 3)) {
{
(void)({ const double t230332 = 9999.0; set(c2_89413, NM(1463), Value(t230332), SITE(148419)); t230332; });
(void)({ const Value t230333[] = {s2_89411, glue({({ const Value t230334[] = {get(c2_89413, NM(78), SITE(148420))}; call(G.The_4154, undefined, t230334, uint32_t(1)); }), TX(13958), ({ const Value t230335[] = {s2_89411, TX(4175), listed({TX(13959), TX(13960), TX(13961)})}; call(G.say2_4141, undefined, t230335, uint32_t(3)); })}), TX(2606)}; call(G.note_4199, undefined, t230333, uint32_t(3)); });
}
}
return undefined;
}
// function 141500
Value w16158(const Call& c) { Globals& G = *now_; (void)c;   const double mine4_89558 = num(c.fn->held_()[0]);  Value i2_89561 = c[0]; 
return ({ const Value t230897 = ({ const Value t230896 = element(G.T3_4148, i2_89561); !truthy(t230896) ? t230896 : Value(((num(element(get(element(G.T3_4148, i2_89561), NM(1774), SITE(148909)), 2.0)) / mine4_89558) > 0.9)); }); !truthy(t230897) ? t230897 : Value(((num(element(get(element(G.T3_4148, i2_89561), NM(1774), SITE(148910)), 2.0)) / mine4_89558) < 1.3)); });
}
// function 142322
Value w16193(const Call& c) { (void)c;     Value c2_89638 = c[0]; 
return get(c2_89638, NM(1), SITE(149186));
}
// order 142466
Value w16290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89829 = c[0]; Box* i_89830 = box(c[1]); 
if (looseEqual(i_89830->v, null)) {
return made(SHAPE(2300), {TX(14403), TX(14404), TX(14405), listed({TX(3344)}), ({ const Value t231990 = ({ const Value t231988 = ({ const Value t231986 = ({ const Value t231984 = ({ const Value t231982 = global(NM(2), SITE(150055)); ({ const Value t231983[] = {G.CARS3_4143}; invoke(t231982, NM(415), SITE(150056), t231983, uint32_t(1)); }); }); ({ const Value t231985[] = {global(NM(1012), SITE(150057))}; invoke(t231984, NM(41), SITE(150058), t231985, uint32_t(1)); }); }); ({ const Value t231987[] = {Value(function(w16291, "", 1, {s2_89829}, 2))}; invoke(t231986, NM(4), SITE(150059), t231987, uint32_t(1)); }); }); ({ const Value t231989[] = {Value(function(w16292, "", 2, {}, 2))}; invoke(t231988, NM(21), SITE(150060), t231989, uint32_t(1)); }); }); ({ const Value t231991[] = {Value(function(w16293, "", 1, {s2_89829}, 2))}; invoke(t231990, NM(41), SITE(150061), t231991, uint32_t(1)); }); })});
}
(void)(i_89830->v = Value(num(i_89830->v)));
Value p_89831 = ({ const Value t231992[] = {s2_89829, i_89830->v}; call(G.newPrice_4214, undefined, t231992, uint32_t(2)); });
return made(SHAPE(2297), {TX(14403), glue({TX(14406), ({ const Value t231993[] = {i_89830->v}; call(G.carName_4149, undefined, t231993, uint32_t(1)); })}), glue({({ const Value t231994[] = {p_89831}; call(G.money_4132, undefined, t231994, uint32_t(1)); }), TX(14407)}), i_89830->v, Value(0.0), listed({TX(14403)}), listed({made(SHAPE(2298), {i_89830->v, TX(26), ({ const Value t231996 = ({ Value t231995 = G.PAINTS_1068; element(t231995, i_89830->v); }); ({ const Value t231997[] = {Value(function(w16294, "", 2, {Value(reinterpret_cast<uint64_t>(i_89830), 0), p_89831, s2_89829}, 2))}; invoke(t231996, NM(41), SITE(150062), t231997, uint32_t(1)); }); })})})});
}
// function 142470
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   Box* i_89830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_89831 = c.fn->held_()[1]; const Value s2_89829 = c.fn->held_()[2];  Value q2_89836 = c[0]; Value n3_89837 = c[1]; 
return ({ const Value t232010[] = {get(q2_89836, NM(86), SITE(150068)), listed({TX(14403), i_89830->v, n3_89837}), made(SHAPE(2299), {p_89831, n3_89837, (less(p_89831, get(s2_89829, NM(852), SITE(150071)), 1) ? TX(2963) : (less(lengthOf(get(s2_89829, NM(1363), SITE(150069)), SITE(150070)), Value(3.0), 1) ? TX(14410) : TX(26)))})}; call(G.ch_4341, undefined, t232010, uint32_t(3)); });
}
// function 142505
Value w16322(const Call& c) { (void)c;      
return Value(0.0);
}
// drive 142562
Value w16339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_89911 = c[0]; const Value t232278 = c[1]; needObject(t232278); Value done2_89912 = get(t232278, NM(825), SITE(150393)); Value home2_89913 = get(t232278, NM(420), SITE(150394)); Value t232279 = get(t232278, NM(1577), SITE(150395)); if (t232279.undef()) t232279 = Value(object()); Value more7_89914 = t232279; 
const Value t232280 = get(self, NM(3283), SITE(150396)); needObject(t232280); Value S37_89915 = get(t232280, NM(616), SITE(150397)); Value go4_89916 = get(t232280, NM(886), SITE(150398));
(void)({ const Value t232281 = self; ({ const Value t232282[] = {made(SHAPE(2313), {Value(true), car3_89911, done2_89912, home2_89913, more7_89914, construct(global(NM(428), SITE(150399)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t232281, NM(425), SITE(150400), t232282, uint32_t(1)); }); });
(void)({ const Value t232284 = ({ Obj* t232283 = object(3); copyInto(t232283, get(S37_89915, NM(2184), SITE(150401))); t232283->put(NM(2185), Value(2.0)); t232283->put(NM(414), Value(1.0)); Value{t232283}; }); set(S37_89915, NM(2184), t232284, SITE(150402)); t232284; });
(void)({ const Value t232285 = TX(26); set(S37_89915, NM(988), t232285, SITE(150403)); t232285; });
Value t_89917 = ({ const Value t232286 = get(self, NM(3283), SITE(150404)); invoke(t232286, NM(3275), SITE(150405), nullptr, uint32_t(0)); });
(void)({ Value t232288 = get(self, NM(1344), SITE(150409)); ({ const Value t232287 = made(SHAPE(2314), {get(t_89917, NM(1680), SITE(150406)), get(t_89917, NM(3140), SITE(150407)), get(t_89917, NM(68), SITE(150408))}); set(t232288, NM(385), t232287, SITE(150410)); t232287; }); });
if (truthy(({ const Value t232291 = ({ const Value t232289 = get(more7_89914, NM(62), SITE(150411)); !truthy(t232289) ? t232289 : Value(less(lengthOf(G.LANDS5_4350, SITE(150412)), Value(1.0), 1)); }); !truthy(t232291) ? t232291 : Value(({ Value t232290 = get(self, NM(62), SITE(150413)); !equal(t232290, get(more7_89914, NM(62), SITE(150414))); })); }))) {
{
Value k_89918 = ({ const Value t232292 = G.LANDS5_4350; ({ const Value t232293[] = {Value(function(w16340, "", 1, {more7_89914}, 2))}; invoke(t232292, NM(475), SITE(150415), t232293, uint32_t(1)); }); }); Value was_89919 = get(get(t_89917, NM(150), SITE(150416)), NM(62), SITE(150417));
if (less(k_89918, Value(0.0), 3)) {
{
(void)({ Value t232295 = get(self, NM(1344), SITE(150418)); ({ const Value t232294 = made(SHAPE(55), {was_89919}); set(t232295, NM(62), t232294, SITE(150419)); t232294; }); });
(void)({ const Value t232296 = self; ({ const Value t232297[] = {(equal(Value(kindOf(was_89919)), TX(1581)) ? k_89918 : get(element(G.LANDS5_4350, k_89918), NM(1), SITE(150420)))}; invoke(t232296, NM(3637), SITE(150421), t232297, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232298[] = {TX(2607)}; call(go4_89916, undefined, t232298, uint32_t(1)); });
(void)({ const Value t232299 = global(NM(2), SITE(150422)); ({ const Value t232300[] = {get(S37_89915, NM(2158), SITE(150423)), made(SHAPE(2315), {get(t_89917, NM(3140), SITE(150424)), Value(true)})}; invoke(t232299, NM(400), SITE(150425), t232300, uint32_t(2)); }); });
return undefined;
}
// cat 143465
Value w16436(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6035;
}
// function 143590
Value w16450(const Call& c) { (void)c;   const Value B8_90195 = c.fn->held_()[0];  Value a2_90197 = c[0]; Value b_90198 = c[1]; Value i_90199 = c[2]; 
return (({ double t233107 = ({ double t233103 = ({ Value t233101 = element(b_90198, 2.0); (num(t233101) - num(element(b_90198, 0.0))); }); (t233103 * ({ Value t233102 = element(b_90198, 3.0); (num(t233102) - num(element(b_90198, 1.0))); })); }); (t233107 > ({ double t233106 = ({ Value t233104 = element(element(B8_90195, a2_90197), 2.0); (num(t233104) - num(element(element(B8_90195, a2_90197), 0.0))); }); (t233106 * ({ Value t233105 = element(element(B8_90195, a2_90197), 3.0); (num(t233105) - num(element(element(B8_90195, a2_90197), 1.0))); })); })); }) ? i_90199 : a2_90197);
}
// cue 143989
Value w16500(const Call& c) { (void)c;     Value l_90341 = c[0]; Value k_90342 = c[1]; Value t233400 = c[2]; if (t233400.undef()) t233400 = Value(0.0); Value dB_90343 = t233400; Value t233401 = c[3]; if (t233401.undef()) t233401 = Value(0.5); Value at11_90344 = t233401; 
return ({ const Value t233402 = l_90341; ({ const Value t233403[] = {Value(function(w16501, "", 1, {k_90342, dB_90343, at11_90344}, 2))}; invoke(t233402, NM(41), SITE(151681), t233403, uint32_t(1)); }); });
}
// run8 144237
Value w16563(const Call& c) { (void)c;     Value G14_90407 = c[0]; 
return Value(({ double t233489 = (truthy(({ const Value t233484 = get(G14_90407, NM(2027), SITE(151755)); !truthy(t233484) ? t233484 : get(G14_90407, NM(525), SITE(151756)); })) ? (({ double t233483 = ({ Value t233482 = get(G14_90407, NM(99), SITE(151752)); (num(t233482) - num(get(G14_90407, NM(1805), SITE(151753)))); }); (t233483 + (num(get(G14_90407, NM(736), SITE(151754))) / 2.0)); }) + 0.1) : 0.0); double t233490 = ({ Value t233486 = ({ Value t233485 = get(get(G14_90407, NM(330), SITE(151757)), NM(0), SITE(151758)); add(t233485, Value((num(get(get(G14_90407, NM(330), SITE(151759)), NM(97), SITE(151760))) * 0.6))); }); (num(t233486) - num(get(G14_90407, NM(99), SITE(151761)))); }); Jmax(Jmax(Jmax(1.95, t233489), t233490), ({ double t233488 = ({ Value t233487 = get(G14_90407, NM(99), SITE(151762)); (num(t233487) - num(get(get(G14_90407, NM(508), SITE(151763)), NM(0), SITE(151764)))); }); (t233488 + (num(get(get(G14_90407, NM(508), SITE(151765)), NM(97), SITE(151766))) * 0.6)); })); }));
}
// at 145148
Value w16671(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90734 = c.fn->held_()[0]; const Value t0_90735 = c.fn->held_()[1]; const Value P14_90733 = c.fn->held_()[2];  Value t_90736 = c[0]; 
return made(SHAPE(2341), {({ const Value t234359 = w_90734; ({ const Value t234360[] = {t_90736}; invoke(t234359, NM(6), SITE(152359), t234360, uint32_t(1)); }); }), made(SHAPE(2336), {({ const Value t234363 = ({ const Value t234361[] = {t_90736, Value(0.4), Value(4.4)}; call(G.on4_4428, undefined, t234361, uint32_t(3)); }); truthy(t234363) ? t234363 : ({ const Value t234362[] = {t_90736, add(t0_90735, Value(2.8)), add(t0_90735, Value(4.2))}; call(G.on4_4428, undefined, t234362, uint32_t(3)); }); })}), (truthy(({ const Value t234364[] = {t_90736, t0_90735, add(t0_90735, Value(2.6))}; call(G.on4_4428, undefined, t234364, uint32_t(3)); })) ? listed({Value(function(w16672, "", 1, {P14_90733}, 2))}) : Value(array()))});
}
// idle 145275
Value w16728(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6057;
}
// function 145784
Value w16787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90909 = c[0]; 
const Value t234844 = c2_90909; needObject(t234844); Value x_90910 = get(t234844, NM(0), SITE(152767)); Value V3_90911 = get(t234844, NM(2067), SITE(152768)); Value s2_90912 = get(t234844, NM(81), SITE(152769)); Value t_90913 = get(t234844, NM(93), SITE(152770)); const Value t234845 = V3_90911; needObject(t234845); Value w_90914 = get(t234845, NM(32), SITE(152771)); Value y_90915 = get(t234845, NM(33), SITE(152772));
if (equal(get(s2_90912, NM(463), SITE(152773)), Value(1.0))) {
{
(void)({ const Value t234846 = TX(14768); set(x_90910, NM(131), t234846, SITE(152774)); t234846; });
(void)({ const double t234847 = 1.0; set(x_90910, NM(135), Value(t234847), SITE(152775)); t234847; });
(void)({ const Value t234848 = x_90910; invoke(t234848, NM(132), SITE(152776), nullptr, uint32_t(0)); });
{ double n3_90917 = 0.0;
for (; (n3_90917 < 60.0); (n3_90917 = (n3_90917 + 1.0))) {
{
double a2_90918 = ({ double t234850 = ((Jmod((n3_90917 * 61.0), 100.0) / 100.0) * num(w_90914)); (t234850 + (Jmod(n3_90917, 7.0) * 3.0)); }); double b_90919 = Jmod(({ double t234852 = ((Jmod((n3_90917 * 37.0), 100.0) / 100.0) * num(y_90915)); (t234852 + ({ double t234851 = (num(t_90913) * 6.0); (t234851 * num(get(V3_90911, NM(107), SITE(152777)))); })); }), num(y_90915));
(void)({ const Value t234853 = x_90910; ({ const Value t234854[] = {Value(a2_90918), Value(b_90919)}; invoke(t234853, NM(139), SITE(152778), t234854, uint32_t(2)); }); });
(void)({ const Value t234855 = x_90910; ({ const Value t234856[] = {Value((a2_90918 - 2.0)), Value((b_90919 + (0.16 * num(get(V3_90911, NM(107), SITE(152779))))))}; invoke(t234855, NM(138), SITE(152780), t234856, uint32_t(2)); }); });
}
} }
(void)({ const Value t234857 = x_90910; invoke(t234857, NM(136), SITE(152781), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_90912, NM(463), SITE(152782)), Value(2.0))) {
{
(void)({ const Value t234858 = TX(3484); set(x_90910, NM(49), t234858, SITE(152783)); t234858; });
{ double n3_90920 = 0.0;
for (; (n3_90920 < 50.0); (n3_90920 = (n3_90920 + 1.0))) {
{
double a2_90921 = Jmod(num(add(Value(({ double t234861 = ((Jmod((n3_90920 * 61.0), 100.0) / 100.0) * num(w_90914)); (t234861 + (9.0 * std::sin(({ double t234860 = (num(t_90913) * 0.8); (t234860 + n3_90920); })))); })), w_90914)), num(w_90914)); double b_90922 = Jmod(({ double t234864 = ((Jmod((n3_90920 * 37.0), 100.0) / 100.0) * num(y_90915)); (t234864 + ({ double t234863 = ({ double t234862 = (num(t_90913) * 0.7); (t234862 * num(get(V3_90911, NM(107), SITE(152784)))); }); (t234863 * (1.0 + (Jmod(n3_90920, 3.0) * 0.25))); })); }), num(y_90915));
(void)({ const Value t234865 = x_90910; ({ const Value t234866[] = {Value(a2_90921), Value(b_90922), Value(2.0), Value(2.0)}; invoke(t234865, NM(235), SITE(152785), t234866, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_90912, NM(463), SITE(152786)), Value(3.0))) {
{
(void)({ const Value t234867 = TX(14769); set(x_90910, NM(49), t234867, SITE(152787)); t234867; });
(void)({ const Value t234868 = x_90910; ({ const Value t234869[] = {Value(0.0), Value(0.0), w_90914, get(V3_90911, NM(155), SITE(152788))}; invoke(t234868, NM(235), SITE(152789), t234869, uint32_t(4)); }); });
}
}
Value d_90916 = ({ const Value t234870[] = {({ const Value t234871 = get(s2_90912, NM(68), SITE(152790)); !t234871.none() ? t234871 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234870, uint32_t(1)); });
if (less(d_90916, Value(0.5), 0)) {
{
(void)({ const Value t234872 = glue({TX(14770), Value((0.34 * (1.0 - (num(d_90916) * 2.0)))), TX(74)}); set(x_90910, NM(49), t234872, SITE(152791)); t234872; });
(void)({ const Value t234873 = x_90910; ({ const Value t234874[] = {Value(0.0), Value(0.0), w_90914, y_90915}; invoke(t234873, NM(235), SITE(152792), t234874, uint32_t(4)); }); });
}
}
return undefined;
}
// function 146454
Value w16847(const Call& c) { (void)c;   const Value t_91068 = c.fn->held_()[0];  Value p_91072 = c[0]; 
double f3_91073 = (0.5 + (0.5 * std::sin((num(t_91068) * 40.0))));
(void)({ const Value t235366 = p_91072; ({ const Value t235367[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_91073) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(14858), Value(0.0)}; invoke(t235366, NM(571), SITE(153082), t235367, uint32_t(3)); }); });
(void)({ const Value t235368 = p_91072; ({ const Value t235369[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_91073) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(14858), Value(0.0)}; invoke(t235368, NM(571), SITE(153083), t235369, uint32_t(3)); }); });
return undefined;
}
// at 146767
Value w16918(const Call& c) { (void)c;   const Value w_91241 = c.fn->held_()[0];  Value t_91242 = c[0]; 
return made(SHAPE(2345), {({ const Value t235891 = w_91241; ({ const Value t235892[] = {t_91242}; invoke(t235891, NM(6), SITE(153489), t235892, uint32_t(1)); }); })});
}
// function 146789
Value w16931(const Call& c) { (void)c;   const Value f3_91252 = c.fn->held_()[0];  Value q2_91253 = c[0]; 
return ({ const bool t235907 = !equal(({ Value t235904; t235904 = ({ const Value t235905 = get(q2_91253, NM(398), SITE(153499)); if (t235905.none()) goto L235903; get(t235905, NM(9), SITE(153500)); }); L235903: t235904; }), TX(1268)); !t235907 ? Value(t235907) : ({ const Value t235906[] = {q2_91253}; call(f3_91252, undefined, t235906, uint32_t(1)); }); });
}
// on8 148112
Value w17070(const Call& c) { (void)c;     Value t_91652 = c[0]; Value a2_91653 = c[1]; Value b_91654 = c[2]; 
return Value((less(t_91652, a2_91653, 3) && less(t_91652, b_91654, 0)));
}
// function 148790
Value w17097(const Call& c) { (void)c;     Value l_91719 = c[0]; 
return element(l_91719, 0.0);
}
// function 148892
Value w17123(const Call& c) { (void)c;     Value c2_91781 = c[0]; 
return ({ const Value t237071 = get(get(c2_91781, NM(398), SITE(154203)), NM(898), SITE(154204)); !truthy(t237071) ? t237071 : Value(less(get(get(c2_91781, NM(398), SITE(154205)), NM(11), SITE(154206)), Value(5.0), 0)); });
}
// function 149048
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91919 = c[0]; 
const Value t237420 = c2_91919; needObject(t237420); Value P14_91920 = get(t237420, NM(601), SITE(154493)); double a2_91921 = ({ Value t237421 = get(P14_91920, NM(99), SITE(154494)); (num(t237421) - (num(get(get(c2_91919, NM(398), SITE(154495)), NM(11), SITE(154496))) * 0.2)); }); Value k_91922 = ({ const Value t237422[] = {TX(925), Value((num(get(P14_91920, NM(37), SITE(154497))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237422, uint32_t(3)); }); Value h4_91923 = ({ const Value t237423[] = {TX(2707), get(P14_91920, NM(420), SITE(154498))}; construct(G.Way2_4405, t237423, uint32_t(2)); }); double n13_91924 = double(i32(num(get(c2_91919, NM(86), SITE(154499)))) & i32(1.0));
(void)({ const Value t237426 = ({ const Value t237424 = k_91922; ({ const Value t237425[] = {Value(a2_91921), Value(1.2), made(SHAPE(92), {TX(1107)})}; invoke(t237424, NM(886), SITE(154500), t237425, uint32_t(3)); }); }); ({ const Value t237427[] = {Value(1.0)}; invoke(t237426, NM(613), SITE(154501), t237427, uint32_t(1)); }); });
Value t0_91925 = get(k_91922, NM(93), SITE(154502));
(void)({ const Value t237434 = ({ const Value t237432 = ({ const Value t237430 = ({ const Value t237428 = k_91922; ({ const Value t237429[] = {TX(907), Value(1.4)}; invoke(t237428, NM(890), SITE(154503), t237429, uint32_t(2)); }); }); ({ const Value t237431[] = {TX(769), Value(1.0)}; invoke(t237430, NM(890), SITE(154504), t237431, uint32_t(2)); }); }); ({ const Value t237433[] = {Value((num(get(P14_91920, NM(37), SITE(154505))) - 0.5)), Value(1.5), made(SHAPE(92), {TX(1107)})}; invoke(t237432, NM(886), SITE(154506), t237433, uint32_t(3)); }); }); ({ const Value t237435[] = {Value(1.0)}; invoke(t237434, NM(82), SITE(154507), t237435, uint32_t(1)); }); });
(void)({ const Value t237440 = ({ const Value t237438 = ({ const Value t237436 = h4_91923; ({ const Value t237437[] = {Value(1.0)}; invoke(t237436, NM(613), SITE(154508), t237437, uint32_t(1)); }); }); ({ const Value t237439[] = {TX(901), get(k_91922, NM(93), SITE(154509)), made(SHAPE(92), {TX(82)})}; invoke(t237438, NM(890), SITE(154510), t237439, uint32_t(3)); }); }); invoke(t237440, NM(82), SITE(154511), nullptr, uint32_t(0)); });
return made(SHAPE(2402), {add(get(k_91922, NM(93), SITE(154512)), Value(0.2)), listed({listed({add(t0_91925, Value(0.7)), TX(2707), (truthy(n13_91924) ? TX(15045) : TX(15046))}), listed({add(t0_91925, Value(1.9)), TX(925), TX(15047)})}), listed({listed({add(t0_91925, Value(0.34)), (truthy(n13_91924) ? TX(14888) : TX(15048)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w17172, "at", 1, {t0_91925, h4_91923, k_91922, Value(a2_91921)}, 0))});
}
// function 149154
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92007 = c[0]; 
const Value t237665 = c2_92007; needObject(t237665); Value P14_92008 = get(t237665, NM(601), SITE(154688)); Value G14_92009 = get(t237665, NM(398), SITE(154689)); double d_92010 = (truthy(get(G14_92009, NM(525), SITE(154690))) ? 1.0 : (-1.0)); Value x_92011 = add(get(G14_92009, NM(99), SITE(154691)), Value((d_92010 * 0.95))); double b_92012 = 1.0; double UP3_92013 = 3.62; double t1_92014 = (b_92012 + UP3_92013); Value w_92015 = ({ const Value t237666[] = {TX(2707), get(P14_92008, NM(420), SITE(154692))}; construct(G.Way2_4405, t237666, uint32_t(2)); });
(void)({ const Value t237673 = ({ const Value t237671 = ({ const Value t237669 = ({ const Value t237667 = w_92015; ({ const Value t237668[] = {Value((-1.0))}; invoke(t237667, NM(613), SITE(154693), t237668, uint32_t(1)); }); }); ({ const Value t237670[] = {TX(3792), Value((t1_92014 + 0.3)), made(SHAPE(92), {TX(82)})}; invoke(t237669, NM(890), SITE(154694), t237670, uint32_t(3)); }); }); ({ const Value t237672[] = {add(x_92011, Value(0.5)), Value(1.2)}; invoke(t237671, NM(886), SITE(154695), t237672, uint32_t(2)); }); }); ({ const Value t237674[] = {Value((-1.0))}; invoke(t237673, NM(613), SITE(154696), t237674, uint32_t(1)); }); });
(void)({ const Value t237681 = ({ const Value t237679 = ({ const Value t237677 = ({ const Value t237675 = w_92015; ({ const Value t237676[] = {TX(166), Value(2.8), made(SHAPE(92), {TX(6241)})}; invoke(t237675, NM(890), SITE(154697), t237676, uint32_t(3)); }); }); ({ const Value t237678[] = {TX(743), Value(0.6)}; invoke(t237677, NM(890), SITE(154698), t237678, uint32_t(2)); }); }); ({ const Value t237680[] = {get(P14_92008, NM(420), SITE(154699)), Value(1.2)}; invoke(t237679, NM(886), SITE(154700), t237680, uint32_t(2)); }); }); ({ const Value t237682[] = {Value((-1.0))}; invoke(t237681, NM(613), SITE(154701), t237682, uint32_t(1)); }); });
Value t3_92016 = add(get(w_92015, NM(93), SITE(154702)), Value(0.3)); double DOWN4_92017 = 2.4;
(void)({ const Value t237685 = ({ const Value t237683 = w_92015; ({ const Value t237684[] = {TX(3792), Value((DOWN4_92017 + 1.1)), made(SHAPE(92), {TX(82)})}; invoke(t237683, NM(890), SITE(154703), t237684, uint32_t(3)); }); }); invoke(t237685, NM(82), SITE(154704), nullptr, uint32_t(0)); });

return made(SHAPE(2340), {get(w_92015, NM(93), SITE(154705)), Value(array()), listed({listed({Value(b_92012), TX(4134), Value(0.0), Value(0.5)}), listed({add(t3_92016, Value(0.15)), TX(3643), Value(0.0), Value(0.5), Value((num(add(t3_92016, Value(DOWN4_92017))) - 0.08))})}), Value(function(w17202, "at", 1, {w_92015, Value(b_92012), Value(UP3_92013), t3_92016, Value(DOWN4_92017)}, 2))});
}
// load 149320
static Sleeper g17240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_92065 = c[0]; Value place6_92066 = c[1]; 
if (truthy(({ const Value t237762 = ctx_92065; !truthy(t237762) ? t237762 : Value(!equal(ctx_92065, get(self, NM(3375), SITE(154774)))); }))) {
{
(void)({ const Value t237763 = self; invoke(t237763, NM(912), SITE(154775), nullptr, uint32_t(0)); });
(void)({ const Value t237764 = ctx_92065; set(self, NM(3375), t237764, SITE(154776)); t237764; });
(void)({ const Value t237765 = Value(object()); set(self, NM(1548), t237765, SITE(154777)); t237765; });
(void)({ const Value t237766 = null; set(self, NM(892), t237766, SITE(154778)); t237766; });
}
}
if ((({ Value t237768 = get(self, NM(1520), SITE(154779)); less(t237768, ({ const Value t237767 = global(NM(486), SITE(154780)); invoke(t237767, NM(907), SITE(154781), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(395), SITE(154782))))) {
co_return Value(false);
}
(void)({ const Value t237770 = add(({ const Value t237769 = get(self, NM(2509), SITE(154783)); truthy(t237769) ? t237769 : Value(0.0); }), Value(1.0)); set(self, NM(2509), t237770, SITE(154784)); t237770; });
{ Finally fin_237771([&] {
({ const Value t237772 = self; const Value t237774 = get(t237772, NM(2509), SITE(154785)); const double t237775 = (num(t237774) - 1.0); set(t237772, NM(2509), Value(t237775), SITE(154786)); t237775; });
});
bool t237778 = false; Value t237777; try {
(void)({ const Value t237780 = self; Value t237779 = get(t237780, NM(83), SITE(154787)); if (!truthy(t237779)) { t237779 = ({ const Value t237783 = ({ const Value t237781[] = {({ const Value t237782[] = {TX(15062), get(self, NM(799), SITE(154790))}; construct(global(NM(3009), SITE(154791)), t237782, uint32_t(2)); })}; call(global(NM(1213), SITE(154789)), undefined, t237781, uint32_t(1)); }); ({ const Value t237784[] = {Value(function(w17241, "", 1, {}, 2))}; invoke(t237783, NM(1224), SITE(154792), t237784, uint32_t(1)); }); }); set(t237780, NM(83), t237779, SITE(154788)); } t237779; });
Value d_92067 = ({ const Value t237785 = (co_await Wait{get(self, NM(83), SITE(154793))}); set(self, NM(41), t237785, SITE(154794)); t237785; }); Value want_92068 = (truthy(({ const Value t237788 = global(NM(126), SITE(154795)); ({ const Value t237789[] = {place6_92066}; invoke(t237788, NM(1505), SITE(154796), t237789, uint32_t(1)); }); })) ? place6_92066 : ({ const Value t237787 = place6_92066; !truthy(t237787) ? t237787 : ({ const Value t237786 = element(G.HERE_4663, place6_92066); truthy(t237786) ? t237786 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t237790 = global(NM(1742), SITE(154797)); ({ const Value t237791[] = {({ const Value t237792 = get(d_92067, NM(506), SITE(154798)); ({ const Value t237793[] = {Value(function(w17242, "", 2, {want_92068, d_92067, self}, 2))}; invoke(t237792, NM(41), SITE(154799), t237793, uint32_t(1)); }); })}; invoke(t237790, NM(232), SITE(154800), t237791, uint32_t(1)); }); })});
Value p_92069 = get(self, NM(1607), SITE(154801));
(void)({ const Value t237794 = null; set(self, NM(1607), t237794, SITE(154802)); t237794; });
if (truthy(({ const Value t237797 = p_92069; !truthy(t237797) ? t237797 : Value(({ Value t237796 = get(p_92069, NM(903), SITE(154803)); less(t237796, ({ const Value t237795 = global(NM(486), SITE(154804)); invoke(t237795, NM(907), SITE(154805), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t237798 = self; ({ const Value t237799[] = {get(p_92069, NM(1), SITE(154806)), ({ Obj* t237800 = object(2); copyInto(t237800, get(p_92069, NM(80), SITE(154807))); t237800->put(NM(822), Value(Jmax(0.0, (({ Value t237802 = get(p_92069, NM(6), SITE(154808)); (num(t237802) - num(({ const Value t237801 = global(NM(486), SITE(154809)); invoke(t237801, NM(907), SITE(154810), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t237800}; })}; invoke(t237798, NM(935), SITE(154811), t237799, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t237776) { t237778 = true; t237777 = t237776.v; } if (t237778) { Value e_92073 = t237777;
(void)({ const Value t237803 = (truthy(get(self, NM(41), SITE(154813))) ? get(self, NM(83), SITE(154812)) : null); set(self, NM(83), t237803, SITE(154814)); t237803; });
for (Keys t237804(get(self, NM(891), SITE(154815))); t237804.next();) { Value k_92074 = t237804.now();
if (!truthy(element(get(self, NM(3696), SITE(154816)), k_92074))) {
(void)eraseAt(get(self, NM(891), SITE(154817)), k_92074);
}
}
(void)({ const Value t237806 = add(({ const Value t237805 = global(NM(486), SITE(154818)); invoke(t237805, NM(907), SITE(154819), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1520), t237806, SITE(154820)); t237806; });
(void)({ const Value t237807 = global(NM(2151), SITE(154821)); ({ const Value t237808[] = {TX(15063), e_92073}; invoke(t237807, NM(58), SITE(154822), t237808, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w17240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takes 149610
Value w17261(const Call& c) { Globals& G = *now_; (void)c;     Value I2_92142 = c[0]; Value k_92143 = c[1]; 
return (truthy(element(G.NAMES11_4682, k_92143)) ? ({ const Value t238033 = element(G.NAMES11_4682, k_92143); ({ const Value t238034[] = {Value(function(w17262, "", 1, {I2_92142}, 2))}; invoke(t238033, NM(4), SITE(155015), t238034, uint32_t(1)); }); }) : ({ const Value t238037 = ({ const Value t238035 = global(NM(2), SITE(155016)); ({ const Value t238036[] = {I2_92142}; invoke(t238035, NM(415), SITE(155017), t238036, uint32_t(1)); }); }); ({ const Value t238038[] = {Value(function(w17263, "", 1, {k_92143}, 2))}; invoke(t238037, NM(4), SITE(155018), t238038, uint32_t(1)); }); }));
}
// go4 150003
Value w17315(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92297 = c.fn->held_()[0];   
(void)({ const Value t238646 = null; set(self, NM(304), t238646, SITE(155620)); t238646; });
(void)({ const Value t238647 = null; set(self, NM(479), t238647, SITE(155621)); t238647; });
(void)({ Value t238649; t238649 = ({ const Value t238650 = o_92297; const Value t238651 = get(t238650, NM(825), SITE(155622)); if (t238651.none()) goto L238648; call(t238651, t238650, nullptr, uint32_t(0)); }); L238648: t238649; });
return undefined;
}
// load 150583
Value w17416(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];   
return ({ const Value t239768 = get(app_92610, NM(1479), SITE(156734)); ({ const Value t239769[] = {TX(1117), Value(object())}; invoke(t239768, NM(147), SITE(156735), t239769, uint32_t(2)); }); });
}
// hold 150583
Value w17420(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value q2_92616 = restArgs(c, 0); 
return ({ const Value t239777 = snd_92612; ({ Arr* t239778 = array(1); spread(t239778, q2_92616); const Value t239778r = invoke(t239777, NM(474), SITE(156740), t239778->a, uint32_t(t239778->n)); keep(t239778); t239778r; }); });
}
// tick 150583
Value w17421(const Call& c) { (void)c;   const Value snd_92612 = c.fn->held_()[0];  Value l_92617 = c[0]; 
return ({ const Value t239779 = snd_92612; ({ const Value t239780[] = {l_92617}; invoke(t239779, NM(2270), SITE(156741), t239780, uint32_t(1)); }); });
}
// room 150606
Value w17427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92623 = get(get(get(self, NM(331), SITE(156766)), NM(2341), SITE(156767)), NM(392), SITE(156768));
return (truthy(element(G.ROOM12_4693, r_92623)) ? r_92623 : TX(3796));
}
// function 151227
Value w17527(const Call& c) { Globals& G = *now_; (void)c;   const double w_92881 = num(c.fn->held_()[0]); const double l_92880 = num(c.fn->held_()[1]);  Value p3_92882 = c[0]; 
return ({ const Value t240397 = p3_92882; ({ const Value t240398[] = {Value(0.0), Value(((-w_92881) / 2.0)), Value(l_92880), Value(w_92881), TX(3853), G.INK16_4733, Value((w_92881 / 2.0))}; invoke(t240397, NM(97), SITE(157275), t240398, uint32_t(7)); }); });
}
// frame 151344
Value w17548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t240488 = listOf(c[0]); Value m3_92923 = element(t240488, 0.0); Value y_92924 = element(t240488, 1.0); Value z_92925 = element(t240488, 2.0); 
Value V3_92926 = get(self, NM(2067), SITE(157368)); Value X_92927 = ({ const Value t240489 = V3_92926; ({ const Value t240490[] = {m3_92923}; invoke(t240489, NM(76), SITE(157369), t240490, uint32_t(1)); }); }); double Y_92928 = ({ Value t240491 = get(V3_92926, NM(33), SITE(157370)); (num(t240491) - (num(y_92924) * num(get(V3_92926, NM(107), SITE(157371))))); });
(void)(z_92925 = Value(({ Value t240493 = z_92925; Jmin(num(t240493), (({ Value t240492 = get(V3_92926, NM(32), SITE(157372)); (num(t240492) / num(get(V3_92926, NM(107), SITE(157373)))); }) / 0.7)); })));
return made(SHAPE(2417), {z_92925, ({ const Value t240494[] = {X_92927, Value(({ double t240495 = (num(get(V3_92926, NM(32), SITE(157374))) / 2.0); (t240495 / num(z_92925)); })), Value(({ Value t240497 = get(V3_92926, NM(32), SITE(157375)); (num(t240497) - ({ double t240496 = (num(get(V3_92926, NM(32), SITE(157376))) / 2.0); (t240496 / num(z_92925)); })); }))}; call(G.clamp44_4749, undefined, t240494, uint32_t(3)); }), ({ const Value t240498[] = {Value(Y_92928), Value(({ double t240499 = (num(get(V3_92926, NM(155), SITE(157377))) / 2.0); (t240499 / num(z_92925)); })), Value(({ Value t240501 = get(V3_92926, NM(155), SITE(157378)); (num(t240501) - ({ double t240500 = (num(get(V3_92926, NM(155), SITE(157379))) / 2.0); (t240500 / num(z_92925)); })); }))}; call(G.clamp44_4749, undefined, t240498, uint32_t(3)); })});
}
// table 152626
Value w17718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242384 = self; needObject(t242384); Value L2_93592 = get(t242384, NM(190), SITE(158728)); Value w_93593 = get(t242384, NM(32), SITE(158729)); Value h4_93594 = get(t242384, NM(155), SITE(158730)); Value pd_93595 = get(t242384, NM(3747), SITE(158731)); double H5_93596 = (num(h4_93594) - num(get(L2_93592, NM(798), SITE(158732)))); Value c2_93597 = ({ const Value t242385 = self; ({ const Value t242386[] = {Value((num(w_93593) * num(pd_93595))), Value(((H5_93596 + 2.0) * num(pd_93595)))}; invoke(t242385, NM(1461), SITE(158733), t242386, uint32_t(2)); }); }); Value x_93598 = ({ const Value t242387 = c2_93597; ({ const Value t242388[] = {TX(304)}; invoke(t242387, NM(592), SITE(158734), t242388, uint32_t(1)); }); }); Value R3_93599 = ({ const Value t242389[] = {Value(11.0)}; call(G.rng8_4822, undefined, t242389, uint32_t(1)); }); double vx_93600 = (num(w_93593) / 2.0); double hz_93601 = ({ Value t242390 = get(L2_93592, NM(2405), SITE(158735)); (num(t242390) - num(get(L2_93592, NM(798), SITE(158736)))); });
(void)({ const Value t242391 = x_93598; ({ const Value t242392[] = {pd_93595, pd_93595}; invoke(t242391, NM(128), SITE(158737), t242392, uint32_t(2)); }); });
(void)({ const Value t242393 = x_93598; ({ const Value t242394[] = {Value(0.0), Value(2.0)}; invoke(t242393, NM(153), SITE(158738), t242394, uint32_t(2)); }); });
(void)({ const Value t242395 = TX(15417); set(x_93598, NM(49), t242395, SITE(158739)); t242395; });
(void)({ const Value t242396 = x_93598; ({ const Value t242397[] = {Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242396, NM(235), SITE(158740), t242397, uint32_t(4)); }); });
double n3_93603 = (truthy(get(self, NM(423), SITE(158741))) ? 15.0 : 9.0); double W6_93604 = ((num(w_93593) * 1.9) / n3_93603);
{ double i_93610 = (-1.0);
for (; (i_93610 <= n3_93603); (i_93610 = (i_93610 + 1.0))) {
{
double a2_93611 = ({ double t242399 = (vx_93600 - (num(w_93593) * 0.95)); (t242399 + (i_93610 * W6_93604)); }); double b_93612 = (a2_93611 + W6_93604);
(void)({ const Value t242400 = x_93598; invoke(t242400, NM(132), SITE(158742), nullptr, uint32_t(0)); });
(void)({ const Value t242401 = x_93598; ({ const Value t242402[] = {Value(f17719(a2_93611, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242401, NM(139), SITE(158743), t242402, uint32_t(2)); }); });
(void)({ const Value t242403 = x_93598; ({ const Value t242404[] = {Value(f17719(b_93612, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242403, NM(138), SITE(158744), t242404, uint32_t(2)); }); });
(void)({ const Value t242405 = x_93598; ({ const Value t242406[] = {Value(f17719(b_93612, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242405, NM(138), SITE(158745), t242406, uint32_t(2)); }); });
(void)({ const Value t242407 = x_93598; ({ const Value t242408[] = {Value(f17719(a2_93611, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242407, NM(138), SITE(158746), t242408, uint32_t(2)); }); });
(void)({ const Value t242409 = x_93598; invoke(t242409, NM(137), SITE(158747), nullptr, uint32_t(0)); });
(void)({ const Value t242412 = glue({TX(73), (less(call(R3_93599, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15418) : TX(15419)), TX(25), ({ const Value t242410 = Value((0.05 + (0.16 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); ({ const Value t242411[] = {Value(3.0)}; invoke(t242410, NM(145), SITE(158748), t242411, uint32_t(1)); }); }), TX(74)}); set(x_93598, NM(49), t242412, SITE(158749)); t242412; });
(void)({ const Value t242413 = x_93598; invoke(t242413, NM(134), SITE(158750), nullptr, uint32_t(0)); });
{ double g_93613 = 0.0;
for (; (g_93613 < 9.0); (g_93613 = (g_93613 + 1.0))) {
{
double u_93614 = (a2_93611 + (W6_93604 * num(call(R3_93599, undefined, nullptr, uint32_t(0))))); double y12_93615 = ((H5_93596 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_93616 = (y12_93615 + (H5_93596 * (0.15 + (0.4 * num(call(R3_93599, undefined, nullptr, uint32_t(0))))))); double s2_93617 = ((W6_93604 * 0.05) * (num(call(R3_93599, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t242417 = glue({TX(15420), ({ const Value t242415 = Value((0.1 + (0.18 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); ({ const Value t242416[] = {Value(3.0)}; invoke(t242415, NM(145), SITE(158751), t242416, uint32_t(1)); }); }), TX(74)}); set(x_93598, NM(131), t242417, SITE(158752)); t242417; });
(void)({ const Value t242418 = add(Value(0.7), call(R3_93599, undefined, nullptr, uint32_t(0))); set(x_93598, NM(135), t242418, SITE(158753)); t242418; });
(void)({ const Value t242419 = x_93598; invoke(t242419, NM(132), SITE(158754), nullptr, uint32_t(0)); });
(void)({ const Value t242420 = x_93598; ({ const Value t242421[] = {Value(f17719(u_93614, y12_93615, vx_93600, hz_93601, H5_93596)), Value(y12_93615)}; invoke(t242420, NM(139), SITE(158755), t242421, uint32_t(2)); }); });
(void)({ const Value t242422 = x_93598; ({ const Value t242423[] = {Value(f17719((u_93614 + (s2_93617 * 3.0)), ((y12_93615 + y2_93616) / 2.0), vx_93600, hz_93601, H5_93596)), Value(((y12_93615 + y2_93616) / 2.0)), Value(f17719((u_93614 + s2_93617), y2_93616, vx_93600, hz_93601, H5_93596)), Value(y2_93616)}; invoke(t242422, NM(322), SITE(158756), t242423, uint32_t(4)); }); });
(void)({ const Value t242424 = x_93598; invoke(t242424, NM(136), SITE(158757), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_93599, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_93618 = (H5_93596 * (0.1 + (0.7 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))); double u_93619 = (a2_93611 + (W6_93604 * (0.3 + (0.4 * num(call(R3_93599, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t242425 = TX(15421); set(x_93598, NM(49), t242425, SITE(158758)); t242425; });
(void)({ const Value t242426 = x_93598; invoke(t242426, NM(132), SITE(158759), nullptr, uint32_t(0)); });
(void)({ const Value t242427 = x_93598; ({ const Value t242428[] = {Value(f17719(u_93619, y2_93618, vx_93600, hz_93601, H5_93596)), Value(y2_93618), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU79_4813}; invoke(t242427, NM(133), SITE(158760), t242428, uint32_t(7)); }); });
(void)({ const Value t242429 = x_93598; invoke(t242429, NM(134), SITE(158761), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242430 = TX(15422); set(x_93598, NM(131), t242430, SITE(158762)); t242430; });
(void)({ const double t242431 = 1.3; set(x_93598, NM(135), Value(t242431), SITE(158763)); t242431; });
(void)({ const Value t242432 = x_93598; invoke(t242432, NM(132), SITE(158764), nullptr, uint32_t(0)); });
(void)({ const Value t242433 = x_93598; ({ const Value t242434[] = {Value(f17719(a2_93611, 0.0, vx_93600, hz_93601, H5_93596)), Value(0.0)}; invoke(t242433, NM(139), SITE(158765), t242434, uint32_t(2)); }); });
(void)({ const Value t242435 = x_93598; ({ const Value t242436[] = {Value(f17719(a2_93611, H5_93596, vx_93600, hz_93601, H5_93596)), Value(H5_93596)}; invoke(t242435, NM(138), SITE(158766), t242436, uint32_t(2)); }); });
(void)({ const Value t242437 = x_93598; invoke(t242437, NM(136), SITE(158767), nullptr, uint32_t(0)); });
}
} }
for (Walk t242438(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t242438.next();) { const Value t242439 = listOf(t242438.now()); Value a2_93620 = element(t242439, 0.0); Value y2_93621 = element(t242439, 1.0); Value r_93622 = element(t242439, 2.0);
{
(void)({ const Value t242440 = TX(15423); set(x_93598, NM(131), t242440, SITE(158768)); t242440; });
(void)({ const double t242441 = 1.8; set(x_93598, NM(135), Value(t242441), SITE(158769)); t242441; });
(void)({ const Value t242442 = x_93598; invoke(t242442, NM(132), SITE(158770), nullptr, uint32_t(0)); });
(void)({ const Value t242443 = x_93598; ({ const Value t242444[] = {Value((num(w_93593) * num(a2_93620))), Value((H5_93596 * num(y2_93621))), r_93622, Value((num(r_93622) * G.F5_4819)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t242443, NM(133), SITE(158771), t242444, uint32_t(7)); }); });
(void)({ const Value t242445 = x_93598; invoke(t242445, NM(136), SITE(158772), nullptr, uint32_t(0)); });
}
}
Value m3_93605 = ({ const Value t242446 = self; ({ const Value t242447[] = {Value((num(w_93593) / 4.0)), Value((H5_93596 / 4.0))}; invoke(t242446, NM(1461), SITE(158773), t242447, uint32_t(2)); }); }); Value y_93606 = ({ const Value t242448 = m3_93605; ({ const Value t242449[] = {TX(304)}; invoke(t242448, NM(592), SITE(158774), t242449, uint32_t(1)); }); });
(void)({ const Value t242450 = y_93606; ({ const Value t242451[] = {Value(0.25), Value(0.25)}; invoke(t242450, NM(128), SITE(158775), t242451, uint32_t(2)); }); });
(void)({ const Value t242452 = TX(15424); set(y_93606, NM(49), t242452, SITE(158776)); t242452; });
(void)({ const Value t242453 = y_93606; ({ const Value t242454[] = {Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242453, NM(235), SITE(158777), t242454, uint32_t(4)); }); });
(void)({ const Value t242455 = TX(283); set(y_93606, NM(273), t242455, SITE(158778)); t242455; });
double cy_93607 = ({ double t242457 = ({ Value t242456 = get(L2_93592, NM(1026), SITE(158779)); (num(t242456) - num(get(L2_93592, NM(798), SITE(158780)))); }); (t242457 - (truthy(get(self, NM(423), SITE(158781))) ? 4.0 : 12.0)); });
(void)({ double t242458 = (num(w_93593) * 0.5); double t242459 = (num(w_93593) * (truthy(get(self, NM(423), SITE(158782))) ? 0.62 : 0.85)); double t242460 = (H5_93596 * (truthy(get(self, NM(423), SITE(158783))) ? 0.82 : 0.62)); f1825(y_93606, Value(t242458), Value(cy_93607), Value(t242459), Value(t242460), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t242461 = (num(w_93593) * 0.5); double t242462 = (num(w_93593) * 0.42); f1825(y_93606, Value(t242461), Value(cy_93607), Value(t242462), Value((H5_93596 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t242463 = TX(1722); set(x_93598, NM(273), t242463, SITE(158784)); t242463; });
(void)({ const Value t242464 = x_93598; ({ const Value t242465[] = {m3_93605, Value(1.0), Value(1.0), Value((num(get(m3_93605, NM(51), SITE(158785))) - 2.0)), Value((num(get(m3_93605, NM(338), SITE(158786))) - 2.0)), Value(0.0), Value(0.0), w_93593, Value(H5_93596)}; invoke(t242464, NM(152), SITE(158787), t242465, uint32_t(9)); }); });
(void)({ const Value t242466 = TX(98); set(x_93598, NM(273), t242466, SITE(158788)); t242466; });
(void)({ const Value t242467 = TX(15425); set(x_93598, NM(49), t242467, SITE(158789)); t242467; });
(void)({ const Value t242468 = x_93598; ({ const Value t242469[] = {Value(0.0), Value((-2.0)), w_93593, Value(2.0)}; invoke(t242468, NM(235), SITE(158790), t242469, uint32_t(4)); }); });
(void)({ const Value t242470 = TX(15426); set(x_93598, NM(49), t242470, SITE(158791)); t242470; });
(void)({ const Value t242471 = x_93598; ({ const Value t242472[] = {Value(0.0), Value(0.0), w_93593, Value(1.0)}; invoke(t242471, NM(235), SITE(158792), t242472, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93597});
}
// note 152999
Value w17754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93844 = c[0]; Value top2_93845 = c[1]; 
(void)({ const Value t243012 = p_93844; ({ const Value t243013[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_93845) ? TX(15478) : TX(15479)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t243012, NM(97), SITE(159262), t243013, uint32_t(8)); }); });
if (!truthy(top2_93845)) {
return undefined;
}
(void)({ const Value t243014 = p_93844; ({ const Value t243015[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(15480), Value(0.002), Value(0.0012)}; invoke(t243014, NM(97), SITE(159263), t243015, uint32_t(8)); }); });
(void)({ const Value t243016 = p_93844; ({ const Value t243017[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(15481), TX(15482), Value(0.0012)}; invoke(t243016, NM(586), SITE(159264), t243017, uint32_t(7)); }); });
(void)({ const Value t243018 = p_93844; ({ const Value t243019[] = {Value(0.0), Value(0.003), Value(0.009), TX(15483), Value(0.0)}; invoke(t243018, NM(80), SITE(159265), t243019, uint32_t(5)); }); });
(void)({ const Value t243020 = p_93844; ({ const Value t243021[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(15483), Value(0.0)}; invoke(t243020, NM(586), SITE(159266), t243021, uint32_t(6)); }); });
(void)({ const Value t243022 = p_93844; ({ const Value t243023[] = {TX(4774), Value((-0.05)), Value((-0.008)), Value(0.026), TX(15484)}; invoke(t243022, NM(93), SITE(159267), t243023, uint32_t(5)); }); });
(void)({ const Value t243024 = p_93844; ({ const Value t243025[] = {TX(4774), Value(0.05), Value((-0.008)), Value(0.026), TX(15484)}; invoke(t243024, NM(93), SITE(159268), t243025, uint32_t(5)); }); });
return undefined;
}
// function 153752
Value w17869(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94227 = c.fn->held_()[0];  Value p_94233 = c[0]; 
return ({ const Value t244019 = get(G.PLACES7_4809, NM(2718), SITE(159942)); ({ const Value t244020[] = {p_94233, b_94227}; invoke(t244019, NM(799), SITE(159943), t244020, uint32_t(2)); }); });
}
// function 153758
Value w17870(const Call& c) { (void)c;   const Value z_94236 = c.fn->held_()[0];  Value o2_94244 = c[0]; 
return ({ Value t244022 = ({ Value t244021 = element(z_94236, o2_94244); add(t244021, element(z_94236, add(o2_94244, Value(1.0)))); }); add(t244022, element(z_94236, add(o2_94244, Value(2.0)))); });
}
// outside 153789
Value w17874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94262 = c[0]; 
const Value t244073 = self; needObject(t244073); Value k_94263 = get(t244073, NM(107), SITE(159968)); Value g_94264 = get(t244073, NM(192), SITE(159969)); Value t_94265 = get(t244073, NM(93), SITE(159970)); Value P14_94266 = get(t244073, NM(601), SITE(159971)); const Value t244074 = listOf(G.PANE2_4869); Value a2_94267 = element(t244074, 0.0); Value y02_94268 = element(t244074, 1.0); Value pw_94269 = element(t244074, 2.0); Value ph_94270 = element(t244074, 3.0); double X_94271 = Jround((num(a2_94267) * num(k_94263))); double Y_94272 = Jround(({ Value t244075 = get(self, NM(598), SITE(159972)); (num(t244075) - (num(add(y02_94268, ph_94270)) * num(k_94263))); })); Value w_94273 = get(get(self, NM(240), SITE(159973)), NM(51), SITE(159974)); Value h4_94274 = get(get(self, NM(240), SITE(159975)), NM(338), SITE(159976)); Value fall2_94275 = (truthy(({ const Value t244077 = get(self, NM(497), SITE(159977)); truthy(t244077) ? t244077 : Value(!truthy(get(self, NM(891), SITE(159978)))); })) ? Value(1.0) : ({ const Value t244076[] = {t_94265, Value(1.6), Value(7.6)}; call(G.st3_4843, undefined, t244076, uint32_t(3)); })); double X02_94276 = (X_94271 + (num(w_94273) / 2.0)); double Y02_94277 = ({ Value t244078 = add(Value(Y_94272), h4_94274); (num(t244078) - (G.DOWN3_4871 * num(g_94264))); }); Value live3_94278 = get(self, NM(891), SITE(159979));
(void)({ const Value t244079 = x_94262; invoke(t244079, NM(54), SITE(159980), nullptr, uint32_t(0)); });
(void)({ const Value t244080 = x_94262; invoke(t244080, NM(132), SITE(159981), nullptr, uint32_t(0)); });
(void)({ const Value t244081 = x_94262; ({ const Value t244082[] = {Value(X_94271), Value(Y_94272), w_94273, h4_94274}; invoke(t244081, NM(227), SITE(159982), t244082, uint32_t(4)); }); });
(void)({ const Value t244083 = x_94262; invoke(t244083, NM(254), SITE(159983), nullptr, uint32_t(0)); });
(void)({ const Value t244084 = x_94262; ({ const Value t244085[] = {get(self, NM(240), SITE(159984)), Value(X_94271), Value(Y_94272)}; invoke(t244084, NM(152), SITE(159985), t244085, uint32_t(3)); }); });
(void)({ const Value t244086 = fall2_94275; set(x_94262, NM(151), t244086, SITE(159986)); t244086; });
(void)({ const Value t244087 = x_94262; ({ const Value t244088[] = {get(self, NM(201), SITE(159987)), Value(X_94271), Value(Y_94272)}; invoke(t244087, NM(152), SITE(159988), t244088, uint32_t(3)); }); });
(void)({ const double t244089 = 1.0; set(x_94262, NM(151), Value(t244089), SITE(159989)); t244089; });
double n3_94279 = 6.0; double W6_94280 = (std::ceil((num(w_94273) / n3_94279)) + 3.0); double H5_94281 = (std::ceil((num(h4_94274) / n3_94279)) + 3.0); Value m3_94282 = ({ const Value t244091 = self; Value t244090 = get(t244091, NM(179), SITE(159990)); if (!truthy(t244090)) { t244090 = ({ const Value t244092 = global(NM(30), SITE(159992)); ({ const Value t244093[] = {TX(303)}; invoke(t244092, NM(591), SITE(159993), t244093, uint32_t(1)); }); }); set(t244091, NM(179), t244090, SITE(159991)); } t244090; });
if ((!equal(get(m3_94282, NM(51), SITE(159994)), Value(W6_94280)) || !equal(get(m3_94282, NM(338), SITE(159995)), Value(H5_94281)))) {
{
(void)({ const double t244094 = W6_94280; set(m3_94282, NM(51), Value(t244094), SITE(159996)); t244094; });
(void)({ const double t244095 = H5_94281; set(m3_94282, NM(338), Value(t244095), SITE(159997)); t244095; });
}
}
Value y_94283 = ({ const Value t244096 = m3_94282; ({ const Value t244097[] = {TX(304)}; invoke(t244096, NM(592), SITE(159998), t244097, uint32_t(1)); }); }); Value e_94284 = (truthy(live3_94278) ? ({ const Value t244098[] = {t_94265, Value(0.2), Value(5.0)}; call(G.st3_4843, undefined, t244098, uint32_t(3)); }) : Value(1.0)); Value on13_94285 = (truthy(live3_94278) ? ({ const Value t244099[] = {t_94265, Value(2.2), Value(2.9)}; call(G.st3_4843, undefined, t244099, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t244100 = TX(98); set(y_94283, NM(273), t244100, SITE(159999)); t244100; });
(void)({ const Value t244103 = glue({TX(2251), ({ const Value t244101 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t244102[] = {Value(function(w17875, "", 1, {e_94284}, 2))}; invoke(t244101, NM(41), SITE(160000), t244102, uint32_t(1)); }); }), TX(74)}); set(y_94283, NM(49), t244103, SITE(160001)); t244103; });
(void)({ const Value t244104 = y_94283; ({ const Value t244105[] = {Value(0.0), Value(0.0), Value(W6_94280), Value(H5_94281)}; invoke(t244104, NM(235), SITE(160002), t244105, uint32_t(4)); }); });
(void)({ const Value t244106 = TX(283); set(y_94283, NM(273), t244106, SITE(160003)); t244106; });

for (Walk t244107(({ const Value t244109 = get(G.PLACES7_4809, NM(2718), SITE(160004)); ({ const Value t244110[] = {Value(object())}; invoke(t244109, NM(218), SITE(160005), t244110, uint32_t(1)); }); })); t244107.next();) { const Value t244108 = listOf(t244107.now()); Value u_94297 = element(t244108, 0.0); Value v_94298 = element(t244108, 1.0); Value rx_94299 = element(t244108, 2.0); Value ry_94300 = element(t244108, 3.0); Value col_94301 = element(t244108, 4.0); Value al_94302 = element(t244108, 5.0);
(void)f17876(u_94297, v_94298, rx_94299, ry_94300, col_94301, ((num(al_94302) * num(on13_94285)) * 0.9), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272);
}
Value fire4_94287 = (truthy(({ const Value t244115 = live3_94278; !truthy(t244115) ? t244115 : Value(!looseEqual(get(P14_94266, NM(1211), SITE(160008)), null)); })) ? ({ const Value t244113 = ({ const Value t244111 = G.FIRE_4882; ({ const Value t244112[] = {Value(function(w17877, "", 1, {t_94265, P14_94266}, 2))}; invoke(t244111, NM(41), SITE(160006), t244112, uint32_t(1)); }); }); ({ const Value t244114[] = {Value(function(w17878, "", 1, {}, 2))}; invoke(t244113, NM(4), SITE(160007), t244114, uint32_t(1)); }); }) : Value(array()));
for (Walk t244116(fire4_94287); t244116.next();) { const Value t244117 = listOf(t244116.now()); Value u_94305 = element(t244117, 0.0); const Value t244118 = listOf(element(t244117, 1.0)); Value fx2_94306 = element(t244118, 1.0); Value fy2_94307 = element(t244118, 2.0); Value r_94308 = element(t244118, 3.0); Value col_94309 = element(t244118, 4.0);
{
double q2_94310 = ({ Value t244121 = ({ const Value t244119[] = {u_94305, Value(0.0), Value(0.14)}; call(G.st3_4843, undefined, t244119, uint32_t(3)); }); (num(t244121) * (1.0 - num(({ const Value t244120[] = {u_94305, Value(0.3), Value(2.1)}; call(G.st3_4843, undefined, t244120, uint32_t(3)); })))); });
(void)({ double t244122 = (3.4 * num(r_94308)); f17876(fx2_94306, fy2_94307, Value(t244122), Value((3.0 * num(r_94308))), col_94309, (0.4 * q2_94310), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272); });
(void)f17876(fx2_94306, Value(0.0), Value((4.0 * num(r_94308))), Value(0.9), col_94309, (0.3 * q2_94310), y_94283, X02_94276, g_94264, X_94271, n3_94279, Y02_94277, Y_94272);
}
}
(void)({ const Value t244123 = TX(1722); set(x_94262, NM(273), t244123, SITE(160009)); t244123; });
(void)({ const Value t244124 = x_94262; ({ const Value t244125[] = {m3_94282, Value(0.0), Value(0.0), Value(W6_94280), Value(H5_94281), Value((X_94271 - n3_94279)), Value((Y_94272 - n3_94279)), Value((W6_94280 * n3_94279)), Value((H5_94281 * n3_94279))}; invoke(t244124, NM(152), SITE(160010), t244125, uint32_t(9)); }); });
(void)({ const Value t244126 = TX(98); set(x_94262, NM(273), t244126, SITE(160011)); t244126; });
Value p_94288 = ({ const Value t244127[] = {x_94262, g_94264}; construct(G.Pen7_4862, t244127, uint32_t(2)); });
(void)({ const Value t244128 = p_94288; ({ const Value t244129[] = {Value(X02_94276), Value(Y02_94277), Value(function(w17879, "", 1, {on13_94285}, 2))}; invoke(t244128, NM(6), SITE(160012), t244129, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_94287, SITE(160013)))) {
{
Value c2_94313 = ({ const Value t244131 = self; Value t244130 = get(t244131, NM(3098), SITE(160014)); if (!truthy(t244130)) { t244130 = ({ const Value t244132 = global(NM(30), SITE(160016)); ({ const Value t244133[] = {TX(303)}; invoke(t244132, NM(591), SITE(160017), t244133, uint32_t(1)); }); }); set(t244131, NM(3098), t244130, SITE(160015)); } t244130; });
if ((!equal(get(c2_94313, NM(51), SITE(160018)), w_94273) || !equal(get(c2_94313, NM(338), SITE(160019)), h4_94274))) {
{
(void)({ const Value t244134 = w_94273; set(c2_94313, NM(51), t244134, SITE(160020)); t244134; });
(void)({ const Value t244135 = h4_94274; set(c2_94313, NM(338), t244135, SITE(160021)); t244135; });
}
}
Value y2_94314 = ({ const Value t244136 = c2_94313; ({ const Value t244137[] = {TX(304)}; invoke(t244136, NM(592), SITE(160022), t244137, uint32_t(1)); }); });
(void)({ const Value t244138 = y2_94314; ({ const Value t244139[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244138, NM(1008), SITE(160023), t244139, uint32_t(6)); }); });
(void)({ const Value t244140 = TX(98); set(y2_94314, NM(273), t244140, SITE(160024)); t244140; });
(void)({ const Value t244141 = y2_94314; ({ const Value t244142[] = {Value(0.0), Value(0.0), w_94273, h4_94274}; invoke(t244141, NM(1687), SITE(160025), t244142, uint32_t(4)); }); });
(void)({ const Value t244144 = ({ const Value t244143[] = {y2_94314, g_94264}; construct(G.Pen7_4862, t244143, uint32_t(2)); }); ({ const Value t244145[] = {Value((num(w_94273) / 2.0)), Value((num(h4_94274) - (G.DOWN3_4871 * num(g_94264)))), Value(function(w17881, "", 1, {fire4_94287, self}, 2))}; invoke(t244144, NM(6), SITE(160026), t244145, uint32_t(3)); }); });
(void)({ const Value t244146 = y2_94314; ({ const Value t244147[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244146, NM(1008), SITE(160027), t244147, uint32_t(6)); }); });
(void)({ const Value t244148 = TX(2246); set(y2_94314, NM(273), t244148, SITE(160028)); t244148; });
(void)({ const Value t244149 = y2_94314; ({ const Value t244150[] = {get(self, NM(330), SITE(160029)), Value(0.0), Value(0.0)}; invoke(t244149, NM(152), SITE(160030), t244150, uint32_t(3)); }); });
(void)({ const Value t244151 = x_94262; ({ const Value t244152[] = {c2_94313, Value(X_94271), Value(Y_94272)}; invoke(t244151, NM(152), SITE(160031), t244152, uint32_t(3)); }); });
}
}
if (truthy(live3_94278)) {
{
double many4_94318 = 74.0; double come_94319 = ({ Value t244155 = ({ const Value t244153[] = {t_94265, Value(1.1), Value(3.6)}; call(G.st3_4843, undefined, t244153, uint32_t(3)); }); (num(t244155) * (1.0 - num(({ const Value t244154[] = {t_94265, Value((num(get(P14_94266, NM(82), SITE(160032))) - 2.2)), Value((num(get(P14_94266, NM(82), SITE(160033))) - 0.2))}; call(G.st3_4843, undefined, t244154, uint32_t(3)); })))); });
(void)({ const Value t244156 = TX(15607); set(x_94262, NM(49), t244156, SITE(160034)); t244156; });
{ double j_94320 = 0.0;
for (; (j_94320 < many4_94318); (j_94320 = (j_94320 + 1.0))) {
{
bool near11_94321 = (Jmod(j_94320, 3.0) == 0.0); const Value t244158 = listOf(f46(t_94265, Value((near11_94321 ? 0.2 : 0.13)), Value(j_94320), Value(71.0))); Value u_94322 = element(t244158, 0.0); Value r_94323 = element(t244158, 1.0); double size2_94324 = ((((near11_94321 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t244159[] = {Value(3.0)}; call(r_94323, undefined, t244159, uint32_t(1)); }))))) * num(w_94273)) / 200.0); Value show3_94325 = ({ const Value t244160[] = {Value(((come_94319 * many4_94318) - Jmod((j_94320 * 29.0), many4_94318)))}; call(G.clamp48_4865, undefined, t244160, uint32_t(1)); });
if (less(show3_94325, Value(0.0), 2)) {
continue;
}
(void)({ const double t244162 = ({ double t244161 = ((near11_94321 ? 0.95 : 0.7) * num(show3_94325)); (t244161 * Jmin(1.0, ((1.0 - num(u_94322)) * 9.0))); }); set(x_94262, NM(151), Value(t244162), SITE(160035)); t244162; });
(void)({ const Value t244163 = x_94262; invoke(t244163, NM(132), SITE(160036), nullptr, uint32_t(0)); });
(void)({ const Value t244164 = x_94262; ({ const Value t244165[] = {Value(({ double t244171 = (X_94271 + (((num(({ const Value t244166[] = {Value(1.0)}; call(r_94323, undefined, t244166, uint32_t(1)); })) * 1.1) - 0.05) * num(w_94273))); (t244171 + ({ double t244170 = (((4.0 + (5.0 * num(({ const Value t244167[] = {Value(2.0)}; call(r_94323, undefined, t244167, uint32_t(1)); })))) * num(w_94273)) / 200.0); (t244170 * std::sin(({ double t244169 = (num(t_94265) * num(add(Value(0.8), ({ const Value t244168[] = {Value(4.0)}; call(r_94323, undefined, t244168, uint32_t(1)); })))); (t244169 + j_94320); }))); })); })), Value(((Y_94272 + (num(u_94322) * (num(h4_94274) * (near11_94321 ? 1.02 : 0.86)))) - 3.0)), Value(size2_94324), Value(0.0), G.TAU81_4863}; invoke(t244164, NM(146), SITE(160037), t244165, uint32_t(5)); }); });
(void)({ const Value t244172 = x_94262; invoke(t244172, NM(134), SITE(160038), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t244173 = 1.0; set(x_94262, NM(151), Value(t244173), SITE(160039)); t244173; });
}
}
(void)({ const Value t244174 = x_94262; invoke(t244174, NM(61), SITE(160040), nullptr, uint32_t(0)); });
return undefined;
}
// function 153873
Value w17884(const Call& c) { (void)c;   const Value u_94327 = c.fn->held_()[0]; const Value c2_94334 = c.fn->held_()[1]; const Value a2_94329 = c.fn->held_()[2]; const double e_94336 = num(c.fn->held_()[3]); const double v_94337 = num(c.fn->held_()[4]); const Value b_94330 = c.fn->held_()[5];  Value p2_94343 = c[0]; 
(void)({ const Value t244208 = p2_94343; ({ const Value t244209[] = {listed({f17883(Value(Jmax(0.0, (num(u_94327) - 0.2))), a2_94329, e_94336, v_94337, b_94330), f17883(u_94327, a2_94329, e_94336, v_94337, b_94330)}), c2_94334, Value(0.045)}; invoke(t244208, NM(156), SITE(160050), t244209, uint32_t(3)); }); });
const Value t244210 = listOf(f17883(u_94327, a2_94329, e_94336, v_94337, b_94330)); Value x_94344 = element(t244210, 0.0); Value y_94345 = element(t244210, 1.0);
(void)({ const Value t244211 = p2_94343; ({ const Value t244212[] = {x_94344, y_94345, Value(0.036), TX(15608), Value(0.0)}; invoke(t244211, NM(80), SITE(160051), t244212, uint32_t(5)); }); });
return undefined;
}
// walk3 153984
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value p_94386 = c[0]; Value t_94387 = c[1]; Value who4_94388 = c[2]; Value way2_94389 = c[3]; Value t244316 = c[4]; if (t244316.undef()) t244316 = Value(object()); Value o_94390 = t244316; 
double i_94391 = 0.0;
while ((({ double t244317 = i_94391; (t244317 < (num(lengthOf(way2_94389, SITE(160145))) - 2.0)); }) && less(element(element(way2_94389, (i_94391 + 1.0)), 0.0), t_94387, 2))) {
(i_94391 = (i_94391 + 1.0));
}
const Value t244318 = listOf(listed({element(way2_94389, i_94391), element(way2_94389, (i_94391 + 1.0))})); Value a2_94392 = element(t244318, 0.0); Value b_94393 = element(t244318, 1.0); Value u_94394 = ({ const Value t244319[] = {Value(({ double t244321 = (num(t_94387) - num(element(a2_94392, 0.0))); (t244321 / Jmax(0.001, ({ Value t244320 = element(b_94393, 0.0); (num(t244320) - num(element(a2_94392, 0.0))); }))); }))}; call(G.clamp49_4887, undefined, t244319, uint32_t(1)); }); Value x_94395 = ({ const Value t244322[] = {element(a2_94392, 1.0), element(b_94393, 1.0), u_94394}; call(G.mix37_4888, undefined, t244322, uint32_t(3)); }); bool on13_94396 = ((less(u_94394, Value(0.0), 1) && less(u_94394, Value(1.0), 0)) && (std::fabs(({ Value t244323 = element(a2_94392, 1.0); (num(t244323) - num(element(b_94393, 1.0))); })) > 0.05)); Value dir_94397 = ((((std::fabs(({ Value t244326 = element(a2_94392, 1.0); (num(t244326) - num(element(b_94393, 1.0))); })) > 0.05) && (on13_94396 || less(u_94394, Value(1.0), 3))) && !truthy(({ const bool t244327 = less(u_94394, Value(1.0), 3); !t244327 ? Value(t244327) : get(o_94390, NM(85), SITE(160147)); }))) ? Value(Jsign(({ Value t244324 = element(b_94393, 1.0); (num(t244324) - num(element(a2_94392, 1.0))); }))) : ({ const Value t244325 = get(o_94390, NM(85), SITE(160146)); truthy(t244325) ? t244325 : Value(1.0); }));
(void)({ const Value t244328[] = {p_94386, x_94395, who4_94388, ({ Obj* t244329 = object(4); t244329->put(NM(93), t_94387); copyInto(t244329, o_94390); t244329->put(NM(85), dir_94397); copyInto(t244329, (on13_94396 ? made(SHAPE(2483), {Value(((num(x_94395) * 4.8) * num(dir_94397))), Value((truthy(get(o_94390, NM(10), SITE(160148))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t244329}; })}; call(G.man2_4896, undefined, t244328, uint32_t(4)); });
return x_94395;
}
// live 154652
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value p_94756 = c[0]; Value t_94757 = c[1]; 
(void)({ const Value t245186[] = {p_94756, made(SHAPE(2441), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_4900, undefined, t245186, uint32_t(4)); });
(void)({ const Value t245187[] = {p_94756, Value(2.0), TX(4135), made(SHAPE(2503), {t_94757, Value((less(t_94757, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_94757, Value(2.0), 0) ? TX(638) : (less(t_94757, Value(4.4), 0) ? TX(663) : TX(797)))})}; call(G.man2_4896, undefined, t245187, uint32_t(4)); });
return undefined;
}
// function 154782
Value w18023(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94811 = c[0]; 
(void)({ const Value t245338 = p2_94811; ({ const Value t245339[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t245338, NM(281), SITE(160555), t245339, uint32_t(4)); }); });
(void)({ const Value t245340 = p2_94811; ({ const Value t245341[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(14892), G.INK21_4886, Value(0.003), Value(0.003)}; invoke(t245340, NM(97), SITE(160556), t245341, uint32_t(8)); }); });
(void)({ const Value t245342 = p2_94811; ({ const Value t245343[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3828), G.INK21_4886, Value(0.003), Value(0.003)}; invoke(t245342, NM(97), SITE(160557), t245343, uint32_t(8)); }); });
(void)({ const Value t245344 = p2_94811; ({ const Value t245345[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(15758), Value(0.0)}; invoke(t245344, NM(97), SITE(160558), t245345, uint32_t(6)); }); });
{ double i_94812 = 0.0;
for (; (i_94812 < 5.0); (i_94812 = (i_94812 + 1.0))) {
(void)({ const Value t245347 = p2_94811; ({ const Value t245348[] = {Value((0.12 + (0.05 * num(({ const Value t245349[] = {Value(1.0), Value(i_94812)}; call(G.hash_29, undefined, t245349, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t245350[] = {Value(2.0), Value(i_94812)}; call(G.hash_29, undefined, t245350, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3823), Value(0.0)}; invoke(t245347, NM(97), SITE(160559), t245348, uint32_t(6)); }); });
} }
return undefined;
}
// function 155817
Value w18217(const Call& c) { (void)c;   const Value i_95232 = c.fn->held_()[0];  Value c2_95233 = c[0]; 
return Value(equal(get(c2_95233, NM(78), SITE(161734)), i_95232));
}
// paced 156296
Value w18335(const Call& c) { (void)c;     Value g_95452 = c[0]; Value k_95453 = c[1]; 
return (equal(k_95453, Value(1.0)) ? g_95452 : ({ const Value t247605 = global(NM(126), SITE(162524)); ({ const Value t247606[] = {made(SHAPE(9), {Value((std::floor(((num(lengthOf(g_95452, SITE(162525))) - 1.0) / num(k_95453))) + 1.0))}), Value(function(w18336, "", 2, {g_95452, k_95453}, 2))}; invoke(t247605, NM(127), SITE(162526), t247606, uint32_t(2)); }); }));
}
// function 156965
Value w18414(const Call& c) { (void)c;   Box* x02_95521 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_95522 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_95523 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95524 = c[0]; 
(void)(x02_95521->v = get(e_95524, NM(2391), SITE(162927)));
(void)(y02_95522->v = get(e_95524, NM(2218), SITE(162928)));
(void)(t0_95523->v = ({ const Value t248084 = global(NM(997), SITE(162929)); invoke(t248084, NM(907), SITE(162930), nullptr, uint32_t(0)); }));
return undefined;
}
// showEar 156996
Value w18422(const Call& c) { Globals& G = *now_; (void)c;     Value t248116 = c[0]; if (t248116.undef()) t248116 = ({ Value t248118 = ({ const Value t248117[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248117, uint32_t(1)); }); element(t248118, get(G.S36_4966, NM(692), SITE(162959))); }); Value s2_95530 = t248116; Value t248119 = c[1]; if (t248119.undef()) t248119 = TX(16218); Value what_95531 = t248119; 
Value e_95532 = ({ const Value t248120[] = {TX(16219)}; call(G.__4939, undefined, t248120, uint32_t(1)); });
(void)({ const Value t248121[] = {Value(function(w18423, "", 0, {e_95532}, 2))}; call(global(NM(2271), SITE(162960)), undefined, t248121, uint32_t(1)); });
(void)({ const Value t248122 = s2_95530; set(e_95532, NM(2172), t248122, SITE(162961)); t248122; });
(void)({ const Value t248123 = e_95532; ({ const Value t248124[] = {TX(4430), glue({what_95531, TX(2585), s2_95530})}; invoke(t248123, NM(2217), SITE(162962), t248124, uint32_t(2)); }); });
(void)({ const Value t248125 = get(e_95532, NM(43), SITE(162963)); ({ const Value t248126[] = {TX(2934)}; invoke(t248125, NM(432), SITE(162964), t248126, uint32_t(1)); }); });
(void)({ const Value t248127[] = {G.earT_5064}; call(global(NM(1219), SITE(162965)), undefined, t248127, uint32_t(1)); });
(void)(G.earT_5064 = ({ const Value t248128[] = {Value(function(w18424, "", 0, {e_95532}, 2)), Value(1300.0)}; call(global(NM(999), SITE(162966)), undefined, t248128, uint32_t(2)); }));
return undefined;
}
// function 157060
Value w18428(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5072, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157239
Value w18467(const Call& c) { (void)c;   const Value fr_95582 = c.fn->held_()[0]; const Value m3_95581 = c.fn->held_()[1];  const Value t248330 = listOf(c[0]); Value g_95583 = element(t248330, 0.0); Value ks_95584 = element(t248330, 1.0); 
Value q2_95585 = ({ const Value t248333 = ({ const Value t248331 = ks_95584; ({ const Value t248332[] = {Value(function(w18468, "", 1, {fr_95582, m3_95581}, 2))}; invoke(t248331, NM(41), SITE(163184), t248332, uint32_t(1)); }); }); ({ const Value t248334[] = {TX(26)}; invoke(t248333, NM(42), SITE(163185), t248334, uint32_t(1)); }); });
return ({ const Value t248335 = q2_95585; !truthy(t248335) ? t248335 : glue({TX(4381), g_95583, TX(14528), q2_95585}); });
}
// sound 157261
Value w18478(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248416[] = {TX(975), TX(16218), ({ const Value t248417[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248417, uint32_t(1)); }), get(G.S36_4966, NM(692), SITE(163281))}; call(G.ask_5098, undefined, t248416, uint32_t(4)); }), ({ const Value t248418[] = {TX(4683), TX(16371), get(G.S36_4966, NM(2189), SITE(163282)), Value(1.4)}; call(G.slide2_5101, undefined, t248418, uint32_t(4)); }), ({ const Value t248421 = ({ const Value t248419 = listed({listed({TX(1335), TX(16372)}), listed({TX(16260), TX(16261)}), listed({TX(2607), TX(16373)}), listed({TX(2863), TX(16374)}), listed({TX(2520), TX(16375)}), listed({TX(778), TX(16376)}), listed({TX(2622), TX(4395)}), listed({TX(16377), TX(16378)}), listed({TX(4307), TX(16379)}), listed({TX(13477), TX(16380)}), listed({TX(162), TX(16381)}), listed({TX(302), TX(16382)}), listed({TX(725), TX(16383)}), listed({TX(3491), TX(16384)}), listed({TX(16385), TX(16386)}), listed({TX(1117), TX(16387)})}); ({ const Value t248420[] = {Value(function(w18479, "", 1, {}, 2))}; invoke(t248419, NM(41), SITE(163283), t248420, uint32_t(1)); }); }); ({ const Value t248422[] = {TX(26)}; invoke(t248421, NM(42), SITE(163284), t248422, uint32_t(1)); }); }), ({ const Value t248423[] = {TX(16388), TX(16389), listed({TX(16277), TX(16278)}), get(G.S36_4966, NM(2197), SITE(163285)), TX(16390)}; call(G.ask_5098, undefined, t248423, uint32_t(5)); }), call(G.talks_5099, undefined, nullptr, uint32_t(0))});
}
// function 157295
Value w18502(const Call& c) { (void)c;     const Value t248579 = listOf(c[0]); Value a2_95642 = element(t248579, 0.0); Value b_95643 = element(t248579, 1.0); 
return glue({TX(4401), b_95643, TX(4404), a2_95642, TX(4407)});
}
// sound 157318
Value w18509(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248598[] = {made(SHAPE(2560), {({ Obj* t248599 = object(1); copyInto(t248599, G.MIX2_4962); Value{t248599}; }), Value(0.9), Value(0.0), ({ Obj* t248600 = object(1); copyInto(t248600, G.TALKS_4965); Value{t248600}; }), Value(0.0)})}; call(G.put4_5116, undefined, t248598, uint32_t(1)); });
(void)({ const Value t248601 = G.pa_4948; ({ const Value t248602[] = {get(G.S36_4966, NM(2193), SITE(163452))}; invoke(t248601, NM(2231), SITE(163453), t248602, uint32_t(1)); }); });
(void)f5373();
return undefined;
}
// function 157349
Value w18529(const Call& c) { Globals& G = *now_; (void)c;     Value k_95662 = c[0]; 
return Value(({ Value t248669 = element(get(G.S36_4966, NM(1003), SITE(163516)), k_95662); equal(t248669, element(G.SPEED_70, k_95662)); }));
}
// function 157864
Value w18602(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249067 = G.held5_5137; invoke(t249067, NM(149), SITE(163861), nullptr, uint32_t(0)); });
(void)({ const Value t249068[] = {Value(0.0)}; call(G.setGas_5006, undefined, t249068, uint32_t(1)); });
(void)({ const Value t249069[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t249069, uint32_t(1)); });
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t249070[] = {Value(false)}; call(G.horn2_5028, undefined, t249070, uint32_t(1)); });
(void)call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)w44, "townfolk.js:73 function"},
{(const void*)f58, "shadows.js:17 profile"},
{(const void*)w85, "leafwork.js:35 function"},
{(const void*)w110, "germanykit.js:28 truss"},
{(const void*)f137, "waterface.js:10 driftOf"},
{(const void*)w231, "germanyland.js:110 r"},
{(const void*)w282, "road.js:131 fuel"},
{(const void*)w362, "road.js:181 function"},
{(const void*)w399, "road.js:228 function"},
{(const void*)f402, "edgelight.js:5 crest"},
{(const void*)w655, "wildkin.js:55 function"},
{(const void*)w674, "roadbeasts.js:46 function"},
{(const void*)w834, "stationlocal.js:57 function"},
{(const void*)w857, "stationlocal.js:69 function"},
{(const void*)w982, "stationlocal.js:146 n"},
{(const void*)w987, "stationlocal.js:147 function"},
{(const void*)g1056, "stationwild.js:26 function"}, {(const void*)w1056, "stationwild.js:26 function"},
{(const void*)w1081, "stationwild.js:39 function"},
{(const void*)g1267, "stationmoonrest.js:31 function"}, {(const void*)w1267, "stationmoonrest.js:31 function"},
{(const void*)w1481, "carpipes.js:23 function"},
{(const void*)f1551, "carart.js:1300 of2"},
{(const void*)f1608, "carart.js:1426 rag"},
{(const void*)w1697, "roadpaint.js:48 function"},
{(const void*)w1794, "clouds.js:193 function"},
{(const void*)f1807, "clouds.js:255 valley2"},
{(const void*)f1856, "light.js:161 w"},
{(const void*)f1915, "roadview.js:342 rivers"},
{(const void*)w1946, "roadview.js:403 function"},
{(const void*)f2054, "roadview.js:606 lum2"},
{(const void*)f2088, "roadview.js:678 span6"},
{(const void*)w2141, "roadview.js:252 function"},
{(const void*)w2275, "nevadaview.js:113 function"},
{(const void*)f2459, "africalittles.js:6 graze"},
{(const void*)w2516, "stalls.js:30 function"},
{(const void*)w2568, "asiaview.js:109 function"},
{(const void*)w2647, "asiaplaces.js:59 function"},
{(const void*)f2710, "africaplaces.js:86 pick7"},
{(const void*)w2713, "africaplaces.js:93 function"},
{(const void*)w2717, "africaplaces.js:95 function"},
{(const void*)w2822, "floridaplaces.js:104 function"},
{(const void*)f2829, "floridaplaces.js:122 rooster"},
{(const void*)w2938, "mooncity.js:95 function"},
{(const void*)w2981, "mooncity.js:128 function"},
{(const void*)f3024, "mooncity.js:181 ripples"},
{(const void*)f3136, "moonlockview.js:95 G14"},
{(const void*)w3171, "moonrest.js:40 function"},
{(const void*)w3173, "dreamview.js:18 function"},
{(const void*)w3268, "japantokyo.js:15 function"},
{(const void*)w3275, "japantokyo.js:50 function"},
{(const void*)w3291, "japantokyo.js:94 function"},
{(const void*)f3446, "japansights.js:87 warehouses"}, {(const void*)w3446, "japansights.js:87 warehouses"},
{(const void*)f3672, "form3.js:153 b1"},
{(const void*)f4069, "traffic.js:377 digs"},
{(const void*)w4154, "shopwrecks.js:42 function"},
{(const void*)f4160, "scene.js:111 rolled"},
{(const void*)w4239, "echo.js:11 function"},
{(const void*)f4252, "builder.js:30 on13"},
{(const void*)w4438, "career.js:386 function"},
{(const void*)w4441, "career.js:388 function"},
{(const void*)w4491, "career.js:664 function"},
{(const void*)w4546, "career.js:816 function"},
{(const void*)w4572, "career.js:842 function"},
{(const void*)w4670, "shoprudy.js:53 function"},
{(const void*)w4800, "shopollie.js:144 function"},
{(const void*)w4818, "shopdrive.js:32 function"},
{(const void*)w4872, "shophome.js:54 function"},
{(const void*)f4975, "shopshed.js:162 pushed"},
{(const void*)w5093, "shopshed.js:285 at"},
{(const void*)w5105, "shopshed.js:296 function"},
{(const void*)w5144, "shopacts.js:23 function"},
{(const void*)f5205, "shopacts.js:109 rollbar"}, {(const void*)w5205, "shopacts.js:109 rollbar"},
{(const void*)w5246, "shopvoice.js:19 function"},
{(const void*)f5252, "shopvoice.js:78 go4"},
{(const void*)f5257, "shopdeal.js:11 edge5"},
{(const void*)w5486, "report.js:42 function"},
{(const void*)w5596, "draw.js:45 fit"},
{(const void*)w5645, "draw.js:163 function"},
{(const void*)f5698, "dials2.js:10 at11"},
{(const void*)w5892, "dials.js:56 dots"},
{(const void*)w5924, "dials.js:111 oilP"},
{(const void*)w5927, "dials.js:111 fuel"},
{(const void*)w6012, "dials.js:322 arc"},
{(const void*)w6107, "dials.js:442 draw"},
{(const void*)w6301, "germanchurches.js:57 kindAt"},
{(const void*)w6455, "alpsview.js:148 skiers"},
{(const void*)w6525, "germanysights.js:106 paddle"},
{(const void*)w6579, "germanyland.js:31 avenue"},
{(const void*)w6582, "germanyland.js:36 saw"},
{(const void*)w6693, "germanylittles.js:54 function"},
{(const void*)w6745, "europe.js:24 function"},
{(const void*)w6770, "roadfine.js:6 function"},
{(const void*)w6788, "roadcars.js:68 lorry"},
{(const void*)w6864, "roadfast.js:55 function"},
{(const void*)f6876, "roadfast.js:76 far6"},
{(const void*)w6987, "roadhand.js:76 guard"},
{(const void*)w7003, "traffic.js:18 usual"},
{(const void*)w7097, "figure.js:61 trumpet"},
{(const void*)w7104, "figure.js:68 laugh"},
{(const void*)w7174, "fauna.js:10 rgb"},
{(const void*)w7252, "roadside.js:58 runs"},
{(const void*)w7366, "roadstop.js:115 function"},
{(const void*)w7396, "roadstop.js:168 function"},
{(const void*)w7405, "roadstop.js:183 function"},
{(const void*)w7573, "stationmoon.js:7 group4"},
{(const void*)w7629, "stationlife.js:105 inCar"},
{(const void*)w7640, "stationlife.js:105 dash"},
{(const void*)w7645, "stationlife.js:111 function"},
{(const void*)w7781, "stationlife.js:256 hat"},
{(const void*)f7855, "roadherd.js:22 h4"},
{(const void*)w7923, "paint.js:98 other"},
{(const void*)w8041, "roadage.js:81 function"},
{(const void*)w8127, "cloudpaint.js:86 cu"},
{(const void*)w8157, "cloudpaint.js:167 as"},
{(const void*)w8173, "leaf.js:5 wipe"},
{(const void*)w8247, "wild.js:19 when"},
{(const void*)w8300, "wild.js:118 pieces"},
{(const void*)w8422, "light.js:154 step"},
{(const void*)w8439, "stills.js:24 draw"},
{(const void*)w8662, "alpsland.js:61 engadin"},
{(const void*)w8681, "alpsregions.js:7 larchwood"},
{(const void*)w8871, "nevadaview.js:229 pinnacle"},
{(const void*)w8888, "nevadaview.js:255 lyingDog"},
{(const void*)f8940, "nevadaview.js:339 mat5"},
{(const void*)w9029, "nevadaregions.js:8 only2"},
{(const void*)w9056, "nevadacanyon.js:29 function"},
{(const void*)w9061, "nevadathird.js:4 warm8"},
{(const void*)w9291, "nevadalittles.js:100 icecreamvan"},
{(const void*)w9297, "nevadalittles.js:106 boattrailer"},
{(const void*)w9315, "nevadalittles.js:127 function"},
{(const void*)w9318, "nevadalittles.js:129 function"},
{(const void*)w9339, "nevadalittles.js:154 digteam"},
{(const void*)w9347, "nevadalittles.js:162 function"},
{(const void*)w9399, "nevadacity.js:64 lightvault"},
{(const void*)w9409, "nevadacity.js:82 oldtower"},
{(const void*)f9417, "nevadacity.js:101 wing2"},
{(const void*)w9425, "nevadacity.js:114 function"},
{(const void*)w9509, "africaplants.js:32 karoobush"},
{(const void*)w9563, "africalittles.js:43 each"},
{(const void*)w9567, "africalittles.js:44 each"},
{(const void*)w9646, "africaview.js:17 function"},
{(const void*)w10024, "asiaplaces.js:142 function"},
{(const void*)w10148, "africaplaces.js:128 surfers"},
{(const void*)w10155, "africaplaces.js:134 function"},
{(const void*)w10253, "africa.js:20 stream2"},
{(const void*)w10291, "africa.js:134 snowline"},
{(const void*)w10359, "asiabazaar.js:57 function"},
{(const void*)w10389, "asia.js:15 deep2"},
{(const void*)w10457, "floridaview.js:31 sawgrass"},
{(const void*)w10596, "floridaview.js:280 function"},
{(const void*)w10599, "floridaview.js:284 cropduster"},
{(const void*)w10633, "floridaplaces.js:20 roll3"},
{(const void*)w10799, "floridaplaces.js:294 peanuts"},
{(const void*)w10815, "floridacity.js:25 small6"},
{(const void*)w10847, "florida.js:21 function"},
{(const void*)w10849, "florida.js:26 snow"},
{(const void*)w10919, "moonplace.js:10 under"},
{(const void*)w10950, "moonstamp.js:15 area"},
{(const void*)w10979, "moonstamp.js:66 column"},
{(const void*)w11017, "moontown.js:42 sport"},
{(const void*)w11042, "moontown.js:65 boat"},
{(const void*)w11073, "moontown.js:104 basket"},
{(const void*)w11075, "moontown.js:106 ramp"},
{(const void*)w11105, "mooncity.js:15 roof"},
{(const void*)w11155, "mooncity.js:241 ground"},
{(const void*)w11280, "moonrest.js:9 function"},
{(const void*)w11291, "dreamview.js:10 turn2"},
{(const void*)w11373, "dream.js:67 function"},
{(const void*)w11399, "japankit.js:20 rgb4"},
{(const void*)w11516, "japantowns.js:10 komainu"},
{(const void*)f11549, "japanplaces.js:25 px3"},
{(const void*)w11585, "japanplaces.js:59 rockpair"},
{(const void*)w11641, "japanlittles.js:26 step2"},
{(const void*)w11785, "japanview.js:37 resting"},
{(const void*)w11793, "japan.js:5 f3"},
{(const void*)w11824, "japan.js:80 species"},
{(const void*)w11838, "track.js:14 at"},
{(const void*)f11914, "rails.js:30 quad"},
{(const void*)w11963, "backs.js:12 japan"},
{(const void*)w11987, "close.js:23 function"},
{(const void*)w12168, "moon.js:145 function"},
{(const void*)w12228, "moon.js:178 function"},
{(const void*)w12334, "lineup.js:25 call"},
{(const void*)w12575, "scene.js:245 footAt"},
{(const void*)w12633, "pen.js:34 pipe"},
{(const void*)w12734, "traffic.js:186 back"},
{(const void*)w12757, "traffic.js:235 lid"},
{(const void*)w12774, "traffic.js:260 nose"},
{(const void*)w12801, "traffic.js:289 function"},
{(const void*)w12978, "traffic.js:612 lid"},
{(const void*)w12986, "traffic.js:620 nose"},
{(const void*)w13025, "traffic.js:667 back"},
{(const void*)w13120, "young.js:6 list"},
{(const void*)w13148, "young.js:31 pillars"},
{(const void*)w13196, "young.js:463 function"},
{(const void*)w13261, "street.js:181 front"},
{(const void*)w13276, "street.js:316 draw"},
{(const void*)w13302, "street.js:544 draw"},
{(const void*)w13331, "icons.js:104 bonnet"},
{(const void*)w13334, "icons.js:141 front"},
{(const void*)w13493, "groupc.js:34 front"},
{(const void*)w13597, "maker.js:18 air"},
{(const void*)w13639, "rules.js:37 function"},
{(const void*)w13730, "gl.js:61 THROW"},
{(const void*)w13773, "fall.js:14 function"},
{(const void*)w13789, "view.js:8 stamp"},
{(const void*)w13990, "room.js:33 round"},
{(const void*)w13999, "room.js:45 gap"},
{(const void*)w14117, "cab.js:16 size"},
{(const void*)w14150, "glass.js:8 step"},
{(const void*)w14238, "shopthings.js:1 wheel"},
{(const void*)w14291, "shopthings.js:95 function"},
{(const void*)w14298, "shopthings.js:103 function"},
{(const void*)w14332, "shopthings.js:133 robot"},
{(const void*)w14375, "shopwrecks.js:77 function"},
{(const void*)w14399, "heat.js:10 step"},
{(const void*)w14415, "scene.js:87 function"},
{(const void*)w14504, "scene.js:380 after"},
{(const void*)w14547, "scene.js:568 extras"},
{(const void*)w14590, "crash.js:13 car"},
{(const void*)w14639, "ride.js:16 lost"},
{(const void*)w14663, "strip.js:16 busy"},
{(const void*)w14707, "profile.js:2 write"},
{(const void*)w14720, "profile.js:13 use"},
{(const void*)w14757, "garage.js:48 function"},
{(const void*)w14771, "garage.js:73 done2"},
{(const void*)w14798, "crowd.js:44 set"},
{(const void*)w14887, "crowd.js:285 function"},
{(const void*)w14919, "surroundlife.js:26 function"},
{(const void*)w14930, "surroundlife.js:37 function"},
{(const void*)w14996, "surroundlife.js:107 function"},
{(const void*)w15066, "surroundlife.js:180 function"},
{(const void*)w15067, "surroundlife.js:182 function"},
{(const void*)w15196, "surround.js:106 function"},
{(const void*)w15264, "surround.js:165 function"},
{(const void*)w15306, "surround.js:228 function"},
{(const void*)w15352, "station.js:35 constructor"},
{(const void*)w15440, "station.js:200 function"},
{(const void*)w15539, "announcer.js:72 function"},
{(const void*)w15776, "pad.js:14 function"},
{(const void*)w16069, "career.js:522 function"},
{(const void*)w16070, "career.js:523 sell"},
{(const void*)w16091, "career.js:545 runin"},
{(const void*)w16158, "career.js:660 function"},
{(const void*)w16193, "career.js:873 function"},
{(const void*)w16290, "career.js:941 order"},
{(const void*)w16294, "career.js:943 function"},
{(const void*)w16322, "careerrun.js:6 function"},
{(const void*)w16339, "careerrun.js:35 drive"},
{(const void*)w16436, "shopmarta.js:1 cat"},
{(const void*)w16450, "shopcar.js:33 function"},
{(const void*)w16500, "shopway.js:18 cue"},
{(const void*)w16563, "shopollie.js:14 run8"},
{(const void*)w16671, "shopollie.js:180 at"},
{(const void*)w16728, "shophome.js:1 idle"},
{(const void*)w16787, "shopdrive.js:67 function"},
{(const void*)w16847, "shophome.js:90 function"},
{(const void*)w16918, "shophome.js:141 at"},
{(const void*)w16931, "shophome.js:148 function"},
{(const void*)w17070, "shopacts.js:8 on8"},
{(const void*)w17097, "shoplines.js:37 function"},
{(const void*)w17123, "shoplife.js:23 function"},
{(const void*)w17171, "shoplife.js:38 function"},
{(const void*)w17200, "shoplife.js:48 function"},
{(const void*)g17240, "shopvoice.js:36 load"}, {(const void*)w17240, "shopvoice.js:36 load"},
{(const void*)w17261, "shopsound.js:18 takes"},
{(const void*)w17315, "shop.js:29 go4"},
{(const void*)w17416, "shopview.js:18 load"},
{(const void*)w17420, "shopview.js:18 hold"},
{(const void*)w17421, "shopview.js:18 tick"},
{(const void*)w17427, "shopview.js:22 room"},
{(const void*)w17527, "shopbig.js:57 function"},
{(const void*)w17548, "shopfilm.js:31 frame"},
{(const void*)w17718, "firstevening.js:109 table"},
{(const void*)w17754, "firstevening.js:171 note"},
{(const void*)w17869, "lastweek.js:52 function"},
{(const void*)w17870, "lastweek.js:54 function"},
{(const void*)w17874, "lastweek.js:62 outside"},
{(const void*)w17884, "lastweek.js:77 function"},
{(const void*)w17897, "weekcard.js:26 walk3"},
{(const void*)w18002, "weekcard.js:121 live"},
{(const void*)w18023, "weekcard.js:136 function"},
{(const void*)w18217, "careerview.js:166 function"},
{(const void*)w18335, "main.js:104 paced"},
{(const void*)w18414, "main.js:237 function"},
{(const void*)w18422, "main.js:242 showEar"},
{(const void*)w18428, "main.js:255 function"},
{(const void*)w18467, "main.js:297 function"},
{(const void*)w18478, "main.js:305 sound"},
{(const void*)w18502, "main.js:324 function"},
{(const void*)w18509, "main.js:333 sound"},
{(const void*)w18529, "main.js:337 function"},
{(const void*)w18602, "main.js:416 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
