#include "game.hpp"
// h4 578
Value f10(double e_6281, Value seed2_6254, Value id_6255, Box* k_6274) { Globals& G = *now_; 
return ({ const Value t96[] = {seed2_6254, Value((990.0 + e_6281)), id_6255, k_6274->v}; call(G.hash_29, undefined, t96, uint32_t(4)); });
}
// turn4 7846
double f68(Value o_6669, Value a2_6670, Value b_6671) { 
return ({ double t611 = ({ double t607 = ({ Value t605 = element(a2_6670, 0.0); (num(t605) - num(element(o_6669, 0.0))); }); (t607 * ({ Value t606 = element(b_6671, 1.0); (num(t606) - num(element(o_6669, 1.0))); })); }); (t611 - ({ double t610 = ({ Value t608 = element(a2_6670, 1.0); (num(t608) - num(element(o_6669, 1.0))); }); (t610 * ({ Value t609 = element(b_6671, 0.0); (num(t609) - num(element(o_6669, 0.0))); })); })); });
}
// h4 14468
Value f222(double q2_8091, Value sd_8074, Value o_8069) { Globals& G = *now_; 
return ({ const Value t3338[] = {sd_8074, Value((763.0 + q2_8091)), get(o_8069, NM(78), SITE(2176)), get(o_8069, NM(86), SITE(2177))}; call(G.hash_29, undefined, t3338, uint32_t(4)); });
}
// placeName 16586
Value f315(Value r_8671, Value type_8672, Box* NAMES12_8280) { 
return (truthy(({ Value t4498; t4498 = ({ const Value t4499 = get(NAMES12_8280->v, NM(472), SITE(2899)); if (t4499.none()) goto L4497; element(t4499, type_8672); }); L4497: t4498; })) ? ({ Value t4489 = add(({ const Value t4485 = r_8671; ({ const Value t4486[] = {element(element(get(NAMES12_8280->v, NM(472), SITE(2889)), type_8672), 0.0)}; invoke(t4485, NM(266), SITE(2890), t4486, uint32_t(1)); }); }), TX(183)); add(t4489, ({ const Value t4487 = r_8671; ({ const Value t4488[] = {element(element(get(NAMES12_8280->v, NM(472), SITE(2891)), type_8672), 1.0)}; invoke(t4487, NM(266), SITE(2892), t4488, uint32_t(1)); }); })); }) : ({ Value t4496 = ({ const Value t4490 = r_8671; ({ const Value t4491[] = {get(NAMES12_8280->v, NM(100), SITE(2893))}; invoke(t4490, NM(266), SITE(2894), t4491, uint32_t(1)); }); }); add(t4496, ({ const Value t4492 = r_8671; ({ const Value t4493[] = {({ const Value t4495 = element(get(NAMES12_8280->v, NM(169), SITE(2895)), type_8672); truthy(t4495) ? t4495 : ({ Value t4494 = get(NAMES12_8280->v, NM(169), SITE(2896)); element(t4494, get(NAMES12_8280->v, NM(420), SITE(2897))); }); })}; invoke(t4492, NM(266), SITE(2898), t4493, uint32_t(1)); }); })); }));
}
// sketch 21284
Value f449(Value c2_9383, Value name_9384, Value x_9385, Value y_9386, Value m3_9387, Value o_9388) { Globals& G = *now_; if (missing(o_9388)) o_9388 = Value(object()); 
Value q2_9389 = element(G.LIFE_656, name_9384);
if (!truthy(q2_9389)) {
return undefined;
}
(void)({ const Value t5933 = c2_9383; invoke(t5933, NM(54), SITE(4049), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_9388, NM(570), SITE(4050)), null)) {
(void)({ const Value t5934 = c2_9383; const Value t5936 = get(t5934, NM(151), SITE(4051)); const double t5937 = (num(t5936) * num(get(o_9388, NM(570), SITE(4052)))); set(t5934, NM(151), Value(t5937), SITE(4053)); t5937; });
}
(void)({ const Value t5938 = c2_9383; ({ const Value t5939[] = {x_9385, y_9386}; invoke(t5938, NM(153), SITE(4054), t5939, uint32_t(2)); }); });
if (truthy(get(o_9388, NM(143), SITE(4055)))) {
(void)({ const Value t5940 = c2_9383; ({ const Value t5941[] = {Value((-num(get(o_9388, NM(143), SITE(4056)))))}; invoke(t5940, NM(526), SITE(4057), t5941, uint32_t(1)); }); });
}
(void)({ const Value t5942 = c2_9383; ({ const Value t5943[] = {Value((num(({ const Value t5944 = get(o_9388, NM(85), SITE(4058)); truthy(t5944) ? t5944 : Value(1.0); })) * num(m3_9387))), Value((-num(m3_9387)))}; invoke(t5942, NM(128), SITE(4059), t5943, uint32_t(2)); }); });
(void)({ const Value t5945 = TX(70); set(c2_9383, NM(129), t5945, SITE(4060)); t5945; });
(void)({ const Value t5946 = get(o_9388, NM(195), SITE(4061)); set(c2_9383, NM(131), t5946, SITE(4062)); t5946; });
(void)({ const Value t5947 = get(o_9388, NM(134), SITE(4063)); set(c2_9383, NM(49), t5947, SITE(4064)); t5947; });
double w_9390 = (num(({ const Value t5948 = get(o_9388, NM(32), SITE(4065)); truthy(t5948) ? t5948 : Value(1.1); })) / num(m3_9387));
(void)({ const double t5949 = w_9390; set(c2_9383, NM(135), Value(t5949), SITE(4066)); t5949; });
if (truthy(get(q2_9389, NM(169), SITE(4067)))) {
{
(void)({ const Value t5950 = c2_9383; ({ const Value t5951[] = {get(q2_9389, NM(169), SITE(4068))}; invoke(t5950, NM(134), SITE(4069), t5951, uint32_t(1)); }); });
(void)({ const Value t5952 = c2_9383; ({ const Value t5953[] = {get(q2_9389, NM(169), SITE(4070))}; invoke(t5952, NM(136), SITE(4071), t5953, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9389, NM(156), SITE(4072)))) {
{
(void)({ const Value t5954 = c2_9383; const Value t5956 = get(t5954, NM(151), SITE(4073)); const double t5957 = (num(t5956) * 0.85); set(t5954, NM(151), Value(t5957), SITE(4074)); t5957; });
(void)({ const double t5958 = (w_9390 * 0.75); set(c2_9383, NM(135), Value(t5958), SITE(4075)); t5958; });
(void)({ const Value t5959 = c2_9383; ({ const Value t5960[] = {get(q2_9389, NM(156), SITE(4076))}; invoke(t5959, NM(136), SITE(4077), t5960, uint32_t(1)); }); });
}
}
(void)({ const Value t5961 = c2_9383; invoke(t5961, NM(61), SITE(4078), nullptr, uint32_t(0)); });
return undefined;
}
Value w449(const Call& c) { (void)c;  return Value(f449(c[0], c[1], c[2], c[3], c[4], c[5])); }
// umbrella 22409
Value w527(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value S37_9772 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
return ({ Value t7109 = listed({listed({x_9775, Value((num(y_9776) - 0.06))}), listed({add(element(S37_9772, 0.0), Value(0.04)), add(element(S37_9772, 1.0), Value(0.8))})}); f495(t7109, 0.025, ({ const Value t7108[] = {TX(69)}; call(tint4_9767, undefined, t7108, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
// H5 26785
Value f736(Value X_11162, Value world_11153) { 
return ({ const Value t11918 = world_11153; ({ const Value t11919[] = {X_11162}; invoke(t11918, NM(338), SITE(7648), t11919, uint32_t(1)); }); });
}
// at11 27468
Value f769(Value X_11331, Value z_11332, Value PX_11308, Value PY_11309, Value world_11304) { 
return listed({({ const Value t12341[] = {X_11331, z_11332}; call(PX_11308, undefined, t12341, uint32_t(2)); }), ({ const Value t12342[] = {({ const Value t12343 = world_11304; ({ const Value t12344[] = {X_11331}; invoke(t12343, NM(338), SITE(7961), t12344, uint32_t(1)); }); }), z_11332}; call(PY_11309, undefined, t12342, uint32_t(2)); })});
}
// function 28014
static Sleeper g822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11579 = c[0]; 
Value o_11580 = ({ const Value t13039 = S37_11579; ({ const Value t13040[] = {({ const Value t13041 = S37_11579; ({ const Value t13042[] = {TX(16), TX(653), TX(702)}; invoke(t13041, NM(887), SITE(8276), t13042, uint32_t(3)); }); }), ({ const Value t13043 = S37_11579; ({ const Value t13044[] = {TX(35), TX(32)}; invoke(t13043, NM(887), SITE(8277), t13044, uint32_t(2)); }); })}; invoke(t13039, NM(888), SITE(8278), t13040, uint32_t(2)); }); }); Value g_11581 = ({ const Value t13045 = S37_11579; ({ const Value t13046[] = {TX(677), o_11580, made(SHAPE(170), {TX(905)})}; invoke(t13045, NM(889), SITE(8279), t13046, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13047 = o_11580; ({ const Value t13048[] = {get(S37_11579, NM(0), SITE(8280)), get(S37_11579, NM(74), SITE(8281)), made(SHAPE(169), {Value(0.9)})}; invoke(t13047, NM(886), SITE(8282), t13048, uint32_t(3)); }); })});
(void)({ const Value t13049 = S37_11579; ({ const Value t13050[] = {TX(677), Value((-16.0)), g_11581}; invoke(t13049, NM(870), SITE(8283), t13050, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13051[] = {S37_11579, g_11581, Value(3.0)}; call(G.sniff_5364, undefined, t13051, uint32_t(3)); })});
(void)({ const bool t13052 = true; set(g_11581, NM(891), Value(t13052), SITE(8284)); t13052; });
Value b_11582 = ({ const Value t13053 = S37_11579; ({ const Value t13054[] = {TX(665), TX(32)}; invoke(t13053, NM(888), SITE(8285), t13054, uint32_t(2)); }); });
(void)({ const Value t13055 = TX(674); set(b_11582, NM(10), t13055, SITE(8286)); t13055; });
(void)(co_await Each{({ const Value t13056 = b_11582; ({ const Value t13057[] = {add(get(S37_11579, NM(0), SITE(8287)), Value(1.6)), get(S37_11579, NM(74), SITE(8288))}; invoke(t13056, NM(886), SITE(8289), t13057, uint32_t(2)); }); })});
(void)({ const Value t13058 = TX(906); set(b_11582, NM(84), t13058, SITE(8290)); t13058; });
(void)(co_await Each{({ const Value t13059 = g_11581; ({ const Value t13060[] = {Value((num(get(b_11582, NM(0), SITE(8291))) - 0.5)), Value((num(get(S37_11579, NM(74), SITE(8292))) - 0.05)), made(SHAPE(169), {Value(0.8)})}; invoke(t13059, NM(886), SITE(8293), t13060, uint32_t(3)); }); })});
(void)({ const double t13061 = 1.0; set(g_11581, NM(85), Value(t13061), SITE(8294)); t13061; });
(void)({ const double t13062 = 0.3; set(g_11581, NM(727), Value(t13062), SITE(8295)); t13062; });
(void)(co_await Each{({ const Value t13063 = S37_11579; ({ const Value t13064[] = {Value(1.5)}; invoke(t13063, NM(822), SITE(8296), t13064, uint32_t(1)); }); })});
(void)({ const Value t13065 = ({ 0.0; undefined; }); set(b_11582, NM(10), t13065, SITE(8297)); t13065; });
(void)(co_await Each{({ const Value t13066 = b_11582; ({ const Value t13067[] = {TX(907), Value(2.0)}; invoke(t13066, NM(890), SITE(8298), t13067, uint32_t(2)); }); })});
(void)({ const double t13068 = 1.0; set(g_11581, NM(727), Value(t13068), SITE(8299)); t13068; });
(void)({ const Value t13069 = S37_11579; ({ const Value t13070[] = {TX(677), Value((-18.0)), g_11581}; invoke(t13069, NM(870), SITE(8300), t13070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13071 = S37_11579; ({ const Value t13072[] = {({ const Value t13073 = o_11580; ({ const Value t13074[] = {TX(908), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t13073, NM(890), SITE(8301), t13074, uint32_t(3)); }); }), ({ const Value t13075 = b_11582; ({ const Value t13076[] = {TX(904), Value(3.0)}; invoke(t13075, NM(890), SITE(8302), t13076, uint32_t(2)); }); })}; invoke(t13071, NM(232), SITE(8303), t13072, uint32_t(2)); }); })});
(void)({ const double t13077 = 0.0; set(g_11581, NM(727), Value(t13077), SITE(8304)); t13077; });
(void)({ const bool t13078 = false; set(g_11581, NM(891), Value(t13078), SITE(8305)); t13078; });
(void)(co_await Each{({ const Value t13079[] = {S37_11579, g_11581}; call(G.pee_5365, undefined, t13079, uint32_t(2)); })});
(void)({ const Value t13080 = S37_11579; ({ const Value t13081[] = {({ const Value t13082 = b_11582; ({ const Value t13083[] = {Value(1.0)}; invoke(t13082, NM(892), SITE(8306), t13083, uint32_t(1)); }); })}; invoke(t13080, NM(283), SITE(8307), t13081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13084 = o_11580; ({ const Value t13085[] = {Value((-1.0))}; invoke(t13084, NM(892), SITE(8308), t13085, uint32_t(1)); }); })});
co_return undefined;
}
Value w822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28418
Value w898(const Call& c) { (void)c;     Value b_11735 = c[0]; 
return Value(({ const double t13961 = (-1.0); set(b_11735, NM(85), Value(t13961), SITE(8882)); t13961; }));
}
// function 29262
Value w1034(const Call& c) { (void)c;     Value a2_12018 = c[0]; 
return ({ const Value t15808 = a2_12018; ({ const Value t15809[] = {Value(1.0)}; invoke(t15808, NM(892), SITE(10121), t15809, uint32_t(1)); }); });
}
// function 29442
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12072 = c[0]; 
Value r_12073 = ({ const Value t16217 = S37_12072; ({ const Value t16218[] = {TX(893), TX(35)}; invoke(t16217, NM(888), SITE(10395), t16218, uint32_t(2)); }); }); Value c2_12074 = ({ const Value t16219 = S37_12072; ({ const Value t16220[] = {TX(699), TX(35)}; invoke(t16219, NM(888), SITE(10396), t16220, uint32_t(2)); }); }); Value s2_12075 = ({ const Value t16221 = S37_12072; ({ const Value t16222[] = {TX(867), TX(35)}; invoke(t16221, NM(888), SITE(10397), t16222, uint32_t(2)); }); });
(void)({ const Value t16223 = TX(607); set(c2_12074, NM(10), t16223, SITE(10398)); t16223; });
(void)({ const Value t16224 = c2_12074; const Value t16226 = get(t16224, NM(0), SITE(10399)); const Value t16227 = add(t16226, Value(1.0)); set(t16224, NM(0), t16227, SITE(10400)); t16227; });
(void)(co_await Each{({ const Value t16228 = S37_12072; ({ const Value t16229[] = {({ const Value t16230 = r_12073; ({ const Value t16231[] = {Value((num(get(S37_12072, NM(0), SITE(10401))) - 1.2)), get(S37_12072, NM(74), SITE(10402))}; invoke(t16230, NM(886), SITE(10403), t16231, uint32_t(2)); }); }), ({ const Value t16232 = c2_12074; ({ const Value t16233[] = {add(get(S37_12072, NM(0), SITE(10404)), Value(1.2)), get(S37_12072, NM(74), SITE(10405))}; invoke(t16232, NM(886), SITE(10406), t16233, uint32_t(2)); }); }), ({ const Value t16234 = s2_12075; ({ const Value t16235[] = {add(get(S37_12072, NM(0), SITE(10407)), Value(2.1)), get(S37_12072, NM(74), SITE(10408))}; invoke(t16234, NM(886), SITE(10409), t16235, uint32_t(2)); }); })}; invoke(t16228, NM(232), SITE(10410), t16229, uint32_t(3)); }); })});
(void)({ const double t16236 = 1.0; set(r_12073, NM(85), Value(t16236), SITE(10411)); t16236; });
(void)({ const double t16238 = ({ const double t16237 = (-1.0); set(s2_12075, NM(85), Value(t16237), SITE(10412)); t16237; }); set(c2_12074, NM(85), Value(t16238), SITE(10413)); t16238; });
{ double i_12076 = 0.0;
for (; (i_12076 < 3.0); (i_12076 = (i_12076 + 1.0))) {
{
(void)({ const Value t16240 = S37_12072; ({ const Value t16241[] = {({ const Value t16242 = c2_12074; ({ const Value t16243[] = {TX(603), Value(9.0), made(SHAPE(92), {TX(607)})}; invoke(t16242, NM(890), SITE(10414), t16243, uint32_t(3)); }); })}; invoke(t16240, NM(283), SITE(10415), t16241, uint32_t(1)); }); });
(void)({ const Value t16244 = S37_12072; ({ const Value t16245[] = {({ const Value t16246 = s2_12075; ({ const Value t16247[] = {TX(900), Value(9.0)}; invoke(t16246, NM(890), SITE(10416), t16247, uint32_t(2)); }); })}; invoke(t16244, NM(283), SITE(10417), t16245, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16248 = r_12073; ({ const Value t16249[] = {TX(717), Value(6.0), made(SHAPE(92), {TX(975)})}; invoke(t16248, NM(890), SITE(10418), t16249, uint32_t(3)); }); })});
if ((i_12076 < 2.0)) {
{
Value p_12077 = ({ const Value t16250 = S37_12072; ({ const Value t16251[] = {TX(665), ({ const Value t16252 = S37_12072; ({ const Value t16253[] = {TX(35), TX(32)}; invoke(t16252, NM(887), SITE(10419), t16253, uint32_t(2)); }); })}; invoke(t16250, NM(888), SITE(10420), t16251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16254 = p_12077; ({ const Value t16255[] = {add(get(S37_12072, NM(0), SITE(10421)), Value(0.1)), get(S37_12072, NM(74), SITE(10422)), made(SHAPE(169), {Value(1.8)})}; invoke(t16254, NM(886), SITE(10423), t16255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16256 = p_12077; ({ const Value t16257[] = {TX(940), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16256, NM(890), SITE(10424), t16257, uint32_t(3)); }); })});
(void)({ const Value t16258 = S37_12072; ({ const Value t16259[] = {TX(1034), Value((-16.0)), r_12073}; invoke(t16258, NM(870), SITE(10425), t16259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16260 = S37_12072; ({ const Value t16261[] = {({ const Value t16262 = r_12073; ({ const Value t16263[] = {TX(904), Value(2.4)}; invoke(t16262, NM(890), SITE(10426), t16263, uint32_t(2)); }); }), ({ const Value t16264 = c2_12074; ({ const Value t16265[] = {TX(907), Value(2.0)}; invoke(t16264, NM(890), SITE(10427), t16265, uint32_t(2)); }); })}; invoke(t16260, NM(232), SITE(10428), t16261, uint32_t(2)); }); })});
(void)({ const Value t16266 = S37_12072; ({ const Value t16267[] = {({ const Value t16268 = p_12077; invoke(t16268, NM(892), SITE(10429), nullptr, uint32_t(0)); })}; invoke(t16266, NM(283), SITE(10430), t16267, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t16269 = S37_12072; ({ const Value t16270[] = {({ const Value t16271 = r_12073; ({ const Value t16272[] = {TX(797), Value(2.0)}; invoke(t16271, NM(890), SITE(10431), t16272, uint32_t(2)); }); }), ({ const Value t16273 = c2_12074; ({ const Value t16274[] = {TX(797), Value(2.0)}; invoke(t16273, NM(890), SITE(10432), t16274, uint32_t(2)); }); }), ({ const Value t16275 = s2_12075; ({ const Value t16276[] = {TX(955), Value(2.0)}; invoke(t16275, NM(890), SITE(10433), t16276, uint32_t(2)); }); })}; invoke(t16269, NM(232), SITE(10434), t16270, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16277 = S37_12072; ({ const Value t16278[] = {({ const Value t16279 = r_12073; ({ const Value t16280[] = {Value((-1.0))}; invoke(t16279, NM(892), SITE(10435), t16280, uint32_t(1)); }); }), ({ const Value t16281 = c2_12074; ({ const Value t16282[] = {Value(1.0)}; invoke(t16281, NM(892), SITE(10436), t16282, uint32_t(1)); }); }), ({ const Value t16283 = s2_12075; ({ const Value t16284[] = {Value(1.0)}; invoke(t16283, NM(892), SITE(10437), t16284, uint32_t(1)); }); })}; invoke(t16277, NM(232), SITE(10438), t16278, uint32_t(3)); }); })});
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29513
static Sleeper g1060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12088 = c[0]; 
Value v_12089 = (co_await Each{({ const Value t16391 = S37_12088; ({ const Value t16392[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16391, NM(898), SITE(10509), t16392, uint32_t(1)); }); })});
if (!truthy(v_12089)) {
co_return undefined;
}
Value a2_12090 = ({ const Value t16393 = v_12089; ({ const Value t16394[] = {TX(665)}; invoke(t16393, NM(892), SITE(10510), t16394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16395 = a2_12090; ({ const Value t16396[] = {add(get(v_12089, NM(508), SITE(10511)), Value(0.5)), get(v_12089, NM(77), SITE(10512))}; invoke(t16395, NM(886), SITE(10513), t16396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16397 = a2_12090; ({ const Value t16398[] = {TX(638), Value(14.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16397, NM(890), SITE(10514), t16398, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16399 = a2_12090; ({ const Value t16400[] = {Value(8.0)}; invoke(t16399, NM(331), SITE(10515), t16400, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16401 = v_12089; ({ const Value t16402[] = {a2_12090}; invoke(t16401, NM(899), SITE(10516), t16402, uint32_t(1)); }); })});
(void)({ const Value t16403 = v_12089; invoke(t16403, NM(900), SITE(10517), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16404 = S37_12088; ({ const Value t16405[] = {Value(1.0)}; invoke(t16404, NM(822), SITE(10518), t16405, uint32_t(1)); }); })});
Value b_12091 = ({ const Value t16406 = S37_12088; ({ const Value t16407[] = {TX(888), TX(668)}; invoke(t16406, NM(888), SITE(10519), t16407, uint32_t(2)); }); });
(void)({ const Value t16408 = S37_12088; ({ const Value t16409[] = {TX(1034), Value((-10.0)), b_12091}; invoke(t16408, NM(870), SITE(10520), t16409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16410 = b_12091; ({ const Value t16411[] = {add(get(v_12089, NM(330), SITE(10521)), Value(1.4)), get(v_12089, NM(77), SITE(10522)), made(SHAPE(179), {Value(true)})}; invoke(t16410, NM(886), SITE(10523), t16411, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16412 = b_12091; ({ const Value t16413[] = {TX(771), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16412, NM(890), SITE(10524), t16413, uint32_t(3)); }); })});
Value c2_12092 = ({ const Value t16414 = v_12089; ({ const Value t16415[] = {get(a2_12090, NM(9), SITE(10525))}; invoke(t16414, NM(892), SITE(10526), t16415, uint32_t(1)); }); });
(void)({ const Value t16416 = global(NM(2), SITE(10527)); ({ const Value t16417[] = {c2_12092, made(SHAPE(225), {get(a2_12090, NM(102), SITE(10528)), get(a2_12090, NM(103), SITE(10529)), get(a2_12090, NM(104), SITE(10530)), get(a2_12090, NM(105), SITE(10531)), get(a2_12090, NM(107), SITE(10532)), get(a2_12090, NM(115), SITE(10533)), get(a2_12090, NM(116), SITE(10534)), get(a2_12090, NM(123), SITE(10535)), get(a2_12090, NM(110), SITE(10536))})}; invoke(t16416, NM(400), SITE(10537), t16417, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16418 = c2_12092; ({ const Value t16419[] = {add(get(v_12089, NM(508), SITE(10538)), Value(0.5)), get(v_12089, NM(77), SITE(10539))}; invoke(t16418, NM(886), SITE(10540), t16419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16420 = c2_12092; ({ const Value t16421[] = {TX(907), Value(2.0)}; invoke(t16420, NM(890), SITE(10541), t16421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16422 = c2_12092; ({ const Value t16423[] = {TX(638), Value(2.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16422, NM(890), SITE(10542), t16423, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16424 = S37_12088; ({ const Value t16425[] = {({ const Value t16426 = c2_12092; ({ const Value t16427[] = {TX(712), Value(2.0)}; invoke(t16426, NM(890), SITE(10543), t16427, uint32_t(2)); }); }), ({ const Value t16428 = b_12091; ({ const Value t16429[] = {TX(663), Value(3.0)}; invoke(t16428, NM(890), SITE(10544), t16429, uint32_t(2)); }); })}; invoke(t16424, NM(232), SITE(10545), t16425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = S37_12088; ({ const Value t16431[] = {({ const Value t16432 = v_12089; ({ const Value t16433[] = {c2_12092}; invoke(t16432, NM(899), SITE(10546), t16433, uint32_t(1)); }); }), ({ const Value t16434 = b_12091; invoke(t16434, NM(420), SITE(10547), nullptr, uint32_t(0)); })}; invoke(t16430, NM(232), SITE(10548), t16431, uint32_t(2)); }); })});
(void)({ const Value t16435 = v_12089; invoke(t16435, NM(900), SITE(10549), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16436 = S37_12088; ({ const Value t16437[] = {Value(1.2)}; invoke(t16436, NM(822), SITE(10550), t16437, uint32_t(1)); }); })});
(void)({ const Value t16438 = v_12089; invoke(t16438, NM(901), SITE(10551), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30699
static Sleeper g1197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12401 = c[0]; 
Value a2_12402 = ({ const Value t18735 = S37_12401; ({ const Value t18736[] = {({ const Value t18737 = S37_12401; ({ const Value t18738[] = {TX(925), TX(16), TX(653), TX(702)}; invoke(t18737, NM(887), SITE(12117), t18738, uint32_t(4)); }); }), TX(35)}; invoke(t18735, NM(888), SITE(12118), t18736, uint32_t(2)); }); }); Value b_12403 = (truthy(({ const Value t18743 = S37_12401; ({ const Value t18744[] = {Value(0.5)}; invoke(t18743, NM(571), SITE(12121), t18744, uint32_t(1)); }); })) ? ({ const Value t18739 = S37_12401; ({ const Value t18740[] = {({ const Value t18741 = S37_12401; ({ const Value t18742[] = {TX(867), TX(653)}; invoke(t18741, NM(887), SITE(12119), t18742, uint32_t(2)); }); }), TX(35)}; invoke(t18739, NM(888), SITE(12120), t18740, uint32_t(2)); }); }) : null);
if (truthy(b_12403)) {
(void)({ const Value t18745 = S37_12401; ({ const Value t18746[] = {({ const Value t18747 = b_12403; ({ const Value t18748[] = {Value((G.SCOPE_902 - 1.6)), Value(27.0)}; invoke(t18747, NM(886), SITE(12122), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(283), SITE(12123), t18746, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18749 = a2_12402; ({ const Value t18750[] = {Value((G.SCOPE_902 - 0.55)), Value(27.35)}; invoke(t18749, NM(886), SITE(12124), t18750, uint32_t(2)); }); })});
(void)({ const double t18751 = 1.0; set(a2_12402, NM(85), Value(t18751), SITE(12125)); t18751; });
if (less(get(a2_12402, NM(107), SITE(12126)), Value(0.8), 0)) {
(void)({ const double t18752 = 0.0; set(a2_12402, NM(603), Value(t18752), SITE(12127)); t18752; });
}
(void)({ const Value t18753 = S37_12401; ({ const Value t18754[] = {TX(932), Value((-28.0)), a2_12402}; invoke(t18753, NM(870), SITE(12128), t18754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18755 = a2_12402; ({ const Value t18756[] = {TX(663), Value(1.0)}; invoke(t18755, NM(890), SITE(12129), t18756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18757 = a2_12402; ({ const Value t18758[] = {TX(941), ({ const Value t18759 = S37_12401; ({ const Value t18760[] = {Value(9.0), Value(18.0)}; invoke(t18759, NM(86), SITE(12130), t18760, uint32_t(2)); }); })}; invoke(t18757, NM(890), SITE(12131), t18758, uint32_t(2)); }); })});
if (truthy(b_12403)) {
{
(void)({ const double t18761 = 1.0; set(b_12403, NM(85), Value(t18761), SITE(12132)); t18761; });
(void)(co_await Each{({ const Value t18762 = S37_12401; ({ const Value t18763[] = {({ const Value t18764 = a2_12402; ({ const Value t18765[] = {TX(452), Value(2.4)}; invoke(t18764, NM(890), SITE(12133), t18765, uint32_t(2)); }); }), ({ const Value t18766 = b_12403; ({ const Value t18767[] = {TX(940), Value(1.6)}; invoke(t18766, NM(890), SITE(12134), t18767, uint32_t(2)); }); })}; invoke(t18762, NM(232), SITE(12135), t18763, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t18768 = S37_12401; ({ Arr* t18769 = array(2); t18769->push(({ const Value t18770 = a2_12402; ({ const Value t18771[] = {Value((-1.0))}; invoke(t18770, NM(892), SITE(12136), t18771, uint32_t(1)); }); })); spread(t18769, (truthy(b_12403) ? listed({({ const Value t18772 = b_12403; ({ const Value t18773[] = {Value((-1.0))}; invoke(t18772, NM(892), SITE(12137), t18773, uint32_t(1)); }); })}) : Value(array()))); const Value t18769r = invoke(t18768, NM(232), SITE(12138), t18769->a, uint32_t(t18769->n)); keep(t18769); t18769r; }); })});
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33121
Value w1347(const Call& c) { (void)c;   const Value S37_12879 = c.fn->held_()[0];  Value a2_12882 = c[0]; Value i_12883 = c[1]; 
return ({ const Value t21798 = a2_12882; ({ const Value t21799[] = {Value(({ double t21800 = (num(get(S37_12879, NM(0), SITE(14088))) - 1.8); (t21800 + (num(i_12883) * 1.2)); })), get(S37_12879, NM(74), SITE(14089))}; invoke(t21798, NM(886), SITE(14090), t21799, uint32_t(2)); }); });
}
// function 33309
Value w1382(const Call& c) { (void)c;     Value a2_12967 = c[0]; 
return ({ const Value t22263 = a2_12967; ({ const Value t22264[] = {TX(796), Value(2.2)}; invoke(t22263, NM(890), SITE(14402), t22264, uint32_t(2)); }); });
}
// solids 33362
Value f1388(Value P14_12977, Value land_12978) { Globals& G = *now_; 
Value l_12979 = Value(array());
if (equal(get(P14_12977, NM(9), SITE(14418)), TX(18))) {
{
bool shade8_12987 = (!equal(get(land_12978, NM(1), SITE(14419)), TX(12)) && !equal(get(land_12978, NM(1), SITE(14420)), TX(19)));
for (Walk t22282(G.TABLES_895); t22282.next();) { Value x_12989 = t22282.now();
{
(void)f1389(TX(644), x_12989, Value(G.TZ_897), 0.6, 0.4, undefined, l_12979);
for (Walk t22283(listed({Value((-1.0)), Value(1.0)})); t22283.next();) { Value q2_12990 = t22283.now();
{
(void)({ Value t22284 = add(x_12989, Value((num(q2_12990) * 1.05))); f1389(TX(1316), t22284, Value(G.TZ_897), 0.45, 0.3, undefined, l_12979); });
if (shade8_12987) {
{
(void)({ Value t22285 = add(x_12989, Value((num(q2_12990) * 1.75))); f1389(TX(1317), t22285, Value((G.TZ_897 - 0.8)), 0.06, 0.06, undefined, l_12979); });
(void)({ Value t22286 = add(x_12989, Value((num(q2_12990) * 1.6))); f1389(TX(1317), t22286, Value((G.TZ_897 + 0.9)), 0.06, 0.06, undefined, l_12979); });
}
}
}
}
}
}
for (Walk t22287(G.LAMPS_899); t22287.next();) { Value x_12991 = t22287.now();
(void)f1389(TX(1318), x_12991, Value(24.55), 0.1, 0.1, undefined, l_12979);
}
(void)f1389(TX(911), Value((G.BIN_900 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_12979);
(void)({ double t22290 = (num(({ Value t22288 = get(G.WC_898, NM(100), SITE(14421)); add(t22288, get(G.WC_898, NM(169), SITE(14422))); })) / 2.0); Value t22291 = add(get(G.WC_898, NM(74), SITE(14423)), Value(1.6)); f1389(TX(641), Value(t22290), t22291, ((({ Value t22289 = get(G.WC_898, NM(169), SITE(14424)); (num(t22289) - num(get(G.WC_898, NM(100), SITE(14425)))); }) / 2.0) + 0.1), 1.55, undefined, l_12979); });
(void)({ Value t22292 = add(get(G.WC_898, NM(169), SITE(14426)), Value(0.35)); f1389(TX(1319), t22292, get(G.WC_898, NM(74), SITE(14427)), 0.28, 0.22, undefined, l_12979); });
(void)f1389(TX(642), Value(G.BOARD_901), Value(25.4), 1.0, 0.1, undefined, l_12979);
(void)f1389(TX(1320), Value(G.SCOPE_902), Value(27.4), 0.15, 0.15, undefined, l_12979);
if (((equal(get(land_12978, NM(1), SITE(14428)), TX(12)) || equal(get(land_12978, NM(1), SITE(14429)), TX(19))) || equal(get(land_12978, NM(1), SITE(14430)), TX(10)))) {
{
(void)f1389(TX(1321), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_12979);
(void)f1389(TX(624), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_12979);
}
}

(void)({ const Value t22293 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22294[] = {Value(function(w1391, "", 2, {P14_12977, l_12979}, 2))}; invoke(t22293, NM(12), SITE(14431), t22294, uint32_t(1)); }); });
}
} else {
{
{ double q2_12996 = (-2.0);
for (; (q2_12996 < 3.0); (q2_12996 = (q2_12996 + 1.0))) {
(void)f1389(TX(190), Value((q2_12996 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_12979);
} }
Value S37_12995 = ({ const Value t22296 = get(land_12978, NM(496), SITE(14432)); truthy(t22296) ? t22296 : Value(object()); });
if (!truthy(get(S37_12995, NM(240), SITE(14433)))) {
for (Walk t22297(({ const Value t22298 = get(S37_12995, NM(848), SITE(14434)); truthy(t22298) ? t22298 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22297.next();) { Value x_12997 = t22297.now();
(void)f1389(TX(1317), Value(({ double t22299 = (num(x_12997) * 0.99); (t22299 + (equal(x_12997, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_12979);
}
}
for (Walk t22300((equal(get(land_12978, NM(1), SITE(14436)), TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_12978, NM(1), SITE(14435)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22300.next();) { Value x_12998 = t22300.now();
(void)f1389(TX(1317), x_12998, Value(14.3), 0.3, 0.2, undefined, l_12979);
}
}
}
return l_12979;
}
// put5 33363
Value f1389(Value name_12981, Value x_12982, Value z_12983, double w_12984, double d_12985, Value o_12986, Value l_12979) { 
return ({ const Value t22301 = l_12979; ({ const Value t22302[] = {({ Obj* t22303 = object(6); t22303->put(NM(18), name_12981); t22303->put(NM(0), x_12982); t22303->put(NM(74), z_12983); t22303->put(NM(32), Value(w_12984)); t22303->put(NM(755), Value(d_12985)); copyInto(t22303, o_12986); Value{t22303}; })}; invoke(t22301, NM(5), SITE(14437), t22302, uint32_t(1)); }); });
}
// side7 33423
Value f1397(Value q2_13026) { Globals& G = *now_; 
return (less(q2_13026, Value((num(({ Value t22358 = get(G.H_965, NM(100), SITE(14467)); add(t22358, get(G.H_965, NM(169), SITE(14468))); })) / 2.0)), 0) ? get(G.H_965, NM(100), SITE(14465)) : get(G.H_965, NM(169), SITE(14466)));
}
// function 42603
Value w1631(const Call& c) { (void)c;   const Value c2_14689 = c.fn->held_()[0];  Value p_14748 = c[0]; Value i_14749 = c[1]; 
return ({ const Value t26867 = c2_14689; const Value t26868 = element(t26867, (truthy(i_14749) ? TX(87) : TX(88))); ({ const Value t26869[] = {element(p_14748, 0.0), element(p_14748, 1.0)}; call(t26868, t26867, t26869, uint32_t(2)); }); });
}
// function 42645
Value w1635(const Call& c) { (void)c;   const double X_14780 = num(c.fn->held_()[0]);  const Value t26886 = listOf(c[0]); Value d_14787 = element(t26886, 0.0); Value v_14788 = element(t26886, 1.0); 
return listed({add(Value(X_14780), d_14787), v_14788});
}
// function 42947
Value w1665(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14919 = c.fn->held_()[0]; Box* q2_15058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_14920 = c.fn->held_()[2];  Value p_15059 = c[0]; Value x_15060 = c[1]; Value y_15061 = c[2]; Value k_15062 = c[3]; 
if ((!equal(get(p_15059, NM(107), SITE(17932)), TX(1570)) || ({ double t27171 = ({ Value t27170 = add(get(p_15059, NM(78), SITE(17933)), Value(3000.0)); Jmod(num(t27170), num(lengthOf(get(o_14919, NM(1107), SITE(17934)), SITE(17935)))); }); !equal(Value(t27171), q2_15058->v); }))) {
return undefined;
}
{ double e_15063 = 0.0;
for (; (e_15063 < 9.0); (e_15063 = (e_15063 + 1.0))) {
{
Value r_15064 = ({ const Value t27173[] = {Value(((0.07 + (0.05 * num(({ const Value t27174[] = {get(p_15059, NM(78), SITE(17936)), Value((110.0 + e_15063))}; call(G.hash_29, undefined, t27174, uint32_t(2)); })))) * num(k_15062))), Value(0.45), Value(1.3)}; call(G.clamp_25, undefined, t27173, uint32_t(3)); }); double d_15065 = (num(({ Value t27177 = ({ const Value t27175[] = {get(p_15059, NM(78), SITE(17937)), Value((80.0 + e_15063))}; call(G.hash_29, undefined, t27175, uint32_t(2)); }); add(t27177, ({ const Value t27176[] = {get(p_15059, NM(78), SITE(17938)), Value((120.0 + e_15063))}; call(G.hash_29, undefined, t27176, uint32_t(2)); })); })) - 1.0); Value X_15066 = add(x_15060, Value(((d_15065 * 3.4) * num(k_15062)))); double Y_15067 = ({ double t27179 = (num(y_15061) - (0.3 * num(k_15062))); (t27179 + ((((num(({ const Value t27178[] = {get(p_15059, NM(78), SITE(17939)), Value((90.0 + e_15063))}; call(G.hash_29, undefined, t27178, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_15065))) * 2.0) * num(k_15062))); });
(void)({ const Value t27180 = c2_14920; ({ const Value t27181[] = {Value((num(X_15066) - num(r_15064))), Value(Y_15067)}; invoke(t27180, NM(139), SITE(17940), t27181, uint32_t(2)); }); });
(void)({ const Value t27182 = c2_14920; ({ const Value t27183[] = {X_15066, Value((Y_15067 - (num(r_15064) * 0.8)))}; invoke(t27182, NM(138), SITE(17941), t27183, uint32_t(2)); }); });
(void)({ const Value t27184 = c2_14920; ({ const Value t27185[] = {add(X_15066, r_15064), Value(Y_15067)}; invoke(t27184, NM(138), SITE(17942), t27185, uint32_t(2)); }); });
(void)({ const Value t27186 = c2_14920; ({ const Value t27187[] = {X_15066, Value((Y_15067 + (num(r_15064) * 0.6)))}; invoke(t27186, NM(138), SITE(17943), t27187, uint32_t(2)); }); });
(void)({ const Value t27188 = c2_14920; invoke(t27188, NM(137), SITE(17944), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43658
Value w1678(const Call& c) { (void)c;   const Value q2_15123 = c.fn->held_()[0];  Value v_15126 = c[0]; Value i_15127 = c[1]; 
return Value((num(v_15126) * num(element(get(q2_15123, NM(154), SITE(18140)), i_15127))));
}
// function 43760
Value w1689(const Call& c) { (void)c;   const Value R3_15186 = c.fn->held_()[0]; const Value a2_15187 = c.fn->held_()[1]; const Value b_15188 = c.fn->held_()[2];  Value i_15201 = c[0]; 
Value X_15202 = ({ Value t27429 = get(R3_15186, NM(88), SITE(18167)); add(t27429, Value((num(i_15201) * num(get(R3_15186, NM(1118), SITE(18168)))))); });
return Value((less(X_15202, a2_15187, 3) && less(X_15202, b_15188, 2)));
}
// e1 43780
Value f1692(Value X_15240, Value world_15215, Value noise3_15224, Value sd_15228, Value calm2_15234) { Globals& G = *now_; 
return ({ Value t27545 = ({ Value t27543 = add(({ const Value t27539[] = {({ const Value t27540 = world_15215; ({ const Value t27541[] = {X_15240}; invoke(t27540, NM(87), SITE(18231), t27541, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27539, uint32_t(1)); }), Value(0.3)); add(t27543, Value((0.6 * num(({ const Value t27542[] = {sd_15228, Value(1743.0), Value((num(X_15240) / 8.0))}; call(noise3_15224, undefined, t27542, uint32_t(3)); }))))); }); add(t27545, Value(((0.3 * num(({ const Value t27544[] = {sd_15228, Value(1744.0), Value((num(X_15240) / 2.1))}; call(noise3_15224, undefined, t27544, uint32_t(3)); }))) * num(calm2_15234)))); });
}
Value w1692(const Call& c) { (void)c; const Value world_15215 = c.fn->held_()[0]; const Value noise3_15224 = c.fn->held_()[1]; const Value sd_15228 = c.fn->held_()[2]; const Value calm2_15234 = c.fn->held_()[3]; return Value(f1692(c[0], world_15215, noise3_15224, sd_15228, calm2_15234)); }
// function 43809
Value w1697(const Call& c) { (void)c;   const Value z_15256 = c.fn->held_()[0]; const Value noise3_15224 = c.fn->held_()[1]; const Value sd_15228 = c.fn->held_()[2];  Value X_15257 = c[0]; 
return Value(({ double t27552 = (num(z_15256) - 0.2); (t27552 - (0.1 * num(({ const Value t27551[] = {sd_15228, Value((1754.0 + double(i32(num(z_15256)) | i32(0.0)))), Value((num(X_15257) / 5.0))}; call(noise3_15224, undefined, t27551, uint32_t(3)); })))); }));
}
// run9 43946
Value f1740(Value f3_15426, Value z0_15427, Value z1_15428, double a2_15429, double b_15430, Value c2_15275, Value Q_15287, Value PX_15276, Value X02_15289, Value dX_15291, Value PY_15277, Value P14_15292, Value M6_15288) { 
(void)({ const Value t27753 = c2_15275; invoke(t27753, NM(132), SITE(18372), nullptr, uint32_t(0)); });
Box* l_15431 = box(Value(array()));

{ double i_15438 = 0.0;
for (; less(Value(i_15438), M6_15288, 2); (i_15438 = (i_15438 + 1.0))) {
if (truthy(({ const Value t27755[] = {element(Q_15287, i_15438)}; call(f3_15426, undefined, t27755, uint32_t(1)); }))) {
(void)({ const Value t27756 = l_15431->v; ({ const Value t27757[] = {Value(i_15438)}; invoke(t27756, NM(5), SITE(18373), t27757, uint32_t(1)); }); });
} else {
(void)f1741(l_15431, z0_15427, Q_15287, c2_15275, PX_15276, X02_15289, dX_15291, PY_15277, P14_15292, a2_15429, z1_15428, b_15430);
}
} }
(void)f1741(l_15431, z0_15427, Q_15287, c2_15275, PX_15276, X02_15289, dX_15291, PY_15277, P14_15292, a2_15429, z1_15428, b_15430);
return undefined;
}
// pole2 44077
Value f1759(Value z_15535, Value X_15536, double high4_15537, double arm3_15538, Value out7_15510, Value f3_15519, Value dz_15520, Value PX_15512, Value PY_15513, Value world_15514, Value mixc12_15516, Value L2_15517, Value kind3_15525, Value smear_15524, Value css11_15515, Value c2_15511, Value BLACK22_15521, Value now3_15531) { 
return ({ const Value t27889 = out7_15510; ({ const Value t27890[] = {listed({z_15535, Value(function(w1760, "", 0, {f3_15519, z_15535, dz_15520, PX_15512, X_15536, PY_15513, world_15514, mixc12_15516, L2_15517, kind3_15525, smear_15524, css11_15515, c2_15511, Value(high4_15537), Value(arm3_15538), BLACK22_15521, now3_15531}, 2))})}; invoke(t27889, NM(5), SITE(18490), t27890, uint32_t(1)); }); });
}
// glowOver 50710
Value f1891(double sun_17550, double all6_17551, Box* c2_17118, Value box10_17119, Box* right_17149, Box* w_17123, Box* sunX_17156, Box* L2_17171) { Globals& G = *now_; 
Value g_17552 = ({ const Value t32396 = c2_17118->v; ({ const Value t32397[] = {get(box10_17119, NM(0), SITE(21050)), Value(0.0), right_17149->v, Value(0.0)}; invoke(t32396, NM(225), SITE(21051), t32397, uint32_t(4)); }); });
{ double i_17553 = 0.0;
for (; (i_17553 <= 6.0); (i_17553 = (i_17553 + 1.0))) {
{
double u_17554 = (i_17553 / 6.0); double d_17555 = ({ double t32400 = (num(({ Value t32399 = get(box10_17119, NM(0), SITE(21052)); add(t32399, Value((num(w_17123->v) * u_17554))); })) - num(sunX_17156->v)); (t32400 / (num(w_17123->v) * 0.42)); }); double n3_17556 = (std::exp(((-d_17555) * d_17555)) * num(get(L2_17171->v, NM(1288), SITE(21053))));
(void)({ const Value t32401 = g_17552; ({ const Value t32402[] = {Value(u_17554), ({ const Value t32403[] = {({ const Value t32404[] = {({ const Value t32405 = L2_17171->v; ({ const Value t32406[] = {Value(u_17554)}; invoke(t32405, NM(317), SITE(21054), t32406, uint32_t(1)); }); }), get(L2_17171->v, NM(207), SITE(21055)), Value((0.7 * n3_17556))}; call(G.mixc_1313, undefined, t32404, uint32_t(3)); }), Value(((all6_17551 * num(get(L2_17171->v, NM(581), SITE(21056)))) + (sun_17550 * n3_17556)))}; call(G.css_1312, undefined, t32403, uint32_t(2)); })}; invoke(t32401, NM(226), SITE(21057), t32402, uint32_t(2)); }); });
}
} }
return g_17552;
}
// clod 50727
Value f1893(Box* RG_17132, Box* rt_17168, Box* ra_17166, Box* rb_17167, Value world_17120, Box* frost_17201, Box* L2_17171, Box* dry6_17202, Box* now3_17193, Box* bare6_17162, Box* carX_17145, Value rill_17192, Box* ground4_17204, Box* rock2_17205, Box* here3_17142, Box* autumn2_17161, Box* doy_17160, Box* snowy7_17200, Box* white2_17165) { Globals& G = *now_; 
Value R3_17566 = element(RG_17132->v, (less(rt_17168->v, Value(0.5), 0) ? ra_17166->v : rb_17167->v)); Value id_17567 = (less(rt_17168->v, Value(0.5), 0) ? ra_17166->v : rb_17167->v); Value so_17568 = ({ const Value t32423[] = {get(get(world_17120, NM(62), SITE(21068)), NM(1), SITE(21069)), id_17567}; call(G.soilOf2_1134, undefined, t32423, uint32_t(2)); }); Value leaf4_17569 = f2110(({ const Value t32424 = L2_17171->v; ({ const Value t32425[] = {f2111(({ const Value t32426 = f2106(get(R3_17566, NM(1378), SITE(21070)), doy_17160); truthy(t32426) ? t32426 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17120, bare6_17162)}; invoke(t32424, NM(229), SITE(21071), t32425, uint32_t(1)); }); }), undefined, snowy7_17200, white2_17165); double warm14_17570 = (1.0 - num(bare6_17162->v));
return made(SHAPE(369), {carX_17145->v, rill_17192, ground4_17204->v, f2110(rock2_17205->v, Value(0.3), snowy7_17200, white2_17165), f2110(({ const Value t32427 = L2_17171->v; ({ const Value t32428[] = {({ const Value t32431 = so_17568; truthy(t32431) ? t32431 : (truthy(({ const Value t32430 = ({ const Value t32429 = get(R3_17566, NM(453), SITE(21073)); truthy(t32429) ? t32429 : get(R3_17566, NM(1379), SITE(21074)); }); truthy(t32430) ? t32430 : get(R3_17566, NM(1380), SITE(21075)); })) ? get(R3_17566, NM(308), SITE(21072)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t32427, NM(229), SITE(21076), t32428, uint32_t(1)); }); }), Value(0.4), snowy7_17200, white2_17165), ({ const Value t32432[] = {leaf4_17569, ground4_17204->v, Value(0.3)}; call(G.mixc_1313, undefined, t32432, uint32_t(3)); }), (truthy(({ const Value t32433 = get(R3_17566, NM(453), SITE(21077)); truthy(t32433) ? t32433 : get(R3_17566, NM(1379), SITE(21078)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_17566, NM(453), SITE(21080))) ? 0.55 : (truthy(get(R3_17566, NM(1380), SITE(21079))) ? 0.3 : 0.62))), ({ const Value t32434[] = {Value((num(({ const Value t32435 = get(here3_17142->v, NM(285), SITE(21081)); truthy(t32435) ? t32435 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t32434, uint32_t(3)); }), ((((warm14_17570 > 0.3) && less(autumn2_17161->v, Value(0.7), 0)) && !truthy(get(R3_17566, NM(1380), SITE(21083)))) ? (truthy(get(R3_17566, NM(453), SITE(21082))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// r 52007
Value w1981(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17120 = c.fn->held_()[0]; Box* i_18251 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_18267 = c[0]; 
return ({ const Value t34486[] = {get(world_17120, NM(72), SITE(22225)), add(Value(964.0), n3_18267), i_18251->v}; call(G.hash_29, undefined, t34486, uint32_t(3)); });
}
// dust2 52251
Value f2002(Value X_18428, Value H5_18429, Value z_18430, Value dir_18431, Value n3_18432, Value long3_18433, Value tall_18434, Value a0_18435, Value fast_18436, Box* f3_17139, Box* dz_17131, Box* time_17133, Box* c2_17118, Box* PX_17150, Box* PY_17151, Box* tone3_17211, Box* L2_17171, Box* here3_17142, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Box* ground4_17204, Box* airy2_17209, Value st4_17121) { Globals& G = *now_; if (missing(fast_18436)) fast_18436 = Value(5.0); 
double m3_18437 = (num(f3_17139->v) / num(add(z_18430, dz_17131->v)));
{ double j_18438 = 0.0;
for (; less(Value(j_18438), n3_18432, 0); (j_18438 = (j_18438 + 1.0))) {
{
double go4_18439 = ({ double t34913 = ((num(time_17133->v) * num(fast_18436)) / num(long3_18433)); (t34913 + (j_18438 / num(n3_18432))); }); Value a2_18440 = ({ Value t34916 = ({ const Value t34914[] = {Value(go4_18439)}; call(G.frac__1436, undefined, t34914, uint32_t(1)); }); add(t34916, Value((((num(({ const Value t34915[] = {Value(j_18438), Value(78.0), Value(std::floor(go4_18439))}; call(G.hash_29, undefined, t34915, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_18432)))); });
if ((less(a2_18440, Value(0.0), 0) || less(a2_18440, Value(1.0), 1))) {
continue;
}
double X13_18441 = (num(X_18428) - ((num(dir_18431) * num(a2_18440)) * num(long3_18433)));
double r_18442 = (({ double t34918 = Jmin(0.9, (0.12 + (num(tall_18434) * 0.5))); (t34918 + ({ double t34917 = (num(tall_18434) * 0.7); (t34917 * Jpow(num(a2_18440), 0.7)); })); }) * m3_18437);
for (Walk t34919(listed({Value(0.0), Value(1.0), Value(2.0)})); t34919.next();) { Value e_18443 = t34919.now();
(void)({ Value t34930 = c2_17118->v; double t34931 = ({ Value t34920 = f2094(Value(X13_18441), z_18430, carX_17145, s2_17141, f3_17139, dz_17131); (num(t34920) - (((((num(dir_18431) * num(e_18443)) * num(long3_18433)) / num(n3_18432)) / 3.0) * m3_18437)); }); double t34932 = ({ double t34924 = f2095(({ const Value t34921[] = {Value(X13_18441)}; call(H5_18429, undefined, t34921, uint32_t(1)); }), z_18430, yh_17147, H0_17144, f3_17139, dz_17131); (t34924 - Jmax((r_18442 * 0.72), ((0.35 + ({ double t34923 = (num(a2_18440) * num(tall_18434)); (t34923 * (0.55 + (0.5 * num(({ const Value t34922[] = {Value(j_18438), e_18443, Value(77.0)}; call(G.hash_29, undefined, t34922, uint32_t(3)); }))))); })) * m3_18437))); }); double t34933 = (r_18442 * (1.0 - (0.14 * num(e_18443)))); Value t34934 = ({ const Value t34925[] = {f2114(z_18430, undefined, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), ({ const Value t34926[] = {get(L2_17171->v, NM(238), SITE(22497)), G.WARM7_1385, Value(0.15)}; call(G.mixc_1313, undefined, t34926, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1313, undefined, t34925, uint32_t(3)); }); double t34935 = ({ double t34929 = ({ double t34928 = ({ double t34927 = (num(a0_18435) * 0.85); (t34927 * (1.0 - num(a2_18440))); }); (t34928 * Jmin(1.0, (num(a2_18440) * 14.0))); }); (t34929 * (1.0 - num(get(here3_17142->v, NM(463), SITE(22498))))); }); f52(t34930, Value(t34931), Value(t34932), t34933, t34934, Value(t34935), add(Value(j_18438), e_18443)); });
}
}
} }
return undefined;
}
Value w2002(const Call& c) { (void)c; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17121 = c.fn->held_()[15]; return Value(f2002(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17139, dz_17131, time_17133, c2_17118, PX_17150, PY_17151, tone3_17211, L2_17171, here3_17142, carX_17145, s2_17141, yh_17147, H0_17144, ground4_17204, airy2_17209, st4_17121)); }
// function 52629
Value w2025(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18542 = c.fn->held_()[2]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17120 = c.fn->held_()[4]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18541 = c.fn->held_()[11]; const double m3_18545 = num(c.fn->held_()[12]);  Value X_18553 = c[0]; Value i_18554 = c[1]; 
const Value t35272 = listOf(f2023(X_18553, PX_17150, zf_18542, PY_17151, world_17120, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); Value x_18555 = element(t35272, 0.0); Value y_18556 = element(t35272, 1.0);
(void)({ const Value t35273 = c2_17118->v; const Value t35274 = element(t35273, (truthy(i_18554) ? TX(87) : TX(88))); ({ const Value t35275[] = {x_18555, Value((num(y_18556) - f2024(X_18553, g_18541, m3_18545)))}; call(t35274, t35273, t35275, uint32_t(2)); }); });
return undefined;
}
// function 53095
Value w2063(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18819 = c[0]; Value i_18820 = c[1]; 
return (truthy(i_18820) ? ({ const Value t36022 = c2_17118->v; ({ Arr* t36023 = array(1); spread(t36023, q2_18819); const Value t36023r = invoke(t36022, NM(138), SITE(23125), t36023->a, uint32_t(t36023->n)); keep(t36023); t36023r; }); }) : ({ const Value t36024 = c2_17118->v; ({ Arr* t36025 = array(1); spread(t36025, q2_18819); const Value t36025r = invoke(t36024, NM(139), SITE(23126), t36025->a, uint32_t(t36025->n)); keep(t36025); t36025r; }); }));
}
// function 49897
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19111 = c[0]; Value i_19112 = c[1]; 
return Value(Jmax(num(q2_19111), num(({ const Value t36703[] = {Value((num(get(i_19112, NM(82), SITE(23518))) - num(own8_17126->v))), Value(6.0), Value(60.0)}; call(G.ease_28, undefined, t36703, uint32_t(3)); }))));
}
// function 52406
Value w2177(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17245 = num(c.fn->held_()[2]); const Value A3_17251 = c.fn->held_()[3]; Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17120 = c.fn->held_()[5]; Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17249 = c.fn->held_()[8]; const Value V3_17250 = c.fn->held_()[9]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19400 = c[0]; Value k2_19401 = c[1]; 
return ({ const Value t37046 = c2_17118->v; const Value t37047 = element(t37046, (truthy(k2_19401) ? TX(87) : TX(88))); ({ Arr* t37048 = array(1); spread(t37048, f2174(i_19400, X02_17246, dX_17245, A3_17251, seaNow_17236, world_17120, PX_17150, PY_17151, P14_17249, V3_17250, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); const Value t37048r = call(t37047, t37046, t37048->a, uint32_t(t37048->n)); keep(t37048); t37048r; }); });
}
// function 57115
Value w2284(const Call& c) { (void)c;     Value i_20101 = c[0]; 
return Value((!equal(get(i_20101, NM(9), SITE(24678)), TX(159)) || less(get(i_20101, NM(74), SITE(24679)), Value(90.0), 0)));
}
// function 58956
Value w2363(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_20649 = c.fn->held_()[0]; const Value H5_20650 = c.fn->held_()[1]; const double s2_20651 = num(c.fn->held_()[2]);  Value K2_20657 = c[0]; Value P15_20658 = c[1]; 
Value L2_20659 = get(K2_20657, NM(190), SITE(25328)); Value c2_20660 = get(K2_20657, NM(99), SITE(25329)); double a3_20661 = (num(W6_20649) * 0.1); double w2_20662 = (num(W6_20649) * 0.56); double b_20663 = 3.0; double h4_20664 = (num(H5_20650) - 1.0); Value C3_20665 = ({ const Value t39462[] = {K2_20657, Value(Jmod(s2_20651, 13.0)), Value(9.0)}; call(G.hue_1652, undefined, t39462, uint32_t(3)); }); Value D9_20666 = ({ const Value t39463[] = {K2_20657, Value(Jmod((s2_20651 + 5.0), 13.0)), Value(7.0)}; call(G.hue_1652, undefined, t39463, uint32_t(3)); }); double lum2_20667 = (0.3 + (0.7 * num(get(L2_20659, NM(179), SITE(25330)))));
(void)({ const Value t39464 = P15_20658; ({ const Value t39465[] = {Value(a3_20661), Value(b_20663), Value(w2_20662), Value(h4_20664), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t39464, NM(204), SITE(25331), t39465, uint32_t(5)); }); });
(void)({ const Value t39466 = c2_20660; invoke(t39466, NM(54), SITE(25332), nullptr, uint32_t(0)); });
(void)({ const Value t39467 = P15_20658; ({ const Value t39468[] = {listed({listed({Value((a3_20661 + 0.4)), Value((b_20663 + 0.4))}), listed({Value(((a3_20661 + w2_20662) - 0.4)), Value((b_20663 + 0.4))}), listed({Value(((a3_20661 + w2_20662) - 0.4)), Value(((b_20663 + h4_20664) - 0.4))}), listed({Value((a3_20661 + 0.4)), Value(((b_20663 + h4_20664) - 0.4))})})}; invoke(t39467, NM(202), SITE(25333), t39468, uint32_t(1)); }); });
(void)({ const Value t39469 = c2_20660; invoke(t39469, NM(254), SITE(25334), nullptr, uint32_t(0)); });
{ double e_20668 = 0.0;
for (; (e_20668 < 5.0); (e_20668 = (e_20668 + 1.0))) {
{
double u_20669 = (0.5 + (0.5 * std::sin(({ double t39472 = (({ Value t39471 = get(K2_20657, NM(94), SITE(25335)); (num(t39471) * (0.23 + (0.05 * e_20668))); }) + s2_20651); (t39472 + (e_20668 * 1.9)); })))); double v_20670 = (0.5 + (0.5 * std::sin((({ double t39473 = (num(get(K2_20657, NM(94), SITE(25336))) * 0.19); (t39473 + (e_20668 * 2.3)); }) + s2_20651)))); double R3_20671 = (h4_20664 * (0.5 + (0.16 * e_20668))); Value g_20672 = ({ const Value t39474 = c2_20660; ({ const Value t39475[] = {({ const Value t39476 = P15_20658; ({ const Value t39477[] = {Value((a3_20661 + (w2_20662 * u_20669)))}; invoke(t39476, NM(76), SITE(25337), t39477, uint32_t(1)); }); }), ({ const Value t39478 = P15_20658; ({ const Value t39479[] = {Value((b_20663 + (h4_20664 * v_20670)))}; invoke(t39478, NM(198), SITE(25338), t39479, uint32_t(1)); }); }), Value(0.0), ({ const Value t39480 = P15_20658; ({ const Value t39481[] = {Value((a3_20661 + (w2_20662 * u_20669)))}; invoke(t39480, NM(76), SITE(25339), t39481, uint32_t(1)); }); }), ({ const Value t39482 = P15_20658; ({ const Value t39483[] = {Value((b_20663 + (h4_20664 * v_20670)))}; invoke(t39482, NM(198), SITE(25340), t39483, uint32_t(1)); }); }), Value((R3_20671 * num(get(P15_20658, NM(191), SITE(25341)))))}; invoke(t39474, NM(236), SITE(25342), t39475, uint32_t(6)); }); });
(void)({ const Value t39484 = g_20672; ({ const Value t39485[] = {Value(0.0), ({ const Value t39486 = K2_20657; ({ const Value t39487[] = {(truthy(double(i32(e_20668) & i32(1.0))) ? C3_20665 : D9_20666), Value((0.8 * lum2_20667))}; invoke(t39486, NM(188), SITE(25343), t39487, uint32_t(2)); }); })}; invoke(t39484, NM(226), SITE(25344), t39485, uint32_t(2)); }); });
(void)({ const Value t39488 = g_20672; ({ const Value t39489[] = {Value(1.0), ({ const Value t39490 = K2_20657; ({ const Value t39491[] = {(truthy(double(i32(e_20668) & i32(1.0))) ? C3_20665 : D9_20666), Value(0.0)}; invoke(t39490, NM(188), SITE(25345), t39491, uint32_t(2)); }); })}; invoke(t39488, NM(226), SITE(25346), t39489, uint32_t(2)); }); });
(void)({ const Value t39492 = g_20672; set(c2_20660, NM(49), t39492, SITE(25347)); t39492; });
(void)({ const Value t39493 = c2_20660; ({ const Value t39494[] = {({ const Value t39495 = P15_20658; ({ const Value t39496[] = {Value(a3_20661)}; invoke(t39495, NM(76), SITE(25348), t39496, uint32_t(1)); }); }), ({ const Value t39497 = P15_20658; ({ const Value t39498[] = {Value((b_20663 + h4_20664))}; invoke(t39497, NM(198), SITE(25349), t39498, uint32_t(1)); }); }), Value((w2_20662 * num(get(P15_20658, NM(191), SITE(25350))))), Value((h4_20664 * num(get(P15_20658, NM(191), SITE(25351)))))}; invoke(t39493, NM(235), SITE(25352), t39494, uint32_t(4)); }); });
}
} }
(void)({ const Value t39499 = P15_20658; ({ const Value t39500[] = {element(listed({TX(1773), TX(1774), TX(1775), TX(1776), TX(1777), TX(1778)}), Jmod(s2_20651, 6.0)), Value((a3_20661 + (w2_20662 / 2.0))), Value((b_20663 + (h4_20664 * 0.34))), Value(Jmin((h4_20664 * 0.44), (w2_20662 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t39499, NM(60), SITE(25353), t39500, uint32_t(7)); }); });
(void)({ const Value t39501 = c2_20660; invoke(t39501, NM(61), SITE(25354), nullptr, uint32_t(0)); });
if (less(get(L2_20659, NM(179), SITE(25355)), Value(0.02), 1)) {
(void)({ const Value t39502[] = {K2_20657, ({ const Value t39503 = P15_20658; ({ const Value t39504[] = {Value((a3_20661 + (w2_20662 / 2.0)))}; invoke(t39503, NM(76), SITE(25356), t39504, uint32_t(1)); }); }), ({ const Value t39505 = P15_20658; ({ const Value t39506[] = {Value((b_20663 + (h4_20664 / 2.0)))}; invoke(t39505, NM(198), SITE(25357), t39506, uint32_t(1)); }); }), Value(((w2_20662 * 0.8) * num(get(P15_20658, NM(191), SITE(25358))))), C3_20665, Value((0.2 * num(get(L2_20659, NM(179), SITE(25359)))))}; call(G.glow_1570, undefined, t39502, uint32_t(6)); });
}
return undefined;
}
// grav 66354
bool f2506(Value X_21635, Value world_21625, Value K_21612) { 
Value q2_21636 = ({ const Value t41757 = world_21625; ({ const Value t41758[] = {X_21635, get(get(K_21612, NM(92), SITE(26753)), NM(93), SITE(26754))}; invoke(t41757, NM(6), SITE(26755), t41758, uint32_t(2)); }); });
return equal(get(q2_21636, NM(458), SITE(26756)), TX(180));
}
// smoke3 66701
Value f2526(Value S37_21824, double x_21825, double y_21826, double tall_21827, double al_21828) { Globals& G = *now_; if (missing(tall_21827)) tall_21827 = 4.0; if (missing(al_21828)) al_21828 = 0.18; 
const Value t41999 = S37_21824; needObject(t41999); Value K_21829 = get(t41999, NM(956), SITE(26913)); Value P14_21830 = get(t41999, NM(601), SITE(26914)); Value c2_21831 = get(K_21829, NM(99), SITE(26915)); double w_21832 = ((-num(({ const Value t42000 = get(get(K_21829, NM(91), SITE(26916)), NM(237), SITE(26917)); truthy(t42000) ? t42000 : Value(0.0); }))) * 0.22);
if (less(get(S37_21824, NM(892), SITE(26918)), Value(0.1), 0)) {
return undefined;
}
{ double e_21833 = 0.0;
for (; (e_21833 < 5.0); (e_21833 = (e_21833 + 1.0))) {
{
const Value t42003 = listOf(({ Value t42002 = get(K_21829, NM(94), SITE(26919)); f46(t42002, Value(0.16), Value(e_21833), Value(((x_21825 * 13.0) + 400.0))); })); Value u_21834 = element(t42003, 0.0); Value r_21835 = element(t42003, 1.0);
(void)({ Value t42018 = ({ const Value t42004 = P14_21830; ({ const Value t42005[] = {Value(({ double t42009 = ({ double t42007 = (x_21825 + (((w_21832 * num(u_21834)) * num(u_21834)) * 2.0)); (t42007 + ((0.3 * (num(({ const Value t42006[] = {Value(1.0)}; call(r_21835, undefined, t42006, uint32_t(1)); })) - 0.5)) * num(u_21834))); }); (t42009 + (0.25 * num(({ const Value t42008[] = {Value(e_21833), Value(3.0), Value((num(get(K_21829, NM(94), SITE(26920))) * 0.5))}; call(G.noise_30, undefined, t42008, uint32_t(3)); })))); }))}; invoke(t42004, NM(76), SITE(26921), t42005, uint32_t(1)); }); }); Value t42019 = ({ const Value t42010 = P14_21830; ({ const Value t42011[] = {Value((y_21826 + (num(u_21834) * tall_21827)))}; invoke(t42010, NM(198), SITE(26922), t42011, uint32_t(1)); }); }); double t42020 = ({ double t42013 = (0.2 + (num(u_21834) * (0.6 + (0.5 * num(({ const Value t42012[] = {Value(2.0)}; call(r_21835, undefined, t42012, uint32_t(1)); })))))); (t42013 * num(get(S37_21824, NM(191), SITE(26923)))); }); Value t42021 = ({ const Value t42014 = K_21829; ({ const Value t42015[] = {get(get(K_21829, NM(190), SITE(26924)), NM(238), SITE(26925)), G.WHITE11_1876, Value((0.4 * num(get(get(K_21829, NM(190), SITE(26926)), NM(223), SITE(26927)))))}; invoke(t42014, NM(189), SITE(26928), t42015, uint32_t(3)); }); }); double t42022 = ({ double t42017 = ({ double t42016 = ((1.3 * al_21828) * num(get(S37_21824, NM(892), SITE(26929)))); (t42016 * Jmin(1.0, (num(u_21834) * 6.0))); }); (t42017 * Jpow((1.0 - num(u_21834)), 1.3)); }); f52(c2_21831, t42018, t42019, t42020, t42021, Value(t42022), Value(e_21833)); });
}
} }
return undefined;
}
// lobby 80458
Value f2843(Value K_24640, Value i_24641, Value X_24642, Value m3_24643) { Globals& G = *now_; 
Value mat5_24645 = ({ const Value t48099[] = {K_24640}; call(G.near6_1913, undefined, t48099, uint32_t(1)); }); Value P14_24646 = ({ const Value t48100[] = {K_24640, ({ const Value t48101 = K_24640; ({ const Value t48102[] = {X_24642, Value(60.0)}; invoke(t48101, NM(260), SITE(30315), t48102, uint32_t(2)); }); }), add(({ const Value t48103 = K_24640; ({ const Value t48104[] = {({ const Value t48105 = get(K_24640, NM(90), SITE(30316)); ({ const Value t48106[] = {add(X_24642, Value(24.0))}; invoke(t48105, NM(338), SITE(30317), t48106, uint32_t(1)); }); }), Value(60.0)}; invoke(t48103, NM(261), SITE(30318), t48104, uint32_t(2)); }); }), Value(1.0)), m3_24643, ({ const Value t48107 = K_24640; ({ const Value t48108[] = {get(K_24640, NM(195), SITE(30319)), Value(0.7)}; invoke(t48107, NM(188), SITE(30320), t48108, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48100, uint32_t(5)); }); const Value t48109 = K_24640; needObject(t48109); Value L2_24647 = get(t48109, NM(190), SITE(30321));
(void)({ const double t48110 = 0.9; set(get(K_24640, NM(99), SITE(30322)), NM(135), Value(t48110), SITE(30323)); t48110; });
double w_24648 = 34.0; Value lit6_24649 = ({ const Value t48111 = L2_24647; ({ const Value t48112[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t48111, NM(171), SITE(30324), t48112, uint32_t(4)); }); });
(void)({ const Value t48113 = P14_24646; ({ const Value t48114[] = {Value(4.0), Value(0.0), Value(w_24648), Value(6.4), ({ const Value t48115[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_24645, undefined, t48115, uint32_t(1)); })}; invoke(t48113, NM(204), SITE(30325), t48114, uint32_t(5)); }); });
(void)({ const Value t48116 = P14_24646; ({ const Value t48117[] = {Value(5.4), Value(0.3), Value((w_24648 - 2.8)), Value(4.8), ({ const Value t48118 = K_24640; ({ const Value t48119[] = {({ const Value t48120 = K_24640; ({ const Value t48121[] = {({ const Value t48122 = L2_24647; ({ const Value t48123[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t48122, NM(229), SITE(30326), t48123, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_24649)))}; invoke(t48120, NM(189), SITE(30327), t48121, uint32_t(3)); }); })}; invoke(t48118, NM(188), SITE(30328), t48119, uint32_t(1)); }); })}; invoke(t48116, NM(204), SITE(30329), t48117, uint32_t(5)); }); });
(void)({ const Value t48124 = P14_24646; ({ const Value t48125[] = {({ const Value t48126 = global(NM(126), SITE(30330)); ({ const Value t48127[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2845, "", 2, {}, 2))}; invoke(t48126, NM(127), SITE(30331), t48127, uint32_t(2)); }); }), ({ const Value t48128[] = {G.CREAM4_2270}; call(mat5_24645, undefined, t48128, uint32_t(1)); }), Value(1.1)}; invoke(t48124, NM(205), SITE(30332), t48125, uint32_t(3)); }); });
(void)({ const Value t48129 = P14_24646; ({ const Value t48130[] = {Value(2.6), Value(6.2), Value((w_24648 + 2.8)), Value(0.8), ({ const Value t48131[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_24645, undefined, t48131, uint32_t(1)); })}; invoke(t48129, NM(204), SITE(30333), t48130, uint32_t(5)); }); });
(void)({ const Value t48132 = P14_24646; ({ const Value t48133[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t48134[] = {({ Value t48135 = G.SHADE_2149; element(t48135, double(i32((num(f2844(1.0, K_24640, i_24641)) * 6.0)) | i32(0.0))); })}; call(mat5_24645, undefined, t48134, uint32_t(1)); })}; invoke(t48132, NM(203), SITE(30334), t48133, uint32_t(2)); }); });
(void)({ const Value t48136 = P14_24646; ({ const Value t48137[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t48138[] = {G.CREAM4_2270}; call(mat5_24645, undefined, t48138, uint32_t(1)); }), Value(2.0)}; invoke(t48136, NM(205), SITE(30335), t48137, uint32_t(3)); }); });
Value t_24650 = ({ Value t48139 = G.RESORTS_2283; element(t48139, Jmod((double(i32(num(i_24641)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_24654 = ({ Value t48141 = G.NEON3_1911; element(t48141, ({ Value t48140 = listed({TX(1922), TX(1924), TX(1840), TX(1923)}); element(t48140, double(i32((num(f2844(2.0, K_24640, i_24641)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t48142[] = {K_24640, P14_24646, t_24650, Value(21.0), Value(7.4), Value(1.5), ({ const Value t48143 = K_24640; ({ const Value t48144[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_24654, ({ const Value t48145[] = {get(L2_24647, NM(179), SITE(30336)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t48145, uint32_t(3)); })}; invoke(t48143, NM(189), SITE(30337), t48144, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_1919, undefined, t48142, uint32_t(8)); });
}
for (Walk t48146(listed({Value(2.0), Value(40.0), Value(43.4)})); t48146.next();) { Value a2_24655 = t48146.now();
(void)({ double t48149 = (9.0 + (4.0 * num(({ const Value t48147[] = {i_24641, Value(double(i32(num(a2_24655)) | i32(0.0)))}; call(G.hash_29, undefined, t48147, uint32_t(2)); })))); double t48150 = double(i32(num(add(Value((num(i_24641) * 3.0)), a2_24655))) & i32(1023.0)); f2761(K_24640, P14_24646, a2_24655, Value(t48149), Value(t48150), ({ const Value t48148[] = {G.LEAF3_2269}; call(mat5_24645, undefined, t48148, uint32_t(1)); }), TX(1906)); });
}
{ double e_24656 = 0.0;
for (; (e_24656 < 5.0); (e_24656 = (e_24656 + 1.0))) {
(void)({ const Value t48152 = P14_24646; ({ const Value t48153[] = {Value((39.6 + (e_24656 * 1.5))), Value(0.5), Value(0.85), ({ const Value t48154[] = {(truthy(double(i32(e_24656) & i32(1.0))) ? listed({Value(92.0), Value(124.0), Value(64.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_24645, undefined, t48154, uint32_t(1)); }), Value(false)}; invoke(t48152, NM(207), SITE(30338), t48153, uint32_t(5)); }); });
} }
for (Walk t48155(listed({listed({Value(7.0), ({ Value t48157 = listed({TX(191), TX(1816), TX(191), TX(1913)}); element(t48157, double(i32((num(f2844(3.0, K_24640, i_24641)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t48158 = listed({TX(1913), TX(191), TX(1816)}); element(t48158, double(i32((num(f2844(4.0, K_24640, i_24641)) * 3.0)) | i32(0.0))); })})})); t48155.next();) { const Value t48156 = listOf(t48155.now()); Value a2_24657 = element(t48156, 0.0); Value k_24658 = element(t48156, 1.0);
(void)({ const Value t48159 = K_24640; ({ const Value t48160[] = {made(SHAPE(415), {k_24658, add(X_24642, a2_24657), Value(1.0), Value(0.0), Value(4.6), ({ Value t48162 = G.COATS4_2158; element(t48162, ({ double t48161 = double(i32(num(add(Value((num(f2844(5.0, K_24640, i_24641)) * 8.0)), a2_24657))) | i32(0.0)); Jmod(t48161, num(lengthOf(G.COATS4_2158, SITE(30339)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_24640, NM(90), SITE(30340)), NM(338), SITE(30341))}; invoke(t48159, NM(1442), SITE(30342), t48160, uint32_t(3)); }); });
}
if (less(get(L2_24647, NM(321), SITE(30343)), Value((-20.0)), 1)) {
{ double e_24659 = 0.0;
for (; (e_24659 < 4.0); (e_24659 = (e_24659 + 1.0))) {
(void)({ const Value t48164 = K_24640; ({ const Value t48165[] = {({ Value t48166 = add(X_24642, Value(15.0)); add(t48166, Value((e_24659 * 4.0))); }), Value(59.0), ({ Obj* t48167 = object(4); copyInto(t48167, ({ const Value t48168 = K_24640; ({ const Value t48169[] = {Value(double(i32(({ double t48170 = (num(i_24641) * 5.0); (t48170 + e_24659); })) & i32(4095.0)))}; invoke(t48168, NM(323), SITE(30344), t48169, uint32_t(1)); }); })); t48167->put(NM(102), (truthy(e_24659) ? ({ 0.0; undefined; }) : TX(1954))); t48167->put(NM(85), Value((truthy(double(i32(e_24659) & i32(1.0))) ? 1.0 : (-1.0)))); t48167->put(NM(10), ((e_24659 == 2.0) ? TX(1955) : ({ 0.0; undefined; }))); Value{t48167}; })}; invoke(t48164, NM(96), SITE(30345), t48165, uint32_t(3)); }); });
} }
}
if (less(get(L2_24647, NM(179), SITE(30346)), Value(0.01), 1)) {
(void)({ const Value t48171[] = {K_24640, ({ const Value t48172 = P14_24646; ({ const Value t48173[] = {Value(21.0)}; invoke(t48172, NM(76), SITE(30347), t48173, uint32_t(1)); }); }), ({ const Value t48174 = P14_24646; ({ const Value t48175[] = {Value(3.0)}; invoke(t48174, NM(198), SITE(30348), t48175, uint32_t(1)); }); }), Value((16.0 * num(get(P14_24646, NM(191), SITE(30349))))), G.WARM16_2268, Value((0.2 * num(lit6_24649)))}; call(G.glow2_1917, undefined, t48171, uint32_t(6)); });
}
return undefined;
}
// locksFor 81558
Value f2849(Value t_24687, Value kind3_24688) { Globals& G = *now_; 
Value l_24689 = Value(array()); Value n3_24690 = ({ const Value t48223 = get(t_24687, NM(18), SITE(30390)); truthy(t48223) ? t48223 : TX(26); });
if (equal(kind3_24688, TX(1394))) {
{
(void)({ const Value t48224 = l_24689; ({ const Value t48225[] = {({ const Value t48226[] = {add(TX(1340), Value(Jround(num(get(t_24687, NM(81), SITE(30391)))))), ({ const Value t48227[] = {Value((({ Value t48228 = get(t_24687, NM(81), SITE(30392)); (num(t48228) - (3.0 * G.ROOM9_2313)); }) + 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48227, uint32_t(2)); }), Value(1.0), TX(1394), n3_24690}; call(G.lock_2320, undefined, t48226, uint32_t(5)); }), ({ const Value t48229[] = {add(TX(1956), Value(Jround(num(get(t_24687, NM(81), SITE(30393)))))), ({ const Value t48230[] = {Value((({ Value t48231 = get(t_24687, NM(82), SITE(30394)); (num(t48231) - G.ROOM9_2313); }) - 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48230, uint32_t(2)); }), Value((-1.0)), TX(1394), n3_24690}; call(G.lock_2320, undefined, t48229, uint32_t(5)); })}; invoke(t48224, NM(5), SITE(30395), t48225, uint32_t(2)); }); });
return l_24689;
}
}
Value H5_24691 = get(t_24687, NM(1348), SITE(30396));
(void)({ const Value t48232 = l_24689; ({ const Value t48233[] = {({ const Value t48234[] = {add(TX(1374), Value(Jround(num(get(t_24687, NM(81), SITE(30397)))))), ({ const Value t48235[] = {add(get(t_24687, NM(81), SITE(30398)), Value(12.0)), Value(4.0)}; call(G.row3_2319, undefined, t48235, uint32_t(2)); }), Value(1.0), TX(1617), n3_24690, made(SHAPE(436), {element(H5_24691, 0.0)})}; call(G.lock_2320, undefined, t48234, uint32_t(6)); })}; invoke(t48232, NM(5), SITE(30399), t48233, uint32_t(1)); }); });
{ double i_24692 = 1.0;
for (; ({ double t48237 = i_24692; less(Value(t48237), lengthOf(H5_24691, SITE(30400)), 0); }); (i_24692 = (i_24692 + 1.0))) {
if (({ bool t48238 = equal(get(element(H5_24691, (i_24692 - 1.0)), NM(9), SITE(30401)), TX(1639)); !(t48238 == equal(get(element(H5_24691, i_24692), NM(9), SITE(30402)), TX(1639))); })) {
{
double m3_24693 = (num(({ Value t48239 = get(element(H5_24691, (i_24692 - 1.0)), NM(169), SITE(30403)); add(t48239, get(element(H5_24691, i_24692), NM(100), SITE(30404))); })) / 2.0);
(void)({ const Value t48240 = l_24689; ({ const Value t48241[] = {({ const Value t48242[] = {add(TX(1957), Value(Jround(m3_24693))), ({ const Value t48243[] = {Value((m3_24693 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2319, undefined, t48243, uint32_t(3)); }), Value(0.0), TX(1649), n3_24690, made(SHAPE(437), {element(H5_24691, i_24692), element(H5_24691, (i_24692 - 1.0))})}; call(G.lock_2320, undefined, t48242, uint32_t(6)); })}; invoke(t48240, NM(5), SITE(30405), t48241, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48244 = l_24689; ({ const Value t48245[] = {({ const Value t48246[] = {add(TX(38), Value(Jround(num(get(t_24687, NM(81), SITE(30406)))))), ({ const Value t48247[] = {Value(({ double t48248 = (num(get(t_24687, NM(82), SITE(30407))) - 12.0); (t48248 - G.CHAMBER_2316); })), Value(4.0)}; call(G.row3_2319, undefined, t48247, uint32_t(2)); }), Value((-1.0)), TX(1617), n3_24690, made(SHAPE(436), {({ const Value t48249 = H5_24691; ({ const Value t48250[] = {Value((-1.0))}; invoke(t48249, NM(6), SITE(30408), t48250, uint32_t(1)); }); })})}; call(G.lock_2320, undefined, t48246, uint32_t(6)); })}; invoke(t48244, NM(5), SITE(30409), t48245, uint32_t(1)); }); });
return l_24689;
}
// sparks 84056
Value f2990(Value K_25525, Value P14_25526, double x_25527, double y_25528, Value m3_25529, Value k_25530, double n3_25531) { if (missing(n3_25531)) n3_25531 = 16.0; 
const Value t50173 = K_25525; needObject(t50173); Value c2_25532 = get(t50173, NM(99), SITE(31700)); Value time_25533 = get(t50173, NM(94), SITE(31701));
(void)({ const double t50174 = Jmax(1.0, (0.05 * num(m3_25529))); set(c2_25532, NM(135), Value(t50174), SITE(31702)); t50174; });
{ double i_25534 = 0.0;
for (; (i_25534 < n3_25531); (i_25534 = (i_25534 + 1.0))) {
{
const Value t50176 = listOf(f46(time_25533, Value(0.55), Value(i_25534), k_25530)); Value u_25535 = element(t50176, 0.0); Value r_25536 = element(t50176, 1.0); double T4_25537 = (num(u_25535) * 2.2); double v_25538 = (1.4 + (2.6 * num(({ const Value t50177[] = {Value(1.0)}; call(r_25536, undefined, t50177, uint32_t(1)); })))); double a2_25539 = (0.3 + (1.5 * num(({ const Value t50178[] = {Value(2.0)}; call(r_25536, undefined, t50178, uint32_t(1)); })))); double X_25540 = (x_25527 - ((std::cos(a2_25539) * v_25538) * T4_25537)); double Y_25541 = ((y_25528 + ((std::sin(a2_25539) * v_25538) * T4_25537)) - ((0.81 * T4_25537) * T4_25537));
if ((Y_25541 < 0.05)) {
continue;
}
(void)({ const Value t50183 = ({ const Value t50179 = K_25525; ({ const Value t50180[] = {({ const Value t50181 = K_25525; ({ const Value t50182[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_25535}; invoke(t50181, NM(189), SITE(31703), t50182, uint32_t(3)); }); }), Value((1.0 - (num(u_25535) * 0.8)))}; invoke(t50179, NM(188), SITE(31704), t50180, uint32_t(2)); }); }); set(c2_25532, NM(49), t50183, SITE(31705)); t50183; });
(void)({ const Value t50184 = c2_25532; ({ const Value t50185[] = {({ const Value t50186 = P14_25526; ({ const Value t50187[] = {Value(X_25540)}; invoke(t50186, NM(76), SITE(31706), t50187, uint32_t(1)); }); }), ({ const Value t50188 = P14_25526; ({ const Value t50189[] = {Value(Y_25541)}; invoke(t50188, NM(198), SITE(31707), t50189, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_25529)))), Value(Jmax(1.3, (0.07 * num(m3_25529))))}; invoke(t50184, NM(235), SITE(31708), t50185, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 84364
Value f3013(double n3_25726, Value Q_25706, double z_25719, Box* i_25722) { Globals& G = *now_; 
return ({ const Value t50714[] = {get(Q_25706, NM(72), SITE(31978)), Value((7120.0 + n3_25726)), Value(z_25719), i_25722->v}; call(G.hash_29, undefined, t50714, uint32_t(4)); });
}
// fb2 85180
double f3103(double k_26307, double x_26308, double y_26309, Value sd_26300) { Globals& G = *now_; 
double v_26310 = 0.0; double a2_26311 = 0.55;
{ double o_26312 = 0.0;
for (; (o_26312 < 4.0); (o_26312 = (o_26312 + 1.0))) {
{
double q3_26313 = Jpow(2.0, o_26312); double u_26314 = ((std::cos(x_26308) * 2.1) * q3_26313); double z_26315 = ((std::sin(x_26308) * 2.1) * q3_26313);
(void)(v_26310 = ({ double t52042 = v_26310; (t52042 + (({ double t52041 = a2_26311; (t52041 * num(({ Value t52040 = ({ const Value t52038[] = {sd_26300, Value((k_26307 + o_26312)), Value(((u_26314 * 1.7) + ((y_26309 * 2.3) * q3_26313)))}; call(G.noise_30, undefined, t52038, uint32_t(3)); }); add(t52040, ({ const Value t52039[] = {sd_26300, Value(((k_26307 + o_26312) + 9.0)), Value((((z_26315 * 1.9) - ((y_26309 * 1.7) * q3_26313)) + 40.0))}; call(G.noise_30, undefined, t52039, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_26311 = (a2_26311 * 0.5));
}
} }
return v_26310;
}
// function 85905
Value w3132(const Call& c) { (void)c;   const Value K_26634 = c.fn->held_()[0]; const Value w_26643 = c.fn->held_()[1];   
return f3144(K_26634, w_26643);
}
// gateFace 86099
Value f3151(Value B8_26783, double w_26784, double h4_26785, Value inner2_26786) { Globals& G = *now_; 
Value face4_26787 = ({ const Value t53040 = (truthy(inner2_26786) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t53041[] = {Value(function(w3152, "", 1, {}, 2))}; invoke(t53040, NM(41), SITE(33433), t53041, uint32_t(1)); }); }); double x_26788 = ((-w_26784) / 2.0);
for (Walk t53042(listed({Value(0.0), Value(1.0)})); t53042.next();) { Value e_26790 = t53042.now();
{
double y_26791 = ((num(e_26790) * h4_26785) / 2.0);
(void)({ const Value t53043 = B8_26783; ({ const Value t53044[] = {Value(x_26788), Value(y_26791), Value(w_26784), Value((h4_26785 / 2.0)), face4_26787, Value(0.0)}; invoke(t53043, NM(204), SITE(33434), t53044, uint32_t(6)); }); });
for (Walk t53045(listed({Value(0.9), Value(1.5), Value(2.1)})); t53045.next();) { Value r_26792 = t53045.now();
(void)({ const Value t53046 = B8_26783; ({ const Value t53047[] = {Value(x_26788), (truthy(e_26790) ? add(add(Value(y_26791), r_26792), Value(0.2)) : Value((((y_26791 + (h4_26785 / 2.0)) - num(r_26792)) - 0.4))), Value(w_26784), Value(0.14), ({ const Value t53048 = face4_26787; ({ const Value t53049[] = {Value(function(w3153, "", 1, {}, 2))}; invoke(t53048, NM(41), SITE(33435), t53049, uint32_t(1)); }); }), Value(0.0)}; invoke(t53046, NM(204), SITE(33436), t53047, uint32_t(6)); }); });
}
{ double u_26794 = 1.0;
for (; (u_26794 < 6.0); (u_26794 = (u_26794 + 1.0))) {
(void)({ const Value t53051 = B8_26783; ({ const Value t53052[] = {Value(((x_26788 + ((w_26784 * u_26794) / 6.0)) - 0.03)), Value(y_26791), Value(0.06), Value((h4_26785 / 2.0)), ({ const Value t53053 = face4_26787; ({ const Value t53054[] = {Value(function(w3154, "", 1, {}, 2))}; invoke(t53053, NM(41), SITE(33437), t53054, uint32_t(1)); }); }), Value(0.0)}; invoke(t53051, NM(204), SITE(33438), t53052, uint32_t(6)); }); });
} }
(void)({ const Value t53055[] = {B8_26783, Value(x_26788), Value((truthy(e_26790) ? (y_26791 + 0.3) : ((y_26791 + (h4_26785 / 2.0)) - 0.75))), Value(w_26784), Value(0.45)}; call(G.hazard_2500, undefined, t53055, uint32_t(5)); });
(void)({ const Value t53056 = B8_26783; ({ const Value t53057[] = {Value(x_26788), Value((truthy(e_26790) ? y_26791 : ((y_26791 + (h4_26785 / 2.0)) - 0.16))), Value(w_26784), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t53056, NM(204), SITE(33439), t53057, uint32_t(6)); }); });
}
}
return undefined;
}
// dishOn 87393
Value f3200(Value K_27151, Value P14_27152, double x_27153, Value y_27154, Value R3_27155, Value a2_27156, Value fill_27157, Value foot7_27158) { 
double u_27159 = std::cos(num(a2_27156)); double v_27160 = std::sin(num(a2_27156));
if (truthy(foot7_27158)) {
(void)({ const Value t53897 = P14_27152; ({ const Value t53898[] = {listed({listed({Value((x_27153 - (num(R3_27155) * 0.32))), Value(0.0)}), listed({Value((x_27153 - (num(R3_27155) * 0.1))), y_27154}), listed({Value((x_27153 + (num(R3_27155) * 0.1))), y_27154}), listed({Value((x_27153 + (num(R3_27155) * 0.32))), Value(0.0)})}), foot7_27158}; invoke(t53897, NM(203), SITE(34006), t53898, uint32_t(2)); }); });
}
Value l_27162 = Value(array());
{ double i_27165 = 0.0;
for (; (i_27165 <= 14.0); (i_27165 = (i_27165 + 1.0))) {
{
double e_27166 = ((i_27165 / 7.0) - 1.0);
(void)({ const Value t53900 = l_27162; ({ const Value t53901[] = {({ double t53902 = (((num(R3_27155) * 0.34) * e_27166) * e_27166); f3201(t53902, Value((e_27166 * num(R3_27155))), x_27153, u_27159, v_27160, y_27154); })}; invoke(t53900, NM(5), SITE(34007), t53901, uint32_t(1)); }); });
}
} }
(void)({ const Value t53903 = P14_27152; ({ const Value t53904[] = {l_27162, fill_27157}; invoke(t53903, NM(203), SITE(34008), t53904, uint32_t(2)); }); });
(void)({ const Value t53905 = P14_27152; ({ const Value t53906[] = {listed({listed({({ double t53907 = (num(R3_27155) * 0.34); f3201(t53907, Value((-num(R3_27155))), x_27153, u_27159, v_27160, y_27154); }), f3201((num(R3_27155) * 0.8), Value(0.0), x_27153, u_27159, v_27160, y_27154), f3201((num(R3_27155) * 0.34), R3_27155, x_27153, u_27159, v_27160, y_27154)}), listed({f3201(0.0, Value(0.0), x_27153, u_27159, v_27160, y_27154), f3201((num(R3_27155) * 0.8), Value(0.0), x_27153, u_27159, v_27160, y_27154)})}), null, Value(0.8)}; invoke(t53905, NM(205), SITE(34009), t53906, uint32_t(3)); }); });
(void)({ const Value t53908 = P14_27152; ({ Arr* t53909 = array(4); spread(t53909, f3201((num(R3_27155) * 0.8), Value(0.0), x_27153, u_27159, v_27160, y_27154)); t53909->push(Value((num(R3_27155) * 0.06))); t53909->push(fill_27157); t53909->push(Value(false)); const Value t53909r = invoke(t53908, NM(207), SITE(34010), t53909->a, uint32_t(t53909->n)); keep(t53909); t53909r; }); });
return undefined;
}
// function 89725
Value w3313(const Call& c) { (void)c;     Value v_28035 = c[0]; 
return Value((num(v_28035) * 0.8));
}
// function 89900
Value w3330(const Call& c) { (void)c;     Value v_28128 = c[0]; 
return Value((num(v_28128) * 0.86));
}
// function 90354
Value w3380(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28485 = c.fn->held_()[0];  Value X_28487 = c[0]; 
return ({ Value t56986; t56986 = ({ const Value t56988 = ({ const Value t56987[] = {K_28485, X_28487}; call(G.lookAt2_2696, undefined, t56987, uint32_t(2)); }); if (t56988.none()) goto L56985; get(t56988, NM(351), SITE(35650)); }); L56985: t56986; });
}
// function 90861
Value w3414(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28725 = num(c.fn->held_()[0]); const Value st4_28729 = c.fn->held_()[1]; const Value P14_28724 = c.fn->held_()[2]; const Value K_28723 = c.fn->held_()[3]; const Value f3_28728 = c.fn->held_()[4];  Value q2_28730 = c[0]; Value e_28731 = c[1]; 
double x_28732 = ((a2_28725 + 1.44) + (num(e_28731) * 0.46)); bool on13_28733 = equal(st4_28729, e_28731);
(void)({ const Value t57717 = P14_28724; ({ const Value t57718[] = {Value(x_28732), Value(5.53), Value(0.16), (on13_28733 ? ({ const Value t57719 = K_28723; ({ const Value t57720[] = {q2_28730}; invoke(t57719, NM(188), SITE(35974), t57720, uint32_t(1)); }); }) : ({ const Value t57721[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_28728, undefined, t57721, uint32_t(1)); })), Value(false)}; invoke(t57717, NM(207), SITE(35975), t57718, uint32_t(5)); }); });
if (on13_28733) {
(void)({ const Value t57722[] = {K_28723, ({ const Value t57723 = P14_28724; ({ const Value t57724[] = {Value(x_28732)}; invoke(t57723, NM(76), SITE(35976), t57724, uint32_t(1)); }); }), ({ const Value t57725 = P14_28724; ({ const Value t57726[] = {Value(5.53)}; invoke(t57725, NM(198), SITE(35977), t57726, uint32_t(1)); }); }), Value((1.5 * num(get(P14_28724, NM(191), SITE(35978))))), q2_28730, Value((0.25 + (0.4 * num(({ const Value t57727[] = {K_28723}; call(G.eve3_2639, undefined, t57727, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57722, uint32_t(6)); });
}
return undefined;
}
// function 91399
Value w3462(const Call& c) { (void)c;   const double y_29130 = num(c.fn->held_()[0]); const double a2_29120 = num(c.fn->held_()[1]); const Value L__29128 = c.fn->held_()[2]; const Value w_29124 = c.fn->held_()[3]; const Value K_29118 = c.fn->held_()[4]; const Value e_29129 = c.fn->held_()[5]; const Value s2_29122 = c.fn->held_()[6]; const double d_29131 = num(c.fn->held_()[7]);  Value i_29141 = c[0]; 
return listed({listed({Value(f3461((0.2 + (num(i_29141) * 0.17)), a2_29120, L__29128, w_29124)), Value(((y_29130 + f3460((0.2 + (num(i_29141) * 0.17)), K_29118, e_29129, s2_29122, d_29131, L__29128)) + 0.28))}), listed({Value(f3461((0.24 + (num(i_29141) * 0.17)), a2_29120, L__29128, w_29124)), Value((y_29130 + f3460((0.2 + (num(i_29141) * 0.17)), K_29118, e_29129, s2_29122, d_29131, L__29128)))}), listed({Value(f3461((0.2 + (num(i_29141) * 0.17)), a2_29120, L__29128, w_29124)), Value(((y_29130 + f3460((0.2 + (num(i_29141) * 0.17)), K_29118, e_29129, s2_29122, d_29131, L__29128)) - 0.28))})});
}
// strollers 92582
Value f3478(Value K_29275) { Globals& G = *now_; 
Value t_29276 = ({ const Value t59313[] = {K_29275}; call(G.hourOf_2628, undefined, t59313, uint32_t(1)); }); double G14_29277 = 3.6; const Value t59314 = K_29275; needObject(t59314); Value c2_29278 = get(t59314, NM(99), SITE(36765)); Value world_29279 = get(t59314, NM(90), SITE(36766)); Value d_29280 = ({ const Value t59315[] = {K_29275}; call(G.dayOf2_2627, undefined, t59315, uint32_t(1)); }); bool dress7_29281 = less(get(get(K_29275, NM(91), SITE(36767)), NM(69), SITE(36768)), Value(0.1), 0);
double any2_29282 = 0.0;
for (Walk t59316(listed({get(K_29275, NM(88), SITE(36769)), get(K_29275, NM(81), SITE(36770)), get(K_29275, NM(89), SITE(36771))})); t59316.next();) { Value X_29283 = t59316.now();
if (truthy(({ Value t59321 = G.CROWD_2798; element(t59321, ({ Value t59318; t59318 = ({ const Value t59320 = ({ const Value t59319[] = {K_29275, X_29283}; call(G.lookAt2_2696, undefined, t59319, uint32_t(2)); }); if (t59320.none()) goto L59317; get(t59320, NM(351), SITE(36772)); }); L59317: t59318; })); }))) {
(void)(any2_29282 = 1.0);
}
}
if (!truthy(any2_29282)) {
return undefined;
}
{ double row7_29284 = 0.0;
for (; (row7_29284 < 3.0); (row7_29284 = (row7_29284 + 1.0))) {
{ double i_29285 = std::floor(((num(get(K_29275, NM(88), SITE(36773))) - 26.0) / G14_29277)); double e_29286 = std::ceil((num(add(get(K_29275, NM(89), SITE(36774)), Value(26.0))) / G14_29277));
for (; (i_29285 <= e_29286); (i_29285 = (i_29285 + 1.0))) {
{
double s2_29287 = ({ double t59324 = (i_29285 * 3.0); (t59324 + row7_29284); }); Value h4_29288 = ({ const Value t59325[] = {Value(s2_29287), Value(71.0)}; call(G.hash_29, undefined, t59325, uint32_t(2)); }); double X02_29289 = (num(({ double t59327 = i_29285; add(Value(t59327), ({ const Value t59326[] = {Value(s2_29287), Value(72.0)}; call(G.hash_29, undefined, t59326, uint32_t(2)); })); })) * G14_29277); Value look7_29290 = ({ Value t59329; t59329 = ({ const Value t59331 = ({ const Value t59330[] = {K_29275, Value(X02_29289)}; call(G.lookAt2_2696, undefined, t59330, uint32_t(2)); }); if (t59331.none()) goto L59328; get(t59331, NM(351), SITE(36775)); }); L59328: t59329; }); Value n3_29291 = element(G.CROWD_2798, look7_29290);
if (!truthy(n3_29291)) {
continue;
}
Value on13_29292 = ({ const Value t59332[] = {Value((((({ double t59337 = (num(n3_29291) * num(({ const Value t59334 = ({ const Value t59333 = element(G.BUSY_2800, look7_29290); truthy(t59333) ? t59333 : G.DAYTIME_2801; }); ({ const Value t59335[] = {t_29276}; call(t59334, undefined, t59335, uint32_t(1)); }); }))); (t59337 * (1.0 - (0.45 * num(({ const Value t59336[] = {Value((num(get(get(K_29275, NM(91), SITE(36776)), NM(69), SITE(36777))) * 2.0))}; call(G.clamp_25, undefined, t59336, uint32_t(1)); }))))); }) * 0.62) - num(h4_29288)) * 45.0))}; call(G.clamp_25, undefined, t59332, uint32_t(1)); });
if ((((((less(on13_29292, Value(0.02), 0) || less(({ const Value t59338 = world_29279; ({ const Value t59339[] = {Value((X02_29289 - 24.0))}; invoke(t59338, NM(374), SITE(36778), t59339, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59340 = world_29279; ({ const Value t59341[] = {Value(X02_29289)}; invoke(t59340, NM(374), SITE(36779), t59341, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59342 = world_29279; ({ const Value t59343[] = {Value((X02_29289 + 24.0))}; invoke(t59342, NM(374), SITE(36780), t59343, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t59345; t59345 = ({ const Value t59347 = ({ const Value t59346[] = {K_29275, Value((X02_29289 - 25.0))}; call(G.lookAt2_2696, undefined, t59346, uint32_t(2)); }); if (t59347.none()) goto L59344; get(t59347, NM(351), SITE(36781)); }); L59344: t59345; }))) || !truthy(({ Value t59349; t59349 = ({ const Value t59351 = ({ const Value t59350[] = {K_29275, Value((X02_29289 + 25.0))}; call(G.lookAt2_2696, undefined, t59350, uint32_t(2)); }); if (t59351.none()) goto L59348; get(t59351, NM(351), SITE(36782)); }); L59348: t59349; })))) {
continue;
}
double dir_29293 = (less(({ const Value t59352[] = {Value(s2_29287), Value(73.0)}; call(G.hash_29, undefined, t59352, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_29294 = less(({ const Value t59353[] = {Value(s2_29287), Value(74.0)}; call(G.hash_29, undefined, t59353, uint32_t(2)); }), Value(0.14), 0); const Value t59357 = listOf((still11_29294 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t59354[] = {get(K_29275, NM(94), SITE(36783)), Value((0.8 + (0.75 * num(({ const Value t59355[] = {Value(s2_29287), Value(75.0)}; call(G.hash_29, undefined, t59355, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t59356[] = {Value(s2_29287), Value(76.0)}; call(G.hash_29, undefined, t59356, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_2690, undefined, t59354, uint32_t(5)); }))); Value u_29295 = element(t59357, 0.0); Value a2_29296 = element(t59357, 1.0);
if (((num(a2_29296) * num(on13_29292)) < 0.03)) {
continue;
}
Value g_29297 = get(c2_29278, NM(151), SITE(36784)); double z_29298 = ({ double t59359 = (46.2 - (row7_29284 * 1.35)); (t59359 + (0.5 * num(({ const Value t59358[] = {Value(s2_29287), Value(77.0)}; call(G.hash_29, undefined, t59358, uint32_t(2)); })))); }); double X_29299 = (X02_29289 + (dir_29293 * num(u_29295))); bool pair3_29300 = (!still11_29294 && less(({ const Value t59360[] = {Value(s2_29287), Value(78.0)}; call(G.hash_29, undefined, t59360, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t59361 = ((num(g_29297) * num(a2_29296)) * num(on13_29292)); set(c2_29278, NM(151), Value(t59361), SITE(36785)); t59361; });

if (pair3_29300) {
(void)f3479((X_29299 - (dir_29293 * 0.75)), (s2_29287 + 50021.0), still11_29294, u_29295, look7_29290, dress7_29281, t_29276, K_29275, z_29298, d_29280, dir_29293);
}
(void)f3479(X_29299, s2_29287, still11_29294, u_29295, look7_29290, dress7_29281, t_29276, K_29275, z_29298, d_29280, dir_29293);
(void)({ const Value t59362 = g_29297; set(c2_29278, NM(151), t59362, SITE(36786)); t59362; });
}
} }
} }
return undefined;
}
// function 98416
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30121 = c.fn->held_()[0]; const Value c1_30122 = c.fn->held_()[1];  Value v_30449 = c[0]; 
return ({ const Value t61469[] = {v_30449, c0_30121, c1_30122}; call(G.clamp_25, undefined, t61469, uint32_t(3)); });
}
// from3 98459
Value f3674(Value q2_30487, double y_30488, Value o_30489) { Globals& G = *now_; 
return (truthy(get(q2_30487, NM(191), SITE(38504))) ? get(get(q2_30487, NM(191), SITE(38492)), NM(169), SITE(38493)) : Value(({ double t61627 = ({ Value t61626 = (equal(get(get(q2_30487, NM(81), SITE(38496)), NM(9), SITE(38497)), TX(2244)) ? Value(1000000000.0) : get(get(q2_30487, NM(81), SITE(38494)), NM(169), SITE(38495))); Jmin(num(t61626), num(({ const Value t61624[] = {get(q2_30487, NM(81), SITE(38498)), ({ const Value t61625[] = {Value(y_30488), element(get(q2_30487, NM(0), SITE(38499)), 1.0), element(get(q2_30487, NM(0), SITE(38500)), 3.0)}; call(G.clamp_25, undefined, t61625, uint32_t(3)); })}; call(G.lean2_2992, undefined, t61624, uint32_t(2)); }))); }); (t61627 - (truthy(get(o_30489, NM(81), SITE(38503))) ? 0.0 : (truthy(get(get(q2_30487, NM(81), SITE(38501)), NM(209), SITE(38502))) ? 1.5 : 0.2))); })));
}
// at11 98781
Value f3715(Value x_30775, Value b_30776, Value off3_30756, Value sg_30760, Value cols_30762, Value sc_30752, Value M6_30761, Value out7_30754) { Globals& G = *now_; 
Value p_30777 = f3714(x_30775, cols_30762, sc_30752, M6_30761, sg_30760, out7_30754); Value o_30778 = ({ const Value t61977[] = {p_30777, ({ Value t61979 = ({ const Value t61978[] = {p_30777}; call(off3_30756, undefined, t61978, uint32_t(1)); }); add(t61979, Value((num(sg_30760) * num(b_30776)))); })}; call(G.bow2_2864, undefined, t61977, uint32_t(2)); });
return listed({({ Value t61980 = get(p_30777, NM(0), SITE(38803)); add(t61980, Value((num(get(p_30777, NM(99), SITE(38804))) * num(o_30778)))); }), ({ Value t61981 = get(p_30777, NM(74), SITE(38805)); add(t61981, Value((num(get(p_30777, NM(86), SITE(38806))) * num(o_30778)))); })});
}
Value w3715(const Call& c) { (void)c; const Value off3_30756 = c.fn->held_()[0]; const Value sg_30760 = c.fn->held_()[1]; const Value cols_30762 = c.fn->held_()[2]; const Value sc_30752 = c.fn->held_()[3]; const Value M6_30761 = c.fn->held_()[4]; const Value out7_30754 = c.fn->held_()[5]; return Value(f3715(c[0], c[1], off3_30756, sg_30760, cols_30762, sc_30752, M6_30761, out7_30754)); }
// fan2 98909
Value f3733(Value c2_30868, double n3_30869, double frame5_30870_p, Value tone3_30871) { Globals& G = *now_; Box* frame5_30870 = box(Value(frame5_30870_p)); if (missing(tone3_30871)) tone3_30871 = Value(function(w3734, "tone3", 1, {}, 2)); 
if ((equal(frame5_30870->v, Value(3.0)) && (equal(element(G.HAS2_3026, n3_30869), TX(1330)) || equal(element(G.HAS2_3026, n3_30869), TX(1592))))) {
(void)(frame5_30870->v = Value(1.0));
}
Value skin2_30875 = ({ Value t62087 = G.SKIN6_3022; element(t62087, double(i32((num(f3736(1.0, n3_30869)) * 5.0)) | i32(0.0))); }); bool dark4_30876 = less(element(skin2_30875, 0.0), Value(160.0), 0); Value hair_30877 = ({ Value t62089 = G.HAIR4_3023; element(t62089, (dark4_30876 ? ({ Value t62088 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t62088, double(i32((num(f3736(2.0, n3_30869)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3736(2.0, n3_30869)) * 6.0)) | i32(0.0))))); }); Value top2_30878 = element(G.TOP5_3025, n3_30869); Value legs_30879 = ({ Value t62090 = G.LEGS6_3024; element(t62090, double(i32((num(f3736(3.0, n3_30869)) * 4.0)) | i32(0.0))); }); bool up6_30880 = less(frame5_30870->v, Value(0.0), 1); Value has8_30881 = element(G.HAS2_3026, n3_30869); double big3_30882 = (0.94 + (0.1 * num(f3736(4.0, n3_30869)))); Value L2_30883 = Value(array()); bool fem_30884 = less(f3736(5.0, n3_30869), Value(0.42), 0); double d_30885 = (equal(frame5_30870->v, Value(1.0)) ? (-1.0) : 1.0);
double hip_30889 = (up6_30880 ? 0.86 : 0.46); double sh2_30890 = (hip_30889 + 0.54); double head5_30891 = (sh2_30890 + 0.23); double lean5_30892 = (up6_30880 ? ((0.05 * d_30885) * (less(frame5_30870->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0);
Value hand5_30894 = Value(array());
if ((equal(has8_30881, TX(1330)) && up6_30880)) {
{
double x02_30919 = ((0.27 * d_30885) + lean5_30892); double y02_30920 = (head5_30891 + 0.1); double y12_30921 = (head5_30891 + 0.5); Value q2_30922 = element(G.CLOTH4_3027, n3_30869);
(void)({ Value t62091 = listed({listed({Value((x02_30919 * 0.8)), Value((y02_30920 - 0.1))}), listed({Value(x02_30919), Value(y12_30921)})}); f3737(t62091, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L2_30883); });

if (equal(q2_30922, TX(2249))) {
{ double i_30926 = 0.0;
for (; (i_30926 < 4.0); (i_30926 = (i_30926 + 1.0))) {
{ double j_30927 = 0.0;
for (; (j_30927 < 3.0); (j_30927 = (j_30927 + 1.0))) {
(void)({ Value t62099 = listed({({ double t62094 = (i_30926 / 4.0); f3742(t62094, (j_30927 / 3.0), x02_30919, d_30885, y12_30921, frame5_30870); }), ({ double t62095 = ((i_30926 + 1.0) / 4.0); f3742(t62095, (j_30927 / 3.0), x02_30919, d_30885, y12_30921, frame5_30870); }), ({ double t62096 = ((i_30926 + 1.0) / 4.0); f3742(t62096, ((j_30927 + 1.0) / 3.0), x02_30919, d_30885, y12_30921, frame5_30870); }), ({ double t62097 = (i_30926 / 4.0); f3742(t62097, ((j_30927 + 1.0) / 3.0), x02_30919, d_30885, y12_30921, frame5_30870); })}); f3739(t62099, (truthy(Jmod(({ double t62098 = i_30926; (t62098 + j_30927); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L2_30883); });
} }
} }
} else {
(void)f3739(listed({f3742(0.0, 0.0, x02_30919, d_30885, y12_30921, frame5_30870), f3742(0.33, 0.0, x02_30919, d_30885, y12_30921, frame5_30870), f3742(0.66, 0.0, x02_30919, d_30885, y12_30921, frame5_30870), f3742(1.0, 0.0, x02_30919, d_30885, y12_30921, frame5_30870), f3742(1.0, 1.0, x02_30919, d_30885, y12_30921, frame5_30870), f3742(0.66, 1.0, x02_30919, d_30885, y12_30921, frame5_30870), f3742(0.33, 1.0, x02_30919, d_30885, y12_30921, frame5_30870), f3742(0.0, 1.0, x02_30919, d_30885, y12_30921, frame5_30870)}), q2_30922, L2_30883);
}
}
}
if (up6_30880) {
{
(void)f3737(listed({listed({Value((-0.09)), Value(hip_30889)}), listed({Value((-0.1)), Value(0.04)})}), 0.15, legs_30879, L2_30883);
(void)f3737(listed({listed({Value(0.09), Value(hip_30889)}), listed({Value(0.1), Value(0.04)})}), 0.15, legs_30879, L2_30883);
(void)({ Value t62100 = listed({listed({Value((-0.11)), Value(0.03)}), listed({Value((-0.14)), Value(0.03)})}); f3737(t62100, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_30883); });
(void)({ Value t62101 = listed({listed({Value(0.11), Value(0.03)}), listed({Value(0.14), Value(0.03)})}); f3737(t62101, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_30883); });
}
} else {
{
(void)f3737(listed({listed({Value((-0.1)), Value((hip_30889 - 0.02))}), listed({Value((-0.12)), Value(0.04)})}), 0.16, legs_30879, L2_30883);
(void)f3737(listed({listed({Value(0.1), Value((hip_30889 - 0.02))}), listed({Value(0.12), Value(0.04)})}), 0.16, legs_30879, L2_30883);
}
}
(void)f3739(listed({listed({Value((-0.17)), Value((hip_30889 - 0.05))}), listed({Value(0.17), Value((hip_30889 - 0.05))}), listed({Value((0.22 + f3740(sh2_30890, lean5_30892, hip_30889))), Value(sh2_30890)}), listed({Value((0.1 + f3740(sh2_30890, lean5_30892, hip_30889))), Value((sh2_30890 + 0.06))}), listed({Value(((-0.1) + f3740(sh2_30890, lean5_30892, hip_30889))), Value((sh2_30890 + 0.06))}), listed({Value(((-0.22) + f3740(sh2_30890, lean5_30892, hip_30889))), Value(sh2_30890)})}), top2_30878, L2_30883);
if (!up6_30880) {
{
if (equal(has8_30881, TX(2250))) {
{
(void)f3741((-1.0), (-0.24), (sh2_30890 - 0.28), (-0.06), (sh2_30890 - 0.02), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
(void)f3741(1.0, 0.24, (sh2_30890 - 0.28), 0.06, (sh2_30890 - 0.02), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
}
} else {
{
(void)f3741((-1.0), (-0.27), (sh2_30890 - 0.3), (-0.1), (hip_30889 + 0.04), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
(void)f3741(1.0, 0.27, (sh2_30890 - 0.3), 0.1, (hip_30889 + 0.04), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
}
}
}
} else {
if (equal(frame5_30870->v, Value(3.0))) {
{
if (equal(has8_30881, TX(476))) {
{
(void)f3741((-1.0), (-0.32), (sh2_30890 + 0.12), (-0.3), (head5_30891 + 0.24), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
(void)f3741(1.0, 0.32, (sh2_30890 + 0.12), 0.3, (head5_30891 + 0.24), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
}
} else {
{
double w_30928 = 0.05;
(void)f3741((-1.0), (-0.3), (sh2_30890 - 0.14), (-w_30928), (sh2_30890 + 0.06), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
(void)f3741(1.0, 0.3, (sh2_30890 - 0.14), w_30928, (sh2_30890 + 0.06), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
}
}
}
} else {
if (equal(has8_30881, TX(476))) {
{
(void)f3741((-1.0), ((-0.3) + (0.05 * d_30885)), (sh2_30890 + 0.14), ((-0.3) + (0.09 * d_30885)), (head5_30891 + 0.2), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
(void)f3741(1.0, (0.3 + (0.05 * d_30885)), (sh2_30890 + 0.14), (0.3 + (0.09 * d_30885)), (head5_30891 + 0.2), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
}
} else {
if ((equal(has8_30881, TX(1330)) || equal(has8_30881, TX(1592)))) {
{
(void)f3741(d_30885, (0.3 * d_30885), (sh2_30890 + 0.12), ((0.23 * d_30885) + lean5_30892), (head5_30891 + 0.14), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
(void)f3741((-d_30885), ((-0.29) * d_30885), (sh2_30890 - 0.24), ((-0.22) * d_30885), (hip_30889 + 0.1), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
}
} else {
{
(void)f3741((-1.0), ((-0.31) + (0.05 * d_30885)), (sh2_30890 + 0.16), ((-0.27) + (0.12 * d_30885)), (head5_30891 + 0.26), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
(void)f3741(1.0, (0.31 + (0.05 * d_30885)), (sh2_30890 + 0.16), (0.27 + (0.12 * d_30885)), (head5_30891 + 0.26), sh2_30890, top2_30878, skin2_30875, hand5_30894, lean5_30892, hip_30889, L2_30883, n3_30869);
}
}
}
}
}
if ((equal(has8_30881, TX(476)) && up6_30880)) {
{
const Value t62102 = listOf(hand5_30894); Value a2_30929 = element(t62102, 0.0); Value b_30930 = element(t62102, 1.0); Value q2_30931 = element(G.CLOTH4_3027, n3_30869);
{ double i_30932 = 0.0;
for (; (i_30932 < 6.0); (i_30932 = (i_30932 + 1.0))) {
{
double u_30933 = (i_30932 / 6.0); double v_30934 = ((i_30932 + 1.0) / 6.0);
(void)({ Value t62104 = listed({listed({f3744(u_30933, a2_30929, b_30930), Value((f3743(u_30933, a2_30929, b_30930) + 0.06))}), listed({f3744(v_30934, a2_30929, b_30930), Value((f3743(v_30934, a2_30929, b_30930) + 0.06))}), listed({f3744(v_30934, a2_30929, b_30930), Value((f3743(v_30934, a2_30929, b_30930) - 0.06))}), listed({f3744(u_30933, a2_30929, b_30930), Value((f3743(u_30933, a2_30929, b_30930) - 0.06))})}); f3739(t62104, (truthy(Jmod(i_30932, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q2_30931), L2_30883); });
}
} }
}
} else {
if (equal(has8_30881, TX(476))) {
(void)({ Value t62105 = listed({listed({Value((-0.09)), Value((sh2_30890 + 0.05))}), listed({Value(0.0), Value((sh2_30890 - 0.02))}), listed({Value(0.09), Value((sh2_30890 + 0.05))})}); f3737(t62105, 0.08, element(G.CLOTH4_3027, n3_30869), L2_30883); });
}
}
double hx7_30896 = (f3740(head5_30891, lean5_30892, hip_30889) * 1.1);
if (fem_30884) {
(void)f3738(hx7_30896, (head5_30891 - 0.03), 0.135, 0.165, hair_30877, L2_30883);
}
(void)f3737(listed({listed({Value(f3740(sh2_30890, lean5_30892, hip_30889)), Value((sh2_30890 + 0.02))}), listed({Value(hx7_30896), Value((head5_30891 - 0.06))})}), 0.09, skin2_30875, L2_30883);
(void)f3738(hx7_30896, head5_30891, 0.105, 0.13, skin2_30875, L2_30883);
(void)f3739(listed({listed({Value((hx7_30896 - 0.115)), Value(head5_30891)}), listed({Value((hx7_30896 - 0.11)), Value((head5_30891 + 0.09))}), listed({Value((hx7_30896 - 0.05)), Value((head5_30891 + 0.15))}), listed({Value((hx7_30896 + 0.05)), Value((head5_30891 + 0.15))}), listed({Value((hx7_30896 + 0.11)), Value((head5_30891 + 0.09))}), listed({Value((hx7_30896 + 0.115)), Value(head5_30891)}), listed({Value((hx7_30896 + 0.08)), Value((head5_30891 + 0.055))}), listed({Value((hx7_30896 - 0.08)), Value((head5_30891 + 0.055))})}), hair_30877, L2_30883);
bool cap3_30897 = (equal(has8_30881, TX(1592)) ? (!up6_30880 || equal(frame5_30870->v, Value(3.0))) : less(f3736(7.0, n3_30869), Value(0.34), 0));
if (cap3_30897) {
{
Value q2_30939 = element(G.TOP5_3025, Jmod(((n3_30869 * 5.0) + 3.0), 16.0));
(void)f3739(listed({listed({Value((hx7_30896 - 0.12)), Value((head5_30891 + 0.05))}), listed({Value((hx7_30896 - 0.1)), Value((head5_30891 + 0.14))}), listed({Value(hx7_30896), Value((head5_30891 + 0.18))}), listed({Value((hx7_30896 + 0.1)), Value((head5_30891 + 0.14))}), listed({Value((hx7_30896 + 0.12)), Value((head5_30891 + 0.05))})}), q2_30939, L2_30883);
(void)f3737(listed({listed({Value((hx7_30896 - 0.1)), Value((head5_30891 + 0.055))}), listed({Value((hx7_30896 + 0.1)), Value((head5_30891 + 0.055))})}), 0.035, q2_30939, L2_30883);
}
}
if (((equal(has8_30881, TX(1592)) && up6_30880) && less(frame5_30870->v, Value(3.0), 0))) {
{
const Value t62106 = listOf(element(hand5_30894, 0.0)); Value x_30940 = element(t62106, 0.0); Value y_30941 = element(t62106, 1.0);
(void)({ Value t62107 = listed({listed({Value((num(x_30940) - 0.1)), add(y_30941, Value(0.02))}), listed({Value((num(x_30940) - 0.08)), add(y_30941, Value(0.12))}), listed({add(x_30940, Value(0.06)), add(y_30941, Value(0.13))}), listed({add(x_30940, Value(0.1)), add(y_30941, Value(0.02))})}); f3739(t62107, element(G.TOP5_3025, Jmod(((n3_30869 * 5.0) + 3.0), 16.0)), L2_30883); });
}
}
if (equal(has8_30881, TX(2250))) {
{
const Value t62108 = listOf(hand5_30894); Value a2_30942 = element(t62108, 0.0); Value b_30943 = element(t62108, 1.0);
if (!up6_30880) {
(void)({ Value t62109 = listed({listed({Value((-0.08)), element(a2_30942, 1.0)}), listed({Value(0.08), element(b_30943, 1.0)}), listed({Value(0.08), add(element(a2_30942, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_30942, 1.0), Value(0.09))})}); f3739(t62109, listed({Value(28.0), Value(30.0), Value(34.0)}), L2_30883); });
}
}
} else {
(void)f3738(hx7_30896, (head5_30891 - 0.055), 0.03, (up6_30880 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L2_30883);
}
(void)({ const Value t62110 = c2_30868; invoke(t62110, NM(54), SITE(38897), nullptr, uint32_t(0)); });
(void)({ const Value t62111 = c2_30868; ({ const Value t62112[] = {Value(big3_30882), Value(big3_30882)}; invoke(t62111, NM(128), SITE(38898), t62112, uint32_t(2)); }); });
(void)({ const Value t62114 = ({ const Value t62113 = TX(70); set(c2_30868, NM(129), t62113, SITE(38899)); t62113; }); set(c2_30868, NM(130), t62114, SITE(38900)); t62114; });
for (Walk t62115(listed({Value(0.0), Value(1.0)})); t62115.next();) { Value pass2_30944 = t62115.now();
for (Walk t62116(L2_30883); t62116.next();) { const Value t62117 = listOf(t62116.now()); Value k_30945 = element(t62117, 0.0); Value p_30946 = element(t62117, 1.0); Value w_30947 = element(t62117, 2.0); Value col_30948 = element(t62117, 3.0);
{
(void)({ const Value t62119 = ({ const Value t62118 = (truthy(pass2_30944) ? f3735(col_30948, tone3_30871) : f3735(G.INK4_3020, tone3_30871)); set(c2_30868, NM(131), t62118, SITE(38901)); t62118; }); set(c2_30868, NM(49), t62119, SITE(38902)); t62119; });
double g_30949 = (truthy(pass2_30944) ? 0.0 : 0.034);
(void)({ const Value t62120 = c2_30868; invoke(t62120, NM(132), SITE(38903), nullptr, uint32_t(0)); });
if (equal(k_30945, Value(1.0))) {
{
(void)({ const Value t62121 = c2_30868; ({ const Value t62122[] = {element(p_30946, 0.0), element(p_30946, 1.0), add(element(p_30946, 2.0), Value((g_30949 / 2.0))), add(element(p_30946, 3.0), Value((g_30949 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU51_3021)}; invoke(t62121, NM(133), SITE(38904), t62122, uint32_t(7)); }); });
(void)({ const Value t62123 = c2_30868; invoke(t62123, NM(134), SITE(38905), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62124 = p_30946; ({ const Value t62125[] = {Value(function(w3745, "", 2, {c2_30868}, 2))}; invoke(t62124, NM(12), SITE(38906), t62125, uint32_t(1)); }); });
if (equal(k_30945, Value(0.0))) {
{
(void)({ const Value t62126 = add(w_30947, Value(g_30949)); set(c2_30868, NM(135), t62126, SITE(38907)); t62126; });
(void)({ const Value t62127 = c2_30868; invoke(t62127, NM(136), SITE(38908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62128 = c2_30868; invoke(t62128, NM(137), SITE(38909), nullptr, uint32_t(0)); });
(void)({ const Value t62129 = c2_30868; invoke(t62129, NM(134), SITE(38910), nullptr, uint32_t(0)); });
if (truthy(g_30949)) {
{
(void)({ const double t62130 = g_30949; set(c2_30868, NM(135), Value(t62130), SITE(38911)); t62130; });
(void)({ const Value t62131 = c2_30868; invoke(t62131, NM(136), SITE(38912), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t62132 = c2_30868; invoke(t62132, NM(61), SITE(38913), nullptr, uint32_t(0)); });
return undefined;
}
// made 99630
Value w3772(const Call& c) { (void)c;      
return TX(15);
}
// function 101835
Value w3837(const Call& c) { (void)c;     Value v_31535 = c[0]; Value i_31536 = c[1]; 
return (truthy(v_31535) ? i_31536 : Value((-1.0)));
}
// f3 102365
Value w3937(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 102635
Value w3999(const Call& c) { (void)c;   const Value s2_32431 = c.fn->held_()[0];  const Value t64559 = listOf(c[0]); Value y_32434 = element(t64559, 0.0); Value a2_32435 = element(t64559, 1.0); Value b_32436 = element(t64559, 2.0); Value e_32437 = element(t64559, 3.0); Value f3_32438 = element(t64559, 4.0); 
return listed({listed({Value((num(s2_32431) * num(a2_32435))), y_32434, e_32437}), listed({Value((num(s2_32431) * num(b_32436))), y_32434, e_32437}), listed({Value((num(s2_32431) * num(b_32436))), y_32434, f3_32438}), listed({Value((num(s2_32431) * num(a2_32435))), y_32434, f3_32438})});
}
// at11 102797
Value f4031(double u_32566, double v_32567, Value a2_32549, Value b_32550, Value d_32552, Value c2_32551) { Globals& G = *now_; 
return listed({({ const Value t64673[] = {({ const Value t64674[] = {element(a2_32549, 0.0), element(b_32550, 0.0), Value(u_32566)}; call(G.I_3160, undefined, t64674, uint32_t(3)); }), ({ const Value t64675[] = {element(d_32552, 0.0), element(c2_32551, 0.0), Value(u_32566)}; call(G.I_3160, undefined, t64675, uint32_t(3)); }), Value(v_32567)}; call(G.I_3160, undefined, t64673, uint32_t(3)); }), ({ const Value t64676[] = {({ const Value t64677[] = {element(a2_32549, 1.0), element(b_32550, 1.0), Value(u_32566)}; call(G.I_3160, undefined, t64677, uint32_t(3)); }), ({ const Value t64678[] = {element(d_32552, 1.0), element(c2_32551, 1.0), Value(u_32566)}; call(G.I_3160, undefined, t64678, uint32_t(3)); }), Value(v_32567)}; call(G.I_3160, undefined, t64676, uint32_t(3)); })});
}
// doors2 104909
Value f4059(Value P14_32666, double x_32667, double y02_32668, double y12_32669, Value o_32670) { Globals& G = *now_; if (missing(o_32670)) o_32670 = Value(object()); 
(void)({ const Value t65073 = P14_32666; ({ const Value t65074[] = {({ const Value t65075[] = {Value((-x_32667)), Value(y02_32668), Value(x_32667), Value(y12_32669), Value(1.5)}; call(G.bx_3162, undefined, t65075, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.8)}; invoke(t65073, NM(156), SITE(40452), t65074, uint32_t(4)); }); });
(void)({ const Value t65076 = P14_32666; ({ const Value t65077[] = {glue({TX(2313), Value(y02_32668), TX(2316), Value(y12_32669)}), Value(1.6), TX(1408), Value(0.85)}; invoke(t65076, NM(156), SITE(40453), t65077, uint32_t(4)); }); });
Value n3_32671 = ({ const Value t65078 = get(o_32670, NM(1721), SITE(40454)); !t65078.none() ? t65078 : Value(4.0); });
{ double i_32672 = 0.0;
for (; less(Value(i_32672), n3_32671, 0); (i_32672 = (i_32672 + 1.0))) {
{
Value y_32673 = ({ const Value t65080[] = {Value((y02_32668 + 14.0)), Value((y12_32669 - 20.0)), Value(({ double t65081 = i_32672; (t65081 / (num(n3_32671) - 1.0)); }))}; call(G.I_3160, undefined, t65080, uint32_t(3)); });
(void)({ const Value t65082 = P14_32666; ({ const Value t65083[] = {({ const Value t65084[] = {Value((x_32667 - 15.0)), y_32673, Value((x_32667 + 2.0)), add(y_32673, Value(5.4)), Value(1.0)}; call(G.bx_3162, undefined, t65084, uint32_t(5)); }), TX(2317)}; invoke(t65082, NM(169), SITE(40455), t65083, uint32_t(2)); }); });
(void)({ const Value t65085 = P14_32666; ({ const Value t65086[] = {glue({TX(2295), Value((x_32667 - 15.0)), TX(25), ({ const Value t65087[] = {y_32673}; call(G.N4_3159, undefined, t65087, uint32_t(1)); }), TX(2296), Value((x_32667 + 1.0)), TX(25), ({ const Value t65088[] = {y_32673}; call(G.N4_3159, undefined, t65088, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.6)}; invoke(t65085, NM(1709), SITE(40456), t65086, uint32_t(4)); }); });
}
} }
for (Walk t65089(({ const Value t65090 = get(o_32670, NM(1722), SITE(40457)); truthy(t65090) ? t65090 : listed({Value(26.0), Value(66.0)}); })); t65089.next();) { Value r_32674 = t65089.now();
{
double X_32675 = ((x_32667 * num(r_32674)) / 100.0);
(void)({ const Value t65091 = P14_32666; ({ const Value t65092[] = {glue({TX(2295), ({ const Value t65093[] = {Value(X_32675)}; call(G.N4_3159, undefined, t65093, uint32_t(1)); }), TX(25), Value((y02_32668 + 2.0)), TX(2296), ({ const Value t65094[] = {Value(X_32675)}; call(G.N4_3159, undefined, t65094, uint32_t(1)); }), TX(25), Value((y12_32669 - 2.0))}), Value(2.6), TX(2317), Value(1.0)}; invoke(t65091, NM(1709), SITE(40458), t65092, uint32_t(4)); }); });
(void)({ const Value t65095 = P14_32666; ({ const Value t65096[] = {glue({TX(2295), ({ const Value t65097[] = {Value((X_32675 - 0.7))}; call(G.N4_3159, undefined, t65097, uint32_t(1)); }), TX(25), Value((y02_32668 + 2.0)), TX(2296), ({ const Value t65098[] = {Value((X_32675 - 0.7))}; call(G.N4_3159, undefined, t65098, uint32_t(1)); }), TX(25), Value((y12_32669 - 2.0))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t65095, NM(1709), SITE(40459), t65096, uint32_t(4)); }); });
(void)({ const Value t65099 = P14_32666; ({ const Value t65100[] = {glue({TX(2295), ({ const Value t65101[] = {Value((X_32675 + 1.4))}; call(G.N4_3159, undefined, t65101, uint32_t(1)); }), TX(25), Value((y02_32668 + 2.0)), TX(2296), ({ const Value t65102[] = {Value((X_32675 + 1.4))}; call(G.N4_3159, undefined, t65102, uint32_t(1)); }), TX(25), Value((y12_32669 - 2.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t65099, NM(1709), SITE(40460), t65100, uint32_t(4)); }); });
for (Walk t65103(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t65103.next();) { Value t_32677 = t65103.now();
(void)({ const Value t65104 = P14_32666; ({ const Value t65105[] = {({ const Value t65106[] = {Value((X_32675 - 3.6)), Value((num(({ const Value t65107[] = {Value(y02_32668), Value(y12_32669), t_32677}; call(G.I_3160, undefined, t65107, uint32_t(3)); })) - 2.6)), Value((X_32675 + 3.6)), add(({ const Value t65108[] = {Value(y02_32668), Value(y12_32669), t_32677}; call(G.I_3160, undefined, t65108, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3162, undefined, t65106, uint32_t(5)); }), TX(2317)}; invoke(t65104, NM(169), SITE(40461), t65105, uint32_t(2)); }); });
}
Value h4_32676 = add(Value(y02_32668), ({ const Value t65109 = get(o_32670, NM(611), SITE(40462)); !t65109.none() ? t65109 : Value(34.0); }));
(void)({ const Value t65110 = P14_32666; ({ const Value t65111[] = {glue({TX(2295), ({ const Value t65112[] = {Value(X_32675)}; call(G.N4_3159, undefined, t65112, uint32_t(1)); }), TX(25), h4_32676, TX(2296), ({ const Value t65113[] = {Value((X_32675 - (x_32667 * 0.24)))}; call(G.N4_3159, undefined, t65113, uint32_t(1)); }), TX(25), Value((num(h4_32676) - 2.0))}), Value(3.0), TX(2317), Value(1.0)}; invoke(t65110, NM(1709), SITE(40463), t65111, uint32_t(4)); }); });
(void)({ const Value t65114 = P14_32666; ({ const Value t65115[] = {glue({TX(2295), ({ const Value t65116[] = {Value(X_32675)}; call(G.N4_3159, undefined, t65116, uint32_t(1)); }), TX(25), Value((num(h4_32676) - 1.4)), TX(2296), ({ const Value t65117[] = {Value((X_32675 - (x_32667 * 0.24)))}; call(G.N4_3159, undefined, t65117, uint32_t(1)); }), TX(25), Value((num(h4_32676) - 3.4))}), Value(0.7), TX(1408), Value(0.5)}; invoke(t65114, NM(1709), SITE(40464), t65115, uint32_t(4)); }); });
}
}
return undefined;
}
// put5 120702
Value f4116(double X2_32977, double z2_32978, Value o_32979, Value side7_32956, Value w_32939, Value out7_32944, double id_32972, double dir_32968) { Globals& G = *now_; 
double near11_32980 = (less(side7_32956, Value(0.0), 0) ? (z2_32978 - 30.0) : (((30.0 - num(({ const Value t65886[] = {({ const Value t65887 = w_32939; ({ const Value t65888[] = {Value(X2_32977)}; invoke(t65887, NM(87), SITE(40838), t65888, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t65886, uint32_t(1)); }))) + z2_32978) - 35.6));
(void)({ const Value t65889 = out7_32944; ({ const Value t65890[] = {({ Obj* t65891 = object(7); t65891->put(NM(76), Value(X2_32977)); t65891->put(NM(77), side7_32956); t65891->put(NM(74), Value(z2_32978)); t65891->put(NM(80), Value((num(side7_32956) * near11_32980))); t65891->put(NM(78), Value(id_32972)); t65891->put(NM(85), Value(dir_32968)); copyInto(t65891, o_32979); Value{t65891}; })}; invoke(t65889, NM(5), SITE(40839), t65890, uint32_t(1)); }); });
return undefined;
}
// fork 125911
Value f4139(Value x_33104, Value box10_33105, Value q2_33106) { Globals& G = *now_; 
Value B8_33107 = ({ Value t66080 = G.BIKES3_3701; element(t66080, get(q2_33106, NM(898), SITE(40952))); });
if (!truthy(B8_33107)) {
return undefined;
}
const Value t66081 = q2_33106; needObject(t66081); Value f3_33108 = get(t66081, NM(154), SITE(40953)); Value hy2_33109 = get(t66081, NM(1732), SITE(40954)); Value cx_33110 = ({ Value t66082 = get(box10_33105, NM(0), SITE(40955)); add(t66082, Value((num(get(box10_33105, NM(32), SITE(40956))) / 2.0))); }); double turn4_33111 = (num(({ const Value t66083[] = {({ const Value t66084 = get(q2_33106, NM(335), SITE(40957)); truthy(t66084) ? t66084 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp14_3700, undefined, t66083, uint32_t(3)); })) * 0.12); Value P14_33112 = Value(function(w4140, "P14", 3, {B8_33107, Value(turn4_33111), cx_33110, f3_33108, box10_33105, hy2_33109}, 2));


(void)({ const Value t66085 = x_33104; invoke(t66085, NM(54), SITE(40958), nullptr, uint32_t(0)); });
(void)({ const Value t66087 = ({ const Value t66086 = get(q2_33106, NM(570), SITE(40959)); !t66086.none() ? t66086 : Value(1.0); }); set(x_33104, NM(151), t66087, SITE(40960)); t66087; });
(void)({ const Value t66088 = x_33104; invoke(t66088, NM(132), SITE(40961), nullptr, uint32_t(0)); });
(void)({ const Value t66089 = x_33104; ({ const Value t66090[] = {get(box10_33105, NM(0), SITE(40962)), get(box10_33105, NM(33), SITE(40963)), get(box10_33105, NM(32), SITE(40964)), get(box10_33105, NM(155), SITE(40965))}; invoke(t66089, NM(227), SITE(40966), t66090, uint32_t(4)); }); });
(void)({ const Value t66091 = x_33104; invoke(t66091, NM(254), SITE(40967), nullptr, uint32_t(0)); });
(void)({ const Value t66092 = TX(70); set(x_33104, NM(129), t66092, SITE(40968)); t66092; });
double crown3_33117 = 90.0; double best2_33118 = 1000000000.0;
{ double a2_33147 = 40.0;
for (; (a2_33147 < 110.0); (void)(a2_33147 = (a2_33147 + 2.0))) {
{
const Value t66095 = listOf(({ Value t66094 = get(B8_33107, NM(97), SITE(40969)); f4145(t66094, a2_33147, B8_33107); })); Value h4_33148 = element(t66095, 0.0); Value z_33149 = element(t66095, 1.0); double y_33150 = ((num(get(B8_33107, NM(603), SITE(40970))) - num(h4_33148)) / num(z_33149));
if ((y_33150 < best2_33118)) {
{
(void)(best2_33118 = y_33150);
(void)(crown3_33117 = a2_33147);
}
}
}
} }
(void)({ Value t66096 = get(B8_33107, NM(97), SITE(40971)); Value t66097 = get(B8_33107, NM(32), SITE(40972)); double t66098 = crown3_33117; f4146(t66096, t66097, t66098, 178.0, f4141(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_33106), MISSING, MISSING, x_33104, P14_33112, B8_33107); });
(void)({ Value t66099 = get(B8_33107, NM(97), SITE(40973)); Value t66100 = get(B8_33107, NM(32), SITE(40974)); double t66101 = crown3_33117; Value t66102 = f4141(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33106); f4146(t66099, t66100, t66101, 178.0, t66102, 1.0, (num(get(B8_33107, NM(32), SITE(40975))) * 0.62), x_33104, P14_33112, B8_33107); });
(void)({ Value t66103 = get(B8_33107, NM(97), SITE(40976)); Value t66104 = get(B8_33107, NM(32), SITE(40977)); double t66105 = crown3_33117; Value t66106 = f4141(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33106); f4146(t66103, t66104, t66105, 178.0, t66106, (-1.0), (num(get(B8_33107, NM(32), SITE(40978))) * 0.62), x_33104, P14_33112, B8_33107); });
{
double gap3_33151 = (truthy(get(B8_33107, NM(1733), SITE(40979))) ? 0.062 : 0.04); Value sharp_33152 = ({ const Value t66107[] = {Value((1.25 - (std::fabs(num(get(q2_33106, NM(141), SITE(40980)))) / 7.0)))}; call(G.clamp14_3700, undefined, t66107, uint32_t(1)); }); double step3_33153 = (((gap3_33151 / num(get(B8_33107, NM(97), SITE(40981)))) * 180.0) / M_PI); double o_33154 = Jmod(((({ double t66108 = Jmod(num(get(q2_33106, NM(81), SITE(40982))), (gap3_33151 * 10000.0)); (t66108 / num(get(B8_33107, NM(97), SITE(40983)))); }) * 180.0) / M_PI), step3_33153);
if (less(sharp_33152, Value(0.02), 1)) {
{
(void)({ const Value t66110 = ({ Value t66109 = (truthy(get(B8_33107, NM(1733), SITE(40984))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4141(t66109, (0.85 * num(sharp_33152)), q2_33106); }); set(x_33104, NM(131), t66110, SITE(40985)); t66110; });
{ double a2_33155 = ((crown3_33117 + step3_33153) - Jmod((Jmod(o_33154, step3_33153) + step3_33153), step3_33153));
for (; (a2_33155 < 176.0); (void)(a2_33155 = (a2_33155 + step3_33153))) {
{
double w_33156 = (num(get(B8_33107, NM(32), SITE(40986))) * 0.9); double c2_33157 = (num(get(B8_33107, NM(32), SITE(40987))) * 0.16); const Value t66113 = listOf(({ Value t66112 = get(B8_33107, NM(97), SITE(40988)); f4145(t66112, a2_33155, B8_33107); })); Value h4_33158 = element(t66113, 0.0); Value z_33159 = element(t66113, 1.0); const Value t66115 = listOf(({ Value t66114 = get(B8_33107, NM(97), SITE(40989)); f4145(t66114, (a2_33155 - (step3_33153 * 0.8)), B8_33107); })); Value h22_33160 = element(t66115, 0.0); Value z2_33161 = element(t66115, 1.0);
(void)({ const double t66116 = Jmax(1.0, (((truthy(get(B8_33107, NM(1733), SITE(40990))) ? 0.02 : 0.008) / num(z_33159)) * num(f3_33108))); set(x_33104, NM(135), Value(t66116), SITE(40991)); t66116; });
(void)({ const Value t66117 = x_33104; invoke(t66117, NM(132), SITE(40992), nullptr, uint32_t(0)); });
for (Walk t66118(listed({Value((-1.0)), Value(1.0)})); t66118.next();) { Value e_33162 = t66118.now();
{
(void)({ const Value t66119 = x_33104; ({ Arr* t66120 = array(1); spread(t66120, ({ const Value t66121[] = {Value((num(e_33162) * w_33156)), h4_33158, z_33159}; call(P14_33112, undefined, t66121, uint32_t(3)); })); const Value t66120r = invoke(t66119, NM(139), SITE(40993), t66120->a, uint32_t(t66120->n)); keep(t66120); t66120r; }); });
(void)({ const Value t66122 = x_33104; ({ Arr* t66123 = array(1); spread(t66123, ({ const Value t66124[] = {Value((num(e_33162) * c2_33157)), h22_33160, z2_33161}; call(P14_33112, undefined, t66124, uint32_t(3)); })); const Value t66123r = invoke(t66122, NM(138), SITE(40994), t66123->a, uint32_t(t66123->n)); keep(t66123); t66123r; }); });
}
}
(void)({ const Value t66125 = x_33104; invoke(t66125, NM(136), SITE(40995), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t66126 = get(B8_33107, NM(97), SITE(40996)); double t66127 = (num(get(B8_33107, NM(32), SITE(40997))) * 0.12); double t66128 = crown3_33117; f4146(t66126, Value(t66127), t66128, 178.0, f4141(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_33106), MISSING, MISSING, x_33104, P14_33112, B8_33107); });
}
Value body3_33119 = get(q2_33106, NM(31), SITE(40998));
if (truthy(get(B8_33107, NM(1733), SITE(40999)))) {
{
Value L2_33163 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_33166 = f4147((-1.0), L2_33163, P14_33112); Value ri_33167 = ({ const Value t66129 = f4147(1.0, L2_33163, P14_33112); invoke(t66129, NM(177), SITE(41000), nullptr, uint32_t(0)); }); Value n0_33168 = ({ const Value t66130[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_33112, undefined, t66130, uint32_t(3)); }); Value n1_33169 = ({ const Value t66131[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_33112, undefined, t66131, uint32_t(3)); });
(void)({ const Value t66132 = x_33104; invoke(t66132, NM(132), SITE(41001), nullptr, uint32_t(0)); });
(void)({ const Value t66133 = x_33104; ({ Arr* t66134 = array(1); spread(t66134, element(le_33166, 0.0)); const Value t66134r = invoke(t66133, NM(139), SITE(41002), t66134->a, uint32_t(t66134->n)); keep(t66134); t66134r; }); });
(void)f4149(le_33166, x_33104);
(void)({ const Value t66135 = x_33104; ({ Arr* t66136 = array(3); spread(t66136, n0_33168); spread(t66136, n1_33169); spread(t66136, element(ri_33167, 0.0)); const Value t66136r = invoke(t66135, NM(334), SITE(41003), t66136->a, uint32_t(t66136->n)); keep(t66136); t66136r; }); });
(void)f4149(ri_33167, x_33104);
(void)({ const Value t66137 = x_33104; invoke(t66137, NM(137), SITE(41004), nullptr, uint32_t(0)); });
Value y02_33170 = element(({ const Value t66138[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_33112, undefined, t66138, uint32_t(3)); }), 1.0); Value y12_33171 = element(({ const Value t66139[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_33112, undefined, t66139, uint32_t(3)); }), 1.0); Value g_33172 = ({ const Value t66140 = x_33104; ({ const Value t66141[] = {Value(0.0), y02_33170, Value(0.0), y12_33171}; invoke(t66140, NM(225), SITE(41005), t66141, uint32_t(4)); }); });
(void)({ const Value t66142 = g_33172; ({ const Value t66143[] = {Value(0.0), f4141(f4143(body3_33119, Value(1.06)), MISSING, q2_33106)}; invoke(t66142, NM(226), SITE(41006), t66143, uint32_t(2)); }); });
(void)({ const Value t66144 = g_33172; ({ const Value t66145[] = {Value(0.5), f4141(f4143(body3_33119, Value(0.92)), MISSING, q2_33106)}; invoke(t66144, NM(226), SITE(41007), t66145, uint32_t(2)); }); });
(void)({ const Value t66146 = g_33172; ({ const Value t66147[] = {Value(1.0), f4141(f4143(body3_33119, Value(0.7)), MISSING, q2_33106)}; invoke(t66146, NM(226), SITE(41008), t66147, uint32_t(2)); }); });
(void)({ const Value t66148 = g_33172; set(x_33104, NM(49), t66148, SITE(41009)); t66148; });
(void)({ const Value t66149 = x_33104; invoke(t66149, NM(134), SITE(41010), nullptr, uint32_t(0)); });
(void)({ const Value t66150 = f4141(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33106); set(x_33104, NM(131), t66150, SITE(41011)); t66150; });
(void)({ const double t66151 = 1.2; set(x_33104, NM(135), Value(t66151), SITE(41012)); t66151; });
(void)({ const Value t66152 = x_33104; invoke(t66152, NM(136), SITE(41013), nullptr, uint32_t(0)); });
(void)({ const Value t66153 = f4141(f4143(body3_33119, Value(0.55)), 0.8, q2_33106); set(x_33104, NM(131), t66153, SITE(41014)); t66153; });
(void)({ const double t66154 = 1.0; set(x_33104, NM(135), Value(t66154), SITE(41015)); t66154; });
for (Walk t66155(listed({Value((-1.0)), Value(1.0)})); t66155.next();) { Value e_33179 = t66155.now();
{
(void)({ const Value t66156 = x_33104; invoke(t66156, NM(132), SITE(41016), nullptr, uint32_t(0)); });
for (Walk t66157(L2_33163); t66157.next();) { const Value t66158 = listOf(t66157.now()); Value z_33180 = element(t66158, 0.0); Value w_33181 = element(t66158, 1.0); Value h4_33182 = element(t66158, 2.0);
(void)({ const Value t66159 = x_33104; ({ Arr* t66160 = array(1); spread(t66160, ({ const Value t66161[] = {Value(((num(e_33179) * num(w_33181)) * 0.5)), h4_33182, z_33180}; call(P14_33112, undefined, t66161, uint32_t(3)); })); const Value t66160r = invoke(t66159, NM(138), SITE(41017), t66160->a, uint32_t(t66160->n)); keep(t66160); t66160r; }); });
}
(void)({ const Value t66162 = x_33104; invoke(t66162, NM(136), SITE(41018), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t66163 = listOf(get(B8_33107, NM(405), SITE(41019))); Value a1_33183 = element(t66163, 1.0); Value w_33184 = element(t66163, 2.0); Value up6_33185 = element(t66163, 3.0); Value r_33186 = add(get(B8_33107, NM(97), SITE(41020)), up6_33185); Value base9_33187 = (truthy(({ const Value t66166 = get(B8_33107, NM(219), SITE(41022)); !truthy(t66166) ? t66166 : Value(less(({ Value t66165 = ({ Value t66164 = element(body3_33119, 0.0); add(t66164, element(body3_33119, 1.0)); }); add(t66165, element(body3_33119, 2.0)); }), Value(60.0), 0)); })) ? get(B8_33107, NM(219), SITE(41021)) : body3_33119);
double a0_33188 = 90.0; double m3_33189 = 1000000000.0;
{ double a2_33197 = 40.0;
for (; (a2_33197 < 120.0); (void)(a2_33197 = (a2_33197 + 1.0))) {
{
const Value t66168 = listOf(f4145(r_33186, a2_33197, B8_33107)); Value h4_33198 = element(t66168, 0.0); Value z_33199 = element(t66168, 1.0); double y_33200 = ((num(get(B8_33107, NM(603), SITE(41023))) - num(h4_33198)) / num(z_33199));
if ((y_33200 < m3_33189)) {
{
(void)(m3_33189 = y_33200);
(void)(a0_33188 = a2_33197);
}
}
}
} }
Value L2_33190 = Value(array()); Value R3_33191 = Value(array());
{ double a2_33201 = a0_33188;
for (; less(Value(a2_33201), a1_33183, 2); (void)(a2_33201 = (a2_33201 + 3.0))) {
{
const Value t66170 = listOf(f4145(r_33186, a2_33201, B8_33107)); Value h4_33202 = element(t66170, 0.0); Value z_33203 = element(t66170, 1.0);
(void)({ const Value t66171 = L2_33190; ({ const Value t66172[] = {({ const Value t66173[] = {Value((-num(w_33184))), Value((num(h4_33202) - 0.022)), z_33203}; call(P14_33112, undefined, t66173, uint32_t(3)); })}; invoke(t66171, NM(5), SITE(41024), t66172, uint32_t(1)); }); });
(void)({ const Value t66174 = R3_33191; ({ const Value t66175[] = {({ const Value t66176[] = {w_33184, Value((num(h4_33202) - 0.022)), z_33203}; call(P14_33112, undefined, t66176, uint32_t(3)); })}; invoke(t66174, NM(5), SITE(41025), t66175, uint32_t(1)); }); });
}
} }
double wide4_33192 = (num(element(element(R3_33191, double(i32(num(lengthOf(R3_33191, SITE(41026)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_33110)); Value g_33193 = ({ const Value t66177 = x_33104; ({ const Value t66178[] = {Value((num(cx_33110) - wide4_33192)), Value(0.0), add(cx_33110, Value(wide4_33192)), Value(0.0)}; invoke(t66177, NM(225), SITE(41027), t66178, uint32_t(4)); }); });
for (Walk t66179(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t66179.next();) { const Value t66180 = listOf(t66179.now()); Value t_33204 = element(t66180, 0.0); Value k_33205 = element(t66180, 1.0);
(void)({ const Value t66181 = g_33193; ({ const Value t66182[] = {t_33204, f4141(f4143(base9_33187, k_33205), MISSING, q2_33106)}; invoke(t66181, NM(226), SITE(41028), t66182, uint32_t(2)); }); });
}
Value tip2_33194 = ({ Arr* t66183 = array(2); t66183->push(Value(0.0)); spread(t66183, f4145(r_33186, a0_33188, B8_33107)); const Value t66183r = call(P14_33112, undefined, t66183->a, uint32_t(t66183->n)); keep(t66183); t66183r; }); Value e_33195 = element(R3_33191, 0.0);
(void)({ const Value t66184 = x_33104; invoke(t66184, NM(132), SITE(41029), nullptr, uint32_t(0)); });
(void)({ const Value t66185 = x_33104; ({ Arr* t66186 = array(1); spread(t66186, element(L2_33190, (num(lengthOf(L2_33190, SITE(41030))) - 1.0))); const Value t66186r = invoke(t66185, NM(139), SITE(41031), t66186->a, uint32_t(t66186->n)); keep(t66186); t66186r; }); });
{ double n3_33206 = (num(lengthOf(L2_33190, SITE(41032))) - 1.0);
for (; (n3_33206 >= 0.0); (n3_33206 = (n3_33206 - 1.0))) {
(void)({ const Value t66188 = x_33104; ({ Arr* t66189 = array(1); spread(t66189, element(L2_33190, n3_33206)); const Value t66189r = invoke(t66188, NM(138), SITE(41033), t66189->a, uint32_t(t66189->n)); keep(t66189); t66189r; }); });
} }
(void)({ const Value t66190 = x_33104; ({ Arr* t66191 = array(5); t66191->push(({ Value t66193 = element(element(L2_33190, 0.0), 0.0); add(t66193, Value((({ Value t66192 = element(tip2_33194, 0.0); (num(t66192) - num(element(element(L2_33190, 0.0), 0.0))); }) * 0.1))); })); t66191->push(({ Value t66195 = element(tip2_33194, 1.0); add(t66195, Value((({ Value t66194 = element(e_33195, 1.0); (num(t66194) - num(element(tip2_33194, 1.0))); }) * 0.25))); })); t66191->push(Value(({ Value t66197 = element(tip2_33194, 0.0); (num(t66197) - (({ Value t66196 = element(e_33195, 0.0); (num(t66196) - num(element(tip2_33194, 0.0))); }) * 0.55)); }))); t66191->push(element(tip2_33194, 1.0)); spread(t66191, tip2_33194); const Value t66191r = invoke(t66190, NM(334), SITE(41034), t66191->a, uint32_t(t66191->n)); keep(t66191); t66191r; }); });
(void)({ const Value t66198 = x_33104; ({ Arr* t66199 = array(5); t66199->push(({ Value t66201 = element(tip2_33194, 0.0); add(t66201, Value((({ Value t66200 = element(e_33195, 0.0); (num(t66200) - num(element(tip2_33194, 0.0))); }) * 0.55))); })); t66199->push(element(tip2_33194, 1.0)); t66199->push(Value(({ Value t66203 = element(e_33195, 0.0); (num(t66203) - (({ Value t66202 = element(e_33195, 0.0); (num(t66202) - num(element(tip2_33194, 0.0))); }) * 0.1)); }))); t66199->push(({ Value t66205 = element(tip2_33194, 1.0); add(t66205, Value((({ Value t66204 = element(e_33195, 1.0); (num(t66204) - num(element(tip2_33194, 1.0))); }) * 0.25))); })); spread(t66199, e_33195); const Value t66199r = invoke(t66198, NM(334), SITE(41035), t66199->a, uint32_t(t66199->n)); keep(t66199); t66199r; }); });
for (Walk t66206(R3_33191); t66206.next();) { Value q3_33207 = t66206.now();
(void)({ const Value t66207 = x_33104; ({ Arr* t66208 = array(1); spread(t66208, q3_33207); const Value t66208r = invoke(t66207, NM(138), SITE(41036), t66208->a, uint32_t(t66208->n)); keep(t66208); t66208r; }); });
}
(void)({ const Value t66209 = x_33104; invoke(t66209, NM(137), SITE(41037), nullptr, uint32_t(0)); });
(void)({ const Value t66210 = g_33193; set(x_33104, NM(49), t66210, SITE(41038)); t66210; });
(void)({ const Value t66211 = x_33104; invoke(t66211, NM(134), SITE(41039), nullptr, uint32_t(0)); });
(void)({ const Value t66212 = f4141(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33106); set(x_33104, NM(131), t66212, SITE(41040)); t66212; });
(void)({ const double t66213 = 1.2; set(x_33104, NM(135), Value(t66213), SITE(41041)); t66213; });
(void)({ const Value t66214 = x_33104; invoke(t66214, NM(136), SITE(41042), nullptr, uint32_t(0)); });
Value sh2_33196 = ({ const Value t66215 = x_33104; ({ const Value t66216[] = {Value(0.0), element(tip2_33194, 1.0), Value(0.0), ({ Value t66219 = element(tip2_33194, 1.0); add(t66219, Value((({ Value t66218 = ({ Value t66217 = get(box10_33105, NM(33), SITE(41043)); add(t66217, get(box10_33105, NM(155), SITE(41044))); }); (num(t66218) - num(element(tip2_33194, 1.0))); }) * 0.6))); })}; invoke(t66215, NM(225), SITE(41045), t66216, uint32_t(4)); }); });
(void)({ const Value t66220 = sh2_33196; ({ const Value t66221[] = {Value(0.0), TX(2389)}; invoke(t66220, NM(226), SITE(41046), t66221, uint32_t(2)); }); });
(void)({ const Value t66222 = sh2_33196; ({ const Value t66223[] = {Value(0.35), TX(2390)}; invoke(t66222, NM(226), SITE(41047), t66223, uint32_t(2)); }); });
(void)({ const Value t66224 = sh2_33196; ({ const Value t66225[] = {Value(1.0), TX(2391)}; invoke(t66224, NM(226), SITE(41048), t66225, uint32_t(2)); }); });
(void)({ const Value t66226 = sh2_33196; set(x_33104, NM(49), t66226, SITE(41049)); t66226; });
(void)({ const Value t66227 = x_33104; invoke(t66227, NM(134), SITE(41050), nullptr, uint32_t(0)); });
(void)({ const Value t66228 = f4141(f4143(base9_33187, Value(0.45)), 0.7, q2_33106); set(x_33104, NM(131), t66228, SITE(41051)); t66228; });
(void)({ const double t66229 = 1.0; set(x_33104, NM(135), Value(t66229), SITE(41052)); t66229; });
for (Walk t66230(listed({Value((-1.0)), Value(1.0)})); t66230.next();) { Value s2_33208 = t66230.now();
{
(void)({ const Value t66231 = x_33104; invoke(t66231, NM(132), SITE(41053), nullptr, uint32_t(0)); });
{ double a2_33209 = (a0_33188 + 3.0);
for (; less(Value(a2_33209), a1_33183, 2); (void)(a2_33209 = (a2_33209 + 3.0))) {
{
const Value t66233 = listOf(f4145(r_33186, a2_33209, B8_33107)); Value h4_33210 = element(t66233, 0.0); Value z_33211 = element(t66233, 1.0);
(void)({ const Value t66234 = x_33104; ({ Arr* t66235 = array(1); spread(t66235, ({ const Value t66236[] = {Value(((num(s2_33208) * num(w_33184)) * 0.86)), Value((num(h4_33210) - 0.014)), z_33211}; call(P14_33112, undefined, t66236, uint32_t(3)); })); const Value t66235r = invoke(t66234, NM(138), SITE(41054), t66235->a, uint32_t(t66235->n)); keep(t66235); t66235r; }); });
}
} }
(void)({ const Value t66237 = x_33104; invoke(t66237, NM(136), SITE(41055), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66238 = x_33104; invoke(t66238, NM(61), SITE(41056), nullptr, uint32_t(0)); });
return undefined;
}
// engine 126461
Value f4150(Value p_33212, Value place6_33213, Value s2_33214) { Globals& G = *now_; if (missing(s2_33214)) s2_33214 = Value(object()); 
Value i_33215 = ({ const Value t66275[] = {place6_33213}; call(G.engineOf_159, undefined, t66275, uint32_t(1)); });
const Value t66277 = listOf(({ const Value t66276 = element(G.ENGINES_3730, i_33215); truthy(t66276) ? t66276 : listed({Value(4.0), TX(2392)}); })); Value n3_33216 = element(t66277, 0.0); Value kind3_33217 = element(t66277, 1.0); Value across2_33218 = element(t66277, 2.0); Value blower2_33219 = element(t66277, 3.0); const Value t66279 = listOf(({ const Value t66278[] = {i_33215}; call(G.engineSize_3734, undefined, t66278, uint32_t(1)); })); Value W6_33220 = element(t66279, 0.0); Value H5_33221 = element(t66279, 1.0); Value bank6_33222 = ((equal(kind3_33217, TX(2393)) || equal(kind3_33217, TX(2394))) ? Value((num(n3_33216) / 2.0)) : n3_33216); Value C3_33223 = (truthy(get(s2_33214, NM(1734), SITE(41076))) ? TX(2395) : ({ Value t66280 = listed({TX(2396), TX(2397), TX(2398)}); element(t66280, Jmod(num(i_33215), 3.0)); })); Value cover3_33224 = ({ const Value t66282 = get(s2_33214, NM(816), SITE(41077)); truthy(t66282) ? t66282 : ({ Value t66281 = listed({TX(2399), TX(2400), TX(2401), TX(2402), TX(2400)}); element(t66281, Jmod(num(i_33215), 5.0)); }); }); double a2_33225 = ((-num(W6_33220)) / 2.0); double b_33226 = (num(W6_33220) / 2.0); Value G14_33227 = ({ const Value t66283 = p_33212; ({ const Value t66284[] = {Value(0.0), Value(0.0), Value(0.0), H5_33221, listed({Value(0.0), TX(237)}), listed({Value(0.5), C3_33223}), listed({Value(1.0), TX(2403)})}; invoke(t66283, NM(192), SITE(41078), t66284, uint32_t(7)); }); });
if (!equal(get(s2_33214, NM(281), SITE(41079)), Value(0.0))) {
(void)({ const Value t66285 = p_33212; ({ const Value t66286[] = {Value(0.0), Value((num(W6_33220) * 0.62)), Value(0.5)}; invoke(t66285, NM(281), SITE(41080), t66286, uint32_t(3)); }); });
}
if (equal(kind3_33217, TX(38))) {
{
(void)({ const Value t66287 = p_33212; ({ const Value t66288[] = {Value(0.0), Value((num(H5_33221) / 2.0)), Value(0.2), G14_33227}; invoke(t66287, NM(80), SITE(41081), t66288, uint32_t(4)); }); });
{ double q2_33228 = 0.0;
for (; (q2_33228 < 9.0); (q2_33228 = (q2_33228 + 1.0))) {
(void)({ const Value t66290 = p_33212; ({ const Value t66291[] = {Value(0.0), Value((num(H5_33221) / 2.0)), Value(function(w4151, "", 1, {C3_33223}, 2)), Value((({ double t66292 = q2_33228; (t66292 * G.TAU58_3706); }) / 9.0))}; invoke(t66290, NM(404), SITE(41082), t66291, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t66293 = across2_33218; !truthy(t66293) ? t66293 : Value(equal(kind3_33217, TX(2392))); }))) {
{
(void)({ const Value t66294 = p_33212; ({ const Value t66295[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(2400)}; invoke(t66294, NM(571), SITE(41083), t66295, uint32_t(2)); }); });
(void)({ const Value t66296 = p_33212; ({ const Value t66297[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G14_33227}; invoke(t66296, NM(571), SITE(41084), t66297, uint32_t(2)); }); });
(void)({ const Value t66298 = p_33212; ({ const Value t66299[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(2404)}; invoke(t66298, NM(571), SITE(41085), t66299, uint32_t(2)); }); });
(void)({ const Value t66300 = p_33212; ({ const Value t66301[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_33224, Value(1.0), Value(0.025)}; invoke(t66300, NM(97), SITE(41086), t66301, uint32_t(7)); }); });
(void)({ const Value t66302 = p_33212; ({ const Value t66303[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK21_3720}; invoke(t66302, NM(80), SITE(41087), t66303, uint32_t(4)); }); });
(void)({ const Value t66304 = p_33212; ({ const Value t66305[] = {TX(2405), TX(2406)}; invoke(t66304, NM(755), SITE(41088), t66305, uint32_t(2)); }); });
for (Walk t66306(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t66306.next();) { const Value t66307 = listOf(t66306.now()); Value u_33231 = element(t66307, 0.0); Value v_33232 = element(t66307, 1.0); Value r_33233 = element(t66307, 2.0);
{
(void)({ const Value t66308 = p_33212; ({ const Value t66309[] = {u_33231, v_33232, r_33233, TX(2407)}; invoke(t66308, NM(80), SITE(41089), t66309, uint32_t(4)); }); });
(void)({ const Value t66310 = p_33212; ({ const Value t66311[] = {u_33231, v_33232, Value((num(r_33233) * 0.35)), G.BLACK21_3720, Value(0.0)}; invoke(t66310, NM(80), SITE(41090), t66311, uint32_t(5)); }); });
}
}
(void)({ const Value t66312 = get(p_33212, NM(0), SITE(41091)); invoke(t66312, NM(132), SITE(41092), nullptr, uint32_t(0)); });
(void)({ const Value t66313 = get(p_33212, NM(0), SITE(41093)); ({ const Value t66314[] = {Value((-0.07)), Value(0.12)}; invoke(t66313, NM(139), SITE(41094), t66314, uint32_t(2)); }); });
(void)({ const Value t66315 = get(p_33212, NM(0), SITE(41095)); ({ const Value t66316[] = {Value((-0.155)), Value(0.25)}; invoke(t66315, NM(138), SITE(41096), t66316, uint32_t(2)); }); });
(void)({ const Value t66317 = get(p_33212, NM(0), SITE(41097)); ({ const Value t66318[] = {Value(0.05), Value(0.32)}; invoke(t66317, NM(138), SITE(41098), t66318, uint32_t(2)); }); });
(void)({ const Value t66319 = get(p_33212, NM(0), SITE(41099)); ({ const Value t66320[] = {Value(0.175), Value(0.29)}; invoke(t66319, NM(138), SITE(41100), t66320, uint32_t(2)); }); });
(void)({ const Value t66321 = get(p_33212, NM(0), SITE(41101)); ({ const Value t66322[] = {Value(0.07), Value(0.12)}; invoke(t66321, NM(138), SITE(41102), t66322, uint32_t(2)); }); });
(void)({ const Value t66323 = p_33212; ({ const Value t66324[] = {TX(2408), Value(0.012)}; invoke(t66323, NM(196), SITE(41103), t66324, uint32_t(2)); }); });
(void)({ const Value t66325 = p_33212; ({ const Value t66326[] = {TX(2409), (truthy(get(s2_33214, NM(1313), SITE(41104))) ? TX(2410) : G.RUST3_3716)}; invoke(t66325, NM(755), SITE(41105), t66326, uint32_t(2)); }); });
(void)({ const Value t66327 = p_33212; ({ const Value t66328[] = {TX(2411), TX(2403)}; invoke(t66327, NM(755), SITE(41106), t66328, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t66329 = p_33212; ({ const Value t66330[] = {listed({listed({Value((a2_33225 + 0.1)), Value(0.0)}), listed({Value((b_33226 - 0.08)), Value(0.0)}), listed({Value((b_33226 - 0.03)), Value(0.1)}), listed({Value((a2_33225 + 0.03)), Value(0.1)})}), TX(2400)}; invoke(t66329, NM(571), SITE(41107), t66330, uint32_t(2)); }); });
if (equal(kind3_33217, TX(2412))) {
{
{ double q2_33234 = 0.0;
for (; less(Value(q2_33234), n3_33216, 0); (q2_33234 = (q2_33234 + 1.0))) {
{
double X_33235 = ((a2_33225 + 0.07) + (({ double t66332 = q2_33234; (t66332 * (num(W6_33220) - 0.14)); }) / num(n3_33216)));
(void)({ const Value t66333 = p_33212; ({ const Value t66334[] = {Value(X_33235), Value(0.1), Value((((num(W6_33220) - 0.14) / num(n3_33216)) - 0.012)), Value(0.32), G14_33227, Value(1.0), Value(0.04)}; invoke(t66333, NM(97), SITE(41108), t66334, uint32_t(7)); }); });
(void)({ const Value t66335 = p_33212; ({ const Value t66336[] = {Value((X_33235 + (((num(W6_33220) - 0.14) / num(n3_33216)) / 2.0))), Value(0.26), Value(0.035), TX(2413)}; invoke(t66335, NM(80), SITE(41109), t66336, uint32_t(4)); }); });
}
} }
(void)({ const Value t66337 = p_33212; ({ const Value t66338[] = {Value(a2_33225), Value(0.13), Value(0.07), Value(0.26), C3_33223}; invoke(t66337, NM(97), SITE(41110), t66338, uint32_t(5)); }); });
(void)({ const Value t66339 = p_33212; ({ const Value t66340[] = {Value((a2_33225 + 0.06)), Value(0.42), Value((num(W6_33220) - 0.16)), Value(0.04), TX(2403)}; invoke(t66339, NM(97), SITE(41111), t66340, uint32_t(5)); }); });
}
} else {
if (equal(kind3_33217, TX(2394))) {
{
(void)({ const Value t66341 = p_33212; ({ const Value t66342[] = {Value(a2_33225), Value(0.1), W6_33220, Value(0.13), G14_33227, Value(1.0), Value(0.02)}; invoke(t66341, NM(97), SITE(41112), t66342, uint32_t(7)); }); });
{ double q2_33236 = 0.0;
for (; less(Value(q2_33236), bank6_33222, 0); (q2_33236 = (q2_33236 + 1.0))) {
(void)({ const Value t66344 = p_33212; ({ const Value t66345[] = {Value(((a2_33225 + 0.03) + (({ double t66346 = q2_33236; (t66346 * (num(W6_33220) - 0.06)); }) / num(bank6_33222)))), Value(0.12), Value((((num(W6_33220) - 0.06) / num(bank6_33222)) - 0.02)), Value(0.09), cover3_33224, Value(1.0), Value(0.015)}; invoke(t66344, NM(97), SITE(41113), t66345, uint32_t(7)); }); });
} }
(void)({ const Value t66347 = p_33212; ({ const Value t66348[] = {Value((a2_33225 + 0.02)), Value(0.23), Value((num(W6_33220) - 0.06)), Value(0.06), TX(2407)}; invoke(t66347, NM(97), SITE(41114), t66348, uint32_t(5)); }); });
(void)({ const Value t66349 = p_33212; ({ const Value t66350[] = {glue({TX(2295), Value((a2_33225 + 0.05)), TX(2414), Value((b_33226 - 0.07)), TX(2415)}), TX(2403)}; invoke(t66349, NM(755), SITE(41115), t66350, uint32_t(2)); }); });
if (((equal(n3_33216, Value(6.0)) || equal(i_33215, Value(22.0))) || equal(i_33215, Value(30.0)))) {
{
(void)({ const Value t66351 = p_33212; ({ const Value t66352[] = {Value((b_33226 - 0.06)), Value(0.32), Value(0.1), TX(2402)}; invoke(t66351, NM(80), SITE(41116), t66352, uint32_t(4)); }); });
{ double e_33237 = 0.0;
for (; (e_33237 < 7.0); (e_33237 = (e_33237 + 1.0))) {
(void)({ const Value t66354 = p_33212; ({ const Value t66355[] = {listed({listed({Value((b_33226 - 0.06)), Value(0.32)}), listed({Value(((b_33226 - 0.06) + (std::cos((({ double t66356 = e_33237; (t66356 * G.TAU58_3706); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t66357 = e_33237; (t66357 * G.TAU58_3706); }) / 7.0)) * 0.09)))})}), G.BLACK21_3720, Value(0.01)}; invoke(t66354, NM(156), SITE(41117), t66355, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_33217, TX(2393))) {
{
(void)({ const Value t66358 = p_33212; ({ const Value t66359[] = {Value((a2_33225 + 0.02)), Value(0.1), Value((num(W6_33220) - 0.05)), Value(0.17), G14_33227}; invoke(t66358, NM(97), SITE(41118), t66359, uint32_t(5)); }); });
(void)({ const Value t66360 = p_33212; ({ const Value t66361[] = {listed({listed({Value((a2_33225 + 0.03)), Value(0.27)}), listed({Value((b_33226 - 0.05)), Value(0.27)}), listed({Value((b_33226 - 0.03)), Value(0.42)}), listed({Value((a2_33225 + 0.02)), Value(0.42)})}), C3_33223}; invoke(t66360, NM(571), SITE(41119), t66361, uint32_t(2)); }); });
{ double q2_33238 = 0.0;
for (; less(Value(q2_33238), bank6_33222, 0); (q2_33238 = (q2_33238 + 1.0))) {
{
double X_33239 = ((a2_33225 + 0.07) + (({ double t66363 = q2_33238; (t66363 * (num(W6_33220) - 0.15)); }) / num(bank6_33222)));
(void)({ const Value t66364 = p_33212; ({ const Value t66365[] = {glue({TX(2295), Value(X_33239), TX(2416), Value((X_33239 + 0.02)), TX(2417), Value((X_33239 + 0.05)), TX(2418)}), Value(0.0), G.RUST3_3716, Value(0.035)}; invoke(t66364, NM(755), SITE(41120), t66365, uint32_t(4)); }); });
}
} }
(void)({ const Value t66366 = p_33212; ({ const Value t66367[] = {Value((a2_33225 + 0.02)), Value(0.42), Value((num(W6_33220) - 0.07)), Value(0.065), cover3_33224, Value(1.0), Value(0.02)}; invoke(t66366, NM(97), SITE(41121), t66367, uint32_t(7)); }); });
(void)({ const Value t66368 = p_33212; ({ const Value t66369[] = {listed({listed({Value((a2_33225 + 0.06)), Value(0.465)}), listed({Value((b_33226 - 0.09)), Value(0.465)})}), TX(2419), Value(0.01)}; invoke(t66368, NM(156), SITE(41122), t66369, uint32_t(3)); }); });
if (less(n3_33216, Value(8.0), 1)) {
{
{ double q2_33240 = 0.0;
for (; less(Value(q2_33240), bank6_33222, 0); (q2_33240 = (q2_33240 + 1.0))) {
(void)({ const Value t66371 = p_33212; ({ const Value t66372[] = {glue({TX(2295), Value(((a2_33225 + 0.06) + (({ double t66373 = q2_33240; (t66373 * (num(W6_33220) - 0.16)); }) / num(bank6_33222)))), TX(2420), Value(((a2_33225 + 0.06) + (({ double t66374 = q2_33240; (t66374 * (num(W6_33220) - 0.16)); }) / num(bank6_33222)))), TX(2421), Value(((a2_33225 + 0.1) + (({ double t66375 = q2_33240; (t66375 * (num(W6_33220) - 0.16)); }) / num(bank6_33222)))), TX(2422)}), Value(0.0), TX(2402), Value(0.035)}; invoke(t66371, NM(755), SITE(41123), t66372, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t66376 = p_33212; ({ const Value t66377[] = {Value((a2_33225 + 0.1)), Value(0.485), Value((num(W6_33220) - 0.24)), Value(0.035), TX(2403)}; invoke(t66376, NM(97), SITE(41124), t66377, uint32_t(5)); }); });
(void)({ const Value t66378 = p_33212; ({ const Value t66379[] = {Value((a2_33225 + (num(W6_33220) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_33215, Value(0.0)) ? TX(2400) : TX(2402))}; invoke(t66378, NM(586), SITE(41125), t66379, uint32_t(5)); }); });
}
}
if (truthy(blower2_33219)) {
{
(void)({ const Value t66380 = p_33212; ({ const Value t66381[] = {Value((a2_33225 + 0.05)), Value(0.5), Value((num(W6_33220) - 0.18)), Value(0.17), TX(2402), Value(1.0), Value(0.02)}; invoke(t66380, NM(97), SITE(41126), t66381, uint32_t(7)); }); });
{ double e_33241 = 0.0;
for (; (e_33241 < 6.0); (e_33241 = (e_33241 + 1.0))) {
(void)({ const Value t66383 = p_33212; ({ const Value t66384[] = {listed({listed({Value(((a2_33225 + 0.08) + (e_33241 * 0.06))), Value(0.51)}), listed({Value(((a2_33225 + 0.08) + (e_33241 * 0.06))), Value(0.66)})}), TX(2397), Value(0.008)}; invoke(t66383, NM(156), SITE(41127), t66384, uint32_t(3)); }); });
} }
(void)({ const Value t66385 = p_33212; ({ const Value t66386[] = {Value((a2_33225 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED16_3721}; invoke(t66385, NM(97), SITE(41128), t66386, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t66387 = p_33212; ({ const Value t66388[] = {Value((a2_33225 + 0.02)), Value(0.1), Value((num(W6_33220) - 0.05)), Value(0.28), G14_33227}; invoke(t66387, NM(97), SITE(41129), t66388, uint32_t(5)); }); });
{ double q2_33242 = 0.0;
for (; (q2_33242 < Jmax(1.0, num(bank6_33222))); (q2_33242 = (q2_33242 + 1.0))) {
{
double X_33243 = ((a2_33225 + 0.05) + (({ double t66390 = q2_33242; (t66390 * (num(W6_33220) - 0.12)); }) / num(bank6_33222)));
(void)({ const Value t66391 = p_33212; ({ const Value t66392[] = {glue({TX(2295), Value((X_33243 + 0.02)), TX(2423), Value((X_33243 + 0.03)), TX(2424), Value(((X_33243 + 0.05) + (less(bank6_33222, Value(2.0), 1) ? 0.03 : 0.0))), TX(2425)}), Value(0.0), (truthy(get(s2_33214, NM(1313), SITE(41130))) ? TX(2410) : G.RUST3_3716), Value(0.035)}; invoke(t66391, NM(755), SITE(41131), t66392, uint32_t(4)); }); });
}
} }
(void)({ const Value t66393 = p_33212; ({ const Value t66394[] = {Value((a2_33225 + 0.02)), Value(0.38), Value((num(W6_33220) - 0.05)), Value(0.11), TX(2404)}; invoke(t66393, NM(97), SITE(41132), t66394, uint32_t(5)); }); });
(void)({ const Value t66395 = p_33212; ({ const Value t66396[] = {Value((a2_33225 + 0.03)), Value(0.49), Value((num(W6_33220) - 0.08)), Value(0.075), cover3_33224, Value(1.0), Value(0.025)}; invoke(t66395, NM(97), SITE(41133), t66396, uint32_t(7)); }); });
(void)({ const Value t66397 = p_33212; ({ const Value t66398[] = {listed({listed({Value((a2_33225 + 0.08)), Value(0.545)}), listed({Value((b_33226 - 0.12)), Value(0.545)})}), TX(2419), Value(0.01)}; invoke(t66397, NM(156), SITE(41134), t66398, uint32_t(3)); }); });
{ double q2_33244 = 0.0;
for (; less(Value(q2_33244), bank6_33222, 0); (q2_33244 = (q2_33244 + 1.0))) {
(void)({ const Value t66400 = p_33212; ({ const Value t66401[] = {Value(((a2_33225 + 0.06) + (({ double t66402 = q2_33244; (t66402 * (num(W6_33220) - 0.12)); }) / num(bank6_33222)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK21_3720, Value(0.0)}; invoke(t66400, NM(97), SITE(41135), t66401, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t66403 = p_33212; ({ const Value t66404[] = {Value(a2_33225), Value(0.12), Value(0.035), Value(0.26), TX(2403)}; invoke(t66403, NM(97), SITE(41136), t66404, uint32_t(5)); }); });
(void)({ const Value t66405 = p_33212; ({ const Value t66406[] = {Value((b_33226 - 0.005)), Value(0.17), Value(0.065), TX(2407)}; invoke(t66405, NM(80), SITE(41137), t66406, uint32_t(4)); }); });
(void)({ const Value t66407 = p_33212; ({ const Value t66408[] = {Value((b_33226 - 0.005)), Value(0.17), Value(0.02), G.BLACK21_3720, Value(0.0)}; invoke(t66407, NM(80), SITE(41138), t66408, uint32_t(5)); }); });
if ((!equal(kind3_33217, TX(2394)) && !equal(kind3_33217, TX(2412)))) {
{
(void)({ const Value t66409 = p_33212; ({ const Value t66410[] = {Value(b_33226), Value(0.34), Value(0.035), TX(2407)}; invoke(t66409, NM(80), SITE(41139), t66410, uint32_t(4)); }); });
(void)({ const Value t66411 = p_33212; ({ const Value t66412[] = {listed({listed({Value((b_33226 + 0.05)), Value(0.16)}), listed({Value((b_33226 + 0.03)), Value(0.35)})}), TX(2408), Value(0.014)}; invoke(t66411, NM(156), SITE(41140), t66412, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4150(const Call& c) { (void)c;  return Value(f4150(c[0], c[1], c[2])); }
// function 127120
Value w4166(const Call& c) { (void)c;     Value p2_33293 = c[0]; 
return ({ const Value t66566 = p2_33293; ({ const Value t66567[] = {TX(2453), Value(0.0), TX(2454), Value(0.012)}; invoke(t66566, NM(755), SITE(41209), t66567, uint32_t(4)); }); });
}
// function 139667
Value w4273(const Call& c) { (void)c;   const Value id_34006 = c.fn->held_()[0];  Value g_34013 = c[0]; 
return Value(!equal(get(g_34013, NM(898), SITE(42160)), id_34006));
}
// sellengine 139611
Value w4350(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33915 = c.fn->held_()[0]; const Value need3_33886 = c.fn->held_()[1]; Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_33909 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_33910 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34233 = c[0]; Value eid_34234 = c[1]; 
(void)({ const Value t68635[] = {s2_34233}; call(free4_33915, undefined, t68635, uint32_t(1)); });
Value e_34235 = ({ const Value t68636 = f4304(s2_34233); ({ const Value t68637[] = {Value(function(w4351, "", 1, {eid_34234}, 2))}; invoke(t68636, NM(326), SITE(42830), t68637, uint32_t(1)); }); });
(void)({ const Value t68638[] = {e_34235, TX(2750)}; call(need3_33886, undefined, t68638, uint32_t(2)); });
Value v_34236 = f4323(e_34235, round53_33910);
(void)({ const Value t68639[] = {s2_34233, v_34236, TX(2745)}; call(pay2_33883->v, undefined, t68639, uint32_t(3)); });
(void)({ Value t68643 = get(s2_34233, NM(1054), SITE(42832)); ({ const Value t68642 = ({ const Value t68640 = f4304(s2_34233); ({ const Value t68641[] = {Value(function(w4352, "", 1, {e_34235}, 2))}; invoke(t68640, NM(4), SITE(42831), t68641, uint32_t(1)); }); }); set(t68643, NM(1860), t68642, SITE(42833)); t68642; }); });
(void)({ const Value t68644[] = {s2_34233, glue({TX(2765), get(({ Value t68645 = G.KITS_161; element(t68645, get(e_34235, NM(107), SITE(42834))); }), NM(112), SITE(42835)), TX(2766), ({ const Value t68646[] = {v_34236}; call(money2_33909->v, undefined, t68646, uint32_t(1)); }), TX(2767)})}; call(note2_33882->v, undefined, t68644, uint32_t(2)); });
return undefined;
}
// function 140261
Value w4408(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34409 = c.fn->held_()[0];  const Value t69131 = listOf(c[0]); Value id_34412 = element(t69131, 0.0); Value p_34413 = element(t69131, 1.0); 
return made(SHAPE(678), {id_34412, (equal(id_34412, TX(2704)) ? TX(2814) : ({ const Value t69132[] = {s2_34409, id_34412}; call(G.nameOf_4249, undefined, t69132, uint32_t(2)); })), Value(equal(id_34412, TX(2704))), ({ const Value t69133[] = {p_34413}; call(G.total_4252, undefined, t69133, uint32_t(1)); })});
}
// out5 140410
Value f4432(Value s2_34462, Value id_34463, Value trip3_34464) { Globals& G = *now_; 
Value j_34465 = (!looseEqual(get(trip3_34464, NM(1804), SITE(43397)), null) ? ({ const Value t69314 = get(s2_34462, NM(385), SITE(43395)); ({ const Value t69315[] = {Value(function(w4433, "", 1, {trip3_34464}, 2))}; invoke(t69314, NM(326), SITE(43396), t69315, uint32_t(1)); }); }) : null); bool theirs_34466 = equal(({ Value t69317; t69317 = ({ const Value t69318 = j_34465; if (t69318.none()) goto L69316; get(t69318, NM(107), SITE(43398)); }); L69316: t69317; }), TX(2311)); Value c2_34467 = (theirs_34466 ? get(j_34465, NM(898), SITE(43399)) : ({ const Value t69319[] = {s2_34462, id_34463}; call(G.own7_4244, undefined, t69319, uint32_t(2)); })); double far6_34468 = Jmax(0.0, ({ const double t69320 = num(get(trip3_34464, NM(1463), SITE(43400))); truthy(t69320) ? t69320 : 0.0; }));
(void)({ const Value t69321[] = {({ const Value t69324 = c2_34467; !truthy(t69324) ? t69324 : ({ const bool t69323 = theirs_34466; t69323 ? Value(t69323) : ({ const Value t69322[] = {s2_34462, c2_34467}; call(G.ready5_4241, undefined, t69322, uint32_t(2)); }); }); }), TX(2865)}; call(G.need2_4307, undefined, t69321, uint32_t(2)); });
Value did_34469 = ({ const Value t69327 = ({ const Value t69325 = G.ROADDO_4270; ({ const Value t69326[] = {Value(function(w4434, "", 1, {}, 2))}; invoke(t69325, NM(41), SITE(43401), t69326, uint32_t(1)); }); }); ({ const Value t69328[] = {Value(function(w4435, "", 1, {trip3_34464}, 2))}; invoke(t69327, NM(4), SITE(43402), t69328, uint32_t(1)); }); }); Value at11_34470 = ({ const Value t69333 = get(trip3_34464, NM(1420), SITE(43403)); !truthy(t69333) ? t69333 : ({ Value t69330; t69330 = ({ const Value t69332 = ({ Value t69331 = G.LAND_4274; element(t69331, get(trip3_34464, NM(1420), SITE(43404))); }); if (t69332.none()) goto L69329; get(t69332, NM(1420), SITE(43405)); }); L69329: t69330; }); }); Value land_34471 = ({ const Value t69334[] = {(truthy(at11_34470) ? get(trip3_34464, NM(1420), SITE(43406)) : get(trip3_34464, NM(62), SITE(43407)))}; call(G.landOf3_4275, undefined, t69334, uint32_t(1)); }); Value price2_34472 = ({ const Value t69335[] = {s2_34462, land_34471}; call(G.fuelPrice_4276, undefined, t69335, uint32_t(2)); }); bool there2_34473 = (!!truthy(at11_34470) && (far6_34468 >= 6.0)); Value done2_34474 = ({ const Value t69336 = j_34465; !truthy(t69336) ? t69336 : Value(less(Value(far6_34468), get(j_34465, NM(1463), SITE(43408)), 3)); }); bool short_34475 = (far6_34468 < 2.0); Value feel0_34476 = ({ const Value t69337 = get(c2_34467, NM(1863), SITE(43409)); truthy(t69337) ? t69337 : Value(0.0); }); Value start3_34477 = f4511(s2_34462, c2_34467); double w0_34478 = f4395(c2_34467); Value odo0_34479 = ({ const Value t69338 = get(c2_34467, NM(1822), SITE(43410)); truthy(t69338) ? t69338 : Value(0.0); });
if (!short_34475) {
{
(void)({ const Value t69339[] = {Value(less(get(s2_34462, NM(1849), SITE(43411)), Value(0.0), 1)), TX(2752)}; call(G.need2_4307, undefined, t69339, uint32_t(2)); });
(void)({ const Value t69340[] = {s2_34462}; call(G.evening_4309, undefined, t69340, uint32_t(1)); });
}
}
double pump_34480 = (Jmax(0.0, ({ const double t69341 = num(get(trip3_34464, NM(1936), SITE(43412))); truthy(t69341) ? t69341 : 0.0; })) * num(price2_34472)); double rate_34481 = (num(({ const Value t69342[] = {(((far6_34468 > 1.0) && less(get(trip3_34464, NM(1937), SITE(43415)), Value(0.0), 1)) ? Value(((num(get(trip3_34464, NM(1937), SITE(43413))) / far6_34468) * 100.0)) : ({ const Value t69343[] = {get(c2_34467, NM(78), SITE(43414))}; call(G.thirst_4277, undefined, t69343, uint32_t(1)); })), Value((0.8 * num(({ const Value t69344[] = {get(c2_34467, NM(78), SITE(43416))}; call(G.thirst_4277, undefined, t69344, uint32_t(1)); })))), Value((1.5 * num(({ const Value t69345[] = {get(c2_34467, NM(78), SITE(43417))}; call(G.thirst_4277, undefined, t69345, uint32_t(1)); }))))}; call(G.clamp28_4146, undefined, t69342, uint32_t(3)); })) / 100.0);
Value way2_34482 = (short_34475 ? Value(far6_34468) : (there2_34473 ? Value((num(get(at11_34470, NM(1463), SITE(43418))) * 2.0)) : (truthy(done2_34474) ? get(j_34465, NM(1927), SITE(43419)) : ({ const Value t69346[] = {Value(far6_34468)}; call(G.wayOf_4280, undefined, t69346, uint32_t(1)); })))); double rest5_34483 = Jmax(0.0, (num(way2_34482) - far6_34468)); double bill_34484 = 0.0;
if (!truthy(({ const bool t69347 = theirs_34466; !t69347 ? Value(t69347) : done2_34474; }))) {
{
double room7_34498 = Jmax(0.0, (num(get(s2_34462, NM(852), SITE(43420))) - pump_34480)); double cost_34499 = ((rest5_34483 * rate_34481) * num(price2_34472));
if ((cost_34499 > room7_34498)) {
(void)(rest5_34483 = std::floor((room7_34498 / (rate_34481 * num(price2_34472)))));
}
(void)(way2_34482 = Value((far6_34468 + rest5_34483)));
(void)(bill_34484 = Jround((pump_34480 + ((rest5_34483 * rate_34481) * num(price2_34472)))));
if (truthy(bill_34484)) {
(void)f4391(s2_34462, Value((-bill_34484)), TX(17));
}
}
}
if ((!looseEqual(get(trip3_34464, NM(1938), SITE(43421)), null) && !theirs_34466)) {
(void)({ const double t69349 = Jmax(0.0, num(({ const Value t69348[] = {Value(num(get(trip3_34464, NM(1938), SITE(43422))))}; call(G.r2_4147, undefined, t69348, uint32_t(1)); }))); set(c2_34467, NM(414), Value(t69349), SITE(43423)); t69349; });
}
double k_34486 = ({ double t69352 = ({ Value t69350 = way2_34482; (num(t69350) / G.EVENINGKM_4278); }); (t69352 * num(({ Value t69351 = G.LEVELWEAR_4191; element(t69351, get(s2_34462, NM(395), SITE(43424))); }))); });
(void)f4437(TX(1091), ({ double t69359 = ({ double t69357 = ({ double t69355 = ((0.16 * k_34486) * num(({ const Value t69353[] = {c2_34467, TX(2574)}; call(G.wearOf_4223, undefined, t69353, uint32_t(2)); }))); (t69355 * num(({ const Value t69354[] = {c2_34467}; call(G.mixWear_4236, undefined, t69354, uint32_t(1)); }))); }); (t69357 * num(({ const Value t69356 = get(c2_34467, NM(1809), SITE(43425)); truthy(t69356) ? t69356 : Value(1.0); }))); }); (t69359 * num(({ const Value t69358[] = {c2_34467}; call(G.spare3_4265, undefined, t69358, uint32_t(1)); }))); }), c2_34467);
(void)f4437(TX(2550), ({ double t69362 = ((0.12 * k_34486) * num(({ const Value t69360[] = {c2_34467, TX(235)}; call(G.wearOf_4223, undefined, t69360, uint32_t(2)); }))); (t69362 * num(({ const Value t69361[] = {c2_34467}; call(G.spare3_4265, undefined, t69361, uint32_t(1)); }))); }), c2_34467);
(void)f4437(TX(2551), (0.2 * k_34486), c2_34467);
if (truthy(get(({ Value t69363 = G.CARS3_4161; element(t69363, get(c2_34467, NM(78), SITE(43426))); }), NM(1807), SITE(43427)))) {
(void)f4437(TX(2549), (0.15 * k_34486), c2_34467);
}
(void)({ const double t69365 = Jmax(0.0, ({ Value t69364 = get(c2_34467, NM(1780), SITE(43428)); (num(t69364) - f4436(TX(1091), get(trip3_34464, NM(1780), SITE(43429)), start3_34477)); })); set(c2_34467, NM(1780), Value(t69365), SITE(43430)); t69365; });
(void)({ const double t69367 = Jmax(0.0, ({ Value t69366 = get(c2_34467, NM(1800), SITE(43431)); (num(t69366) - f4436(TX(2550), get(trip3_34464, NM(1800), SITE(43432)), start3_34477)); })); set(c2_34467, NM(1800), Value(t69367), SITE(43433)); t69367; });
if (truthy(({ const Value t69369 = get(trip3_34464, NM(1810), SITE(43434)); !truthy(t69369) ? t69369 : get(({ Value t69368 = G.CARS3_4161; element(t69368, get(c2_34467, NM(78), SITE(43435))); }), NM(1807), SITE(43436)); }))) {
(void)({ const double t69370 = 0.0; set(c2_34467, NM(1810), Value(t69370), SITE(43437)); t69370; });
}
(void)({ Value t69377 = get(c2_34467, NM(1824), SITE(43446)); ({ const double t69376 = (truthy(get(trip3_34464, NM(1939), SITE(43445))) ? 0.0 : ({ double t69375 = Jmin(num(get(get(c2_34467, NM(1824), SITE(43438)), NM(37), SITE(43439))), 1.0); Jmax(t69375, ({ double t69374 = ({ Value t69373 = get(get(c2_34467, NM(1824), SITE(43440)), NM(37), SITE(43441)); (num(t69373) - (({ Value t69372 = way2_34482; (num(t69372) / num(({ Value t69371 = G.TYREKM_4281; element(t69371, get(get(c2_34467, NM(1824), SITE(43442)), NM(9), SITE(43443))); }))); }) * 100.0)); }); (t69374 - (f4436(TX(2866), get(trip3_34464, NM(1824), SITE(43444)), start3_34477) * 0.5)); })); })); set(t69377, NM(37), Value(t69376), SITE(43447)); t69376; }); });
if (!looseEqual(get(c2_34467, NM(1822), SITE(43448)), null)) {
(void)({ const double t69379 = Jround(num(({ Value t69378 = get(c2_34467, NM(1822), SITE(43449)); add(t69378, way2_34482); }))); set(c2_34467, NM(1822), Value(t69379), SITE(43450)); t69379; });
}
Value fell_34488 = (truthy(({ const Value t69383 = ({ const bool t69382 = !theirs_34466; !t69382 ? Value(t69382) : get(c2_34467, NM(1818), SITE(43452)); }); !truthy(t69383) ? t69383 : Value((((far6_34468 > 0.05) || less(get(c2_34467, NM(1780), SITE(43453)), Value(0.0), 2)) || less(get(c2_34467, NM(1800), SITE(43454)), Value(0.0), 2))); })) ? ({ const Value t69380 = G.W5_4366; ({ const Value t69381[] = {s2_34462, c2_34467, TX(2610)}; invoke(t69380, NM(1792), SITE(43451), t69381, uint32_t(3)); }); }) : TX(26)); Value broke_34489 = (truthy(fell_34488) ? ({ const Value t69386 = get(({ Value t69384 = G.DOOMED_162; element(t69384, get(c2_34467, NM(1818), SITE(43455))); }), NM(1693), SITE(43456)); truthy(t69386) ? t69386 : get(({ Value t69385 = G.DOOMED_162; element(t69385, get(c2_34467, NM(1818), SITE(43457))); }), NM(478), SITE(43458)); }) : (less(get(c2_34467, NM(1780), SITE(43460)), Value(0.0), 2) ? TX(1091) : (less(get(c2_34467, NM(1800), SITE(43459)), Value(0.0), 2) ? TX(2550) : TX(26)))); Value lines2_34490 = Value(array()); double q2_34491 = (1.0 - std::exp(((-far6_34468) / 5.0)));
if (!short_34475) {
{
(void)({ const Value t69387[] = {c2_34467, Value((((0.16 * q2_34491) * (0.4 + (0.1 * num(lengthOf(did_34469, SITE(43461)))))) * (there2_34473 ? 1.5 : 1.0)))}; call(G.learn_4262, undefined, t69387, uint32_t(2)); });
if (!theirs_34466) {
(void)f4412(s2_34462, c2_34467, ({ double t69388 = (1.5 * num(way2_34482)); (t69388 / G.EVENINGKM_4278); }));
}
}
}
if ((less(get(c2_34467, NM(1463), SITE(43462)), Value(800.0), 0) && !short_34475)) {
{
double hard_34504 = ({ const double t69389 = num(get(trip3_34464, NM(1127), SITE(43463))); truthy(t69389) ? t69389 : 0.0; });
(void)({ const Value t69390 = c2_34467; const Value t69392 = get(t69390, NM(1463), SITE(43464)); const Value t69393 = add(t69392, Value(({ Value t69395 = way2_34482; (num(t69395) * num(({ const Value t69394[] = {Value((1.0 - (hard_34504 * 1.5)))}; call(G.clamp28_4146, undefined, t69394, uint32_t(1)); }))); }))); set(t69390, NM(1463), t69393, SITE(43465)); t69393; });
if ((hard_34504 > 0.5)) {
{
(void)({ const double t69396 = Jmax(5.0, (num(get(c2_34467, NM(1780), SITE(43466))) - 6.0)); set(c2_34467, NM(1780), Value(t69396), SITE(43467)); t69396; });
(void)({ const Value t69397 = lines2_34490; ({ const Value t69398[] = {TX(2867)}; invoke(t69397, NM(5), SITE(43468), t69398, uint32_t(1)); }); });
}
} else {
if (((hard_34504 < 0.12) && less(lengthOf(did_34469, SITE(43469)), Value(2.0), 1))) {
(void)({ const Value t69400 = add(({ const Value t69399 = get(c2_34467, NM(59), SITE(43470)); truthy(t69399) ? t69399 : Value(0.0); }), Value(1.0)); set(c2_34467, NM(59), t69400, SITE(43471)); t69400; });
}
}
if (less(get(c2_34467, NM(1463), SITE(43472)), Value(800.0), 3)) {
{
(void)({ const double t69401 = 9999.0; set(c2_34467, NM(1463), Value(t69401), SITE(43473)); t69401; });
if (less(get(c2_34467, NM(59), SITE(43474)), Value(1.0), 1)) {
{
(void)({ const double t69403 = Jmin(num(({ const Value t69402 = get(c2_34467, NM(1809), SITE(43475)); truthy(t69402) ? t69402 : Value(1.0); })), 0.9); set(c2_34467, NM(1809), Value(t69403), SITE(43476)); t69403; });
(void)({ const Value t69404 = lines2_34490; ({ const Value t69405[] = {TX(2868)}; invoke(t69404, NM(5), SITE(43477), t69405, uint32_t(1)); }); });
}
} else {
(void)({ const Value t69406 = lines2_34490; ({ const Value t69407[] = {TX(2869)}; invoke(t69406, NM(5), SITE(43478), t69407, uint32_t(1)); }); });
}
(void)({ const double t69408 = 0.0; set(c2_34467, NM(59), Value(t69408), SITE(43479)); t69408; });
}
} else {
(void)({ const Value t69409 = lines2_34490; ({ const Value t69410[] = {glue({Value(Jround((800.0 - num(get(c2_34467, NM(1463), SITE(43480)))))), TX(2870)})}; invoke(t69409, NM(5), SITE(43481), t69410, uint32_t(1)); }); });
}
}
}
Value news_34492 = Value(array());
if ((!theirs_34466 && !short_34475)) {
for (Walk t69411(get(c2_34467, NM(1801), SITE(43482))); t69411.next();) { Value x_34505 = t69411.now();
{
if (truthy(({ const Value t69413 = get(x_34505, NM(1763), SITE(43483)); truthy(t69413) ? t69413 : Value(!truthy(({ const Value t69412[] = {c2_34467, x_34505}; call(G.plain10_4271, undefined, t69412, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_34506 = ({ const Value t69415 = get(({ Value t69414 = G.FAULTS_4177; element(t69414, get(x_34505, NM(154), SITE(43484))); }), NM(875), SITE(43485)); ({ const Value t69416[] = {Value(function(w4438, "", 1, {did_34469}, 2))}; invoke(t69415, NM(8), SITE(43486), t69416, uint32_t(1)); }); }); Value was_34507 = get(x_34505, NM(1784), SITE(43487));
if (truthy(shown3_34506)) {
{
(void)({ const bool t69417 = true; set(x_34505, NM(1784), Value(t69417), SITE(43488)); t69417; });
(void)({ const Value t69421 = ({ const Value t69418[] = {({ Value t69420 = ({ const Value t69419 = get(x_34505, NM(86), SITE(43489)); truthy(t69419) ? t69419 : Value(0.0); }); add(t69420, Value((less(get(c2_34467, NM(1863), SITE(43491)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_34467, NM(1863), SITE(43490)))) / 100.0)) * Jmin(1.0, (q2_34491 * 1.3)))))); })}; call(G.r2_4147, undefined, t69418, uint32_t(1)); }); set(x_34505, NM(86), t69421, SITE(43492)); t69421; });
if (less(get(x_34505, NM(86), SITE(43493)), Value(1.0), 3)) {
{
(void)({ const bool t69422 = true; set(x_34505, NM(1763), Value(t69422), SITE(43494)); t69422; });
(void)({ const Value t69423 = news_34492; ({ const Value t69424[] = {made(SHAPE(688), {({ const Value t69425[] = {s2_34462, c2_34467, x_34505}; call(G.spell2_4273, undefined, t69425, uint32_t(3)); }), Value(1.0)})}; invoke(t69423, NM(5), SITE(43495), t69424, uint32_t(1)); }); });
}
} else {
if (!truthy(was_34507)) {
(void)({ const Value t69426 = news_34492; ({ const Value t69427[] = {made(SHAPE(689), {get(({ Value t69428 = G.FAULTS_4177; element(t69428, get(x_34505, NM(154), SITE(43496))); }), NM(99), SITE(43497))})}; invoke(t69426, NM(5), SITE(43498), t69427, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_34507) && !truthy(get(x_34505, NM(1941), SITE(43499)))) && less(get(c2_34467, NM(1863), SITE(43500)), Value(20.0), 3))) {
{
(void)({ const bool t69429 = true; set(x_34505, NM(1941), Value(t69429), SITE(43501)); t69429; });
(void)({ const Value t69430 = news_34492; ({ const Value t69431[] = {made(SHAPE(689), {get(({ Value t69432 = G.FAULTS_4177; element(t69432, get(x_34505, NM(154), SITE(43502))); }), NM(1942), SITE(43503))})}; invoke(t69430, NM(5), SITE(43504), t69431, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t69437 = ({ const bool t69435 = ((((!theirs_34466 && !truthy(broke_34489)) && less(get(c2_34467, NM(1463), SITE(43505)), Value(800.0), 3)) && less(get(c2_34467, NM(1863), SITE(43506)), Value(20.0), 3)) && (far6_34468 >= 5.0)); !t69435 ? Value(t69435) : ({ const Value t69433 = did_34469; ({ const Value t69434[] = {TX(2871)}; invoke(t69433, NM(241), SITE(43507), t69434, uint32_t(1)); }); }); }); !truthy(t69437) ? t69437 : Value(less(({ const Value t69436 = get(c2_34467, NM(1025), SITE(43508)); truthy(t69436) ? t69436 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t69439 = add(({ const Value t69438 = get(c2_34467, NM(1025), SITE(43509)); truthy(t69438) ? t69438 : Value(0.0); }), Value(1.0)); set(c2_34467, NM(1025), t69439, SITE(43510)); t69439; });
(void)({ const Value t69440 = lines2_34490; ({ const Value t69441[] = {glue({TX(2872), ({ const Value t69442[] = {Value(({ Value t69444 = element(get(({ Value t69443 = G.T3_4166; element(t69443, get(c2_34467, NM(78), SITE(43511))); }), NM(1774), SITE(43512)), 2.0); (num(t69444) * G.TRIM2_4264); })), Value(2.0)}; call(G.sec4_4152, undefined, t69442, uint32_t(2)); }), TX(2641), (less(get(c2_34467, NM(1025), SITE(43513)), Value(2.0), 1) ? TX(2873) : TX(2624))})}; invoke(t69440, NM(5), SITE(43514), t69441, uint32_t(1)); }); });
}
}
Value deed_34493 = null;
if ((there2_34473 && !truthy(broke_34489))) {
{
(void)({ Value t69447 = get(s2_34462, NM(1815), SITE(43517)); ({ const Value t69446 = made(SHAPE(690), {({ const Value t69445[] = {s2_34462}; call(G.stamp2_4243, undefined, t69445, uint32_t(1)); }), get(trip3_34464, NM(1420), SITE(43515)), get(c2_34467, NM(1), SITE(43516))}); set(t69447, NM(1943), t69446, SITE(43518)); t69446; }); });
(void)(deed_34493 = made(SHAPE(691), {Value(true), glue({TX(2874), get(at11_34470, NM(18), SITE(43519)), TX(2875)})}));
(void)({ const Value t69448[] = {s2_34462, glue({TX(2876), ({ const Value t69449[] = {get(c2_34467, NM(78), SITE(43520))}; call(G.the_4171, undefined, t69449, uint32_t(1)); }), TX(2653), get(at11_34470, NM(18), SITE(43521)), TX(2680), get(at11_34470, NM(1463), SITE(43522)), TX(2877), (equal(get(({ Value t69450 = G.CARS3_4161; element(t69450, get(c2_34467, NM(78), SITE(43523))); }), NM(9), SITE(43524)), TX(1209)) ? TX(2878) : TX(1406)), TX(2879)})}; call(G.note_4217, undefined, t69448, uint32_t(2)); });
}
} else {
if (truthy(at11_34470)) {
(void)(deed_34493 = made(SHAPE(691), {Value(false), TX(2880)}));
}
}
if (truthy(j_34465)) {
{
(void)({ const Value t69453 = ({ const Value t69451 = get(s2_34462, NM(385), SITE(43525)); ({ const Value t69452[] = {Value(function(w4439, "", 1, {j_34465}, 2))}; invoke(t69451, NM(4), SITE(43526), t69452, uint32_t(1)); }); }); set(s2_34462, NM(385), t69453, SITE(43527)); t69453; });
if (truthy(({ const Value t69454 = done2_34474; !truthy(t69454) ? t69454 : Value(!truthy(broke_34489)); }))) {
{
double hurt_34510 = f4436(TX(1091), get(trip3_34464, NM(1780), SITE(43528)), start3_34477); double lost2_34511 = ((theirs_34466 && (hurt_34510 > 5.0)) ? Jround(({ Value t69456 = get(c2_34467, NM(1891), SITE(43529)); Jmin(num(t69456), (((hurt_34510 / 100.0) * num(get(({ Value t69455 = G.CARS3_4161; element(t69455, get(c2_34467, NM(78), SITE(43530))); }), NM(1805), SITE(43531)))) * 0.5)); })) : 0.0);
(void)f4391(s2_34462, get(j_34465, NM(828), SITE(43532)), TX(2881));
(void)({ const Value t69457[] = {s2_34462, Value(0.6)}; call(G.known2_4221, undefined, t69457, uint32_t(2)); });
(void)({ const Value t69459 = add(({ const Value t69458 = get(s2_34462, NM(1944), SITE(43533)); truthy(t69458) ? t69458 : Value(0.0); }), Value(1.0)); set(s2_34462, NM(1944), t69459, SITE(43534)); t69459; });
if (equal(get(s2_34462, NM(1944), SITE(43535)), Value(1.0))) {
(void)({ const Value t69460 = lines2_34490; ({ const Value t69461[] = {TX(2882)}; invoke(t69460, NM(5), SITE(43536), t69461, uint32_t(1)); }); });
}
if (equal(get(s2_34462, NM(1944), SITE(43537)), Value(4.0))) {
(void)({ const Value t69462 = lines2_34490; ({ const Value t69463[] = {TX(2883)}; invoke(t69462, NM(5), SITE(43538), t69463, uint32_t(1)); }); });
}
if ((lost2_34511 > 20.0)) {
{
(void)f4391(s2_34462, Value((-lost2_34511)), TX(2884));
(void)({ const Value t69464 = lines2_34490; ({ const Value t69465[] = {glue({TX(2885), ({ const Value t69466[] = {Value(lost2_34511)}; call(G.money_4150, undefined, t69466, uint32_t(1)); }), TX(2624)})}; invoke(t69464, NM(5), SITE(43539), t69465, uint32_t(1)); }); });
}
}
if (truthy(get(j_34465, NM(1682), SITE(43540)))) {
{
Value m3_34512 = ({ Value t69467 = get(s2_34462, NM(1841), SITE(43541)); element(t69467, get(j_34465, NM(1682), SITE(43542))); });
(void)({ const double t69468 = Jmax(0.0, (num(get(m3_34512, NM(1909), SITE(43543))) - 1.0)); set(m3_34512, NM(1909), Value(t69468), SITE(43544)); t69468; });
if (truthy(({ const Value t69469[] = {s2_34462, Value(0.25)}; call(G.hit_4157, undefined, t69469, uint32_t(2)); }))) {
{
(void)({ const bool t69470 = true; set(m3_34512, NM(1912), Value(t69470), SITE(43545)); t69470; });
(void)({ const Value t69471 = lines2_34490; ({ const Value t69472[] = {glue({get(({ Value t69473 = G.RIVALS_4204; element(t69473, get(j_34465, NM(1682), SITE(43546))); }), NM(86), SITE(43547)), TX(2886)})}; invoke(t69471, NM(5), SITE(43548), t69472, uint32_t(1)); }); });
}
}
}
}
(void)(deed_34493 = made(SHAPE(691), {Value(true), glue({TX(2887), ({ const Value t69474[] = {get(j_34465, NM(828), SITE(43549))}; call(G.money_4150, undefined, t69474, uint32_t(1)); }), TX(2624)})}));
(void)({ const Value t69475[] = {s2_34462, (theirs_34466 ? ({ const Value t69476[] = {s2_34462, TX(2888), listed({glue({TX(2876), ({ const Value t69477[] = {get(c2_34467, NM(78), SITE(43550))}; call(G.a_4174, undefined, t69477, uint32_t(1)); }), TX(2889), ({ const Value t69478[] = {get(j_34465, NM(828), SITE(43551))}; call(G.money_4150, undefined, t69478, uint32_t(1)); }), TX(2890)}), glue({get(j_34465, NM(877), SITE(43552)), TX(2891), ({ const Value t69479[] = {get(c2_34467, NM(78), SITE(43553))}; call(G.a_4174, undefined, t69479, uint32_t(1)); }), TX(2892), get(j_34465, NM(1927), SITE(43554)), TX(2893), ({ const Value t69480[] = {get(j_34465, NM(828), SITE(43555))}; call(G.money_4150, undefined, t69480, uint32_t(1)); }), TX(2894)}), glue({TX(2895), ({ const Value t69481[] = {get(c2_34467, NM(78), SITE(43556))}; call(G.a_4174, undefined, t69481, uint32_t(1)); }), TX(2896), ({ const Value t69482[] = {get(j_34465, NM(828), SITE(43557))}; call(G.money_4150, undefined, t69482, uint32_t(1)); }), TX(2897)})})}; call(G.say2_4159, undefined, t69476, uint32_t(3)); }) : ({ const Value t69483[] = {s2_34462, TX(2898), listed({glue({TX(2899), get(j_34465, NM(140), SITE(43558)), TX(2892), get(({ Value t69484 = G.RIVALS_4204; element(t69484, get(j_34465, NM(1682), SITE(43559))); }), NM(86), SITE(43560)), TX(2585), ({ const Value t69485[] = {get(j_34465, NM(828), SITE(43561))}; call(G.money_4150, undefined, t69485, uint32_t(1)); }), TX(2900)}), glue({({ const Value t69486[] = {get(j_34465, NM(140), SITE(43562))}; call(G.cap2_4214, undefined, t69486, uint32_t(1)); }), TX(2901), get(j_34465, NM(1927), SITE(43563)), TX(2893), ({ const Value t69487[] = {get(j_34465, NM(828), SITE(43564))}; call(G.money_4150, undefined, t69487, uint32_t(1)); }), TX(2902), get(({ Value t69488 = G.RIVALS_4204; element(t69488, get(j_34465, NM(1682), SITE(43565))); }), NM(86), SITE(43566)), TX(2624)})})}; call(G.say2_4159, undefined, t69483, uint32_t(3)); })), TX(2609)}; call(G.note_4217, undefined, t69475, uint32_t(3)); });
}
} else {
{
(void)({ const Value t69489[] = {s2_34462, Value((-1.5))}; call(G.known2_4221, undefined, t69489, uint32_t(2)); });
(void)({ const double t69491 = Jmax(0.0, (num(({ const Value t69490 = get(s2_34462, NM(1944), SITE(43567)); truthy(t69490) ? t69490 : Value(0.0); })) - 3.0)); set(s2_34462, NM(1944), Value(t69491), SITE(43568)); t69491; });
(void)(deed_34493 = made(SHAPE(691), {Value(false), TX(2903)}));
if (truthy(({ const bool t69492 = theirs_34466; !t69492 ? Value(t69492) : broke_34489; }))) {
{
double b_34513 = Jround(num(get(c2_34467, NM(1891), SITE(43569))));
(void)f4391(s2_34462, Value((-b_34513)), TX(2884));
(void)({ const Value t69493 = lines2_34490; ({ const Value t69494[] = {glue({TX(2762), broke_34489, TX(2904), ({ const Value t69495[] = {Value(b_34513)}; call(G.money_4150, undefined, t69495, uint32_t(1)); }), TX(2905)})}; invoke(t69493, NM(5), SITE(43570), t69494, uint32_t(1)); }); });
}
}
(void)({ const Value t69496[] = {s2_34462, (theirs_34466 ? glue({TX(2906), ({ const Value t69497[] = {get(c2_34467, NM(78), SITE(43571))}; call(G.a_4174, undefined, t69497, uint32_t(1)); }), TX(2907)}) : glue({get(({ Value t69498 = G.RIVALS_4204; element(t69498, get(j_34465, NM(1682), SITE(43572))); }), NM(86), SITE(43573)), TX(2908), get(j_34465, NM(140), SITE(43574)), TX(2624)})), TX(2577)}; call(G.note_4217, undefined, t69496, uint32_t(3)); });
}
}
}
}
if ((!theirs_34466 && !short_34475)) {
{
Value t_34514 = ({ const Value t69499 = G.W5_4366; ({ const Value t69500[] = {s2_34462, c2_34467}; invoke(t69499, NM(1094), SITE(43575), t69500, uint32_t(2)); }); });
if (truthy(t_34514)) {
(void)({ const Value t69501 = lines2_34490; ({ const Value t69502[] = {t_34514}; invoke(t69501, NM(5), SITE(43576), t69502, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t69503 = broke_34489; !truthy(t69503) ? t69503 : Value(!theirs_34466); }))) {
{
(void)f4391(s2_34462, Value((-G.TOW2_4200)), TX(2884));
(void)({ const Value t69504 = lines2_34490; ({ const Value t69505[] = {glue({({ const Value t69506 = fell_34488; truthy(t69506) ? t69506 : glue({TX(2762), broke_34489, TX(2909)}); }), TX(2910), ({ const Value t69507[] = {Value(G.TOW2_4200)}; call(G.money_4150, undefined, t69507, uint32_t(1)); }), TX(2624)})}; invoke(t69504, NM(5), SITE(43577), t69505, uint32_t(1)); }); });
if (!truthy(fell_34488)) {
(void)({ const Value t69508[] = {s2_34462, glue({TX(2762), broke_34489, TX(2567), ({ const Value t69509[] = {get(c2_34467, NM(78), SITE(43578))}; call(G.the_4171, undefined, t69509, uint32_t(1)); }), TX(2911), ({ const Value t69510[] = {Value(G.TOW2_4200)}; call(G.money_4150, undefined, t69510, uint32_t(1)); }), TX(2912)}), TX(2577)}; call(G.note_4217, undefined, t69508, uint32_t(3)); });
}
}
}
bool dog3_34494 = less(get(get(s2_34462, NM(1815), SITE(43579)), NM(1945), SITE(43580)), Value(0.0), 1);
if ((((!truthy(j_34465) && !truthy(broke_34489)) && !short_34475) && !truthy(at11_34470))) {
{
Value named_34515 = ({ const Value t69511 = news_34492; ({ const Value t69512[] = {Value(function(w4440, "", 1, {}, 2))}; invoke(t69511, NM(326), SITE(43581), t69512, uint32_t(1)); }); });
if (truthy(named_34515)) {
(void)({ const Value t69513[] = {s2_34462, glue({TX(2876), Value(Jround(num(way2_34482))), TX(2913), get(named_34515, NM(93), SITE(43582))}), TX(2609)}; call(G.note_4217, undefined, t69513, uint32_t(3)); });
} else {
if (truthy(({ const Value t69514[] = {s2_34462, Value(0.4)}; call(G.hit_4157, undefined, t69514, uint32_t(2)); }))) {
(void)({ const Value t69515[] = {s2_34462, ({ const Value t69516[] = {s2_34462, TX(2610), ({ Arr* t69517 = array(4); t69517->push(glue({TX(2914), ({ const Value t69518[] = {get(c2_34467, NM(78), SITE(43583))}; call(G.the_4171, undefined, t69518, uint32_t(1)); }), TX(2915), Value(Jround(num(way2_34482))), TX(2916)})); t69517->push(glue({Value(Jround(num(way2_34482))), TX(2917)})); t69517->push(glue({TX(2918), ({ const Value t69519[] = {get(c2_34467, NM(78), SITE(43584))}; call(G.The_4172, undefined, t69519, uint32_t(1)); }), TX(2919)})); spread(t69517, (dog3_34494 ? listed({TX(2920), TX(2921)}) : Value(array()))); Value{t69517}; })}; call(G.say2_4159, undefined, t69516, uint32_t(3)); })}; call(G.note_4217, undefined, t69515, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t69521 = (((!short_34475 && !truthy(broke_34489)) && !truthy(get(s2_34462, NM(735), SITE(43585)))) && less(get(trip3_34464, NM(1936), SITE(43586)), Value(1.0), 1)); !t69521 ? Value(t69521) : ({ const Value t69520[] = {s2_34462, Value(0.5)}; call(G.hit_4157, undefined, t69520, uint32_t(2)); }); }))) {
(void)f4420(s2_34462, c2_34467);
}
if (((short_34475 && !truthy(broke_34489)) && !truthy(bill_34484))) {
return undefined;
}
(void)({ const Value t69535 = made(SHAPE(692), {Value(1.0), get(c2_34467, NM(78), SITE(43587)), (theirs_34466 ? TX(2922) : (there2_34473 ? TX(2923) : TX(2924))), ({ const Value t69522[] = {get(s2_34462, NM(1914), SITE(43588))}; call(G.added_4218, undefined, t69522, uint32_t(1)); }), ({ const Value t69523[] = {Value(far6_34468)}; call(G.r2_4147, undefined, t69523, uint32_t(1)); }), Value(Jround(num(way2_34482))), did_34469, feel0_34476, (theirs_34466 ? null : get(c2_34467, NM(1863), SITE(43589))), news_34492, lines2_34490, deed_34493, ({ const Value t69524 = get(c2_34467, NM(1822), SITE(43590)); truthy(t69524) ? t69524 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_34478 - f4395(c2_34467))))), Value((({ Value t69527 = ({ const Value t69525[] = {c2_34467}; call(G.feelAt_4261, undefined, t69525, uint32_t(1)); }); less(t69527, ({ const Value t69526[] = {made(SHAPE(693), {feel0_34476})}; call(G.feelAt_4261, undefined, t69526, uint32_t(1)); }), 1); }) && !theirs_34466)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t69529; t69529 = ({ const Value t69534 = ({ Value t69533 = G.SITS2_4300; element(t69533, ({ Value t69531; t69531 = ({ const Value t69532 = get(s2_34462, NM(735), SITE(43591)); if (t69532.none()) goto L69530; get(t69532, NM(107), SITE(43592)); }); L69530: t69531; })); }); if (t69534.none()) goto L69528; get(t69534, NM(385), SITE(43593)); }); L69528: t69529; }), Value(1.0)))}); set(s2_34462, NM(1900), t69535, SITE(43594)); t69535; });
return undefined;
}
// function 140533
Value w4440(const Call& c) { (void)c;     Value x_34516 = c[0]; 
return get(x_34516, NM(1940), SITE(43600));
}
// function 143373
Value w4623(const Call& c) { (void)c;     Value p2_35166 = c[0]; 
return ({ const Value t72002 = p2_35166; ({ const Value t72003[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3488), Value(0.0)}; invoke(t72002, NM(97), SITE(45952), t72003, uint32_t(6)); }); });
}
// function 143606
Value w4676(const Call& c) { (void)c;     Value p2_35317 = c[0]; 
(void)({ const Value t72318 = p2_35317; ({ const Value t72319[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3582), Value(0.035)}; invoke(t72318, NM(156), SITE(46140), t72319, uint32_t(3)); }); });
for (Walk t72320(listed({Value((-0.12)), Value(0.12)})); t72320.next();) { Value q2_35318 = t72320.now();
for (Walk t72321(listed({Value((-0.022)), Value(0.022)})); t72321.next();) { Value e_35319 = t72321.now();
(void)({ const Value t72322 = p2_35317; ({ const Value t72323[] = {q2_35318, e_35319, Value(0.024), TX(3582), Value(0.0)}; invoke(t72322, NM(80), SITE(46141), t72323, uint32_t(5)); }); });
}
}
return undefined;
}
// function 144123
Value w4702(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35432 = c[0]; 
return ({ const Value t72560[] = {p3_35432, Value(0.14), TX(3627)}; call(G.spanner_3748, undefined, t72560, uint32_t(3)); });
}
// function 144453
Value w4721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35511 = c[0]; 
(void)({ const Value t72704 = p2_35511; ({ const Value t72705[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72704, NM(281), SITE(46424), t72705, uint32_t(3)); }); });
(void)({ const Value t72706[] = {p2_35511, Value(0.16), Value(0.4)}; call(G.jack_3728, undefined, t72706, uint32_t(3)); });
(void)({ const Value t72707[] = {p2_35511, Value(0.16)}; call(G.wood3_4435, undefined, t72707, uint32_t(2)); });
return undefined;
}
// function 146624
Value w4911(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_36141 = c.fn->held_()[0];  Value p3_36142 = c[0]; 
return ({ const Value t74559[] = {p3_36142, L2_36141}; call(G.spanner_3748, undefined, t74559, uint32_t(2)); });
}
// function 146674
Value w4924(const Call& c) { (void)c;     Value p2_36164 = c[0]; 
return ({ const Value t74636 = p2_36164; ({ const Value t74637[] = {Value(0.0), Value(0.0), Value(function(w4925, "", 1, {}, 2))}; invoke(t74636, NM(404), SITE(47420), t74637, uint32_t(3)); }); });
}
// function 146915
Value w4935(const Call& c) { (void)c;     Value p2_36195 = c[0]; 
(void)({ const Value t74717 = p2_36195; ({ const Value t74718[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4044)}; invoke(t74717, NM(97), SITE(47485), t74718, uint32_t(5)); }); });
(void)({ const Value t74719 = p2_36195; ({ const Value t74720[] = {TX(4045), Value(0.08), Value(0.055), Value(0.034), TX(3781)}; invoke(t74719, NM(93), SITE(47486), t74720, uint32_t(5)); }); });
(void)({ const Value t74721 = p2_36195; ({ const Value t74722[] = {TX(4046), Value(0.08), Value(0.03), Value(0.014), TX(3959)}; invoke(t74721, NM(93), SITE(47487), t74722, uint32_t(5)); }); });
(void)({ const Value t74723 = p2_36195; ({ const Value t74724[] = {TX(4047), Value(0.08), Value(0.01), Value(0.014), TX(3959)}; invoke(t74723, NM(93), SITE(47488), t74724, uint32_t(5)); }); });
return undefined;
}
// at 147907
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36436 = c.fn->held_()[0]; const bool v_36437 = truthy(c.fn->held_()[1]); const Value X_36440 = c.fn->held_()[2]; const Value P14_36435 = c.fn->held_()[3]; const double dead2_36439 = num(c.fn->held_()[4]); const Value d_36434 = c.fn->held_()[5];  Value t_36446 = c[0]; 
double dx_36447 = f5013(t_36446); Value m3_36448 = ({ Value t75326 = listed({listed({Value(0.0), get(G14_36436, NM(99), SITE(47806)), TX(48), made(SHAPE(815), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36436, NM(99), SITE(47807))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value((v_36437 ? 5.7 : 4.9)), add(X_36440, Value(0.2)), (v_36437 ? TX(1091) : TX(969)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), add(X_36440, Value(0.2)), TX(743), made(SHAPE(171), {Value((-1.0))})})}); f4709(t_36446, TX(2704), t75326, Value(object())); }); Value helper2_36449 = (v_36437 ? null : ({ Value t75327 = listed({listed({Value(0.0), add(get(P14_36435, NM(264), SITE(47808)), Value(0.5)), TX(48)}), listed({Value(4.0), add(get(P14_36435, NM(264), SITE(47809)), Value(0.5)), TX(48)}), listed({Value(7.0), add(get(G14_36436, NM(507), SITE(47810)), Value(0.8)), TX(452)})}); f4709(t_36446, TX(4053), t75327, made(SHAPE(171), {Value((-1.0))})); }));
return made(SHAPE(816), {made(SHAPE(817), {Value(dx_36447), Value(less(t_36446, Value(4.5), 0)), Value((dx_36447 / num(get(get(G14_36436, NM(330), SITE(47811)), NM(97), SITE(47812))))), Value((dx_36447 / num(get(get(G14_36436, NM(330), SITE(47813)), NM(97), SITE(47814))))), Value(0.0), (v_36437 ? ({ const Value t75328[] = {t_36446, Value(5.9), Value(6.6)}; call(G.S19_4582, undefined, t75328, uint32_t(3)); }) : Value(0.0)), Value(!v_36437), Value(true), (v_36437 ? Value(0.0) : f5014(t_36446, dead2_36439)), Value(((!v_36437 || less(t_36446, Value(dead2_36439), 0)) ? (0.012 * std::sin((num(t_36446) * 40.0))) : 0.0))}), ({ const Value t75329 = listed({(truthy(get(m3_36448, NM(896), SITE(47815))) ? null : m3_36448), helper2_36449}); ({ const Value t75330[] = {global(NM(476), SITE(47816))}; invoke(t75329, NM(4), SITE(47817), t75330, uint32_t(1)); }); }), listed({({ const Value t75331[] = {d_36434, G14_36436, (v_36437 ? Value(0.0) : f5014(t_36446, dead2_36439)), Value(dx_36447)}; call(G.ghost_4607, undefined, t75331, uint32_t(4)); }), Value(function(w5017, "", 1, {Value(v_36437), t_36446, Value(dead2_36439), G14_36436, Value(dx_36447)}, 2))}), Value(function(w5018, "fx", 2, {t_36446, Value(v_36437), G14_36436, d_36434, Value(dx_36447), Value(dead2_36439)}, 2)), listed({Value(function(w5019, "", 1, {Value(v_36437), t_36446, G14_36436}, 2))})});
}
// function 147960
Value w5031(const Call& c) { (void)c;     Value p2_36493 = c[0]; 
for (Walk t75393(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t75393.next();) { Value a2_36494 = t75393.now();
(void)({ const Value t75394 = p2_36493; ({ const Value t75395[] = {listed({listed({Value((std::sin(num(a2_36494)) * 0.1)), Value((std::cos(num(a2_36494)) * 0.1))}), listed({Value((std::sin(num(a2_36494)) * 0.19)), Value((std::cos(num(a2_36494)) * 0.19))})}), TX(2444), Value(0.016)}; invoke(t75394, NM(156), SITE(47861), t75395, uint32_t(3)); }); });
}
return undefined;
}
// function 148193
Value w5114(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36736 = c[0]; 
return ({ const Value t75820[] = {p2_36736, Value(1.15)}; call(G.bow3_4620, undefined, t75820, uint32_t(2)); });
}
// function 148448
Value w5149(const Call& c) { Globals& G = *now_; (void)c;   const double from3_36924 = num(c.fn->held_()[0]);  Value n4_36929 = c[0]; 
return listed({Value(((from3_36924 + 0.02) + (num(n4_36929) * G.NUT2_4643))), (less(n4_36929, Value(4.0), 0) ? TX(4216) : TX(4214))});
}
// function 151058
Value w5267(const Call& c) { (void)c;   const Value cx_37388 = c.fn->held_()[0]; const Value cy_37389 = c.fn->held_()[1];  Value a2_37395 = c[0]; Value r_37396 = c[1]; 
return listed({add(cx_37388, Value((std::cos(num(a2_37395)) * num(r_37396)))), add(cy_37389, Value((std::sin(num(a2_37395)) * num(r_37396))))});
}
// byPlace 156319
Value f5371(Value list4_37825, Value more7_37826) { Globals& G = *now_; 
Value all6_37827 = Value(array()); Value l_37828 = ({ const Value t77764[] = {list4_37825}; call(G.inPlay_3923, undefined, t77764, uint32_t(1)); });
for (Walk t77765(({ Arr* t77766 = array(2); spread(t77766, list4_37825); spread(t77766, more7_37826); Value{t77766}; })); t77765.next();) { Value c2_37829 = t77765.now();
(void)({ const Value t77767 = c2_37829; put(all6_37827, get(c2_37829, NM(78), SITE(49495)), t77767); t77767; });
}
(void)({ Value t77769 = get(global(NM(2156), SITE(49496)), NM(2157), SITE(49497)); ({ const Value t77768 = Value(function(w5372, "", 0, {l_37828}, 2)); put(all6_37827, t77769, t77768); t77768; }); });
(void)({ const Value t77770 = Value(function(w5373, "", 1, {list4_37825}, 2)); set(all6_37827, NM(326), t77770, SITE(49498)); t77770; });
return all6_37827;
}
// setRival 156624
Value f5394() { Globals& G = *now_; 
Value b_37880 = ({ const Value t78009[] = {get(G.S36_4984, NM(78), SITE(49826))}; call(G.best_5006, undefined, t78009, uint32_t(1)); }); Value c2_37881 = ({ Value t78010 = G.cars5_4962; element(t78010, get(G.S36_4984, NM(78), SITE(49827))); }); Value tr_37882 = ({ const Value t78011[] = {get(G.S36_4984, NM(78), SITE(49828))}; call(G.track2_4985, undefined, t78011, uint32_t(1)); }); Value mine4_37883 = ({ const Value t78013 = ({ const bool t78012 = equal(get(G.S36_4984, NM(1682), SITE(49829)), TX(4358)); !t78012 ? Value(t78012) : b_37880; }); !truthy(t78013) ? t78013 : get(G.venue_5153, NM(319), SITE(49830)); });
(void)({ const Value t78014 = null; set(G.S36_4984, NM(2204), t78014, SITE(49831)); t78014; });
if ((!equal(get(G.S36_4984, NM(988), SITE(49832)), TX(15)) || equal(get(G.S36_4984, NM(1682), SITE(49833)), TX(2987)))) {
{
(void)({ const Value t78015 = G.host3_4965; ({ const Value t78016[] = {TX(2625), made(SHAPE(958), {Value((-1.0))})}; invoke(t78015, NM(2174), SITE(49834), t78016, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_4984, NM(2158), SITE(49835)))) {
{
Value r_37889 = ({ Value t78019 = G.S36_4984; ({ const Value t78018 = ({ const Value t78017 = G.runs3_5158; invoke(t78017, NM(1682), SITE(49836), nullptr, uint32_t(0)); }); set(t78019, NM(2204), t78018, SITE(49837)); t78018; }); });
if (truthy(r_37889)) {
(void)({ const Value t78021 = ({ const Value t78020[] = {get(r_37889, NM(78), SITE(49838))}; call(G.shape10_3918, undefined, t78020, uint32_t(1)); }); set(r_37889, NM(9), t78021, SITE(49839)); t78021; });
}
(void)({ const Value t78022 = G.host3_4965; ({ const Value t78023[] = {TX(2625), (truthy(r_37889) ? get(r_37889, NM(2174), SITE(49840)) : made(SHAPE(958), {Value((-1.0))}))}; invoke(t78022, NM(2174), SITE(49841), t78023, uint32_t(2)); }); });
return undefined;
}
}
Value g_37884 = (truthy(mine4_37883) ? f4223(get(b_37880, NM(950), SITE(49842)), MISSING) : ({ const Value t78024 = G.venue_5153; ({ const Value t78025[] = {({ const Value t78026[] = {f4223(get(c2_37881, NM(950), SITE(49843)), MISSING), ({ Value t78027 = G.SKILL_5009; element(t78027, get(G.S36_4984, NM(2205), SITE(49844))); })}; call(G.paced_5010, undefined, t78026, uint32_t(2)); })}; invoke(t78024, NM(498), SITE(49845), t78025, uint32_t(1)); }); })); Value car3_37885 = f5374(get(G.S36_4984, NM(78), SITE(49846)), TX(15)); Value own8_37886 = (truthy(mine4_37883) ? car3_37885 : ({ Obj* t78028 = object(3); copyInto(t78028, car3_37885); t78028->put(NM(1750), get(get(c2_37881, NM(1175), SITE(49847)), NM(1750), SITE(49848))); t78028->put(NM(2159), get(c2_37881, NM(2159), SITE(49849))); Value{t78028}; })); Value pos_37887 = ({ Value t78030 = get(tr_37882, NM(1668), SITE(49850)); f4228(g_37884, t78030, ({ Value t78029 = get(tr_37882, NM(1668), SITE(49851)); add(t78029, get(tr_37882, NM(2203), SITE(49852))); })); }); Value v_37888 = (truthy(({ const Value t78033 = mine4_37883; !truthy(t78033) ? t78033 : get(b_37880, NM(28), SITE(49858)); })) ? made(SHAPE(613), {get(b_37880, NM(28), SITE(49853)), get(b_37880, NM(1751), SITE(49854))}) : ({ Value t78031 = get(own8_37886, NM(2159), SITE(49855)); Value t78032 = get(c2_37881, NM(2206), SITE(49856)); f4230(own8_37886, t78031, t78032, pos_37887, get(tr_37882, NM(1668), SITE(49857))); }));
(void)({ Value t78037 = G.S36_4984; ({ const Value t78036 = made(SHAPE(959), {(truthy(mine4_37883) ? TX(4359) : TX(4360)), pos_37887, ({ const Value t78034[] = {get(G.S36_4984, NM(78), SITE(49859))}; call(G.shape10_3918, undefined, t78034, uint32_t(1)); }), ({ const Value t78035[] = {pos_37887, get(tr_37882, NM(1668), SITE(49860))}; call(G.crossing_3958, undefined, t78035, uint32_t(2)); })}); set(t78037, NM(2204), t78036, SITE(49861)); t78036; }); });
(void)({ const Value t78038 = G.host3_4965; ({ const Value t78039[] = {TX(2625), made(SHAPE(960), {get(G.S36_4984, NM(78), SITE(49862)), ({ Value t78042 = get(own8_37886, NM(1748), SITE(49863)); add(t78042, Value(({ Value t78041 = get(c2_37881, NM(2206), SITE(49864)); (num(t78041) * ({ Value t78040 = get(own8_37886, NM(1749), SITE(49865)); (num(t78040) - num(get(own8_37886, NM(1748), SITE(49866)))); })); }))); }), pos_37887, get(v_37888, NM(28), SITE(49867)), get(v_37888, NM(1751), SITE(49868))})}; invoke(t78038, NM(2174), SITE(49869), t78039, uint32_t(2)); }); });
return undefined;
}
// text 158468
Value f5440(Value el2_38011, Value s2_38012) { 
if (!equal(get(get(el2_38011, NM(2223), SITE(50506)), NM(81), SITE(50507)), s2_38012)) {
{
(void)({ const Value t78686 = s2_38012; set(get(el2_38011, NM(2223), SITE(50508)), NM(81), t78686, SITE(50509)); t78686; });
(void)({ const Value t78687 = s2_38012; set(el2_38011, NM(2172), t78687, SITE(50510)); t78687; });
(void)({ const Value t78688 = el2_38011; ({ const Value t78689[] = {({ const Value t78690 = global(NM(30), SITE(50511)); ({ const Value t78691[] = {TX(4529)}; invoke(t78690, NM(591), SITE(50512), t78691, uint32_t(1)); }); })}; invoke(t78688, NM(2208), SITE(50513), t78689, uint32_t(1)); }); });
}
}
return undefined;
}
// function 158935
Value w5450(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38081 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_38080 = num(c.fn->held_()[1]);   
return ({ const Value t79309 = G.strip3_4976; ({ const Value t79310[] = {t_38081->v, f5395(t_38081->v), Value(dt_38080)}; invoke(t79309, NM(271), SITE(51293), t79310, uint32_t(3)); }); });
}
// constructor 1382
Value w5608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38761 = c[0]; Value onSize_38762 = c[1]; Value t80949 = c[2]; if (t80949.undef()) t80949 = G.LIVE_128; Value live3_38763 = t80949; 
(void)({ const Value t80950 = el2_38761; set(self, NM(290), t80950, SITE(52715)); t80950; });
(void)({ const Value t80951 = live3_38763; set(self, NM(757), t80951, SITE(52716)); t80951; });
(void)({ const Value t80954 = ({ const Value t80952 = el2_38761; ({ const Value t80953[] = {TX(304), live3_38763}; invoke(t80952, NM(592), SITE(52717), t80953, uint32_t(2)); }); }); set(self, NM(0), t80954, SITE(52718)); t80954; });
(void)({ const double t80956 = ({ const double t80955 = 0.0; set(self, NM(155), Value(t80955), SITE(52719)); t80955; }); set(self, NM(32), Value(t80956), SITE(52720)); t80956; });
(void)({ const Value t80957 = onSize_38762; set(self, NM(2399), t80957, SITE(52721)); t80957; });
(void)({ const Value t80959 = ({ const Value t80958[] = {Value(function(w5609, "", 0, {self}, 2))}; construct(global(NM(2400), SITE(52722)), t80958, uint32_t(1)); }); set(self, NM(772), t80959, SITE(52723)); t80959; });
(void)({ const Value t80960 = get(self, NM(772), SITE(52724)); ({ const Value t80961[] = {el2_38761}; invoke(t80960, NM(2401), SITE(52725), t80961, uint32_t(1)); }); });
(void)({ const Value t80962 = self; invoke(t80962, NM(2402), SITE(52726), nullptr, uint32_t(0)); });
return self;
}
// function 1694
Value w5650(const Call& c) { (void)c;     Value c2_38911 = c[0]; 
return listed({element(c2_38911, 0.0), c2_38911});
}
// function 2080
Value w5715(const Call& c) { (void)c;   const double room7_39256 = num(c.fn->held_()[0]); const Value top2_39251 = c.fn->held_()[1]; const double h4_39255 = num(c.fn->held_()[2]);  Value e_39258 = c[0]; 
return Value(((room7_39256 / (num(top2_39251) / num(e_39258))) > (2.25 * h4_39255)));
}
// function 3050
Value w5788(const Call& c) { (void)c;   const Value p_39740 = c.fn->held_()[0];  const Value t83324 = listOf(c[0]); Value c2_39752 = element(t83324, 0.0); Value on13_39753 = element(t83324, 1.0); Value i_39754 = c[1]; 
return ({ const Value t83325 = p_39740; ({ const Value t83326[] = {Value(((-24.0) + (num(i_39754) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_39753) ? c2_39752 : TX(1515))}; invoke(t83325, NM(207), SITE(54402), t83326, uint32_t(4)); }); });
}
// function 3365
Value w5814(const Call& c) { (void)c;   const Value p_39930 = c.fn->held_()[0];  const Value t83806 = listOf(c[0]); Value c2_39950 = element(t83806, 0.0); Value on13_39951 = element(t83806, 1.0); Value i_39952 = c[1]; 
return ({ const Value t83807 = p_39930; ({ const Value t83808[] = {Value(((-20.0) + (num(i_39952) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_39951) ? c2_39950 : TX(4810))}; invoke(t83807, NM(204), SITE(54671), t83808, uint32_t(6)); }); });
}
// back 4079
Value w5883(const Call& c) { (void)c;   const Value figured_39202 = c.fn->held_()[0]; const Value SOFT7_39191 = c.fn->held_()[1]; const Value U2_39185 = c.fn->held_()[2]; const double PI42_39198 = num(c.fn->held_()[3]);  Value p_40430 = c[0]; Value S37_40431 = c[1]; Value D9_40432 = c[2]; 
Value W6_40433 = TX(4752); Value x_40434 = get(p_40430, NM(0), SITE(55293));
(void)({ const Value t84895 = p_40430; ({ const Value t84896[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t84897 = p_40430; ({ const Value t84898[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5374), TX(5347), TX(2461)}; invoke(t84897, NM(1031), SITE(55294), t84898, uint32_t(7)); }); }), TX(5068), Value(1.4)}; invoke(t84895, NM(242), SITE(55295), t84896, uint32_t(5)); }); });
(void)({ const Value t84899 = p_40430; ({ const Value t84900[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t84901 = p_40430; ({ const Value t84902[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5375), TX(5376), TX(5377)}; invoke(t84901, NM(1031), SITE(55296), t84902, uint32_t(7)); }); }), TX(5378), Value(1.2)}; invoke(t84899, NM(242), SITE(55297), t84900, uint32_t(5)); }); });
(void)({ const Value t84903 = p_40430; ({ const Value t84904[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(3825)}; invoke(t84903, NM(227), SITE(55298), t84904, uint32_t(5)); }); });
(void)({ const Value t84905 = p_40430; ({ const Value t84906[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t84907 = p_40430; ({ const Value t84908[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5379), TX(5380), TX(5381)}; invoke(t84907, NM(1031), SITE(55299), t84908, uint32_t(7)); }); })}; invoke(t84905, NM(207), SITE(55300), t84906, uint32_t(4)); }); });
(void)({ const Value t84909 = p_40430; ({ const Value t84910[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5378)}; invoke(t84909, NM(306), SITE(55301), t84910, uint32_t(5)); }); });
(void)({ const Value t84911 = p_40430; ({ const Value t84912[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(4815)}; invoke(t84911, NM(207), SITE(55302), t84912, uint32_t(4)); }); });
(void)({ const Value t84913 = p_40430; ({ const Value t84914[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1514), TX(5060)}; invoke(t84913, NM(650), SITE(55303), t84914, uint32_t(5)); }); });
(void)({ const Value t84915 = p_40430; ({ const Value t84916[] = {Value(72.0), Value(8.0), Value(61.0), TX(4815)}; invoke(t84915, NM(207), SITE(55304), t84916, uint32_t(4)); }); });
(void)({ const Value t84917 = p_40430; ({ const Value t84918[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t84919 = p_40430; ({ const Value t84920[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t84919, NM(1016), SITE(55305), t84920, uint32_t(3)); }); })}; invoke(t84917, NM(306), SITE(55306), t84918, uint32_t(5)); }); });
(void)({ const Value t84921 = p_40430; ({ const Value t84922[] = {Value(72.0), Value(8.0), Value(58.0), TX(1514), TX(5060)}; invoke(t84921, NM(650), SITE(55307), t84922, uint32_t(5)); }); });
double km_40435 = f5709(D9_40432);
(void)({ const Value t84923[] = {p_40430, Value((-64.0)), Value(8.0), Value(61.0), Value(km_40435), made(SHAPE(1059), {Value((-132.0)), Value(132.0), Value(11.5), SOFT7_39191, Value(((km_40435 > 160.0) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_39202, undefined, t84923, uint32_t(6)); });
(void)({ const Value t84924 = p_40430; ({ const Value t84925[] = {get(U2_39185, NM(86), SITE(55308)), Value((-64.0)), Value((-19.0)), Value(7.6), W6_40433}; invoke(t84924, NM(565), SITE(55309), t84925, uint32_t(5)); }); });
(void)({ const Value t84926 = p_40430; ({ const Value t84927[] = {S37_40431, Value(54.0), made(SHAPE(1025), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W6_40433, W6_40433, W6_40433})})}; invoke(t84926, NM(2433), SITE(55310), t84927, uint32_t(3)); }); });
(void)({ const Value t84928 = p_40430; ({ const Value t84929[] = {S37_40431, get(S37_40431, NM(1067), SITE(55311)), get(S37_40431, NM(252), SITE(55312)), Value(47.0), Value(2.6), TX(5333)}; invoke(t84928, NM(869), SITE(55313), t84929, uint32_t(6)); }); });
(void)({ const Value t84930 = p_40430; ({ const Value t84931[] = {S37_40431, Value(36.0), Value(11.5), W6_40433, made(SHAPE(1036), {SOFT7_39191})}; invoke(t84930, NM(2434), SITE(55314), t84931, uint32_t(5)); }); });
(void)({ const Value t84932 = p_40430; ({ const Value t84933[] = {TX(5211), Value(72.0), Value((-10.0)), Value(7.2), W6_40433}; invoke(t84932, NM(565), SITE(55315), t84933, uint32_t(5)); }); });
(void)({ const Value t84934 = p_40430; ({ const Value t84935[] = {add(TX(4805), get(S37_40431, NM(2435), SITE(55316))), Value(72.0), Value(30.0), Value(7.0), TX(5382)}; invoke(t84934, NM(565), SITE(55317), t84935, uint32_t(5)); }); });
(void)({ const Value t84936 = x_40434; invoke(t84936, NM(54), SITE(55318), nullptr, uint32_t(0)); });
(void)({ const Value t84937 = x_40434; ({ const Value t84938[] = {Value((-64.0)), Value(63.0)}; invoke(t84937, NM(153), SITE(55319), t84938, uint32_t(2)); }); });
(void)({ const Value t84939 = x_40434; ({ const Value t84940[] = {Value(PI42_39198)}; invoke(t84939, NM(526), SITE(55320), t84940, uint32_t(1)); }); });
(void)({ const Value t84941 = p_40430; ({ const Value t84942[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W6_40433}; invoke(t84941, NM(204), SITE(55321), t84942, uint32_t(6)); }); });
(void)({ const Value t84943 = x_40434; invoke(t84943, NM(61), SITE(55322), nullptr, uint32_t(0)); });
(void)({ const Value t84944 = p_40430; ({ const Value t84945[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(4798), TX(4961)}; invoke(t84944, NM(204), SITE(55323), t84945, uint32_t(7)); }); });
(void)({ const Value t84946 = p_40430; ({ const Value t84947[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(4961)}; invoke(t84946, NM(204), SITE(55324), t84947, uint32_t(6)); }); });
{ double i_40436 = 1.0;
for (; (i_40436 < 5.0); (i_40436 = (i_40436 + 1.0))) {
(void)({ const Value t84949 = p_40430; ({ const Value t84950[] = {TX(5383), Value(1.0), Value(137.0), Value((70.0 - (i_40436 * 17.0))), Value(142.0), Value((70.0 - (i_40436 * 17.0)))}; invoke(t84949, NM(195), SITE(55325), t84950, uint32_t(6)); }); });
} }
for (Walk t84951(listed({Value((-146.0))})); t84951.next();) { Value X_40437 = t84951.now();
{
(void)({ const Value t84952 = p_40430; ({ const Value t84953[] = {X_40437, Value(52.0), Value(9.6), TX(4798)}; invoke(t84952, NM(207), SITE(55326), t84953, uint32_t(4)); }); });
(void)({ const Value t84954 = p_40430; ({ const Value t84955[] = {X_40437, Value(52.0), Value(8.6), ({ const Value t84956 = p_40430; ({ const Value t84957[] = {X_40437, Value(43.0), X_40437, Value(61.0), TX(5384), TX(5385)}; invoke(t84956, NM(1031), SITE(55327), t84957, uint32_t(6)); }); })}; invoke(t84954, NM(207), SITE(55328), t84955, uint32_t(4)); }); });
(void)({ const Value t84958 = p_40430; ({ const Value t84959[] = {X_40437, Value(52.0), Value(4.6), TX(5386)}; invoke(t84958, NM(207), SITE(55329), t84959, uint32_t(4)); }); });
}
}
return undefined;
}
// disc 4850
Value w5907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40610 = c[0]; Value py2_40611 = c[1]; Value r_40612 = c[2]; Value c2_40613 = c[3]; 
Value x_40614 = get(self, NM(0), SITE(55497));
(void)({ const Value t85219 = c2_40613; set(x_40614, NM(49), t85219, SITE(55498)); t85219; });
(void)({ const Value t85220 = x_40614; invoke(t85220, NM(132), SITE(55499), nullptr, uint32_t(0)); });
(void)({ const Value t85221 = x_40614; ({ const Value t85222[] = {px3_40610, py2_40611, r_40612, Value(0.0), Value(G.TAU3_166)}; invoke(t85221, NM(146), SITE(55500), t85222, uint32_t(5)); }); });
(void)({ const Value t85223 = x_40614; invoke(t85223, NM(134), SITE(55501), nullptr, uint32_t(0)); });
return undefined;
}
// rotate 8773
Value w6198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_42014 = c[0]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89040 = get(G.P_274, NM(526), SITE(58099)); ({ const Value t89041[] = {self, a2_42014}; invoke(t89040, NM(272), SITE(58100), t89041, uint32_t(2)); }); });
return undefined;
}
// list 9028
Value w6220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42098 = c[0]; Value b_42099 = c[1]; 
Value out7_42100 = Value(array()); Value w_42101 = get(self, NM(32), SITE(58238));
if (((({ Value t89172 = get(self, NM(100), SITE(58239)); !equal(t89172, ({ 0.0; undefined; })); }) && less(a2_42098, get(self, NM(100), SITE(58240)), 3)) && less(b_42099, get(self, NM(169), SITE(58241)), 2))) {
{
for (Walk t89173(get(self, NM(156), SITE(58242))); t89173.next();) { Value q2_42105 = t89173.now();
if ((less(({ Value t89175 = get(q2_42105, NM(81), SITE(58243)); add(t89175, ({ const Value t89174[] = {q2_42105}; call(G.wide_316, undefined, t89174, uint32_t(1)); })); }), a2_42098, 1) && less(Value(({ Value t89177 = get(q2_42105, NM(81), SITE(58244)); (num(t89177) - num(({ const Value t89176[] = {q2_42105}; call(G.wide_316, undefined, t89176, uint32_t(1)); }))); })), b_42099, 0))) {
(void)({ const Value t89178 = out7_42100; ({ const Value t89179[] = {q2_42105}; invoke(t89178, NM(5), SITE(58245), t89179, uint32_t(1)); }); });
}
}
return out7_42100;
}
}
double a0_42102 = (num(a2_42098) - 3000.0); Value b0_42103 = add(b_42099, Value(3000.0)); Value l_42104 = Value(array());
{ double i_42106 = std::floor(((a0_42102 - 12000.0) / G.CELL2_311));
for (; ({ double t89182 = i_42106; (t89182 <= ({ Value t89181 = add(b0_42103, Value(12000.0)); (num(t89181) / G.CELL2_311); })); }); (i_42106 = (i_42106 + 1.0))) {
{
Value q2_42107 = ({ const Value t89183 = self; ({ const Value t89184[] = {Value(i_42106)}; invoke(t89183, NM(1564), SITE(58246), t89184, uint32_t(1)); }); });
if (truthy(({ const Value t89190 = ({ const Value t89187 = q2_42107; !truthy(t89187) ? t89187 : Value(less(({ Value t89186 = get(q2_42107, NM(81), SITE(58247)); add(t89186, ({ const Value t89185[] = {q2_42107}; call(G.wide_316, undefined, t89185, uint32_t(1)); })); }), Value(a0_42102), 1)); }); !truthy(t89190) ? t89190 : Value(less(Value(({ Value t89189 = get(q2_42107, NM(81), SITE(58248)); (num(t89189) - num(({ const Value t89188[] = {q2_42107}; call(G.wide_316, undefined, t89188, uint32_t(1)); }))); })), b0_42103, 0)); }))) {
(void)({ const Value t89191 = l_42104; ({ const Value t89192[] = {q2_42107}; invoke(t89191, NM(5), SITE(58249), t89192, uint32_t(1)); }); });
}
}
} }
for (Walk t89193(({ const Value t89194 = w_42101; ({ const Value t89195[] = {Value((a0_42102 - 700.0)), add(b0_42103, Value(700.0)), TX(159)}; invoke(t89194, NM(83), SITE(58250), t89195, uint32_t(3)); }); })); t89193.next();) { Value i_42108 = t89193.now();
if ((equal(get(i_42108, NM(140), SITE(58251)), TX(167)) && !truthy(get(get(w_42101, NM(62), SITE(58252)), NM(1308), SITE(58253))))) {
{
Value q2_42109 = ({ const Value t89196 = self; ({ const Value t89197[] = {i_42108}; invoke(t89196, NM(2471), SITE(58254), t89197, uint32_t(1)); }); });
if (truthy(q2_42109)) {
(void)({ const Value t89198 = l_42104; ({ const Value t89199[] = {q2_42109}; invoke(t89198, NM(5), SITE(58255), t89199, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t89200 = l_42104; ({ const Value t89201[] = {Value(function(w6221, "", 2, {}, 2))}; invoke(t89200, NM(21), SITE(58256), t89201, uint32_t(1)); }); });
(void)({ const Value t89206 = ({ const Value t89204 = ({ const Value t89202 = l_42104; ({ const Value t89203[] = {Value(function(w6222, "", 2, {l_42104}, 2))}; invoke(t89202, NM(4), SITE(58257), t89203, uint32_t(1)); }); }); ({ const Value t89205[] = {Value(function(w6224, "", 2, {}, 2))}; invoke(t89204, NM(21), SITE(58258), t89205, uint32_t(1)); }); }); set(self, NM(156), t89206, SITE(58259)); t89206; });
(void)({ const double t89207 = a0_42102; set(self, NM(100), Value(t89207), SITE(58260)); t89207; });
(void)({ const Value t89208 = b0_42103; set(self, NM(169), t89208, SITE(58261)); t89208; });
return ({ const Value t89209 = self; ({ const Value t89210[] = {a2_42098, b_42099}; invoke(t89209, NM(83), SITE(58262), t89210, uint32_t(2)); }); });
}
// Y 9359
double f6239(Value b_42181, Value y_42173, Value m3_42174) { 
return (num(y_42173) - (num(b_42181) * num(m3_42174)));
}
Value w6239(const Call& c) { (void)c; const Value y_42173 = c.fn->held_()[0]; const Value m3_42174 = c.fn->held_()[1]; return Value(f6239(c[0], y_42173, m3_42174)); }
// clock 9996
Value w6294(const Call& c) { (void)c;     Value P14_42581 = c[0]; Value a2_42582 = c[1]; Value b_42583 = c[2]; Value r_42584 = c[3]; 
(void)({ const Value t90308 = P14_42581; ({ const Value t90309[] = {a2_42582, b_42583, r_42584, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t90308, NM(207), SITE(59043), t90309, uint32_t(4)); }); });
(void)({ const Value t90310 = P14_42581; ({ const Value t90311[] = {listed({listed({listed({a2_42582, b_42583}), listed({a2_42582, add(b_42583, Value((num(r_42584) * 0.7)))})}), listed({listed({a2_42582, b_42583}), listed({add(a2_42582, Value((num(r_42584) * 0.5))), add(b_42583, Value((num(r_42584) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t90310, NM(205), SITE(59044), t90311, uint32_t(3)); }); });
return undefined;
}
// onion 10005
Value w6296(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42592 = c[0]; Value a2_42593 = c[1]; Value b_42594 = c[2]; Value w_42595 = c[3]; Value q2_42596 = c[4]; 
Value u_42597 = add(a2_42593, Value((num(w_42595) / 2.0))); Value l_42598 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_42599 = (num(w_42595) / 8.0);
(void)({ const Value t90319 = P14_42592; ({ const Value t90320[] = {({ Arr* t90321 = array(2); spread(t90321, ({ const Value t90322 = l_42598; ({ const Value t90323[] = {Value(function(w6297, "", 1, {u_42597, w_42595, b_42594, Value(k_42599)}, 2))}; invoke(t90322, NM(41), SITE(59048), t90323, uint32_t(1)); }); })); spread(t90321, ({ const Value t90326 = ({ const Value t90324 = l_42598; ({ const Value t90325[] = {Value(function(w6298, "", 1, {u_42597, w_42595, b_42594, Value(k_42599)}, 2))}; invoke(t90324, NM(41), SITE(59049), t90325, uint32_t(1)); }); }); invoke(t90326, NM(177), SITE(59050), nullptr, uint32_t(0)); })); Value{t90321}; }), ({ const Value t90327 = P14_42592; ({ const Value t90328[] = {q2_42596}; invoke(t90327, NM(209), SITE(59051), t90328, uint32_t(1)); }); })}; invoke(t90319, NM(203), SITE(59052), t90320, uint32_t(2)); }); });
(void)({ const Value t90329[] = {P14_42592, u_42597, add(b_42594, Value(((7.4 * k_42599) * 1.5))), Value(2.6)}; call(G.cross_360, undefined, t90329, uint32_t(4)); });
return undefined;
}
// function 10007
Value w6297(const Call& c) { (void)c;   const Value u_42597 = c.fn->held_()[0]; const Value w_42595 = c.fn->held_()[1]; const Value b_42594 = c.fn->held_()[2]; const double k_42599 = num(c.fn->held_()[3]);  const Value t90330 = listOf(c[0]); Value x_42600 = element(t90330, 0.0); Value y_42601 = element(t90330, 1.0); 
return listed({Value((num(u_42597) - (num(x_42600) * num(w_42595)))), add(b_42594, Value(((num(y_42601) * k_42599) * 1.5)))});
}
// promenade 10520
Value w6338(const Call& c) { Globals& G = *now_; (void)c;     Value K_42795 = c[0]; Value l_42796 = c[1]; Value T4_42797 = c[2]; 
Value P14_42798 = f89(K_42795, made(SHAPE(29), {get(element(l_42796, 0.0), NM(0), SITE(59368)), get(element(l_42796, 0.0), NM(33), SITE(59369)), get(T4_42797, NM(191), SITE(59370)), ({ const Value t90937[] = {K_42795, get(T4_42797, NM(74), SITE(59371))}; call(G.matAt_381, undefined, t90937, uint32_t(2)); }), get(T4_42797, NM(196), SITE(59372)), get(T4_42797, NM(97), SITE(59373))}), undefined); double w_42799 = ({ double t90941 = ({ Value t90940 = get(({ const Value t90938 = l_42796; ({ const Value t90939[] = {Value((-1.0))}; invoke(t90938, NM(6), SITE(59374), t90939, uint32_t(1)); }); }), NM(0), SITE(59375)); (num(t90940) - num(get(element(l_42796, 0.0), NM(0), SITE(59376)))); }); (t90941 / num(get(T4_42797, NM(191), SITE(59377)))); });
(void)({ const Value t90942 = P14_42798; ({ const Value t90943[] = {({ Arr* t90944 = array(3); t90944->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_42799), Value(1.05)})})); t90944->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_42799), Value(0.6)})})); spread(t90944, ({ const Value t90945 = l_42796; ({ const Value t90946[] = {Value(function(w6340, "", 1, {l_42796, T4_42797}, 2))}; invoke(t90945, NM(41), SITE(59378), t90946, uint32_t(1)); }); })); Value{t90944}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t90942, NM(205), SITE(59379), t90943, uint32_t(3)); }); });
for (Walk t90947(l_42796); t90947.next();) { Value p_42803 = t90947.now();
{
if ((Jmod(num(get(p_42803, NM(78), SITE(59380))), 7.0) == 3.0)) {
{
double u_42804 = f6339(p_42803, l_42796, T4_42797);
(void)({ const Value t90948 = P14_42798; ({ const Value t90949[] = {listed({listed({listed({Value(u_42804), Value(0.0)}), listed({Value(u_42804), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t90948, NM(205), SITE(59381), t90949, uint32_t(3)); }); });
(void)({ const Value t90950 = P14_42798; ({ const Value t90951[] = {Value((u_42804 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t90950, NM(204), SITE(59382), t90951, uint32_t(5)); }); });
(void)({ const Value t90952 = P14_42798; ({ const Value t90953[] = {Value(u_42804), Value(4.8), Value(3.0), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t90952, NM(217), SITE(59383), t90953, uint32_t(6)); }); });
(void)({ const Value t90954 = P14_42798; ({ const Value t90955[] = {Value(u_42804), Value(4.7), Value(3.6), G.WARM3_262, Value(0.2), Value(0.4)}; invoke(t90954, NM(219), SITE(59384), t90955, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t90956 = (Jmod(num(get(p_42803, NM(78), SITE(59385))), 7.0) == 6.0); !t90956 ? Value(t90956) : Value(double(i32(num(get(T4_42797, NM(192), SITE(59386)))) & i32(1.0))); }))) {
(void)({ const Value t90957 = P14_42798; ({ const Value t90958[] = {Value(f6339(p_42803, l_42796, T4_42797)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_42803, NM(155), SITE(59387)))))), TX(70), Value(double(i32(num(({ Value t90959 = get(p_42803, NM(78), SITE(59388)); add(t90959, get(T4_42797, NM(192), SITE(59389))); }))) & i32(7.0)))}; invoke(t90957, NM(221), SITE(59390), t90958, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 10615
Value w6362(const Call& c) { (void)c;   const Value c2_42875 = c.fn->held_()[0];  Value v_42903 = c[0]; Value e_42904 = c[1]; 
return ({ const Value t91237 = c2_42875; const Value t91238 = element(t91237, (truthy(e_42904) ? TX(87) : TX(88))); ({ const Value t91239[] = {element(v_42903, 0.0), element(v_42903, 1.0)}; call(t91238, t91237, t91239, uint32_t(2)); }); });
}
// painter 12570
Value w6482(const Call& c) { (void)c;     Value K_43795 = c[0]; Value q2_43796 = c[1]; Value T4_43797 = c[2]; 
const Value t93863 = K_43795; needObject(t93863); Value c2_43798 = get(t93863, NM(99), SITE(61498)); const Value t93864 = T4_43797; needObject(t93864); Value x_43799 = get(t93864, NM(0), SITE(61499)); Value y_43800 = get(t93864, NM(33), SITE(61500)); Value m3_43801 = get(t93864, NM(191), SITE(61501));
(void)({ const Value t93865 = get(T4_43797, NM(196), SITE(61502)); set(c2_43798, NM(131), t93865, SITE(61503)); t93865; });
(void)({ const double t93866 = 1.0; set(c2_43798, NM(135), Value(t93866), SITE(61504)); t93866; });
(void)({ const Value t93867 = c2_43798; invoke(t93867, NM(132), SITE(61505), nullptr, uint32_t(0)); });
(void)({ const Value t93868 = c2_43798; ({ const Value t93869[] = {Value((num(x_43799) - (0.5 * num(m3_43801)))), y_43800}; invoke(t93868, NM(139), SITE(61506), t93869, uint32_t(2)); }); });
(void)({ const Value t93870 = c2_43798; ({ const Value t93871[] = {x_43799, Value((num(y_43800) - (1.8 * num(m3_43801))))}; invoke(t93870, NM(138), SITE(61507), t93871, uint32_t(2)); }); });
(void)({ const Value t93872 = c2_43798; ({ const Value t93873[] = {add(x_43799, Value((0.5 * num(m3_43801)))), y_43800}; invoke(t93872, NM(138), SITE(61508), t93873, uint32_t(2)); }); });
(void)({ const Value t93874 = c2_43798; invoke(t93874, NM(136), SITE(61509), nullptr, uint32_t(0)); });
(void)({ const Value t93877 = ({ const Value t93875 = T4_43797; ({ const Value t93876[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t93875, NM(134), SITE(61510), t93876, uint32_t(1)); }); }); set(c2_43798, NM(49), t93877, SITE(61511)); t93877; });
(void)({ const Value t93878 = c2_43798; invoke(t93878, NM(132), SITE(61512), nullptr, uint32_t(0)); });
(void)({ const Value t93879 = c2_43798; ({ const Value t93880[] = {Value((num(x_43799) - (0.5 * num(m3_43801)))), Value((num(y_43800) - (1.6 * num(m3_43801)))), Value((1.0 * num(m3_43801))), Value((0.75 * num(m3_43801)))}; invoke(t93879, NM(227), SITE(61513), t93880, uint32_t(4)); }); });
(void)({ const Value t93881 = c2_43798; invoke(t93881, NM(134), SITE(61514), nullptr, uint32_t(0)); });
(void)({ const Value t93882 = c2_43798; invoke(t93882, NM(136), SITE(61515), nullptr, uint32_t(0)); });
(void)({ const Value t93885 = ({ const Value t93883 = T4_43797; ({ const Value t93884[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t93883, NM(134), SITE(61516), t93884, uint32_t(1)); }); }); set(c2_43798, NM(49), t93885, SITE(61517)); t93885; });
(void)({ const Value t93886 = c2_43798; ({ const Value t93887[] = {Value((num(x_43799) - (0.44 * num(m3_43801)))), Value((num(y_43800) - (1.54 * num(m3_43801)))), Value((0.88 * num(m3_43801))), Value((0.3 * num(m3_43801)))}; invoke(t93886, NM(235), SITE(61518), t93887, uint32_t(4)); }); });
(void)({ const Value t93890 = ({ const Value t93888 = T4_43797; ({ const Value t93889[] = {listed({Value(100.0), Value(124.0), Value(76.0)})}; invoke(t93888, NM(134), SITE(61519), t93889, uint32_t(1)); }); }); set(c2_43798, NM(49), t93890, SITE(61520)); t93890; });
(void)({ const Value t93891 = c2_43798; ({ const Value t93892[] = {Value((num(x_43799) - (0.44 * num(m3_43801)))), Value((num(y_43800) - (1.24 * num(m3_43801)))), Value((0.88 * num(m3_43801))), Value((0.33 * num(m3_43801)))}; invoke(t93891, NM(235), SITE(61521), t93892, uint32_t(4)); }); });
(void)({ const Value t93893 = K_43795; ({ const Value t93894[] = {add(get(q2_43796, NM(81), SITE(61522)), Value(1.1)), get(q2_43796, NM(74), SITE(61523)), ({ Obj* t93895 = object(5); copyInto(t93895, ({ const Value t93896 = K_43795; ({ const Value t93897[] = {get(q2_43796, NM(78), SITE(61524))}; invoke(t93896, NM(323), SITE(61525), t93897, uint32_t(1)); }); })); t93895->put(NM(84), TX(638)); t93895->put(NM(85), Value((-1.0))); t93895->put(NM(115), Value(2.0)); t93895->put(NM(116), TX(6042)); Value{t93895}; })}; invoke(t93893, NM(96), SITE(61526), t93894, uint32_t(3)); }); });
return undefined;
}
// bastion 13485
Value w6535(const Call& c) { Globals& G = *now_; (void)c;     Value K_44278 = c[0]; Value i_44279 = c[1]; Value T4_44280 = c[2]; 
Value P14_44281 = f89(K_44278, T4_44280, made(SHAPE(1150), {Value((num(({ const Value t95291 = K_44278; ({ const Value t95292[] = {Value(0.9), get(T4_44280, NM(191), SITE(62388))}; invoke(t95291, NM(349), SITE(62389), t95292, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t95293 = T4_44280; ({ const Value t95294[] = {Value(1.0)}; invoke(t95293, NM(97), SITE(62390), t95294, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock2_44282 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f6536((-62.0), 26.0, 66.0, 3.0, P14_44281, rock2_44282, K_44278);
(void)f6536(54.0, 24.0, 58.0, 4.0, P14_44281, rock2_44282, K_44278);
(void)f6536(84.0, 18.0, 38.0, 6.0, P14_44281, rock2_44282, K_44278);
(void)({ const Value t95295 = P14_44281; ({ const Value t95296[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t95295, NM(204), SITE(62391), t95296, uint32_t(5)); }); });
{ double e_44295 = 0.0;
for (; (e_44295 < 6.0); (e_44295 = (e_44295 + 1.0))) {
{
double a2_44296 = ((-40.0) + (e_44295 * 13.4));
(void)({ const Value t95298 = P14_44281; ({ const Value t95299[] = {listed({listed({Value(a2_44296), Value(32.0)}), listed({Value(a2_44296), Value(35.0)}), listed({Value((a2_44296 + 2.0)), Value(38.6)}), listed({Value((a2_44296 + 4.5)), Value(39.6)}), listed({Value((a2_44296 + 7.0)), Value(38.6)}), listed({Value((a2_44296 + 9.0)), Value(35.0)}), listed({Value((a2_44296 + 9.0)), Value(32.0)})}), ({ const Value t95300 = K_44278; ({ const Value t95301[] = {({ const Value t95302 = K_44278; ({ const Value t95303[] = {({ const Value t95304 = K_44278; ({ const Value t95305[] = {get(i_44279, NM(74), SITE(62392))}; invoke(t95304, NM(248), SITE(62393), t95305, uint32_t(1)); }); }), get(get(K_44278, NM(190), SITE(62394)), NM(62), SITE(62395)), Value(0.55)}; invoke(t95302, NM(189), SITE(62396), t95303, uint32_t(3)); }); })}; invoke(t95300, NM(188), SITE(62397), t95301, uint32_t(1)); }); }), Value(false)}; invoke(t95298, NM(203), SITE(62398), t95299, uint32_t(3)); }); });
(void)({ const Value t95306 = P14_44281; ({ const Value t95307[] = {Value((a2_44296 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95306, NM(204), SITE(62399), t95307, uint32_t(5)); }); });
}
} }
(void)({ const Value t95308 = P14_44281; ({ const Value t95309[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95308, NM(204), SITE(62400), t95309, uint32_t(5)); }); });
(void)({ const Value t95310 = P14_44281; ({ const Value t95311[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t95310, NM(204), SITE(62401), t95311, uint32_t(5)); }); });
if (less(get(get(K_44278, NM(190), SITE(62402)), NM(321), SITE(62403)), Value((-2.0)), 1)) {
{ double e_44297 = 0.0;
for (; (e_44297 < 9.0); (e_44297 = (e_44297 + 1.0))) {
(void)({ const Value t95313 = P14_44281; ({ const Value t95314[] = {Value(({ double t95316 = ((-40.0) + (e_44297 * 9.0)); (t95316 + (4.0 * std::sin(({ double t95315 = (num(get(K_44278, NM(94), SITE(62404))) * 0.06); (t95315 + (e_44297 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t95317 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t95317, Jmod(e_44297, 3.0)); }), Value(false)}; invoke(t95313, NM(204), SITE(62405), t95314, uint32_t(6)); }); });
} }
}
(void)f6536((-34.0), 15.0, 27.0, 8.0, P14_44281, rock2_44282, K_44278);
(void)f6536(20.0, 13.0, 22.0, 9.0, P14_44281, rock2_44282, K_44278);
(void)f6536((-104.0), 28.0, 44.0, 11.0, P14_44281, rock2_44282, K_44278);
(void)f6536(116.0, 26.0, 40.0, 12.0, P14_44281, rock2_44282, K_44278);
(void)({ const Value t95318[] = {K_44278, P14_44281, Value(150.0), Value(17.0), get(i_44279, NM(72), SITE(62406))}; call(G.skirt_435, undefined, t95318, uint32_t(5)); });
return undefined;
}
// function 15090
Value w6669(const Call& c) { (void)c;     Value e_45058 = c[0]; 
return Value((less(get(e_45058, NM(301), SITE(63611)), Value(250.0), 1) && less(get(e_45058, NM(301), SITE(63612)), Value(285.0), 0)));
}
// out 15349
Value w6676(const Call& c) { (void)c;     Value K_45065 = c[0]; 
return Value((less(get(get(K_45065, NM(190), SITE(63615)), NM(321), SITE(63616)), Value((-4.0)), 1) && less(get(get(K_45065, NM(91), SITE(63617)), NM(69), SITE(63618)), Value(0.3), 0)));
}
// pickers 15536
Value w6699(const Call& c) { Globals& G = *now_; (void)c;     Value K_45196 = c[0]; Value q2_45197 = c[1]; Value T4_45198 = c[2]; 
Value P14_45199 = f89(K_45196, T4_45198, undefined); Value doy_45200 = ({ const Value t97615[] = {K_45196}; call(G.doyOf_270, undefined, t97615, uint32_t(1)); }); bool on13_45201 = (less(doy_45200, Value(236.0), 1) && less(doy_45200, Value(300.0), 0));
{ double e_45202 = 0.0;
for (; (e_45202 < 3.0); (e_45202 = (e_45202 + 1.0))) {
{
(void)({ const Value t97617 = P14_45199; ({ const Value t97618[] = {Value((3.0 + (e_45202 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t97617, NM(204), SITE(63815), t97618, uint32_t(5)); }); });
if (on13_45201) {
(void)({ const Value t97619[] = {({ Obj* t97620 = object(2); copyInto(t97620, P14_45199); t97620->put(NM(207), Value(function(w6700, "disc", 5, {P14_45199}, 2))); Value{t97620}; }), Value((3.1 + (e_45202 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_505, undefined, t97619, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t97621[] = {K_45196}; call(G.out_496, undefined, t97621, uint32_t(1)); }))) {
return undefined;
}
if (on13_45201) {
{
for (Walk t97622(listed({Value((-3.0)), Value(0.0)})); t97622.next();) { Value a2_45208 = t97622.now();
(void)({ const Value t97623 = P14_45199; ({ const Value t97624[] = {listed({listed({listed({a2_45208, Value(0.0)}), listed({add(a2_45208, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45208, Value(1.4)), Value(0.0)}), listed({add(a2_45208, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45208, Value(0.2)), Value(1.0)}), listed({add(a2_45208, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_45208, Value(0.45)), Value(2.0)}), listed({add(a2_45208, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t97623, NM(205), SITE(63816), t97624, uint32_t(3)); }); });
}
(void)({ const Value t97625[] = {K_45196, q2_45197, Value(1.4), made(SHAPE(1169), {TX(608), TX(60), Value(1.0)})}; call(G.one2_498, undefined, t97625, uint32_t(4)); });
(void)({ const Value t97626[] = {K_45196, q2_45197, Value((-1.4)), made(SHAPE(1166), {TX(940), Value((-1.0)), Value(2.0), TX(6100)}), Value(1.0)}; call(G.one2_498, undefined, t97626, uint32_t(5)); });
(void)({ const Value t97627[] = {K_45196, q2_45197, Value(2.6), made(SHAPE(2), {TX(608), Value(1.0)}), Value(2.0)}; call(G.one2_498, undefined, t97627, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97628[] = {K_45196, q2_45197, Value(0.0), made(SHAPE(1169), {TX(608), TX(915), Value(1.0)})}; call(G.one2_498, undefined, t97628, uint32_t(4)); });
}
}
(void)({ const Value t97629 = K_45196; ({ const Value t97630[] = {made(SHAPE(415), {TX(1653), add(get(q2_45197, NM(81), SITE(63817)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6101), Value(0.0), Value(1.0), Value(true)}), get(q2_45197, NM(74), SITE(63818)), get(T4_45198, NM(1407), SITE(63819))}; invoke(t97629, NM(1442), SITE(63820), t97630, uint32_t(3)); }); });
return undefined;
}
// tourgroup 15859
Value w6725(const Call& c) { Globals& G = *now_; (void)c;     Value K_45383 = c[0]; Value q2_45384 = c[1]; Value T4_45385 = c[2]; 
if (!truthy(({ const Value t98098[] = {K_45383}; call(G.out_496, undefined, t98098, uint32_t(1)); }))) {
return undefined;
}
Value g_45386 = ({ const Value t98099[] = {K_45383, Value(36.0), Value(0.7), Value((num(({ const Value t98100 = T4_45385; ({ const Value t98101[] = {Value(1.0)}; invoke(t98100, NM(97), SITE(64099), t98101, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98099, uint32_t(4)); }); Value P14_45387 = f89(K_45383, ({ Obj* t98102 = object(3); copyInto(t98102, T4_45385); t98102->put(NM(0), element(({ const Value t98103 = T4_45385; ({ const Value t98104[] = {({ Value t98105 = get(q2_45384, NM(81), SITE(64100)); add(t98105, get(g_45386, NM(0), SITE(64101))); })}; invoke(t98103, NM(6), SITE(64102), t98104, uint32_t(1)); }); }), 0.0)); t98102->put(NM(33), element(({ const Value t98106 = T4_45385; ({ const Value t98107[] = {({ Value t98108 = get(q2_45384, NM(81), SITE(64103)); add(t98108, get(g_45386, NM(0), SITE(64104))); })}; invoke(t98106, NM(6), SITE(64105), t98107, uint32_t(1)); }); }), 1.0)); Value{t98102}; }), undefined);
(void)({ const Value t98109 = K_45383; ({ const Value t98110[] = {({ Value t98111 = get(q2_45384, NM(81), SITE(64106)); add(t98111, get(g_45386, NM(0), SITE(64107))); }), get(q2_45384, NM(74), SITE(64108)), ({ Obj* t98112 = object(4); copyInto(t98112, ({ const Value t98113 = K_45383; ({ const Value t98114[] = {get(q2_45384, NM(78), SITE(64109))}; invoke(t98113, NM(323), SITE(64110), t98114, uint32_t(1)); }); })); t98112->put(NM(84), TX(940)); t98112->put(NM(85), get(g_45386, NM(85), SITE(64111))); t98112->put(NM(102), TX(6121)); Value{t98112}; })}; invoke(t98109, NM(96), SITE(64112), t98110, uint32_t(3)); }); });
(void)({ const Value t98115 = P14_45387; ({ const Value t98116[] = {listed({listed({listed({Value((0.3 * num(get(g_45386, NM(85), SITE(64113))))), Value(1.9)}), listed({Value((0.3 * num(get(g_45386, NM(85), SITE(64114))))), Value(3.0)})})}), get(P14_45387, NM(196), SITE(64115)), Value(1.0)}; invoke(t98115, NM(205), SITE(64116), t98116, uint32_t(3)); }); });
(void)({ const Value t98117 = P14_45387; ({ const Value t98118[] = {listed({listed({Value(((0.3 * num(get(g_45386, NM(85), SITE(64117)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_45386, NM(85), SITE(64118))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_45386, NM(85), SITE(64119)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t98117, NM(203), SITE(64120), t98118, uint32_t(2)); }); });
{ double e_45388 = 0.0;
for (; (e_45388 < 9.0); (e_45388 = (e_45388 + 1.0))) {
(void)({ const Value t98120 = K_45383; ({ const Value t98121[] = {Value(({ Value t98124 = ({ Value t98122 = get(q2_45384, NM(81), SITE(64121)); add(t98122, get(g_45386, NM(0), SITE(64122))); }); (num(t98124) - ({ Value t98123 = get(g_45386, NM(85), SITE(64123)); (num(t98123) * (1.6 + (e_45388 * 0.8))); })); })), get(q2_45384, NM(74), SITE(64124)), ({ Obj* t98125 = object(6); copyInto(t98125, ({ const Value t98126 = K_45383; ({ const Value t98127[] = {add(({ Value t98128 = get(q2_45384, NM(78), SITE(64125)); add(t98128, Value(e_45388)); }), Value(1.0))}; invoke(t98126, NM(323), SITE(64126), t98127, uint32_t(1)); }); })); t98125->put(NM(79), Value(({ double t98129 = (num(get(g_45386, NM(1204), SITE(64127))) * 4.4); (t98129 + (e_45388 * 1.3)); }))); t98125->put(NM(85), get(g_45386, NM(85), SITE(64128))); t98125->put(NM(10), ((Jmod(e_45388, 4.0) == 1.0) ? TX(60) : ((Jmod(e_45388, 4.0) == 3.0) ? TX(607) : ({ 0.0; undefined; })))); t98125->put(NM(115), Value((truthy(Jmod(e_45388, 3.0)) ? 0.0 : 2.0))); t98125->put(NM(116), TX(6094)); Value{t98125}; })}; invoke(t98120, NM(96), SITE(64129), t98121, uint32_t(3)); }); });
} }
return undefined;
}
// pt 15883
Value f6728(double a2_45403, Value o_45404, Value T4_45391, Value X_45393, Value d_45394, Value K_45389, Value P14_45397) { 
const Value t98162 = listOf(({ const Value t98159 = T4_45391; ({ const Value t98160[] = {Value(({ double t98161 = (num(X_45393) - (num(d_45394) * 3.8)); (t98161 + (a2_45403 * num(d_45394))); }))}; invoke(t98159, NM(6), SITE(64153), t98160, uint32_t(1)); }); })); Value x12_45405 = element(t98162, 0.0); Value y12_45406 = element(t98162, 1.0);
(void)({ const Value t98163 = K_45389; ({ const Value t98164[] = {get(P14_45397, NM(99), SITE(64154)), x12_45405, Value((num(y12_45406) - (0.62 * num(get(T4_45391, NM(191), SITE(64155)))))), get(T4_45391, NM(191), SITE(64156)), ({ Obj* t98165 = object(9); copyInto(t98165, o_45404); t98165->put(NM(102), ({ const Value t98166 = T4_45391; ({ const Value t98167[] = {get(o_45404, NM(99), SITE(64157))}; invoke(t98166, NM(134), SITE(64158), t98167, uint32_t(1)); }); })); t98165->put(NM(103), ({ const Value t98168 = T4_45391; ({ const Value t98169[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t98168, NM(134), SITE(64159), t98169, uint32_t(1)); }); })); t98165->put(NM(105), ({ const Value t98170 = T4_45391; ({ const Value t98171[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t98170, NM(134), SITE(64160), t98171, uint32_t(1)); }); })); t98165->put(NM(116), ({ const Value t98172 = T4_45391; ({ const Value t98173[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98172, NM(134), SITE(64161), t98173, uint32_t(1)); }); })); t98165->put(NM(84), TX(847)); t98165->put(NM(85), d_45394); t98165->put(NM(195), get(T4_45391, NM(196), SITE(64162))); t98165->put(NM(94), get(K_45389, NM(94), SITE(64163))); Value{t98165}; })}; invoke(t98163, NM(1452), SITE(64164), t98164, uint32_t(5)); }); });
return undefined;
}
// plough 15956
Value w6734(const Call& c) { Globals& G = *now_; (void)c;     Value K_45443 = c[0]; Value q2_45444 = c[1]; Value T4_45445 = c[2]; 
Value doy_45446 = ({ const Value t98291[] = {K_45443}; call(G.doyOf_270, undefined, t98291, uint32_t(1)); }); bool on13_45447 = ((less(doy_45446, Value(250.0), 1) && less(doy_45446, Value(330.0), 0)) || (less(doy_45446, Value(66.0), 1) && less(doy_45446, Value(118.0), 0))); Value g_45448 = ({ const Value t98292[] = {K_45443, Value(80.0), Value(2.0), Value((num(({ const Value t98293 = T4_45445; ({ const Value t98294[] = {Value(1.0)}; invoke(t98293, NM(97), SITE(64239), t98294, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98292, uint32_t(4)); }); Value X_45449 = ((on13_45447 && less(get(get(K_45443, NM(91), SITE(64243)), NM(463), SITE(64244)), Value(0.4), 0)) ? ({ Value t98295 = get(q2_45444, NM(81), SITE(64240)); add(t98295, get(g_45448, NM(0), SITE(64241))); }) : get(q2_45444, NM(81), SITE(64242))); Value d_45450 = get(g_45448, NM(85), SITE(64245));
(void)({ const Value t98296 = K_45443; ({ const Value t98297[] = {made(SHAPE(1137), {TX(1653), X_45449, d_45450, Value((on13_45447 ? 2.0 : 0.0)), Value(4.6), ({ Value t98298 = listed({TX(942), TX(6123), TX(6124)}); element(t98298, Jmod(std::fabs(num(get(q2_45444, NM(78), SITE(64246)))), 3.0)); }), get(g_45448, NM(1204), SITE(64247)), Value(less(get(get(K_45443, NM(190), SITE(64248)), NM(321), SITE(64249)), Value(1.0), 1))}), get(q2_45444, NM(74), SITE(64250)), get(T4_45445, NM(1407), SITE(64251))}; invoke(t98296, NM(1442), SITE(64252), t98297, uint32_t(3)); }); });
const Value t98301 = listOf(({ const Value t98299 = T4_45445; ({ const Value t98300[] = {Value((num(X_45449) - (num(d_45450) * 3.4)))}; invoke(t98299, NM(6), SITE(64253), t98300, uint32_t(1)); }); })); Value x_45451 = element(t98301, 0.0); Value y_45452 = element(t98301, 1.0); Value P14_45453 = ({ Value t98303 = ({ Obj* t98302 = object(3); copyInto(t98302, T4_45445); t98302->put(NM(0), x_45451); t98302->put(NM(33), y_45452); Value{t98302}; }); f89(K_45443, t98303, made(SHAPE(171), {d_45450})); });
(void)({ const Value t98304 = P14_45453; ({ const Value t98305[] = {({ Arr* t98306 = array(3); t98306->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t98306->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t98306, ({ const Value t98307 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t98308[] = {Value(function(w6735, "", 1, {}, 2))}; invoke(t98307, NM(41), SITE(64254), t98308, uint32_t(1)); }); })); Value{t98306}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t98304, NM(205), SITE(64255), t98305, uint32_t(3)); }); });
if ((on13_45447 && less(get(get(K_45443, NM(190), SITE(64256)), NM(321), SITE(64257)), Value((-2.0)), 1))) {
{
const Value t98309 = K_45443; needObject(t98309); Value c2_45455 = get(t98309, NM(99), SITE(64258));
(void)({ const Value t98310 = c2_45455; invoke(t98310, NM(132), SITE(64259), nullptr, uint32_t(0)); });
{ double e_45456 = 0.0;
for (; (e_45456 < 11.0); (e_45456 = (e_45456 + 1.0))) {
(void)({ const Value t98312 = K_45443; ({ const Value t98313[] = {c2_45455, ({ const Value t98314 = P14_45453; ({ const Value t98315[] = {Value(({ double t98317 = ((-4.0) - (1.5 * e_45456)); (t98317 + (1.4 * std::sin(({ double t98316 = (num(get(K_45443, NM(94), SITE(64260))) * 0.9); (t98316 + (e_45456 * 2.0)); })))); }))}; invoke(t98314, NM(76), SITE(64261), t98315, uint32_t(1)); }); }), ({ const Value t98318 = P14_45453; ({ const Value t98319[] = {Value(({ double t98322 = (1.4 + (1.6 * num(({ const Value t98320[] = {get(q2_45444, NM(78), SITE(64262)), Value(e_45456)}; call(G.hash_29, undefined, t98320, uint32_t(2)); })))); (t98322 + (0.8 * std::sin(({ double t98321 = (num(get(K_45443, NM(94), SITE(64263))) * 1.3); (t98321 + e_45456); })))); }))}; invoke(t98318, NM(198), SITE(64264), t98319, uint32_t(1)); }); }), Value((0.5 * num(get(T4_45445, NM(191), SITE(64265))))), Value(({ double t98323 = (num(get(K_45443, NM(94), SITE(64266))) * 19.0); (t98323 + (e_45456 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t98312, NM(1450), SITE(64267), t98313, uint32_t(8)); }); });
} }
(void)({ const Value t98328 = ({ const Value t98324 = K_45443; ({ const Value t98325[] = {({ const Value t98326 = K_45443; ({ const Value t98327[] = {get(get(K_45443, NM(190), SITE(64268)), NM(195), SITE(64269)), G.WHITE2_261, Value((0.5 * num(get(get(K_45443, NM(190), SITE(64270)), NM(223), SITE(64271)))))}; invoke(t98326, NM(189), SITE(64272), t98327, uint32_t(3)); }); })}; invoke(t98324, NM(188), SITE(64273), t98325, uint32_t(1)); }); }); set(c2_45455, NM(131), t98328, SITE(64274)); t98328; });
(void)({ const double t98329 = 1.1; set(c2_45455, NM(135), Value(t98329), SITE(64275)); t98329; });
(void)({ const Value t98330 = c2_45455; invoke(t98330, NM(136), SITE(64276), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bordertower 16122
Value w6748(const Call& c) { Globals& G = *now_; (void)c;     Value K_45535 = c[0]; Value q2_45536 = c[1]; Value T4_45537 = c[2]; 
Value P14_45538 = f89(K_45535, T4_45537, undefined);
(void)({ const Value t98621 = P14_45538; ({ const Value t98622[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t98621, NM(204), SITE(64452), t98622, uint32_t(5)); }); });
(void)({ const Value t98623 = P14_45538; ({ const Value t98624[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t98623, NM(204), SITE(64453), t98624, uint32_t(5)); }); });
(void)({ const Value t98625 = P14_45538; ({ const Value t98626[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_45536, NM(78), SITE(64454))}; invoke(t98625, NM(214), SITE(64455), t98626, uint32_t(9)); }); });
(void)({ const Value t98627 = P14_45538; ({ const Value t98628[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t98627, NM(204), SITE(64456), t98628, uint32_t(5)); }); });
(void)({ const Value t98629 = P14_45538; ({ const Value t98630[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_45536, NM(78), SITE(64457)), Value(1.0))}; invoke(t98629, NM(214), SITE(64458), t98630, uint32_t(9)); }); });
Value l_45539 = Value(array());
{ double e_45540 = 0.0;
for (; (e_45540 < 9.0); (e_45540 = (e_45540 + 1.0))) {
(void)({ const Value t98632 = l_45539; ({ const Value t98633[] = {listed({listed({Value((3.0 + (e_45540 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_45540 * 1.6))), Value(2.7)})})}; invoke(t98632, NM(5), SITE(64459), t98633, uint32_t(1)); }); });
} }
for (Walk t98634(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t98634.next();) { Value b_45541 = t98634.now();
(void)({ const Value t98635 = l_45539; ({ const Value t98636[] = {listed({listed({Value(3.0), b_45541}), listed({Value(15.8), b_45541})})}; invoke(t98635, NM(5), SITE(64460), t98636, uint32_t(1)); }); });
}
(void)({ const Value t98637 = P14_45538; ({ const Value t98638[] = {l_45539, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t98637, NM(205), SITE(64461), t98638, uint32_t(3)); }); });
if (truthy(({ const Value t98639[] = {K_45535}; call(G.out_496, undefined, t98639, uint32_t(1)); }))) {
{
(void)({ const Value t98640[] = {K_45535, q2_45536, Value((-3.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one2_498, undefined, t98640, uint32_t(4)); });
(void)({ const Value t98641[] = {K_45535, q2_45536, Value((-4.0)), made(SHAPE(171), {Value(1.0)}), Value(1.0)}; call(G.one2_498, undefined, t98641, uint32_t(5)); });
}
}
return undefined;
}
// species 16368
Value w6764(const Call& c) { (void)c;     Value r_45599 = c[0]; 
return (less(r_45599, Value(0.4), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// limb 17537
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45650 = c[0]; Value b_45651 = c[1]; Value p_45652 = c[2]; Value q2_45653 = c[3]; Value s2_45654 = c[4]; 
double dx_45655 = ({ Value t98759 = element(b_45651, 0.0); (num(t98759) - num(element(a2_45650, 0.0))); }); double dy_45656 = ({ Value t98760 = element(b_45651, 1.0); (num(t98760) - num(element(a2_45650, 1.0))); }); Value d_45657 = ({ const Value t98761[] = {({ const Value t98763 = ({ const Value t98762[] = {Value(dx_45655), Value(dy_45656)}; call(G.hypot_537, undefined, t98762, uint32_t(2)); }); truthy(t98763) ? t98763 : Value(0.000001); }), Value((num(add(p_45652, q2_45653)) * 0.999))}; call(G.min_535, undefined, t98761, uint32_t(2)); }); Value D9_45658 = ({ const Value t98765 = ({ const Value t98764[] = {Value(dx_45655), Value(dy_45656)}; call(G.hypot_537, undefined, t98764, uint32_t(2)); }); truthy(t98765) ? t98765 : Value(0.000001); }); double u_45659 = ({ double t98768 = ({ double t98767 = ({ double t98766 = (num(p_45652) * num(p_45652)); (t98766 - (num(q2_45653) * num(q2_45653))); }); (t98767 + (num(d_45657) * num(d_45657))); }); (t98768 / (2.0 * num(d_45657))); }); Value v_45660 = ({ const Value t98769[] = {({ const Value t98770[] = {Value(0.0), Value(((num(p_45652) * num(p_45652)) - (u_45659 * u_45659)))}; call(G.max_536, undefined, t98770, uint32_t(2)); })}; call(G.sqrt_538, undefined, t98769, uint32_t(1)); });
return listed({a2_45650, listed({Value(({ Value t98772 = ({ Value t98771 = element(a2_45650, 0.0); add(t98771, Value(((dx_45655 / num(D9_45658)) * u_45659))); }); (num(t98772) - (((dy_45656 / num(D9_45658)) * num(v_45660)) * num(s2_45654))); })), ({ Value t98774 = ({ Value t98773 = element(a2_45650, 1.0); add(t98773, Value(((dy_45656 / num(D9_45658)) * u_45659))); }); add(t98774, Value((((dx_45655 / num(D9_45658)) * num(v_45660)) * num(s2_45654)))); })}), listed({({ Value t98775 = element(a2_45650, 0.0); add(t98775, Value(((dx_45655 / num(D9_45658)) * num(d_45657)))); }), ({ Value t98776 = element(a2_45650, 1.0); add(t98776, Value(((dy_45656 / num(D9_45658)) * num(d_45657)))); })})});
}
// function 17674
Value w6797(const Call& c) { (void)c;     Value x_45675 = c[0]; 
return listed({x_45675, Value(1.3), x_45675, Value(3.66), Value(0.13), TX(5491)});
}
// function 17725
Value w6801(const Call& c) { Globals& G = *now_; (void)c;     const Value t98830 = listOf(c[0]); Value p_45683 = element(t98830, 0.0); Value col_45684 = element(t98830, 1.0); Value back4_45685 = element(t98830, 2.0); 
return listed({({ const Value t98831[] = {p_45683}; call(G.P2_563, undefined, t98831, uint32_t(1)); }), col_45684, back4_45685});
}
// plan 19055
Value w6885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46006 = c[0]; Value v_46007 = c[1]; Value c2_46008 = c[2]; 
Value T4_46009 = get(self, NM(798), SITE(65448)); Value w_46010 = get(T4_46009, NM(32), SITE(65449));
{ Box* x_46011 = box(add(s2_46006, Value(Jmax(1900.0, (num(v_46007) * num(({ const Value t99744 = self; ({ const Value t99745[] = {Value(55.0), Value(100.0)}; invoke(t99744, NM(404), SITE(65450), t99745, uint32_t(2)); }); }))))))); double n3_46012 = 0.0;
for (bool t99743 = false;; t99743 = true) { if (t99743) { x_46011 = box(x_46011->v); (n3_46012 = (n3_46012 + 1.0));
(void)(x_46011->v = add(x_46011->v, Value(130.0)));
 } if (!(n3_46012 < 60.0)) break;
{
bool ok2_46013 = true;
for (Walk t99746(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t99746.next();) { Value a2_46014 = t99746.now();
{
Value q2_46015 = ({ const Value t99747 = get(T4_46009, NM(1204), SITE(65451)); ({ const Value t99748[] = {add(x_46011->v, a2_46014)}; invoke(t99747, NM(6), SITE(65452), t99748, uint32_t(1)); }); });
if (truthy(({ const Value t99756 = ({ const Value t99752 = ({ const Value t99751 = ({ const Value t99750 = ({ const Value t99749 = get(q2_46015, NM(66), SITE(65453)); truthy(t99749) ? t99749 : get(q2_46015, NM(427), SITE(65454)); }); truthy(t99750) ? t99750 : Value(less(get(q2_46015, NM(456), SITE(65455)), Value((1.0 / 420.0)), 1)); }); truthy(t99751) ? t99751 : Value((std::fabs(num(get(q2_46015, NM(364), SITE(65456)))) > 0.045)); }); truthy(t99752) ? t99752 : Value(equal(get(q2_46015, NM(385), SITE(65457)), TX(162))); }); truthy(t99756) ? t99756 : Value(({ Value t99755 = get(q2_46015, NM(1041), SITE(65458)); !equal(t99755, get(({ const Value t99753 = get(T4_46009, NM(1204), SITE(65459)); ({ const Value t99754[] = {x_46011->v}; invoke(t99753, NM(6), SITE(65460), t99754, uint32_t(1)); }); }), NM(1041), SITE(65461))); })); }))) {
(void)(ok2_46013 = false);
}
}
}
if (truthy(({ const bool t99757 = ok2_46013; !t99757 ? Value(t99757) : get(T4_46009, NM(253), SITE(65462)); }))) {
{
for (Walk t99758(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t99758.next();) { Value a2_46016 = t99758.now();
if (truthy(({ const Value t99766 = ({ const Value t99763 = ({ const Value t99759 = get(T4_46009, NM(253), SITE(65463)); ({ const Value t99760[] = {add(x_46011->v, a2_46016), Value(1.0)}; invoke(t99759, NM(480), SITE(65464), t99760, uint32_t(2)); }); }); truthy(t99763) ? t99763 : ({ const Value t99761 = get(T4_46009, NM(253), SITE(65465)); ({ const Value t99762[] = {add(x_46011->v, a2_46016), Value(1.0)}; invoke(t99761, NM(356), SITE(65466), t99762, uint32_t(2)); }); }); }); truthy(t99766) ? t99766 : Value(less(({ const Value t99764 = get(T4_46009, NM(253), SITE(65467)); ({ const Value t99765[] = {add(x_46011->v, a2_46016), Value(1.0)}; invoke(t99764, NM(1109), SITE(65468), t99765, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_46013 = false);
}
}
}
}
if (truthy(({ const bool t99771 = !ok2_46013; t99771 ? Value(t99771) : ({ const Value t99769 = ({ const Value t99767 = w_46010; ({ const Value t99768[] = {Value((num(x_46011->v) - 420.0)), add(x_46011->v, Value(420.0))}; invoke(t99767, NM(83), SITE(65469), t99768, uint32_t(2)); }); }); ({ const Value t99770[] = {Value(function(w6886, "", 1, {Value(reinterpret_cast<uint64_t>(x_46011), 0)}, 2))}; invoke(t99769, NM(8), SITE(65470), t99770, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t99772 = made(SHAPE(1196), {x_46011->v, get(c2_46008, NM(156), SITE(65471)), null}); set(self, NM(2108), t99772, SITE(65472)); t99772; });
return undefined;
}
} }
return undefined;
}
// function 19109
Value w6895(const Call& c) { (void)c;     Value q2_46049 = c[0]; 
return Value(!truthy(get(q2_46049, NM(547), SITE(65581))));
}
// guard 20187
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46621 = c[0]; Value me_46622 = c[1]; 
Value T4_46623 = get(self, NM(798), SITE(67011)); Value S37_46624 = get(self, NM(616), SITE(67012));
if (({ Value t101268 = get(o_46621, NM(1599), SITE(67013)); less(t101268, get(T4_46623, NM(94), SITE(67014)), 1); })) {
return undefined;
}
Value h4_46625 = ({ const Value t101269[] = {o_46621}; call(G.halfOf_635, undefined, t101269, uint32_t(1)); }); Value a2_46626 = ({ const Value t101270 = get(T4_46623, NM(32), SITE(67015)); ({ const Value t101271[] = {get(o_46621, NM(81), SITE(67016)), ({ const Value t101272 = get(o_46621, NM(479), SITE(67017)); !t101272.none() ? t101272 : get(o_46621, NM(6), SITE(67018)); }), get(o_46621, NM(85), SITE(67019))}; invoke(t101270, NM(74), SITE(67020), t101271, uint32_t(3)); }); }); Value z_46627 = ({ const Value t101273 = S37_46624; ({ const Value t101274[] = {o_46621}; invoke(t101273, NM(74), SITE(67021), t101274, uint32_t(1)); }); }); Value e_46628 = element(({ const Value t101279 = ({ const Value t101277 = ({ const Value t101275 = S37_46624; ({ const Value t101276[] = {o_46621, Value(1.7)}; invoke(t101275, NM(947), SITE(67022), t101276, uint32_t(2)); }); }); ({ const Value t101278[] = {Value(function(w7002, "", 1, {o_46621, a2_46626, z_46627, h4_46625}, 2))}; invoke(t101277, NM(4), SITE(67023), t101278, uint32_t(1)); }); }); ({ const Value t101280[] = {Value(function(w7003, "", 2, {}, 2))}; invoke(t101279, NM(21), SITE(67024), t101280, uint32_t(1)); }); }), 0.0);
if (!truthy(e_46628)) {
return undefined;
}
if (({ Value t101281 = get(get(e_46628, NM(524), SITE(67025)), NM(2548), SITE(67026)); !equal(t101281, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t101285 = (({ double t101284 = std::fabs(({ Value t101282 = get(o_46621, NM(81), SITE(67028)); (num(t101282) - num(get(T4_46623, NM(81), SITE(67029)))); })); (t101284 < ((num(({ Value t101283 = get(o_46621, NM(11), SITE(67030)); add(t101283, get(T4_46623, NM(11), SITE(67031))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46623, NM(94), SITE(67027)), Value(0.4))); set(o_46621, NM(2549), t101285, SITE(67032)); t101285; });
return undefined;
}
}
(void)({ const Value t101286 = add(get(T4_46623, NM(94), SITE(67033)), Value(0.2)); set(o_46621, NM(1599), t101286, SITE(67034)); t101286; });
Value B8_46629 = ({ const Value t101292 = ({ const Value t101287 = self; ({ const Value t101288[] = {o_46621}; invoke(t101287, NM(537), SITE(67035), t101288, uint32_t(1)); }); }); truthy(t101292) ? t101292 : ({ Obj* t101289 = object(3); copyInto(t101289, ({ const Value t101290 = self; ({ const Value t101291[] = {Value(0.0), Value(0.1), o_46621}; invoke(t101290, NM(1175), SITE(67036), t101291, uint32_t(3)); }); })); t101289->put(NM(1145), Value(0.0)); t101289->put(NM(82), Value(9.0)); Value{t101289}; }); }); Value r_46630 = ({ const Value t101293 = self; ({ const Value t101294[] = {o_46621, get(B8_46629, NM(1145), SITE(67037)), B8_46629, Value(2.5)}; invoke(t101293, NM(1204), SITE(67038), t101294, uint32_t(4)); }); });
if (truthy(({ const Value t101295 = r_46630; !truthy(t101295) ? t101295 : Value(!less(get(r_46630, NM(822), SITE(67039)), Value(0.0), 1)); }))) {
{
(void)({ const Value t101296 = self; ({ const Value t101297[] = {o_46621, r_46630, get(e_46628, NM(1145), SITE(67040)), (truthy(get(r_46630, NM(820), SITE(67041))) ? TX(6180) : TX(931))}; invoke(t101296, NM(2585), SITE(67042), t101297, uint32_t(4)); }); });
return undefined;
}
}
Value q2_46631 = get(e_46628, NM(524), SITE(67043)); Value m3_46632 = made(SHAPE(1218), {Value((Jmin(num(a2_46626), num(z_46627)) - num(h4_46625))), add(Value(Jmax(num(a2_46626), num(z_46627))), h4_46625), get(e_46628, NM(1146), SITE(67044))}); Value f3_46633 = ({ const Value t101302 = ({ const Value t101298 = S37_46624; ({ const Value t101299[] = {q2_46631, get(e_46628, NM(1145), SITE(67045)), m3_46632, add(get(e_46628, NM(1146), SITE(67046)), Value(1.5))}; invoke(t101298, NM(326), SITE(67047), t101299, uint32_t(4)); }); }); truthy(t101302) ? t101302 : ({ const Value t101300 = S37_46624; ({ const Value t101301[] = {q2_46631, get(e_46628, NM(1145), SITE(67048)), m3_46632, add(get(e_46628, NM(1146), SITE(67049)), Value(1.5))}; invoke(t101300, NM(13), SITE(67050), t101301, uint32_t(4)); }); }); });
if (truthy(f3_46633)) {
{
(void)({ const Value t101303 = self; ({ const Value t101304[] = {q2_46631, f3_46633, get(e_46628, NM(1145), SITE(67051)), (truthy(get(f3_46633, NM(820), SITE(67052))) ? TX(6180) : TX(6181)), Value(G.LONG_600)}; invoke(t101303, NM(2585), SITE(67053), t101304, uint32_t(5)); }); });
(void)({ const Value t101305 = get(T4_46623, NM(802), SITE(67054)); ({ const Value t101306[] = {q2_46631, get(q2_46631, NM(2548), SITE(67055)), add(get(e_46628, NM(1146), SITE(67056)), Value(0.2)), Value(true)}; invoke(t101305, NM(1900), SITE(67057), t101306, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t101307 = 0.5; set(q2_46631, NM(1809), Value(t101307), SITE(67058)); t101307; });
(void)({ const Value t101311 = (({ double t101310 = std::fabs(({ Value t101308 = get(o_46621, NM(81), SITE(67060)); (num(t101308) - num(get(T4_46623, NM(81), SITE(67061)))); })); (t101310 < ((num(({ Value t101309 = get(o_46621, NM(11), SITE(67062)); add(t101309, get(T4_46623, NM(11), SITE(67063))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46623, NM(94), SITE(67059)), Value(0.4))); set(o_46621, NM(2549), t101311, SITE(67064)); t101311; });
}
}
return undefined;
}
// function 21176
Value w7046(const Call& c) { (void)c;   const Value m3_47035 = c.fn->held_()[0]; const Value o_47024 = c.fn->held_()[1];  Value h4_47046 = c[0]; 
return Value(((!truthy(({ const Value t102829 = get(h4_47046, NM(233), SITE(68935)); !truthy(t102829) ? t102829 : m3_47035; })) && (({ double t102831 = ({ Value t102830 = get(h4_47046, NM(81), SITE(68936)); (num(t102830) - num(get(o_47024, NM(81), SITE(68937)))); }); (t102831 * num(get(o_47024, NM(85), SITE(68938)))); }) > (-20.0))) && (({ double t102833 = ({ Value t102832 = get(h4_47046, NM(81), SITE(68939)); (num(t102832) - num(get(o_47024, NM(81), SITE(68940)))); }); (t102833 * num(get(o_47024, NM(85), SITE(68941)))); }) < 330.0)));
}
// hips 21641
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value t_47131 = c[0]; 
return made(SHAPE(1234), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t102998[] = {t_47131}; call(G.sin2_668, undefined, t102998, uint32_t(1)); }))))});
}
// pour 21718
Value w7101(const Call& c) { Globals& G = *now_; (void)c;     Value t_47182 = c[0]; 
Value a2_47183 = ({ const Value t103080[] = {t_47182, Value(0.0), Value(0.7)}; call(G.ease2_678, undefined, t103080, uint32_t(3)); });
return made(SHAPE(1233), {Value(0.06), ({ const Value t103081[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_47183}; call(G.mid2_680, undefined, t103081, uint32_t(3)); }), ({ const Value t103082[] = {G.E_682, listed({Value(0.16), Value(0.16)}), a2_47183}; call(G.mid2_680, undefined, t103082, uint32_t(3)); }), Value(0.16)});
}
// function 25882
Value w7281(const Call& c) { (void)c;     Value q2_47731 = c[0]; 
return ({ Arr* t104077 = array(3); t104077->push(element(q2_47731, 0.0)); t104077->push(Value((num(element(q2_47731, 1.0)) * 0.06))); spread(t104077, ({ const Value t104078 = q2_47731; ({ const Value t104079[] = {Value(2.0)}; invoke(t104078, NM(187), SITE(69636), t104079, uint32_t(1)); }); })); Value{t104077}; });
}
// box3 25956
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value x_47772 = c[0]; Value y_47773 = c[1]; Value len_47774 = c[2]; Value wid_47775 = c[3]; Value t104161 = c[4]; if (t104161.undef()) t104161 = Value(0.0); Value yaw_47776 = t104161; 
return made(SHAPE(77), {x_47772, y_47773, Value((num(len_47774) / 2.0)), Value((num(wid_47775) / 2.0)), ({ const Value t104162[] = {yaw_47776}; call(G.cos5_810, undefined, t104162, uint32_t(1)); }), ({ const Value t104163[] = {yaw_47776}; call(G.sin5_809, undefined, t104163, uint32_t(1)); })});
}
// q 26119
Value w7313(const Call& c) { Globals& G = *now_; (void)c;     Value l_47832 = c[0]; Value a2_47833 = restArgs(c, 1); 
return element(l_47832, std::floor(({ Value t104271 = ({ Arr* t104270 = array(1); spread(t104270, a2_47833); const Value t104270r = call(G.hash_29, undefined, t104270->a, uint32_t(t104270->n)); keep(t104270); t104270r; }); (num(t104271) * num(lengthOf(l_47832, SITE(69785)))); })));
}
// function 27981
Value w7465(const Call& c) { (void)c;   const Value S37_48342 = c.fn->held_()[0]; const Value who4_48343 = c.fn->held_()[1]; const Value from3_48345 = c.fn->held_()[2]; const Value gap3_48346 = c.fn->held_()[3];  Value __48347 = c[0]; Value i_48348 = c[1]; 
Value a2_48349 = ({ const Value t106337 = S37_48342; ({ const Value t106338[] = {(truthy(({ const Value t106342 = global(NM(126), SITE(71573)); ({ const Value t106343[] = {who4_48343}; invoke(t106342, NM(1505), SITE(71574), t106343, uint32_t(1)); }); })) ? ({ const Value t106339 = S37_48342; ({ const Value t106340[] = {who4_48343}; invoke(t106339, NM(887), SITE(71572), t106340, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48343)), TX(96)) ? ({ const Value t106341[] = {S37_48342, i_48348}; call(who4_48343, undefined, t106341, uint32_t(2)); }) : who4_48343)), from3_48345}; invoke(t106337, NM(888), SITE(71575), t106338, uint32_t(2)); }); });
(void)({ const Value t106344 = a2_48349; const Value t106346 = get(t106344, NM(0), SITE(71576)); const double t106347 = (num(t106346) - ((num(get(a2_48349, NM(85), SITE(71577))) * num(i_48348)) * num(gap3_48346))); set(t106344, NM(0), Value(t106347), SITE(71578)); t106347; });
return a2_48349;
}
// function 32391
static Sleeper g7530(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48533 = c[0]; 
Value a2_48534 = ({ const Value t107516 = S37_48533; ({ const Value t107517[] = {TX(665), TX(668)}; invoke(t107516, NM(888), SITE(72431), t107517, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107518 = a2_48534; ({ const Value t107519[] = {get(S37_48533, NM(0), SITE(72432)), get(S37_48533, NM(74), SITE(72433))}; invoke(t107518, NM(886), SITE(72434), t107519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107520 = a2_48534; ({ const Value t107521[] = {TX(901), ({ const Value t107522 = S37_48533; ({ const Value t107523[] = {Value(4.0), Value(7.0)}; invoke(t107522, NM(86), SITE(72435), t107523, uint32_t(2)); }); }), made(SHAPE(92), {TX(1024)})}; invoke(t107520, NM(890), SITE(72436), t107521, uint32_t(3)); }); })});
if (truthy(({ const Value t107524 = S37_48533; ({ const Value t107525[] = {Value(0.12)}; invoke(t107524, NM(571), SITE(72437), t107525, uint32_t(1)); }); }))) {
{
(void)({ const Value t107526 = S37_48533; ({ const Value t107527[] = {TX(772), Value((-18.0)), a2_48534}; invoke(t107526, NM(870), SITE(72438), t107527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107528 = a2_48534; ({ const Value t107529[] = {TX(772), Value(4.0)}; invoke(t107528, NM(890), SITE(72439), t107529, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107530 = a2_48534; ({ const Value t107531[] = {TX(954), Value(5.0)}; invoke(t107530, NM(890), SITE(72440), t107531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107532 = a2_48534; ({ const Value t107533[] = {TX(716), Value(5.0), made(SHAPE(92), {TX(46)})}; invoke(t107532, NM(890), SITE(72441), t107533, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t107534 = a2_48534; ({ const Value t107535[] = {TX(773), Value(2.6)}; invoke(t107534, NM(890), SITE(72442), t107535, uint32_t(2)); }); })});
(void)({ const Value t107536 = S37_48533; ({ const Value t107537[] = {TX(675), get(a2_48534, NM(0), SITE(72443)), get(a2_48534, NM(74), SITE(72444)), Value(1.0)}; invoke(t107536, NM(901), SITE(72445), t107537, uint32_t(4)); }); });
if (truthy(({ const Value t107538 = S37_48533; ({ const Value t107539[] = {Value(0.3)}; invoke(t107538, NM(571), SITE(72446), t107539, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107540 = a2_48534; ({ const Value t107541[] = {Value(9.0)}; invoke(t107540, NM(331), SITE(72447), t107541, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t107542 = a2_48534; ({ const Value t107543[] = {get(S37_48533, NM(0), SITE(72448)), get(S37_48533, NM(74), SITE(72449))}; invoke(t107542, NM(886), SITE(72450), t107543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107544 = a2_48534; ({ const Value t107545[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(1024)})}; invoke(t107544, NM(890), SITE(72451), t107545, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107546 = a2_48534; ({ const Value t107547[] = {TX(907), Value(2.0)}; invoke(t107546, NM(890), SITE(72452), t107547, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t107548 = a2_48534; invoke(t107548, NM(892), SITE(72453), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33966
Value w7629(const Call& c) { Globals& G = *now_; (void)c;   Box* X_48860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_48859 = c.fn->held_()[1]; const Value z_48856 = c.fn->held_()[2];  Value g_48865 = c[0]; 
return ({ const Value t109157[] = {g_48865, ({ Value t109158 = X_48860->v; add(t109158, get(P14_48859, NM(81), SITE(73658))); }), z_48856, Value(((num(({ const Value t109159[] = {g_48865}; call(G.width_827, undefined, t109159, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_991, undefined, t109157, uint32_t(5)); });
}
// also 34011
Value w7637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_48892 = c[0]; 
Value q2_48893 = made(SHAPE(1323), {gen_48892, Value(false)});
(void)({ const Value t109210 = get(self, NM(1358), SITE(73704)); ({ const Value t109211[] = {q2_48893}; invoke(t109210, NM(5), SITE(73705), t109211, uint32_t(1)); }); });
if (truthy(get(({ const Value t109212 = get(q2_48893, NM(910), SITE(73706)); invoke(t109212, NM(469), SITE(73707), nullptr, uint32_t(0)); }), NM(825), SITE(73708)))) {
(void)({ const bool t109213 = true; set(q2_48893, NM(825), Value(t109213), SITE(73709)); t109213; });
}
return q2_48893;
}
// step 34090
Value w7658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48919 = c[0]; 
(void)({ const Value t109310 = self; const Value t109312 = get(t109310, NM(93), SITE(73785)); const Value t109313 = add(t109312, dt_48919); set(t109310, NM(93), t109313, SITE(73786)); t109313; });
for (Walk t109314(({ Arr* t109315 = array(1); spread(t109315, get(self, NM(1358), SITE(73787))); Value{t109315}; })); t109314.next();) { Value q2_48920 = t109314.now();
if (truthy(({ const bool t109318 = !truthy(get(q2_48920, NM(825), SITE(73788))); !t109318 ? Value(t109318) : get(({ const Value t109316 = get(q2_48920, NM(910), SITE(73789)); ({ const Value t109317[] = {dt_48919}; invoke(t109316, NM(469), SITE(73790), t109317, uint32_t(1)); }); }), NM(825), SITE(73791)); }))) {
(void)({ const bool t109319 = true; set(q2_48920, NM(825), Value(t109319), SITE(73792)); t109319; });
}
}
(void)({ const Value t109322 = ({ const Value t109320 = get(self, NM(1358), SITE(73793)); ({ const Value t109321[] = {Value(function(w7659, "", 1, {}, 2))}; invoke(t109320, NM(4), SITE(73794), t109321, uint32_t(1)); }); }); set(self, NM(1358), t109322, SITE(73795)); t109322; });
for (Walk t109323(get(self, NM(156), SITE(73796))); t109323.next();) { Value a2_48922 = t109323.now();
{
if (less(get(a2_48922, NM(603), SITE(73797)), Value(0.0), 0)) {
(void)({ const double t109324 = 0.0; set(a2_48922, NM(603), Value(t109324), SITE(73798)); t109324; });
}
(void)({ const Value t109325 = a2_48922; const Value t109327 = get(t109325, NM(93), SITE(73799)); const Value t109328 = add(t109327, dt_48919); set(t109325, NM(93), t109328, SITE(73800)); t109328; });
if (truthy(({ const Value t109331 = ({ const Value t109329 = get(a2_48922, NM(914), SITE(73801)); !truthy(t109329) ? t109329 : Value(!truthy(get(a2_48922, NM(2634), SITE(73802)))); }); !truthy(t109331) ? t109331 : ({ Value t109330 = G.FOWL_737; element(t109330, get(a2_48922, NM(914), SITE(73803))); }); }))) {
{
double v_48923 = (less(dt_48919, Value(0.0), 1) ? (num(({ const Value t109332[] = {Value(({ Value t109336 = ({ const Value t109333 = get(a2_48922, NM(603), SITE(73804)); truthy(t109333) ? t109333 : Value(0.0); }); (num(t109336) - num(({ const Value t109335 = ({ const Value t109334 = get(a2_48922, NM(2645), SITE(73805)); !t109334.none() ? t109334 : get(a2_48922, NM(603), SITE(73806)); }); !t109335.none() ? t109335 : Value(0.0); }))); }))}; call(G.abs7_975, undefined, t109332, uint32_t(1)); })) / num(dt_48919)) : 0.0);
(void)({ const Value t109340 = ({ const Value t109337[] = {({ Value t109339 = ({ const Value t109338 = get(a2_48922, NM(550), SITE(73807)); truthy(t109338) ? t109338 : Value(0.0); }); add(t109339, Value(((v_48923 > 0.4) ? (num(dt_48919) / 0.15) : ((-num(dt_48919)) / 0.4)))); })}; call(G.clamp5_979, undefined, t109337, uint32_t(1)); }); set(a2_48922, NM(550), t109340, SITE(73808)); t109340; });
if (truthy(get(a2_48922, NM(550), SITE(73809)))) {
{
(void)({ const Value t109345 = ({ Value t109344 = ({ const Value t109341 = get(a2_48922, NM(788), SITE(73810)); truthy(t109341) ? t109341 : Value(0.0); }); add(t109344, Value(({ double t109343 = (num(dt_48919) * G.TAU18_978); (t109343 * num(get(({ Value t109342 = G.FOWL_737; element(t109342, get(a2_48922, NM(914), SITE(73811))); }), NM(2407), SITE(73812)))); }))); }); set(a2_48922, NM(788), t109345, SITE(73813)); t109345; });
(void)({ const double t109346 = ((v_48923 > 0.4) ? 1.0 : 0.0); set(a2_48922, NM(103), Value(t109346), SITE(73814)); t109346; });
}
}
}
}
(void)({ const Value t109348 = ({ const Value t109347 = get(a2_48922, NM(603), SITE(73815)); truthy(t109347) ? t109347 : Value(0.0); }); set(a2_48922, NM(2645), t109348, SITE(73816)); t109348; });
if (truthy(({ const Value t109349 = get(a2_48922, NM(924), SITE(73817)); !truthy(t109349) ? t109349 : Value(!truthy(get(a2_48922, NM(445), SITE(73818)))); }))) {
(void)({ const Value t109350 = self; ({ const Value t109351[] = {a2_48922, dt_48919}; invoke(t109350, NM(2408), SITE(73819), t109351, uint32_t(2)); }); });
}
}
}
(void)({ const Value t109354 = ({ const Value t109352 = get(self, NM(156), SITE(73820)); ({ const Value t109353[] = {Value(function(w7660, "", 1, {}, 2))}; invoke(t109352, NM(4), SITE(73821), t109353, uint32_t(1)); }); }); set(self, NM(156), t109354, SITE(73822)); t109354; });
if (((less(get(self, NM(93), SITE(73823)), Value(420.0), 1) && !truthy(get(get(self, NM(857), SITE(73824)), NM(392), SITE(73825)))) && !truthy(get(get(self, NM(857), SITE(73826)), NM(1115), SITE(73827))))) {
(void)({ const Value t109355 = Value(array()); set(self, NM(1358), t109355, SITE(73828)); t109355; });
}
return Value(less(lengthOf(get(self, NM(1358), SITE(73829)), SITE(73830)), Value(0.0), 1));
}
// function 34315
Value w7684(const Call& c) { (void)c;     Value S37_49009 = c[0]; 
return Value(!truthy(get(get(S37_49009, NM(857), SITE(74159)), NM(1115), SITE(74160))));
}
// function 34411
Value w7704(const Call& c) { (void)c;   const Value H5_49056 = c.fn->held_()[0];  Value p_49068 = c[0]; 
return element(H5_49056, get(p_49068, NM(1), SITE(74339)));
}
// function 34674
Value w7763(const Call& c) { (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value X_49256 = c.fn->held_()[1]; const Value Y_49257 = c.fn->held_()[2]; const Value x_49250 = c.fn->held_()[3]; const Value m3_49252 = c.fn->held_()[4]; const Value d_49255 = c.fn->held_()[5]; const Value y_49251 = c.fn->held_()[6];  const Value t110276 = listOf(c[0]); Value u_49269 = element(t110276, 0.0); Value v_49270 = element(t110276, 1.0); Value i_49271 = c[1]; 
return ({ const Value t110277 = c2_49254; const Value t110278 = element(t110277, (truthy(i_49271) ? TX(87) : TX(88))); ({ const Value t110279[] = {f7759(u_49269, x_49250, m3_49252, d_49255), Value(f7760(v_49270, y_49251, m3_49252))}; call(t110278, t110277, t110279, uint32_t(2)); }); });
}
// disc 34686
Value w7764(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value X_49256 = c.fn->held_()[1]; const Value Y_49257 = c.fn->held_()[2]; const Value m3_49252 = c.fn->held_()[3]; const Value line8_49253 = c.fn->held_()[4]; const Value x_49250 = c.fn->held_()[5]; const Value d_49255 = c.fn->held_()[6]; const Value y_49251 = c.fn->held_()[7];  Value u_49272 = c[0]; Value v_49273 = c[1]; Value r_49274 = c[2]; Value col_49275 = c[3]; Value t110280 = c[4]; if (t110280.undef()) t110280 = Value(true); Value ink_49276 = t110280; 
(void)({ const Value t110281 = c2_49254; invoke(t110281, NM(132), SITE(74708), nullptr, uint32_t(0)); });
(void)({ const Value t110282 = c2_49254; ({ const Value t110283[] = {f7759(u_49272, x_49250, m3_49252, d_49255), Value(f7760(v_49273, y_49251, m3_49252)), Value((num(r_49274) * num(m3_49252))), Value(0.0), Value(G.TAU18_978)}; invoke(t110282, NM(146), SITE(74709), t110283, uint32_t(5)); }); });
(void)({ const Value t110284 = col_49275; set(c2_49254, NM(49), t110284, SITE(74710)); t110284; });
(void)({ const Value t110285 = c2_49254; invoke(t110285, NM(134), SITE(74711), nullptr, uint32_t(0)); });
if (truthy(ink_49276)) {
{
(void)({ const Value t110286 = line8_49253; set(c2_49254, NM(131), t110286, SITE(74712)); t110286; });
(void)({ const double t110287 = 0.8; set(c2_49254, NM(135), Value(t110287), SITE(74713)); t110287; });
(void)({ const Value t110288 = c2_49254; invoke(t110288, NM(136), SITE(74714), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36432
Value w7880(const Call& c) { (void)c;     Value q2_50084 = c[0]; 
return get(q2_50084, NM(74), SITE(75858));
}
// line8 43311
Value f8060(Value p_50823, Value wide4_50824, Value f3_50825, Value o_50826, Value out7_50790) { Globals& G = *now_; if (missing(o_50826)) o_50826 = Value(object()); 
if (less(lengthOf(p_50823, SITE(76829)), Value(1.0), 1)) {
{
Value a2_50827 = Value(1000000000000.0); Value b_50828 = Value((-1000000000000.0));
for (Walk t113436(p_50823); t113436.next();) { Value q2_50829 = t113436.now();
{
(void)(a2_50827 = ({ const Value t113437[] = {a2_50827, element(q2_50829, 0.0)}; call(G.min9_1151, undefined, t113437, uint32_t(2)); }));
(void)(b_50828 = ({ const Value t113438[] = {b_50828, element(q2_50829, 0.0)}; call(G.max9_1152, undefined, t113438, uint32_t(2)); }));
}
}
(void)({ const Value t113439 = out7_50790; ({ const Value t113440[] = {({ Obj* t113441 = object(8); t113441->put(NM(93), TX(494)); t113441->put(NM(571), p_50823); t113441->put(NM(32), wide4_50824); t113441->put(NM(154), (equal(Value(kindOf(f3_50825)), TX(1581)) ? listed({f3_50825, f3_50825, f3_50825}) : f3_50825)); t113441->put(NM(100), a2_50827); t113441->put(NM(169), b_50828); t113441->put(NM(442), Value(0.0)); copyInto(t113441, o_50826); Value{t113441}; })}; invoke(t113439, NM(5), SITE(76830), t113440, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8060(const Call& c) { (void)c; const Value out7_50790 = c.fn->held_()[0]; return Value(f8060(c[0], c[1], c[2], c[3], out7_50790)); }
// dab 43494
Value w8091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50998 = c[0]; Value o_50999 = c[1]; Value r_51000 = c[2]; Value long3_51001 = c[3]; Value id_51002 = c[4]; 
Value p_51003 = Value(array()); double n3_51004 = 7.0;
{ double i_51005 = 0.0;
for (; (i_51005 < n3_51004); (i_51005 = (i_51005 + 1.0))) {
{
double a2_51006 = ((({ double t113748 = i_51005; (t113748 + (0.3 * num(({ const Value t113746 = self; ({ const Value t113747[] = {Value(204.0), id_51002, Value(i_51005)}; invoke(t113746, NM(155), SITE(76895), t113747, uint32_t(3)); }); })))); }) / n3_51004) * 6.283); double q2_51007 = (num(r_51000) * (0.74 + (0.42 * num(({ const Value t113749 = self; ({ const Value t113750[] = {Value(205.0), id_51002, Value(i_51005)}; invoke(t113749, NM(155), SITE(76896), t113750, uint32_t(3)); }); })))));
(void)({ const Value t113751 = p_51003; ({ const Value t113752[] = {listed({add(X_50998, Value(((std::cos(a2_51006) * q2_51007) * num(long3_51001)))), add(o_50999, Value((num(({ const Value t113753[] = {Value(a2_51006)}; call(G.sin8_1154, undefined, t113753, uint32_t(1)); })) * q2_51007)))})}; invoke(t113751, NM(5), SITE(76897), t113752, uint32_t(1)); }); });
}
} }
return p_51003;
}
// piece 43627
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value K_51150 = c[0]; Value R3_51151 = c[1]; Value a2_51152 = c[2]; Value b_51153 = c[3]; Value o0_51154 = c[4]; Value o1_51155 = c[5]; 
const Value t113983 = K_51150; needObject(t113983); Value c2_51156 = get(t113983, NM(99), SITE(76984)); Value PX_51157 = get(t113983, NM(260), SITE(76985)); Value PY_51158 = get(t113983, NM(261), SITE(76986)); Value world_51159 = get(t113983, NM(90), SITE(76987)); Value XS_51160 = ({ const Value t113984 = K_51150; ({ const Value t113985[] = {a2_51152, b_51153, get(R3_51151, NM(1118), SITE(76988))}; invoke(t113984, NM(339), SITE(76989), t113985, uint32_t(3)); }); }); double n3_51161 = (num(lengthOf(XS_51160, SITE(76990))) - 1.0);
{ double k_51162 = 0.0;
for (; (k_51162 <= n3_51161); (k_51162 = (k_51162 + 1.0))) {
{
Value X_51163 = element(XS_51160, k_51162); Value z_51164 = ({ double t113988 = G.OURS_33; add(Value(t113988), ({ const Value t113987[] = {X_51163}; call(o0_51154, undefined, t113987, uint32_t(1)); })); });
(void)({ const Value t113989 = c2_51156; const Value t113990 = element(t113989, (truthy(k_51162) ? TX(87) : TX(88))); ({ const Value t113991[] = {({ const Value t113992[] = {X_51163, z_51164}; call(PX_51157, undefined, t113992, uint32_t(2)); }), ({ const Value t113993[] = {({ const Value t113994 = world_51159; ({ const Value t113995[] = {X_51163}; invoke(t113994, NM(338), SITE(76991), t113995, uint32_t(1)); }); }), z_51164}; call(PY_51158, undefined, t113993, uint32_t(2)); })}; call(t113990, t113989, t113991, uint32_t(2)); }); });
}
} }
{ double k_51165 = n3_51161;
for (; (k_51165 >= 0.0); (k_51165 = (k_51165 - 1.0))) {
{
Value X_51166 = element(XS_51160, k_51165); Value z_51167 = ({ double t113998 = G.OURS_33; add(Value(t113998), ({ const Value t113997[] = {X_51166}; call(o1_51155, undefined, t113997, uint32_t(1)); })); });
(void)({ const Value t113999 = c2_51156; ({ const Value t114000[] = {({ const Value t114001[] = {X_51166, z_51167}; call(PX_51157, undefined, t114001, uint32_t(2)); }), ({ const Value t114002[] = {({ const Value t114003 = world_51159; ({ const Value t114004[] = {X_51166}; invoke(t114003, NM(338), SITE(76992), t114004, uint32_t(1)); }); }), z_51167}; call(PY_51158, undefined, t114002, uint32_t(2)); })}; invoke(t113999, NM(138), SITE(76993), t114000, uint32_t(2)); }); });
}
} }
(void)({ const Value t114005 = c2_51156; invoke(t114005, NM(137), SITE(76994), nullptr, uint32_t(0)); });
return undefined;
}
// blank 46011
Value w8223(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1412), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1259)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// W 47582
Value w8345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(32), SITE(79521)), NM(383), SITE(79522));
}
// grit 48358
Value w8402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53363 = c[0]; 
const Value t118912 = K_53363; needObject(t118912); Value c2_53364 = get(t118912, NM(99), SITE(80685)); Value box10_53365 = get(t118912, NM(204), SITE(80686)); Value css11_53366 = get(t118912, NM(188), SITE(80687)); Value mixc12_53367 = get(t118912, NM(189), SITE(80688)); Value L2_53368 = get(t118912, NM(190), SITE(80689)); Value here3_53369 = get(t118912, NM(91), SITE(80690)); Value f3_53370 = get(t118912, NM(154), SITE(80691)); Value dz_53371 = get(t118912, NM(249), SITE(80692)); Value WHITE30_53372 = get(t118912, NM(992), SITE(80693)); Value PX_53373 = get(t118912, NM(260), SITE(80694)); Value PY_53374 = get(t118912, NM(261), SITE(80695)); Value world_53375 = get(t118912, NM(90), SITE(80696)); Value time_53376 = get(t118912, NM(94), SITE(80697)); Value a2_53377 = get(here3_53369, NM(163), SITE(80698)); Value own8_53378 = ({ const Value t118913 = self; ({ const Value t118914[] = {({ const Value t118915 = get(get(K_53363, NM(92), SITE(80699)), NM(141), SITE(80700)); truthy(t118915) ? t118915 : Value(0.0); })}; invoke(t118913, NM(1094), SITE(80701), t118914, uint32_t(1)); }); }); Value speed_53379 = add(own8_53378, get(here3_53369, NM(237), SITE(80702))); Value expo_53380 = ({ const Value t118916[] = {Value((1.05 * num(({ const Value t118917 = get(self, NM(925), SITE(80703)); truthy(t118917) ? t118917 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_25, undefined, t118916, uint32_t(3)); }); double G14_53381 = 9.0; double big3_53382 = ({ double t118919 = std::sqrt((({ Value t118918 = get(box10_53365, NM(32), SITE(80704)); (num(t118918) * num(get(box10_53365, NM(155), SITE(80705)))); }) / 100000.0)); (t118919 * num(get(self, NM(863), SITE(80706)))); }); Value light4_53383 = ({ const Value t118920[] = {({ const Value t118921 = L2_53368; ({ const Value t118922[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t118921, NM(229), SITE(80707), t118922, uint32_t(1)); }); }), WHITE30_53372, Value((0.3 * num(get(L2_53368, NM(223), SITE(80708)))))}; call(mixc12_53367, undefined, t118920, uint32_t(3)); }); Value deep4_53384 = ({ const Value t118923 = L2_53368; ({ const Value t118924[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t118923, NM(229), SITE(80709), t118924, uint32_t(1)); }); });
for (Walk t118925(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t118925.next();) { const Value t118926 = listOf(t118925.now()); Value e_53385 = element(t118926, 0.0); Value z_53386 = element(t118926, 1.0); Value n3_53387 = element(t118926, 2.0); Value w_53388 = element(t118926, 3.0); Value al_53389 = element(t118926, 4.0);
{
double m3_53390 = (num(f3_53370) / num(add(z_53386, dz_53371))); double W6_53391 = ((num(get(box10_53365, NM(32), SITE(80710))) / m3_53390) + G14_53381); double X02_53392 = (num(({ Value t118929 = get(K_53363, NM(81), SITE(80711)); add(t118929, Value((({ Value t118928 = get(box10_53365, NM(0), SITE(80712)); (num(t118928) - num(({ const Value t118927[] = {get(K_53363, NM(81), SITE(80713)), Value(1.0)}; call(PX_53373, undefined, t118927, uint32_t(2)); }))); }) / m3_53390))); })) - 3.0);
(void)({ const Value t118930 = c2_53364; invoke(t118930, NM(132), SITE(80714), nullptr, uint32_t(0)); });
{ double i_53393 = 0.0; double N8_53394 = Jround(((((num(n3_53387) * num(a2_53377)) * big3_53382) * W6_53391) / 40.0));
for (; (i_53393 < N8_53394); (i_53393 = (i_53393 + 1.0))) {
{
double k_53395 = (0.55 + (0.5 * num(({ const Value t118932[] = {Value(82.0), Value(i_53393), e_53385}; call(G.hash_29, undefined, t118932, uint32_t(3)); })))); const Value t118935 = listOf(({ const Value t118933[] = {({ const Value t118934[] = {Value(81.0), Value(i_53393), e_53385}; call(G.hash_29, undefined, t118934, uint32_t(3)); }), Value(W6_53391), Value(((num(get(self, NM(1197), SITE(80715))) * k_53395) + X02_53392))}; call(G.pass_1293, undefined, t118933, uint32_t(3)); })); Value d_53396 = element(t118935, 0.0); Value j_53397 = element(t118935, 1.0); Value X_53398 = add(Value(X02_53392), d_53396); double gust2_53399 = (0.5 + (0.5 * std::sin(({ double t118938 = ({ double t118937 = ({ double t118936 = (num(X_53398) * 0.21); (t118936 + (num(get(self, NM(1197), SITE(80716))) * 0.2)); }); (t118937 + (num(e_53385) * 2.0)); }); (t118938 + (std::sin((num(X_53398) * 0.07)) * 2.0)); }))));
if (less(({ const Value t118939[] = {Value(84.0), Value(i_53393), e_53385}; call(G.hash_29, undefined, t118939, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_53399))), 1)) {
continue;
}
double up6_53400 = ({ double t118942 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t118940[] = {Value(83.0), Value(i_53393), e_53385, j_53397}; call(G.hash_29, undefined, t118940, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_53399))); (t118942 + (0.05 * std::sin(({ double t118941 = (num(time_53376) * 9.0); (t118941 + i_53393); })))); }); Value x_53401 = ({ const Value t118943[] = {X_53398, z_53386}; call(PX_53373, undefined, t118943, uint32_t(2)); }); Value y_53402 = ({ const Value t118944[] = {add(({ const Value t118945 = world_53375; ({ const Value t118946[] = {X_53398}; invoke(t118945, NM(338), SITE(80717), t118946, uint32_t(1)); }); }), Value(up6_53400)), z_53386}; call(PY_53374, undefined, t118944, uint32_t(2)); });
(void)({ const Value t118947 = c2_53364; ({ const Value t118948[] = {x_53401, y_53402}; invoke(t118947, NM(139), SITE(80718), t118948, uint32_t(2)); }); });
(void)({ const Value t118949 = c2_53364; ({ const Value t118950[] = {add(x_53401, ({ const Value t118951[] = {Value(((num(add(own8_53378, Value((num(get(here3_53369, NM(237), SITE(80719))) * k_53395)))) * num(expo_53380)) * m3_53390)), Value((-34.0)), Value(34.0)}; call(G.clamp_25, undefined, t118951, uint32_t(3)); })), Value((num(y_53402) - (0.02 * m3_53390)))}; invoke(t118949, NM(138), SITE(80720), t118950, uint32_t(2)); }); });
}
} }
(void)({ const Value t118954 = ({ const Value t118952[] = {(truthy(double(i32(num(e_53385)) & i32(1.0))) ? deep4_53384 : light4_53383), Value(({ double t118953 = (num(al_53389) * (0.4 + (0.6 * num(get(L2_53368, NM(223), SITE(80721)))))); (t118953 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_53379)) * num(expo_53380)) * m3_53390))), 0.5))); }))}; call(css11_53366, undefined, t118952, uint32_t(2)); }); set(c2_53364, NM(131), t118954, SITE(80722)); t118954; });
(void)({ const Value t118955 = w_53388; set(c2_53364, NM(135), t118955, SITE(80723)); t118955; });
(void)({ const Value t118956 = c2_53364; invoke(t118956, NM(136), SITE(80724), nullptr, uint32_t(0)); });
}
}
{ double i_53403 = 0.0;
for (; (i_53403 < 9.0); (i_53403 = (i_53403 + 1.0))) {
{
double W6_53404 = (75.0 + (45.0 * num(({ const Value t118958[] = {Value(84.0), Value(i_53403)}; call(G.hash_29, undefined, t118958, uint32_t(2)); })))); const Value t118964 = listOf(({ const Value t118959[] = {({ const Value t118960[] = {Value(86.0), Value(i_53403)}; call(G.hash_29, undefined, t118960, uint32_t(2)); }), Value(W6_53404), ({ Value t118963 = get(self, NM(81), SITE(80725)); add(t118963, Value(({ Value t118962 = get(self, NM(1197), SITE(80726)); (num(t118962) * (0.7 + (0.3 * num(({ const Value t118961[] = {Value(87.0), Value(i_53403)}; call(G.hash_29, undefined, t118961, uint32_t(2)); }))))); }))); })}; call(G.pass_1293, undefined, t118959, uint32_t(3)); })); Value d_53405 = element(t118964, 0.0); Value j_53406 = element(t118964, 1.0); double X_53407 = (num(d_53405) - (W6_53404 * 0.4)); double z_53408 = (16.0 + (34.0 * num(({ const Value t118965[] = {Value(85.0), Value(i_53403), j_53406}; call(G.hash_29, undefined, t118965, uint32_t(3)); })))); double m3_53409 = (num(f3_53370) / num(add(Value(z_53408), dz_53371)));
(void)({ Value t118974 = ({ const Value t118966[] = {add(get(self, NM(81), SITE(80727)), Value(X_53407)), Value(z_53408)}; call(PX_53373, undefined, t118966, uint32_t(2)); }); Value t118975 = ({ const Value t118967[] = {({ Value t118971 = add(({ const Value t118968 = world_53375; ({ const Value t118969[] = {add(get(self, NM(81), SITE(80728)), Value(X_53407))}; invoke(t118968, NM(338), SITE(80729), t118969, uint32_t(1)); }); }), Value(0.35)); add(t118971, Value((0.5 * num(({ const Value t118970[] = {Value(88.0), Value(i_53403), j_53406}; call(G.hash_29, undefined, t118970, uint32_t(3)); }))))); }), Value(z_53408)}; call(PY_53374, undefined, t118967, uint32_t(2)); }); double t118976 = ((5.0 + (12.0 * num(({ const Value t118972[] = {Value(89.0), Value(i_53403), j_53406}; call(G.hash_29, undefined, t118972, uint32_t(3)); })))) * m3_53409); double t118977 = ((0.3 + (0.6 * num(({ const Value t118973[] = {Value(90.0), Value(i_53403), j_53406}; call(G.hash_29, undefined, t118973, uint32_t(3)); })))) * m3_53409); Value t118978 = (truthy(double(i32(i_53403) & i32(1.0))) ? light4_53383 : deep4_53384); f1825(c2_53364, t118974, t118975, Value(t118976), Value(t118977), t118978, Value((0.26 * num(a2_53377)))); });
}
} }
return undefined;
}
// height 49436
Value w8468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53713 = c[0]; Value z_53714 = c[1]; Value k_53715 = c[2]; 
Value w_53716 = get(self, NM(32), SITE(81106)); Value B0_53717 = ({ const Value t119576 = w_53716; ({ const Value t119577[] = {X_53713}; invoke(t119576, NM(373), SITE(81107), t119577, uint32_t(1)); }); }); Value dp_53718 = ({ const Value t119582 = ({ const Value t119578 = get(get(w_53716, NM(62), SITE(81108)), NM(98), SITE(81109)); !truthy(t119578) ? t119578 : Value(less(element(B0_53717, 2.0), Value(0.0), 1)); }); !truthy(t119582) ? t119582 : Value(({ bool t119581 = !!truthy(get(({ Value t119579 = get(self, NM(344), SITE(81110)); element(t119579, element(B0_53717, 0.0)); }), NM(98), SITE(81111))); !(t119581 == !!truthy(get(({ Value t119580 = get(self, NM(344), SITE(81112)); element(t119580, element(B0_53717, 1.0)); }), NM(98), SITE(81113)))); })); }); const Value t119591 = listOf((truthy(({ const Value t119590 = ({ const Value t119586 = get(get(w_53716, NM(62), SITE(81117)), NM(98), SITE(81118)); !truthy(t119586) ? t119586 : Value(less(z_53714, Value(1500.0), 1)); }); !truthy(t119590) ? t119590 : get(({ Value t119589 = get(self, NM(344), SITE(81119)); element(t119589, get(({ const Value t119587 = w_53716; ({ const Value t119588[] = {X_53713}; invoke(t119587, NM(64), SITE(81120), t119588, uint32_t(1)); }); }), NM(67), SITE(81121))); }), NM(98), SITE(81122)); })) ? ({ const Value t119583 = self; ({ const Value t119584[] = {X_53713}; invoke(t119583, NM(946), SITE(81114), t119584, uint32_t(1)); }); }) : (truthy(dp_53718) ? (truthy(get(({ Value t119585 = get(self, NM(344), SITE(81115)); element(t119585, element(B0_53717, 0.0)); }), NM(98), SITE(81116))) ? listed({element(B0_53717, 1.0), element(B0_53717, 1.0), Value(0.0)}) : listed({element(B0_53717, 0.0), element(B0_53717, 0.0), Value(0.0)})) : B0_53717))); Value a2_53719 = element(t119591, 0.0); Value b_53720 = element(t119591, 1.0); Value t_53721 = element(t119591, 2.0); double r_53722 = Jmin((num(z_53714) * 0.5), 2600.0); Value base9_53723 = (less(z_53714, Value(100.0), 0) ? ({ const Value t119592 = w_53716; ({ const Value t119593[] = {X_53713}; invoke(t119592, NM(338), SITE(81123), t119593, uint32_t(1)); }); }) : Value((num(({ Value t119601 = ({ Value t119598 = ({ const Value t119594 = w_53716; ({ const Value t119595[] = {Value((num(X_53713) - r_53722))}; invoke(t119594, NM(338), SITE(81124), t119595, uint32_t(1)); }); }); add(t119598, ({ const Value t119596 = w_53716; ({ const Value t119597[] = {add(X_53713, Value(r_53722))}; invoke(t119596, NM(338), SITE(81125), t119597, uint32_t(1)); }); })); }); add(t119601, Value((2.0 * num(({ const Value t119599 = w_53716; ({ const Value t119600[] = {X_53713}; invoke(t119599, NM(338), SITE(81126), t119600, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_53724 = ({ const Value t119602 = self; ({ const Value t119603[] = {a2_53719, X_53713, z_53714, base9_53723, k_53715}; invoke(t119602, NM(817), SITE(81127), t119603, uint32_t(5)); }); });
if (less(t_53721, Value(0.002), 1)) {
(void)(h4_53724 = ({ const Value t119604[] = {h4_53724, ({ const Value t119605 = self; ({ const Value t119606[] = {b_53720, X_53713, z_53714, base9_53723, k_53715}; invoke(t119605, NM(817), SITE(81128), t119606, uint32_t(5)); }); }), t_53721}; call(G.mix_26, undefined, t119604, uint32_t(3)); }));
}
Value A3_53725 = element(get(self, NM(344), SITE(81129)), a2_53719); Value B8_53726 = element(get(self, NM(344), SITE(81130)), b_53720); Value sea_53727 = ({ double t119607 = (truthy(get(A3_53725, NM(434), SITE(81131))) ? (1.0 - num(t_53721)) : 0.0); add(Value(t119607), (truthy(get(B8_53726, NM(434), SITE(81132))) ? t_53721 : Value(0.0))); });
double water5_53728 = 0.0;
Value rv_53729 = ({ const Value t119608 = get(A3_53725, NM(394), SITE(81133)); truthy(t119608) ? t119608 : get(B8_53726, NM(394), SITE(81134)); });
if (truthy(rv_53729)) {
{
Value u_53730 = (truthy(get(A3_53725, NM(394), SITE(81136))) ? Value((truthy(get(B8_53726, NM(394), SITE(81135))) ? 1.0 : (1.0 - num(t_53721)))) : t_53721);
if (less(u_53730, Value(0.5), 0)) {
(void)(h4_53724 = ({ const Value t119609[] = {h4_53724, Value(({ Value t119612 = h4_53724; Jmax(num(t119612), ({ Value t119611 = add(get(rv_53729, NM(395), SITE(81137)), Value(3.0)); (num(t119611) - (9.0 * num(({ const Value t119610[] = {u_53730, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t119610, uint32_t(3)); })))); })); })), ({ const Value t119613[] = {u_53730, Value(0.1), Value(0.34)}; call(G.ease_28, undefined, t119613, uint32_t(3)); })}; call(G.mix_26, undefined, t119609, uint32_t(3)); }));
}
double up6_53731 = ({ Value t119616 = add(get(rv_53729, NM(395), SITE(81138)), Value(0.5)); (num(t119616) - num(({ const Value t119614 = w_53716; ({ const Value t119615[] = {X_53713}; invoke(t119614, NM(338), SITE(81139), t119615, uint32_t(1)); }); }))); });
if ((up6_53731 > 0.0)) {
(void)(h4_53724 = ({ const Value t119617[] = {h4_53724, Value(({ Value t119621 = h4_53724; Jmin(num(t119621), num(({ Value t119620 = add(({ const Value t119618 = w_53716; ({ const Value t119619[] = {X_53713}; invoke(t119618, NM(338), SITE(81140), t119619, uint32_t(1)); }); }), Value(2.0)); add(t119620, Value((num(z_53714) * 0.025))); }))); })), ({ const Value t119622[] = {Value(up6_53731), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t119622, uint32_t(3)); })}; call(G.mix_26, undefined, t119617, uint32_t(3)); }));
}
if (truthy(({ const Value t119623 = get(rv_53729, NM(395), SITE(81141)); !truthy(t119623) ? t119623 : Value((up6_53731 > (-7.0))); }))) {
(void)(h4_53724 = Value(({ Value t119630 = h4_53724; Jmax(num(t119630), num(({ const Value t119624[] = {h4_53724, Value(({ Value t119628 = add(get(rv_53729, NM(395), SITE(81142)), Value(0.8)); (num(t119628) - (1.6 * Jmax(0.0, ({ double t119627 = (((-up6_53731) - 0.5) - (num(z_53714) * 0.008)); (t119627 - (0.7 * num(({ const Value t119625[] = {get(w_53716, NM(72), SITE(81143)), Value(1710.0), Value(({ double t119626 = (num(X_53713) / 90.0); (t119626 + (num(z_53714) * 0.01)); }))}; call(G.noise_30, undefined, t119625, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t119629[] = {Value(up6_53731), Value(1.0), Value(6.0)}; call(G.ease_28, undefined, t119629, uint32_t(3)); }))))}; call(G.mix_26, undefined, t119624, uint32_t(3)); }))); })));
}
return listed({h4_53724, Value((((({ Value t119631 = h4_53724; less(t119631, get(rv_53729, NM(395), SITE(81144)), 0); }) && less(u_53730, Value(0.36), 1)) && (up6_53731 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_53727, Value(0.02), 1)) {
{
Value cliff_53732 = ({ double t119632 = (truthy(get(A3_53725, NM(2750), SITE(81145))) ? (1.0 - num(t_53721)) : 0.0); add(Value(t119632), (truthy(get(B8_53726, NM(2750), SITE(81146))) ? t_53721 : Value(0.0))); }); Value shore5_53733 = (truthy(({ const Value t119636 = get(A3_53725, NM(17), SITE(81148)); truthy(t119636) ? t119636 : get(B8_53726, NM(17), SITE(81149)); })) ? Value(120.0) : ({ const Value t119633[] = {Value((110.0 + (90.0 * num(({ const Value t119634[] = {get(w_53716, NM(72), SITE(81147)), Value(620.0), Value((num(X_53713) / 900.0))}; call(G.noise_30, undefined, t119634, uint32_t(3)); }))))), Value(46.0), ({ const Value t119635[] = {cliff_53732, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t119635, uint32_t(3)); })}; call(G.mix_26, undefined, t119633, uint32_t(3)); }));
if (less(sea_53727, Value(0.5), 1)) {
(void)(water5_53728 = 1.0);
}
if (less(z_53714, Value((num(shore5_53733) - 20.0)), 1)) {
{
double cape2_53734 = ({ double t119639 = (num(({ const Value t119637[] = {get(w_53716, NM(72), SITE(81150)), add(k_53715, Value(200.0)), Value((num(X_53713) / ((num(z_53714) * 0.55) + 500.0)))}; call(G.noise_30, undefined, t119637, uint32_t(3)); })) - 0.28); (t119639 + (0.1 * num(({ const Value t119638[] = {get(w_53716, NM(72), SITE(81151)), add(k_53715, Value(240.0)), Value((num(X_53713) / ((num(z_53714) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t119638, uint32_t(3)); })))); }); double H5_53735 = ((cape2_53734 > 0.0) ? ({ double t119644 = ({ double t119643 = ((1.0 - std::exp(((-cape2_53734) * 2.6))) * num(({ const Value t119640[] = {Value((truthy(({ const Value t119641 = get(A3_53725, NM(17), SITE(81152)); truthy(t119641) ? t119641 : get(B8_53726, NM(17), SITE(81153)); })) ? (3.0 + (num(z_53714) * 0.0022)) : (22.0 + (num(z_53714) * 0.035)))), Value((60.0 + (num(z_53714) * 0.085))), ({ const Value t119642[] = {cliff_53732, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t119642, uint32_t(3)); })}; call(G.mix_26, undefined, t119640, uint32_t(3)); }))); (t119643 * (less(z_53714, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t119644 * (less(z_53714, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_53724 = ({ const Value t119645[] = {h4_53724, Value(H5_53735), Value(({ Value t119648 = ({ const Value t119646[] = {sea_53727, Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t119646, uint32_t(3)); }); (num(t119648) * num(({ const Value t119647[] = {Value((num(z_53714) - num(shore5_53733))), Value((-20.0)), Value(6.0)}; call(G.ease_28, undefined, t119647, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t119645, uint32_t(3)); }));
}
}
if (truthy(({ const bool t119650 = less(z_53714, Value(200.0), 0); !t119650 ? Value(t119650) : ({ const Value t119649 = get(A3_53725, NM(17), SITE(81154)); truthy(t119649) ? t119649 : get(B8_53726, NM(17), SITE(81155)); }); }))) {
{
double D9_53736 = ({ Value t119654 = ({ const Value t119651 = self; ({ const Value t119652[] = {X_53713}; invoke(t119651, NM(17), SITE(81156), t119652, uint32_t(1)); }); }); (num(t119654) * num(({ const Value t119653[] = {sea_53727, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t119653, uint32_t(3)); }))); });
if (less(z_53714, Value(120.0), 1)) {
{
(void)(h4_53724 = ({ const Value t119655[] = {h4_53724, ({ Value t119658 = ({ const Value t119656 = get(A3_53725, NM(17), SITE(81157)); truthy(t119656) ? t119656 : get(B8_53726, NM(17), SITE(81158)); }); add(t119658, Value((0.25 * num(({ const Value t119657[] = {get(w_53716, NM(72), SITE(81159)), Value(626.0), Value((num(X_53713) / 160.0))}; call(G.noise_30, undefined, t119657, uint32_t(3)); }))))); }), Value(D9_53736)}; call(G.mix_26, undefined, t119655, uint32_t(3)); }));
if ((D9_53736 > 0.3)) {
(void)(water5_53728 = 0.0);
}
}
} else {
(void)(h4_53724 = ({ const Value t119659[] = {h4_53724, Value(({ Value t119663 = h4_53724; Jmin(num(t119663), num(({ Value t119662 = ({ const Value t119660[] = {Value(Jmax(2.4, (num(base9_53723) - 3.3))), Value(2.6), Value(D9_53736)}; call(G.mix_26, undefined, t119660, uint32_t(3)); }); add(t119662, Value((0.5 * num(({ const Value t119661[] = {get(w_53716, NM(72), SITE(81160)), Value(627.0), add(Value((num(X_53713) / 60.0)), k_53715)}; call(G.noise_30, undefined, t119661, uint32_t(3)); }))))); }))); })), Value(({ Value t119666 = ({ const Value t119664[] = {sea_53727, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t119664, uint32_t(3)); }); (num(t119666) * num(({ const Value t119665[] = {z_53714, Value(56.0), Value(90.0)}; call(G.ease_28, undefined, t119665, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t119659, uint32_t(3)); }));
}
}
}
if ((less(h4_53724, Value(0.0), 0) && less(z_53714, Value((num(shore5_53733) - 20.0)), 1))) {
(void)(water5_53728 = 1.0);
}
}
} else {
(void)(h4_53724 = ({ const Value t119667 = get(self, NM(302), SITE(81161)); ({ const Value t119668[] = {X_53713, z_53714, Value(Jmax(num(h4_53724), 1.0))}; invoke(t119667, NM(336), SITE(81162), t119668, uint32_t(3)); }); }));
}
return listed({Value(({ Value t119673 = ({ const Value t119669 = self; ({ const Value t119670[] = {X_53713, z_53714, h4_53724}; invoke(t119669, NM(311), SITE(81163), t119670, uint32_t(3)); }); }); (num(t119673) - num(({ const Value t119671 = self; ({ const Value t119672[] = {X_53713, z_53714}; invoke(t119671, NM(270), SITE(81164), t119672, uint32_t(2)); }); }))); })), Value(water5_53728)});
}
// h4 54684
Value f8595(Value q2_54610, Value T4_54605, Value p_54606) { Globals& G = *now_; 
return ({ const Value t121796[] = {({ double t121797 = (num(get(T4_54605, NM(192), SITE(82439))) * 7.0); add(Value(t121797), get(p_54606, NM(78), SITE(82440))); }), Value(double(i32(num(get(T4_54605, NM(74), SITE(82441)))) | i32(0.0))), q2_54610}; call(G.hash_29, undefined, t121796, uint32_t(3)); });
}
Value w8595(const Call& c) { (void)c; const Value T4_54605 = c.fn->held_()[0]; const Value p_54606 = c.fn->held_()[1]; return Value(f8595(c[0], T4_54605, p_54606)); }
// function 54800
Value w8616(const Call& c) { (void)c;   const Value s2_54699 = c.fn->held_()[0];  Value i_54700 = c[0]; 
return ({ const Value t122017[] = {({ const Value t122018 = s2_54699; ({ const Value t122019[] = {i_54700, add(i_54700, Value(2.0))}; invoke(t122018, NM(187), SITE(82579), t122019, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(82578)), undefined, t122017, uint32_t(2)); });
}
// function 55151
Value w8666(const Call& c) { (void)c;     Value R3_54934 = c[0]; 
return Value((truthy(get(R3_54934, NM(2680), SITE(82931))) ? 1.0 : 0.0));
}
// ashore 55388
Value w8682(const Call& c) { (void)c;     Value f3_55016 = c[0]; 
return ({ const Value t122733 = global(NM(2), SITE(83015)); ({ const Value t122734[] = {Value(function(w8683, "", 3, {f3_55016}, 2)), made(SHAPE(757), {f3_55016})}; invoke(t122733, NM(400), SITE(83016), t122734, uint32_t(2)); }); });
}
// lines 56603
Value w8808(const Call& c) { (void)c;   const Value c2_55470 = c.fn->held_()[0]; const Value X_55471 = c.fn->held_()[1]; const Value Y_55472 = c.fn->held_()[2]; const Value ink_55468 = c.fn->held_()[3]; const Value x_55465 = c.fn->held_()[4]; const Value m3_55467 = c.fn->held_()[5]; const Value dir_55469 = c.fn->held_()[6]; const Value y_55466 = c.fn->held_()[7];  Value l_55479 = c[0]; Value col_55480 = c[1]; Value w_55481 = c[2]; 
(void)({ const Value t123703 = c2_55470; invoke(t123703, NM(132), SITE(83626), nullptr, uint32_t(0)); });
for (Walk t123704(l_55479); t123704.next();) { Value q2_55483 = t123704.now();
{ double i_55484 = 0.0;
for (; ({ double t123706 = i_55484; less(Value(t123706), lengthOf(q2_55483, SITE(83627)), 0); }); (i_55484 = (i_55484 + 1.0))) {
(void)({ const Value t123707 = c2_55470; const Value t123708 = element(t123707, (truthy(i_55484) ? TX(87) : TX(88))); ({ const Value t123709[] = {f8805(element(element(q2_55483, i_55484), 0.0), x_55465, m3_55467, dir_55469), Value(f8806(element(element(q2_55483, i_55484), 1.0), y_55466, m3_55467))}; call(t123708, t123707, t123709, uint32_t(2)); }); });
} }
}
(void)({ const Value t123711 = ({ const Value t123710 = col_55480; truthy(t123710) ? t123710 : ink_55468; }); set(c2_55470, NM(131), t123711, SITE(83628)); t123711; });
Value o_55482 = get(c2_55470, NM(135), SITE(83629));
(void)({ const Value t123713 = ({ const Value t123712 = w_55481; truthy(t123712) ? t123712 : o_55482; }); set(c2_55470, NM(135), t123713, SITE(83630)); t123713; });
(void)({ const Value t123714 = c2_55470; invoke(t123714, NM(136), SITE(83631), nullptr, uint32_t(0)); });
(void)({ const Value t123715 = o_55482; set(c2_55470, NM(135), t123715, SITE(83632)); t123715; });
return undefined;
}
// glow 56637
Value w8812(const Call& c) { (void)c;     Value K_55503 = c[0]; Value x_55504 = c[1]; Value y_55505 = c[2]; Value r_55506 = c[3]; Value col_55507 = c[4]; Value a2_55508 = c[5]; 
if (less(a2_55508, Value(0.02), 0)) {
return undefined;
}
const Value t123735 = K_55503; needObject(t123735); Value c2_55509 = get(t123735, NM(99), SITE(83646)); Value g_55510 = ({ const Value t123736 = c2_55509; ({ const Value t123737[] = {x_55504, y_55505, Value(0.0), x_55504, y_55505, r_55506}; invoke(t123736, NM(236), SITE(83647), t123737, uint32_t(6)); }); });
(void)({ const Value t123738 = g_55510; ({ const Value t123739[] = {Value(0.0), ({ const Value t123740 = K_55503; ({ const Value t123741[] = {col_55507, a2_55508}; invoke(t123740, NM(188), SITE(83648), t123741, uint32_t(2)); }); })}; invoke(t123738, NM(226), SITE(83649), t123739, uint32_t(2)); }); });
(void)({ const Value t123742 = g_55510; ({ const Value t123743[] = {Value(0.4), ({ const Value t123744 = K_55503; ({ const Value t123745[] = {col_55507, Value((num(a2_55508) * 0.34))}; invoke(t123744, NM(188), SITE(83650), t123745, uint32_t(2)); }); })}; invoke(t123742, NM(226), SITE(83651), t123743, uint32_t(2)); }); });
(void)({ const Value t123746 = g_55510; ({ const Value t123747[] = {Value(1.0), ({ const Value t123748 = K_55503; ({ const Value t123749[] = {col_55507, Value(0.0)}; invoke(t123748, NM(188), SITE(83652), t123749, uint32_t(2)); }); })}; invoke(t123746, NM(226), SITE(83653), t123747, uint32_t(2)); }); });
(void)({ const Value t123750 = g_55510; set(c2_55509, NM(49), t123750, SITE(83654)); t123750; });
(void)({ const Value t123751 = c2_55509; ({ const Value t123752[] = {Value((num(x_55504) - num(r_55506))), Value((num(y_55505) - num(r_55506))), Value((num(r_55506) * 2.0)), Value((num(r_55506) * 2.0))}; invoke(t123751, NM(235), SITE(83655), t123752, uint32_t(4)); }); });
return undefined;
}
// ridge2 59731
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56697 = c[0]; Value k_56698 = c[1]; Value x_56699 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t126734[] = {sd_56697, k_56698, x_56699}; call(G.noise_30, undefined, t126734, uint32_t(3)); })))));
}
// day5 59963
Value w9071(const Call& c) { (void)c;     Value e_56737 = c[0]; 
return Value(less(get(e_56737, NM(179), SITE(85521)), Value(0.6), 0));
}
// function 61116
Value w9178(const Call& c) { (void)c;   const Value b_57385 = c.fn->held_()[0];  Value __57386 = c[0]; Value e_57387 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_57387) * 3.0))), Value((equal(b_57385, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_57387) * 3.0))), add(b_57385, Value(0.9))})});
}
// function 61208
Value w9187(const Call& c) { (void)c;   const double a2_57443 = num(c.fn->held_()[0]);  Value __57447 = c[0]; Value k_57448 = c[1]; 
return listed({listed({Value(((a2_57443 + 10.0) + (num(k_57448) * 6.0))), Value(0.0)}), listed({Value(((a2_57443 + 10.0) + (num(k_57448) * 6.0))), Value(10.0)})});
}
// chair 61649
Value w9230(const Call& c) { (void)c;     Value K_57706 = c[0]; Value X_57707 = c[1]; Value z_57708 = c[2]; Value d_57709 = c[3]; Value t129459 = c[4]; if (t129459.undef()) t129459 = Value(0.0); Value i_57710 = t129459; 
const Value t129460 = K_57706; needObject(t129460); Value c2_57711 = get(t129460, NM(99), SITE(87110)); double m3_57712 = ({ Value t129461 = get(K_57706, NM(154), SITE(87111)); (num(t129461) / num(add(z_57708, get(K_57706, NM(249), SITE(87112))))); }); Value x_57713 = ({ const Value t129462 = K_57706; ({ const Value t129463[] = {X_57707, z_57708}; invoke(t129462, NM(260), SITE(87113), t129463, uint32_t(2)); }); }); Value y_57714 = (less(z_57708, Value(52.0), 0) ? ({ const Value t129464 = K_57706; ({ const Value t129465[] = {({ const Value t129466 = get(K_57706, NM(90), SITE(87114)); ({ const Value t129467[] = {X_57707}; invoke(t129466, NM(338), SITE(87115), t129467, uint32_t(1)); }); }), z_57708}; invoke(t129464, NM(261), SITE(87116), t129465, uint32_t(2)); }); }) : add(({ const Value t129468 = K_57706; ({ const Value t129469[] = {({ const Value t129470 = get(K_57706, NM(62), SITE(87117)); ({ const Value t129471[] = {X_57707, z_57708}; invoke(t129470, NM(6), SITE(87118), t129471, uint32_t(2)); }); }), z_57708}; invoke(t129468, NM(261), SITE(87119), t129469, uint32_t(2)); }); }), Value(1.0))); Value q2_57715 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_57710))) & i32(3.0)));
(void)({ const Value t129472 = c2_57711; invoke(t129472, NM(54), SITE(87120), nullptr, uint32_t(0)); });
(void)({ const Value t129473 = TX(70); set(c2_57711, NM(130), t129473, SITE(87121)); t129473; });
(void)({ Value t129474 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f9231(t129474, Jmax(0.7, (0.035 * m3_57712)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57711, x_57713, d_57709, m3_57712, y_57714, K_57706); });
(void)({ Value t129475 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f9231(t129475, Jmax(0.7, (0.035 * m3_57712)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57711, x_57713, d_57709, m3_57712, y_57714, K_57706); });
(void)f9231(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_57712)), q2_57715, c2_57711, x_57713, d_57709, m3_57712, y_57714, K_57706);
(void)({ const Value t129476 = c2_57711; invoke(t129476, NM(61), SITE(87122), nullptr, uint32_t(0)); });
return undefined;
}
// snowy6 61676
Value w9236(const Call& c) { (void)c;     Value K_57734 = c[0]; 
return Value(less(get(K_57734, NM(300), SITE(87155)), Value(0.4), 1));
}
// function 63672
Value w9443(const Call& c) { (void)c;   const Value first3_58964 = c.fn->held_()[0];  Value K_58965 = c[0]; Value n3_58966 = c[1]; Value z_58967 = c[2]; Value i0_58968 = c[3]; Value N8_58969 = c[4]; Value x02_58970 = c[5]; Value dx_58971 = c[6]; Value SP_58972 = c[7]; Value Y_58973 = c[8]; 
bool wet6_58974 = (equal(get(({ Value t132642 = get(K_58965, NM(344), SITE(89126)); element(t132642, get(K_58965, NM(345), SITE(89127))); }), NM(1496), SITE(89128)), TX(1760)) || equal(get(({ Value t132643 = get(K_58965, NM(344), SITE(89129)); element(t132643, get(K_58965, NM(347), SITE(89130))); }), NM(1496), SITE(89131)), TX(1760)));
if (wet6_58974) {
(void)f2391(K_58965, n3_58966, z_58967, i0_58968, N8_58969, x02_58970, dx_58971, SP_58972, Y_58973);
}
(void)({ const Value t132644[] = {K_58965, n3_58966, z_58967, i0_58968, N8_58969, x02_58970, dx_58971, SP_58972, Y_58973}; call(first3_58964, undefined, t132644, uint32_t(9)); });
if (!wet6_58974) {
(void)f2391(K_58965, n3_58966, z_58967, i0_58968, N8_58969, x02_58970, dx_58971, SP_58972, Y_58973);
}
(void)f2400(K_58965, z_58967, i0_58968, N8_58969, x02_58970, dx_58971);
if (equal(z_58967, Value(900.0))) {
(void)f2421(K_58965);
}
(void)f2423(K_58965, z_58967);
if (equal(z_58967, Value(95.0))) {
(void)f2432(K_58965);
}
return undefined;
}
// lodge 65520
Value w9676(const Call& c) { Globals& G = *now_; (void)c;     Value K_59996 = c[0]; Value i_59997 = c[1]; Value T4_59998 = c[2]; 
if (!truthy(({ const Value t134756[] = {K_59996, i_59997, Value((-44.0)), Value(44.0)}; call(G.wide2_1857, undefined, t134756, uint32_t(4)); }))) {
return undefined;
}
Value P14_59999 = ({ const Value t134757[] = {K_59996, i_59997, T4_59998}; call(G.at5_1856, undefined, t134757, uint32_t(3)); }); Value th_60000 = ({ const Value t134758 = T4_59998; ({ const Value t134759[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t134758, NM(197), SITE(90318), t134759, uint32_t(1)); }); }); Value wood4_60001 = ({ const Value t134760 = T4_59998; ({ const Value t134761[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t134760, NM(197), SITE(90319), t134761, uint32_t(1)); }); }); Value n3_60002 = ({ const Value t134762[] = {K_59996, get(i_59997, NM(72), SITE(90320))}; call(G.lamp3_1820, undefined, t134762, uint32_t(2)); });
for (Walk t134763(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t134763.next();) { Value x_60003 = t134763.now();
{
(void)({ const Value t134764 = P14_59999; ({ const Value t134765[] = {Value((num(x_60003) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_60001}; invoke(t134764, NM(204), SITE(90321), t134765, uint32_t(5)); }); });
(void)({ const Value t134766 = P14_59999; ({ const Value t134767[] = {listed({listed({Value((num(x_60003) - 2.5)), Value(0.5)}), listed({Value((num(x_60003) - 2.6)), Value(2.4)}), listed({x_60003, Value(3.7)}), listed({add(x_60003, Value(2.6)), Value(2.4)}), listed({add(x_60003, Value(2.5)), Value(0.5)})}), ({ const Value t134768 = K_59996; ({ const Value t134769[] = {({ const Value t134770 = K_59996; ({ const Value t134771[] = {({ const Value t134772 = K_59996; ({ const Value t134773[] = {({ const Value t134774 = get(K_59996, NM(190), SITE(90322)); ({ const Value t134775[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t134774, NM(229), SITE(90323), t134775, uint32_t(1)); }); }), get(get(K_59996, NM(190), SITE(90324)), NM(62), SITE(90325)), Value((0.16 * (1.0 - num(n3_60002))))}; invoke(t134772, NM(189), SITE(90326), t134773, uint32_t(3)); }); }), G.WARM9_1825, Value((0.55 * num(n3_60002)))}; invoke(t134770, NM(189), SITE(90327), t134771, uint32_t(3)); }); })}; invoke(t134768, NM(188), SITE(90328), t134769, uint32_t(1)); }); })}; invoke(t134766, NM(203), SITE(90329), t134767, uint32_t(2)); }); });
(void)({ const Value t134776 = P14_59999; ({ const Value t134777[] = {listed({listed({Value((num(x_60003) - 0.6)), Value(0.5)}), listed({x_60003, Value(2.6)}), listed({add(x_60003, Value(0.6)), Value(0.5)})}), ({ const Value t134778 = T4_59998; ({ const Value t134779[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t134778, NM(197), SITE(90330), t134779, uint32_t(1)); }); })}; invoke(t134776, NM(203), SITE(90331), t134777, uint32_t(2)); }); });
}
}
(void)({ const Value t134780 = P14_59999; ({ const Value t134781[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_60001}; invoke(t134780, NM(204), SITE(90332), t134781, uint32_t(5)); }); });
(void)({ const Value t134782 = P14_59999; ({ const Value t134783[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t134784 = K_59996; ({ const Value t134785[] = {({ const Value t134786 = K_59996; ({ const Value t134787[] = {({ const Value t134788 = K_59996; ({ const Value t134789[] = {({ const Value t134790 = get(K_59996, NM(190), SITE(90333)); ({ const Value t134791[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t134790, NM(229), SITE(90334), t134791, uint32_t(1)); }); }), get(get(K_59996, NM(190), SITE(90335)), NM(62), SITE(90336)), Value((0.16 * (1.0 - num(n3_60002))))}; invoke(t134788, NM(189), SITE(90337), t134789, uint32_t(3)); }); }), G.WARM9_1825, Value((0.75 * num(n3_60002)))}; invoke(t134786, NM(189), SITE(90338), t134787, uint32_t(3)); }); })}; invoke(t134784, NM(188), SITE(90339), t134785, uint32_t(1)); }); })}; invoke(t134782, NM(204), SITE(90340), t134783, uint32_t(5)); }); });
(void)({ const Value t134792 = P14_59999; ({ const Value t134793[] = {({ const Value t134794 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t134795[] = {Value(function(w9677, "", 1, {}, 2))}; invoke(t134794, NM(41), SITE(90341), t134795, uint32_t(1)); }); }), wood4_60001, Value(Jmax(1.3, (0.24 * num(get(P14_59999, NM(191), SITE(90342))))))}; invoke(t134792, NM(205), SITE(90343), t134793, uint32_t(3)); }); });
(void)({ const Value t134796 = P14_59999; ({ const Value t134797[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th_60000}; invoke(t134796, NM(203), SITE(90344), t134797, uint32_t(2)); }); });
(void)({ const Value t134798 = P14_59999; ({ const Value t134799[] = {({ const Value t134800 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t134801[] = {Value(function(w9678, "", 1, {}, 2))}; invoke(t134800, NM(41), SITE(90345), t134801, uint32_t(1)); }); }), ({ const Value t134802[] = {K_59996}; call(G.SKIRT_1853, undefined, t134802, uint32_t(1)); }), Value(0.8)}; invoke(t134798, NM(205), SITE(90346), t134799, uint32_t(3)); }); });
{ double j_60006 = 0.0;
for (; (j_60006 < 4.0); (j_60006 = (j_60006 + 1.0))) {
(void)({ const Value t134804 = K_59996; ({ const Value t134805[] = {Value(({ double t134806 = (num(get(i_59997, NM(81), SITE(90347))) - 9.0); (t134806 + (j_60006 * 5.0)); })), Value((num(get(i_59997, NM(74), SITE(90348))) - 1.0)), ({ Obj* t134807 = object(5); copyInto(t134807, ({ const Value t134808 = K_59996; ({ const Value t134809[] = {Value(Jmod(num(({ Value t134810 = get(i_59997, NM(72), SITE(90349)); add(t134810, Value(j_60006)); })), 71.0))}; invoke(t134808, NM(323), SITE(90350), t134809, uint32_t(1)); }); })); t134807->put(NM(84), TX(847)); t134807->put(NM(512), TX(909)); t134807->put(NM(115), Value((truthy(double(i32(j_60006) & i32(1.0))) ? 2.0 : 0.0))); t134807->put(NM(116), TX(1834)); Value{t134807}; })}; invoke(t134804, NM(96), SITE(90351), t134805, uint32_t(3)); }); });
} }
(void)({ const Value t134811 = K_59996; ({ const Value t134812[] = {made(SHAPE(415), {TX(223), add(get(i_59997, NM(81), SITE(90352)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1832), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_59997, NM(74), SITE(90353))) - 2.0)), get(get(K_59996, NM(90), SITE(90354)), NM(338), SITE(90355))}; invoke(t134811, NM(1442), SITE(90356), t134812, uint32_t(3)); }); });
if (less(n3_60002, Value(0.01), 1)) {
for (Walk t134813(listed({Value((-15.0)), Value(15.0)})); t134813.next();) { Value x_60007 = t134813.now();
(void)({ const Value t134814[] = {K_59996, ({ const Value t134815 = P14_59999; ({ const Value t134816[] = {x_60007}; invoke(t134815, NM(76), SITE(90357), t134816, uint32_t(1)); }); }), ({ const Value t134817 = P14_59999; ({ const Value t134818[] = {Value(2.2)}; invoke(t134817, NM(198), SITE(90358), t134818, uint32_t(1)); }); }), Value((3.0 * num(get(P14_59999, NM(191), SITE(90359))))), G.WARM9_1825, Value((0.5 * num(n3_60002)))}; call(G.glow_1570, undefined, t134814, uint32_t(6)); });
}
}
(void)({ double t134819 = (num(get(i_59997, NM(81), SITE(90360))) - 18.5); Value t134820 = get(i_59997, NM(74), SITE(90361)); Value t134821 = get(i_59997, NM(72), SITE(90362)); f2458(K_59996, TX(61), Value(t134819), t134820, Value(9.0), t134821, get(T4_59998, NM(197), SITE(90363)), undefined, undefined); });
return undefined;
}
// function 65542
Value w9680(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60009 = c.fn->held_()[0]; Box* e_60012 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_60015 = c[0]; 
return ({ const Value t134844[] = {({ Value t134845 = get(i_60009, NM(72), SITE(90377)); add(t134845, Value((num(e_60012->v) * 11.0))); }), n3_60015}; call(G.hash_29, undefined, t134844, uint32_t(2)); });
}
// airstrip 66020
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value K_60306 = c[0]; Value i_60307 = c[1]; Value T4_60308 = c[2]; 
if (!truthy(({ const Value t135858[] = {K_60306, i_60307, Value((-30.0)), Value(30.0)}; call(G.wide2_1857, undefined, t135858, uint32_t(4)); }))) {
return undefined;
}
Value P14_60309 = ({ const Value t135859[] = {K_60306, i_60307, T4_60308, Value((-4.0))}; call(G.at5_1856, undefined, t135859, uint32_t(4)); }); Value w_60310 = ({ const Value t135860 = T4_60308; ({ const Value t135861[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t135860, NM(197), SITE(91093), t135861, uint32_t(1)); }); }); Value r_60311 = ({ const Value t135862 = T4_60308; ({ const Value t135863[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t135862, NM(197), SITE(91094), t135863, uint32_t(1)); }); });
(void)({ const Value t135864 = P14_60309; ({ const Value t135865[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_60308, NM(195), SITE(91095)), Value(1.4)}; invoke(t135864, NM(205), SITE(91096), t135865, uint32_t(3)); }); });
for (Walk t135866(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t135866.next();) { const Value t135867 = listOf(t135866.now()); Value a2_60313 = element(t135867, 0.0); Value b_60314 = element(t135867, 1.0);
(void)({ const Value t135868 = P14_60309; ({ const Value t135869[] = {a2_60313, b_60314, Value(0.3), ({ const Value t135870 = T4_60308; ({ const Value t135871[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t135870, NM(197), SITE(91097), t135871, uint32_t(1)); }); }), Value(true)}; invoke(t135868, NM(207), SITE(91098), t135869, uint32_t(5)); }); });
}
(void)({ const Value t135872 = P14_60309; ({ const Value t135873[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_60310}; invoke(t135872, NM(203), SITE(91099), t135873, uint32_t(2)); }); });
(void)({ const Value t135874 = P14_60309; ({ const Value t135875[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t135876 = T4_60308; ({ const Value t135877[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135876, NM(197), SITE(91100), t135877, uint32_t(1)); }); })}; invoke(t135874, NM(203), SITE(91101), t135875, uint32_t(2)); }); });
(void)({ const Value t135878 = P14_60309; ({ const Value t135879[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_60311}; invoke(t135878, NM(203), SITE(91102), t135879, uint32_t(2)); }); });
(void)({ const Value t135880 = P14_60309; ({ const Value t135881[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_60308, NM(195), SITE(91103)), Value(1.4)}; invoke(t135880, NM(205), SITE(91104), t135881, uint32_t(3)); }); });
(void)({ const Value t135882 = P14_60309; ({ const Value t135883[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_60308, NM(195), SITE(91105)), Value(1.2)}; invoke(t135882, NM(205), SITE(91106), t135883, uint32_t(3)); }); });
double s2_60312 = ({ double t135885 = Jsign(({ const double t135884 = (-num(get(get(K_60306, NM(91), SITE(91107)), NM(237), SITE(91108)))); truthy(t135884) ? t135884 : 1.0; })); (t135885 * Jmin(1.0, (num(get(get(K_60306, NM(91), SITE(91109)), NM(285), SITE(91110))) / 7.0))); });
(void)({ const Value t135886 = P14_60309; ({ const Value t135887[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_60312))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_60312)))))}), listed({Value((14.0 + (2.8 * s2_60312))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_60312)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t135888 = T4_60308; ({ const Value t135889[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t135888, NM(197), SITE(91111), t135889, uint32_t(1)); }); })}; invoke(t135886, NM(203), SITE(91112), t135887, uint32_t(2)); }); });
(void)({ const Value t135890[] = {K_60306, P14_60309, get(T4_60308, NM(197), SITE(91113)), get(i_60307, NM(72), SITE(91114)), made(SHAPE(1607), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_5525, undefined, t135890, uint32_t(5)); });
return undefined;
}
// under9 66503
Value f9744(double a2_60410, Value col_60411, Value c2_60404, Value B8_60396, double y_60402, Value F6_60401, Value K_60394, Value T4_60397, Value L2_60405) { 
(void)({ const Value t136196 = c2_60404; invoke(t136196, NM(132), SITE(91305), nullptr, uint32_t(0)); });
(void)({ const Value t136197 = c2_60404; ({ const Value t136198[] = {({ const Value t136199 = B8_60396; ({ const Value t136200[] = {Value((-a2_60410))}; invoke(t136199, NM(76), SITE(91306), t136200, uint32_t(1)); }); }), ({ const Value t136201 = B8_60396; ({ const Value t136202[] = {Value(y_60402)}; invoke(t136201, NM(198), SITE(91307), t136202, uint32_t(1)); }); })}; invoke(t136197, NM(139), SITE(91308), t136198, uint32_t(2)); }); });
(void)({ const Value t136203 = c2_60404; ({ const Value t136204[] = {({ const Value t136205 = B8_60396; ({ const Value t136206[] = {Value(a2_60410)}; invoke(t136205, NM(76), SITE(91309), t136206, uint32_t(1)); }); }), ({ const Value t136207 = B8_60396; ({ const Value t136208[] = {Value(y_60402)}; invoke(t136207, NM(198), SITE(91310), t136208, uint32_t(1)); }); })}; invoke(t136203, NM(138), SITE(91311), t136204, uint32_t(2)); }); });
(void)({ const Value t136209 = c2_60404; ({ const Value t136210[] = {({ const Value t136211 = F6_60401; ({ const Value t136212[] = {Value(a2_60410)}; invoke(t136211, NM(76), SITE(91312), t136212, uint32_t(1)); }); }), ({ const Value t136213 = F6_60401; ({ const Value t136214[] = {Value(y_60402)}; invoke(t136213, NM(198), SITE(91313), t136214, uint32_t(1)); }); })}; invoke(t136209, NM(138), SITE(91314), t136210, uint32_t(2)); }); });
(void)({ const Value t136215 = c2_60404; ({ const Value t136216[] = {({ const Value t136217 = F6_60401; ({ const Value t136218[] = {Value((-a2_60410))}; invoke(t136217, NM(76), SITE(91315), t136218, uint32_t(1)); }); }), ({ const Value t136219 = F6_60401; ({ const Value t136220[] = {Value(y_60402)}; invoke(t136219, NM(198), SITE(91316), t136220, uint32_t(1)); }); })}; invoke(t136215, NM(138), SITE(91317), t136216, uint32_t(2)); }); });
(void)({ const Value t136221 = c2_60404; invoke(t136221, NM(137), SITE(91318), nullptr, uint32_t(0)); });
(void)({ const Value t136222 = f9743(col_60411, K_60394, T4_60397, L2_60405); set(c2_60404, NM(49), t136222, SITE(91319)); t136222; });
(void)({ const Value t136223 = c2_60404; invoke(t136223, NM(134), SITE(91320), nullptr, uint32_t(0)); });
return undefined;
}
// function 66606
Value w9769(const Call& c) { (void)c;   const Value K_60474 = c.fn->held_()[0];  Value key7_60492 = c[0]; Value x_60493 = c[1]; Value y_60494 = c[2]; Value m3_60495 = c[3]; Value box10_60496 = c[4]; Value paint4_60497 = c[5]; Value mk_60498 = c[6]; 
return ({ const Value t136349 = K_60474; ({ const Value t136350[] = {key7_60492, x_60493, y_60494, m3_60495, box10_60496, Value(function(w9770, "", 2, {paint4_60497}, 2)), mk_60498}; invoke(t136349, NM(606), SITE(91425), t136350, uint32_t(7)); }); });
}
// shoes 66904
Value w9806(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60605 = c[0]; 
const Value t136703 = S37_60605; needObject(t136703); Value P14_60606 = get(t136703, NM(601), SITE(91631)); Value mat5_60607 = get(t136703, NM(197), SITE(91632)); Value r_60608 = get(t136703, NM(97), SITE(91633));
(void)({ const Value t136704 = P14_60606; ({ const Value t136705[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136706[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_60607, undefined, t136706, uint32_t(1)); })}; invoke(t136704, NM(203), SITE(91634), t136705, uint32_t(2)); }); });
(void)({ const Value t136707 = S37_60605; ({ const Value t136708[] = {Value(function(w9807, "", 0, {P14_60606, mat5_60607, S37_60605}, 2))}; invoke(t136707, NM(1003), SITE(91635), t136708, uint32_t(1)); }); });
(void)({ const Value t136709[] = {S37_60605, Value((-0.7))}; call(G.seller_1893, undefined, t136709, uint32_t(2)); });
(void)({ const Value t136710[] = {S37_60605, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136710, uint32_t(2)); });
if (less(({ const Value t136711[] = {Value(9.0)}; call(r_60608, undefined, t136711, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t136712[] = {S37_60605, Value(1.6), ({ const Value t136713 = S37_60605; ({ const Value t136714[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136713, NM(887), SITE(91636), t136714, uint32_t(2)); }); })}; call(G.sunshade_5547, undefined, t136712, uint32_t(3)); });
}
return undefined;
}
// function 67213
Value w9844(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_60727 = c.fn->held_()[0]; const Value mat5_60726 = c.fn->held_()[1]; const Value K_60722 = c.fn->held_()[2]; const Value i_60723 = c.fn->held_()[3]; const Value z_60725 = c.fn->held_()[4];   
{ double e_60730 = 0.0;
for (; (e_60730 < 4.0); (e_60730 = (e_60730 + 1.0))) {
{
double x_60731 = ((-3.6) + (e_60730 * 1.1));
(void)({ const Value t137125 = P14_60727; ({ const Value t137126[] = {listed({listed({Value((x_60731 - 0.7)), Value(0.0)}), listed({Value((x_60731 - 0.5)), Value(0.8)}), listed({Value(x_60731), Value(1.1)}), listed({Value((x_60731 + 0.5)), Value(0.8)}), listed({Value((x_60731 + 0.7)), Value(0.0)})}), ({ const Value t137127[] = {listed({Value((112.0 + (8.0 * e_60730))), Value(146.0), Value(70.0)})}; call(mat5_60726, undefined, t137127, uint32_t(1)); })}; invoke(t137125, NM(203), SITE(91870), t137126, uint32_t(2)); }); });
}
} }
{ double e_60732 = 0.0;
for (; (e_60732 < 7.0); (e_60732 = (e_60732 + 1.0))) {
{
double u_60733 = Jmod(({ double t137131 = (num(get(K_60722, NM(94), SITE(91871))) * 0.05); (t137131 + (({ double t137130 = e_60732; (t137130 + (0.7 * num(({ const Value t137129[] = {get(i_60723, NM(72), SITE(91872)), Value(e_60732), Value(41.0)}; call(G.hash_29, undefined, t137129, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_60734 = (u_60733 > 0.5); double x_60735 = ((-14.0) + (15.0 * (back4_60734 ? (2.0 - (2.0 * u_60733)) : (2.0 * u_60733))));
(void)({ const Value t137132 = K_60722; ({ const Value t137133[] = {add(get(i_60723, NM(81), SITE(91873)), Value(x_60735)), Value(({ double t137134 = (num(z_60725) - 1.8); (t137134 - (0.3 * double(i32(e_60732) & i32(1.0)))); })), ({ Obj* t137135 = object(3); copyInto(t137135, ({ const Value t137136 = K_60722; ({ const Value t137137[] = {Value(double(i32(num(({ Value t137138 = get(i_60723, NM(72), SITE(91874)); add(t137138, Value(e_60732)); }))) & i32(1023.0)))}; invoke(t137136, NM(323), SITE(91875), t137137, uint32_t(1)); }); })); t137135->put(NM(85), Value((back4_60734 ? (-1.0) : 1.0))); t137135->put(NM(79), Value(({ double t137139 = (num(get(K_60722, NM(94), SITE(91876))) * 5.0); (t137139 + e_60732); }))); Value{t137135}; })}; invoke(t137132, NM(96), SITE(91877), t137133, uint32_t(3)); }); });
if (!back4_60734) {
(void)({ const Value t137140 = P14_60727; ({ const Value t137141[] = {listed({listed({Value((x_60735 - 0.36)), Value(1.7)}), listed({Value((x_60735 - 0.3)), Value(2.1)}), listed({Value((x_60735 + 0.3)), Value(2.1)}), listed({Value((x_60735 + 0.36)), Value(1.7)})}), ({ const Value t137142[] = {(truthy(double(i32(e_60732) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(70.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_60726, undefined, t137142, uint32_t(1)); })}; invoke(t137140, NM(203), SITE(91878), t137141, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// P25 67247
Value w9845(const Call& c) { (void)c;     Value t_60736 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_60736 : ({ const Value t137143[] = {t_60736}; construct(global(NM(342), SITE(91879)), t137143, uint32_t(1)); }));
}
// glow 69252
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value K_61786 = c[0]; Value q2_61787 = c[1]; Value T4_61788 = c[2]; 
const Value t140010 = K_61786; needObject(t140010); Value c2_61789 = get(t140010, NM(99), SITE(93696)); Value css11_61790 = get(t140010, NM(188), SITE(93697)); Value L2_61791 = get(t140010, NM(190), SITE(93698)); Value time_61792 = get(t140010, NM(94), SITE(93699));
if (less(get(get(K_61786, NM(91), SITE(93700)), NM(69), SITE(93701)), Value(0.3), 1)) {
return undefined;
}
{ double j_61793 = 0.0;
for (; (j_61793 < 26.0); (j_61793 = (j_61793 + 1.0))) {
{
double p_61794 = Jpow(Jmax(0.0, std::sin(({ double t140015 = ({ double t140012 = (num(time_61792) * 1.9); (t140012 + (truthy(Jmod(j_61793, 5.0)) ? 0.0 : 1.6)); }); (t140015 + (0.3 * num(({ const Value t140013 = T4_61788; ({ const Value t140014[] = {Value((60.0 + j_61793))}; invoke(t140013, NM(97), SITE(93702), t140014, uint32_t(1)); }); })))); }))), 3.0);
if ((p_61794 < 0.05)) {
continue;
}
const Value t140023 = listOf(({ const Value t140016 = T4_61788; ({ const Value t140017[] = {({ Value t140022 = ({ Value t140020 = get(q2_61787, NM(81), SITE(93703)); add(t140020, Value(((num(({ const Value t140018 = T4_61788; ({ const Value t140019[] = {Value((3.0 + j_61793))}; invoke(t140018, NM(97), SITE(93704), t140019, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t140022, Value((0.8 * std::sin(({ double t140021 = (num(time_61792) * 0.3); (t140021 + j_61793); }))))); })}; invoke(t140016, NM(6), SITE(93705), t140017, uint32_t(1)); }); })); Value x_61795 = element(t140023, 0.0); Value y_61796 = element(t140023, 1.0); double h4_61797 = ({ double t140028 = ({ double t140026 = (0.6 + (5.5 * num(({ const Value t140024 = T4_61788; ({ const Value t140025[] = {Value((30.0 + j_61793))}; invoke(t140024, NM(97), SITE(93706), t140025, uint32_t(1)); }); })))); (t140026 * num(get(T4_61788, NM(191), SITE(93707)))); }); (t140028 + (std::sin(({ double t140027 = (num(time_61792) * 0.5); (t140027 + (j_61793 * 2.0)); })) * 2.0)); });
(void)({ const Value t140030 = ({ const Value t140029[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_61794) * num(get(L2_61791, NM(179), SITE(93708)))))}; call(css11_61790, undefined, t140029, uint32_t(2)); }); set(c2_61789, NM(49), t140030, SITE(93709)); t140030; });
(void)({ const Value t140031 = c2_61789; invoke(t140031, NM(132), SITE(93710), nullptr, uint32_t(0)); });
(void)({ const Value t140032 = c2_61789; ({ const Value t140033[] = {x_61795, Value((num(y_61796) - h4_61797)), Value(2.8), Value(0.0), Value(G.TAU36_1905)}; invoke(t140032, NM(146), SITE(93711), t140033, uint32_t(5)); }); });
(void)({ const Value t140034 = c2_61789; invoke(t140034, NM(134), SITE(93712), nullptr, uint32_t(0)); });
(void)({ const Value t140036 = ({ const Value t140035[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_61794) * num(get(L2_61791, NM(179), SITE(93713)))))}; call(css11_61790, undefined, t140035, uint32_t(2)); }); set(c2_61789, NM(49), t140036, SITE(93714)); t140036; });
(void)({ const Value t140037 = c2_61789; ({ const Value t140038[] = {Value((num(x_61795) - 0.7)), Value(((num(y_61796) - h4_61797) - 0.7)), Value(1.4), Value(1.4)}; invoke(t140037, NM(235), SITE(93715), t140038, uint32_t(4)); }); });
}
} }
return undefined;
}
// tiger 69344
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value K_61862 = c[0]; Value q2_61863 = c[1]; Value T4_61864 = c[2]; 
const Value t140200 = K_61862; needObject(t140200); Value c2_61865 = get(t140200, NM(99), SITE(93850)); Value css11_61866 = get(t140200, NM(188), SITE(93851)); Value L2_61867 = get(t140200, NM(190), SITE(93852)); double a2_61868 = ({ double t140203 = ((std::fabs(({ Value t140201 = get(K_61862, NM(81), SITE(93853)); (num(t140201) - num(get(q2_61863, NM(81), SITE(93854)))); })) < 46.0) ? 0.95 : 0.4); (t140203 * num(({ const Value t140202[] = {get(L2_61867, NM(179), SITE(93855)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t140202, uint32_t(3)); }))); }); double y_61869 = ({ Value t140204 = get(T4_61864, NM(33), SITE(93856)); (num(t140204) - (0.75 * num(get(T4_61864, NM(191), SITE(93857))))); });
if ((less(get(L2_61867, NM(179), SITE(93858)), Value(0.3), 0) || (Jmod(num(get(K_61862, NM(94), SITE(93859))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t140205[] = {K_61862, get(T4_61864, NM(0), SITE(93860)), Value(y_61869), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_61868))}; call(G.glow2_1917, undefined, t140205, uint32_t(6)); });
(void)({ const Value t140207 = ({ const Value t140206[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_61868)}; call(css11_61866, undefined, t140206, uint32_t(2)); }); set(c2_61865, NM(49), t140207, SITE(93861)); t140207; });
for (Walk t140208(listed({Value((-1.0)), Value(1.0)})); t140208.next();) { Value d_61870 = t140208.now();
{
(void)({ const Value t140209 = c2_61865; invoke(t140209, NM(132), SITE(93862), nullptr, uint32_t(0)); });
(void)({ const Value t140210 = c2_61865; ({ const Value t140211[] = {({ Value t140213 = get(T4_61864, NM(0), SITE(93863)); add(t140213, Value(({ double t140212 = (num(d_61870) * 0.14); (t140212 * num(get(T4_61864, NM(191), SITE(93864)))); }))); }), Value(y_61869), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140210, NM(133), SITE(93865), t140211, uint32_t(7)); }); });
(void)({ const Value t140214 = c2_61865; invoke(t140214, NM(134), SITE(93866), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t140216 = ({ const Value t140215[] = {K_61862, get(T4_61864, NM(0), SITE(93867)), get(T4_61864, NM(33), SITE(93868)), get(T4_61864, NM(191), SITE(93869)), get(T4_61864, NM(196), SITE(93870))}; call(G.pen4_1916, undefined, t140215, uint32_t(5)); }); ({ const Value t140217[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t140218[] = {get(K_61862, NM(195), SITE(93871)), Value(0.3)}; call(css11_61866, undefined, t140218, uint32_t(2)); })}; invoke(t140216, NM(456), SITE(93872), t140217, uint32_t(3)); }); });
return undefined;
}
// room 69741
Value w10006(const Call& c) { (void)c;      
return made(SHAPE(1635), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(624)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// shade 69759
Value w10011(const Call& c) { (void)c;      
return undefined;
}
// seller2 74370
Value w10321(const Call& c) { (void)c;     Value S37_63939 = c[0]; Value t145830 = c[1]; if (t145830.undef()) t145830 = Value(0.0); Value x_63940 = t145830; Value t145831 = c[2]; if (t145831.undef()) t145831 = Value(0.0); Value e_63941 = t145831; 
return ({ const Value t145832 = S37_63939; ({ const Value t145833[] = {Value(function(w10322, "", 0, {S37_63939, x_63940, e_63941}, 2))}; invoke(t145832, NM(1003), SITE(97221), t145833, uint32_t(1)); }); });
}
// function 74558
Value w10351(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_64024 = c.fn->held_()[0]; const Value K_64026 = c.fn->held_()[1]; const Value S37_64023 = c.fn->held_()[2]; const Value cane2_64027 = c.fn->held_()[3]; const Value mat5_64025 = c.fn->held_()[4];   
{ double e_64028 = 0.0;
for (; (e_64028 < 3.0); (e_64028 = (e_64028 + 1.0))) {
{
double x_64029 = ((-1.7) + (e_64028 * 1.4));
(void)({ const Value t146164 = P14_64024; ({ const Value t146165[] = {listed({listed({Value((x_64029 - 0.6)), Value(0.0)}), listed({Value((x_64029 - 0.56)), Value(0.42)}), listed({Value((x_64029 - 0.28)), Value(0.72)}), listed({Value((x_64029 + 0.28)), Value(0.72)}), listed({Value((x_64029 + 0.56)), Value(0.42)}), listed({Value((x_64029 + 0.6)), Value(0.0)})}), ({ const Value t146166 = K_64026; ({ const Value t146167[] = {({ const Value t146168 = get(K_64026, NM(190), SITE(97403)); ({ const Value t146169[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t146168, NM(229), SITE(97404), t146169, uint32_t(1)); }); }), Value(0.3)}; invoke(t146166, NM(188), SITE(97405), t146167, uint32_t(2)); }); })}; invoke(t146164, NM(203), SITE(97406), t146165, uint32_t(2)); }); });
(void)({ const Value t146170 = K_64026; ({ const Value t146171[] = {TX(1009), Value((num(add(get(S37_64023, NM(76), SITE(97407)), Value(x_64029))) - 0.1)), get(S37_64023, NM(74), SITE(97408)), made(SHAPE(1594), {Value((truthy(double(i32(e_64028) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t146172 = (num(get(K_64026, NM(94), SITE(97409))) * 1.6); (t146172 + (e_64028 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t146174 = listed({TX(7206), TX(413), TX(7369)}); element(t146174, Jmod(num(({ double t146173 = e_64028; add(Value(t146173), get(S37_64023, NM(78), SITE(97410))); })), 3.0)); })})}; invoke(t146170, NM(914), SITE(97411), t146171, uint32_t(4)); }); });
(void)({ const Value t146175 = P14_64024; ({ const Value t146176[] = {({ const Value t146179 = ({ const Value t146177 = global(NM(126), SITE(97412)); ({ const Value t146178[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10352, "", 2, {Value(x_64029)}, 2))}; invoke(t146177, NM(127), SITE(97413), t146178, uint32_t(2)); }); }); ({ const Value t146180[] = {listed({listed({listed({Value((x_64029 - 0.58)), Value(0.3)}), listed({Value((x_64029 + 0.58)), Value(0.3)})})})}; invoke(t146179, NM(360), SITE(97414), t146180, uint32_t(1)); }); }), cane2_64027, Value(1.0)}; invoke(t146175, NM(205), SITE(97415), t146176, uint32_t(3)); }); });
}
} }
(void)({ const Value t146181 = P14_64024; ({ const Value t146182[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t146183[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_64025, undefined, t146183, uint32_t(1)); })}; invoke(t146181, NM(204), SITE(97416), t146182, uint32_t(5)); }); });
(void)({ const Value t146184[] = {K_64026, add(get(S37_64023, NM(76), SITE(97417)), Value(2.7)), add(get(S37_64023, NM(74), SITE(97418)), Value(0.2)), Value(double(i32(num(get(S37_64023, NM(78), SITE(97419)))) & i32(4095.0))), made(SHAPE(1163), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t146184, uint32_t(5)); });
return undefined;
}
// species 75012
Value w10415(const Call& c) { (void)c;     Value r_64277 = c[0]; 
return (less(r_64277, Value(0.44), 0) ? listed({TX(6750), Value(8.0), Value(15.0)}) : (less(r_64277, Value(0.56), 0) ? listed({TX(7389), Value(7.0), Value(12.0)}) : (less(r_64277, Value(0.8), 0) ? listed({TX(1017), Value(2.6), Value(4.8)}) : listed({TX(7391), Value(7.0), Value(13.0)}))));
}
// species 75530
Value w10429(const Call& c) { (void)c;     Value r_64291 = c[0]; 
return (less(r_64291, Value(0.46), 0) ? listed({TX(7395), Value(14.0), Value(22.0)}) : (less(r_64291, Value(0.72), 0) ? listed({TX(7391), Value(5.0), Value(9.0)}) : (less(r_64291, Value(0.9), 0) ? listed({TX(77), Value(1.6), Value(3.2)}) : listed({TX(7392), Value(9.0), Value(13.0)}))));
}
// parasail 76487
Value w10497(const Call& c) { Globals& G = *now_; (void)c;     Value K_64647 = c[0]; Value i_64648 = c[1]; Value T4_64649 = c[2]; 
const Value t147481 = K_64647; needObject(t147481); Value c2_64650 = get(t147481, NM(99), SITE(98150)); Value css11_64651 = get(t147481, NM(188), SITE(98151)); Value L2_64652 = get(t147481, NM(190), SITE(98152)); Value time_64653 = get(t147481, NM(94), SITE(98153)); double a2_64654 = (1.0 - num(({ const Value t147482[] = {get(L2_64652, NM(179), SITE(98154)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t147482, uint32_t(3)); })));
if (((a2_64654 < 0.02) || less(get(get(K_64647, NM(91), SITE(98155)), NM(69), SITE(98156)), Value(0.3), 1))) {
return undefined;
}
double q__64655 = ({ double t147485 = (num(time_64653) * 0.045); (t147485 + (num(({ const Value t147483 = T4_64649; ({ const Value t147484[] = {Value(2.0)}; invoke(t147483, NM(97), SITE(98157), t147484, uint32_t(1)); }); })) * 6.0)); }); double u_64656 = (130.0 * std::sin(q__64655)); double lean5_64657 = std::cos(q__64655); double dir_64658 = ((lean5_64657 < 0.0) ? (-1.0) : 1.0); Value z_64659 = get(i_64648, NM(74), SITE(98158)); double m3_64660 = ({ Value t147486 = get(K_64647, NM(154), SITE(98159)); (num(t147486) / num(add(z_64659, get(K_64647, NM(249), SITE(98160))))); }); Value P14_64661 = ({ const Value t147487[] = {K_64647, ({ const Value t147488 = K_64647; ({ const Value t147489[] = {add(get(i_64648, NM(81), SITE(98161)), Value(u_64656)), z_64659}; invoke(t147488, NM(260), SITE(98162), t147489, uint32_t(2)); }); }), ({ const Value t147490 = K_64647; ({ const Value t147491[] = {Value(0.0), z_64659}; invoke(t147490, NM(261), SITE(98163), t147491, uint32_t(2)); }); }), Value((m3_64660 * 1.4)), get(T4_64649, NM(195), SITE(98164)), Value(dir_64658)}; call(G.pen4_1916, undefined, t147487, uint32_t(6)); });
(void)({ const Value t147492 = c2_64650; invoke(t147492, NM(54), SITE(98165), nullptr, uint32_t(0)); });
(void)({ const double t147493 = a2_64654; set(c2_64650, NM(151), Value(t147493), SITE(98166)); t147493; });
(void)({ const double t147494 = 0.9; set(c2_64650, NM(135), Value(t147494), SITE(98167)); t147494; });
(void)({ const Value t147495[] = {K_64647, P14_64661, Value(0.0), Value(9.0), ({ const Value t147496 = T4_64649; ({ const Value t147497[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t147496, NM(197), SITE(98168), t147497, uint32_t(1)); }); }), made(SHAPE(470), {Value(1.0)})}; call(G.boat2_2140, undefined, t147495, uint32_t(6)); });
(void)({ const Value t147498 = P14_64661; ({ const Value t147499[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t147500[] = {G.WHITE15_2142, Value((0.5 * std::fabs(lean5_64657)))}; call(css11_64651, undefined, t147500, uint32_t(2)); }), Value(false)}; invoke(t147498, NM(203), SITE(98169), t147499, uint32_t(3)); }); });
double x_64662 = ((-26.0) * std::fabs(lean5_64657)); double y_64663 = (22.0 + (1.5 * std::sin((num(time_64653) * 0.5))));
(void)({ const Value t147501 = P14_64661; ({ const Value t147502[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_64662), Value(y_64663)})}), listed({listed({Value(x_64662), Value(y_64663)}), listed({Value((x_64662 - 4.6)), Value((y_64663 + 7.0))})}), listed({listed({Value(x_64662), Value(y_64663)}), listed({Value((x_64662 + 4.6)), Value((y_64663 + 7.0))})}), listed({listed({Value(x_64662), Value(y_64663)}), listed({Value(x_64662), Value((y_64663 + 8.4))})})}), ({ const Value t147503[] = {get(K_64647, NM(195), SITE(98170)), Value(0.5)}; call(css11_64651, undefined, t147503, uint32_t(2)); }), Value(0.7)}; invoke(t147501, NM(205), SITE(98171), t147502, uint32_t(3)); }); });
{ double e_64664 = 0.0;
for (; (e_64664 < 6.0); (e_64664 = (e_64664 + 1.0))) {
{

(void)({ const Value t147505 = P14_64661; ({ const Value t147506[] = {listed({f10498(e_64664, x_64662, y_64663), f10498((e_64664 + 0.5), x_64662, y_64663), f10498((e_64664 + 1.0), x_64662, y_64663), listed({Value((x_64662 + (((e_64664 + 1.0) - 3.0) * 1.5))), Value((y_64663 + 7.4))}), listed({Value((x_64662 + ((e_64664 - 3.0) * 1.5))), Value((y_64663 + 7.4))})}), ({ const Value t147507 = T4_64649; ({ const Value t147508[] = {({ Value t147511 = G.SHADE_2149; element(t147511, ((Jmod(num(({ double t147510 = e_64664; add(Value(t147510), get(i_64648, NM(72), SITE(98173))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t147509 = get(i_64648, NM(72), SITE(98172)); add(t147509, Value((double(i32(e_64664) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t147507, NM(197), SITE(98174), t147508, uint32_t(1)); }); }), Value(false)}; invoke(t147505, NM(203), SITE(98175), t147506, uint32_t(3)); }); });
}
} }
(void)({ const Value t147512 = P14_64661; ({ const Value t147513[] = {Value((x_64662 - 0.3)), Value((y_64663 - 1.4)), Value(0.6), Value(1.4), ({ const Value t147514 = T4_64649; ({ const Value t147515[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t147514, NM(197), SITE(98176), t147515, uint32_t(1)); }); }), Value(false)}; invoke(t147512, NM(204), SITE(98177), t147513, uint32_t(6)); }); });
(void)({ const Value t147516 = c2_64650; invoke(t147516, NM(61), SITE(98178), nullptr, uint32_t(0)); });
return undefined;
}
// function 76516
Value w10500(const Call& c) { (void)c;     Value y_64690 = c[0]; 
return listed({listed({Value((-17.0)), y_64690}), listed({Value((-13.0)), add(y_64690, Value(4.0))})});
}
// cranes 77655
Value w10611(const Call& c) { (void)c;     Value K_65507 = c[0]; Value q2_65508 = c[1]; Value T4_65509 = c[2]; 
double n3_65510 = (2.0 + double(i32((num(({ const Value t150254 = T4_65509; ({ const Value t150255[] = {Value(1.0)}; invoke(t150254, NM(97), SITE(99872), t150255, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_65511 = 0.0;
for (; (j_65511 < n3_65510); (j_65511 = (j_65511 + 1.0))) {
(void)({ const Value t150257 = K_65507; ({ const Value t150258[] = {TX(7565), ({ Value t150261 = ({ Value t150259 = get(q2_65508, NM(81), SITE(99873)); add(t150259, Value((j_65511 * 1.7))); }); add(t150261, Value((0.4 * std::sin(({ double t150260 = (num(get(K_65507, NM(94), SITE(99874))) * 0.25); (t150260 + j_65511); }))))); }), ({ Value t150262 = get(q2_65508, NM(74), SITE(99875)); add(t150262, Value((0.6 * j_65511))); }), made(SHAPE(1476), {Value((less(({ const Value t150263 = T4_65509; ({ const Value t150264[] = {Value(2.0)}; invoke(t150263, NM(97), SITE(99876), t150264, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7566)})}; invoke(t150257, NM(914), SITE(99877), t150258, uint32_t(4)); }); });
} }
if (less(({ const Value t150265 = T4_65509; ({ const Value t150266[] = {Value(5.0)}; invoke(t150265, NM(97), SITE(99878), t150266, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t150267 = K_65507; ({ const Value t150268[] = {TX(546), add(get(q2_65508, NM(81), SITE(99879)), Value(0.8)), Value((num(get(q2_65508, NM(74), SITE(99880))) - 0.3)), made(SHAPE(1671), {Value(1.0), TX(1150), Value(0.5)})}; invoke(t150267, NM(914), SITE(99881), t150268, uint32_t(4)); }); });
}
return undefined;
}
// springs 78234
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value X_65758 = c[0]; Value z_65759 = c[1]; Value base9_65760 = c[2]; Value k_65761 = c[3]; Value sd_65762 = c[4]; 
double up6_65763 = Jmax(0.0, (num(base9_65760) - 5.5)); Value n3_65764 = ({ const Value t150865[] = {sd_65762, k_65761, X_65758, z_65759}; call(G.roll3_2228, undefined, t150865, uint32_t(4)); });
if (less(z_65759, Value(58.0), 0)) {
return Value(((G.RUN_2243 + up6_65763) + 0.45));
}
if (less(z_65759, Value(82.0), 0)) {
return Value(((G.RUN_2243 + up6_65763) - 1.6));
}
return Value(({ double t150869 = ({ double t150868 = ({ double t150867 = ((G.RUN_2243 + up6_65763) + 1.1); (t150867 + ({ double t150866 = (Jmin((num(z_65759) - 82.0), 900.0) * 0.008); (t150866 * num(add(Value(1.0), n3_65764))); })); }); (t150868 + (1.2 * num(n3_65764))); }); (t150869 + (less(z_65759, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_65764))) : 0.0)); }));
}
// function 79667
Value w10749(const Call& c) { (void)c;   const Value K_66416 = c.fn->held_()[0]; const Value i_66417 = c.fn->held_()[1];  Value X_66433 = c[0]; 
return ({ const Value t153034 = get(K_66416, NM(62), SITE(101395)); ({ const Value t153035[] = {X_66433, Value((num(get(i_66417, NM(74), SITE(101396))) - 1.0))}; invoke(t153034, NM(6), SITE(101397), t153035, uint32_t(2)); }); });
}
// tubers 79963
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_66636 = c[0]; Value q2_66637 = c[1]; Value T4_66638 = c[2]; 
Value f3_66639 = get(T4_66638, NM(134), SITE(101769)); const Value t153712 = listOf(({ const Value t153711[] = {K_66636, T4_66638, Value(0.5), Value(30.0)}; call(G.pace3_2260, undefined, t153711, uint32_t(4)); })); Value u_66640 = element(t153712, 0.0); Value a2_66641 = element(t153712, 1.0);
(void)({ const Value t153713[] = {K_66636, a2_66641, Value(function(w10784, "", 0, {q2_66637, u_66640, K_66636, T4_66638, f3_66639}, 2))}; call(G.faded2_2261, undefined, t153713, uint32_t(3)); });
return undefined;
}
// coffeewindow 80070
Value w10796(const Call& c) { Globals& G = *now_; (void)c;     Value K_66730 = c[0]; Value q2_66731 = c[1]; Value T4_66732 = c[2]; 
Value P14_66733 = ({ const Value t153946[] = {K_66730, T4_66732}; call(G.S0_2259, undefined, t153946, uint32_t(2)); }); Value f3_66734 = get(T4_66732, NM(134), SITE(101912));
(void)({ const Value t153947 = P14_66733; ({ const Value t153948[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t153949[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_66734, undefined, t153949, uint32_t(1)); })}; invoke(t153947, NM(204), SITE(101913), t153948, uint32_t(5)); }); });
(void)({ const Value t153950 = P14_66733; ({ const Value t153951[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t153952 = K_66730; ({ const Value t153953[] = {({ const Value t153954 = K_66730; ({ const Value t153955[] = {({ const Value t153956 = get(K_66730, NM(190), SITE(101914)); ({ const Value t153957[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t153956, NM(229), SITE(101915), t153957, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_66730, NM(190), SITE(101916)), NM(179), SITE(101917)))))}; invoke(t153954, NM(189), SITE(101918), t153955, uint32_t(3)); }); })}; invoke(t153952, NM(188), SITE(101919), t153953, uint32_t(1)); }); })}; invoke(t153950, NM(204), SITE(101920), t153951, uint32_t(5)); }); });
(void)({ const Value t153958 = P14_66733; ({ const Value t153959[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t153960[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_66734, undefined, t153960, uint32_t(1)); })}; invoke(t153958, NM(204), SITE(101921), t153959, uint32_t(5)); }); });
(void)({ const Value t153961 = P14_66733; ({ const Value t153962[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t153963[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_66734, undefined, t153963, uint32_t(1)); })}; invoke(t153961, NM(203), SITE(101922), t153962, uint32_t(2)); }); });
(void)({ const Value t153964 = P14_66733; ({ const Value t153965[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t153966[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_66734, undefined, t153966, uint32_t(1)); }), Value(1.2)}; invoke(t153964, NM(205), SITE(101923), t153965, uint32_t(3)); }); });
(void)({ const Value t153967 = P14_66733; ({ const Value t153968[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t153969[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_66734, undefined, t153969, uint32_t(1)); })}; invoke(t153967, NM(204), SITE(101924), t153968, uint32_t(5)); }); });
(void)({ const Value t153970 = P14_66733; ({ const Value t153971[] = {TX(7607), Value(0.0), Value(3.12), Value(0.42), ({ const Value t153972[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_66734, undefined, t153972, uint32_t(1)); })}; invoke(t153970, NM(60), SITE(101925), t153971, uint32_t(5)); }); });
(void)({ const Value t153973[] = {K_66730, P14_66733, Value(0.4), Value(1.1), ({ const Value t153974[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_66734, undefined, t153974, uint32_t(1)); }), ({ const Value t153975[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66734, undefined, t153975, uint32_t(1)); })}; call(G.body_2227, undefined, t153973, uint32_t(6)); });
{ double e_66735 = 0.0;
for (; (e_66735 < 3.0); (e_66735 = (e_66735 + 1.0))) {
(void)({ const Value t153977 = P14_66733; ({ const Value t153978[] = {Value(((-1.4) + (e_66735 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t153979[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_66734, undefined, t153979, uint32_t(1)); }), Value(false)}; invoke(t153977, NM(204), SITE(101926), t153978, uint32_t(6)); }); });
} }
{ double e_66736 = 0.0;
for (; (e_66736 < 4.0); (e_66736 = (e_66736 + 1.0))) {
(void)({ const Value t153981 = K_66730; ({ const Value t153982[] = {({ Value t153984 = get(q2_66731, NM(81), SITE(101927)); add(t153984, ({ Value t153983 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t153983, e_66736); })); }), Value((num(get(q2_66731, NM(74), SITE(101928))) - 0.4)), ({ Obj* t153985 = object(6); copyInto(t153985, ({ const Value t153986 = K_66730; ({ const Value t153987[] = {({ Value t153988 = get(q2_66731, NM(78), SITE(101929)); add(t153988, Value(e_66736)); })}; invoke(t153986, NM(323), SITE(101930), t153987, uint32_t(1)); }); })); t153985->put(NM(85), ({ Value t153989 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t153989, e_66736); })); t153985->put(NM(84), ((e_66736 == 1.0) ? TX(940) : TX(48))); t153985->put(NM(10), ((e_66736 == 2.0) ? TX(606) : ({ 0.0; undefined; }))); t153985->put(NM(115), Value(double(i32(e_66736) & i32(1.0)))); t153985->put(NM(116), TX(7608)); Value{t153985}; })}; invoke(t153981, NM(96), SITE(101931), t153982, uint32_t(3)); }); });
} }
if (less(({ const Value t153990 = T4_66732; ({ const Value t153991[] = {Value(5.0)}; invoke(t153990, NM(97), SITE(101932), t153991, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t153992 = K_66730; ({ const Value t153993[] = {add(get(q2_66731, NM(81), SITE(101933)), Value(5.0)), get(q2_66731, NM(74), SITE(101934)), ({ Obj* t153994 = object(4); copyInto(t153994, ({ const Value t153995 = K_66730; ({ const Value t153996[] = {add(get(q2_66731, NM(78), SITE(101935)), Value(7.0))}; invoke(t153995, NM(323), SITE(101936), t153996, uint32_t(1)); }); })); t153994->put(NM(84), TX(847)); t153994->put(NM(512), TX(909)); t153994->put(NM(85), Value((-1.0))); Value{t153994}; })}; invoke(t153992, NM(96), SITE(101937), t153993, uint32_t(3)); }); });
for (Walk t153997(listed({Value(4.3), Value(4.62)})); t153997.next();) { Value a2_66737 = t153997.now();
(void)({ const Value t153998 = P14_66733; ({ const Value t153999[] = {listed({listed({a2_66737, Value(0.3)}), listed({Value((num(a2_66737) - 0.03)), Value(0.72)}), listed({add(a2_66737, Value(0.29)), Value(0.72)}), listed({add(a2_66737, Value(0.26)), Value(0.3)})}), ({ const Value t154000[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_66734, undefined, t154000, uint32_t(1)); })}; invoke(t153998, NM(203), SITE(101938), t153999, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 81279
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value e_67068 = c[0]; 
return ({ const Value t154736 = ({ const Value t154735 = ({ const Value t154734[] = {e_67068}; call(G.night6_2293, undefined, t154734, uint32_t(1)); }); !truthy(t154735) ? t154735 : Value(less(get(e_67068, NM(301), SITE(102374)), Value(70.0), 1)); }); !truthy(t154736) ? t154736 : Value(less(get(e_67068, NM(301), SITE(102375)), Value(170.0), 0)); });
}
// function 81408
Value w10906(const Call& c) { (void)c;     Value e_67074 = c[0]; 
return Value(less(get(get(e_67074, NM(91), SITE(102380)), NM(69), SITE(102381)), Value(0.2), 0));
}
// spot3 84066
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value K_68137 = c[0]; Value Q_68138 = c[1]; Value U2_68139 = c[2]; Value X_68140 = c[3]; Value z_68141 = c[4]; 
double m3_68142 = ({ Value t156862 = get(K_68137, NM(154), SITE(103622)); (num(t156862) / num(add(z_68141, get(K_68137, NM(249), SITE(103623))))); });
return listed({({ const Value t156863[] = {K_68137, ({ const Value t156864 = K_68137; ({ const Value t156865[] = {X_68140, z_68141}; invoke(t156864, NM(260), SITE(103624), t156865, uint32_t(2)); }); }), ({ const Value t156866 = K_68137; ({ const Value t156867[] = {add(({ const Value t156868 = Q_68138; ({ const Value t156869[] = {X_68140}; invoke(t156868, NM(336), SITE(103625), t156869, uint32_t(1)); }); }), Value(0.3)), z_68141}; invoke(t156866, NM(261), SITE(103626), t156867, uint32_t(2)); }); }), Value(m3_68142), ({ const Value t156870 = K_68137; ({ const Value t156871[] = {get(K_68137, NM(195), SITE(103627)), Value(0.7)}; invoke(t156870, NM(188), SITE(103628), t156871, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t156863, uint32_t(5)); }), Value(m3_68142), Value(function(w11160, "", 1, {K_68137, U2_68139}, 2))});
}
// ribs 85427
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68225 = c[0]; Value col_68226 = c[1]; 
for (Walk t157002(listed({Value((-6.0)), Value(5.66)})); t157002.next();) { Value x_68227 = t157002.now();
{
(void)({ const Value t157003 = B8_68225; ({ const Value t157004[] = {x_68227, Value(0.0), Value(0.34), Value(G.H3_2482), col_68226, Value(0.3)}; invoke(t157003, NM(204), SITE(103731), t157004, uint32_t(6)); }); });
{ double y_68228 = 0.5;
for (; ({ double t157006 = y_68228; (t157006 < G.H3_2482); }); (void)(y_68228 = (y_68228 + 0.8))) {
(void)({ const Value t157007 = B8_68225; ({ const Value t157008[] = {add(x_68227, Value(0.17)), Value(y_68228), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t157007, NM(207), SITE(103732), t157008, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tone_ 87093
Value w11306(const Call& c) { (void)c;     Value K_68870 = c[0]; 
return Value(function(w11307, "", 1, {K_68870}, 2));
}
// function 88454
Value w11428(const Call& c) { (void)c;   const Value c2_69462 = c.fn->held_()[0];   
return ({ const Value t160221 = c2_69462; invoke(t160221, NM(134), SITE(105561), nullptr, uint32_t(0)); });
}
// shape7 88674
Value w11458(const Call& c) { (void)c;     Value k_69690 = c[0]; Value f3_69691 = c[1]; Value t160574 = c[2]; if (t160574.undef()) t160574 = Value(6.0); Value n3_69692 = t160574; 
return Value(function(w11459, "", 3, {n3_69692, f3_69691}, 2));
}
// function 88678
Value w11461(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69697 = c.fn->held_()[0]; const Value b_69698 = c.fn->held_()[1]; const Value k_69696 = c.fn->held_()[2];  Value set__69699 = c[0]; Value h4_69700 = c[1]; Value all6_69701 = c[2]; 
(void)(G.POOL3_2673 = all6_69701);
(void)({ Value t160582 = G.HELD_2672; ({ const Value t160581 = listed({({ const Value t160578[] = {Value(6.0), ({ const Value t160579[] = {a2_69697}; call(G.mid3_1941, undefined, t160579, uint32_t(1)); })}; call(set__69699, undefined, t160578, uint32_t(2)); }), ({ const Value t160580[] = {Value(6.0), b_69698}; call(set__69699, undefined, t160580, uint32_t(2)); })}); put(t160582, k_69696, t160581); t160581; }); });
return element(element(G.HELD_2672, k_69696), 0.0);
}
// function 91844
Value w11595(const Call& c) { (void)c;   const Value d_70552 = c.fn->held_()[0];  Value q2_70556 = c[0]; 
return Value((less(d_70552, element(q2_70556, 0.0), 3) && less(d_70552, element(q2_70556, 1.0), 0)));
}
// solid2 92319
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value K_70891 = c[0]; Value X_70892 = c[1]; 
Value w_70893 = get(K_70891, NM(90), SITE(107174)); Value R3_70894 = get(({ const Value t163488 = w_70893; ({ const Value t163489[] = {X_70892}; invoke(t163488, NM(6), SITE(107175), t163489, uint32_t(1)); }); }), NM(348), SITE(107176)); Value r_70895 = element(get(get(w_70893, NM(62), SITE(107177)), NM(365), SITE(107178)), R3_70894);
if (truthy(({ const Value t163491 = ({ const bool t163490 = !truthy(r_70895); t163490 ? Value(t163490) : get(r_70895, NM(387), SITE(107179)); }); truthy(t163491) ? t163491 : Value(less(get(r_70895, NM(374), SITE(107180)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_70896 = (truthy(get(r_70895, NM(2868), SITE(107184))) ? Value(1.0) : ({ const Value t163492 = get(r_70895, NM(2867), SITE(107181)); !t163492.none() ? t163492 : Value((truthy(get(r_70895, NM(66), SITE(107183))) ? 0.22 : (truthy(get(r_70895, NM(866), SITE(107182))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t163493[] = {get(w_70893, NM(72), SITE(107185)), Value(4801.0), Value(std::floor(((num(X_70892) / G.G7_2772) / 7.0)))}; call(G.hash_29, undefined, t163493, uint32_t(3)); }), p_70896, 0));
}
// sh2 95643
Value f11925(Value q2_72316, double k_72317) { 
return ({ const Value t167036 = q2_72316; ({ const Value t167037[] = {Value(function(w11926, "", 1, {Value(k_72317)}, 2))}; invoke(t167036, NM(41), SITE(109330), t167037, uint32_t(1)); }); });
}
// tube 97127
Value w12159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73555 = c[0]; Value h4_73556 = c[1]; Value Q_73557 = c[2]; Value l_73558 = c[3]; const Value t168762 = c[4]; needObject(t168762); Value z_73559 = get(t168762, NM(74), SITE(110435)); Value H5_73560 = get(t168762, NM(176), SITE(110436)); Value a2_73561 = c[5]; Value b_73562 = c[6]; 
const Value t168763 = k_73555; needObject(t168763); Value L2_73563 = get(t168763, NM(190), SITE(110437)); Value F6_73564 = get(t168763, NM(247), SITE(110438)); Value pt_73565 = get(t168763, NM(2905), SITE(110439)); Value band5_73566 = get(t168763, NM(537), SITE(110440)); Value sc_73567 = get(t168763, NM(1153), SITE(110441)); Value fine_73568 = get(t168763, NM(801), SITE(110442)); Value o_73569 = Value(function(w12160, "o", 1, {Q_73557, z_73559, self}, 2)); Value m3_73570 = ({ const Value t168764 = l_73558; ({ const Value t168765[] = {Value(function(w12161, "", 1, {h4_73556}, 2))}; invoke(t168764, NM(4), SITE(110443), t168765, uint32_t(1)); }); }); Value st4_73571 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at11_73572 = Value(function(w12162, "at11", 3, {pt_73565}, 2));
if (less(lengthOf(m3_73570, SITE(110444)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168766(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_73571}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_73571}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t168766.next();) { const Value t168767 = listOf(t168766.now()); Value e_73578 = element(t168767, 0.0); Value y02_73579 = element(t168767, 1.0); Value y12_73580 = element(t168767, 2.0); Value q2_73581 = element(t168767, 3.0);
(void)({ const Value t168768[] = {m3_73570, Value(function(w12163, "", 1, {o_73569, e_73578}, 2)), add(H5_73560, y02_73579), Value(function(w12164, "", 1, {o_73569, e_73578}, 2)), add(H5_73560, y12_73580), q2_73581, get(self, NM(2913), SITE(110445))}; call(band5_73566, undefined, t168768, uint32_t(7)); });
}
(void)({ const Value t168769[] = {m3_73570, Value(function(w12165, "", 1, {o_73569}, 2)), Value((num(H5_73560) - 0.5)), Value(function(w12166, "", 1, {o_73569}, 2)), Value((num(H5_73560) - 0.5)), ({ const Value t168770[] = {st4_73571, Value(0.5)}; call(G.dim3_2958, undefined, t168770, uint32_t(2)); }), get(self, NM(2913), SITE(110446))}; call(band5_73566, undefined, t168769, uint32_t(7)); });
if (truthy(get(self, NM(59), SITE(110447)))) {
{ double i_73586 = 0.0;
for (; ({ double t168772 = (i_73586 + 1.0); less(Value(t168772), lengthOf(m3_73570, SITE(110448)), 0); }); (i_73586 = (i_73586 + 1.0))) {
{
Value f3_73587 = ({ const Value t168773[] = {element(m3_73570, i_73586)}; call(F6_73564, undefined, t168773, uint32_t(1)); }); Value g_73588 = ({ const Value t168774[] = {element(m3_73570, (i_73586 + 1.0))}; call(F6_73564, undefined, t168774, uint32_t(1)); });
for (Walk t168775(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t168775.next();) { const Value t168776 = listOf(t168775.now()); Value x02_73589 = element(t168776, 0.0); Value y02_73590 = element(t168776, 1.0); Value x12_73591 = element(t168776, 2.0); Value y12_73592 = element(t168776, 3.0);
(void)({ const Value t168777 = self; ({ const Value t168778[] = {({ const Value t168779[] = {f3_73587, add(({ const Value t168780[] = {f3_73587}; call(o_73569, undefined, t168780, uint32_t(1)); }), x02_73589), add(H5_73560, y02_73590)}; call(pt_73565, undefined, t168779, uint32_t(3)); }), ({ const Value t168781[] = {g_73588, add(({ const Value t168782[] = {g_73588}; call(o_73569, undefined, t168782, uint32_t(1)); }), x02_73589), add(H5_73560, y02_73590)}; call(pt_73565, undefined, t168781, uint32_t(3)); }), ({ const Value t168783[] = {g_73588, add(({ const Value t168784[] = {g_73588}; call(o_73569, undefined, t168784, uint32_t(1)); }), x12_73591), add(H5_73560, y12_73592)}; call(pt_73565, undefined, t168783, uint32_t(3)); }), ({ const Value t168785[] = {f3_73587, add(({ const Value t168786[] = {f3_73587}; call(o_73569, undefined, t168786, uint32_t(1)); }), x12_73591), add(H5_73560, y12_73592)}; call(pt_73565, undefined, t168785, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t168777, NM(805), SITE(110449), t168778, uint32_t(6)); }); });
}
}
} }
}
{ double s2_73593 = (std::ceil((num(a2_73561) / 46.0)) * 46.0);
for (; less(Value(s2_73593), b_73562, 0); (void)(s2_73593 = (s2_73593 + 46.0))) {
if ((({ double t168788 = s2_73593; less(Value(t168788), add(get(h4_73556, NM(100), SITE(110450)), Value(14.0)), 1); }) && ({ double t168789 = s2_73593; (t168789 < (num(get(h4_73556, NM(169), SITE(110451))) - 14.0)); }))) {
{
Value p_73594 = ({ const Value t168790[] = {Value(s2_73593)}; call(F6_73564, undefined, t168790, uint32_t(1)); });
(void)({ const Value t168791 = sc_73567; ({ const Value t168792[] = {L2_73563, p_73594, at11_73572, ({ const Value t168793[] = {p_73594}; call(o_73569, undefined, t168793, uint32_t(1)); }), Value((truthy(fine_73568) ? 0.9 : 1.6)), Value(((num(H5_73560) - 0.5) + 0.4)), Value(0.9), st4_73571, Value((-0.4)), get(self, NM(2913), SITE(110452))}; invoke(t168791, NM(849), SITE(110453), t168792, uint32_t(10)); }); });
for (Walk t168794(listed({Value((-1.0)), Value(1.0)})); t168794.next();) { Value e_73595 = t168794.now();
(void)({ const Value t168795 = L2_73563; ({ const Value t168796[] = {({ const Value t168797[] = {p_73594, ({ const Value t168798[] = {p_73594}; call(o_73569, undefined, t168798, uint32_t(1)); }), Value((num(H5_73560) - 4.4))}; call(pt_73565, undefined, t168797, uint32_t(3)); }), ({ const Value t168799[] = {p_73594, ({ Value t168801 = ({ const Value t168800[] = {p_73594}; call(o_73569, undefined, t168800, uint32_t(1)); }); add(t168801, Value((num(e_73595) * 0.5))); }), Value((num(H5_73560) - 4.4))}; call(pt_73565, undefined, t168799, uint32_t(3)); }), ({ const Value t168802[] = {p_73594, ({ Value t168804 = ({ const Value t168803[] = {p_73594}; call(o_73569, undefined, t168803, uint32_t(1)); }); add(t168804, Value((num(e_73595) * 3.4))); }), Value((num(H5_73560) - 0.5))}; call(pt_73565, undefined, t168802, uint32_t(3)); }), ({ const Value t168805[] = {p_73594, ({ Value t168807 = ({ const Value t168806[] = {p_73594}; call(o_73569, undefined, t168806, uint32_t(1)); }); add(t168807, Value((num(e_73595) * 2.4))); }), Value((num(H5_73560) - 0.5))}; call(pt_73565, undefined, t168805, uint32_t(3)); }), ({ const Value t168808[] = {st4_73571, Value(0.8)}; call(G.dim3_2958, undefined, t168808, uint32_t(2)); }), get(self, NM(2913), SITE(110454))}; invoke(t168795, NM(1588), SITE(110455), t168796, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// far 97375
Value w12239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73905 = c[0]; 
Value a2_73906 = ({ const Value t169193 = get(get(self, NM(524), SITE(110754)), NM(100), SITE(110755)); !t169193.none() ? t169193 : get(get(self, NM(524), SITE(110756)), NM(81), SITE(110757)); }); Value b_73907 = ({ const Value t169194 = get(get(self, NM(524), SITE(110758)), NM(169), SITE(110759)); !t169194.none() ? t169194 : get(get(self, NM(524), SITE(110760)), NM(82), SITE(110761)); });
return Value((less(s2_73905, a2_73906, 0) ? (num(a2_73906) - num(s2_73905)) : (less(s2_73905, b_73907, 1) ? (num(s2_73905) - num(b_73907)) : 0.0)));
}
// far4 97720
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74195 = c[0]; Value b_74196 = c[1]; 
return (truthy(({ const Value t169629 = a2_74195; !truthy(t169629) ? t169629 : b_74196; })) ? ({ Value t169628 = ({ Value t169625 = ({ const Value t169621[] = {Value(({ Value t169622 = element(a2_74195, 0.0); (num(t169622) - num(element(b_74196, 0.0))); }))}; call(G.abs10_2978, undefined, t169621, uint32_t(1)); }); add(t169625, ({ const Value t169623[] = {Value(({ Value t169624 = element(a2_74195, 1.0); (num(t169624) - num(element(b_74196, 1.0))); }))}; call(G.abs10_2978, undefined, t169623, uint32_t(1)); })); }); add(t169628, ({ const Value t169626[] = {Value(({ Value t169627 = element(a2_74195, 2.0); (num(t169627) - num(element(b_74196, 2.0))); }))}; call(G.abs10_2978, undefined, t169626, uint32_t(1)); })); }) : Value(60.0));
}
// function 98657
Value w12324(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_74311 = c.fn->held_()[0];  Value c2_74312 = c[0]; 
Value f3_74313 = f3562(get(c2_74312, NM(1948), SITE(111362)), H5_74311);
if ((!truthy(lengthOf(get(f3_74313, NM(156), SITE(111363)), SITE(111364))) || !truthy(({ const Value t169860 = get(f3_74313, NM(156), SITE(111365)); ({ const Value t169861[] = {Value(function(w12325, "", 1, {}, 2))}; invoke(t169860, NM(8), SITE(111366), t169861, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t169863 = ({ Value t169862 = get(c2_74312, NM(1172), SITE(111367)); f3684(t169862, c2_74312, f3_74313, G.sheet3_3011, H5_74311); }); set(f3_74313, NM(1379), t169863, SITE(111368)); t169863; });
for (Walk t169864(get(f3_74313, NM(156), SITE(111369))); t169864.next();) { Value s2_74315 = t169864.now();
for (Walk t169865(listed({s2_74315, get(s2_74315, NM(209), SITE(111370)), get(s2_74315, NM(1175), SITE(111371))})); t169865.next();) { Value q2_74316 = t169865.now();
if (truthy(q2_74316)) {
(void)({ const Value t169866 = get(q2_74316, NM(99), SITE(111372)); set(q2_74316, NM(2881), t169866, SITE(111373)); t169866; });
}
}
}
return f3_74313;
}
// function 100775
Value w12523(const Call& c) { (void)c;     Value i_75225 = c[0]; 
return Value(equal(get(i_75225, NM(9), SITE(112973)), TX(41)));
}
// draw 101556
Value w12613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75798 = c[0]; const Value t173144 = c[1]; needObject(t173144); Value yaw_75799 = get(t173144, NM(819), SITE(114473)); Value f3_75800 = get(t173144, NM(154), SITE(114474)); Value w_75801 = get(t173144, NM(32), SITE(114475)); Value h4_75802 = get(t173144, NM(155), SITE(114476)); Value yh_75803 = get(t173144, NM(574), SITE(114477)); Value t173145 = get(t173144, NM(516), SITE(114478)); if (t173145.undef()) t173145 = Value(0.0); Value roll4_75804 = t173145; Value t173146 = get(t173144, NM(523), SITE(114479)); if (t173146.undef()) t173146 = Value(0.0); Value mid6_75805 = t173146; Value hor_75806 = get(t173144, NM(238), SITE(114480)); Value t173147 = get(t173144, NM(1292), SITE(114481)); if (t173147.undef()) t173147 = Value(0.0); Value mist5_75807 = t173147; Value t173148 = get(t173144, NM(94), SITE(114482)); if (t173148.undef()) t173148 = Value(0.0); Value time_75808 = t173148; Value t173149 = get(t173144, NM(179), SITE(114483)); if (t173149.undef()) t173149 = Value(0.0); Value dark4_75809 = t173149; 
(void)({ const double t173150 = std::atan(((num(w_75801) / 2.0) / num(f3_75800))); set(self, NM(314), Value(t173150), SITE(114484)); t173150; });
const Value t173151 = listOf(get(self, NM(107), SITE(114485))); Value p_75810 = element(t173151, 0.0); Value q2_75811 = element(t173151, 1.0);
Value A3_75814 = ({ Value t173153; t173153 = ({ const Value t173154 = p_75810; if (t173154.none()) goto L173152; get(t173154, NM(93), SITE(114486)); }); L173152: t173153; }); Value B8_75815 = ({ Value t173156; t173156 = ({ const Value t173157 = q2_75811; if (t173157.none()) goto L173155; get(t173157, NM(93), SITE(114487)); }); L173155: t173156; });
if (!truthy(A3_75814)) {
return Value(false);
}
Value g_75816 = get(gl_75798, NM(192), SITE(114488)); Value lean5_75817 = listed({Value(std::sin(num(roll4_75804))), Value(std::cos(num(roll4_75804))), Value((num(w_75801) / num(h4_75802))), mid6_75805});
(void)({ const Value t173158 = g_75816; ({ const Value t173159[] = {get(g_75816, NM(2981), SITE(114489))}; invoke(t173158, NM(2980), SITE(114490), t173159, uint32_t(1)); }); });
(void)({ const Value t173160 = g_75816; ({ const Value t173161[] = {get(g_75816, NM(1675), SITE(114491))}; invoke(t173160, NM(2980), SITE(114492), t173161, uint32_t(1)); }); });
(void)({ const Value t173162 = gl_75798; ({ const Value t173163[] = {A3_75814, Value(0.0)}; invoke(t173162, NM(887), SITE(114493), t173163, uint32_t(2)); }); });
(void)({ const Value t173164 = gl_75798; ({ const Value t173165[] = {({ const Value t173166 = B8_75815; truthy(t173166) ? t173166 : A3_75814; }), Value(1.0)}; invoke(t173164, NM(887), SITE(114494), t173165, uint32_t(2)); }); });
(void)({ const Value t173167 = gl_75798; ({ const Value t173168[] = {TX(1251), made(SHAPE(1860), {Value(0.0), Value(1.0), (truthy(B8_75815) ? get(self, NM(93), SITE(114495)) : Value(0.0)), f12614(p_75810, yaw_75799), f12614((truthy(B8_75815) ? q2_75811 : p_75810), yaw_75799), listed({Value(f12615(p_75810)), Value(f12615((truthy(B8_75815) ? q2_75811 : p_75810)))}), listed({Value(((num(w_75801) / 2.0) / num(f3_75800))), Value(((num(h4_75802) / 2.0) / num(f3_75800))), Value((1.0 - ((2.0 * num(yh_75803)) / num(h4_75802))))}), hor_75806, listed({Value((1.0 - ((2.0 * num(yh_75803)) / num(h4_75802)))), mist5_75807}), lean5_75817})}; invoke(t173167, NM(568), SITE(114496), t173168, uint32_t(2)); }); });
(void)({ const Value t173169 = g_75816; ({ const Value t173170[] = {get(get(gl_75798, NM(1588), SITE(114497)), NM(141), SITE(114498))}; invoke(t173169, NM(2982), SITE(114499), t173170, uint32_t(1)); }); });
(void)({ const Value t173171 = g_75816; ({ const Value t173172[] = {get(g_75816, NM(2983), SITE(114500)), Value(0.0), Value(4.0)}; invoke(t173171, NM(2984), SITE(114501), t173172, uint32_t(3)); }); });
(void)({ const Value t173173 = g_75816; ({ const Value t173174[] = {get(g_75816, NM(1675), SITE(114502))}; invoke(t173173, NM(1676), SITE(114503), t173174, uint32_t(1)); }); });
(void)({ const Value t173175 = g_75816; ({ const Value t173176[] = {get(g_75816, NM(2991), SITE(114504)), get(g_75816, NM(2992), SITE(114505)), get(g_75816, NM(2993), SITE(114506)), get(g_75816, NM(2991), SITE(114507))}; invoke(t173175, NM(2994), SITE(114508), t173176, uint32_t(4)); }); });
Value see3_75818 = made(SHAPE(1861), {listed({Value(((num(w_75801) / 2.0) / num(f3_75800))), Value(((num(h4_75802) / 2.0) / num(f3_75800))), Value((1.0 - ((2.0 * num(yh_75803)) / num(h4_75802))))}), hor_75806, listed({Value((1.0 - ((2.0 * num(yh_75803)) / num(h4_75802)))), mist5_75807}), lean5_75817});
if (truthy(({ Value t173178; t173178 = ({ const Value t173179 = get(self, NM(2973), SITE(114509)); if (t173179.none()) goto L173177; get(t173179, NM(148), SITE(114510)); }); L173177: t173178; }))) {
{
Value net4_75821 = ({ const Value t173181 = self; Value t173180 = get(t173181, NM(1422), SITE(114511)); if (!truthy(t173180)) { t173180 = ({ const Value t173182 = Value(function(w12616, "", 0, {gl_75798}, 2)); call(t173182, undefined, nullptr, uint32_t(0)); }); set(t173181, NM(1422), t173180, SITE(114512)); } t173180; });
(void)({ const Value t173183 = gl_75798; ({ const Value t173184[] = {TX(6448), ({ Obj* t173185 = object(3); copyInto(t173185, see3_75818); t173185->put(NM(100), Value(0.0)); t173185->put(NM(169), Value(1.0)); Value{t173185}; })}; invoke(t173183, NM(568), SITE(114513), t173184, uint32_t(2)); }); });
for (Walk t173186(({ const Value t173189 = ({ Arr* t173187 = array(1); spread(t173187, ({ const Value t173188 = get(self, NM(2973), SITE(114514)); invoke(t173188, NM(1114), SITE(114515), nullptr, uint32_t(0)); })); Value{t173187}; }); ({ const Value t173190[] = {Value(function(w12617, "", 2, {}, 2))}; invoke(t173189, NM(21), SITE(114516), t173190, uint32_t(1)); }); })); t173186.next();) { Value e_75827 = t173186.now();
{
Value d_75828 = ({ const Value t173191[] = {Value((num(get(e_75827, NM(1353), SITE(114517))) - num(yaw_75799)))}; call(G.wrap_3129, undefined, t173191, uint32_t(1)); }); double g1_75829 = (0.8 + (0.2 * num(get(e_75827, NM(839), SITE(114518))))); double wide4_75830 = (({ Value t173192 = get(e_75827, NM(32), SITE(114519)); (num(t173192) / num(get(e_75827, NM(74), SITE(114520)))); }) * g1_75829); double o_75831 = ({ Value t173193 = get(e_75827, NM(80), SITE(114521)); (num(t173193) * num(get(e_75827, NM(839), SITE(114522)))); });
if (((o_75831 < 0.004) || less(Value((std::fabs(num(d_75828)) - (wide4_75830 / 2.0))), add(get(self, NM(314), SITE(114523)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t173194 = gl_75798; ({ const Value t173195[] = {get(e_75827, NM(93), SITE(114524)), Value(0.0)}; invoke(t173194, NM(887), SITE(114525), t173195, uint32_t(2)); }); });
(void)({ const Value t173196 = gl_75798; ({ const Value t173197[] = {({ const Value t173198 = get(e_75827, NM(2986), SITE(114526)); truthy(t173198) ? t173198 : get(e_75827, NM(93), SITE(114527)); }), Value(1.0)}; invoke(t173196, NM(887), SITE(114528), t173197, uint32_t(2)); }); });
(void)({ const Value t173199 = gl_75798; ({ const Value t173200[] = {TX(6448), made(SHAPE(1862), {listed({d_75828, Value(({ Value t173201 = get(e_75827, NM(1202), SITE(114529)); (num(t173201) / num(get(e_75827, NM(74), SITE(114530)))); })), Value(wide4_75830), Value((({ Value t173202 = get(e_75827, NM(155), SITE(114531)); (num(t173202) / num(get(e_75827, NM(74), SITE(114532)))); }) * g1_75829))}), get(e_75827, NM(191), SITE(114533)), Value(o_75831), (truthy(get(e_75827, NM(1181), SITE(114535))) ? ({ const Value t173203 = self; ({ const Value t173204[] = {e_75827, time_75808, dark4_75809}; invoke(t173203, NM(2931), SITE(114534), t173204, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t173199, NM(568), SITE(114536), t173200, uint32_t(2)); }); });
(void)({ const Value t173205 = gl_75798; ({ const Value t173206[] = {net4_75821}; invoke(t173205, NM(271), SITE(114537), t173206, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(p_75810, NM(155), SITE(114538)))) {
{
Value q22_75834 = (truthy(({ Value t173208; t173208 = ({ const Value t173209 = q2_75811; if (t173209.none()) goto L173207; get(t173209, NM(155), SITE(114539)); }); L173207: t173208; })) ? q2_75811 : p_75810);
(void)({ const Value t173210 = gl_75798; ({ const Value t173211[] = {get(p_75810, NM(155), SITE(114540)), Value(0.0)}; invoke(t173210, NM(887), SITE(114541), t173211, uint32_t(2)); }); });
(void)({ const Value t173212 = gl_75798; ({ const Value t173213[] = {get(q22_75834, NM(155), SITE(114542)), Value(1.0)}; invoke(t173212, NM(887), SITE(114543), t173213, uint32_t(2)); }); });
(void)({ const Value t173214 = gl_75798; ({ const Value t173215[] = {TX(7226), ({ Obj* t173216 = object(7); copyInto(t173216, see3_75818); t173216->put(NM(100), Value(0.0)); t173216->put(NM(169), Value(1.0)); t173216->put(NM(93), (truthy(q2_75811) ? get(self, NM(93), SITE(114544)) : Value(0.0))); t173216->put(NM(2194), f12618(p_75810, yaw_75799)); t173216->put(NM(2989), f12618(q22_75834, yaw_75799)); t173216->put(NM(2990), listed({Value(f12619(p_75810)), Value(f12619(q22_75834))})); Value{t173216}; })}; invoke(t173214, NM(568), SITE(114545), t173215, uint32_t(2)); }); });
(void)({ const Value t173217 = g_75816; ({ const Value t173218[] = {get(get(gl_75798, NM(1588), SITE(114546)), NM(141), SITE(114547))}; invoke(t173217, NM(2982), SITE(114548), t173218, uint32_t(1)); }); });
(void)({ const Value t173219 = g_75816; ({ const Value t173220[] = {get(g_75816, NM(2983), SITE(114549)), Value(0.0), Value(4.0)}; invoke(t173219, NM(2984), SITE(114550), t173220, uint32_t(3)); }); });
}
}
return Value(true);
}
// bolt 101599
Value w12620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75837 = c[0]; Value time_75838 = c[1]; Value dark4_75839 = c[2]; 
double on13_75840 = Jmax(0.0, Jmin(1.0, ((num(dark4_75839) - 0.25) / 0.55)));
if ((on13_75840 < 0.05)) {
return Value(0.0);
}
double P14_75841 = 5.5; double n3_75843 = std::floor(({ double t173237 = (num(time_75838) / P14_75841); (t173237 + f12621(1.0, e_75837)); })); double u_75844 = ({ double t173239 = ((({ double t173238 = (num(time_75838) / P14_75841); (t173238 + f12621(1.0, e_75837)); }) - n3_75843) * P14_75841); (t173239 - (4.0 * f12621((n3_75843 + 2.0), e_75837))); });
if ((((f12621((n3_75843 + 9.0), e_75837) > 0.62) || (u_75844 < 0.0)) || (u_75844 > 0.7))) {
return Value(0.0);
}
return Value((on13_75840 * ((Jmin(1.0, (u_75844 / 0.05)) * std::exp(((-u_75844) * 6.0))) + ((u_75844 > 0.32) ? (0.5 * std::exp(((-(u_75844 - 0.32)) * 9.0))) : 0.0))));
}
// function 101630
Value w12626(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75857 = c.fn->held_()[0]; const Value t_75858 = c.fn->held_()[1];  Value q2_75859 = c[0]; Value i_75860 = c[1]; 
return ({ const Value t173258[] = {q2_75859, element(b_75857, i_75860), t_75858}; call(G.mix7_3144, undefined, t173258, uint32_t(3)); });
}
// wheel 101722
Value w12645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75933 = c[0]; Value r_75934 = c[1]; Value w_75935 = c[2]; 
double a2_75936 = (num(x_75933) - (num(w_75935) / 2.0)); Value b_75937 = add(x_75933, Value((num(w_75935) / 2.0))); double q2_75938 = Jmin(4.0, (num(w_75935) * 0.16)); Value d_75939 = glue({TX(2295), Value(a2_75936), TX(25), Value(q2_75938), TX(8013), Value(a2_75936), TX(2387), Value((a2_75936 + q2_75938)), TX(8014), Value((num(b_75937) - q2_75938)), TX(8015), b_75937, TX(2387), b_75937, TX(25), Value(q2_75938), TX(2296), b_75937, TX(25), Value(((2.0 * num(r_75934)) - q2_75938)), TX(8013), b_75937, TX(25), Value((2.0 * num(r_75934))), TX(183), Value((num(b_75937) - q2_75938)), TX(25), Value((2.0 * num(r_75934))), TX(2296), Value((a2_75936 + q2_75938)), TX(25), Value((2.0 * num(r_75934))), TX(8013), Value(a2_75936), TX(25), Value((2.0 * num(r_75934))), TX(183), Value(a2_75936), TX(25), Value(((2.0 * num(r_75934)) - q2_75938)), TX(2297)});
(void)({ const Value t173407 = self; ({ const Value t173408[] = {d_75939, TX(2338)}; invoke(t173407, NM(169), SITE(114668), t173408, uint32_t(2)); }); });
{ double i_75940 = 1.0;
for (; (i_75940 < 5.0); (i_75940 = (i_75940 + 1.0))) {
(void)({ const Value t173410 = self; ({ const Value t173411[] = {glue({TX(2295), ({ const Value t173412[] = {Value(a2_75936), b_75937, Value((i_75940 / 5.0))}; call(G.mix7_3144, undefined, t173412, uint32_t(3)); }), TX(8016), ({ const Value t173413[] = {Value(a2_75936), b_75937, Value((i_75940 / 5.0))}; call(G.mix7_3144, undefined, t173413, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_75934)) - 2.0))}), Value(0.7), TX(1408), Value(0.9)}; invoke(t173410, NM(1709), SITE(114669), t173411, uint32_t(4)); }); });
} }
return undefined;
}
// function 104117
Value w12775(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76323 = c.fn->held_()[0];   
(void)({ const Value t174924 = P14_76323; ({ const Value t174925[] = {({ const Value t174926[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3162, undefined, t174926, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t174924, NM(154), SITE(115107), t174925, uint32_t(2)); }); });
for (Walk t174927(listed({Value(22.0), Value(70.0)})); t174927.next();) { Value x_76325 = t174927.now();
for (Walk t174928(listed({Value((-1.0)), Value(1.0)})); t174928.next();) { Value k_76326 = t174928.now();
(void)({ const Value t174929 = P14_76323; ({ const Value t174930[] = {({ const Value t174931[] = {Value(((num(k_76326) * num(x_76325)) - 13.0)), Value(232.0), Value(((num(k_76326) * num(x_76325)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3162, undefined, t174931, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t174929, NM(154), SITE(115108), t174930, uint32_t(3)); }); });
}
}
(void)({ const Value t174932 = P14_76323; ({ const Value t174933[] = {({ const Value t174934[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3162, undefined, t174934, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t174932, NM(154), SITE(115109), t174933, uint32_t(3)); }); });
return undefined;
}
// function 104174
Value w12779(const Call& c) { (void)c;   const Value P14_76329 = c.fn->held_()[0];   
for (Walk t174954(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t174954.next();) { Value x_76330 = t174954.now();
(void)f4025(P14_76329, x_76330, Value((152.0 + Jmod(num(x_76330), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// face 104537
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76395 = c[0]; 
(void)({ const Value t175387 = P14_76395; ({ const Value t175388[] = {({ const Value t175389[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175389, uint32_t(4)); }), TX(2349)}; invoke(t175387, NM(154), SITE(115239), t175388, uint32_t(2)); }); });
(void)({ const Value t175390 = P14_76395; ({ const Value t175391[] = {({ const Value t175392[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175392, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175390, NM(154), SITE(115240), t175391, uint32_t(3)); }); });
return undefined;
}
// nose 104763
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76426 = c[0]; 
(void)({ Value t175654 = ({ const Value t175653[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3161, undefined, t175653, uint32_t(4)); }); f4036(P14_76426, t175654, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t175655 = P14_76426; ({ const Value t175656[] = {TX(1711), ({ const Value t175657[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3162, undefined, t175657, uint32_t(5)); })}; invoke(t175655, NM(217), SITE(115311), t175656, uint32_t(2)); }); });
(void)({ const Value t175658 = P14_76426; ({ const Value t175659[] = {({ const Value t175660[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175660, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175658, NM(156), SITE(115312), t175659, uint32_t(4)); }); });
(void)({ const Value t175661[] = {P14_76426, ({ const Value t175662[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3162, undefined, t175662, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3187, undefined, t175661, uint32_t(4)); });
(void)({ const Value t175663[] = {P14_76426, Value(38.0)}; call(G.keip_3233, undefined, t175663, uint32_t(2)); });
return undefined;
}
// nose 105630
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76575 = c[0]; 
Value f3_76576 = ({ const Value t176409[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3161, undefined, t176409, uint32_t(4)); });
(void)({ const Value t176410 = P14_76575; ({ const Value t176411[] = {f3_76576, TX(2318)}; invoke(t176410, NM(154), SITE(115537), t176411, uint32_t(2)); }); });
(void)({ const Value t176412 = P14_76575; ({ const Value t176413[] = {f3_76576, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176412, NM(192), SITE(115538), t176413, uint32_t(4)); }); });
(void)({ const Value t176414 = P14_76575; ({ const Value t176415[] = {TX(8204), Value(5.0), TX(2349), Value(0.8)}; invoke(t176414, NM(156), SITE(115539), t176415, uint32_t(4)); }); });
(void)f4072(P14_76575, made(SHAPE(1880), {Value(121.0), Value(46.0), Value(284.0), TX(32), TX(2349), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(46.0), Value(98.0), TX(1430)}), ({ const Value t176416[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176416, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t176417[] = {P14_76575, Value(58.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5904, undefined, t176417, uint32_t(5)); });
(void)({ const Value t176418[] = {P14_76575, Value(92.0), Value(274.0), TX(1410)}; call(G.tops_3241, undefined, t176418, uint32_t(4)); });
return undefined;
}
// hull4 107760
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value sec6_77003 = c[0]; Value low9_77004 = c[1]; 
return ({ const Value t178883[] = {({ Value t178888 = add(low9_77004, TX(183)); add(t178888, ({ const Value t178886 = ({ const Value t178884 = sec6_77003; ({ const Value t178885[] = {Value(function(w13065, "", 1, {}, 2))}; invoke(t178884, NM(41), SITE(116333), t178885, uint32_t(1)); }); }); ({ const Value t178887[] = {TX(183)}; invoke(t178886, NM(42), SITE(116334), t178887, uint32_t(1)); }); })); })}; call(G.m_3292, undefined, t178883, uint32_t(1)); });
}
// tube7 109561
Value f13123(Value d_77456, double w_77457, Value P14_77450) { 
(void)({ const Value t182751 = P14_77450; ({ const Value t182752[] = {d_77456, Value((w_77457 + 0.6)), TX(1408), Value(0.35)}; invoke(t182751, NM(156), SITE(117675), t182752, uint32_t(4)); }); });
(void)({ const Value t182753 = P14_77450; ({ const Value t182754[] = {d_77456, Value(w_77457), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t182753, NM(156), SITE(117676), t182754, uint32_t(4)); }); });
(void)({ const Value t182755 = P14_77450; ({ const Value t182756[] = {d_77456, Value((w_77457 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t182755, NM(156), SITE(117677), t182756, uint32_t(4)); }); });
(void)({ const Value t182757 = P14_77450; ({ const Value t182758[] = {d_77456, Value((w_77457 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t182757, NM(156), SITE(117678), t182758, uint32_t(4)); }); });
return undefined;
}
// function 109960
Value w13141(const Call& c) { (void)c;     const Value t183432 = listOf(c[0]); Value x_77580 = element(t183432, 0.0); Value y_77581 = element(t183432, 1.0); Value c2_77582 = element(t183432, 2.0); 
return listed({Value((-num(x_77580))), y_77581, c2_77582});
}
// dash 110866
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77877 = c[0]; 
(void)({ const Value t185319[] = {P14_77877, Value(1.0), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3332, undefined, t185319, uint32_t(6)); });
(void)({ const Value t185320 = P14_77877; ({ const Value t185321[] = {({ const Value t185322[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3321, undefined, t185322, uint32_t(5)); }), TX(1408)}; invoke(t185320, NM(154), SITE(118535), t185321, uint32_t(2)); }); });
(void)({ const Value t185323 = P14_77877; ({ const Value t185324[] = {({ const Value t185325[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t185325, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185323, NM(192), SITE(118536), t185324, uint32_t(4)); }); });
(void)({ const Value t185326 = P14_77877; ({ const Value t185327[] = {({ const Value t185328[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185328, uint32_t(4)); }), TX(1408)}; invoke(t185326, NM(154), SITE(118537), t185327, uint32_t(2)); }); });
Value d_77878 = ({ const Value t185329[] = {TX(9608)}; call(G.shut_3318, undefined, t185329, uint32_t(1)); });
(void)({ const Value t185330 = P14_77877; ({ const Value t185331[] = {d_77878, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t185330, NM(154), SITE(118538), t185331, uint32_t(2)); }); });
(void)({ const Value t185332 = P14_77877; ({ const Value t185333[] = {d_77878, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t185332, NM(192), SITE(118539), t185333, uint32_t(4)); }); });
(void)({ const Value t185334 = P14_77877; ({ const Value t185335[] = {({ const Value t185336[] = {TX(9609)}; call(G.shut_3318, undefined, t185336, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t185334, NM(192), SITE(118540), t185335, uint32_t(4)); }); });
(void)({ const Value t185337 = P14_77877; ({ const Value t185338[] = {({ const Value t185339[] = {TX(9610)}; call(G.shut_3318, undefined, t185339, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t185337, NM(192), SITE(118541), t185338, uint32_t(4)); }); });
(void)({ const Value t185340 = P14_77877; ({ const Value t185341[] = {({ const Value t185342[] = {TX(9611)}; call(G.run4_3319, undefined, t185342, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185340, NM(156), SITE(118542), t185341, uint32_t(4)); }); });
(void)({ const Value t185343 = P14_77877; ({ const Value t185344[] = {({ const Value t185345[] = {TX(9612)}; call(G.run4_3319, undefined, t185345, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185343, NM(156), SITE(118543), t185344, uint32_t(4)); }); });
(void)({ const Value t185346 = P14_77877; ({ const Value t185347[] = {({ const Value t185348[] = {TX(9613)}; call(G.shut_3318, undefined, t185348, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t185346, NM(154), SITE(118544), t185347, uint32_t(2)); }); });
(void)({ const Value t185349 = P14_77877; ({ const Value t185350[] = {({ const Value t185351[] = {TX(9614)}; call(G.run4_3319, undefined, t185351, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t185349, NM(156), SITE(118545), t185350, uint32_t(4)); }); });
(void)({ const Value t185352[] = {P14_77877, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185352, uint32_t(7)); });
(void)({ const Value t185353 = P14_77877; ({ const Value t185354[] = {({ const Value t185355[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t185355, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t185353, NM(154), SITE(118546), t185354, uint32_t(2)); }); });
(void)({ const Value t185356 = P14_77877; ({ const Value t185357[] = {({ const Value t185358[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3320, undefined, t185358, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t185356, NM(154), SITE(118547), t185357, uint32_t(2)); }); });
(void)({ const Value t185359 = P14_77877; ({ const Value t185360[] = {TX(9615), Value(0.7), TX(2336), Value(0.8)}; invoke(t185359, NM(156), SITE(118548), t185360, uint32_t(4)); }); });
(void)({ const Value t185361 = P14_77877; ({ const Value t185362[] = {({ const Value t185363[] = {TX(9616)}; call(G.shut_3318, undefined, t185363, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t185361, NM(192), SITE(118549), t185362, uint32_t(4)); }); });
(void)({ const Value t185364[] = {P14_77877, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185364, uint32_t(7)); });
(void)({ const Value t185365[] = {P14_77877, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185365, uint32_t(7)); });
(void)({ const Value t185366 = P14_77877; ({ const Value t185367[] = {({ const Value t185368[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box5_3321, undefined, t185368, uint32_t(5)); }), TX(1408)}; invoke(t185366, NM(154), SITE(118550), t185367, uint32_t(2)); }); });
(void)({ const Value t185369 = P14_77877; ({ const Value t185370[] = {({ const Value t185371[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box5_3321, undefined, t185371, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t185369, NM(154), SITE(118551), t185370, uint32_t(3)); }); });
(void)({ const Value t185372 = P14_77877; ({ const Value t185373[] = {({ const Value t185374[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3320, undefined, t185374, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t185372, NM(154), SITE(118552), t185373, uint32_t(3)); }); });
(void)({ const Value t185375 = P14_77877; ({ const Value t185376[] = {({ const Value t185377[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3320, undefined, t185377, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t185375, NM(154), SITE(118553), t185376, uint32_t(3)); }); });
(void)({ const Value t185378 = P14_77877; ({ const Value t185379[] = {({ const Value t185380[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box5_3321, undefined, t185380, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t185378, NM(154), SITE(118554), t185379, uint32_t(2)); }); });
for (Walk t185381(listed({Value(33.4), Value(41.8), Value(50.2)})); t185381.next();) { Value x_77879 = t185381.now();
{
(void)({ const Value t185382 = P14_77877; ({ const Value t185383[] = {({ const Value t185384[] = {x_77879, Value((-46.2)), Value(3.0)}; call(G.ov2_3320, undefined, t185384, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t185382, NM(154), SITE(118555), t185383, uint32_t(2)); }); });
(void)({ const Value t185385 = P14_77877; ({ const Value t185386[] = {glue({TX(2295), x_77879, TX(9617)}), Value(0.7), TX(2336), Value(0.8)}; invoke(t185385, NM(156), SITE(118556), t185386, uint32_t(4)); }); });
}
}
(void)({ const Value t185387 = P14_77877; ({ const Value t185388[] = {({ const Value t185389[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t185389, uint32_t(5)); }), TX(22), Value(0.85)}; invoke(t185387, NM(154), SITE(118557), t185388, uint32_t(3)); }); });
return undefined;
}
// function 111256
Value w13210(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77930 = c.fn->held_()[0];   
(void)({ const Value t186177[] = {P14_77930, ({ const Value t186178[] = {G.U60f_3362}; call(G.half2_3316, undefined, t186178, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186177, uint32_t(6)); });
(void)({ const Value t186179[] = {P14_77930, ({ const Value t186180[] = {TX(9791)}; call(G.half2_3316, undefined, t186180, uint32_t(1)); }), ({ const Value t186181[] = {TX(9792)}; call(G.half2_3316, undefined, t186181, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3325, undefined, t186179, uint32_t(5)); });
(void)({ const Value t186182 = P14_77930; ({ const Value t186183[] = {({ const Value t186184[] = {TX(9793)}; call(G.shut_3318, undefined, t186184, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186182, NM(169), SITE(118813), t186183, uint32_t(3)); }); });
(void)({ const Value t186185 = P14_77930; ({ const Value t186186[] = {({ const Value t186187[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box5_3321, undefined, t186187, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186185, NM(154), SITE(118814), t186186, uint32_t(3)); }); });
(void)({ const Value t186188 = P14_77930; ({ const Value t186189[] = {({ const Value t186190[] = {TX(9794)}; call(G.run4_3319, undefined, t186190, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186188, NM(156), SITE(118815), t186189, uint32_t(4)); }); });
(void)({ const Value t186191 = P14_77930; ({ const Value t186192[] = {({ const Value t186193[] = {TX(9795)}; call(G.run4_3319, undefined, t186193, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t186191, NM(156), SITE(118816), t186192, uint32_t(4)); }); });
(void)({ const Value t186194 = P14_77930; ({ const Value t186195[] = {({ const Value t186196[] = {TX(9796)}; call(G.half2_3316, undefined, t186196, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.46)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.08)})})}; invoke(t186194, NM(192), SITE(118817), t186195, uint32_t(4)); }); });
(void)({ const Value t186197 = P14_77930; ({ const Value t186198[] = {({ const Value t186199[] = {TX(9797)}; call(G.run4_3319, undefined, t186199, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t186197, NM(1709), SITE(118818), t186198, uint32_t(4)); }); });
(void)({ const Value t186200 = P14_77930; ({ const Value t186201[] = {({ const Value t186202[] = {TX(9798)}; call(G.run4_3319, undefined, t186202, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.42)}; invoke(t186200, NM(1709), SITE(118819), t186201, uint32_t(4)); }); });
(void)({ const Value t186203 = P14_77930; ({ const Value t186204[] = {({ const Value t186205[] = {TX(9799)}; call(G.shut_3318, undefined, t186205, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t186203, NM(1710), SITE(118820), t186204, uint32_t(4)); }); });
(void)({ const Value t186206 = P14_77930; ({ const Value t186207[] = {({ const Value t186208[] = {TX(9800)}; call(G.shut_3318, undefined, t186208, uint32_t(1)); }), TX(1408)}; invoke(t186206, NM(169), SITE(118821), t186207, uint32_t(2)); }); });
(void)({ const Value t186209 = P14_77930; ({ const Value t186210[] = {({ const Value t186211[] = {TX(9801)}; call(G.half2_3316, undefined, t186211, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186209, NM(154), SITE(118822), t186210, uint32_t(2)); }); });
for (Walk t186212(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t186212.next();) { Value y_77931 = t186212.now();
(void)({ const Value t186213 = P14_77930; ({ const Value t186214[] = {glue({TX(9802), y_77931, TX(9803)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t186213, NM(156), SITE(118823), t186214, uint32_t(4)); }); });
}
(void)({ const Value t186215 = P14_77930; ({ const Value t186216[] = {TX(166), ({ const Value t186217[] = {TX(9804)}; call(G.shut_3318, undefined, t186217, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t186215, NM(217), SITE(118824), t186216, uint32_t(3)); }); });
(void)({ const Value t186218 = P14_77930; ({ const Value t186219[] = {TX(1711), ({ const Value t186220[] = {TX(9805)}; call(G.shut_3318, undefined, t186220, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t186218, NM(217), SITE(118825), t186219, uint32_t(3)); }); });
for (Walk t186221(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t186221.next();) { const Value t186222 = listOf(t186221.now()); Value x_77932 = element(t186222, 0.0); Value r_77933 = element(t186222, 1.0);
{
(void)({ const Value t186223 = P14_77930; ({ const Value t186224[] = {({ const Value t186225[] = {x_77932, Value(61.0), r_77933}; call(G.ov2_3320, undefined, t186225, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t186223, NM(169), SITE(118826), t186224, uint32_t(2)); }); });
(void)({ const Value t186226 = P14_77930; ({ const Value t186227[] = {({ const Value t186228[] = {x_77932, Value(61.0), Value((num(r_77933) * 0.6))}; call(G.ov2_3320, undefined, t186228, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t186226, NM(169), SITE(118827), t186227, uint32_t(3)); }); });
(void)({ const Value t186229 = P14_77930; ({ const Value t186230[] = {({ const Value t186231[] = {x_77932, Value(61.0), r_77933}; call(G.ov2_3320, undefined, t186231, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t186229, NM(1709), SITE(118828), t186230, uint32_t(4)); }); });
}
}
(void)({ const Value t186232 = P14_77930; ({ const Value t186233[] = {({ const Value t186234[] = {TX(9806)}; call(G.shut_3318, undefined, t186234, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186232, NM(1710), SITE(118829), t186233, uint32_t(4)); }); });
(void)({ const Value t186235 = P14_77930; ({ const Value t186236[] = {({ const Value t186237[] = {TX(9807)}; call(G.half2_3316, undefined, t186237, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186235, NM(192), SITE(118830), t186236, uint32_t(4)); }); });
(void)({ const Value t186238 = P14_77930; ({ const Value t186239[] = {({ const Value t186240[] = {TX(9808)}; call(G.arch_3317, undefined, t186240, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186238, NM(156), SITE(118831), t186239, uint32_t(4)); }); });
(void)({ const Value t186241 = P14_77930; ({ const Value t186242[] = {({ const Value t186243[] = {TX(9809)}; call(G.arch_3317, undefined, t186243, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186241, NM(156), SITE(118832), t186242, uint32_t(4)); }); });
return undefined;
}
// draw 111337
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77941 = c[0]; 
Value c2_77942 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t186326[] = {P14_77941, Value(5.0), Value(25.0)}; call(G.stalks_3330, undefined, t186326, uint32_t(3)); });
Value h4_77943 = ({ const Value t186327[] = {TX(9821)}; call(G.half2_3316, undefined, t186327, uint32_t(1)); });
(void)({ const Value t186328 = P14_77941; ({ const Value t186329[] = {h4_77943, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_77942}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t186328, NM(192), SITE(118861), t186329, uint32_t(4)); }); });
(void)({ const Value t186330 = P14_77941; ({ const Value t186331[] = {({ const Value t186332[] = {TX(9822)}; call(G.run4_3319, undefined, t186332, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t186330, NM(1709), SITE(118862), t186331, uint32_t(4)); }); });
(void)({ const Value t186333 = P14_77941; ({ const Value t186334[] = {({ const Value t186335[] = {TX(9823)}; call(G.arch_3317, undefined, t186335, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t186333, NM(156), SITE(118863), t186334, uint32_t(4)); }); });
(void)({ const Value t186336[] = {P14_77941, Value(18.8), Value(3.2), c2_77942}; call(G.rim2_3327, undefined, t186336, uint32_t(4)); });
(void)({ const Value t186337 = P14_77941; ({ const Value t186338[] = {({ const Value t186339[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3320, undefined, t186339, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t186337, NM(156), SITE(118864), t186338, uint32_t(4)); }); });
(void)({ const Value t186340 = P14_77941; ({ const Value t186341[] = {({ const Value t186342[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3320, undefined, t186342, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t186340, NM(192), SITE(118865), t186341, uint32_t(4)); }); });
return undefined;
}
// wheelM 114014
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78640 = c[0]; 
(void)({ const Value t191042[] = {P14_78640, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3413, undefined, t191042, uint32_t(4)); });
(void)({ const Value t191043 = P14_78640; ({ const Value t191044[] = {TX(10735), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t191043, NM(169), SITE(120620), t191044, uint32_t(2)); }); });
(void)({ const Value t191045 = P14_78640; ({ const Value t191046[] = {TX(10736), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t191045, NM(154), SITE(120621), t191046, uint32_t(2)); }); });
(void)({ const Value t191047 = P14_78640; ({ const Value t191048[] = {TX(10737), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t191047, NM(154), SITE(120622), t191048, uint32_t(2)); }); });
(void)({ const Value t191049 = P14_78640; ({ const Value t191050[] = {TX(10738), TX(22)}; invoke(t191049, NM(154), SITE(120623), t191050, uint32_t(2)); }); });
(void)({ const Value t191051 = P14_78640; ({ const Value t191052[] = {TX(10739), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t191051, NM(154), SITE(120624), t191052, uint32_t(2)); }); });
(void)({ const Value t191053 = P14_78640; ({ const Value t191054[] = {TX(10739), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t191053, NM(192), SITE(120625), t191054, uint32_t(4)); }); });
(void)({ const Value t191055 = P14_78640; ({ const Value t191056[] = {({ const Value t191057[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3403, undefined, t191057, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t191055, NM(156), SITE(120626), t191056, uint32_t(4)); }); });
(void)({ const Value t191058 = P14_78640; ({ const Value t191059[] = {({ const Value t191060[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3402, undefined, t191060, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191058, NM(169), SITE(120627), t191059, uint32_t(2)); }); });
return undefined;
}
// rear 114652
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78746 = c[0]; 
(void)({ const Value t192173 = P14_78746; ({ const Value t192174[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t192173, NM(513), SITE(121044), t192174, uint32_t(3)); }); });
(void)({ const Value t192175 = P14_78746; ({ const Value t192176[] = {TX(10958), TX(1408)}; invoke(t192175, NM(154), SITE(121045), t192176, uint32_t(2)); }); });
(void)({ const Value t192177[] = {P14_78746, ({ const Value t192178[] = {G.S28_3423}; call(G.hull5_3400, undefined, t192178, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1892), {Value(0.13), Value(0.3)})}; call(G.shell3_3404, undefined, t192177, uint32_t(5)); });
(void)({ const Value t192179 = P14_78746; ({ const Value t192180[] = {({ const Value t192181[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3400, undefined, t192181, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.35), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192179, NM(192), SITE(121046), t192180, uint32_t(4)); }); });
(void)({ const Value t192182 = P14_78746; ({ const Value t192183[] = {({ const Value t192184[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3400, undefined, t192184, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t192182, NM(156), SITE(121047), t192183, uint32_t(4)); }); });
(void)({ const Value t192185[] = {P14_78746, ({ const Value t192186[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3400, undefined, t192186, uint32_t(1)); }), ({ const Value t192187[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3400, undefined, t192187, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3405, undefined, t192185, uint32_t(6)); });
(void)({ const Value t192188 = P14_78746; ({ const Value t192189[] = {TX(10959), Value(0.55), TX(2299), Value(0.8)}; invoke(t192188, NM(1709), SITE(121048), t192189, uint32_t(4)); }); });
(void)({ const Value t192190 = P14_78746; ({ const Value t192191[] = {TX(10960), TX(1408)}; invoke(t192190, NM(169), SITE(121049), t192191, uint32_t(2)); }); });
(void)({ const Value t192192 = P14_78746; ({ const Value t192193[] = {TX(10961), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t192192, NM(1709), SITE(121050), t192193, uint32_t(4)); }); });
(void)({ const Value t192194 = P14_78746; ({ const Value t192195[] = {({ const Value t192196[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3403, undefined, t192196, uint32_t(3)); }), TX(1408)}; invoke(t192194, NM(154), SITE(121051), t192195, uint32_t(2)); }); });
(void)({ const Value t192197 = P14_78746; ({ const Value t192198[] = {TX(10962), Value(1.1), TX(1408), Value(1.0)}; invoke(t192197, NM(156), SITE(121052), t192198, uint32_t(4)); }); });
(void)({ const Value t192199 = P14_78746; ({ const Value t192200[] = {TX(10963), Value(0.7), TX(1408), Value(1.0)}; invoke(t192199, NM(156), SITE(121053), t192200, uint32_t(4)); }); });
(void)({ const Value t192201 = P14_78746; ({ const Value t192202[] = {TX(10964), Value(0.9), TX(1408), Value(1.0)}; invoke(t192201, NM(156), SITE(121054), t192202, uint32_t(4)); }); });
(void)({ const Value t192203 = P14_78746; ({ const Value t192204[] = {TX(10965), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t192203, NM(156), SITE(121055), t192204, uint32_t(4)); }); });
Value v_78747 = TX(10966);
(void)({ const Value t192205 = P14_78746; ({ const Value t192206[] = {v_78747, TX(1408)}; invoke(t192205, NM(169), SITE(121056), t192206, uint32_t(2)); }); });
{ double y_78748 = 63.4;
for (; (y_78748 < 79.0); (void)(y_78748 = (y_78748 + 2.0))) {
(void)({ const Value t192208 = P14_78746; ({ const Value t192209[] = {glue({TX(10967), Value(y_78748), TX(2296), Value(((y_78748 > 76.0) ? 78.4 : ((y_78748 > 73.0) ? 80.4 : 81.8))), TX(25), Value(y_78748)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t192208, NM(1709), SITE(121057), t192209, uint32_t(4)); }); });
} }
(void)({ const Value t192210 = P14_78746; ({ const Value t192211[] = {v_78747, Value(0.6), TX(2299), Value(0.8)}; invoke(t192210, NM(1709), SITE(121058), t192211, uint32_t(4)); }); });
(void)({ const Value t192212 = P14_78746; ({ const Value t192213[] = {TX(10968), TX(1408)}; invoke(t192212, NM(169), SITE(121059), t192213, uint32_t(2)); }); });
(void)({ const Value t192214 = P14_78746; ({ const Value t192215[] = {TX(1711), TX(10969)}; invoke(t192214, NM(217), SITE(121060), t192215, uint32_t(2)); }); });
(void)({ const Value t192216 = P14_78746; ({ const Value t192217[] = {TX(23), TX(10970)}; invoke(t192216, NM(217), SITE(121061), t192217, uint32_t(2)); }); });
{ double y_78749 = 62.4;
for (; (y_78749 < 81.0); (void)(y_78749 = (y_78749 + 1.8))) {
(void)({ const Value t192219 = P14_78746; ({ const Value t192220[] = {glue({TX(10971), Value(y_78749), TX(2296), Value(((y_78749 > 72.0) ? 71.4 : 73.0)), TX(25), Value(y_78749)}), Value(0.22), TX(1408), Value(0.32)}; invoke(t192219, NM(1709), SITE(121062), t192220, uint32_t(4)); }); });
} }
(void)({ const Value t192221 = P14_78746; ({ const Value t192222[] = {TX(10972), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t192221, NM(1710), SITE(121063), t192222, uint32_t(4)); }); });
(void)({ const Value t192223 = P14_78746; ({ const Value t192224[] = {TX(10973), TX(1400), Value(0.55)}; invoke(t192223, NM(154), SITE(121064), t192224, uint32_t(3)); }); });
(void)({ const Value t192225 = P14_78746; ({ const Value t192226[] = {TX(10973), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t192225, NM(192), SITE(121065), t192226, uint32_t(4)); }); });
(void)({ const Value t192227 = P14_78746; ({ const Value t192228[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t192227, NM(542), SITE(121066), t192228, uint32_t(4)); }); });
(void)({ const Value t192229 = P14_78746; ({ const Value t192230[] = {({ const Value t192231[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3402, undefined, t192231, uint32_t(5)); }), TX(1621)}; invoke(t192229, NM(169), SITE(121067), t192230, uint32_t(2)); }); });
(void)({ const Value t192232 = P14_78746; ({ const Value t192233[] = {({ const Value t192234[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3402, undefined, t192234, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t192232, NM(1710), SITE(121068), t192233, uint32_t(4)); }); });
(void)({ const Value t192235 = P14_78746; ({ const Value t192236[] = {({ const Value t192237[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3402, undefined, t192237, uint32_t(5)); }), TX(1408)}; invoke(t192235, NM(169), SITE(121069), t192236, uint32_t(2)); }); });
(void)({ const Value t192238 = P14_78746; ({ const Value t192239[] = {TX(2329), ({ const Value t192240[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3402, undefined, t192240, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t192238, NM(217), SITE(121070), t192239, uint32_t(3)); }); });
(void)({ const Value t192241 = P14_78746; ({ const Value t192242[] = {TX(10974), Value(0.3), TX(1408), Value(0.4)}; invoke(t192241, NM(1709), SITE(121071), t192242, uint32_t(4)); }); });
(void)({ const Value t192243 = P14_78746; ({ const Value t192244[] = {TX(10975), Value(0.4), TX(2299), Value(0.4)}; invoke(t192243, NM(156), SITE(121072), t192244, uint32_t(4)); }); });
(void)({ const Value t192245 = P14_78746; ({ const Value t192246[] = {({ const Value t192247[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3403, undefined, t192247, uint32_t(3)); }), TX(1408)}; invoke(t192245, NM(154), SITE(121073), t192246, uint32_t(2)); }); });
(void)({ const Value t192248 = P14_78746; ({ const Value t192249[] = {({ const Value t192250[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3403, undefined, t192250, uint32_t(3)); }), TX(2336)}; invoke(t192248, NM(154), SITE(121074), t192249, uint32_t(2)); }); });
(void)({ const Value t192251 = P14_78746; ({ const Value t192252[] = {TX(10976), TX(1621), Value(0.8)}; invoke(t192251, NM(154), SITE(121075), t192252, uint32_t(3)); }); });
(void)({ const Value t192253 = P14_78746; ({ const Value t192254[] = {TX(10977), Value(0.8), TX(2299), Value(0.9)}; invoke(t192253, NM(156), SITE(121076), t192254, uint32_t(4)); }); });
(void)({ const Value t192255 = P14_78746; ({ const Value t192256[] = {({ const Value t192257[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3400, undefined, t192257, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192255, NM(192), SITE(121077), t192256, uint32_t(4)); }); });
(void)({ const Value t192258 = P14_78746; ({ const Value t192259[] = {TX(10978), Value(0.5), TX(2299), Value(0.7)}; invoke(t192258, NM(156), SITE(121078), t192259, uint32_t(4)); }); });
(void)({ const Value t192260 = P14_78746; ({ const Value t192261[] = {({ const Value t192262[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3400, undefined, t192262, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t192260, NM(192), SITE(121079), t192261, uint32_t(4)); }); });
(void)({ const Value t192263 = P14_78746; ({ const Value t192264[] = {({ const Value t192265[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3402, undefined, t192265, uint32_t(5)); }), TX(1621)}; invoke(t192263, NM(169), SITE(121080), t192264, uint32_t(2)); }); });
(void)({ const Value t192266 = P14_78746; ({ const Value t192267[] = {({ const Value t192268[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3402, undefined, t192268, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t192266, NM(169), SITE(121081), t192267, uint32_t(2)); }); });
(void)({ const Value t192269 = P14_78746; ({ const Value t192270[] = {TX(10979), TX(1408)}; invoke(t192269, NM(154), SITE(121082), t192270, uint32_t(2)); }); });
(void)({ const Value t192271 = P14_78746; ({ const Value t192272[] = {TX(10980), Value(0.5), TX(2299), Value(0.8)}; invoke(t192271, NM(156), SITE(121083), t192272, uint32_t(4)); }); });
(void)({ const Value t192273 = P14_78746; ({ const Value t192274[] = {TX(10981), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192273, NM(154), SITE(121084), t192274, uint32_t(2)); }); });
{ double x_78750 = (-20.0);
for (; (x_78750 < 46.0); (void)(x_78750 = (x_78750 + 11.0))) {
for (Walk t192276(listed({Value(20.0), Value(22.0), Value(24.0)})); t192276.next();) { Value y_78751 = t192276.now();
(void)({ const Value t192277 = P14_78746; ({ const Value t192278[] = {glue({TX(2295), Value(x_78750), TX(25), y_78751, TX(10982)}), TX(1408)}; invoke(t192277, NM(154), SITE(121085), t192278, uint32_t(2)); }); });
}
} }
(void)({ const Value t192279 = P14_78746; ({ const Value t192280[] = {({ const Value t192281[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3402, undefined, t192281, uint32_t(5)); }), TX(1408)}; invoke(t192279, NM(154), SITE(121086), t192280, uint32_t(2)); }); });
(void)({ const Value t192282 = P14_78746; ({ const Value t192283[] = {({ const Value t192284[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3402, undefined, t192284, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t192282, NM(154), SITE(121087), t192283, uint32_t(2)); }); });
(void)({ const Value t192285 = P14_78746; ({ const Value t192286[] = {Value((-36.0)), Value(23.3), Value(3.3), Value(3.3), Value(false)}; invoke(t192285, NM(709), SITE(121088), t192286, uint32_t(5)); }); });
(void)({ const Value t192287 = P14_78746; ({ const Value t192288[] = {({ const Value t192289[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3403, undefined, t192289, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t192287, NM(156), SITE(121089), t192288, uint32_t(4)); }); });
return undefined;
}
// rear 115165
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78862 = c[0]; 
(void)({ const Value t193039 = P14_78862; ({ const Value t193040[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t193039, NM(513), SITE(121381), t193040, uint32_t(3)); }); });
(void)({ const Value t193041 = P14_78862; ({ const Value t193042[] = {TX(11134), TX(1408)}; invoke(t193041, NM(154), SITE(121382), t193042, uint32_t(2)); }); });
(void)({ const Value t193043[] = {P14_78862, ({ const Value t193044[] = {G.S322_3426}; call(G.hull5_3400, undefined, t193044, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1890), {Value(0.3)})}; call(G.shell3_3404, undefined, t193043, uint32_t(5)); });
(void)({ const Value t193045[] = {P14_78862, ({ const Value t193046[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3400, undefined, t193046, uint32_t(1)); }), ({ const Value t193047[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3400, undefined, t193047, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3405, undefined, t193045, uint32_t(6)); });
Value l_78863 = ({ const Value t193048[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3400, undefined, t193048, uint32_t(1)); });
(void)({ const Value t193049 = P14_78862; ({ const Value t193050[] = {l_78863, TX(1430)}; invoke(t193049, NM(154), SITE(121383), t193050, uint32_t(2)); }); });
(void)({ const Value t193051 = P14_78862; ({ const Value t193052[] = {l_78863, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t193051, NM(192), SITE(121384), t193052, uint32_t(4)); }); });
(void)({ const Value t193053 = P14_78862; ({ const Value t193054[] = {l_78863, Value(0.4), TX(2299), Value(0.7)}; invoke(t193053, NM(156), SITE(121385), t193054, uint32_t(4)); }); });
(void)({ const Value t193055 = P14_78862; ({ const Value t193056[] = {({ const Value t193057[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3400, undefined, t193057, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t193055, NM(192), SITE(121386), t193056, uint32_t(4)); }); });
(void)({ const Value t193058 = P14_78862; ({ const Value t193059[] = {TX(11135), Value(0.5), TX(2299), Value(0.8)}; invoke(t193058, NM(1709), SITE(121387), t193059, uint32_t(4)); }); });
(void)({ const Value t193060 = P14_78862; ({ const Value t193061[] = {TX(11136), Value(0.45), TX(2299), Value(0.6)}; invoke(t193060, NM(156), SITE(121388), t193061, uint32_t(4)); }); });
(void)({ const Value t193062 = P14_78862; ({ const Value t193063[] = {({ const Value t193064[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3403, undefined, t193064, uint32_t(3)); }), TX(1408)}; invoke(t193062, NM(154), SITE(121389), t193063, uint32_t(2)); }); });
(void)({ const Value t193065 = P14_78862; ({ const Value t193066[] = {({ const Value t193067[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3403, undefined, t193067, uint32_t(3)); }), TX(2336)}; invoke(t193065, NM(154), SITE(121390), t193066, uint32_t(2)); }); });
(void)({ const Value t193068 = P14_78862; ({ const Value t193069[] = {({ const Value t193070[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3400, undefined, t193070, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t193068, NM(192), SITE(121391), t193069, uint32_t(4)); }); });
(void)({ const Value t193071 = P14_78862; ({ const Value t193072[] = {TX(11137), TX(1400)}; invoke(t193071, NM(154), SITE(121392), t193072, uint32_t(2)); }); });
(void)({ const Value t193073 = P14_78862; ({ const Value t193074[] = {TX(11137), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.85)})})}; invoke(t193073, NM(192), SITE(121393), t193074, uint32_t(4)); }); });
(void)({ const Value t193075 = P14_78862; ({ const Value t193076[] = {TX(11138), Value(0.4), TX(2299), Value(0.6)}; invoke(t193075, NM(1709), SITE(121394), t193076, uint32_t(4)); }); });
(void)({ const Value t193077 = P14_78862; ({ const Value t193078[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t193077, NM(542), SITE(121395), t193078, uint32_t(4)); }); });
Value L2_78864 = TX(11139);
(void)({ const Value t193079 = P14_78862; ({ const Value t193080[] = {L2_78864, TX(1408)}; invoke(t193079, NM(169), SITE(121396), t193080, uint32_t(2)); }); });
(void)({ const Value t193081 = P14_78862; ({ const Value t193082[] = {TX(11140), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t193081, NM(169), SITE(121397), t193082, uint32_t(2)); }); });
(void)({ const Value t193083 = P14_78862; ({ const Value t193084[] = {TX(142), TX(11141), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t193083, NM(217), SITE(121398), t193084, uint32_t(3)); }); });
(void)({ const Value t193085 = P14_78862; ({ const Value t193086[] = {TX(2329), TX(11142), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t193085, NM(217), SITE(121399), t193086, uint32_t(3)); }); });
(void)({ const Value t193087 = P14_78862; ({ const Value t193088[] = {TX(4499), TX(11143)}; invoke(t193087, NM(217), SITE(121400), t193088, uint32_t(2)); }); });
(void)({ const Value t193089 = P14_78862; ({ const Value t193090[] = {TX(1711), TX(11144)}; invoke(t193089, NM(217), SITE(121401), t193090, uint32_t(2)); }); });
for (Walk t193091(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t193091.next();) { Value y_78866 = t193091.now();
{
(void)({ const Value t193092 = P14_78862; ({ const Value t193093[] = {glue({TX(11145), y_78866, TX(8304), y_78866}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t193092, NM(1709), SITE(121402), t193093, uint32_t(4)); }); });
(void)({ const Value t193094 = P14_78862; ({ const Value t193095[] = {glue({TX(11145), add(y_78866, Value(0.55)), TX(8304), add(y_78866, Value(0.55))}), Value(0.25), TX(1551), Value(0.22)}; invoke(t193094, NM(1709), SITE(121403), t193095, uint32_t(4)); }); });
}
}
(void)({ const Value t193096 = P14_78862; ({ const Value t193097[] = {L2_78864, Value(0.4), TX(1408), Value(0.8)}; invoke(t193096, NM(1709), SITE(121404), t193097, uint32_t(4)); }); });
(void)({ const Value t193098 = P14_78862; ({ const Value t193099[] = {({ const Value t193100[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3400, undefined, t193100, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.05)}), listed({Value(0.85), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t193098, NM(192), SITE(121405), t193099, uint32_t(4)); }); });
(void)({ const Value t193101 = P14_78862; ({ const Value t193102[] = {TX(11146), Value(0.8), TX(1408), Value(0.8)}; invoke(t193101, NM(156), SITE(121406), t193102, uint32_t(4)); }); });
(void)({ const Value t193103 = P14_78862; ({ const Value t193104[] = {TX(11147), Value(0.7), TX(2299), Value(0.8)}; invoke(t193103, NM(156), SITE(121407), t193104, uint32_t(4)); }); });
(void)({ const Value t193105 = P14_78862; ({ const Value t193106[] = {({ const Value t193107[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3400, undefined, t193107, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t193105, NM(192), SITE(121408), t193106, uint32_t(4)); }); });
Value s2_78865 = TX(11148);
(void)({ const Value t193108 = P14_78862; ({ const Value t193109[] = {s2_78865, TX(1400)}; invoke(t193108, NM(154), SITE(121409), t193109, uint32_t(2)); }); });
(void)({ const Value t193110 = P14_78862; ({ const Value t193111[] = {s2_78865, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t193110, NM(192), SITE(121410), t193111, uint32_t(4)); }); });
(void)({ const Value t193112 = P14_78862; ({ const Value t193113[] = {TX(11149), Value(0.4), TX(2299), Value(0.6)}; invoke(t193112, NM(156), SITE(121411), t193113, uint32_t(4)); }); });
(void)({ const Value t193114 = P14_78862; ({ const Value t193115[] = {TX(11150), TX(1408)}; invoke(t193114, NM(154), SITE(121412), t193115, uint32_t(2)); }); });
(void)({ const Value t193116 = P14_78862; ({ const Value t193117[] = {({ const Value t193118[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3403, undefined, t193118, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t193116, NM(154), SITE(121413), t193117, uint32_t(2)); }); });
(void)({ const Value t193119 = P14_78862; ({ const Value t193120[] = {({ const Value t193121[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3403, undefined, t193121, uint32_t(4)); }), TX(1408)}; invoke(t193119, NM(154), SITE(121414), t193120, uint32_t(2)); }); });
(void)({ const Value t193122 = P14_78862; ({ const Value t193123[] = {({ const Value t193124[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3403, undefined, t193124, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t193122, NM(156), SITE(121415), t193123, uint32_t(4)); }); });
(void)({ const Value t193125 = P14_78862; ({ const Value t193126[] = {TX(11151), Value(0.4), TX(2299), Value(0.4)}; invoke(t193125, NM(1709), SITE(121416), t193126, uint32_t(4)); }); });
(void)({ const Value t193127[] = {P14_78862, TX(11152), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; call(G.side4_3408, undefined, t193127, uint32_t(5)); });
if (!truthy(get(get(P14_78862, NM(80), SITE(121417)), NM(946), SITE(121418)))) {
{
Value u_78867 = TX(11153);
(void)({ const Value t193128 = P14_78862; ({ const Value t193129[] = {u_78867, TX(1430)}; invoke(t193128, NM(169), SITE(121419), t193129, uint32_t(2)); }); });
(void)({ const Value t193130 = P14_78862; ({ const Value t193131[] = {u_78867, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.2), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; invoke(t193130, NM(1710), SITE(121420), t193131, uint32_t(4)); }); });
(void)({ const Value t193132 = P14_78862; ({ const Value t193133[] = {u_78867, Value(0.45), TX(2299), Value(0.8)}; invoke(t193132, NM(1709), SITE(121421), t193133, uint32_t(4)); }); });
(void)({ const Value t193134 = P14_78862; ({ const Value t193135[] = {TX(11154), Value(0.5), TX(1339), Value(0.45)}; invoke(t193134, NM(1709), SITE(121422), t193135, uint32_t(4)); }); });
Value b_78868 = TX(11155);
(void)({ const Value t193136 = P14_78862; ({ const Value t193137[] = {b_78868, TX(1430)}; invoke(t193136, NM(154), SITE(121423), t193137, uint32_t(2)); }); });
(void)({ const Value t193138 = P14_78862; ({ const Value t193139[] = {b_78868, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t193138, NM(192), SITE(121424), t193139, uint32_t(4)); }); });
(void)({ const Value t193140 = P14_78862; ({ const Value t193141[] = {b_78868, Value(0.45), TX(2299), Value(0.8)}; invoke(t193140, NM(156), SITE(121425), t193141, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119533
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80129 = c[0]; Value L2_80130 = c[1]; Value X_80131 = c[2]; 
const Value t201065 = listOf(({ const Value t201064[] = {P14_80129, L2_80130, X_80131, made(SHAPE(1897), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201064, uint32_t(4)); })); Value x_80132 = element(t201065, 0.0); Value y_80133 = element(t201065, 1.0);
(void)({ const Value t201066[] = {P14_80129, ({ const Value t201067[] = {Value((num(x_80132) * 0.72)), Value(0.0), Value((num(x_80132) * 0.34)), Value((num(y_80133) - 5.0)), Value(6.0)}; call(G.between4_3493, undefined, t201067, uint32_t(5)); }), Value(0.0), y_80133, Value(0.12)}; call(G.raise_3486, undefined, t201066, uint32_t(5)); });
(void)({ const Value t201068[] = {P14_80129, ({ const Value t201069[] = {Value((num(x_80132) * 0.72)), Value(0.0), Value((num(x_80132) * 0.34)), Value((num(y_80133) - 5.0)), Value(6.0)}; call(G.two5_3491, undefined, t201069, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3485, undefined, t201068, uint32_t(4)); });
return undefined;
}
// able 120459
Value w13661(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_3906;
}
// function 120533
Value w13671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_80502 = c.fn->held_()[0]; const Value m3_80538 = c.fn->held_()[1]; const Value id_80539 = c.fn->held_()[2];   
return ({ const Value t202324 = K_80502; ({ const Value t202325[] = {get(m3_80538, NM(76), SITE(125154)), get(m3_80538, NM(74), SITE(125155)), ({ Obj* t202326 = object(2); copyInto(t202326, ({ const Value t202327[] = {m3_80538, K_80502}; call(G.herdsman_1032, undefined, t202327, uint32_t(2)); })); t202326->put(NM(85), ({ const Value t202333 = ({ Value t202329; t202329 = ({ const Value t202332 = ({ const Value t202330 = get(self, NM(524), SITE(125156)); ({ const Value t202331[] = {id_80539}; invoke(t202330, NM(147), SITE(125157), t202331, uint32_t(1)); }); }); if (t202332.none()) goto L202328; get(t202332, NM(479), SITE(125158)); }); L202328: t202329; }); truthy(t202333) ? t202333 : Value(1.0); })); Value{t202326}; })}; invoke(t202324, NM(96), SITE(125159), t202325, uint32_t(3)); }); });
}
// function 120540
Value w13674(const Call& c) { (void)c;     Value a2_80543 = c[0]; Value b_80544 = c[1]; 
return Value(({ Value t202339 = (truthy(get(b_80544, NM(93), SITE(125167))) ? Value(({ Value t202337 = get(b_80544, NM(1143), SITE(125164)); (num(t202337) * Jmin(400.0, num(add(get(b_80544, NM(1723), SITE(125165)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_80544, NM(1723), SITE(125166)))); (num(t202339) - num((truthy(get(a2_80543, NM(93), SITE(125171))) ? Value(({ Value t202338 = get(a2_80543, NM(1143), SITE(125168)); (num(t202338) * Jmin(400.0, num(add(get(a2_80543, NM(1723), SITE(125169)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_80543, NM(1723), SITE(125170)))))); }));
}
// throws 120568
Value w13676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_80564 = c[0]; Value far6_80565 = c[1]; 
const Value t202341 = self; needObject(t202341); Value gl_80566 = get(t202341, NM(278), SITE(125174)); Value S37_80567 = ({ const Value t202343 = self; Value t202342 = get(t202343, NM(81), SITE(125175)); if (!truthy(t202342)) { t202342 = ({ const Value t202344[] = {Value(54.0)}; construct(global(NM(485), SITE(125177)), t202344, uint32_t(1)); }); set(t202343, NM(81), t202342, SITE(125176)); } t202342; });
if (truthy(get(self, NM(892), SITE(125178)))) {
for (Walk t202345(get(self, NM(892), SITE(125179))); t202345.next();) { Value q2_80568 = t202345.now();
{
if ((!truthy(get(q2_80568, NM(93), SITE(125180))) || less(get(q2_80568, NM(305), SITE(125181)), far6_80565, 1))) {
continue;
}
double W6_80569 = ({ Value t202346 = get(get(q2_80568, NM(93), SITE(125182)), NM(32), SITE(125183)); (num(t202346) / num(get(q2_80568, NM(1122), SITE(125184)))); });
double j_80570 = 0.0;
for (Walk t202347(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t202347.next();) { const Value t202348 = listOf(t202347.now()); Value u_80571 = element(t202348, 0.0); Value v_80572 = element(t202348, 1.0);
{
(void)({ double t202352 = ({ const double t202350 = j_80570; j_80570 = (t202350 + 1.0); t202350; }); ({ const double t202351 = ({ Value t202349 = get(q2_80568, NM(0), SITE(125185)); (num(t202349) - num(element(eye3_80564, 0.0))); }); put(S37_80567, Value(t202352), Value(t202351)); t202351; }); });
(void)({ double t202356 = ({ const double t202354 = j_80570; j_80570 = (t202354 + 1.0); t202354; }); ({ const double t202355 = ({ Value t202353 = get(q2_80568, NM(33), SITE(125186)); (num(t202353) - num(element(eye3_80564, 1.0))); }); put(S37_80567, Value(t202356), Value(t202355)); t202355; }); });
(void)({ double t202360 = ({ const double t202358 = j_80570; j_80570 = (t202358 + 1.0); t202358; }); ({ const double t202359 = ({ Value t202357 = get(q2_80568, NM(32), SITE(125187)); (num(t202357) - num(element(eye3_80564, 2.0))); }); put(S37_80567, Value(t202360), Value(t202359)); t202359; }); });
(void)({ const Value t202362 = u_80571; put(S37_80567, Value(({ const double t202361 = j_80570; j_80570 = (t202361 + 1.0); t202361; })), t202362); t202362; });
(void)({ double t202365 = ({ const double t202363 = j_80570; j_80570 = (t202363 + 1.0); t202363; }); ({ const double t202364 = (truthy(v_80572) ? (1.0 - (num(get(q2_80568, NM(3021), SITE(125188))) / W6_80569)) : 0.0); put(S37_80567, Value(t202365), Value(t202364)); t202364; }); });
(void)({ double t202368 = ({ const double t202366 = j_80570; j_80570 = (t202366 + 1.0); t202366; }); ({ const double t202367 = ((num(u_80571) - 0.5) * W6_80569); put(S37_80567, Value(t202368), Value(t202367)); t202367; }); });
(void)({ double t202371 = ({ const double t202369 = j_80570; j_80570 = (t202369 + 1.0); t202369; }); ({ const double t202370 = (truthy(v_80572) ? 0.0 : (W6_80569 - num(get(q2_80568, NM(3021), SITE(125189))))); put(S37_80567, Value(t202371), Value(t202370)); t202370; }); });
(void)({ const double t202373 = 0.0; put(S37_80567, Value(({ const double t202372 = j_80570; j_80570 = (t202372 + 1.0); t202372; })), Value(t202373)); t202373; });
(void)({ const double t202375 = 0.0; put(S37_80567, Value(({ const double t202374 = j_80570; j_80570 = (t202374 + 1.0); t202374; })), Value(t202375)); t202375; });
}
}
(void)({ const Value t202376 = gl_80566; ({ const Value t202377[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202376, NM(150), SITE(125190), t202377, uint32_t(2)); }); });
(void)({ const Value t202378 = gl_80566; ({ const Value t202379[] = {get(q2_80568, NM(93), SITE(125191))}; invoke(t202378, NM(887), SITE(125192), t202379, uint32_t(1)); }); });
(void)({ const Value t202380 = gl_80566; ({ const Value t202381[] = {TX(1338), S37_80567, Value(54.0)}; invoke(t202380, NM(757), SITE(125193), t202381, uint32_t(3)); }); });
}
}
}
return undefined;
}
// quad 120930
Value f13721(Value a2_80856, Value b_80857, Value c2_80858, Value d_80859, Value col_80860, double k_80861, Box* n3_80854, Value v_80853) { 
if (({ Value t202947 = add(n3_80854->v, Value(54.0)); less(t202947, lengthOf(v_80853, SITE(125633)), 1); })) {
return undefined;
}
for (Walk t202948(listed({a2_80856, b_80857, c2_80858, a2_80856, c2_80858, d_80859})); t202948.next();) { Value p_80862 = t202948.now();
{
(void)({ double t202951 = ({ const double t202949 = num(n3_80854->v); n3_80854->v = Value((t202949 + 1.0)); t202949; }); ({ const Value t202950 = element(p_80862, 0.0); put(v_80853, Value(t202951), t202950); t202950; }); });
(void)({ double t202954 = ({ const double t202952 = num(n3_80854->v); n3_80854->v = Value((t202952 + 1.0)); t202952; }); ({ const Value t202953 = element(p_80862, 1.0); put(v_80853, Value(t202954), t202953); t202953; }); });
(void)({ double t202957 = ({ const double t202955 = num(n3_80854->v); n3_80854->v = Value((t202955 + 1.0)); t202955; }); ({ const Value t202956 = element(p_80862, 2.0); put(v_80853, Value(t202957), t202956); t202956; }); });
(void)({ const double t202959 = 0.0; put(v_80853, Value(({ const double t202958 = num(n3_80854->v); n3_80854->v = Value((t202958 + 1.0)); t202958; })), Value(t202959)); t202959; });
(void)({ const double t202961 = 0.0; put(v_80853, Value(({ const double t202960 = num(n3_80854->v); n3_80854->v = Value((t202960 + 1.0)); t202960; })), Value(t202961)); t202961; });
(void)({ double t202964 = ({ const double t202962 = num(n3_80854->v); n3_80854->v = Value((t202962 + 1.0)); t202962; }); ({ const double t202963 = (num(element(col_80860, 0.0)) / 255.0); put(v_80853, Value(t202964), Value(t202963)); t202963; }); });
(void)({ double t202967 = ({ const double t202965 = num(n3_80854->v); n3_80854->v = Value((t202965 + 1.0)); t202965; }); ({ const double t202966 = (num(element(col_80860, 1.0)) / 255.0); put(v_80853, Value(t202967), Value(t202966)); t202966; }); });
(void)({ double t202970 = ({ const double t202968 = num(n3_80854->v); n3_80854->v = Value((t202968 + 1.0)); t202968; }); ({ const double t202969 = (num(element(col_80860, 2.0)) / 255.0); put(v_80853, Value(t202970), Value(t202969)); t202969; }); });
(void)({ const double t202972 = k_80861; put(v_80853, Value(({ const double t202971 = num(n3_80854->v); n3_80854->v = Value((t202971 + 1.0)); t202971; })), Value(t202972)); t202972; });
}
}
return undefined;
}
// function 122082
Value w13809(const Call& c) { (void)c;   const Value L2_81485 = c.fn->held_()[0]; const Value z_81486 = c.fn->held_()[1]; const Value m3_81487 = c.fn->held_()[2];  Value e_81488 = c[0]; Value i_81489 = c[1]; 
Value q2_81490 = ({ const Value t204600 = L2_81485; ({ const Value t204601[] = {e_81488}; invoke(t204600, NM(229), SITE(127093), t204601, uint32_t(1)); }); });
{ double k_81491 = 0.0;
for (; (k_81491 < 3.0); (k_81491 = (k_81491 + 1.0))) {
(void)({ double t204606 = ({ double t204604 = (num(i_81489) * 4.0); (t204604 + k_81491); }); ({ const double t204605 = (({ Value t204603 = element(q2_81490, k_81491); (num(t204603) - num(element(z_81486, k_81491))); }) / 255.0); put(m3_81487, Value(t204606), Value(t204605)); t204605; }); });
} }
return undefined;
}
// function 122326
Value w13827(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81604 = c.fn->held_()[0]; const Value s2_81573 = c.fn->held_()[1]; const Value time_81578 = c.fn->held_()[2];   
return ({ const Value t205372 = get(self, NM(3058), SITE(127791)); ({ const Value t205373[] = {self, K_81604, s2_81573, time_81578}; invoke(t205372, NM(271), SITE(127792), t205373, uint32_t(4)); }); });
}
// P14 122637
Value f13857(Value p_81800, Value O2_81797) { 
return listed({({ Value t205727 = element(p_81800, 0.0); add(t205727, element(O2_81797, 0.0)); }), ({ Value t205728 = element(p_81800, 1.0); add(t205728, element(O2_81797, 1.0)); }), ({ Value t205729 = element(p_81800, 2.0); add(t205729, element(O2_81797, 2.0)); })});
}
// cell 122861
Value w13895(const Call& c) { (void)c;     Value p_81975 = c[0]; Value x_81976 = c[1]; Value y_81977 = c[2]; Value h4_81978 = c[3]; Value c2_81979 = c[4]; Value w_81980 = c[5]; 
double q2_81981 = (num(h4_81978) / 2.0);
(void)({ const Value t206038 = c2_81979; set(get(p_81975, NM(0), SITE(128404)), NM(131), t206038, SITE(128405)); t206038; });
(void)({ const Value t206039 = w_81980; set(get(p_81975, NM(0), SITE(128406)), NM(135), t206039, SITE(128407)); t206039; });
(void)({ const Value t206040 = get(p_81975, NM(0), SITE(128408)); ({ const Value t206041[] = {Value((num(x_81976) - (q2_81981 * 0.9))), Value((num(y_81977) - (q2_81981 * 0.4))), Value((q2_81981 * 1.8)), Value((q2_81981 * 1.1))}; invoke(t206040, NM(332), SITE(128409), t206041, uint32_t(4)); }); });
for (Walk t206042(listed({Value((-1.0)), Value(1.0)})); t206042.next();) { Value m3_81982 = t206042.now();
{
(void)({ const Value t206043 = p_81975; ({ const Value t206044[] = {c2_81979, w_81980, add(x_81976, Value(((num(m3_81982) * q2_81981) * 0.5))), Value((num(y_81977) - (q2_81981 * 0.4))), add(x_81976, Value(((num(m3_81982) * q2_81981) * 0.5))), Value((num(y_81977) - (q2_81981 * 0.7)))}; invoke(t206043, NM(195), SITE(128410), t206044, uint32_t(6)); }); });
(void)({ const Value t206045 = p_81975; ({ const Value t206046[] = {c2_81979, w_81980, Value((num(add(x_81976, Value(((num(m3_81982) * q2_81981) * 0.5)))) - (q2_81981 * 0.2))), add(y_81977, Value((q2_81981 * 0.15))), add(add(x_81976, Value(((num(m3_81982) * q2_81981) * 0.5))), Value((q2_81981 * 0.2))), add(y_81977, Value((q2_81981 * 0.15)))}; invoke(t206045, NM(195), SITE(128411), t206046, uint32_t(6)); }); });
}
}
(void)({ const Value t206047 = p_81975; ({ const Value t206048[] = {c2_81979, w_81980, add(x_81976, Value((q2_81981 * 0.5))), Value((num(y_81977) - (q2_81981 * 0.05))), add(x_81976, Value((q2_81981 * 0.5))), add(y_81977, Value((q2_81981 * 0.35)))}; invoke(t206047, NM(195), SITE(128412), t206048, uint32_t(6)); }); });
return undefined;
}
// on 122979
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value p_82045 = c[0]; Value v_82046 = c[1]; 
(void)f4128(p_82045, 0.0, 0.0, 5.0, ({ Value t206138 = get(v_82046, NM(867), SITE(128488)); (num(t206138) / num(get(v_82046, NM(2926), SITE(128489)))); }), TX(252), TX(12683));
(void)({ const Value t206139 = p_82045; ({ const Value t206140[] = {get(v_82046, NM(867), SITE(128490)), Value(0.0), Value(0.1), Value(2.2), TX(252)}; invoke(t206139, NM(2382), SITE(128491), t206140, uint32_t(5)); }); });
(void)({ const Value t206141 = p_82045; ({ const Value t206142[] = {get(G.U_107, NM(86), SITE(128492)), Value(0.0), Value(2.7), Value(1.05), TX(5485)}; invoke(t206141, NM(3039), SITE(128493), t206142, uint32_t(5)); }); });
return undefined;
}
// on 123077
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value p_82078 = c[0]; Value v_82079 = c[1]; Value t_82080 = c[2]; 
double f3_82081 = ({ Value t206202 = get(v_82079, NM(28), SITE(128546)); (num(t206202) / num(get(v_82079, NM(252), SITE(128547)))); }); double R3_82082 = ({ Value t206203 = get(v_82079, NM(1067), SITE(128548)); (num(t206203) / num(get(v_82079, NM(252), SITE(128549)))); });
for (Walk t206204(listed({Value((-1.0)), Value(1.0)})); t206204.next();) { Value m3_82083 = t206204.now();
{ double i_82084 = 0.0;
for (; (i_82084 < 16.0); (i_82084 = (i_82084 + 1.0))) {
{
double g_82085 = ((i_82084 + 0.5) / 16.0); double y_82086 = (7.6 - (i_82084 * 0.92)); double x02_82087 = (num(m3_82083) * (6.6 + (std::sin((g_82085 * 2.6)) * 3.4))); double w_82088 = 2.1;
(void)({ const Value t206206 = p_82078; ({ const Value t206207[] = {Value((less(m3_82083, Value(0.0), 1) ? x02_82087 : (x02_82087 - w_82088))), Value(y_82086), Value(w_82088), Value(0.68), ((g_82085 < f3_82081) ? ((g_82085 >= R3_82082) ? TX(5131) : TX(12701)) : ((g_82085 >= R3_82082) ? TX(12702) : TX(12703)))}; invoke(t206206, NM(227), SITE(128550), t206207, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t206208 = p_82078; ({ const Value t206209[] = {get(v_82079, NM(57), SITE(128551)), Value(0.0), Value((-4.0)), Value(5.0), TX(12704), made(SHAPE(997), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t206208, NM(2382), SITE(128552), t206209, uint32_t(6)); }); });
(void)({ const Value t206210 = p_82078; ({ const Value t206211[] = {get(v_82079, NM(867), SITE(128553)), Value(0.0), Value(2.9), Value(4.0), TX(252), G.DIN2_3609}; invoke(t206210, NM(2382), SITE(128554), t206211, uint32_t(6)); }); });
(void)({ const Value t206212 = p_82078; ({ const Value t206213[] = {get(G.U_107, NM(86), SITE(128555)), Value(0.0), Value(6.4), Value(1.15), TX(12693)}; invoke(t206212, NM(3039), SITE(128556), t206213, uint32_t(5)); }); });
return undefined;
}
// function 123303
Value w13934(const Call& c) { (void)c;     Value c2_82155 = c[0]; 
return Value(({ Value t206347 = get(c2_82155, NM(0), SITE(128664)); (num(t206347) - num(f13933(c2_82155))); }));
}
// function 123950
Value w14027(const Call& c) { (void)c;   const Value uf_82644 = c.fn->held_()[0]; const Value ut_82646 = c.fn->held_()[1]; const Value wf_82648 = c.fn->held_()[2]; const Value wt_82649 = c.fn->held_()[3]; const Value bow4_82651 = c.fn->held_()[4]; const Value vf_82645 = c.fn->held_()[5]; const double H5_82652 = num(c.fn->held_()[6]);  Value t_82675 = c[0]; 
return f14018(t_82675, 1.0, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652);
}
// X 125877
Value f14174(Value d_83241, Value cx_83205, Value fx2_83231, double w_83238, Value dir_83235, Value k_83204) { 
return add(cx_83205, Value((num(add(fx2_83231, Value(((std::cos(w_83238) * num(d_83241)) * num(dir_83235))))) * num(k_83204))));
}
// starSide 126075
Value w14195(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_5947;
}
// wallfan 126138
Value w14253(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_3756;
}
// glow 126334
Value w14279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83353 = c[0]; Value b_83354 = c[1]; Value r_83355 = c[2]; Value c2_83356 = c[3]; Value al_83357 = c[4]; Value t210064 = c[5]; if (t210064.undef()) t210064 = r_83355; Value q2_83358 = t210064; 
(void)f1825(get(self, NM(0), SITE(131147)), a2_83353, b_83354, r_83355, q2_83358, c2_83356, al_83357);
return undefined;
}
// function 126696
Value w14314(const Call& c) { (void)c;   const Value s2_83483 = c.fn->held_()[0]; const Value p_83482 = c.fn->held_()[1];  Value n3_83486 = c[0]; Value i_83487 = c[1]; 
double X_83488 = (0.1 + (num(i_83487) * 0.083)); double L2_83489 = (0.11 + (num(n3_83486) * 0.0078));
if ((equal(n3_83486, Value(10.0)) && !truthy(get(s2_83483, NM(2030), SITE(131373))))) {
{
(void)({ const Value t210487 = get(p_83482, NM(0), SITE(131374)); ({ const Value t210488[] = {listed({Value(0.018), Value(0.014)})}; invoke(t210487, NM(1093), SITE(131375), t210488, uint32_t(1)); }); });
(void)({ const Value t210489 = p_83482; ({ const Value t210490[] = {listed({listed({Value((X_83488 - 0.025)), Value((0.7 - L2_83489))}), listed({Value((X_83488 - 0.025)), Value(0.72)}), listed({Value((X_83488 + 0.025)), Value(0.72)}), listed({Value((X_83488 + 0.025)), Value((0.7 - L2_83489))}), listed({Value((X_83488 - 0.025)), Value((0.7 - L2_83489))})}), TX(3755), Value(0.007)}; invoke(t210489, NM(156), SITE(131376), t210490, uint32_t(3)); }); });
(void)({ const Value t210491 = get(p_83482, NM(0), SITE(131377)); ({ const Value t210492[] = {Value(array())}; invoke(t210491, NM(1093), SITE(131378), t210492, uint32_t(1)); }); });
}
} else {
(void)({ const Value t210493 = p_83482; ({ const Value t210494[] = {Value(X_83488), Value((0.7 - L2_83489)), Value(function(w14315, "", 1, {Value(L2_83489), n3_83486}, 2))}; invoke(t210493, NM(404), SITE(131379), t210494, uint32_t(3)); }); });
}
(void)({ const Value t210495 = p_83482; ({ const Value t210496[] = {Value(toStr(n3_83486)), Value(X_83488), Value(0.33), Value(0.035), (equal(n3_83486, Value(10.0)) ? TX(13067) : TX(3752)), TX(34), Value(600.0)}; invoke(t210495, NM(93), SITE(131380), t210496, uint32_t(7)); }); });
return undefined;
}
// function 130309
Value w14614(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84997 = c.fn->held_()[0];  Value i_85001 = c[0]; 
return Value(((num(({ const Value t215032[] = {add(Value((num(n3_84997) * 7.0)), i_85001)}; call(G.rand_3900, undefined, t215032, uint32_t(1)); })) * 2.0) - 1.0));
}
// busy 131171
Value w14680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2108), SITE(136053)), NM(891), SITE(136054));
}
// set 131626
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value k_85739 = c[0]; Value v_85740 = c[1]; 
return ({ const Value t216960[] = {add(({ const Value t216961[] = {get(G.D7_3940, NM(907), SITE(136805))}; call(G.pre_3936, undefined, t216961, uint32_t(1)); }), k_85739), v_85740}; call(G.write_3934, undefined, t216960, uint32_t(2)); });
}
// function 132776
Value w14849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_86038 = c.fn->held_()[0];   
if (truthy(({ const Value t218302 = n3_86038; const double t218304 = num(get(t218302, NM(1937), SITE(138157))); const double t218305 = (t218304 + 1.0); set(t218302, NM(1937), Value(t218305), SITE(138158)); t218304; }))) {
return undefined;
}
(void)({ const Value t218306 = self; ({ const Value t218307[] = {Value(0.3)}; invoke(t218306, NM(3099), SITE(138159), t218307, uint32_t(1)); }); });
(void)({ const Value t218308 = self; ({ const Value t218309[] = {Value(0.35), Value(1.0), TX(13487), made(SHAPE(2066), {add(Value(0.5), ({ const Value t218310 = self; invoke(t218310, NM(1274), SITE(138160), nullptr, uint32_t(0)); }))})}; invoke(t218308, NM(3348), SITE(138161), t218309, uint32_t(4)); }); });
(void)({ const Value t218311 = self; ({ const Value t218312[] = {Value(0.75), Value(1.0), listed({TX(772), TX(1203), TX(13472), TX(772)}), made(SHAPE(2064), {Value(0.35)})}; invoke(t218311, NM(3348), SITE(138162), t218312, uint32_t(4)); }); });
return undefined;
}
// function 132927
Value w14864(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_86096 = c.fn->held_()[0];  Value t_86098 = c[0]; 
return Value(less(Value((num(get(self, NM(93), SITE(138304))) - num(t_86098))), s2_86096, 0));
}
// mix 133239
Value w14913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86246 = c[0]; Value dt_86247 = c[1]; 
if ((!truthy(({ const Value t219023 = self; invoke(t219023, NM(3382), SITE(138870), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(155), SITE(138871)), NM(3377), SITE(138872)), NM(494), SITE(138873)), TX(13496)))) {
return undefined;
}
(void)({ const Value t219024 = self; invoke(t219024, NM(3210), SITE(138874), nullptr, uint32_t(0)); });
Value here3_86248 = ({ const Value t219025 = self; invoke(t219025, NM(91), SITE(138875), nullptr, uint32_t(0)); }); Value S37_86249 = get(self, NM(3331), SITE(138876)); Value c2_86250 = get(self, NM(3377), SITE(138877)); Value a2_86251 = get(c2_86250, NM(3378), SITE(138878));
double x_86252 = (Jmax(0.0, (std::fabs((num(({ const Value t219026 = get(t_86246, NM(1680), SITE(138879)); truthy(t219026) ? t219026 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near11_86253 = Jmax(0.42, (1.0 / (1.0 + (x_86252 * x_86252)))); double loud_86254 = (truthy(get(t_86246, NM(2178), SITE(138883))) ? ({ Value t219033 = ({ const Value t219027[] = {Value(({ Value t219030 = ({ const Value t219028 = get(t_86246, NM(28), SITE(138880)); truthy(t219028) ? t219028 : Value(0.0); }); (num(t219030) / num(({ const Value t219029 = get(t_86246, NM(1749), SITE(138881)); truthy(t219029) ? t219029 : Value(7000.0); }))); }))}; call(G.lim2_3975, undefined, t219027, uint32_t(1)); }); (num(t219033) * (0.3 + (0.7 * num(({ const Value t219031[] = {({ const Value t219032 = get(t_86246, NM(2364), SITE(138882)); truthy(t219032) ? t219032 : Value(0.0); })}; call(G.lim2_3975, undefined, t219031, uint32_t(1)); }))))); }) : 0.0); bool talk3_86255 = less(({ const Value t219034 = get(t_86246, NM(2193), SITE(138884)); truthy(t219034) ? t219034 : Value(0.0); }), Value(0.0), 1); double open10_86256 = (equal(get(self, NM(692), SITE(138885)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t219036 = add(({ const Value t219035 = get(self, NM(352), SITE(138886)); truthy(t219035) ? t219035 : Value(0.0); }), dt_86247); set(self, NM(352), t219036, SITE(138887)); t219036; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t219037 = 0.0; set(self, NM(352), Value(t219037), SITE(138888)); t219037; });
(void)({ const double t219039 = (num(({ const Value t219038 = get(self, NM(382), SITE(138889)); !t219038.none() ? t219038 : Value(0.0); })) - 0.05); set(self, NM(382), Value(t219039), SITE(138890)); t219039; });
if (less(get(self, NM(382), SITE(138891)), Value(0.0), 2)) {
{
(void)({ const double t219040 = (1.5 + (3.0 * chance())); set(self, NM(382), Value(t219040), SITE(138892)); t219040; });
(void)({ const double t219041 = ((chance() * 2.0) - 1.0); set(self, NM(3414), Value(t219041), SITE(138893)); t219041; });
}
}
(void)({ const Value t219047 = ({ Value t219046 = ({ const Value t219042 = get(self, NM(1261), SITE(138894)); truthy(t219042) ? t219042 : Value(0.0); }); add(t219046, Value((({ Value t219045 = ({ const Value t219043 = get(self, NM(3414), SITE(138895)); truthy(t219043) ? t219043 : Value(0.0); }); (num(t219045) - num(({ const Value t219044 = get(self, NM(1261), SITE(138896)); truthy(t219044) ? t219044 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1261), t219047, SITE(138897)); t219047; });
Value w_86257 = get(self, NM(1261), SITE(138898));
(void)({ const Value t219048 = get(get(self, NM(892), SITE(138899)), NM(590), SITE(138900)); ({ const Value t219049[] = {Value(({ double t219051 = (((((num(get(self, NM(2188), SITE(138901))) * open10_86256) * (0.35 + (0.65 * near11_86253))) * (talk3_86255 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_86254))) * 1.4); (t219051 * num(({ const Value t219050[] = {Value((2.6 * num(w_86257)))}; call(G.db_3976, undefined, t219050, uint32_t(1)); }))); })), a2_86251, Value(0.12)}; invoke(t219048, NM(3380), SITE(138902), t219049, uint32_t(3)); }); });
(void)({ const Value t219052 = get(get(self, NM(248), SITE(138903)), NM(3398), SITE(138904)); ({ const Value t219053[] = {Value(({ double t219054 = ((equal(get(self, NM(692), SITE(138905)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near11_86253))); (t219054 * (1.0 + (0.3 * num(w_86257)))); })), a2_86251, Value(0.15)}; invoke(t219052, NM(3380), SITE(138906), t219053, uint32_t(3)); }); });
Value kind3_86258 = (truthy(here3_86248) ? element(listed({TX(26), TX(994), TX(13497), TX(60)}), S37_86249) : TX(26));
if (truthy(({ const bool t219062 = !equal(({ const Value t219058 = ({ Value t219056; t219056 = ({ const Value t219057 = get(self, NM(540), SITE(138907)); if (t219057.none()) goto L219055; get(t219057, NM(9), SITE(138908)); }); L219055: t219056; }); truthy(t219058) ? t219058 : TX(26); }), kind3_86258); t219062 ? Value(t219062) : ({ Value t219060; t219060 = ({ const Value t219061 = get(self, NM(540), SITE(138909)); if (t219061.none()) goto L219059; get(t219061, NM(1993), SITE(138910)); }); L219059: t219060; }); }))) {
{
if (truthy(get(self, NM(540), SITE(138911)))) {
{
(void)({ const Value t219063 = self; ({ const Value t219064[] = {get(self, NM(540), SITE(138912)), Value(0.0), Value(2.0), Value(true)}; invoke(t219063, NM(952), SITE(138913), t219064, uint32_t(4)); }); });
if (truthy(get(get(self, NM(540), SITE(138914)), NM(1993), SITE(138915)))) {
(void)({ const Value t219065 = add(get(self, NM(93), SITE(138916)), Value(20.0)); set(self, NM(3415), t219065, SITE(138917)); t219065; });
}
(void)({ const Value t219066 = null; set(self, NM(540), t219066, SITE(138918)); t219066; });
}
}
if (truthy(({ const Value t219070 = ({ const Value t219067 = kind3_86258; !truthy(t219067) ? t219067 : Value(!truthy(get(self, NM(2965), SITE(138919)))); }); !truthy(t219070) ? t219070 : Value(({ Value t219069 = get(self, NM(93), SITE(138920)); less(t219069, ({ const Value t219068 = get(self, NM(3415), SITE(138921)); truthy(t219068) ? t219068 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t219071 = true; set(self, NM(2965), Value(t219071), SITE(138922)); t219071; });
(void)({ const Value t219074 = ({ const Value t219072 = self; ({ const Value t219073[] = {kind3_86258}; invoke(t219072, NM(905), SITE(138923), t219073, uint32_t(1)); }); }); ({ const Value t219075[] = {Value(function(w14914, "", 1, {self}, 2))}; invoke(t219074, NM(1224), SITE(138924), t219075, uint32_t(1)); }); });
}
}
}
}
Value want_86259 = ({ const Value t219076 = self; invoke(t219076, NM(253), SITE(138925), nullptr, uint32_t(0)); });
if (truthy(({ Value t219078; t219078 = ({ const Value t219079 = get(self, NM(540), SITE(138926)); if (t219079.none()) goto L219077; get(t219079, NM(590), SITE(138927)); }); L219077: t219078; }))) {
(void)({ const Value t219080 = get(get(get(self, NM(540), SITE(138928)), NM(590), SITE(138929)), NM(590), SITE(138930)); ({ const Value t219081[] = {get(want_86259, NM(540), SITE(138931)), a2_86251, Value((less(get(self, NM(1999), SITE(138933)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3335), SITE(138932))) ? 0.5 : 0.6)))}; invoke(t219080, NM(3380), SITE(138934), t219081, uint32_t(3)); }); });
}
for (Keys t219082(G.LAYER_3977); t219082.next();) { Value k_86261 = t219082.now();
{
Value L2_86262 = ({ const Value t219084 = get(self, NM(465), SITE(138935)); const Value t219085 = k_86261; Value t219083 = element(t219084, t219085); if (!truthy(t219083)) { t219083 = made(SHAPE(2085), {null, Value(0.0), Value((-99.0))}); put(t219084, t219085, t219083); } t219083; }); Value up6_86263 = element(want_86259, k_86261); Value soon2_86264 = ({ const bool t219090 = less(up6_86263, Value(0.003), 1); t219090 ? Value(t219090) : ({ const Value t219089 = here3_86248; !truthy(t219089) ? t219089 : ({ const Value t219086 = G.LAYER_3977; const Value t219087 = element(t219086, k_86261); ({ const Value t219088[] = {self}; call(t219087, t219086, t219088, uint32_t(1)); }); }); }); });
if (truthy(({ Value t219092; t219092 = ({ const Value t219093 = get(L2_86262, NM(169), SITE(138936)); if (t219093.none()) goto L219091; get(t219093, NM(1993), SITE(138937)); }); L219091: t219092; }))) {
{
(void)({ const Value t219094 = null; set(L2_86262, NM(169), t219094, SITE(138938)); t219094; });
(void)({ const Value t219095 = add(get(self, NM(93), SITE(138939)), Value(20.0)); set(L2_86262, NM(1520), t219095, SITE(138940)); t219095; });
}
}
if (truthy(({ const Value t219099 = ({ const Value t219097 = ({ const Value t219096 = soon2_86264; !truthy(t219096) ? t219096 : Value(!truthy(get(L2_86262, NM(169), SITE(138941)))); }); !truthy(t219097) ? t219097 : Value(!truthy(get(L2_86262, NM(891), SITE(138942)))); }); !truthy(t219099) ? t219099 : Value(({ Value t219098 = get(self, NM(93), SITE(138943)); less(t219098, get(L2_86262, NM(1520), SITE(138944)), 1); })); }))) {
{
(void)({ const bool t219100 = true; set(L2_86262, NM(891), Value(t219100), SITE(138945)); t219100; });
(void)({ const Value t219103 = ({ const Value t219101 = self; ({ const Value t219102[] = {k_86261}; invoke(t219101, NM(905), SITE(138946), t219102, uint32_t(1)); }); }); ({ const Value t219104[] = {Value(function(w14915, "", 1, {L2_86262, self}, 2))}; invoke(t219103, NM(1224), SITE(138947), t219104, uint32_t(1)); }); });
}
}
if (truthy(({ Value t219106; t219106 = ({ const Value t219107 = get(L2_86262, NM(169), SITE(138948)); if (t219107.none()) goto L219105; get(t219107, NM(590), SITE(138949)); }); L219105: t219106; }))) {
{
(void)({ const Value t219108 = get(get(get(L2_86262, NM(169), SITE(138950)), NM(590), SITE(138951)), NM(590), SITE(138952)); ({ const Value t219109[] = {up6_86263, a2_86251, Value(0.5)}; invoke(t219108, NM(3380), SITE(138953), t219109, uint32_t(3)); }); });
if (truthy(soon2_86264)) {
(void)({ const Value t219110 = get(self, NM(93), SITE(138954)); set(L2_86262, NM(6), t219110, SITE(138955)); t219110; });
} else {
if ((({ Value t219111 = get(self, NM(93), SITE(138956)); (num(t219111) - num(get(L2_86262, NM(6), SITE(138957)))); }) > 25.0)) {
{
(void)({ const Value t219112 = self; ({ const Value t219113[] = {get(L2_86262, NM(169), SITE(138958)), Value(0.0), Value(0.5), Value(true)}; invoke(t219112, NM(952), SITE(138959), t219113, uint32_t(4)); }); });
(void)({ const Value t219114 = null; set(L2_86262, NM(169), t219114, SITE(138960)); t219114; });
}
}
}
}
}
}
}
return undefined;
}
// function 133451
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value e_86413 = c[0]; 
return Value((({ Value t220085 = ({ Value t220083 = ({ const Value t220079 = e_86413; ({ const Value t220080[] = {Value(700.0)}; invoke(t220079, NM(173), SITE(139431), t220080, uint32_t(1)); }); }); add(t220083, Value((0.4 * num(({ const Value t220081 = e_86413; ({ const Value t220082[] = {TX(97)}; invoke(t220081, NM(6), SITE(139432), t220082, uint32_t(1)); }); }))))); }); (num(t220085) * num(({ const Value t220084[] = {e_86413, Value(1.4), Value(3.0)}; call(G.airy_3988, undefined, t220084, uint32_t(3)); }))); }) * 0.5));
}
// function 134115
Value w15338(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_86838 = c[0]; 
return ({ const Value t222362 = element(element(G.VOX_4009, v2_86838), 0.0); ({ const Value t222363[] = {get(get(self, NM(586), SITE(140910)), NM(62), SITE(140911))}; invoke(t222362, NM(241), SITE(140912), t222363, uint32_t(1)); }); });
}
// fadeOut 134674
Value w15401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87098 = c[0]; Value s2_87099 = c[1]; 
if (truthy(get(b_87098, NM(590), SITE(141789)))) {
{ try {
Value a2_87100 = get(get(self, NM(3377), SITE(141790)), NM(3378), SITE(141791));
(void)({ const Value t223300 = get(get(b_87098, NM(590), SITE(141792)), NM(590), SITE(141793)); ({ const Value t223301[] = {Value(0.0), a2_87100, Value((num(s2_87099) / 3.0))}; invoke(t223300, NM(3380), SITE(141794), t223301, uint32_t(3)); }); });
(void)({ const Value t223302 = get(b_87098, NM(814), SITE(141795)); ({ const Value t223303[] = {add(a2_87100, Value((num(s2_87099) * 1.6)))}; invoke(t223302, NM(912), SITE(141796), t223303, uint32_t(1)); }); });
}
 catch (Thrown& t223299) { (void)t223299; 
} }
}
return undefined;
}
// hush 134960
Value w15434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t223697(({ Arr* t223698 = array(1); spread(t223698, get(self, NM(1323), SITE(142186))); Value{t223698}; })); t223697.next();) { Value v_87208 = t223697.now();
(void)({ const Value t223699 = self; ({ const Value t223700[] = {v_87208, Value(0.15)}; invoke(t223699, NM(881), SITE(142187), t223700, uint32_t(2)); }); });
}
(void)({ const Value t223701 = Value(array()); set(self, NM(418), t223701, SITE(142188)); t223701; });
(void)({ const Value t223702 = self; ({ const Value t223703[] = {Value(0.15)}; invoke(t223702, NM(3466), SITE(142189), t223703, uint32_t(1)); }); });
for (Keys t223704(get(self, NM(253), SITE(142190))); t223704.next();) { Value k_87209 = t223704.now();
(void)({ const Value t223705 = self; ({ const Value t223706[] = {k_87209, Value(0.15)}; invoke(t223705, NM(3479), SITE(142191), t223706, uint32_t(2)); }); });
}
(void)({ const Value t223707 = null; set(self, NM(3463), t223707, SITE(142192)); t223707; });
(void)({ const Value t223708 = null; set(self, NM(1115), t223708, SITE(142193)); t223708; });
(void)({ const Value t223709 = get(self, NM(1363), SITE(142194)); invoke(t223709, NM(149), SITE(142195), nullptr, uint32_t(0)); });
(void)({ const Value t223710 = get(self, NM(3465), SITE(142196)); invoke(t223710, NM(149), SITE(142197), nullptr, uint32_t(0)); });
(void)({ const Value t223711 = null; set(self, NM(1276), t223711, SITE(142198)); t223711; });
(void)({ const double t223712 = 0.0; set(self, NM(69), Value(t223712), SITE(142199)); t223712; });
(void)({ Value t223714; t223714 = ({ const Value t223715 = self; const Value t223716 = get(t223715, NM(1802), SITE(142200)); if (t223716.none()) goto L223713; ({ const Value t223717[] = {made(SHAPE(2139), {get(self, NM(93), SITE(142201)), Value(true)})}; call(t223716, t223715, t223717, uint32_t(1)); }); }); L223713: t223714; });
return undefined;
}
// G14 135384
Value f15470(Value n4_87384, double v_87385, double s2_87386, Value a2_87371) { if (missing(s2_87386)) s2_87386 = 0.5; 
return ({ const Value t224361 = get(n4_87384, NM(590), SITE(142844)); ({ const Value t224362[] = {Value(v_87385), a2_87371, Value(s2_87386)}; invoke(t224361, NM(3380), SITE(142845), t224362, uint32_t(3)); }); });
}
// F6 135688
Value f15506(Value type_87531, Value f3_87532, double q2_87533, double dB_87534, Value c2_87521) { if (missing(q2_87533)) q2_87533 = 0.7; if (missing(dB_87534)) dB_87534 = 0.0; 
Value b_87535 = ({ const Value t224788 = c2_87521; invoke(t224788, NM(3397), SITE(143251), nullptr, uint32_t(0)); });
(void)({ const Value t224789 = type_87531; set(b_87535, NM(67), t224789, SITE(143252)); t224789; });
(void)({ const Value t224790 = f3_87532; set(get(b_87535, NM(3398), SITE(143253)), NM(470), t224790, SITE(143254)); t224790; });
(void)({ const double t224791 = q2_87533; set(get(b_87535, NM(1121), SITE(143255)), NM(470), Value(t224791), SITE(143256)); t224791; });
(void)({ const double t224792 = dB_87534; set(get(b_87535, NM(590), SITE(143257)), NM(470), Value(t224792), SITE(143258)); t224792; });
return b_87535;
}
// function 135889
Value w15545(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87638 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_87652 = c[0]; 
return (equal(Value(kindOf(w_87652)), TX(1581)) ? w_87652 : (truthy(get(w_87652, NM(2501), SITE(143482))) ? ({ const Value t225076 = self; ({ const Value t225077[] = {who4_87638->v, w_87652}; invoke(t225076, NM(1204), SITE(143480), t225077, uint32_t(2)); }); }) : ({ const Value t225078 = self; ({ const Value t225079[] = {who4_87638->v, w_87652}; invoke(t225078, NM(887), SITE(143481), t225079, uint32_t(2)); }); })));
}
// function 135924
Value w15557(const Call& c) { (void)c;     Value c2_87681 = c[0]; 
return listed({TX(1475), c2_87681});
}
// nm 136601
double f15609(Value kw_87965, Value r_87966) { 
return (((num(kw_87965) * 30000.0) / M_PI) / num(r_87966));
}
// PX 137251
Value f15653(Value X_88273, Value z_88274, Value b_88234, Value at11_88239, Value own8_88248, double f3_88245, double dz_88246) { 
return ({ Value t226980 = ({ Value t226978 = get(b_88234, NM(0), SITE(145133)); add(t226978, Value((num(get(b_88234, NM(32), SITE(145134))) * num(at11_88239)))); }); add(t226980, Value(({ double t226979 = ((num(X_88273) - num(own8_88248)) * f3_88245); (t226979 / num(add(z_88274, Value(dz_88246)))); }))); });
}
Value w15653(const Call& c) { (void)c; const Value b_88234 = c.fn->held_()[0]; const Value at11_88239 = c.fn->held_()[1]; const Value own8_88248 = c.fn->held_()[2]; const double f3_88245 = num(c.fn->held_()[3]); const double dz_88246 = num(c.fn->held_()[4]); return Value(f15653(c[0], c[1], b_88234, at11_88239, own8_88248, f3_88245, dz_88246)); }
// ours2 139956
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value i_89145 = c[0]; Value lent2_89146 = c[1]; 
return ({ const Value t229601 = ({ const bool t229599 = !truthy(lent2_89146); !t229599 ? Value(t229599) : ({ const Value t229598[] = {i_89145}; call(G.given_4168, undefined, t229598, uint32_t(1)); }); }); truthy(t229601) ? t229601 : ({ const Value t229600[] = {i_89145}; call(G.carName_4167, undefined, t229600, uint32_t(1)); }); });
}
// kindsFor 139967
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value i_89154 = c[0]; 
return ({ const Value t229621 = ({ Value t229620 = made(SHAPE(2224), {listed({TX(2787)}), listed({TX(2787), TX(2800)}), listed({TX(2291), TX(2804)})}); element(t229620, get(element(G.CARS3_4161, i_89154), NM(9), SITE(147925))); }); truthy(t229621) ? t229621 : listed({TX(2787), TX(2800), TX(2291), TX(2804)}); });
}
// grown 139983
Value w15889(const Call& c) { (void)c;     Value x_89157 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t229626 = get(x_89157, NM(192), SITE(147928)); !t229626.none() ? t229626 : Value(1.0); })))));
}
// has6 140122
Value w15909(const Call& c) { (void)c;     Value car3_89187 = c[0]; Value f3_89188 = c[1]; 
return ({ const Value t229686 = get(car3_89187, NM(1801), SITE(147972)); ({ const Value t229687[] = {Value(function(w15910, "", 1, {f3_89188}, 2))}; invoke(t229686, NM(8), SITE(147973), t229687, uint32_t(1)); }); });
}
// function 140319
Value w15972(const Call& c) { (void)c;   const Value s2_89303 = c.fn->held_()[0]; const Value car3_89304 = c.fn->held_()[1]; const Value x_89305 = c.fn->held_()[2];  Value h4_89308 = c[0]; 
return f4468(s2_89303, car3_89304, get(x_89305, NM(154), SITE(148142)), h4_89308);
}
// riskOf 141632
Value w16186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89705 = c[0]; Value car3_89706 = c[1]; 
return ({ const Value t231266[] = {Value(Jmax(250.0, ({ double t231267 = f4395(car3_89706); (t231267 * (0.1 + (0.05 * num(get(s2_89705, NM(1891), SITE(149190)))))); })))}; call(G.round52_4151, undefined, t231266, uint32_t(1)); });
}
// function 142723
Value w16272(const Call& c) { (void)c;   const Value c2_89880 = c.fn->held_()[0];  Value x_89901 = c[0]; 
return Value(!equal(x_89901, c2_89880));
}
// function 142795
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value k2_90020 = c[0]; 
return element(G.SAW_4302, k2_90020);
}
// feel 142952
Value w16386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90107 = c[0]; Value t_90108 = c[1]; 
Value n3_90109 = get(r_90107, NM(3640), SITE(150869)); double q2_90110 = 0.25; bool on13_90111 = less(get(t_90108, NM(2178), SITE(150870)), Value(0.0), 1); Value hit2_90114 = Value(function(w16389, "hit2", 1, {r_90107, self}, 2));
if (!on13_90111) {
(void)({ const bool t232793 = less(get(t_90108, NM(2179), SITE(150871)), Value(50.0), 0); set(n3_90109, NM(423), Value(t232793), SITE(150872)); t232793; });
} else {
if (truthy(get(n3_90109, NM(423), SITE(150873)))) {
{
(void)({ const double t232794 = 0.0; set(n3_90109, NM(423), Value(t232794), SITE(150874)); t232794; });
(void)({ const double t232795 = 1.0; set(n3_90109, NM(874), Value(t232795), SITE(150875)); t232795; });
}
}
}
if (truthy(({ const Value t232797 = ({ const Value t232796 = get(n3_90109, NM(874), SITE(150876)); !truthy(t232796) ? t232796 : Value(on13_90111); }); !truthy(t232797) ? t232797 : Value(f16388(TX(14553), true, 4.0, n3_90109, q2_90110)); }))) {
(void)({ const Value t232798[] = {TX(4590)}; call(hit2_90114, undefined, t232798, uint32_t(1)); });
}
if (f16388(TX(14554), (on13_90111 && less(get(t_90108, NM(1739), SITE(150877)), Value(1.0), 0)), 12.0, n3_90109, q2_90110)) {
(void)({ const Value t232799[] = {TX(2730)}; call(hit2_90114, undefined, t232799, uint32_t(1)); });
}
if (((less(get(t_90108, NM(57), SITE(150878)), Value(0.0), 1) && ({ Value t232800 = get(t_90108, NM(57), SITE(150879)); !equal(t232800, get(n3_90109, NM(57), SITE(150880))); })) && less(get(t_90108, NM(1739), SITE(150881)), Value(8.0), 1))) {
{
(void)({ const Value t232801 = get(t_90108, NM(57), SITE(150882)); set(n3_90109, NM(57), t232801, SITE(150883)); t232801; });
(void)({ const Value t232803 = add(({ const Value t232802 = get(n3_90109, NM(1887), SITE(150884)); truthy(t232802) ? t232802 : Value(0.0); }), Value(1.0)); set(n3_90109, NM(1887), t232803, SITE(150885)); t232803; });
if (less(get(n3_90109, NM(1887), SITE(150886)), Value(10.0), 3)) {
(void)({ const Value t232804[] = {TX(12619)}; call(hit2_90114, undefined, t232804, uint32_t(1)); });
}
}
}
if (f16387(TX(14555), (((on13_90111 && less(get(t_90108, NM(517), SITE(150887)), Value(0.8), 1)) && ({ Value t232805 = get(t_90108, NM(28), SITE(150888)); less(t232805, Value((num(get(t_90108, NM(1749), SITE(150889))) * 0.6)), 1); })) && less(get(t_90108, NM(1739), SITE(150890)), Value(20.0), 1)), 2.0, n3_90109, q2_90110)) {
{
(void)({ const double t232806 = (-4.0); set(n3_90109, NM(3645), Value(t232806), SITE(150891)); t232806; });
(void)({ const Value t232808 = add(({ const Value t232807 = get(n3_90109, NM(3646), SITE(150892)); truthy(t232807) ? t232807 : Value(0.0); }), Value(1.0)); set(n3_90109, NM(3646), t232808, SITE(150893)); t232808; });
if (less(get(n3_90109, NM(3646), SITE(150894)), Value(2.0), 3)) {
(void)({ const Value t232809[] = {TX(2871)}; call(hit2_90114, undefined, t232809, uint32_t(1)); });
}
}
}
Value up6_90115 = ({ const Value t232814 = ({ Value t232811; t232811 = ({ const Value t232813 = get(({ const Value t232812 = get(self, NM(3285), SITE(150895)); invoke(t232812, NM(3277), SITE(150896), nullptr, uint32_t(0)); }), NM(91), SITE(150897)); if (t232813.none()) goto L232810; element(t232813, 0.0); }); L232810: t232811; }); !t232814.none() ? t232814 : Value(0.0); });
if (f16388(TX(771), (((on13_90111 && less(up6_90115, Value(0.03), 1)) && less(get(t_90108, NM(517), SITE(150898)), Value(0.15), 1)) && less(get(t_90108, NM(1739), SITE(150899)), Value(20.0), 1)), 20.0, n3_90109, q2_90110)) {
(void)({ const Value t232815[] = {TX(2244)}; call(hit2_90114, undefined, t232815, uint32_t(1)); });
}
if (f16387(TX(184), ((on13_90111 && less(get(t_90108, NM(1739), SITE(150900)), Value(50.0), 1)) && (std::fabs(({ Value t232817 = get(t_90108, NM(1739), SITE(150901)); (num(t232817) - num(({ const Value t232816 = get(n3_90109, NM(141), SITE(150902)); !t232816.none() ? t232816 : get(t_90108, NM(1739), SITE(150903)); }))); })) < 8.0)), 30.0, n3_90109, q2_90110)) {
(void)({ const Value t232818[] = {TX(4502)}; call(hit2_90114, undefined, t232818, uint32_t(1)); });
}
if (!truthy(get(n3_90109, NM(15), SITE(150904)))) {
(void)({ const Value t232819 = get(t_90108, NM(1739), SITE(150905)); set(n3_90109, NM(141), t232819, SITE(150906)); t232819; });
}
if (({ Value t232821 = get(r_90107, NM(1936), SITE(150907)); less(t232821, add(({ const Value t232820 = get(n3_90109, NM(1823), SITE(150908)); truthy(t232820) ? t232820 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t232822 = get(r_90107, NM(1936), SITE(150909)); set(n3_90109, NM(1823), t232822, SITE(150910)); t232822; });
(void)({ const Value t232823 = get(self, NM(3285), SITE(150911)); ({ const Value t232824[] = {glue({({ const Value t232825 = G.U_107; ({ const Value t232826[] = {TX(4694), get(r_90107, NM(1936), SITE(150912)), Value(1.0)}; invoke(t232825, NM(81), SITE(150913), t232826, uint32_t(3)); }); }), TX(14556), ({ const Value t232829 = Value(({ Value t232828 = get(r_90107, NM(1936), SITE(150914)); (num(t232828) * num(({ const Value t232827[] = {get(get(r_90107, NM(1577), SITE(150915)), NM(81), SITE(150916)), get(self, NM(62), SITE(150917))}; call(G.fuelPrice_4276, undefined, t232827, uint32_t(2)); }))); })); ({ const Value t232830[] = {Value(2.0)}; invoke(t232829, NM(145), SITE(150918), t232830, uint32_t(1)); }); })}), TX(2609), Value(900.0)}; invoke(t232823, NM(935), SITE(150919), t232824, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t232835 = ({ const Value t232831 = get(get(r_90107, NM(1577), SITE(150920)), NM(1463), SITE(150921)); !truthy(t232831) ? t232831 : Value(!truthy(get(r_90107, NM(1943), SITE(150922)))); }); !truthy(t232835) ? t232835 : Value(({ Value t232834 = ({ const Value t232832 = self; ({ const Value t232833[] = {r_90107}; invoke(t232832, NM(305), SITE(150923), t232833, uint32_t(1)); }); }); less(t232834, get(get(r_90107, NM(1577), SITE(150924)), NM(1463), SITE(150925)), 3); })); }))) {
{
(void)({ const bool t232836 = true; set(r_90107, NM(1943), Value(t232836), SITE(150926)); t232836; });
(void)({ const Value t232837 = get(self, NM(3285), SITE(150927)); ({ const Value t232838[] = {(truthy(get(get(r_90107, NM(1577), SITE(150928)), NM(898), SITE(150929))) ? TX(14557) : TX(14558)), TX(2609), Value(8000.0)}; invoke(t232837, NM(935), SITE(150930), t232838, uint32_t(3)); }); });
}
}
return undefined;
}
// function 143702
Value w16445(const Call& c) { (void)c;     Value c2_90248 = c[0]; 
return ({ const Value t233165 = c2_90248; ({ const Value t233166[] = {TX(3503), Value(function(w16446, "", 1, {c2_90248}, 2))}; invoke(t233165, NM(2073), SITE(151360), t233166, uint32_t(2)); }); });
}
// function 144190
Value w16513(const Call& c) { (void)c;   const Value c2_90450 = c.fn->held_()[0];  Value p_90451 = c[0]; 
(void)({ const Value t233694 = p_90451; ({ const Value t233695[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2522), Value(1.0), Value(0.01)}; invoke(t233694, NM(97), SITE(151882), t233695, uint32_t(7)); }); });
(void)({ const Value t233696 = p_90451; ({ const Value t233697[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_90450, NM(93), SITE(151883))), 1.6) < 0.8) ? TX(3624) : TX(14635)), Value(0.0)}; invoke(t233696, NM(80), SITE(151884), t233697, uint32_t(5)); }); });
(void)({ const Value t233698 = p_90451; ({ const Value t233699[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3490), Value(0.012)}; invoke(t233698, NM(156), SITE(151885), t233699, uint32_t(3)); }); });
(void)({ const Value t233700 = p_90451; ({ const Value t233701[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13657), Value(1.0), Value(0.01)}; invoke(t233700, NM(97), SITE(151886), t233701, uint32_t(7)); }); });
return undefined;
}
// still 144383
Value w16578(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6069;
}
// function 144436
Value w16593(const Call& c) { (void)c;   const Value x_90556 = c.fn->held_()[0]; const Value pull2_90558 = c.fn->held_()[1];  Value p_90559 = c[0]; 
(void)({ const Value t233874 = p_90559; ({ const Value t233875[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t233874, NM(281), SITE(152065), t233875, uint32_t(3)); }); });
for (Walk t233876(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t233876.next();) { const Value t233877 = listOf(t233876.now()); Value a2_90560 = element(t233877, 0.0); Value r_90561 = element(t233877, 1.0);
(void)({ const Value t233878 = p_90559; ({ const Value t233879[] = {({ Value t233880 = add(x_90556, a2_90560); add(t233880, Value((0.012 * num(pull2_90558)))); }), Value(0.0), Value(function(w16594, "", 1, {}, 2)), add(r_90561, Value((0.05 * num(pull2_90558))))}; invoke(t233878, NM(404), SITE(152066), t233879, uint32_t(4)); }); });
}
return undefined;
}
// kettle 144640
Value w16605(const Call& c) { (void)c;     Value p_90594 = c[0]; Value t_90595 = c[1]; Value boil_90596 = c[2]; 
double j_90597 = (truthy(boil_90596) ? (std::sin((num(t_90595) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t234009 = p_90594; ({ const Value t234010[] = {Value(j_90597), Value(0.0), Value(function(w16606, "", 1, {}, 2))}; invoke(t234009, NM(404), SITE(152141), t234010, uint32_t(3)); }); });
{ double n3_90599 = 0.0;
for (; ({ double t234012 = n3_90599; (t234012 < (truthy(boil_90596) ? 5.0 : 2.0)); }); (n3_90599 = (n3_90599 + 1.0))) {
{
Value u_90600 = ({ double t234013 = (truthy(boil_90596) ? 0.9 : 0.28); double t234014 = n3_90599; f45(t_90595, t234013, t234014, Value((truthy(boil_90596) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t234015 = p_90594; ({ const Value t234016[] = {Value(({ double t234018 = (0.3 + (num(u_90600) * (truthy(boil_90596) ? 0.3 : 0.06))); (t234018 + (0.02 * std::sin(({ double t234017 = (num(t_90595) * 2.0); (t234017 + n3_90599); })))); })), Value((0.16 + (num(u_90600) * 0.42))), Value((0.025 + (num(u_90600) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t234019 = (truthy(boil_90596) ? 0.5 : 0.22); (t234019 * std::sin((num(u_90600) * M_PI))); }))}; invoke(t234015, NM(280), SITE(152142), t234016, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 145479
Value w16715(const Call& c) { (void)c;   const Value P14_90908 = c.fn->held_()[0]; const double u_90913 = num(c.fn->held_()[1]);  Value p_90914 = c[0]; 
return ({ const Value t234800 = p_90914; ({ const Value t234801[] = {add(get(get(get(P14_90908, NM(6), SITE(152700)), NM(3678), SITE(152701)), NM(0), SITE(152702)), Value(0.16)), Value(0.26), Value(function(w16716, "", 1, {Value(u_90913)}, 2))}; invoke(t234800, NM(404), SITE(152703), t234801, uint32_t(3)); }); });
}
// function 146002
Value w16806(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91008 = c.fn->held_()[0];  Value p_91009 = c[0]; 
Value s2_91010 = get(c2_91008, NM(81), SITE(152916)); Value d_91011 = ({ const Value t235080[] = {({ const Value t235081 = get(s2_91010, NM(68), SITE(152917)); !t235081.none() ? t235081 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t235080, uint32_t(1)); }); Value lit6_91012 = ({ const bool t235082 = less(d_91011, Value(0.5), 0); t235082 ? Value(t235082) : get(s2_91010, NM(463), SITE(152918)); }); double j_91013 = (truthy(get(s2_91010, NM(79), SITE(152920))) ? (std::sin((num(get(c2_91008, NM(93), SITE(152919))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t235083 = p_91009; ({ const Value t235084[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_91012) ? TX(14783) : TX(14784))}; invoke(t235083, NM(97), SITE(152921), t235084, uint32_t(5)); }); });
(void)({ const Value t235085 = p_91009; ({ const Value t235086[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_91012) ? TX(4328) : TX(14785)), Value(0.0)}; invoke(t235085, NM(97), SITE(152922), t235086, uint32_t(6)); }); });
(void)({ const Value t235087 = listed({listed({TX(3786), Value(0.16)}), listed({TX(3568), Value(0.36)}), listed({TX(3543), Value(0.56)}), listed({TX(3996), Value(0.78)}), listed({TX(14700), Value(1.0)})}); ({ const Value t235088[] = {Value(function(w16807, "", 2, {s2_91010, p_91009, Value(j_91013)}, 2))}; invoke(t235087, NM(12), SITE(152923), t235088, uint32_t(1)); }); });
(void)({ const Value t235089 = p_91009; ({ const Value t235090[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_91012) ? TX(14786) : TX(14787)), Value(0.0)}; invoke(t235089, NM(97), SITE(152924), t235090, uint32_t(6)); }); });
(void)({ const Value t235091 = p_91009; ({ const Value t235092[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_91012) ? TX(14700) : TX(14788)), Value(0.0)}; invoke(t235091, NM(80), SITE(152925), t235092, uint32_t(5)); }); });
(void)({ const Value t235093 = p_91009; ({ const Value t235094[] = {glue({TX(14789), Value(0.3), TX(14790), Value((0.18 + (truthy(get(s2_91010, NM(2097), SITE(152926))) ? 0.1 : 0.0))), TX(14791)}), TX(14792), Value(0.0)}; invoke(t235093, NM(755), SITE(152927), t235094, uint32_t(3)); }); });
(void)({ const Value t235095 = p_91009; ({ const Value t235096[] = {TX(14793), TX(14792), Value(0.0)}; invoke(t235095, NM(755), SITE(152928), t235096, uint32_t(3)); }); });
if (truthy(get(s2_91010, NM(2097), SITE(152929)))) {
{
(void)({ const Value t235097 = p_91009; ({ const Value t235098[] = {TX(14794), TX(3987), G.INK12_4511, Value(0.01)}; invoke(t235097, NM(755), SITE(152930), t235098, uint32_t(4)); }); });
(void)({ const Value t235099 = p_91009; ({ const Value t235100[] = {Value(0.36), Value(0.38), Value(0.1), TX(3856), G.INK12_4511, Value(0.01)}; invoke(t235099, NM(80), SITE(152931), t235100, uint32_t(6)); }); });
(void)({ const Value t235101 = p_91009; ({ const Value t235102[] = {TX(14795), TX(5783), Value(0.0)}; invoke(t235101, NM(755), SITE(152932), t235102, uint32_t(3)); }); });
}
}
(void)({ const Value t235103 = p_91009; ({ const Value t235104[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3831), Value(0.0)}; invoke(t235103, NM(97), SITE(152933), t235104, uint32_t(6)); }); });
(void)({ const Value t235105 = p_91009; ({ const Value t235106[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4185), Value(0.05)}; invoke(t235105, NM(156), SITE(152934), t235106, uint32_t(3)); }); });
return undefined;
}
// at 146974
Value w16922(const Call& c) { Globals& G = *now_; (void)c;   const Value g_91313 = c.fn->held_()[0]; const Value t0_91315 = c.fn->held_()[1]; const Value t1_91316 = c.fn->held_()[2]; const double x_91312 = num(c.fn->held_()[3]); const Value P14_91311 = c.fn->held_()[4]; const Value h4_91314 = c.fn->held_()[5];  Value t_91317 = c[0]; 
Value m3_91318 = ({ const Value t235988 = g_91313; ({ const Value t235989[] = {t_91317}; invoke(t235988, NM(6), SITE(153604), t235989, uint32_t(1)); }); }); Value run9_91319 = ({ const Value t235990[] = {t_91317, add(t0_91315, Value(5.9)), add(t0_91315, Value(10.0))}; call(G.on5_4535, undefined, t235990, uint32_t(3)); }); Value a2_91320 = (less(t_91317, t0_91315, 0) ? (truthy(m3_91318) ? add(get(m3_91318, NM(0), SITE(153605)), Value(0.86)) : Value((-99.0))) : Value((less(t_91317, t1_91316, 0) ? (Jmax((x_91312 - 0.35), num(add(get(P14_91311, NM(37), SITE(153606)), Value(0.42)))) + 0.86) : (truthy(m3_91318) ? (num(get(m3_91318, NM(0), SITE(153607))) - 0.86) : (-99.0)))));
return made(SHAPE(2362), {({ const Value t235991 = h4_91314; ({ const Value t235992[] = {t_91317}; invoke(t235991, NM(6), SITE(153608), t235992, uint32_t(1)); }); }), listed({m3_91318}), made(SHAPE(179), {run9_91319}), (less(a2_91320, Value((-90.0)), 1) ? listed({Value(function(w16923, "", 1, {a2_91320, t_91317, run9_91319, t1_91316}, 2))}) : Value(array()))});
}
// hazyAt 147926
Value w17090(const Call& c) { Globals& G = *now_; (void)c;     Value x_91750 = c[0]; Value V3_91751 = c[1]; Value G14_91752 = c[2]; Value i_91753 = c[3]; Value t_91754 = c[4]; Value dx_91755 = c[5]; Value col_91756 = c[6]; Value a2_91757 = c[7]; 
return ({ const Value t237188[] = {x_91750, ({ Obj* t237189 = object(2); copyInto(t237189, V3_91751); t237189->put(NM(76), Value(function(w17091, "X", 1, {V3_91751, dx_91755}, 2))); Value{t237189}; }), G14_91752, i_91753, t_91754, Value(6.0), col_91756, a2_91757}; call(G.hazy_4598, undefined, t237188, uint32_t(8)); });
}
// function 147946
Value w17094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91770 = c.fn->held_()[0];  Value p2_91771 = c[0]; 
(void)({ const Value t237209 = p2_91771; ({ const Value t237210[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(13175), G.INK14_4581, Value(0.004)}; invoke(t237209, NM(586), SITE(154324), t237210, uint32_t(7)); }); });
(void)({ const Value t237211 = p2_91771; ({ const Value t237212[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(15061), Value(0.0)}; invoke(t237211, NM(586), SITE(154325), t237212, uint32_t(6)); }); });
{ double n3_91772 = 0.0;
for (; (n3_91772 < 2.0); (n3_91772 = (n3_91772 + 1.0))) {
(void)({ const Value t237214 = p2_91771; ({ const Value t237215[] = {glue({TX(2295), Value(((-0.04) + (n3_91772 * 0.03))), TX(15062)}), Value(0.0), glue({TX(15063), Value((0.45 + (0.2 * std::sin(({ double t237216 = (num(t_91770) * 5.0); (t237216 + n3_91772); }))))), TX(74)}), Value(0.006)}; invoke(t237214, NM(755), SITE(154326), t237215, uint32_t(4)); }); });
} }
return undefined;
}
// function 149400
Value w17221(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92119 = c[0]; 
const Value t237936 = c2_92119; needObject(t237936); Value P14_92120 = get(t237936, NM(601), SITE(154894)); Value g_92121 = ({ const Value t237937[] = {get(c2_92119, NM(878), SITE(154895)), Value((num(get(P14_92120, NM(37), SITE(154896))) - 0.5))}; construct(G.Way2_4423, t237937, uint32_t(2)); }); Value h4_92122 = ({ const Value t237938[] = {TX(2710), get(P14_92120, NM(420), SITE(154897))}; construct(G.Way2_4423, t237938, uint32_t(2)); }); Value a2_92123 = get(P14_92120, NM(3695), SITE(154898));
(void)({ const Value t237941 = ({ const Value t237939 = g_92121; ({ const Value t237940[] = {a2_92123, Value(1.35)}; invoke(t237939, NM(886), SITE(154899), t237940, uint32_t(2)); }); }); ({ const Value t237942[] = {Value(1.0)}; invoke(t237941, NM(613), SITE(154900), t237942, uint32_t(1)); }); });
Value t0_92124 = get(g_92121, NM(93), SITE(154901));
(void)({ const Value t237951 = ({ const Value t237949 = ({ const Value t237947 = ({ const Value t237945 = ({ const Value t237943 = g_92121; ({ const Value t237944[] = {TX(45), Value(3.0)}; invoke(t237943, NM(890), SITE(154902), t237944, uint32_t(2)); }); }); ({ const Value t237946[] = {TX(907), Value(0.8)}; invoke(t237945, NM(890), SITE(154903), t237946, uint32_t(2)); }); }); ({ const Value t237948[] = {TX(728), Value(3.0)}; invoke(t237947, NM(890), SITE(154904), t237948, uint32_t(2)); }); }); ({ const Value t237950[] = {Value((num(get(P14_92120, NM(37), SITE(154905))) - 0.5)), Value(1.35)}; invoke(t237949, NM(886), SITE(154906), t237950, uint32_t(2)); }); }); ({ const Value t237952[] = {Value(1.0)}; invoke(t237951, NM(82), SITE(154907), t237952, uint32_t(1)); }); });
(void)({ const Value t237961 = ({ const Value t237959 = ({ const Value t237957 = ({ const Value t237955 = ({ const Value t237953 = h4_92122; ({ const Value t237954[] = {Value((num(t0_92124) - 0.3))}; invoke(t237953, NM(903), SITE(154908), t237954, uint32_t(1)); }); }); ({ const Value t237956[] = {Value((-1.0))}; invoke(t237955, NM(613), SITE(154909), t237956, uint32_t(1)); }); }); ({ const Value t237958[] = {TX(922), Value(3.0)}; invoke(t237957, NM(890), SITE(154910), t237958, uint32_t(2)); }); }); ({ const Value t237960[] = {TX(901), Value(4.2), made(SHAPE(95), {TX(4029), TX(402)})}; invoke(t237959, NM(890), SITE(154911), t237960, uint32_t(3)); }); }); invoke(t237961, NM(82), SITE(154912), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {({ const Value t237962[] = {g_92121, h4_92122}; call(G.long_4670, undefined, t237962, uint32_t(2)); }), listed({listed({add(t0_92124, Value(0.2)), TX(3063), TX(15075)}), listed({add(t0_92124, Value(3.2)), TX(2710), TX(15100)})}), Value(array()), Value(function(w17222, "at", 1, {h4_92122, g_92121}, 2))});
}
// frame 150476
Value w17378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t239314 = listOf(c[0]); Value m3_92521 = element(t239314, 0.0); Value y_92522 = element(t239314, 1.0); Value z_92523 = element(t239314, 2.0); 
Value V3_92524 = get(self, NM(2067), SITE(156201)); Value X_92525 = ({ const Value t239315 = V3_92524; ({ const Value t239316[] = {m3_92521}; invoke(t239315, NM(76), SITE(156202), t239316, uint32_t(1)); }); }); double Y_92526 = ({ Value t239317 = get(V3_92524, NM(33), SITE(156203)); (num(t239317) - (num(y_92522) * num(get(V3_92524, NM(107), SITE(156204))))); });
(void)(z_92523 = Value(({ Value t239319 = z_92523; Jmin(num(t239319), (({ Value t239318 = get(V3_92524, NM(32), SITE(156205)); (num(t239318) / num(get(V3_92524, NM(107), SITE(156206)))); }) / 3.4)); })));
return made(SHAPE(2420), {z_92523, ({ const Value t239320[] = {X_92525, Value(({ double t239321 = (num(get(V3_92524, NM(32), SITE(156207))) / 2.0); (t239321 / num(z_92523)); })), Value(({ Value t239323 = get(V3_92524, NM(32), SITE(156208)); (num(t239323) - ({ double t239322 = (num(get(V3_92524, NM(32), SITE(156209))) / 2.0); (t239322 / num(z_92523)); })); }))}; call(G.clamp41_4705, undefined, t239320, uint32_t(3)); }), ({ const Value t239324[] = {Value(Y_92526), Value(({ double t239325 = (num(get(V3_92524, NM(155), SITE(156210))) / 2.0); (t239325 / num(z_92523)); })), Value(({ Value t239327 = get(V3_92524, NM(155), SITE(156211)); (num(t239327) - ({ double t239326 = (num(get(V3_92524, NM(155), SITE(156212))) / 2.0); (t239326 / num(z_92523)); })); }))}; call(G.clamp41_4705, undefined, t239324, uint32_t(3)); })});
}
// function 150494
Value w17384(const Call& c) { (void)c;   const Value V3_92527 = c.fn->held_()[0];  Value q2_92530 = c[0]; 
return made(SHAPE(2342), {get(q2_92530, NM(1), SITE(156262)), ({ const Value t239382 = V3_92527; ({ const Value t239383[] = {get(q2_92530, NM(0), SITE(156263))}; invoke(t239382, NM(76), SITE(156264), t239383, uint32_t(1)); }); }), Value(({ Value t239386 = get(V3_92527, NM(799), SITE(156265)); (num(t239386) - ({ Value t239385 = ({ Value t239384 = get(q2_92530, NM(33), SITE(156266)); add(t239384, get(q2_92530, NM(155), SITE(156267))); }); (num(t239385) * num(get(V3_92527, NM(107), SITE(156268)))); })); })), Value(({ Value t239387 = get(q2_92530, NM(32), SITE(156269)); (num(t239387) * num(get(V3_92527, NM(107), SITE(156270)))); })), Value(({ Value t239388 = get(q2_92530, NM(155), SITE(156271)); (num(t239388) * num(get(V3_92527, NM(107), SITE(156272)))); }))});
}
// shows 150921
Value w17465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92790 = c[0]; 
return ({ const Value t240219 = ({ const bool t240218 = equal(({ Value t240213; t240213 = ({ const Value t240214 = v_92790; if (t240214.none()) goto L240212; get(t240214, NM(1845), SITE(157083)); }); L240212: t240213; }), TX(178)); t240218 ? Value(t240218) : ({ Value t240216; t240216 = ({ const Value t240217 = v_92790; if (t240217.none()) goto L240215; get(t240217, NM(392), SITE(157084)); }); L240215: t240216; }); }); !truthy(t240219) ? t240219 : Value(!looseEqual(get(v_92790, NM(78), SITE(157085)), null)); });
}
// dateOf 151756
Value w17605(const Call& c) { (void)c;     Value q2_93118 = c[0]; 
Value d_93119 = ({ const Value t241100[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t241101 = get(q2_93118, NM(68), SITE(157854)); !t241101.none() ? t241101 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t241102 = get(q2_93118, NM(68), SITE(157855)); !t241102.none() ? t241102 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(486), SITE(157856)), t241100, uint32_t(6)); });
return d_93119;
}
// base 152378
Value w17693(const Call& c) { Globals& G = *now_; (void)c;     Value p_93520 = c[0]; Value b_93521 = c[1]; 
Value R3_93522 = ({ const Value t241983[] = {Value(59.0)}; call(G.rng7_4781, undefined, t241983, uint32_t(1)); });
(void)({ const Value t241984[] = {p_93520, b_93521}; call(G.sky_4792, undefined, t241984, uint32_t(2)); });

(void)f17694((-9.9), 5.3, 6.4, TX(15392), TX(15393), TX(14906), p_93520);
(void)f17694(4.6, 5.6, 5.9, TX(15394), TX(15395), TX(15396), p_93520);
(void)({ const Value t241985 = p_93520; ({ const Value t241986[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(15397), Value(0.0)}; invoke(t241985, NM(97), SITE(158319), t241986, uint32_t(6)); }); });
{ double y_93533 = 0.1; double i_93534 = 0.0;
for (; (y_93533 < 7.6); (void)(y_93533 = (y_93533 + 0.42)), (i_93534 = (i_93534 + 1.0))) {
{
(void)({ const Value t241988 = p_93520; ({ const Value t241989[] = {listed({listed({Value((-4.6)), Value(y_93533)}), listed({Value(4.6), Value(y_93533)})}), TX(15398), Value(0.018)}; invoke(t241988, NM(156), SITE(158320), t241989, uint32_t(3)); }); });
{ double a2_93535 = ((-4.6) + (double(i32(i_93534) & i32(1.0)) * 0.5));
for (; (a2_93535 < 4.6); (void)(a2_93535 = (a2_93535 + 1.0))) {
{
(void)({ const Value t241991 = p_93520; ({ const Value t241992[] = {listed({listed({Value(a2_93535), Value(y_93533)}), listed({Value(a2_93535), Value((y_93533 + 0.42))})}), TX(15399), Value(0.014)}; invoke(t241991, NM(156), SITE(158321), t241992, uint32_t(3)); }); });
if (less(call(R3_93522, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t241993 = p_93520; ({ const Value t241994[] = {Value(a2_93535), Value(y_93533), Value(1.0), Value(0.42), (less(call(R3_93522, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15400) : TX(481)), Value(0.0)}; invoke(t241993, NM(97), SITE(158322), t241994, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t241995 = p_93520; ({ const Value t241996[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(15401)}; invoke(t241995, NM(97), SITE(158323), t241996, uint32_t(5)); }); });
(void)({ const Value t241997 = p_93520; ({ const Value t241998[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(15402)}; invoke(t241997, NM(97), SITE(158324), t241998, uint32_t(5)); }); });
(void)({ const Value t241999 = p_93520; ({ const Value t242000[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(15402)}; invoke(t241999, NM(97), SITE(158325), t242000, uint32_t(5)); }); });
for (Walk t242001(listed({Value((-3.75)), Value(2.35)})); t242001.next();) { Value a2_93536 = t242001.now();
{
(void)({ const Value t242002 = p_93520; ({ const Value t242003[] = {Value((num(a2_93536) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(15402)}; invoke(t242002, NM(97), SITE(158326), t242003, uint32_t(5)); }); });
(void)({ const Value t242004 = p_93520; ({ const Value t242005[] = {a2_93536, Value(1.08), Value(1.4), Value(1.6), TX(15403), Value(1.0), Value(0.0), Value(0.03)}; invoke(t242004, NM(97), SITE(158327), t242005, uint32_t(8)); }); });
{ double q2_93537 = 0.2;
for (; (q2_93537 < 1.4); (void)(q2_93537 = (q2_93537 + 0.2))) {
(void)({ const Value t242007 = p_93520; ({ const Value t242008[] = {listed({listed({add(a2_93536, Value(q2_93537)), Value(1.08)}), listed({add(a2_93536, Value(q2_93537)), Value(2.68)})}), TX(15404), Value(0.035)}; invoke(t242007, NM(156), SITE(158328), t242008, uint32_t(3)); }); });
} }
(void)({ const Value t242009 = p_93520; ({ const Value t242010[] = {listed({listed({a2_93536, Value(1.9)}), listed({add(a2_93536, Value(1.4)), Value(1.9)})}), TX(15404), Value(0.035)}; invoke(t242009, NM(156), SITE(158329), t242010, uint32_t(3)); }); });
}
}
for (Walk t242011(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t242011.next();) { Value a2_93538 = t242011.now();
{
(void)({ const Value t242012 = p_93520; ({ const Value t242013[] = {Value((num(a2_93538) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(15402)}; invoke(t242012, NM(97), SITE(158330), t242013, uint32_t(5)); }); });
(void)({ const Value t242014 = p_93520; ({ const Value t242015[] = {a2_93538, Value(4.55), Value(0.88), Value(1.7), TX(15403), Value(1.0), Value(0.0), Value(0.03)}; invoke(t242014, NM(97), SITE(158331), t242015, uint32_t(8)); }); });
(void)({ const Value t242016 = p_93520; ({ const Value t242017[] = {listed({listed({add(a2_93538, Value(0.44)), Value(4.55)}), listed({add(a2_93538, Value(0.44)), Value(6.25)})}), TX(15405), Value(0.04)}; invoke(t242016, NM(156), SITE(158332), t242017, uint32_t(3)); }); });
(void)({ const Value t242018 = p_93520; ({ const Value t242019[] = {listed({listed({a2_93538, Value(5.5)}), listed({add(a2_93538, Value(0.88)), Value(5.5)})}), TX(15405), Value(0.04)}; invoke(t242018, NM(156), SITE(158333), t242019, uint32_t(3)); }); });
}
}
for (Walk t242020(listed({Value((-1.62)), Value(1.18)})); t242020.next();) { Value a2_93539 = t242020.now();
{
(void)({ const Value t242021 = p_93520; ({ const Value t242022[] = {a2_93539, Value(0.3), Value(0.44), Value(2.42), ({ const Value t242023 = p_93520; ({ const Value t242024[] = {a2_93539, Value(0.0), add(a2_93539, Value(0.44)), Value(0.0), listed({Value(0.0), TX(15401)}), listed({Value(0.4), TX(15406)}), listed({Value(1.0), TX(15401)})}; invoke(t242023, NM(192), SITE(158334), t242024, uint32_t(7)); }); })}; invoke(t242021, NM(97), SITE(158335), t242022, uint32_t(5)); }); });
(void)({ const Value t242025 = p_93520; ({ const Value t242026[] = {Value((num(a2_93539) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(15407)}; invoke(t242025, NM(97), SITE(158336), t242026, uint32_t(5)); }); });
(void)({ const Value t242027 = p_93520; ({ const Value t242028[] = {Value((num(a2_93539) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(15407)}; invoke(t242027, NM(97), SITE(158337), t242028, uint32_t(5)); }); });
}
}
(void)({ const Value t242029 = p_93520; ({ const Value t242030[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(15408)}; invoke(t242029, NM(97), SITE(158338), t242030, uint32_t(5)); }); });
for (Walk t242031(listed({Value((-0.98)), Value(0.06)})); t242031.next();) { Value a2_93540 = t242031.now();
{
(void)({ const Value t242032 = p_93520; ({ const Value t242033[] = {a2_93540, Value(0.24), Value(0.92), Value(2.3), TX(15409)}; invoke(t242032, NM(97), SITE(158339), t242033, uint32_t(5)); }); });
for (Walk t242034(listed({Value(0.4), Value(1.2)})); t242034.next();) { Value y_93541 = t242034.now();
(void)({ const Value t242035 = p_93520; ({ const Value t242036[] = {add(a2_93540, Value(0.14)), y_93541, Value(0.64), Value(0.66), TX(15410), TX(15411), Value(0.0), Value(0.014)}; invoke(t242035, NM(97), SITE(158340), t242036, uint32_t(8)); }); });
}
(void)({ const Value t242037 = p_93520; ({ const Value t242038[] = {add(a2_93540, Value((less(a2_93540, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(15412)}; invoke(t242037, NM(80), SITE(158341), t242038, uint32_t(4)); }); });
}
}
(void)({ const Value t242039 = p_93520; ({ const Value t242040[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(15413)}; invoke(t242039, NM(97), SITE(158342), t242040, uint32_t(5)); }); });
(void)({ const Value t242041 = p_93520; ({ const Value t242042[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(15407)}; invoke(t242041, NM(97), SITE(158343), t242042, uint32_t(5)); }); });
(void)({ const Value t242043 = p_93520; ({ const Value t242044[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(15414), TX(3564), Value(0.03), Value(0.035)}; invoke(t242043, NM(97), SITE(158344), t242044, uint32_t(8)); }); });
(void)({ const Value t242045 = p_93520; ({ const Value t242046[] = {element(b_93521, 0.0), Value((-0.12)), Value(({ Value t242047 = element(b_93521, 1.0); (num(t242047) - num(element(b_93521, 0.0))); })), Value(0.24), TX(15415), Value(0.0)}; invoke(t242045, NM(97), SITE(158345), t242046, uint32_t(6)); }); });
{ double a2_93542 = std::floor(num(element(b_93521, 0.0)));
for (; ({ double t242049 = a2_93542; less(Value(t242049), element(b_93521, 1.0), 0); }); (void)(a2_93542 = (a2_93542 + 0.8))) {
(void)({ const Value t242050 = p_93520; ({ const Value t242051[] = {listed({listed({Value(a2_93542), Value((-0.12))}), listed({Value((a2_93542 + 0.06)), Value(0.12)})}), TX(15416), Value(0.014)}; invoke(t242050, NM(156), SITE(158346), t242051, uint32_t(3)); }); });
} }
(void)({ const Value t242052 = p_93520; ({ const Value t242053[] = {element(b_93521, 0.0), Value((-0.26)), Value(({ Value t242054 = element(b_93521, 1.0); (num(t242054) - num(element(b_93521, 0.0))); })), Value(0.15), TX(15417), Value(1.0)}; invoke(t242052, NM(97), SITE(158347), t242053, uint32_t(6)); }); });
(void)({ const Value t242055[] = {p_93520, b_93521, Value((-0.26)), TX(15345), TX(15418), R3_93522, Value(16.0)}; call(G.wet5_4793, undefined, t242055, uint32_t(7)); });
(void)({ const Value t242056[] = {p_93520, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_4794, undefined, t242056, uint32_t(2)); });
{ double a2_93543 = (std::floor((num(element(b_93521, 0.0)) / 3.0)) * 3.0);
for (; ({ double t242058 = a2_93543; less(Value(t242058), element(b_93521, 1.0), 0); }); (void)(a2_93543 = (a2_93543 + 3.0))) {
(void)({ const Value t242059 = p_93520; ({ const Value t242060[] = {listed({listed({Value(a2_93543), Value((-1.92))}), listed({Value((a2_93543 + 1.5)), Value((-1.92))}), listed({Value((a2_93543 + 1.46)), Value((-2.06))}), listed({Value((a2_93543 - 0.06)), Value((-2.06))})}), TX(15419), Value(0.0)}; invoke(t242059, NM(571), SITE(158348), t242060, uint32_t(3)); }); });
} }
if (less(element(b_93521, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t242061 = p_93520; ({ const Value t242062[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(2449), Value(0.1)}; invoke(t242061, NM(215), SITE(158349), t242062, uint32_t(3)); }); });
(void)({ const Value t242063 = p_93520; ({ const Value t242064[] = {TX(15420), TX(2407)}; invoke(t242063, NM(755), SITE(158350), t242064, uint32_t(2)); }); });
(void)({ const Value t242065 = p_93520; ({ const Value t242066[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(15276)}; invoke(t242065, NM(571), SITE(158351), t242066, uint32_t(2)); }); });
}
}
(void)({ const Value t242067 = p_93520; ({ const Value t242068[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(2449), Value(0.1)}; invoke(t242067, NM(215), SITE(158352), t242068, uint32_t(3)); }); });
(void)({ const Value t242069 = p_93520; ({ const Value t242070[] = {TX(15421), TX(2407)}; invoke(t242069, NM(755), SITE(158353), t242070, uint32_t(2)); }); });
(void)({ const Value t242071 = p_93520; ({ const Value t242072[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(15276)}; invoke(t242071, NM(571), SITE(158354), t242072, uint32_t(2)); }); });
return undefined;
}
// lamps 152471
Value w17702(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93571 = c[0]; 
Value G14_93572 = ({ const Value t242148 = G.bank5_4826; ({ const Value t242149[] = {c2_93571}; invoke(t242148, NM(232), SITE(158420), t242149, uint32_t(1)); }); }); Value w_93573 = (({ Value t242152 = get(c2_93571, NM(93), SITE(158422)); less(t242152, Value(G.COME_4819), 1); }) ? ({ const Value t242150 = G.bank5_4826; ({ const Value t242151[] = {c2_93571}; invoke(t242150, NM(1204), SITE(158421), t242151, uint32_t(1)); }); }) : null); Value l_93574 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4785, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4785, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4785, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4785, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G14_93572)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G14_93572)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G14_93572)))})});
if (truthy(({ Value t242154; t242154 = ({ const Value t242155 = w_93573; if (t242155.none()) goto L242153; get(t242155, NM(1094), SITE(158423)); }); L242153: t242154; }))) {
(void)({ const Value t242156 = l_93574; ({ const Value t242157[] = {listed({add(get(w_93573, NM(76), SITE(158424)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL5_4786, Value(0.7)}), listed({add(get(w_93573, NM(76), SITE(158425)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL5_4786, Value(0.35)}), listed({Value((num(get(w_93573, NM(76), SITE(158426))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t242156, NM(5), SITE(158427), t242157, uint32_t(3)); }); });
}
return l_93574;
}
// step 152738
Value w17738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93648 = c[0]; 
(void)({ const Value t242478 = self; const Value t242480 = get(t242478, NM(798), SITE(158712)); const Value t242481 = add(t242480, dt_93648); set(t242478, NM(798), t242481, SITE(158713)); t242481; });
Value id_93649 = get(self, NM(171), SITE(158714)); Value was_93650 = get(self, NM(93), SITE(158715));
if (truthy(id_93649)) {
{
Value t_93654 = add(get(self, NM(93), SITE(158716)), dt_93648);
if (equal(id_93649, TX(2786))) {
{
(void)({ const Value t242482 = self; invoke(t242482, NM(1780), SITE(158717), nullptr, uint32_t(0)); });
Value live3_93656 = ({ const Value t242484 = get(self, NM(1805), SITE(158718)); !truthy(t242484) ? t242484 : ({ const Value t242483 = get(get(self, NM(3285), SITE(158719)), NM(900), SITE(158720)); invoke(t242483, NM(1969), SITE(158721), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(304), SITE(158722)))) {
(void)({ const Value t242485 = self; const Value t242487 = get(t242485, NM(1997), SITE(158723)); const Value t242488 = add(t242487, dt_93648); set(t242485, NM(1997), t242488, SITE(158724)); t242488; });
} else {
if (truthy((truthy(live3_93656) ? ({ const Value t242489 = get(get(self, NM(3285), SITE(158725)), NM(900), SITE(158726)); invoke(t242489, NM(1423), SITE(158727), nullptr, uint32_t(0)); }) : Value(({ Value t242490 = t_93654; less(t242490, Value((G.START3_4804 + 0.45)), 1); }))))) {
{
(void)({ const bool t242491 = true; set(self, NM(304), Value(t242491), SITE(158728)); t242491; });
(void)({ const double t242492 = 0.0; set(self, NM(1997), Value(t242492), SITE(158729)); t242492; });
(void)({ const double t242494 = ({ Value t242493 = t_93654; Jmax(num(t242493), G.START3_4804); }); set(self, NM(3743), Value(t242494), SITE(158730)); t242494; });
(void)({ const Value t242496 = (t_93654 = Value(({ Value t242495 = t_93654; Jmax(num(t242495), G.START3_4804); }))); set(self, NM(93), t242496, SITE(158731)); t242496; });
}
} else {
if (truthy(({ const Value t242499 = ({ const Value t242498 = live3_93656; !truthy(t242498) ? t242498 : Value(({ Value t242497 = t_93654; less(t242497, Value((G.START3_4804 + 0.42)), 1); })); }); !truthy(t242499) ? t242499 : Value(less(get(self, NM(1416), SITE(158732)), Value(3.0), 0)); }))) {
{
(void)({ const Value t242500 = self; const Value t242502 = get(t242500, NM(1416), SITE(158733)); const Value t242503 = add(t242502, dt_93648); set(t242500, NM(1416), t242503, SITE(158734)); t242503; });
(void)(t_93654 = Value((G.START3_4804 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t242504 = t_93654; set(self, NM(93), t242504, SITE(158735)); t242504; });
Value snd_93655 = get(get(self, NM(3285), SITE(158736)), NM(870), SITE(158737));
while ((({ Value t242505 = get(self, NM(3374), SITE(158738)); less(t242505, lengthOf(element(G.CUES_4846, id_93649), SITE(158739)), 0); }) && ({ Value t242508 = element(({ Value t242506 = element(G.CUES_4846, id_93649); element(t242506, get(self, NM(3374), SITE(158740))); }), 0.0); less(t242508, ({ Value t242507 = t_93654; add(t242507, Value(G.AHEAD2_4695)); }), 2); }))) {
{
const Value t242514 = listOf(({ Value t242513 = element(G.CUES_4846, id_93649); element(t242513, ({ const Value t242509 = self; const double t242511 = num(get(t242509, NM(3374), SITE(158741))); const double t242512 = (t242511 + 1.0); set(t242509, NM(3374), Value(t242512), SITE(158742)); t242511; })); })); Value at11_93657 = element(t242514, 0.0); Value k_93658 = element(t242514, 1.0); Value dB_93659 = element(t242514, 2.0); Value side7_93660 = element(t242514, 3.0); Value behind6_93661 = element(t242514, 4.0);
if (truthy(snd_93655)) {
{
(void)({ const Value t242515 = (truthy(behind6_93661) ? TX(2672) : TX(3800)); set(snd_93655, NM(392), t242515, SITE(158743)); t242515; });
(void)({ const Value t242516 = snd_93655; ({ const Value t242517[] = {k_93658, dB_93659, side7_93660, Value(function(w17739, "", 0, {at11_93657, self}, 2)), null, made(SHAPE(2475), {behind6_93661})}; invoke(t242516, NM(857), SITE(158744), t242517, uint32_t(6)); }); });
}
}
}
}
if (({ bool t242519 = less(was_93650, element(G.END_4842, id_93649), 0); !(t242519 == ({ Value t242518 = t_93654; less(t242518, element(G.END_4842, id_93649), 0); })); })) {
(void)({ const Value t242520 = self; invoke(t242520, NM(1844), SITE(158745), nullptr, uint32_t(0)); });
}
}
}
for (Walk t242521(listed({TX(2786), TX(2785), TX(2788)})); t242521.next();) { Value k_93662 = t242521.now();
{
Value a2_93663 = ({ const Value t242522 = element(get(self, NM(3344), SITE(158746)), k_93662); truthy(t242522) ? t242522 : Value(0.0); }); double to_93664 = (equal(k_93662, id_93649) ? 1.0 : 0.0);
(void)({ Value t242525 = get(self, NM(3344), SITE(158747)); ({ const Value t242524 = ((std::fabs((to_93664 - num(a2_93663))) < 0.004) ? Value(to_93664) : add(a2_93663, Value(({ double t242523 = (to_93664 - num(a2_93663)); (t242523 * (1.0 - std::exp(((-num(dt_93648)) * 7.0)))); })))); put(t242525, k_93662, t242524); t242524; }); });
}
}
Value c2_93651 = get(self, NM(1305), SITE(158748)); Value g_93652 = ({ const Value t242526 = self; invoke(t242526, NM(1432), SITE(158749), nullptr, uint32_t(0)); }); double q2_93653 = (1.0 - std::exp(((-num(dt_93648)) * 3.4)));
for (Keys t242527(g_93652); t242527.next();) { Value k_93665 = t242527.now();
(void)({ const Value t242531 = ((std::fabs(({ Value t242530 = element(g_93652, k_93665); (num(t242530) - num(element(c2_93651, k_93665))); })) < 0.0008) ? element(g_93652, k_93665) : ({ Value t242529 = element(c2_93651, k_93665); add(t242529, Value((({ Value t242528 = element(g_93652, k_93665); (num(t242528) - num(element(c2_93651, k_93665))); }) * q2_93653))); })); put(c2_93651, k_93665, t242531); t242531; });
}
(void)({ Value t242534 = get(self, NM(1094), SITE(158752)); ({ const double t242533 = Jmin(1.0, num(({ Value t242532 = get(get(self, NM(1094), SITE(158750)), NM(557), SITE(158751)); add(t242532, Value((num(dt_93648) / 0.45))); }))); set(t242534, NM(557), Value(t242533), SITE(158753)); t242533; }); });
(void)({ const Value t242535 = self; invoke(t242535, NM(3749), SITE(158754), nullptr, uint32_t(0)); });
return undefined;
}
// function 153345
Value w17799(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_94044 = c.fn->held_()[0]; const Value v_94045 = c.fn->held_()[1]; Box* i_94042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_94039 = c.fn->held_()[3]; const Value r_94043 = c.fn->held_()[4];  Value p_94046 = c[0]; 
return ({ const Value t243485 = p_94046; ({ const Value t243486[] = {u_94044, v_94045, Value(function(w17800, "", 1, {Value(reinterpret_cast<uint64_t>(i_94042), 0), m3_94039, self}, 2)), r_94043}; invoke(t243485, NM(404), SITE(159602), t243486, uint32_t(4)); }); });
}
// arm 153656
Value w17852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_94192 = get(get(self, NM(601), SITE(159810)), NM(522), SITE(159811)); Value t_94193 = get(self, NM(93), SITE(159812));
if (((!truthy(lengthOf(H5_94192, SITE(159813))) || less(t_94193, element(({ const Value t243774 = H5_94192; ({ const Value t243775[] = {Value((-1.0))}; invoke(t243774, NM(6), SITE(159814), t243775, uint32_t(1)); }); }), 0.0), 3)) || less(t_94193, element(element(H5_94192, 0.0), 0.0), 0))) {
return null;
}
double i_94194 = 0.0;
while ((({ double t243776 = i_94194; (t243776 < (num(lengthOf(H5_94192, SITE(159815))) - 2.0)); }) && less(element(element(H5_94192, (i_94194 + 1.0)), 0.0), t_94193, 2))) {
(i_94194 = (i_94194 + 1.0));
}
Value a2_94195 = element(H5_94192, i_94194); Value b_94196 = element(H5_94192, (i_94194 + 1.0)); Value u_94197 = ({ const Value t243777[] = {Value(({ double t243779 = (num(t_94193) - num(element(a2_94195, 0.0))); (t243779 / Jmax(0.001, ({ Value t243778 = element(b_94196, 0.0); (num(t243778) - num(element(a2_94195, 0.0))); }))); }))}; call(G.ease25_4860, undefined, t243777, uint32_t(1)); }); Value x_94198 = ({ const Value t243780[] = {element(a2_94195, 1.0), element(b_94196, 1.0), u_94197}; call(G.mix36_4859, undefined, t243780, uint32_t(3)); }); double arc2_94199 = ((((std::fabs(({ Value t243781 = element(a2_94195, 1.0); (num(t243781) - num(element(b_94196, 1.0))); })) > 0.1) && less(element(a2_94195, 1.0), Value(1.0), 0)) && less(element(b_94196, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_94197) * M_PI))) : 0.0);
return made(SHAPE(2484), {x_94198, add(({ const Value t243782[] = {element(a2_94195, 2.0), element(b_94196, 2.0), u_94197}; call(G.mix36_4859, undefined, t243782, uint32_t(3)); }), Value(arc2_94199)), element(a2_94195, 3.0), element(({ const Value t243783[] = {get(get(self, NM(601), SITE(159816)), NM(877), SITE(159817)), t_94193}; call(G.last_4877, undefined, t243783, uint32_t(2)); }), 1.0)});
}
// count 153715
Value w17859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_94224 = c[0]; 
Value v_94225 = (truthy(get(self, NM(891), SITE(159889))) ? element(({ const Value t243865[] = {get(get(self, NM(601), SITE(159884)), NM(494), SITE(159885)), get(self, NM(93), SITE(159886))}; call(G.last_4877, undefined, t243865, uint32_t(2)); }), 1.0) : get(get(self, NM(755), SITE(159887)), NM(907), SITE(159888)));
if (truthy(({ const Value t243867 = ({ const Value t243866 = fresh4_94224; truthy(t243866) ? t243866 : Value(!equal(v_94225, get(self, NM(2201), SITE(159890)))); }); truthy(t243867) ? t243867 : Value(!truthy(get(self, NM(891), SITE(159891)))); }))) {
(void)({ Value t243869; t243869 = ({ const Value t243870 = get(self, NM(3285), SITE(159892)); const Value t243871 = get(t243870, NM(2147), SITE(159893)); if (t243871.none()) goto L243868; ({ const Value t243872[] = {({ const Value t243873 = v_94225; set(self, NM(2201), t243873, SITE(159894)); t243873; })}; call(t243871, t243870, t243872, uint32_t(1)); }); }); L243868: t243869; });
}
return undefined;
}
// function 154078
Value w17910(const Call& c) { (void)c;     Value m3_94413 = c[0]; Value n3_94414 = c[1]; 
return Value((num(m3_94413) - num(n3_94414)));
}
// steam2 154341
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value p_94611 = c[0]; Value t_94612 = c[1]; Value a2_94613 = c[2]; Value y_94614 = c[3]; Value t244782 = c[4]; if (t244782.undef()) t244782 = Value(3.0); Value n3_94615 = t244782; 
return ({ const Value t244783[] = {p_94611, t_94612, a2_94613, y_94614, n3_94615, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_4921, undefined, t244783, uint32_t(12)); });
}
// function 154458
Value w17964(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94707 = c.fn->held_()[0];  Value p2_94719 = c[0]; 
return ({ const Value t245038 = p2_94719; ({ const Value t245039[] = {get(q2_94707, NM(78), SITE(160585)), Value(((-num(({ const Value t245040[] = {q2_94707}; call(G.mid5_4917, undefined, t245040, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(741), {Value(0.0), Value(1.0)})}; invoke(t245038, NM(898), SITE(160586), t245039, uint32_t(5)); }); });
}
// throw 154641
Value w17982(const Call& c) { (void)c;     Value q2_94778 = c[0]; 
return made(SHAPE(2497), {Value(9.4), Value(8.0), listed({TX(3064), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4118), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(674), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6329), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4310), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w17983, "live", 2, {q2_94778}, 2))});
}
// back 154764
Value w18007(const Call& c) { Globals& G = *now_; (void)c;     Value p_94824 = c[0]; Value w_94825 = c[1]; Value h4_94826 = c[2]; 
return ({ const Value t245360[] = {p_94824, w_94825, h4_94826, made(SHAPE(2508), {listed({listed({Value(2.0), Value(2.9)})})})}; call(G.fore_4928, undefined, t245360, uint32_t(4)); });
}
// function 155174
Value w18077(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95011 = c[0]; 
(void)({ const Value t245854[] = {p2_95011, Value(0.3)}; call(G.boxstand_3725, undefined, t245854, uint32_t(2)); });
return undefined;
}
// constructor 155578
Value w18145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_95179 = c[0]; 
(void)({ const Value t246391[] = {app_95179, TX(15912), Value(array())}; superCall(self, c.fn, t246391, uint32_t(3), fresh); });
(void)({ const Value t246392 = get(self, NM(204), SITE(161098)); ({ const Value t246393[] = {TX(15433), TX(15633)}; invoke(t246392, NM(2216), SITE(161099), t246393, uint32_t(2)); }); });
(void)({ const Value t246394 = self; invoke(t246394, NM(2147), SITE(161100), nullptr, uint32_t(0)); });
return self;
}
// function 155639
Value w18160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_95229 = c[0]; 
Value a2_95230 = ({ const Value t246501 = self; invoke(t246501, NM(967), SITE(161236), nullptr, uint32_t(0)); });
if (truthy(a2_95230)) {
(void)({ const Value t246502 = self; ({ const Value t246503[] = {p2_95229, a2_95230}; invoke(t246502, NM(174), SITE(161237), t246503, uint32_t(2)); }); });
}
return undefined;
}
// function 155985
Value w18214(const Call& c) { (void)c;   const Value c2_95304 = c.fn->held_()[0];  Value x_95310 = c[0]; 
return Value(({ Value t246949 = get(x_95310, NM(1), SITE(161686)); equal(t246949, get(c2_95304, NM(385), SITE(161687))); }));
}
// event 156158
Value w18267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95424 = c[0]; 
Value s2_95425 = get(self, NM(81), SITE(162175)); Value cars6_95426 = get(v_95424, NM(1847), SITE(162176)); Value out7_95427 = listed({({ const Value t247371 = self; invoke(t247371, NM(1941), SITE(162177), nullptr, uint32_t(0)); }), glue({TX(16031), ({ const Value t247372[] = {get(v_95424, NM(60), SITE(162178))}; call(G.h3_4949, undefined, t247372, uint32_t(1)); }), TX(4445)})}); Value can5_95428 = ({ const Value t247375 = ({ const Value t247373 = cars6_95426; ({ const Value t247374[] = {Value(function(w18268, "", 1, {}, 2))}; invoke(t247373, NM(447), SITE(162179), t247374, uint32_t(1)); }); }); ({ const Value t247376[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t247375, NM(8), SITE(162180), t247376, uint32_t(1)); }); });
Box* main_95429 = box(null);
for (Walk t247377(cars6_95426); t247377.next();) { Value g_95432 = t247377.now();
{
Value enter2_95433 = ({ const Value t247378 = get(g_95432, NM(1843), SITE(162181)); ({ const Value t247379[] = {Value(function(w18270, "", 1, {}, 2))}; invoke(t247378, NM(326), SITE(162182), t247379, uint32_t(1)); }); }); Value rest5_95434 = ({ const Value t247380 = get(g_95432, NM(1843), SITE(162183)); ({ const Value t247381[] = {Value(function(w18271, "", 1, {enter2_95433}, 2))}; invoke(t247380, NM(4), SITE(162184), t247381, uint32_t(1)); }); });
if (truthy(({ const Value t247383 = ({ const Value t247382 = enter2_95433; !truthy(t247382) ? t247382 : Value(!truthy(main_95429->v)); }); !truthy(t247383) ? t247383 : Value(!truthy(get(enter2_95433, NM(820), SITE(162185)))); }))) {
{
(void)(main_95429->v = enter2_95433);
}
}
if (truthy(({ const bool t247389 = (!truthy(can5_95428) && !truthy(main_95429->v)); !t247389 ? Value(t247389) : ({ const Value t247384 = regex(TX(3370), ""); ({ const Value t247385[] = {({ Value t247387; t247387 = ({ const Value t247388 = enter2_95433; if (t247388.none()) goto L247386; get(t247388, NM(820), SITE(162186)); }); L247386: t247387; })}; invoke(t247384, NM(186), SITE(162187), t247385, uint32_t(1)); }); }); }))) {
(void)(main_95429->v = ({ const Value t247392 = ({ const Value t247390 = get(g_95432, NM(1843), SITE(162188)); ({ const Value t247391[] = {Value(function(w18272, "", 1, {}, 2))}; invoke(t247390, NM(326), SITE(162189), t247391, uint32_t(1)); }); }); truthy(t247392) ? t247392 : null; }));
}
(void)({ const Value t247393 = out7_95427; ({ const Value t247394[] = {glue({TX(16000), (!looseEqual(get(g_95432, NM(78), SITE(162190)), null) ? glue({TX(16039), ({ const Value t247395[] = {g_95432}; call(G.pic_4942, undefined, t247395, uint32_t(1)); }), TX(4396)}) : TX(26)), (truthy(get(g_95432, NM(1829), SITE(162192))) ? glue({TX(16040), ({ const Value t247396[] = {get(g_95432, NM(1829), SITE(162191))}; call(G.h3_4949, undefined, t247396, uint32_t(1)); }), TX(15989)}) : TX(26)), (truthy(get(g_95432, NM(60), SITE(162194))) ? glue({TX(14573), ({ const Value t247397[] = {get(g_95432, NM(60), SITE(162193))}; call(G.h3_4949, undefined, t247397, uint32_t(1)); }), TX(4445)}) : TX(26)), (truthy(({ const Value t247400 = enter2_95433; !truthy(t247400) ? t247400 : Value(!equal(enter2_95433, main_95429->v)); })) ? ({ const Value t247398 = self; ({ const Value t247399[] = {enter2_95433}; invoke(t247398, NM(1345), SITE(162195), t247399, uint32_t(1)); }); }) : TX(26)), ({ const Value t247405 = ({ const Value t247403 = ({ const Value t247401 = rest5_95434; ({ const Value t247402[] = {Value(function(w18273, "", 1, {Value(reinterpret_cast<uint64_t>(main_95429), 0)}, 2))}; invoke(t247401, NM(4), SITE(162196), t247402, uint32_t(1)); }); }); ({ const Value t247404[] = {Value(function(w18274, "", 1, {self}, 2))}; invoke(t247403, NM(41), SITE(162197), t247404, uint32_t(1)); }); }); ({ const Value t247406[] = {TX(26)}; invoke(t247405, NM(42), SITE(162198), t247406, uint32_t(1)); }); }), TX(4396)})}; invoke(t247393, NM(5), SITE(162199), t247394, uint32_t(1)); }); });
}
}
return made(SHAPE(2550), {get(v_95424, NM(1829), SITE(162200)), get(v_95424, NM(1477), SITE(162201)), listed({TX(2716)}), ({ const Value t247407 = out7_95427; ({ const Value t247408[] = {TX(26)}; invoke(t247407, NM(42), SITE(162202), t247408, uint32_t(1)); }); }), (truthy(main_95429->v) ? ({ const Value t247409 = self; ({ const Value t247410[] = {main_95429->v, get(main_95429->v, NM(451), SITE(162203))}; invoke(t247409, NM(1852), SITE(162204), t247410, uint32_t(2)); }); }) : glue({TX(16041)}))});
}
// function 157126
Value w18411(const Call& c) { (void)c;      
return Value(0.0);
}
// aUp 157244
Value w18429(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5066 == 1.0)) {
(void)({ const Value t248435 = G.host3_4965; ({ const Value t248436[] = {TX(2555), made(SHAPE(948), {Value(6.0), Value(0.0)})}; invoke(t248435, NM(2174), SITE(163195), t248436, uint32_t(2)); }); });
}
if ((G.holdA_5066 == 5.0)) {
(void)call(G.handUp_5044, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5066 = 0.0);
return undefined;
}
// function 157609
Value w18516(const Call& c) { (void)c;     const Value t248803 = listOf(c[0]); Value k_95772 = element(t248803, 0.0); Value n3_95773 = element(t248803, 1.0); 
return listed({k_95772, n3_95773});
}
// function 158234
Value w18651(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249547 = G.held5_5160; invoke(t249547, NM(149), SITE(164238), nullptr, uint32_t(0)); });
(void)({ const Value t249548[] = {Value(0.0)}; call(G.setGas_5027, undefined, t249548, uint32_t(1)); });
(void)({ const Value t249549[] = {Value(0.0)}; call(G.setBrake_5028, undefined, t249549, uint32_t(1)); });
(void)call(G.aUp_5068, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5078, undefined, nullptr, uint32_t(0));
(void)f5411(Value(false));
(void)({ const Value t249550[] = {Value(false)}; call(G.horn2_5049, undefined, t249550, uint32_t(1)); });
(void)call(G.lampUp_5053, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 158289
Value w18671(const Call& c) { (void)c;   const Value l_95937 = c.fn->held_()[0];  Value b_95938 = c[0]; 
return ({ const Value t249622 = get(b_95938, NM(43), SITE(164284)); ({ const Value t249623[] = {TX(4559), ({ const Value t249624 = l_95937; ({ const Value t249625[] = {({ const Value t249626 = get(get(b_95938, NM(2223), SITE(164285)), NM(141), SITE(164286)); ({ const Value t249627[] = {Value(1.0)}; invoke(t249626, NM(187), SITE(164287), t249627, uint32_t(1)); }); })}; invoke(t249624, NM(241), SITE(164288), t249625, uint32_t(1)); }); })}; invoke(t249622, NM(44), SITE(164289), t249623, uint32_t(2)); }); });
}
// nav 158339
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value d_95939 = c[0]; 
Value c2_95940 = call(G.here2_5167, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95940)) {
return ({ const Value t249658[] = {call(G.first2_5168, undefined, nullptr, uint32_t(0))}; call(G.point_5166, undefined, t249658, uint32_t(1)); });
}
if ((equal(get(c2_95940, NM(67), SITE(164311)), TX(16692)) && (equal(d_95939, TX(35)) || equal(d_95939, TX(32))))) {
{
double st4_95942 = ({ const double t249659 = num(get(c2_95940, NM(370), SITE(164312))); truthy(t249659) ? t249659 : 1.0; });
(void)({ const double t249663 = ({ double t249662 = num(get(c2_95940, NM(470), SITE(164313))); (t249662 + ({ double t249661 = (equal(d_95939, TX(32)) ? 1.0 : (-1.0)); (t249661 * Jmax(st4_95942, (({ Value t249660 = get(c2_95940, NM(252), SITE(164314)); (num(t249660) - num(get(c2_95940, NM(251), SITE(164315)))); }) / 40.0))); })); }); set(c2_95940, NM(470), Value(t249663), SITE(164316)); t249663; });
(void)({ const Value t249664 = c2_95940; ({ const Value t249665[] = {({ const Value t249666[] = {TX(16656), made(SHAPE(2572), {Value(true)})}; construct(global(NM(3802), SITE(164317)), t249666, uint32_t(2)); })}; invoke(t249664, NM(2398), SITE(164318), t249665, uint32_t(1)); }); });
(void)({ const Value t249667 = c2_95940; ({ const Value t249668[] = {({ const Value t249669[] = {TX(16693), made(SHAPE(2572), {Value(true)})}; construct(global(NM(3802), SITE(164319)), t249669, uint32_t(2)); })}; invoke(t249667, NM(2398), SITE(164320), t249668, uint32_t(1)); }); });
return undefined;
}
}
Value n3_95941 = f4253(c2_95940, call(G.things19_5164, undefined, nullptr, uint32_t(0)), d_95939);
if (truthy(n3_95941)) {
(void)({ const Value t249670[] = {n3_95941}; call(G.point_5166, undefined, t249670, uint32_t(1)); });
} else {
(void)({ Value t249672; t249672 = ({ const Value t249675 = ({ const Value t249673 = call(G.room6_5163, undefined, nullptr, uint32_t(0)); ({ const Value t249674[] = {TX(4440)}; invoke(t249673, NM(2231), SITE(164321), t249674, uint32_t(1)); }); }); if (t249675.none()) goto L249671; ({ const Value t249676[] = {Value(0.0), Value((equal(d_95939, TX(2547)) ? 80.0 : (equal(d_95939, TX(771)) ? (-80.0) : 0.0)))}; invoke(t249675, NM(3803), SITE(164322), t249676, uint32_t(2)); }); }); L249671: t249672; });
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)f68, "shadows.js:40 turn4"},
{(const void*)f222, "germanyland.js:79 h4"},
{(const void*)f315, "road.js:25 placeName"},
{(const void*)f449, "roadlife.js:24 sketch"}, {(const void*)w449, "roadlife.js:24 sketch"},
{(const void*)w527, "figure.js:196 umbrella"},
{(const void*)f736, "roadstop.js:33 H5"},
{(const void*)f769, "restplace.js:20 at11"},
{(const void*)g822, "stationlocal.js:50 function"}, {(const void*)w822, "stationlocal.js:50 function"},
{(const void*)w898, "stationlocal.js:94 function"},
{(const void*)w1034, "stationwild.js:17 function"},
{(const void*)g1056, "stationwild.js:26 function"}, {(const void*)w1056, "stationwild.js:26 function"},
{(const void*)g1060, "stationwild.js:29 function"}, {(const void*)w1060, "stationwild.js:29 function"},
{(const void*)g1197, "stationrest.js:55 function"}, {(const void*)w1197, "stationrest.js:55 function"},
{(const void*)w1347, "stationmoon.js:25 function"},
{(const void*)w1382, "stationmoon.js:35 function"},
{(const void*)f1388, "stationway.js:18 solids"},
{(const void*)f1389, "stationway.js:19 put5"},
{(const void*)f1397, "stationway.js:30 side7"},
{(const void*)w1631, "roadcut.js:21 function"},
{(const void*)w1635, "roadcut.js:30 function"},
{(const void*)w1665, "groundwork.js:26 function"},
{(const void*)w1678, "roadpaint.js:22 function"},
{(const void*)w1689, "roadpaint.js:41 function"},
{(const void*)f1692, "roadpaint.js:46 e1"}, {(const void*)w1692, "roadpaint.js:46 e1"},
{(const void*)w1697, "roadpaint.js:48 function"},
{(const void*)f1740, "roadpaint.js:82 run9"},
{(const void*)f1759, "roadpaint.js:106 pole2"},
{(const void*)f1891, "roadview.js:306 glowOver"},
{(const void*)f1893, "roadview.js:309 clod"},
{(const void*)w1981, "roadview.js:459 r"},
{(const void*)f2002, "roadview.js:496 dust2"}, {(const void*)w2002, "roadview.js:496 dust2"},
{(const void*)w2025, "roadview.js:563 function"},
{(const void*)w2063, "roadview.js:624 function"},
{(const void*)w2103, "roadview.js:159 function"},
{(const void*)w2177, "roadview.js:524 function"},
{(const void*)w2284, "nevadaview.js:128 function"},
{(const void*)w2363, "nevadaland.js:133 function"},
{(const void*)f2506, "africaview.js:139 grav"},
{(const void*)f2526, "stalls.js:46 smoke3"},
{(const void*)f2843, "floridacity.js:38 lobby"},
{(const void*)f2849, "moonlock.js:15 locksFor"},
{(const void*)f2990, "mooncity.js:133 sparks"},
{(const void*)f3013, "mooncity.js:175 r"},
{(const void*)f3103, "moonsky.js:56 fb2"},
{(const void*)w3132, "moonlockview.js:90 function"},
{(const void*)f3151, "moonlockview.js:127 gateFace"},
{(const void*)f3200, "dreamview.js:95 dishOn"},
{(const void*)w3313, "japantokyo.js:134 function"},
{(const void*)w3330, "japantokyo.js:160 function"},
{(const void*)w3380, "japantokyo.js:224 function"},
{(const void*)w3414, "japansights.js:37 function"},
{(const void*)w3462, "japanplaces.js:11 function"},
{(const void*)f3478, "japanlittles.js:41 strollers"},
{(const void*)w3662, "form3.js:118 function"},
{(const void*)f3674, "form3.js:156 from3"},
{(const void*)f3715, "houses.js:32 at11"}, {(const void*)w3715, "houses.js:32 at11"},
{(const void*)f3733, "fans.js:9 fan2"},
{(const void*)w3772, "meet.js:9 made"},
{(const void*)w3837, "skin.js:22 function"},
{(const void*)w3937, "solid.js:64 f3"},
{(const void*)w3999, "solid.js:111 function"},
{(const void*)f4031, "traffic.js:27 at11"},
{(const void*)f4059, "traffic.js:331 doors2"},
{(const void*)f4116, "moonview.js:32 put5"},
{(const void*)f4139, "fork.js:12 fork"},
{(const void*)f4150, "shopthings.js:70 engine"}, {(const void*)w4150, "shopthings.js:70 engine"},
{(const void*)w4166, "shopwrecks.js:42 function"},
{(const void*)w4273, "builder.js:66 function"},
{(const void*)w4350, "builder.js:54 sellengine"},
{(const void*)w4408, "career.js:268 function"},
{(const void*)f4432, "career.js:343 out5"},
{(const void*)w4440, "career.js:366 function"},
{(const void*)w4623, "shopyard.js:19 function"},
{(const void*)w4676, "shoprudy.js:48 function"},
{(const void*)w4702, "shopmarta.js:21 function"},
{(const void*)w4721, "shopunder.js:28 function"},
{(const void*)w4911, "shophome.js:64 function"},
{(const void*)w4924, "shophome.js:71 function"},
{(const void*)w4935, "shophome.js:114 function"},
{(const void*)w5016, "shopshed.js:199 at"},
{(const void*)w5031, "shopshed.js:219 function"},
{(const void*)w5114, "shopshed.js:296 function"},
{(const void*)w5149, "shopacts.js:18 function"},
{(const void*)w5267, "shopdeal.js:9 function"},
{(const void*)f5371, "main.js:19 byPlace"},
{(const void*)f5394, "main.js:105 setRival"},
{(const void*)f5440, "main.js:462 text"},
{(const void*)w5450, "main.js:575 function"},
{(const void*)w5608, "draw.js:41 constructor"},
{(const void*)w5650, "draw.js:159 function"},
{(const void*)w5715, "dials2.js:13 function"},
{(const void*)w5788, "dials2.js:211 function"},
{(const void*)w5814, "dials2.js:281 function"},
{(const void*)w5883, "dials2.js:434 back"},
{(const void*)w5907, "dials.js:61 disc"},
{(const void*)w6198, "form.js:43 rotate"},
{(const void*)w6220, "water.js:60 list"},
{(const void*)f6239, "germanyview.js:6 Y"}, {(const void*)w6239, "germanyview.js:6 Y"},
{(const void*)w6294, "germanchurches.js:7 clock"},
{(const void*)w6296, "germanchurches.js:11 onion"},
{(const void*)w6297, "germanchurches.js:11 function"},
{(const void*)w6338, "germanydom.js:42 promenade"},
{(const void*)w6362, "germanydom.js:66 function"},
{(const void*)w6482, "alpsview.js:161 painter"},
{(const void*)w6535, "germanysights.js:102 bastion"},
{(const void*)w6669, "germanyregions.js:34 function"},
{(const void*)w6676, "germanylittles.js:4 out"},
{(const void*)w6699, "germanylittles.js:41 pickers"},
{(const void*)w6725, "germanylittles.js:89 tourgroup"},
{(const void*)f6728, "germanylittles.js:91 pt"},
{(const void*)w6734, "germanylittles.js:101 plough"},
{(const void*)w6748, "germanylittles.js:122 bordertower"},
{(const void*)w6764, "europe.js:50 species"},
{(const void*)w6788, "roadfine.js:56 limb"},
{(const void*)w6797, "roadcars.js:19 function"},
{(const void*)w6801, "roadcars.js:67 function"},
{(const void*)w6885, "roadfast.js:66 plan"},
{(const void*)w6895, "roadfast.js:77 function"},
{(const void*)w7001, "roadhand.js:76 guard"},
{(const void*)w7046, "traffic.js:147 function"},
{(const void*)w7064, "figure.js:13 hips"},
{(const void*)w7101, "figure.js:51 pour"},
{(const void*)w7281, "roadside.js:87 function"},
{(const void*)w7298, "roadyard.js:25 box3"},
{(const void*)w7313, "moonsuit.js:6 q"},
{(const void*)w7465, "stationlocal.js:39 function"},
{(const void*)g7530, "stationplays.js:93 function"}, {(const void*)w7530, "stationplays.js:93 function"},
{(const void*)w7629, "stationlife.js:87 function"},
{(const void*)w7637, "stationlife.js:100 also"},
{(const void*)w7658, "stationlife.js:111 step"},
{(const void*)w7684, "stationlife.js:148 function"},
{(const void*)w7704, "stationlife.js:174 function"},
{(const void*)w7763, "stationlife.js:240 function"},
{(const void*)w7764, "stationlife.js:241 disc"},
{(const void*)w7880, "roadherd.js:52 function"},
{(const void*)f8060, "roadage.js:88 line8"}, {(const void*)w8060, "roadage.js:88 line8"},
{(const void*)w8091, "roadage.js:134 dab"},
{(const void*)w8119, "roadpaint.js:13 piece"},
{(const void*)w8223, "weather.js:37 blank"},
{(const void*)w8345, "weatherview.js:30 W"},
{(const void*)w8402, "weatherview.js:179 grit"},
{(const void*)w8468, "roadview.js:65 height"},
{(const void*)f8595, "alpsvillage.js:12 h4"}, {(const void*)w8595, "alpsvillage.js:12 h4"},
{(const void*)w8616, "alpsvillage.js:32 function"},
{(const void*)w8666, "alpsland.js:27 function"},
{(const void*)w8682, "alpsland.js:81 ashore"},
{(const void*)w8808, "nevadaview.js:13 lines"},
{(const void*)w8812, "nevadaview.js:17 glow"},
{(const void*)w9062, "nevadacanyon.js:10 ridge2"},
{(const void*)w9071, "nevadathird.js:4 day5"},
{(const void*)w9178, "nevadasights.js:112 function"},
{(const void*)w9187, "nevadasights.js:123 function"},
{(const void*)w9230, "nevadalittles.js:9 chair"},
{(const void*)w9236, "nevadalittles.js:12 snowy6"},
{(const void*)w9443, "nevadacity.js:144 function"},
{(const void*)w9676, "africaview.js:32 lodge"},
{(const void*)w9680, "africaview.js:33 function"},
{(const void*)w9725, "africaview.js:74 airstrip"},
{(const void*)f9744, "africaview.js:160 under9"},
{(const void*)w9769, "stalls.js:23 function"},
{(const void*)w9806, "africamarket.js:28 shoes"},
{(const void*)w9844, "africamarket.js:84 function"},
{(const void*)w9845, "asiaview.js:7 P25"},
{(const void*)w9981, "asiaview.js:338 glow"},
{(const void*)w9989, "asiaview.js:352 tiger"},
{(const void*)w10006, "asiaview.js:417 room"},
{(const void*)w10011, "asiaview.js:419 shade"},
{(const void*)w10321, "asiabazaar.js:8 seller2"},
{(const void*)w10351, "asiabazaar.js:32 function"},
{(const void*)w10415, "asia.js:41 species"},
{(const void*)w10429, "asia.js:96 species"},
{(const void*)w10497, "floridaview.js:155 parasail"},
{(const void*)w10500, "floridaview.js:158 function"},
{(const void*)w10611, "floridaview.js:281 cranes"},
{(const void*)w10659, "floridaplaces.js:40 springs"},
{(const void*)w10749, "floridaplaces.js:224 function"},
{(const void*)w10783, "floridaplaces.js:258 tubers"},
{(const void*)w10796, "floridaplaces.js:274 coffeewindow"},
{(const void*)w10900, "florida.js:94 function"},
{(const void*)w10906, "florida.js:109 function"},
{(const void*)w11159, "mooncity.js:134 spot3"},
{(const void*)w11195, "moonlockview.js:15 ribs"},
{(const void*)w11306, "dreamview.js:15 tone_"},
{(const void*)w11428, "japankit.js:55 function"},
{(const void*)w11458, "japankit.js:104 shape7"},
{(const void*)w11461, "japankit.js:105 function"},
{(const void*)w11595, "japanplaces.js:54 function"},
{(const void*)w11639, "japanroad.js:6 solid2"},
{(const void*)f11925, "rails.js:28 sh2"},
{(const void*)w12159, "moon.js:140 tube"},
{(const void*)w12239, "moon.js:175 far"},
{(const void*)w12292, "form3.js:11 far4"},
{(const void*)w12324, "houses.js:8 function"},
{(const void*)w12523, "scene.js:166 function"},
{(const void*)w12613, "sky.js:61 draw"},
{(const void*)w12620, "sky.js:70 bolt"},
{(const void*)w12626, "pen.js:13 function"},
{(const void*)w12645, "pen.js:32 wheel"},
{(const void*)w12775, "traffic.js:237 function"},
{(const void*)w12779, "traffic.js:249 function"},
{(const void*)w12807, "traffic.js:283 face"},
{(const void*)w12830, "traffic.js:313 nose"},
{(const void*)w12891, "traffic.js:431 nose"},
{(const void*)w13064, "eight.js:15 hull4"},
{(const void*)f13123, "eight.js:631 tube7"},
{(const void*)w13141, "young.js:11 function"},
{(const void*)w13195, "young.js:316 dash"},
{(const void*)w13210, "young.js:463 function"},
{(const void*)w13214, "young.js:490 draw"},
{(const void*)w13340, "icons.js:36 wheelM"},
{(const void*)w13363, "icons.js:320 rear"},
{(const void*)w13381, "icons.js:523 rear"},
{(const void*)w13562, "hoods.js:67 draw"},
{(const void*)w13661, "ride.js:1 able"},
{(const void*)w13671, "herd.js:17 function"},
{(const void*)w13674, "herd.js:23 function"},
{(const void*)w13676, "herd.js:29 throws"},
{(const void*)f13721, "moonview.js:89 quad"},
{(const void*)w13809, "view.js:11 function"},
{(const void*)w13827, "view.js:50 function"},
{(const void*)f13857, "view.js:100 P14"},
{(const void*)w13895, "clocks.js:37 cell"},
{(const void*)w13907, "clocks.js:72 on"},
{(const void*)w13913, "clocks.js:107 on"},
{(const void*)w13934, "clocks.js:210 function"},
{(const void*)w14027, "room.js:49 function"},
{(const void*)f14174, "glass.js:23 X"},
{(const void*)w14195, "shopwrecks.js:1 starSide"},
{(const void*)w14253, "shopthings.js:1 wallfan"},
{(const void*)w14279, "shopthings.js:36 glow"},
{(const void*)w14314, "shopthings.js:103 function"},
{(const void*)w14614, "crash.js:33 function"},
{(const void*)w14680, "strip.js:16 busy"},
{(const void*)w14731, "profile.js:8 set"},
{(const void*)w14849, "crowd.js:179 function"},
{(const void*)w14864, "crowd.js:227 function"},
{(const void*)w14913, "crowd.js:302 mix"},
{(const void*)w15052, "surroundlife.js:146 function"},
{(const void*)w15338, "surround.js:246 function"},
{(const void*)w15401, "station.js:88 fadeOut"},
{(const void*)w15434, "station.js:148 hush"},
{(const void*)f15470, "station.js:217 G14"},
{(const void*)f15506, "radio.js:53 F6"},
{(const void*)w15545, "announcer.js:61 function"},
{(const void*)w15557, "announcer.js:72 function"},
{(const void*)f15609, "stage.js:115 nm"},
{(const void*)f15653, "venue.js:39 PX"}, {(const void*)w15653, "venue.js:39 PX"},
{(const void*)w15882, "career.js:77 ours2"},
{(const void*)w15887, "career.js:87 kindsFor"},
{(const void*)w15889, "career.js:107 grown"},
{(const void*)w15909, "career.js:192 has6"},
{(const void*)w15972, "career.js:300 function"},
{(const void*)w16186, "career.js:609 riskOf"},
{(const void*)w16272, "career.js:912 function"},
{(const void*)w16341, "career.js:947 function"},
{(const void*)w16386, "careerrun.js:51 feel"},
{(const void*)w16445, "shoprudy.js:65 function"},
{(const void*)w16513, "shopmarta.js:37 function"},
{(const void*)w16578, "shopollie.js:1 still"},
{(const void*)w16593, "shopunder.js:23 function"},
{(const void*)w16605, "shopollie.js:31 kettle"},
{(const void*)w16715, "shopollie.js:181 function"},
{(const void*)w16806, "shopdrive.js:59 function"},
{(const void*)w16922, "shophome.js:130 at"},
{(const void*)w17090, "shopshed.js:204 hazyAt"},
{(const void*)w17094, "shopshed.js:213 function"},
{(const void*)w17221, "shoplife.js:42 function"},
{(const void*)w17378, "shop.js:55 frame"},
{(const void*)w17384, "shop.js:57 function"},
{(const void*)w17465, "shopview.js:21 shows"},
{(const void*)w17605, "shopfilm.js:48 dateOf"},
{(const void*)w17693, "firstplaces.js:143 base"},
{(const void*)w17702, "firstplaces.js:160 lamps"},
{(const void*)w17738, "firstevening.js:65 step"},
{(const void*)w17799, "firstevening.js:174 function"},
{(const void*)w17852, "tin.js:57 arm"},
{(const void*)w17859, "tin.js:72 count"},
{(const void*)w17910, "lastweek.js:54 function"},
{(const void*)w17944, "weekcard.js:31 steam2"},
{(const void*)w17964, "weekcard.js:55 function"},
{(const void*)w17982, "weekcard.js:84 throw"},
{(const void*)w18007, "weekcard.js:101 back"},
{(const void*)w18077, "weekcard.js:143 function"},
{(const void*)w18145, "weekcard.js:192 constructor"},
{(const void*)w18160, "weekcard.js:207 function"},
{(const void*)w18214, "careerview.js:117 function"},
{(const void*)w18267, "careerview.js:181 event"},
{(const void*)w18411, "main.js:222 function"},
{(const void*)w18429, "main.js:238 aUp"},
{(const void*)w18516, "main.js:310 function"},
{(const void*)w18651, "main.js:426 function"},
{(const void*)w18671, "main.js:438 function"},
{(const void*)w18704, "main.js:442 nav"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
